//Luhn Algorithm
#include <iostream>
using namespace std;
int getSplit(const int num){
return (num%10) + num / 10 % 10;
}

int sumEven(string CreditCardNumber)
{
    int sum = 0;
    for (int i = CreditCardNumber.size() - 2 ; i>= 0 ; i-= 2) sum += getSplit( (CreditCardNumber[i]  - '0') * 2 );
    return sum;
}

int sumOdd(string CreditCardNumber)
{
    int sum = 0;
    for (int i = CreditCardNumber.size() - 1 ; i>= 0 ; i-= 2) sum += (CreditCardNumber[i] - '0');
    return sum;
}

int main()
{
    string Card;
    cout << "Input:";
    getline(cin,Card);
    int result;
    result = (sumEven(Card) + sumOdd(Card)) % 10;
    if (result == 0)
    {
        cout << "Valid Card Number";
    }
    else cout << "Invalid";
return 0;
}