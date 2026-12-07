#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f9950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1404e1520.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_140524900.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a660.h"
#include "americas/src/sub_story/game/renderer/renderer_140f48180.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ad1e0.h"
#include "americas/src/sub_story/game/physics/physics_1416d4220.h"
#include "americas/src/sub_story/game/stats/stats_141a91180.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5e300.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5eae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/peds/peds_141c397e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1452d64e0.h"

void sub_1458f9950(struct s_1458f9950_0 *a1, struct s_1458f9950_1 *a2)
{
    void *v1;
    struct s_1458f9950_32 *v2;
    int32_t v3, v8, v9;
    float v4;
    uint128_t v5, v6, v7;
    struct s_1458f9ac0_0 *v10;

    v1 = (void *)a1 + 16;
    sub_141b5e5d0(v1, a2);
    a1->f0x94_32 = 0x3f800000;
    v2 = (struct s_1458f9950_32 *)a1->f0x60_64;
    if (v2 == NULL) {
        sub_1416d4220(a1); return;
    }
    a1->f0x100_8 = a1->f0x100_8 | 1;
    a1->f0x110_8 = (a1->f0x110_8 & 0xf7) | ((uint8_t)(a2->f0x124_32 >> 12) & 8);
    v3 = a2->f0xc4_32;
    if (__builtin_expect(!!(v3 - 6 > 4), 0)) {
        v4 = a2->f0xd0_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v3, a2->f0xd4_32,   &v5);
        v6 = insert128(v5, as_u32(as_f32((uint32_t)v5) * v4), 0, 32);
    } else {
        v6 = a2->f0xd8_32;
    }
    *(uint128_t *)v1 = v_shuffle32x4(*(uint128_t *)((void *)a2 + 32), v6, 0, 1, 2, 4);
    *(uint128_t *)((void *)a1 + 208) = *(uint128_t *)v1;
    a1->f0x108_32 = v6;
    ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(a2->f0xc4_32, a2->f0xd4_32,   &v7);
    a1->f0x94_32 = v7;
    if (__builtin_expect(!!((a1->f0xb4_8 & 0x20) != 0), 0)) {
        v8 = v2->f0xc4_32;
        if (v8 == 11 || (v8 == 5 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v2 + 48))) & 7) != 0)) {
            sub_141b5eae0(v1);
            v9 = a1->f0x1c_32;
        } else {
            v9 = v6;
        }
        a1->f0x94_32 = v9;
    } else {
        sub_1458f9b30(a1);
    }
    v10 = (struct s_1458f9ac0_0 *)a1->f0xc0_64;
    if (v10 != NULL) {
        sub_1458f9ac0(v10, a1, 1);
    }
    if (__builtin_expect(!!((a1->f0xb5_8 & 1) != 0), 0)) {
        a1->f0x104_32 = a2->f0x10c_32;
    }
    sub_1416d4220(a1); return;
}

void sub_1458f9ac0(struct s_1458f9ac0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9;
    float v5;

    v1 = a1->f0x34_32;
    if (a3 == 0) {
        a1->f0x34_32 = v1 - 1;
        v2 = v_fsub32x4(*(uint128_t *)(a2 + 16), *(uint128_u *)a1);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = a1->f0x58_f32 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    } else {
        a1->f0x34_32 = v1 + 1;
        v6 = v_fsub32x4(*(uint128_t *)(a2 + 16), *(uint128_u *)a1);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v9) + a1->f0x58_f32;
    }
    a1->f0x58_f32 = v5;
    return;
}

