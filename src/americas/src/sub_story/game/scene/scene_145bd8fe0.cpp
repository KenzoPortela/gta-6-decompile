#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fe0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/system/system_1409d4270.h"
#include "americas/src/sub_story/game/script/script_140aebb70.h"
#include "americas/src/sub_story/game/script/script_140aebe50.h"
#include "americas/src/sub_story/game/script/script_140aec130.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410344e0.h"
#include "americas/src/sub_story/game/scene/scene_141331fb0.h"
#include "americas/src/sub_story/game/scene/scene_141dd28f0.h"
#include "americas/src/sub_story/game/scene/scene_141dd2aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2c50.h"
#include "americas/src/sub_story/game/scene/scene_1426aa320.h"
#include "americas/src/sub_story/game/scene/scene_1426aaa30.h"
#include "americas/src/sub_story/game/animation/animation_1426ac1b0.h"
#include "americas/src/sub_story/game/scene/scene_1426aefe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_145bd8fe0(void)
{
    sub_145bd9020();
    sub_145bd9060();
    sub_145bd9260();
    sub_145bd90a0();
    sub_145bd90e0();
    sub_145bd9120();
    sub_145bd9160();
    sub_145bd91a0();
    sub_145bd91e0();
    sub_145bd9220(); return;
}

void sub_145bd9020(void)
{
    struct class_1462095a0 *v1;

    if (*(uint64_u *)&g_14a951458 == 0) {
        v1 = (struct class_1462095a0 *)sub_144f97130(0x36d0);
        if (v1 != NULL) {
            ((struct class_1462095a0 *)(v1))->ctor();
        }
        *(ptr_u *)&g_14a951458 = v1;
    }
    return;
}

void sub_145bd9060(void)
{
    struct class_1462b03e0 *v1;

    if (*(uint64_u *)&g_14ab7f658 == 0) {
        v1 = (struct class_1462b03e0 *)sub_144f97130(5208);
        if (v1 != NULL) {
            ((struct class_1462b03e0 *)(v1))->ctor();
        }
        *(ptr_u *)&g_14ab7f658 = v1;
    }
    return;
}

void sub_145bd90a0(void)
{
    struct class_1462b0490 *v1;

    if (*(uint64_u *)&g_149df7878 == 0) {
        v1 = (struct class_1462b0490 *)sub_144f97130(5208);
        if (v1 != NULL) {
            ((struct class_1462b0490 *)(v1))->ctor();
        }
        *(ptr_u *)&g_149df7878 = v1;
    }
    return;
}

void sub_145bd90e0(void)
{
    struct class_1462b0740 *v1;

    if (*(uint64_u *)&g_149df7880 == 0) {
        v1 = (struct class_1462b0740 *)sub_144f97130(248);
        if (v1 != NULL) {
            ((struct class_1462b0740 *)(v1))->ctor();
        }
        *(ptr_u *)&g_149df7880 = v1;
    }
    return;
}

void sub_145bd9120(void)
{
    struct class_1462b07f0 *v1;

    if (*(uint64_u *)&g_149df7888 == 0) {
        v1 = (struct class_1462b07f0 *)sub_144f97130(248);
        if (v1 != NULL) {
            ((struct class_1462b07f0 *)(v1))->ctor();
        }
        *(ptr_u *)&g_149df7888 = v1;
    }
    return;
}

void sub_145bd9160(void)
{
    struct class_1462b0840 *v1;

    if (*(uint64_u *)&g_149df7890 == 0) {
        v1 = (struct class_1462b0840 *)sub_144f97130(2648);
        if (v1 != NULL) {
            ((struct class_1462b0840 *)(v1))->ctor();
        }
        *(ptr_u *)&g_149df7890 = v1;
    }
    return;
}

void sub_145bd91a0(void)
{
    struct class_1462b0490 *v1;

    if (*(uint64_u *)&g_149df7898 == 0) {
        v1 = (struct class_1462b0490 *)sub_144f97130(5208);
        if (v1 != NULL) {
            ((struct class_1462b0490 *)(v1))->ctor();
        }
        *(ptr_u *)&g_149df7898 = v1;
    }
    return;
}

