#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144388c80.h"
#include "americas/src/sub_story/game/audio/audio_144385020.h"
#include "americas/src/sub_story/game/physics/physics_144e46ba0.h"

uint64_t sub_144388c80(struct s_144388c80_0 *a1, void *a2)
{
    struct s_144388c80_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint8_t local_e8[32];
    uint8_t local_c8[64];

    v1 = (struct s_144388c80_32 *)a1->f0x0_64;
    v2 = sub_144385a70(v1, local_e8, *(uint32_u *)a1->f0x8_64);
    v3 = *(uint128_t *)local_e8;
    v4 = *(uint32_u *)&local_e8[12];
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)&local_e8[16];
    v7 = v_fadd32x4(v3, v3);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v5));
    v13 = v_fmuladd32x4(v_fneg32x4(v5), v11, v_fmul32x4(v8, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v15 = v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    sub_144e46ba0(v1->f0x20_64, local_c8);
    v16 = *(uint128_t *)&local_c8[16];
    v17 = *(uint128_t *)&local_c8[32];
    v18 = *(uint128_t *)local_c8;
    v19 = *(uint128_t *)&local_c8[48];
    v20 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v16, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6);
    v21 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
    v26 = rcpps(v25);
    v27 = v_select32x4(v_fcmp_oeq32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26));
    v28 = v_fmul32x4(v15, v27);
    v29 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v27);
    v30 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v27);
    v31 = (uint32_t)v28;
    v32 = (uint32_t)v29;
    *(uint128_t *)a2 = v_fmuladd32x4(v17, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v18)));
    v33 = (uint32_t)v30;
    v34 = (uint32_t)v20;
    v35 = v_fmuladd32x4(v17, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v18, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v19)));
    v36 = v_shuffle32x4(v35, v19, 0, 1, 2, 7);
    v37 = v_fadd32x4(v25, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_fmuladd32x4(v17, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v18))), v37, 0, 1, 2, 4);
    *(uint128_t *)(a2 + 32) = v_shuffle32x4(v_fmuladd32x4(v17, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v18))), v37, 0, 1, 2, 6);
    v39 = v_fround_rtz32x4(v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38)));
    v40 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
    *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v19), 0, 1, 2, 7);
    return v2;
}
