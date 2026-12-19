// BufferOverflow.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iomanip>
#include <iostream>
#include <string>

int main()
{
  std::cout << "Buffer Overflow Example" << std::endl;

  // TODO: The user can type more than 20 characters and overflow the buffer, resulting in account_number being replaced -
  //  even though it is a constant and the compiler buffer overflow checks are on.
  //  You need to modify this method to prevent buffer overflow without changing the account_number
  //  variable, and its position in the declaration. It must always be directly before the variable used for input.
  //  You must notify the user if they entered too much data.

  const std::string account_number = "CharlieBrown42";
  char user_input[20];

  std::cout << "Enter a value: ";

  // SECURITY FIX:
  // Use getline() instead of the extraction operator (>>).
  // This limits the number of characters read into the buffer
  // to prevent writing past the end of the array.
  std::cin.getline(user_input, sizeof(user_input));

  // SECURITY FIX:
  // If more characters are entered than the buffer can hold,
  // the input stream enters a fail state. Notify the user and
  // terminate safely before any further processing occurs.
  if (std::cin.fail())
  {
      std::cout << "Error: Input exceeds the maximum allowed length of "
          << sizeof(user_input) - 1
          << " characters." << std::endl;

      return 1;
  }

  std::cout << "You entered: " << user_input << std::endl;
  std::cout << "Account Number = " << account_number << std::endl;

  return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu
