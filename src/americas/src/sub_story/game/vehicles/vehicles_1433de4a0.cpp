#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433de4a0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/stats/stats_14026cc00.h"
#include "americas/src/sub_story/game/audio/audio_14026cce0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/script/script_140e66ac0.h"
#include "americas/src/sub_story/game/audio/audio_1411daac0.h"
#include "americas/src/sub_story/game/task/ai_14127d8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/script/script_141b85ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e714d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433de3e0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14659e650 *sub_1433de4a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1eae0));
}

void *sub_1433de4b0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
        *(uint128_u *)(((char *)(v1)) + 8) = 0;
        *(uint64_u *)(((char *)(v1)) + 32) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)(v1)) + 40) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)(v1)) + 48) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)(v1)) + 56) = 0xff7fffffff7fffff;
    }
    return v1;
}

uint128_t sub_1433de500(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = 0;
        *(uint128_u *)(((char *)(a2)) + 8) = 0;
        *(uint64_u *)(((char *)(a2)) + 32) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)(a2)) + 40) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)(a2)) + 48) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)(a2)) + 56) = 0xff7fffffff7fffff;
        a1 = 0;
    }
    return a1;
}

void sub_1433de530(uint64_t a1, struct s_1433de530_1 *a2)
{
    struct s_1433de3e0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1433de3e0_0 *)a2->f0x10_64;
    v2 = a2->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 56;
        do {
            sub_1433de3e0(v1);
            v1 = ((struct s_141b85ae0_37 *)(((char *)((void *)v1)) + 56));
            v3 = v3 - 56;
        } while (v3 != 0);
        v1 = (struct s_1433de3e0_0 *)a2->f0x10_64;
    }
    a2->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_1433de590(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1e9e8));
}

void *sub_1433de5a0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
        *(v256_u *)(((char *)(v1)) + 8) = v256(0, 0, 0, 0);
    }
    return v1;
}

void sub_1433de5d0(uint64_t a1, struct s_1433de3e0_0 *a2)
{
    sub_1433de3e0(a2); return;
}

struct class_14659e650 *sub_1433de5e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1e850));
}

struct class_14659e650 *sub_1433de5f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1e748));
}

struct class_14659e650 *sub_1433de600(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1e628));
}

struct class_14659e650 *sub_1433de610(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1e4f0));
}

struct s_1433de660_0 *sub_1433de620(void)
{
    struct s_1433de660_0 *v1;

    v1 = (struct s_1433de660_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 4);
    if (v1 != NULL) {
        sub_1433de660(v1);
    }
    return v1;
}

void sub_1433de650(uint64_t a1, struct s_1433de660_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1433de660(a2); return;
}

struct s_1433de660_0 *sub_1433de660(struct s_1433de660_0 *a1)
{
    a1->f0x8_16 = 0;
    a1->f0x0_64 = 0;
    a1->f0xc_32 = 36;
    a1->f0x10_16 = 256;
    *(uint64_u *)(((char *)((void *)a1)) + 20) = 0x200000002;
    *(uint64_u *)(((char *)((void *)a1)) + 28) = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 36) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 44) = 0x400000002;
    a1->f0x34_32 = 0;
    a1->f0x38_16 = 0;
    a1->f0x3c_64 = 1;
    a1->f0x44_8 = 1;
    a1->f0x48_32 = 0;
    a1->f0x4c_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x60_8 = 1;
    a1->f0x61_32 = 0;
    return a1;
}

struct class_14659e650 *sub_1433de6d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1ddb8));
}

struct s_1433de720_0 *sub_1433de6e0(void)
{
    struct s_1433de720_0 *v1;

    v1 = (struct s_1433de720_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(608, 16);
    if (v1 != NULL) {
        sub_1433de720(v1);
    }
    return v1;
}

void sub_1433de710(uint64_t a1, struct s_1433de720_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1433de720(a2); return;
}

struct s_1433de720_0 *sub_1433de720(struct s_1433de720_0 *a1)
{
    sub_1406f8830(((struct s_14012e600_0 *)(a1)));
    sub_1433de7e0(((struct s_1433de7e0_0 *)(((char *)((void *)a1)) + 16)));
    sub_1433de8d0(((struct s_1433de8d0_0 *)(((char *)((void *)a1)) + 272)));
    sub_1433de920(((struct s_1433de920_0 *)(((char *)((void *)a1)) + 352)));
    sub_1433de970(((struct s_14127d8e0_0 *)(((char *)((void *)a1)) + 432)));
    sub_1433de9a0(((struct s_1433de9a0_0 *)(((char *)((void *)a1)) + 480)));
    *(uint64_u *)(((char *)((void *)a1)) + 528) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 536) = 0x3f000000;
    a1->f0x220_64 = 0x4120000040490fdc;
    a1->f0x228_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 560) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 568) = 0xbf800000bf800000;
    a1->f0x240_8 = 0;
    a1->f0x244_64 = 0x4120000000000000;
    a1->f0x24c_8 = 0;
    a1->f0x250_32 = 0;
    return a1;
}

struct s_1433de7e0_0 *sub_1433de7e0(struct s_1433de7e0_0 *a1)
{
    v256_t v1, v2;

