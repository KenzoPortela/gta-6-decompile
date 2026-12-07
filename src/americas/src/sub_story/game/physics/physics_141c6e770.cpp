#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c6e770.h"
#include "americas/src/sub_story/game/animation/animation_14365b390.h"

struct class_1464856a0 *class_1464856a0::ctor()
{
    this->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1464856a0_vtbl *)((void *)&g_1464856a0));
    ((struct class_146485680 *)((struct class_146485680 *)((uint64_t)this + 32)))->ctor();
    return this;
}
