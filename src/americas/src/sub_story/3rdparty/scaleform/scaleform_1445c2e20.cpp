#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c2e20.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c2b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_14663fa58 *class_14663fa58::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6;
    uint64_t v2;
    struct s_14503e5c0_0 *v3;
    struct class_14663bde0 *v4;
    uint32_t v7;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v9;

    this->vt = ((struct class_14663fa58_vtbl *)((void *)&g_14663fa58));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x20_64;
    if (v2 != 0) {
        do {
            v3 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3) - 8)));
            if (v3 != NULL) {
                sub_14503e5c0(v3);
            }
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x18_64;
    }
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4->vt->vf12__purecall(v4, v1);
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
