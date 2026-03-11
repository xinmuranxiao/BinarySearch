//查找最大的比num小的数的位置，没有输出NO
#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n,num;
    cin>>n>>num;
    vector<int>arr(n+1);
    for(int i=1;i<=n;i++){
        cin>>arr[i];
    }
    long long right=n,left=1,pos=-1;//pos=-1，标记为未找到
    while(right>=left){//判断循环退出的范围
        long long mid=left+(right-left)/2;//防溢出
        //等价写法long long mid=left+(right-left)>>1;
        if(num>=arr[mid]){//中值小于num则pos记录然后缩小
            pos=mid;
            left=mid+1;
        }
        else{//中值大于num则pos不记录然后缩小
            right=mid-1;
        }
    }
    if(pos==-1){
        cout<<"NO"<<endl;
    }
    else{
        cout<<pos<<endl;
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}