#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409e87f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/140007210.h"
#include "unsorted/1400607c0.h"
#include "unsorted/140217050.h"
#include "unsorted/1403db950.h"
#include "unsorted/1410f1f60.h"
#include "unsorted/141897770.h"
#include "unsorted/143684530.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f68bd0.h"
#include "unsorted/145069e80.h"

void sub_1409e87f0(struct s_1409e8820_0 *a1)
{
    sub_1409e8820(a1);
    sub_1409e89b0(a1);
    sub_1409e8890(a1); return;
}

void sub_1409e8820(struct s_1409e8820_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6;

    v1 = a1->f0x650_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (uint64_t)v1 << 3;
    v4 = v1;
    for (;;) {
        if (__builtin_expect(!!(*(uint32_u *)((void *)a1 + v3 + 1616) < v2), 0)) {
            v4 = (uint32_t)v4 - 1;
            v5 = (uint64_t)a1 + 1612 + v3;
            v6 = (uint64_t)a1 + 1620 + (v4 << 3);
            if (__builtin_expect(!!(v6 != v5), 0)) {
                *(uint64_u *)v5 = *(uint64_u *)v6;
                v4 = a1->f0x650_32 - 1;
            }
            a1->f0x650_32 = v4;
        }
        if (v3 == 8) break;
        v3 = v3 - 8;
    }
    return;
}

void sub_1409e8890(struct s_1409e8890_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint128_t local_28;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        sub_1409e8920(a1); return;
    }
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        sub_1409e8920(a1); return;
    }
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 19) & 2) != 0 || (*(uint8_t *)(v3 + 159) & 2) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_145069e80(v2) != 0) {
        return;
    }
    local_28 = *(uint128_t *)(v1 + 112);
    if ((uint8_t)sub_144f68bd0(&local_28, v2, 9) != 0) {
        return;
    }
    sub_1409e8920(a1); return;
}

void sub_1409e8920(struct s_1409e8920_0 *a1)
{
    void *v1;

    sub_1409e8950(a1);
    v1 = (void *)a1->f0x10cb0_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1); return;
}

void sub_1409e8950(struct s_1409e8950_0 *a1)
{
    struct s_1410f1f60_0 *v1;
    uint8_t local_28[32];

    if (a1->f0x10cb0_64 == 0) {
        v1 = (struct s_1410f1f60_0 *)sub_1436847d0(*(uint64_u *)&g_14a952388, 0x3949f470);
        a1->f0x10cb0_64 = (uint64_t)v1;
        if (v1 != NULL) {
            *(uint128_u *)&local_28[16] = 0;
            *(uint32_u *)local_28 = 0x3949f470;
            *(uint64_u *)&local_28[8] = a1->f0x8_64 & 0xfffffffffffffff0;
            sub_1410f1f60(v1, local_28);
        }
    }
    return;
}

void sub_1409e89b0(struct s_1409e89b0_0 *a1)
{
    uint32_t v1, v4, v8, v9, v12, v16;
    uint64_t v2, v5, v10, v13;
    void *v3, *v6, *v11, *v14;
    struct s_1409e89b0_32 *v7;
    struct s_1409e89b0_33 *v15;

    v1 = a1->f0xfbdc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            v3 = (void *)a1 + v2;
            sub_1409e8b40(a1, *(uint32_u *)(v3 + 0xfbe0), *(uint32_u *)(v3 + 0xfbe4));
            v2 = v2 + 8;
            if ((uint64_t)v1 << 3 == v2) break;
        }
    }
    v4 = a1->f0xfbbc_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = 0;
        for (;;) {
            v6 = (void *)a1 + v5;
            sub_1409e8b40(a1, *(uint32_u *)(v6 + 0xfbc0), *(uint32_u *)(v6 + 0xfbc4));
            v5 = v5 + 8;
            if ((uint64_t)v4 << 3 == v5) break;
        }
    }
    if ((a1->f0xfaf8_8 & 0x10) != 0) {
        v7 = (struct s_1409e89b0_32 *)a1->f0xfed8_64;
        if (v7 != NULL) {
            sub_1409e8b40(a1, v7->f0x94_32, a1->f0xfb70_32);
        }
    }
    v8 = a1->f0xfb74_32;
    if (v8 != 0) {
        a1->f0xf40_32 = v8;
    }
    v9 = a1->f0x102ac_32;
    if (v9 != 0) {
        v10 = 0;
        for (;;) {
            v11 = (void *)a1 + v10;
            sub_1409e8b40(a1, *(uint32_u *)(v11 + 0x102b0), *(uint32_u *)(v11 + 0x102b4));
            v10 = v10 + 8;
            if ((uint64_t)v9 << 3 == v10) break;
        }
    }
    v12 = a1->f0x1028c_32;
    if (v12 != 0) {
        v13 = 0;
        for (;;) {
            v14 = (void *)a1 + v13;
            sub_1409e8b40(a1, *(uint32_u *)(v14 + 0x10290), *(uint32_u *)(v14 + 0x10294));
            v13 = v13 + 8;
            if ((uint64_t)v12 << 3 == v13) break;
        }
    }
    if ((a1->f0x101c8_8 & 0x10) != 0) {
        v15 = (struct s_1409e89b0_33 *)a1->f0x105a8_64;
        if (v15 != NULL) {
            sub_1409e8b40(a1, v15->f0x94_32, a1->f0x10240_32);
        }
    }
    v16 = a1->f0x10244_32;
    if (v16 != 0) {
        a1->f0xf40_32 = v16;
    }
    return;
}

uint64_t sub_1409e8b40(struct s_1409e8b40_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1409e8b40_32 *v2;
    uint64_t v3, v4, v5;
    void *v6;

    v1 = a1->f0x650_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)a1 + 1620;
        v3 = (uint64_t)v1 << 3;
        do {
            if (v2->f0x0_32 == a2) {
                return ((uint64_t (*)(FD_ANYARGS))sub_14189b230)(v2, a2, a3);
            }
            v2 = (void *)v2 + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    if (v1 != a1->f0x64c_32) {
        v4 = v1;
        v5 = v1;
    } else {
        v4 = v1 - 1;
        if (v1 == 1) {
            v4 = 0;
            v5 = 0;
        } else {
            a1->f0x654_64 = *(uint64_u *)((void *)a1 + 1620 + (v4 << 3));
            v5 = v4;
        }
    }
    a1->f0x650_32 = (uint32_t)v4 + 1;
    v6 = (void *)a1 + (v5 << 3);
    *(uint32_u *)(v6 + 1620) = a2;
    *(uint32_u *)(v6 + 1624) = a3;
    return   v5;
}
