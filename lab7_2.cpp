#include<iostream>
using namespace std;

int main(){
    int n;
    int even=0;
    int Odd=0;
    
    while(n !=0){
    cout<<"Enter an integer: ";
    cin>>n;
    if(n==0){
        break;
    }
    if(n%2==0){
        even++;
    }else{
        Odd++;
        }
    }
    cout << "#Even numbers = "<<even<<endl;
    cout << "#Odd numbers = "<<Odd<<endl;
    return 0;
}