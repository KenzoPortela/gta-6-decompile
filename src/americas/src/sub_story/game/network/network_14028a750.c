#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14028a750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b262a0.h"
#include "americas/src/sub_story/game/scene/scene_141fdec50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d3b0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"

void sub_14028a750(struct s_14028a750_0 *a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1, v129, v135, v181, v182, v198, v203;
    struct s_14028a750_32 *v2;
    bool v3;
    uint8_t v4, v130, v134;
    struct s_14028a750_33 *v5;
    struct s_14028a750_34 *v6;
    struct s_14028a750_35 *v7;
    int32_t v8;
    void *v9, *v11, *v13;
    uint128_t v10, v12, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84, v87, v88, v89, v90, v91, v94,
        v96, v97, v98, v99, v100, v101, v102, v104, v105, v106, v107, v108, v111, v116, v118, v119, v123,
        v125, v126, v128, v131, v132, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178,
        v179, v180, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v199, v200, v201, v202, v204, v205, v206, v207, v208, v209, v210, v211, v212;
    float v19, v20, v69, v81, v85, v86, v92, v93, v95, v103, v109, v110, v112, v113, v114, v115, v117,
        v120, v121, v122, v124, v127, v133;
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint128_t local_228;
    uint8_t local_218[32];
    uint8_t local_1f8[112];
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if ((uint8_t)(a1->f0xfa_8 - 5) > 1) {
        return;
    }
    if ((a1->f0x36_8 & 2) != 0 || (a1->f0x31_8 & 0x40) != 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14028a750_32 *)sub_144fe39f0(v1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        if (v2->f0x594_32 != 511) {
            return;
        }
        v5 = (struct s_14028a750_33 *)sub_1451a56d0(v2->f0x78_64);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = (v5->f0xd0_32 & 0x7ff) == 532;
        }
    }
    v6 = (struct s_14028a750_34 *)sub_144e24670(v1);
    if (v6 != NULL) {
        v7 = (struct s_14028a750_35 *)v6->f0x700_64;
        if (v7 != NULL && (int32_t)v7->f0x15f0_32 >= 1) {
            v8 = v7->f0x15f4_32;
            if (v8 < 0) {
                return;
            }
            v9 = (void *)v7 + (int64_t)v8 * 160 + 16;
            goto L_b16;
        }
    }
    if (v3 || (v2->f0x5c8_8 & 2) == 0) {
        return;
    }
    v9 = (void *)v2 + 1456;
    v7 = NULL;
