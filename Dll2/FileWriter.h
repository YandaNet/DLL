#pragma once

#ifdef FILEWRITER_EXPORTS  
#define FileWtriterAPI __declspec(dllexport)
#else
#define FileWtriterAPI __declspec(dllimport)
#endif

extern "C" FileWtriterAPI void saveToFile(
    const char* name,
    const char* surname,
    int age
);