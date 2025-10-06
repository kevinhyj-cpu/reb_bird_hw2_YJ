/*
1.
line 29, while (repeat = true)
issue: true is assign to repeat , this creates an infinity loop

fix:  while (repeat == true)

2.
line 35, repeat == false;
issue: == compares repeat with false, but does not change the value of repeat, this does not affect the variable

fix: change to repeat = false

3.
line 39, int delta = inp - a;
issue: the delta in this case is a local variable, it does not affect or change the global variable , when the loop ends, the global delta 
still has value of 0 

fix: remove int , just delta = inp - a

*/
#include <iostream>
using namespace std;
int main()
{
    int inp = 0;
    int a = 3;
    int delta = 0;
    bool repeat = true;
    while (repeat = true)
    {
        cin >> inp;

        if (inp == -1)
        {
            repeat == false;
        }
        else
        {
            int delta = inp - a;
            cout << "Delta: " << delta << ". Enter -1 to exit.\n";
        }
    }

    cout << "Final Delta: " << delta << endl;
    return 0;
}