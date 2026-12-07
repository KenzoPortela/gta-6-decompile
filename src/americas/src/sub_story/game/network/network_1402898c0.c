#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1402898c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140133a50.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_140786600.h"
#include "americas/src/sub_story/game/control/control_140786650.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba00.h"
#include "americas/src/sub_story/game/frontend/frontend_141b262a0.h"
#include "americas/src/sub_story/game/scene/scene_141fe1250.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/camera/camera_14515c9f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d3b0.h"
#include "americas/src/sub_story/game/physics/physics_1453c3980.h"

void sub_1402898c0(struct s_1402898c0_0 *a1, float a2, uint128_t a3)
{
    uint64_t r14;
    uint8_t v1, v6, v95;
    uint32_t v2, v47;
    struct s_1402898c0_32 *v3;
    struct s_1402898c0_33 *v4;
    struct s_1402898c0_34 *v5;
    float v7, v10, v44, v107, v144;
    uint128_t v8, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v46, v48, v49, v50,
        v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v96, v98, v100, v101, v103, v105, v106, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v145,
        v146, v147, v148, v149, v150, v151, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180;
    void *v13, *v43, *v153;
    bool v29, v99;
    struct s_140133a50_0 *v54;
    struct s_1402898c0_37 *v97;
    uint64_t v102, v104;
    struct s_140786650_0 *v152;
    v256_t v154;
    struct s_1402898c0_38 *v181;
    uint32_t local_2cc;
    uint128_t local_2c8;
    uint8_t local_2b8[144];
    uint8_t local_228[64];
    uint64_t local_1e0;
    uint8_t local_1d8[8];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = a1->f0xfa_8;
    if ((uint8_t)(((r14 & 0xffffffffffffff00) | v1) - 9) > 2) {
        return;
    }
    if ((a1->f0x36_8 & 2) != 0 || (a1->f0x31_8 & 0x40) != 0) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1402898c0_32 *)sub_144e24670(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1402898c0_33 *)v3->f0x700_64;
    if (v4 == NULL) {
        return;
    }
    if ((int32_t)v4->f0x15f0_32 < 1) {
        return;
    }
    v5 = (struct s_1402898c0_34 *)sub_144f80af0(v2);
    if (v5 != NULL && (v5->f0x7e8_8 & 1) != 0) {
        return;
    }
    if ((int32_t)v4->f0x15f4_32 < 0) {
        return;
    }
    if ((*(uint8_t *)(sub_144da0df0(v2) + 40) & 0x10) != 0) {
        v6 = *(uint8_t *)(a1->f0x38_64 + 342) != 1;
    } else {
        v6 = 0;
    }
    if ((~v1 & 0xa) != 0) {
        v7 = a2;
    } else {
        v7 = a2 * 0.75f;
    }
    sub_144e72fd0(local_1d8);
    if ((uint8_t)sub_145123910(a1->f0x20_64, local_1d8) == 0) {
        v8 = 0;
        v9 = u128(0x4120000041200000, 0x4120000041200000);
    } else {
        v10 = *(float_u *)&local_1d8[4];
        if (v10 > 0.0f) {
            v11 = (uint128_t)as_u32(20.0f / v10);
            v9 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        } else {
            v9 = u128(0x4120000041200000, 0x4120000041200000);
        }
        v12 = *(uint32_u *)local_1d8;
        v8 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    }
    v13 = (void *)a1 + 80;
    v14 = *(uint128_t *)v13;
    v15 = (uint32_t)a3;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v8);
    v18 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v14);
    sub_144faf080(a1, &local_128, 0);
    v23 = local_128;
    v24 = v_fmul32x4(v23, v23);
    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = rsqrtps(v26);
    v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
    v29 = v6 == 0;
    if (v29) {
        v30 = v_fmul32x4(v22, v17);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))));
        v34 = v_fmul32x4(v9, v16);
        v35 = v_fsub32x4(v33, v28);
        v36 = v_fmul32x4(v16, u128(0xc1700000c1700000, 0xc1700000c1700000));
        if ((v_fcmp_uge32x4(v34, v35) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v33 = v_fadd32x4(v28, v_fmin_x86_32x4(v_fmax_x86_32x4(v35, v36), v34));
        } else if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v35, v36)) == 0) {
            v33 = v_fadd32x4(v28, v_fmin_x86_32x4(v_fmax_x86_32x4(v35, v36), v34));
        }
    } else {
        v37 = *(uint32_u *)&g_14a4a77a0;
        a3 = v_fmin_x86_32x4(v_fadd32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v16, u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd)), v_shuffle32x4(v37, v37, 0, 0, 0, 0)), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v_fmin_x86_32x4(v_fadd32x4(v28, v_fmin_x86_32x4(v_fmul32x4(v9, a3), v_fsub32x4(v17, v28))), v17);
        v38 = v_fmul32x4(v_fmul32x4(v22, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fadd32x4(v17, v28));
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v33 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))));
    }
    if ((v_fcmp_une32x4(v8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v41 = v33;
    } else {
        v41 = v8;
    }
    if ((v_fcmp_uge32x4(v8, v33) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v33 = v41;
    }
    v42 = sub_141fe1250(a1);
    v43 = (void *)a1 + 112;
    local_188 = *(uint128_t *)v43;
    sub_144dc3790(&local_188, local_2b8);
    local_2c8 = v_fadd32x4(*(uint128_t *)((void *)v4 + 5904), *(uint128_u *)((void *)v4 + 5952));
    v44 = v4->f0x1604_f32;
    if (0.0f >= v44) {
        ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v4, insert128(__clobbered_xmm5, as_u32((float)(int32_t)(v4->f0x15f0_32 - 1)), 0, 32), 0,   &v45);
        v44 = as_f32((uint32_t)v45);
    }
    if ((uint8_t)sub_141b27190(v4, local_2b8, insert128(v33, as_u32(f32_min_x86(as_f32((uint32_t)v33) + as_f32((uint32_t)v42), v44)), 0, 32), &local_2c8) == 0) {
        return;
    }
    v46 = local_2c8;
    *(uint128_t *)&local_2b8[32] = v28;
    v47 = a1->f0x9c_32;
    *(uint128_t *)&local_2b8[48] = v17;
    *(uint128_t *)&local_2b8[16] = v22;
    v48 = v_fmul32x4(v33, v22);
    v49 = v_fsub32x4(v46, *(uint128_u *)local_2b8);
    *(uint128_t *)&local_2b8[112] = v49;
    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    *(uint128_t *)&local_2b8[96] = v52;
    v54 = (struct s_140133a50_0 *)sub_144faf160(v47);
    *(uint128_t *)&local_2b8[80] = v48;
    if (v54 != NULL) {
        sub_140133a50(v54, local_228);
        v48 = *(uint128_t *)local_228;
    }
    v55 = *(uint128_t *)((void *)a1 + 96);
    v56 = *(uint128_t *)v13;
    *(uint128_t *)&local_2b8[64] = v48;
    v57 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v55);
    v62 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
    v63 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
    v64 = v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v56, v56, 2, 0, 5, 7), v_fmul32x4(v62, v_shuffle32x4(v56, v56, 1, 2, 4, 7)));
    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = rsqrtps(v67);
    v69 = (uint32_t)v61;
    v70 = v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
    v71 = v_fmuladd32x4(v_fneg32x4(v62), v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v63));
    v72 = v_shuffle32x4(v70, v70, 2, 2, 6, 6);
    v73 = rcpps(v72);
    v74 = v_fmuladd32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000)), v73, v_fneg32x4(v73));
    v75 = (uint32_t)v71;
    v76 = v_fmuladd32x4(v_fneg32x4(v70), v70, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v77 = rsqrtps(v76);
    v78 = v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v79 = v_fcmp_ugt32x4(v_fadd32x4(v78, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v78));
    v80 = v_select32x4(v79, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v76), v61, 1, 3), v_shuffle64x2(v61, v70, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v74));
    v81 = v_select32x4(v79, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v71, v70, 1, 3), v70, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v74));
    v82 = rcpps(v80);
    v83 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))), v82, v82), v81);
    v84 = rcpps(v83);
    v85 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v83 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v86 = v_select32x4(v85, v_fmuladd32x4(v_fmuladd32x4(v83, v84, u128(0xbf800000bf800000, 0xbf800000bf800000)), v84, v_fneg32x4(v84)), v83);
    v87 = v_fmul32x4(v86, v86);
    v88 = v_fmul32x4(v87, v87);
    v89 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v88, v88), v86), v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v87, v86), v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v85 & ((v83 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v86)));
    v90 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
    v91 = v_select32x4(v_fcmp_olt32x4(0, v81), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb));
    v92 = v_select32x4(v_fcmp_oeq32x4(v80, v90), v91, v_select32x4(v_fcmp_olt32x4(v80, v90), v_fadd32x4(v89, v_select32x4(v_fcmp_olt32x4(v81, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v89));
    v93 = v_select32x4(v79, v92, (uint128_t)(uint64_t)v_fmul32x4(v72, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
    if (!(as_f32((uint32_t)v92 & 0x7fffffff) > 3.1415927f)) {
        v94 = v_shuffle32x4(v93, v92, 4, 1, 2, 3);
    } else {
        v94 = v_shuffle32x4(v93, 0, 4, 1, 2, 3);
    }
    if (as_f32((uint32_t)v_shuffle32x4(v94, v94, 1, 1, 3, 3) & 0x7fffffff) > 3.1415927f) {
        v94 = v_shuffle32x4(v94, 0, 0, 5, 2, 3);
    }
    v95 = a1->f0xfa_8;
    v96 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), *(uint128_u *)&local_2b8[112]);
    v97 = (struct s_1402898c0_37 *)a1->f0x20_64;
    v98 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), *(uint128_u *)&local_2b8[96]);
    v99 = (v95 & 0xfe) == 10;
    if ((v97->f0x414_32 >> 20) & 1) {
        v100 = 0x3e19999a;
    } else {
        v100 = *(uint32_u *)(g_146172900 + ((uint64_t)v99 << 2));
    }
    v101 = v_select32x4(v98, v96, *(uint128_t *)&local_2b8[16]);
    v102 = sub_144e24560(v97, v95);
    *(uint64_u *)&local_2b8[128] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_2b8[136] = 0x7fffffff7fffffff;
    if ((uint8_t)v102 != 0) {
        v100 = 0x41200000;
    }
    v103 = *(uint128_t *)&local_2b8[16];
    v104 = *(uint64_u *)atan2f;
    v105 = ((fn_t)v104)(v97, v_shuffle32x4(v103, v103, 1, 1, 3, 3), v99, v91);
    v106 = ((fn_t)v104)(v101 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v101, v101, 1, 1, 3, 3));
    v107 = as_f32((uint32_t)v106) - as_f32((uint32_t)v105);
    v108 = v100 ^ u128(0x8000000080000000, 0x8000000080000000);
    v109 = v_select32x4(insert128(v106, (uint32_t)-(int32_t)(v107 <= 3.1415927f), 0, 32), insert128(v106, as_u32(v107), 0, 32), insert128(v106, as_u32(v107 + -6.2831855f), 0, 32));
    v110 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v109)), v109, insert128(v109, as_u32(as_f32((uint32_t)v109) + 6.2831855f), 0, 32));
    v111 = v_select32x4(insert128(v110, (uint32_t)-(int32_t)(as_f32((uint32_t)v110) < as_f32((uint32_t)v108)), 0, 32), v108, insert128(v100, as_u32(f32_min_x86(as_f32((uint32_t)v100), as_f32((uint32_t)v110))), 0, 32));
    v112 = v_shuffle32x4(v94, insert128(v111, as_u32(f32_fma(as_f32((uint32_t)a3), as_f32((uint32_t)v111), as_f32((uint32_t)v105))), 0, 32), 0, 1, 4, -1);
    v113 = v_fmul32x4(v112, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v114 = (v113 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v115 = v_ftosi_rtz32x4(v_fadd32x4(v113, v114));
    v116 = v_sitof32x4(v115);
    v117 = v_fmuladd32x4(v116, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v116, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v112));
    v118 = v_fmul32x4(v117, v117);
    v119 = v_fmuladd32x4(v_fmul32x4(v118, v117), v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v117);
    v120 = v115 & u128(0x100000001, 0x100000001);
    v121 = v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v122 = v_select32x4(v_eq32x4(v120, 0), v119, v121);
    v123 = v_select32x4(v_sub32x4(0, v120), v119, v121);
    v124 = v_select32x4(v_eq32x4(v115 & u128(0x200000002, 0x200000002), 0), v122, v122 ^ u128(0x8000000080000000, 0x8000000080000000));
    v125 = v_select32x4(v_eq32x4(v_sub32x4(v115, v_eq32x4(v114, v114)) & u128(0x200000002, 0x200000002), 0), v123, v123 ^ u128(0x8000000080000000, 0x8000000080000000));
    v126 = v124 ^ u128(0x8000000080000000, 0x8000000080000000);
    v127 = v_shuffle32x4(v125, v124, 2, 6, 3, 7);
    v128 = (uint32_t)v125;
    v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
    v130 = (uint32_t)v124;
    v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
    v132 = v_fmul32x4(v127, v_shuffle32x4(v124, v125, 1, 1, 5, 4));
    v133 = v_shuffle32x4(v_shuffle32x4(v126, v125, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v134 = v_fmul32x4(v127, v_shuffle32x4(v125, v126, 1, 1, 5, 4));
    *(uint128_t *)local_228 = v134;
    v135 = v_fmuladd32x4(v_fneg32x4(v131), v133, v_fmul32x4(v132, v129));
    v136 = *(uint128_t *)local_2b8;
    v137 = v_fmuladd32x4(v133, v129, v_fmul32x4(v132, v131));
    v138 = v_fsub32x4(v136, local_2c8);
    *(uint128_t *)&local_228[16] = v137;
    *(uint128_t *)&local_228[32] = v135;
    v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
    v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
    if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7)))) {
        v141 = 0;
    } else {
        v142 = v_shuffle32x4(v_fmul32x4(v101, v103), 0, 0, 1, 2, 7);
        v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
        v144 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)));
        v145 = (uint128_t)as_u32(f32_fma(f32_max_x86(as_f32(as_u32(v144) ^ 0x80000000), v144), 0.2f, 0.8f));
        v141 = v_fmul32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)&local_2b8[64], v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)&local_2b8[80])));
    }
    v146 = *(uint128_t *)&local_2b8[128];
    v147 = (uint32_t)a3;
    v148 = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
    v149 = v_fmul32x4(v141, v148);
    v150 = v_fadd32x4(v149, v136);
    v151 = v150 & v146;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(u128(0x4974240049742400, 0x4974240049742400), v151)) & 7) == 0) {
        return;
    }
    *(uint128_t *)&local_228[48] = v150;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v134 & v146, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v137 & v146, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v135 & v146, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v151, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    local_2cc = v4->f0x16a8_32;
    v152 = (struct s_140786650_0 *)sub_144f80af0(a1->f0x9c_32);
    if (v29) {
        if (v152 == NULL) {
            sub_14515d3b0(a1, local_228, 150.0f, 0);
        } else {
            sub_1453c3980(v152, local_228, &local_2cc);
        }
    } else {
        if (v152 != NULL) {
            v153 = (void *)sub_140786600((void *)v152 + 1952);
            sub_140786650(v152, local_118, local_228, a3, (void *)v152 + 2304, v153, &local_2cc);
            v154 = *(v256_u *)&local_118[32];
            *(v256_u *)local_228 = *(v256_u *)local_118;
            *(v256_u *)&local_228[32] = v154;
            v134 = *(uint128_t *)local_228;
            v137 = *(uint128_t *)&local_228[16];
            v135 = *(uint128_t *)&local_228[32];
            v150 = *(uint128_t *)&local_228[48];
        }
        v3->f0xef8_8 = 0;
        local_198 = *(uint128_t *)v43;
        sub_144dc3790(&local_198, local_118);
        v155 = v_shuffle32x4(v_shuffle32x4(v134, v137, 4, 5, 2, 3), v135, 0, 5, 2, 3);
        v156 = v_shuffle32x4(v155, v155, 1, 2, 4, 4);
        *(uint128_t *)((void *)v3 + 3728) = *(uint128_t *)local_118;
        local_168 = v148;
        v157 = v_shuffle32x4(v135, v_shuffle32x4(v134, v137, 0, 5, 2, 3), 4, 5, 2, 3);
        v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 2, 0, 5, 6), v_shuffle32x4(v157, v157, 1, 2, 4, 5));
        v159 = v_fadd32x4(v158, v_shuffle32x4(v157, v157, 0, 1, 6, 4));
        v160 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v157, v158), v159, 0, 1, 2, 7));
        v161 = rsqrtps(v160);
        v162 = v_shuffle32x4(v_shuffle32x4(v137, v135, 4, 5, 2, 3), v134, 2, 0, 5, 4);
        v163 = v_fadd32x4(v162, v156);
        v164 = v_fsub32x4(v162, v156);
        v165 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v166 = v_shuffle32x4(v163, v164, 4, 1, 2, 3);
        v167 = v_shuffle32x4(v163, v164, 0, 5, 2, 3);
        v168 = (uint32_t)v165;
        v169 = (uint32_t)v134;
        v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
        v171 = v_shuffle32x4(v137, v137, 1, 1, 5, 5);
        v172 = v_shuffle32x4(v135, v135, 2, 2, 6, 6);
        v173 = (uint32_t)v_fcmp_olt32x4(0, v159);
        local_178 = v_select32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v165, v165, 3, 3, 7, 7), v_shuffle32x4(v164, v160, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v171, v172) & v_fcmp_olt32x4(v170, v172), v_fmul32x4(v_shuffle32x4(v165, v165, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v163, v164, 1, 0, 6, 6), v160, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v170, v171), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v167, v167, 1, 2), v160, 0, 5, 2, 3), v_shuffle32x4(v165, v165, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v166, v166, 0, 2, 5, 4), v160, 4, 1, 2, 3)))));
        v174 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
        v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
        v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
        v177 = rsqrtps(v176);
        v178 = *(uint128_t *)&local_2b8[48];
        v179 = *(uint128_t *)&local_2b8[32];
        v180 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v176) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v177, v177), v176), u128(0x3f0000003f000000, 0x3f0000003f000000)), v177, v177), v176);
        local_138 = v_shuffle32x4(v180, v180, 0, 0, 0, 0);
        local_148 = v178;
        local_158 = v179;
        local_1a8 = v150;
        sub_14028e630(v3, &local_1a8, &local_178, &local_168, &local_158, &local_148, &local_138);
        sub_14515c9f0(v3);
    }
    v181 = (struct s_1402898c0_38 *)sub_144dd1230(a1->f0x9c_32);
    if (v181 == NULL || (v181->f0x10_8 & 1) == 0) {
        *(ptr_u *)local_118 = &local_1e0;
        *(ptr_u *)&local_118[8] = (void *)sub_1413dba00;
        *(ptr_u *)&local_118[16] = (void *)sub_1401167b0;
        local_1e0 = (uint64_t)a1;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_118);
    }
    return;
}
