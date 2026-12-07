#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1457a3820.h"
#include "americas/src/sub_story/game/text/text_142ae42e0.h"

void class_146324490::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146324490_vtbl *)((void *)&g_146324490));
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
