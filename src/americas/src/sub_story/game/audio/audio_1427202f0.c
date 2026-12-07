#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1427202f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_140467300.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/scene/scene_14053bb40.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/task/ai_140acb750.h"
#include "americas/src/sub_story/game/system/system_140b19bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_1412946e0.h"
#include "americas/src/sub_story/game/camera/camera_1412aafa0.h"
#include "americas/src/sub_story/game/peds/peds_14143e790.h"
#include "americas/src/sub_story/game/renderer/renderer_141648db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418b4c30.h"
#include "americas/src/sub_story/game/control/control_141a24810.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9220.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9290.h"
#include "americas/src/sub_story/game/animation/animation_141db7500.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/physics/physics_142675540.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722660.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145834a30.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ebad20.h"

int32_t sub_1427202f0(void)
{
    return sub_144fefc30(&g_1477bc240);
}

uint64_t sub_142720300(void)
{
    *(ptr_u *)&g_148fe0e78 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(&g_14999eff0);
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return sub_1428d5060(&g_14999eff0, &g_148fe0e78);
}

uint64_t sub_142720390(void)
{
    *(ptr_u *)&g_148fe0eb8 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(&g_14999eff0);
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return sub_1428d5060(&g_14999eff0, &g_148fe0eb8);
}

uint64_t sub_142720420(void)
{
    *(ptr_u *)&g_1492ab4c8 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(&g_14999eff0);
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return sub_1428d5060(&g_14999eff0, &g_1492ab4c8);
}

uint128_t sub_1427204b0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = *(uint64_u *)&g_14ab76090;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_14ab76090 = 0;
    v2 = *(uint64_u *)&g_14ab76080;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_u *)&g_14ab76080 = 0;
    v3 = *(uint64_u *)&g_14ab76070;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint128_u *)&g_14ab76070 = 0;
    v4 = *(uint64_u *)&g_14ab76060;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint128_u *)&g_14ab76060 = 0;
    v5 = *(uint64_u *)&g_14ab76050;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint128_u *)&g_14ab76050 = 0;
    v6 = *(uint64_u *)&g_14ab76040;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint128_u *)&g_14ab76040 = 0;
    v7 = *(uint64_u *)&g_14ab76030;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint128_u *)&g_14ab76030 = 0;
    v8 = *(uint64_u *)&g_14ab76020;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint128_u *)&g_14ab76020 = 0;
    v9 = *(uint64_u *)&g_14ab76010;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint128_u *)&g_14ab76010 = 0;
    v10 = *(uint64_u *)&g_14ab76000;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint128_u *)&g_14ab76000 = 0;
    v11 = *(uint64_u *)&g_14ab75ff0;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint128_u *)&g_14ab75ff0 = 0;
    v12 = *(uint64_u *)&g_14ab75fe0;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint128_u *)&g_14ab75fe0 = 0;
    v13 = *(uint64_u *)&g_14ab75fd0;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint128_u *)&g_14ab75fd0 = 0;
    v14 = *(uint64_u *)&g_14ab75fc0;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint128_u *)&g_14ab75fc0 = 0;
    v15 = *(uint64_u *)&g_14ab75fb0;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint128_u *)&g_14ab75fb0 = 0;
    return 0;
}

uint64_t sub_142720660(void)
{
    *(ptr_u *)&g_148fe0f40 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(&g_14999eff0);
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return sub_1428d5060(&g_14999eff0, &g_148fe0f40);
}

void sub_1427206f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1477be8cc = 0;
    v1 = *(uint64_u *)&g_1477be8d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1477be8c8 = 0;
    *(uint64_u *)&g_1477be8d0 = 0;
    return;
}

uint128_t sub_142720730(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1477be8d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1477be8d8 = 0;
    return 0;
}

void sub_142720760(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1477be974 = 0;
    v1 = *(uint64_u *)&g_1477be978;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1477be980)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1477be970 = 16;
    *(uint64_u *)&g_1477be978 = 0;
    return;
}

void sub_1427207b0(void)
{
    uint64_t v1;

    (void)(atomic_xchg32((uint64_t)&g_1477bea2c, 0));
    v1 = *(uint64_u *)&g_1477bea30;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1477bea28 = 0;
    *(uint64_u *)&g_1477bea30 = 0;
    return;
}

int32_t sub_1427207f0(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_1477bea44, 0);
    *(uint32_u *)&g_1477bea40 = 350;
    return v1;
}

