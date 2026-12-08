
#include "problem1.h"

// Class A constructor
A::A(int n)
{
    ANum = n;
}

// Class A print function
void A::print()
{
    cout << "ANum = " << ANum << endl;
}

// Class B constructor
B::B(char ch)
{
    BChar = ch;
}

// Class B print function
void B::print()
{
    cout << "BChar = " << BChar << endl;
}

// Class C constructor
C::C(int n, char ch, double d)
    : A(n), B(ch)
{
    CDouble = d;
}

// Class C print function
void C::print()
{
    B::print();

    cout << "CDouble = " << CDouble << endl;

    A::print();
}
