#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167b6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"

void sub_14167b6d0(struct s_14167b6d0_0 *a1, void *a2)
{
    uint32_t v1, v4;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v22, v23, v24, v25, v26, v27,
        v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51;
    uint64_t v3, v21, v29;
    struct s_14167b6d0_33 *v13;
    struct s_14167b6d0_35 *v14;
    uint16_t v19, v20;

    v1 = a1->f0x28_32;
    v2 = *(uint128_u *)((void *)a1 + 16);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    v4 = *(uint128_u *)((void *)a1 + 20);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        v5 = 0;
        v6 = 0x3f800000;
        v7 = 0x3f80000000000000;
        v8 = u128(0x3f800000, 0x0);
        v9 = (uint32_t)v2;
        v10 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), u128(0x3b004020, 0x3a8020083a802008)), v_sitof32x4(v_shuffle32x4(v_ashr32x4(v_shlv32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0xa, 0x15)), 21), v_ashr32x4(v2, 22), 0, 2, 4, 4)));
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = (uint32_t)v10;
        *(uint128_t *)a2 = v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v5))));
        return;
    }
    v13 = *(ptr_u *)v3;
    if (v13 == NULL) {
        v5 = 0;
        v6 = 0x3f800000;
        v7 = 0x3f80000000000000;
        v8 = u128(0x3f800000, 0x0);
        v9 = (uint32_t)v2;
        v10 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), u128(0x3b004020, 0x3a8020083a802008)), v_sitof32x4(v_shuffle32x4(v_ashr32x4(v_shlv32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0xa, 0x15)), 21), v_ashr32x4(v2, 22), 0, 2, 4, 4)));
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = (uint32_t)v10;
        *(uint128_t *)a2 = v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v5))));
        return;
    }
    v14 = *(ptr_u *)(v13->f0x8_64 + 32);
    if (__builtin_expect(!!(v14 == NULL), 1)) {
        v15 = 0x3f800000;
        v16 = 0x3f80000000000000;
        v17 = u128(0x3f800000, 0x0);
        v18 = 0;
    } else if (v14->f0x10_8 != 6) {
        v15 = 0x3f800000;
        v16 = 0x3f80000000000000;
        v17 = u128(0x3f800000, 0x0);
        v18 = 0;
    } else {
        v19 = a1->f0x2c_16;
        if (v19 != 0xfffe) {
            v20 = (uint16_t)sub_1403dc2f0(v13, v19);
            if (v20 == 0xffff) {
                v15 = 0x3f800000;
                v16 = 0x3f80000000000000;
                v17 = u128(0x3f800000, 0x0);
                v18 = 0;
            } else if (v20 >= v14->f0x9a_16) {
                v15 = 0x3f800000;
                v16 = 0x3f80000000000000;
                v17 = u128(0x3f800000, 0x0);
                v18 = 0;
            } else {
                v21 = v14->f0x78_64 + ((uint32_t)v20 << 6);
                v15 = *(uint128_t *)v21;
                v16 = *(uint128_t *)(v21 + 16);
                v17 = *(uint128_t *)(v21 + 32);
                v18 = *(uint128_t *)(v21 + 48);
            }
        } else {
            v15 = 0x3f800000;
            v16 = 0x3f80000000000000;
            v17 = u128(0x3f800000, 0x0);
            v18 = 0;
        }
    }
    v22 = *(uint128_t *)((void *)v13 + 128);
    v23 = *(uint128_t *)((void *)v13 + 80);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v22);
    v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v27 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26);
    v28 = v_fround_rtz32x4(v_fmul32x4(v25, v27));
    v29 = v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
    v30 = ((uint128_t)v29 << 64) | v29;
    v31 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v30, 0, 1, 2, 4);
    v32 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_shuffle32x4(0, *(uint128_u *)((void *)v13 + 96), 4, 5, 6, 3);
    v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
    v38 = rcpps(v37);
    v39 = v_select32x4(v_fcmp_oeq32x4(v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38));
    v40 = v_fmul32x4(v15, v39);
    v41 = v_fmul32x4(v16, v39);
    v42 = v_fmul32x4(v39, v17);
    v43 = (uint32_t)v40;
    v44 = (uint32_t)v41;
    v45 = (uint32_t)v42;
    v46 = (uint32_t)v18;
    v47 = v_shuffle32x4(0, *(uint128_u *)((void *)v13 + 112), 4, 5, 6, 3);
    v48 = v_fmuladd32x4(v47, v_shuffle32x4(v18, v18, 2, 2, 2, 2), v_fmuladd32x4(v36, v_shuffle32x4(v18, v18, 1, 1, 1, 1), v_fmuladd32x4(v23, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v31)));
    v49 = v_shuffle32x4(v48, v30, 0, 1, 2, 4);
    v50 = v_fround_rtz32x4(v_fmul32x4(v49, v27));
    v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
    v5 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v31), 0, 1, 2, 7);
    v6 = v_fmuladd32x4(v47, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v23)));
    v7 = v_shuffle32x4(v_fmuladd32x4(v47, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v23))), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmuladd32x4(v47, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v23))), 0, 0, 1, 2, 7);
    v9 = (uint32_t)v2;
    v10 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), u128(0x3b004020, 0x3a8020083a802008)), v_sitof32x4(v_shuffle32x4(v_ashr32x4(v_shlv32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0xa, 0x15)), 21), v_ashr32x4(v2, 22), 0, 2, 4, 4)));
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = (uint32_t)v10;
    *(uint128_t *)a2 = v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v5))));
    return;
}
