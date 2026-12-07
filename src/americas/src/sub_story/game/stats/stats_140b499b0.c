#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b499b0.h"

uint128_t sub_140b499b0(float a1, float a2, uint128_t a3, uint128_t a4)
{
    float v1, v2, v3;

    if (f32_lessgreater(as_f32((uint32_t)a4), 0.0f) || f32_unordered(as_f32((uint32_t)a4), 0.0f)) {
        v1 = as_f32((uint32_t)a4) * a1;
        v2 = as_f32((uint32_t)a3) - a2;
        if (!(v1 > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2))) {
            v3 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), 0xbf800000, ~insert128(a3, (uint32_t)-(int32_t)(v2 == 0.0f), 0, 32) & 0x3f800000)), v1, a2);
            a3 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v3 < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32));
        }
    }
    return a3;
}
