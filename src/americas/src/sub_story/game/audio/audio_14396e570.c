#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14396e570.h"

int8_t sub_14396e570(float a1, struct s_14396e570_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v3, v4, v6;
    float v5;
    uint128_t v7, v8, v9;

    v1 = a6;
    v2 = a2->f0x1c_8;
    v3 = v2 == a3;
    if (__builtin_expect(!!(a5 != 0), 1)) {
        v4 = v3 & a2->f0x1e_8;
    } else {
        v4 = v3;
    }
    v5 = a2->f0x38_f32;
    v6 = !(v5 - a2->f0x10_f32 > a1) & v4 & (~(v2 & a4) & !(a1 > v5 + a2->f0xc_f32));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v7 = *(uint128_t *)((void *)a2 + 64);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (0.001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            v6 = 0;
        }
    }
    return v6;
}
