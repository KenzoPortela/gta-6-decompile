#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140308f50.h"
#include "unsorted/144da62a0.h"

void sub_140308f50(void *a1, void *a2)
{
    if (a1 != NULL) {
        sub_140308f60(a1, a2); return;
    }
    return;
}

void *sub_140308f60(void *a1, void *a2)
{
    sub_144da62a0(a2, a1 + 88);
    return a1;
}
