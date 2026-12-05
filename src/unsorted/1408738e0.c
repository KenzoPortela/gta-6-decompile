#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408738e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140019db0.h"
#include "unsorted/14004b990.h"
#include "unsorted/140075480.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14041cd20.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/14076b2d0.h"
#include "unsorted/141fb3100.h"
#include "unsorted/1428df390.h"
#include "unsorted/144e8abd0.h"
#include "unsorted/14524dab0.h"
#include "unsorted/1453f1950.h"
#include "unsorted/1455db8cc.h"

void sub_1408738e0(void *a1, void *a2)
{
    uint64_t v1, v2, v4, v6, v8, v13;
    uint32_t v3, v5;
    uint8_t v7;
    float v9, v10, v11, v14;
    uint128_t v12;
    struct s_1408738e0_36 *v15;
    void *v16;
    uint8_t local_138[216];

    sub_140873b20(local_138);
    v1 = *(uint64_u *)&g_148d59c50;
    v2 = *(uint64_u *)&g_148d59c08;
    v3 = (*(uint32_u *)&g_1499fecfc + 15) >> 4;
    *(uint32_u *)&local_138[208] = (*(uint32_u *)&g_1499fecf8 + 15) >> 4;
    *(uint32_u *)&local_138[212] = v3;
    *(uint64_u *)&local_138[168] = v1;
    *(uint64_u *)&local_138[176] = v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 6) != 0) {
        v6 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v7 = *(uint32_u *)v4;
        } else {
            v7 = v5;
        }
        if ((v7 & 0x20) == 0) {
            v6 = 88;
        } else {
            v6 = 92;
        }
    }
    v8 = (int64_t)*(int32_u *)(g_14a210cb8 + v6) * 1840;
    v9 = *(float_u *)(g_14a94c280 + v8);
    v10 = *(float_u *)(g_14a94c284 + v8);
    v11 = v10 - v9;
    if (__builtin_expect(!!(*(uint8_t *)(g_14a94c2c4 + v8) != 1), 0)) {
        v12 = *(uint128_t *)(g_14a94c100 + v8);
        v13 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v12, v12, 1, 2, 6, 7), v_shuffle32x4(v12, v12, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    } else {
        v14 = v10 / v11;
        v13 = *(uint64_u *)(g_14a94c2a0 + v8);
        v9 = v14 * as_f32(as_u32(v9) ^ 0x80000000);
        v11 = as_f32(as_u32(v14) ^ 0x80000000);
    }
    v15 = (struct s_1408738e0_36 *)sub_1401ec990(a2);
    v16 = a2 + 176;
    *(uint64_u *)&local_138[184] = v13;
    *(float_u *)&local_138[192] = v9;
    *(float_u *)&local_138[196] = v11;
    memcpy(local_138, v16, 160);
    *(uint64_u *)&local_138[200] = v15->f0x4_64;
    memcpy(a1, v16, 160);
    sub_140873b10(a1 + 192, local_138);
    return;
}

void sub_140873b10(struct s_140873b10_0 *a1, struct s_141fb3100_1 *a2)
{
    if (a1->f0xf0_8 == 1) {
        sub_140873c20(a1, a2); return;
    }
    return;
}

struct s_140873b80_0 *sub_140873b20(struct s_140873b80_0 *a1)
{
    sub_140873bf0(a1);
    sub_140873be0((void *)a1 + 64);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    sub_140873b80(a1);
    *(v256_u *)((void *)a1 + 188) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    sub_140873b80(a1);
    return a1;
}

int32_t sub_140873b80(struct s_140873b80_0 *a1)
{
    sub_140873bf0(a1);
    sub_140873be0((void *)a1 + 64);
    a1->f0x80_64 = 0x3c23d70a;
    a1->f0x78_32 = 0;
    a1->f0x8c_64 = 0x3dcccccd00000000;
    a1->f0x94_8 = 0;
    a1->f0x70_64 = 0;
    a1->f0x88_8 = 0;
    return 0;
}

uint128_t sub_140873be0(void *a1)
{
    *(uint64_u *)a1 = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 8) = 0x3f7ae1484096cbe4;
    return u128(0x3f7ae1484096cbe4, 0x3f8000003f800000);
}

uint128_t sub_140873bf0(void *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146163320;
    *(uint64_u *)a1 = 0x3f0000003f000000;
    *(uint64_u *)(a1 + 8) = 0x3f0000003f000000;
    *(uint64_u *)(a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 24) = 0x3f8000003f800000;
    *(v256_u *)(a1 + 32) = v1;
    return u128(0x3f0000003f000000, 0x3f0000003f000000);
}

void sub_140873c20(struct s_140873c20_0 *a1, struct s_141fb3100_1 *a2)
{
    struct s_140873c20_33 *v1, *v4;
    void *v2, *v7;
    struct s_140873c20_37 *v3;
    struct s_140873c20_38 *v5;
    uint32_t v6, v9;
    uint64_t v8, v10, v13;
    uint8_t v11;
    v256_t v12;
    uint8_t local_58[61];

    if (a1->f0xe0_8 != 1) {
        return;
    }
    if ((a1->f0xe1_8 & 1) == 0) {
        return;
    }
    sub_141fb3100(a1, a2);
    sub_1428df530(a1, a2);
    sub_1428df9e0(a1);
    v1 = (struct s_140873c20_33 *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_1453f1950(v1, *(uint64_u *)(*(uint64_u *)v2 + 4776));
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint128_u *)&local_58[12] = 0;
        *(uint128_t *)local_58 = 0;
        *(uint128_t *)&local_58[32] = 0;
        *(uint128_u *)&local_58[44] = 0;
        *(uint8_t *)&local_58[60] = 1;
        v4 = (struct s_140873c20_33 *)a1->f0x50_64;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint128_u *)&local_58[12] = 0;
        *(uint128_t *)local_58 = 0;
        *(uint128_t *)&local_58[32] = 0;
        *(uint128_u *)&local_58[44] = 0;
        *(uint8_t *)&local_58[60] = 1;
        v4 = (struct s_140873c20_33 *)a1->f0x50_64;
    }
    if ((uint8_t)sub_14524dab0(v4, local_58) == 0) {
        return;
    }
    v5 = (struct s_140873c20_38 *)v4->f0x0_64;
    v6 = ((uint32_t)v5->f0xc_16 & 0xfff) * v5->f0x8_32;
    *(uint32_u *)&local_58[12] = v6;
    *(uint32_u *)&local_58[8] = v6;
    v7 = *(ptr_u *)local_58;
    if (v7 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v9 = *(uint32_u *)v8;
    if (((uint8_t)v9 & 6) != 0) {
        v10 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint32_u *)v8;
        } else {
            v11 = v9;
        }
        if ((v11 & 0x20) == 0) {
            v10 = 88;
        } else {
            v10 = 92;
        }
    }
    v12 = *(v256_u *)v7;
    v13 = (uint64_t)a1 + 100 + (int64_t)*(int32_u *)(g_14a210cb8 + v10) * 48;
    *(v256_u *)(v13 + 16) = *(v256_u *)(v7 + 16);
    *(v256_u *)v13 = v12;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e8abd0(local_58);
    return;
}
