#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410a40d0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140070440.h"
#include "unsorted/1401f73c0.h"
#include "unsorted/1405ec360.h"
#include "unsorted/144e7c540.h"

int32_t sub_1410a40d0(struct s_1410a40d0_0 *a1)
{
    uint32_t v1;

    sub_1410a4110(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 464), a1);
    v1 = *(uint32_u *)&g_14abbef44;
    a1->f0x190_32 = v1;
    return v1;
}

void sub_1410a4110(struct s_1410a4110_0 *a1, void *a2)
{
    struct s_1410a4110_32 *v1;
    uint32_t v2, v3;

    if (a1->f0x197_8 == 1) {
        v1 = *(ptr_u *)&g_1499aade8;
        v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
        v3 = (v2 >> 5) & 0x7ff;
        if (__builtin_expect(!!(!((*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)v3 << 2)) >> (v2 & 0x1f)) & 1)), 1)) {
            sub_144e7c6d0(a1, (uint16_t)v2, v3); return;
        }
    }
    return;
}
