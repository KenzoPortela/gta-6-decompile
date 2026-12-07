#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145854e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31170.h"
#include "americas/src/sub_story/game/camera/camera_141b399f0.h"
#include "americas/src/sub_story/game/scene/scene_141b39b70.h"
#include "americas/src/sub_story/game/scene/scene_141b39de0.h"

void sub_145854e10(struct class_1463c0050 *a1)
{
    struct s_141b39de0_1 *v1;
    void *v2, *v4, *v13, *v15, *v23;
    uint16_t v3, v5, v14;
    uint64_t v6, v7, v16, v17;
    uint32_t v8, v10, v11, v12, v18, v20, v21, v22;
    struct s_145854e10_32 *v9;
    struct s_145854e10_33 *v19;

    v1 = (struct s_141b39de0_1 *)a1->f0x10_64;
    if (v1 == NULL || (int8_t)a1->f0x519_8 > -1) {
        return;
    }
    sub_145854f80(a1, 0);
    v2 = (void *)a1->f0x138_64;
    v3 = a1->f0x140_16;
    v4 = (void *)a1 + 296;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = (uint32_t)v3 << 2;
        v7 = 0;
        do {
            v8 = *(uint32_u *)(v2 + v7);
            if (v8 == 0x1ffff) goto continue_b9;
            v9 = *(ptr_u *)&g_14ab83d70;
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((v8 ^ v11) > 0x1ffff) goto continue_b9;
            v12 = v9->f0x30_32;
            if ((v11 & v12) != v12) goto continue_b9;
            v13 = (void *)v9->f0x0_64;
            if (v13 != NULL) {
                sub_141b399f0(a1, v13 + v10 * v9->f0x8_32);
            }
        continue_b9:
            v7 = v7 + 4;
        } while (v6 != v7);
        v2 = (void *)a1->f0x138_64;
        v5 = a1->f0x140_16;
    }
    sub_141a31170(v2, v5, 0);
    sub_141b39de0(v4, v1, 0, 0, 1, 0);
    v14 = a1->f0x140_16;
    if (v14 == 0) {
        return;
    }
    v15 = (void *)a1->f0x138_64;
    v16 = (uint32_t)v14 << 2;
    v17 = 0;
    do {
        v18 = *(uint32_u *)(v15 + v17);
        if (v18 == 0x1ffff) goto continue_b18;
        v19 = *(ptr_u *)&g_14ab83d70;
        v20 = v18 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if ((v18 ^ v21) > 0x1ffff) goto continue_b18;
        v22 = v19->f0x30_32;
        if ((v21 & v22) != v22) goto continue_b18;
        v23 = (void *)v19->f0x0_64;
        if (v23 != NULL) {
            sub_141b39b70(a1, v23 + v20 * v19->f0x8_32);
        }
    continue_b18:
        v17 = v17 + 4;
    } while (v16 != v17);
    return;
}

uint64_t sub_145854f80(struct s_145854f80_0 *a1, uint8_t a2)
{
    struct s_145854f80_32 *v1;

    v1 = (struct s_145854f80_32 *)a1->f0x518_64;
    if ((uint8_t)((int16_t)(uint64_t)v1 < 0) != a2) {
        v1 = (struct s_145854f80_32 *)((uint64_t)v1 & 0xffffffffffff7fff);
        a1->f0x518_64 = ((uint32_t)a2 << 15) | (uint64_t)v1;
    }
    if (a2 != 0) {
        v1 = (struct s_145854f80_32 *)sub_140dcee40(a1->f0x10_64, a1->f0x2d8_32);
        if (v1 != NULL) {
            v1->f0x9_8 = v1->f0x9_8 | 0x10;
        }
    }
    return (uint64_t)v1;
}
