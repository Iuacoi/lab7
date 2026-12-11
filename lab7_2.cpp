#include<iostream>
using namespace std;

int main(){
    int t=0, m=0, odd=0, even=0;
    while(t == 0){
        cout << "Enter an integer: ";
        cin >> m;
        if(m==0){
            t++;
        }
        if(m%2 == 0 and m!=0){
            even++;
        }
        if(m%2 != 0){
            odd++;
        }
        
    }
    
    cout << "#Even numbers = " << even << "\n";
    cout << "#Odd numbers = " << odd;
    return 0;
}