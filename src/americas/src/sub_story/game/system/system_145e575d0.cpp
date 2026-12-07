#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e575d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144595f90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146637f58 *class_146637f58::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v5, *v6;
    uint32_t v3, v7;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v9;

    this->vt = ((struct class_146637f58_vtbl *)((void *)&g_146637f58));
    v1 = (void *)(this->f0x20_64 & 0xfffffffffffffffc);
    v2 = ((char *)(v1)) + 8;
    v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (v3 == 1) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v1);
    }
    v5 = (void *)(this->f0x10_64 & 0xfffffffffffffffc);
    v6 = ((char *)(v5)) + 8;
    v7 = atomic_add32((uint64_t)v6, 0xffffffff);
    if (v7 == 1) {
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8->vt->vf12__purecall(v8, v5);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9->vt->vf12__purecall(v9, this);
    }
    return this;
}
