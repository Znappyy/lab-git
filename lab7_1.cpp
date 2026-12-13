#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "Create a password: ";
    string pw;
    cin >> pw;

    int count = 0;
    bool good=false;
    for (int i = 0; i < pw.length(); i++) {
        if (pw[i] == '7') {
            count++;
        }
        else{
            if(count==3){
                good = true;
            }
            count=0;
        }
    }
    if(count==3){
            good=true;
        }
    if(good){
            cout<<"Good password."<<endl;
        }
    else{
            cout<<"Bad password."<<endl;
        }

    return 0;
}