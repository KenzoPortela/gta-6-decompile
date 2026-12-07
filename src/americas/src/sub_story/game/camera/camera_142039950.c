#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142039950.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_142039950(struct s_142039950_0 *a1, void *a2, struct s_142039950_2 *a3, struct s_142039950_3 *a4)
{
    float v1, v3, v7, v9, v11, v13, v14, v15, v16, v18, v20, v21, v22, v23, v41, v42, v44, v45, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v59;
    uint128_t v2, v4, v6, v10, v12, v17, v19, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v43, v46, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73;
    uint64_t v5;
    uint8_t v8;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[8];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a4->f0x54_f32;
    v2 = *(uint128_t *)a2;
    if (!(*(float_u *)&g_14a95110c > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))) {
        v3 = a4->f0x58_f32;
        v4 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
        if (!(*(float_u *)&g_14a951108 > f32_max_x86(as_f32((uint32_t)v4), v3))) {
            v5 = *(uint64_u *)atan2f;
            v6 = ((fn_t)v5)((uint128_t)a4->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a4->f0x4_32, v4);
            v7 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v5))((uint128_t)a4->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000), a4->f0x14_32)) - as_f32((uint32_t)v6);
            v8 = a4->f0x6c_8;
            v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v10 = fmodf(v9 + v7, 6.2831855f);
            v11 = as_f32((uint32_t)v10) - v9;
            v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
            if (v8 == 1) {
                v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12)), insert128(v12, as_u32(as_f32((uint32_t)v12) + -6.2831855f), 0, 32), v12));
            } else {
                v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12)), v12, insert128(v12, as_u32(as_f32((uint32_t)v12) + 6.2831855f), 0, 32)));
            }
            local_e8 = v2;
            sub_140e7f930(local_d8, &local_e8);
            v14 = as_f32((uint32_t)as_u128(atan2f(*(float_u *)local_d8 - a3->f0x0_f32, a3->f0x4_f32 - *(float_u *)&local_d8[4])));
            v15 = v14 - as_f32((uint32_t)v6);
            v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v17 = fmodf(v16 + v15, 6.2831855f);
            v18 = as_f32((uint32_t)v17) - v16;
            v19 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
            if (v8 != 0) {
                v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19)), insert128(v19, as_u32(as_f32((uint32_t)v19) + -6.2831855f), 0, 32), v19));
            } else {
                v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19)), v19, insert128(v19, as_u32(as_f32((uint32_t)v19) + 6.2831855f), 0, 32)));
            }
            v21 = v13 * 0.5f;
            v22 = as_f32(as_u32(v20) & 0x7fffffff);
            v23 = as_f32(as_u32(v13) & 0x7fffffff);
            if (v22 > v23) {
                v24 = (uint128_t)as_u32(v21 * 0.63661975f);
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v26 = (v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v27 = v_ftosi_rtz32x4(v_fadd32x4(v25, v26));
                v28 = v_sitof32x4(v27);
                v29 = v27 & u128(0x100000001, 0x100000001);
                v30 = v_fmuladd32x4(v28, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0)));
                v31 = v_fmul32x4(v30, v30);
                v32 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v33 = *(uint128_t *)a4;
                v34 = v_fmuladd32x4(v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v31, v30), v30);
                v35 = v_select32x4(v_sub32x4(0, v29), v34, v32);
                v36 = v_select32x4(v_eq32x4(v29, 0), v34, v32);
                v37 = v_fmul32x4(v33, v_select32x4(v_eq32x4(v_sub32x4(v27, v_eq32x4(v26, v26)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v38 = v_fmul32x4(v33, v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v39 = (uint32_t)v37;
                v40 = v_fsub32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v38);
                v41 = v14 - as_f32((uint32_t)as_u128(atan2f(v_shuffle32x4(v40, v40, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), as_f32((uint32_t)v38) + as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3)))));
                v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v43 = fmodf(v42 + v41, 6.2831855f);
                v44 = as_f32((uint32_t)v43) - v42;
                v45 = as_f32((uint32_t)v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32)));
                if (!(0.0f > v45)) {
                    if ((!(v45 >= 0.0f) | v8) == 0) {
                        v46 = *(uint128_t *)((void *)a4 + 48);
                        *(uint128_t *)a1 = v46;
                        return;
                    }
                } else if (v8 != 0) {
                    v46 = *(uint128_t *)((void *)a4 + 48);
                    *(uint128_t *)a1 = v46;
                    return;
                }
                v46 = *(uint128_t *)((void *)a4 + 32);
                *(uint128_t *)a1 = v46;
                return;
            }
            v47 = a4->f0xa8_f32;
            v48 = a4->f0xac_f32 - v47;
            if (v48 != 0.0f) {
                v49 = v23 - v47;
                if (v49 != 0.0f) {
                    v50 = v49 / v48;
                    v51 = as_f32((uint32_t)~(int32_t)-(int32_t)(v50 < 0.0f) & as_u32(f32_min_x86(1.0f, v50)));
                } else {
                    v51 = 0.0f;
                }
            } else {
                v51 = 0.0f;
            }
            if (1e-6f > f32_max_x86(as_f32(as_u32(v51) ^ 0x80000000), v51)) {
                v46 = *(uint128_t *)((void *)a4 + 48);
                *(uint128_t *)a1 = v46;
                return;
            }
            v52 = as_f32(as_u32(v21) & 0x7fffffff);
            if (!(v52 > v22)) {
                v53 = v23 - v52;
                if (v53 != 0.0f) {
                    v54 = v22 - v52;
                    if (v54 != 0.0f) {
                        v55 = v54 / v53;
                        v56 = as_f32((uint32_t)~(int32_t)-(int32_t)(v55 < 0.0f) & as_u32(f32_min_x86(1.0f, v55)));
                    } else {
                        v56 = 0.0f;
                    }
                } else {
                    v56 = 0.0f;
                }
                v57 = (uint128_t)as_u32(1.0f - v56);
                v58 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0), *(uint128_u *)&a4->f0x10_32, v_fneg32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)((void *)a4 + 32))));
            } else {
                v59 = as_f32(-(int32_t)(v21 != 0.0f) & ((uint32_t)-(int32_t)(v20 != 0.0f) & as_u32(f32_min_x86(1.0f, v22 / v52))));
                v60 = (uint128_t)as_u32(1.0f - v59);
                v58 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)((void *)a4 + 32), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0), *(uint128_u *)a4));
            }
            v61 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = rsqrtps(v63);
            v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v58);
            *(uint128_t *)a1 = v65;
            return;
        }
        local_f8 = v2;
        sub_144dc3790(&local_f8, &local_c8);
        v66 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a3, local_c8), 0, 0, 1, 6, 3);
        v67 = *(uint128_t *)a4;
        v68 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7)), v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v_shuffle32x4(v67, v67, 1, 2, 4, 7)));
        v46 = *(uint128_t *)((void *)a4 + ((uint32_t)(0.0f > as_f32((uint32_t)v_shuffle64x2(v68, v68, 1, 2))) << 4) + 32);
        *(uint128_t *)a1 = v46;
        return;
    }
    local_108 = v2;
    sub_144dc3790(&local_108, &local_b8);
    *(uint128_t *)a1 = v_fsub32x4(*(uint128_t *)a3, local_b8);
    a1->f0x8_32 = 0;
    v69 = *(uint128_t *)a1;
    v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = rsqrtps(v72);
    v65 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v72), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v69), 0x3f800000);
    *(uint128_t *)a1 = v65;
    return;
}
