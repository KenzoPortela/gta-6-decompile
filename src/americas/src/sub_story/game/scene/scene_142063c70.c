#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142063c70.h"
#include "americas/src/sub_story/game/frontend/frontend_140789fe0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_142063c70(struct s_142063c70_0 *a1, uint8_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    float v5;
    uint32_t v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    sub_144f2b0e0(&local_48);
    local_38 = v1;
    sub_144dc3790(&local_38, &local_58);
    if ((a1->f0xb9_8 & 2) != 0) {
        v2 = v_fsub32x4(local_48, local_58);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        if (!(100.0f > v5)) {
            if (!(400.0f > v5)) {
                a1->f0xb8_8 = 24;
                v6 = 0x41c80000;
            } else {
                a1->f0xb8_8 = 8;
                v6 = 0x41100000;
            }
        } else {
            if ((a2 & 1) != 0) {
                if ((*(uint8_t *)(a1->f0x90_64 + 144) & 1) == 0) {
                    a1->f0xb8_8 = 0;
                    v6 = 0x3f800000;
                    *(uint128_t *)((void *)a1 + 32) = v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0);
                    return;
                }
            }
            a1->f0xb8_8 = 2;
            v6 = 0x40400000;
        }
    } else {
        a1->f0xb8_8 = 0;
        v6 = 0x3f800000;
    }
    *(uint128_t *)((void *)a1 + 32) = v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0);
    return;
}
