#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfac00.h"

float sub_140cfac00(uint32_t a1, void *a2, float a3, int32_t a4)
{
    uint32_t v1;
    uint64_t v2, v5, v9;
    void *v3;
    float v4, v6, v7, v8, v10, v11, v12, v13;

    v1 = a1 - 1;
    v2 = a4 > 0 ? (a4 < v1 ? a4 : v1) : 1;
    v3 = a2 + (v2 << 3);
    v4 = *(float_u *)(v3 - 8);
    v5 = v2 - 1;
    v6 = *(float_u *)v3 - v4;
    if (v6 == 0.0f) {
        return *(float_u *)(a2 + (v5 << 3) + 4);
    }
    v7 = a3 - v4;
    if (v7 == 0.0f) {
        return *(float_u *)(a2 + (v5 << 3) + 4);
    }
    v8 = v7 / v6;
    if (0.0f > v8) {
        return *(float_u *)(a2 + (v5 << 3) + 4);
    }
    v9 = (uint64_t)a2 + (v5 << 3) + 4;
    v10 = f32_min_x86(1.0f, v8);
    if (!(v10 > 0.0f)) {
        return *(float_u *)v9;
    }
    v11 = *(float_u *)v9;
    v12 = *(float_u *)(v3 + 4);
    v13 = f32_fma(v12 - v11, v10, v11);
    if (!(v12 > v11)) {
        return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v13 < v12), 0, 32), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(v11, v13))));
    }
    return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v13 < v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(v12, v13))));
}
