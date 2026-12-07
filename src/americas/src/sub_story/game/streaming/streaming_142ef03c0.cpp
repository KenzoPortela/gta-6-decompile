#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef03c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/audio/audio_142b36fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef03b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1463a3e90::vf2(struct s_14004dc20_0 *a2)
{
    struct class_1463a3e90 *self = this;
    struct s_142ef03c0_32 *v1;
    uint64_t v2, v63;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_142ef03c0_32 *)sub_144e6ea20(a2, self->f0x30_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(uint64_u *)local_c8 = 0x3f800000;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[40] = 0x3f800000;
    *(uint128_t *)&local_c8[48] = 0;
    if ((uint8_t)sub_142b38480(((struct s_14003d350_38 *)(v1)), local_c8) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = self->f0x28_32;
    if (v3 == 1) {
        v4 = *(uint128_t *)local_c8;
        v5 = *(uint128_t *)&local_c8[16];
        v6 = *(uint128_t *)&local_c8[32];
        v7 = *(uint32_u *)&local_c8[40];
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
        v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
        v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = rsqrtps(v12);
        v14 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
        v15 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
        v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
        v17 = v_fadd32x4(v14, v16);
        v18 = v_fsub32x4(v14, v16);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v20 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
        v21 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
        v22 = (uint32_t)v19;
        v23 = *(uint32_u *)local_c8;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = *(uint32_u *)&local_c8[20];
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (uint32_t)v_fcmp_olt32x4(0, v11);
        v28 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v8) & v_fcmp_olt32x4(v24, v8), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v12, 0, 5, 2, 3), v_shuffle32x4(v19, v19, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v12, 4, 1, 2, 3)))));
        if (self->f0x2c_32 != 1) {
            v29 = *(uint128_t *)&self->f0x10_32;
        } else {
            v30 = *(uint128_t *)&v1->f0x40_32;
            v31 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v32 = *(uint128_t *)(((char *)((void *)v1)) + 96);
            v33 = v_shuffle32x4(v32, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
            v35 = v_fadd32x4(v34, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
            v36 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v34), v35, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v37 = (uint32_t)v_fcmp_olt32x4(0, v35);
            v38 = rsqrtps(v36);
            v39 = v_shuffle32x4(v_shuffle32x4(v31, v32, 4, 5, 2, 3), v30, 2, 0, 5, 4);
            v40 = v_shuffle32x4(v_shuffle32x4(v30, v31, 4, 5, 2, 3), v32, 0, 5, 2, 3);
            v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
            v42 = v_fadd32x4(v39, v41);
            v43 = v_fsub32x4(v39, v41);
            v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v45 = v1->f0x68_32;
            v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
            v47 = v_shuffle32x4(v42, v43, 4, 1, 2, 3);
            v48 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
            v49 = (uint32_t)v44;
            v50 = v1->f0x40_32;
            v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
            v52 = v1->f0x54_32;
            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            v29 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v_shuffle32x4(v43, v36, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v53, v46) & v_fcmp_olt32x4(v51, v46), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v42, v43, 1, 0, 6, 6), v36, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v51, v53), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v36, 0, 5, 2, 3), v_shuffle32x4(v44, v44, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v36, 4, 1, 2, 3)))));
        }
        v54 = v_fmul32x4(v29, v28);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v2 = (uint32_t)(v_fcmp_olt32x4((uint128_t)self->f0x24_32, v56) & v_fcmp_olt32x4(v56, (uint128_t)self->f0x20_32));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v3 != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v57 = *(uint128_t *)&local_c8[48];
    if (self->f0x2c_32 != 1) {
        v58 = *(uint128_u *)(((char *)((void *)self)) + 20);
        v59 = self->f0x10_32;
        v60 = v_shuffle32x4(v_shuffle32x4(insert128(v59, (uint64_t)v58, 64, 64), v58, 0, 2, 5, 7), v59, 0, 1, 2, 4);
    } else {
        local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_88, &local_78);
        v60 = local_78;
    }
    v61 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v62 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v61, v61), v60));
    v63 = v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
    v64 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), ((uint128_t)v63 << 64) | v63, 0, 1, 2, 4);
    local_d8 = v_sub16x8(v57, v64);
    v65 = v_shuffle32x4(v_fsub32x4(v57, v64), local_d8, 0, 1, 2, 7);
    v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v67 = v_fmuladd32x4(v_shuffle64x2(v66, v66, 1, 3), 0x4200000042000000, v65);
    v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
    v69 = self->f0x24_32;
    v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v71) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v72 = self->f0x20_32;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v71, v_shuffle32x4(v72, v72, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
