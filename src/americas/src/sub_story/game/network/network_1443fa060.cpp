#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1443fa060.h"
#include "americas/src/sub_story/game/network/network_1404b1f10.h"
#include "americas/src/sub_story/game/control/control_1443ecd60.h"
#include "americas/src/sub_story/game/frontend/frontend_1443f9ff0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146618190::vf4(struct s_1443fa060_1 *a2)
{
    uint64_t v1;
    struct s_1443fa060_32 *v2;
    uint128_t v3, v4, v5;
    float v6, v7, v8, v9, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32)));
    v2 = (struct s_1443fa060_32 *)a2->f0x50_64;
    if (((v2 == NULL) | (v1 == 0)) != 0 || v2->f0x10_32 != 211) {
        return 0;
    }
    local_58 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_58, &local_38);
    sub_1404b1f10(((struct class_146209ce0 *)(v2)), &local_48);
    v3 = v_fsub32x4(local_38, local_48);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = this->f0x14_f32;
    v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))) - v2->f0x130_f32;
    if (0.0f > v8 || v9 >= v8) {
        v10 = this->f0x18_f32;
        if (0.0f > v10) {
            return 1;
        }
        return v10 >= v9;
    }
    return 0;
}
