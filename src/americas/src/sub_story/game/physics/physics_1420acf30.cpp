#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420acf30.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"

struct class_14659f5d0 *class_14659f5d0::ctor()
{
    ((struct class_14659ef10 *)((struct class_14659ef10 *)this))->ctor();
    this->vt = ((struct class_14659f5d0_vtbl *)((void *)&g_14659f5d0));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 16;
    this->f0x1c_64 = 0x400001b800;
    return this;
}