void sub_142720810(void)
{
    sub_1427228b0(&g_1477d89f0); return;
}

void sub_142720820(void)
{
    *(uint64_u *)&g_147c23458 = 40;
    *(uint64_u *)&g_147c23130 = 200;
    return;
}

uint64_t sub_142720840(void)
{
    *(ptr_u *)&g_149096d28 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(&g_14999eff0);
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return sub_1428d5060(&g_14999eff0, &g_149096d28);
}

void sub_1427208d0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = *(uint32_u *)&g_1477d8d94;
    if (v1 == 0) {
        *(uint64_u *)&g_1477d8d90 = 15;
        return;
    }
    v2 = (uint64_t)v1 << 4;
    v3 = 0;
    do {
        *(uint32_u *)(g_1477d8d9c + v3) = 0;
        v4 = v3 + (uint64_t)g_1477d8da0;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(g_1477d8d98 + v3) = 0;
        *(uint64_u *)v4 = 0;
        v3 = v3 + 16;
    } while (v2 != v3);
    *(uint64_u *)&g_1477d8d90 = 15;
    return;
}

void sub_142720940(void)
{
    *(uint64_u *)&g_1477d8e88 = 15;
    return;
}

void sub_142720950(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1477d9074 = 0;
    v1 = *(uint64_u *)&g_1477d9078;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1477d9080)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1477d9070 = 1000;
    *(uint64_u *)&g_1477d9078 = 0;
    return;
}

void sub_1427209a0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1477dafc4 = 0;
    v1 = *(uint64_u *)&g_1477dafc8;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1477dafd0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1477dafc0 = 1000;
    *(uint64_u *)&g_1477dafc8 = 0;
    return;
}

void sub_1427209f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1477dcf14 = 0;
    v1 = *(uint64_u *)&g_1477dcf18;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1477dcf20)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1477dcf10 = 1000;
    *(uint64_u *)&g_1477dcf18 = 0;
    return;
}

void sub_142720a40(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1477dee64 = 0;
    v1 = *(uint64_u *)&g_1477dee68;
    if (__builtin_expect(!!(v1 != (uint64_t)&g_1477dee70 && v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1477dee60 = 1000;
    *(uint64_u *)&g_1477dee68 = 0;
    return;
}

void sub_142720a90(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1477e0db4 = 0;
    v1 = *(uint64_u *)&g_1477e0db8;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1477e0dc0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1477e0db0 = 1000;
    *(uint64_u *)&g_1477e0db8 = 0;
    return;
}

void sub_142720ae0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1477e2d04 = 0;
    v1 = *(uint64_u *)&g_1477e2d08;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1477e2d10)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1477e2d00 = 1000;
    *(uint64_u *)&g_1477e2d08 = 0;
    return;
}

void sub_142720b30(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1477e4c54 = 0;
    v1 = *(uint64_u *)&g_1477e4c58;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1477e4c60)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1477e4c50 = 1000;
    *(uint64_u *)&g_1477e4c58 = 0;
    return;
}

uint64_t sub_142720b80(void)
{
    *(ptr_u *)&g_1499f77c0 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(&g_14999eff0);
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return sub_1428d5060(&g_14999eff0, &g_1499f77c0);
}

int32_t sub_142720c10(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142720c10_32 *v4, *v5;

    v1 = *(uint32_u *)&g_1477e6d98;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_1477e6d90 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142720c10_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_1477e6d98;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_1477e6d90;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1477e6d90 = 0;
    *(uint32_u *)&g_1477e6da0 = 0;
    *(uint32_u *)&g_1477e6d98 = 0;
    return 0;
}

struct s_142720c90_16 *sub_142720c90(void *a1)
{
    uint32_t v1, v10, v12, v14, v21;
    int32_t v2;
    uint64_t v3, v5, v8, v15, v17, v22, v24;
    v256_t v4, v6, v7, v9;
    uint8_t v11;
    void *v13, *v16, *v20, *v23;
    struct s_142720c90_32 *v18, *v19;
    struct s_142720c90_16 *v25;

