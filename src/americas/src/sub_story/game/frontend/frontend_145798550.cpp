#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145798550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604450.h"

void class_146645a30::dtor()
{
    void *v1;

    this->vt = ((struct class_146645a30_vtbl *)((void *)&g_146645a30));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
