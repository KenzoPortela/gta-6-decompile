#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413c2f00.h"
#include "americas/src/sub_story/game/physics/physics_1413c2ed0.h"

struct class_1461ae530 *class_1461ae530::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    this->f0x24_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    this->vt = ((struct class_1461ae530_vtbl *)((void *)&g_1461ae530));
    return this;
}