void sub_1458f9b30(struct s_1458f9b30_0 *a1)
{
    struct s_1458f9b30_32 *v1;
    uint32_t v2;
    uint128_t v3;
    struct s_1458f9b30_33 *v4;
    uint128_t local_1a8;
    uint8_t local_198[368];

    v1 = (struct s_1458f9b30_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x5c_32;
    if (v2 < 0) {
        return;
    }
    v3 = *(uint128_t *)((void *)v1 + 80);
    sub_1400fd6e0(&g_14ab509d0);
    v4 = *(ptr_u *)&g_14ab509f8;
    for (;;) {
        if (v4 == NULL) {
            v4 = (struct s_1458f9b30_33 *)sub_144f97130(384);
            if (v4 != NULL) {
                local_1a8 = v3;
                sub_1458fa080(local_198, &local_1a8);
                sub_1458f9da0(v4);
                sub_141c10e20(v4, local_198);
                v4->f0x170_64 = 0;
                sub_1458f9c50(local_198);
            }
            sub_1458f9c10(v4);
            break;
        }
        if ((uint32_t)v2 == v4->f0xc_32) break;
        v4 = (struct s_1458f9b30_33 *)v4->f0x170_64;
    }
    sub_1458f9ee0(v4, a1);
    sub_140522430(&g_14ab509d0);
    return;
}

void sub_1458f9c10(void *a1)
{
    struct s_1458f9c10_32 *v1;

    v1 = *(ptr_u *)&g_14ab50a00;
    *(ptr_u *)&g_14ab50a00 = a1;
    if (v1 != NULL) {
        v1->f0x170_64 = (uint64_t)a1;
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_14ab509f8 == 0), 0)) {
        *(ptr_u *)&g_14ab509f8 = a1;
    }
    *(uint32_u *)&g_14ab50a08 = *(uint32_u *)&g_14ab50a08 + 1;
    return;
}

void sub_1458f9c50(struct s_1458f9c50_0 *a1)
{
    int32_t v1;

    v1 = a1->f0xc_32;
    if (v1 >= 0) {
        sub_141a91980((uint32_t)v1);
    }
    sub_1410903a0(a1);
    sub_1458f9ce0(a1, (void *)a1 + 128);
    sub_1458f9ce0(a1, (void *)a1 + 144);
    sub_1458fa260(a1);
    sub_1458f9cb0(a1);
    sub_141c10d40(a1); return;
}

void sub_1458f9cb0(struct s_1458f9cb0_0 *a1)
{
    struct s_140367d50_0 *v1;

    v1 = (struct s_140367d50_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_140367d50(v1);
        a1->f0x10_64 = 0;
    }
    return;
}

void sub_1458f9ce0(void *a1, struct s_1458f9ce0_1 *a2)
{
    void *v1;
    uint64_t v2, v4, v8, v9, v11;
    struct s_1458f9ce0_32 *v3;
    uint32_t v5, v6, v10, v12;
    uint8_t v7;
    uint64_t local_30;

    v1 = a1 + 96;
    sub_140004b40(v1);
    v2 = a2->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        sub_144d9dab0(v1); return;
    }
    for (;;) {
        v3 = (struct s_1458f9ce0_32 *)a2->f0x0_64;
        if (v3 != NULL) {
            v4 = v3->f0x0_64;
            local_30 = v4;
            a2->f0x0_64 = v4;
            a2->f0x8_64 = v2 - 1;
        }
        sub_1415ad1e0(v3, 0);
        v5 = (uint32_t)(((uint64_t)v3 - *(uint64_u *)&g_14ab4e8a0) >> 5) * 0x38e38e39;
        v6 = *(uint32_u *)&g_14ab4e8c0 <= v5 ? 0xffffffff : v5;
        v7 = (uint8_t)v6 & 0x1f;
        v8 = v6 >> 5 << 2;
        v9 = *(uint64_u *)&g_14ab4e8a8 + v8;
        v10 = atomic_and32(v9, rol32(0xfffffffe, v7));
        v11 = *(uint64_u *)&g_14ab4e8b0 + v8;
        v12 = atomic_or32(v11, shl32(1, v7));
        v2 = a2->f0x8_64;
        if (v2 == 0) break;
    }
    sub_144d9dab0(v1); return;
}

