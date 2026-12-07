#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140987450.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140fd44a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145435070.h"

void sub_140987450(struct s_140987450_0 *a1, int32_t a2)
{
    uint64_t v1, v5, v8, v9;
    struct s_140987510_0 *v2, *v4, *v6, *v7;
    int32_t v3;

    v1 = a2;
    v2 = (struct s_140987510_0 *)sub_144d9c140(16, (v1 << 6) + (v1 << 8));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (struct s_140987510_0 *)a1->f0x8_64;
        v5 = ((int64_t)v3 << 6) + ((int64_t)v3 << 8);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                sub_140987680(v6, v7);
            }
            v6 = (void *)v6 + 320;
            v7 = (void *)v7 + 320;
            v8 = v8 - 320;
        } while (v8 != 0);
        do {
            sub_140987510(v4);
            v4 = (void *)v4 + 320;
            v5 = v5 - 320;
        } while (v5 != 0);
    }
    v9 = a1->f0x8_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_140987510(struct s_140987510_0 *a1)
{
    int16_t v1, v9;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v14, v17;
    void *v5, *v13;
    struct s_140987510_32 *v7;
    uint32_t v8, v16;
    struct s_140987510_33 *v15;
    struct s_140fd44a0_0 *v18;

    v1 = a1->f0x106_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1->f0x104_16;
        v3 = (uint32_t)v1 << 4;
        v4 = v2 + a1->f0x98_64;
        v5 = (void *)(v3 + (v3 + v2 > a1->f0xa0_64 ? 0 : (((uint8_t)v4 & 7) != 0 ? 0 : v4)) - 16);
        v6 = (uint64_t)v1 + 1;
        for (;;) {
            v7 = *(ptr_u *)v5;
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v7, 0)(v7, 1);
                }
            }
            v6 = v6 - 1;
            v5 = v5 - 16;
            if (v6 < 2) break;
        }
    }
    a1->f0x104_32 = 0;
    v9 = a1->f0x102_16;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = a1->f0x100_16;
        v11 = (uint32_t)v9 << 4;
        v12 = v10 + a1->f0x98_64;
        v13 = (void *)(v11 + (v11 + v10 > a1->f0xa0_64 ? 0 : (((uint8_t)v12 & 7) != 0 ? 0 : v12)) - 16);
        v14 = (uint64_t)v9 + 1;
        for (;;) {
            v15 = *(ptr_u *)v13;
            if (v15 != NULL) {
                v16 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
                if (v16 == 1) {
                    VCALL(v15, 0)(v15, 1);
                }
            }
            v14 = v14 - 1;
            v13 = v13 - 16;
            if (v14 < 2) break;
        }
    }
    a1->f0x100_32 = 0;
    sub_145435070((void *)a1 + 152);
    sub_145435070((void *)a1 + 152);
    v17 = a1->f0x90_64;
    if (v17 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 132);
    }
    v18 = (struct s_140fd44a0_0 *)a1->f0x88_64;
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        sub_140fd44a0(v18);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 32); return;
    }
    return;
}

