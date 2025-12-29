#include <iostream>    // Include standard input/output library for console I/O
#include <string>      // Include string library for using string class
#include <vector>      // Include vector library for dynamic array container

using std:: cin; using std::cout; using std:: endl;  // Declare specific std names for input, output, newline
using std::string;      // Declare string from std namespace
using std::vector;      // Declare vector from std namespace


int main(){  // Main program entry point
    // Create constant vector of letter grade strings (index 0=F, 1=D, 2=C, 3=B, 4=A, 5=A++)
    const vector<string> scores = {"F", "D", "C", "B", "A", "A++"};
    string lettergrade;  // Variable to store final letter grade result
    int grade;           // Variable to store numeric grade input from user

    cout << "What was your grade? "<< endl;  // Prompt user to enter grade
    cin >>grade;  // Read integer grade from standard input

    if (grade < 60)  // Check if grade is below passing (less than 60)
        lettergrade = scores[0];  // Assign "F" (first element in vector)
    else{  // Grade is 60 or above
        // Calculate base letter grade index: (grade - 50) / 10
        // Example: 85 -> (35)/10 = 3 -> scores[3] = "B"
        // Example: 92 -> (42)/10 = 4 -> scores[4] = "A"
        // Works because integer division truncates
        lettergrade = scores[(grade - 50)/10];
        
        if (grade != 100){  // Only add + or - if not perfect score (100)
            // Check last digit: grade % 10 gives remainder when divided by 10
            if (grade % 10 > 7)  // If last digit is 8 or 9 (e.g., 78, 89)
                lettergrade += '+';  // Append '+' to letter grade (e.g., "B+")
            else if (grade % 10 < 3)  // If last digit is 0, 1, or 2 (e.g., 80, 92)
                lettergrade += '-';   // Append '-' to letter grade (e.g., "A-")
        }
    }

    cout << "You got a " << lettergrade << " as you grade." << endl;  // Output final result
        

    return 0;  // (Implicit return 0 - program completed successfully)
}
