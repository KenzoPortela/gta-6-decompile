#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e0e00.h"
#include "americas/src/sub_story/game/script/script_1400c75d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/scene/scene_140961290.h"
#include "americas/src/sub_story/game/scene/scene_140961a60.h"
#include "americas/src/sub_story/game/scene/scene_140961a90.h"
#include "americas/src/sub_story/game/scene/scene_140961ad0.h"
#include "americas/src/sub_story/game/scene/scene_140961b10.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5ccc0.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/streaming/streaming_1428da7a0.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/scene/scene_1450df420.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

int8_t sub_1456e0e00(void)
{
    sub_1456e0e10();
    return 1;
}

void sub_1456e0e10(void)
{
    sub_1456e0e40(); return;
}

int8_t sub_1456e0e20(void)
{
    sub_1409617e0(2);
    sub_1456e0e70(2);
    return 1;
}

void sub_1456e0e40(void)
{
    uint64_t v1;

    v1 = sub_144f97130(0xa000);
    if (*(uint64_u *)&g_14758fa78 == 0) {
        *(uint64_u *)&g_14758fa78 = v1;
    }
    *(uint32_u *)&g_14758fa70 = 5120;
    return;
}

void sub_1456e0e70(uint32_t a1)
{
    struct s_1456e0f30_0 *v1;
    struct s_1456e0f30_0 *v2;

    if (a1 != 1) {
        v1 = *(ptr_u *)&g_149aae570;
        if (v1 != NULL) {
            sub_1456e0f30(v1, 2);
            sub_1409616c0(*(uint64_u *)&g_149aae570); return;
        }
    } else {
        v2 = (struct s_1456e0f30_0 *)sub_144f97130(0x9f30);
        if (v2 != NULL) {
            sub_1456e1130(v2);
            *(ptr_u *)&g_149aae570 = v2;
            sub_1456e0f30(v2, 1); return;
        }
        *(uint64_u *)&g_149aae570 = 0;
    }
    return;
}

uint64_t sub_1456e0ef0(struct s_141b5cb70_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    sub_141b5cb70(a1, &local_10, 0x27abd5b9, 1, 0, 0x3f800000);
    v1 = local_10;
    *(uint64_u *)&g_149e48498 = v1;
    return v1;
}

void sub_1456e0f30(struct s_1456e0f30_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v8, *v11;
    uint128_t v2, v3;
    uint32_t v4, v7, v9, v10;
    uint64_t v5;
    uint32_t local_14;

    if (a2 != 1) {
        if ((uint8_t)sub_144e7ac10((void *)a1 + 0x992c) == 0) {
            sub_141c82b20(0xffff);
        }
        sub_140961290(a1->f0x9928_32); return;
    }
    v1 = *(ptr_u *)&g_14ab42f18;
    v2 = *(uint32_u *)&g_14ab42f20;
    v3 = 0xc118789efc2ff5b9 / v2;
    if ((uint128_t)(uint64_t)v3 != v3) __trap("de");
    v4 = *(uint32_u *)(v1 + ((uint64_t)(0xc118789efc2ff5b9 % v2) << 2));
    if (v4 == -1) {
        v5 = 0x3fffff;
    } else {
        v6 = *(ptr_u *)&g_14ab42f08;
        v7 = v4;
        for (;;) {
            v8 = v6 + ((uint64_t)v7 << 4);
            if (*(uint64_u *)v8 == 0xc118789efc2ff5b9) break;
            v9 = *(uint32_u *)(v8 + 12);
            if (v9 == -1) {
                v5 = 0x3fffff;
                goto L_b6;
            }
            v7 = v9;
        }
        v10 = *(uint32_u *)(v8 + 8);
        if (v10 == -1) {
            v5 = 0x3fffff;
        } else {
            v5 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v10 & 0x3fffff);
        }
    }
L_b6:
    a1->f0x9928_32 = v5;
    v11 = (void *)a1 + 0x992c;
    sub_1451d0a60(&local_14, v5, *(uint32_u *)&g_14ab42e94);
    sub_144fefc40(v11, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 38); return;
}

