#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a023c0.h"
#include "americas/src/sub_story/game/physics/physics_1420c4a40.h"

void sub_145a023c0(uint64_t a1, struct class_1465c6e40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6e40 *)(a2))->ctor(); return;
}

struct class_1465c6e40 *class_1465c6e40::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465c6e40_vtbl *)((void *)&g_1465c6e40));
    this->f0x10_32 = 0;
    this->f0x14_16 = 0;
    return this;
}
