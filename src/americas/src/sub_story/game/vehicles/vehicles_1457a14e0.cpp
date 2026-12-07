#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a14e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void class_146480850::dtor()
{
    void *v1;

    this->vt = ((struct class_146480850_vtbl *)((void *)&g_146480850));
    v1 = (void *)this->f0x98_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14647c6c0 *)((struct class_14647c6c0 *)this))->dtor(); return;
}
