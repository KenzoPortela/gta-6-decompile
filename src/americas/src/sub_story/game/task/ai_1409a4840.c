#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409a4840.h"
#include "americas/src/sub_story/game/audio/audio_140126b20.h"

float sub_1409a4840(struct s_1409a4840_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    uint32_t v5;
    float v6, v10, v11, v12, v13;
    uint8_t v7;
    bool v8, v9;

    v1 = sub_1409a4920(a1->f0x0_32);
    v2 = sub_1409a4920(a1->f0x4_32);
    v3 = (uint128_t)as_u32(f32_fma(a1->f0x10_f32, -0.01f, 1.0f));
    v4 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a2);
    *(uint128_t *)a2 = v4;
    v5 = a1->f0x0_32;
    v6 = a1->f0xc_f32;
    v7 = v5 == a1->f0x4_32;
    v8 = !f32_unordered(v6, 100.0f);
    v9 = !f32_lessgreater(v6, 100.0f);
    if (v5 != 1) {
        if ((v7 & (v9 & v8)) == 0) {
            v10 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
            v11 = as_f32((uint32_t)v4) * v10;
            v12 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
            v13 = a1->f0x8_f32 * 0.02f * f32_fma(v12, v10 + as_f32((uint32_t)v4), v11);
            return f32_fma(f32_fma(v11, v12, -v13), as_f32((uint32_t)v2) * 10.0f * v6, as_f32((uint32_t)v1) * 1000.0f * v13) * a1->f0x14_f32;
        }
    }
    a1->f0x8_32 = 0;
    v4 = *(uint128_t *)a2;
    v10 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    v11 = as_f32((uint32_t)v4) * v10;
    v12 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
    v13 = a1->f0x8_f32 * 0.02f * f32_fma(v12, v10 + as_f32((uint32_t)v4), v11);
    return f32_fma(f32_fma(v11, v12, -v13), as_f32((uint32_t)v2) * 10.0f * v6, as_f32((uint32_t)v1) * 1000.0f * v13) * a1->f0x14_f32;
}

float sub_1409a4920(int32_t a1)
{
    uint32_t v1;
    void *v2;
    int32_t v3;

    if (a1 > 40) {
        v1 = 0x3f800000;
    } else {
        v2 = *(ptr_u *)&g_149d174e0;
        if (v2 == NULL) {
            v1 = 0x3f800000;
        } else {
            v3 = *(uint32_u *)(g_149d17560 + ((int64_t)a1 << 2));
            if (v3 < 0) {
                v1 = 0x3f800000;
            } else {
                v1 = *(uint32_u *)(v2 + ((int64_t)v3 << 3) + 12);
            }
        }
    }
    return as_f32(v1);
}
