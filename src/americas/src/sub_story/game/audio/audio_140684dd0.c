#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140684dd0.h"

int8_t sub_140684dd0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v15, v16;
    float v11, v12, v13, v14;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a3;
    v5 = v_fsub32x4(v3, v2);
    v6 = v_fmul32x4(v2, v2);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v5, v4), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = v11 + v11;
    v13 = f32_fma(v12, v12, (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) - as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7))) * -4.0f);
    if (!(0.0f > v13)) {
        v14 = f32_sqrt(v13);
        v15 = (uint128_t)as_u32((v14 + v12) * -0.5f);
        v16 = (uint128_t)as_u32((v14 - v12) * 0.5f);
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v4, v3);
        *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)a2);
    }
    return !(0.0f > v13);
}
