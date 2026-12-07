#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7200.h"
#include "americas/src/sub_story/game/scene/scene_1431c2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c5a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a1380.h"

void class_1463d37d0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1463d37d0_vtbl *)((void *)&g_1463d37d0));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_1463d3710 *)((struct class_1463d3710 *)this))->dtor(); return;
}
