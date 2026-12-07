#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e5d230.h"
#include "americas/src/sub_story/game/camera/camera_143865780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffe70.h"

void sub_145a8d4e0(uint64_t a1, struct class_14638aeb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638aeb0 *)(a2))->ctor(); return;
}

struct class_14638aeb0 *class_14638aeb0::ctor()
{
    ((struct class_14638ae70 *)((struct class_14638ae70 *)this))->ctor_2();
    this->vt = ((struct class_14638aeb0_vtbl *)((void *)&g_14638aeb0));
    this->f0x28_64 = 0x3f800000bf800000;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x30_8 = 1;
    return this;
}
