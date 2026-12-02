#include <iostream>
#include <string>
using namespace std;

class Racunalo {
public:
    string oznaka;
    int ramGB=0;
    string proizvodacProcesora;
    int brojJezgri;
    double radniTakt;
    int trajnaMemorijaGB;
    bool laptop;
    int videoMemorija;
    string serijaGraficke;
    string operacijskiSustav;
    double cijena;
};

class Ja {
    public:
        string imePrezime;
        string smjer;
        string hobi;
        int dob;
        double prosjekProgramiranje;
};
int main()
{
    Ja ViktorDimic;

    ViktorDimic.imePrezime="Viktor Dimic";
    ViktorDimic.smjer="Tehnicar za racunarstvo";
    ViktorDimic.hobi="Sviranje gitare";
    ViktorDimic.dob=15;
    ViktorDimic.prosjekProgramiranje=3.75;

    cout<<" Ime i prezime: "<<ViktorDimic.imePrezime<<endl;
    cout<<" Smjer: "<<ViktorDimic.smjer<<endl;
    cout<<" Hobi: "<<ViktorDimic.hobi<<endl;
    cout<<" Koliko je godina na planeti Zemlji: "<<ViktorDimic.dob<<endl;
    cout<<" Prosjek iz programiranja: "<<ViktorDimic.prosjekProgramiranje<<endl;


    Racunalo racunalo1;

    racunalo1.oznaka="PC-01";
    racunalo1.ramGB=16;
    racunalo1.proizvodacProcesora="Intel";
    racunalo1.brojJezgri=4;
    racunalo1.radniTakt=3.60;
    racunalo1.trajnaMemorijaGB=224;
    racunalo1.laptop=false;
    racunalo1.videoMemorija=2;
    racunalo1.serijaGraficke="NVIDIA GeForce GT 710 (2 GB)";
    racunalo1.operacijskiSustav="Windows 10 Enterprise";
    racunalo1.cijena=130;

    cout<<racunalo1.oznaka<<endl;
    cout<<racunalo1.ramGB<<" GB RAM-a "<<endl;
    cout<<" Proizvodac procesora: "<<racunalo1.proizvodacProcesora<<endl;
    cout<<" Broj jezgri: "<<racunalo1.brojJezgri<<endl;
    cout<<" Radni takt racunala: "<<racunalo1.radniTakt<<" GHz "<<endl;
    cout<<" Trajna memorija: "<<racunalo1.trajnaMemorijaGB<<" GB "<<endl;
    cout<<" Je li laptop: "<<racunalo1.laptop<<endl;
    cout<<" Video memorija: "<<racunalo1.videoMemorija<<" GB "<<endl;
    cout<<" Serija graficke kartice: "<<racunalo1.serijaGraficke<<endl;
    cout<<" Operacijski sustav: "<<racunalo1.operacijskiSustav<<endl;
    cout<<" Cijena raèunala: "<<racunalo1.cijena<<" EUR "<<endl;
/*
    Racunalo racunalo2;

    racunalo2.oznaka="PC-02";
    racunalo2.ramGB=32;
    racunalo2.laptop=true;
    racunalo2.brojJezgri=8;

    cout<<racunalo2.oznaka<<endl;
    cout<<racunalo2.ramGB<<" GB RAM-a "<<endl;
    cout<<" Broj jezgri: "<<racunalo2.brojJezgri<<endl;
    cout<<" Je li laptop: "<<racunalo2.laptop<<endl;
    */
    return 0;
}