struct s_1458f9da0_0 *sub_1458f9da0(struct s_1458f9da0_0 *a1)
{
    *(uint64_u *)a1 = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 8) = 0x7fc000007fc00000;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0x1ffff;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x30_32 = 0;
    a1->f0x68_64 = 127;
    a1->f0x60_64 = 0xffffffff00000000;
    a1->f0x70_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x7c_32 = 1000;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_16 = 0xffff;
    *(uint64_u *)((void *)a1 + 176) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 184) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 192) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 200) = 0xff7fffffff7fffff;
    *(v256_u *)((void *)a1 + 208) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(uint64_u *)((void *)a1 + 240) = 0x1ffff0001ffff;
    *(uint64_u *)((void *)a1 + 248) = 0x1ffff0001ffff;
    a1->f0x100_64 = 0x1ffff0001ffff;
    a1->f0x108_32 = 0x1ffff;
    a1->f0x118_32 = 0;
    a1->f0x11c_8 = 0;
    a1->f0x120_32 = 0;
    a1->f0x124_8 = 0;
    a1->f0x128_32 = 0;
    a1->f0x12c_8 = 0;
    a1->f0x130_32 = 0;
    a1->f0x134_8 = 0;
    a1->f0x138_32 = 0;
    a1->f0x13c_8 = 0;
    a1->f0x140_32 = 0;
    a1->f0x144_8 = 0;
    a1->f0x148_32 = 0;
    a1->f0x14c_8 = 0;
    a1->f0x150_32 = 0;
    a1->f0x154_8 = 0;
    a1->f0x158_32 = 0;
    a1->f0x15c_8 = 0;
    a1->f0x114_8 = 0;
    a1->f0x10c_64 = 0;
    return a1;
}

void sub_1458f9ee0(struct s_1458f9ee0_0 *a1, struct s_1458f9ee0_1 *a2)
{
    void *v1;
    uint32_t v2, v9;
    struct s_1458f9ee0_32 *v3;
    uint64_t v4, v5;
    struct s_1458f9ee0_33 *v6;
    float v7;
    struct s_1458f9ee0_34 *v8;
    struct s_1458f9ee0_35 *v10;
    uint128_t v11, v12, v13;
    uint8_t local_98[96];

    v1 = (void *)a1 + 96;
    sub_140004b40(v1);
    a2->f0x0_64 = a1->f0x80_64;
    *(ptr_u *)local_98 = a2;
    a1->f0x80_64 = (uint64_t)a2;
    a1->f0x88_64 = a1->f0x88_64 + 1;
    v2 = a1->f0x30_32;
    a1->f0x30_32 = v2 | 3;
    a2->f0xc0_64 = (uint64_t)a1;
    v3 = *(ptr_u *)&g_14a9b33c0;
    v4 = v3->f0x10_64 & a2->f0x70_64;
    if (__builtin_expect(!!(v4 >= v3->f0x18_32), 0)) {
        v4 = 0;
    }
    v5 = sub_1452d69b0(*(uint32_u *)(v3->f0x20_64 + v3->f0x1c_32 * v4 + 64));
    if (v5 != 0) {
        if (0.0f > a1->f0x50_f32) {
            v6 = (struct s_1458f9ee0_33 *)sub_1404e1580(*(uint32_u *)v5);
            if (v6 != NULL) {
                v7 = v6->f0x4c_f32;
                a1->f0x50_f32 = v7;
                a1->f0x4c_f32 = v7;
                v8 = (struct s_1458f9ee0_34 *)a2->f0x60_64;
                if (v8 != NULL) {
                    v9 = v8->f0x108_32;
                    if (v9 != 0) {
                        v10 = (struct s_1458f9ee0_35 *)sub_1410cc6e0(v9);
                        if (v10 != NULL) {
                            a1->f0x50_f32 = v7 + v10->f0x18_f32;
                        }
                    }
                }
            }
        }
    }
    if ((a2->f0x110_8 & 0xa) == 2) {
        a1->f0x30_32 = v2 | 7;
    }
    v11 = a2->f0x94_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_shuffle32x4(v12, *(uint128_u *)((void *)a2 + 16), 4, 5, 6, 3);
    *(uint128_t *)local_98 = v_fsub32x4(v13, v12);
    *(uint128_t *)&local_98[16] = v_fadd32x4(v12, v13);
    *(uint128_t *)&local_98[32] = 0;
    *(uint64_u *)&local_98[80] = 0;
    *(uint64_u *)&local_98[88] = 0x600000000;
    sub_140637640(local_98, sub_143a04500, a1, 2, &g_14aad4060, 3, 1, 0, 2);
    sub_144d9dab0(v1); return;
}

