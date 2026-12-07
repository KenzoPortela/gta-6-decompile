#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ae0ff0.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/task/ai_1451c86b0.h"

float class_1466d2690::vf0(struct s_140fab050_1 *a2, void *a3)
{
    uint32_t v1, v10;
    uint128_t v2, v3, v4;
    float v5, v6, v8, v9;
    bool v7;
    uint128_t local_38;

    sub_1451c86b0(a2, &local_38);
    v1 = a2->f0xa4_32;
    v2 = v_fsub32x4(local_38, *(uint128_u *)a3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = 1.1754944e-38f <= v5;
    v8 = f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5;
    if (v1 == 3) {
        v9 = 50.0f;
    } else {
        v9 = 0.0f;
    }
    v10 = a2->f0xa0_32;
    if (v1 == 4) {
        v9 = 100.0f;
    }
    return f32_fma(*(float_u *)(g_14617a5c0 + ((uint64_t)(v10 == 2) << 2)), this->f0x8_f32, v9) / (as_f32((uint32_t)-(int32_t)v7 & as_u32(v8)) + 1.0f);
}
