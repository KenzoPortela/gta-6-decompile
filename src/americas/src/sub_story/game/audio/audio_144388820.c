#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144388820.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void *sub_144388820(void *a1, struct s_144388820_1 *a2)
{
    struct s_144388820_32 *v1;
    struct s_144388820_33 *v2;
    uint32_t v3;
    uint128_t v4, v5, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    uint64_t v6;
    void *v11;
    uint8_t local_b8[32];

    v1 = (struct s_144388820_32 *)a2->f0x8_64;
    v2 = (struct s_144388820_33 *)v1->f0x0_64;
    v3 = v1->f0x8_32;
    if (__builtin_expect(!!(v3 == (uint32_t)sub_144e05fa0(v2->f0x8_64)), 0)) {
        v4 = u128(0x3f80000000000000, 0x0);
        v5 = 0;
    } else {
        v6 = VCALL(v2, 30)(v2, v3);
        VCALL(v2, 33)(v2, (uint32_t)v6, local_b8);
        v4 = *(uint128_t *)local_b8;
        v5 = *(uint128_t *)&local_b8[16];
    }
    v7 = v_fadd32x4(v4, v4);
    v8 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
    v9 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v11 = (void *)a2->f0x0_64;
    v12 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v10, v7, v_fmul32x4(v12, v8));
    v15 = v_fmuladd32x4(v_fneg32x4(v8), v13, v_fmul32x4(v9, v7));
    v16 = v_fmuladd32x4(v_fneg32x4(v13), v10, v_fneg32x4(v_fmuladd32x4(v9, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v17 = *(uint128_t *)v11;
    v18 = v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    v19 = *(uint128_t *)(v11 + 16);
    v20 = *(uint128_t *)(v11 + 32);
    v21 = *(uint128_t *)(v11 + 48);
    v22 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v19, v_shuffle32x4(v20, v19, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5);
    v23 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
    v28 = rcpps(v27);
    v29 = v_select32x4(v_fcmp_oeq32x4(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28));
    v30 = v_fmul32x4(v18, v29);
    v31 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v29);
    v32 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v29);
    v33 = (uint32_t)v30;
    v34 = (uint32_t)v31;
    *(uint128_t *)a1 = v_fmuladd32x4(v20, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v17)));
    v35 = (uint32_t)v32;
    v36 = (uint32_t)v22;
    v37 = v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v21)));
    v38 = v_shuffle32x4(v37, v21, 0, 1, 2, 7);
    v39 = v_fadd32x4(v27, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v_fmuladd32x4(v20, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v17))), v39, 0, 1, 2, 4);
    *(uint128_t *)(a1 + 32) = v_shuffle32x4(v_fmuladd32x4(v20, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v17))), v39, 0, 1, 2, 6);
    v41 = v_fround_rtz32x4(v_fmul32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40)));
    v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
    *(uint128_t *)(a1 + 48) = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v21), 0, 1, 2, 7);
    return a1;
}
