#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {5, 10, 15, 20, 25};
    int *ptr = arr;

    for (int i = 0; i < 5; i++)
    {
        cout << ptr[i] << " ";
    
    }
    cout<<endl;

    for (int i = 0; i < 5; i++)
    {
        cout << *(ptr+i) << " ";

    }
    cout<<endl;

    for (int i = 0; i < 5; i++)
    {
        cout << *(arr+i) << " ";

    }
    cout<<endl;

    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
    cout<<endl;
    for (int i = 0; i < 5; i++)
{
    cout << &arr[i] << " ";
}
cout << endl;

for (int i = 0; i < 5; i++)
{
    cout << arr+i << " ";
}
cout << endl;

for (int i = 0; i < 5; i++)
{
    cout << ptr+i << " ";
}
cout << endl;

    return 0;
}