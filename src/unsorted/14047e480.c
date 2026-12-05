#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14047e480.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140096510.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/14042cc40.h"
#include "unsorted/14047eb00.h"
#include "unsorted/14047ec40.h"
#include "unsorted/14079e350.h"
#include "unsorted/140bb6ed0.h"
#include "unsorted/141b713d0.h"
#include "unsorted/142231bb0.h"
#include "unsorted/1422d4c90.h"
#include "unsorted/1422fd1e0.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144fbd300.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"
#include "unsorted/145268520.h"
#include "unsorted/145268570.h"
#include "unsorted/14526a080.h"
#include "unsorted/1452d2920.h"
#include "unsorted/1452e2fd0.h"

void sub_14047e480(struct s_14047e480_0 *a1, struct s_14047e480_1 *a2, uint32_t a3)
{
    int8_t v1;
    uint8_t v2, v8;
    uint64_t v3, v12, v13;
    struct s_14047e480_32 *v4, *v16;
    uint32_t v5, v7, v14, v15;
    int32_t v6, v10;
    uint16_t v9;
    void *v11;
    uint8_t local_48[3];
    uint32_t local_44;

    v1 = a1->f0xc7c_8;
    v2 = a1->f0xc7d_8;
    if (!(((v1 > -1) & v2) == 1)) {
        v3 = (uint32_t)-(int32_t)(v1 < 0);
    } else {
        v3 = sub_1422d4f30(a1->f0xc5c_32);
    }
    a2->f0x20_32 = v3;
    a2->f0x24_32 = (int8_t)(v2 << 6) >> 7;
    a2->f0x28_32 = a1->f0xc70_32;
    sub_14047e690(sub_14047e670(a1), a2);
    a2->f0x0_64 = a1->f0xbd0_64;
    v4 = (struct s_14047e480_32 *)a1->f0xc40_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)VCALL(v4, 0)(v4, 0xbec4a148)   != 0), 0)) {
            v5 = 1;
            goto L_b4;
        }
    }
    v6 = a1->f0x40_32;
    if (v6 >= 1) {
        v5 = v6;
    L_b4:
        v7 = 0;
        do {
            sub_1452e2fd0(a1, local_48, v7);
            v8 = *(uint8_t *)&local_48[2];
            if (v8 == 0) goto continue_b8;
            v9 = *(uint16_u *)local_48;
            if (v9 == 0) goto continue_b8;
            v10 = a2->f0x84_32;
            a2->f0x84_32 = v10 + 1;
            v11 = (void *)a2 + ((int64_t)v10 << 2);
            *(uint8_t *)(v11 + 110) = v8;
            *(uint16_u *)(v11 + 108) = v9;
            *(uint8_t *)(v11 + 111) = 0;
            if (a1->f0xbf8_32 != 0x7fffffff) goto continue_b8;
            if (a1->f0xc04_8 == 1) {
                v12 = a1->f0xc00_32;
                v13 = (uint32_t)(v12 + sub_142233c70() + 1);
            } else {
                v14 = a1->f0xcb4_32;
                sub_140bb77e0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_44, v9, v8);
                v13 = sub_14047ec40(local_44, v14);
            }
            a1->f0xbf8_32 = v13;
        continue_b8:
            v15 = v7 + 1;
            v7 = v15;
        } while (v5 != v7);
    }
    sub_14047e9c0(a1, a2, a3);
    a2->f0x90_8 = a2->f0x90_8 & 0xfe;
    if (__builtin_expect(!!((uint8_t)sub_145268570(a1->f0xc18_8, a1->f0xc19_8) == 0), 1)) {
        v16 = (struct s_14047e480_32 *)a1->f0xc40_64;
        if (__builtin_expect(!!(v16 == NULL), 1)) {
            a1->f0x124_8 = a1->f0x124_8 & 0xfd;
            return;
        }
        if ((uint8_t)sub_145268570(v16->f0x10_8, v16->f0x11_8) == 0) {
            a1->f0x124_8 = a1->f0x124_8 & 0xfd;
            return;
        }
    }
    if ((a1->f0xc7d_8 & 8) == 0) {
        a1->f0x124_8 = a1->f0x124_8 & 0xfd;
        return;
    }
    a2->f0x30_8 = a2->f0x30_8 | 0x20;
    a1->f0x124_8 = a1->f0x124_8 & 0xfd;
    return;
}

