#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a06f50.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cd8b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cd920.h"
#include "americas/src/sub_story/game/camera/camera_145a06f90.h"

struct class_14668eed8 *class_14668eed8::ctor()
{
    ((struct class_14668eec8 *)((struct class_14668eec8 *)this))->ctor();
    this->vt = ((struct class_14668eed8_vtbl *)((void *)&g_14668eed8));
    this->f0x44_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_16 = 0;
    return this;
}
