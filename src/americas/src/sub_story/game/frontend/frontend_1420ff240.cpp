#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ff240.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/network/network_1419065c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void sub_1420ff240(struct s_141662600_0 *a1, struct class_146638ca0 *a2, struct s_14503e5b0_0 *a3, struct s_14503e5b0_0 *a4, uint64_t a5)
{
    void *v1, *v2;
    struct class_146638850 *v3;
    struct class_146638ca0 *v4;
    struct s_14503e5b0_0 *v5;
    struct s_14503e5b0_0 *v6;

    v1 = (void *)a5;
    if (v1 != NULL) {
        v2 = v1;
    } else {
        v2 = *(ptr_u *)&g_14abcc310;
    }
    v3 = (struct class_146638850 *)VCALL(v2, 10)(v2, 48, 0);
    v3->f0x8_32 = 1;
    v3->vt = ((struct class_146638850_vtbl *)((void *)&g_146638850));
    v3->f0x28_64 = 0;
    *(uint128_u *)&v3->f0x10_64 = 0;
    sub_14503e5b0(((struct class_146568df0 *)(a2)));
    v4 = (struct class_146638ca0 *)v3->f0x28_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(v4)));
    }
    v3->f0x28_64 = (uint64_t)a2;
    if (a3 != NULL) {
        sub_14503e5b0(a3);
    }
    v5 = (struct s_14503e5b0_0 *)v3->f0x10_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_14503e5c0(v5);
    }
    v3->f0x10_64 = (uint64_t)a3;
    if (a4 != NULL) {
        sub_14503e5b0(a4);
    }
    v6 = (struct s_14503e5b0_0 *)v3->f0x18_64;
    if (v6 != NULL) {
        sub_14503e5c0(v6);
    }
    v3->f0x18_64 = (uint64_t)a4;
    v3->f0x20_64 = (uint64_t)v1;
    sub_141662600(a1, &g_146d32ac8, ((struct class_146639ac0 *)(v3)));
    sub_14503e5c0(((struct class_146568df0 *)(v3))); return;
}

void *sub_1420ff340(struct s_1420ff340_0 *a1)
{
    uint32_t v1;
    struct s_1407d50f0_0 *v2, *v3;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (__builtin_expect(!!(v1 != 4), 0)) {
            v2 = (struct s_1407d50f0_0 *)a1->f0x8_64;
            v3 = (struct s_1407d50f0_0 *)sub_14459c270(((struct s_1402bcfa0_32 *)(v2)));
            if (v3 != NULL) {
                a1->f0x0_32 = 1;
                a1->f0x8_64 = (uint64_t)v3;
                sub_1407d50f0(v3);
                sub_14503e5c0(v2);
                return (void *)v3;
            }
            a1->f0x0_32 = 4;
        }
        v3 = NULL;
    } else {
        sub_1407d50f0(((struct class_146568df0 *)(a1->f0x8_64)));
        v3 = (struct s_1407d50f0_0 *)a1->f0x8_64;
    }
    return (void *)v3;
}

struct class_146638850 *class_146638850::deleting_dtor(uint32_t a2)
{
    struct class_146638ca0 *v1;
    struct s_14503e5c0_0 *v2;
    struct s_14503e5c0_0 *v3;
    struct class_14663bde0 *v4;

    this->vt = ((struct class_146638850_vtbl *)((void *)&g_146638850));
    v1 = (struct class_146638ca0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x18_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    v3 = (struct s_14503e5c0_0 *)this->f0x10_64;
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, this);
    }
    return this;
}
