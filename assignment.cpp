#include <iostream>
using namespace std;

int main() {
    // Step 1:
    cout << "Name: Naveera Naeem" << endl;
    cout << "Student ID: BC250419827" << endl;

    int id = 250419827;

    // Step 2: 
    int d1 = id / 100000000;            // 1st digit
    int d3 = (id / 1000000) % 10;       // 3rd digit
    int d5 = (id / 10000) % 10;         // 5th digit
    int d7 = (id / 100) % 10;           // 7th digit
    int d9 = id % 10;                   // 9th digit

    cout << "\nExtracted Digits: "
         << d1 << " " << d3 << " " << d5 << " " << d7 << " " << d9 << endl;

    // Step 3 & 4: 
    int total = 10;

    int p1 = d1 * 10;
    int p2 = d3 * 10;
    int p3 = d5 * 10;
    int p4 = d7 * 10;
    int p5 = d9 * 10;

  
    int cleared = 0, warning = 0, detained = 0;

    cout << "\n-----------Attendance Report-----------\n";
    cout << "Course\t\tAttended\tTotal\tPercentage\tStanding\n";

  

  
    cout << "Mathematics\t" << d1 << "\t\t" << total << "\t" << p1 << "%\t\t";
    if (p1 >= 75) { cout << "CLEARED\n"; cleared++; }
    else if (p1 >= 50) { cout << "WARNING\n"; warning++; }
    else { cout << "DETAINED\n"; detained++; }

  
    cout << "Physics\t\t" << d3 << "\t\t" << total << "\t" << p2 << "%\t\t";
    if (p2 >= 75) { cout << "CLEARED\n"; cleared++; }
    else if (p2 >= 50) { cout << "WARNING\n"; warning++; }
    else { cout << "DETAINED\n"; detained++; }

   
    cout << "English\t\t" << d5 << "\t\t" << total << "\t" << p3 << "%\t\t";
    if (p3 >= 75) { cout << "CLEARED\n"; cleared++; }
    else if (p3 >= 50) { cout << "WARNING\n"; warning++; }
    else { cout << "DETAINED\n"; detained++; }

   
    cout << "Programming\t" << d7 << "\t\t" << total << "\t" << p4 << "%\t\t";
    if (p4 >= 75) { cout << "CLEARED\n"; cleared++; }
    else if (p4 >= 50) { cout << "WARNING\n"; warning++; }
    else { cout << "DETAINED\n"; detained++; }

   
    cout << "Islamic Stud.\t" << d9 << "\t\t" << total << "\t" << p5 << "%\t\t";
    if (p5 >= 75) { cout << "CLEARED\n"; cleared++; }
    else if (p5 >= 50) { cout << "WARNING\n"; warning++; }
    else { cout << "DETAINED\n"; detained++; }

    // Step 6: 
    cout << "\n-------------Summary-------------\n";
    cout << "CLEARED: " << cleared << endl;
    cout << "WARNING: " << warning << endl;
    cout << "DETAINED: " << detained << endl;

    return 0;
}



//ASSIGNMENT BY NAVEERA NAEEM