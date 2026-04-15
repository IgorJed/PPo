
#include <iostream> 
using namespace std;

const int N=10;

class Osoba{
private:
    int indeks;
    string imie;
    string nazwisko;
public:
    int setImie(string val){
        if(val.length()<2){
            for(int i=0;i<val.length();i++){
                if(toupper(val[i])>'Z' || toupper(val[i])<'A')
                    return -1;
            }
        }
        imie=val;
        return 0;
    }
    string getImie(){
        return imie;
    }
    int setNazwisko(string val){
        if(val.length()<2){
            for(int i=0;i<val.length();i++){
                if(toupper(val[i])>'Z' || toupper(val[i])<'A')
                    return -1;
            }
        }
        nazwisko=val;
        return 0;
    }
    string getNazwisko(){
        return nazwisko;
    }

    int setIndeks(int val){
        if(val>1000000 || val<100000){
            return -1;
        }
        indeks=val;
        return 0;
    }

    int getIndeks(){
        return indeks;
    }
};

void dodajOsobe(Osoba *osobyTab, Osoba osobaPom)
{
    for(int i=0;i<N;i++){
        if(osobyTab[i].getNazwisko() == ""){
            osobyTab[i].setImie(osobaPom.getImie());
            osobyTab[i].setIndeks(osobaPom.getIndeks());
            osobyTab[i].setNazwisko(osobaPom.getNazwisko());
            break;
        }
    }
}

void ustawObecnosc(Osoba *osobyTab, bool *tabObecnosc, Osoba osobaPom, bool obecnosc)
{
    for(int i=0;i<N;i++){
        if(osobyTab[i].getNazwisko() == osobaPom.getNazwisko()){
            if(osobyTab[i].getImie() == osobaPom.getImie()){
                tabObecnosc[i]=obecnosc;
                break;
            } 
        }
    }
}

void drukuj(Osoba *osobyTab, bool *tabObecnosc)
{
    cout<<"\nTablica obecnosci"<<endl;
    cout<<"[Nr][Indeks][Imie][Nazwisko]"<<endl;
    for(int i=0;i<N;i++){
        if(osobyTab[i].getNazwisko() != ""){
            cout<<i+1<<" "
                <<osobyTab[i].getIndeks()<<" "
                <<osobyTab[i].getImie()<<" "
                <<osobyTab[i].getNazwisko()<<" ";
            if(tabObecnosc[i])
                cout<<"obecny"<<endl;
            else
                cout<<"nieobecny"<<endl;
        }
    }
}

void edytujOsobe(Osoba *osobyTab, Osoba osobaPom, Osoba osobaEdycja)
{
    for(int i=0;i<N;i++){
        if(osobyTab[i].getNazwisko() == osobaPom.getNazwisko()){
            if(osobyTab[i].getImie() == osobaPom.getImie()){
                osobyTab[i].setNazwisko(osobaEdycja.getNazwisko());
                osobyTab[i].setImie(osobaEdycja.getImie());
                osobyTab[i].setIndeks(osobaEdycja.getIndeks());
                break;
            }    
        } 
    }
}

void usunOsobe(Osoba *osobyTab,bool *tabObecnosc,Osoba osobaPom)
{
    for(int i=0;i<N;i++){
        if(osobyTab[i].getNazwisko()==osobaPom.getNazwisko() &&
           osobyTab[i].getImie()==osobaPom.getImie()){

            int j;
            for(j=i; j<N-1; j++){
                if(osobyTab[j+1].getNazwisko()=="") break;

                osobyTab[j].setNazwisko(osobyTab[j+1].getNazwisko());
                osobyTab[j].setImie(osobyTab[j+1].getImie());
                osobyTab[j].setIndeks(osobyTab[j+1].getIndeks());
                tabObecnosc[j]=tabObecnosc[j+1];
            }

            osobyTab[j].setNazwisko("");
            osobyTab[j].setImie("");
            osobyTab[j].setIndeks(0);
            tabObecnosc[j]=false;

            break;
        }
    }
}

int main()
{
    int pom,p=1;
    Osoba osobyTab[N],osobaPom,osobaEdycja;
    bool tabObecnosc[N]={0},obecnosc;

    do{
        cout<<"\nCo chcesz zrobic?";
        cout<<"\n1 - dodaj osobe";
        cout<<"\n2 - ustaw obecnosc";
        cout<<"\n3 - wydrukuj";
        cout<<"\n4 - edytuj dane osoby";
        cout<<"\n5 - usun osobe";
        cout<<"\n6 - zakoncz"<<endl;

        cin>>pom;

        switch(pom){
            case 1:
                {
                    string im, naz;
                    int ind;
                    cout<<"\npodaj imie: "; cin>>im;
                    cout<<"\npodaj nazwisko: "; cin>>naz;
                    cout<<"\npodaj indeks: "; cin>>ind;

                    osobaPom.setImie(im);
                    osobaPom.setNazwisko(naz);
                    osobaPom.setIndeks(ind);

                    dodajOsobe(osobyTab,osobaPom);
                }
                break;

            case 2:
                {
                    string im, naz;
                    cout<<"\nPodaj nazwisko: ";
                    cin>>naz;
                    cout<<"\nPodaj imie: ";
                    cin>>im;

                    osobaPom.setNazwisko(naz);
                    osobaPom.setImie(im);

                    cout<<"\npodaj obecnosc(1-obecny, 0-nieobecny): ";
                    cin>> obecnosc;

                    ustawObecnosc(osobyTab,tabObecnosc,osobaPom,obecnosc);
                }
                break;

            case 3:
                drukuj(osobyTab,tabObecnosc);
                break;

            case 4:
                {
                    string im, naz;
                    cout<<"\nPodaj nazwisko osoby do edycji: ";
                    cin>>naz;
                    cout<<"\nPodaj imie osoby do edycji: ";
                    cin>>im;

                    osobaPom.setNazwisko(naz);
                    osobaPom.setImie(im);

                    cout<<"\n\nPodaj dane do zmiany: ";

                    cout<<"\nnazwisko :";
                    cin>>naz;
                    cout<<"\nimie: ";
                    cin>>im;
                    cout<<"\nindeks: ";
                    int ind;
                    cin>>ind;

                    osobaEdycja.setNazwisko(naz);
                    osobaEdycja.setImie(im);
                    osobaEdycja.setIndeks(ind);

                    edytujOsobe(osobyTab,osobaPom,osobaEdycja);
                }
                break;

            case 5:
                {
                    string im, naz;
                    cout<<"\nPodaj nazwisko osoby do usuniecia: ";
                    cin>>naz;
                    cout<<"\nPodaj imie osoby do usuniecia: ";
                    cin>>im;

                    osobaPom.setNazwisko(naz);
                    osobaPom.setImie(im);

                    usunOsobe(osobyTab,tabObecnosc,osobaPom);
                }
                break;

            case 6:
                p=0;
                break;

            default:
                cout<<"\nPodano nieodpowiednia opcje!"<<endl;
        }

    }while(p);

    return 0;
}