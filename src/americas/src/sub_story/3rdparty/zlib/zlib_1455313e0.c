#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455313e0.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"

float sub_1455313e0(void *a1, float a2, uint32_t a3)
{
    float v1, v3, v4, v5, v6;
    void *v2;
    uint32_t v7;

    v1 = *(float_u *)&g_1492a7fb8;
    v2 = a1 + ((uint64_t)a3 << 2);
    v3 = *(float_u *)v2;
    v4 = as_f32((uint32_t)-(int32_t)(0.0f < v1) & as_u32(a2 / v1));
    if (!(v4 > 0.0f)) {
        return v3;
    }
    v5 = *(float_u *)(v2 + 24);
    v6 = f32_fma(v4, v5 - v3, v3);
    if (v6 > v5 || v3 > v6 || v6 > v3 || v5 > v6) {
        if (__builtin_expect(!!(v5 > v3), 0)) {
            return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v3), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v5, v6))));
        }
        v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v5), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v3, v6)));
    } else {
        v7 = as_u32(v6);
    }
    return as_f32(v7);
}
