#include<iosstream>
#inlcude<locale.h>
using namespace std;
float soma(floar n1,float n2)
{
    float r = n1 + n2;
    cout<<" o resultado da adiçao é :"<<r;

}
int main()
{
    setlocale(LC_ALL,"portuguese");
    int opc=1;
    while (opc !=0)
    {
     cout<<"******************************\n";
     cout<<"*      CALCULADORA            *\n";
     cout<<"*                             *\n";
     cout<<"*      escolha a opção:       *\n";
     cout<<"*                             *\n";
     cout<<"*      1-adicao               *\n";
     cout<<"*      2-subtração            *\n";
     cout<<"*      3-multiplicaçao        *\n";
     cout<<"*      4-divisão              *\n";
     cout<<"*      5-média                *\n";
     cout<<"*      6porcentagem           *\n";
     cout<<"*******************************\n";
     cin>>opc;
     switch
     {
     case 1:
        {
            float n1,n2;
            cout<<"informe o primeiro numero:";
            cin>>n1;
            cout<<" informe o segundo numero:";
            cin>> n2;
            soma (n1+n2);
        }
     case 2:
        {

        }
     }
        }


}
