#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9ae10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18490.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0040.h"
#include "americas/src/sub_story/game/animation/animation_14554ee30.h"

int32_t sub_145a9ae10(struct s_144fd0040_0 *a1, struct s_145a9ae10_1 *a2, struct s_145a9ae10_2 *a3, void *a4)
{
    struct s_145a9ae10_32 *v1, *v3;
    uint32_t v2;
    uint128_t v4, v6, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v110, v112, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130;
    void *v5, *v7;
    uint64_t v9;
    float v79, v107, v108, v109, v111, v113;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint8_t local_298[60];
    uint8_t local_258[16];
    uint8_t local_248[64];
    uint8_t local_208[8];
    uint8_t local_200[8];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[64];
    uint8_t local_188[60];
    uint8_t local_148[76];

    v1 = (struct s_145a9ae10_32 *)a2->f0x8_64;
    v2 = a2->f0x58_32;
    if ((uint8_t)sub_141d18490(v1, v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14554ee30(v1, v2) != 0) {
        return 0;
    }
    if ((((uint8_t)(v2 >> 18) | v1->f0x18_8) & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144fd0040(a1, v1->f0x30_32) != 0) {
        v3 = (struct s_145a9ae10_32 *)a2->f0x8_64;
        v4 = VCALL(v3, 3)(v3, 1);
        if ((uint8_t)sub_1410672c0(a2, local_298, 0) == 0) {
            return 0;
        }
        if ((uint8_t)sub_14006ba10(a2, local_248, local_258) != 0) {
            v5 = (void *)a3 + 16;
            v6 = *(uint128_t *)v5;
            v7 = (void *)a3 + 32;
            v8 = *(uint128_t *)v7;
            v9 = *(uint32_u *)(a2->f0x8_64 + 48);
            v10 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
            local_2a0 = as_u32(f32_fma(as_f32((uint32_t)v4), 0.3f, -0.6f));
            v11 = *(uint128_t *)a3;
            v12 = v_shuffle32x4(v11, v8, 0, 4, 1, 5);
            v13 = a3->f0x38_32;
            v14 = v_shuffle32x4(v12, v10, 0, 4, 1, 5);
            v15 = v_shuffle32x4(v12, v10, 2, 6, 3, 7);
            v16 = a3->f0x30_32;
            v17 = v_shuffle32x4(v_shuffle32x4(v11, v8, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v18 = a3->f0x34_32;
            *(uint128_t *)&local_248[32] = v17;
            *(uint128_t *)&local_248[48] = v14;
            *(uint128_t *)&local_248[16] = v15;
            v19 = v_fmuladd32x4(v17, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v14)));
            sub_1410675e0(local_188, a1, v9);
            v20 = *(uint128_t *)a3;
            v21 = *(uint32_u *)local_188;
            v22 = *(uint128_t *)v5;
            v23 = *(uint32_u *)&local_188[4];
            v24 = *(uint128_t *)v7;
            v25 = *(uint32_u *)&local_188[8];
            v26 = *(uint32_u *)&local_188[48];
            v27 = *(uint32_u *)&local_298[20];
            v28 = *(uint32_u *)&local_188[16];
            v29 = *(uint32_u *)&local_188[20];
            v30 = *(uint32_u *)&local_188[32];
            v31 = v_fmuladd32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
            v32 = *(uint32_u *)&local_188[24];
            v33 = *(uint32_u *)&local_188[36];
            v34 = *(uint32_u *)&local_188[52];
            v35 = v_fmuladd32x4(v24, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
            v36 = *(uint32_u *)&local_188[40];
            v37 = *(uint32_u *)&local_188[56];
            v38 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
            v39 = *(uint128_t *)((void *)a1 + 112);
            v40 = v_fmuladd32x4(v24, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
            v41 = v_fmuladd32x4(v24, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)&a3->f0x30_32)));
            v42 = v_shuffle32x4(v31, v40, 0, 4, 1, 5);
            v43 = *(uint128_t *)((void *)a1 + 64);
            v44 = v_shuffle32x4(v42, v38, 0, 4, 1, 5);
            v45 = v_shuffle32x4(v42, v38, 2, 6, 3, 7);
            v46 = v_shuffle32x4(v_shuffle32x4(v31, v40, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v47 = *(uint128_t *)((void *)a1 + 80);
            v48 = *(uint32_u *)&local_298[4];
            v49 = *(uint32_u *)&local_298[48];
            v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v51 = *(uint32_u *)local_298;
            v52 = *(uint32_u *)&local_298[16];
            v53 = *(uint32_u *)&local_298[32];
            v54 = *(uint32_u *)&local_298[36];
            v55 = *(uint32_u *)&local_298[52];
            v56 = *(uint128_t *)((void *)a1 + 96);
            v57 = *(uint32_u *)&local_298[8];
            v58 = *(uint32_u *)&local_298[24];
            *(uint128_t *)local_1c8 = v_fmuladd32x4(v56, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v43)));
            v59 = *(uint32_u *)&local_298[40];
            *(uint128_t *)&local_1c8[16] = v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v43)));
            v60 = *(uint32_u *)&local_298[56];
            *(uint128_t *)&local_1c8[32] = v_fmuladd32x4(v56, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v43)));
            v61 = (uint32_t)v41;
            *(uint128_t *)&local_1c8[48] = v_fmuladd32x4(v56, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v39))));
            local_1f8 = v39;
            v62 = v_fmuladd32x4(v46, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v44, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
            sub_144dc3790(&local_1f8, local_208);
            v63 = *(uint128_t *)local_258;
            v64 = *(uint128_t *)local_248;
            local_29c = 0;
            local_1d8 = v63;
            local_1e8 = v64;
            sub_140252350(local_148, &local_1e8, &local_1d8, local_1c8, local_200, &local_29c, 0);
            v65 = *(uint32_u *)&local_148[16];
            v66 = *(uint32_u *)&local_148[20];
            v67 = *(uint32_u *)&local_148[32];
            v68 = *(uint32_u *)&local_148[48];
            v69 = *(uint32_u *)&local_148[64];
            v70 = v_fneg32x4(v44);
            v71 = v_fneg32x4(v45);
            v72 = *(uint32_u *)&local_148[24];
            v73 = v_fmuladd32x4(v46, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v71, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v62))));
            v74 = *(uint32_u *)&local_148[36];
            v75 = (uint32_t)v73;
            v76 = *(uint32_u *)&local_148[52];
            v77 = *(uint32_u *)&local_148[68];
            v78 = *(uint32_u *)&local_148[40];
            v79 = as_f32(local_2a0);
            v80 = v_fmuladd32x4(v46, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v71, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v62))));
            v81 = *(uint32_u *)&local_148[56];
            v82 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v73, v73, 1, 1, 3, 3)), v79));
            v83 = (uint32_t)v80;
            v84 = v_fmuladd32x4(v40, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v41)));
            v85 = v_fmuladd32x4(v46, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v71, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v62))));
            v86 = *(uint32_u *)&local_148[72];
            v87 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v80, v80, 1, 1, 3, 3)), v79));
            v88 = (uint32_t)v85;
            v89 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v85, v85, 1, 1, 3, 3)), v79));
            v90 = v_fmuladd32x4(v46, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v71, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v62))));
            v91 = v_fmuladd32x4(v40, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v41)));
            v92 = (uint32_t)v90;
            v93 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v90, v90, 1, 1, 3, 3)), v79));
            v94 = v_fmuladd32x4(v40, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v41)));
            v95 = (uint32_t)v91;
            v96 = (uint32_t)v84;
            v97 = *(uint128_t *)&local_248[32];
            v98 = v_fneg32x4(*(uint128_t *)&local_248[48]);
            v99 = v_fmuladd32x4(v40, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v41)));
            v100 = (uint32_t)v94;
            v101 = v_fneg32x4(*(uint128_t *)&local_248[16]);
            v102 = (uint32_t)v99;
            v103 = v_fmuladd32x4(v97, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v101, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmuladd32x4(v98, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v19))));
            v104 = v_fmuladd32x4(v97, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v101, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmuladd32x4(v98, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v19))));
            v105 = v_fmuladd32x4(v97, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v101, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmuladd32x4(v98, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v19))));
            v106 = v_fmuladd32x4(v97, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v101, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmuladd32x4(v98, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v19))));
            v107 = as_f32((uint32_t)v_shuffle64x2(v103, v103, 1, 2));
            v108 = as_f32((uint32_t)v_shuffle64x2(v104, v104, 1, 2));
            v109 = as_f32((uint32_t)v_shuffle64x2(v105, v105, 1, 2));
            v110 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x447a0000447a0000, 0x447a0000447a0000), v103), v104), v105), v106);
            v111 = as_f32((uint32_t)v_shuffle64x2(v106, v106, 1, 2));
            v112 = *(uint128_t *)a3;
            v113 = (f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(1000.0f, v107), v108), v109), v111) + f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(-1000.0f, v107), v108), v109), v111)) * 0.5f;
            v114 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), v103), v104), v105), v106);
            v115 = *(uint128_t *)v5;
            v116 = v_shuffle32x4(v_shuffle32x4(v110, insert128(0x447a0000, as_u32(v113), 0, 32), 0, 1, 4, 3), v110, 0, 1, 2, 4);
            v117 = v_shuffle32x4(v_shuffle32x4(v114, insert128(0x447a0000, as_u32(v113 - *(float_u *)&local_248[8] + *(float_u *)&local_258[8]), 0, 32), 0, 1, 4, 3), v114, 0, 1, 2, 4);
            v118 = v_fmul32x4(v_fadd32x4(v117, v116), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v119 = v_fmul32x4(v_fsub32x4(v117, v116), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v120 = (uint32_t)v118;
            v121 = (uint32_t)v119;
            v122 = *(uint128_t *)v7;
            v123 = v_fmuladd32x4(v122, v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v115, v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmuladd32x4(v112, v_shuffle32x4(v120, v120, 0, 0, 0, 0), *(uint128_u *)&a3->f0x30_32)));
            v124 = v_fmuladd32x4(v122 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_fmuladd32x4(v115 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v112 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v125 = v_fsub32x4(v123, v124);
            v126 = v_fadd32x4(v123, v124);
            *(uint128_t *)*(uint64_u *)a4 = v_shuffle32x4(v125, v125, 0, 1, 6, 4);
            v127 = v_shuffle32x4(v125, v126, 4, 1, 2, 3);
            *(uint128_t *)(*(uint64_u *)a4 + 16) = v_shuffle32x4(v127, v126, 0, 1, 2, 4);
            v128 = v_shuffle32x4(v126, v125, 4, 1, 2, 3);
            *(uint128_t *)(*(uint64_u *)a4 + 32) = v_shuffle32x4(v128, v125, 0, 1, 6, 4);
            v129 = v_shuffle32x4(v125, v126, 4, 5, 2, 3);
            *(uint128_t *)(*(uint64_u *)a4 + 48) = v_shuffle32x4(v129, v129, 0, 1, 6, 4);
            v130 = v_shuffle32x4(v126, v125, 4, 5, 2, 3);
            *(uint128_t *)(*(uint64_u *)a4 + 64) = v_shuffle32x4(v130, v130, 0, 1, 6, 4);
            *(uint128_t *)(*(uint64_u *)a4 + 80) = v_shuffle32x4(v127, v126, 0, 1, 6, 4);
            *(uint128_t *)(*(uint64_u *)a4 + 96) = v_shuffle32x4(v128, v125, 0, 1, 2, 4);
            *(uint128_t *)(*(uint64_u *)a4 + 112) = v_shuffle32x4(v126, v126, 0, 1, 6, 4);
            return 1;
        }
    }
    return 0;
}
