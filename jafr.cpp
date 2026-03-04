#include <iostream>
#include <string>
#include <cmath>
using namespace std;

float houersnumber(string message){
float number;
do{
cout << message << endl;
cin >> number;
}while(number<=0);

return number; }

float daysnumber(float numberofhours){

return (float)numberofhours/24; }

float weeknumber(float numberofhours){

return (float)numberofhours/24/7; }

float daystoweeks(float numberofdays){
return (float)numberofdays/7; }

int main(){
float numberofhours = houersnumber("pleas enter positive number of hours you want");
float numberofdays = daysnumber(numberofhours);
float numberofweeks = weeknumber(numberofdays);
cout << endl;
cout << "total hours: " << numberofhours << endl;
cout << "total days: " << numberofdays << endl;
cout << "total weeks: " << weeknumber(numberofhours);}
