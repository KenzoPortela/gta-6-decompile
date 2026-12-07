#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1457a39b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c5360.h"

void class_1463d5410::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1463d5410_vtbl *)((void *)&g_1463d5410));
    v1 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x28_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1); return;
    }
    return;
}
