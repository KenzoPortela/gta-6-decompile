#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459d620.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146638530 *class_146638530::deleting_dtor(uint32_t a2)
{
    void *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146638530_vtbl *)((void *)&g_146638530));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}
