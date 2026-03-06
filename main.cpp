#include <iostream>
using namespace std;

class Tasks {
public:
    void digitalRoot() {
        int num;
        cout << "Enter an integer greater than 9: ";
        cin >> num;

        while (num <= 9) {
            cout << "Enter an integer greater than 9: ";
            cin >> num;
        }

        int steps = 0;
        int tempNum = num;
        cout << tempNum;

        while (tempNum >= 10) {
            int sum = 0;
            int temp = tempNum;
            while (temp > 0) {
                sum += temp % 10;
                temp /= 10;
            }
            tempNum = sum;
            steps++;
            cout << " -> " << tempNum;
        }

        cout << "\nFinal value: " << tempNum << endl;
        cout << "Total steps: " << steps << endl << endl;
    }

    void fizzBuzzTask() {
        int n;
        cout << "Enter integers between 10 and 100: ";
        cin >> n;

        while (n < 10 || n > 100) {
            cout << "Enter integers between 10 and 100: ";
            cin >> n;
        }

        int fizz_count = 0, buzz_count = 0, fizzbuzz_count = 0;

        for (int i = 1; i <= n; i++) {
            if (i % 7 == 0)
                continue;

            if (i % 3 == 0 && i % 5 == 0) {
                cout << "FizzBuzz" << endl;
                fizzbuzz_count++;
            } else if (i % 3 == 0) {
                cout << "Fizz" << endl;
                fizz_count++;
            } else if (i % 5 == 0) {
                cout << "Buzz" << endl;
                buzz_count++;
            } else {
                cout << i << endl;
            }
        }


        cout << "\nFizz count: " << fizz_count << endl;
        cout << "Buzz count: " << buzz_count << endl;
        cout << "FizzBuzz count: " << fizzbuzz_count << endl << endl;
    }

    void numberPattern() {
        int n;
        cout << "Enter integers between 3 and 9: ";
        cin >> n;

        while (n < 3 || n > 9) {
            cout << "Enter integers between 3 and 9: ";
            cin >> n;
        }


        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= i; j++) {
                cout << j << " ";
            }
            cout << endl;
        }


        for (int i = n-1; i >= 1; i--) {
            for (int j = 1; j <= i; j++) {
                cout << j << " ";
            }
            cout << endl;
        }
        cout << endl;
    }

    void run() {
        digitalRoot();
        fizzBuzzTask();
        numberPattern();
    }
};

int main() {
    Tasks t;
    t.run();
    return 0;
}