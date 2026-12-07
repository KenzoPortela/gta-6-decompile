#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431e0cd0.h"
#include "americas/src/sub_story/game/audio/audio_14067a900.h"

void sub_1431e0cd0(struct class_1463d6d70 *a1, float a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23;
    uint8_t v22;

    if (!(a2 > 0.0f)) {
        v1 = a1->f0x48_f32;
    } else {
        v2 = a1->f0x50_f32;
        v3 = a1->f0x58_f32;
        v1 = a1->f0x48_f32;
        v4 = a1->f0x4c_f32;
        v5 = f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3);
        if (__builtin_expect(!!(1e-6f > v2), 0)) {
            v6 = v1 - v3;
            if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), v5) * 1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) || !(1e-6f > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))), 0)) {
                a1->f0x48_f32 = v3;
                a1->f0x4c_32 = 0;
                v4 = 0.0f;
            } else {
                a1->f0x48_f32 = v3;
            }
            v7 = a2 + -0.05f;
            if (v7 > 0.0f) {
                v8 = f32_max_x86(1.0f, v5) * 1e-6f;
                v9 = v3 - v3;
                v10 = f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9);
                for (;;) {
                    if (__builtin_expect(!!(!(v8 >= v10) || !(1e-6f > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))), 0)) {
                        a1->f0x48_f32 = v3;
                        a1->f0x4c_32 = 0;
                        v4 = 0.0f;
                    } else {
                        a1->f0x48_f32 = v3;
                    }
                    v7 = -0.05f + v7;
                    if (!(v7 > 0.0f)) break;
                }
            }
            v1 = v3;
        } else {
            v11 = a1->f0x54_f32;
            v12 = v2 * (v11 + v11);
            v13 = v2 * v2;
            v14 = a2;
            for (;;) {
                v15 = v1 - v3;
                v16 = f32_min_x86(v14, 0.05f);
                if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), v5) * 1e-6f >= f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15)) || !(1e-6f > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))), 0)) {
                    v17 = v13 * v16;
                    v18 = f32_fma(v16, v12, 1.0f);
                    v19 = v17 * v16;
                    v20 = 1.0f / (v19 + v18);
                    v21 = f32_fma(v1, v18, f32_fma(v4, v16, v19 * v3)) * v20;
                    v4 = v20 * f32_fma(v17, v3 - v1, v4);
                    a1->f0x48_f32 = v21;
                    a1->f0x4c_f32 = v4;
                    v1 = v21;
                } else {
                    a1->f0x48_f32 = v3;
                    v1 = v3;
                }
                v14 = -0.05f + v14;
                if (!(v14 > 0.0f)) break;
            }
        }
    }
    if (__builtin_expect(!!(!(0.01f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))), 0)) {
        v22 = 1;
    } else {
        v23 = a1->f0x4c_f32;
        v22 = !(0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000))), v23));
    }
    a1->f0xb9_8 = v22;
    return;
}
