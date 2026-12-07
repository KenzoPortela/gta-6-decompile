#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ff420.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1419065c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146638ca0 *class_146638ca0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v5, *v6;
    uint32_t v3, v7;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v9;

    this->vt = ((struct class_146638ca0_vtbl *)((void *)&g_146638ca0));
    v1 = (void *)(this->f0x30_64 & 0xfffffffffffffffc);
    v2 = ((char *)(v1)) + 8;
    v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (__builtin_expect(!!(v3 == 1), 0)) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v1);
    }
    this->vt = ((struct class_146638ca0_vtbl *)((void *)&g_146636e40));
    v5 = (void *)(this->f0x20_64 & 0xfffffffffffffffc);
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
