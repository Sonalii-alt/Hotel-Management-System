#include<iostream>
#include<fstream>
#include<conio.h>
using namespace std;
class hotel
{
	public:
	char cn[20],cad[30],dob[10],cno[15],acno[15],gn[10],na[10],occ[10],
	book[10],pov[20],nop[5],rn[10],rs[10],r[20],ci[15],co[15],jd[10],sn[20],sad[30],sdob[10],
	sno[20],bg[10],sna[10],de[10],sgn[10],sd[10];
	
	int cid,sid,rcharge,dstay,rt,nsalary,bbill,lbill,sbill,dbill,booked,
	tsbill,obill,wifi=800,gym=1100,spa=1600,pool=4000,total,totals,gst;
	
	public:
	void add();
	void search();
	void display();
	void modify();
	void del();
	void bill();
	void rservice();
	void fservice();
	void breakf();
	void lunch();
	void snacks();
	void dinner();
	void about();
	void adds();
	void searchs();
	void sdisplay();
	void smodify();
	void sdel();
	void salary();
	void manager();
	void cook();
	void waiter();
	void sweeper();
	void security();
	void tbill();
	void other();
	void totalbill();
}h;

void hotel::add()
{
	system("cls");
	cout<<"=====================ADD CUSTOMER RECORD SECTION====================\n\n";
	ofstream ofs("cusdata.txt",ios::app);
	cout<<"Enter Customer's ID:";
	cin>>cid;
	cout<<"Enter Customer's Name:";
	fflush(stdin);
	gets(cn);
	cout<<"Enter Address:";
	gets(cad);
	cout<<"Enter DOB:";
	gets(dob);
	cout<<"Enter Contact No.:";
	gets(cno);
	cout<<"Enter Another Contact No.:";
	gets(acno);
	cout<<"Enter Gender:";
	gets(gn);
	cout<<"Enter Nationality:";
	gets(na);
	cout<<"Enter Occupation:";
	gets(occ);
	cout<<"Online/Offline Booking:";
	gets(book);
	cout<<"Enter Purpose of Visit:";
	gets(pov);
	cout<<"Enter number of person:";
	gets(nop);
	cout<<"Enter Room No.:";
	gets(rn);
	cout<<"Enter Check in Date & Time:";
	gets(ci);
	cout<<"Enter Check out Date & Time:";
	gets(co);
    totals=0;
	ofs.write((char*)&h,sizeof(hotel));
	cout<<"\nRecord is Added Sucessfully.";
	ofs.close();
}

void hotel::search()
{
	int cid1,flag=0;
    system("cls");
	cout<<"=====================SEARCH RECORD SECTION========================";
	ifstream ifs("cusdata.txt");
	if(!ifs)
	{
		cout<<"File doesn't exit.";
		getch();
		exit(0);
	}
	cout<<"\nEnter Customer's ID to search:";
	cin>>cid1;
	while(ifs.read((char*)&h,sizeof(hotel)))
	{
		if(cid1==cid)
		{
			cout<<"\nCustomer's ID\t\t:"<<cid;
			cout<<"\nCustomer's Name\t\t:"<<cn;
			cout<<"\nAddress\t\t\t:"<<cad;
			cout<<"\nDOB\t\t\t:"<<dob;
			cout<<"\nContact No.\t\t:"<<cno;
			cout<<"\nAnother Contact No.\t:"<<acno;
			cout<<"\nGender\t\t\t:"<<gn;
			cout<<"\nNationality\t\t:"<<na;
			cout<<"\nOccupation\t\t:"<<occ;
			cout<<"\nOnline/Offline Booking\t:"<<book;
			cout<<"\nPurpose of Visit\t:"<<pov;
			cout<<"\nNumber of person\t:"<<nop;
			cout<<"\nRoom No.\t\t:"<<rn;
			cout<<"\nCheck in Date & Time\t:"<<ci;
			cout<<"\nCheck out Date & Time\t:"<<co;
			cout<<"\nTotal Bill\t\t:"<<totals;
			flag=1;
		}
	}
	if(flag==0)
	{
		cout<<"\nCustomer ID not found.";
	}
	ifs.close();
}

void hotel::display()
{
    system("cls");
	cout<<"=====================DISPLAY RECORD SECTION========================";
	ifstream ifs("cusdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exit.";
		getch();
		exit(0);
	}
	while(ifs.read((char*)&h,sizeof(hotel)))
		{
			cout<<"\n==========================================\n\n";
			cout<<"\nCustomer's ID\t\t:"<<cid;
			cout<<"\nCustomer's Name\t\t:"<<cn;
			cout<<"\nAddress\t\t\t:"<<cad;
			cout<<"\nDOB\t\t\t:"<<dob;
			cout<<"\nContact No.\t\t:"<<cno;
			cout<<"\nAnother Contact No.\t:"<<acno;
			cout<<"\nGender\t\t\t:"<<gn;
			cout<<"\nNationality\t\t:"<<na;
			cout<<"\nOccupation\t\t:"<<occ;
			cout<<"\nOnline/Offline Booking\t:"<<book;
			cout<<"\nPurpose of Visit\t:"<<pov;
			cout<<"\nNumber of person\t:"<<nop;
			cout<<"\nRoom No.\t\t:"<<rn;
			cout<<"\nCheck in Date & Time\t:"<<ci;
			cout<<"\nCheck out Date & Time\t:"<<co;
			cout<<"\nTotal Bill\t\t:"<<totals;
			cout<<"\n==========================================\n\n";
			getch();
		}
	ifs.close();
}

