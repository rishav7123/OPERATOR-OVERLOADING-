/*
OPERATOR OVERLOADING:
Operator overloading allows to redefine how operators work for user-defined typs (like objects of a class).
1. It allows operators to work with objects, not just built-in datatypes.
2. It is done using special functions called operator functions.
3. Makes the code easier to read and more intuitive.
4. Only existing operators can be overloaded; new operators cannot be created.
5. Some operators like ::, :?, sizeof and typeid cannot be overloaded.

Syntax:
return_type operator symbol (parameters){
        // your custom code here
        }*/

#include<iostream>
using namespace std;

class demo{
        public:
        int real, imag;
        demo(int r = 0, int i = 0){
                real = r;
                imag = i;
        }
        demo operator + (const demo &d){
                demo d1;
                d1.real = real + d.real;
                d1.imag = imag + d.imag;

                return d1;
        }
};

int main(){
        demo d1(2,3);
        demo d2(2,4);

        demo d3 = d1 + d2;
        cout<<d3.real<<"+"<<d3.imag<<"i";

        return 0;
}
       