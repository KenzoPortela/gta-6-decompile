#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0ab10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd010.h"

void sub_145a0ab10(uint64_t a1, struct class_1465c6250 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6250 *)(a2))->ctor(); return;
}

struct class_1465c6250 *class_1465c6250::ctor()
{
    ((struct class_14647d050 *)((struct class_14647d050 *)this))->ctor();
    this->vt = ((struct class_1465c6250_vtbl *)((void *)&g_1465c6250));
    this->f0x48_32 = 0x40b00000;
    return this;
}
