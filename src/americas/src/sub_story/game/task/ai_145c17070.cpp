#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c17070.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400fe7d0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/audio/audio_14027a570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0940.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/system/system_140b12cc0.h"
#include "americas/src/sub_story/game/physics/physics_140c572c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f431c0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/task/ai_141885ad0.h"
#include "americas/src/sub_story/game/task/ai_141e03cf0.h"
#include "americas/src/sub_story/game/system/system_142015610.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/task/ai_14235eb90.h"
#include "americas/src/sub_story/game/task/ai_14235eca0.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d7cd0.h"
#include "americas/src/sub_story/game/peds/peds_14546e2b0.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"

void sub_145c17070(void)
{
    sub_145c17090(); return;
}

void sub_145c17080(void)
{
    sub_145c171c0(((struct s_14235eb90_0 *)(&g_14a020540))); return;
}

void sub_145c17090(void)
{
    *(uint128_u *)&g_14751b11e = 0;
    *(uint128_u *)&g_14751b110 = 0;
    *(uint64_u *)&g_14751b130 = 0xffffffff;
    return;
}

void sub_145c170c0(void)
{
    *(uint64_u *)&g_147526bd0 = 0;
    *(uint32_u *)&g_147526bd8 = 0;
    *(uint128_t *)&g_147526be0 = 0;
    sub_141e03cf0(); return;
}

struct class_1461bff90 *class_1461bff90::ctor()
{
    sub_144fc2180(0, ((void *)("Game Logic")));
    this->vt = ((struct class_1461bff90_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x6a858b3d;
    sub_141279100(this, ((void *)("Wanted Tuning")), 1);
    this->vt = ((struct class_1461bff90_vtbl *)((void *)&g_1461bff90));
    return this;
}

struct class_1461c0210 *class_1461c0210::ctor()
{
    sub_144fc2180(0, ((void *)("Game Logic")));
    this->vt = ((struct class_1461c0210_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x455ae992;
    sub_141279100(this, ((void *)("Witnesses")), 1);
    this->vt = ((struct class_1461c0210_vtbl *)((void *)&g_1461c0210));
    return this;
}

void sub_145c17190(void)
{
    *(v256_u *)&g_14a4a0420 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a4a0410 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a4a03f0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14a4a0440 = 0xffffffffffffffff;
    return;
}

struct s_145c171c0_0 *sub_145c171c0(struct s_145c171c0_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_8 = 1;
    sub_145c17270(((struct s_145c17270_0 *)(((char *)((void *)a1)) + 40)));
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)a1)) + 320)));
    sub_145c17250(((struct s_140003340_34 *)(((char *)((void *)a1)) + 332)));
    *(uint128_u *)(((char *)((void *)a1)) + 352) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 363) = 0;
    a1->f0x17b_32 = 0x10101;
    a1->f0x17f_16 = 0;
    a1->f0x181_8 = 1;
    return a1;
}

struct s_145c17250_0 *sub_145c17250(struct s_145c17250_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x100000001;
    a1->f0x10_32 = 1;
    return a1;
}

struct s_145c17270_0 *sub_145c17270(struct s_145c17270_0 *a1)
{
    sub_145c172f0(((struct s_140003c30_33 *)(a1)));
    sub_141885ad0(((char *)((void *)a1)) + 20);
    sub_141885ad0(((char *)((void *)a1)) + 36);
    sub_141885ad0(((char *)((void *)a1)) + 52);
    sub_141885ad0(((char *)((void *)a1)) + 68);
    sub_145c17310(((char *)((void *)a1)) + 84);
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0;
    a1->f0xe8_8 = 1;
    sub_141885ad0(((char *)((void *)a1)) + 256);
    a1->f0x110_64 = 0x27103f666666;
    return a1;
}

struct s_145c172f0_0 *sub_145c172f0(struct s_145c172f0_0 *a1)
{
    sub_141885ad0(a1);
    a1->f0x10_8 = 0;
    return a1;
}

void *sub_145c17310(void *a1)
{
    sub_141885ad0(a1);
    sub_141885ad0(((char *)(a1)) + 16);
    sub_141885ad0(((char *)(a1)) + 32);
    sub_141885ad0(((char *)(a1)) + 48);
    sub_141885ad0(((char *)(a1)) + 64);
    sub_141885ad0(((char *)(a1)) + 80);
    sub_141885ad0(((char *)(a1)) + 96);
    sub_141885ad0(((char *)(a1)) + 112);
    sub_141885ad0(((char *)(a1)) + 128);
    return a1;
}

