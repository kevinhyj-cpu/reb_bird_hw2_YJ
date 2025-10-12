/*
Give your answer to part 1 here.

a.
This one is given to you as an example.

#include <iostream>
using namespace std;
int main() {
    char inp[8];
    cin >> inp;
    cout << inp << endl;
    return 0;
}

Runtime error.
The code declares an array of size 8 to hold a string input.
If the user inputs a string longer than 7 characters (plus the null terminator),
it will cause a buffer overflow, leading to a runtime error.

b.

int main() {
    int a = "hello" / "world";
    return 0;
}

The code attemp to divide two strings, division operator is not defined for dividing strings
Compilation error

c.

#include <iostream>
using namespace std;
int main()
{
    int myNum = 5;
    if (myNum < 10)
    {
        cout << "myNum is greater than 10" << endl;
    }
    else
    {
        cout << "myNum is 10 or less" << endl;
    }
}

myNum is 5 which is smaller than 10 , but program prints myNum is greater than 10
logical error

d.

int main()
{
    int a = 4;
    int b = 0;
    int c = a / b;
}

The program attempps to divide by zero, which is not defined
runtime error

Your answers to parts b, c, and d should end before this line.
*/

/*
Part 2:
Explain the what the following code is trying to do.
Find the bug making the results wrong
Document why and how it happens.
Write a simple fix for it.


What is the code trying to do?
Calculate percentage value by dividing a by b and then multiply by 100 to convert it to a percentage

What is the bug?
The result is always 0 percent instead of 75 percent 

Why and how does it happen?
a and b are integer, integer division will output 0 instead of 0.75


How to fix it?
convert both operants to floating point before division

*/

#include <iostream>
using namespace std;
int main()
{
    int a = 3;
    int b = 4;
    int percent = (a / b) * 100;
    cout << percent << "%" << endl;
    return 0;  // returning 0 for main() just means the program ended successfully
}