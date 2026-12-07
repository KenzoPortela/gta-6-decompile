#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722a60.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

struct class_1466d09d0 *class_1466d09d0::ctor()
{
    this->vt = ((struct class_1466d09d0_vtbl *)((void *)&g_1466d09d0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_64 = 0;
    sub_144e523e0(((char *)((void *)this)) + 48, 1);
    this->f0x38_32 = 0;
    this->f0x40_64 = 127;
    this->f0x48_64 = 127;
    return this;
}
