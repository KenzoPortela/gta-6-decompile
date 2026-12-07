#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c858b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_14056d9a0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_142c858b0(void *a1, struct s_1404b52b0_0 *a2, struct s_142c858b0_2 *a3)
{
    uint64_t local_28;

    sub_1411774c0(&local_28, a3->f0x38_64);
    sub_142c85900(a1, a2, a3->f0x9c_32, local_28); return;
}

void sub_142c85900(void *a1, struct s_1404b52b0_0 *a2, uint32_t a3, uint64_t a4)
{
    struct s_142c85900_32 *v1;
    uint64_t v2, v3, v4, v9, v21, v29;
    struct s_142c85900_35 *v5;
    struct s_142c85900_37 *v6, *v14;
    uint8_t v7, v15;
    uint16_t v8, v20;
    uint128_t v10, v11, v12, v13, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58;
    uint128_t local_e8;

    local_e8 = *(uint128_t *)a1;
    v1 = (struct s_142c85900_32 *)sub_1450bd950(a3);
    if (v1 == NULL) {
        sub_1404b52b0(a2, *(uint32_u *)&g_149a62944, &local_e8, 2);
        return;
    }
    v2 = (uint32_t)(uint16_t)a4 << 4;
    v3 = v1->f0x2148_64 + 0x35a20;
    *(uint64_u *)v3 = 0xffffffff00000000;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(a4 >> 16)) {
        sub_1404b52b0(a2, *(uint32_u *)&g_149a62944, &local_e8, 2);
        return;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        sub_1404b52b0(a2, *(uint32_u *)&g_149a62944, &local_e8, 2);
        return;
    }
    v6 = *(ptr_u *)(v5->f0x8_64 + 32);
    if (v6 == NULL) {
        sub_1404b52b0(a2, *(uint32_u *)&g_149a62944, &local_e8, 2);
        return;
    }
    v7 = (uint16_t)(a4 >> 32) == 0xfffe;
    if (__builtin_expect(!!((v7 | (v6->f0x10_8 != 6)) == 0), 1)) {
        v8 = (uint16_t)sub_1403dc2f0(v5, (uint16_t)(uint32_t)(a4 >> 32));
        if (v8 == 0xffff || v8 >= v6->f0x9a_16 || *(uint64_u *)(v6->f0x70_64 + ((uint64_t)v8 << 3)) == 0) {
            sub_1404b52b0(a2, *(uint32_u *)&g_149a62944, &local_e8, 2);
            return;
        }
        v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v9 + 8) == (uint16_t)(a4 >> 16)) {
            v5 = *(ptr_u *)v9;
            if (v5 != NULL) goto L_b5;
        }
        if ((uint32_t)a4 != 0) {
            sub_1404b52b0(a2, *(uint32_u *)&g_149a62944, &local_e8, 2);
            return;
        }
        v10 = 0;
        v11 = 0x3f800000;
        v12 = 0x3f80000000000000;
        v13 = u128(0x3f800000, 0x0);
        goto L_b22;
    }
L_b5:
    v14 = *(ptr_u *)(v5->f0x8_64 + 32);
    if (v14 == NULL) {
        v15 = (uint32_t)a4 == 0;
        v16 = 0x3f800000;
        v17 = u128(0x3f800000, 0x0);
        v18 = 0x3f80000000000000;
        v19 = 0;
    } else {
        v15 = 1;
        if (((v14->f0x10_8 != 6) | v7) != 0) {
            v16 = 0x3f800000;
            v17 = u128(0x3f800000, 0x0);
            v18 = 0x3f80000000000000;
            v19 = 0;
        } else {
            v20 = (uint16_t)sub_1403dc2f0(v5, (uint16_t)(uint32_t)(a4 >> 32));
            if (v20 == 0xffff || v20 >= v14->f0x9a_16) {
                v15 = 0;
                v16 = 0x3f800000;
                v17 = u128(0x3f800000, 0x0);
                v18 = 0x3f80000000000000;
                v19 = 0;
            } else {
                v21 = v14->f0x78_64 + ((uint32_t)v20 << 6);
                v16 = *(uint128_t *)v21;
                v17 = *(uint128_t *)(v21 + 32);
                v18 = *(uint128_t *)(v21 + 16);
                v19 = *(uint128_t *)(v21 + 48);
            }
        }
    }
    if (v15 == 0) {
        sub_1404b52b0(a2, *(uint32_u *)&g_149a62944, &local_e8, 2);
        return;
    }
    v22 = *(uint128_t *)((void *)v5 + 128);
    v23 = *(uint128_t *)((void *)v5 + 80);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v22);
    v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v27 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26);
    v28 = v_fround_rtz32x4(v_fmul32x4(v25, v27));
    v29 = v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
    v30 = ((uint128_t)v29 << 64) | v29;
    v31 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v30, 0, 1, 2, 4);
    v32 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_shuffle32x4(0, *(uint128_u *)((void *)v5 + 96), 4, 5, 6, 3);
    v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
    v38 = rcpps(v37);
    v39 = v_select32x4(v_fcmp_oeq32x4(v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38));
    v40 = v_fmul32x4(v39, v16);
    v41 = v_fmul32x4(v39, v17);
    v42 = v_fmul32x4(v39, v18);
    v43 = (uint32_t)v40;
    v44 = (uint32_t)v42;
    v45 = (uint32_t)v41;
    v46 = (uint32_t)v19;
    v47 = v_shuffle32x4(0, *(uint128_u *)((void *)v5 + 112), 4, 5, 6, 3);
    v48 = v_fmuladd32x4(v47, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmuladd32x4(v23, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v31)));
    v49 = v_shuffle32x4(v48, v30, 0, 1, 2, 4);
    v50 = v_fround_rtz32x4(v_fmul32x4(v49, v27));
    v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
    v10 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v31), 0, 1, 2, 7);
    v11 = v_fmuladd32x4(v47, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v23)));
    v12 = v_shuffle32x4(v_fmuladd32x4(v47, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v23))), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmuladd32x4(v47, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v23))), 0, 0, 1, 2, 7);
L_b22:
    v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v53 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v52, v52, 1, 3)), 0x4200000042000000, v_fneg32x4(v10)), *(uint128_u *)a1);
    v54 = v_shuffle32x4(v_fmul32x4(v53, v11), 0, 0, 1, 2, 7);
    v55 = v_shuffle32x4(v_fmul32x4(v53, v12), 0, 0, 1, 2, 7);
    v56 = v_shuffle32x4(v_fmul32x4(v53, v13), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v55, 0, 2, 4, 6), v_shuffle32x4(v56, v55, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v54, v55, 0, 2, 4, 6), v_shuffle32x4(v54, v55, 1, 3, 5, 7));
    local_e8 = v_fadd32x4(v_shuffle32x4(v58, v57, 0, 2, 4, 6), v_shuffle32x4(v58, v57, 1, 3, 5, 7));
    *(uint64_u *)v3 = a4;
    sub_1404b52b0(a2, *(uint32_u *)&g_149a62944, &local_e8, 2);
    return;
}
