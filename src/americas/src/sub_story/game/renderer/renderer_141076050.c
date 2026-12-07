#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141076050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5e10.h"
#include "americas/src/sub_story/game/stats/stats_1404e19d0.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/scene/scene_140987450.h"
#include "americas/src/sub_story/game/control/control_140be15c0.h"
#include "americas/src/sub_story/game/physics/physics_140e0e8b0.h"
#include "americas/src/sub_story/game/peds/peds_140fd44a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410770d0.h"
#include "americas/src/sub_story/game/scene/scene_1442a8a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145435070.h"
#include "americas/src/sub_story/game/streaming/streaming_14544f2d0.h"
#include "americas/src/sub_story/game/system/system_1454f0b50.h"
#include "americas/src/sub_story/game/task/ai_14572c0c0.h"

void sub_141076050(struct s_141076050_0 *a1, struct s_141076120_0 *a2, struct s_141076050_2 *a3)
{
    int8_t v1, v4;
    int32_t v2;
    void *v3;
    struct s_141076050_32 *v5;
    uint64_t v6;

    v1 = a3->f0x1a_8;
    if (v1 == 5) {
        sub_1454f0b50(a2, a3); return;
    }
    v2 = (uint32_t)v1 - 1;
    if (__builtin_expect(!!(v2 > 3), 0)) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = (void *)a1->f0x98_64;
        v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v4 != 255) {
            v5 = *(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16);
            if (v5 != NULL) {
                v6 = v5->f0x20_64;
                ((void (*)(FD_ANYARGS))sub_141076350)(a2, v6, a3, 188); return;
            }
        }
        v6 = 0;
        ((void (*)(FD_ANYARGS))sub_141076350)(a2, v6, a3, 188); return;
    case 1:
        sub_141076220(a2, a3); return;
    case 2:
        sub_141076120(a2, a3); return;
    case 3:
        sub_1442a8a60(a2, a3); return;
    default:
        __unreachable();
    }
}

void sub_1410760e0(struct s_1410760e0_0 *a1)
{
    uint64_t v1;

    a1->f0x5c_32 = 0;
    v1 = a1->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    return;
}

void sub_141076120(struct s_141076120_0 *a1, void *a2)
{
    int32_t v1;
    void *v2, *v5, *v7;
    uint64_t v3, v4, v6;
    uint32_t v8;

    v1 = a1->f0xac_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0xb0_64;
    v3 = 208;
    v4 = 0;
    for (;;) {
        v5 = v2 + v3;
        if (*(uint64_u *)(v5 - 208) == (uint64_t)a2) break;
        v4 = v4 + 1;
        if ((uint64_t)v1 == v4) {
            return;
        }
        v3 = v3 + 208;
    }
    v6 = (int64_t)v1 * 208;
    if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v2 + v6), 0)) {
        do {
            v7 = v2 + v3;
            *(v256_u *)(v7 - 208) = *(v256_u *)v7;
            *(uint128_t *)(v7 - 176) = *(uint128_t *)(v7 + 32);
            *(v256_u *)(v7 - 160) = *(v256_u *)(v7 + 48);
            *(v256_u *)(v7 - 128) = *(v256_u *)(v7 + 80);
            *(v256_u *)(v7 - 96) = *(v256_u *)(v7 + 112);
            *(v256_u *)(v7 - 64) = *(v256_u *)(v7 + 144);
            *(v256_u *)(v7 - 46) = *(v256_u *)(v7 + 162);
            v3 = v3 + 208;
        } while (v6 != v3);
        v8 = a1->f0xac_32;
    } else {
        v8 = v1;
    }
    a1->f0xac_32 = v8 - 1;
    a1->f0x204_8 = a1->f0x204_8 | 0x40;
    return;
}

