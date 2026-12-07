#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbb5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947f10.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1f20.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f010.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_145bbb5f0(void)
{
    struct s_145bbb620_0 *v1;
    struct s_145bbb620_0 *v2;

    v1 = (struct s_145bbb620_0 *)sub_144f97130(2576);
    if (v1 == NULL) {
        v2 = (struct s_145bbb620_0 *)v1;
    } else {
        v2 = (struct s_145bbb620_0 *)sub_145bbb620(v1);
    }
    *(ptr_u *)&g_14a9e9058 = v1;
    return (uint64_t)v2;
}

struct s_145bbb620_0 *sub_145bbb620(struct s_145bbb620_0 *a1)
{
    void *v1;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0;
    sub_145bbb710(a1, (void *)a1 + 8);
    v1 = (void *)a1 + 48;
    a1->f0x0_64 = (uint64_t)a1;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_145bbb720(a1, v1);
    a1->f0x28_64 = (uint64_t)a1;
    a1->f0x70_64 = 0;
    *(v256_u *)&a1->f0x50_64 = v256(0, 0, 0, 0);
    sub_145bbb730(a1, (void *)a1 + 88);
    a1->f0x50_64 = (uint64_t)a1;
    a1->f0x88_32 = 0;
    *(uint128_u *)((void *)a1 + 120) = 0;
    *(uint128_u *)((void *)a1 + 143) = 0;
    a1->f0x9f_8 = 0;
    sub_145bbb740((void *)a1 + 160);
    a1->f0x800_64 = 16;
    sub_141bf2af0(&g_14ab66088, a1);
    sub_141bf2af0(&g_14ab660c8, (void *)a1 + 40);
    sub_141bf2af0(&g_14ab66108, (void *)a1 + 80);
    return a1;
}

void *sub_145bbb710(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)class_14668a940__vf0;
    return a1;
}

void *sub_145bbb720(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140948260;
    return a1;
}

void *sub_145bbb730(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_141f7f010;
    return a1;
}

struct s_145bbb740_0 *sub_145bbb740(struct s_145bbb740_0 *a1)
{
    v256_t v1, v3;
    void *v2, *v4;