void *sub_14047e670(struct s_14047e670_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xc40_64;
    return (void *)(v1 != 0 ? v1 : (uint64_t)a1 + 3080);
}

void sub_14047e690(struct s_14047e690_0 *a1, struct s_14047e690_1 *a2)
{
    uint64_t v1, v3;
    uint8_t v2, v4;
    uint128_t v5;
    uint32_t local_2c;

    v1 = a1->f0x8_64 + 244;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfd;
    if (__builtin_expect(!!((uint8_t)VCALL(a1, 9)(a1)   == 0), 0)) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_14047e850(a1->f0x8_64);
    }
    v3 = sub_145268570(a1->f0x10_8, a1->f0x11_8);
    v4 = (a2->f0x30_8 & 0xef) | (((uint8_t)v3 | v2) << 4);
    a2->f0x30_8 = v4;
    a2->f0x30_8 = (v4 & 0xf7) | ((uint8_t)sub_145268520(a1->f0x11_8) << 3);
    sub_144ec8b40();
    sub_14047e790(sub_14047e780(), &local_2c, 0x41dd2eaf);
    a2->f0x2c_32 = local_2c;
    ((void (*)(FD_ANYARGS))sub_14047e7d0)(a1,   &v5);
    a2->f0x10_32 = v5;
    VCALL(a1, 10)(a1, a2);
    if (__builtin_expect(!!((uint8_t)sub_144fbd300(*(uint64_u *)(a1->f0x8_64 + 144), 60) != 0), 0)) {
        a2->f0x10_32 = 0x3f800000;
    }
    sub_14047e900(a1, a2, v2); return;
}

void *sub_14047e780(void)
{
    return *(ptr_u *)&g_1474f8af0;
}

int8_t sub_14047e790(struct s_1422fd830_0 *a1, void *a2, uint32_t a3)
{
    *(uint32_u *)a2 = 0xffffffff;
    return sub_1422fd830(a1, a3, a2);
}

void sub_14047e7b0(struct s_14047e7b0_0 *a1, struct s_14047e7b0_1 *a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x20_32 == 2), 0)) {
        v1 = a2->f0x30_8;
        a2->f0x30_8 = (v1 & 0xf7) | ((v1 >> 1) & 8);
    }
    return;
}

void sub_14047e7d0(struct s_14047e7d0_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_144fbd300(*(uint64_u *)(a1->f0x8_64 + 144), 31) != 0), 0)) {
        return;
    }
    VCALL(a1, 4)(a1, 31); return;
}

float sub_14047e810(struct s_14047e810_0 *a1)
{
    return as_f32(a1->f0x14_32);
}

void sub_14047e820(struct s_14047e820_0 *a1)
{
    sub_14047e830(*(uint32_u *)&g_1474f73cc, a1->f0x14_32); return;
}

uint128_t sub_14047e830(int32_t a1, uint128_t a2)
{
    if (!(0.0f > as_f32((uint32_t)a2))) {
        return sub_14526a080((uint32_t)a1, a2);
    }
    return 0xbf800000;
}

int32_t sub_14047e850(struct s_14047e850_0 *a1)
{
    uint32_t v1;
    int64_t v2;
    void *v3;
    uint64_t v4;
    uint64_t local_40;

    if (__builtin_expect(!!((a1->f0xf4_8 & 4) == 0 && (a1->f0x90_64 & 0x40000000000001) == 1), 1)) {
        return 0;
    }
    if ((int32_t)a1->f0x10_32 < 1) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = 0;
    do {
        v3 = (void *)a1 + (v2 << 2);
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_40, *(uint16_u *)v3, *(uint8_t *)(v3 + 2));
        v4 = sub_1452d2920(sub_14501bc50(local_40), 0, 0.5f, v1);
        if ((uint8_t)v4 != 0) {
            return v4;
        }
        v2 = v2 + 1;
    } while (v2 < (int32_t)a1->f0x10_32);
    return v4;
}

