#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604450.h"
#include "americas/src/sub_story/game/frontend/frontend_144604670.h"
#include "americas/src/sub_story/game/frontend/frontend_145798550.h"

void class_146645a70::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146645a70_vtbl *)((void *)&g_146645a70));
    v1 = (void *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x38_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_146645a30 *)((struct class_146645a30 *)this))->dtor(); return;
}