    v1 = *(uint32_u *)&g_1477e6d98;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_1477e6d98 = v2;
        v3 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        *(uint64_u *)&g_1477e6d90 = v3;
        if (v2 != 0) {
            v4 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v5 = ((uint64_t)(uint32_t)v2 + 3) & 0xfffffffffffffffc;
            v6 = zext256_64((uint64_t)(uint32_t)v2 - 1);
            v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v8 = 0;
            do {
                v9 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7), v_eq32x8(v4, v4));
                __unknown("unlifted vpmaskmovq mem=rw",   v3,   v8,   0,   trunc128_256(v9),   0,   extract128_256(v9, 128));
                v8 = v8 + 4;
            } while (v5 != v8);
        }
        *(uint8_t *)&g_1477e6da7 = 1;
        v10 = v2;
        v11 = 0;
    } else {
        v10 = v1;
        v11 = *(uint8_t *)&g_1477e6da7 == 0;
    }
    v12 = *(uint32_u *)&g_1477e6da0 + 1;
    *(uint32_u *)&g_1477e6da0 = v12;
    if (v12 != v10 || v11 != 0) {
        v13 = *(ptr_u *)&g_1477e6d90;
    } else {
        v14 = (uint32_t)sub_1400f6200(v10);
        v15 = (uint64_t)v14 << 3;
        v13 = (void *)sub_144f97130((int32_t)v14 > -1 ? v15 : 0xffffffffffffffff);
        memset(v13, 0, v15);
        v16 = *(ptr_u *)&g_1477e6d90;
        if (v10 != 0) {
            v17 = 0;
            do {
                v18 = *(ptr_u *)(v16 + (v17 << 3));
                while (v18 != NULL) {
                    v19 = (struct s_142720c90_32 *)v18->f0x10_64;
                    v20 = v13 + ((uint64_t)(v18->f0x0_32 % v14) << 3);
                    v18->f0x10_64 = *(uint64_u *)v20;
                    *(ptr_u *)v20 = v18;
                    v18 = v19;
                }
                v17 = v17 + 1;
            } while (v17 != v10);
        }
        *(uint32_u *)&g_1477e6d98 = v14;
        if (v16 == NULL) {
            v21 = v14;
        } else {
            sub_144d9c130(v16);
            v21 = *(uint32_u *)&g_1477e6d98;
        }
        *(ptr_u *)&g_1477e6d90 = v13;
        v10 = v21;
    }
    v22 = *(uint64_u *)a1;
    v23 = v13 + ((uint64_t)((uint32_t)v22 % v10) << 3);
    v24 = *(uint64_u *)v23;
    v25 = (struct s_142720c90_16 *)sub_144f97130(24);
    if (v25 != NULL) {
        v25->f0x0_64 = v22;
        v25->f0x8_8 = 0;
        v25->f0x10_64 = v24;
    }
    *(ptr_u *)v23 = v25;
    return v25;
}