void hotel::modify()
{
	int cid2,ch2,flag=0;
	system("cls");
	cout<<"=======================UPDATE CUSTOMER RECORD SECTION=======================";
	ifstream ifs("cusdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exist.";
		getch();
		exit(0);
	}
	ofstream ofs("temp.txt");
	cout<<"\n\nInput Customer ID to Update:";
	cin>>cid2;
	while(ifs.read((char*)&h,sizeof(hotel)))
	{
		if(cid2==cid)
		{
			flag=1;
			cout<<"\nYou can Update the following record";
			cout<<"\n1- Customer's Name";
			cout<<"\n2- Address";
			cout<<"\n3- DOB";
			cout<<"\n4- Contact No.";
			cout<<"\n5- Another Contact No.";
			cout<<"\n6- Gender";
			cout<<"\n7- Nationality";
			cout<<"\n8- Occupation";
			cout<<"\n9- Online/Offline Booking";
			cout<<"\n10- Purpose of Visit";
			cout<<"\n11- number of person";
			cout<<"\n12- Room No.";
			cout<<"\n13- Check in Date & Time";
			cout<<"\n14- Check out Date & Time";
			cout<<"\n\nEnter Your Choice(1-16):";
			cin>>ch2;
			fflush(stdin);
			switch(ch2)
			{
				case 1:
				cout<<"\nEnter Customer's Name:";
				gets(cn);
				break;
				case 2:
				cout<<"\nEnter Address:";
				gets(cad);
				break;
				case 3:
				cout<<"\nEnter DOB:";
				gets(dob);
				break;
				case 4:
				cout<<"\nEnter Contact No.:";
				gets(cno);
				break;
				case 5:
				cout<<"\nEnter Another Contact No.:";
				gets(acno);
				break;
				case 6:
				cout<<"\nEnter Gender:";
				gets(gn);
				break;
				case 7:
				cout<<"\nEnter Nationality:";
				gets(na);
				break;
				case 8:
				cout<<"\nEnter Occupation:";
				gets(occ);
				break;
				case 9:
				cout<<"\nOnline/Offline Booking:";
				gets(book);
				break;
				case 10:
				cout<<"\nEnter Purpose of Visit:";
				gets(pov);
				break;
				case 11:
				cout<<"\nEnter number of person:";
				gets(nop);
				break;
				case 12:
				cout<<"\nEnter Room No.:";
				gets(rn);
				break;
				case 13:
				cout<<"\nEnter Check in Date & Time:";
				gets(ci);
				break;
				case 14:
				cout<<"\nEnter Check out Date & Time:";
				gets(co);
				break;
				default:
				cout<<"Invalid Choice";
			}
			cout<<"\nCustomer Record Updated Successfully.";
			ofs.write((char*)&h,sizeof(hotel));
		}
		else
		{
		ofs.write((char*)&h,sizeof(hotel));
		}
	}
	if(flag==0)
	{
		cout<<"\nCustomer ID not found.";	
	}
	ofs.close();
	ifs.close();
	remove("cusdata.txt");
	rename("temp.txt","cusdata.txt");
}

void hotel::del()
{
	int cid3,flag=0;
	system("cls");
	cout<<"=======================DELETE EMPLOYEE RECORD SECTION=======================";
	ifstream ifs("cusdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exist.";
		getch();
		exit(0);
	}
	ofstream ofs("temp.txt");
	cout<<"\n\nInput employee id to delete:";
	cin>>cid3;
	while(ifs.read((char*)&h,sizeof(hotel)))
	{
		if(cid3==cid)
		{
			flag=1;
			cout<<"\nRecord Deleted Successfully!!!";
			
		}
		else
		{
		ofs.write((char*)&h,sizeof(hotel));
		}
	}
	if(flag==0)
	{
		cout<<"\nCustomer ID not found.";	
	}
	ofs.close();
	ifs.close();
	remove("cusdata.txt");
	rename("temp.txt","cusdata.txt");
}

void hotel::rservice()
{
	system("cls");
	fflush(stdin);
	cout<<"==================ROOM BILL===============\n\n";
	int cid5,flag=0;
	ifstream ifs("cusdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exist.";
		getch();
		exit(0);
	}
	ofstream ofs("tem.txt");
	cout<<"\nEnter Customer's ID:";
	cin>>cid5;
	while(ifs.read((char*)&h,sizeof(hotel)))
	{
		if(cid5==cid)
		{
		flag=1;
		cout<<"\nRoom Types:-";
		cout<<"\n1- Dormitory\t\t: Rs- 200/-";
		cout<<"\n2- 1BR NON-AC\t\t: Rs- 400/-";
		cout<<"\n3- 1BR AC\t\t: Rs- 600/-";
		cout<<"\n4- 2BR NON-AC\t\t: Rs- 800/-";
		cout<<"\n\nEnter No. of days stayed:";
		cin>>dstay;
		cout<<"\nEnter the Room Type:";
		cin>>rt;
		switch(rt)
		{
		case 1:
		cout<<"\nCustomer ID\t:"<<cid;
		cout<<"\nCustomer Name\t:"<<cn;
		cout<<"\nRoom No.\t:"<<rn;
		rcharge=200*dstay;
		cout<<"Total Room Charge:"<<rcharge;
		break;
		case 2:
		cout<<"\nCustomer ID\t:"<<cid;
		cout<<"\nCustomer Name\t:"<<cn;
		cout<<"\nRoom No.\t:"<<rn;
		rcharge=400*dstay;
		cout<<"\n\nTotal Room Charge:"<<rcharge;
		break;
		case 3:
		cout<<"\nCustomer ID\t:"<<cid;
		cout<<"\nCustomer Name\t:"<<cn;
		cout<<"\nRoom No.\t:"<<rn;
		rcharge=600*dstay;
		cout<<"Total Room Charge:"<<rcharge;
		break;
		case 4:
		cout<<"\nCustomer ID\t:"<<cid;
		cout<<"\nCustomer Name\t:"<<cn;
		cout<<"\nRoom No.\t:"<<rn;
		rcharge=800*dstay;
		cout<<"Total Room Charge:"<<rcharge;
		break;
		default:
		cout<<"\n\nInvalid Choice";
		}
		ofs.write((char*)&h,sizeof(hotel));
	}
	else
	{
	   ofs.write((char*)&h,sizeof(hotel));	
	}
}
if(flag==0)
{
cout<<"\nCustomer ID not found.";
}
ifs.close();
ofs.close();
remove("cusdata.txt");
rename("tem.txt","cusdata.txt");
}

void hotel::fservice()
{
	int ch7,cid4,flag=0;
	system("cls");
	cout<<"==================FOOD SERVICE===============\n\n";
	ifstream ifs("cusdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exist.";
		getch();
		exit(0);
	}
	ofstream ofs("tem.txt");
	cout<<"\nEnter Customer's' ID:";
	cin>>cid4;
	while(ifs.read((char*)&h,sizeof(hotel)))
	 {
	 	if(cid4==cid)
	 	{
	 	flag=1;
		cout<<"\nSelect Option:-";
		cout<<"\n1- Breakfast";
		cout<<"\n2- Lunch";
		cout<<"\n3- Snacks";
		cout<<"\n4- Dinner";
		cout<<"\n\nEnter Your Choice:";
		cin>>ch7;
		switch(ch7)
		{
		case 1:
		h.breakf();
		break;
		case 2:
		h.lunch();
		break;
		case 3:
		h.snacks();
		break;
		case 4:
		h.dinner();
		break;
		default:
			cout<<"Invalid Choice";
	   }
	   ofs.write((char*)&h,sizeof(hotel));
	}
	else
	{
	ofs.write((char*)&h,sizeof(hotel));	   
	}
}
	if(flag==0)
	{
		cout<<"\nCustomer's ID not found.";
	}
	ifs.close();
	ofs.close();
	remove("cusdata.txt");
	rename("tem.txt","cusdata.txt");
	} 

