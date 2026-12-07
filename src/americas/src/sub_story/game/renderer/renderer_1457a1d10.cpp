#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a1d10.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/weapons/weapons_144217a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

void class_1466416e0::dtor()
{
    void *v1;

    this->vt = ((struct class_1466416e0_vtbl *)((void *)&g_1466416e0));
    v1 = (void *)this->f0x90_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146641680 *)((struct class_146641680 *)this))->dtor(); return;
}
