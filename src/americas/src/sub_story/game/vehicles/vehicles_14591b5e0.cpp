#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b5e0.h"
#include "americas/src/sub_story/game/physics/physics_14363db60.h"

void sub_14591b5e0(uint64_t a1, struct class_14647eb60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647eb60 *)(a2))->ctor(); return;
}

struct class_14647eb60 *class_14647eb60::ctor()
{
    this->vt = ((struct class_14647eb60_vtbl *)((void *)&g_14647eb60));
    this->f0x8_8 = 0;
    return this;
}
