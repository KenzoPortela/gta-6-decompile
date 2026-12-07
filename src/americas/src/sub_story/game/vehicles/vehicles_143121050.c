#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143121050.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"

void sub_143121050(void *a1, int32_t a2, void *a3, void *a4)
{
    uint128_t xmm2;
    struct s_143121050_32 *v1;
    float v2, v3;
    uint8_t v4, v5;
    int32_t v6;
    uint128_t v7;

    v1 = (struct s_143121050_32 *)sub_14509acd0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x14_8 & 0x20) != 0) {
        v2 = v1->f0x8_f32 * 0.5f;
    } else {
        v3 = v1->f0x8_f32;
        v4 = v1->f0x1b_8;
        v5 = v1->f0x1a_8;
        if (v4 == 0) {
            v6 = v5;
        } else {
            if (v5 != 0) {
                *(float_u *)a3 = f32_fma(v1->f0xc_f32, 0.5f, v3 * (float)(int32_t)(uint32_t)v5);
                v7 = v_fmul32x4((uint128_t)v1->f0x8_64, v_shuffle32x4(insert128(xmm2, as_u32((float)(int32_t)(uint32_t)v4), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
                *(uint32_u *)a4 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                return;
            }
            v6 = v4;
        }
        v2 = (float)v6 * 0.5f * v3;
    }
    *(float_u *)a4 = v2;
    *(float_u *)a3 = v2;
    return;
}