void hotel::breakf()
{
	char avail;
  do
  {
  	int ch8,qnt,bill1;
  	system("cls");
  	cout<<"==================BREAKFAST===================\n\n";
  	cout<<"\nSelect Option:";
  	cout<<"\n1- Masala Dosa\t\t: Rs-50/-";
  	cout<<"\n2- Idli\t\t\t: Rs-40/-";
  	cout<<"\n3- Upma\t\t\t: Rs-50/-";
  	cout<<"\n4- Oats with chia Seeds : Rs-80/-";
  	cout<<"\n5- Toast with Tea\t: Rs-60/-";
  	cout<<"\n6- Go Back";
  	cout<<"\n\nYour Choice:";
  	cin>>ch8;
  	switch(ch8)
  	{
  		case 1:
  		system("cls");
  		cout<<"================BREAKFAST BILL===============\n\n";
  		cout<<"\tSelected\t: Masala Dosa\n";
  		cout<<"\tPrice\t\t: Rs-50/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=50*qnt;
  		bbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<bbill;
  		break;
  		case 2:
  		system("cls");
  		cout<<"================BREAKFAST BILL===============\n\n";
  		cout<<"\tSelected\t: Idli\n";
  		cout<<"\tPrice\t\t: Rs-40/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=40*qnt;
  		bbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<bbill;
  		break;
  		case 3:
  		system("cls");
  		cout<<"================BREAKFAST BILL===============\n\n";
  		cout<<"\tSelected\t: Upma\n";
  		cout<<"\tPrice\t\t: Rs-50/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=50*qnt;
  		bbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<bbill;
  		break;
  		case 4:
  		system("cls");
  		cout<<"================BREAKFAST BILL===============\n\n";
  		cout<<"\tSelected\t: Oats with chia seeds\n";
  		cout<<"\tPrice\t\t: Rs-80/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=80*qnt;
  		bbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<bbill;
  		break;
  		case 5:
  		system("cls");
  		cout<<"================BREAKFAST BILL===============\n\n";
  		cout<<"\tSelected\t: Toast with Tea\n";
  		cout<<"\tPrice\t\t: Rs-60/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=60*qnt;
  		bbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<bbill;
  		break;
  		case 6:
  		h.fservice();
  		break;
  		default:
  		cout<<"\nInvalid Choice.";
  		}
	cout<<"\n\n\tAdd More(Y/N)\t:";
	fflush(stdin);
	cin>>avail;
  }while(avail=='y'||avail=='Y');
  cout<<"\n\tBreakfast Bill\t:"<<bbill;
}

void hotel::lunch()
{
	char avail;
  do
  {
  	int ch8,qnt,bill1;
  	system("cls");
  	cout<<"==================LUNCH===================\n\n";
  	cout<<"\nSelect Option:";
  	cout<<"\n1- Veg Pulao\t\t: Rs-120/-";
  	cout<<"\n2- Hydrabadi Biriyani\t: Rs-180/-";
  	cout<<"\n3- Chicken Biriyani\t: Rs-220/-";
  	cout<<"\n4- Mutton Biriyani\t: Rs-350/-";
  	cout<<"\n5- Chole Kulche\t\t: Rs-300/-";
  	cout<<"\n6- Go Back";
  	cout<<"\n\nYour Choice:";
  	cin>>ch8;
  	switch(ch8)
  	{
  		case 1:
  		system("cls");
  		cout<<"================LUNCH BILL===============\n\n";
  		cout<<"\tSelected\t: Veg Pulao\n";
  		cout<<"\tPrice\t\t: Rs-120/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=120*qnt;
  		lbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<lbill;
  		break;
  		case 2:
  		system("cls");
  		cout<<"================LUNCH BILL===============\n\n";
  		cout<<"\tSelected\t: Hydrabadi Biriyani\n";
  		cout<<"\tPrice\t\t: Rs-180/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=180*qnt;
  		lbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<lbill;
  		break;
  		case 3:
  		system("cls");
  		cout<<"================LUNCH BILL===============\n\n";
  		cout<<"\tSelected\t: Chiken Biriyani\n";
  		cout<<"\tPrice\t\t: Rs-220/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=220*qnt;
  		lbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<lbill;
  		break;
  		case 4:
  		system("cls");
  		cout<<"================LUNCH BILL===============\n\n";
  		cout<<"\tSelected\t: Mutton Biriyani\n";
  		cout<<"\tPrice\t\t: Rs-350/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=350*qnt;
  		lbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<lbill;
  		break;
  		case 5:
  		system("cls");
  		cout<<"================LUNCH BILL===============\n\n";
  		cout<<"\tSelected\t: Chole Kulche\n";
  		cout<<"\tPrice\t\t: Rs-300/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=300*qnt;
  		lbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<lbill;
  		break;
  		case 6:
  		h.fservice();
  		break;
  		default:
  		cout<<"\nInvalid Choice.";
	}
	cout<<"\n\n\tAdd More(Y/N)\t:";
	fflush(stdin);
	cin>>avail;
  }while(avail=='y'||avail=='Y');
  cout<<"\n\tLunch Bill\t:"<<lbill;
}

