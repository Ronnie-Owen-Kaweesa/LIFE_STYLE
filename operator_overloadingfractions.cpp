#include <iostream>
using namespace std;
class Fraction {
    private:
    int numerator;
    int denominator;

    public:
    //constructor (added default values to handle fraction result;)
    Fraction(int num = 0, int denom = 1) : numerator(num), denominator(denom){}


    //overloading the addition operator
    Fraction operator+(const Fraction& other) const{
        int num = (numerator * other.denominator) + (other.numerator * denominator);
        int denom = denominator * other.denominator;
        return Fraction(num, denom);
    }

    //overloading the subtraction operator
    Fraction operator-(const Fraction& other) const{
        int num = (numerator * other.denominator) - (other.numerator * denominator);
        int denom = denominator * other.denominator;
        return Fraction(num, denom);
    }
    //overloading the multiplication operator
    Fraction operator*(const Fraction& other) const{
        return Fraction(numerator * other.numerator, denominator * other.denominator);
    }

    //Grant friendship so the external << operator can see private members
    friend ostream& operator<<(ostream& out, const Fraction&frac);

};
   
    //defined outside the class
    ostream& operator<<(ostream& out, const Fraction& frac){
        out << frac.numerator << "/" << frac.denominator;
        return out;
    }


int main(){
 Fraction f1(1,2);
 Fraction f2(1,3); 
 Fraction sum = f1 + f2;
 Fraction difference = f1 - f2;
 Fraction product = f1*f2;
 cout << "Sum of fractions:" <<sum << endl; //5/6
 cout << "Difference of fractions:" <<difference << endl; //1/6
 cout << "Product of fractions:" <<product << endl; //1/6
 return 0;
}