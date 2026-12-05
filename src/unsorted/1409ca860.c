#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409ca860.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140031a00.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140302d90.h"
#include "unsorted/140308b50.h"
#include "unsorted/14042a110.h"
#include "unsorted/140502de0.h"
#include "unsorted/141401460.h"
#include "unsorted/141d4f830.h"
#include "unsorted/144adbe00.h"

void sub_1409ca860(struct s_1409ca870_0 *a1, struct s_1409ca870_1 *a2)
{
    sub_1409ca870(a1, a2); return;
}

void sub_1409ca870(struct s_1409ca870_0 *a1, struct s_1409ca870_1 *a2)
{
    int32_t v1, v2, v4;
    uint32_t v3;
    uint64_t v5, v6, v7;
    void *v8;

    a1->f0x420_64 = (uint64_t)a2;
    v1 = a1->f0x170_32;
    v2 = a1->f0x174_32;
    v3 = ~(v1 >> 31) & v1;
    v4 = ~(v2 >> 31) & v2;
    a1->f0x170_32 = v3;
    a1->f0x174_32 = v4;
    if (v1 > v4) {
        a1->f0x170_32 = v4;
        a1->f0x174_32 = v3;
    }
    sub_1409ca980((void *)a1 + 480);
    sub_1409ca9d0(a1);
    if (a1->f0x3b8_16 != 0) {
        v5 = 0;
        v6 = 0;
        for (;;) {
            sub_1409cab00(a1->f0x3b0_64 + v5, a2->f0x40_64, a2->f0x48_32);
            v6 = v6 + 1;
            if (v6 >= a1->f0x3b8_16) break;
            v5 = v5 + 32;
        }
    }
    sub_1409cac00(a1);
    if (a1->f0x190_16 != 0) {
        v7 = 0;
        do {
            v8 = *(ptr_u *)(a1->f0x188_64 + (v7 << 3));
            VCALL(v8, 1)(v8, a1);
            v7 = v7 + 1;
        } while (v7 < a1->f0x190_16);
    }
    if (*(uint8_t *)(a2->f0x20_64 + 24) == 0) {
        sub_144adcfe0(a1);
        sub_144add020(a1); return;
    }
    return;
}

void sub_1409ca980(struct s_1409caa20_0 *a1)
{
    sub_1409ca9b0((void *)a1 + 384);
    sub_1409ca9c0(a1); return;
}

void sub_1409ca9b0(struct s_1409cab30_0 *a1)
{
    sub_1409cab30(a1); return;
}

void sub_1409ca9c0(struct s_1409caa20_0 *a1)
{
    sub_1409caa20(a1); return;
}

uint128_t sub_1409ca9d0(struct s_1409ca9d0_0 *a1)
{
    uint128_t v1;
    uint128_t local_28;

    sub_1409caa10(&local_28);
    v1 = local_28;
    a1->f0x1d0_64 = v1;
    a1->f0x40c_32 = (uint32_t)(v1 >> 64);
    return v1;
}

uint128_t sub_1409caa10(void *a1)
{
    *(uint64_u *)a1 = 0x4380000043800000;
    *(uint64_u *)(a1 + 8) = 0x4100000041000000;
    return u128(0x4100000041000000, 0x4380000043800000);
}

void sub_1409caa20(struct s_1409caa20_0 *a1)
{
    struct s_1409caa20_32 *v1;

    v1 = *(ptr_u *)&g_14a943760;
    a1->f0x1a0_64 = sub_1409caa60(v1->f0x294c8_64, v1->f0x294d0_32, (void *)a1 + 384);
    return;
}

uint64_t sub_1409caa60(void *a1, uint32_t a2, struct s_1409caab0_0 *a3)
{
    uint64_t v1, v3;
    struct s_1409caa60_32 *v2;

    v1 = sub_1409caab0(a3);
    if (a2 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)((uint32_t)v1 % a2) << 3));
    for (;;) {
        if (v2 == NULL) break;
        if ((uint32_t)v1 == v2->f0x0_32) {
            v3 = v2->f0x8_64;
            if (v3 == 0) break;
            return v3;
        }
        v2 = (struct s_1409caa60_32 *)v2->f0x10_64;
    }
    return 0;
}

