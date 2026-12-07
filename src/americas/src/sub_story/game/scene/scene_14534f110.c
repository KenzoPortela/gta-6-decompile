#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534f110.h"
#include "americas/src/sub_story/game/scene/scene_14052f6a0.h"
#include "americas/src/sub_story/game/scene/scene_140633880.h"
#include "americas/src/sub_story/game/audio/audio_1406338e0.h"
#include "americas/src/sub_story/game/scene/scene_140633e90.h"
#include "americas/src/sub_story/game/audio/audio_140634730.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/audio/audio_140fed010.h"
#include "americas/src/sub_story/game/text/text_141fe9870.h"

void sub_14534f110(struct s_14534f110_0 *a1, struct s_14534f110_1 *a2, struct s_1406338e0_0 *a3, struct s_14534f110_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v5, v6, v7, v9, v14, v20, v25, v30, v31, v32, v36, v45, v48, v50, v52, v53,
        v54, v55, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v107, v108;
    float v4, v8, v10, v11, v12, v13, v15, v16, v17, v19, v21, v22, v23, v24, v26, v27, v34, v35, v37,
        v38, v40, v42, v43, v46, v47, v49, v56, v92, v105, v106;
    struct s_14534f110_32 *v18;
    void *v28, *v29, *v33, *v39, *v51, *v57, *v109, *v110, *v113, *v114;
    int32_t v41;
    uint8_t v44, v70;
    uint64_t v111, v112;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x10_32;
    v2 = a1->f0x14_32;
    v3 = a1->f0x18_32;
    v4 = a1->f0x20_f32;
    v5 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)a4 + 368), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)((void *)a4 + 352), v_fmuladd32x4(*(uint128_t *)((void *)a4 + 336), v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)((void *)a4 + 384))));
    local_e8 = v5;
    ((void (*)(FD_ANYARGS))sub_1406338e0)(a3, &local_e8, v4,   &v6);
    if (!f32_lessgreater(as_f32((uint32_t)v6), -100000000.0f) && !f32_unordered(as_f32((uint32_t)v6), -100000000.0f)) {
        return;
    }
    v7 = v_shuffle64x2(v5, v5, 1, 2);
    v8 = as_f32((uint32_t)v7) - v4;
    v9 = insert128(v7, as_u32(v8), 0, 32);
    if (!(as_f32((uint32_t)v6) > v8)) {
        return;
    }
    v10 = a1->f0x20_f32;
    v11 = v10 * v10 * 4.1887903f * v10;
    if (1e-6f > v11) {
        return;
    }
    v12 = as_f32((uint32_t)v6) - v8;
    v13 = v10 + v10;
    v14 = ~insert128(v6, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v13, v12));
    v15 = f32_fma(v10, 3.0f, -as_f32((uint32_t)v14));
    v16 = 4.0f * v15;
    if (1e-6f > as_f32((uint32_t)v_select32x4(insert128(0x40800000, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32), insert128(0x40800000, as_u32(f32_fma(-v15, 4.0f, -0.0f)), 0, 32), insert128(0x40800000, as_u32(v16), 0, 32)))) {
        return;
    }
    v17 = v13 - as_f32((uint32_t)v14);
    v18 = (struct s_14534f110_32 *)a5;
    v19 = v17 * v17 * 3.0f;
    if (__builtin_expect(!!(!(0.11f >= v10)), 0)) {
        v20 = insert128(v14, as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)v14) * 1.0471976f * v15), 0, 32);
    } else {
        v20 = insert128(v14, as_u32(as_f32((uint32_t)v14) * v11 / v13), 0, 32);
    }
    v21 = v19 / v16;
    v22 = as_f32((uint32_t)v20) * a1->f0x24_f32 / v11;
    v23 = v22 * a1->f0x2c_f32 * a2->f0x4_f32;
    if (v18 != NULL) {
        v18->f0x8_f32 = v22 + v18->f0x8_f32;
        v18->f0x14_f32 = v23 + v18->f0x14_f32;
    }
    v24 = v23 * 9800.0f;
    v25 = insert128(v20, as_u32(v24), 0, 32);
    v26 = a2->f0x10_f32;
    if (v26 > 0.0f) {
        v27 = v22 * 8.82f;
        v24 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v27 < v24), 0, 32), insert128(v20, as_u32(f32_fma(v26, v27 - v24, v24)), 0, 32), v25));
    }
    v28 = (void *)a7;
    v29 = (void *)a4 + 272;
    v30 = v_fsub32x4(v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0), v5), *(uint128_u *)v29);
    v31 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0), u128(0x3f800000, 0x0));
    v32 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7)), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v_shuffle32x4(v30, v30, 1, 2, 4, 7)));
    *(uint128_t *)a4 = v_fadd32x4(v31, *(uint128_u *)a4);
    v33 = (void *)a4 + 32;
    *(uint128_t *)v33 = v_fadd32x4(v32, *(uint128_u *)v33);
    if (__builtin_expect(!!(a2->f0x1_8 == 1), 0)) {
        local_f8 = v_fmul32x4(v31, *(uint128_u *)v28);
        sub_140634730(a4, &local_f8);
        local_108 = v_fmul32x4(v32, *(uint128_u *)v28);
        sub_140850d40(a4, &local_108);
    }
    v34 = a1->f0x20_f32;
    v35 = v34 * v34 * 12.566371f;
    if (1e-6f > v35) {
        return;
    }
    if ((a1->f0xa_8 & 1) != 0) {
        v36 = insert128(v14, as_u32(as_f32((uint32_t)v14) * 6.2831855f * v34), 0, 32);
    } else {
        v37 = 1.0f - as_f32((uint32_t)v14) / (v34 + v34);
        v36 = insert128(0x3f800000, as_u32(f32_fma(-v37, v37, 1.0f) * v35), 0, 32);
    }
    v38 = as_f32((uint32_t)v36) / v35;
    v39 = (void *)a6;
    v40 = v38 * 3.3f;
    v41 = as_u32(v40);
    v42 = v38 * 0.0f;
    a4->f0x40_64 = v_fadd32x4((uint128_t)a4->f0x40_64, v_shuffle32x4((uint128_t)as_u32(v35), v36, 0, 4, 2, 3));
    v43 = a2->f0x8_f32;
    v44 = a1->f0xa_8;
    v45 = insert128(v36, as_u32(v40 / f32_max_x86(0.2f, a1->f0x28_f32)), 0, 32);
    v46 = v38 * (v43 + v43);
    v47 = (as_f32((uint32_t)v6) - as_f32((uint32_t)v7)) * 0.2f;
    if (__builtin_expect(!!(!(v8 > as_f32((uint32_t)v6)) && (v44 & 1) == 0), 0)) {
        if (!(v47 > 1.0f)) {
            v48 = v_shuffle32x4(v_shuffle32x4(v5, insert128(v7, as_u32(f32_fma(f32_min_x86(as_f32((uint32_t)v7) + v34, as_f32((uint32_t)v6)) - v8, 0.5f, v8)), 0, 32), 0, 1, 4, 3), v5, 0, 1, 2, 4);
            if (__builtin_expect(!!(a2->f0x0_8 != 1), 0)) {
                *(uint128_t *)local_158 = 0;
                v49 = 0.0f;
            } else {
                local_138 = v5;
                sub_14534fab0(a3, local_158, &local_138, v34);
                v49 = *(float_u *)&local_158[8];
            }
            *(float_u *)&local_158[8] = v49 * as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v47 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - v47), 0, 32)));
            v50 = *(uint128_t *)local_158;
            v51 = (void *)a4 + 304;
            *(uint128_t *)v51 = v_fmuladd32x4(v50, v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0), *(uint128_u *)v51);
            a4->f0x140_f32 = v38 + a4->f0x140_f32;
            local_128 = v48;
            sub_14534fa70(a4, &local_148, &local_128);
            v52 = local_148;
            v53 = v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0);
            v54 = v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0);
            goto L_b20;
        }
    }
    if ((v44 & 1) != 0) {
        v41 = v45;
    }
    v55 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < v8), 0, 32), v9, insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7) + v34, as_f32((uint32_t)v6))), 0, 32));
    v48 = v_shuffle32x4(v_shuffle32x4(v5, insert128(v55, as_u32(f32_fma(as_f32((uint32_t)v55) - v8, 0.5f, v8)), 0, 32), 0, 1, 4, 3), v5, 0, 1, 2, 4);
    if (__builtin_expect(!!(a2->f0x0_8 != 1), 1)) {
        *(uint128_t *)local_158 = 0;
        v56 = 0.0f;
    } else {
        local_138 = v5;
        sub_14534fab0(a3, local_158, &local_138, v34);
        v56 = *(float_u *)&local_158[8];
    }
    *(float_u *)&local_158[8] = v56 * as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v47 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v47), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v47), 0, 32)));
    v50 = *(uint128_t *)local_158;
    v57 = (void *)a4 + 304;
    *(uint128_t *)v57 = v_fmuladd32x4(v50, v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0), *(uint128_u *)v57);
    a4->f0x140_f32 = v38 + a4->f0x140_f32;
    local_118 = v48;
    sub_14534fa70(a4, &local_148, &local_118);
    v58 = v41;
    v52 = local_148;
    v53 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    v54 = v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0);