void hotel::snacks()
{
	char avail;
  do
  {
  	int ch8,qnt,bill1;
  	system("cls");
  	cout<<"==================SNACKS===================\n\n";
  	cout<<"\nSelect Option:";
  	cout<<"\n1- Samosa with Chai\t: Rs-100/-";
  	cout<<"\n2- Shake\t\t: Rs-80/-";
  	cout<<"\n3- Pav Bhaji\t\t: Rs-80/-";
  	cout<<"\n4- Manchurian\t\t: Rs-60/-";
  	cout<<"\n5- Onion Pakoda\t\t: Rs-50/-";
  	cout<<"\n6- Go Back";
  	cout<<"\n\nYour Choice:";
  	cin>>ch8;
  	switch(ch8)
  	{
  		case 1:
  		system("cls");
  		cout<<"================SNACKS BILL===============\n\n";
  		cout<<"\tSelected\t: Samosha with Chai\n";
  		cout<<"\tPrice\t\t: Rs-100/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=100*qnt;
  		sbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<sbill;
  		break;
  		case 2:
  		system("cls");
  		cout<<"================SNACKS BILL===============\n\n";
  		cout<<"\tSelected\t: Shake\n";
  		cout<<"\tPrice\t\t: Rs-80/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=80*qnt;
  		sbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<sbill;
  		break;
  		case 3:
  		system("cls");
  		cout<<"================SNACKS BILL===============\n\n";
  		cout<<"\tSelected\t: Pav Bhaji\n";
  		cout<<"\tPrice\t\t: Rs-80/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=80*qnt;
  		sbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<sbill;
  		break;
  		case 4:
  		system("cls");
  		cout<<"================SNACKS BILL===============\n\n";
  		cout<<"\tSelected\t: Manchurian\n";
  		cout<<"\tPrice\t\t: Rs-60/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=60*qnt;
  		sbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<sbill;
  		break;
  		case 5:
  		system("cls");
  		cout<<"================SNACKS BILL===============\n\n";
  		cout<<"\tSelected\t: Onion Pakoda\n";
  		cout<<"\tPrice\t\t: Rs-50/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=50*qnt;
  		sbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<sbill;
  		break;
  		case 6:
  		h.fservice();
  		break;
  		default:
  		cout<<"\nInvalid Choice";
  		}
	cout<<"\n\n\tAdd More(Y/N)\t:";
	fflush(stdin);
	cin>>avail;
  }while(avail=='y'||avail=='Y');
  cout<<"\n\tSnacks Bill\t:"<<sbill;
}

void hotel::dinner()
{
	char avail;
  do
  {
  	int ch8,qnt,bill1;
  	system("cls");
  	cout<<"==================DINNER===================\n\n";
  	cout<<"\nSelect Option:";
  	cout<<"\n1- Noodles\t\t: Rs-280/-";
  	cout<<"\n2- Momos\t\t: Rs-120/-";
  	cout<<"\n3- Veg Roll\t\t: Rs-140/-";
  	cout<<"\n4- Butter Naan\t\t: Rs-60/-";
  	cout<<"\n5- Chicken Chilli\t: Rs-160/-";
  	cout<<"\n6- Go Back";
  	cout<<"\n\nYour Choice:";
  	cin>>ch8;
  	switch(ch8)
  	{
  		case 1:
  		system("cls");
  		cout<<"================DINNER BILL===============\n\n";
  		cout<<"\tSelected\t: Noodles\n";
  		cout<<"\tPrice\t\t: Rs-280/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=280*qnt;
  		dbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<dbill;
  		break;
  		case 2:
  		system("cls");
  		cout<<"================DINNER BILL===============\n\n";
  		cout<<"\tSelected\t: Momos\n";
  		cout<<"\tPrice\t\t: Rs-120/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=120*qnt;
  		dbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<dbill;
  		break;
  		case 3:
  		system("cls");
  		cout<<"================DINNER BILL===============\n\n";
  		cout<<"\tSelected\t: Veg Roll\n";
  		cout<<"\tPrice\t\t: Rs-140/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=140*qnt;
  		dbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<dbill;
  		break;
  		case 4:
  		system("cls");
  		cout<<"================DINNER BILL===============\n\n";
  		cout<<"\tSelected\t: Butter Naan\n";
  		cout<<"\tPrice\t\t: Rs-60/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=60*qnt;
  		dbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<dbill;
  		break;
  		case 5:
  		system("cls");
  		cout<<"================DINNER BILL===============\n\n";
  		cout<<"\tSelected\t: Chicken Chill\n";
  		cout<<"\tPrice\t\t: Rs-160/-\n";
  		cout<<"\tEnter Quantity\t: ";
  		cin>>qnt;
  		bill1=160*qnt;
  		dbill+=bill1;
  		cout<<"\n\tYour Bill\t:"<<dbill;
  		break;
  		case 6:
  		h.fservice();
  		break;
  		default:
  			cout<<"\nInvalid Choice";
  		}
	cout<<"\n\n\tAdd More(Y/N)\t:";
	fflush(stdin);
	cin>>avail;
  }while(avail=='y'||avail=='Y');
  cout<<"\n\tDinner Bill\t:"<<dbill;
}

void hotel::tbill()
{
	system("cls");
	fflush(stdin);
	cout<<"==================TRAVEL BILL===============\n\n";
	int cid7,flag=0,ts;
	ifstream ifs("cusdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exist.";
		getch();
		exit(0);
	}
	ofstream ofs("tem.txt");
	cout<<"\nEnter Customer's ID:";
	cin>>cid7;
	while(ifs.read((char*)&h,sizeof(hotel)))
	{
		if(cid7==cid)
		{
		flag=1;
		cout<<"\nOur Services:-";
		cout<<"\n1- Two Seater\t\t: Rs- 800/-";
		cout<<"\n2- Three Seater\t\t: Rs- 1100/-";
		cout<<"\n3- Six Seater\t\t: Rs- 1600/-";
		cout<<"\n4- Luxury Car\t\t: Rs- 4000/-";
		cout<<"\n\nEnter No. of days booked:";
		cin>>booked;
		cout<<"\nEnter the Travel Service:";
		cin>>ts;
		switch(ts)
		{
		case 1:
		cout<<"\nCustomer ID\t:"<<cid;
		cout<<"\nCustomer Name\t:"<<cn;
		cout<<"\nRoom No.\t:"<<rn;
		tsbill=800*booked;
		cout<<"\nTotal Charge\t:"<<tsbill;
		break;
		case 2:
		cout<<"\nCustomer ID\t:"<<cid;
		cout<<"\nCustomer Name\t:"<<cn;
		cout<<"\nRoom No.\t:"<<rn;
		tsbill=1100*dstay;
		cout<<"\nTotal Charge\t:"<<tsbill;
		break;
		case 3:
		cout<<"\nCustomer ID\t:"<<cid;
		cout<<"\nCustomer Name\t:"<<cn;
		cout<<"\nRoom No.\t:"<<rn;
		tsbill=1600*booked;
		cout<<"\nTotal Charge\t:"<<tsbill;
		break;
		case 4:
		cout<<"\nCustomer ID\t:"<<cid;
		cout<<"\nCustomer Name\t:"<<cn;
		cout<<"\nRoom No.\t:"<<rn;	
		tsbill=4000*booked;
		cout<<"\nTotal Charge\t:"<<tsbill;
		break;
		default:
			cout<<"\nInvalid Choice";
		}
		ofs.write((char*)&h,sizeof(hotel));
	}
	else
	{
	   ofs.write((char*)&h,sizeof(hotel));	
	}
}
if(flag==0)
{
cout<<"\nCustomer ID not found.";
}
ifs.close();
ofs.close();
remove("cusdata.txt");
rename("tem.txt","cusdata.txt");
}

