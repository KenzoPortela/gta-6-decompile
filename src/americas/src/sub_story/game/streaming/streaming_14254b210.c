#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b210.h"

void sub_14254b210(void *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = *(float_u *)a1 - v1;
    v4 = as_f32(as_u32(a3) ^ 0x80000000) * a4;
    v5 = f32_sqrt(f32_fma(a4, a4, -1.0f)) * a3;
    v7 = v5 + v4;
    v6 = v4 - v5;
    v8 = f32_fma(v3, v7, -*(float_u *)a2) / (v5 + v5);
    v9 = v6 * v2;
    v10 = v7 * v2;
    v11 = v8 * f32_fma(0.5f, v9 * v9, v9 + 1.0f);
    v12 = (v3 - v8) * f32_fma(0.5f, v10 * v10, v10 + 1.0f);
    *(float_u *)a1 = v11 + v1 + v12;
    *(float_u *)a2 = f32_fma(v12, v7, v11 * v6);
    return;
}