L_b16:
    v10 = *(uint128_t *)v9;
    *(uint128_t *)local_218 = v10;
    v11 = (void *)a1 + 112;
    local_118 = *(uint128_t *)v11;
    sub_144dc3790(&local_118, local_1f8);
    class_1461f7650__vf138((struct class_1461f7650 *)a1, &local_d8, 0);
    v12 = v_fsub32x4(v10, local_d8);
    v13 = (void *)a1 + 80;
    v14 = *(uint128_t *)v13;
    v15 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17));
    v20 = f32_max_x86(3.0f, v19 * (as_f32((uint32_t)a2) * 0.5f));
    v21 = insert128(0x40400000, as_u32(v20), 0, 32);
    if (v7 == NULL) {
        v22 = *(uint128_t *)local_1f8;
        local_228 = a3;
        *(uint128_t *)&local_1f8[32] = a2;
        *(uint128_t *)local_248 = v12;
        if (v19 > v20) {
            v23 = (uint128_t)as_u32(v20 / v19);
            v10 = v_fmuladd32x4(v12, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v22);
            *(uint128_t *)local_218 = v10;
        }
    } else {
        local_e8 = *(uint128_t *)local_1f8;
        if ((uint8_t)sub_141b27190(v7, &local_e8, v21, local_218) == 0) {
            return;
        }
        v22 = *(uint128_t *)local_1f8;
        v10 = *(uint128_t *)local_218;
        *(uint128_t *)local_248 = v12;
        *(uint128_t *)&local_1f8[32] = a2;
        local_228 = a3;
    }
    v24 = v_fsub32x4(v10, v22);
    v25 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    *(uint64_u *)&local_1f8[96] = 0x8000000080000000;
    *(uint64_u *)&local_1f8[104] = 0x8000000080000000;
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    *(uint128_t *)&local_218[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v14);
    v29 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    *(uint128_t *)&local_1f8[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v24);
    *(uint128_t *)local_238 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31);
    v33 = *(uint128_t *)((void *)a1 + 96);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
    v39 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v40 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v41 = v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v39, v_shuffle32x4(v14, v14, 1, 2, 4, 7)));
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = (uint32_t)v38;
    v47 = v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45));
    v48 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v40));
    v49 = v_shuffle32x4(v47, v47, 2, 2, 6, 6);
    v50 = rcpps(v49);
    v51 = v_fmuladd32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000)), v50, v_fneg32x4(v50));
    v52 = (uint32_t)v48;
    v53 = v_fmuladd32x4(v_fneg32x4(v47), v47, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v54 = rsqrtps(v53);
    v55 = v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint64_u *)&local_1f8[64] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_1f8[72] = 0x7fffffff7fffffff;
    v56 = v_fcmp_ugt32x4(v_fadd32x4(v55, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v55, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v57 = v_select32x4(v56, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53), v38, 1, 3), v_shuffle64x2(v38, v47, 1, 2), 2, 0, 6, 4), v_fmul32x4(v51, v_shuffle32x4(v46, v46, 0, 0, 0, 0)));
    v58 = v_select32x4(v56, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v48, v47, 1, 3), v47, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v51));
    v59 = rcpps(v57);
    v60 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59), v58);
    v61 = rcpps(v60);
    v62 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v63 = v_select32x4(v62, v_fmuladd32x4(v_fmuladd32x4(v60, v61, u128(0xbf800000bf800000, 0xbf800000bf800000)), v61, v_fneg32x4(v61)), v60);
    v64 = v_fmul32x4(v63, v63);
    v65 = v_fmul32x4(v64, v64);
    v66 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
    v67 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v64, v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v62 & ((v60 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v63)));
    v68 = v_select32x4(v_fcmp_oeq32x4(v57, v66), v_select32x4(v_fcmp_olt32x4(0, v58), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v57, v66), v_fadd32x4(v67, v_select32x4(v_fcmp_olt32x4(v58, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v67));
    v69 = as_f32((uint32_t)v_select32x4(insert128(v68, (uint32_t)-(int32_t)(as_f32((uint32_t)v68) <= 0.0f), 0, 32), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v70 = fmodf(v69 - as_f32((uint32_t)v68), 6.2831855f);
    sub_144faf080(a1, &local_f8, 0);
    v71 = local_f8;
    v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = rsqrtps(v74);
    v76 = v_fmul32x4(v75, v75);
    v77 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v76, v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75);
    v78 = v_fmul32x4(v77, v71);
    *(uint32_u *)local_188 = v78;
    if ((uint16_t)_fdtest(local_188, v77, v75, v76)   == 2) {
        v78 = 0;
    } else {
        *(uint32_u *)local_188 = (uint32_t)(v78 >> 32);
        if ((uint16_t)_fdtest(local_188)   == 2) {
            v78 = 0;
        } else {
            *(uint32_u *)local_188 = (uint32_t)(v78 >> 64);
            if ((uint16_t)_fdtest(local_188)   == 2) {
                v78 = 0;
            }
        }
    }
    v79 = *(uint128_t *)local_238;
    v80 = *(uint128_t *)&local_218[16];
    v81 = as_f32((uint32_t)v70) - v69;
    v82 = insert128(v70, as_u32(v81), 0, 32);
    *(uint128_t *)local_238 = v68;
    v83 = v_select32x4(v56, v68, v_shuffle32x4(v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v49), 0, 0, 1, 6, 3));
    v84 = v_select32x4(v79, *(uint128_u *)&local_1f8[16], v80);
    v85 = as_f32((uint32_t)as_u128(atanf(v_shuffle64x2(v78, v78, 1, 2))));
    v86 = v85 + v85;
    if (v19 != 0.0f) {
        v87 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_248, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = insert128(v89, as_u32(as_f32((uint32_t)v89) / v19), 0, 32);
    } else {
        v90 = 0;
    }
    v91 = insert128(v70, (uint32_t)-(int32_t)(v81 <= -3.1415927f), 0, 32);
    v92 = f32_fma(as_f32((uint32_t)as_u128(atanf(v90))), 2.0f, -v86);
    *(float_u *)&local_1f8[16] = v86;
    v93 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v92), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v94 = fmodf(v93 + v92, 6.2831855f);
    v95 = as_f32((uint32_t)v94) - v93;
    v96 = insert128(v94, as_u32(v95), 0, 32);
    v97 = *(uint128_t *)local_218;
    v98 = *(uint128_t *)v13;
    v99 = insert128(v94, (uint32_t)-(int32_t)(v95 <= -3.1415927f), 0, 32);
    v100 = v_shuffle32x4(v83, v83, 1, 1, 3, 3);
    local_138 = *(uint128_t *)v11;
    local_128 = v98;
    local_148 = v97;
    v101 = sub_141fdec50(&local_128, &local_138, &local_148);
    v102 = v101 ^ u128(0x8000000080000000, 0x8000000080000000);
    v103 = f32_max_x86(as_f32((uint32_t)v102), as_f32((uint32_t)v101));
    *(float_u *)local_248 = v103;
    v104 = sub_142e1ab10(insert128(v102, as_u32(v103), 0, 32));
    v105 = *(uint128_t *)&local_218[16];
    v106 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v105, v105, 2, 0, 5, 7)), v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7), v_shuffle32x4(v105, v105, 1, 2, 4, 7)));
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v104, 0) ^ (uint32_t)v_fcmp_uge32x4(v_shuffle64x2(v106, v106, 1, 2), 0)) & 1) != 0) {
        v107 = v104 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v107 = v104;
    }
    v108 = v_select32x4(v91, 0x40490fdb, v82);
    *(uint128_t *)&local_218[16] = v_select32x4(v99, 0x40490fdb, v96);
    v109 = as_f32((uint32_t)v100) * 57.295776f;
    v110 = -as_f32((uint32_t)v100);
    if (as_f32((uint32_t)v_select32x4(insert128(v100, (uint32_t)-(int32_t)(v109 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(v110, 57.295776f, -0.0f)), 0, 32), insert128(v100, as_u32(v109), 0, 32))) >= 45.0f) {
        v111 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v83, v107, 4, 1, 2, 3), 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v83, v104, 4, 1, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v107 = ~insert128(v111, (uint32_t)-(int32_t)(as_f32((uint32_t)v111) != as_f32((uint32_t)v_shuffle32x4(v111, v111, 1, 1, 3, 3))), 0, 32) & v107;
    }
    v112 = f32_fma(as_f32((uint32_t)v107), 0.017453292f, v110);
    v113 = as_f32(as_u32(v112) ^ 0x80000000);
    v114 = f32_min_x86(f32_max_x86(v113, v112), 0.17453292f) * as_f32((uint32_t)v_select32x4(insert128(v107, (uint32_t)-(int32_t)(v112 < v113), 0, 32), 0xbf800000, ~insert128(v107, (uint32_t)-(int32_t)(v112 == v113), 0, 32) & 0x3f800000));
    v115 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v114), 0x40490fdb, 0xc0490fdb));
    v116 = fmodf(v115 + v114, 6.2831855f);
    v117 = as_f32((uint32_t)v116) - v115;
    *(uint128_t *)&local_1f8[80] = v84;
    v118 = v_select32x4(insert128(v116, (uint32_t)-(int32_t)(v117 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v116, as_u32(v117), 0, 32));
    v119 = atan2f(v84 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v84, v84, 1, 1, 3, 3));
    v120 = as_f32((uint32_t)v_shuffle64x2(v83, v83, 1, 2));
    v121 = as_f32((uint32_t)v119) - v120;
    v122 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v121), 0x40490fdb, 0xc0490fdb));
    v123 = fmodf(v122 + v121, 6.2831855f);
    v124 = as_f32((uint32_t)v123) - v122;
    v125 = v_select32x4(insert128(v123, (uint32_t)-(int32_t)(v124 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v123, as_u32(v124), 0, 32));
    v126 = v125 ^ u128(0x8000000080000000, 0x8000000080000000);
    v127 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v126), as_f32((uint32_t)v125)), as_f32((uint32_t)-(int32_t)(0.0f <= *(float_u *)local_248) & 0x3eb2b8c2)) * as_f32((uint32_t)v_select32x4(insert128(v125, (uint32_t)-(int32_t)(as_f32((uint32_t)v125) < as_f32((uint32_t)v126)), 0, 32), 0xbf800000, ~insert128(v125, (uint32_t)-(int32_t)(as_f32((uint32_t)v125) == as_f32((uint32_t)v126)), 0, 32) & 0x3f800000));
    if ((*(uint8_t *)(sub_144da0df0(a1->f0x9c_32) + 40) & 0x10) != 0) {
        v128 = local_228;
        v129 = *(uint128_t *)local_238;
        v130 = *(uint8_t *)(a1->f0x38_64 + 342);
        v131 = (uint32_t)v128;
        v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
        *(uint128_t *)&local_1f8[48] = v132;
        if (v130 != 1) {
            v128 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v132, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a)), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v133 = as_f32(v129);
            v134 = 1;
        } else {
            v133 = as_f32(v129);
            v134 = 0;
        }
    } else {
        v128 = local_228;
        v135 = *(uint128_t *)local_238;
        v136 = (uint32_t)v128;
        *(uint128_t *)&local_1f8[48] = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
        v133 = as_f32(v135);
        v134 = 0;
    }
    v137 = insert128(v118, as_u32(f32_fma(as_f32((uint32_t)v128), as_f32((uint32_t)v118), as_f32((uint32_t)v100))), 0, 32);
    v138 = insert128(v126, as_u32(f32_fma(as_f32((uint32_t)v128), v127, v120)), 0, 32);
    local_228 = v128;
    v139 = *(uint128_t *)&local_1f8[96];
    *(uint128_t *)local_238 = v138;
    v140 = v_shuffle32x4(v_shuffle32x4(insert128(v108, as_u32(f32_fma(as_f32((uint32_t)v128), as_f32((uint32_t)v108), v133)), 0, 32), v137, 0, 4, -1, -1), v138, 0, 1, 4, -1);
    v141 = v_fmul32x4(v140, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v142 = v_ftosi_rtz32x4(v_fadd32x4(v141, (v141 & v139) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v143 = v_sitof32x4(v142);
    v144 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v143, v_fmuladd32x4(v143, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v140));
    v145 = v_fmul32x4(v144, v144);
    v146 = v_fmuladd32x4(v_fmul32x4(v145, v144), v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v144);
    v147 = v_fmuladd32x4(v145, v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)local_248 = 0x100000001;
    *(uint64_u *)&local_248[8] = 0x100000001;
    v148 = v142 & u128(0x100000001, 0x100000001);
    v149 = v_select32x4(v_eq32x4(v148, 0), v146, v147);
    v150 = v_select32x4(v_sub32x4(0, v148), v146, v147);
    v151 = v_select32x4(v_eq32x4(v142 & u128(0x200000002, 0x200000002), 0), v149, v149 ^ v139);
    v152 = v_select32x4(v_eq32x4(v_sub32x4(v142, v_eq32x4(v145, v145)) & u128(0x200000002, 0x200000002), 0), v150, v150 ^ v139);
    v153 = v151 ^ v139;
    v154 = v_shuffle32x4(v152, v151, 2, 6, 3, 7);
    v155 = (uint32_t)v152;
    v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
    v157 = v_shuffle32x4(v_shuffle32x4(v153, v152, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v158 = (uint32_t)v151;
    v159 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
    v160 = v_fmul32x4(v154, v_shuffle32x4(v151, v152, 1, 1, 5, 4));
    v161 = v_fmuladd32x4(v157, v156, v_fmul32x4(v160, v159));
    v162 = v_fmuladd32x4(v_fneg32x4(v159), v157, v_fmul32x4(v160, v156));
    v163 = *(uint128_t *)&local_218[16];
    v164 = v_shuffle32x4(v_shuffle32x4(insert128(v163, as_u32(as_f32((uint32_t)v163) + *(float_u *)&local_1f8[16]), 0, 32), v137, 0, 4, -1, -1), (uint128_t)*(uint32_u *)local_238, 0, 1, 4, -1);
    v165 = v_fmul32x4(v164, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v166 = v_ftosi_rtz32x4(v_fadd32x4(v165, (v165 & v139) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v167 = v_sitof32x4(v166);
    v168 = v_fmuladd32x4(v167, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v167, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v164));
    v169 = v_fmul32x4(v168, v168);
    v170 = v_fmuladd32x4(v_fmul32x4(v169, v168), v_fmuladd32x4(v169, v_fmuladd32x4(v169, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v168);
    v171 = v166 & *(uint128_u *)local_248;
    v172 = v_fmuladd32x4(v169, v_fmuladd32x4(v169, v_fmuladd32x4(v169, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v173 = v_select32x4(v_eq32x4(v171, 0), v170, v172);
    v174 = v_select32x4(v_sub32x4(0, v171), v170, v172);
    v175 = v_select32x4(v_eq32x4(v166 & u128(0x200000002, 0x200000002), 0), v173, v173 ^ v139);
    v176 = v_select32x4(v_eq32x4(v_sub32x4(v166, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v174, v174 ^ v139);
    v177 = v_fmul32x4(v154, v_shuffle32x4(v152, v153, 1, 1, 5, 4));
    v178 = (uint32_t)v175;
    v179 = (uint32_t)v176;
    v180 = v_shuffle32x4(v_shuffle32x4(v175 ^ v139, v176, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    *(uint128_t *)local_188 = v177;
    *(uint128_t *)&local_188[16] = v161;
    *(uint128_t *)&local_188[32] = v162;
    if (v4 != 0) {
        v181 = 0x40c00000;
    } else {
        v181 = 0x40000000;
    }
    v182 = *(uint128_t *)&local_1f8[32];
    v183 = *(uint128_t *)&local_1f8[64];
    v184 = v_fmuladd32x4(v180, v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v176, v175, 2, 6, 3, 7), v_shuffle32x4(v175, v176, 1, 1, 5, 4)), v_shuffle32x4(v178, v178, 0, 0, 0, 0)));
    v185 = v181;
    v186 = v_shuffle32x4(v185, v185, 0, 0, 0, 0);
    sub_144faf080(a1, &local_108, 0);
    v187 = local_108;
    v188 = v182;
    v189 = v_shuffle32x4(v188, v188, 0, 0, 0, 0);
    v190 = v_fmul32x4(v187, v187);
    if (v134 == 0) {
        v191 = v_fmul32x4(v184, v189);
        v192 = *(uint128_t *)&local_1f8[48];
        v193 = v_shuffle32x4(v190, 0, 0, 1, 2, 7);
        v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
        v195 = v_shuffle32x4(v_fmul32x4(v191, v191), 0, 0, 1, 2, 7);
        v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
        v197 = v_fmul32x4(v192, v186);
        v198 = local_228;
        v199 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7))));
        v200 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7))));
        v201 = v_fsub32x4(v200, v199);
        v202 = v_fmul32x4(v192, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000));
        if ((v_fcmp_uge32x4(v197, v201) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v200 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v201, v202), v197), v199);
            v203 = v198;
        } else if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v201, v202)) != 0) {
            v203 = v198;
        } else {
            v200 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v201, v202), v197), v199);
            v203 = v198;
        }
    } else {
        v204 = (uint32_t)v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
        v205 = v_shuffle32x4(v204, v204, 0, 0, 0, 0);
        v206 = rsqrtps(v205);
        v207 = local_228;
        v208 = v_fmul32x4(v_fmin_x86_32x4(v_fmuladd32x4(v_fmul32x4(v186, u128(0x3f0000003f000000, 0x3f0000003f000000)), v207, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v205) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v206, v206), v205), u128(0x3f0000003f000000, 0x3f0000003f000000)), v206, v206), v205)), v189), *(uint128_u *)&local_1f8[80]);
        v209 = v_shuffle32x4(v_fmul32x4(v208, v208), 0, 0, 1, 2, 7);
        v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
        v200 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7))));
        v203 = v207;
    }
    if ((v_fcmp_uge32x4(u128(0x4316000043160000, 0x4316000043160000), v200) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v200 = u128(0x4316000043160000, 0x4316000043160000);
    }
    v211 = *(uint128_t *)local_1f8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v211, *(uint128_u *)local_218)) & 7) != 0) {
        v211 = v_fmuladd32x4(v_fmul32x4(v184, v_shuffle32x4((uint128_t)v203, (uint128_t)v203, 0, 0, 0, 0)), v200, v211);
    }
    v212 = v183 & v211;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(u128(0x4974240049742400, 0x4974240049742400), v212)) & 7) == 0) {
        return;
    }
    *(uint128_t *)&local_188[48] = v211;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v177 & v183, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v161 & v183, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v162 & v183, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v212, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            sub_14515d3b0(a1, local_188, 150.0f, 0);
            return;
        }
    }
    return;
}