void hotel::other()
{
	system("cls");
	fflush(stdin);
	cout<<"==================OTHER SERVICES BILL===============\n\n";
	int cid8,flag=0,os;
	ifstream ifs("cusdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exist.";
		getch();
		exit(0);
	}
	ofstream ofs("tem.txt");
	cout<<"\nEnter Customer's ID:";
	cin>>cid8;
	while(ifs.read((char*)&h,sizeof(hotel)))
	{
		if(cid8==cid)
	{
		flag=1;
		char avail;
		do
		{
		system("cls");
		cout<<"\nSelect An Option:-";
		cout<<"\n1- Wifi\t\t\t: Rs- 300/-";
		cout<<"\n2- Gym\t\t\t: Rs- 700/-";
		cout<<"\n3- Spa\t\t\t: Rs- 800/-";
		cout<<"\n4- Swimming Pool\t: Rs- 900/-";
		cout<<"\nEnter the Service:";
		cin>>os;
		switch(os)
		{
  		case 1:
  		system("cls");
  		cout<<"================WIFI BILL===============\n\n";
  		cout<<"\tSelected\t: WIFI\n";
  		cout<<"\tPrice\t\t: Rs-800/-\n";
  		obill+=wifi;
  		cout<<"\n\tYour Bill\t:"<<obill;
  		break;
  		case 2:
  		system("cls");
  		cout<<"================GYM BILL===============\n\n";
  		cout<<"\tSelected\t: GYM\n";
  		cout<<"\tPrice\t\t: Rs-1100/-\n";
  		obill+=gym;
  		cout<<"\n\tYour Bill\t:"<<obill;
  		break;
  		case 3:
  		system("cls");
  		cout<<"================SPA BILL===============\n\n";
  		cout<<"\tSelected\t: Spa\n";
  		cout<<"\tPrice\t\t: Rs-1160/-\n";
  		obill+=spa;
  		cout<<"\tYour Bill\t: "<<obill;
  		break;
  		case 4:
  		system("cls");
  		cout<<"================SWIMMING POOL BILL===============\n\n";
  		cout<<"\tSelected\t: Swimming Pool\n";
  		cout<<"\tPrice\t\t: Rs-4000/-\n";
  		obill+=pool;
  		cout<<"\n\tYour Bill\t:"<<obill;
  		break;
  		default:
  			cout<<"\nInvalid Choice";
  		}
	cout<<"\n\n\tAdd More(Y/N)\t:";
	fflush(stdin);
	cin>>avail;
	fflush(stdin);
  	}while(avail=='y'||avail=='Y');
  	cout<<"\n\tTotal Bill\t:"<<obill;
	ofs.write((char*)&h,sizeof(hotel));
	}
	else
	{
	   ofs.write((char*)&h,sizeof(hotel));	
	}
}
if(flag==0)
{
cout<<"\nCustomer ID not found.";
}
ofs.close();
ifs.close();
remove("cusdata.txt");
rename("tem.txt","cusdata.txt");
}

void hotel::totalbill()
{
	system("cls");
	cout<<"=======================TOTAL BILL======================\n\n";
	int cid9,flag=0;
	ifstream ifs("cusdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't Exist";
		getch();
		exit(0);
	}
	ofstream ofs("tem.txt");
	cout<<"\nEnter Customer ID:";
	cin>>cid9;
	while(ifs.read((char*)&h,sizeof(hotel)))
	{
		if(cid9==cid)
		{
		flag=1;
		cout<<"\nCustomer ID\t:"<<cid;
		cout<<"\nCustomer Name\t:"<<cn;
		cout<<"\nRoom No.\t:"<<rn;
		cout<<"\nRoom Bill\t:"<<rcharge;
		cout<<"\nBreakfast\t:"<<bbill;
		cout<<"\nLunch\t\t:"<<lbill;
		cout<<"\nSnacks\t\t:"<<sbill;
		cout<<"\nDinner\t\t:"<<dbill;
		cout<<"\nOther Services\t:"<<obill;
		total=rcharge+bbill+lbill+sbill+dbill+obill;
		gst=total*0.18;
		cout<<"\nGST(18%)\t:"<<gst;
		cout<<"\n---------------------------------------\n";
		totals=total+gst;
		cout<<"\nTotal Bill\t:"<<totals;
		cout<<"\n----------------------------------------\n";
		getch();
		ofs.write((char*)&h,sizeof(hotel));
		}
		else
		{
			ofs.write((char*)&h,sizeof(hotel));
		}
}
if(flag==0)
{
cout<<"\nCustomer ID not found.";
}
ifs.close();
ofs.close();
remove("cusdata.txt");
rename("tem.txt","cusdata.txt");
}

void hotel::about()
{
system("cls");
cout<<"===================ABOUT OUR HOTEL=====================\n\n";	
cout<<"\tHotel Radhika Regency is a great";
cout<<"choice for travellers looking\n";
cout<<"\tfor a star hotel in Rourkela. This Hotel stands out as one of\n";
cout<<"\tthe highly recommended hotel in Rourkela. Hotel is rated 4.3\n";
cout<<"\tout of 5, which is considered as very good.\n";
cout<<"\tFrom all the Budget hotels in Rourkela, this property is very\n";
cout<<"\tmuch popular among the tourists. A smooth check-in/check-out\n";
cout<<"\tprocess, flexible policies and friendly management garner\n";
cout<<"\tgreat customer satisfaction for this property. The Hotel has\n";
cout<<"\tstandard Check-In time as 02:00 PM and Check-Out time as\n";
cout<<"\t12:00 PM. It is a couple-friendly property, hence it is\n";
cout<<"\tabsolutely safe for unmarried couples to stay here.\n";
cout<<"\tYou can find numerous hotels in Rourkela under different\n";
cout<<"\tcategories and this property is one the best hotel\n";
cout<<"\tunder its category.\n";
cout<<"\t\t\t\t Email:fivestarthotel22@gmail.com\n";
cout<<"\t\t\t\t Contact no:8775869565\n";
}

