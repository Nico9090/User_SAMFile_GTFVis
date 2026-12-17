#include <Rcpp.h>
#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

using namespace Rcpp;

// [[Rcpp::export]]
std::string readGTF() {
  std::ifstream file("chromosome1_Mus_musculus.GRCm39.113.gtf");
  
  std::string line;
  std::string result;
  
  while (std::getline(file, line)) {
    
    std::istringstream ss(line);
    
    std::string chromosome;
    std::string source;
    std::string feature;
    
    ss >> chromosome >> source >> feature;
    
    if (feature == "gene") {
      result += line + "\n";
      //separate field by delimiter so that it shows up like a table for the user. like with read_tsv 
    }
  }
  
  return result;
}

/*** R
readGTF()
*/
