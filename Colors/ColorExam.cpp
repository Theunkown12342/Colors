#include <iostream>
#include <vector>
#include "Pixel.h"
#include "PicReader.h"

using namespace std;

int main() {
    
    vector<Pixel> pixels = PicReader::readPic("pixels.txt");

   
    for (const Pixel& p : pixels) {
        cout << p;
    }
    cout << endl;

    return 0;
}

