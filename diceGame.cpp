#include <iostream>
using namespace std;

int main()
{
    string rollD = "";
    string res;
    string again = "";
    int high = 6;
    int low = 1;
    int roll;
    int guess = 0;
    bool win = 0;

    do
    {
        while(!win)
        {
            cout << "\nGuess a number on the dice. ";
            cin >> guess;

            srand(time(0));        
            roll = (rand() %  (high - low + 1) + low);
            cout << "\nThe dice is rolled...\nResult: " << roll << "\n";
            if(guess == roll)
                win = 1;

            if(win == true)
                cout << "\nyou win\n";
            else    
                cout << "\ntry again\n";
        }

        cout << "\nPlay again? (y/n) ";
        cin >> again;
        win = 0;
    }while(again != "n");

    return 0;
}