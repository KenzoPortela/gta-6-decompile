#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14586a540.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70940.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/network/network_141b66a20.h"
#include "americas/src/sub_story/game/renderer/renderer_141b66d00.h"
#include "americas/src/sub_story/game/network/network_141b66df0.h"
#include "americas/src/sub_story/game/scene/scene_14212f750.h"
#include "americas/src/sub_story/game/peds/peds_142caa0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/animation/animation_1456e7c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db750.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db780.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db810.h"

void sub_14586a540(void)
{
    sub_14586a560();
    sub_14586a570(); return;
}

void sub_14586a560(void)
{
    sub_14586a8e0(); return;
}

void sub_14586a570(void)
{
    struct s_14586a5a0_0 *v1;

    v1 = (struct s_14586a5a0_0 *)sub_144f97130(32);
    if (v1 != NULL) {
        sub_14586a5a0(v1);
    }
    *(ptr_u *)&g_14a9ec5b0 = v1;
    sub_141b66d00(); return;
}

struct s_14586a5a0_0 *sub_14586a5a0(struct s_14586a5a0_0 *a1)
{
    struct s_14586a630_0 *v1;
    struct s_14586aaf0_0 *v2;
    struct s_141b66a20_0 *v3;
    struct s_14586b410_0 *v4;

    v1 = (struct s_14586a630_0 *)sub_144f97130(5128);
    if (v1 != NULL) {
        sub_14586a630(v1);
    }
    a1->f0x0_64 = (uint64_t)v1;
    v2 = (struct s_14586aaf0_0 *)sub_144f97130(376);
    if (v2 != NULL) {
        sub_14586aaf0(v2);
    }
    a1->f0x8_64 = (uint64_t)v2;
    v3 = (struct s_141b66a20_0 *)sub_144f97130(1664);
    if (v3 != NULL) {
        sub_141b66a20(v3);
    }
    a1->f0x10_64 = (uint64_t)v3;
    v4 = (struct s_14586b410_0 *)sub_144f97130(1056);
    if (v4 != NULL) {
        sub_14586b410(v4);
    }
    a1->f0x18_64 = (uint64_t)v4;
    return a1;
}

struct s_14586a630_0 *sub_14586a630(struct s_14586a630_0 *a1)
{
    sub_14586a6b0(a1);
    sub_14586a6b0((void *)a1 + 640);
    sub_14586a6b0((void *)a1 + 1280);
    sub_14586a6b0((void *)a1 + 1920);
    sub_14586a6b0((void *)a1 + 2560);
    sub_14586a6b0((void *)a1 + 3200);
    sub_14586a6b0((void *)a1 + 3840);
    sub_14586a6b0((void *)a1 + 4480);
    a1->f0x1400_32 = 0;
    return a1;
}

struct s_14586a6b0_0 *sub_14586a6b0(struct s_14586a6b0_0 *a1)
{
    a1->f0x10_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0;
    a1->f0x130_64 = 0;
    a1->f0x138_32 = 0;
    a1->f0x140_64 = 0;
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    a1->f0x158_32 = 0;
    a1->f0x160_64 = 0;
    a1->f0x168_32 = 0;
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    a1->f0x180_64 = 0;
    a1->f0x188_32 = 0;
    a1->f0x190_64 = 0;
    a1->f0x198_32 = 0;
    a1->f0x1a0_64 = 0;
    a1->f0x1a8_32 = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x1b8_32 = 0;
    a1->f0x1c0_64 = 0;
    a1->f0x1c8_32 = 0;
    a1->f0x1d0_64 = 0;
    a1->f0x1d8_32 = 0;
    a1->f0x1e0_64 = 0;
    a1->f0x1e8_32 = 0;
    a1->f0x1f0_64 = 0;
    a1->f0x1f8_32 = 0;
    a1->f0x200_64 = 0;
    a1->f0x208_32 = 0;
    a1->f0x210_64 = 0;
    a1->f0x218_32 = 0;
    a1->f0x220_64 = 0;
    a1->f0x228_32 = 0;
    a1->f0x230_64 = 0;
    a1->f0x238_32 = 0;
    a1->f0x240_64 = 0;
    a1->f0x248_32 = 0;
    a1->f0x250_64 = 0;
    a1->f0x258_32 = 0;
    a1->f0x260_64 = 0;
    a1->f0x278_64 = 0;
    sub_14586a890(a1);
    return a1;
}

