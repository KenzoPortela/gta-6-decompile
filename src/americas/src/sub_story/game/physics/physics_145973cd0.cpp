#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145973cd0.h"
#include "americas/src/sub_story/game/physics/physics_14432ef20.h"

void sub_145973cd0(uint64_t a1, struct class_1465c49e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c49e0 *)(a2))->ctor(); return;
}

struct class_1465c49e0 *class_1465c49e0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c49e0_vtbl *)((void *)&g_1465c49e0));
    this->f0x10_8 = 0;
    return this;
}