void sub_145bd91e0(void)
{
    struct class_1462b0540 *v1;

    if (*(uint64_u *)&g_149df78a0 == 0) {
        v1 = (struct class_1462b0540 *)sub_144f97130(1368);
        if (v1 != NULL) {
            ((struct class_1462b0540 *)(v1))->ctor();
        }
        *(ptr_u *)&g_149df78a0 = v1;
    }
    return;
}

void sub_145bd9220(void)
{
    struct class_1462b0740 *v1;

    if (*(uint64_u *)&g_14ab6c898 == 0) {
        v1 = (struct class_1462b0740 *)sub_144f97130(248);
        if (v1 != NULL) {
            ((struct class_1462b0740 *)(v1))->ctor();
        }
        *(ptr_u *)&g_14ab6c898 = v1;
    }
    return;
}

void sub_145bd9260(void)
{
    struct class_1462b0640 *v1;

    if (__builtin_expect(!!(*(uint64_u *)&g_149df7870 != 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 1217, 0x9f13b117); return;
    }
    v1 = (struct class_1462b0640 *)sub_144f97130(0x8cf8);
    if (v1 != NULL) {
        ((struct class_1462b0640 *)(v1))->ctor();
    }
    *(ptr_u *)&g_149df7870 = v1;
    return;
}

struct class_1462b0740 *class_1462b0740::ctor()
{
    this->f0x10_64 = 0;
    this->f0x20_64 = 0;
    this->f0x30_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0x3000200010000;
    this->f0x50_16 = 4;
    this->f0x5c_32 = 0;
    this->vt = ((struct class_1462b0740_vtbl *)((void *)&g_1462b0740));
    this->f0x77_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0;
    this->f0x88_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0x3000200010000;
    this->f0xc8_16 = 4;
    this->f0xd4_32 = 0;
    this->f0x78_64 = (uint64_t)&g_1462b07c0;
    this->f0xe0_64 = 127;
    this->f0xe8_32 = 0;
    this->f0xd8_64 = 0xffffffff00000000;
    this->f0xf4_32 = 1000;
    this->vt = ((struct class_1462b0740_vtbl *)((void *)&g_1462b0740));
    return this;
}

struct class_1462b07f0 *class_1462b07f0::ctor()
{
    this->f0x10_64 = 0;
    this->f0x20_64 = 0;
    this->f0x30_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0x3000200010000;
    this->f0x50_16 = 4;
    this->f0x5c_32 = 0;
    this->vt = ((struct class_1462b07f0_vtbl *)((void *)&g_1462b0740));
    this->f0x77_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0;
    this->f0x88_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0x3000200010000;
    this->f0xc8_16 = 4;
    this->f0xd4_32 = 0;
    this->f0x78_64 = (uint64_t)&g_1462b07c0;
    this->f0xe0_64 = 127;
    this->f0xe8_32 = 0;
    this->f0xd8_64 = 0xffffffff00000000;
    this->f0xf4_32 = 1000;
    this->vt = ((struct class_1462b07f0_vtbl *)((void *)&g_1462b07f0));
    return this;
}

struct class_1462095a0 *class_1462095a0::ctor()
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14615c000;
    v2 = *(v256_t *)&g_146161720;
    this->f0x10_64 = 0;
    this->f0x20_64 = 0;
    this->f0x30_64 = 0;
    this->f0x40_64 = 0;
    this->f0x50_64 = 0;
    this->f0x60_64 = 0;
    this->f0x70_64 = 0;
    this->f0x80_64 = 0;
    this->f0x90_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xf0_64 = 0;
    this->f0x100_64 = 0;
    this->f0x110_64 = 0;
    this->f0x120_64 = 0;
    this->f0x130_64 = 0;
    this->f0x140_64 = 0;
    this->f0x150_64 = 0;
    this->f0x160_64 = 0;
    this->f0x170_64 = 0;
    this->f0x180_64 = 0;
    this->f0x190_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x200_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v1;
    *(v256_u *)(((char *)((void *)this)) + 552) = v2;
    this->f0x248_16 = 32;
    this->f0x28c_32 = 0;
    this->vt = ((struct class_1462095a0_vtbl *)((void *)&g_1462095a0));
    this->f0x290_64 = 32;
    this->f0x12a0_64 = 32;
    this->f0x22b0_64 = 32;
    sub_145bd9590(((char *)((void *)this)) + 0x32c0);
    return this;
}

