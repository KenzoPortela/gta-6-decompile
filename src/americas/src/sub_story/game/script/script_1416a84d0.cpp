#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a84d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void class_14647cd50::dtor()
{
    void *v1;

    this->vt = ((struct class_14647cd50_vtbl *)((void *)&g_14647cd50));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14647c750 *)((struct class_14647c750 *)this))->ctor(); return;
}
