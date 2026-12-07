#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_1435efff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_145419390.h"
#include "americas/src/sub_story/game/peds/peds_1456b2d40.h"
#include "americas/src/sub_story/game/peds/peds_1456b2de0.h"

void sub_14032f010(struct s_14032f010_0 *a1, struct s_14032f010_1 *a2)
{
    uint32_t v1, v2, v5;
    struct s_14032f010_32 *v3, *v7;
    uint64_t v4, v6;
    void *v8;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v3 = (struct s_14032f010_32 *)a1->f0x10_64;
        v2 = a2->f0x0_32;
        v4 = v1;
        do {
            if (v3->f0x78_32 != v2) goto continue_b3;
            if (v3->f0xa8_8 == a2->f0x20_8) {
                sub_1435efff0((void *)a1 + 8, v3); return;
            }
        continue_b3:
            v3 = (void *)v3 + 176;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (__builtin_expect(!!(v1 == a1->f0x8_32), 0)) {
        v5 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_14032f1f0)((void *)a1 + 8, (v1 > 1 ? v5 : 1) + v1, (uint8_t)v5);
        v6 = a1->f0xc_32;
    } else {
        v6 = v1;
    }
    v7 = (struct s_14032f010_32 *)a1->f0x10_64;
    a1->f0xc_32 = v6 + 1;
    v8 = (void *)v7 + (uint64_t)(uint32_t)v6 * 176;
    if (v7 != NULL) {
        sub_14032f0d0(v8);
    }
    sub_14032f110(v8);
    *(ptr_u *)(v8 + 80) = a1;
    *(uint32_u *)(v8 + 120) = a2->f0x0_32;
    *(uint8_t *)(v8 + 168) = a2->f0x20_8;
    return;
}

struct s_14032f0d0_0 *sub_14032f0d0(struct s_14032f0d0_0 *a1)
{
    sub_144e2cc80(a1);
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    a1->f0x78_32 = 0xffffffff;
    sub_14032f110(a1);
    return a1;
}

void sub_14032f110(struct s_14032f110_0 *a1)
{
    v256_t v1, v2;
    uint64_t v3, v4;
    uint8_t local_68[80];

    a1->f0x50_64 = 0;
    a1->f0x78_32 = 0xffffffff;
    a1->f0xa8_8 = 0;
    sub_144e2cc80(local_68);
    v1 = *(v256_u *)&local_68[32];
    v2 = *(v256_u *)&local_68[48];
    *(v256_u *)a1 = *(v256_u *)local_68;
    *(v256_u *)((void *)a1 + 32) = v1;
    *(v256_u *)((void *)a1 + 48) = v2;
    *(uint64_u *)((void *)a1 + 124) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 132) = 0x7f7fffff7f7fffff;
    a1->f0x8c_32 = 0;
    a1->f0xa9_32 = 0x10000;
    a1->f0xad_8 = 0;
    a1->f0x6c_32 = 0;
    a1->f0xa0_64 = 0;
    *(uint128_t *)((void *)a1 + 144) = 0;
    v3 = a1->f0x70_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x70_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x5c_32 = 0;
    v4 = a1->f0x60_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x60_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0xae_16 = 256;
    return;
}

void sub_14032f1f0(struct s_14032f1f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v10, v13, v15, v16;
    uint32_t v2;
    void *v3, *v6, *v7, *v8, *v9, *v11, *v12, *v14;

    v1 = sub_144d9c140(16, (uint64_t)a2 * 176);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 176;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                sub_145419390(v6, v7);
                v8 = v6 + 88;
                *(uint64_u *)(v6 + 80) = *(uint64_u *)(v7 + 80);
                *(uint128_u *)v8 = 0;
                sub_1456b2de0(v8, v7 + 88);
                v9 = v6 + 104;
                *(uint128_u *)v9 = 0;
                sub_1456b2d40(v9, v7 + 104);
                *(uint64_u *)(v6 + 136) = *(uint64_u *)(v7 + 136);
                *(uint128_u *)(v6 + 120) = *(uint128_u *)(v7 + 120);
                *(uint64_u *)(v6 + 144) = *(uint64_u *)(v7 + 144);
                *(uint64_u *)(v6 + 152) = *(uint64_u *)(v7 + 152);
                *(uint64_u *)(v6 + 160) = *(uint64_u *)(v7 + 160);
                *(uint64_u *)(v6 + 168) = *(uint64_u *)(v7 + 168);
            }
            v5 = v5 + 176;
        } while (v4 != v5);
        v10 = 0;
        for (;;) {
            v11 = v3 + v10;
            *(uint32_u *)(v11 + 108) = 0;
            v12 = v11 + 112;
            v13 = *(uint64_u *)v12;
            if (__builtin_expect(!!(v13 != 0), 0)) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v11 + 104) = 0;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)(v11 + 92) = 0;
            v14 = v11 + 96;
            v15 = *(uint64_u *)v14;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v11 + 88) = 0;
            *(uint64_u *)v14 = 0;
            v10 = v10 + 176;
            if (v4 == v10) break;
        }
    }
    v16 = a1->f0x8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
