#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e83030.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/network/network_1419518a0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

void sub_145e83030(struct class_1466988f0 *a1, struct s_145e83030_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45;
    uint32_t v46;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    if (*(uint8_t *)(sub_144f62370(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 120) == 0) {
        v1 = *(uint128_t *)((void *)a1 + 400);
        v2 = (uint128_t)as_u32(a1->f0x1a0_f32 * -0.5f);
        v3 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 368), v1);
        local_c8 = v1;
        v4 = v_shuffle32x4(v3, local_c8, 0, 1, 2, 7);
        v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v6 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5);
        v7 = v_fround_rtz32x4(v_fmul32x4(v6, v4));
        v8 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), v_add16x8(v9, v4), 0, 1, 2, 7);
        VCALL(a2, 17)(a2, local_98, v9, v6);
        v11 = *(uint128_t *)&local_98[48];
        local_d8 = v_sub16x8(v10, v11);
        v12 = v_shuffle32x4(v_fsub32x4(v10, v11), local_d8, 0, 1, 2, 7);
        v13 = *(uint128_t *)&local_98[16];
        v14 = *(uint128_t *)&local_98[32];
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v12);
        v17 = *(uint128_t *)local_98;
        v18 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
        v19 = v_fadd32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v13, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = v_shuffle32x4(v17, v14, 0, 4, 1, 5);
        v21 = v_shuffle32x4(v20, v18, 2, 6, 3, 7);
        v22 = (uint32_t)v16;
        v23 = rcpps(v19);
        VCALL(a2, 19)(a2, &local_a8, 1, v21);
        local_b8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v17, v14, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v21, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v20, v18, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v23, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), v_fneg32x4(local_a8));
        sub_1415d4110(a2, local_98, &local_b8);
        v24 = *(uint128_t *)local_98;
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(rsqrtps(v27), v24);
        v29 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 384), 4, 5, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_fcmp_olt32x4(0, v32) & v_fmul32x4(v33, v29);
        VCALL(a2, 17)(a2, local_98, v33);
        v35 = *(uint128_t *)&local_98[16];
        v36 = *(uint128_t *)local_98;
        v37 = *(uint128_t *)&local_98[32];
        v38 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
        v39 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
        v40 = v_shuffle32x4(v38, v39, 2, 6, 3, 7);
        v41 = (uint32_t)v34;
        v42 = v_fmuladd32x4(v40, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v39, 0, 4, 1, 5), v_shuffle32x4(v41, v41, 0, 0, 0, 0)));
        v43 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v36, v37, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v42), v28), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))))) {
            a1->f0x1e9_8 = a1->f0x1e9_8 | 2;
            VCALL(a2, 17)(a2, local_98, v40, v42);
            v45 = (uint32_t)v28;
            *(uint128_t *)((void *)a1 + 432) = v_fmuladd32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), *(uint128_u *)&local_98[16], v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)local_98)));
            return;
        }
    }
    v46 = a1->f0x1ec_32;
    a1->f0x1ec_32 = v46 | 4;
    if (((uint8_t)v46 & 8) == 0) {
        return;
    }
    if (0.3f > a1->f0x208_f32) {
        a1->f0x1ec_32 = v46 | 0x104;
    }
    return;
}
