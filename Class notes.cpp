// Class notes.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std; 

int main()
{
    int score1 = 100;
    int score2 = 200; 
    int score3 = 300; 
    cout << "Enter 3 numbers with a space between them. " << endl; 
    cin >> score1, score2, score3; 
    if (score1 > score2)

        // no need for ; after if statement 
    {
        cout << "score 1 is more than score 2" << endl;
        cout << "score1 was " << score1;
        cout << "score2 was " << score2;
        cout << "We are done";
    }

        else if (score1 > score3)
        {
            cout << "score 1 is more than score 3" << endl; ;
            cout << "score1 was " << score1;
            cout << "score3 was " << score3;
            cout << "We are done";
        }
    
     else
    {
        cout << "score 2 is more than score 1" << endl; ;
        cout << "score1 was " << score1;
        cout << "score2 was " << score2;
        cout << "We are done";
    }

 

}

int main()
{
    string string1 = "ABC "; 
    string string2 = "AAA"; 
    if (string1 > string2)
        cout << "String1 is larger";
    else 
        cout << "String2 is larger"; 
    cout << endl; 
}

int main()
{
    string string1 = "ABC ";
    string string2 = "AAA";
    string2 > string1 ? << cout << "String1 is larger" : "String2 is larger";

}


int main()
{
    char Grade = 'C'; 
    switch (Grade)
    {
    case 'A': cout << "Great job" << endl; 
        break;
    case 'B': cout << "Good job" << endl;
        break;
    case 'C': cout << "OK job" << endl; 
        break;
    case 'D': cout << "Not great" << endl;
        break;
    default: cout << "Sorry - try again" << endl; 

    }

}