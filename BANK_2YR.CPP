#include<iostream.h>
#include<process.h>
#include<stdlib.h>
#include<conio.h>
class Bank
	{
	char name[100],add[100],t,dob[11],date[11],p,c;
	float balance,depA,withA,PIN;
	unsigned long int number;
	public:
	void date1();
	void acc_no();
	void date2();
	void create_account();
	void deposit_money();
	void withdraw_money();
	void display_account();
	void exit_page();
	};
	Bank B;
void Bank::date1()
	{
	cout<<" Enter your Date of Birth(D.O.B)_(DD/MM/YYYY): ";
	cin.ignore();
	cin.getline(dob,11);
	}
void Bank::acc_no()
	{
	cout<<" Your Account Number is: ";
	  {
	  randomize();
	  number=3472898697+random(9999)+10000;
	  }
	cout<<number;
	}
void Bank::date2()
	{
	cout<<"\n Enter the date of opening account_(DD/MM/YYYY): ";
	cin.ignore();
	cin.getline(date,11);
	}
void Bank::create_account()
	{
	cout<<"Enter the Full Name of Account Holder: ";
	cin.ignore();
	cin.getline(name,100);
	cout<<" Enter the Full Address: ";
	cin.getline(add,100);
	cout<<" Enter the area Pincode: ";
	cin>>PIN;
	B.date1();
	cout<<" Enter the Type of Account: savings(s) or current(c): ";
	cin>>t;
	B.acc_no();
	B.date2();
	cout<<" Enter the Initial Amount to Deposit: Rs.";
	cin.ignore();
	cin>>balance;
	cout<<" Your account has been created successfully...\n";
	}
void Bank::deposit_money()
	{
	cout<<"Enter the amount to be deposited: Rs.";
	cin>>depA;
	balance+=depA;
	cout<<" Total Balance after deposit: Rs."<<balance;
	}
void Bank::withdraw_money()
	{
	cout<<"Enter the amount to be withdrawn: Rs.";
	cin>>withA;
	if(withA>balance)
	  {
	  cout<<" Sorry...Your request can't be processed..... ";
	  cout<<"\n Your account has insufficient balance ";
	  cout<<"\n\n Show Account Balance?(Y/N): ";
	  cin>>c;
	  if(c=='Y' || c=='y')
	  cout<<" Account Balance: Rs."<<balance;
	  }
	else
	  {
	  balance-=withA;
	  cout<<" Total Balance after withdrawal: Rs."<<balance;
	  }
	}
void Bank::display_account()
	{
	cout<<"\n\t\t------A.R.M. NATIONAL BANK------";
	cout<<"\n\t\t-----DETAILS OF THE ACCOUNT-----\n ";
	cout<<"\n\t\tFull name of Account Holder: "<<name;
	cout<<"\n\t\tAddress: "<<add;
	cout<<"\n\t\tPincode: "<<PIN;
	cout<<"\n\t\tDate of Birth(D.O.B): "<<dob;
	cout<<"\n\t\tType of Account: "<<t;
	cout<<"\n\t\tAccount Number: "<<number;
	cout<<"\n\t\tDate of opening account: "<<date;
	cout<<"\n\t\tTotal Balance in Account: Rs."<<balance;
	}
void Bank::exit_page()
	{
	clrscr();
	cout<<"\n\n\n                Thanks for being with _A.R.M. NATIONAL BANK_ \n ";
	cout<<"                            Have a Nice Day :)";
	cout<<"\n\n\n\n\n\n\t             Computer Science Presentation By-- ";
	cout<<"\n\t                     AKASH KUMAR BANIK ";
	cout<<"\n\t                        HS 2ND YEAR ";
	cout<<"\n\t                     STREAM - SCIENCE ";
	cout<<"\n\n\n\n\n\n\n\n\nPress any key to Confirm EXIT";
	p=getch();
	if(p!='~')
	exit(0);
	}
void main()
{
  clrscr();
  int ch,choice,x,z;
  cout<<"\n\n                            -----INTRODUCTION----- ";
  cout<<"\n\n        A project on BANK MANAGEMENT SYSTEM developed by the Students of \n\t\t\tTarabhusan Pal Junior College. ";
  cout<<"\n\nBy using my program, you can create your bank account by inserting your name, \naddress, area pincode, Date of Birth(D.O.B) and the type of account you want to open.";
  cout<<"You can also deposit and withdraw money from your bank account.Further you can also update and check your bank account details.";
  cout<<"\n\n                        ------A.R.M. NATIONAL BANK------";
  cout<<"\n                     -----BANK MANAGEMENT SYSTEM MENU-----\n\n";
  cout<<"Enter 1 to CREATE NEW ACCOUNT \n";
  cout<<"Press any key to exit \n";
  cin>>ch;
  if(ch!=1)
    {
    B.exit_page();
    }
  if(ch==1)
    {
    cout<<" -----NEW ACCOUNT FORM-----\n ";
    B.create_account();
    cout<<"\n\nTo update your account open MAIN MENU \n";
    cout<<"If you want to open MAIN MENU then press Y \n";
    cout<<"If you want to exit then press N \n";
    }
  z=getch();
  if(z=='n' || z=='N')
     {
     B.exit_page();
     }
  if(z=='y' || z=='Y')
  {
    do
    {
    cout<<"\n-----BANK MANAGEMENT SYSTEM MENU-----\n";
    cout<<"Enter 1 to DEPOSIT MONEY \n";
    cout<<"Enter 2 to WITHDWAW MONEY \n";
    cout<<"Enter 3 to DISPLAY ACCOUNT \n";
    cout<<"Enter 4 to EXIT \n";
    cin>>choice;
    switch(choice)
       {
       case 1:cout<<"\n DEPOSIT MONEY \n ";
	      B.deposit_money();
	      break;
       case 2:cout<<"\n WITHDRAW MONEY \n ";
	      B.withdraw_money();
	      break;
       case 3:cout<<"\n DISPLAY ACCOUNT \n ";
	      B.display_account();
	      break;
       case 4:B.exit_page();
	      break;
       default:cout<<"\n INVALID INPUT \n ";
       }
    cout<<"\n\nFor further changes in your account please return to the MAIN MENU \n";
    cout<<"If u want to return to the MAIN MENU then press Y \n";
    cout<<"If u want to exit then press N \n";
    x=getch();
    } while(x=='y' || x=='Y');
  if(x=='n' || x=='N')
      {
      B.exit_page();
      }
  }
  getch();
}

