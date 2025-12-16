
#include <iostream>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    int c=0;
    int x=t,arr[t],j=0;
    for(int i=1;i<x+1;i++){
        if(t%i==0){
            arr[j++]=i;

        }

    }
    sort(arr,arr+j);
    for(int k=0;k<j-1;k++){
        if(arr[k]!=arr[k+1]) c++;

    }
    cout<<c;

    return 0;


}
