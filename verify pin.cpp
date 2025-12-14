/*File name:verifypin.cpp
*This program uses input pin to that verifies with valid pin
*
#include<iostream>
#include<string>
using namespace std;
// verify pin function proto type
bool verifypin(string inputPin,string validPins[]);
//main function
int main(){
bool verified;
string inputPin;
string validPins[]={"1034","0084","3914","0615","2715"};
int attempt;
for(attempt=1;attempt<5;attempt++){
cout<<"enter PIN: ";
cin>>inputPin;
if(verifypin(inputPin,validPins))// function caller
{
cout<<"pin verified";
cout<<"welcome";
verified=true;
}
else{
cout<<"wrong pin.try again"<<endl;
}
}
if(attempt==5){
cout<<"Limit expired";
}
return 0;
}
/*function :verify pin
*returns ttrue if the input pi matches with the valid pin
*other wise return false
*string allows to use zero(s) as a pin in the left side of the other non zero numbers
5 is the number of elements in array*/
bool verifypin(string inputPin,string validPins[]){
for (int i = 0; i < 5; i++) {
   if (inputPin == validPins[i]) {
            return true;
        }
    }
    return false;
    }
