#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ddae40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141646090.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e930.h"
#include "americas/src/sub_story/game/renderer/renderer_1417dbcc0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/peds/peds_141ddc370.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b7570.h"

void sub_141ddae40(struct class_146697800 *a1, struct class_1466998a0 *a2, uint32_t a3)
{
    struct s_141ddae40_33 *v1;
    uint32_t v2;
    struct s_144f62a80_2 *v3;
    void *v4, *v14, *v29, *v150, *v159, *v160;
    uint8_t v5, v6, v10, v12, v17;
    uint64_t v7, v8, v9, v33, v92, v107, v121, v156, v171;
    struct s_141ddae40_39 *v11;
    uint128_t v13, v16, v18, v19, v22, v23, v24, v25, v30, v32, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v151, v152, v153, v154, v161, v162, v163, v165, v166, v168, v169, v170, v172, v173, v174, v175,
        v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191,
        v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207,
        v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223,
        v225, v226, v228, v232, v234, v235, v237;
    struct s_141ddae40_43 *v15;
    float v20, v21, v26, v27, v28, v31, v158, v164, v167, v224, v227, v229, v233, v236;
    struct s_141ddae40_53 *v155;
    struct s_141ddae40_46 *v157, *v230, *v231;
    uint8_t local_3d78[48];
    uint8_t local_3d38[48];
    uint8_t local_3d08[64];
    uint8_t local_3cc8[12];
    uint128_t local_3cb8;
    uint32_t local_3ca8;
    uint128_t local_3c98;
    uint32_t local_3c88;
    uint128_t local_3c78;
    uint128_t local_3c68;
    uint64_t local_3c58;
    uint64_t local_3c38;
    uint8_t local_3c28[15144];

    __chkstk();
    v1 = (struct s_141ddae40_33 *)a1->f0x20_64;
    v2 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    *(ptr_u *)local_3d38 = a2;
    *(uint32_u *)&local_3d38[8] = v2;
    v3 = (struct s_144f62a80_2 *)sub_141af7ed0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
    if (v1->f0x732_8 == 1) {
        a1->f0xa10_32 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(a1->f0xf78_32 & 1) << 2) + 1216);
        v5 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3d78))->ctor_2(&local_3c38, v5, 0);
        *(ptr_u *)local_3d78 = (void *)&g_14669b0e0;
        ((void (*)(FD_ANYARGS))sub_1456b7570)(((char *)((void *)a1)) + 2576, local_3d78, 1, 0);
        a1->f0xab0_32 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(a1->f0xf78_32 & 1) << 2) + 1216);
        v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 145);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3d78))->ctor_2(&local_3c38, v6, 1);
        *(ptr_u *)local_3d78 = (void *)&g_14669b0e0;
        sub_1456b7570(((struct s_1456b7570_0 *)(((char *)((void *)a1)) + 2736)), ((struct s_1456b7570_1 *)(local_3d78)), 1);
    }
    if (a3 == 0) {
        v7 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 144);
        v8 = (uint64_t)local_3d78;
        v9 = 0;
    } else {
        if (a3 == 2) {
            v10 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_3d78))->ctor_2(&local_3c38, v10, 0);
            v11 = ((struct s_14001de10_33 *)(*(ptr_u *)&local_3c28[15136]));
            *(ptr_u *)local_3d78 = (void *)&g_14669b0e0;
            v12 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v11->f0x8_64))) + 145);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_3d08))->ctor_2(&local_3c38, v12, 1);
            *(ptr_u *)local_3d08 = (void *)&g_14669b0e0;
            sub_1417dbcc0(((struct s_141575190_0 *)(local_3d08)), &local_3c68);
            sub_1417dbcc0(((struct s_141575190_0 *)(local_3d78)), &local_3c78);
            v13 = v_fmul32x4(v_fadd32x4(local_3c78, local_3c68), u128(0x3f0000003f000000, 0x3f0000003f000000));
            goto L_b6;
        }
        if (a3 != 1) {
            v13 = u128(0x40490fdb40490fdb, 0x40490fdb40490fdb);
            goto L_b6;
        }
        v7 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 145);
        v8 = (uint64_t)local_3d78;
        v9 = 1;
    }
    ((struct class_146698b00 *)((struct class_146698b00 *)v8))->ctor_2(&local_3c38, v7, v9);
    *(ptr_u *)v8 = (void *)&g_14669b0e0;
    sub_1417dbcc0(((struct s_141575190_0 *)(v8)), local_3d08);
    v13 = *(uint128_t *)local_3d08;
