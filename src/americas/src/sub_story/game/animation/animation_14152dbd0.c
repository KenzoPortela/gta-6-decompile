#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14152dbd0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/animation/animation_1410ead40.h"

struct s_14152dbd0_16 *sub_14152dbd0(struct s_14152dbd0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14152dbd0_16 *v1;
    struct s_14152dbd0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8, v11;
    void *v10;

    v1 = (struct s_14152dbd0_16 *)a1->f0x1d08_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_1492de7c0;
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v1 = v10 + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v1);
                }
                sub_14152dcc0(v1);
                a1->f0x1d08_64 = (uint64_t)v1;
                goto L_b8;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
L_b8:
    v11 = v1->f0x0_32;
    if (((v11 != 0) & (v11 == a3)) == 0) {
        sub_14152dd40(v1);
    }
    v1->f0x8_16 = v1->f0x8_16 & 0xfc00;
    v1->f0x0_32 = a2;
    return v1;
}

struct s_14152dcc0_0 *sub_14152dcc0(struct s_14152dcc0_0 *a1)
{
    v256_t v1;

    a1->f0x10_64 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 0;
    a1->f0x18_32 = 0x1ffff;
    a1->f0x1c_64 = 0xbf800000bf800000;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x40_64 = 0xbf800000bf800000;
    a1->f0x38_64 = 0;
    a1->f0x48_32 = 0xffffffff;
    a1->f0x4c_8 = 0;
    *(uint128_u *)((void *)a1 + 80) = 0;
    v1 = *(v256_t *)&g_1461660e0;
    a1->f0x5d_64 = 0;
    *(v256_u *)((void *)a1 + 104) = v1;
    a1->f0x88_64 = 0;
    sub_14152dd40(a1);
    return a1;
}

void sub_14152dd40(struct s_14152dd40_0 *a1)
{
    struct s_14152dd40_32 *v1;
    struct s_14152dd40_33 *v2;
    uint32_t v3, v4;

    a1->f0x10_64 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 0;
    a1->f0x18_32 = 0x1ffff;
    a1->f0x1c_64 = 0xbf800000bf800000;
    v1 = (struct s_14152dd40_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14152dd40_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x28_64 = 0;
    }
    *(uint128_u *)((void *)a1 + 48) = 0;
    a1->f0x40_64 = 0xbf800000bf800000;
    a1->f0x50_64 = 0x3e80000000000000;
    sub_1410eaf80((void *)a1 + 88);
    *(v256_u *)((void *)a1 + 104) = *(v256_t *)&g_1461660e0;
    a1->f0x88_64 = 0;
    a1->f0x90_8 = 0;
    a1->f0x48_32 = 0xffffffff;
    a1->f0x4c_8 = 0;
    return;
}