void sub_14047e900(struct s_14047e900_0 *a1, struct s_14047e900_1 *a2, uint8_t a3)
{
    uint8_t v1, v4, v5, v6;
    struct s_14047e900_32 *v2;
    int32_t v3, v9, v11;
    uint32_t v7, v8;
    uint64_t v10;

    a2->f0x1c_16 = 0;
    v1 = a2->f0x30_8;
    if (__builtin_expect(!!((v1 & 0x20) != 0), 1)) {
        a2->f0x1c_16 = 4095;
        return;
    }
    if ((v1 & 0x18) == 0) {
        return;
    }
    v2 = (struct s_14047e900_32 *)a1->f0x8_64;
    v3 = v2->f0x10_32;
    if (v3 < 1) {
        v4 = v1;
        v5 = 1;
        v6 = 1;
    } else {
        v7 = 0;
        v8 = 0;
        v9 = v3;
        do {
            if ((!(((uint32_t)*(uint8_t *)((void *)a1 + (v7 >> 3) + 16) >> (v7 & 7)) & 1) & (a3 ^ 1)) == 0) {
                v10 = (uint64_t)a2 + (v7 >> 2) + 28;
                *(uint8_t *)v10 = *(uint8_t *)v10 | (uint8_t)((uint32_t)1 << ((uint8_t)v8 & 6));
                v9 = v2->f0x10_32;
            }
            v11 = v7 + 1;
            v8 = v8 + 2;
            v7 = v11;
        } while ((int32_t)v7 < v9);
        v4 = a2->f0x30_8;
        v5 = a2->f0x1c_8 == 0;
        v6 = a2->f0x1d_8 == 0;
    }
    if ((v4 & 8) == 0 || v5 == 0 || v6 == 0) {
        return;
    }
    a2->f0x1c_16 = 4095;
    return;
}

void sub_14047e9c0(struct s_14047e9c0_0 *a1, struct s_14047e9c0_1 *a2, uint32_t a3)
{
    uint32_t v1, v9, v10;
    uint8_t v2;
    bool v3;
    uint64_t v4, v5, v6, v8;
    void *v7;

    v1 = a1->f0xc48_32;
    if (__builtin_expect(!!(a3 != 0 && v1 != 0 && v1 != a3), 0)) {
        v2 = a1->f0xb8f_8;
        v3 = v2 < 0;
        if ((v3 ? (uint32_t)(uint8_t)v2 & 0x7f : (uint32_t)a1->f0xb88_16) != 0) {
            v4 = a1->f0xb80_64;
            sub_14079e350((void *)a2 + 56, v3 ? (uint64_t)&a1->f0xb80_64 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb));
            v5 = 3008;
            v6 = 3023;
            goto L_b4;
        }
    }
    sub_14047eb00((void *)a2 + 56, sub_140096510(a1));
    v5 = 2992;
    v6 = 3007;
L_b4:
    v7 = (void *)a1 + v5;
    v8 = *(uint64_u *)v7;
    sub_14079e350((void *)a2 + 72, *(int8_t *)((void *)a1 + v6) < 0 ? (uint64_t)v7 : (v8 != 0 ? v8 : (uint64_t)&g_14678d1bb));
    a2->f0x30_8 = (a2->f0x30_8 & 0xfd) | (uint8_t)((a1->f0xc0_64 & 0x40000000000001) != 1 ? (uint32_t)((uint8_t)(a1->f0xc8_32 >> 9) & 2) : 2);
    sub_14047eb00((void *)a2 + 88, (void *)a1 + 2920);
    if (v1 != a3 && (a1->f0xc60_8 & 2) == 0) {
        v9 = a1->f0xbf8_32;
        v10 = (uint32_t)sub_142233c60() + v9;
    } else {
        v10 = a1->f0xbf8_32;
    }
    a2->f0x88_32 = v10;
    return;
}
