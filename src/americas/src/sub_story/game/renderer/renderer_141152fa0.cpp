#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141152fa0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141153050.h"
#include "americas/src/sub_story/game/audio/audio_141153060.h"
#include "americas/src/sub_story/game/audio/audio_141153080.h"
#include "americas/src/sub_story/game/audio/audio_1411530b0.h"

struct class_1463b8128 *class_1463b8128::ctor()
{
    this->vt = ((struct class_1463b8128_vtbl *)((void *)&g_1463b8128));
    this->f0x8_64 = 0;
    sub_141153060(((struct s_141153060_0 *)(((char *)((void *)this)) + 16)));
    sub_141153080(((struct s_141153080_0 *)(((char *)((void *)this)) + 48)));
    sub_1411530b0(((struct s_1411530b0_0 *)(((char *)((void *)this)) + 104)));
    sub_1407cc710(((char *)((void *)this)) + 132);
    sub_1407cc710(((char *)((void *)this)) + 140);
    this->f0x94_64 = 0x4170000041c80000;
    sub_141153050(((char *)((void *)this)) + 156);
    this->f0xa4_8 = 0;
    this->f0xa6_16 = 0;
    this->f0xa8_64 = 0xffffffffffffffff;
    this->f0xb0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    return this;
}
