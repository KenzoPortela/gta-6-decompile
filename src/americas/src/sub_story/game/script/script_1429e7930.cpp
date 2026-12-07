#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e7930.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9130.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_146308390 *class_146308390::ctor()
{
    ((struct class_1465283f0 *)((struct class_1465283f0 *)this))->ctor_5();
    this->vt = ((struct class_146308390_vtbl *)((void *)&g_146308390));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0x20ffffffff;
    this->f0x40_32 = 0;
    this->f0x44_8 = 0;
    this->f0x48_32 = 0;
    this->f0x4c_8 = 1;
    return this;
}
