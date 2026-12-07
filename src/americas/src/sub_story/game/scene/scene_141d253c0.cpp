#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d253c0.h"
#include "americas/src/sub_story/game/stats/stats_1418be2e0.h"
#include "americas/src/sub_story/game/scene/scene_14591e970.h"

struct class_1465d00e0 *class_1465d00e0::ctor()
{
    ((struct class_1465d0090 *)((struct class_1465d0090 *)this))->ctor();
    this->vt = ((struct class_1465d00e0_vtbl *)((void *)&g_1465d00e0));
    this->f0x3c_32 = 0;
    this->f0x40_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 42) = 0;
    this->f0x44_32 = 0x43340000;
    this->f0x48_8 = 0;
    this->f0x2c_32 = 0x9c14a6a8;
    return this;
}
