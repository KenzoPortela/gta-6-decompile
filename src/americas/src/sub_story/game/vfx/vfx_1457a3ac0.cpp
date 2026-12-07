#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1457a3ac0.h"
#include "americas/src/sub_story/game/physics/physics_14363dcc0.h"

void class_14647ea70::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_14647ea70_vtbl *)((void *)&g_14647ea70));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1); return;
    }
    return;
}
