/*
Michael Stec CSC122
Until Lab
*/

#include <iostream>
#include <functional>
#include <cassert>

using namespace std;

/*
Write a function:

int until(int x, function<int(int)> f, function<bool(int)> g)


The function should repeatedly apply**** f to x,
putting the result back into x, 
until the predicate g called on x returns true. 
Return the final value of the number.


As an example:


until***(1, double_number*, greater_than_100**)


This would calculate this chain:

1 -> 2 - > 4 -> 8 -> 16 -> 32 -> 64 -> 128

and thus return 128.


Write several tests using assert, testing a variety of functions as inputs.


*/

//Functions Increasing or Decreasing an input
//Double Function*
int double_num(int x) 
{
    return x * 2;
}
//Halve Function*
int half_num(int x)
{
    return x * (1 / 2);
}
//Square Root Function*
int square_root_num(int x)
{
    return sqrt(x);
}

//Bools so we know when to stop
//Greater Than 100 Function**
bool Greater_Than_100_Question_Mark(int x)
{
    if (x > 100)
    {
        return true;
    }

    else
    {
        return false;
    }
}
//Less than 10 Function**
bool Less_Than_10_Question_Mark(int x)
{
    if (x < 10)
    {
        return true;
    }

    else
    {
        return false;
    }

}


//Apply and Until Functions so we can use the above functions
//Apply Function With 1 ****
int apply(function<int(int)> f, int x)
{
  
    return f(x);
}

//Until Function***
//For TPQs talking about needing a sleep() for monitoring devices I would implement it in this function.
//Would sleep in the else statement before recursing
int until(int x, function <int(int)> f, function <bool(int)> g)
{
    if (g(x) == true)
    {
        return x;
    }

    else 
    {
        return until(f(x), f, g); //Would add a sleep before the recursion for monitoring devices mentioned in TPQs.
    }
 
}





int main()
{
    //Variables For Runs
    int Start_Run_1 = 1;
    int Start_Run_2 = 500;


    //Functions for Runs
    int Double_First_Test = until(Start_Run_1, double_num, Greater_Than_100_Question_Mark);
    int Halve_Ints_First_Test = until(Start_Run_2, half_num, Less_Than_10_Question_Mark);
    int Sqrt_Ints_First_Test = until(Start_Run_2, square_root_num, Less_Than_10_Question_Mark);
    
    //For Doubling
    cout << "\nHere we were asked to make a function that will keep performing another function until it reaches a condition." << endl;
    cout << "Our first test we start with " << Start_Run_1 << " and keep doubling it till we get past 100 (like the example) and get an answer of " << Double_First_Test << endl;

    //For Halving an int
    cout << "\nHere we will now test that same until function.  But we will repeatedly halve the input." << endl;
    cout << "We are starting with " << Start_Run_2 << " and we end with an answer of " << Halve_Ints_First_Test << endl;

    //For Square Rooting an int
    cout << "\nHere we will now test that same until function.  But we will repeatedly square root the input." << endl;
    cout << "We are starting with " << Start_Run_2 << " and we end with an answer of " << Sqrt_Ints_First_Test << endl;



    //Assert Functions
    assert(Double_First_Test== 128);
    assert(Halve_Ints_First_Test == 0);
    assert(Sqrt_Ints_First_Test ==4);
  
    /*
    Answer these TPQs:

    1. What is a scenario where this function would be useful?

    Answer:  Looking at your doubling example from the persepective of a Microbiologist/Infectious Disease Scientist.... 
    I think using it as a means to understand when the number of cells that you are culturing gets to a point you want to use them for testing would be useful.  
    But honestly all it is doing is just returning a number so its not all that helpful.

    2. Can you think of any variations on this function that would also be useful?

    Answer: I think that a function can be as useful as one has the creativity for.  Drawing from my experience with
    monitoring devices at Abbott I think it would be interesting to apply the function until the device meets a certain threshold.
    For these examples you would want to incorporate a sleep() command so that the monitoring device checks it every hour, day, week, month, etc.
    It would also have to receive input from an external device.  And then trigger the user or clinican in an app to alert them that something is wrong.

    More specific examples of devices, thresholds, and what to watch, would include:
    -Heart monitoring device that determines if your blood pressure gets dagnerously high.  If your heart stops (and would alert someone who can help). Etc.
    -Blood sugar monitoring device that monitors your glucose levels throughout the day to ensure your insulin is working and that your diet is working.  Displayed in an app.
    -***A more interesting implementation that doesn't exist, but could and honestly should.
        -For liver cancer there is a factor called PAGE-B that determines if you are at high risk for liver cancer.
        PAGE-B combines patient demographic data with platelet values to determine if they are at risk for developing cancer in the next 5 years.
        If you had functions that calculated this PAGE-B score and a device that monitored platelet values (the only value that is clinically found through testing/blood) 
        you and your caregiver could see exactly when a patient becomes at risk and start monitoring them more frequently so their cancer could be found early enough
        to get curative over paliative treatment.
    */


}
