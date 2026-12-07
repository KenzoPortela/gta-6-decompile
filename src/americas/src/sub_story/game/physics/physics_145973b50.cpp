#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145973b50.h"
#include "americas/src/sub_story/game/weapons/weapons_14430a8e0.h"

void sub_145973b50(uint64_t a1, struct class_1465c9160 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9160 *)(a2))->ctor(); return;
}

struct class_1465c9160 *class_1465c9160::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9160_vtbl *)((void *)&g_1465c9160));
    this->f0x10_8 = 0;
    return this;
}
