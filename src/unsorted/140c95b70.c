#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c95b70.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140063cd0.h"
#include "unsorted/1401417b0.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/14509b3e0.h"
#include "unsorted/145220e00.h"

void sub_140c95b70(struct s_140c95b70_0 *a1, uint8_t a2, struct s_140c95b70_2 *a3, uint128_t a4)
{
    struct s_140c95c60_1 *v1;
    uint64_t v2, v3, v4;

    v1 = *(ptr_u *)(a2 != 0 ? (uint64_t)a1 + 1160 : (uint64_t)&g_149975388);
    sub_140c95c60(a1, v1, __noarg, a4);
    v2 = a1->f0x518_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 1223) & 0xfffffffffffffff0, v1);
    }
    v3 = a3->f0x0_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = a3->f0x8_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            *(uint64_u *)(((uint64_t)a1 + 1223) & 0xfffffffffffffff0) = v4;
            a1->f0x508_64 = (uint64_t)sub_14095eb60;
            a1->f0x510_64 = (uint64_t)sub_145220e00;
        } else {
            *(uint128_u *)&a1->f0x508_64 = 0;
        }
        a1->f0x518_64 = 0;
    } else {
        ((fn_t)a3->f0x10_64)(((uint64_t)a1 + 1223) & 0xfffffffffffffff0, v3);
        a1->f0x508_64 = a3->f0x8_64;
        a1->f0x510_64 = a3->f0x10_64;
        a1->f0x518_64 = a3->f0x18_64;
    }
    a1->f0x4b0_32 = 0;
    sub_14509b3e0(a1); return;
}

void sub_140c95c60(struct s_140c95c60_0 *a1, struct s_140c95c60_1 *a2, uint64_t a3, uint128_t a4)
{
    int32_t v1;
    void *v2, *v15;
    uint128_t v3, v6, v8, v9, v12;
    v256_t v4, v5, v10, v11, v13;
    uint64_t v7, v16;
    uint16_t v14;
    struct s_140c95c60_36 *v17;

    if (a1->f0xb8_64 == (uint64_t)a2) {
        return;
    }
    v1 = a1->f0x3c_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x40_64;
        v3 = v_eq32x4(a4, a4);
        v4 = zext256_64((uint64_t)((int64_t)v1 - 1));
        v5 = v_shuffle64x4(v4, v4, 0, 0, 0, 0);
        v6 = u128(0x1, 0x0);
        v7 = 0;
        v8 = u128(0x3, 0x2);
        do {
            v9 = v_sgt64x2(v6 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v5) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v9 & 1) != 0) {
                *(uint16_u *)(*(uint64_u *)(v2 + v7) + 206) = 0xffff;
            }
            if (((uint8_t)((v_shuffle32x4(v9, v9, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
                *(uint16_u *)(*(uint64_u *)(v2 + v7 + 8) + 206) = 0xffff;
            }
            v10 = concat256_128(v8, v6);
            v11 = v_sgt64x4(xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v12 = extract64_256(v11, 128);
            if (((uint8_t)((v_shuffle64x2(v12, v12, 0, 0) ^ v3) >> 64) & 1) != 0) {
                *(uint16_u *)(*(uint64_u *)(v2 + v7 + 16) + 206) = 0xffff;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v11, 128), extract128_256(v11, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
                *(uint16_u *)(*(uint64_u *)(v2 + v7 + 24) + 206) = 0xffff;
            }
            v13 = v_add64x4(v10, v256(0x4, 0x4, 0x4, 0x4));
            v7 = v7 + 32;
            v6 = trunc128_256(v13);
            v8 = extract128_256(v13, 128);
        } while ((uint64_t)((uint32_t)(v1 + 3) >> 2) << 5 != v7);
    }
    v14 = a2->f0x1ab8_16;
    if (v14 == 0) {
        a1->f0xb8_64 = (uint64_t)a2;
        return;
    }
    v15 = (void *)a2->f0x1ab0_64;
    v16 = 0;
    do {
        v17 = *(ptr_u *)(v15 + (v16 << 3));
        if (v17 != NULL && v17->f0x80_64 == (uint64_t)a1) {
            v17->f0xce_16 = v16;
        }
        v16 = v16 + 1;
    } while (v14 != v16);
    a1->f0xb8_64 = (uint64_t)a2;
    return;
}
