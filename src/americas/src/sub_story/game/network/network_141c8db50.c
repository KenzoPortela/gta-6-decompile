#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c8db50.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_141c8db50(struct s_141c8db50_0 *a1)
{
    struct s_141c8db50_32 *v1;
    struct s_141c8db50_34 *v2;
    void *v3, *v4, *v8;
    uint32_t v5;
    struct class_14663bde0 *v6;
    struct s_141c8db50_33 *v7;
    struct s_141c8db50_35 *v9;
    struct s_14503e5c0_0 *v10;

    v1 = (struct s_141c8db50_32 *)a1->f0x0_64;
    a1->f0x0_64 = 0;
    for (; v1 != NULL; v1 = v1->f0x30_64) {
    }
    if (a1->f0x10_64 != 0) {
        for (;;) {
            v2 = (struct s_141c8db50_34 *)a1->f0x10_64;
            a1->f0x10_64 = *(uint64_u *)(a1->f0x10_64 + 40);
            v3 = (void *)(v2->f0x18_64 & 0xfffffffffffffffc);
            v4 = v3 + 8;
            v5 = atomic_add32((uint64_t)v4, 0xffffffff);
            if (v5 == 1) {
                v6 = *(ptr_u *)&g_14abcc310;
                v6->vt->vf12__purecall(v6, v3);
            }
            sub_1445c9970(v2);
            if (a1->f0x10_64 == 0) break;
        }
    }
    while (a1->f0x30_64 != 0) {
        v7 = (struct s_141c8db50_33 *)a1->f0x30_64;
        a1->f0x30_64 = *(uint64_u *)(a1->f0x30_64 + 24);
        v8 = (void *)v7->f0x0_64;
        if (v8 != NULL) {
            VCALL(v8, 2)(v8, v7->f0x8_64);
        }
    }
    if (a1->f0x20_64 == 0) {
        return;
    }
    for (;;) {
        v9 = (struct s_141c8db50_35 *)a1->f0x20_64;
        a1->f0x20_64 = *(uint64_u *)(a1->f0x20_64 + 24);
        v10 = (struct s_14503e5c0_0 *)v9->f0x8_64;
        if (v10 != NULL) {
            sub_14503e5c0(v10);
        }
        if (a1->f0x20_64 == 0) break;
    }
    return;
}