void sub_141076220(struct s_141076220_0 *a1, void *a2)
{
    int32_t v1, v8, v14;
    void *v2, *v5, *v6, *v9;
    uint64_t v3, v4, v10, v12;
    struct s_140e0e8b0_0 *v7;
    struct s_14572c0c0_1 *v11;
    uint32_t v13;

    if (a1->f0x128_64 == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0xa0_64;
    v3 = 464;
    v4 = 0;
    for (;;) {
        v5 = v2 + v3;
        if (*(uint64_u *)(v5 - 464) == (uint64_t)a2) break;
        v4 = v4 + 1;
        if ((uint64_t)v1 == v4) {
            return;
        }
        v3 = v3 + 464;
    }
    v6 = v5 - 336;
    if (__builtin_expect(!!(*(uint64_u *)v6 != 0 && *(uint32_u *)(v5 - 328) != 0), 0)) {
        sub_141076e00(v6);
    }
    v7 = *(ptr_u *)(v5 - 32);
    if (v7 != NULL) {
        sub_140e0e8b0(v7);
    }
    v9 = (void *)a1->f0xa0_64;
    v8 = a1->f0x9c_32;
    v10 = (int64_t)v8 * 464;
    v11 = v9 + v4 * 464 + 464;
    if (__builtin_expect(!!((uint64_t)v11 != (uint64_t)v9 + v10), 0)) {
        v12 = v10 - v3;
        do {
            sub_14572c0c0((void *)v11 - 464, v11);
            v11 = (void *)v11 + 464;
            v12 = v12 - 464;
        } while (v12 != 0);
        v9 = (void *)a1->f0xa0_64;
        v13 = a1->f0x9c_32;
    } else {
        v13 = v8;
    }
    v14 = v13 - 1;
    a1->f0x9c_32 = v14;
    sub_1410763b0(v9 + (int64_t)v14 * 464);
    a1->f0x204_8 = a1->f0x204_8 | 0x40;
    return;
}

void sub_141076350(struct s_141076350_0 *a1, uint64_t a2, void *a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    if (a1->f0x128_64 == 0) {
        return;
    }
    v1 = a1->f0x8c_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)(a1->f0x90_64 + 128);
    v3 = 0;
    while (*(uint64_u *)v2 != (uint64_t)a3) {
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
        v2 = v2 + 320;
    }
    sub_141076690(a1, a2, (uint32_t)v3);
    return;
}

void sub_1410763b0(struct s_1410763b0_0 *a1)
{
    uint64_t v1, v5, v6, v8, v9, v10, v11;
    void *v2, *v4, *v7;
    uint32_t v3;

    sub_141076550(a1->f0x1b0_64);
    a1->f0xd4_32 = 0;
    *(v256_u *)((void *)a1 + 288) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 224) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 256) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 304) = v256(0, 0, 0, 0);
    v1 = a1->f0xd8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    v2 = (void *)a1->f0xc0_64;
    v3 = a1->f0xbc_32;
    if (v3 != 0) {
        v4 = v2 + 8;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v6 = 0;
        do {
            v7 = v4 + v6;
            *(uint32_u *)(v7 - 4) = 0;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v6 = v6 + 40;
            *(uint128_u *)(v7 - 8) = 0;
        } while (v5 != v6);
        v2 = (void *)a1->f0xc0_64;
    }
    a1->f0xbc_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xac_32 = 0;
    v9 = a1->f0xb0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0x9c_32 = 0;
    v10 = a1->f0xa0_64;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0x74_32 = 0;
    v11 = a1->f0x78_64;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    return;
}

void sub_141076550(struct s_141076550_0 *a1)
{
    uint64_t v1, v2, v3, v7, v8, v10;
    void *v4, *v6, *v9;
    uint32_t v5;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    a1->f0xdc_32 = 0;
    v1 = a1->f0xe0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0x74_32 = 0;
    v2 = a1->f0x78_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x2c_32 = 0;
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    v3 = a1->f0x30_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v4 = (void *)a1->f0x18_64;
    v5 = a1->f0x14_32;
    if (v5 != 0) {
        v6 = v4 + 8;
        v7 = (uint64_t)v5 << 5;
        v8 = 0;
        do {
            v9 = v6 + v8;
            *(uint32_u *)(v9 - 4) = 0;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v8 = v8 + 32;
            *(uint128_u *)(v9 - 8) = 0;
        } while (v7 != v8);
        v4 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 240); return;
}