void sub_142720e50(void)
{
    struct s_142720e50_32 *v1, *v2;
    bool v3;
    struct s_142720e50_33 *v4;
    struct s_142720e50_36 *v5;
    struct s_142720e50_37 *v6;
    struct s_142720e50_34 *v7;

    v1 = *(ptr_u *)&g_1477e6df0;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142720e50_32 *)atomic_cas64((uint64_t)&g_1477e6df0, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_142720e50_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_1477e6dd0 && v4->f0x18_64 != (uint64_t)&g_1477e6dd0) {
            v4->f0x8_64 = *(uint64_u *)&g_1477e6de0;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_142720e50_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_1477e6dd0), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_1477e6de0;
        *(uint64_u *)&g_1477e6de0 = 0;
        v5 = (struct s_142720e50_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_1477e6dd0) {
        *(uint64_u *)&g_1477e6de8 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_1477e6de8;
        v6 = (struct s_142720e50_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = *(ptr_u *)&g_1477e6de0;
        *(ptr_u *)(*(uint64_u *)&g_1477e6de8 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_1477e6de8;
        *(uint128_u *)&g_1477e6de0 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

void sub_142720f40(void)
{
    struct s_1458fb770_0 *v1;

    v1 = *(ptr_u *)&g_1477e6e18;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb770(v1, &g_1477e6df8); return;
    }
    return;
}

void sub_142720f60(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1477e6e36 == 1) {
        v1 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(g_1477e6e4c + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142720f90(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1477e6e5d == 1) {
        v1 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(g_1477e6e6f + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142720fc0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1477e6e84 == 1) {
        v1 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(g_1477e6e9a + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142720ff0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1477e6ea1 == 1) {
        v1 = 0xfffffffffffffff9;
        do {
            *(uint8_t *)(g_1477e6ea9 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142721020(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1477e6eb0 == 1) {
        v1 = 0xfffffffffffffff9;
        do {
            *(uint8_t *)(g_1477e6eb8 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142721050(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1477e6ebe == 1) {
        v1 = 0xfffffffffffffffa;
        do {
            *(uint8_t *)(g_1477e6ec5 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_142721080(void)
{
    uint64_t v1;

    sub_145ebad20(&g_1477e6ec8);
    v1 = *(uint64_u *)&g_1477e6ed0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1477e6ed0 = 0;
    return;
}

void sub_1427210c0(void)
{
    uint64_t v1;

    sub_145ebad20(&g_1477e6ed8);
    v1 = *(uint64_u *)&g_1477e6ee0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1477e6ee0 = 0;
    return;
}

void sub_142721100(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1477e6eec = 0;
    v1 = *(uint64_u *)&g_1477e6ef0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1477e6ee8 = 0;
    *(uint64_u *)&g_1477e6ef0 = 0;
    return;
}

void sub_142721140(void)
{
    struct s_145834a30_0 *v1;

    v1 = *(ptr_u *)&g_1477e6f18;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145834a30(v1, &g_1477e6ef8); return;
    }
    return;
}

void sub_142721160(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36,
        *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1477e6f28;
    v2 = *(uint32_u *)&g_1477e6f20;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1168;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                v6 = v5 + 80;
                v7 = *(ptr_u *)v6;
                if (v7 != NULL) {
                    VCALL(v7, 4)(v7, (uint64_t)v5 + 24 != (uint64_t)v7);
                    *(uint64_u *)v6 = 0;
                }
            }
            v8 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                v9 = v5 + 152;
                v10 = *(ptr_u *)v9;
                if (v10 != NULL) {
                    VCALL(v10, 4)(v10, (uint64_t)v5 + 96 != (uint64_t)v10);
                    *(uint64_u *)v9 = 0;
                }
            }
            v11 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                v12 = v5 + 224;
                v13 = *(ptr_u *)v12;
                if (v13 != NULL) {
                    VCALL(v13, 4)(v13, (uint64_t)v5 + 168 != (uint64_t)v13);
                    *(uint64_u *)v12 = 0;
                }
            }
            v14 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                v15 = v5 + 296;
                v16 = *(ptr_u *)v15;
                if (v16 != NULL) {
                    VCALL(v16, 4)(v16, (uint64_t)v5 + 240 != (uint64_t)v16);
                    *(uint64_u *)v15 = 0;
                }
            }
            v17 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                v18 = v5 + 368;
                v19 = *(ptr_u *)v18;
                if (v19 != NULL) {
                    VCALL(v19, 4)(v19, (uint64_t)v5 + 312 != (uint64_t)v19);
                    *(uint64_u *)v18 = 0;
                }
            }
            v20 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                v21 = v5 + 440;
                v22 = *(ptr_u *)v21;
                if (v22 != NULL) {
                    VCALL(v22, 4)(v22, (uint64_t)v5 + 384 != (uint64_t)v22);
                    *(uint64_u *)v21 = 0;
                }
            }
            v23 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                v24 = v5 + 512;
                v25 = *(ptr_u *)v24;
                if (v25 != NULL) {
                    VCALL(v25, 4)(v25, (uint64_t)v5 + 456 != (uint64_t)v25);
                    *(uint64_u *)v24 = 0;
                }
            }
            v26 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                v27 = v5 + 584;
                v28 = *(ptr_u *)v27;
                if (v28 != NULL) {
                    VCALL(v28, 4)(v28, (uint64_t)v5 + 528 != (uint64_t)v28);
                    *(uint64_u *)v27 = 0;
                }
            }
            v29 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                v30 = v5 + 656;
                v31 = *(ptr_u *)v30;
                if (v31 != NULL) {
                    VCALL(v31, 4)(v31, (uint64_t)v5 + 600 != (uint64_t)v31);
                    *(uint64_u *)v30 = 0;
                }
            }
            v32 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                v33 = v5 + 728;
                v34 = *(ptr_u *)v33;
                if (v34 != NULL) {
                    VCALL(v34, 4)(v34, (uint64_t)v5 + 672 != (uint64_t)v34);
                    *(uint64_u *)v33 = 0;
                }
            }
            v35 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                v36 = v5 + 800;
                v37 = *(ptr_u *)v36;
                if (v37 != NULL) {
                    VCALL(v37, 4)(v37, (uint64_t)v5 + 744 != (uint64_t)v37);
                    *(uint64_u *)v36 = 0;
                }
            }
            v38 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                v39 = v5 + 872;
                v40 = *(ptr_u *)v39;
                if (v40 != NULL) {
                    VCALL(v40, 4)(v40, (uint64_t)v5 + 816 != (uint64_t)v40);
                    *(uint64_u *)v39 = 0;
                }
            }
            v41 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                v42 = v5 + 944;
                v43 = *(ptr_u *)v42;
                if (v43 != NULL) {
                    VCALL(v43, 4)(v43, (uint64_t)v5 + 888 != (uint64_t)v43);
                    *(uint64_u *)v42 = 0;
                }
            }
            v44 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                v45 = v5 + 1016;
                v46 = *(ptr_u *)v45;
                if (v46 != NULL) {
                    VCALL(v46, 4)(v46, (uint64_t)v5 + 960 != (uint64_t)v46);
                    *(uint64_u *)v45 = 0;
                }
            }
            v47 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                v48 = v5 + 1088;
                v49 = *(ptr_u *)v48;
                if (v49 != NULL) {
                    VCALL(v49, 4)(v49, (uint64_t)v5 + 1032 != (uint64_t)v49);
                    *(uint64_u *)v48 = 0;
                }
            }
            v50 = v5 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b50;
            *(uint8_t *)v50 = 128;
            v51 = v5 + 1160;
            v52 = *(ptr_u *)v51;
            if (v52 != NULL) {
                VCALL(v52, 4)(v52, (uint64_t)v5 + 1104 != (uint64_t)v52);
                *(uint64_u *)v51 = 0;
            }
        continue_b50:
            v4 = v4 + 1168;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1477e6f28;
    }
    *(uint32_u *)&g_1477e6f24 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1477e6f20 = 0;
    *(uint64_u *)&g_1477e6f28 = 0;
    return;
}

