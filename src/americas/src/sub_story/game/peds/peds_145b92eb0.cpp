#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b92eb0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1403d3b80.h"
#include "americas/src/sub_story/game/system/system_141b564a0.h"
#include "americas/src/sub_story/game/scene/scene_141da6470.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/physics/physics_144953b90.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"

struct class_1463ce850 *class_1463ce850::ctor()
{
    ((struct class_146696ce0 *)((struct class_146696ce0 *)this))->ctor();
    this->vt = ((struct class_1463ce850_vtbl *)((void *)&g_1463ce850));
    this->f0xb8_64 = 256;
    this->f0x4c0_64 = 256;
    this->f0x14c8_32 = 3;
    this->f0x14cc_8 = 0;
    this->f0x14d0_64 = 128;
    this->f0x16d8_64 = 128;
    this->f0x1ee0_32 = 3;
    this->f0x1ee4_8 = 0;
    return this;
}

struct class_146696ce0 *class_146696ce0::ctor()
{
    this->vt = ((struct class_146696ce0_vtbl *)((void *)&g_146696ce0));
    this->f0x10_64 = 127;
    this->f0x8_64 = 0xffffffff00000000;
    this->f0x18_32 = 0;
    this->f0x24_32 = 1000;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    sub_145b92fb0(((struct s_141b564a0_0 *)(((char *)((void *)this)) + 56)));
    sub_14573bc70(((char *)((void *)this)) + 112);
    this->f0x98_16 = 0;
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 127;
    this->f0xb0_64 = 127;
    this->sub_141da6470();
    return this;
}

struct s_145b92fb0_0 *sub_145b92fb0(struct s_145b92fb0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_16 = 0xffff;
    a1->f0x16_16 = 0;
    a1->f0x28_32 = 0;
    return a1;
}