void *sub_145bd9590(void *a1)
{
    *(uint64_u *)a1 = 32;
    return a1;
}

struct class_1462b0540 *class_1462b0540::ctor()
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14615c000;
    v2 = *(v256_t *)&g_146161720;
    this->f0x10_64 = 0;
    this->f0x20_64 = 0;
    this->f0x30_64 = 0;
    this->f0x40_64 = 0;
    this->f0x50_64 = 0;
    this->f0x60_64 = 0;
    this->f0x70_64 = 0;
    this->f0x80_64 = 0;
    this->f0x90_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xf0_64 = 0;
    this->f0x100_64 = 0;
    this->f0x110_64 = 0;
    this->f0x120_64 = 0;
    this->f0x130_64 = 0;
    this->f0x140_64 = 0;
    this->f0x150_64 = 0;
    this->f0x160_64 = 0;
    this->f0x170_64 = 0;
    this->f0x180_64 = 0;
    this->f0x190_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x200_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v1;
    *(v256_u *)(((char *)((void *)this)) + 552) = v2;
    this->f0x248_16 = 32;
    this->f0x28c_32 = 0;
    this->vt = ((struct class_1462b0540_vtbl *)((void *)&g_1462b0590));
    this->f0x2a7_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2a0_32 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2d8_64 = 0;
    this->f0x2e8_64 = 0;
    this->f0x2f8_64 = 0;
    this->f0x308_64 = 0;
    this->f0x318_64 = 0;
    this->f0x328_64 = 0;
    this->f0x338_64 = 0;
    this->f0x348_64 = 0;
    this->f0x358_64 = 0;
    this->f0x368_64 = 0;
    this->f0x378_64 = 0;
    this->f0x388_64 = 0;
    this->f0x398_64 = 0;
    this->f0x3a8_64 = 0;
    this->f0x3b8_64 = 0;
    this->f0x3c8_64 = 0;
    this->f0x3d8_64 = 0;
    this->f0x3e8_64 = 0;
    this->f0x3f8_64 = 0;
    this->f0x408_64 = 0;
    this->f0x418_64 = 0;
    this->f0x428_64 = 0;
    this->f0x438_64 = 0;
    this->f0x448_64 = 0;
    this->f0x458_64 = 0;
    this->f0x468_64 = 0;
    this->f0x478_64 = 0;
    this->f0x488_64 = 0;
    this->f0x498_64 = 0;
    this->f0x4a8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1200) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1232) = v2;
    this->f0x4f0_16 = 32;
    this->f0x534_32 = 0;
    this->f0x2a8_64 = (uint64_t)&g_1462b0610;
    this->f0x540_64 = 127;
    this->f0x548_32 = 0;
    this->f0x538_64 = 0xffffffff00000000;
    this->f0x554_32 = 1000;
    this->vt = ((struct class_1462b0540_vtbl *)((void *)&g_1462b0540));
    return this;
}

struct class_1462b0840 *class_1462b0840::ctor()
{
    v256_t v1, v2, v3, v4;

