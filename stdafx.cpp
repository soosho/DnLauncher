// stdafx.cpp : source file that includes just the standard includes
// DnLauncher.pch will be the pre-compiled header
// stdafx.obj will contain the pre-compiled type information

#include "stdafx.h"

#if _MSC_VER >= 1900
extern "C" {
    FILE * __cdecl __acrt_iob_func(unsigned index);
    
    // Defining __iob_func here because legacy static libraries like JpegD and pngD were built using older CRT toolsets that directly accessed standard stream array buffers via offset pointer arithmetic from __iob_func. We reconstruct the array pointing to UCRT streams to prevent unresolved symbol link errors in v143.
    FILE * __cdecl __iob_func(void)
    {
        static FILE iobs[3];
        iobs[0] = *__acrt_iob_func(0);
        iobs[1] = *__acrt_iob_func(1);
        iobs[2] = *__acrt_iob_func(2);
        return iobs;
    }
}
#endif
