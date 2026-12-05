#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406396e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1423c3de0.h"
#include "unsorted/144eea0b0.h"
#include "unsorted/1451c9340.h"
#include "unsorted/1455aaa90.h"

void *sub_1406396e0(struct s_140639710_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_1451c9340_0 *v1;

    sub_140639710(a1, a2, __noarg, a4);
    v1 = (struct s_1451c9340_0 *)sub_144eea0b0(a1);
    sub_1451c9340(v1, *(uint32_u *)a2, 0);
    return a2;
}

void *sub_140639710(struct s_140639710_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4;
    bool v3;
    void *v5, *v6;
    uint32_t v7;

    v1 = a1->f0x58_64;
    for (;;) {
        if ((uint32_t)v1 == -2) break;
        v2 = a1->f0x58_64;
        v3 = v1 == v2;
        a1->f0x58_64 = v3 ? *(uint32_u *)(a1->f0x38_64 + a1->f0x40_32 * (uint32_t)v1) | (v1 & 0xffffffff00000000) : v2;
        if (v1 == v2) {
            a1->f0x48_32 = a1->f0x48_32 + 1;
            v4 = a1->f0x60_64 + ((uint32_t)v1 >> 3);
            *(uint8_t *)v4 = *(uint8_t *)v4 | (uint8_t)((uint32_t)1 << ((uint8_t)v1 & 7));
            v5 = (void *)a1->f0x38_64;
            if (v5 == NULL) break;
            v6 = v5 + a1->f0x40_32 * (uint32_t)v1;
            if (a1->f0x50_64 != 0) {
                sub_14004c030((void *)a1 + 56, v6);
            }
            *(uint64_u *)v6 = 0;
            v7 = (uint32_t)(((uint64_t)v6 - a1->f0x38_64) / a1->f0x40_32) & 0x3fffff;
            *(uint32_u *)a2 = ((a1->f0xc_32 & 0x3f) << 22) | v7;
            sub_1455aaa90((void *)a1 + 128, a4, v7 != 0x3fffff ? v7 : 0xffffffff);
            return a2;
        }
        v1 = v3 ? v1 : v2;
    }
    __trap("bp");
}
