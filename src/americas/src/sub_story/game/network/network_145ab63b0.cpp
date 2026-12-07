#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab63b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/script/script_1418ab9b0.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/peds/peds_143cb18c0.h"
#include "americas/src/sub_story/game/physics/physics_144f5e590.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814240.h"

struct class_1465a7440 *class_1465a7440::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1465a7440_vtbl *)((void *)&g_1465a7440));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_8 = 0;
    sub_14573bc70(((char *)((void *)this)) + 52);
    sub_145ab64b0(((struct s_140057c80_38 *)(((char *)((void *)this)) + 64)));
    sub_145ab64d0(((struct s_14051fa70_0 *)(((char *)((void *)this)) + 96)));
    sub_145ab6490(((struct s_1418ab9c0_0 *)(((char *)((void *)this)) + 140)));
    sub_145ab6500(((struct s_140001830_35 *)(((char *)((void *)this)) + 164)));
    sub_145ab6550(((struct s_140057c80_38 *)(((char *)((void *)this)) + 188)));
    sub_145814240(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 224)));
    sub_1411f5de0(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 248)));
    this->f0x140_64 = 0;
    this->f0x148_16 = 0;
    this->f0x14a_16 = 0;
    this->f0x158_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 300) = 0;
    this->f0x160_64 = 0xbf8000000001ffff;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_8 = 0;
    return this;
}

struct s_145ab6490_0 *sub_145ab6490(struct s_145ab6490_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 0;
    a1->f0xc_64 = 0;
    a1->f0x14_8 = 0;
    return a1;
}

struct s_145ab64b0_0 *sub_145ab64b0(struct s_145ab64b0_0 *a1)
{
    a1->f0x1c_32 = 0;
    *(uint128_t *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 10) = 0;
    return a1;
}

struct s_145ab64d0_0 *sub_145ab64d0(struct s_145ab64d0_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x4_64 = 0;
    a1->f0xc_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 28) = 0;
    return a1;
}

struct s_145ab6500_0 *sub_145ab6500(struct s_145ab6500_0 *a1)
{
    sub_1450c1870(((struct s_140d5b1e0_0 *)(a1)));
    a1->f0x10_64 = 0x1ffff;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(a1)), 1.0f / *(float_u *)(g_147bd15c0 + ((uint64_t)*(uint8_t *)&g_147bd15cc << 2)), 1);
    return a1;
}

struct s_145ab6550_0 *sub_145ab6550(struct s_145ab6550_0 *a1)
{
    sub_14007b770(((struct s_14007b770_0 *)(a1)));
    a1->f0x1c_32 = 0;
    sub_14007b780(((struct s_14007b770_0 *)(a1)), 1.0f, 1.0f, 0.0f, 0x3f800000);
    sub_144f5f270(((struct s_14007b770_0 *)(a1)), 0.5f);
    return a1;
}
