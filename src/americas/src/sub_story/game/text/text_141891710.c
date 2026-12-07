#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141891710.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/audio/audio_140ac6b10.h"
#include "americas/src/sub_story/game/physics/physics_140bdb960.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/text/text_1418927b0.h"
#include "americas/src/sub_story/game/text/text_141892950.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b20.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

void sub_141891710(struct s_141891710_0 *a1, uint64_t a2, uint128_t a3)
{
    struct s_141891710_32 *v1;
    uint32_t v2, v6, v84, v132, v133;
    uint64_t v3, v14, v71, v78, v120, v129, v135, v136, v141, v185, v199;
    struct s_141891710_33 *v4;
    struct s_141891710_34 *v5;
    void *v7, *v18, *v20, *v22, *v63, *v134, *v176;
    struct s_141891710_35 *v8;
    struct s_141891710_36 *v9;
    float v10, v11, v12, v39, v40, v41, v58, v59, v60, v62, v64, v66, v93, v94, v96, v109, v110, v112,
        v113, v114, v117, v144, v145, v146, v148, v152, v153, v154, v155, v156, v157, v159, v162, v163,
        v164, v165, v167, v168, v169, v170, v172, v173, v174, v193, v194, v195, v196;
    uint128_t v13, v15, v16, v17, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v61, v65, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83, v85, v86,
        v87, v88, v89, v90, v91, v92, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v111, v115, v116, v118, v119, v121, v122, v123, v124, v125, v126, v127, v128, v130, v137,
        v138, v139, v140, v142, v143, v147, v149, v150, v151, v158, v160, v161, v166, v171, v177, v179,
        v180, v181, v182, v183, v184, v186, v187, v188, v189, v190, v191, v192, v197, v198, v200, v201,
        v202, v203, v204;
    uint8_t v19;
    struct s_144e40a00_0 *v131;
    struct s_141891710_37 *v175;
    struct s_141891710_42 *v178;
    uint32_t local_234;
    uint64_t local_230;
    uint8_t local_228[16];
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint64_t local_1e8;
    uint8_t local_1dc[20];
    uint8_t local_1c8[96];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_141891710_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x78_8 != 1) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = a1->f0x8_64;
    local_230 = a2;
    *(uint128_t *)local_228 = a3;
    if ((uint8_t)sub_144ff8b20(v2) == 0) {
        return;
    }
    v4 = (struct s_141891710_33 *)sub_144e4f2e0(v2);
    if ((v4->f0x121_8 & 1) == 0) {
        return;
    }
    v5 = (struct s_141891710_34 *)v4->f0x88_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x180_32;
    if ((int32_t)v6 < 0) {
        return;
    }
    if (v6 >= v5->f0xb8_16) {
        return;
    }
    v7 = (void *)(v3 & 0xfffffffffffffff0);
    v8 = (struct s_141891710_35 *)sub_14515d910(v2);
    v9 = (struct s_141891710_36 *)sub_14515d910(*(uint32_u *)(v7 + 156));
    if (v8 == NULL) {
        v10 = 1.0f;
    } else {
        v10 = v8->f0x110_f32;
        if (!(v10 >= 0.0f)) {
            v10 = 1.0f;
        }
    }
    if (v9 == NULL) {
        v11 = 1.0f;
    } else {
        v12 = v9->f0x110_f32;
        if (v12 >= 0.0f) {
            v11 = v12;
        } else {
            v11 = 1.0f;
        }
    }
    v13 = *(uint128_t *)((void *)v1 + 96);
    v14 = v5->f0xb0_64 + ((int64_t)(int32_t)v6 << 6);
    v15 = *(uint64_u *)(v14 + 28);
    v16 = v_shuffle32x4(v_fmul32x4(v13, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = (void *)(v14 + 36);
    if ((v_fcmp_une32x4(v_shuffle32x4(v_shuffle32x4(v15, (uint128_t)*(uint32_u *)(v14 + 40), 1, 0, 4, 7), (uint128_t)*(uint32_u *)v18, 0, 1, 2, 4), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v19 = 0.0f == *(float_u *)(v14 + 44);
    } else {
        v19 = 0;
    }
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.70710677f)) {
        return;
    }
    v20 = v7 + 56;
    if ((((*(uint8_t *)(*(uint64_u *)v20 + 342) != 1) | v19) & 1) != 0) {
        return;
    }
    v21 = *(uint128_t *)(v7 + 64);
    v22 = v7 + 96;
    v23 = *(uint128_t *)v22;
    *(uint128_t *)&local_1c8[80] = v21;
    v24 = v_fmul32x4(v21, v21);
    *(uint128_t *)&local_1c8[16] = v23;
    *(uint128_t *)&local_1c8[32] = v24;
    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = rsqrtps(v26);
    v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
    v29 = v_fcmp_olt32x4(v23, 0);
    v30 = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
    v31 = v_select32x4(v30, v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28);
    local_208 = v30;
    v32 = rcpps(v31);
    v33 = *(uint32_u *)(v7 + 72);
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v34);
    v36 = rcpps(v35);
    v37 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v38 = v_select32x4(v37, v_fmuladd32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36)), v35);
    v39 = as_f32((uint32_t)v38) * as_f32((uint32_t)v38);
    v40 = v39 * v39;
    v41 = f32_fma(f32_fma(v39, f32_fma(v39, f32_fma(v39, f32_fma(v39, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v40 * v40 * as_f32((uint32_t)v38), f32_fma(f32_fma(v39, f32_fma(v39, -0.142089f, 0.19993551f), -0.33333147f), v39 * as_f32((uint32_t)v38), as_f32((uint32_t)v37 & (((uint32_t)v35 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v38)));
    v42 = *(uint128_t *)((void *)v1 + 64);
    *(uint128_t *)&local_1c8[64] = v42;
    v43 = v_fmul32x4(v42, v42);
    v44 = v_fcmp_olt32x4(v13, 0);
    local_218 = u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)local_1f8 = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_1f8[8] = 0x3fc90fdb3fc90fdb;
    local_234 = as_u32(f32_min_x86(v10, v11));
    v45 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = rsqrtps(v46);
    v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46);
    v49 = v_shuffle32x4(v44, v44, 2, 2, 6, 6);
    *(uint128_t *)&local_1c8[48] = v49;
    v50 = v_select32x4(v49, v48 ^ u128(0x8000000080000000, 0x8000000080000000), v48);
    v51 = rcpps(v50);
    v52 = v1->f0x48_32;
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51), v53);
    v55 = rcpps(v54);
    v56 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v57 = v_select32x4(v56, v_fmuladd32x4(v_fmuladd32x4(v54, v55, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55)), v54);
    v58 = as_f32((uint32_t)v57) * as_f32((uint32_t)v57);
    v59 = v58 * v58;
    v60 = f32_fma(f32_fma(v58, f32_fma(v58, f32_fma(v58, f32_fma(v58, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v59 * v59 * as_f32((uint32_t)v57), f32_fma(f32_fma(v58, f32_fma(v58, -0.142089f, 0.19993551f), -0.33333147f), v58 * as_f32((uint32_t)v57), as_f32((uint32_t)v56 & (((uint32_t)v54 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v57)));
    v61 = *(uint128_t *)(v7 + 80);
    v62 = as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v53)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v50, (uint32_t)-(int32_t)(as_f32((uint32_t)v50) < 0.0f), 0, 32), insert128(v57, as_u32(v60 + as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v57, as_u32(v60), 0, 32)))) - as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v34)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), insert128(v38, as_u32(v41 + as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v38, as_u32(v41), 0, 32))));
    v63 = (void *)v1 + 80;
    v64 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v62), 0x40490fdb, 0xc0490fdb));
    *(uint128_t *)&local_1dc[4] = *(uint128_t *)v63;
    v65 = fmodf(v64 + v62, 6.2831855f);
    v66 = as_f32((uint32_t)v65) - v64;
    v67 = insert128(v65, as_u32(v66), 0, 32);
    if (-3.1415927f >= v66 || as_f32(as_u32(v66) & 0x7fffffff) > 0.034906585f) {
        v68 = v_fmul32x4(v61, v61);
        v69 = v_shuffle32x4(v68, 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = local_230 + 8;
        v72 = v_select32x4(insert128(v65, (uint32_t)-(int32_t)(v66 <= -3.1415927f), 0, 32), 0x40490fdb, v67);
        v73 = *(uint128_t *)local_228;
        v74 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v75 = rsqrtps(v74);
        v76 = v_shuffle32x4(insert128(v72, as_u32((as_f32((uint32_t)v72) - v5->f0x1d4_f32) / as_f32((uint32_t)v73)), 0, 32), v72, 0, 4, 2, 3);
        v77 = v_fmul32x4(v_fmin_x86_32x4(v_fmul32x4(v76, v_shuffle32x4(v15, v15, 1, 0, 6, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fdiv32x4(v76, v_shuffle32x4(v73, insert128(v73, as_u32(as_f32((uint32_t)v73) * as_f32((uint32_t)v73)), 0, 32), 0, 4, 2, 3)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_select32x4(v_fcmp_olt32x4(v76, 0), 0xbf8000003f800000, v_select32x4(v_fcmp_oeq32x4(v76, 0), 0x80000000, 0x3f800000bf800000)));
        ((uint64_t (*)(FD_ANYARGS))sub_140577660)(*(uint64_u *)v71, local_128);
        v78 = *(uint64_u *)v71;
        v79 = (uint128_t)as_u32(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))) * (as_f32(local_234) * *(float_u *)&local_128[4]));
        local_148 = v_fmul32x4(v_fmul32x4(v61, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75)), v_shuffle32x4(v79, v79, 0, 0, 0, 0));
        sub_14084f1f0(v78, &local_148);
        v5->f0x1d4_32 = v72;
    } else {
        v68 = v_fmul32x4(v61, v61);
    }
    v80 = local_218;
    v81 = (uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
    v83 = rsqrtps(v82);
    v84 = *(uint128_t *)local_1f8;
    v85 = local_208;
    local_208 = v61;
    v86 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v82) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v82);
    v87 = v_select32x4(v85, v80 ^ v86, v86);
    v88 = rcpps(v87);
    v89 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v88, v88), v_shuffle32x4(v61, v61, 2, 2, 6, 6));
    v90 = rcpps(v89);
    v91 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v89 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v92 = v_select32x4(v91, v_fmuladd32x4(v_fmuladd32x4(v89, v90, u128(0xbf800000bf800000, 0xbf800000bf800000)), v90, v_fneg32x4(v90)), v89);
    v93 = as_f32((uint32_t)v92) * as_f32((uint32_t)v92);
    v94 = v93 * v93;
    v95 = v_shuffle64x2(v61, v61, 1, 2);
    v96 = f32_fma(f32_fma(v93, f32_fma(v93, f32_fma(v93, f32_fma(v93, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v94 * v94 * as_f32((uint32_t)v92), f32_fma(f32_fma(v93, f32_fma(v93, -0.142089f, 0.19993551f), -0.33333147f), v93 * as_f32((uint32_t)v92), as_f32((uint32_t)v91 & (v84 | ((uint32_t)v80 & (uint32_t)v89))) + as_f32((uint32_t)v92)));
    v97 = *(uint128_t *)&local_1dc[4];
    v98 = v_fmul32x4(v97, v97);
    v99 = (uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
    v101 = rsqrtps(v100);
    v102 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v100) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v100);
    v103 = v_select32x4(*(uint128_t *)&local_1c8[48], v80 ^ v102, v102);
    v104 = rcpps(v103);
    v105 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v103, v104, u128(0xbf800000bf800000, 0xbf800000bf800000))), v104, v104), v_shuffle32x4(v97, v97, 2, 2, 6, 6));
    v106 = rcpps(v105);
    v107 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v105 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v108 = v_select32x4(v107, v_fmuladd32x4(v_fmuladd32x4(v105, v106, u128(0xbf800000bf800000, 0xbf800000bf800000)), v106, v_fneg32x4(v106)), v105);
    v109 = as_f32((uint32_t)v108) * as_f32((uint32_t)v108);
    v110 = v109 * v109;
    v111 = v_shuffle64x2(v97, v97, 1, 2);
    v112 = f32_fma(f32_fma(v109, f32_fma(v109, f32_fma(v109, f32_fma(v109, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v110 * v110 * as_f32((uint32_t)v108), f32_fma(f32_fma(v109, f32_fma(v109, -0.142089f, 0.19993551f), -0.33333147f), v109 * as_f32((uint32_t)v108), as_f32((uint32_t)v107 & (v84 | ((uint32_t)v80 & (uint32_t)v105))) + as_f32((uint32_t)v108)));
    v113 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v86)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v95)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v87, (uint32_t)-(int32_t)(as_f32((uint32_t)v87) < 0.0f), 0, 32), insert128(v92, as_u32(v96 + as_f32((uint32_t)v_select32x4(insert128(v95, (uint32_t)-(int32_t)(as_f32((uint32_t)v95) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v92, as_u32(v96), 0, 32)))) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v102)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v111)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v103, (uint32_t)-(int32_t)(as_f32((uint32_t)v103) < 0.0f), 0, 32), insert128(v108, as_u32(v112 + as_f32((uint32_t)v_select32x4(insert128(v111, (uint32_t)-(int32_t)(as_f32((uint32_t)v111) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v108, as_u32(v112), 0, 32))));
    v114 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v113), 0x40490fdb, 0xc0490fdb));
    v115 = fmodf(v114 + v113, 6.2831855f);
    v116 = *(uint128_t *)&local_1c8[80];
    v117 = as_f32((uint32_t)v115) - v114;
    v118 = insert128(v115, as_u32(v117), 0, 32);
    if (-3.1415927f >= v117 || as_f32(as_u32(v117) & 0x7fffffff) > 0.034906585f) {
        v119 = v_shuffle32x4(0, *(uint128_u *)&local_1c8[32], 4, 5, 6, 3);
        v120 = local_230 + 8;
        v121 = v_select32x4(insert128(v115, (uint32_t)-(int32_t)(v117 <= -3.1415927f), 0, 32), 0x40490fdb, v118);
        v122 = *(uint128_t *)local_228;
        v123 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
        v125 = *(uint64_u *)v18;
        v126 = rsqrtps(v124);
        v127 = v_shuffle32x4(insert128(v121, as_u32((as_f32((uint32_t)v121) - v5->f0x1d8_f32) / as_f32((uint32_t)v122)), 0, 32), v121, 0, 4, 2, 3);
        v128 = v_fmul32x4(v_fmin_x86_32x4(v_fmul32x4(v127, v_shuffle32x4(v125, v125, 1, 0, 6, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fdiv32x4(v127, v_shuffle32x4(v122, insert128(v122, as_u32(as_f32((uint32_t)v122) * as_f32((uint32_t)v122)), 0, 32), 0, 4, 2, 3)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_select32x4(v_fcmp_olt32x4(v127, 0), 0xbf8000003f800000, v_select32x4(v_fcmp_oeq32x4(v127, 0), 0x80000000, 0x3f800000bf800000)));
        sub_140577660(*(uint64_u *)v120);
        v129 = *(uint64_u *)v120;
        v130 = (uint128_t)as_u32(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7))) * as_f32(local_234) * *(float_u *)local_128);
        local_158 = v_fmul32x4(v_fmul32x4(v116, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126)), v_shuffle32x4(v130, v130, 0, 0, 0, 0));
        sub_14084f1f0(v129, &local_158);
        v5->f0x1d8_32 = v121;
    }
    v131 = (struct s_144e40a00_0 *)sub_144db7a10(v1->f0x9c_32);
    if (v131 == NULL) {
        return;
    }
    v132 = v5->f0x38_32;
    v133 = a1->f0x18_32;
    v134 = (void *)a1->f0x20_64;
    *(uint64_u *)local_1f8 = v14;
    sub_1418927b0(v133, v134, local_1dc, v132, 0);
    *(uint64_u *)local_128 = 0x3f800000;
    *(uint64_u *)&local_128[8] = 0;
    *(uint64_u *)&local_128[16] = 0x3f80000000000000;
    *(uint64_u *)&local_128[24] = 0;
    *(uint64_u *)&local_128[32] = 0;
    *(uint64_u *)&local_128[40] = 0x3f800000;
    *(uint128_t *)&local_128[48] = 0;
    v135 = VCALL(v7, 144)(v7, 1, local_1dc, v132);
    v136 = sub_141892950(a1, local_128, *(uint32_u *)local_1dc, 0);
    v137 = *(uint128_t *)v63;
    sub_144e40a00(v131, &local_138);
    v138 = v_fmul32x4(v137, local_138);
    v139 = *(uint128_u *)&local_1dc[4];
    v140 = *(uint128_u *)&local_1c8[64];
    v141 = *(uint64_u *)atan2f;
    v142 = ((fn_t)v141)(v_shuffle32x4(v140, v140, 1, 1, 3, 3), v_shuffle32x4(v139, v139, 1, 1, 3, 3));
    v143 = local_208;
    v144 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v141))(v_shuffle32x4(v116, v116, 1, 1, 3, 3), v_shuffle32x4(v143, v143, 1, 1, 3, 3)));
    v145 = v144 - as_f32((uint32_t)v142);
    v146 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v145), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v147 = fmodf(v146 + v145, 6.2831855f);
    v148 = as_f32((uint32_t)v147) - v146;
    v149 = v_select32x4(insert128(v147, (uint32_t)-(int32_t)(v148 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v147, as_u32(v148), 0, 32));
    if ((uint8_t)v135 != 0 || (uint8_t)v136 == 0) {
        v5->f0x1dc_32 = v149;
        return;
    }
    v150 = v_shuffle32x4(v138, 0, 0, 1, 2, 7);
    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
    if (!(-1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7))))) {
        v5->f0x1dc_32 = v149;
        return;
    }
    v152 = as_f32((uint32_t)v149) - v5->f0x1dc_f32;
    sub_144fe4920(v131, local_1c8);
    v153 = *(float_u *)&local_1c8[8];
    v154 = v153 * 57.295776f;
    v155 = -v153;
    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v154 < 0.0f), insert128(0x42652ee0, as_u32(f32_fma(v155, 57.295776f, -0.0f)), 0, 32), (uint128_t)as_u32(v154))) >= 3.0f) {
        v156 = v144 + f32_fma(v155, *(float_u *)local_228, -as_f32((uint32_t)v142));
        v157 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v156), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v158 = fmodf(v157 + v156, 6.2831855f);
        v159 = as_f32((uint32_t)v158) - v157;
        v160 = v_shuffle32x4(v_select32x4(insert128(v158, (uint32_t)-(int32_t)(v159 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v158, as_u32(v159), 0, 32)), v149, 0, 4, -1, -1);
    } else {
        v160 = v_shuffle32x4(v149, (uint128_t)v5->f0x1dc_32, 0, 4, 2, 3);
    }
    v161 = v_fmax_x86_32x4(v160 ^ local_218, v160);
    if (!(as_f32((uint32_t)v161) > as_f32((uint32_t)v_shuffle32x4(v161, v161, 1, 1, 3, 3)))) {
        v162 = 0.0f;
    } else {
        v163 = as_f32((uint32_t)*(uint128_t *)local_228);
        v164 = v152 / v163;
        v165 = as_f32(as_u32(v164) ^ 0x80000000);
        if (!(v163 * 0.034906585f > f32_max_x86(v165, v164))) {
            v162 = as_f32((uint32_t)v_select32x4(insert128(v149, (uint32_t)-(int32_t)(v164 < v165), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v149, (uint32_t)-(int32_t)(v164 == v165), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)))) * *(float_u *)(*(uint64_u *)local_1f8 + 44);
        } else {
            v162 = 0.0f;
        }
    }
    v166 = v149 ^ local_218;
    v167 = f32_max_x86(as_f32((uint32_t)v166), as_f32((uint32_t)v149));
    if (!(10.0f > v167 * 57.295776f)) {
        v168 = 0.0f;
    } else {
        v169 = v167 * 19.098593f;
        v170 = v169 + -2.3333335f;
        v171 = (uint128_t)as_u32(v153) ^ u128(0x8000000080000000, 0x8000000080000000);
        v172 = f32_max_x86(as_f32((uint32_t)v171), v153) * 19.098593f;
        v173 = as_f32((uint32_t)(insert128(v149, as_u32(as_f32((uint32_t)v149) * 80.0f * as_f32((uint32_t)v_select32x4(insert128(v171, (uint32_t)-(int32_t)(v172 < 0.0f), 0, 32), 0x3f800000, ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v172), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v172), 0, 32))) * as_f32((uint32_t)v_select32x4(insert128(v166, (uint32_t)-(int32_t)(v170 < 0.0f), 0, 32), 0x3f800000, ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v170), 0, 32) & insert128(0x40555556, as_u32(3.3333335f - v169), 0, 32)))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v174 = as_f32((uint32_t)*(uint128_t *)local_228);
        v168 = f32_min_x86(v173, as_f32(as_u32(as_f32((uint32_t)v149) / (v174 * v174)) & 0x7fffffff)) * as_f32((uint32_t)v_select32x4(insert128(v149, (uint32_t)-(int32_t)(as_f32((uint32_t)v149) < 0.0f), 0, 32), 0x3f800000, v_select32x4(insert128(v149, (uint32_t)-(int32_t)(as_f32((uint32_t)v149) == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000))));
    }
    v175 = *(ptr_u *)v20;
    sub_144e43930(v175, &local_1e8);
    v176 = (void *)v175->f0x20_64;
    if (v176 == NULL) {
        v177 = *(uint128_t *)((void *)v175 + 128);
        v178 = *(ptr_u *)(v175->f0x8_64 + 32);
        v179 = v178->f0x54_32;
        v180 = v178->f0x58_32;
        v181 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v177, v177, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v182 = v178->f0x50_32;
        v183 = v_fmuladd32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), *(uint128_u *)((void *)v175 + 112), v_fmuladd32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), *(uint128_u *)((void *)v175 + 96), v_fmuladd32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), *(uint128_u *)((void *)v175 + 80), v_fmuladd32x4(v_shuffle64x2(v181, v181, 1, 3), 0x4200000042000000, v177))));
    } else {
        VCALL(v176, 34)(v176, local_1c8, local_1e8);
        v183 = *(uint128_t *)local_1c8;
    }
    v184 = *(uint128_t *)&local_128[48];
    v185 = local_230 + 8;
    v186 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v184, v184, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v187 = v_fadd32x4(v183, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v186, v186, 1, 3)), 0x4200000042000000, v_fneg32x4(v184)));
    v188 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
    v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
    v190 = v_shuffle32x4(v_fmul32x4(v187, *(uint128_u *)v22), 0, 0, 1, 2, 7);
    v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
    v192 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
    sub_140577660(*(uint64_u *)v185);
    v193 = as_f32(rsqrtss((uint32_t)v192));
    v194 = *(float_u *)&local_1c8[8];
    v195 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v192)), 0, 32) & insert128(v192, as_u32(as_f32((uint32_t)v192) * f32_fma(f32_fma(as_f32((uint32_t)v192) * (v193 * v193), -0.5f, 0.5f), v193, v193)), 0, 32))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7)));
    v196 = v195 * v195;
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)v185,   &v197);
    v198 = *(uint128_t *)&local_1c8[16];
    v199 = *(uint64_u *)v185;
    v200 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
    v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
    v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
    v203 = rsqrtps(v202);
    v204 = (uint128_t)as_u32((v168 + v162) * as_f32(local_234) * f32_fma(v196, as_f32((uint32_t)v197), v194));
    local_168 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v203, v203), v202), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v203, v203), v198), v_shuffle32x4(v204, v204, 0, 0, 0, 0));
    sub_14084f1f0(v199, &local_168);
    v5->f0x1dc_32 = v149;
    return;
}