void hotel::adds()
{
	system("cls");
	cout<<"=====================ADD STAFF RECORD SECTION====================\n\n";
	ofstream ofs("sdata.txt",ios::app);
	cout<<"Enter Staff's ID:";
	cin>>sid;
	cout<<"Enter Staff's Name:";
	fflush(stdin);
	gets(sn);
	cout<<"Enter Address:";
	gets(sad);
	cout<<"Enter DOB:";
	gets(sdob);
	cout<<"Enter Contact No.:";
	gets(sno);
	cout<<"Enter Blood Group:";
	gets(bg);
	cout<<"Enter Gender:";
	gets(gn);
	cout<<"Enter Nationality:";
	gets(sna);
	cout<<"Enter Designation:";
	gets(de);
	cout<<"Enter Joining Date:";
	gets(jd);
	nsalary=0;
	ofs.write((char*)&h,sizeof(hotel));
	cout<<"\nRecord is Added Sucessfully.";
	ofs.close();	
}

void hotel::searchs()
{
	int sid1,flag=0;
    system("cls");
	cout<<"=====================SEARCH RECORD SECTION========================";
	ifstream ifs("sdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exit.";
		getch();
		exit(0);
	}
	cout<<"\nEnter Staff's ID to search:";
	cin>>sid1;
	while(ifs.read((char*)&h,sizeof(hotel)))
	{
		if(sid1==sid)
		{
			cout<<"\nStaff's ID\t\t:"<<sid;
			cout<<"\nStaff's Name\t\t:"<<sn;
			cout<<"\nAddress\t\t\t:"<<sad;
			cout<<"\nDOB\t\t\t:"<<sdob;
			cout<<"\nContact No.\t\t:"<<sno;
			cout<<"\nEnter Blood Group\t:"<<bg;
			cout<<"\nGender\t\t\t:"<<gn;
			cout<<"\nNationality\t\t:"<<sna;
			cout<<"\nDesignation\t\t:"<<de;
			cout<<"\nJoining Date\t\t:"<<jd;
			cout<<"\nNet Salary\t\t:"<<nsalary;
			flag=1;
		}
	}
	if(flag==0)
	{
		cout<<"\nStaff ID not found.";
	}
	ifs.close();
}

void hotel::sdisplay()
{
    system("cls");
	cout<<"=====================DISPLAY RECORD SECTION========================";
	ifstream ifs("sdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exit.";
		getch();
		exit(0);
	}
	while(ifs.read((char*)&h,sizeof(hotel)))
		{
			cout<<"\n==========================================\n\n";
			cout<<"\nStaff's ID\t\t:"<<sid;
			cout<<"\nStaff's Name\t\t:"<<sn;
			cout<<"\nAddress\t\t\t:"<<sad;
			cout<<"\nDOB\t\t\t:"<<sdob;
			cout<<"\nContact No.\t\t:"<<sno;
			cout<<"\nEnter Blood Group\t:"<<bg;
			cout<<"\nGender\t\t\t:"<<gn;
			cout<<"\nNationality\t\t:"<<sna;
			cout<<"\nDesignation\t\t:"<<de;
			cout<<"\nJoining Date\t\t:"<<jd;
			cout<<"\nNet Salary\t\t:"<<nsalary;
			cout<<"\n==========================================\n\n";
			getch();
		}
	ifs.close();
}

void hotel::smodify()
{
	int sid2,ch2,flag=0;
	system("cls");
	cout<<"=======================UPDATE EMPLOYEE RECORD SECTION=======================";
	ifstream ifs("sdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exist.";
		getch();
		exit(0);
	}
	ofstream ofs("temp.txt");
	cout<<"\n\nInput Staff ID to Update:";
	cin>>sid2;
	while(ifs.read((char*)&h,sizeof(hotel)))
	{
		if(sid2==sid)
		{
			flag=1;
			cout<<"\nYou can Update the following record";
			cout<<"\n1- Staff's Name";
			cout<<"\n2- Address";
			cout<<"\n3- DOB";
			cout<<"\n4- Contact No.";
			cout<<"\n5- Blood Group";
			cout<<"\n6- Gender";
			cout<<"\n7- Nationality";
			cout<<"\n8- Designation";
			cout<<"\n9- Joining Date";
			cout<<"\n\nEnter Your Choice(1-9):";
			cin>>ch2;
			fflush(stdin);
			switch(ch2)
			{
				case 1:
				cout<<"\nEnter Staff's Name:";
				gets(sn);
				break;
				case 2:
				cout<<"\nEnter Address:";
				gets(sad);
				break;
				case 3:
				cout<<"\nEnter DOB:";
				gets(sdob);
				break;
				case 4:
				cout<<"\nEnter Contact No.:";
				gets(sno);
				break;
				case 5:
				cout<<"\nEnter Blood Group:";
				gets(bg);
				break;
				case 6:
				cout<<"\nEnter Gender:";
				gets(gn);
				break;
				case 7:
				cout<<"\nEnter Nationality:";
				gets(sna);
				break;
				case 8:
				cout<<"\nEnter Designation:";
				gets(de);
				break;
				case 9:
				cout<<"\nJoining Date:";
				gets(jd);
				break;
				default:
				cout<<"Invalid Choice";
			}
			cout<<"\nStaff Record Updated Succesfully.";
			ofs.write((char*)&h,sizeof(hotel));
		}
		else
		{
		ofs.write((char*)&h,sizeof(hotel));
		}
	}
	if(flag==0)
	{
		cout<<"\nCustomer ID not found.";	
	}
	ofs.close();
	ifs.close();
	remove("sdata.txt");
	rename("temp.txt","sdata.txt");
}

void hotel::sdel()
{
	int sid3,flag=0;
	system("cls");
	cout<<"=======================DELETE STAFF RECORD SECTION=======================";
	ifstream ifs("sdata.txt");
	if(!ifs)
	{
		cout<<"File doesn't exist.";
		getch();
		exit(0);
	}
	ofstream ofs("temp.txt");
	cout<<"\n\nInput Staff id to delete:";
	cin>>sid3;
	while(ifs.read((char*)&h,sizeof(hotel)))
	{
		if(sid3==sid)
		{
			flag=1;
			cout<<"\nRecord Deleted Successfully!!!";
			
		}
		else
		{
		ofs.write((char*)&h,sizeof(hotel));
		}
	}
	if(flag==0)
	{
		cout<<"\nCustomer ID not found.";	
	}
	ofs.close();
	ifs.close();
	remove("sdata.txt");
	rename("temp.txt","sdata.txt");
}