int32_t sub_142721540(void)
{
    *(uint64_u *)&g_14ab5cce0 = 6;
    *(uint64_u *)&g_14ab5cc10 = 6;
    *(uint64_u *)&g_14ab59dd0 = 6;
    *(uint64_u *)&g_14ab56fa0 = 6;
    return 6;
}

uint64_t sub_142721570(void)
{
    *(ptr_u *)&g_148fe0fc8 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(&g_14999eff0);
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return sub_1428d5060(&g_14999eff0, &g_148fe0fc8);
}

uint64_t sub_142721600(void)
{
    *(ptr_u *)&g_14999f0d8 = (void *)&g_146208540;
    if (__builtin_expect(!!(*(int32_u *)&g_14999efb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999efb0);
        if (*(uint32_u *)&g_14999efb0 == -1) {
            sub_141b505a0(&g_14999ef88);
            atexit(sub_142676be0);
            sub_1455db934(&g_14999efb0);
        }
    }
    return sub_1428d5060(&g_14999ef88, &g_14999f0d8);
}

uint64_t sub_142721690(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = *(uint32_u *)&g_1478873b0;
    if (v1 == 0) {
        v2 = v1;
        *(uint64_u *)&g_1478873b0 = 1;
        return v2;
    }
    v2 = (uint64_t)v1 * 272;
    v3 = 0;
    do {
        v4 = v3 + (uint64_t)g_1478873c0;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
        }
        v5 = v3 + (uint64_t)g_1478873c1;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v3 + (uint64_t)g_1478873c2;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v3 + (uint64_t)g_1478873c3;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v3 + (uint64_t)g_1478873c4;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v3 + (uint64_t)g_1478873c5;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v3 + (uint64_t)g_1478873c6;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v3 + (uint64_t)g_1478873c7;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v3 + (uint64_t)g_1478873c8;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v3 + (uint64_t)g_1478873c9;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v3 + (uint64_t)g_1478873ca;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v3 + (uint64_t)g_1478873cb;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v3 + (uint64_t)g_1478873cc;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v3 + (uint64_t)g_1478873cd;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v3 + (uint64_t)g_1478873ce;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v3 + (uint64_t)g_1478873cf;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v3 = v3 + 272;
    } while (v2 != v3);
    *(uint64_u *)&g_1478873b0 = 1;
    return v2;
}

