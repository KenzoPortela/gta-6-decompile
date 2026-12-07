#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d7f7b0.h"

float sub_140d7f7b0(struct s_140d7f7b0_0 *a1, float a2, float a3, float a4)
{
    uint16_t v1;
    uint128_t v2, v8;
    float v3, v4, v11, v12, v13, v14;
    void *v5;
    uint64_t v6, v7, v9, v10;

    v1 = a1->f0x38_16;
    if (v1 == 0) {
        v2 = a1->f0x10_64;
        v3 = a4;
        v4 = a3;
    } else {
        v5 = (void *)a1->f0x30_64;
        v6 = *(uint64_u *)v5;
        if (!(a2 >= as_f32((uint32_t)v6))) {
            v2 = v6;
            v3 = a4;
            v4 = a3;
        } else {
            v7 = (uint32_t)v1 << 4;
            v8 = v6;
            v9 = 16;
            for (;;) {
                if (v7 == v9) {
                    v2 = v8;
                    break;
                }
                v10 = *(uint64_u *)(v5 + v9);
                if (!(a2 >= as_f32((uint32_t)v10))) {
                    v2 = v10;
                    break;
                }
                v8 = v10;
                v9 = v9 + 16;
            }
            v3 = as_f32((uint32_t)v8);
            v4 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
        }
    }
    v11 = a2 - v3;
    if (v11 != 0.0f) {
        v12 = as_f32((uint32_t)v2) - v3;
        if (v12 != 0.0f) {
            v13 = v11 / v12;
            v14 = as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13)));
        } else {
            v14 = 0.0f;
        }
    } else {
        v14 = 0.0f;
    }
    return f32_fma(v14, as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) - v4, v4);
}
