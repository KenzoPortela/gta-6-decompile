#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438849c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

float sub_1438849c0(uint128_t a1, struct s_1438849c0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = a2->f0x1c_f32;
    if (v1 > as_f32((uint32_t)a1)) {
        return as_f32((uint32_t)a1) / as_f32((uint32_t)a1);
    }
    v2 = a2->f0x20_f32;
    if (__builtin_expect(!!(!(as_f32(as_u32(v1 - v2) & 0x7fffffff) > 1e-6f)), 0)) {
        v3 = v1;
    } else {
        v4 = a2->f0x18_f32;
        v5 = v4 - v1;
        if (__builtin_expect(!!(!(v5 >= 1e-6f)), 0)) {
            v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= as_f32((uint32_t)a1)), (uint128_t)as_u32(v2), (uint128_t)as_u32(v1)));
        } else {
            v6 = (as_f32((uint32_t)a1) - v1) / v5;
            v3 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6))), v2 - v1, v1);
        }
    }
    return v3 / as_f32((uint32_t)a1);
}
