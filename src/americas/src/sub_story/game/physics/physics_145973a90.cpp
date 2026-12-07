#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145973a90.h"
#include "americas/src/sub_story/game/camera/camera_1442fa450.h"

void sub_145973a90(uint64_t a1, struct class_1465c9f80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9f80 *)(a2))->ctor(); return;
}

struct class_1465c9f80 *class_1465c9f80::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9f80_vtbl *)((void *)&g_1465c9f80));
    this->f0x10_8 = 0;
    return this;
}
