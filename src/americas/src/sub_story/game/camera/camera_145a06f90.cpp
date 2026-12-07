#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a06f90.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cd810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cd920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7f40.h"

struct class_14668eec8 *class_14668eec8::ctor()
{
    ((struct class_14668eeb8 *)((struct class_14668eeb8 *)this))->ctor();
    this->vt = ((struct class_14668eec8_vtbl *)((void *)&g_14668eec8));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0xffffffff;
    this->f0x24_8 = 1;
    this->f0x28_64 = 0;
    return this;
}

struct class_14668eeb8 *class_14668eeb8::ctor()
{
    this->vt = ((struct class_14668eeb8_vtbl *)((void *)&g_14668eeb8));
    this->f0x8_16 = 0;
    this->f0xa_8 = 0;
    this->f0xc_64 = 0xbf800000;
    return this;
}
