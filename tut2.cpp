#include<iostream>
using namespace std;
int main(){
    int a = 10;
    /*if(condtion){

    }
    else{

    }*/
    /*if(a%2==0){
        cout<<"even"<<endl;
        a = a-1;
        if(a%10==0){
        cout<<"divisible by 10"<<endl;
    }
    else{
        cout<<"not"<<endl;
    }
    }*/
    
    // else if

    int b = 20;
    if(b%2==0){
        cout<<"even"<<endl;
    }
    else if(b%10==0){
        cout<<"divisible"<<endl;
    }
    else if(a%5==0){
        cout<<"five"<<endl;
    }
    else{
        cout<<"odd"<<endl;
    }
}