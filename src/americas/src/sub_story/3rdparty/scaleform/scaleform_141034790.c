#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141034790.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"

void sub_141034790(struct s_1410347d0_1 *a1, uint64_t a2)
{
    uint8_t local_30[32];

    *(uint32_u *)local_30 = (uint32_t)sub_141034870(a1);
    *(ptr_u *)&local_30[8] = local_30;
    *(uint32_u *)&local_30[16] = 0;
    *(uint64_u *)&local_30[24] = a2;
    sub_1410347d0(local_30, a1);
    return;
}

void sub_1410347d0(struct s_1410347d0_0 *a1, struct s_1410347d0_1 *a2)
{
    uint32_t v1, v2, v3, v6;
    uint64_t v4, v5, v7, v8;
    struct s_1410347d0_1 *v9, *v10;

    v1 = a2->f0x10_32;
    v2 = a1->f0x0_32;
    if (v1 >> 2 == v2) {
        return;
    }
    a2->f0x10_32 = (v1 & 3) + ((uint64_t)v2 << 2);
    v3 = a2->f0x20_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            v5 = *(uint64_u *)(a2->f0x38_64 + (v4 << 3));
            if (v5 != 0) {
                sub_1410347d0(a1->f0x8_64, v5);
            }
            v4 = v4 + 1;
            if (v3 == v4) break;
        }
    }
    v6 = a2->f0x1c_32;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = *(uint64_u *)(a2->f0x30_64 + (v7 << 3));
            if (v8 != 0) {
                sub_1410347d0(a1->f0x8_64, v8);
            }
            v7 = v7 + 1;
        } while (v6 != v7);
    }
    v9 = (struct s_1410347d0_1 *)a1->f0x18_64;
    v10 = (struct s_1410347d0_1 *)v9->f0x68_64;
    a2->f0x68_64 = (uint64_t)v10;
    a2->f0x60_64 = (uint64_t)v9;
    v10->f0x60_64 = (uint64_t)a2;
    v9->f0x68_64 = (uint64_t)a2;
    return;
}

int32_t sub_141034870(struct s_141034870_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5;
    uint32_t local_18;
    uint64_t local_10;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4648;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 == 0x3fffffff), 0)) {
        local_18 = 0;
        local_10 = (uint64_t)&local_18;
        v3 = a1->f0x10_32;
        if (v3 >= 4) {
            a1->f0x10_32 = v3 & 3;
            sub_1445e7b40(&local_10, a1);
        }
        v4 = 0x3fffffff;
    } else {
        v4 = v2;
    }
    v5 = v4 + 1;
    *(uint32_u *)v1 = v5;
    return v5;
}
