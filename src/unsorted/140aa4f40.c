#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140aa4f40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140203d10.h"
#include "unsorted/140aa4f70.h"

uint64_t sub_140aa4f40(uint64_t a1, struct s_140aa4f40_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint8_t local_10[12];

    v1 = a2->f0x8_32;
    v2 = *(ptr_u *)&g_14a922f98;
    *(uint32_u *)&local_10[8] = v1;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return ((uint64_t (*)(FD_ANYARGS))sub_140aa4f70)(v2 + 8, local_10, (uint8_t)v1);
}