L_b20:
    v59 = v_fsub32x4(v52, v50);
    v60 = v_shuffle32x4(v53, v45, 0, 1, 4, 3);
    v61 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0), insert128(v36, as_u32(v46 * a2->f0xc_f32), 0, 32), 0, 1, 4, 3);
    if (a2->f0x1_8 == 1) {
        v62 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = rsqrtps(v64);
        v66 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v59);
        v67 = v_shuffle32x4(v_fmul32x4(v66, v59), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fmuladd32x4(v66, v54, v_fmuladd32x4(v59, v60, v_fmul32x4(v_fmul32x4(v61, v59), v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)))));
        v70 = 1;
    } else {
        v71 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = rsqrtps(v73);
        v75 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v59);
        v76 = v_shuffle32x4(v_fmul32x4(v75, v59), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_fmul32x4(v59, *(uint128_u *)v39);
        v79 = v_fmuladd32x4(v75, v54, v_fmuladd32x4(v59, v60, v_fmul32x4(v_fmul32x4(v61, v59), v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)))));
        v69 = v_select32x4(v_fcmp_olt32x4(v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v79, v78);
        v70 = 0;
    }
    v80 = *(uint128_t *)v29;
    v81 = *(uint128_t *)((void *)a4 + 288);
    v82 = a1->f0x28_32;
    v83 = v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v69 ^ u128(0x8000000080000000, 0x8000000080000000));
    v84 = v_fsub32x4(v48, v_fadd32x4(v81, v80));
    v85 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7)), v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_shuffle32x4(v83, v83, 2, 0, 5, 7)));
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v81, 0)) & 7) != 0), 0)) {
        v86 = (uint32_t)v85;
        v85 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 2, 2, 6, 6), *(uint128_u *)((void *)a4 + 208), v_fmuladd32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), *(uint128_u *)((void *)a4 + 192), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)((void *)a4 + 176))));
        v87 = (uint32_t)v85;
        v88 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 2, 2, 6, 6), *(uint128_u *)((void *)a4 + 160), v_fmuladd32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), *(uint128_u *)((void *)a4 + 144), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)((void *)a4 + 128))));
        v89 = a4->f0x70_32;
        v83 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7), v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7), v_shuffle32x4(v88, v88, 1, 2, 4, 7)))), v_shuffle32x4(v89, v89, 0, 0, 0, 0), v83);
    }
    if (v70 != 0) {
        v90 = (uint32_t)v85;
        v91 = v_fsub32x4(v48, v80);
        v92 = as_f32((uint32_t)*(uint128_t *)v28);
        v93 = (uint128_t)as_u32(v92 * a4->f0x74_f32);
        v94 = v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v83);
        v95 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v85, v85, 2, 2, 6, 6), *(uint128_u *)((void *)a4 + 160), v_fmuladd32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), *(uint128_u *)((void *)a4 + 144), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), *(uint128_u *)((void *)a4 + 128)))), v_shuffle32x4((uint128_t)as_u32(v92), (uint128_t)as_u32(v92), 0, 0, 0, 0));
        v96 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7)), v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_shuffle32x4(v91, v91, 2, 0, 5, 7), v94));
        v97 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v102 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v103 = rsqrtps(v101);
        v104 = rsqrtps(v102);
        v105 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v102) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v102));
        v106 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v101) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v101));
        if (v105 > v106) {
            v107 = (uint128_t)as_u32(v106 / v105);
            v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
            v83 = v_fmul32x4(v108, v83);
            v94 = v_fmul32x4(v108, v94);
            v85 = v_fmul32x4(v108, v85);
            v95 = v_fmul32x4(v108, v95);
        }
        v109 = (void *)a4 + 16;
        *(uint128_t *)v109 = v_fadd32x4(v83, *(uint128_u *)v109);
        v110 = (void *)a4 + 48;
        *(uint128_t *)v110 = v_fadd32x4(v85, *(uint128_u *)v110);
        v83 = v94;
        v111 = 80;
        v85 = v95;
        v112 = 96;
    } else {
        v111 = 16;
        v112 = 48;
    }
    v113 = (void *)a4 + v111;
    *(uint128_t *)v113 = v_fadd32x4(v83, *(uint128_u *)v113);
    v114 = (void *)a4 + v112;
    *(uint128_t *)v114 = v_fadd32x4(v85, *(uint128_u *)v114);
    return;
}

