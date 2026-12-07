#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145107100.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/control/control_14075f820.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_145106410.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"
#include "americas/src/sub_story/game/scene/scene_145108370.h"
#include "americas/src/sub_story/game/scene/scene_1451083a0.h"
#include "americas/src/sub_story/game/scene/scene_1451084d0.h"

void sub_145107100(struct s_145107100_0 *a1, struct s_145107100_1 *a2, void *a3, float a4)
{
    int32_t v1, v55, v115;
    void *v2, *v17, *v37, *v38, *v75, *v77, *v97, *v98, *v135, *v137;
    uint64_t v3, v5, v6, v7, v10, v11, v15, v59, v69, v119, v129;
    uint128_t v4, v9, v12, v13, v14, v16, v20, v21, v25, v26, v27, v30, v31, v32, v33, v34, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v70, v73, v80, v84, v85, v86, v89, v90, v91, v92, v93, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v130, v133;
    float v8, v18, v19, v22, v23, v24, v28, v29, v35, v36, v56, v57, v58, v71, v72, v74, v76, v78, v79,
        v81, v82, v83, v87, v88, v94, v95, v96, v116, v117, v118, v131, v132, v134, v136, v138, v139;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint64_t local_190;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        sub_145107ca0(a2); return;
    }
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        sub_145107ca0(a2); return;
    }
    v3 = a2->f0x4_64;
    v4 = a2->f0x0_32;
    local_1ac = as_u32(a4);
    v5 = ((uint64_t)(uint32_t)v1 << 4) - 16;
    v6 = 0;
    v7 = 0;
    v8 = a4;
    v9 = v_shuffle32x4(v_shuffle32x4(insert128(v4, v3, 64, 64), (uint128_t)v3, 0, 2, 5, 7), v4, 0, 1, 2, 4);
    for (;;) {
        if (v2 != NULL) {
            v10 = a2->f0x30_64 + v6;
            if (*(uint8_t *)(v10 + 92) == 1) {
                v11 = *(uint64_u *)(v10 + 4);
                v12 = *(uint32_u *)v10;
                v13 = *(uint32_u *)(v10 + 12);
                local_190 = v10;
                v14 = v_shuffle32x4(v_shuffle32x4(insert128(v12, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7), v12, 0, 1, 2, 4);
                v15 = *(uint64_u *)(v10 + 16);
                local_148 = v14;
                v16 = v_shuffle32x4(v_shuffle32x4(insert128(v13, v15, 64, 64), (uint128_t)v15, 0, 2, 5, 7), v13, 0, 1, 2, 4);
                local_138 = v16;
                v17 = v2 + v7;
                v18 = as_f32((uint32_t)sub_145107fb0(*(uint64_u *)(v17 + 8), &local_148, &local_138, a3, v8));
                v19 = 100.0f * v18;
                v20 = insert128(0x42c80000, as_u32(v19), 0, 32);
                if (__builtin_expect(!!(v18 > 1.0f || 0.0f > v18), 0)) {
                    local_1a8 = v9;
                    *(uint8_t *)(v10 + 95) = f32_to_i32_trunc(as_f32(-(int32_t)!(v18 < 0.0f) & (uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v18), 0, 32), v20, u128(0x42c8000042c80000, 0x42c8000042c80000))));
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, v14)) & 7) == 0), 0)) {
                        v21 = v_fsub32x4(*(uint128_t *)a3, v14);
                        v22 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
                        v23 = as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2));
                        v24 = f32_fma(v23, v23, f32_fma(v22, v22, as_f32((uint32_t)v21) * as_f32((uint32_t)v21)));
                        if (!(v24 > 1e-5f)) {
                            v25 = 0;
                            v26 = 0;
                            v27 = 0;
                        } else {
                            v28 = as_f32(rsqrtss(as_u32(v24)));
                            v29 = v28 * -0.5f * f32_fma(v28, v24 * v28, -3.0f);
                            v25 = insert128(v21, as_u32(v29 * as_f32((uint32_t)v21)), 0, 32);
                            v26 = insert128(v21, as_u32(v29 * v22), 0, 32);
                            v27 = insert128(v21, as_u32(v29 * v23), 0, 32);
                        }
                        *(uint32_u *)(v10 + 24) = v25;
                        *(uint32_u *)(v10 + 28) = v26;
                        v30 = 0x3f800000;
                    } else {
                        v31 = v_fsub32x4(v16, v14);
                        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v35 = as_f32(rsqrtss((uint32_t)v34));
                        v30 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v34)), 0, 32) & insert128(v34, as_u32(f32_fma(f32_fma(-0.5f, v35 * v35 * as_f32((uint32_t)v34), 0.5f), v35, v35) * as_f32((uint32_t)v34)), 0, 32);
                        v36 = 1.0f / as_f32((uint32_t)v30);
                        v25 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), v31);
                        *(uint64_u *)(v10 + 24) = v25;
                        v27 = insert128(0x3f800000, as_u32(v36 * as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2))), 0, 32);
                        v26 = v_shuffle32x4(v25, v25, 1, 1, 3, 3);
                    }
                    *(uint32_u *)(v10 + 32) = v27;
                    v37 = (void *)(v10 + 72);
                    *(uint32_u *)v37 = v30;
                    v38 = (void *)(v10 + 76);
                    *(uint32_u *)v38 = v30;
                    if (a2->f0x38_64 != 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, local_1a8)) & 7) == 0) {
                            v39 = v_fsub32x4(*(uint128_t *)a3, local_1a8);
                            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                            v43 = rsqrtps(v42);
                            v44 = 0x3f800000;
                            v45 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v42), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39), 0x3f800000);
                        } else {
                            v46 = v_fsub32x4(v14, local_1a8);
                            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                            v50 = rsqrtps(v49);
                            v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49);
                            v51 = (uint32_t)v44;
                            v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                            v53 = rcpps(v52);
                            v45 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53), v46);
                        }
                        v54 = sub_144d9ff70(&g_149e57530, v44);
                        v55 = *(uint8_t *)(*(uint64_u *)(v10 + 56) + 93);
                        local_108 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v25, v26, 0, 4, 2, 3), v27, 0, 1, 4, 3), v25, 0, 1, 2, 4);
                        v56 = (float)v55;
                        local_f8 = v45;
                        v57 = f32_fma(v56, 0.01f, as_f32((uint32_t)v54) * as_f32((uint32_t)sub_145107c30(&local_f8, &local_108)));
                        *(uint8_t *)(v10 + 93) = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v57 < 0.0f) & as_u32(f32_min_x86(1.0f, v57) * 100.0f)));
                        v58 = as_f32((uint32_t)v54) * as_f32((uint32_t)sub_144d9ff70(&g_149e57568, v44));
                        *(uint8_t *)(v10 + 94) = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v54, (uint32_t)-(int32_t)(v58 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v58) * 100.0f), 0, 32))));
                    }
                    v59 = *(uint64_u *)v17;
                    if (v59 != 0) {
                        v8 = as_f32(local_1ac);
                        sub_145107100(v59, local_190, a3, insert128(v30, as_u32(as_f32((uint32_t)v30) + v8), 0, 32));
                        v9 = local_1a8;
                    } else {
                        v60 = v_fsub32x4(*(uint128_t *)a3, v16);
                        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                        v64 = rsqrtps(v63);
                        v65 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63);
                        *(float_u *)v37 = as_f32((uint32_t)v30) + as_f32((uint32_t)v65);
                        if (f32_lessgreater(as_f32((uint32_t)v65), 0.0f) || f32_unordered(as_f32((uint32_t)v65), 0.0f)) {
                            v66 = (uint32_t)v65;
                            v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                            v68 = rcpps(v67);
                            v69 = *(uint64_u *)(v10 + 28);
                            local_118 = v_shuffle32x4(v_shuffle32x4(insert128(v25, v69, 64, 64), (uint128_t)v69, 0, 2, 5, 7), v25, 0, 1, 2, 4);
                            local_128 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68), v60);
                            v70 = sub_145107c30(&local_118, &local_128);
                            v71 = as_f32((uint32_t)sub_144d9ff70(&g_149e57568, v65));
                            v72 = as_f32((uint32_t)v70);
                        } else {
                            v72 = 0.0f;
                            v71 = 0.0f;
                        }
                        v73 = sub_144d9ff70(&g_149e57530, insert128(v30, as_u32(f32_min_x86(as_f32((uint32_t)v30), as_f32((uint32_t)v65))), 0, 32));
                        *(uint32_u *)v38 = v65;
                        v74 = v72 * as_f32((uint32_t)v73);
                        v9 = local_1a8;
                        v8 = as_f32(local_1ac);
                        v75 = (void *)(v10 + 93);
                        v76 = f32_min_x86(f32_fma(0.01f, (float)(int32_t)(uint32_t)*(uint8_t *)v75, v74), 1.0f);
                        *(uint8_t *)v75 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v76 < 0.0f) & as_u32(100.0f * v76)));
                        v77 = (void *)(v10 + 94);
                        v78 = (float)(int32_t)(uint32_t)*(uint8_t *)v77 * 0.01f;
                        v79 = f32_fma(v71 * v74, 1.0f - v78, v78);
                        *(uint8_t *)v77 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v79 < 0.0f) & as_u32(100.0f * f32_min_x86(1.0f, v79))));
                    }
                } else {
                    *(uint8_t *)(v10 + 95) = f32_to_i32_trunc(v19);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, v14)) & 7) == 0) {
                        v80 = v_fsub32x4(*(uint128_t *)a3, v14);
                        v81 = as_f32((uint32_t)v_shuffle32x4(v80, v80, 1, 1, 3, 3));
                        v82 = as_f32((uint32_t)v_shuffle64x2(v80, v80, 1, 2));
                        v83 = f32_fma(v82, v82, f32_fma(v81, v81, as_f32((uint32_t)v80) * as_f32((uint32_t)v80)));
                        if (!(v83 > 1e-5f)) {
                            v84 = 0;
                            v85 = 0;
                            v86 = 0;
                        } else {
                            v87 = as_f32(rsqrtss(as_u32(v83)));
                            v88 = v87 * -0.5f * f32_fma(v87, v83 * v87, -3.0f);
                            v84 = insert128(v80, as_u32(v88 * as_f32((uint32_t)v80)), 0, 32);
                            v85 = insert128(v80, as_u32(v88 * v81), 0, 32);
                            v86 = insert128(v80, as_u32(v88 * v82), 0, 32);
                        }
                        *(uint32_u *)(v10 + 24) = v84;
                        *(uint32_u *)(v10 + 28) = v85;
                        *(uint32_u *)(v10 + 32) = v86;
                        v89 = 0x3f800000;
                    } else {
                        v90 = v_fsub32x4(v16, v14);
                        v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v94 = as_f32(rsqrtss((uint32_t)v93));
                        v89 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v93)), 0, 32) & insert128(v93, as_u32(f32_fma(f32_fma(v94 * v94 * as_f32((uint32_t)v93), -0.5f, 0.5f), v94, v94) * as_f32((uint32_t)v93)), 0, 32);
                        v95 = 1.0f / as_f32((uint32_t)v89);
                        v96 = v95 * as_f32((uint32_t)v_shuffle64x2(v90, v90, 1, 2));
                        v84 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v95), (uint128_t)as_u32(v95), 0, 0, 0, 0), v90);
                        *(uint64_u *)(v10 + 24) = v84;
                        *(float_u *)(v10 + 32) = v96;
                        v85 = v_shuffle32x4(v84, v84, 1, 1, 3, 3);
                        v86 = insert128(0x3f800000, as_u32(v96), 0, 32);
                    }
                    v97 = (void *)(v10 + 72);
                    *(uint32_u *)v97 = v89;
                    v98 = (void *)(v10 + 76);
                    *(uint32_u *)v98 = v89;
                    if (a2->f0x38_64 != 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, v14)) & 7) == 0) {
                            v99 = v_fsub32x4(*(uint128_t *)a3, v9);
                            v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                            v103 = rsqrtps(v102);
                            v104 = 0x3f800000;
                            v105 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v102), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v99), 0x3f800000);
                        } else {
                            v106 = v_fsub32x4(v14, v9);
                            v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                            v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                            v110 = rsqrtps(v109);
                            v104 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v109) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v109);
                            v111 = (uint32_t)v104;
                            v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
                            v113 = rcpps(v112);
                            v105 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v113, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))), v113, v113), v106);
                        }
                        v114 = sub_144d9ff70(&g_149e57530, v104);
                        v115 = *(uint8_t *)(*(uint64_u *)(v10 + 56) + 93);
                        local_168 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v84, v85, 0, 4, 2, 3), v86, 0, 1, 4, 3), v84, 0, 1, 2, 4);
                        v116 = (float)v115;
                        local_158 = v105;
                        v117 = f32_fma(v116, 0.01f, as_f32((uint32_t)v114) * as_f32((uint32_t)sub_145107c30(&local_158, &local_168)));
                        *(uint8_t *)(v10 + 93) = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v117 < 0.0f) & as_u32(100.0f * f32_min_x86(1.0f, v117))));
                        v118 = as_f32((uint32_t)v114) * as_f32((uint32_t)sub_144d9ff70(&g_149e57568, v104));
                        v8 = as_f32(local_1ac);
                        *(uint8_t *)(v10 + 94) = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v114, (uint32_t)-(int32_t)(v118 < 0.0f), 0, 32) & insert128(0x42c80000, as_u32(100.0f * f32_min_x86(1.0f, v118)), 0, 32))));
                    }
                    v119 = *(uint64_u *)v17;
                    if (v119 != 0) {
                        sub_145107100(v119, local_190, a3, insert128(v89, as_u32(as_f32((uint32_t)v89) + v8), 0, 32));
                    } else {
                        v120 = v_fsub32x4(*(uint128_t *)a3, v16);
                        v121 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
                        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                        v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                        v124 = rsqrtps(v123);
                        v125 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v123) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v123);
                        *(float_u *)v97 = as_f32((uint32_t)v89) + as_f32((uint32_t)v125);
                        if (f32_lessgreater(as_f32((uint32_t)v125), 0.0f) || f32_unordered(as_f32((uint32_t)v125), 0.0f)) {
                            v126 = (uint32_t)v125;
                            v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
                            v128 = rcpps(v127);
                            v129 = *(uint64_u *)(v10 + 28);
                            local_178 = v_shuffle32x4(v_shuffle32x4(insert128(v84, v129, 64, 64), (uint128_t)v129, 0, 2, 5, 7), v84, 0, 1, 2, 4);
                            local_188 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v128, v127, u128(0xbf800000bf800000, 0xbf800000bf800000))), v128, v128), v120);
                            v130 = sub_145107c30(&local_178, &local_188);
                            v131 = as_f32((uint32_t)sub_144d9ff70(&g_149e57568, v125));
                            v132 = as_f32((uint32_t)v130);
                        } else {
                            v132 = 0.0f;
                            v131 = 0.0f;
                        }
                        v133 = sub_144d9ff70(&g_149e57530, insert128(v89, as_u32(f32_min_x86(as_f32((uint32_t)v89), as_f32((uint32_t)v125))), 0, 32));
                        *(uint32_u *)v98 = v125;
                        v134 = v132 * as_f32((uint32_t)v133);
                        v135 = (void *)(v10 + 93);
                        v136 = f32_min_x86(f32_fma(0.01f, (float)(int32_t)(uint32_t)*(uint8_t *)v135, v134), 1.0f);
                        *(uint8_t *)v135 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v136 < 0.0f) & as_u32(100.0f * v136)));
                        v137 = (void *)(v10 + 94);
                        v138 = (float)(int32_t)(uint32_t)*(uint8_t *)v137 * 0.01f;
                        v139 = f32_fma(v131 * v134, 1.0f - v138, v138);
                        *(uint8_t *)v137 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v139 < 0.0f) & as_u32(100.0f * f32_min_x86(1.0f, v139))));
                    }
                }
            }
        }
        if (v5 == v7) break;
        v2 = (void *)a1->f0x8_64;
        v6 = v6 + 96;
        v7 = v7 + 16;
    }
    sub_145107ca0(a2); return;
}

