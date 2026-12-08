
#ifndef PROBLEM1_H
#define PROBLEM1_H

#include <iostream>
using namespace std;

class A
{
    int ANum{};

protected:
    void print();

public:
    A(int n);
};

class B
{
    char BChar{};

protected:
    void print();

public:
    B(char ch);
};

class C : public A, public B
{
    double CDouble{};

public:
    C(int n, char ch, double d);

    void print();
};

#endif