void sub_14534fa70(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)(a1 + 96);
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(a1 + 272));
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7), *(uint128_u *)(a1 + 80)));
    return;
}

void sub_14534fab0(struct s_14534fab0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    struct s_140fed010_0 *v1;
    uint128_t v2, v10, v11;
    uint64_t v3, v7;
    float v4, v5;
    uint32_t v6, v8, v9;
    uint8_t local_cc[4];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_140fed010_0 *)a1->f0x1830_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a4 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_58 = v_shuffle32x4(v_shuffle32x4(v2, a4, 0, 4, -1, -1), v2, 0, 1, 4, 4);
        local_68 = *(uint128_t *)a3;
        sub_140fed010(v1, a1->f0x1838_64, &local_68, &local_58, local_cc, local_48, a2);
    } else {
        local_b8 = *(uint128_t *)a3;
        v3 = sub_14534fc50(a1, &local_b8);
        v4 = *(float_u *)v3;
        if (__builtin_expect(!!(v4 != -3.4028235e38f), 1)) {
            v5 = v4;
        } else {
            local_78 = *(uint128_t *)a3;
            sub_1406338e0(a1, &local_78, a4);
            v5 = *(float_u *)v3;
        }
        if (__builtin_expect(!!(v5 != -3.4028235e38f), 1)) {
            v6 = (uint32_t)v3 - (uint32_t)(uint64_t)a1 - 16;
            v7 = (uint64_t)a1 + ((uint64_t)((v6 >> 9) & 0x7ff) << 2) + 6172;
            v8 = *(uint32_u *)v7;
            v9 = (v6 >> 4) & 0x1f;
            *(uint32_u *)v7 = v8 | shl32(1, v9);
            v10 = *(uint128_t *)v3;
            if (!(lshr32(v8, v9) & 1)) {
                local_98 = *(uint128_t *)a3;
                sub_140633880(&local_88, &local_98);
                v11 = v_fadd32x4(v10, local_88);
                local_c8 = *(uint128_t *)a3;
                sub_140633e90(&local_a8, &local_c8);
                v10 = v_shuffle32x4(v_fadd32x4(v11, local_a8), *(uint128_u *)v3, 0, 1, 2, 7);
                *(uint128_t *)v3 = v10;
            }
            *(uint128_t *)a2 = v10;
        } else {
            *(uint128_t *)a2 = 0;
        }
    }
    return;
}

