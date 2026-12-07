#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a02400.h"
#include "americas/src/sub_story/game/physics/physics_1446033a0.h"

void sub_145a02400(uint64_t a1, struct class_1466462a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466462a0 *)(a2))->ctor(); return;
}

struct class_1466462a0 *class_1466462a0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466462a0_vtbl *)((void *)&g_1466462a0));
    this->f0x10_32 = 0;
    this->f0x14_16 = 1;
    return this;
}
