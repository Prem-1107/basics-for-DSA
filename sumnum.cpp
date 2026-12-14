#include<iostream>
using namespace std;

int main(){
    int num;
    int sum=0;
    cout<<"enter the number:";
    cin>>num;

    for(int i=1;i<=num;i++){
        sum=sum+i;
    }

    cout<<"addition of numbers:"<<sum<<endl;
    return 0;
}