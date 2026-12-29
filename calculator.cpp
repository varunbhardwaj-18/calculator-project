// calculator program
#include<iostream>
using namespace std;
int main(){
    int a,b;
    char op;
    char choice;
    do{
    cout<<"enter the first number"<<endl;
    cin>>a;
cout<<"enter the operator(+,-,*,/)"<<endl;
cin>>op;
cout<<"enter the second number"<<endl;
cin>>b;
if(op=='+')
{
    cout<<"result="<<a+b<<endl;
}
else if(op=='-')
{
    cout<<"result="<<a-b<<endl;
 }
else if(op=='*')
{
    cout<<"result="<<a*b<<endl;
}
else if(op=='/')
{
    if(b!=0)
    {
        cout<<"result="<<(float)a/b<<endl;
    }
else
{
    cout<<"divison by zero is not possible"<<endl;
}
}
else
{
    cout<<"invalid operator"<<endl;
}
cout<<"Do you want to continue? (y/n)"<<endl;
cin>>choice;
    }
    while(choice=='y'||choice=='Y');
return 0;
}