#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a8f90.h"
#include "americas/src/sub_story/game/scene/scene_140070920.h"
#include "americas/src/sub_story/game/scene/scene_1407423b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9000.h"

void class_146646620::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146646620_vtbl *)((void *)&g_146646620));
    v1 = (void *)this->f0xa0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0xb0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_146646640 *)((struct class_146646640 *)((uint64_t)this + 184)))->dtor();
    ((struct class_146646640 *)((struct class_146646640 *)this))->dtor(); return;
}
