#include <iostream>
#include <vector>
using namespace std;

int main() {
    string parameter;
    int parameter1;
    float ms, kmh, kgm, nm, kw, hp;
    float num;

    vector<float> ekmn; // km/h
    vector<float> ems;  // m/s
    vector<float> enm;  // Nm
    vector<float> ekgm; // kg.m
    vector<float> ekw;  // kW
    vector<float> ehp;  // HP

    while (true) {  // loop to continuously input data
        cout << "\nEnter your parameter for conversion ('speed', 'torque', 'power') or 'exit' to quit: ";
        cin >> parameter;

        if (parameter == "exit") break;  // stop the loop

        if (parameter == "speed") {
            cout << "\nEnter conversion process (01, 02): \n01. km/h to m/s\n02. m/s to km/h\nYour input: ";
            cin >> parameter1;

            if (parameter1 == 1) {
                cout << "Enter km/h: ";
                cin >> num;
                ms = num / 3.6;
                cout << "m/s: " << ms << "\n";
                ems.push_back(ms);
                ekmn.push_back(num);  // store original km/h
            } else if (parameter1 == 2) {
                cout << "Enter m/s: ";
                cin >> num;
                kmh = num * 3.6;
                cout << "km/h: " << kmh << "\n";
                ems.push_back(num);  // store original m/s
                ekmn.push_back(kmh);
            } else {
                cout << "Invalid choice!\n";
            }

        } else if (parameter == "torque") {
            cout << "\nEnter conversion process (01, 02): \n01. Nm to kg.m\n02. kg.m to Nm\nYour input: ";
            cin >> parameter1;

            if (parameter1 == 1) {
                cout << "Enter Nm: ";
                cin >> num;
                kgm = num / 9.81;
                cout << "kg.m: " << kgm << "\n";
                enm.push_back(num);   // original Nm
                ekgm.push_back(kgm);
            } else if (parameter1 == 2) {
                cout << "Enter kg.m: ";
                cin >> num;
                nm = num * 9.81;
                cout << "Nm: " << nm << "\n";
                ekgm.push_back(num);  // original kg.m
                enm.push_back(nm);
            } else {
                cout << "Invalid choice!\n";
            }

        } else if (parameter == "power") {
            cout << "\nEnter conversion process (01, 02): \n01. kW to HP\n02. HP to kW\nYour input: ";
            cin >> parameter1;

            if (parameter1 == 1) {
                cout << "Enter kW: ";
                cin >> num;
                hp = num / 0.7457;
                cout << "HP: " << hp << "\n";
                ekw.push_back(num);  // original kW
                ehp.push_back(hp);
            } else if (parameter1 == 2) {
                cout << "Enter HP: ";
                cin >> num;
                kw = num * 0.7457;
                cout << "kW: " << kw << "\n";
                ehp.push_back(num);  // original HP
                ekw.push_back(kw);
            } else {
                cout << "Invalid choice!\n";
            }

        } else {
            cout << "Invalid parameter!\n";
        }

        // Optional: show current vectors
        cout << "\n--- Current History ---\n";
        cout << "Speed (km/h): ";
        for (auto x : ekmn) cout << x << " ";
        cout << "\nSpeed (m/s): ";
        for (auto x : ems) cout << x << " ";

        cout << "\nTorque (Nm): ";
        for (auto x : enm) cout << x << " ";
        cout << "\nTorque (kg.m): ";
        for (auto x : ekgm) cout << x << " ";

        cout << "\nPower (kW): ";
        for (auto x : ekw) cout << x << " ";
        cout << "\nPower (HP): ";
        for (auto x : ehp) cout << x << " ";
        cout << "\n----------------------\n";
    }

    cout << "\nProgram ended.\n";
}

