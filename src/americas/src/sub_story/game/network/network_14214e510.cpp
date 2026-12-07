#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214e510.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/peds/peds_1412d6c70.h"

struct class_146722680 *class_146722680::ctor()
{
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(12, 0);
    this->vt = ((struct class_146722680_vtbl *)((void *)&g_146722680));
    this->f0x64_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x65_8 = this->f0x65_8 | 1;
    return this;
}
