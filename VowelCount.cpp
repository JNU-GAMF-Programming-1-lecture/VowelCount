#include <iostream>
#include <string>
#include <cctype> // for tolower

using namespace std;

int main() 
{
  // Get input from the user
  string Text;
  cout << "Enter a sentence: ";
  getline(cin, Text); // Allows spaces in input

  // Convert the entire string to lowercase
  string LowerText;
  for (char c : Text) 
  {
    LowerText += tolower(c);
  }

  int VowelCount = 0;
  for (char c : LowerText) 
  {
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') 
    {
      VowelCount++;
    }
  }
  cout << "Number of vowels: " << VowelCount << endl;
}