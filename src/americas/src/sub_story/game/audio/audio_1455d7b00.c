#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d7b00.h"

void sub_1455d7b00(void *a1, float a2, float a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v12, *v23, *v30, *v36;
    float v3, v5, v7, v13, v16, v22, v24, v27, v28, v31, v37, v41;
    uint64_t v4, v9, v15, v18, v26, v29, v32, v35, v39;
    uint32_t v6, v14, v19, v25, v33, v38, v40;
    bool v8;
    uint32_t v10, v11, v17, v20, v21, v34;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = as_f32(a5);
    v4 = f32_to_i32_trunc(*(float_u *)v2);
    v5 = f32_min_x86(f32_max_x86(as_f32(as_u32(a4) ^ 0x80000000), a4), 256.0f);
    v6 = f32_to_i32_trunc(v5);
    v7 = v5 - (float)v6;
    v8 = f32_unordered(v7, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v7, 0.0f) || v8), 0)) {
        if (__builtin_expect(!!(v6 == 0), 1)) {
            v9 = 0;
            do {
                v10 = (((~((int32_t)v4 >> 31) & (uint32_t)v4) - (uint32_t)v4 + 255) & 0xffffff00) + (uint32_t)v4;
                if (__builtin_expect(!!(v10 == 0), 1)) {
                    v11 = 255;
                } else {
                    v11 = v10 - 1;
                }
                v12 = a1 + (v9 << 2);
                v13 = *(float_u *)v12;
                v14 = v4 + 1;
                v15 = (uint32_t)(v4 + -((v14 > -1 ? (uint32_t)v14 : (uint32_t)(v4 + 256)) & 0xffffff00) + 1);
                v16 = f32_fma(v7, *(float_u *)(v1 + ((uint64_t)v11 << 2)) - v13, v13);
                *(float_u *)(v1 + ((int64_t)(int32_t)v4 << 2)) = f32_fma(v16, v3, v13);
                *(float_u *)v12 = f32_fma(a3, v16, v13 * a2);
                v4 = v15;
                v9 = v9 + 1;
            } while (v9 != 256);
            v4 = v15;
        } else {
            v17 = v6 + 255;
            v18 = 0;
            do {
                v19 = (uint32_t)v4 - v6;
                v20 = (((~(v19 >> 31) & v19) + v17 - (uint32_t)v4) & 0xffffff00) + v19;
                if (__builtin_expect(!!(v20 == 0), 1)) {
                    v21 = 255;
                } else {
                    v21 = v20 - 1;
                }
                v22 = *(float_u *)(v1 + ((uint64_t)v20 << 2));
                v23 = a1 + (v18 << 2);
                v24 = *(float_u *)v23;
                v25 = v4 + 1;
                v26 = (uint32_t)(v4 + -((v25 > -1 ? (uint32_t)v25 : (uint32_t)(v4 + 256)) & 0xffffff00) + 1);
                v27 = f32_fma(v7, *(float_u *)(v1 + ((uint64_t)v21 << 2)) - v22, v22);
                *(float_u *)(v1 + ((int64_t)(int32_t)v4 << 2)) = f32_fma(v27, v3, v24);
                *(float_u *)v23 = f32_fma(a3, v27, v24 * a2);
                v4 = v26;
                v18 = v18 + 1;
            } while (v18 != 256);
            v4 = v26;
        }
    } else {
        if (__builtin_expect(!!(v6 == 0), 1)) {
            v28 = a3 + a2;
            v29 = 0;
            for (;;) {
                v30 = a1 + (v29 << 2);
                v31 = *(float_u *)v30;
                v32 = (int32_t)v4;
                v33 = (uint32_t)v4 + 1;
                *(float_u *)(v1 + (v32 << 2)) = f32_fma(v3, v31, v31);
                *(float_u *)v30 = v28 * v31;
                v4 = (uint32_t)(v32 + -((v33 > -1 ? (uint32_t)v33 : (uint32_t)v4 + 256) & 0xffffff00) + 1);
                if (v29 == 255) {
                    *(float_u *)v2 = (float)(int32_t)v4;
                    return;
                }
                v29 = v29 + 1;
            }
        }
        v34 = v6 + 255;
        v35 = 0;
        do {
            v36 = a1 + (v35 << 2);
            v37 = *(float_u *)v36;
            v38 = (uint32_t)v4 - v6;
            v39 = (int32_t)v4;
            v40 = (uint32_t)v4 + 1;
            v41 = *(float_u *)(v1 + ((uint64_t)((((~(v38 >> 31) & v38) + v34 - (uint32_t)v4) & 0xffffff00) + v38) << 2));
            *(float_u *)(v1 + (v39 << 2)) = f32_fma(v41, v3, v37);
            v4 = (uint32_t)(v39 + -((v40 > -1 ? (uint32_t)v40 : (uint32_t)v4 + 256) & 0xffffff00) + 1);
            *(float_u *)v36 = f32_fma(a3, v41, v37 * a2);
            v35 = v35 + 1;
        } while (v35 != 256);
    }
    *(float_u *)v2 = (float)(int32_t)v4;
    return;
}
