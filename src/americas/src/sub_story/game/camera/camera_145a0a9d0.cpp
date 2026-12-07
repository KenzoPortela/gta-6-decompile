#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0a9d0.h"
#include "americas/src/sub_story/game/physics/physics_14430c210.h"

void sub_145a0a9d0(uint64_t a1, struct class_1465c6f00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6f00 *)(a2))->ctor(); return;
}

struct class_1465c6f00 *class_1465c6f00::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465c6f00_vtbl *)((void *)&g_1465c6f00));
    this->f0x10_64 = 0x3f8000003f800000;
    return this;
}
