#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a3ac0.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"

int8_t sub_1443a3ac0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24,
        v25;
    void *v2, *v3;
    float v6, v17, v18;
    uint32_t v26, v27;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (!(v6 > 1e-12f)) {
        v7 = *(uint128_t *)a3;
        local_58 = *(uint128_t *)a2;
        v8 = *(uint128_t *)a1;
        local_78 = v7;
        local_68 = v8;
        *(uint32_u *)v3 = (uint32_t)sub_144e9cad0(&local_68, &local_58, &local_78);
        *(uint32_u *)v2 = 0x3f000000;
    } else {
        v9 = *(uint128_t *)a2;
        v10 = v_shuffle32x4(v_fmul32x4(v9, v1), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = (uint128_t)as_u32(1.0f / v6);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = v_fmuladd32x4(v_fneg32x4(v1), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v13), v9);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        if (!(v17 > 1e-12f)) {
            v18 = 0.5f;
        } else {
            v19 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v1), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v13), v19), v14), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)) ^ 0x80000000) / v17;
        }
        *(float_u *)v3 = v18;
        v24 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)a1);
        local_48 = *(uint128_t *)a4;
        v25 = *(uint128_t *)a3;
        local_98 = v24;
        local_88 = v25;
        v26 = (uint32_t)sub_144e9cad0(&local_88, &local_48, &local_98);
        *(uint32_u *)v2 = v26;
        if (as_u32(v18) - 1 <= 0x3f7ffffe) {
            v27 = v26 - 1;
            return v27 < 0x3f7fffff;
        }
    }
    return 0;
}