    a1->f0x0_32 = 0x1000000;
    v1 = *(v256_t *)&g_146170380;
    v2 = *(v256_t *)&g_1461703a0;
    a1->f0x4_64 = 0x100000100000000;
    a1->f0xc_8 = 0;
    a1->f0x2d_16 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 13) = v256(0x101010101010101, 0x101010101010101, 0x101010101010101, 0x101010101010101);
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3e800000;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x3e800000;
    a1->f0x50_8 = 0;
    a1->f0x55_8 = 1;
    a1->f0x51_32 = 0x1010101;
    a1->f0x56_64 = 0x1000100000000;
    a1->f0x5e_8 = 1;
    a1->f0x5f_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 144) = v1;
    a1->f0xb0_64 = 0xa00000000;
    a1->f0xb8_32 = 0;
    a1->f0xbc_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 192) = v2;
    a1->f0xe0_32 = 0x3e19999a;
    a1->f0xe4_16 = 257;
    a1->f0xe8_32 = 127;
    a1->f0xec_16 = 256;
    a1->f0xee_8 = 1;
    a1->f0xef_32 = 0;
    a1->f0xf3_16 = 0;
    return a1;
}

struct s_1433de8d0_0 *sub_1433de8d0(struct s_1433de8d0_0 *a1)
{
    a1->f0x0_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3e800000;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3eb33333;
    a1->f0x30_64 = 0x41f0000041200000;
    a1->f0x38_16 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 60) = 0xffffff00ff0000ff;
    *(uint64_u *)(((char *)((void *)a1)) + 68) = 0xffff0000ff00ff00;
    a1->f0x4c_32 = 0xffffbfcc;
    return a1;
}

struct s_1433de920_0 *sub_1433de920(struct s_1433de920_0 *a1)
{
    a1->f0x0_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3e800000;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3eb33333;
    a1->f0x30_64 = 0x4120000041200000;
    a1->f0x38_16 = 0;
    a1->f0x3a_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 60) = 0xffffff00ff0000ff;
    *(uint64_u *)(((char *)((void *)a1)) + 68) = 0xffff0000ff00ff00;
    a1->f0x4c_32 = 0xffffbfcc;
    return a1;
}

struct s_1433de970_0 *sub_1433de970(struct s_1433de970_0 *a1)
{
    a1->f0x0_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3eb33333;
    a1->f0x20_64 = 0x41f0000041200000;
    a1->f0x28_64 = 0xff006300ffbfbfbf;
    return a1;
}

struct s_1433de9a0_0 *sub_1433de9a0(struct s_1433de9a0_0 *a1)
{
    *(uint64_u *)a1 = 0xff7d26ccff8c8c00;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xff191919ffff0000;
    a1->f0x10_32 = 0xffc700ff;
    a1->f0x14_16 = 0;
    a1->f0x16_8 = 0;
    a1->f0x18_64 = 0x3f0000003f4ccccd;
    a1->f0x20_32 = 0x1010100;
    return a1;
}

struct class_14659e650 *sub_1433de9e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1d978));
}

struct class_14659e650 *sub_1433de9f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1d870));
}

struct s_1433de9a0_0 *sub_1433dea00(void)
{
    struct s_1433de9a0_0 *v1;

    v1 = (struct s_1433de9a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(36, 4);
    if (v1 != NULL) {
        sub_1433de9a0(v1);
    }
    return v1;
}

void sub_1433dea30(uint64_t a1, struct s_1433de9a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1433de9a0(a2); return;
}

struct class_14659e650 *sub_1433dea40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1d5b0));
}

struct s_1433de970_0 *sub_1433dea50(void)
{
    struct s_1433de970_0 *v1;

    v1 = (struct s_1433de970_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_1433de970(v1);
    }
    return v1;
}

void sub_1433dea80(uint64_t a1, struct s_1433de970_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1433de970(a2); return;
}

struct class_14659e650 *sub_1433dea90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1d440));
}

struct s_1433de920_0 *sub_1433deaa0(void)
{
    struct s_1433de920_0 *v1;

    v1 = (struct s_1433de920_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_1433de920(v1);
    }
    return v1;
}

void sub_1433dead0(uint64_t a1, struct s_1433de920_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1433de920(a2); return;
}

struct class_14659e650 *sub_1433deae0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1d188));
}

struct s_1433de8d0_0 *sub_1433deaf0(void)
{
    struct s_1433de8d0_0 *v1;

    v1 = (struct s_1433de8d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_1433de8d0(v1);
    }
    return v1;
}

void sub_1433deb20(uint64_t a1, struct s_1433de8d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1433de8d0(a2); return;
}

struct class_14659e650 *sub_1433deb30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1cd80));
}

struct s_1433de7e0_0 *sub_1433deb40(void)
{
    struct s_1433de7e0_0 *v1;

    v1 = (struct s_1433de7e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(256, 16);
    if (v1 != NULL) {
        sub_1433de7e0(v1);
    }
    return v1;
}

void sub_1433deb70(uint64_t a1, struct s_1433de7e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1433de7e0(a2); return;
}

void sub_1433deb80(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_149df781c = 0;
    v1 = *(uint64_u *)&g_149df7820;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149df7818 = 0;
    *(uint64_u *)&g_149df7820 = 0;
    *(uint32_u *)&g_149df780c = 0;
    v2 = *(uint64_u *)&g_149df7810;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149df7808 = 0;
    *(uint64_u *)&g_149df7810 = 0;
    return;
}

void sub_1433debf0(uint64_t a1, struct class_1463fe620 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463fe620 *)(a2))->ctor(); return;
}

void sub_1433dec00(uint32_t a1)
{
    if (a1 == 7) {
        *(uint8_t *)&g_149df7850 = 0;
    }
    return;
}

int32_t sub_1433dec10(struct s_144079490_0 *a1, void *a2, void *a3)
{
    return sub_141795170(a1, a2, ((void *)(&g_14678d1bb)), sub_1433de4a0(), ((uint64_t)(a3)));
}
