#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1457a3910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931580.h"
#include "americas/src/sub_story/game/animation/animation_1419315e0.h"

void class_1463cf700::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1463cf700_vtbl *)((void *)&g_1463cf700));
    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1); return;
    }
    return;
}
