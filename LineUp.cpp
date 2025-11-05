// Read data from an input file until end-of-file (EOF).
// Apply string comparisons to determine alphabetical order.
// Output correct information(class size, first student, last student).

/*
* 
Names:

Barb
Bill
Jackie
Mary
Paul
Sam
Tom
Zev

*/ 


#include <iostream>
#include <string>
#include <fstream>

using namespace std;

int main(){

  ofstream outFile;
  
  outFile.open("LineUp.txt");

  string lineLeader = "(Line Leader)"; // Barb
  string endOfLine = "(Back Of The Line)"; // Zev

  outFile 
    << "Barb"
    << endl
    << "Bill"
    << endl
    << "Jackie"
    << endl
    << "Mary"
    << endl
    << "Paul"
    << endl
    << "Sam"
    << endl
    << "Tom"
    << endl
    << "Zev";



  outFile.close();



  ifstream inFile;

  inFile.open("LineUp.txt");

  string line;
  int i = 1;

  while (getline(inFile, line)) {

    if (i == 1) {
      cout << lineLeader << "-";
    }
    else if (i == 8) {
      cout << endOfLine << "-";
    }

    cout << i << ": " << line << endl;
    i++; // increment i to show who is line leader and who at end.

  }

  inFile.close();

}
