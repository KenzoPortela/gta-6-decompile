#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bff00.h"

float sub_1454bff00(struct s_1454bff00_0 *a1, uint8_t a2, float a3)
{
    float v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    bool v3;
    uint32_t v13;

    v1 = f32_min_x86(a3 / (a1->f0xc_f32 * a1->f0x1c_f32), 1.0f);
    v2 = v1 * v1;
    v3 = !(v2 > 0.0f);
    if (__builtin_expect(!!(!v3 && a2 == 0), 1)) {
        v4 = a1->f0x10_f32;
        v5 = a1->f0x14_f32;
        if (!(v4 > v2)) {
            v6 = as_f32(a1->f0x18_32);
            v7 = (v2 - v4) / (1.0f - v4);
        } else {
            v6 = v5;
            v5 = 0.0f;
            v7 = v2 / v4;
        }
        return f32_fma(f32_max_x86(v7, 0.0f), v6 - v5, v5);
    }
    if (v3) {
        return 0.0f;
    }
    v8 = a1->f0x10_f32;
    v9 = a1->f0x14_f32;
    if (__builtin_expect(!!(!(v8 > v2)), 0)) {
        v10 = as_f32(a1->f0x18_32);
        v11 = (v2 - v8) / (1.0f - v8);
    } else {
        v10 = v9;
        v9 = 0.0f;
        v11 = v2 / v8;
    }
    v12 = f32_fma(f32_max_x86(v11, 0.0f), v10 - v9, v9);
    if (a2 == 0) {
        v13 = as_u32(v12);
    } else {
        v13 = as_u32(v12 * a1->f0x24_f32);
    }
    return as_f32(v13);
}
