#include <iostream>
#include <string>
#include <ctime>
#include <cstdlib>
using namespace std;

int main()
{
    int choice, level;
    char again;

    srand(time(0));

    string easy[3] = {
        "I love learning C++",
        "Practice makes us better",
        "Programming is fun"
    };

    string medium[3] = {
        "Learning programming takes time",
        "Practice makes programming easier",
        "C++ is a powerful programming language"
    };

    string hard[3] = {
        "Programming requires patience and hard work",
        "Problem solving improves our programming skills",
        "Computer science is an interesting field"
    };

    do
    {
        cout << "\n=================================" << endl;
        cout << "       TYPING SPEED TEST" << endl;
        cout << "=================================" << endl;

        cout << "1. Start Test" << endl;
        cout << "2. Instructions" << endl;
        cout << "3. Exit" << endl;

        cout << "\nEnter Choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "\nSelect Difficulty:" << endl;
            cout << "1. Easy" << endl;
            cout << "2. Medium" << endl;
            cout << "3. Hard" << endl;

            cout << "Enter Level: ";
            cin >> level;

            string sentence;
            int random = rand() % 3;

            if (level == 1)
            {
                sentence = easy[random];
            }
            else if (level == 2)
            {
                sentence = medium[random];
            }
            else if (level == 3)
            {
                sentence = hard[random];
            }
            else
            {
                cout << "\nInvalid Level!" << endl;
                continue;
            }

            cin.ignore();

            string typed;

            cout << "\nType the following sentence:" << endl;
            cout << sentence << endl;

            cout << "\nPress ENTER to start...";
            cin.get();

            cout << "\nStart Typing: ";

            time_t start = time(0);

            getline(cin, typed);

            time_t end = time(0);

            double seconds = difftime(end, start);

            // Character comparison

            int correct = 0;
            int incorrect = 0;

            int typedLength = typed.length();
            int sentenceLength = sentence.length();

            int commonLength = typedLength;

            if (sentenceLength < typedLength)
            {
                commonLength = sentenceLength;
            }

            for (int i = 0; i < commonLength; i++)
            {
                if (typed[i] == sentence[i])
                {
                    correct++;
                }
                else
                {
                    incorrect++;
                }
            }

            // Counting missing characters

            if (typedLength < sentenceLength)
            {
                incorrect = incorrect + (sentenceLength - typedLength);
            }

            // Counting extra characters

            if (typedLength > sentenceLength)
            {
                incorrect = incorrect + (typedLength - sentenceLength);
            }

            // Counting words

            int words = 0;

            for (int i = 0; i < typed.length(); i++)
            {
                if (typed[i] == ' ')
                {
                    words++;
                }
            }

            if (typed.length() > 0)
            {
                words++;
            }

            // Calculating typing speed

            double minutes = seconds / 60;
            double wpm = 0;

            if (minutes > 0)
            {
                wpm = words / minutes;
            }

            // Calculating accuracy

            double accuracy = 0;

            if (sentenceLength > 0)
            {
                accuracy = (double)correct / sentenceLength * 100;
            }

            // Displaying results

            cout << "\n=================================" << endl;
            cout << "           TEST RESULTS" << endl;
            cout << "=================================" << endl;

            cout << "Difficulty: ";

            if (level == 1)
                cout << "Easy";
            else if (level == 2)
                cout << "Medium";
            else
                cout << "Hard";

            cout << "\nTime Taken: " << seconds << " seconds" << endl;
            cout << "Total Words: " << words << endl;
            cout << "Correct Characters: " << correct << endl;
            cout << "Incorrect Characters: " << incorrect << endl;
            cout << "Typing Speed: " << wpm << " WPM" << endl;
            cout << "Accuracy: " << accuracy << "%" << endl;

            cout << "\nPerformance: ";

            if (accuracy >= 95)
            {
                cout << "Excellent!";
            }
            else if (accuracy >= 80)
            {
                cout << "Very Good!";
            }
            else if (accuracy >= 60)
            {
                cout << "Good!";
            }
            else
            {
                cout << "Needs Improvement!";
            }

            cout << "\n=================================" << endl;

            cout << "\nPlay Again? (Y/N): ";
            cin >> again;
        }

        else if (choice == 2)
        {
            cout << "\n========== INSTRUCTIONS ==========" << endl;
            cout << "1. Select Start Test." << endl;
            cout << "2. Choose a difficulty level." << endl;
            cout << "3. Type the displayed sentence." << endl;
            cout << "4. Type as quickly and accurately as possible." << endl;
            cout << "5. Check your final results." << endl;
            cout << "==================================" << endl;

            cout << "\nReturn to menu? (Y/N): ";
            cin >> again;
        }

        else if (choice == 3)
        {
            cout << "\nThank you for playing!" << endl;
            break;
        }

        else
        {
            cout << "\nInvalid Choice!" << endl;
            again = 'Y';
        }

    } while (again == 'Y' || again == 'y');

    cout << "\nProgram Ended!" << endl;

    return 0;
}
