#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f25d0.h"

void sub_1400f25d0(uint64_t a1, uint64_t a2, void *a3)
{
    *(uint64_u *)(a2 + a1) = a3 != NULL ? (uint64_t)a3 - a2 - a1 : 1;
    return;
}
