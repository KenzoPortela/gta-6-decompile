#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a85c30.h"
#include "americas/src/sub_story/game/renderer/renderer_141565290.h"

void sub_145a85c30(uint64_t a1, struct class_1465c9330 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9330 *)(a2))->ctor(); return;
}

struct class_1465c9330 *class_1465c9330::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9330_vtbl *)((void *)&g_1465c9330));
    this->f0x10_16 = 1;
    this->f0x14_64 = 0x3e800000064;
    this->f0x1c_32 = 500;
    this->f0x20_64 = 0x42c8000042480000;
    return this;
}
