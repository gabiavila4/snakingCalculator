//
//  main.cpp
//  snakingCalculator
//
//  Created by Gabriela Avila on 9/14/25.
//

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int snake(const vector <string>& s, int r, int c, char pos, int total)
{
    
    if (c >= s[r].size()){
        return total;
    }
    char p = s[r][c];
    if(isdigit(p)){
        int num = p - '0';
        if (pos == '+')
        {
            total = total + num;
        }else if (pos == '-')
        {
            total = total - num;
        }else if (pos == '*')
        {
            total = total * num;
        }
    }else if (p == '*' || p == '+' || p == '-')
    {
        pos = p;
    }else if (p == '^'){
        if (r > 0){
            //total += snake(s, r - 1, c, pos, total);
            total = snake(s, r - 1, c, pos, total);
        }
    }else if (p == 'v'){
        if (r + 1 < s.size()){
            //total = total + snake (s, r + 1, c, pos, total);
            total = snake(s, r + 1, c, pos, total);
        }
    }
    return snake (s, r, c + 1, pos, total);
}

int snakeHelper(const vector <string>& s)
{
   return snake(s, 0, 0, '+', 0);
   
}

int main() {
    vector <string> teste = {
        "257*233+6v790-12",
        "61247833212+*9^3"
    };
    vector <string> tester = {
        "75v6+7*321-4",
        "1223-6v7*2^2",
        "12^56-5*679"
    };
    int tot = snakeHelper(teste);
    //int tot = snake(teste, 0, 0, '+');
    cout << "The total is : " << tot << endl;
    return 0;
}