void sub_141076690(struct s_141076690_0 *a1, uint64_t a2, int32_t a3)
{
    uint64_t v1, v2, v8;
    void *v3, *v5;
    uint32_t v4, v10;
    struct s_1410767b0_0 *v6, *v9;
    uint32_t v7;

    v1 = a3;
    v2 = v1 * 320;
    v3 = (void *)(a1->f0x90_64 + v2);
    if (a2 != 0) {
        sub_14544f2d0(v3, a2);
    }
    sub_141076770(*(uint64_u *)(v3 + 176), *(uint32_u *)(v3 + 184));
    v4 = a1->f0x8c_32;
    v5 = (void *)a1->f0x90_64;
    v6 = v5 + v2;
    if ((uint64_t)v6 + 320 == (int64_t)v4 * 320 + (uint64_t)v5) {
        v7 = v4;
    } else {
        v8 = ((int64_t)v4 << 6) + ((int64_t)v4 << 8) - ((v1 << 6) + (v1 << 8)) - 320;
        do {
            v9 = (void *)v6 + 320;
            sub_1410767b0(v6, v9);
            v6 = v9;
            v8 = v8 - 320;
        } while (v8 != 0);
        v5 = (void *)a1->f0x90_64;
        v7 = a1->f0x8c_32;
    }
    v10 = v7 - 1;
    a1->f0x8c_32 = v10;
    sub_140987510(v5 + (int64_t)v10 * 320);
    a1->f0x204_8 = a1->f0x204_8 | 0x40;
    return;
}

void sub_141076770(struct s_1410770d0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140019da0(a2, &local_14);
    v1 = local_14;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1410770d0(a1, v1); return;
    }
    return;
}

struct s_1410767b0_0 *sub_1410767b0(struct s_1410767b0_0 *a1, struct s_1410767b0_1 *a2)
{
    uint16_t v1, v9;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v14, v20, v21;
    void *v5, *v13;
    struct s_1410767b0_32 *v7;
    uint32_t v8, v16;
    struct s_1410767b0_33 *v15;
    v256_t v17;
    struct s_140fd44a0_0 *v18, *v19;
    uint8_t v22, v23, v24, v25, v26, v27;