L_b6:
    v14 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v15 = ((struct s_141ddae40_43 *)(*(ptr_u *)(((char *)(v14)) + ((uint64_t)*(uint8_t *)(((char *)(v14)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16)));
    if (sub_1406a3ba0(((void *)(v15->f0x8_64)), (uint8_t)v15->f0x90_32) == 0) {
        v16 = (uint128_t)as_u32(v1->f0x6b4_f32 * 3.1415927f);
        v13 = v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v13), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
    }
    v17 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_3c58))->ctor_2(&local_3c38, v17, 0);
    local_3c58 = (uint64_t)&g_14669b0e0;
    local_3c98 = v13;
    ((void (*)(FD_ANYARGS))sub_141646090)(&local_3c58, &local_3c88, &local_3c98, 0);
    VCALL(&local_3c58, 11)(&local_3c58, local_3d78);
    v18 = *(uint128_t *)local_3d78;
    v19 = rcpps(v18);
    v20 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v19), as_f32((uint32_t)v19)) * as_f32(local_3c88);
    v21 = v1->f0x6b8_f32;
    a1->f0xfc8_f32 = v20;
    a1->f0xfcc_f32 = v20;
    a1->f0xfd8_32 = 0;
    if (v21 >= 0.0f) {
        a1->f0xfdc_f32 = v21;
    }
    if ((a1->f0x1085_8 & 4) == 0) {
        v22 = (uint128_t)as_u32(v1->f0x6e0_f32 * 0.017453292f);
        local_3cb8 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        sub_141646090(((struct s_141575190_0 *)(&local_3c58)), &local_3ca8, &local_3cb8);
        VCALL(&local_3c58, 11)(&local_3c58, local_3d78);
        v23 = *(uint128_t *)local_3d78;
        v24 = rcpps(v23);
        v25 = v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v26 = f32_fma(-as_f32((uint32_t)v25), as_f32((uint32_t)v24), as_f32((uint32_t)v24)) * as_f32(local_3ca8);
        v27 = a1->f0xfd8_f32;
        if (!(v27 >= 0.0f)) {
            v28 = v26;
        } else {
            v29 = (void *)a1->f0xfd0_64;
            if (v29 != NULL) {
                v30 = VCALL(v29, 1)(v29);
            } else {
                v30 = (uint128_t)as_u32(v27);
            }
            v31 = a1->f0xfc8_f32;
            v28 = f32_fma(as_f32((uint32_t)v30), a1->f0xfcc_f32 - v31, v31);
        }
        a1->f0xfc8_f32 = v28;
        a1->f0xfcc_f32 = v26;
        a1->f0xfd8_32 = 0;
    }
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v32 = u128(0x3f80000000000000, 0x0);
    } else {
        v33 = a2->vt->vf30(a2, v2);
        a2->vt->vf33(a2, (uint32_t)v33, local_3d78);
        v32 = *(uint128_t *)local_3d78;
    }
    a2->vt->vf17(a2, local_3d78);
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        v34 = *(uint128_t *)local_3d78;
        v35 = *(uint128_t *)&local_3d78[16];
        v36 = *(uint128_t *)&local_3d78[32];
        v37 = *(uint32_u *)local_3d78;
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        v39 = *(uint32_u *)&local_3d78[20];
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = *(uint32_u *)&local_3d78[40];
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = v_shuffle32x4(v36, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 6), v_shuffle32x4(v43, v43, 1, 2, 4, 5));
        v45 = v_fadd32x4(v44, v_shuffle32x4(v43, v43, 0, 1, 6, 4));
        v46 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v43, v44), v45, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v47 = rsqrtps(v46);
        v48 = v_shuffle32x4(v_shuffle32x4(v35, v36, 4, 5, 2, 3), v34, 2, 0, 5, 4);
        v49 = v_shuffle32x4(v_shuffle32x4(v34, v35, 4, 5, 2, 3), v36, 0, 5, 2, 3);
        v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 4);
        v51 = v_fadd32x4(v48, v50);
        v52 = v_fsub32x4(v48, v50);
        v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v54 = v_shuffle32x4(v51, v52, 4, 1, 2, 3);
        v55 = v_shuffle32x4(v51, v52, 0, 5, 2, 3);
        v56 = (uint32_t)v53;
        v57 = (uint32_t)v_fcmp_olt32x4(0, v45);
        v58 = v_select32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 3, 3, 7, 7), v_shuffle32x4(v52, v46, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v38, v42) & v_fcmp_olt32x4(v40, v42), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v51, v52, 1, 0, 6, 6), v46, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v40), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v55, v55, 1, 2), v46, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v54, v54, 0, 2, 5, 4), v46, 4, 1, 2, 3)))));
        v59 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
        v60 = v_shuffle32x4(v59, v32, 0, 5, 2, 7);
        v61 = (uint32_t)v58;
        v62 = v_shuffle32x4(v59, v32, 4, 1, 2, 7);
        v63 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_shuffle32x4(v62, v62, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_shuffle64x2(v32, v59, 1, 2), v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v60, v60, 3, 2, 5, 4), v_fmul32x4(v32, v_shuffle32x4(v58, v58, 3, 3, 7, 7)))));
        v64 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
        v65 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
        v66 = v_fmuladd32x4(v65, u128(0x3f800000, 0x0), v_fmul32x4(v64, u128(0x8000000080000000, 0xbf80000080000000)));
        v67 = v_fadd32x4(v66, v66);
        v68 = v_fadd32x4(v_fmuladd32x4(v67, v_shuffle32x4(v63, v63, 3, 3, 7, 7), u128(0x8000000080000000, 0x80000000bf800000)), v_fmuladd32x4(v_fneg32x4(v65), v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7), v64)));
        v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = rsqrtps(v71);
        v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v68);
        v74 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), u128(0x3f800000, 0x0));
        v76 = v_shuffle32x4(v_fmul32x4(v75, v73), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v78) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v79 = u128(0x3f80000000000000, 0x0);
        } else {
            v80 = v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v81 = v_shuffle32x4(v80, v80, 1, 1, 5, 5);
            v82 = (uint32_t)v80;
            v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
            v84 = v_shuffle32x4(v80, v80, 2, 2, 6, 6);
            v85 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v78, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v83, v81), v_select32x4(v_fcmp_olt32x4(v83, v84), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v81, v84), 0x3f80000000000000, u128(0x3f800000, 0x0))), v75);
            v86 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7)), v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7), v_shuffle32x4(v73, v73, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v78), 0, 1, 2, 4);
            v87 = v_fmul32x4(v86, v86);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = rsqrtps(v89);
            v79 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86);
        }
        if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
            v91 = 0;
        } else {
            v92 = a2->vt->vf30(a2, v2);
            a2->vt->vf33(a2, (uint32_t)v92, local_3d78);
            v91 = *(uint128_t *)&local_3d78[16];
        }
        a2->vt->vf17(a2, local_3d78);
        v93 = *(uint128_t *)&local_3d78[16];
        v94 = v_fmul32x4(v91, v_fadd32x4(v_shuffle32x4(v93, v_shuffle32x4(v93, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        a2->vt->vf17(a2, local_3d08);
        v95 = *(uint128_t *)&local_3d08[48];
        v96 = (uint32_t)v94;
        v97 = v_fmuladd32x4(v_shuffle32x4(v94, v94, 2, 2, 6, 6), *(uint128_u *)&local_3d08[32], v_fmuladd32x4(v_shuffle32x4(v94, v94, 1, 1, 5, 5), *(uint128_u *)&local_3d08[16], v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_u *)local_3d08, v95)));
        v98 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v99 = v_shuffle32x4(v97, v95, 0, 1, 2, 7);
        v100 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v98, v98), v99));
        v101 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v100));
        v102 = v_shuffle32x4(v_shuffle32x4(v97, v_fmuladd32x4(v_fneg32x4(v100), u128(0x4200000042000000, 0x4200000042000000), v99), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v95), 0, 1, 2, 7);
        v103 = *(uint128_t *)(((char *)((void *)a1)) + 3264);
        *(uint128_t *)&local_3d38[32] = v_sub16x8(v102, v103);
        v104 = v_shuffle32x4(v_fsub32x4(v102, v103), *(uint128_u *)&local_3d38[32], 0, 1, 2, 7);
        v105 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v104, v104, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)a1)) + 3296) = v_fmuladd32x4(v_shuffle64x2(v105, v105, 1, 3), 0x4200000042000000, v104);
    } else {
        if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
            v106 = 0;
        } else {
            v107 = a2->vt->vf30(a2, v2);
            a2->vt->vf33(a2, (uint32_t)v107, local_3d78);
            v106 = *(uint128_t *)&local_3d78[16];
        }
        a2->vt->vf17(a2, local_3d78);
        v108 = *(uint128_t *)&local_3d78[16];
        v109 = v_fmul32x4(v106, v_fadd32x4(v_shuffle32x4(v108, v_shuffle32x4(v108, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        a2->vt->vf17(a2, local_3d08);
        v110 = *(uint128_t *)&local_3d08[48];
        v111 = (uint32_t)v109;
        v112 = v_fmuladd32x4(v_shuffle32x4(v109, v109, 2, 2, 6, 6), *(uint128_u *)&local_3d08[32], v_fmuladd32x4(v_shuffle32x4(v109, v109, 1, 1, 5, 5), *(uint128_u *)&local_3d08[16], v_fmuladd32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), *(uint128_u *)local_3d08, v110)));
        v113 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v114 = v_shuffle32x4(v112, v110, 0, 1, 2, 7);
        v115 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v113), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v113, v113), v114));
        v116 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v115));
        v117 = v_shuffle32x4(v_shuffle32x4(v112, v_fmuladd32x4(v_fneg32x4(v115), u128(0x4200000042000000, 0x4200000042000000), v114), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v110), 0, 1, 2, 7);
        v118 = *(uint128_t *)(((char *)((void *)a1)) + 3264);
        *(uint128_t *)&local_3d38[16] = v_sub16x8(v117, v118);
        v119 = v_shuffle32x4(v_fsub32x4(v117, v118), *(uint128_u *)&local_3d38[16], 0, 1, 2, 7);
        v120 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v119, v119, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)a1)) + 3296) = v_fmuladd32x4(v_shuffle64x2(v120, v120, 1, 3), 0x4200000042000000, v119);
        if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
            v63 = u128(0x3f80000000000000, 0x0);
        } else {
            v121 = a2->vt->vf30(a2, v2);
            a2->vt->vf33(a2, (uint32_t)v121, local_3d78);
            v63 = *(uint128_t *)local_3d78;
        }
        a2->vt->vf17(a2, local_3d78);
        v122 = *(uint128_t *)local_3d78;
        v123 = *(uint128_t *)&local_3d78[16];
        v124 = *(uint128_t *)&local_3d78[32];
        v125 = *(uint32_u *)local_3d78;
        v126 = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
        v127 = *(uint32_u *)&local_3d78[20];
        v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
        v129 = *(uint32_u *)&local_3d78[40];
        v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
        v131 = v_shuffle32x4(v124, v_shuffle32x4(v122, v123, 0, 5, 2, 3), 4, 5, 2, 3);
        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 2, 0, 5, 6), v_shuffle32x4(v131, v131, 1, 2, 4, 5));
        v133 = v_fadd32x4(v132, v_shuffle32x4(v131, v131, 0, 1, 6, 4));
        v134 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v131, v132), v133, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v135 = rsqrtps(v134);
        v136 = v_shuffle32x4(v_shuffle32x4(v123, v124, 4, 5, 2, 3), v122, 2, 0, 5, 4);
        v137 = v_shuffle32x4(v_shuffle32x4(v122, v123, 4, 5, 2, 3), v124, 0, 5, 2, 3);
        v138 = v_shuffle32x4(v137, v137, 1, 2, 4, 4);
        v139 = v_fadd32x4(v136, v138);
        v140 = v_fsub32x4(v136, v138);
        v141 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v142 = v_shuffle32x4(v139, v140, 4, 1, 2, 3);
        v143 = v_shuffle32x4(v139, v140, 0, 5, 2, 3);
        v144 = (uint32_t)v141;
        v145 = (uint32_t)v_fcmp_olt32x4(0, v133);
        v79 = v_select32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v141, v141, 3, 3, 7, 7), v_shuffle32x4(v140, v134, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v126, v130) & v_fcmp_olt32x4(v128, v130), v_fmul32x4(v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v139, v140, 1, 0, 6, 6), v134, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v126, v128), v_fmul32x4(v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v143, v143, 1, 2), v134, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v142, v142, 0, 2, 5, 4), v134, 4, 1, 2, 3)))));
    }
    v146 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
    v147 = (uint32_t)v79;
    v148 = v_shuffle32x4(v146, v63, 0, 5, 2, 7);
    v149 = v_shuffle32x4(v146, v63, 4, 1, 2, 7);
    v150 = ((char *)((void *)a1)) + 3280;
    *(uint128_t *)v150 = v_fmuladd32x4(v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_shuffle32x4(v149, v149, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_shuffle64x2(v63, v146, 1, 2), v_fmuladd32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_shuffle32x4(v148, v148, 3, 2, 5, 4), v_fmul32x4(v63, v_shuffle32x4(v79, v79, 3, 3, 7, 7)))));
    *(uint128_u *)(((char *)((void *)a1)) + 3312) = *(uint128_u *)v150;
    *(uint128_u *)(((char *)((void *)a1)) + 3328) = *(uint128_u *)(((char *)((void *)a1)) + 3296);
    sub_141ddc370(a1);
    if (*(uint8_t *)(a1->f0x20_64 + 1841) == 0) {
        sub_14069e2c0(((struct s_14001cf40_32 *)(local_3d38)), local_3cc8);
        v151 = *(uint32_u *)local_3cc8;
        v152 = *(uint32_u *)&local_3cc8[4];
        v153 = *(uint32_u *)&local_3cc8[8];
        a2->vt->vf17(a2, local_3d78);
        v154 = v_fmuladd32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), *(uint128_u *)&local_3d78[32], v_fmuladd32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), *(uint128_u *)&local_3d78[16], v_fmul32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), *(uint128_u *)local_3d78)));
        v155 = (struct s_141ddae40_53 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
        if (v155->f0x7b_8 == 0) {
            v156 = v154;
        } else {
            v156 = v_fsub32x4(v154, *(uint128_u *)(((char *)((void *)v155)) + 64));
        }
        *(uint32_u *)(a1->f0xf40_64 + 252) = v1->f0x270_32;
        v157 = (struct s_141ddae40_46 *)a1->f0xf40_64;
        v158 = v157->f0xf8_f32;
        if (v158 >= 0.0f) {
            v159 = (void *)v157->f0xf0_64;
            if (v159 != NULL) {
                v158 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v159, 1))(v159));
            }
            v160 = ((char *)((void *)v157)) + 208;
            v161 = *(uint128_t *)v160;
            *(uint128_t *)v160 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v158), (uint128_t)as_u32(v158), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)v157)) + 224), v161), v161);
        } else {
            *(uint64_u *)(((char *)((void *)v157)) + 208) = v156;
            *(uint64_u *)(((char *)((void *)v157)) + 216) = 0;
        }
        *(uint64_u *)(((char *)((void *)v157)) + 224) = v156;
        *(uint64_u *)(((char *)((void *)v157)) + 232) = 0;
        v157->f0xf8_32 = 0;
    }
    a1->f0x1018_f32 = v1->f0x6e4_f32 * 0.017453292f;
    v162 = *(uint128_t *)(((char *)((void *)a1)) + 3248);
    if (a1->f0xca8_8 == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 3104) = v162;
        *(v256_u *)(((char *)((void *)a1)) + 3136) = v256(0, 0, 0, 0);
        a1->f0xca8_8 = 1;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 3120) = v162;
    v163 = v1->f0x550_32;
    *(uint128_t *)(((char *)((void *)a1)) + 3168) = v_shuffle32x4(v163, v163, 0, 0, 0, 0);
    v164 = v1->f0x554_f32;
    v165 = (uint128_t)as_u32(v164 + v164);
    *(uint128_t *)(((char *)((void *)a1)) + 3184) = v_shuffle32x4(v165, v165, 0, 0, 0, 0);
    v166 = v1->f0x558_32;
    *(uint128_t *)(((char *)((void *)a1)) + 3200) = v_shuffle32x4(v166, v166, 0, 0, 0, 0);
    v167 = f32_max_x86(v1->f0x55c_f32, 0.01f);
    a1->f0xca0_f32 = 1.0f / v167;
    a1->f0xca4_32 = (uint32_t)sub_14169f750(v167, 0.1f) ^ 0x80000000;
    v168 = v1->f0x560_32;
    *(uint128_t *)(((char *)((void *)a1)) + 3216) = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
    sub_1451e9330(((struct class_146696f80 *)(a2)), v2, ((struct s_14031f560_33 *)(local_3d08)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3d08)), *(uint64_u *)&local_3d08[8], ((struct s_14029a420_1 *)(local_3d78)));
    v169 = *(uint128_t *)&local_3d78[32];
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v170 = u128(0x3f80000000000000, 0x0);
    } else {
        v171 = a2->vt->vf30(a2, v2);
        a2->vt->vf33(a2, (uint32_t)v171, local_3d78);
        v170 = *(uint128_t *)local_3d78;
    }
    v172 = v_shuffle32x4(v170, v170, 1, 2, 4, 7);
    v173 = v_shuffle32x4(v170, v170, 2, 0, 5, 7);
    v174 = v_fmuladd32x4(v173, v_shuffle32x4(v169, v169, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v172, v_shuffle32x4(v169, v169, 2, 0, 5, 7))));
    v175 = v_fadd32x4(v174, v174);
    v176 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v173), v_shuffle32x4(v175, v175, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v175, v175, 2, 0, 5, 7), v172)), v_fmuladd32x4(v175, v_shuffle32x4(v170, v170, 3, 3, 7, 7), v_fneg32x4(v169)));
    a2->vt->vf17(a2, local_3d78);
    v177 = (uint32_t)v176;
    v178 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v176, v176, 2, 2, 6, 6), *(uint128_u *)&local_3d78[32], v_fmuladd32x4(v_shuffle32x4(v176, v176, 1, 1, 5, 5), *(uint128_u *)&local_3d78[16], v_fmul32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), *(uint128_u *)local_3d78))), 0, 0, 1, 6, 3);
    v179 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
    v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
    v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
    v182 = rsqrtps(v181);
    v183 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v181), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v182, v182), v181), u128(0x3f0000003f000000, 0x3f0000003f000000)), v182, v182), v178), 0x3f800000);
    v184 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v183, v183, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v183, v183, 1, 2, 4, 7), 0x3f800000));
    v185 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v184, v183, 0, 5, 2, 3), 4, 5, 2, 3);
    v186 = v_shuffle32x4(v_shuffle32x4(v184, 0, 4, 5, 2, 3), v183, 0, 2, 4, 4);
    v187 = v_fadd32x4(v_shuffle32x4(v185, v185, 2, 0, 5, 6), v_shuffle32x4(v185, v185, 1, 2, 4, 5));
    v188 = v_fadd32x4(v187, v_shuffle32x4(v185, v185, 0, 1, 6, 4));
    v189 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v185, v187), v188, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v190 = rsqrtps(v189);
    v191 = v_shuffle32x4(v183, v183, 1, 1, 5, 5);
    v192 = v_shuffle32x4(v_shuffle32x4(v183, 0, 4, 5, 2, 3), v184, 2, 0, 5, 4);
    v193 = (uint32_t)v184;
    v194 = v_shuffle32x4(v193, v193, 0, 0, 0, 0);
    v195 = v_fadd32x4(v192, v186);
    v196 = v_fsub32x4(v192, v186);
    v197 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v198 = v_shuffle32x4(v195, v196, 4, 1, 2, 3);
    v199 = v_shuffle32x4(v195, v196, 0, 5, 2, 3);
    v200 = (uint32_t)v197;
    v201 = (uint32_t)v_fcmp_olt32x4(0, v188);
    v202 = v_select32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v197, v197, 3, 3, 7, 7), v_shuffle32x4(v196, v189, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v194, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v191, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v_shuffle32x4(v197, v197, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v195, v196, 1, 0, 6, 6), v189, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v194, v191), v_fmul32x4(v_shuffle32x4(v197, v197, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v199, v199, 1, 2), v189, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v200, v200, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v198, v198, 0, 2, 5, 4), v189, 4, 1, 2, 3)))));
    *(uint128_t *)(((char *)((void *)a1)) + 2944) = v202;
    *(uint128_t *)(((char *)((void *)a1)) + 2976) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3040) = 0;
    a1->f0xc08_8 = 1;
    v203 = *(uint128_t *)(((char *)((void *)a1)) + 3088);
    v204 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v203, v203, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v203, v203, 1, 2, 4, 7), 0x3f800000));
    v205 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v204, v203, 0, 5, 2, 3), 4, 5, 2, 3);
    v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 2, 0, 5, 6), v_shuffle32x4(v205, v205, 1, 2, 4, 5));
    v207 = v_fadd32x4(v206, v_shuffle32x4(v205, v205, 0, 1, 6, 4));
    v208 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v205, v206), v207, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v209 = (uint32_t)v_fcmp_olt32x4(0, v207);
    v210 = rsqrtps(v208);
    v211 = v_shuffle32x4(v_shuffle32x4(v204, 0, 4, 5, 2, 3), v203, 0, 2, 4, 4);
    v212 = v_shuffle32x4(v_shuffle32x4(v203, 0, 4, 5, 2, 3), v204, 2, 0, 5, 4);
    v213 = (uint32_t)v204;
    v214 = v_shuffle32x4(v213, v213, 0, 0, 0, 0);
    v215 = v_fadd32x4(v212, v211);
    v216 = v_fsub32x4(v212, v211);
    v217 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v210, v210), v208), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210));
    v218 = v_shuffle32x4(v215, v216, 4, 1, 2, 3);
    v219 = v_shuffle32x4(v215, v216, 0, 5, 2, 3);
    v220 = (uint32_t)v217;
    v221 = a1->f0xc14_32;
    v222 = v_shuffle32x4(v221, v221, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 2960) = v_select32x4(v_shuffle32x4(v209, v209, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v217, v217, 3, 3, 7, 7), v_shuffle32x4(v216, v208, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v214, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v222, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v_shuffle32x4(v217, v217, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v215, v216, 1, 0, 6, 6), v208, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v214, v222), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v219, v219, 1, 2), v208, 0, 5, 2, 3), v_shuffle32x4(v217, v217, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v220, v220, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v218, v218, 0, 2, 5, 4), v208, 4, 1, 2, 3)))));
    v223 = v1->f0x564_32;
    *(uint128_t *)(((char *)((void *)a1)) + 2992) = v_shuffle32x4(v223, v223, 0, 0, 0, 0);
    v224 = v1->f0x568_f32;
    v225 = (uint128_t)as_u32(v224 + v224);
    *(uint128_t *)(((char *)((void *)a1)) + 3008) = v_shuffle32x4(v225, v225, 0, 0, 0, 0);
    v226 = v1->f0x56c_32;
    *(uint128_t *)(((char *)((void *)a1)) + 3024) = v_shuffle32x4(v226, v226, 0, 0, 0, 0);
    v227 = f32_max_x86(v1->f0x570_f32, 0.01f);
    a1->f0xc00_f32 = 1.0f / v227;
    a1->f0xc04_32 = (uint32_t)sub_14169f750(v227, 0.1f) ^ 0x80000000;
    v228 = v1->f0x574_32;
    *(uint128_t *)(((char *)((void *)a1)) + 3056) = v_shuffle32x4(v228, v228, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        *(uint64_u *)(((char *)((void *)a1)) + 2896) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 2904) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)a1)) + 2912) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 2920) = 0x3f80000000000000;
        a1->f0xb78_64 = 0x3fc90fdb00000000;
        v229 = v1->f0x6bc_f32;
        v230 = (struct s_141ddae40_46 *)a1->f0xf40_64;
        v230->f0x128_32 = 0;
        *(v256_u *)(((char *)((void *)v230)) + 256) = v256(0, 0, 0, 0);
        if (v229 >= 0.0f) {
            v230->f0x12c_f32 = v229;
        }
    } else {
        v231 = (struct s_141ddae40_46 *)a1->f0xf40_64;
        *(uint128_t *)(((char *)((void *)v231)) + 416) = v202;
        *(uint128_t *)(((char *)((void *)v231)) + 448) = 0;
        *(uint128_t *)(((char *)((void *)v231)) + 512) = 0;
        v231->f0x228_8 = 1;
        v232 = v1->f0x564_32;
        *(uint128_t *)(((char *)((void *)v231)) + 464) = v_shuffle32x4(v232, v232, 0, 0, 0, 0);
        v233 = v1->f0x568_f32;
        v234 = (uint128_t)as_u32(v233 + v233);
        *(uint128_t *)(((char *)((void *)v231)) + 480) = v_shuffle32x4(v234, v234, 0, 0, 0, 0);
        v235 = v1->f0x56c_32;
        *(uint128_t *)(((char *)((void *)v231)) + 496) = v_shuffle32x4(v235, v235, 0, 0, 0, 0);
        v236 = f32_max_x86(v1->f0x570_f32, 0.01f);
        v231->f0x220_f32 = 1.0f / v236;
        v231->f0x224_32 = (uint32_t)sub_14169f750(v236, 0.1f) ^ 0x80000000;
        v237 = v1->f0x574_32;
        *(uint128_t *)(((char *)((void *)v231)) + 528) = v_shuffle32x4(v237, v237, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    a1->f0x101c_64 = 0x3f8000003e99999a;
    local_3c38 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3c28);
    return;
}
