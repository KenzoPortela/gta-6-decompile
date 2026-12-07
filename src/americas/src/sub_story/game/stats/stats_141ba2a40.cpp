#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba2a40.h"
#include "americas/src/sub_story/game/animation/animation_14365de60.h"

struct class_1464856f0 *class_1464856f0::ctor()
{
    this->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1464856f0_vtbl *)((void *)&g_1464856f0));
    ((struct class_1464856d0 *)((struct class_1464856d0 *)((uint64_t)this + 32)))->ctor();
    return this;
}
