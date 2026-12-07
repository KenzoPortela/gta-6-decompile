#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e20f20.h"
#include "americas/src/sub_story/game/system/system_141848a70.h"
#include "americas/src/sub_story/game/system/system_142eb37e0.h"
#include "americas/src/sub_story/game/system/system_142eb38c0.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"
#include "americas/src/sub_story/game/stats/stats_1457e22d0.h"
#include "americas/src/sub_story/game/system/system_1458e3c90.h"
#include "americas/src/sub_story/game/system/system_145ece890.h"
#include "americas/src/sub_story/game/system/system_145ece8b0.h"
#include "americas/src/sub_story/game/system/system_145ece8e0.h"
#include "americas/src/sub_story/game/system/system_145ece950.h"
#include "americas/src/sub_story/game/system/system_145ece990.h"
#include "americas/src/sub_story/game/system/system_145ece9b0.h"
#include "americas/src/sub_story/game/system/system_145ece9e0.h"
#include "americas/src/sub_story/game/system/system_145ecea20.h"

struct class_1463e5cc0 *class_1463e5cc0::ctor()
{
    struct class_1463e5cc0 *self = this;
    self->vt = (void *)&g_1463e5cc0;
    self->f0x8_32 = 0;
    *(v256_u *)((void *)self + 16) = v256(0, 0, 0, 0);
    self->f0x30_32 = 0;
    self->f0x34_64 = 0x3863ae7b;
    self->f0x3c_32 = 0xffffffff;
    self->f0x58_64 = 0;
    self->f0x60_32 = 0;
    *(uint128_t *)((void *)self + 64) = 0;
    self->f0x50_32 = 0;
    *(v256_u *)((void *)self + 104) = v256(0, 0, 0, 0);
    self->f0x88_32 = 0;
    *(uint128_t *)&self->f0x90_64 = 0;
    *(uint128_u *)((void *)self + 156) = 0;
    sub_145ecea20((void *)self + 172);
    sub_1457429e0((void *)self + 192);
    sub_145ece9e0((void *)self + 208);
    *(v256_u *)((void *)self + 264) = *(v256_t *)&g_14616eb80;
    *(uint64_u *)((void *)self + 296) = 0x44fa000042340000;
    *(uint64_u *)((void *)self + 304) = 0;
    self->f0x138_32 = 0;
    sub_145ece9b0((void *)self + 316);
    *(uint128_t *)((void *)self + 336) = 0;
    sub_145ece990((void *)self + 352);
    *(uint128_u *)((void *)self + 380) = 0;
    self->f0x18c_64 = 0;
    sub_145ece950((void *)self + 404);
    *(v256_u *)((void *)self + 480) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)self + 492) = v256(0, 0, 0, 0);
    *(uint128_t *)((void *)self + 528) = 0;
    sub_145ece8e0((void *)self + 544);
    self->f0x244_64 = 0;
    sub_142eb38c0((void *)self + 588);
    sub_1457e22d0((void *)self + 640);
    sub_145ece8b0((void *)self + 704);
    *(v256_u *)((void *)self + 752) = v256(0, 0, 0, 0);
    sub_142eb37e0((void *)self + 784);
    *(v256_u *)((void *)self + 820) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)self + 844) = v256(0, 0, 0, 0);
    *(uint128_t *)((void *)self + 880) = 0;
    self->f0x380_64 = 0;
    self->f0x388_32 = 0x3f000000;
    sub_145ece890((void *)self + 908);
    self->f0x3ac_32 = 0;
    *(uint64_u *)((void *)self + 944) = 0x3fc000003f800000;
    *(uint64_u *)((void *)self + 952) = 0x3f8000003f800000;
    *(uint128_t *)((void *)self + 960) = 0;
    sub_1458e3c90((void *)self + 976);
    self->f0x3dc_64 = 0x3f800000;
    self->f0x3e4_32 = 0x41c80000;
    self->f0x3e8_8 = 255;
    *(uint64_u *)((void *)self + 1004) = 0xbf800000bf800000;
    *(uint64_u *)((void *)self + 1012) = 0x3f800000;
    self->f0x3fc_16 = 769;
    self->f0x408_64 = 0;
    self->f0x410_32 = 0;
    self->f0x400_8 = 1;
    *(uint64_u *)((void *)self + 1048) = 0;
    *(uint64_u *)((void *)self + 1056) = 0x3f80000000000000;
    self->f0x428_32 = 0;
    *(uint128_t *)((void *)self + 1072) = 0;
    self->f0x90_64 = 0x6e6075a4f3211f50;
    self->f0x15c_32 = 0x5c9279f5;
    self->f0x344_32 = 0x6686685c;
    return self;
}