void *sub_14534fc50(void *a1, void *a2)
{
    uint128_t v1, v4, v5, v6;
    int32_t v2, v7, v8;
    uint64_t v3, v11;
    void *v9, *v10;

    v1 = *(uint128_t *)(a1 + 6160);
    v2 = (uint16_t)(v1 >> 64);
    v3 = (uint16_t)(v1 >> 64);
    v4 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v1));
    v5 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1), v_shuffle32x4(v4, v4, 0, 0, 0, 0));
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v5, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5));
    v7 = (int32_t)((uint32_t)((int32_t)(uint32_t)(v6 >> 32) % v2) + v3) % v2 + (int32_t)((uint32_t)((int32_t)v6 % v2) + v3) % v2 * v2;
    v8 = v7 << 1;
    v9 = a1 + ((int64_t)v7 << 4);
    v10 = v9 + 16;
    v11 = (uint64_t)a1 + ((int64_t)v8 << 2) + 4112;
    if (__builtin_expect(!!(*(uint32_u *)v11 != (uint32_t)v6 || *(uint32_u *)(a1 + ((int64_t)(int32_t)((uint32_t)v8 | 1) << 2) + 4112) != (uint32_t)(v6 >> 32)), 0)) {
        *(uint64_u *)v11 = v6;
        *(uint32_u *)v10 = 0xff7fffff;
        *(uint32_u *)(v9 + 28) = 0xff7fffff;
    }
    return v10;
}
