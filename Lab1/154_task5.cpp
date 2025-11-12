#include<iostream>
using namespace std;

int main()
{
    int n, out = 0;
    cout << "Enter maximum height: ";
    cin >> n;
    out = n;
    cout << "Height after hour 1: " << out << '\n';
    out += out / 2;
    cout << "Height after hour 2: " << out << '\n';
    out += out / 2;
    cout << "Height after hour 3: " << out;
}