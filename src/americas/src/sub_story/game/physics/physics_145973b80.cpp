#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145973b80.h"
#include "americas/src/sub_story/game/peds/peds_144311010.h"

void sub_145973b80(uint64_t a1, struct class_1465c6150 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6150 *)(a2))->ctor(); return;
}

struct class_1465c6150 *class_1465c6150::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c6150_vtbl *)((void *)&g_1465c6150));
    this->f0x10_8 = 1;
    return this;
}
