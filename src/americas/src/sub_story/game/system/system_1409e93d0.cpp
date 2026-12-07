#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409e93d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400867a0.h"
#include "americas/src/sub_story/game/peds/peds_140218fc0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/system/system_140b0b190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145444d00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146699ce0::vf7(struct s_140003c30_33 *a2)
{
    struct s_1409e9890_0 *v1, *v2;

    v1 = (struct s_1409e9890_0 *)this->f0x90_64;
    if (__builtin_expect(!!(a2->f0x10_8 != 1), 0)) {
        if (v1 != NULL) {
            sub_140b0b190(v1);
            this->f0x90_64 = 0;
            this->f0x98_8 = this->f0x98_8 & 0xfc;
        }
    } else if (v1 == NULL) {
        v2 = (struct s_1409e9890_0 *)sub_1407f2880(2336);
        if (v2 != NULL) {
            sub_1409e9890(v2);
        }
        sub_140b0b190(((struct s_1409e9890_0 *)(this->f0x90_64)));
        this->f0x90_64 = (uint64_t)v2;
    }
    return;
}

void sub_1409e9440(struct s_1409e9440_0 *a1, struct s_1409e9440_1 *a2)
{
    struct s_1409e9440_32 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_1409e9440_32 *)a1->f0x30_64;
    if (__builtin_expect(!!(a2->f0x10_8 != 1), 0)) {
        if (v1 == NULL) {
            v2 = NULL;
            a1->f0x30_64 = (uint64_t)v2;
            return;
        }
        v1->f0x144_32 = 0;
        v2 = NULL;
    } else {
        if (v1 != NULL) {
            return;
        }
        v2 = (struct s_1409e9440_32 *)sub_1407f2880(720);
        if (v2 != NULL) {
            sub_1409e94f0(((struct s_1409e94f0_0 *)(v2)));
        }
        v1 = (struct s_1409e9440_32 *)a1->f0x30_64;
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            a1->f0x30_64 = (uint64_t)v2;
            return;
        }
        v1->f0x144_32 = 0;
    }
    v3 = v1->f0x148_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v1->f0x140_32 = 0;
    v1->f0x148_64 = 0;
    sub_1404c30c0(v1, 720);
    a1->f0x30_64 = (uint64_t)v2;
    return;
}

struct s_1409e94f0_0 *sub_1409e94f0(struct s_1409e94f0_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_1409e9750(((struct s_1409e9750_0 *)(((char *)((void *)a1)) + 64)));
    sub_1409e96b0(((struct s_1409e96b0_0 *)(((char *)((void *)a1)) + 224)));
    sub_1409e96b0(((struct s_1409e96b0_0 *)(((char *)((void *)a1)) + 272)));
    *(uint128_t *)(((char *)((void *)a1)) + 320) = 0;
    sub_1409e97d0(((struct s_1409e97d0_0 *)(((char *)((void *)a1)) + 336)));
    a1->f0x1c8_64 = 127;
    a1->f0x1c0_64 = 0xffffffff00000000;
    a1->f0x1d0_32 = 0;
    a1->f0x1dc_32 = 1000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x1e0_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x2b0_64 = 0;
    }
    *(uint64_u *)(((char *)((void *)a1)) + 696) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 704) = 0x7f7fffff7f7fffff;
    sub_1409e9790(((char *)((void *)a1)) + 712);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)v1;
    if (v3 == 0) {
        a1->f0x2ca_8 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        a1->f0x2cb_8 = 0;
    }
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x2ca_8 = a1->f0x2ca_8 | 2;
    return a1;
}

struct s_1409e96b0_0 *sub_1409e96b0(struct s_1409e96b0_0 *a1)
{
    a1->f0x20_64 = 0xffffffff00000000;
    sub_1409e96e0(a1);
    return a1;
}

uint64_t sub_1409e96e0(struct s_1409e96e0_0 *a1)
{
    uint128_t v1, v2;
    uint64_t v3;

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)a1 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x28_8 = 0;
    return 0xffffffff00000000;
}

struct s_1409e9750_0 *sub_1409e9750(struct s_1409e9750_0 *a1)
{
    a1->f0x9e_8 = 0;
    a1->f0x90_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    sub_145444d00(((struct s_140797d70_1 *)(a1)));
    return a1;
}

void *sub_1409e9790(void *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a1 = 0;
    return a1;
}

