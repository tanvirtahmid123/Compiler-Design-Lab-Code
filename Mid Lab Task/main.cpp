#include <bits/stdc++.h>

using namespace std;

int main()
{
    ifstream file ("MyFile.txt");

    string line;

    int lineNum = 1 ;

    while ( getline ( file , line))
    {
    if (line .empty ())
        {
        lineNum++;

        continue;

        }
    cout <<"This Line :"<< lineNum << endl;

    stringstream token (line);

    string word;

    while (token>>word)

    {
        if (word=="int"||word=="float"||word=="double"||word=="string"||word=="main"||word=="if"||word=="else"||word=="cout"||word=="return")

            cout<<word<<"-keyword"<<endl;

        else if (word== "+"||word== "-"||word=="*"||word== "/")

        cout<<word<<"-operator"<<endl;

        else if (word==","||word=="."||word=="?"||word==";"||word== "@"||word=="{"||word=="}"||word== "("||word== ")")

        cout<<word<<"-punch"<<endl;

        else if(word[0]>='0'&& word[0]<='9')

        cout<<word<<"-constant"<<endl;

        else if (word.front()=='"'&&word.back()=='"')

            cout<<word<<"-constant"<<endl;

        else

            cout<<word<<"-identify"<<endl;

    }

    cout<<endl;

    lineNum++;

    }

    file.close();

    return 0;
}
