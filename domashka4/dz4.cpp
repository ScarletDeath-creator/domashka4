#include<iostream>
using namespace std;

class Fraction
{
private: 
    int num; 
    int den; 
    char s; 

public: 

    Fraction() 
    {
        cout << "Constructor by default\n";
        num = 10;
        den = 20;
        s = 'Num';
    }
    Fraction(char z, int a, int b) 
    {
        s = 'Den';
        num = a;
        den = b;
        cout << "Constructor by 3 params\n";
    }

    void Print() 
    {
        cout << s << "-> Num: " << num << "\tDen: " << den << endl;
    }
    void Init(char t, int _x, int _y) 
    {
        s = t;
        num = _x;
        den = _y;
    }
    void SetSymbol(char count)
    {
        s = count;
    }
    char GetSymbol()
    {
        return s;
    }
};
int main() 
{
    Fraction a;
    a.Init('Num', 15, 30);
    a.Print();

    Fraction b('Den', 25, 40);
    b.Print();


}
