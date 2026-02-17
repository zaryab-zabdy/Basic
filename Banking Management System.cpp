#include<iostream>
using namespace std;

string name[5];
int amount[5];
int pin[5];
int acc_num[5];


void createacc(int size, string name[], int amount[], int pin[], int acc_num[])
{
	for(int i=0; i<size; i++)
	{
		int a=0;
		cout<<"\nAccount No "<<i+1 <<endl;
		cout<<"Enter Your Name: ";
		cin >>name[i];
		cout<<"Enter Your Amount: ";
		cin >>amount[i];
		cout<<"Create The Pin: ";
		cin >>pin[i];
		cout<<"Create The Account Number: ";
		cin >>acc_num[i];
		
		if(acc_num[i] > 99999)
		{
			cout<<"Again..... Enter Account Number (At Most 5 Digits): ";
			cin >>acc_num[i];
		}
    }
}


void display(int size)
{
	int accountnumber,pinnumber;
	cout<<"\n\nPlease Enter Your Account Number : ";
	cin >>accountnumber;
	cout<<"Please Enter Your Account Pin: ";
	cin >>pinnumber;
	for(int i=0; i<size; i++)
	{
		if(accountnumber == acc_num[i] && pinnumber == pin[i])
		{
			cout<<"\nYour Account "<<endl;
			cout<<"Your Name: "<<name[i] <<endl;
			cout<<"Your Amount: "<<amount[i] <<endl;
			cout<<"Your Pin: "<<pin[i]<<endl;
			cout<<"Your Account Number: "<<acc_num[i]<<endl;
			break;
		}
	}
	
}


void deposit(int size , string name[], int amount[], int pin[], int acc_num[])
{
	int dep,num,pinn;
	cout<<"\nEnter Your Own Account Number: ";
	cin >>num;
	cout<<"Enter Pin: ";
	cin >>pinn;
	cout<<"Enter Your Amount You Want To Deposit: ";
	cin >>dep;
	for(int i=0; i<size; i++)
	{
		if(num == acc_num[i] && pinn == pin[i])
		{
			amount[i] = amount[i] + dep;
			cout<<"\nYour Updated Balance is "<<amount[i];
			break;
		}
	}
}


void withdrawl(int size , string name[], int amount[], int pin[], int acc_num[])
{
	int with_amount,num,pinn;
	cout<<"\nEnter Your Own Account Number: ";
	cin >>num;
	cout<<"Enter Pin: ";
	cin >>pinn;
	cout<<"Enter The Amount For Withdrawl: ";
	cin >>with_amount;
	for(int i=0; i<size; i++)
	{
		if(num == acc_num[i] && pinn == pin[i])
		{
			if(with_amount <= amount[i])
			{
			 	amount[i] = amount[i]- with_amount;
			 	cout<<"\nYour Amount Has Been Successfuly Withdrawl of "<<with_amount <<" ......."<<endl;
			 	break;
			}
			else
			{
				cout<<"\nPLease Limitize Your Withdrawl Request According to your balance: "<<amount[i] <<endl;
				break;
			}
		}
	}
}


void  balance_inquiry(int size , string name[], int amount[], int pin[], int acc_num[])
{
	int num,pinn;
	cout<<"\nEnter Your Own Account Number: ";
	cin >>num;
	cout<<"Enter Pin: ";
	cin >>pinn;
	for(int i=0; i<size; i++)
	{
		if(num == acc_num[i] && pinn == pin[i])
		{
			cout<<"\nYour Balance: "<<amount[i] <<endl;
			break;
		}
	}
	
}


void moneytransfer(int size , string name[], int amount[], int pin[], int acc_num[])
{
	int num,pinn,another,amoun;
	cout<<"\nEnter Your Own Account Number: ";
	cin >>num;
	cout<<"Enter Pin: ";
	cin >>pinn;
	cout<<"Enter Another Account Number To Transfer Money: ";
	cin >>another;
	for(int i=0; i<size; i++)
	{
		
		if(num == acc_num[i] && pinn == pin[i])
		{
			cout<<"\nSuccessfuly Verified.............. "<<endl;
			cout<<"Enter Your Amount To Transfer: ";
			cin >>amoun;
			if(amoun > amount[i])
		    {
			    cout<<"Amount Too large According To Your Required Balance "<<amount[i]<<endl;
				break;
		    }
		    else
		    {
		    	amount[i] = amount[i] - amoun;

			}
		}
		if(another == acc_num[i])
		{
		    amount[i] = amount[i] + amoun;
			cout<<"Money Successfuly Transfered......."<<endl;
		}
	}
}


int main()
{
	int choice=0,siz;
	cout<<"Enter The Accounts Size: ";
	cin >>siz;
	
	
	cout<<"************************************ BANKING MANAGENT SYSTEM ******************************************";
	cout<<"\n1- Create account";
	cout<<"\n2- Seaching the accounts";
	cout<<"\n3- Deposit Money";
	cout<<"\n4- Withdrawl Money";
	cout<<"\n5- Balance Inquiry";
	cout<<"\n6- Money Transfer account-account" <<endl;
	cout<<"7- Exit"<<endl;
	
	while(choice <= 7)
	{
	
		cout<<"Enter your choice: ";
		cin >>choice;
		
		if(choice == 1)
		{
			createacc(siz,name,amount,pin,acc_num);
			cout<<"\n\nThen..Choose Another Option From Above......."<<endl;
		}
		if(choice == 2)
		{
	        cout<<"\n\nLets. Searching Your Account.......";
			display(siz);
	        cout<<"\n\nThen..Choose Another Option From Above......."<<endl;
		}
		if(choice == 3)
		{
			int temp1;
			cout<<"\n\nLets. Deposit your Money....... ";
			
			deposit(siz,name,amount,pin,acc_num);
			cout<<"\n\nThen..Choose Another Option From Above......."<<endl;
		}
		if(choice == 4)
		{
			cout<<"\nLets. Withdrawl Your Amount.......";
			withdrawl(siz,name,amount,pin,acc_num);
		}
		if(choice == 5)
		{
			cout<<"\nLets Begin Your Balance Inquiry.......";
			balance_inquiry(siz,name,amount,pin,acc_num);
		}
		if(choice == 6)
		{
			cout<<"\nMoney Transfer (Account To Account).......";
			moneytransfer(siz,name,amount,pin,acc_num);
		}
		if(choice == 7)
		{
			cout<<"Thank You For Using Me.......";
			break;
		}
	}
}