void sub_14586a890(struct s_14586a890_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x268_32 = 0;
    sub_1450bc1b0((void *)a1 + 8, 0);
    sub_1450bc1b0((void *)a1 + 24, 0);
    sub_1450bc1b0((void *)a1 + 624, 0); return;
}

void sub_14586a8e0(void)
{
    *(uint32_u *)&g_149e3add8 = 0;
    *(uint32_u *)&g_149e3aedc = 0;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e39e58 + 8))(&g_149e39e58);
    *(uint32_u *)&g_149e3be60 = 0;
    *(uint32_u *)&g_149e3bf64 = 0;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e3aee0 + 8))(&g_149e3aee0);
    *(uint32_u *)&g_149e3cee8 = 0;
    *(uint32_u *)&g_149e3cfec = 0;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e3bf68 + 8))(&g_149e3bf68);
    *(uint32_u *)&g_149e3df70 = 0;
    *(uint32_u *)&g_149e3e074 = 0;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e3cff0 + 8))(&g_149e3cff0);
    *(uint32_u *)&g_149e3eff8 = 0;
    *(uint32_u *)&g_149e3f0fc = 0;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149e3e078 + 8))(&g_149e3e078); return;
}

uint64_t sub_14586a980(struct s_141b66df0_0 *a1)
{
    return sub_141b66df0(a1, 0, 18, 1.0f, 0);
}

uint64_t sub_14586a9b0(struct s_141b66df0_0 *a1)
{
    sub_141b66df0(a1, 0, 8, 100.0f, 0x4040);
    sub_141b66df0(a1, 0, 9, 1.0f, 32);
    sub_141b66df0(a1, 0, 15, 1.0f, 2048);
    sub_141b66df0(a1, 8, 10, 1.0f, 128);
    sub_141b66df0(a1, 8, 13, 1.0f, 8);
    sub_141b66df0(a1, 5, 8, 1.0f, 0x4012);
    sub_141b66df0(a1, 5, 13, 1.0f, 8);
    sub_141b66df0(a1, 20, 10, 1.0f, 128);
    return sub_141b66df0(a1, 13, 8, 1.0f, 0x4050);
}

struct s_14586aaf0_0 *sub_14586aaf0(struct s_14586aaf0_0 *a1)
{
    uint32_t v1;

    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)((void *)a1 + 23) = 0;
    a1->f0x24_64 = 0;
    a1->f0x2f_64 = 0;
    a1->f0x34_64 = 0;
    sub_140d5e840((void *)a1 + 96);
    sub_140d5e840((void *)a1 + 212);
    a1->f0x148_64 = 0;
    a1->f0x150_16 = 0;
    a1->f0x160_64 = 127;
    a1->f0x158_64 = 0xffffffff00000000;
    a1->f0x168_32 = 0;
    a1->f0x174_32 = 1000;
    sub_14586abb0();
    v1 = *(uint32_u *)(*(uint64_u *)&g_147ed09c0 + 12);
    if (v1 > a1->f0x5a_16) {
        sub_1456e7c60((void *)a1 + 80, v1, a1->f0x58_16);
    }
    return a1;
}

void sub_14586abb0(void)
{
    struct s_14586abb0_32 *v1;
    struct s_14586abb0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_14586abb0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x4c2b1b37, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 240);
    }
    v4 = local_10;
    *(ptr_u *)&g_147ed09c0 = v1;
    sub_144fd9d80(v4);
    return;
}

struct s_14586ac30_0 *sub_14586ac30(struct s_14586ac30_0 *a1)
{
    a1->f0x0_32 = 0;
    sub_145071840((void *)a1 + 16);
    *(uint64_u *)((void *)a1 + 80) = 0;
    *(uint64_u *)((void *)a1 + 88) = 0xbf80000000000000;
    a1->f0x60_32 = 0x3fffff;
    a1->f0x64_8 = 1;
    a1->f0x65_32 = 0;
    a1->f0x69_16 = 0;
    a1->f0x80_32 = 0;
    *(uint128_t *)((void *)a1 + 112) = 0;
    a1->f0xa0_64 = 0x1ffffffffffff;
    a1->f0xa8_32 = 0xffffffff;
    a1->f0xac_8 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_16 = 1;
    a1->f0xc0_32 = 0;
    a1->f0xc4_8 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_8 = 0;
    sub_1451e87f0((void *)a1 + 212);
    a1->f0xe0_8 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xec_8 = 0;
    return a1;
}