void hotel::salary()
{
   int sid4,flag=0,ch11;
   system("cls");
   cout<<"====================STAFF SALARY GENERATION=======================\n\n";
   ifstream ifs("sdata.txt");
   if(!ifs)
   {
   	  cout<<"File doesn't exist";
   	  getch();
   	  exit(0);
   }
   ofstream ofs("temp.txt");
   cout<<"\nEnter Staff  ID to generate salary:";
   cin>>sid4;
   while(ifs.read((char*)&h,sizeof(hotel)))
   {
   	  if(sid4==sid)
   	  {
   	  	 flag=1;
   	  	 cout<<"\nChoose an Option:";
   	  	 cout<<"\n1- Manager";
   	  	 cout<<"\n2- Cook";
   	  	 cout<<"\n3- Waiter";
   	  	 cout<<"\n4- Sweeper";
   	  	 cout<<"\n5- Security Gaurd";
   	  	 cout<<"\nEnter Your Choice:";
   	  	 cin>>ch11;
   	  	 switch(ch11)
   	  	 {
   	  	 	case 1:
   	  	 	h.manager();
   	  	 	break;
   	  	 	case 2:
   	  	 	h.cook();
   	  	 	break;
   	  	 	case 3:
   	  	 	h.waiter();
   	  	 	break;
   	  	 	case 4:
   	  	 	h.sweeper();
   	  	 	break;
   	  	 	case 5:
   	  	 	h.security();
   	  	 	break;
   	  	}
   	  	ofs.write((char*)&h,sizeof(hotel));
	  }
	  else
	  {
	  	ofs.write((char*)&h,sizeof(hotel));
	  }
   }
   if(flag==0)
   {
   	 cout<<"\nStaff ID not found";
   }
   ifs.close();
   ofs.close();
   remove("sdata.txt");
   rename("temp.txt","sdata.txt");
}

void hotel::manager()
{
	int pre,bs_m=1000,bsalary,ta,da,hra,pf,it,tdud,tall;
	system("cls");
	cout<<"===============SALARY GENERATION FOR MANAGER================\n\n";
	cout<<"\nStaff's Name\t\t:"<<sn;
	cout<<"\nStaff's ID\t\t:"<<sid;
	cout<<"\nEnter No. of Present\t:";
	cin>>pre;
	cout<<"Basic Salary per Day\t:"<<bs_m;
	bsalary=bs_m*pre;
	cout<<"\nBasic Salary\t\t:"<<bsalary;
	ta=bsalary*0.02;
	cout<<"\nT.A(2%)\t\t\t:"<<ta;
	da=bsalary*0.05;
	cout<<"\nD.A(5%)\t\t\t:"<<da;
	hra=bsalary*0.10;
	cout<<"\nH.R.A(10%)\t\t:"<<hra;
	tall=ta+da+hra;
	pf=bsalary*0.06;
	cout<<"\nP.F(6%)\t\t\t:"<<pf;
	it=bsalary*0.10;
	cout<<"\nI.T(10%)\t\t:"<<it;
	tdud=pf+it;
	cout<<"\nTotal Allowance\t\t:"<<tall;
	cout<<"\nTotal Deduction\t\t:"<<tdud;
	nsalary=(bsalary+tall)-tdud;
	cout<<"\nNet Salary\t\t:"<<nsalary;
}
	
void hotel::cook()
{
  	int pre,bs_c=900,bsalary,ta,da,hra,pf,it,tdud,tall;
	system("cls");
	cout<<"===============SALARY GENERATION FOR COOK================\n\n";
	cout<<"\nStaff's Name\t\t:"<<sn;
	cout<<"\nStaff's ID\t\t:"<<sid;
	cout<<"\nEnter No. of Present\t:";
	cin>>pre;
	cout<<"Basic Salary per Day\t:"<<bs_c;
	bsalary=bs_c*pre;
	cout<<"\nBasic Salary\t\t:"<<bsalary;
	ta=bsalary*0.02;
	cout<<"\nT.A(2%)\t\t\t:"<<ta;
	da=bsalary*0.05;
	cout<<"\nD.A(5%)\t\t\t:"<<da;
	hra=bsalary*0.10;
	cout<<"\nH.R.A(10%)\t\t:"<<hra;
	tall=ta+da+hra;
	pf=bsalary*0.06;
	cout<<"\nP.F(6%)\t\t\t:"<<pf;
	it=bsalary*0.10;
	cout<<"\nI.T(10%)\t\t:"<<it;
	tdud=pf+it;
	cout<<"\nTotal Allowance\t\t:"<<tall;
	cout<<"\nTotal Deduction\t\t:"<<tdud;
	nsalary=(bsalary+tall)-tdud;
	cout<<"\nNet Salary\t\t:"<<nsalary;
}

void hotel::waiter()
{
  	int pre,bs_w=800,bsalary,ta,da,hra,pf,it,tdud,tall;
	system("cls");
	cout<<"===============SALARY GENERATION FOR WAITER================\n\n";
	cout<<"\nStaff's Name\t\t:"<<sn;
	cout<<"\nStaff's ID\t\t:"<<sid;
	cout<<"\nEnter No. of Present\t:";
	cin>>pre;
	cout<<"Basic Salary per Day\t:"<<bs_w;
	bsalary=bs_w*pre;
	cout<<"\nBasic Salary\t\t:"<<bsalary;
	ta=bsalary*0.02;
	cout<<"\nT.A(2%)\t\t\t:"<<ta;
	da=bsalary*0.05;
	cout<<"\nD.A(5%)\t\t\t:"<<da;
	hra=bsalary*0.10;
	cout<<"\nH.R.A(10%)\t\t:"<<hra;
	tall=ta+da+hra;
	pf=bsalary*0.06;
	cout<<"\nP.F(6%)\t\t\t:"<<pf;
	it=bsalary*0.10;
	cout<<"\nI.T(10%)\t\t:"<<it;
	tdud=pf+it;
	cout<<"\nTotal Allowance\t\t:"<<tall;
	cout<<"\nTotal Deduction\t\t:"<<tdud;
	nsalary=(bsalary+tall)-tdud;
	cout<<"\nNet Salary\t\t:"<<nsalary;
		
}