uint128_t sub_145107c30(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = insert128(0x3f000000, as_u32(f32_fma(-as_f32((uint32_t)v3), 0.5f, 0.5f)), 0, 32);
    if (as_f32((uint32_t)v3) > 1.0f || -1.0f > as_f32((uint32_t)v3)) {
        v4 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)!(as_f32((uint32_t)v3) < -1.0f), 0, 32), insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < as_f32((uint32_t)v3)), 0, 32) & v4, u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    return v4;
}

void sub_145107ca0(struct s_145107ca0_0 *a1)
{
    int32_t v1;
    uint128_t v2, v3, v5, v11, v12, v15, v16, v17, v20;
    float v4, v9, v13, v19, v21, v22;
    void *v6, *v10;
    uint64_t v7, v8, v14;
    uint8_t v18;

    if (a1 == NULL) {
        return;
    }
    sub_145107e80(a1);
    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
        v3 = 0;
        v4 = 0.0f;
        v5 = 0;
    } else {
        v6 = (void *)a1->f0x30_64;
        v7 = ((int64_t)v1 << 5) + ((int64_t)v1 << 6);
        v8 = 0;
        v2 = 0;
        v3 = 0;
        v9 = 0.0f;
        v5 = 0;
        do {
            v10 = v6 + v8;
            if (*(uint8_t *)(v10 + 92) == 1) {
                v11 = *(uint32_u *)(v10 + 80);
                v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                v13 = as_f32((uint32_t)v12) * 0.01f;
                v14 = *(uint64_u *)(v10 + 4);
                v15 = *(uint32_u *)v10;
                v2 = v_fmuladd32x4(v12, (uint128_t)*(uint64_u *)(v10 + 72), v2);
                v3 = v_fmuladd32x4(v_sitof32x4(v_zext8to32x4((uint32_t)*(uint16_u *)(v10 + 93))), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v3);
                v9 = f32_fma(v13, (float)(int32_t)(uint32_t)*(uint8_t *)(v10 + 95), v9);
                v5 = v_fmuladd32x4(v12, v_shuffle32x4(v_shuffle32x4(insert128(v15, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v15, 0, 1, 2, 4), v5);
            }
            v8 = v8 + 96;
        } while (v7 != v8);
        v4 = v9;
    }
    a1->f0x48_64 = v_fadd32x4((uint128_t)a1->f0x48_64, v2);
    v16 = v_fmuladd32x4(v_sitof32x4(v_zext8to32x4((uint32_t)a1->f0x5d_16)), v_fmuladd32x4(v_fneg32x4(v3), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), v3);
    v17 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
    v18 = movemask64x2(v_shuffle32x4(v17, v17, 0, 0, 5, 5));
    if (__builtin_expect(!!((v18 & 1) != 0), 1)) {
        v19 = 100.0f;
    } else {
        v19 = as_f32((uint32_t)v16) * 100.0f;
    }
    v20 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
    a1->f0x5d_8 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f) & as_u32(v19)));
    if (__builtin_expect(!!((v18 & 2) != 0), 1)) {
        v21 = 100.0f;
    } else {
        v21 = as_f32((uint32_t)v20) * 100.0f;
    }
    a1->f0x5e_8 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f) & as_u32(v21)));
    v22 = f32_fma(-(float)(int32_t)(uint32_t)a1->f0x5f_8, f32_fma(v4, 0.01f, -0.01f), v4);
    a1->f0x5f_8 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22) * 100.0f)));
    a1->f0xc_64 = v5;
    a1->f0x14_32 = (uint32_t)(v5 >> 64);
    return;
}

