#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143484ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

float sub_143484ce0(struct s_143484ce0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143484ce0_32 *v1;
    uint32_t v2, v3, v9;
    struct s_143484ce0_33 *v4;
    int32_t v5;
    uint64_t v6, v7;
    struct s_140140130_0 *v8;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_143484ce0_32 *)sub_14026a8d0(a1, 0, 0, (a4 & 0xffffffffffffff00) | 1);
    if (v1 != NULL && (uint8_t)(v1->f0xfa_8 - 9) <= 2) {
        sub_1438582b0(&local_14, v1);
        v2 = local_14;
        if (v2 == 0x1eec0540 || v2 == 0x6c2bb75f) {
            return 0.0f;
        }
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_143484ce0_33 *)sub_144da10f0(v3);
    if (v4 != NULL && (v4->f0x3c3_8 & 8) != 0) {
        v5 = v4->f0x3b8_32;
        if (v5 >= 1) {
            v6 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v4 + (v6 << 2) + 850) << 16 == 0x1b0000) {
                    return 1.0f;
                }
                v6 = v6 + 1;
            } while ((uint64_t)v5 != v6);
        }
    }
    v7 = sub_144e6ea40(v3);
    if (v7 == 0) {
        return 0.0f;
    }
    v8 = (struct s_140140130_0 *)sub_144e6e9f0(v7);
    local_18 = 0;
    if ((uint8_t)sub_140140130(v8, 0x51044a38, &local_18) == 0) {
        return 0.0f;
    }
    v9 = *(uint32_u *)&g_14abbef40 - local_18;
    if (v9 > 999) {
        return 0.0f;
    }
    return 1.0f - f32_min_x86(1.0f, (float)(int32_t)v9 * 0.001f);
}
