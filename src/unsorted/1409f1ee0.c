#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409f1ee0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007340.h"
#include "unsorted/140019da0.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140095400.h"
#include "unsorted/140518a00.h"
#include "unsorted/1405902f0.h"
#include "unsorted/1409f21f0.h"
#include "unsorted/140d1ab40.h"
#include "unsorted/14236d550.h"
#include "unsorted/144f68b80.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1452fb8a0.h"
#include "unsorted/1454387e0.h"
#include "unsorted/1457efeb0.h"

void sub_1409f1ee0(void)
{
    struct s_1409f1f30_1 *v1;
    struct s_1409f2130_1 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1409f2130_1 *)sub_1450718b0(v1, 1);
        if (v2 != NULL) {
            sub_1409f1ff0(v2, v1);
            sub_1409f1f30(v2, v1); return;
        }
    }
    return;
}

void sub_1409f1f30(struct s_1409f21f0_1 *a1, struct s_1409f1f30_1 *a2)
{
    struct s_1409f1f30_32 *v1;
    struct s_1409f1f30_33 *v2;
    void *v3, *v5, *v9, *v10;
    struct s_1409f1f30_34 *v4;
    uint64_t v6;
    uint8_t v7, v8;
    uint8_t local_40[16];
    uint8_t local_30[16];

    sub_1409f21f0(local_30, a1, 0xaf56198b);
    sub_1409f21f0(local_40, a1, 0xed408d3c);
    v1 = *(ptr_u *)&local_30[8];
    v2 = *(ptr_u *)&local_40[8];
    if (v1 == NULL) {
        if (v2 == NULL) {
            return;
        }
        v3 = *(ptr_u *)local_40;
    } else {
        if (v2 == NULL) {
            v3 = *(ptr_u *)local_30;
            *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
            return;
        }
        v4 = (struct s_1409f1f30_34 *)a2->f0x20_64;
        if (v4 == NULL) {
            v5 = *(ptr_u *)local_40;
            *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
        } else {
            v6 = v4->f0x60_64;
            if (v6 == 0x6b13b6b43f959856) {
                v7 = 0;
                v8 = 1;
            } else {
                if (v6 != 0xfbf1dae41545b75d) {
                    v9 = *(ptr_u *)local_40;
                    *(uint32_u *)v9 = *(uint32_u *)v9 - 1;
                    v3 = *(ptr_u *)local_30;
                    *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
                    return;
                }
                v7 = 1;
                v8 = 0;
            }
            v1->f0x18_8 = v7;
            v2->f0x18_8 = v8;
            v10 = *(ptr_u *)local_40;
            *(uint32_u *)v10 = *(uint32_u *)v10 - 1;
        }
        v3 = *(ptr_u *)local_30;
    }
    *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
    return;
}

void sub_1409f1ff0(struct s_1409f2130_1 *a1, struct s_1409f1ff0_1 *a2)
{
    struct s_1409f1ff0_32 *v1;
    struct s_1409f1ff0_33 *v2;
    void *v3, *v8;
    uint32_t v4;
    struct s_1409f1ff0_34 *v5;
    int32_t v6;
    struct s_1409f2100_0 *v7;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[16];
    uint8_t local_40[16];

    sub_1409f21f0(local_40, a1, 0xca898b4f);
    v1 = *(ptr_u *)&local_40[8];
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1409f1ff0_33 *)sub_144f68b80(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = *(ptr_u *)local_40;
        *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
        return;
    }
    sub_140019da0(v2->f0xcc00_32, &local_54);
    v4 = *(uint32_u *)sub_140081740(v2, local_54);
    v5 = (struct s_1409f1ff0_34 *)sub_1452fb8a0(v4, 0);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (v5->f0xacc0_f32 > 0.0f) {
            sub_14236d550(&local_58, a2);
            sub_1457eff40(v1, local_58);
            v1->f0x18_8 = 1;
            v3 = *(ptr_u *)local_40;
            *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
            return;
        }
    }
    v1->f0x18_8 = 0;
    if ((uint8_t)sub_1454387e0(v2) != 0) {
        v6 = v2->f0x5f2c_32;
    } else {
        v6 = 0;
    }
    sub_1409f2130(local_50, a1);
    v7 = *(ptr_u *)&local_50[8];
    if (v7 == NULL) {
        v3 = *(ptr_u *)local_40;
        *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
        return;
    }
    if (__builtin_expect(!!(v6 > 0), 0)) {
        sub_1409f2110(v7, (uint32_t)(v6 - 1));
    } else {
        sub_1409f2100(v7);
    }
    v8 = *(ptr_u *)local_50;
    *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
    v3 = *(ptr_u *)local_40;
    *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
    return;
}

void sub_1409f2100(struct s_1409f2100_0 *a1)
{
    a1->f0x24_32 = 0xffffffff;
    return;
}

void sub_1409f2110(struct s_1409f2110_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(*(uint32_u *)(a1->f0x8_64 + 40) <= (uint32_t)a2), 0)) {
        a2 = 0xffffffff;
    }
    a1->f0x24_32 = a2;
    return;
}

uint64_t sub_1409f2130(struct s_1409f2130_0 *a1, struct s_1409f2130_1 *a2)
{
    void *v1, *v4, *v6;
    uint64_t v2;
    uint8_t v3;
    uint16_t v5;
    uint8_t local_38[3];
    uint8_t local_34[4];
    uint8_t local_30[16];

    v1 = (void *)a2 + 704;
    v2 = sub_140d1b0b0(v1, local_38, 0x310d731b);
    v3 = *(uint8_t *)&local_38[2];
    v4 = (void *)((v2 & 0xffffffffffffff00) | v3);
    if (v3 == 0) {
        *(uint128_u *)a1 = 0;
        return (uint64_t)v4;
    }
    v5 = *(uint16_u *)local_38;
    if (v5 == 0) {
        *(uint128_u *)a1 = 0;
        return (uint64_t)v4;
    }
    *(uint16_u *)local_34 = v5;
    *(uint8_t *)&local_34[2] = v3;
    *(uint8_t *)&local_34[3] = 0;
    v4 = (void *)sub_140d1b010(v1, local_30, local_34);
    v6 = *(ptr_u *)&local_30[8];
    if (v6 == NULL) {
        *(uint128_u *)a1 = 0;
        return (uint64_t)v4;
    }
    if (__builtin_expect(!!((uint8_t)VCALL(v6, 0)(v6, 0x9451c547)   == 0), 0)) {
        *(uint128_u *)a1 = 0;
    } else {
        a1->f0x0_64 = (uint64_t)&a2->f0x2e8_32;
        a1->f0x8_64 = (uint64_t)v6;
        a2->f0x2e8_32 = a2->f0x2e8_32 + 1;
    }
    v4 = *(ptr_u *)local_30;
    *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
    return (uint64_t)v4;
}
