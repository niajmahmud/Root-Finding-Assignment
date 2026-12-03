
#include<bits/stdc++.h>
using namespace std;

const double eps = 1.E-6;

//problem 1 perameters;
double f1(double x)
{
    return x*x*x - x - 2;
}

double derv1(double x)
{
    return 3*x*x - 1;
}



//problem 2 perameters;
double f2(double x)
{
    return x*x - 4*x - 10;
}
double derv2(double x)
{
    return 2*x - 4;
}


//problem 2 perameters;
double f3(double x)
{
    return x*x*x - 2*x - 5;
}
double derv3(double x)
{
    return 3*x*x - 2;
}



void Bisection(double a, double b, double(*func)(double), double epsilon, int max_it )
{
    double h1 = func(a);
    double h2 = func(b);

    if(h1 * h2 < 0)
    {
        for(int i = 0; i< max_it; i++)
        {

            cout<<"iteration number: "<<i + 1<<endl;
            double mid = (a + b)/ 2;
            cout<<"current root x"<<i + 1<<" : "<<mid<<endl;
            cout<<"Current function value: "<<func(mid)<<endl;
            if(abs(b - a)/2 < epsilon)
            {
                cout<<"total iteration: "<<i + 1<<endl;
                cout<<"Final root = "<<mid<<endl;
                cout<<"Final error estimate: "<< abs(b-a)/2<<endl;
                break;
            }
            else if(func(a) * func(mid)< 0)
            {
                b = mid;
            }
            else
            {
                a = mid;
            }

            cout<<"current interval: "<<a<<" , "<<b<<endl;
            cout<<endl;

        }
    }
    else
    {
        cout<<"the root is not present in the interval("<<a<<", "<<b<<")"<<endl;
    }


}

void FalsePosition(double a, double b, double(*func)(double), double epsilon, int max_it)
{
    double h1 = func(a);
    double h2 = func(b);

    if(h1 * h2 < 0)
    {
        double x_old = a;
        for(int i = 0; i < max_it; i ++)
        {

            double x_new = (a*func(b) - b*func(a))/(func(b) - func(a));
            cout<<"iteration: " <<i+1 <<endl;
            cout << "Current Root: " << x_new << endl;
            cout<<"Current function value: "<<func(x_new)<<endl;

            if(abs(x_new - x_old)< epsilon)
            {
                cout<<"total iteration: "<<i + 1<<endl;
                cout<<"Final root = "<<x_new<<endl;
                cout<<"Final Error = "<<abs(x_new - x_old)<<endl;
                break;
            }

            if(func(a) * func(x_new)<0)
            {
                b = x_new;
            }
            else
            {
                a = x_new;
            }
            cout<<"current interval: "<<a<<" , "<<b<<endl;

            x_old = x_new;
        }

    }
    else
    {
        cout<<"the root is not present in the interval("<<a<<", "<<b<<")"<<endl;
    }
}

void NewtonRaphson(double inG,double(*func)(double),double(*der)(double), double epsilon, int max_it)
{



    for(int i = 0; i < max_it; i ++)
    {

        double new_x = inG - (func(inG)/der(inG));



        cout << "Iteration: " << i + 1 << endl;
        cout << "Current approximation: " << inG << endl;
        cout << "Next approximation: " << new_x << endl;
        cout << "Function value: " << func(new_x) << endl;


        if(abs(new_x - inG)< epsilon)
        {
            cout<<"total iteration: "<<i + 1<<endl;
            cout<<"Final root = "<<new_x<<endl;
            cout<<"Final Error = "<<abs(new_x - inG)<<endl;
            return;
        }

        inG = new_x;

    }

    cout<<"Method did not converge within maximum iterations."<<endl;
}



int main()
{
    cout<<"........... PROBLEM 1 .............."<<endl;
    cout<<"=================================="<<endl;
    cout<<"<========== BISECTION ==========> "<<endl;
    double a = 1, b = 2;
    Bisection(a, b, f1,eps, 10 );
    cout<<"<========== False Position ==========> "<<endl;
    FalsePosition(a, b, f1,eps, 10 );
    cout<<"<========== Newton raphson ==========> "<<endl;
    NewtonRaphson(1.5, f1, derv1, eps, 10);
    cout<<endl;


    cout<<"........... PROBLEM 2 .............."<<endl;
    cout<<"==================================="<<endl;
    cout<<"<========== BISECTION ==========> "<<endl;
    a = 4, b = 5;
    Bisection(a, b, f2,eps, 10 );
    cout<<"<========== False Position ==========> "<<endl;
    FalsePosition(a, b, f2,eps, 10 );
    cout<<"<========== Newton raphson ==========> "<<endl;
    NewtonRaphson(4.5, f2, derv2, eps, 10);
    cout<<endl;



    cout<<"........... PROBLEM 3 .............."<<endl;
    cout<<"==================================="<<endl;
    cout<<"<========== BISECTION ==========> "<<endl;
    a = 2, b = 3;
    Bisection(a, b, f3,eps, 100 );
    cout<<"<========== False Position ==========> "<<endl;
    FalsePosition(a, b, f3,eps, 100 );
    cout<<"<========== Newton raphson ==========> "<<endl;
    NewtonRaphson(2.5, f3, derv3, eps, 100);
    cout<<endl;

}