struct s_1458fa080_0 *sub_1458fa080(struct s_1458fa080_0 *a1, void *a2)
{
    int32_t v1, v3;
    uint64_t v2, v4;
    int64_t v5, v6;

    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0x1ffff;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x40_64 = 0;
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(uint128_u *)((void *)a1 + 44) = 0;
    *(uint64_u *)((void *)a1 + 76) = 0xbf8000003f800000;
    *(uint64_u *)((void *)a1 + 84) = 0x3f800000;
    a1->f0x5c_32 = 0xffffffff;
    a1->f0x68_64 = 127;
    a1->f0x60_64 = 0xffffffff00000000;
    a1->f0x70_32 = 0;
    a1->f0x7c_32 = 1000;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_16 = 0xffff;
    *(uint64_u *)((void *)a1 + 176) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 184) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 192) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 200) = 0xff7fffffff7fffff;
    *(v256_u *)((void *)a1 + 208) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(uint64_u *)((void *)a1 + 240) = 0x1ffff0001ffff;
    *(uint64_u *)((void *)a1 + 248) = 0x1ffff0001ffff;
    a1->f0x100_64 = 0x1ffff0001ffff;
    a1->f0x108_32 = 0x1ffff;
    a1->f0x118_32 = 0;
    a1->f0x11c_8 = 0;
    a1->f0x120_32 = 0;
    a1->f0x124_8 = 0;
    a1->f0x128_32 = 0;
    a1->f0x12c_8 = 0;
    a1->f0x130_32 = 0;
    a1->f0x134_8 = 0;
    a1->f0x138_32 = 0;
    a1->f0x13c_8 = 0;
    a1->f0x140_32 = 0;
    a1->f0x144_8 = 0;
    a1->f0x148_32 = 0;
    a1->f0x14c_8 = 0;
    a1->f0x150_32 = 0;
    a1->f0x154_8 = 0;
    a1->f0x158_32 = 0;
    a1->f0x15c_8 = 0;
    a1->f0x114_8 = 0;
    a1->f0x10c_64 = 0;
    a1->f0x160_8 = a1->f0x160_8 & 0xfe;
    v1 = a1->f0xc_32;
    if (v1 >= 0) {
        ((void (*)(FD_ANYARGS))sub_141c397e0)((uint32_t)v1, 255);
    }
    v2 = *(uint64_u *)&g_14ab4e7c0;
    v3 = *(uint32_u *)&g_14abb32a8 + 1;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v4;
    v5 = (uint32_t)v4 & 0x7fffffff;
    v6 = v5 / v3;
    if ((int32_t)v6 != v6) __trap("de");
    a1->f0x3c_32 = (uint32_t)(v5 % v3) + *(uint32_u *)&g_14abbef40;
    a1->f0x10c_32 = 15;
    ((void (*)(FD_ANYARGS))sub_1458fa260)(a1, __noarg);
    a1->f0x48_32 = *(uint32_u *)&g_1499a3bfc;
    return a1;
}

void sub_1458fa260(struct s_1458fa260_0 *a1)
{
    *(v256_u *)((void *)a1 + 208) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(uint64_u *)((void *)a1 + 240) = 0x1ffff0001ffff;
    *(uint64_u *)((void *)a1 + 248) = 0x1ffff0001ffff;
    a1->f0x100_64 = 0x1ffff0001ffff;
    a1->f0x108_32 = 0x1ffff;
    return;
}
