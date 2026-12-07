#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fe450.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146634410 *class_146634410::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;
    uint32_t v3;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v5;

    this->vt = ((struct class_146634410_vtbl *)((void *)&g_146634410));
    v1 = (void *)(this->f0x18_64 & 0xfffffffffffffffc);
    v2 = ((char *)(v1)) + 8;
    v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (v3 == 1) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, this);
    }
    return this;
}
