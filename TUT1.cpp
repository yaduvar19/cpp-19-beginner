#include<iostream>
using namespace std;
int main(){
    
    // and
    int a = 5;
    int b = 7;
    int c = a&b;
    cout<<c<<endl;

    // or 
    int e = 10;
    int d = 20;
    int f = e|d;
    cout<<f<<endl;
    // exor 
    int g = 10;
    int h = 20;
    int i = g^h;
    cout<<i<<endl;


    // assignment operator
    a+=b;
    e-=d;
    cout<<a<<endl;
    cout<<e<<endl;
}