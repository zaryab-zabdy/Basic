#include<iostream>
using namespace std;

int ID[10];
string name[10];
float basic_salary[10];
float bonus[10];
float cal=0,temp1=0,temp2=0;
float net1salary=0;



void addemployee(int num)
{
	for(int i=0; i<num; i++)
	{
		cout<<"\n______________________________EMPLOYEE ACCOUNT NUMBER "<<i+1 <<"_____________________________"<<endl;
		cout<<"\nEmployee's ID: ";
		cin >>ID[i];
		
		if(ID[i] >= 99999)
		{
			cout<<"Error! Again Enter The ID (At Most 5 Digits): ";
			cin >>ID[i];
		}
		
		cout<<"Employee's Name: ";
		cin.ignore();
		getline(cin,name[i]);
		
		cout<<"Employee's Basic Salary: ";
		cin >>basic_salary[i];
		cout<<endl;
	}
}



void displayemployee(int num)
{
	int id;
	string nam;
	
	cout<<"Enter The Employee's ID :";
	cin >>id;
	
	bool found = false;
	
	for(int i=0; i<num; i++)
	{
		if(id == ID[i])
		{
			cout<<"\nLets, Display The Accounts....... " <<endl;
			cout<<"\n_________________________EMPLOYEE ACCOUNT NUMBER # "<<i+1 <<"_______________________________"<<endl;
			cout<<"\nEmployee's ID: "<<ID[i] <<endl;
			cout<<"Employee's Name: "<<name[i] <<endl;
			cout<<"Employee's Basic Salary: "<<basic_salary[i] <<endl;
			
			found = true;
			
	    }	    
	}
	
	if(found == false)
	{
		cout<<"-------------------------------(  Account Not Found....... )------------------------------"<<endl;
		cout<<"Choose Another Number From Below......." <<endl;
	}
}



void searchemployee(int num)
{
	int tem;
	
	cout<<"\nEnter The Employee's ID: ";
	cin >>tem;
	
	bool found = false;
	
	for(int i=0; i<num; i++)
	{
		if(ID[i] == tem)
		{
			cout<<"\nID Found......."<<endl;
			cout<<"Employee Account Number "<<i+1 <<endl;
			
			found = true;
			
			break;
		}
	}
	
	if(found == false)
	{
		cout<<"-------------------------------(  Account Not Found....... )------------------------------"<<endl;
	}
}


void bonuss(int num)
{
	float bonuss;
	int id;
	
	cout<<"Enter The Employee's ID: ";
	cin >>id;
	
	cout<<"Enter The Per(%) You Want to Add: ";
	cin >>bonuss;
	
	bool found = false;
	
	for(int i=0; i<num; i++)
	{
		if(id == ID[i])
		{
			cal = (basic_salary[i] / 100) *bonuss;
			cout<<"------------------------------------- ( YOUR SALARY IS BEING UPDATED ) ----------------------------------------------- ";
			found = true;
			
			break;
		}
	}
	
	if(found == false)
	{
		cout<<"-------------------------------(  Account Not Found....... )------------------------------"<<endl;
	}
	
}



void deduction(int num)
{
	int leave,id;
	float credit;
	
	bool found = false;
	
	
	cout<<"Enter The Customers: ";
	cin >>id;
	
	for(int i=0; i<num; i++)
	{
		if(id == ID[i])
		{
			cout<<"\nEnter The Leaves Of This Employee: ";
			cin >>leave;
			
			cout<<"\nEnter The Credit Amount Given By The Company: ";
			cin >>credit;
			
			found = true;
			
			if(leave > 10)
			{
				temp1  =  basic_salary[i] * (5.0/100);
			}
			if(credit > 5000)
			{
				temp2 = basic_salary[i] * credit;
			}
			break;
			
		}
	}
	
	if(found == false)
	{
		cout<<"-------------------------------(  Account Not Found....... )------------------------------"<<endl;
	}
}


void netsalary(int num)
{
	int temp9=0;
	for(int i=0; i<num; i++)
	{
		temp9 = basic_salary[i]+temp7;
		net1salary =  temp9 - (temp1+temp2);
	}
}



void update(int num)
{
	for(int i=0; i<num; i++)
	{
		basic_salary[i] = net1salary;
		cout<<"\nEmployee's # " <<(i+1) <<endl;
		cout<<"Salary: " <<basic_salary[i] <<endl;
	}
	
}


void highestsalary(int num)
{
	int max=0;
	string nam;
	
	for(int i=0; i<num; i++)
	{
		if(basic_salary[i] > max)
		{
			max = basic_salary[i];
			nam = name[i];
		}
	}
	cout<<"Maximum Salary "<<endl;
	cout<<"Employee's Name: "<<nam <<endl;
	cout<<"Employee's Salary: "<<max <<endl;
}


void salaryreport(int num)
{
	cout<<"^________________________________________________________________________________________________^"<<endl;
	cout<<" --------------------------------- ALL EMPLOYEE'S SALARY REPORT --------------------------------- "<<endl;
	cout<<"^________________________________________________________________________________________________^"<<endl;
	
	for(int i=0; i<num; i++)
	{
		cout<<"Employee Report "<<i+1 <<endl;
		cout<<"Name: "<<name[i] <<endl;
		cout<<"Emp ID: "<<ID[i] <<endl;
		cout<<"Salary: "<<basic_salary[i] <<endl;
	}
}
int main()
{
	
	int num1,choice;
	
	cout<<"Enter The Number Of Accounts You Wants To Create : ";
	cin >>num1;
	
	cout<<"\n        _________________________________________________________________ ";
	cout<<"\n\n                    COMPANY EMPLOYEE MANAGMENT SYSTEM                   ";
	cout<<"\n        _________________________________________________________________"<<endl;
	
	cout<<"\nChoose Any Option From Below......."<<endl;
	
	while(choice <= 7)
	{
		cout<<"\n1- Add Employee's ID ";
		cout<<"\n2- Display Account ";
		cout<<"\n3- Searching Account ";
		cout<<"\n4- Calculate Bonus ";
		cout<<"\n5- Calculate Deduction ";
		cout<<"\n6- Calculate Net Salary ";
		cout<<"\n7- Update The Salary ";
		cout<<"\n8- Highest Salary ";
		cout<<"\n9- Salary Report ";
		cout<<"\n10- Exit ";
		
		cout<<"\n\nEnter Your Choice: ";
		cin >>choice;
		
		if(choice == 1)
		{
			cout<<"\n Lets, FullFill The Accounts........ " <<endl;
			
			addemployee( num1 );
			
			cout<<"Choose Another Number From Below......." <<endl;
		}
		if(choice == 2)
		{
			
			displayemployee( num1 );
			
		}
		if(choice == 3)
		{
			cout<<"\nLets, Searching The Accounts........"<<endl;
			
			searchemployee( num1 );
			
			cout<<"Choose Another Number From Below......." <<endl;
		}
		if(choice == 4)
		{
			cout<<"\nLets, Calculate The Bonus......." <<endl;
			
			bonuss(  num1 );
			
			cout<<"Choose Another Number From Below......." <<endl;
		}
		if(choice == 5)
		{
			cout<<"Lets, Deducts The Leaves Or Credits From Employee's ID........" <<endl;
			
			deduction( num1 );
			
			cout<<"Choose Another Number From Below......." <<endl;
		}
		if(choice == 6)
		{
			cout<<"\nLets, Calculate The Net Salary........" <<endl;
			
			
		}
	}
}
