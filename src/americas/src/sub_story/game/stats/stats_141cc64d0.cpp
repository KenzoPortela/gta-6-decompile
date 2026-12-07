#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cc64d0.h"
#include "americas/src/sub_story/game/animation/animation_14365ecf0.h"

struct class_146485380 *class_146485380::ctor()
{
    this->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146485380_vtbl *)((void *)&g_146485380));
    ((struct class_146485360 *)((struct class_146485360 *)((uint64_t)this + 32)))->ctor();
    return this;
}
