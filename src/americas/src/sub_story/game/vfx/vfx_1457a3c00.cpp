#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1457a3c00.h"
#include "americas/src/sub_story/game/scene/scene_143e521f0.h"

void class_14655c4c0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_14655c4c0_vtbl *)((void *)&g_14655c4c0));
    v1 = (void *)this->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x30_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1); return;
    }
    return;
}