    v1 = *(v256_t *)&g_145f43820;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x10_64 = v256(0, 0, 0, 0);
    v2 = (void *)a1 + 64;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    a1->f0x60_64 = 0x1ffff0001ffff;
    a1->f0x68_32 = 0x1ffff;
    a1->f0x70_64 = 0;
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 148) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 184) = 0;
    a1->f0xc7_64 = 0;
    a1->f0xd0_64 = 0x1ffff0001ffff;
    a1->f0xd8_32 = 0x1ffff;
    a1->f0xe0_64 = 0;
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 260) = v256(0, 0, 0, 0);
    a1->f0x137_64 = 0;
    *(uint128_u *)((void *)a1 + 296) = 0;
    a1->f0x140_64 = 0x1ffff0001ffff;
    a1->f0x148_32 = 0x1ffff;
    a1->f0x150_64 = 0;
    *(v256_u *)((void *)a1 + 372) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 352) = v256(0, 0, 0, 0);
    a1->f0x1a7_64 = 0;
    *(uint128_u *)((void *)a1 + 408) = 0;
    a1->f0x1b0_64 = 0x1ffff0001ffff;
    a1->f0x1b8_32 = 0x1ffff;
    a1->f0x1c0_64 = 0;
    *(v256_u *)((void *)a1 + 484) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 464) = v256(0, 0, 0, 0);
    a1->f0x217_64 = 0;
    *(uint128_u *)((void *)a1 + 520) = 0;
    a1->f0x220_64 = 0x1ffff0001ffff;
    a1->f0x228_32 = 0x1ffff;
    a1->f0x230_64 = 0;
    *(v256_u *)((void *)a1 + 596) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 576) = v256(0, 0, 0, 0);
    a1->f0x287_64 = 0;
    *(uint128_u *)((void *)a1 + 632) = 0;
    a1->f0x290_64 = 0x1ffff0001ffff;
    a1->f0x298_32 = 0x1ffff;
    a1->f0x2a0_64 = 0;
    *(v256_u *)((void *)a1 + 708) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 688) = v256(0, 0, 0, 0);
    a1->f0x2f7_64 = 0;
    *(uint128_u *)((void *)a1 + 744) = 0;
    a1->f0x300_64 = 0x1ffff0001ffff;
    a1->f0x308_32 = 0x1ffff;
    a1->f0x310_64 = 0;
    *(v256_u *)((void *)a1 + 820) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 800) = v256(0, 0, 0, 0);
    a1->f0x367_64 = 0;
    *(uint128_u *)((void *)a1 + 856) = 0;
    a1->f0x370_64 = 0x1ffff0001ffff;
    a1->f0x378_32 = 0x1ffff;
    a1->f0x380_64 = 0;
    *(v256_u *)((void *)a1 + 932) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 912) = v256(0, 0, 0, 0);
    a1->f0x3d7_64 = 0;
    *(uint128_u *)((void *)a1 + 968) = 0;
    a1->f0x3e0_64 = 0x1ffff0001ffff;
    a1->f0x3e8_32 = 0x1ffff;
    a1->f0x3f0_64 = 0;
    *(v256_u *)((void *)a1 + 1044) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1024) = v256(0, 0, 0, 0);
    a1->f0x447_64 = 0;
    *(uint128_u *)((void *)a1 + 1080) = 0;
    a1->f0x450_64 = 0x1ffff0001ffff;
    a1->f0x458_32 = 0x1ffff;
    a1->f0x460_64 = 0;
    *(v256_u *)((void *)a1 + 1156) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1136) = v256(0, 0, 0, 0);
    a1->f0x4b7_64 = 0;
    *(uint128_u *)((void *)a1 + 1192) = 0;
    a1->f0x4c0_64 = 0x1ffff0001ffff;
    a1->f0x4c8_32 = 0x1ffff;
    a1->f0x4d0_64 = 0;
    *(v256_u *)((void *)a1 + 1268) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1248) = v256(0, 0, 0, 0);
    a1->f0x527_64 = 0;
    *(uint128_u *)((void *)a1 + 1304) = 0;
    a1->f0x530_64 = 0x1ffff0001ffff;
    a1->f0x538_32 = 0x1ffff;
    a1->f0x540_64 = 0;
    *(v256_u *)((void *)a1 + 1380) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1360) = v256(0, 0, 0, 0);
    a1->f0x597_64 = 0;
    *(uint128_u *)((void *)a1 + 1416) = 0;
    a1->f0x5a0_64 = 0x1ffff0001ffff;
    a1->f0x5a8_32 = 0x1ffff;
    a1->f0x5b0_64 = 0;
    *(v256_u *)((void *)a1 + 1492) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1472) = v256(0, 0, 0, 0);
    a1->f0x607_64 = 0;
    *(uint128_u *)((void *)a1 + 1528) = 0;
    a1->f0x610_64 = 0x1ffff0001ffff;
    a1->f0x618_32 = 0x1ffff;
    a1->f0x620_64 = 0;
    *(v256_u *)((void *)a1 + 1604) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1584) = v256(0, 0, 0, 0);
    a1->f0x677_64 = 0;
    *(uint128_u *)((void *)a1 + 1640) = 0;
    a1->f0x680_64 = 0x1ffff0001ffff;
    a1->f0x688_32 = 0x1ffff;
    a1->f0x690_64 = 0;
    *(v256_u *)((void *)a1 + 1716) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1696) = v256(0, 0, 0, 0);
    a1->f0x6e7_64 = 0;
    *(uint128_u *)((void *)a1 + 1752) = 0;
    a1->f0x6f0_64 = 0x1ffff0001ffff;
    a1->f0x6f8_32 = 0x1ffff;
    a1->f0x700_64 = 0;
    *(v256_u *)((void *)a1 + 1828) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1808) = v256(0, 0, 0, 0);
    a1->f0x757_64 = 0;
    *(uint128_u *)((void *)a1 + 1864) = 0;
    v3 = *(v256_t *)&g_14615d3a0;
    v4 = (void *)a1 + 32;
    a1->f0x0_32 = 16;
    a1->f0x10_64 = (uint64_t)v4;
    a1->f0x18_64 = (uint64_t)&a1->f0x60_64;
    *(v256_u *)v4 = v1;
    *(v256_u *)v2 = v3;
    a1->f0x4_32 = 0;
    a1->f0x8_32 = 0;
    return a1;
}