int32_t sub_1409caab0(struct s_1409caab0_0 *a1)
{
    struct s_1409caab0_32 *v1;
    uint32_t v2, v3;
    int32_t v4, v7;
    uint64_t v5;
    bool v6;

    if (a1->f0x18_16 != 0) {
        v1 = (void *)a1 + 8;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = v2 + 1;
            v5 = v1->f0x8_64 + ((uint64_t)v2 << 3);
            v3 = v3 ^ *(uint32_u *)v5 ^ *(uint32_u *)(v5 + 4);
            v6 = v4 >= v1->f0x10_16;
            v7 = v6 ? 0 : v4;
            v1 = v6 ? NULL : v1;
            if (((v1 != NULL) | (v7 != 0)) == 0) {
                return v3;
            }
            v2 = v7;
        }
    }
    return 0;
}

void sub_1409cab00(struct s_1409cab00_0 *a1, void *a2, uint32_t a3)
{
    a1->f0x8_64 = sub_140504440(a2, a3, a1->f0x10_32);
    return;
}

void sub_1409cab30(struct s_1409cab30_0 *a1)
{
    uint16_t v1, v6, v10;
    struct s_141d4f830_0 *v2, *v11;
    uint64_t v3, v7, v8;
    uint32_t v4;
    int32_t v5, v9;

    v1 = a1->f0x18_16;
    v2 = (struct s_141d4f830_0 *)a1->f0x10_64;
    v3 = sub_1409cabd0(v2, v1);
    if (__builtin_expect(!!((int32_t)v3 <= -1), 1)) {
        return;
    }
    if (a1->f0x8_8 != 1) {
        v4 = (uint32_t)v1 - 1;
        a1->f0x18_16 = v4;
        *(uint64_u *)((void *)v2 + ((uint64_t)((uint32_t)v3 & 0xffff) << 3)) = *(uint64_u *)((void *)v2 + ((uint64_t)(v4 & 0xffff) << 3));
    } else {
        v5 = (uint32_t)v1 - 1;
        if (v5 <= (uint16_t)v3) {
            v6 = v5;
        } else {
            v7 = (uint16_t)v3;
            do {
                v8 = a1->f0x10_64 + (v7 << 3);
                *(uint64_u *)v8 = *(uint64_u *)(v8 + 8);
                v7 = v7 + 1;
                v9 = (uint32_t)a1->f0x18_16 - 1;
            } while (v9 > (int32_t)v7);
            v6 = v9;
        }
        a1->f0x18_16 = v6;
    }
    if (a1->f0x8_8 == 0) {
        v10 = a1->f0x18_16;
        if (v10 != 0) {
            v11 = (struct s_141d4f830_0 *)a1->f0x10_64;
            sub_141d4f830(v11, (void *)v11 + ((uint64_t)v10 << 3), v10);
        }
        a1->f0x8_8 = 1;
    }
    return;
}

int32_t sub_1409cabd0(void *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = *(uint32_u *)&g_14a92db30;
    v2 = 0;
    while (*(uint32_u *)(a1 + (v2 << 3)) != v1) {
        v2 = v2 + 1;
        if (a2 == v2) {
            return 0xffffffff;
        }
    }
    return v2;
}

void sub_1409cac00(struct s_1409cac00_0 *a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint16_t v1, v2, v4;
    uint64_t v3, v5, v7, v10;
    v256_t v6, v8, v9, v11, v12, v13, v15;
    uint128_t v14;

    v1 = a1->f0x3b8_16;
    v2 = a1->f0x3c8_16;
    if (__builtin_expect(!!(v2 != v1), 0)) {
        if (a1->f0x3ca_16 < v1) {
            sub_144add050((void *)a1 + 960, v1, v2);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
        a1->f0x3c8_16 = v1;
    }
    if (v1 != 0) {
        v3 = 0;
        for (;;) {
            *(uint64_u *)(a1->f0x3c0_64 + v3) = *(uint64_u *)(a1->f0x3b0_64 + (v3 << 2) + 8);
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) break;
        }
    }
    v4 = a1->f0x3d8_16;
    if (__builtin_expect(!!(v4 == v1), 1)) {
        return;
    }
    if (a1->f0x3da_16 < v1) {
        sub_14042a110((void *)a1 + 976, v1, v4);
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    a1->f0x3d8_16 = v1;
    if (v4 < v1) {
        v5 = ((uint32_t)v4 << 2) + a1->f0x3d0_64;
        v6 = concat256_128(ymm4h, xmm4);
        v7 = v1 - (uint64_t)v4;
        v8 = zext256_64(v7 - 1);
        v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        do {
            v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v_eq32x8(v6, v6));
            v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
            v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v10,   v5,   u128(0x42c8000042c80000, 0x42c8000042c80000),   trunc128_256(v15),   u128(0x42c8000042c80000, 0x42c8000042c80000),   extract128_256(v15, 128));
            v10 = v10 + 8;
        } while (((v7 + 7) & 0xfffffffffffffff8) != v10);
    }
    return;
}
