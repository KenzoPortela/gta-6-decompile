#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeee80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1fc00.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

struct class_1466cbc60 *class_1466cbc60::deleting_dtor(uint32_t a2)
{
    struct s_141aeee80_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_141aeef60(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_141aeef60(struct class_1466cbc60 *a1)
{
    struct s_1430d5d10_0 *v1;
    struct s_141aeef60_33 *v2;
    struct class_1463cbb20 *v3;
    uint64_t v4;
    struct s_1450cb0e0_0 *v5;
    struct class_14633d7c0 *v6;
    uint32_t v7, v8, v10, v11;
    struct s_141aeef60_32 *v9;

    v1 = (struct s_1430d5d10_0 *)a1->f0x138_64;
    if (v1 != NULL) {
        sub_1430d5d10(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a952368));
        sub_14551cc70(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
        a1->f0x138_64 = 0;
    }
    v3 = (struct class_1463cbb20 *)a1->f0x160_64;
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 1);
        a1->f0x160_64 = 0;
    }
    v4 = a1->f0x3d0_64;
    if (v4 != 0) {
        ((fn_t)v4)(((char *)((void *)a1)) + 880);
    }
    v5 = (struct s_1450cb0e0_0 *)a1->f0x2a8_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)a1)) + 680);
    }
    a1->f0x2a8_64 = 0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 632)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 616)));
    v6 = (struct class_14633d7c0 *)a1->f0x180_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            v6->vt->vf1(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                v6->vt->vf2(v6);
            }
        }
    }
    v9 = (struct s_141aeef60_32 *)a1->f0x170_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        }
    }
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 288)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
