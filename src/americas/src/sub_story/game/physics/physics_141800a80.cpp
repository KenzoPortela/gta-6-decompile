#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141800a80.h"
#include "americas/src/sub_story/game/animation/animation_14036e160.h"

struct class_146208630 *class_146208630::ctor()
{
    this->vt = ((struct class_146208630_vtbl *)((void *)&g_146208630));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f0000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0xbf800000bf800000;
    this->f0x28_64 = 0xbf800000;
    this->f0x30_32 = 0xbf800000;
    return this;
}
