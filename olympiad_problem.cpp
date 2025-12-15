#include<iostream>
using namespace std;

int main(){
     int t;
     cin>>t;
     while(t--){
        int n;
        cin>>n;
        int arm[n],ars[n];
        for(int i=0;i<n;i++){
            cin>>arm[i];
        }
        for(int k=0;k<n;k++){
            cin>>ars[k];
        }
        int sum=0;
        for(int j=0;j<n-1;j++){
            if(arm[j]>ars[j+1]){
              sum+=arm[j]-ars[j+1];
            }
        }
       cout<<sum+arm[n-1]<<"\n";

     }

     return 0;

}
