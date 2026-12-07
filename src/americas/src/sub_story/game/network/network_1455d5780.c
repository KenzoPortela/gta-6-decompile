#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d5780.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"

float sub_1455d5780(struct s_1455d5780_0 *a1)
{
    float v1, v2, v4, v5, v6;
    bool v3;

    v1 = a1->f0xbf4_f32;
    v2 = a1->f0xbf8_f32;
    v3 = f32_unordered(v2, v1);
    if (__builtin_expect(!!(!f32_lessgreater(v2, v1) && !v3), 1)) {
        return v2;
    }
    v4 = a1->f0xbf0_f32;
    v5 = a1->f0xbfc_f32;
    v6 = v5 / v4;
    if (__builtin_expect(!!(v6 > 1.0f || 0.0f > v6), 0)) {
        if (!(v4 >= 1e-6f)) {
            return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= v5), (uint128_t)as_u32(v2), (uint128_t)as_u32(v1)));
        }
        v6 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
    } else if (!(v4 >= 1e-6f)) {
        return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= v5), (uint128_t)as_u32(v2), (uint128_t)as_u32(v1)));
    }
    return f32_fma(v6, v2 - v1, v1);
}
