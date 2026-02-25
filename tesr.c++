#include <iostream>
using namespace std;

int main()
{
    char ch1=' ', ch2=' ', ch3=' ', letter;
    int rCount=0 , tCount=0 , yCount=0 ;

    while (ch1 != 'e')
    {
        cout << "\nMain Menu:\n";
        cout << "(a) Count characters, change text numbers to integers and converts small character to capital.\n";
        cout << "(b) Series\n";
        cout << "(e) Exit\n";
        cout << "Enter your choice: ";
        cin >> ch1;

        switch (ch1)
        {

        case 'a':

            ch2='0';

            while (ch2!='4')
            {
                cout << "\n1- count characters.\n";
                cout << "2- change text numbers to integers.\n";
                cout << "3- converts small character to capital.\n";
                cout << "4- Return to main menu.\n";

                cin >> ch2;

                if (ch2=='1')
                {
                    rCount=tCount=yCount=0;

                    cout << "Enter letters until q:\n";

                    while (true)
                    {
                        cin >> letter;
                        if (letter=='q') break;

                        if (letter=='r') rCount++;
                        if (letter=='t') tCount++;
                        if (letter=='y') yCount++;
                    }

                    cout<<"r t y\n";
                    cout<<rCount<<" "<<tCount<<" "<<yCount<<endl;
                }

                else if (ch2=='2')
                {
                    cout<<"Enter digits until q:\n";

                    while(true)
                    {
                        cin>>letter;
                        if(letter=='q') break;

                        if(letter>='0' && letter<='9')
                        cout<<(letter-'0')<<endl;
                    }
                }

                else if (ch2=='3')
                {
                    char ch;
                    cout<<"Enter small letter: ";
                    cin>>ch;

                    if(ch>='a' && ch<='z')
                    ch = ch - 32;

                    cout<<"Capital letter: "<<ch<<endl;
                }
            }

            break;


        case 'b':

            ch3='0';

            while(ch3!='4')
            {
                cout<<"\n1- sin series\n";
                cout<<"4- Return\n";

                cin>>ch3;

                if(ch3=='1')
                {
                    double x,result=0;
                    int n,sign=1,fact;

                    cout<<"Enter x and n: ";
                    cin>>x>>n;

                    for(int i=1;i<=n;i+=2)
                    {
                        fact=1;
                        for(int j=1;j<=i;j++)
                        fact*=j;

                        double power=1;
                        for(int j=1;j<=i;j++)
                        power*=x;

                        result += sign*(power/fact);
                        sign*=-1;
                    }

                    cout<<"sin(x) = "<<result<<endl;
                }
            }

            break;

        }

    }

    return 0;
}