void sub_145c17380(void)
{
    v256_t v1, v2;

    *(uint64_u *)&g_149feffb0 = 0xffffffff00000000;
    *(uint128_t *)&g_149feffc0 = 0;
    *(uint64_u *)&g_149feffd0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_149feffd0)) + 8) = 0x3f800000;
    v1 = *(v256_t *)&g_14615aa60;
    *(uint32_u *)&g_149feffe0 = 0x40000000;
    *(uint64_u *)&g_149fefff0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_149fefff0)) + 8) = 0x3f8000003f800000;
    *(uint32_u *)&g_149ff0000 = 0;
    *(uint16_u *)&g_149ff0004 = 257;
    *(uint8_t *)&g_149ff0006 = 1;
    *(v256_u *)&g_149ff0008 = v1;
    *(uint64_u *)&g_149ff0028 = 0x4120000040000000;
    *(uint64_u *)(((char *)((void *)&g_149ff0028)) + 8) = 0x41a0000040a00000;
    *(uint32_u *)&g_149ff0038 = 0x3f800000;
    *(uint128_t *)&g_149ff0040 = 0;
    *(uint64_u *)&g_149ff0050 = 0x44fa0000;
    *(uint32_u *)&g_149ff0058 = 0x3f800000;
    *(uint128_t *)&g_149ff0060 = 0;
    *(uint64_u *)&g_149ff0070 = 0x44fa0000;
    *(uint64_u *)&g_149ff007c = 0x41a0000000000000;
    *(uint32_u *)&g_149ff0078 = 1;
    *(uint64_u *)(((char *)((void *)&g_149ff007c)) + 8) = 0x4448000042a00000;
    *(uint64_u *)&g_149ff008c = 0;
    *(uint128_u *)&g_149ff00a4 = 0;
    *(uint128_u *)&g_149ff0098 = 0;
    *(v256_u *)&g_149ff00b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149ff00ca = v256(0, 0, 0, 0);
    *(uint8_t *)&g_149ff00ea = 3;
    *(uint32_u *)&g_149ff00ec = 1;
    sub_145c17740(((struct s_1401f48c0_0 *)(&g_149ff00f0)));
    v2 = *(v256_t *)&g_14615aac0;
    *(uint128_t *)&g_149ff82c0 = 0;
    *(uint8_t *)&g_149ff82d0 = 1;
    *(v256_u *)&g_149ff82d4 = v2;
    *(v256_u *)&g_149ff82f4 = *(v256_t *)&g_14615aae0;
    *(uint64_u *)&g_149ff8314 = 0x3f8000003f800000;
    *(uint64_u *)&g_149ff831c = 0x103f800000;
    *(uint32_u *)&g_149ff8324 = 0;
    *(uint64_u *)&g_149ff8330 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149ff8330)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149ffa4c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149ffa4c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149ffc650 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149ffc650)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149ffe7e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149ffe7e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a000970 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a000970)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a002b00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a002b00)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a004c90 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a004c90)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a006e20 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a006e20)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a008fb0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a008fb0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a00b140 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a00b140)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a00d2d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a00d2d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a00f460 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a00f460)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a0115f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a0115f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a013780 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a013780)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a015910 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a015910)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a017aa0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a017aa0)) + 8) = 0x8080808080808080;
    *(uint32_u *)&g_14a019c34 = 0;
    *(uint32_u *)&g_14a019c30 = 16;
    *(uint64_u *)&g_14a019c40 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a019c40)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a019d50 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a019d50)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a019e60 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a019e60)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a019f70 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a019f70)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01a080 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01a080)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01a190 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01a190)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01a2a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01a2a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01a3b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01a3b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01a4c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01a4c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01a5d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01a5d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01a6e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01a6e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01a7f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01a7f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01a900 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01a900)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01aa10 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01aa10)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01ab20 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01ab20)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01ac30 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01ac30)) + 8) = 0x8080808080808080;
    *(uint16_u *)&g_14a01ad40 = 257;
    *(uint8_t *)&g_14a01ad42 = 1;
    *(uint64_u *)&g_14a01ad44 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_14a01ad44)) + 8) = 0x3f4ccccd40400000;
    *(uint32_u *)&g_14a01ad54 = 0x3f000000;
    *(uint8_t *)&g_14a01ad58 = 1;
    *(uint32_u *)&g_14a01ada0 = 0;
    *(v256_u *)&g_14a01ad80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a01ad60 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14a01adcc = 0;
    *(uint64_u *)&g_14a01addc = 0;
    *(uint64_u *)&g_14a01ade8 = 0;
    *(uint32_u *)&g_14a01adf0 = 0;
    *(uint128_u *)&g_14a01ada8 = 0;
    *(uint64_u *)&g_14a01adb8 = 0;
    *(v256_u *)&g_14a01ae00 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14a01ae20 = 0;
    *(v256_u *)&g_14a01ae5c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a01ae3c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a01ae78 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a01ae98 = 0x80000000;
    *(v256_u *)&g_14a01aebc = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a01ae9c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a01aed8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a01aef8 = 0x80000000;
    *(v256_u *)&g_14a01af38 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a01af1c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a01aefc = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a01af58 = 0x80000000;
    *(v256_u *)&g_14a01af98 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a01af7c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a01af5c = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a01afb8 = 0x80000000;
    *(uint64_u *)&g_14a01afc0 = 0;
    return;
}

