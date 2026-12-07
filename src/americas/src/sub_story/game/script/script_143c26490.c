#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c26490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"

void sub_143c26490(struct s_143c26490_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v2, v41;
    struct s_143c26490_32 *v3;
    struct s_1402897c0_0 *v4;
    uint32_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43;
    uint8_t local_e8[48];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_e8 = v1;
    *(uint64_u *)&local_e8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c26490_32 *)sub_1407ba630(local_e8);
    if (v3 != NULL) {
        v4 = (struct s_1402897c0_0 *)sub_144faf160(v3->f0x9c_32);
        if (v4 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 37, 1, 1, 1, 0, 5);
            v4 = (struct s_1402897c0_0 *)sub_144faf160(v3->f0x9c_32);
            if (v4 == NULL) {
                return;
            }
        }
        v5 = a7;
        v6 = a6;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), (uint128_t)a5, 0, 1, 4, 3), v7, 0, 1, 2, 7);
        v9 = v_fadd32x4(v8, v8);
        v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v14 = v_fmuladd32x4(v_fneg32x4(v7), v13, v_fmul32x4(v10, v9));
        v15 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v7));
        v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v17 = *(uint128_t *)a2;
        v18 = v_shuffle32x4(v16, v15, 0, 5, 2, 3);
        v19 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 6), v_shuffle32x4(v16, v16, 1, 2, 4, 5));
        v20 = v_shuffle32x4(v15, v_shuffle32x4(v14, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        v21 = v_shuffle32x4(v16, v_shuffle32x4(v15, v14, 0, 5, 2, 3), 4, 5, 2, 3);
        v22 = v_shuffle32x4(v14, v18, 4, 5, 2, 3);
        v23 = v_shuffle32x4(v15, v18, 2, 0, 5, 4);
        v24 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
        v25 = v_fadd32x4(v23, v24);
        v26 = v_fsub32x4(v23, v24);
        v27 = v_fadd32x4(v19, v_shuffle32x4(v16, v16, 0, 1, 6, 4));
        v28 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v16, v19), v27, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v25, v26, 4, 1, 2, 3);
        v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v28, v_fmul32x4(v29, v29)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v32 = v_shuffle32x4(v25, v26, 0, 5, 2, 3);
        v33 = (uint32_t)v31;
        v34 = (uint32_t)v16;
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
        v37 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
        v38 = (uint32_t)v_fcmp_olt32x4(0, v27);
        *(uint128_t *)local_e8 = v_select32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v_shuffle32x4(v26, v28, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v36, v37) & v_fcmp_olt32x4(v35, v37), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v25, v26, 1, 0, 6, 6), v28, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v35, v36), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v32, v32, 1, 2), v28, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v30, v30, 0, 2, 5, 4), v28, 4, 1, 2, 3)))));
        v39 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v40 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39), v17));
        v41 = v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
        *(uint128_t *)&local_e8[16] = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), ((uint128_t)v41 << 64) | v41, 0, 1, 2, 4);
        v42 = v_fmuladd32x4(v21, v21, v_fmuladd32x4(v22, v22, v_fmul32x4(v20, v20)));
        v43 = rsqrtps(v42);
        *(uint128_t *)&local_e8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42);
        sub_1402897c0(v4, v5, local_e8, 0, 1, 0, 0);
    }
    return;
}
