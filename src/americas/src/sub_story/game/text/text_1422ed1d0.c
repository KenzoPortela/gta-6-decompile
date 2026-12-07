#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422ed1d0.h"

uint64_t sub_1422ed1d0(void *a1, uint8_t a2, void *a3, uint8_t a4)
{
    double v1, v2, v3, v5, v6, v8, v10;
    uint64_t v4;
    float v7, v11, v12, v13, v15, v16;
    bool v9;
    uint8_t v14;

    if (a2 != 7) {
        v1 = *(double_u *)a1;
        if (a4 != 7) {
            v2 = *(double_u *)a3;
            v3 = v1 - v2;
            v4 = 0x8000000000000000;
            v5 = f64_max_x86(as_f64(as_u64(v2) ^ 0x8000000000000000), v2);
            v6 = f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3);
        } else {
            v7 = *(float_u *)a3;
            v5 = (double)v7;
            v8 = v1 - v5;
            v6 = f64_max_x86(as_f64(as_u64(v8) ^ 0x8000000000000000), v8);
            if (0.0f > v7) {
                v4 = 0x8000000000000000;
                v2 = v5;
                v5 = as_f64(as_u64(v5) ^ 0x8000000000000000);
            } else {
                v4 = 0x8000000000000000;
                v2 = v5;
            }
        }
        v9 = !(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v1) ^ v4), v1)), v5) * 9.999999960041972e-13 >= v6);
        v10 = v1;
    } else {
        v11 = *(float_u *)a1;
        if (a4 == 7) {
            v12 = *(float_u *)a3;
            v13 = v11 - v12;
            v14 = !(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)), f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13));
            return v14 != 0 ? ((uint32_t)!!(v11 > v12) - 1) | 1 : 0;
        }
        v2 = *(double_u *)a3;
        v15 = (float)v2;
        v16 = v11 - v15;
        v9 = !(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)), f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16));
        v10 = (double)v11;
    }
    v14 = v9;
    return v14 != 0 ? ((uint32_t)!!(v10 > v2) - 1) | 1 : 0;
}