uint64_t sub_14586acf0(struct s_141b66df0_0 *a1)
{
    sub_141b66df0(a1, 0, 9, 1.0f, 32);
    sub_141b66df0(a1, 0, 15, 1.0f, 2048);
    sub_141b66df0(a1, 0, 10, 2.0f, 192);
    sub_141b66df0(a1, 0, 14, 0.75f, 1024);
    sub_141b66df0(a1, 0, 8, 100.0f, 0x4040);
    ((void (*)(FD_ANYARGS))sub_14586b260)(a1, 0, 8);
    sub_141b66df0(a1, 4, 11, 1.0f, 256);
    sub_141b66df0(a1, 4, 29, 1.0f, 0x20000);
    sub_141b66df0(a1, 4, 24, 1.0f, 0x10000);
    sub_141b66df0(a1, 4, 14, 0.75f, 1024);
    sub_141b66df0(a1, 4, 16, 9.0f, 4160);
    sub_141b66df0(a1, 4, 17, 1.0f, 8192);
    sub_141b66df0(a1, 4, 20, 1.0f, 0x8000);
    sub_141b66df0(a1, 4, 15, 1.0f, 2048);
    sub_141b66df0(a1, 4, 10, 1.0f, 128);
    sub_141b66df0(a1, 28, 16, 1.0f, 4160);
    sub_141b66df0(a1, 28, 17, 1.0f, 8192);
    sub_141b66df0(a1, 28, 11, 1.0f, 256);
    sub_141b66df0(a1, 28, 29, 1.0f, 0x20000);
    sub_141b66df0(a1, 28, 24, 1.0f, 0x10000);
    sub_141b66df0(a1, 5, 11, 1.0f, 256);
    sub_141b66df0(a1, 5, 24, 1.0f, 0x10000);
    sub_141b66df0(a1, 5, 2, 1.0f, 1);
    sub_141b66df0(a1, 5, 10, 1.0f, 128);
    sub_141b66df0(a1, 5, 16, 9.0f, 4160);
    sub_141b66df0(a1, 5, 17, 1.0f, 8192);
    sub_141b66df0(a1, 5, 8, 100.0f, 0x4040);
    sub_141b66df0(a1, 13, 2, 1.0f, 80);
    sub_141b66df0(a1, 13, 9, 1.0f, 48);
    sub_141b66df0(a1, 13, 16, 9.0f, 4160);
    sub_141b66df0(a1, 13, 17, 1.0f, 8192);
    sub_141b66df0(a1, 13, 34, 1.0f, 9);
    sub_141b66df0(a1, 6, 11, 1.0f, 272);
    sub_141b66df0(a1, 6, 24, 1.0f, 0x10010);
    sub_141b66df0(a1, 6, 16, 9.0f, 4160);
    sub_141b66df0(a1, 6, 17, 1.0f, 8192);
    sub_141b66df0(a1, 20, 11, 1.0f, 256);
    sub_141b66df0(a1, 20, 24, 1.0f, 0x10000);
    sub_141b66df0(a1, 20, 2, 1.0f, 1);
    sub_141b66df0(a1, 20, 10, 1.0f, 128);
    sub_141b66df0(a1, 20, 16, 9.0f, 4160);
    sub_141b66df0(a1, 20, 17, 1.0f, 8192);
    return sub_141b66df0(a1, 20, 14, 0.75f, 1024);
}

void sub_14586b260(struct s_14586b260_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x1084_32;
    if (v1 <= 31) {
        sub_14586b290((void *)a1 + ((int64_t)v1 << 3) + 3972);
        a1->f0x1084_32 = a1->f0x1084_32 + 1;
    }
    return;
}

void sub_14586b290(void *a1)
{
    *(uint64_u *)a1 = 0x200000000;
    return;
}

