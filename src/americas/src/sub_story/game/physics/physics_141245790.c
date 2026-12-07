#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141245790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1414aab60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint128_t sub_141245790(void *a1, struct s_141245790_1 *a2, uint128_t a3, uint8_t a4)
{
    float v1, v2, v3;
    uint128_t v4;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];
    uint8_t local_48[12];

    if ((((a2 == NULL) | ~a4) & 1) != 0) {
        return a3;
    }
    if (a2->f0x30_8 == 3) {
        if ((uint8_t)sub_1414aab60(a2->f0x9c_32) != 0) {
            local_68 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_68, local_48);
            v1 = *(float_u *)&local_48[8];
            local_78 = *(uint128_t *)(a1 + 112);
            sub_144dc3790(&local_78, local_58);
            v2 = v1 - *(float_u *)&local_58[8];
            v3 = as_f32(as_u32(v2) & 0x7fffffff);
            if (1.0f > v3) {
                v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 != 0.0f), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v3 + v3), -0.8f, 1.0f)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                a3 = insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)a3)), 0, 32);
                return a3;
            }
        }
    }
    return a3;
}