uint64_t sub_1456e1020(struct s_141b5cb70_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_30;
    uint32_t local_24;

    sub_141b5cb70(a1, &local_30, 0xe35f6e8d, 1, 0, 0x3f800000);
    *(uint64_u *)&g_149e48470 = local_30;
    sub_141b5cb70(a1, &local_30, 0xb13454a6, 1, 0, 0x3f800000);
    *(uint64_u *)&g_149e48478 = local_30;
    sub_141b5cb70(a1, &local_30, 0x4d6aa25d, 1, 0, 0x3f800000);
    *(uint64_u *)&g_149e48480 = local_30;
    sub_141b5cb70(a1, &local_30, 0x9778464, 1, 0, 0x3f800000);
    v1 = local_30;
    local_24 = 0;
    *(uint64_u *)&g_149e48488 = v1;
    sub_141b5ccc0(a1, &local_30, 0x1196047a, 1, &local_24);
    v2 = local_30;
    *(uint64_u *)&g_149e48490 = v2;
    return v2;
}

struct s_1456e1130_0 *sub_1456e1130(struct s_1456e1130_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 64;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x18_8 = 0;
    a1->f0x30_32 = 0;
    sub_1456e13b0(v1);
    a1->f0x9780_8 = 0;
    a1->f0x98b0_64 = 0;
    a1->f0x991c_16 = 0;
    a1->f0x9920_32 = 0;
    a1->f0x9924_16 = 0;
    a1->f0x9910_64 = 0;
    a1->f0x9928_64 = 0xfffffff003fffff;
    a1->f0x99e0_16 = 0;
    sub_1456e12d0((void *)a1 + 0x99e8);
    sub_1456e12d0((void *)a1 + 0x9b88);
    sub_1456e12d0((void *)a1 + 0x9d28);
    *(uint128_u *)((void *)a1 + 0x9ec8) = 0;
    *(uint128_u *)((void *)a1 + 0x9ed4) = 0;
    *(uint64_u *)((void *)a1 + 0x9ee4) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 0x9eec) = 0x3f80000000000000;
    *(uint128_u *)((void *)a1 + 0x9ef4) = 0;
    a1->f0x9f04_32 = 0;
    a1->f0x9f18_8 = 1;
    sub_1400c7610(v1);
    a1->f0x9928_32 = 0x3fffff;
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(v256_u *)((void *)a1 + 0x9848) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x9788) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x97a8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x97c8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x97e8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x9808) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x9828) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x9858) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x98ee) = v256(0, 0, 0, 0);
    a1->f0x990e_16 = 0;
    *(uint64_u *)((void *)a1 + 0x9898) = 0x1ff01ff01ff01ff;
    *(uint64_u *)((void *)a1 + 0x98a0) = 0x1ff01ff01ff01ff;
    a1->f0x98a8_32 = 0x1ff01ff;
    a1->f0x98ac_16 = 511;
    *(uint64_u *)((void *)a1 + 0x98b8) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 0x98c0) = 0xffffffffffffffff;
    a1->f0x98c6_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 0x98ce) = v256(0, 0, 0, 0);
    a1->f0x34_32 = 0;
    return a1;
}

struct s_1456e12d0_0 *sub_1456e12d0(struct s_1456e12d0_0 *a1)
{
    sub_1456e1390(a1);
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 136) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 220) = v256(0, 0, 0, 0);
    a1->f0xfc_32 = 0;
    *(uint64_u *)((void *)a1 + 256) = 0x3fa666663e99999a;
    *(uint64_u *)((void *)a1 + 264) = 0x3f19999a3f000000;
    a1->f0x110_64 = 0x3f19999a3fe66666;
    a1->f0x118_32 = 0x43fa0000;
    *(uint128_u *)((void *)a1 + 288) = 0;
    *(uint128_u *)((void *)a1 + 300) = 0;
    *(uint64_u *)((void *)a1 + 316) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 324) = 0x3f80000000000000;
    *(uint128_u *)((void *)a1 + 332) = 0;
    a1->f0x15c_32 = 0;
    a1->f0x170_8 = 1;
    a1->f0x188_8 = 0;
    a1->f0x196_64 = 0;
    a1->f0x190_64 = 0;
    a1->f0x19e_8 = 255;
    return a1;
}