struct s_14586b2a0_0 *sub_14586b2a0(struct s_14586b2a0_0 *a1)
{
    a1->f0x8_64 = 0;
    sub_145071840((void *)a1 + 16);
    *(uint64_u *)((void *)a1 + 80) = 0;
    *(uint64_u *)((void *)a1 + 88) = 0xbf80000000000000;
    a1->f0x64_8 = 1;
    a1->f0x60_32 = 0x3fffff;
    a1->f0x78_64 = 0;
    a1->f0x65_32 = 0;
    a1->f0x69_16 = 0;
    sub_145071840((void *)a1 + 128);
    *(uint64_u *)((void *)a1 + 192) = 0;
    *(uint64_u *)((void *)a1 + 200) = 0xbf80000000000000;
    a1->f0xd0_32 = 0x3fffff;
    a1->f0xd4_8 = 1;
    a1->f0xe8_64 = 0;
    a1->f0xd5_32 = 0;
    a1->f0xd9_16 = 0;
    sub_145071840((void *)a1 + 240);
    *(uint64_u *)((void *)a1 + 304) = 0;
    *(uint64_u *)((void *)a1 + 312) = 0xbf80000000000000;
    a1->f0x140_32 = 0x3fffff;
    a1->f0x144_8 = 1;
    a1->f0x158_64 = 0;
    a1->f0x145_32 = 0;
    a1->f0x149_16 = 0;
    sub_145071840((void *)a1 + 352);
    *(uint64_u *)((void *)a1 + 416) = 0;
    *(uint64_u *)((void *)a1 + 424) = 0xbf80000000000000;
    a1->f0x1b0_32 = 0x3fffff;
    a1->f0x1b4_8 = 1;
    a1->f0x1c8_64 = 0;
    a1->f0x1b5_32 = 0;
    a1->f0x1b9_16 = 0;
    sub_145071840((void *)a1 + 464);
    *(uint64_u *)((void *)a1 + 528) = 0;
    *(uint64_u *)((void *)a1 + 536) = 0xbf80000000000000;
    a1->f0x220_32 = 0x3fffff;
    a1->f0x224_8 = 1;
    a1->f0x238_64 = 0;
    a1->f0x225_32 = 0;
    a1->f0x229_16 = 0;
    sub_145071840((void *)a1 + 576);
    *(uint64_u *)((void *)a1 + 640) = 0;
    *(uint64_u *)((void *)a1 + 648) = 0xbf80000000000000;
    a1->f0x290_32 = 0x3fffff;
    a1->f0x294_8 = 1;
    a1->f0x2a8_32 = 0;
    a1->f0x2a0_64 = 0;
    a1->f0x295_32 = 0;
    a1->f0x299_16 = 0;
    return a1;
}

struct s_14586b410_0 *sub_14586b410(struct s_14586b410_0 *a1)
{
    struct s_144fdb1c0_0 *v1;
    uint64_t v2;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x108_64 = 0;
    a1->f0x118_64 = 0;
    a1->f0x128_64 = 0;
    a1->f0x138_64 = 0;
    a1->f0x148_64 = 0;
    a1->f0x158_64 = 0;
    a1->f0x168_64 = 0;
    a1->f0x178_64 = 0;
    a1->f0x188_64 = 0;
    a1->f0x198_64 = 0;
    a1->f0x1a8_64 = 0;
    a1->f0x1b8_64 = 0;
    a1->f0x1c8_64 = 0;
    a1->f0x1d8_64 = 0;
    a1->f0x1e8_64 = 0;
    a1->f0x1f8_64 = 0;
    a1->f0x208_64 = 0;
    a1->f0x218_64 = 0;
    a1->f0x228_64 = 0;
    a1->f0x238_64 = 0;
    a1->f0x248_64 = 0;
    a1->f0x258_64 = 0;
    a1->f0x268_64 = 0;
    a1->f0x278_64 = 0;
    a1->f0x288_64 = 0;
    a1->f0x298_64 = 0;
    a1->f0x2a8_64 = 0;
    a1->f0x2b8_64 = 0;
    a1->f0x2c8_64 = 0;
    a1->f0x2d8_64 = 0;
    a1->f0x2e8_64 = 0;
    a1->f0x2f8_64 = 0;
    a1->f0x308_64 = 0;
    a1->f0x318_64 = 0;
    a1->f0x328_64 = 0;
    a1->f0x338_64 = 0;
    a1->f0x348_64 = 0;
    a1->f0x358_64 = 0;
    a1->f0x368_64 = 0;
    a1->f0x378_64 = 0;
    a1->f0x388_64 = 0;
    a1->f0x398_64 = 0;
    a1->f0x3a8_64 = 0;
    a1->f0x3b8_64 = 0;
    a1->f0x3c8_64 = 0;
    a1->f0x3d8_64 = 0;
    a1->f0x3e8_64 = 0;
    a1->f0x3f8_64 = 0;
    a1->f0x408_64 = 0;
    a1->f0x410_32 = 0x358637bd;
    a1->f0x414_16 = 0;
    a1->f0x418_32 = 0;
    if (a1->f0x8_32 != 0) {
        v1 = (void *)a1 + 16;
        v2 = 0;
        for (;;) {
            sub_144fdb1c0(v1, 0);
            v2 = v2 + 1;
            v1 = (void *)v1 + 16;
            if (v2 >= a1->f0x8_32) break;
        }
    }
    a1->f0x8_32 = 0;
    return a1;
}
