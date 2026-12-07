#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453f15c0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"

float sub_1453f15c0(struct s_1453f15c0_0 *a1, float a2)
{
    float v1, v2, v3, v4, v5, v6, v7;

    v1 = a1->f0x4_f32;
    v2 = a1->f0x0_f32;
    v3 = a1->f0xc_f32;
    v4 = a1->f0x8_f32;
    v5 = v1 - v2;
    v6 = (a2 - v2) / v5;
    if (__builtin_expect(!!(!(a2 >= v1) || v6 > 1.0f), 0)) {
        if (__builtin_expect(!!(!(v5 >= 1e-6f)), 0)) {
            return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 <= a2), (uint128_t)as_u32(v3), (uint128_t)as_u32(v4)));
        }
        v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
    } else {
        if (!(v5 >= 1e-6f)) {
            return v3;
        }
        v7 = f32_max_x86(0.0f, v6);
    }
    return f32_fma(v7, v3 - v4, v4);
}