void hotel::sweeper()
{
  	int pre,bs_s=700,bsalary,ta,da,hra,pf,it,tdud,tall;
	system("cls");
	cout<<"===============SALARY GENERATION FOR SWEEPER================\n\n";
	cout<<"\nStaff's Name\t\t:"<<sn;
	cout<<"\nStaff's ID\t\t:"<<sid;
	cout<<"\nEnter No. of Present\t:";
	cin>>pre;
	cout<<"Basic Salary per Day\t:"<<bs_s;
	bsalary=bs_s*pre;
	cout<<"\nBasic Salary\t\t:"<<bsalary;
	ta=bsalary*0.02;
	cout<<"\nT.A(2%)\t\t\t:"<<ta;
	da=bsalary*0.05;
	cout<<"\nD.A(5%)\t\t\t:"<<da;
	hra=bsalary*0.10;
	cout<<"\nH.R.A(10%)\t\t:"<<hra;
	tall=ta+da+hra;
	pf=bsalary*0.06;
	cout<<"\nP.F(6%)\t\t\t:"<<pf;
	it=bsalary*0.10;
	cout<<"\nI.T(10%)\t\t:"<<it;
	tdud=pf+it;
	cout<<"\nTotal Allowance\t\t:"<<tall;
	cout<<"\nTotal Deduction\t\t:"<<tdud;
	nsalary=(bsalary+tall)-tdud;
	cout<<"\nNet Salary\t\t:"<<nsalary;
}

void hotel::security()
{
  	int pre,bs_se=750,bsalary,ta,da,hra,pf,it,tdud,tall;
	system("cls");
	cout<<"===============SALARY GENERATION FOR SECURITY GUARD================\n\n";
	cout<<"\nStaff's Name\t\t:"<<sn;
	cout<<"\nStaff's ID\t\t:"<<sid;
	cout<<"\nEnter No. of Present\t:";
	cin>>pre;
	cout<<"Basic Salary per Day\t:"<<bs_se;
	bsalary=bs_se*pre;
	cout<<"\nBasic Salary\t\t:"<<bsalary;
	ta=bsalary*0.02;
	cout<<"\nT.A(2%)\t\t\t:"<<ta;
	da=bsalary*0.05;
	cout<<"\nD.A(5%)\t\t\t:"<<da;
	hra=bsalary*0.10;
	cout<<"\nH.R.A(10%)\t\t:"<<hra;
	tall=ta+da+hra;
	pf=bsalary*0.06;
	cout<<"\nP.F(6%)\t\t\t:"<<pf;
	it=bsalary*0.10;
	cout<<"\nI.T(10%)\t\t:"<<it;
	tdud=pf+it;
	cout<<"\nTotal Allowance\t\t:"<<tall;
	cout<<"\nTotal Deduction\t\t:"<<tdud;
	nsalary=(bsalary+tall)-tdud;
	cout<<"\nNet Salary\t\t:"<<nsalary;
}

int main()
{   
    int choice,pass=0000,pass1;
	char ch;
	cout<<"\n\n\t\tEnter The Password:";
	cin>>pass1;
	if(pass1!=pass)
	{
		cout<<"\nYou have entered wrong password.";
	}
	else
	{   system("cls");
	    cout<<"----------------WELCOME TO OUR PROJECT------------------\n\n";
		cout<<"\nDesigned By:-\n";
		cout<<"\n1- Ashutosh Kumar Thakur \t[L3844]";
		cout<<"\n2- Kiran Naik \t\t\t[L3876]";
		cout<<"\n3- Pinky Priya Sahani \t\t[L3879]";
		cout<<"\n4- Sonali Mandal \t\t[L3995]\n";
		cout<<"\nUnder the Guidance of:-\n";
		cout<<"\nMr. Kishan Sharma";
		cout<<"\n\n\t\tPress Enter to start-";
		getch();
	do
	{
	system("cls");
	cout<<"===================WELCOME TO HOTEL MANAGEMENT SYSTEM=====================\n\n";
	cout<<"===================================================================\n";
	cout<<"\t\t\tCUSTOMER RECORD\n";
	cout<<"===================================================================\n\n";
	cout<<"1- Add Customer Record\n";
	cout<<"2- Search Customer Record\n";
	cout<<"3- Display all Customer Record\n";
	cout<<"4- Update Customer Record\n";
	cout<<"5- Delete Customer Record\n";
	cout<<"6- Room Bill\n";
	cout<<"7- Food Bill\n";
	cout<<"8- Travel Bill\n";
	cout<<"9- Other Services\n";
	cout<<"10- Total Bill\n";
	cout<<"===================================================================\n";
	cout<<"\t\t\tSTAFF RECORD\n";
	cout<<"===================================================================\n\n";
	cout<<"11- Add staff Record\n";
	cout<<"12- Search Staff Record\n";
	cout<<"13- Display Staff Record\n";
	cout<<"14- Update Staff Record\n";
    cout<<"15- Delete Staff Record\n";
    cout<<"16- Salary of Staff\n\n";
    cout<<"====================================================================\n\n";
	cout<<"17- About our Hotel\n";
	cout<<"18- Exit\n\n";
	cout<<"Enter your choice(1-18):";
	cin>>choice;
	switch(choice)
	{
		case 1:
		h.add();
		break;
		case 2:
		h.search();
		break;
		case 3:
		h.display();
		break;
		case 4:
		h.modify();
		break;
		case 5:
		h.del();
		break;
		case 6:
		h.rservice();
		break;
		case 7:
		h.fservice();
		break;
		case 8:
		h.tbill();
		break;
		case 9:
		h.other();
		break;
		case 10:
		h.totalbill();
		break;
		case 11:
		h.adds();
		break;
		case 12:
		h.searchs();
		break;
		case 13:
		h.sdisplay();
		break;
		case 14:
		h.smodify();
		break;
		case 15:
		h.sdel();
		break;
		case 16:
		h.salary();
		break;
		case 17:
		h.about();
		break;
		case 18:
		system("cls");
		cout<<"\nThank U for using our Program!!!";
		exit(0);
		
	}
	cout<<"\nDo you want to continue again(Press Y/N):";
	fflush(stdin);
	cin>>ch;
	fflush(stdin);
}while(ch=='y'||ch=='Y');
}
}
