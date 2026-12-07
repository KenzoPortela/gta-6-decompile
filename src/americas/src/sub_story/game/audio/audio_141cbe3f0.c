#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbe3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141cbe3f0(void)
{
    struct class_146697800 *v1;
    uint64_t v2, v3;

    v1 = (struct class_146697800 *)sub_1407f2880(4240);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x10000007f;
        v1->vt = (void *)&g_146695010;
        sub_14055fef0((void *)v1 + 16);
        v1->f0x20_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x54_32 = 4;
        v1->f0x58_64 = 0x3f40000000000000;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (*(uint64_u *)v2 == 0) {
            v1->f0x62_8 = 0;
        }
        *(uint128_u *)((void *)v1 + 113) = 0;
        *(uint128_u *)((void *)v1 + 104) = 0;
        v1->vt = (void *)&g_146697800;
        sub_144e523e0((void *)v1 + 136, 1);
        v1->f0x98_64 = 127;
        v1->f0x90_64 = 0xffffffff00000000;
        v1->f0xa0_32 = 0;
        v1->f0xac_32 = 1000;
        v1->f0x230_32 = 0;
        *(uint64_u *)((void *)v1 + 576) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 584) = 0;
        *(uint64_u *)((void *)v1 + 592) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 600) = 0;
        *(uint64_u *)((void *)v1 + 608) = 0;
        *(uint64_u *)((void *)v1 + 616) = 0x3f800000;
        *(uint128_t *)((void *)v1 + 624) = 0;
        *(uint64_u *)((void *)v1 + 640) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 648) = 0;
        *(uint64_u *)((void *)v1 + 656) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 664) = 0;
        *(uint64_u *)((void *)v1 + 672) = 0;
        *(uint64_u *)((void *)v1 + 680) = 0x3f800000;
        *(uint128_t *)((void *)v1 + 688) = 0;
        v1->f0x2c0_64 = 0xffffffff00000000;
        v1->f0x2c8_64 = 0x3e2c226800000000;
        v1->f0x2d0_16 = 0;
        v1->f0x460_32 = 0;
        *(uint64_u *)((void *)v1 + 1136) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 1144) = 0;
        *(uint64_u *)((void *)v1 + 1152) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 1160) = 0;
        *(uint64_u *)((void *)v1 + 1168) = 0;
        *(uint64_u *)((void *)v1 + 1176) = 0x3f800000;
        *(uint128_t *)((void *)v1 + 1184) = 0;
        *(uint64_u *)((void *)v1 + 1200) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 1208) = 0;
        *(uint64_u *)((void *)v1 + 1216) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 1224) = 0;
        *(uint64_u *)((void *)v1 + 1232) = 0;
        *(uint64_u *)((void *)v1 + 1240) = 0x3f800000;
        v1->f0x4f0_64 = 0xffffffff00000000;
        *(uint128_t *)((void *)v1 + 1248) = 0;
        v1->f0x4f8_64 = 0x3e2c226800000000;
        v1->f0x500_16 = 0;
        ((struct s_141cbe8e0_0 * (*)(FD_ANYARGS))sub_141cbe8e0)((void *)v1 + 1296, 1);
        sub_14536c310((void *)v1 + 2128);
        sub_14536c310((void *)v1 + 2256);
        sub_14536c310((void *)v1 + 2384);
        *(uint64_u *)((void *)v1 + 2528) = 0;
        *(uint64_u *)((void *)v1 + 2536) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 2544) = 0;
        *(uint64_u *)((void *)v1 + 2552) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 2560) = 0;
        *(uint64_u *)((void *)v1 + 2568) = 0x3f80000000000000;
        v1->f0xa10_32 = 0x41800000;
        v1->f0xa40_64 = 0;
        v1->f0xa48_64 = 0x3f800000bf800000;
        v1->f0xa70_64 = 0;
        v1->f0xa78_64 = 0x3f800000bf800000;
        v1->f0xaa0_64 = 0;
        v1->f0xaa8_64 = 0x3f800000bf800000;
        v1->f0xab0_32 = 0x41800000;
        v1->f0xae0_64 = 0;
        v1->f0xae8_64 = 0x3f800000bf800000;
        v1->f0xb10_64 = 0;
        v1->f0xb18_64 = 0x3f800000bf800000;
        v1->f0xb40_64 = 0;
        v1->f0xb48_64 = 0x3f800000bf800000;
        v1->f0xb70_64 = 0;
        v1->f0xb78_64 = 0x3f800000bf800000;
        *(v256_u *)((void *)v1 + 3008) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 2992) = v256(0, 0, 0, 0);
        *(uint64_u *)((void *)v1 + 3056) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v1 + 3064) = 0x7f7fffff7f7fffff;
        v1->f0xc00_64 = 0x41000000;
        v1->f0xc08_8 = 0;
        *(v256_u *)((void *)v1 + 3168) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 3184) = v256(0, 0, 0, 0);
        *(uint64_u *)((void *)v1 + 3216) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v1 + 3224) = 0x7f7fffff7f7fffff;
        v1->f0xca0_64 = 0xbf7d70a441000000;
        v1->f0xca8_8 = 0;
        *(uint64_u *)((void *)v1 + 3344) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 3352) = 0;
        *(uint64_u *)((void *)v1 + 3360) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 3368) = 0;
        *(uint64_u *)((void *)v1 + 3376) = 0;
        *(uint64_u *)((void *)v1 + 3384) = 0x3f800000;
        *(uint128_t *)((void *)v1 + 3392) = 0;
        *(uint64_u *)((void *)v1 + 3408) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 3416) = 0;
        *(uint64_u *)((void *)v1 + 3424) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 3432) = 0;
        *(uint64_u *)((void *)v1 + 3440) = 0;
        *(uint64_u *)((void *)v1 + 3448) = 0x3f800000;
        *(uint128_t *)((void *)v1 + 3456) = 0;
        v1->f0xde0_64 = 0;
        v1->f0xde8_64 = 0x3f800000bf800000;
        v1->f0xe10_64 = 0;
        v1->f0xe18_64 = 0x3f800000bf800000;
        v1->f0xf68_32 = 0;
        *(v256_u *)((void *)v1 + 3912) = v256(0, 0, 0, 0);
        v1->f0xf6c_64 = 0xffffffff;
        v1->f0xf74_32 = 0xffffffff;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)v2;
        if (v3 == 0) {
            v1->f0xf78_64 = 0;
        }
        v1->f0xf88_64 = 0;
        v1->f0xf90_64 = 0x3f800000bf800000;
        v1->f0xfa0_64 = 0;
        v1->f0xfa8_64 = 0x3f800000bf800000;
        v1->f0xfb8_64 = 0;
        v1->f0xfc0_64 = 0x3f800000bf800000;
        v1->f0xfd0_64 = 0;
        v1->f0xfd8_64 = 0x3f800000bf800000;
        v1->f0xfe8_64 = 0;
        v1->f0xff0_64 = 0x3f800000bf800000;
        v1->f0x1000_64 = 0;
        v1->f0x1008_64 = 0x3f800000bf800000;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(uint64_u *)v2;
        }
        if (v3 == 0) {
            v1->f0x1084_32 = 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(uint64_u *)v2;
        }
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v1->f0x1088_32 = 0;
        }
    }
    return (uint64_t)v1;
}

