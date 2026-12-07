#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa1b90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

void sub_144aa1b90(struct s_144aa1b90_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144aa1b90_32 *v3;
    struct s_144aa1b90_33 *v4;
    float v5, v7;
    bool v6;
    int32_t v8;
    uint32_t v9, v11, v12, v14, v15;
    struct s_1424f1dd0_0 *v10;
    struct s_144aa1b90_34 *v13;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa1b90_32 *)sub_140d35050(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144aa1b90_33 *)sub_14515d910(v3->f0x9c_32);
    if (v4 == NULL || v3->f0xfa_8 > 6) {
        return;
    }
    v5 = v4->f0xf4_f32;
    v6 = f32_unordered(v5, 0.0f);
    if (!f32_lessgreater(v5, 0.0f) && !v6) {
        v7 = v4->f0xf8_f32;
        if (v7 == 0.0f) {
            return;
        }
    }
    v8 = v4->f0x64_32;
    if (v8 >= 1) {
        if ((uint8_t)a2 == 0) {
            v9 = 0;
            do {
                v10 = (struct s_1424f1dd0_0 *)sub_144f2e340(v4->f0x68_64, v9);
                if (v10 != NULL) {
                    sub_1424f1dd0(v10, 0.0f);
                }
                v11 = v9 + 1;
                v9 = v11;
            } while ((uint32_t)v8 != v9);
        } else {
            v12 = 0;
            do {
                v13 = (struct s_144aa1b90_34 *)sub_144f2e340(v4->f0x68_64, v12);
                if (v13 != NULL) {
                    sub_1424f1dd0(v13, v13->f0x30_f32 * v4->f0xf4_f32);
                }
                v14 = v12 + 1;
                v12 = v14;
            } while ((uint32_t)v8 != v12);
        }
    }
    sub_1415a7a10(*(uint64_u *)(sub_1450bb780(v3->f0x9c_32) + 8), &g_14ab440c8);
    v15 = v4->f0x10_32;
    if (((uint8_t)v15 & 1) != (uint8_t)a2) {
        v4->f0x10_32 = ((uint32_t)((uint8_t)a2 ^ (uint8_t)v15) & 1) ^ v15;
        if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
            ((fn_t)v4->f0x30_64)((void *)v4 + 24, 0); return;
        }
    }
    return;
}
