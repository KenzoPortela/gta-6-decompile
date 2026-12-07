#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144b90460.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_14056d9a0.h"

int8_t sub_144b90460(void *a1, uint128_t a2, uint64_t a3)
{
    uint64_t v1, v2, v21, v29, v56;
    struct s_144b90460_33 *v3;
    struct s_144b90460_35 *v4, *v16;
    bool v5;
    uint128_t v6, v7, v12, v13, v14, v15, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    int16_t v8;
    void *v9, *v11;
    struct s_144b90460_34 *v10;

    v1 = (uint32_t)(uint16_t)a3 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a3 >> 16)) {
        return 0;
    }
    v3 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v4 = *(ptr_u *)(v3->f0x8_64 + 32);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    v5 = (uint16_t)(a3 >> 32) == 0xfffe;
    if (v5 || v4->f0x10_8 != 6) {
        v6 = *(uint128_t *)((void *)v4 + 32);
        v7 = *(uint128_t *)((void *)v4 + 48);
    } else {
        v8 = (uint16_t)sub_1403dc2f0(v3, (uint16_t)(uint32_t)(a3 >> 32));
        if (v8 == 0xffff || v8 >= v4->f0x9a_16) {
            return 0;
        }
        v9 = *(ptr_u *)(v4->f0x70_64 + ((uint64_t)v8 << 3));
        if (v9 == NULL) {
            return 0;
        }
        v6 = *(uint128_t *)(v9 + 32);
        v7 = *(uint128_t *)(v9 + 48);
        v10 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v11 = (void *)v10 + v1;
        if (__builtin_expect(!!(*(uint16_u *)(v11 + 8) != (uint16_t)(a3 >> 16)), 0)) {
            v12 = 0;
            v13 = 0x3f800000;
            v14 = 0x3f80000000000000;
            v15 = u128(0x3f800000, 0x0);
            goto L_b20;
        }
        v3 = *(ptr_u *)v11;
        if (v3 == NULL) {
            v12 = 0;
            v13 = 0x3f800000;
            v14 = 0x3f80000000000000;
            v15 = u128(0x3f800000, 0x0);
            goto L_b20;
        }
    }
    v10 = (struct s_144b90460_34 *)v3->f0x8_64;
    v16 = (struct s_144b90460_35 *)v10->f0x20_64;
    if (v16 == NULL) {
        v17 = 0x3f800000;
        v18 = 0x3f80000000000000;
        v19 = u128(0x3f800000, 0x0);
        v20 = 0;
    } else if (v5) {
        v17 = 0x3f800000;
        v18 = 0x3f80000000000000;
        v19 = u128(0x3f800000, 0x0);
        v20 = 0;
    } else if (v16->f0x10_8 != 6) {
        v17 = 0x3f800000;
        v18 = 0x3f80000000000000;
        v19 = u128(0x3f800000, 0x0);
        v20 = 0;
    } else {
        v10 = (struct s_144b90460_34 *)sub_1403dc2f0(v3, (uint16_t)(uint32_t)(a3 >> 32));
        if (__builtin_expect(!!((uint16_t)(uint64_t)v10 == 0xffff), 0)) {
            v17 = 0x3f800000;
            v18 = 0x3f80000000000000;
            v19 = u128(0x3f800000, 0x0);
            v20 = 0;
        } else if ((uint16_t)(uint64_t)v10 >= v16->f0x9a_16) {
            v17 = 0x3f800000;
            v18 = 0x3f80000000000000;
            v19 = u128(0x3f800000, 0x0);
            v20 = 0;
        } else {
            v10 = (struct s_144b90460_34 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v10 << 6);
            v21 = v16->f0x78_64 + (uint64_t)v10;
            v17 = *(uint128_t *)v21;
            v18 = *(uint128_t *)(v21 + 16);
            v19 = *(uint128_t *)(v21 + 32);
            v20 = *(uint128_t *)(v21 + 48);
        }
    }
    v22 = *(uint128_t *)((void *)v3 + 128);
    v23 = *(uint128_t *)((void *)v3 + 80);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v22);
    v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v27 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26);
    v28 = v_fround_rtz32x4(v_fmul32x4(v25, v27));
    v29 = v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
    v30 = ((uint128_t)v29 << 64) | v29;
    v31 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v30, 0, 1, 2, 4);
    v32 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_shuffle32x4(0, *(uint128_u *)((void *)v3 + 96), 4, 5, 6, 3);
    v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
    v38 = rcpps(v37);
    v39 = v_select32x4(v_fcmp_oeq32x4(v37 ^ u128(0x8000000080000000, 0x8000000080000000), v37), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38));
    v40 = v_fmul32x4(v17, v39);
    v41 = v_fmul32x4(v18, v39);
    v42 = v_fmul32x4(v19, v39);
    v43 = (uint32_t)v40;
    v44 = (uint32_t)v41;
    v45 = (uint32_t)v42;
    v46 = (uint32_t)v20;
    v47 = v_shuffle32x4(0, *(uint128_u *)((void *)v3 + 112), 4, 5, 6, 3);
    v48 = v_fmuladd32x4(v47, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v23, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v31)));
    v49 = v_shuffle32x4(v48, v30, 0, 1, 2, 4);
    v50 = v_fround_rtz32x4(v_fmul32x4(v49, v27));
    v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
    v12 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v31), 0, 1, 2, 7);
    v13 = v_fmuladd32x4(v47, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v23, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
    v14 = v_shuffle32x4(v_fmuladd32x4(v47, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v23, v_shuffle32x4(v44, v44, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmuladd32x4(v47, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v23, v_shuffle32x4(v45, v45, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
L_b20:
    v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v53 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v52, v52, 1, 3), v12);
    v54 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v55 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v54, v54), v53));
    v56 = v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
    v57 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), ((uint128_t)v56 << 64) | v56, 0, 1, 2, 4);
    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v59 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v58, v58, 1, 3), v_fneg32x4(v57)), *(uint128_u *)a1);
    v60 = v_shuffle32x4(v_fmul32x4(v59, v13), 0, 0, 1, 2, 7);
    v61 = v_shuffle32x4(v_fmul32x4(v59, v14), 0, 0, 1, 2, 7);
    v62 = v_shuffle32x4(v_fmul32x4(v59, v15), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v60, v61, 0, 2, 4, 6), v_shuffle32x4(v60, v61, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v62, v63, 0, 2, 4, 6), v_shuffle32x4(v62, v63, 1, 3, 5, 7));
    v65 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v63, v64, 0, 2, 4, 6), v_shuffle32x4(v63, v64, 1, 3, 5, 7)), a2, 0, 1, 2, 4);
    v66 = v_fmul32x4(v65, v65);
    v67 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v7, v6), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v7, v6), v65) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)), v_shuffle32x4(v66, v66, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    return 0;
}
