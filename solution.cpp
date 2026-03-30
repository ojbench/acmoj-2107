# include <bits/stdc++.h>
using namespace std;

int main()
{
    long long id, num;
    scanf("%lld %lld", &id, &num);

    if (id == 1)
    {
        list<int> l;
        for(int i=1;i<=num;i++){
            l.push_back(i);
        }
        for(int s=0;s<num-1;s++){
            int tmp = l.front();
            l.pop_front();
            l.push_back(tmp);
            l.pop_front();
            std :: cout << l.front() << endl;
        }
        return 0;
    }

    long long left = num;
    int top = 1; // 0: baoliu, 1: shanchu
    int tmp;
    int arr[60] = {0};
    int iter = 0;
    arr[0] = 1;
    while(left > 1){
        if(iter != 0) arr[iter++] = 1-top;
        else iter ++;
        if(top == 0){
            top = left % 2;
            left = left / 2;
        }
        else{
            top = (left + 1) % 2;
            left = (left + 1) /2;
        }
        // left = (left +1) / 2;
        // arr[++iter] = top;
    }
    long long ans = 0;
    for(int i=iter-1;i>=0;i--){
        ans = ans*2+arr[i];
    }
    cout << ans << endl;
    return 0;
}