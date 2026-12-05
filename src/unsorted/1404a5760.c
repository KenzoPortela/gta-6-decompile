#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404a5760.h"

void *sub_1404a5760(void *a1, uint16_t a2)
{
    if (a2 == 0) {
        return NULL;
    }
    return *(ptr_u *)(a1 + ((uint64_t)a2 << 3) - 8);
}
