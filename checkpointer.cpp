//Pointers and Arrays:
#include<iostream>
using namespace std;
int main(){
    int x=5;
    int *ptr=&x;
    cout<<x<<" "<<ptr<<" "<<*ptr<<" "<<&ptr;
    int *qptr=ptr;
    cout<<qptr<<endl;
    cout << sizeof(bool) << endl;
    cout << sizeof(char) << endl;
    cout << sizeof(float) << endl;
    cout << sizeof(double) << endl;
    cout << sizeof(long long) << endl;
    int arr[5]={1,2,3,4,5};
    cout<<&arr[6]<<endl;

}