struct s_1456e1390_0 *sub_1456e1390(struct s_1456e1390_0 *a1)
{
    *(uint128_u *)((void *)a1 + 12) = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x40_32 = 32;
    return a1;
}

struct s_1456e13b0_0 *sub_1456e13b0(struct s_1456e13b0_0 *a1)
{
    v256_t v1;

    sub_140961a60((void *)a1 + 16);
    sub_140961a60((void *)a1 + 96);
    sub_140961a60((void *)a1 + 176);
    sub_140961a60((void *)a1 + 256);
    sub_140961a60((void *)a1 + 336);
    sub_140961a60((void *)a1 + 416);
    sub_140961a60((void *)a1 + 496);
    sub_140961a60((void *)a1 + 576);
    sub_140961a90((void *)a1 + 672);
    sub_140961a90((void *)a1 + 752);
    sub_140961a90((void *)a1 + 832);
    sub_140961a90((void *)a1 + 912);
    sub_140961a90((void *)a1 + 992);
    sub_140961a90((void *)a1 + 1072);
    sub_140961a90((void *)a1 + 1152);
    sub_140961a90((void *)a1 + 1232);
    sub_140961ad0((void *)a1 + 1328);
    sub_140961ad0((void *)a1 + 1392);
    sub_140961ad0((void *)a1 + 1456);
    sub_140961ad0((void *)a1 + 1520);
    sub_140961ad0((void *)a1 + 1584);
    sub_140961ad0((void *)a1 + 1648);
    sub_140961ad0((void *)a1 + 1712);
    sub_140961ad0((void *)a1 + 1776);
    a1->f0x8c0_8 = 0;
    a1->f0xa54_8 = 0;
    *(v256_u *)((void *)a1 + 1872) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1840) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1888) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1968) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1936) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1984) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2064) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2032) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2080) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2160) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2176) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2276) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2244) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2292) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2372) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2340) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2388) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2484) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2468) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2436) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2564) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2532) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2580) = v256(0, 0, 0, 0);
    a1->f0xa58_64 = 0;
    a1->f0xa60_32 = 0;
    a1->f0xa64_64 = 0x45cb2000;
    v1 = *(v256_t *)&g_14615f840;
    a1->f0xa6c_64 = 0x45cb2000;
    *(v256_u *)((void *)a1 + 2676) = v1;
    *(v256_u *)((void *)a1 + 2708) = *(v256_t *)&g_14615f860;
    a1->f0xab4_64 = 0x3f19999a3ecccccd;
    a1->f0xabc_32 = 0x3f400000;
    a1->f0xad0_8 = 0;
    *(uint128_t *)((void *)a1 + 2752) = 0;
    a1->f0xad4_64 = 0x3f800000;
    sub_140961b10((void *)a1 + 2784);
    sub_140961b10((void *)a1 + 4992);
    sub_140961b10((void *)a1 + 7200);
    sub_140961b10((void *)a1 + 9408);
    sub_140961b10((void *)a1 + 0x2d60);
    sub_140961b10((void *)a1 + 0x3600);
    sub_140961b10((void *)a1 + 0x3ea0);
    sub_140961b10((void *)a1 + 0x4740);
    sub_140961b10((void *)a1 + 0x4fe0);
    sub_140961b10((void *)a1 + 0x5880);
    sub_140961b10((void *)a1 + 0x6120);
    sub_140961b10((void *)a1 + 0x69c0);
    sub_140961b10((void *)a1 + 0x7260);
    sub_1450df420((void *)a1 + 0x7b00);
    sub_1450df420((void *)a1 + 0x8210);
    sub_1450df420((void *)a1 + 0x8920);
    sub_1450df420((void *)a1 + 0x9030);
    sub_1456e1710(a1);
    return a1;
}

void sub_1456e1710(struct s_1456e1710_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x290_32 = 0;
    a1->f0x520_32 = 0;
    sub_1400c7610(a1); return;
}
