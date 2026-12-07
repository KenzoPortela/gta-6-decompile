#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14082b540.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"

int8_t sub_14082b540(struct s_14082b540_0 *a1, struct s_144e9fea0_0 *a2, struct s_14082b540_2 *a3)
{
    int16_t v1, v2, v3;
    uint8_t v4;
    uint128_t v5, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v6;
    void *v7;
    uint128_t local_28;

    if (a1->f0x136_16 > 2047) {
        return 0;
    }
    v1 = a3->f0xc_16;
    v2 = a1->f0x138_16;
    if (a1->f0x124_f32 > 0.0f) {
        if (v1 >= v2 && (int16_t)a3->f0xe_16 <= (int16_t)a1->f0x13a_16 && (int16_t)a3->f0x10_16 >= (int16_t)a1->f0x13c_16 && (int16_t)a3->f0x12_16 <= (int16_t)a1->f0x13e_16) {
            v3 = a3->f0x14_16;
            if (v3 >= (int16_t)a1->f0x140_16) {
                v4 = 1;
                if ((int16_t)a3->f0x16_16 <= (int16_t)a1->f0x142_16) {
                    return v4;
                }
            }
        }
    } else {
        if (v1 < v2 || (int16_t)a3->f0xe_16 > (int16_t)a1->f0x13a_16 || (int16_t)a3->f0x10_16 < (int16_t)a1->f0x13c_16 || (int16_t)a3->f0x12_16 > (int16_t)a1->f0x13e_16 || (int16_t)a3->f0x14_16 < (int16_t)a1->f0x140_16 || (int16_t)a3->f0x16_16 > (int16_t)a1->f0x142_16) {
            return 0;
        }
        sub_144e9fea0(a2, a3, &local_28);
        v5 = local_28;
        v6 = *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)a1->f0x136_16 * 1696;
        v7 = (void *)(v6 + 352);
        v8 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) + *(float_u *)(v6 + 364) > 0.0f) && (v10 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(v6 + 368)), 0, 0, 1, 2, 7), v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) + *(float_u *)(v6 + 380) > 0.0f)) && (v12 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(v6 + 384)), 0, 0, 1, 2, 7), v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) + *(float_u *)(v6 + 396) > 0.0f))) {
            v14 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(v6 + 400)), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) + *(float_u *)(v6 + 412) > 0.0f)) {
                return 1;
            }
        }
    }
    return 0;
}