struct s_141cbe8e0_0 *sub_141cbe8e0(struct s_141cbe8e0_0 *a1)
{
    uint128_t v1, v2, v4;
    uint64_t v3;

    *(uint64_u *)((void *)a1 + 160) = 0;
    *(uint64_u *)((void *)a1 + 168) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 176) = 0;
    *(uint64_u *)((void *)a1 + 184) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 192) = 0;
    *(uint64_u *)((void *)a1 + 200) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 208) = 0;
    *(uint64_u *)((void *)a1 + 216) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 224) = 0;
    *(uint64_u *)((void *)a1 + 232) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 240) = 0;
    *(uint64_u *)((void *)a1 + 248) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 256) = 0;
    *(uint64_u *)((void *)a1 + 264) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 272) = 0;
    *(uint64_u *)((void *)a1 + 280) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 288) = 0;
    *(uint64_u *)((void *)a1 + 296) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 304) = 0;
    *(uint64_u *)((void *)a1 + 312) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 320) = 0;
    *(uint64_u *)((void *)a1 + 328) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 336) = 0;
    *(uint64_u *)((void *)a1 + 344) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 352) = 0;
    *(uint64_u *)((void *)a1 + 360) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 368) = 0;
    *(uint64_u *)((void *)a1 + 376) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 384) = 0;
    *(uint64_u *)((void *)a1 + 392) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 400) = 0;
    *(uint64_u *)((void *)a1 + 408) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 416) = 0;
    *(uint64_u *)((void *)a1 + 424) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 432) = 0;
    *(uint64_u *)((void *)a1 + 440) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 448) = 0;
    *(uint64_u *)((void *)a1 + 456) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 464) = 0;
    *(uint64_u *)((void *)a1 + 472) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 480) = 0;
    *(uint64_u *)((void *)a1 + 488) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 496) = 0;
    *(uint64_u *)((void *)a1 + 504) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 512) = 0;
    *(uint64_u *)((void *)a1 + 520) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 528) = 0;
    *(uint64_u *)((void *)a1 + 536) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 544) = 0;
    *(uint64_u *)((void *)a1 + 552) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 560) = 0;
    *(uint64_u *)((void *)a1 + 568) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 576) = 0;
    *(uint64_u *)((void *)a1 + 584) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 592) = 0;
    *(uint64_u *)((void *)a1 + 600) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 608) = 0;
    *(uint64_u *)((void *)a1 + 616) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 624) = 0;
    *(uint64_u *)((void *)a1 + 632) = 0x3f80000000000000;
    a1->f0x300_64 = 0xffffffff00000000;
    a1->f0x334_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x33c_32 = 0;
    }
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint128_t *)((void *)a1 + 640) = v4;
    *(uint64_u *)((void *)a1 + 704) = 0;
    *(uint64_u *)((void *)a1 + 712) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 656) = v4;
    *(uint64_u *)((void *)a1 + 720) = 0;
    *(uint64_u *)((void *)a1 + 728) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 672) = v4;
    *(uint64_u *)((void *)a1 + 736) = 0;
    *(uint64_u *)((void *)a1 + 744) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 688) = v4;
    *(uint64_u *)((void *)a1 + 752) = 0;
    *(uint64_u *)((void *)a1 + 760) = 0x3f800000;
    return a1;
}
