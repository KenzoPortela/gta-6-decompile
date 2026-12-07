#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ce0bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"

void class_14635c540__vf19(uint64_t a1, struct s_142ce0bb0_1 *a2)
{
    struct s_142ce0bb0_32 *v1;
    uint32_t v2, v5, v6, v7, v10, v11;
    struct s_142ce0bb0_34 *v3;
    struct s_142ce0bb0_33 *v4;
    uint64_t v8, v15;
    struct s_142ce0bb0_35 *v9;
    void *v12;
    struct s_142ce0bb0_36 *v13;
    struct s_142ce0bb0_37 *v14;

    v1 = (struct s_142ce0bb0_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_142ce0bb0_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = v1->f0x68_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x30_32;
    v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    v12 = (void *)((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0);
    if (v3 == NULL || v12 == NULL) {
        return;
    }
    v13 = (struct s_142ce0bb0_36 *)sub_144dd7540(v3->f0x9c_32);
    if (v13 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v13) != 0) {
        v14 = (struct s_142ce0bb0_37 *)v13->f0x898_64;
        if (((v14 == NULL) | ((v13->f0x10_8 & 0x20) == 0)) == 0) {
            v15 = sub_144dc4490(v14->f0x9c_32);
            if (v15 != 0) {
                sub_144dc42f0(v15 + 32, v12, 10, 0, 1);
            }
        }
    }
    return;
}
