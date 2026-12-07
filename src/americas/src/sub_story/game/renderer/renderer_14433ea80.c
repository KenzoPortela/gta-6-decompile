#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ea80.h"

uint128_t sub_14433ea80(uint128_t a1, uint128_t a2, float a3)
{
    float v1, v3;
    bool v2;
    uint128_t v4, v5, v6;

    if (1e-6f > as_f32(as_u32(a3) & 0x7fffffff)) {
        if (!(1e-6f > as_f32((uint32_t)a2 & 0x7fffffff))) {
            return insert128(a1, as_u32(as_f32((uint32_t)a1) / as_f32((uint32_t)a2)), 0, 32);
        }
        return ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) == 0.0f), 0, 32) & 0x4cbebc20;
    }
    v1 = f32_fma(a3, as_f32((uint32_t)a1) + as_f32((uint32_t)a1), as_f32((uint32_t)a2) * as_f32((uint32_t)a2));
    if (0.0f > v1) {
        return 0x4cbebc20;
    }
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        v3 = f32_sqrt(v1);
        v4 = (uint128_t)as_u32(1.0f / a3);
        v5 = v_fmul32x4(v_shuffle32x4(insert128(a1, as_u32(v3 - as_f32((uint32_t)a2)), 0, 32), insert128(a1, as_u32(v3 + as_f32((uint32_t)a2)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3), v_shuffle32x4(v4, v4, 0, 0, 0, 0));
        return insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)))), 0, 32);
    }
    v6 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    return insert128(v6, as_u32(as_f32((uint32_t)v6) / a3), 0, 32);
}
