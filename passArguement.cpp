#include <iostream>
using namespace std;

//pass by value 
// it does not change the value of the variable in the main function 
void change (int a ){
   a=20;
  cout<<a<<endl;
}

// pass by reference as a pointer 
// it change the value of the variable in the main function also 
void change2(int *ptr ){
    *ptr=20;
    cout<<*ptr<<endl;
}
// pass by reference variables 
// it will change the value in the main function 
void change3(int &referV){
    referV=45;
    cout<<referV<<endl;
}


int main (){
    int a =10;
    change(a);//20
    cout<<a<<endl;//10

    int b=15;
    change2(&b ); //20
    cout<<b<<endl; //20

    int c=25;
    change3(c);
    cout<<c<<endl;
    return 0;
}