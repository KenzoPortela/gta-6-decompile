#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14042b6f0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4560.h"

void sub_14042b6f0(struct class_1461d96f0 *a1, void *a2, void *a3)
{
    struct s_14042b6f0_32 *v1;
    float v2, v4, v6;
    bool v3;
    uint128_t v5;

    a1->vt->vf23(a1);
    v1 = (struct s_14042b6f0_32 *)sub_144fd4560(*(uint64_u *)&g_14ab5cdf8);
    if (v1 != NULL) {
        if ((v1->f0x38c_32 & 0xfffffffb) != 0) {
            v2 = v1->f0x3b8_f32;
            v3 = f32_unordered(v2, 1.0f);
            if (!f32_lessgreater(v2, 1.0f) && !v3) {
                if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf4)(a1)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf34)(a1)   != 0) {
                        *(uint32_u *)a2 = 0;
                    }
                }
            }
        }
    }
    *(float_u *)a2 = f32_max_x86(as_f32((uint32_t)sub_144d9ff70(&g_1475a0c10, *(uint32_u *)a2)), 1e-5f);
    *(float_u *)a3 = f32_max_x86(as_f32((uint32_t)sub_144d9ff70(&g_1475a0c10, *(uint32_u *)a3)), 1e-5f);
    *(float_u *)a2 = *(float_u *)a2 * a1->f0x3b8_f32;
    *(float_u *)a3 = *(float_u *)a3 * a1->f0x3b8_f32;
    v4 = a1->f0x3a0_f32;
    v5 = exp2f(v4 * 0.1660964f);
    v6 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + 99.0f) & v5)) * *(float_u *)a2;
    *(float_u *)a2 = v6;
    if (a1->f0x3d9_8 == 0 && a1->f0x3da_8 == 1) {
        *(float_u *)a2 = f32_min_x86(a1->f0x3c8_f32, 1.0f) * v6;
    }
    return;
}
