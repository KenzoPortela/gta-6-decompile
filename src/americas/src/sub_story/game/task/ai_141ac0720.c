#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ac0720.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2d50.h"

int32_t sub_141ac0720(uint32_t a1, struct s_141ac0730_1 *a2)
{
    return sub_141ac0730(a1, a2);
}

int32_t sub_141ac0730(uint32_t a1, struct s_141ac0730_1 *a2)
{
    struct s_141ac0730_32 *v1;
    struct s_141ac0730_33 *v2;
    uint8_t v3;
    bool v4;
    uint32_t v5, v6, v7;
    void *v8, *v12, *v15, *v18;
    uint64_t v9, v10, v11, v13, v16;
    uint128_t v14, v17;

    if (a1 == 0) {
        return 19;
    }
    v1 = *(ptr_u *)&g_1491f9038;
    if (v1->f0x28_32 == a1) {
        v2 = (void *)v1 + 32;
    } else if (v1->f0x45d8_32 == a1) {
        v2 = (void *)v1 + 0x45d0;
    } else if (v1->f0x8b88_32 == a1) {
        v2 = (void *)v1 + 0x8b80;
    } else if (v1->f0xd138_32 == a1) {
        v2 = (void *)v1 + 0xd130;
    } else if (v1->f0x116e8_32 == a1) {
        v2 = (void *)v1 + 0x116e0;
    } else if (v1->f0x15c98_32 == a1) {
        v2 = (void *)v1 + 0x15c90;
    } else if (v1->f0x1a248_32 == a1) {
        v2 = (void *)v1 + 0x1a240;
    } else if (v1->f0x1e7f8_32 == a1) {
        v2 = (void *)v1 + 0x1e7f0;
    } else if (v1->f0x22da8_32 == a1) {
        v2 = (void *)v1 + 0x22da0;
    } else if (v1->f0x27358_32 == a1) {
        v2 = (void *)v1 + 0x27350;
    } else if (v1->f0x2b908_32 == a1) {
        v2 = (void *)v1 + 0x2b900;
    } else if (v1->f0x2feb8_32 == a1) {
        v2 = (void *)v1 + 0x2feb0;
    } else if (v1->f0x34468_32 == a1) {
        v2 = (void *)v1 + 0x34460;
    } else if (v1->f0x38a18_32 == a1) {
        v2 = (void *)v1 + 0x38a10;
    } else if (v1->f0x3cfc8_32 == a1) {
        v2 = (void *)v1 + 0x3cfc0;
    } else if (v1->f0x41578_32 == a1) {
        v2 = (void *)v1 + 0x41570;
    } else if (v1->f0x45b28_32 == a1) {
        v2 = (void *)v1 + 0x45b20;
    } else if (v1->f0x4a0d8_32 == a1) {
        v2 = (void *)v1 + 0x4a0d0;
    } else if (v1->f0x4e688_32 == a1) {
        v2 = (void *)v1 + 0x4e680;
    } else if (v1->f0x52c38_32 == a1) {
        v2 = (void *)v1 + 0x52c30;
    } else if (v1->f0x571e8_32 == a1) {
        v2 = (void *)v1 + 0x571e0;
    } else if (v1->f0x5b798_32 == a1) {
        v2 = (void *)v1 + 0x5b790;
    } else if (v1->f0x5fd48_32 == a1) {
        v2 = (void *)v1 + 0x5fd40;
    } else {
        if (v1->f0x642f8_32 != a1) {
            return 19;
        }
        v2 = (void *)v1 + 0x642f0;
    }
    v3 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v4 = v3 == 5;
    if (__builtin_expect(!!((uint8_t)((uint8_t)(v4 ? 5 : (uint64_t)v3) - 5) > 1), 0)) {
        v5 = 21;
    } else {
        v6 = v2->f0x18_32;
        if (__builtin_expect(!!(v2->f0xfc_32 == 16 && v6 == 0), 1)) {
            v7 = v2->f0xc68_32;
            a2->f0xc40_32 = v7;
            if (v7 != 0) {
                v8 = (void *)v2 + 360;
                v9 = 0;
                v10 = 1024;
                v11 = 2048;
                do {
                    v12 = v8 + (int64_t)(int32_t)v9 * 44;
                    v13 = *(uint64_u *)(v12 + 4);
                    v14 = *(uint32_u *)v12;
                    v15 = (void *)a2 + v10;
                    *(uint128_t *)(v15 - 1024) = v_shuffle32x4(v_shuffle32x4(insert128(v14, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7), v14, 0, 1, 2, 4);
                    v16 = *(uint64_u *)(v12 + 16);
                    v17 = *(uint32_u *)(v12 + 12);
                    *(uint128_t *)v15 = v_shuffle32x4(v_shuffle32x4(insert128(v17, v16, 64, 64), (uint128_t)v16, 0, 2, 5, 7), v17, 0, 1, 2, 4);
                    v18 = (void *)a2 + v11;
                    *(uint32_u *)(v18 + 8) = *(uint32_u *)(v12 + 32);
                    *(uint64_u *)v18 = *(uint64_u *)(v12 + 24);
                    *(uint32_u *)((void *)a2 + (v9 << 2) + 2816) = *(uint32_u *)(v12 + 36);
                    *(uint8_t *)((void *)a2 + v9 + 3072) = *(uint8_t *)(v12 + 40);
                    v9 = v9 + 1;
                    v10 = v10 + 16;
                    v11 = v11 + 12;
                } while ((uint32_t)v9 < a2->f0xc40_32);
            }
        }
        v2->f0x8_32 = 0;
        v2->f0xcd_8 = 0;
        v2->f0xce_8 = 0;
        v2->f0xb8_64 = 0x1ffff0001ffff;
        v5 = v6;
    }
    return v5;
}