uint64_t sub_1427217a0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = *(uint32_u *)&g_1478874d0;
    if (v1 == 0) {
        v2 = v1;
        *(uint64_u *)&g_1478874d0 = 1;
        return v2;
    }
    v2 = (uint64_t)v1 * 272;
    v3 = 0;
    do {
        v4 = v3 + (uint64_t)g_1478874e0;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
        }
        v5 = v3 + (uint64_t)g_1478874e1;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v3 + (uint64_t)g_1478874e2;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v3 + (uint64_t)g_1478874e3;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v3 + (uint64_t)g_1478874e4;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v3 + (uint64_t)g_1478874e5;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v3 + (uint64_t)g_1478874e6;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v3 + (uint64_t)g_1478874e7;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v3 + (uint64_t)g_1478874e8;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v3 + (uint64_t)g_1478874e9;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v3 + (uint64_t)g_1478874ea;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v3 + (uint64_t)g_1478874eb;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v3 + (uint64_t)g_1478874ec;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v3 + (uint64_t)g_1478874ed;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v3 + (uint64_t)g_1478874ee;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v3 + (uint64_t)g_1478874ef;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v3 = v3 + 272;
    } while (v2 != v3);
    *(uint64_u *)&g_1478874d0 = 1;
    return v2;
}

uint64_t sub_1427218b0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = *(uint32_u *)&g_1478875f0;
    if (v1 == 0) {
        v2 = v1;
        *(uint64_u *)&g_1478875f0 = 2;
        return v2;
    }
    v2 = (uint64_t)v1 * 272;
    v3 = 0;
    do {
        v4 = v3 + (uint64_t)g_147887600;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
        }
        v5 = v3 + (uint64_t)g_147887601;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v3 + (uint64_t)g_147887602;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v3 + (uint64_t)g_147887603;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v3 + (uint64_t)g_147887604;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v3 + (uint64_t)g_147887605;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v3 + (uint64_t)g_147887606;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v3 + (uint64_t)g_147887607;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v3 + (uint64_t)g_147887608;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v3 + (uint64_t)g_147887609;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v3 + (uint64_t)g_14788760a;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v3 + (uint64_t)g_14788760b;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v3 + (uint64_t)g_14788760c;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v3 + (uint64_t)g_14788760d;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v3 + (uint64_t)g_14788760e;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v3 + (uint64_t)g_14788760f;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v3 = v3 + 272;
    } while (v2 != v3);
    *(uint64_u *)&g_1478875f0 = 2;
    return v2;
}

uint64_t sub_1427219c0(void)
{
    *(ptr_u *)&g_149254970 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(&g_14999eff0);
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return sub_1428d5060(&g_14999eff0, &g_149254970);
}

uint64_t sub_142721a50(void)
{
    *(ptr_u *)&g_1499aa058 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(&g_14999eff0);
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return sub_1428d5060(&g_14999eff0, &g_1499aa058);
}

uint64_t sub_142721ae0(void)
{
    *(ptr_u *)&g_148fe1008 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(&g_14999eff0);
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return sub_1428d5060(&g_14999eff0, &g_148fe1008);
}

void sub_142721b70(void)
{
    sub_140093f70(&g_149dd7de8); return;
}

void sub_142721b80(void)
{
    uint16_t v1;
    void *v2, *v3, *v5, *v6;
    uint64_t v4;

    v1 = *(uint16_u *)&g_14999ee90;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14999ee80;
    v3 = v2 + 72;
    v4 = (uint32_t)v1 << 7;
    do {
        *(uint32_u *)(v3 - 12) = 0;
        v5 = v3 - 8;
        v6 = *(ptr_u *)v5;
        if (((v6 == NULL) | (v3 == v6)) == 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(v3 - 16) = 12;
        *(uint64_u *)v5 = 0;
        v3 = v3 + 128;
        v4 = v4 - 128;
    } while (v4 != 0);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}

uint64_t sub_142721c00(void)
{
    *(ptr_u *)&g_14788f870 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(&g_14999eff0);
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return sub_1428d5060(&g_14999eff0, &g_14788f870);
}

void sub_142721c90(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14788f8ba != 0) {
        v1 = *(uint64_u *)&g_14788f8b0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_142721cb0(void)
{
    sub_140093f70(&g_14788f8c0); return;
}

uint64_t sub_142721cc0(void)
{
    *(ptr_u *)&g_148fe0f00 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(&g_14999eff0);
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return sub_1428d5060(&g_14999eff0, &g_148fe0f00);
}
