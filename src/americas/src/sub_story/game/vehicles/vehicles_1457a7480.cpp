#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7480.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/peds/peds_144cb1aa0.h"

void class_14671e710::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_14671e710_vtbl *)((void *)&g_14671e710));
    v1 = (void *)this->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x50_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor(); return;
}
