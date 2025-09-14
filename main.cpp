#include <iostream>
#include <vector>
#include <string>
using namespace std;

int followRow(const vector<string>& board, int row, int column, char oper, int total) {
    string rowText = board[row];

    for (int position = column; position < rowText.size(); position++) {
        char ch = rowText[position];

        if (ch >= '0' && ch <= '9') {
            int num = ch - '0';
            if (oper == '+') {
                total = total + num;
            } else if (oper == '-') {
                total = total - num;
            } else if (oper == '*') {
                total = total * num;
            }
        } else if (ch == '+' || ch == '-' || ch == '*') {
            oper = ch;  
        } else if (ch == '^') {
            total = followRow(board, row - 1, position, oper, total);
        } else if (ch == 'v') {
            total = followRow(board, row + 1, position, oper, total);
        }
    }

    return total;
}

int runGrid(const vector<string>& board) {
    return followRow(board, 0, 0, '+', 0);
}

int main() {
    vector<string> board;

    board.push_back("783+245*7+2*77v");
    board.push_back("2+43+-*22*91+94");
    int answer = runGrid(board);
    cout << "Result: " << answer << endl;

    return 0;
}
