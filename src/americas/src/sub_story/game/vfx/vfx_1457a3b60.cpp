#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1457a3b60.h"
#include "americas/src/sub_story/game/task/ai_1401400d0.h"

void class_14647d0e0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_14647d0e0_vtbl *)((void *)&g_14647d0e0));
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
