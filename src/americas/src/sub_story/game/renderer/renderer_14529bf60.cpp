#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bf60.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047c690.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d2480.h"
#include "americas/src/sub_story/game/network/network_145f011a0.h"

void sub_14529bf60(struct s_14529bf60_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v6;
    struct s_14503e5c0_0 *v3;
    struct s_14529bf60_32 *v4, *v8;
    struct class_14663bde0 *v5;
    struct s_14503e5c0_0 *v7;

    v1 = atomic_add32((uint64_t)&a1->f0x8_32, 0xffffffff);
    if (__builtin_expect(!!(v1 != 1), 1)) {
        return;
    }
    v2 = *(uint64_u *)a1->f0x0_64;
    if (v2 != (uint64_t)class_146632ec0__deleting_dtor) {
        if (__builtin_expect(!!(v2 != (uint64_t)class_14656a520__vf0), 0)) {
            ((fn_t)v2)(a1, 1); return;
        }
        v3 = (struct s_14503e5c0_0 *)a1->f0x40_64;
        if (v3 != NULL) {
            ((void (*)(FD_ANYARGS))sub_14503e5c0)(v3, 128);
        }
        a1->f0x0_64 = (uint64_t)&g_146632e80;
        v4 = (struct s_14529bf60_32 *)a1->f0x20_64;
        if (v4 == NULL) {
            ((struct class_146639ac0 *)((struct class_146639ac0 *)a1))->dtor();
            v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v5->vt->vf12__purecall(v5, a1); return;
        }
        v6 = *(uint64_u *)v4->f0x0_64;
        if (v6 != (uint64_t)class_14656a440__vf0) {
            ((fn_t)v6)(v4, 1);
        } else {
            class_14656a440__vf0((struct class_14656a440 *)v4, 1);
        }
    } else {
        a1->f0x0_64 = (uint64_t)&g_146632ec0;
        v7 = (struct s_14503e5c0_0 *)a1->f0x30_64;
        if (v7 != NULL) {
            ((void (*)(FD_ANYARGS))sub_14503e5c0)(v7, 160);
        }
        a1->f0x0_64 = (uint64_t)&g_146632e80;
        v8 = (struct s_14529bf60_32 *)a1->f0x20_64;
        if (v8 == NULL) {
            ((struct class_146639ac0 *)((struct class_146639ac0 *)a1))->dtor();
            v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v5->vt->vf12__purecall(v5, a1); return;
        }
        VCALL(v8, 0)(v8, 1);
    }
    a1->f0x20_64 = 0;
    ((struct class_146639ac0 *)((struct class_146639ac0 *)a1))->dtor();
    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5->vt->vf12__purecall(v5, a1); return;
}