void sub_145107e80(struct s_145107e80_0 *a1)
{
    uint32_t v1;
    void *v2, *v6, *v7, *v16, *v17, *v20;
    uint64_t v3, v4, v15, v19;
    float v5, v8, v9, v10, v11, v12, v13, v14, v18;

    v1 = a1->f0x2c_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = ((uint64_t)(uint32_t)v1 << 5) + ((uint64_t)(uint32_t)v1 << 6);
    v4 = 0;
    v5 = 0.0f;
    do {
        v6 = v2 + v4;
        if (*(uint8_t *)(v6 + 92) == 1) {
            v7 = v6 + 72;
            v8 = f32_max_x86(1e-6f, *(float_u *)v7);
            *(float_u *)v7 = v8;
            v9 = f32_fma(-0.01f, (float)(int32_t)(uint32_t)*(uint8_t *)(v6 + 93), 1.0f);
            v10 = v9 * v9;
            v11 = f32_fma(-0.01f, (float)(int32_t)(uint32_t)*(uint8_t *)(v6 + 95), 1.0f);
            v12 = v11 * v11;
            v13 = f32_max_x86(1e-12f, v12 * v12 * v11 * (v9 * (v10 * v10)) / v8);
            *(float_u *)(v6 + 80) = v13;
            v5 = v13 + v5;
        }
        v4 = v4 + 96;
    } while (v3 != v4);
    if (__builtin_expect(!!(!(0.0f >= v5)), 1)) {
        v14 = 1.0f / v5;
        v15 = 0;
        for (;;) {
            v16 = v2 + v15;
            if (*(uint8_t *)(v16 + 92) == 1) {
                v17 = v16 + 80;
                *(float_u *)v17 = v14 * *(float_u *)v17;
            }
            v15 = v15 + 96;
            if (v3 == v15) {
                return;
            }
        }
    }
    v18 = 1.0f / (float)v1;
    v19 = 0;
    do {
        v20 = v2 + v19;
        if (*(uint8_t *)(v20 + 92) == 1) {
            *(float_u *)(v20 + 80) = v18;
        }
        v19 = v19 + 96;
    } while (v3 != v19);
    return;
}

