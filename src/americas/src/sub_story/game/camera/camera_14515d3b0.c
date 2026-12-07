#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14515d3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/network/network_1402917c0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

uint64_t sub_14515d3b0(struct s_14515d3b0_0 *a1, struct s_14515d3b0_1 *a2, uint128_t a3, uint8_t a4)
{
    uint32_t v1, v4, v7, v11;
    uint8_t v2, v5, v8, v12;
    void *v3, *v6, *v9;
    uint128_t v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43;
    struct s_14515d3b0_32 *v13;
    uint64_t v42;
    uint8_t local_e8[48];

    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v2 = ~(uint8_t)v1;
    if ((v2 & 7) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = (void *)a2 + 16;
    v4 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v5 = ~(uint8_t)v4;
    if ((v5 & 7) != 0) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    }
    v6 = (void *)a2 + 32;
    v7 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v8 = ~(uint8_t)v7;
    if ((v8 & 7) != 0) {
        return ((uint64_t)v7 & 0xffffffffffffff00) | v8;
    }
    v9 = (void *)a2 + 48;
    v10 = *(uint128_t *)v9;
    v11 = movemask32x4(v_fcmp_olt32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v12 = ~(uint8_t)v11;
    if ((v12 & 7) != 0) {
        return ((uint64_t)v11 & 0xffffffffffffff00) | v12;
    }
    *(uint128_t *)local_e8 = v10;
    v13 = (struct s_14515d3b0_32 *)sub_1451bbeb0(local_e8);
    if ((uint8_t)(uint64_t)v13 == 0) {
        return (uint64_t)v13;
    }
    v13 = (struct s_14515d3b0_32 *)sub_144faf160(a1->f0x9c_32);
    if (v13 == NULL) {
        v13 = (struct s_14515d3b0_32 *)sub_1402917c0(a1);
        if (v13 == NULL) {
            return (uint64_t)v13;
        }
    }
    v13->f0x44_32 = 0x43160000;
    v14 = *(uint128_t *)a2;
    v15 = *(uint128_t *)v3;
    v16 = *(uint128_t *)v6;
    v17 = a2->f0x28_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = *(uint128_t *)v9;
    v20 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    v21 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v16, 0, 5, 2, 3);
    v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 4);
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 6), v_shuffle32x4(v20, v20, 1, 2, 4, 5));
    v24 = v_fadd32x4(v23, v_shuffle32x4(v20, v20, 0, 1, 6, 4));
    v25 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v20, v23), v24, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = rsqrtps(v25);
    v27 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v14, 2, 0, 5, 4);
    v28 = v_fadd32x4(v27, v22);
    v29 = v_fsub32x4(v27, v22);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v25, v_fmul32x4(v26, v26)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v31 = v_shuffle32x4(v28, v29, 4, 1, 2, 3);
    v32 = v_shuffle32x4(v28, v29, 0, 5, 2, 3);
    v33 = (uint32_t)v30;
    v34 = v_fmuladd32x4(v16, v16, v_fmuladd32x4(v15, v15, v_fmul32x4(v14, v14)));
    v35 = a2->f0x0_32;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = a2->f0x14_32;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = (uint32_t)v_fcmp_olt32x4(0, v24);
    *(uint128_t *)local_e8 = v_select32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v_shuffle32x4(v29, v25, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v36, v18) & v_fcmp_olt32x4(v38, v18), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v28, v29, 1, 0, 6, 6), v25, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v36, v38), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v32, v32, 1, 2), v25, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 2, 5, 4), v25, 4, 1, 2, 3)))));
    v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v41 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40), v19));
    v42 = v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
    v43 = rsqrtps(v34);
    *(uint128_t *)&local_e8[16] = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), ((uint128_t)v42 << 64) | v42, 0, 1, 2, 4);
    *(uint128_t *)&local_e8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v34);
    v13 = (struct s_14515d3b0_32 *)sub_1402897c0(v13, a3, local_e8, a4, 1, 0, 0);
    return (uint64_t)v13;
}
