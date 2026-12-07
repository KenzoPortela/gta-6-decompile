#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143884af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1408772b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int8_t sub_143884af0(uint64_t a1, struct s_144e258f0_0 *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    void *v5;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[60];

    v1 = sub_144e258f0(a2);
    v2 = sub_1408772b0(a2, local_d8, &local_e8, &local_f8);
    v3 = local_e8;
    *(uint128_t *)a4 = v3;
    v4 = local_f8;
    v5 = a4 + 16;
    *(uint128_t *)v5 = v4;
    v6 = *(uint128_t *)(v1 + 128);
    v7 = *(uint128_t *)(v1 + 80);
    v8 = *(uint128_t *)(v1 + 112);
    v9 = *(uint128_t *)(v1 + 96);
    v10 = *(uint32_u *)&local_d8[24];
    v11 = *(uint32_u *)&local_d8[40];
    v12 = *(uint32_u *)&local_d8[56];
    v13 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v6);
    v16 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v18 = v_shuffle32x4(v13, v16, 0, 4, 1, 5);
    v19 = v_shuffle32x4(v13, v16, 2, 6, 3, 7);
    v20 = (uint32_t)v15;
    v21 = *(uint32_u *)local_d8;
    v22 = *(uint32_u *)&local_d8[8];
    v23 = *(uint32_u *)&local_d8[4];
    v24 = *(uint32_u *)&local_d8[16];
    v25 = v_fmuladd32x4(v17, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v18)));
    v26 = *(uint32_u *)&local_d8[20];
    v27 = *(uint32_u *)&local_d8[32];
    v28 = v_fmuladd32x4(v17, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v18)));
    v29 = *(uint32_u *)&local_d8[36];
    v30 = *(uint32_u *)&local_d8[48];
    v31 = v_fmuladd32x4(v17, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v18)));
    v32 = *(uint32_u *)&local_d8[52];
    v33 = v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v34 = v_fmul32x4(v_fsub32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v35 = (uint32_t)v33;
    v36 = (uint32_t)v34;
    v37 = v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v18))))))))));
    v38 = v_fmuladd32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
    *(uint128_t *)a4 = v_fsub32x4(v37, v38);
    *(uint128_t *)v5 = v_fadd32x4(v37, v38);
    return v2;
}
