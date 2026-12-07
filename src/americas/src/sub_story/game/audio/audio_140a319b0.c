#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a319b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/peds/peds_140f57f10.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dcf0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/peds/peds_144313540.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

void *sub_140a319b0(struct s_140a319b0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_140a319b0_32 *v1;
    struct s_140a319b0_33 *v2;
    struct s_1401d89d0_1 *v3;
    struct s_140a319b0_36 *v4;
    uint32_t v5, v8, v10, v11, v13, v15, v16;
    struct s_14120dcf0_0 *v6;
    struct s_140a319b0_34 *v7;
    struct s_140a319b0_35 *v9;
    bool v12;
    struct s_140a319b0_37 *v14;
    uint64_t v17;

    v1 = (struct s_140a319b0_32 *)sub_140a31b90(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_140a319b0_33 *)sub_1406c11e0(v1);
    if (v2 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_140f57f10(v2) == 0) {
        if ((uint8_t)a2 == 0) {
            return NULL;
        }
        v3 = (struct s_1401d89d0_1 *)v1->f0x0_64;
        if (v3 == NULL) {
            return NULL;
        }
        v4 = (struct s_140a319b0_36 *)sub_1401d89d0((void *)v1 + 128, v3);
        if (v4 == NULL) {
            return NULL;
        }
        if ((uint8_t)sub_144eaa590(v4->f0x9c_32) != 0) {
            return (void *)v4;
        }
        v5 = v2->f0x14_32;
        v6 = (struct s_14120dcf0_0 *)v1->f0x20_64;
        if (v6 == NULL) {
            v6 = (struct s_14120dcf0_0 *)v1->f0x70_64;
        }
        if ((uint8_t)sub_14120dcf0(v6, v5) != 0) {
            return (void *)v4;
        }
    } else {
        v7 = (struct s_140a319b0_34 *)sub_14520f7a0(a1->f0x9c_32);
        if (v7 == NULL) {
            return NULL;
        }
        v8 = v7->f0x3fc_32;
        if (v8 == 0x1ffff) {
            v4 = NULL;
        } else {
            v9 = *(ptr_u *)&g_14abbe2e8;
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0) {
                v4 = NULL;
            } else if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v4 = NULL;
            } else {
                v4 = (struct s_140a319b0_36 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
            }
        }
        v12 = v4 != NULL;
        if (((a3 ^ 1) | v12) != 0) {
            if (v12) {
                return (void *)v4;
            }
        } else {
            v4 = (struct s_140a319b0_36 *)sub_14152eca0(v7->f0x418_32);
            if (v4 != NULL) {
                return (void *)v4;
            }
            if ((uint8_t)sub_144313590(a1, sub_144313540(a1, v7->f0x4b8_32, 0, 1)) == 0) {
                return NULL;
            }
            v13 = v7->f0x400_32;
            if (v13 == 0x1ffff) {
                return NULL;
            }
            v14 = *(ptr_u *)&g_14abbe2e8;
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) == 0 && (v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                v17 = v14->f0x0_64;
                if (v17 != 0) {
                    return (void *)(v17 + v15 * v14->f0x8_32);
                }
            }
        }
    }
    return NULL;
}
