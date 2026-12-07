#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140de9ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/text/text_1411c5330.h"
#include "americas/src/sub_story/game/peds/peds_141650f60.h"

int32_t sub_140de9ed0(struct s_140de9ed0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v6;
    void *v2, *v5;
    uint32_t v3, v4;
    v256_t v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52;
    uint8_t local_108[16];
    uint8_t local_f0[8];
    uint8_t local_e8[16];
    uint8_t local_d8[64];

    *(uint128_t *)local_108 = 0;
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[8] = 0x3f80000000000000;
    v1 = sub_141650f60(a2, a3, local_108, local_e8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (void *)a6;
    sub_1411c5330(local_d8, a1, *(uint32_u *)a3);
    v3 = *(uint32_u *)local_d8;
    *(uint32_u *)v2 = v3;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_d8 = 0x3f800000;
    *(uint32_u *)&local_d8[20] = 0x3f800000;
    *(uint32_u *)&local_d8[40] = 0x3f800000;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        v4 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(a1, 21)(a1), local_f0, v3);
        if (*(uint8_t *)local_f0 == 0) {
            v4 = 0xffffffff;
        } else {
            v4 = *(uint32_u *)&local_f0[4];
        }
    }
    v5 = (void *)a5;
    v6 = VCALL(a1, 21)(a1);
    if ((int32_t)v4 < 0 || v6 == 0) {
        v7 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_d8[16] = *(v256_u *)((void *)a1 + 80);
        *(v256_u *)local_d8 = v7;
        v8 = *(uint128_t *)((void *)a1 + 112);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    } else {
        VCALL(a1, 29)(a1, v4, local_d8);
        v10 = *(uint128_t *)&local_d8[48];
    }
    v11 = *(uint128_t *)local_e8;
    v12 = *(uint32_u *)&local_e8[12];
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = *(uint128_t *)&local_d8[16];
    v15 = v_fadd32x4(v11, v11);
    v16 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v18 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v20 = *(uint128_t *)&local_d8[32];
    v21 = v_fmuladd32x4(v_fneg32x4(v13), v19, v_fmul32x4(v16, v15));
    v22 = v_fmuladd32x4(v17, v15, v_fmul32x4(v18, v13));
    v23 = v_fmuladd32x4(v_fneg32x4(v19), v17, v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v24 = *(uint128_t *)local_d8;
    v25 = (uint32_t)v23;
    v26 = (uint32_t)v21;
    v27 = v_fmuladd32x4(v20, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v24)));
    v28 = (uint32_t)v22;
    v29 = *(uint32_u *)&local_108[8];
    v30 = *(uint32_u *)&local_108[4];
    v31 = v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v24)));
    v32 = *(uint32_u *)local_108;
    v33 = v_fmuladd32x4(v20, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v24)));
    v34 = v_shuffle32x4(v33, v_shuffle32x4(v27, v31, 0, 5, 2, 3), 4, 5, 2, 3);
    v35 = v_shuffle32x4(v_shuffle32x4(v27, v31, 4, 5, 2, 3), v33, 0, 5, 2, 3);
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 6), v_shuffle32x4(v34, v34, 1, 2, 4, 5));
    v37 = v_shuffle32x4(v35, v35, 1, 2, 4, 4);
    v38 = v_fadd32x4(v36, v_shuffle32x4(v34, v34, 0, 1, 6, 4));
    v39 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v34, v36), v38, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = rsqrtps(v39);
    v41 = v_shuffle32x4(v31, v31, 1, 1, 5, 5);
    v42 = v_shuffle32x4(v33, v33, 2, 2, 6, 6);
    v43 = v_shuffle32x4(v_shuffle32x4(v31, v33, 4, 5, 2, 3), v27, 2, 0, 5, 4);
    v44 = (uint32_t)v27;
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = v_fadd32x4(v37, v43);
    v47 = v_fsub32x4(v43, v37);
    v48 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
    v49 = v_shuffle32x4(v46, v47, 4, 1, 2, 3);
    v50 = v_shuffle32x4(v46, v47, 0, 5, 2, 3);
    v51 = (uint32_t)v48;
    v52 = (uint32_t)v_fcmp_olt32x4(0, v38);
    *(uint128_t *)v5 = v_select32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v_shuffle32x4(v47, v39, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v45, v42) & v_fcmp_olt32x4(v41, v42), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v46, v47, 1, 0, 6, 6), v39, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v45, v41), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v50, v50, 1, 2), v39, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 4), v39, 4, 1, 2, 3), v_shuffle32x4(v51, v51, 0, 0, 0, 0)))));
    *(uint128_t *)a4 = v_fmuladd32x4(v20, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v10)));
    return (uint64_t)(uint32_t)v1;
}