struct s_140987680_0 *sub_140987680(struct s_140987680_0 *a1, struct s_140987680_1 *a2)
{
    v256_t v1, v2;
    void *v3;
    uint128_t v4;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 16);
    v1 = *(v256_u *)((void *)a2 + 64);
    v2 = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)((void *)a1 + 96) = v2;
    *(v256_u *)((void *)a1 + 64) = v1;
    a1->f0x80_64 = a2->f0x80_64;
    v3 = (void *)a2 + 136;
    v4 = *(uint128_u *)v3;
    *(uint128_u *)v3 = 0;
    *(uint128_u *)((void *)a1 + 136) = v4;
    *(uint128_u *)&a1->f0x98_64 = 0;
    a1->f0x98_64 = a2->f0x98_64;
    a1->f0xa0_64 = a2->f0xa0_64;
    *(uint128_u *)&a2->f0x98_64 = 0;
    a1->f0xc8_64 = a2->f0xc8_64;
    *(v256_u *)((void *)a1 + 168) = *(v256_u *)((void *)a2 + 168);
    a1->f0xd0_32 = 0;
    a1->f0xd0_16 = a2->f0xd0_16;
    a1->f0xd2_16 = a2->f0xd2_16;
    a1->f0xd4_32 = 0;
    a1->f0xd4_16 = a2->f0xd4_16;
    a1->f0xd6_16 = a2->f0xd6_16;
    a1->f0xd8_32 = 0;
    a1->f0xd8_16 = a2->f0xd8_16;
    a1->f0xda_16 = a2->f0xda_16;
    a1->f0xdc_32 = 0;
    a1->f0xdc_16 = a2->f0xdc_16;
    a1->f0xde_16 = a2->f0xde_16;
    *(uint128_t *)&a2->f0xd0_16 = 0;
    a1->f0xe0_32 = 0;
    a1->f0xe0_16 = a2->f0xe0_16;
    a1->f0xe2_16 = a2->f0xe2_16;
    a1->f0xe4_32 = 0;
    a1->f0xe4_16 = a2->f0xe4_16;
    a1->f0xe6_16 = a2->f0xe6_16;
    a2->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xe8_16 = a2->f0xe8_16;
    a1->f0xea_16 = a2->f0xea_16;
    a1->f0xec_32 = 0;
    a1->f0xec_16 = a2->f0xec_16;
    a1->f0xee_16 = a2->f0xee_16;
    a1->f0xf0_32 = 0;
    a1->f0xf0_16 = a2->f0xf0_16;
    a1->f0xf2_16 = a2->f0xf2_16;
    a1->f0xf4_32 = 0;
    a1->f0xf4_16 = a2->f0xf4_16;
    a1->f0xf6_16 = a2->f0xf6_16;
    *(uint128_u *)&a2->f0xe8_16 = 0;
    a1->f0xf8_32 = 0;
    a1->f0xf8_16 = a2->f0xf8_16;
    a1->f0xfa_16 = a2->f0xfa_16;
    a2->f0xf8_32 = 0;
    a1->f0xfc_32 = 0;
    a1->f0xfc_16 = a2->f0xfc_16;
    a1->f0xfe_16 = a2->f0xfe_16;
    a1->f0x100_32 = 0;
    a1->f0x100_16 = a2->f0x100_16;
    a1->f0x102_16 = a2->f0x102_16;
    a1->f0x104_32 = 0;
    a1->f0x104_16 = a2->f0x104_16;
    a1->f0x106_16 = a2->f0x106_16;
    a1->f0x108_32 = 0;
    a1->f0x108_16 = a2->f0x108_16;
    a1->f0x10a_16 = a2->f0x10a_16;
    *(uint128_u *)&a2->f0xfc_16 = 0;
    a1->f0x10c_32 = 0;
    a1->f0x10c_16 = a2->f0x10c_16;
    a1->f0x10e_16 = a2->f0x10e_16;
    a1->f0x110_32 = 0;
    a1->f0x110_16 = a2->f0x110_16;
    a1->f0x112_16 = a2->f0x112_16;
    a2->f0x10c_64 = 0;
    a1->f0x114_32 = 0;
    a1->f0x114_16 = a2->f0x114_16;
    a1->f0x116_16 = a2->f0x116_16;
    a2->f0x114_32 = 0;
    a1->f0x118_32 = 0;
    a1->f0x118_16 = a2->f0x118_16;
    a1->f0x11a_16 = a2->f0x11a_16;
    a1->f0x11c_32 = 0;
    a1->f0x11c_16 = a2->f0x11c_16;
    a1->f0x11e_16 = a2->f0x11e_16;
    a2->f0x118_64 = 0;
    a1->f0x120_32 = 0;
    a1->f0x120_16 = a2->f0x120_16;
    a1->f0x122_16 = a2->f0x122_16;
    a1->f0x124_32 = 0;
    a1->f0x124_16 = a2->f0x124_16;
    a1->f0x126_16 = a2->f0x126_16;
    a2->f0x120_64 = 0;
    a1->f0x128_32 = 0;
    a1->f0x128_16 = a2->f0x128_16;
    a1->f0x12a_16 = a2->f0x12a_16;
    a2->f0x128_32 = 0;
    a1->f0x12c_32 = 0;
    a1->f0x12c_16 = a2->f0x12c_16;
    a1->f0x12e_16 = a2->f0x12e_16;
    a2->f0x12c_32 = 0;
    a1->f0x134_8 = a2->f0x134_8;
    a1->f0x130_32 = a2->f0x130_32;
    return a1;
}