    v1 = *(v256_t *)&g_14615c000;
    v2 = *(v256_t *)&g_146161720;
    v3 = *(v256_t *)&g_1461617c0;
    v4 = *(v256_t *)&g_1461617e0;
    this->f0x10_64 = 0;
    this->f0x20_64 = 0;
    this->f0x30_64 = 0;
    this->f0x40_64 = 0;
    this->f0x50_64 = 0;
    this->f0x60_64 = 0;
    this->f0x70_64 = 0;
    this->f0x80_64 = 0;
    this->f0x90_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xf0_64 = 0;
    this->f0x100_64 = 0;
    this->f0x110_64 = 0;
    this->f0x120_64 = 0;
    this->f0x130_64 = 0;
    this->f0x140_64 = 0;
    this->f0x150_64 = 0;
    this->f0x160_64 = 0;
    this->f0x170_64 = 0;
    this->f0x180_64 = 0;
    this->f0x190_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x200_64 = 0;
    this->f0x210_64 = 0;
    this->f0x220_64 = 0;
    this->f0x230_64 = 0;
    this->f0x240_64 = 0;
    this->f0x250_64 = 0;
    this->f0x260_64 = 0;
    this->f0x270_64 = 0;
    this->f0x280_64 = 0;
    this->f0x290_64 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2f0_64 = 0;
    this->f0x300_64 = 0;
    this->f0x310_64 = 0;
    this->f0x320_64 = 0;
    this->f0x330_64 = 0;
    this->f0x340_64 = 0;
    this->f0x350_64 = 0;
    this->f0x360_64 = 0;
    this->f0x370_64 = 0;
    this->f0x380_64 = 0;
    this->f0x390_64 = 0;
    this->f0x3a0_64 = 0;
    this->f0x3b0_64 = 0;
    this->f0x3c0_64 = 0;
    this->f0x3d0_64 = 0;
    this->f0x3e0_64 = 0;
    this->f0x3f0_64 = 0;
    this->f0x400_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1032) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1064) = v2;
    *(v256_u *)(((char *)((void *)this)) + 1096) = v3;
    *(v256_u *)(((char *)((void *)this)) + 1128) = v4;
    this->f0x488_16 = 64;
    this->f0x50c_32 = 0;
    this->vt = ((struct class_1462b0840_vtbl *)((void *)&g_1462b0840));
    this->f0x527_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1296) = 0;
    this->f0x520_32 = 0;
    this->f0x538_64 = 0;
    this->f0x548_64 = 0;
    this->f0x558_64 = 0;
    this->f0x568_64 = 0;
    this->f0x578_64 = 0;
    this->f0x588_64 = 0;
    this->f0x598_64 = 0;
    this->f0x5a8_64 = 0;
    this->f0x5b8_64 = 0;
    this->f0x5c8_64 = 0;
    this->f0x5d8_64 = 0;
    this->f0x5e8_64 = 0;
    this->f0x5f8_64 = 0;
    this->f0x608_64 = 0;
    this->f0x618_64 = 0;
    this->f0x628_64 = 0;
    this->f0x638_64 = 0;
    this->f0x648_64 = 0;
    this->f0x658_64 = 0;
    this->f0x668_64 = 0;
    this->f0x678_64 = 0;
    this->f0x688_64 = 0;
    this->f0x698_64 = 0;
    this->f0x6a8_64 = 0;
    this->f0x6b8_64 = 0;
    this->f0x6c8_64 = 0;
    this->f0x6d8_64 = 0;
    this->f0x6e8_64 = 0;
    this->f0x6f8_64 = 0;
    this->f0x708_64 = 0;
    this->f0x718_64 = 0;
    this->f0x728_64 = 0;
    this->f0x738_64 = 0;
    this->f0x748_64 = 0;
    this->f0x758_64 = 0;
    this->f0x768_64 = 0;
    this->f0x778_64 = 0;
    this->f0x788_64 = 0;
    this->f0x798_64 = 0;
    this->f0x7a8_64 = 0;
    this->f0x7b8_64 = 0;
    this->f0x7c8_64 = 0;
    this->f0x7d8_64 = 0;
    this->f0x7e8_64 = 0;
    this->f0x7f8_64 = 0;
    this->f0x808_64 = 0;
    this->f0x818_64 = 0;
    this->f0x828_64 = 0;
    this->f0x838_64 = 0;
    this->f0x848_64 = 0;
    this->f0x858_64 = 0;
    this->f0x868_64 = 0;
    this->f0x878_64 = 0;
    this->f0x888_64 = 0;
    this->f0x898_64 = 0;
    this->f0x8a8_64 = 0;
    this->f0x8b8_64 = 0;
    this->f0x8c8_64 = 0;
    this->f0x8d8_64 = 0;
    this->f0x8e8_64 = 0;
    this->f0x8f8_64 = 0;
    this->f0x908_64 = 0;
    this->f0x918_64 = 0;
    this->f0x928_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2352) = v1;
    *(v256_u *)(((char *)((void *)this)) + 2384) = v2;
    *(v256_u *)(((char *)((void *)this)) + 2416) = v3;
    *(v256_u *)(((char *)((void *)this)) + 2448) = v4;
    this->f0x9b0_16 = 64;
    this->f0xa34_32 = 0;
    this->f0x528_64 = (uint64_t)&g_1462b08c0;
    this->f0xa40_64 = 127;
    this->f0xa48_32 = 0;
    this->f0xa38_64 = 0xffffffff00000000;
    this->f0xa54_32 = 1000;
    this->vt = ((struct class_1462b0840_vtbl *)((void *)&g_1462b0840));
    return this;
}
