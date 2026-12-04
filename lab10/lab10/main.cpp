#include <iostream>
#include <string>

using namespace std;

float m1[4][4];

int main()
{
    string s1 = "AGCTAAGATC";
    string s2 = "CGCTACAACTGGTAC";
    string t  = "CATGCTAATCCGTACTGTAACACG";

    string letters = "ATCG"

    for(int i = 0; i < 4; ++i)
    {
        for(int j = 0; j < 4; ++j)
        {
            int lenS1 = s1.length();

            for (char c : s1)
            {
                cout<<c<<" ";
            }
        }
    }



    return 0;
}
