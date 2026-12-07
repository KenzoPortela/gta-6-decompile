#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cd340.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"
#include "americas/src/sub_story/game/task/ai_14516bc40.h"

int8_t sub_1420cd340(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v3;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27;
    uint8_t v4, v17;
    uint64_t v16;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a3;
    v3 = (void *)a6;
    v4 = a7;
    v5 = v_fsub32x4(*(uint128_t *)a4, v2);
    v6 = v_fsub32x4(*(uint128_t *)v1, v2);
    v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = *(uint128_t *)a1;
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v2), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    local_b8 = *(uint128_t *)a2;
    local_a8 = v12;
    local_c8 = v_shuffle32x4(v13, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), 0, 1, 2, 7);
    v16 = sub_1450e7a40(&local_a8, &local_b8, &local_c8, v3, v4);
    if ((uint8_t)v16 == 0) {
        v17 = 0;
    } else {
        v18 = *(uint32_u *)v3;
        v19 = *(uint128_t *)a3;
        v20 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)a1);
        v21 = *(uint128_t *)a4;
        v22 = v_fadd32x4(v19, v19);
        v23 = v_fsub32x4(v21, v19);
        local_88 = v_fadd32x4(v23, v23);
        local_e8 = v20;
        local_d8 = v_fsub32x4(v22, v21);
        sub_14516bc40(&local_118, &local_d8, &local_88, &local_e8);
        v24 = *(uint128_t *)v1;
        v25 = local_118;
        v26 = v_fsub32x4(v24, v19);
        local_98 = v_fadd32x4(v26, v26);
        local_108 = v20;
        local_f8 = v_fsub32x4(v22, v24);
        sub_14516bc40(&local_118, &local_f8, &local_98, &local_108);
        v27 = local_118;
        v17 = (1.0f > as_f32((uint32_t)v27)) & ((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v25) & (uint32_t)v_fcmp_olt32x4(0, v27)) & (1.0f > as_f32((uint32_t)v25)));
    }
    return v17;
}
