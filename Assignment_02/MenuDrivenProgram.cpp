/*
 * @filename - MenuDrivenProgram.cpp
 * @description - Menu-driven program to perform various string and number operations.
 * @author - Aditi Agrawal
 */

#include <iostream>
#include <cmath>

using namespace std;

class Operations
{
public:
    // 1. To Count number of unique palindrome substrings in a string.
    int countUniquePalindrome(string inputString)
    {
        int stringLength = inputString.size();
        if (stringLength == 0)
            return 0;

        const int maxPossiblePalindromes = 1000;
        string storedPalindromes[maxPossiblePalindromes];
        int uniquePalindromeCount = 0;

        for (int center = 0; center < stringLength; center++)
        {
            int left = center;
            int right = center;

            while (left >= 0 && right < stringLength && inputString[left] == inputString[right])
            {
                int palindromeLength = right - left + 1;

                if (palindromeLength >= 3)
                {
                    string currentPalindrome = "";
                    for (int k = left; k <= right; k++)
                        currentPalindrome += inputString[k];

                    bool isDuplicate = false;
                    for (int t = 0; t < uniquePalindromeCount; t++)
                    {
                        if (storedPalindromes[t] == currentPalindrome)
                        {
                            isDuplicate = true;
                            break;
                        }
                    }

                    if (!isDuplicate)
                    {
                        storedPalindromes[uniquePalindromeCount++] = currentPalindrome;
                    }
                }

                left--;
                right++;
            }

            left = center;
            right = center + 1;

            while (left >= 0 && right < stringLength && inputString[left] == inputString[right])
            {
                int palindromeLength = right - left + 1;

                if (palindromeLength >= 3)
                {
                    string currentPalindrome = "";
                    for (int k = left; k <= right; k++)
                        currentPalindrome += inputString[k];

                    bool isDuplicate = false;
                    for (int t = 0; t < uniquePalindromeCount; t++)
                    {
                        if (storedPalindromes[t] == currentPalindrome)
                        {
                            isDuplicate = true;
                            break;
                        }
                    }

                    if (!isDuplicate)
                    {
                        storedPalindromes[uniquePalindromeCount++] = currentPalindrome;
                    }
                }

                left--;
                right++;
            }
        }

        return uniquePalindromeCount;
    }

    // 2. Nth number in Fibonacci sequence. Handles non-positive n.
    int fibonacciSequence(int n)
    {
        if (n <= 0)
            return 0;
        if (n == 1 || n == 2)
            return 1;

        int firstTerm = 1;
        int secondTerm = 1;
        int nextTerm = 0;

        for (int i = 3; i <= n; i++)
        {
            nextTerm = firstTerm + secondTerm;
            firstTerm = secondTerm;
            secondTerm = nextTerm;
        }
        return secondTerm;
    }

    // 3. To Convert snake_case to camelCase.
    void snakeCaseToCamelCase(string &inputString)
    {
        for (int i = 0; i < inputString.size(); i++)
        {
            if (inputString[i] == '_')
            {
                inputString.erase(i, 1);
                if (i < inputString.size())
                {
                    inputString[i] = toupper(inputString[i]);
                }
                else
                {
                    break;
                }
            }
        }
        cout << inputString;
    }

