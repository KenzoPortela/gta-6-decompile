#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14433b3c0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"

float sub_14433b3c0(uint128_t a1, struct s_14433b3c0_1 *a2)
{
    uint128_t v1, v4;
    int32_t v2;
    float v3, v5;

    if (a2 == NULL) {
        v1 = insert128(a1, as_u32(as_f32((uint32_t)a1) - f32_round_trunc(as_f32((uint32_t)a1))), 0, 32);
    } else {
        v2 = a2->f0x2c_32;
        v3 = (float)(v2 > 1 ? v2 : 1);
        v4 = fmodf(a1, 1.0f / v3);
        v1 = insert128(v4, as_u32(f32_fma(v3, as_f32((uint32_t)v4), a2->f0x30_f32)), 0, 32);
    }
    v5 = as_f32((uint32_t)v1) * 6.2831855f;
    return as_f64(v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32), insert128(v1, as_u32(v5 + 6.2831855f), 0, 32), insert128(v1, as_u32(v5), 0, 32)));
}
