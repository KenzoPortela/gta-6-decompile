#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"

struct class_14671b360 *class_14671b360::ctor()
{
    this->vt = ((struct class_14671b360_vtbl *)((void *)&g_14671b360));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = (uint64_t)&g_146720420;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x2d_64 = 0;
    return this;
}