    v1 = a1->f0x106_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1->f0x104_16;
        v3 = (uint32_t)v1 << 4;
        v4 = v2 + a1->f0x98_64;
        v5 = (void *)(v3 + (v3 + v2 > a1->f0xa0_64 ? 0 : (((uint8_t)v4 & 7) != 0 ? 0 : v4)) - 16);
        v6 = (uint64_t)v1 + 1;
        for (;;) {
            v7 = *(ptr_u *)v5;
            if (v7 != NULL) {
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
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 16);
    v17 = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)((void *)a1 + 64) = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)((void *)a1 + 32) = v17;
    *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)((void *)a2 + 96);
    *(uint128_t *)((void *)a1 + 112) = *(uint128_t *)((void *)a2 + 112);
    a1->f0x80_64 = a2->f0x80_64;
    v18 = (struct s_140fd44a0_0 *)a1->f0x88_64;
    v19 = (struct s_140fd44a0_0 *)a2->f0x88_64;
    if (__builtin_expect(!!(v18 != v19), 0)) {
        a2->f0x88_64 = 0;
        a1->f0x88_64 = (uint64_t)v19;
        if (v18 != NULL) {
            sub_140fd44a0(v18);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 32);
        }
    }
    v20 = a1->f0x90_64;
    v21 = a2->f0x90_64;
    if (v20 != v21) {
        a2->f0x90_64 = 0;
        a1->f0x90_64 = v21;
        if (__builtin_expect(!!(v20 != 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 132);
        }
    }
    if ((void *)a1 != a2) {
        sub_145435070((void *)a1 + 152);
        a1->f0x98_64 = a2->f0x98_64;
        a1->f0xa0_64 = a2->f0xa0_64;
        *(uint128_u *)&a2->f0x98_64 = 0;
    }
    a1->f0xa8_64 = a2->f0xa8_64;
    a1->f0xb0_64 = a2->f0xb0_64;
    a1->f0xb8_32 = a2->f0xb8_32;
    a1->f0xbc_32 = a2->f0xbc_32;
    a1->f0xc0_32 = a2->f0xc0_32;
    a1->f0xc4_32 = a2->f0xc4_32;
    a1->f0xc8_32 = a2->f0xc8_32;
    a1->f0xcc_32 = a2->f0xcc_32;
    a1->f0xd0_16 = a2->f0xd0_16;
    a1->f0xd2_16 = a2->f0xd2_16;
    a1->f0xd4_16 = a2->f0xd4_16;
    a1->f0xd6_16 = a2->f0xd6_16;
    a1->f0xd8_16 = a2->f0xd8_16;
    a1->f0xda_16 = a2->f0xda_16;
    a1->f0xdc_16 = a2->f0xdc_16;
    a1->f0xde_16 = a2->f0xde_16;
    *(uint128_t *)&a2->f0xd0_16 = 0;
    a1->f0xe0_16 = a2->f0xe0_16;
    a1->f0xe2_16 = a2->f0xe2_16;
    a1->f0xe4_16 = a2->f0xe4_16;
    a1->f0xe6_16 = a2->f0xe6_16;
    a2->f0xe0_64 = 0;
    a1->f0xe8_16 = a2->f0xe8_16;
    a1->f0xea_16 = a2->f0xea_16;
    a1->f0xec_16 = a2->f0xec_16;
    a1->f0xee_16 = a2->f0xee_16;
    a1->f0xf0_16 = a2->f0xf0_16;
    a1->f0xf2_16 = a2->f0xf2_16;
    a1->f0xf4_16 = a2->f0xf4_16;
    a1->f0xf6_16 = a2->f0xf6_16;
    *(uint128_u *)&a2->f0xe8_16 = 0;
    a1->f0xf8_16 = a2->f0xf8_16;
    a1->f0xfa_16 = a2->f0xfa_16;
    a2->f0xf8_32 = 0;
    a1->f0xfc_16 = a2->f0xfc_16;
    a1->f0xfe_16 = a2->f0xfe_16;
    a1->f0x100_16 = a2->f0x100_16;
    a1->f0x102_16 = a2->f0x102_16;
    a1->f0x104_16 = a2->f0x104_16;
    a1->f0x106_16 = a2->f0x106_16;
    a1->f0x108_16 = a2->f0x108_16;
    a1->f0x10a_16 = a2->f0x10a_16;
    *(uint128_u *)&a2->f0xfc_16 = 0;
    a1->f0x10c_16 = a2->f0x10c_16;
    a1->f0x10e_16 = a2->f0x10e_16;
    a1->f0x110_16 = a2->f0x110_16;
    a1->f0x112_16 = a2->f0x112_16;
    a2->f0x10c_64 = 0;
    a1->f0x114_16 = a2->f0x114_16;
    a1->f0x116_16 = a2->f0x116_16;
    a2->f0x114_32 = 0;
    a1->f0x11c_16 = a2->f0x11c_16;
    a1->f0x11e_16 = a2->f0x11e_16;
    a1->f0x118_16 = a2->f0x118_16;
    a1->f0x11a_16 = a2->f0x11a_16;
    a2->f0x118_64 = 0;
    a1->f0x120_16 = a2->f0x120_16;
    a1->f0x122_16 = a2->f0x122_16;
    a1->f0x124_16 = a2->f0x124_16;
    a1->f0x126_16 = a2->f0x126_16;
    a2->f0x120_64 = 0;
    a1->f0x128_16 = a2->f0x128_16;
    a1->f0x12a_16 = a2->f0x12a_16;
    a2->f0x128_32 = 0;
    a1->f0x12c_16 = a2->f0x12c_16;
    a1->f0x12e_16 = a2->f0x12e_16;
    a2->f0x12c_32 = 0;
    a1->f0x130_16 = a2->f0x130_16;
    a1->f0x132_16 = a2->f0x132_16;
    v22 = (a1->f0x134_8 & 0xfe) | (a2->f0x134_8 & 1);
    a1->f0x134_8 = v22;
    v23 = (v22 & 0xfd) | (a2->f0x134_8 & 2);
    a1->f0x134_8 = v23;
    v24 = (v23 & 0xfb) | (a2->f0x134_8 & 4);
    a1->f0x134_8 = v24;
    v25 = (v24 & 0xf7) | (a2->f0x134_8 & 8);
    a1->f0x134_8 = v25;
    v26 = (v25 & 0xef) | (a2->f0x134_8 & 0x10);
    a1->f0x134_8 = v26;
    v27 = (v26 & 0xdf) | (a2->f0x134_8 & 0x20);
    a1->f0x134_8 = v27;
    a1->f0x134_8 = (v27 & 0xbf) | (a2->f0x134_8 & 0x40);
    return a1;
}

