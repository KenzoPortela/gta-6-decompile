#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14078d0c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000a690.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140294b60.h"
#include "unsorted/14078d250.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450e1d70.h"
#include "unsorted/1456d6ed0.h"

void sub_14078d0c0(struct s_14078d0c0_0 *a1, uint64_t a2)
{
    void *v1, *v5;
    struct s_14078d0c0_32 *v2;
    struct s_14078d0c0_33 *v3;
    uint32_t v4;
    uint64_t v6;
    uint8_t local_48[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_14078d0c0_32 *)sub_144dd7510(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 71)(v2, local_48);
    *(uint128_t *)((void *)a1 + 2240) = *(uint128_t *)local_48;
    *(uint128_t *)((void *)a1 + 2256) = *(uint128_t *)&local_48[16];
    if (a1->f0x910_32 != -1) {
        if (!((a2 >> 34) & 1)) {
            return;
        }
        a1->f0x918_64 = a1->f0x918_64 | 0x400000000;
    } else {
        a1->f0x918_64 = a2 | 0x200;
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = (uint32_t)(((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        a1->f0x928_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v5 = (void *)sub_144eb3780(v2->f0x9c_32);
        if (v5 == NULL) {
            v6 = 0xffffffff;
        } else {
            v6 = sub_1450e1d70(v5, v1);
        }
        a1->f0x924_32 = v6;
        a1->f0x970_32 = 0;
        *(uint64_u *)((void *)a1 + 2352) = 0x3f800000;
        *(uint64_u *)((void *)a1 + 2360) = 0;
        *(uint64_u *)((void *)a1 + 2368) = 0x3f80000000000000;
        *(uint64_u *)((void *)a1 + 2376) = 0;
        *(uint64_u *)((void *)a1 + 2384) = 0;
        *(uint64_u *)((void *)a1 + 2392) = 0x3f800000;
        *(uint128_t *)((void *)a1 + 2400) = 0;
        sub_14078d420(a1, 0);
        if ((uint8_t)sub_14078d430(a1->f0x918_64) != 0) {
            sub_1456d6ed0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1680), a1);
            return;
        }
    }
    sub_14078d250(a1);
    return;
}
