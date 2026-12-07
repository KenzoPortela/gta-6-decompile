#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448022a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141130930.h"

void sub_1448022a0(struct s_1448022a0_0 *a1, void *a2, int32_t a3, float a4)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v24;
    uint64_t v2, v3, v4;
    void *v5, *v18, *v20;

    if (__builtin_expect(!!((int32_t)a1->f0x41c_32 <= a3), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x420_64 + (uint64_t)(uint32_t)a3 * 144;
        v3 = a1->f0x38_64 + ((uint64_t)*(uint16_u *)(v2 + 14) << 2);
        v4 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v3 * 608;
        v5 = (void *)(v4 + 2);
        *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
        if (__builtin_expect(!!(*(uint8_t *)(v3 + 2) != 0), 0)) {
            v1 = 0;
        } else {
            v6 = *(uint128_t *)(v2 + 64);
            v7 = *(uint128_t *)(v4 + 208);
            v8 = *(uint32_u *)(v4 + 224);
            v9 = (uint128_t)as_u32(a4 * *(float_u *)(v2 + 44));
            v10 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(v2 + 16));
            v11 = *(uint32_u *)(v4 + 220);
            v12 = v_fmul32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0));
            v13 = *(uint32_u *)(v4 + 228);
            v14 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v6, v6, 1, 2, 4, 7)));
            v15 = *(uint32_u *)(v4 + 232);
            v16 = *(uint32_u *)(v4 + 216);
            v17 = (uint32_t)v14;
            v18 = (void *)(v4 + 480);
            v19 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v13, v8, 0, 4, 2, 3), 4, 5, 2, 3), v13, 0, 1, 2, 4), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v15, (uint128_t)*(uint32_u *)(v4 + 212), 0, 4, 2, 3), v8, 0, 1, 4, 3), v15, 0, 1, 2, 4), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, v15, 0, 4, 2, 3), v13, 0, 1, 4, 3), v7, 0, 1, 2, 4))));
            *(uint128_t *)v18 = v_fadd32x4(v12, *(uint128_u *)v18);
            v20 = (void *)(v4 + 496);
            *(uint128_t *)v20 = v_fadd32x4(v19, *(uint128_u *)v20);
            v21 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v22 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v1 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        }
    }
    *(uint128_t *)a2 = v1;
    return;
}
