#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459013a0.h"
#include "americas/src/sub_story/game/peds/peds_144320030.h"
#include "americas/src/sub_story/game/streaming/streaming_14579ce00.h"

struct class_1465c5c90 *class_1465c5c90::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c5c90_vtbl *)((void *)&g_1465c5c90));
    this->f0x10_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    return this;
}