void sub_141076e00(struct s_141076e00_0 *a1)
{
    struct s_1410770d0_0 *v1;
    uint32_t v2, v4;
    struct s_141076e00_32 *v3;
    uint128_t v5, v10;
    uint64_t v6, v7, v12, v16, v17, v19, v21, v22, v25;
    v256_t v8, v9, v11, v14, v15, v18, v20, v23, v24;
    void *v13;

    v1 = (struct s_1410770d0_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return;
    }
    sub_1410770d0(v1, v2);
    a1->f0x8_32 = 0;
    v3 = (struct s_141076e00_32 *)a1->f0x40_64;
    if (v3->f0x4_32 != 0) {
        v4 = a1->f0x3c_32;
        if (v4 != 0) {
            v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v6 = (uint64_t)v4 * 40 - 40;
            v7 = (v6 / 40 + 8) & 0xfffffffffffffff8;
            v8 = zext256_64(mulhi_u64(v6, 0xcccccccccccccccd));
            v9 = v_lshr64x4(v_shuffle64x4(v8, v8, 0, 0, 0, 0), 5);
            v10 = trunc128_256(v9) | u128(0x8000000000000000, 0x8000000000000000);
            v11 = or256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v12 = 0;
            v13 = (void *)v3 + 284;
            do {
                v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
                v15 = or256(v14, v256(0x3, 0x2, 0x1, 0x0));
                v16 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000), v10));
                v17 = v_truncsats32to16x4((((uint128_t)v16 << 64) | v16) ^ v5);
                if (((uint8_t)v17 & 1) != 0) {
                    *(uint32_u *)(v13 - 280) = 0;
                }
                if (((uint8_t)(v17 >> 16) & 1) != 0) {
                    *(uint32_u *)(v13 - 240) = 0;
                }
                v18 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
                v19 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), 128) ^ v5);
                if (((uint8_t)v19 & 1) != 0) {
                    *(uint32_u *)(v13 - 200) = 0;
                }
                if (((uint8_t)(v19 >> 16) & 1) != 0) {
                    *(uint32_u *)(v13 - 160) = 0;
                }
                v20 = or256(v14, v256(0x7, 0x6, 0x5, 0x4));
                v21 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000), v10));
                v22 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v5);
                if (((uint8_t)(v22 >> 32) & 1) != 0) {
                    *(uint32_u *)(v13 - 120) = 0;
                }
                if (((uint8_t)(v22 >> 48) & 1) != 0) {
                    *(uint32_u *)(v13 - 80) = 0;
                }
                v23 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11);
                v24 = concat256_128(v_truncsats32to16x8(v23), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
                    *(uint32_u *)(v13 - 40) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v23, v23, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
                    *(uint32_u *)v13 = 0;
                }
                v12 = v12 + 8;
                v13 = v13 + 320;
            } while (v7 != v12);
        }
    }
    a1->f0x54_32 = 0;
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 176) = v256(0, 0, 0, 0);
    v25 = a1->f0x58_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x58_64 = 0;
    a1->f0x50_32 = 0;
    return;
}
