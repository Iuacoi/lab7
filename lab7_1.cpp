#include<iostream>
#include <string>
using namespace std;

int i=0,c=0;
int main(){
  cout << "Create a password: ";
  string pass;
  cin >> pass;
  
  if(pass[0] == '7' and pass[1] == '7' and pass[2] == '7' and pass[3] != '7'){
      cout << "Good password.";
      c++;
  }
  
while(i<=6){
  if(pass[i] != '7' and pass[i+1] == '7' and pass[i+2] == '7' and pass[i+3] == '7' and pass[i+4] != '7'){
    cout << "Good password.";
    c++;
  }
  i++;
}
  if(c!=1){
      cout << "Bad password.";
  }
  return 0;
}