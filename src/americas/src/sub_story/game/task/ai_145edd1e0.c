#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edd1e0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"

int32_t sub_145edd1e0(struct s_145edd1e0_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2, v18, v19;
    void *v3, *v21;
    float v4, v6;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v17, v20;

    v1 = a1->f0x965_8;
    if (v1 < 2) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + ((uint64_t)v1 << 2);
        v4 = *(float_u *)(v3 + 1556);
        v5 = *(uint128_t *)a2;
        v6 = v4 + 1.5707964f;
        v7 = *(uint128_t *)((void *)a1 + (((uint64_t)v1 - 1) << 4));
        v8 = cosf(v6);
        v9 = as_u128(sinf(v6)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = v_shuffle32x4(v_shuffle32x4(v9, v8, 0, 4, -1, -1), v9, 0, 1, -1, 4);
        v11 = v_shuffle32x4(v_fmul32x4(v7, v10), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v5, v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) >= 0.0f)) {
            v2 = 0;
        } else {
            v15 = v_fsub32x4(v5, v7);
            v16 = v_fmul32x4(v15, v15);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.0001f)) {
                v2 = 0;
            } else if (v1 > 64) {
                v2 = 1;
            } else {
                v17 = *(uint64_u *)((void *)a1 + ((uint64_t)v1 << 3) + 1032);
                v18 = *(uint32_u *)(v3 + 1816);
                v19 = *(uint32_u *)(v3 + 2076);
                *(uint128_t *)((void *)a1 + ((uint32_t)v1 << 4)) = v5;
                *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x965_8 << 3) + 1040) = v17;
                v20 = a1->f0x965_8;
                v21 = (void *)a1 + (v20 << 2);
                *(float_u *)(v21 + 1560) = v4;
                *(uint32_u *)(v21 + 1820) = v18;
                *(uint32_u *)(v21 + 2080) = v19;
                *(uint8_t *)((void *)a1 + v20 + 2340) = 0;
                a1->f0x965_8 = a1->f0x965_8 + 1;
                a1->f0x966_16 = a1->f0x966_16 | (uint16_t)v17;
                v2 = 1;
            }
        }
    }
    return v2;
}
