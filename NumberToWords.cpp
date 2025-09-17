#include <iostream>
#include <string>
using namespace std;

string ReadNumber()
{
    cout << " Enter a number ";
    string number;

    std::getline(cin, number);
    return number;
}

void TenDigit(int number)
{
    switch (number)
    {

    case 9:
        cout << "Ninety";

        break;

    case 8:
        cout << "Eighty";

        break;

    case 7:
        cout << "Seventy";

        break;

    case 6:
        cout << "Sixty";

        break;
    case 5:
        cout << "Fifty";

        break;
    case 4:
        cout << "Forty";

        break;
    case 3:
        cout << "Thirty";

        break;
    case 2:
        cout << "Twenty";
        break;

    case 1:
        cout << "Ten";

        break;

    default:
        break;
    }
    cout << " ";
}

void Under20Digit(int number)
{

    switch (number)
    {

    case 19:
        cout << "Nineteen";

        break;

    case 18:
        cout << "Eighteen";

        break;

    case 17:
        cout << "Seventeen";

        break;

    case 16:
        cout << "Sixteen";

        break;
    case 15:
        cout << "Fifteen";

        break;
    case 14:
        cout << "Fourteen";

        break;
    case 13:
        cout << "Thirteen";

        break;
    case 12:
        cout << "Twelve";
        break;

    case 11:
        cout << "Eleven";

        break;

    default:
        break;
    }
}

void OneDigit(int number)
{
    cout << " ";

    switch (number)
    {
    case 10:
        cout << "Ten";
        break;

    case 9:
        cout << "Nine";

        break;

    case 8:
        cout << "Eight";

        break;

    case 7:
        cout << "Seven";

        break;

    case 6:
        cout << "Six";

        break;
    case 5:
        cout << "Five";

        break;
    case 4:
        cout << "Four";

        break;
    case 3:
        cout << "Three";

        break;
    case 2:
        cout << "Two";
        break;

    case 1:
        cout << "One";

        break;

    default:
        break;
    }
    cout << " ";
}


void ConverNumbertoText(string number)
{
    int length = number.length();

    long int IntNumber = stoi(number);

    if (length >= 10 && length <= 12)
    {
        ConverNumbertoText(to_string(IntNumber / 1000000000));
        cout << " billion ";
        ConverNumbertoText(to_string(IntNumber % 1000000000));
    }
    else if (length >= 7 && length <= 9)

    {
        ConverNumbertoText(to_string(IntNumber / 1000000));
        cout << " Million ";
        ConverNumbertoText(to_string(IntNumber % 1000000));
    }
    else if (length >= 4 && length <= 6)
    {
        ConverNumbertoText(to_string(IntNumber / 1000));
        cout << " Thousand ";
        ConverNumbertoText(to_string(IntNumber % 1000));
    }
    else if (length == 3)
    {

        OneDigit(IntNumber / 100);

        cout << " Hundred ";

        ConverNumbertoText(to_string(IntNumber % 100));
    }
    else if (length == 2)
    {

        if (IntNumber < 20 && IntNumber > 10)
            Under20Digit(IntNumber);
        else
        {
            TenDigit(IntNumber / 10);
            OneDigit(IntNumber % 10);
        }
    }
    else if (length == 1)
    {
        OneDigit(IntNumber);
    }
}
int main()
{
    string number = ReadNumber();

    ConverNumbertoText(number);
}
