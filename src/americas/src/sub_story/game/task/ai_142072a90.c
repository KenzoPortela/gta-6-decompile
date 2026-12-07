#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142072a90.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"

void sub_142072a90(struct s_142072a90_0 *a1)
{
    int32_t v1, v19, v22, v24;
    uint128_t v2, v4, v5, v8, v9, v10, v12, v16, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v43, v44, v46, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    void *v3, *v7, *v26, *v27, *v42, *v47;
    int64_t v6, v76;
    float v11, v13, v14, v15, v18, v21, v45, v50;
    bool v17;
    uint16_t v20, v23;
    uint32_t v25, v30;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x6460_32;
    if (v1 > 1) {
        v2 = rcpps(u128(0x4080000040800000, 0x4080000040800000));
        v3 = (void *)a1 + 0x56e0;
        v4 = *(uint128_t *)((void *)a1 + 0x5660);
        v5 = *(uint128_t *)((void *)a1 + 0x5670);
        v6 = 1;
        for (;;) {
            v7 = v3 - 16;
            v8 = *(uint128_t *)v7;
            v9 = *(uint128_t *)v3;
            v10 = v_fmin_x86_32x4(v_fmin_x86_32x4(v4, v5), v_fmin_x86_32x4(v8, v9));
            v11 = as_f32((uint32_t)v10) + -1.0f;
            v12 = v_fmax_x86_32x4(v_fmax_x86_32x4(v4, v5), v_fmax_x86_32x4(v8, v9));
            v13 = as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)) + 2.0f;
            v14 = 1.0f + as_f32((uint32_t)v12);
            v15 = f32_round_ceil(v11);
            v16 = v_fadd32x4(v_shuffle32x4(v10, v10, 1, 2, 6, 7), 0xc0000000bf800000);
            v17 = v15 > v11;
            v18 = f32_round_ceil(v14);
            v19 = f32_to_i32_trunc(v18);
            if (v14 > v18) {
                v20 = v19 + 1;
            } else {
                v20 = v19;
            }
            v21 = 1.0f + as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
            v22 = f32_to_i32_trunc(f32_round_ceil(v21));
            if (v21 > (float)(int32_t)(int16_t)v22) {
                v23 = v22 + 1;
            } else {
                v23 = v22;
            }
            v24 = f32_to_i32_trunc(f32_round_ceil(v13));
            if (v13 > (float)(int32_t)(int16_t)v24) {
                v25 = v24 + 1;
            } else {
                v25 = v24;
            }
            v26 = v3 - 128;
            v27 = v3 - 112;
            v28 = v_ftosi_rtz32x4(v_fround_rup32x4(v16));
            v29 = v_fcmp_olt32x4(v16, v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v28))));
            v30 = movemask64x2(v_shuffle32x4(v29, v29, 0, 0, 5, 5));
            *(uint16_u *)(v3 - 88) = (uint16_t)(v28 >> 32) - (uint32_t)((uint8_t)v30 >> 1) - 2;
            *(uint64_u *)(v3 - 96) = v_add16x8(insert128(insert128(insert128((uint128_t)(f32_to_i32_trunc(v15) - v17), v20, 16, 16), (uint16_t)((uint32_t)v28 - (v30 & 1)), 32, 16), v23, 48, 16), 0x2fffe0002fffe);
            *(uint16_u *)(v3 - 86) = v25 + 2;
            *(uint128_t *)local_138 = v_fsub32x4(v4, v8);
            *(uint32_u *)&local_138[8] = 0;
            v31 = *(uint128_t *)local_138;
            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = rsqrtps(v34);
            *(uint128_t *)local_138 = v_fcmp_olt32x4(0, v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
            sub_144e9ec20(local_138, &local_138[4]);
            *(uint32_u *)local_138 = *(uint32_u *)local_138 ^ 0x80000000;
            *(uint128_t *)local_148 = v_fsub32x4(v9, v5);
            *(uint32_u *)&local_148[8] = 0;
            v36 = *(uint128_t *)local_148;
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            *(uint128_t *)local_148 = v_fcmp_olt32x4(0, v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
            sub_144e9ec20(local_148, &local_148[4]);
            *(uint32_u *)local_148 = *(uint32_u *)local_148 ^ 0x80000000;
            v41 = *(uint128_t *)local_138;
            v42 = v3 - 48;
            *(uint128_t *)v42 = v41;
            v43 = v_shuffle32x4(v_fmul32x4(v4, v41), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
            *(uint32_u *)(v3 - 36) = as_u32(v45) ^ 0x80000000;
            v46 = *(uint128_t *)local_148;
            v47 = v3 - 32;
            *(uint128_t *)v47 = v46;
            v48 = v_shuffle32x4(v_fmul32x4(v5, v46), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
            *(uint32_u *)(v3 - 20) = as_u32(v50) ^ 0x80000000;
            v51 = *(uint128_t *)v47;
            v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4080000040800000, 0x4080000040800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v_fadd32x4(v9, v_fadd32x4(v8, v_fadd32x4(v5, v4))));
            v53 = *(uint128_t *)v42;
            local_108 = *(uint128_t *)v26;
            local_f8 = *(uint128_t *)v27;
            v54 = v_shuffle32x4(v_fmul32x4(v52, v53), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            local_128 = *(uint128_t *)v7;
            local_118 = *(uint128_t *)v3;
            if (v45 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)))) {
                *(uint128_t *)v42 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_140135d00(&local_108, &local_128);
            }
            v56 = v_shuffle32x4(v_fmul32x4(v52, v51), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            if (v50 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)))) {
                *(uint128_t *)v47 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_140135d00(&local_f8, &local_118);
            }
            v58 = local_108;
            *(uint128_t *)local_158 = v_fsub32x4(local_f8, v58);
            *(uint32_u *)&local_158[8] = 0;
            v59 = *(uint128_t *)local_158;
            v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = rsqrtps(v62);
            *(uint128_t *)local_158 = v_fcmp_olt32x4(0, v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59);
            sub_144e9ec20(local_158, &local_158[4]);
            v64 = local_128;
            *(uint32_u *)local_158 = *(uint32_u *)local_158 ^ 0x80000000;
            *(uint128_t *)local_168 = v_fsub32x4(v64, local_118);
            *(uint32_u *)&local_168[8] = 0;
            v65 = *(uint128_t *)local_168;
            v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = rsqrtps(v68);
            *(uint128_t *)local_168 = v_fcmp_olt32x4(0, v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v65);
            sub_144e9ec20(local_168, &local_168[4]);
            v6 = v6 + 1;
            *(uint32_u *)local_168 = *(uint32_u *)local_168 ^ 0x80000000;
            v70 = *(uint128_t *)local_158;
            *(uint128_t *)(v3 - 80) = v70;
            v71 = v_shuffle32x4(v_fmul32x4(v58, v70), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            *(uint32_u *)(v3 - 68) = (uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)) ^ 0x80000000;
            v73 = *(uint128_t *)local_168;
            *(uint128_t *)(v3 - 64) = v73;
            v74 = v_shuffle32x4(v_fmul32x4(v64, v73), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            *(uint32_u *)(v3 - 52) = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v3 = v3 + 112;
            v76 = (int32_t)a1->f0x6460_32;
            if (v6 >= v76) break;
            v4 = v8;
            v5 = v9;
        }
    } else {
        v76 = (uint32_t)v1;
    }
    if ((int32_t)v76 > 0) {
        a1->f0x6460_32 = (uint32_t)v76 - 1;
    }
    return;
}
