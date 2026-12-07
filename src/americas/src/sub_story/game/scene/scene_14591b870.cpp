#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591b870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144326850.h"

void sub_14591b870(uint64_t a1, struct class_1465c5310 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c5310 *)(a2))->ctor(); return;
}

struct class_1465c5310 *class_1465c5310::ctor()
{
    this->vt = ((struct class_1465c5310_vtbl *)((void *)&g_1465c5310));
    this->f0x8_8 = 0;
    return this;
}
