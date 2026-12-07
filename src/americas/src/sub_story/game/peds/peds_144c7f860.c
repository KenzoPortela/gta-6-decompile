#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c7f860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/camera/camera_141a42080.h"
#include "americas/src/sub_story/game/camera/camera_141a420b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/vfx/vfx_144c7fb30.h"
#include "americas/src/sub_story/game/vfx/vfx_144c7fbf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

void sub_144c7f860(struct s_144c7f860_0 *a1)
{
    uint32_t v1, v3, v4, v11, v13, v23, v24, v26, v29, v30, v31;
    struct s_144c7f860_32 *v2;
    void *v5, *v10, *v15, *v17, *v32;
    uint64_t v6, v14, v19, v20, v21, v22, v27;
    struct s_144c7f860_33 *v7;
    struct s_144c7f860_34 *v8;
    struct s_144c7f860_35 *v9;
    struct s_144c7f860_40 *v12;
    uint8_t v16;
    struct s_144c7f860_41 *v18;
    struct s_144c7f860_42 *v25;
    struct s_144c7f860_36 *v28;
    struct s_144c7f860_38 *v33;
    uint8_t local_58[16];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x10_64;
    v7 = (struct s_144c7f860_33 *)a1->f0x20_64;
    v8 = (struct s_144c7f860_34 *)a1->f0x8_64;
    v9 = (struct s_144c7f860_35 *)a1->f0x18_64;
    v10 = v5 + v3 * v2->f0x8_32;
    v11 = *(uint32_u *)(v10 + 156);
    if ((uint8_t)sub_14501cbf0(v11) == 0) {
        v12 = (struct s_144c7f860_40 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v10, 0x2002c, 0, 1, 5);
        if (v12 == NULL) {
            v9->f0x13c_32 = 0x1ffff;
            v13 = 0x1ffff;
        } else {
            v14 = v12->f0x70_64;
            v15 = (void *)(((uint64_t)v12 + 31) & 0xfffffffffffffff0);
            if (v14 != 0) {
                ((fn_t)v14)(v15);
            }
            if (v15 != NULL) {
                *(ptr_u *)v15 = v8;
                *(uint64_u *)(v15 + 8) = v6;
                *(ptr_u *)(v15 + 16) = v10;
            }
            v12->f0x60_64 = (uint64_t)sub_144c7fb30;
            v12->f0x68_64 = (uint64_t)sub_141b7b630;
            v12->f0x70_64 = (uint64_t)sub_140004380;
            v16 = *(uint8_t *)(v10 + 48);
            v17 = (void *)(((uint64_t)v12 + 135) & 0xfffffffffffffff0);
            v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
            v19 = (uint64_t)v10 - v18->f0x0_64;
            v20 = v18->f0x8_32;
            v21 = v19 % v20;
            v22 = v12->f0xb8_64;
            v23 = (uint32_t)(v19 / v20) & 0x1ffff;
            v24 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v23 << 2));
            if (v22 != 0) {
                ((fn_t)v22)(v17, v21, v20);
            }
            if (v17 != NULL) {
                *(ptr_u *)v17 = v9;
                *(uint32_u *)(v17 + 8) = v23 | (((uint32_t)v16 & 0x1f) << 17) | ((v24 << 5) & 0xffc00000);
            }
            v12->f0xa8_64 = (uint64_t)sub_144c7fbf0;
            v12->f0xb0_64 = (uint64_t)sub_1408d04c0;
            v12->f0xb8_64 = (uint64_t)sub_140004380;
            v25 = *(ptr_u *)&g_14ab5cff8;
            v26 = (uint32_t)(((uint64_t)v12 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
            v13 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
        }
    } else {
        v27 = sub_144d9f7c0(v11);
        if ((uint32_t)v6 != 0x1ffff) {
            v28 = *(ptr_u *)&g_14abbe940;
            v29 = (uint32_t)v6 & 0x1ffff;
            v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
            if (((uint32_t)v6 ^ v30) <= 0x1ffff && (v31 = v28->f0x30_32, (v30 & v31) == v31)) {
                v32 = (void *)v28->f0x0_64;
                if (v32 != NULL) {
                    v33 = *(ptr_u *)(*(uint64_u *)(v32 + v29 * v28->f0x8_32 + 40) + 40);
                    sub_141a42080(v27 + 8144, local_58, *(uint32_u *)(v33->f0x10_64 + 48), v33->f0x20_32);
                    sub_141a420b0((void *)v8 + 264, local_58);
                }
            }
        }
        v8->f0x13c_32 = 0x1ffff;
        v13 = 0x1ffff;
    }
    v7->f0x13c_32 = v13;
    v7->f0x14e_8 = 1;
    return;
}
