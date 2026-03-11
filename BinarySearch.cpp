#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n,num;
    cin>>n>>num;
    vector<int>arr(n+1);
    for(int i=1;i<=n;i++){
        cin>>arr[i];
    }
    long long right=n,left=1,pos=-1;
    while(right>=left){
        long long mid=(right+left)/2;
        if(num>=arr[mid]){
            pos=mid;
            left=mid+1;
        }
        else{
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