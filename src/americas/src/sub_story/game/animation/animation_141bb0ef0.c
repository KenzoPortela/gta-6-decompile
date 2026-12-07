#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bb0ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t sub_141bb0ef0(struct class_146663950 *a1)
{
    uint32_t v1, v5, v6, v8, v9, v10, v11, v13, v14;
    uint64_t v2, v15;
    struct s_14096f800_0 *v3;
    struct s_141bb0ef0_32 *v4;
    struct s_141bb0ef0_33 *v7;
    struct s_141bb0ef0_34 *v12;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_14096f800_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (struct s_141bb0ef0_33 *)a1->f0x10_64;
    if ((a1->f0x1c1_8 & 2) != 0) {
        if (sub_140d761f0(v1) != 0) {
            return 0;
        }
    }
    if (v3 == NULL) {
        return 0;
    }
    v8 = a1->f0x1bc_32;
    if ((v8 & 0x20) != 0) {
        return 0;
    }
    v9 = a1->f0x310_32;
    if (v9 != -1) {
        if ((uint8_t)sub_140803cf0(v3, v9, 46) != 0) {
            return 0;
        }
    }
    if ((a1->f0x1b9_8 & 8) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144e52850(v7->f0x9c_32) != 0 && (v8 >> 22) & 1) {
        v10 = a1->f0x314_32;
        if (v10 != -1) {
            if ((uint8_t)sub_1438471b0(v3, v10) != 0) {
                return 1;
            }
        }
    }
    v11 = a1->f0x3d8_32;
    if (v11 == 0x1ffff) {
        return sub_1414dfc60(v7, v3);
    }
    v12 = *(ptr_u *)&g_14abb6918;
    v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
    if ((~v13 & v12->f0x30_32) != 0) {
        return sub_1414dfc60(v7, v3);
    }
    if ((v13 & 0x7fe0000) != (v11 & 0xfffe0000) || v12->f0x0_64 == 0) {
        return sub_1414dfc60(v7, v3);
    }
    v14 = *(uint32_u *)(sub_144f3a220(v11) + 156);
    v15 = sub_144ef6280(v14);
    if (v15 != 0) {
        if ((*(uint8_t *)(v15 + 21) & 0x40) != 0) {
            return 1;
        }
        if ((*(uint8_t *)(v15 + 161) & 0x40) != 0) {
            return 1;
        }
    }
    return sub_1414dfc60(v7, v3);
}
