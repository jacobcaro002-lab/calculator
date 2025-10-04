#include <iostream>
using namespace std;
double add(double a, double b) {return a+b;}// so we are defing our operator as a double then giving it 2 free variables.
double subtract(double a, double b ){return a-b;}// the return word will return the output of the value
double multiply(double a, double b){return a*b;}
double divide(double a, double b){
    if (b==0){
        cout<< "Error by Division"<<endl;
        return 0;//this will return something safe and we are done with the if/else statement since we made our condition for it
    }
    return a/b;
}// this also reusable since we made everything at the beginning of the code.

int main(){
    int choice;
    double x,y;
    cout<<"calculator menu"<<endl;// all of this is just words on the screen

cout << "1. Add x+y"<<endl;

cout << "2. Sub x-y"<<endl;

cout<<"3. Mult x*y"<<endl;

cout<<"4. Div x/y"<<endl;

cout<<"choose"<<endl;

cin>>choice;// input a value for choice

cout<<"enter two numbers"<<endl;

cin>> x >>y; // input a value for integers

switch (choice)
{
case 1:
    cout<<add(x,y)<<endl;// we use cout to show our result and we use the add function with our 2 doubles that we are using.
    break;
case 2: cout<<subtract(x,y) <<endl;
    break;
case 3: cout<<multiply(x,y) <<endl;
    break;
case 4: cout<<divide(x,y)<<endl;
break;
default: cout<<"invalid option"<<endl;
}
return 0;
}