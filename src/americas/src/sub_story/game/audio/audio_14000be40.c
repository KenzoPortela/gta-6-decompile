#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

float sub_14000be40(struct s_14000be40_0 *a1, float a2)
{
    int32_t v1, v2;
    void *v3;
    float v4, v5, v7, v10, v17, v18, v19, v20, v21;
    bool v6;
    uint8_t v8, v11, v12, v13;
    uint64_t v9;
    int8_t v14, v15;
    uint32_t v16;

    if (0.0f > a2) {
        return 0.0f;
    }
    v1 = a1->f0x15f0_32;
    if (a2 >= (float)v1) {
        return 0.0f;
    }
    v2 = f32_to_i32_trunc(a2);
    v3 = (void *)a1 + (int64_t)v2 * 160;
    v4 = *(float_u *)(v3 + 164);
    if (__builtin_expect(!!(v1 - 1 == v2), 1)) {
        return v4;
    }
    v5 = (float)v2;
    v6 = f32_unordered(v5, a2);
    if (!f32_lessgreater(v5, a2) && !v6) {
        return v4;
    }
    v7 = a2 - v5;
    v8 = *(uint8_t *)(v3 + 173);
    v9 = (uint64_t)a1 + 16 + (int64_t)(v2 + 1) * 160;
    v10 = *(float_u *)(v9 + 148);
    v11 = *(uint8_t *)(v9 + 157);
    v13 = v11 << 4;
    v12 = v8 << 4;
    v14 = (int8_t)(v12 == 240 ? (uint32_t)v8 : (uint32_t)v12) >> 4;
    v15 = (int8_t)(v13 == 240 ? (uint32_t)v11 : (uint32_t)v13) >> 4;
    if (v14 == v15) {
        v16 = as_u32(f32_fma(v10 - v4, v7, v4));
    } else {
        v17 = *(float_u *)(g_14615d3c8 + ((uint64_t)(v14 < v15) << 2));
        v18 = v17 * v4;
        v19 = 1.0f - v18;
        v20 = f32_fma(v17, v10, 1.0f) + v19;
        v21 = v20 * v7;
        if (__builtin_expect(!!(!(v7 >= v19 / v20)), 0)) {
            v16 = as_u32(f32_fma(v21, v17, v4));
        } else {
            v16 = as_u32((v18 + -2.0f + v21) * v17);
        }
    }
    return as_f32(v16);
}
