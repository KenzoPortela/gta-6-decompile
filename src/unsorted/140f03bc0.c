#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f03bc0.h"
#include "unsorted/140038160.h"

void sub_140f03bc0(void *a1, void *a2)
{
    if (a1 != NULL) {
        sub_140f03bd0(a1, a2); return;
    }
    return;
}

void *sub_140f03bd0(void *a1, void *a2)
{
    sub_140038160(a2, a1 + 64);
    return a1;
}
