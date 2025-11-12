#include<iostream>
using namespace std;

int main()
{
    float km;
    cout << "Enter the value in km/h: ";
    cin >> km;
    cout << "Value in m/s: " << km * 5 / 8 << " m/s" << '\n';
    return 0;
}