struct s_145c17740_0 *sub_145c17740(struct s_145c17740_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14615ac00;
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 8) = v1;
    v2 = *(v256_t *)&g_14615ac20;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v2;
    a1->f0x70_32 = 10;
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0x3f4ccccd3e4ccccd;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0x3f800000;
    a1->f0xc0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 296) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 232) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 264) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 308) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 344) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 356) = 0;
    a1->f0x174_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 376) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 408) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 440) = v256(0, 0, 0, 0);
    a1->f0x1d8_64 = 0;
    a1->f0x1e0_16 = 0xffff;
    *(v256_u *)(((char *)((void *)a1)) + 496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 516) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 616) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 552) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 584) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 644) = v256(0, 0, 0, 0);
    a1->f0x2a4_32 = 0x80000000;
    *(v256_u *)(((char *)((void *)a1)) + 712) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 680) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 740) = v256(0, 0, 0, 0);
    a1->f0x304_32 = 0x80000000;
    *(v256_u *)(((char *)((void *)a1)) + 836) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 808) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 776) = v256(0, 0, 0, 0);
    a1->f0x364_32 = 0x80000000;
    *(v256_u *)(((char *)((void *)a1)) + 932) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 904) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 872) = v256(0, 0, 0, 0);
    a1->f0x3c4_32 = 0x80000000;
    *(v256_u *)(((char *)((void *)a1)) + 1028) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1000) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 968) = v256(0, 0, 0, 0);
    a1->f0x424_32 = 0x80000000;
    a1->f0x430_64 = 64;
    a1->f0x1d38_64 = 64;
    a1->f0x3640_64 = 16;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3650) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3658) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3860) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3868) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3a70) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3a78) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3c80) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3c88) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3e90) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3e98) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x40a0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x40a8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x42b0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x42b8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x44c0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x44c8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x46d0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x46d8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x48e0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x48e8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x4af0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x4af8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x4d00) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x4d08) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x4f10) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x4f18) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x5120) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x5128) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x5330) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x5338) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x5540) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x5548) = 0x8080808080808080;
    a1->f0x5754_32 = 0;
    a1->f0x5750_32 = 16;
    *(uint64_u *)(((char *)((void *)a1)) + 0x5760) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x5768) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x58f0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x58f8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x5a80) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x5a88) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x5c10) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x5c18) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x5da0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x5da8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x5f30) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x5f38) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x60c0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x60c8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6250) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6258) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x63e0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x63e8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6570) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6578) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6700) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6708) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6890) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6898) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6a20) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6a28) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6bb0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6bb8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6d40) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6d48) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6ed0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6ed8) = 0x8080808080808080;
    a1->f0x7064_32 = 0;
    a1->f0x7060_32 = 16;
    *(uint64_u *)(((char *)((void *)a1)) + 0x7070) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x7078) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x7180) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x7188) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x7290) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x7298) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x73a0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x73a8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x74b0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x74b8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x75c0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x75c8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x76d0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x76d8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x77e0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x77e8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x78f0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x78f8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x7a00) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x7a08) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x7b10) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x7b18) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x7c20) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x7c28) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x7d30) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x7d38) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x7e40) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x7e48) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x7f50) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x7f58) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x8060) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x8068) = 0x8080808080808080;
    a1->f0x817b_32 = 0x1010101;
    a1->f0x8178_32 = 0x1010101;
    *(uint128_u *)(((char *)((void *)a1)) + 0x817f) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x8189) = 0;
    a1->f0x819c_64 = 0x40400000bf800000;
    a1->f0x81a4_32 = 0x41200000;
    *(uint128_u *)(((char *)((void *)a1)) + 0x81a8) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x81b4) = 0;
    a1->f0x81c4_64 = 0x3f000000;
    return a1;
}