    // 4. Count consonants in the given string.
    int countConsonants(string inputString)
    {
        char vowels[] = {'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};
        int consonantCount = 0;

        for (int i = 0; i < inputString.size(); i++)
        {
            char currentCharacter = inputString[i];
            if ((currentCharacter >= 'A' && currentCharacter <= 'Z') ||
                (currentCharacter >= 'a' && currentCharacter <= 'z'))
            {
                bool isVowel = false;
                for (int j = 0; j < 10; j++)
                {
                    if (currentCharacter == vowels[j])
                    {
                        isVowel = true;
                        break;
                    }
                }
                if (!isVowel)
                    consonantCount++;
            }
        }
        return consonantCount;
    }

    // 5. Convert binary string into its decimal equivalent.
    string binaryToDecimal(string binaryString)
    {
        if (binaryString.size() == 0)
            return string("Invalid binary");

        long long decimalValue = 0;

        for (int i = 0; i < binaryString.size(); i++)
        {
            char c = binaryString[i];
            if (c != '0' && c != '1')
                return string("Invalid binary");

            decimalValue = decimalValue * 2 + (c - '0');
        }

        return to_string(decimalValue);
    }

    // 6. Expand characters in sequence like a1b4c3 -> abbbbccc.
    string charactersInString(string inputString)
    {
        if (inputString.size() % 2 != 0)
            return string("Invalid input format");

        string result = "";
        for (int i = 0; i < inputString.size(); i += 2)
        {
            char characterPart = inputString[i];
            char digitPart = inputString[i + 1];

            if (digitPart < '0' || digitPart > '9')
                return string("Invalid input format");

            int repeatCount = digitPart - '0';
            for (int k = 0; k < repeatCount; k++)
                result += characterPart;
        }
        return result;
    }

    // 7. Character frequency in a string like aabbccc -> a2b2c3 .
    string characterFrequencyInString(string inputString)
    {
        if (inputString.size() == 0)
            return string("");

        char currentCharacter = inputString[0];
        int count = 1;
        string result = "";

        for (int i = 1; i < inputString.size(); i++)
        {
            if (inputString[i] != currentCharacter)
            {
                result += currentCharacter;
                string countStr = "";
                int temp = count;
                if (temp == 0)
                    countStr = "0";
                else
                {
                    char digits[20];
                    int dpos = 0;
                    while (temp > 0)
                    {
                        digits[dpos++] = char('0' + (temp % 10));
                        temp /= 10;
                    }
                    for (int r = dpos - 1; r >= 0; r--)
                        countStr += digits[r];
                }
                result += countStr;

                currentCharacter = inputString[i];
                count = 1;
            }
            else
            {
                count++;
            }
        }
        result += currentCharacter;
        string lastCountStr = "";
        int temp2 = count;
        if (temp2 == 0)
            lastCountStr = "0";
        else
        {
            char digits2[20];
            int dpos2 = 0;
            while (temp2 > 0)
            {
                digits2[dpos2++] = char('0' + (temp2 % 10));
                temp2 /= 10;
            }
            for (int r = dpos2 - 1; r >= 0; r--)
                lastCountStr += digits2[r];
        }
        result += lastCountStr;

        return result;
    }

    // 8. Prime number checker.
    void primeNumberChecker(int number)
    {
        if (number <= 1)
        {
            cout << "The given number is NOT prime.";
            return;
        }

        bool isPrime = true;
        int limit = (int)sqrt(number);

        for (int i = 2; i <= limit; i++)
        {
            if (number % i == 0)
            {
                isPrime = false;
                break;
            }
        }

        if (isPrime)
            cout << "The given number is PRIME.";
        else
            cout << "The given number is NOT prime.";
    }

    // 9. Number to words converter for range .
    void numberToWord(int number)
    {
        if (number == 0)
        {
            cout << "Zero" << endl;
            return;
        }

        bool isNegative = (number < 0);
        if (isNegative)
            number = -number;

        if (number > 9999)
        {
            cout << "Out of supported range" << endl;
            return;
        }

        string result = "";
        string one[] = {"", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine"};
        string twoLessThanTwenty[] = {"Ten", "Eleven", "Twelve", "Thirteen", "Fourteen", "Fifteen",
                                      "Sixteen", "Seventeen", "Eighteen", "Nineteen"};
        string tens[] = {"", "", "Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"};

        if (isNegative)
            result += "Minus ";

        if (number >= 1000)
        {
            result += one[number / 1000] + " Thousand ";
            number %= 1000;
        }

        if (number >= 100)
        {
            result += one[number / 100] + " Hundred ";
            number %= 100;
        }

        if (number >= 20)
        {
            result += tens[number / 10] + " ";
            number %= 10;
        }
        else if (number >= 10)
        {
            result += twoLessThanTwenty[number - 10] + " ";
            number = 0;
        }

        if (number > 0)
        {
            result += one[number] + " ";
        }

        cout << result << endl;
    }

    // 10. Length of longest substring without repeating characters (handles empty string).
    int lengthOfLongestSubstring(string inputString)
    {
        int strLen = inputString.size();
        if (strLen == 0)
            return 0;

        int lastSeenIndex[256];
        for (int i = 0; i < 256; i++)
            lastSeenIndex[i] = -1;

        int maximumLength = 0;
        int windowStart = 0;

        for (int windowEnd = 0; windowEnd < strLen; windowEnd++)
        {
            unsigned char currentCharacter = inputString[windowEnd];

            if (lastSeenIndex[currentCharacter] >= windowStart)
                windowStart = lastSeenIndex[currentCharacter] + 1;

            lastSeenIndex[currentCharacter] = windowEnd;

            int currentWindowLength = windowEnd - windowStart + 1;
            if (currentWindowLength > maximumLength)
                maximumLength = currentWindowLength;
        }

        return maximumLength;
    }
};

int main()
{
    Operations obj;
    int userChoice;
    bool exitProgram = false;

    do
    {
        cout << "\n\n========= Menu of Operations =========";
        cout << "\n1. Count Unique Palindromes";
        cout << "\n2. Print Nth Fibonacci Number";
        cout << "\n3. Convert snake_case to camelCase";
        cout << "\n4. Count Consonants in a String";
        cout << "\n5. Binary to Decimal Conversion";
        cout << "\n6. Characters in String (a1b4c3 -> abbbbccc)";
        cout << "\n7. Character Frequency in String (aabb -> a2b2)";
        cout << "\n8. Prime Number Checker";
        cout << "\n9. Number to Words Converter (-9999..9999)";
        cout << "\n10. Longest Substring Without Repeating Characters";
        cout << "\n11. Exit";
        cout << "\n============================================================";
        cout << "\nEnter the operation you want to perform: ";

        if (!(cin >> userChoice))
        {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input! Please enter a number." << endl;
            continue;
        }

        switch (userChoice)
        {
        case 1:
        {
            string userInput;
            cout << "Enter string: ";
            cin >> userInput;
            cout << "Count of unique palindromic substrings: "
                 << obj.countUniquePalindrome(userInput) << endl;
            break;
        }

        case 2:
        {
            int n;
            cout << "Enter the value of n (positive integer): ";
            cin >> n;
            if (n <= 0)
            {
                cout << "Invalid n: please enter a positive integer. Returned 0." << endl;
            }
            cout << "Nth Fibonacci number: " << obj.fibonacciSequence(n) << endl;
            break;
        }

        case 3:
        {
            string snakeString;
            cout << "Enter snake_case string: ";
            cin >> snakeString;
            cout << "camelCase: ";
            obj.snakeCaseToCamelCase(snakeString);
            cout << endl;
            break;
        }

        case 4:
        {
            string inputString;
            cout << "Enter a string: ";
            cin.ignore();
            getline(cin, inputString);
            cout << "Consonant count: " << obj.countConsonants(inputString) << endl;
            break;
        }

        case 5:
        {
            string binaryString;
            cout << "Enter binary string: ";
            cin >> binaryString;
            cout << "Decimal value: " << obj.binaryToDecimal(binaryString) << endl;
            break;
        }

        case 6:
        {
            string inputString;
            cout << "Enter a string like a1b4c3: ";
            cin >> inputString;
            cout << "Result: " << obj.charactersInString(inputString) << endl;
            break;
        }

        case 7:
        {
            string inputString;
            cout << "Enter a string like abbbbccc: ";
            cin >> inputString;
            cout << "Result: " << obj.characterFrequencyInString(inputString) << endl;
            break;
        }

        case 8:
        {
            int number;
            cout << "Enter a number: ";
            cin >> number;
            obj.primeNumberChecker(number);
            cout << endl;
            break;
        }

        case 9:
        {
            int number;
            cout << "Enter the number (-9999..9999): ";
            cin >> number;
            cout << "Number in words: ";
            obj.numberToWord(number);
            break;
        }

        case 10:
        {
            string inputString;
            cout << "Enter a string: ";
            cin >> inputString;
            cout << "Length of longest substring without repeating characters: "
                 << obj.lengthOfLongestSubstring(inputString) << endl;
            break;
        }

        case 11:
        {
            string confirm;
            cout << "Are you sure you want to exit? (yes/no): ";
            cin >> confirm;

            if (confirm == "yes" || confirm == "YES" || confirm == "Yes")
            {
                cout << "Exiting the program. Thank you!" << endl;
                exitProgram = true;
            }
            else
            {
                cout << "Returning to main menu..." << endl;
            }
            break;
        }

        default:
            cout << "Invalid choice! Please try again." << endl;
        }

    } while (!exitProgram);

    return 0;
}
