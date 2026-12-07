#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a1520.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void class_14647fc90::dtor()
{
    void *v1;

    this->vt = ((struct class_14647fc90_vtbl *)((void *)&g_14647fc90));
    v1 = (void *)this->f0x110_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14647fb50 *)((struct class_14647fb50 *)this))->ctor(); return;
}