float sub_145107fb0(struct s_145107fb0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    struct s_1402538c0_0 *v1;
    float v2, v7, v8, v16, v17, v27, v28;
    struct s_1402538c0_0 *v3;
    uint32_t v4, v9, v10, v12, v21, v23;
    bool v5;
    uint8_t v6, v11, v22;
    uint128_t v13, v14, v15, v24, v25, v26;
    struct s_1451084d0_2 *v18;
    uint64_t v19, v20, v30;
    struct s_1451084d0_2 *v29;
    struct s_145107fb0_32 *v31;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_9c;
    uint64_t local_98;
    uint8_t local_90[8];
    uint128_t local_88;
    uint64_t local_70;

    if (a1 == NULL) {
        return 1.0f;
    }
    v1 = (struct s_1402538c0_0 *)sub_145108370(a1->f0x20_64);
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = as_f32(a5);
    local_b0 = 0;
    local_a8 = 0;
    sub_145108360(a1->f0x7c_32, local_90);
    sub_140253970(v1, a1->f0x80_32, *(uint32_u *)local_90, &local_70, &local_9c, 0);
    v3 = (struct s_1402538c0_0 *)local_70;
    v4 = local_9c;
    v5 = (void *)v1 != v3;
    if (__builtin_expect(!!(v5 || v4 == -1), 0)) {
        if (__builtin_expect(!!(v3 == NULL || v4 == -1), 0)) {
            v6 = 0;
            v7 = 0.0f;
            v8 = 0.0f;
            v9 = as_u32(f32_fma(f32_max_x86(v7, as_f32((uint32_t)sub_1451083a0(a1, local_a8, local_b0, v6))), 1.0f - v8, v8));
            return as_f32(v9);
        }
        if (!v5) {
            v10 = a1->f0x80_32;
            if (__builtin_expect(!!(v10 == 0), 1)) {
                sub_1402538c0(v3, v4, &local_a8, &local_b0);
                v6 = 1;
            } else {
                if (v4 != 0) goto L_145108261;
                sub_1402538c0(v1, v10, &local_a8, &local_b0);
                if (*(uint8_t *)(a4 + 194) == 1) {
                    v11 = *(uint8_t *)(a4 + 195);
                    if (v11 != 1) {
                        v12 = 0;
                    } else {
                        v13 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
                        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                        v17 = as_f32(rsqrtss(as_u32(v16)));
                        v12 = (uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16);
                    }
                    v19 = local_a8;
                    v18 = (struct s_1451084d0_2 *)local_b0;
                    local_88 = *(uint128_t *)a2;
                    v8 = as_f32((uint32_t)sub_1451084d0(&local_88, v19, v18, (void *)a1 + 48, v2, v12, v11, 0, 0));
                    v6 = 1;
                    goto L_b27;
                }
                v6 = 1;
            }
            v8 = 0.0f;
            goto L_b27;
        }
    L_145108261:
        v6 = 0;
        v8 = 0.0f;
    L_b27:
        v20 = a1->f0x80_32;
        v7 = 0.0f;
    } else {
        v21 = a1->f0x80_32;
        if (__builtin_expect(!!(v21 == 0), 0)) {
            sub_1402538c0(v3, v4, &local_a8, &local_b0);
            v6 = 1;
            v8 = 0.0f;
        } else if (v4 == 0) {
            sub_1402538c0(v1, v21, &local_a8, &local_b0);
            v6 = 1;
            if (__builtin_expect(!!(*(uint8_t *)(a4 + 194) != 1), 1)) {
                v8 = 0.0f;
            } else {
                v22 = *(uint8_t *)(a4 + 195);
                if (__builtin_expect(!!(v22 != 1), 0)) {
                    v23 = 0;
                } else {
                    v24 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                    v28 = as_f32(rsqrtss(as_u32(v27)));
                    v23 = (uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27);
                }
                v29 = (struct s_1451084d0_2 *)local_b0;
                v30 = local_a8;
                local_88 = *(uint128_t *)a2;
                v8 = as_f32((uint32_t)sub_1451084d0(&local_88, v30, v29, (void *)a1 + 48, v2, v23, v22, 0, 0));
            }
        } else {
            v6 = 0;
            v8 = 0.0f;
        }
        v20 = a1->f0x80_32;
        v7 = 0.0f;
    }
    if ((uint32_t)v20 != 0 && local_9c != 0) {
        *(uint64_u *)local_90 = 0;
        local_98 = 0;
        sub_1402538c0(v1, v20, local_90, &local_98);
        if (!(v2 > 0.0f)) {
            v7 = 0.0f;
        } else {
            v31 = (struct s_145107fb0_32 *)local_98;
            if (v31 == NULL) {
                v7 = 0.0f;
            } else {
                v7 = v31->f0x44_f32;
            }
        }
    }
    v9 = as_u32(f32_fma(f32_max_x86(v7, as_f32((uint32_t)sub_1451083a0(a1, local_a8, local_b0, v6))), 1.0f - v8, v8));
    return as_f32(v9);
}
