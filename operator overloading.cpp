// unary operator overloading
#include<iostream>
using namespace std;
class demo 
{
    int a;
    public:
    void getdata()
    {
        cout<<"enter a:";
        cin>>a;
    }
    demo operator ++()
    {
        a=a+1;
    }
    void display()
    {
  	    cout<<"after increment : "<<a;
    }
};
int main()
{
    demo aa;
    aa.getdata();
    aa.operator ++();
    aa.display();
}