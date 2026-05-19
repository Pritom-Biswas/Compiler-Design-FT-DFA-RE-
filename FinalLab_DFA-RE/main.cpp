#include<iostream>
using namespace std;


int dfaTable[4][2] = {
    {1, 2},
    {1, 2},
    {1, 2},
    {3, 3}
};

bool isAccepting[4] = {true, true, true, false};

int getInput(char c) {
    if (c == 'a') return 0;
    if (c == 'b') return 1;
    return -1;
}

bool runDFA(const char input[]) {
    int state = 0;
    int i = 0;


    if (input[0] == '\0') {
        return isAccepting[state];
    }

    while (input[i] != '\0') {
        int col = getInput(input[i]);
        if (col == -1) return false;
        state = dfaTable[state][col];
        i++;
    }
    return isAccepting[state];
}

void printResult(const char input[], bool result) {
    cout << "Input: \"";
    int i = 0;
    if (input[0] == '\0') {
        cout << "(empty)";
    } else {
        while (input[i] != '\0') {
            cout << input[i];
            i++;
        }
    }
    cout << "\"";
    cout << "\t--> ";
    if (result) {
        cout << "ACCEPTED" << endl;
    } else {
        cout << "REJECTED" << endl;
    }
}

int main() {
    cout << " DFA for RE: ab* + [a*(b+)* + ab]+ " << endl;
    cout << endl;


    const char* testCases[5] = {
        "ab",
        "aabbb",
        "abab",
        "xyz",
        "a2b"
    };

    cout << "Test Cases:" << endl;


    int i;
    for (i = 0; i < 5; i++) {
        bool result = runDFA(testCases[i]);
        printResult(testCases[i], result);
    }


    return 0;
}
