#include <iostream>
using namespace std;
int main (){

    int *ptr=NULL;
    cout<<ptr<<endl;
    //cout<<*ptr<<endl; //segmentation fault
    //*ptr=5; segmentation fault
    int *ptr2=0; // it also similar to NULL 
    cout<<ptr2<<endl;
    //cout<<*ptr2<<endl; segmentation fault

    

    return 0;
}