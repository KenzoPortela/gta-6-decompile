#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0b50.h"

struct class_146484690 *class_146484690::ctor()
{
    this->vt = ((struct class_146484690_vtbl *)((void *)&g_146484690));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_64 = 0;
    this->f0x30_64 = (uint64_t)this + 56;
    this->f0x28_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0xffffffff00000000;
    return this;
}
