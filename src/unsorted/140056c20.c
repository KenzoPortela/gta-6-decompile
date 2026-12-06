#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140056c20.h"
#include "unsorted/140001000.h"
#include "unsorted/144e7f410.h"

uint64_t sub_140056c20(struct s_140056c20_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint8_t local_8[8];

    v1 = (void *)a1->f0x8_64;
    *(uint32_u *)local_8 = a2;
    *(uint32_u *)&local_8[4] = a3;
    return sub_144e89080(v1, local_8, 2, 0);
}