struct s_1409e97d0_0 *sub_1409e97d0(struct s_1409e97d0_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x68_32 = 0;
    }
    sub_1409e9850(a1);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x6d_16 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f80000000000000;
    return a1;
}

void sub_1409e9850(struct s_1409e9850_0 *a1)
{
    a1->f0x68_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x6c_8 = 1;
    a1->f0x60_64 = 0x3f800000;
    return;
}

struct s_1409e9890_0 *sub_1409e9890(struct s_1409e9890_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v5;
    uint64_t v4;
    uint8_t v6;
    struct s_1409e9890_34 *v7;

    a1->f0x220_64 = 0;
    a1->f0x228_32 = 0;
    sub_1409e9d30(((struct s_1409e9d30_0 *)(((char *)((void *)a1)) + 560)));
    v1 = ((char *)((void *)a1)) + 1728;
    a1->f0x330_64 = 0xffffffff00000000;
    a1->f0x338_64 = 0xffffffff00000000;
    a1->f0x340_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 848) = 0;
    a1->f0x374_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 864) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 872) = 0x3f800000;
    a1->f0x388_64 = (uint64_t)a1 + 912;
    a1->f0x380_64 = 9;
    a1->f0x3f8_64 = (uint64_t)a1 + 1024;
    a1->f0x3f0_64 = 9;
    a1->f0x468_64 = (uint64_t)a1 + 1136;
    a1->f0x460_64 = 9;
    a1->f0x4d8_64 = (uint64_t)a1 + 1248;
    a1->f0x4d0_64 = 9;
    a1->f0x540_32 = 0;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    v5 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    *(v256_u *)(((char *)((void *)a1)) + 1360) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 1392) = v5;
    a1->f0x580_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1424) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 1456) = v5;
    a1->f0x5c0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1488) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 1520) = v5;
    a1->f0x600_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1552) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 1584) = v5;
    a1->f0x640_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1616) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 1648) = v5;
    a1->f0x680_32 = 0;
    a1->f0x690_32 = 0;
    a1->f0x6d0_64 = 0;
    *(uint128_t *)v1 = 0;
    a1->f0x6d8_64 = 0x3f8000003f800000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
    } else {
        v6 = 0;
    }
    v7 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint128_t *)(((char *)((void *)a1)) + 1696) = v5;
    *(uint128_t *)(((char *)((void *)a1)) + 1712) = 0;
    a1->f0x6ec_16 = 255;
    a1->f0x6e8_32 = 0;
    *(uint128_t *)v1 = 0;
    a1->f0x6d0_64 = 0;
    a1->f0x6d8_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1760) = 0;
    a1->f0x6ee_8 = 0;
    a1->f0x6f0_64 = 0;
    a1->f0x6f5_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1952) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1792) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1824) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1856) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1888) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1920) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1972) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 2016) = *(uint128_t *)&g_149fee650;
    a1->f0x7f0_32 = *(uint32_u *)&g_149fee660;
    *(v256_u *)(((char *)((void *)a1)) + 2048) = v256(0, 0, 0, 0);
    a1->f0x820_32 = 0x3f800000;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_1455db994();
    }
    if (v7->f0x1448_64 == 0) {
        a1->f0x824_32 = 0;
    }
    a1->f0x838_64 = 127;
    a1->f0x830_64 = 0xffffffff00000000;
    a1->f0x840_32 = 0;
    a1->f0x84c_32 = 1000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (v7->f0x1448_64 == 0) {
        a1->f0x850_32 = 0;
    }
    a1->f0x900_32 = 1;
    a1->f0x908_64 = 0;
    a1->f0x910_16 = 0xff00;
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 200) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 216) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 224) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 232) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 240) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 248) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 256) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 264) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 272) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 280) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 288) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 296) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 312) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 336) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 344) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 352) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 360) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 368) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 376) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 384) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 392) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 400) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 408) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 416) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 424) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 432) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 440) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 448) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 456) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 464) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 472) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 480) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 488) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 496) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 504) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 512) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 520) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 528) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 536) = 0x3f80000000000000;
    return a1;
}

struct s_1409e9d30_0 *sub_1409e9d30(struct s_1409e9d30_0 *a1)
{
    a1->f0x0_64 = 17;
    a1->f0xb0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 180) = 0x3dcccccd3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 188) = 0x3f8000003f000000;
    a1->f0xc4_64 = 0x3f8000003f800000;
    a1->f0xcc_64 = 0;
    a1->f0xd1_64 = 0;
    return a1;
}
