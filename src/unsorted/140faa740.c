#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140faa740.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/1402e5390.h"
#include "unsorted/141113940.h"
#include "unsorted/142c142c0.h"
#include "unsorted/142c14400.h"

void sub_140faa740(struct s_140faa740_0 *a1, float a2, uint8_t a3)
{
    uint32_t v1, v3;
    struct s_140faa740_32 *v2;
    uint8_t local_54[9];
    uint8_t local_48[32];

    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        sub_1411148e0(a1->f0x9c_32);
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    *(uint32_u *)local_54 = v1;
    *(ptr_u *)local_48 = local_54;
    *(ptr_u *)&local_48[8] = (void *)sub_142c142c0;
    *(float_u *)&local_54[4] = a2;
    *(ptr_u *)&local_48[16] = (void *)sub_142c14400;
    *(uint8_t *)&local_54[8] = a3;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_48);
    return;
}
