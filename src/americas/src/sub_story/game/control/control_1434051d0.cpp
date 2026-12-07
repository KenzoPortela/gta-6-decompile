#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1434051d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001be40.h"
#include "americas/src/sub_story/game/camera/camera_14001bea0.h"
#include "americas/src/sub_story/game/camera/camera_14001bf00.h"
#include "americas/src/sub_story/game/camera/camera_14001bf60.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2b00.h"
#include "americas/src/sub_story/game/peds/peds_140dd66b0.h"
#include "americas/src/sub_story/game/control/control_141035560.h"
#include "americas/src/sub_story/game/task/ai_142020e60.h"
#include "americas/src/sub_story/game/vfx/vfx_142020f00.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1434051d0(struct s_1434051d0_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v11, v12, v13, v17, v20, v22, v24, v28, v35, v37, v41, v44, v58, v61,
        v64, v67, v70, v73, v75, v84, v85, v95, v104, v106, v115, v117, v119, v137, v142, v143, v146,
        v149, v163, v166, v169, v172, v175, v178, v188;
    uint32_t v3, v10, v34, v40, v57, v63, v69, v78, v80, v82, v114, v145, v162, v168, v174;
    void *v7, *v8, *v14, *v16, *v25, *v36, *v54, *v159, *v199, *v200;
    uint8_t v9, v74, v77, v193;
    struct s_144f62a80_2 *v15;
    struct s_1434051d0_34 *v18;
    uint128_t v19, v21, v23, v26, v27, v29, v30, v31, v32, v33, v43, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v55, v60, v66, v72, v83, v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97, v98,
        v99, v100, v101, v102, v103, v105, v107, v108, v109, v110, v111, v113, v118, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v138, v139,
        v140, v141, v148, v150, v151, v152, v153, v154, v155, v156, v157, v158, v160, v165, v171, v177,
        v179, v180, v181, v182, v183, v184, v185, v186, v187, v189, v190, v191, v192, v194, v195, v196,
        v197, v198;
    struct s_1402a2b00_0 *v38;
    struct s_1434051d0_36 *v39;
    struct s_1434051d0_38 *v42;
    struct s_1434051d0_40 *v56;
    struct s_1434051d0_42 *v59;
    struct s_1434051d0_44 *v62;
    struct s_1434051d0_46 *v65;
    struct s_1434051d0_48 *v68;
    struct s_1434051d0_50 *v71;
    struct s_1434051d0_51 *v76, *v79;
    struct s_1434051d0_52 *v81;
    struct s_1434051d0_55 *v112;
    struct s_1434051d0_57 *v116;
    struct s_1434051d0_59 *v144;
    struct s_1434051d0_61 *v147;
    struct s_1434051d0_63 *v161;
    struct s_1434051d0_65 *v164;
    struct s_1434051d0_67 *v167;
    struct s_1434051d0_69 *v170;
    struct s_1434051d0_71 *v173;
    struct s_1434051d0_73 *v176;
    uint8_t local_3d98[28];
    uint8_t local_3d78[48];
    uint8_t local_3d38[80];
    uint8_t local_3ce8[64];
    uint8_t local_3ca8[64];
    uint8_t local_3c68[32];
    uint8_t local_3c48[15192];

    __chkstk();
    a1->f0x380_64 = 0xffffffff00000002;
    a1->f0x38c_8 = 0;
    v1 = a1->f0x2f8_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_14527f5c0(((void *)(v1)), 0, 0, 0);
    }
    a1->f0x388_8 = v2;
    a1->f0x38a_16 = 0;
    a1->f0x374_64 = 0;
    a1->f0x36c_64 = 0x3f800000bf800000;
    sub_141035780(((struct s_14061c3e0_34 *)(local_3c48)));
    memcpy(((char *)((void *)a1)) + 416, local_3c48, 256);
    sub_144f7ac60(local_3c48);
    *(uint128_t *)(((char *)((void *)a1)) + 512) = *(uint128_t *)local_3c48;
    v3 = a1->f0x184_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 432;
        v5 = a1->f0x188_64 + 420;
        v6 = 0;
        do {
            v7 = (void *)(v5 + v6);
            v8 = ((char *)(v7)) - 420;
            v9 = *(uint8_t *)v7 & 0x20;
            sub_140dd66b0(((struct s_140dd66b0_0 *)(local_3c48)));
            memcpy(v8, local_3c48, 432);
            v6 = v6 + 432;
            *(uint8_t *)v7 = (*(uint8_t *)v7 & 0x9f) | v9;
        } while (v4 != v6);
    }
    v10 = a1->f0x194_32;
    if (v10 != 0) {
        v11 = a1->f0x198_64;
        v12 = (uint64_t)v10 * 176;
        v13 = 0;
        do {
            v14 = (void *)(v11 + v13);
            sub_142020e60(((struct s_1402af490_44 *)(local_3c48)));
            memcpy(v14, local_3c48, 176);
            v13 = v13 + 176;
        } while (v12 != v13);
    }
    *(uint64_u *)&local_3c48[15184] = 0;
    v15 = (struct s_144f62a80_2 *)sub_1400c7b50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v16 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    sub_144f626a0(((struct s_144f626a0_0 *)(local_3c48)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v16)) + ((uint64_t)*(uint8_t *)(((char *)(v16)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v15, 0);
    v17 = ((uint64_t)(sub_14526cbc0(((void *)(*(uint64_u *)&local_3c48[15184])))));
    v18 = ((struct class_146696f80 *)(*(ptr_u *)&local_3c48[15184]));
    if ((uint8_t)v17 == 0) {
        sub_140026c90(v18);
    } else {
        sub_1400e6ce0(a1, v18);
        if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v18->f0x8_64))) == 0) {
            v19 = 0;
        } else {
            v20 = VCALL(v18, 30)(v18, 0);
            VCALL(v18, 33)(v18, (uint32_t)v20, local_3d78);
            v19 = *(uint128_t *)&local_3d78[16];
        }
        *(uint128_t *)(((char *)((void *)a1)) + 528) = v19;
        if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v18->f0x8_64))) == 0) {
            v21 = u128(0x3f80000000000000, 0x0);
        } else {
            v22 = VCALL(v18, 30)(v18, 0);
            VCALL(v18, 34)(v18, (uint32_t)v22, local_3d78);
            v21 = *(uint128_t *)local_3d78;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 544) = v21;
        *(uint128_t *)(((char *)((void *)a1)) + 576) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 592) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 600) = 0x3f80000000000000;
        if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v18->f0x8_64))) == 0) {
            v23 = 0;
        } else {
            v24 = VCALL(v18, 30)(v18, 0);
            VCALL(v18, 33)(v18, (uint32_t)v24, local_3d78);
            v23 = *(uint128_t *)&local_3d78[16];
        }
        v25 = (void *)v18->f0x0_64;
        *(ptr_u *)&local_3ce8[32] = ((char *)((void *)v18)) + 16;
        VTCALL(v25, 17)(v18, local_3d78);
        v26 = *(uint128_t *)&local_3d78[16];
        v27 = v_fmul32x4(v23, v_fadd32x4(v_shuffle32x4(v26, v_shuffle32x4(v26, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v28 = VCALL(v18, 17)(v18, local_3d38);
        v29 = *(uint128_t *)local_3d38;
        v30 = (uint32_t)v27;
        *(ptr_u *)&local_3ce8[48] = a1;
        *(ptr_u *)&local_3ce8[40] = v18;
        v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v32 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31);
        a1->f0x270_32 = (uint32_t)(v_fmuladd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), *(uint128_u *)&local_3d38[32], v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), *(uint128_u *)&local_3d38[16], v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v29, *(uint128_u *)&local_3d38[48]))) >> 64);
        v33 = v_fround_rtz32x4(v_fmul32x4(v32, 0));
        v34 = (v28 & 0xffffffffffffff00) | 1;
        v35 = 0;
        do {
            *(uint32_u *)&local_3d38[76] = v34;
            v36 = (void *)(v35 * 432 + a1->f0x188_64);
            v37 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v18->f0x3b30_64)), (uint32_t)v35 | 4);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_3d98))->ctor_2(v18, (uint8_t)v37, (uint32_t)v35);
            v38 = ((struct class_146696f80 *)(*(ptr_u *)&local_3ce8[32]));
            *(uint64_u *)&local_3ce8[56] = v35;
            *(ptr_u *)local_3d98 = (void *)&g_14669fee0;
            sub_142020f00(a1, local_3ca8, v38, (uint32_t)v35);
            v39 = ((struct s_1434051d0_36 *)(*(ptr_u *)(*(uint64_u *)&local_3d98[8] + 0x3b30)));
            v40 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3d98, 1))(local_3d98)   << 2));
            v41 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v39->f0x10_64 + 128))), v40);
            v42 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3d98[8]));
            if ((uint32_t)v41 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v42->f0x8_64)))) {
                v43 = 0;
            } else {
                v44 = VCALL(v42, 30)(v42, (uint32_t)v41);
                VCALL(v42, 33)(v42, (uint32_t)v44, local_3d78);
                v43 = *(uint128_t *)&local_3d78[16];
            }
            VCALL(v42, 17)(v42, local_3d78);
            v45 = *(uint128_t *)&local_3d78[16];
            v46 = v_fmul32x4(v43, v_fadd32x4(v_shuffle32x4(v45, v_shuffle32x4(v45, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v42, 17)(v42, local_3d38);
            v47 = *(uint128_t *)&local_3d38[48];
            v48 = (uint32_t)v46;
            v49 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), *(uint128_u *)&local_3d38[32], v_fmuladd32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), *(uint128_u *)&local_3d38[16], v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)local_3d38, v47)));
            v50 = v_shuffle32x4(v49, v47, 0, 1, 2, 7);
            v51 = v_fround_rtz32x4(v_fmul32x4(v32, v50));
            v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
            v53 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v51, u128(0xc2000000c2000000, 0xc2000000c2000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v47), 0, 1, 2, 7);
            v54 = ((char *)(v36)) + 176;
            *(uint128_t *)v54 = v53;
            v55 = *(uint128_t *)local_3ca8;
            *(uint128_t *)&local_3c68[16] = v55;
            *(uint128_t *)v54 = v_shuffle32x4(v53, *(uint128_u *)&local_3c68[16], 0, 1, 6, 3);
            *(uint64_u *)(((char *)(v36)) + 192) = 0;
            *(uint64_u *)(((char *)(v36)) + 200) = 0x3f800000;
            v56 = ((struct s_1434051d0_40 *)(*(ptr_u *)(*(uint64_u *)&local_3d98[8] + 0x3b30)));
            v57 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3d98, 1))(local_3d98, v55, v51, v47)   << 2));
            v58 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v56->f0x10_64 + 128))), v57);
            v59 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3d98[8]));
            if ((uint32_t)v58 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v59->f0x8_64)))) {
                v60 = 0;
            } else {
                v61 = VCALL(v59, 30)(v59, (uint32_t)v58);
                VCALL(v59, 33)(v59, (uint32_t)v61, local_3d78);
                v60 = *(uint128_t *)&local_3d78[16];
            }
            *(uint128_t *)(((char *)(v36)) + 208) = v60;
            v62 = ((struct s_1434051d0_44 *)(*(ptr_u *)(*(uint64_u *)&local_3d98[8] + 0x3b30)));
            v63 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3d98, 1))(local_3d98)   << 2));
            v64 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v62->f0x10_64 + 128))), v63);
            v65 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3d98[8]));
            if ((uint32_t)v64 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v65->f0x8_64)))) {
                v66 = u128(0x3f80000000000000, 0x0);
            } else {
                v67 = VCALL(v65, 30)(v65, (uint32_t)v64);
                VCALL(v65, 33)(v65, (uint32_t)v67, local_3d78);
                v66 = *(uint128_t *)local_3d78;
            }
            *(uint128_t *)(((char *)(v36)) + 224) = v66;
            *(uint64_u *)(((char *)(v36)) + 240) = 0;
            *(uint64_u *)(((char *)(v36)) + 248) = 0x3f80000000000000;
            v68 = ((struct s_1434051d0_48 *)(*(ptr_u *)(*(uint64_u *)&local_3d98[8] + 0x3b30)));
            v69 = *(uint32_u *)(g_14669fec8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3d98, 1))(local_3d98)   << 2));
            v70 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v68->f0x10_64 + 128))), v69);
            v71 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3d98[8]));
            if ((uint32_t)v70 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v71->f0x8_64)))) {
                v72 = u128(0x3f80000000000000, 0x0);
            } else {
                v73 = VCALL(v71, 30)(v71, (uint32_t)v70);
                VCALL(v71, 34)(v71, (uint32_t)v73, local_3d78);
                v72 = *(uint128_t *)local_3d78;
            }
            *(uint128_t *)(((char *)(v36)) + 256) = v72;
            *(uint128_t *)(((char *)(v36)) + 272) = 0;
            *(uint64_u *)(((char *)(v36)) + 288) = 0;
            *(uint64_u *)(((char *)(v36)) + 296) = 0x3f80000000000000;
            *(uint64_u *)(((char *)(v36)) + 304) = 0;
            *(uint64_u *)(((char *)(v36)) + 312) = 0x3f80000000000000;
            *(uint64_u *)(((char *)(v36)) + 320) = 0;
            *(uint64_u *)(((char *)(v36)) + 328) = 0x3f80000000000000;
            v74 = 1;
            v75 = 0;
            do {
                v76 = ((struct s_1434051d0_51 *)(*(ptr_u *)&local_3d98[8]));
                v77 = v74 & 1;
                if (v77 == 0) {
                    v78 = ((uint32_t (*)(FD_ANYARGS))VCALL(v76, 4))(v76, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_3d98[24] << 2)));
                    v79 = v78 != -1 ? v76 : NULL;
                    v80 = v78;
                } else {
                    v81 = (struct s_1434051d0_52 *)v76->f0x3b30_64;
                    v82 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3d98, 1))(local_3d98)   << 2));
                    v80 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v81->f0x10_64 + 128))), v82);
                    v79 = ((struct s_1434051d0_51 *)(*(ptr_u *)&local_3d98[8]));
                }
                if (v80 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v79->f0x8_64)))) {
                    v83 = 0;
                } else {
                    v84 = VCALL(v79, 30)(v79, v80);
                    VCALL(v79, 33)(v79, (uint32_t)v84, local_3d78);
                    v83 = *(uint128_t *)&local_3d78[16];
                }
                v85 = v75 * 48 + (uint64_t)v36;
                VCALL(v79, 17)(v79, local_3d78);
                v86 = *(uint128_t *)&local_3d78[16];
                v87 = v_fmul32x4(v83, v_fadd32x4(v_shuffle32x4(v86, v_shuffle32x4(v86, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                VCALL(v79, 17)(v79, local_3d38);
                v88 = *(uint128_t *)&local_3d38[48];
                v89 = (uint32_t)v87;
                v90 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6), *(uint128_u *)&local_3d38[32], v_fmuladd32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), *(uint128_u *)&local_3d38[16], v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), *(uint128_u *)local_3d38, v88)));
                v91 = v_shuffle32x4(v90, v88, 0, 1, 2, 7);
                v92 = v_fround_rtz32x4(v_fmul32x4(v32, v91));
                v93 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v92));
                *(uint128_t *)(v85 + 16) = v_shuffle32x4(v_shuffle32x4(v90, v_fmuladd32x4(v92, u128(0xc2000000c2000000, 0xc2000000c2000000), v91), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v88), 0, 1, 2, 7);
                if (v80 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v79->f0x8_64)))) {
                    v94 = 0;
                } else {
                    v95 = VCALL(v79, 30)(v79, v80, v92, v88);
                    VCALL(v79, 33)(v79, (uint32_t)v95, local_3d78);
                    v94 = *(uint128_t *)&local_3d78[16];
                }
                VCALL(v79, 17)(v79, local_3d78);
                v96 = *(uint128_t *)&local_3d78[16];
                v97 = v_fmul32x4(v94, v_fadd32x4(v_shuffle32x4(v96, v_shuffle32x4(v96, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                VCALL(v79, 17)(v79, local_3d38);
                v98 = *(uint128_t *)&local_3d38[48];
                v99 = (uint32_t)v97;
                v100 = v_fmuladd32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), *(uint128_u *)&local_3d38[32], v_fmuladd32x4(v_shuffle32x4(v97, v97, 1, 1, 5, 5), *(uint128_u *)&local_3d38[16], v_fmuladd32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), *(uint128_u *)local_3d38, v98)));
                v101 = v_shuffle32x4(v100, v98, 0, 1, 2, 7);
                v102 = v_fround_rtz32x4(v_fmul32x4(v32, v101));
                v103 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v102));
                *(uint128_t *)v85 = v_shuffle32x4(v_shuffle32x4(v100, v_fmuladd32x4(v102, u128(0xc2000000c2000000, 0xc2000000c2000000), v101), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v98), 0, 1, 2, 7);
                *(uint128_t *)(v85 + 32) = 0;
                v74 = 0;
                v75 = 1;
            } while (v77 != 0);
            v104 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
            *(uint128_t *)local_3c68 = v_shuffle32x4(v_fmul32x4(v33, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v104 << 64) | v104, 0, 1, -1, 4);
            sub_1400deab0(local_3d78, v36, local_3c68);
            v18 = ((struct class_146696f80 *)(*(ptr_u *)&local_3ce8[40]));
            *(uint128_t *)(((char *)(v36)) + 112) = *(uint128_t *)local_3d78;
            if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v18->f0x8_64))) == 0) {
                v105 = 0;
            } else {
                v106 = VCALL(v18, 30)(v18, 0, local_3c68);
                VCALL(v18, 33)(v18, (uint32_t)v106, local_3d78);
                v105 = *(uint128_t *)&local_3d78[16];
            }
            VCALL(v18, 17)(v18, local_3d78);
            v107 = *(uint128_t *)&local_3d78[16];
            v108 = v_fmul32x4(v105, v_fadd32x4(v_shuffle32x4(v107, v_shuffle32x4(v107, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v18, 17)(v18, local_3d38);
            v109 = (uint32_t)v108;
            v110 = v_shuffle32x4(v108, v108, 2, 2, 6, 6);
            v111 = *(uint128_t *)&local_3d38[48];
            v112 = ((struct s_1434051d0_55 *)(*(ptr_u *)(*(uint64_u *)&local_3d98[8] + 0x3b30)));
            v113 = v_fmuladd32x4(v110, *(uint128_u *)&local_3d38[32], v_fmuladd32x4(v_shuffle32x4(v108, v108, 1, 1, 5, 5), *(uint128_u *)&local_3d38[16], v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), *(uint128_u *)local_3d38, v111)));
            v114 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3d98, 1))(local_3d98, v110)   << 2));
            v115 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v112->f0x10_64 + 128))), v114);
            v116 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3d98[8]));
            v117 = sub_144e05fa0(((struct class_146699e40 *)(v116->f0x8_64)));
            a1 = ((struct s_1400c82f0_0 *)(*(ptr_u *)&local_3ce8[48]));
            if ((uint32_t)v115 == (uint32_t)v117) {
                v118 = 0;
            } else {
                v119 = VCALL(v116, 30)(v116, (uint32_t)v115);
                VCALL(v116, 33)(v116, (uint32_t)v119, local_3d78);
                v118 = *(uint128_t *)&local_3d78[16];
            }
            v120 = v_shuffle32x4(v113, v111, 0, 1, 2, 7);
            v121 = v_fround_rtz32x4(v_fmul32x4(v32, v120));
            v122 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v121));
            v123 = v_shuffle32x4(v_shuffle32x4(v113, v_fmuladd32x4(v121, u128(0xc2000000c2000000, 0xc2000000c2000000), v120), 4, 5, 2, 3), v_add16x8(v111, v_shuffle32x4(v122, v122, 0, 0, 0, 0)), 0, 1, 2, 7);
            VCALL(v116, 17)(v116, local_3d78);
            v124 = *(uint128_t *)&local_3d78[16];
            v125 = v_fmul32x4(v118, v_fadd32x4(v_shuffle32x4(v124, v_shuffle32x4(v124, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v116, 17)(v116, local_3d38);
            v126 = *(uint128_t *)&local_3d38[48];
            v127 = (uint32_t)v125;
            v128 = v_fmuladd32x4(v_shuffle32x4(v125, v125, 2, 2, 6, 6), *(uint128_u *)&local_3d38[32], v_fmuladd32x4(v_shuffle32x4(v125, v125, 1, 1, 5, 5), *(uint128_u *)&local_3d38[16], v_fmuladd32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), *(uint128_u *)local_3d38, v126)));
            v129 = v_shuffle32x4(v128, v126, 0, 1, 2, 7);
            v130 = v_fround_rtz32x4(v_fmul32x4(v32, v129));
            v131 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v130));
            v132 = v_shuffle32x4(v_shuffle32x4(v128, v_fmuladd32x4(v_fneg32x4(v130), u128(0x4200000042000000, 0x4200000042000000), v129), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v126), 0, 1, 2, 7);
            *(uint128_t *)&local_3ca8[48] = v_sub16x8(v123, v132);
            v133 = v_shuffle32x4(v_fsub32x4(v123, v132), *(uint128_u *)&local_3ca8[48], 0, 1, 2, 7);
            v134 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v133, v133, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v135 = *(uint128_t *)v36;
            *(uint128_t *)&local_3ca8[32] = v135;
            v136 = v_shuffle32x4(v_fadd32x4((uint128_t)(uint64_t)v_fmuladd32x4(v_shuffle64x2(v134, v134, 1, 3), 0x4200000042000000, v133), v135), *(uint128_u *)&local_3ca8[32], 0, 1, 2, 7);
            v137 = *(uint64_u *)&local_3ce8[56];
            v138 = v_fround_rtz32x4(v_fmul32x4(v32, v136));
            v139 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v138));
            v140 = v_shuffle32x4(v136, v_fmuladd32x4(v_fneg32x4(v138), u128(0x4200000042000000, 0x4200000042000000), v136), 4, 5, 2, 3);
            *(uint128_t *)(((char *)(v36)) + 96) = v_shuffle32x4(v140, v_add16x8(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v136), 0, 1, 2, 7);
            v141 = *(uint128_t *)(((char *)(v36)) + 48);
            *(uint128_t *)(((char *)(v36)) + 128) = *(uint128_t *)v36;
            *(uint128_t *)(((char *)(v36)) + 144) = v141;
            v142 = v137 * 176 + a1->f0x198_64;
            v143 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v18->f0x3b30_64)), (uint32_t)v137 | 2);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_3ce8))->ctor_2(v18, (uint8_t)v143, (uint32_t)v137);
            *(ptr_u *)local_3ce8 = (void *)&g_14669bc60;
            v144 = ((struct s_1434051d0_59 *)(*(ptr_u *)(*(uint64_u *)&local_3ce8[8] + 0x3b30)));
            v145 = *(uint32_u *)(g_14669f8d8 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_3ce8))) << 2));
            v146 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v144->f0x10_64 + 128))), v145);
            v147 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3ce8[8]));
            if ((uint32_t)v146 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v147->f0x8_64)))) {
                v148 = 0;
            } else {
                v149 = VCALL(v147, 30)(v147, (uint32_t)v146, v140, v126);
                VCALL(v147, 33)(v147, (uint32_t)v149, local_3d78);
                v148 = *(uint128_t *)&local_3d78[16];
            }
            VCALL(v147, 17)(v147, local_3d78);
            v150 = *(uint128_t *)&local_3d78[16];
            v151 = v_fmul32x4(v148, v_fadd32x4(v_shuffle32x4(v150, v_shuffle32x4(v150, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v147, 17)(v147, local_3d38);
            v152 = *(uint128_t *)&local_3d38[48];
            v153 = (uint32_t)v151;
            v154 = v_fmuladd32x4(v_shuffle32x4(v151, v151, 2, 2, 6, 6), *(uint128_u *)&local_3d38[32], v_fmuladd32x4(v_shuffle32x4(v151, v151, 1, 1, 5, 5), *(uint128_u *)&local_3d38[16], v_fmuladd32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), *(uint128_u *)local_3d38, v152)));
            v155 = v_shuffle32x4(v154, v152, 0, 1, 2, 7);
            v156 = v_fround_rtz32x4(v_fmul32x4(v32, v155));
            v157 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v156));
            v158 = v_shuffle32x4(v_shuffle32x4(v154, v_fmuladd32x4(v156, u128(0xc2000000c2000000, 0xc2000000c2000000), v155), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v152), 0, 1, 2, 7);
            v159 = (void *)(v142 + 48);
            *(uint128_t *)v159 = v158;
            v160 = *(uint128_t *)local_3ca8;
            *(uint128_t *)&local_3ca8[16] = v160;
            *(uint128_t *)v159 = v_shuffle32x4(v158, *(uint128_u *)&local_3ca8[16], 0, 1, 6, 3);
            *(uint64_u *)(v142 + 64) = 0;
            *(uint64_u *)(((char *)((void *)(v142 + 64))) + 8) = 0x3f800000;
            v161 = ((struct s_1434051d0_63 *)(*(ptr_u *)(*(uint64_u *)&local_3ce8[8] + 0x3b30)));
            v162 = *(uint32_u *)(g_14669f8d8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3ce8, 1))(local_3ce8, v160, v156, v152)   << 2));
            v163 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v161->f0x10_64 + 128))), v162);
            v164 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3ce8[8]));
            if ((uint32_t)v163 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v164->f0x8_64)))) {
                v165 = 0;
            } else {
                v166 = VCALL(v164, 30)(v164, (uint32_t)v163);
                VCALL(v164, 33)(v164, (uint32_t)v166, local_3d78);
                v165 = *(uint128_t *)&local_3d78[16];
            }
            *(uint128_t *)(v142 + 80) = v165;
            v167 = ((struct s_1434051d0_67 *)(*(ptr_u *)(*(uint64_u *)&local_3ce8[8] + 0x3b30)));
            v168 = *(uint32_u *)(g_14669f8d0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3ce8, 1))(local_3ce8)   << 2));
            v169 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v167->f0x10_64 + 128))), v168);
            v170 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3ce8[8]));
            if ((uint32_t)v169 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v170->f0x8_64)))) {
                v171 = 0;
            } else {
                v172 = VCALL(v170, 30)(v170, (uint32_t)v169);
                VCALL(v170, 33)(v170, (uint32_t)v172, local_3d78);
                v171 = *(uint128_t *)&local_3d78[16];
            }
            *(uint128_t *)(v142 + 96) = v171;
            *(v256_u *)(v142 + 112) = v256(0, 0, 0, 0);
            v173 = ((struct s_1434051d0_71 *)(*(ptr_u *)(*(uint64_u *)&local_3ce8[8] + 0x3b30)));
            v174 = *(uint32_u *)(g_14669f8d8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3ce8, 1))(local_3ce8)   << 2));
            v175 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v173->f0x10_64 + 128))), v174);
            v176 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3ce8[8]));
            if ((uint32_t)v175 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v176->f0x8_64)))) {
                v177 = 0;
            } else {
                v178 = VCALL(v176, 30)(v176, (uint32_t)v175);
                VCALL(v176, 33)(v176, (uint32_t)v178, local_3d78);
                v177 = *(uint128_t *)&local_3d78[16];
            }
            VCALL(v176, 17)(v176, local_3d78);
            v179 = *(uint128_t *)&local_3d78[16];
            v180 = v_fmul32x4(v177, v_fadd32x4(v_shuffle32x4(v179, v_shuffle32x4(v179, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v176, 17)(v176, local_3d38);
            v181 = *(uint128_t *)&local_3d38[48];
            v182 = (uint32_t)v180;
            v183 = v_fmuladd32x4(v_shuffle32x4(v180, v180, 2, 2, 6, 6), *(uint128_u *)&local_3d38[32], v_fmuladd32x4(v_shuffle32x4(v180, v180, 1, 1, 5, 5), *(uint128_u *)&local_3d38[16], v_fmuladd32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), *(uint128_u *)local_3d38, v181)));
            v184 = v_shuffle32x4(v183, v181, 0, 1, 2, 7);
            v185 = v_fround_rtz32x4(v_fmul32x4(v32, v184));
            v186 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v185));
            *(uint128_t *)(v142 + 16) = v_shuffle32x4(v_shuffle32x4(v183, v_fmuladd32x4(v185, u128(0xc2000000c2000000, 0xc2000000c2000000), v184), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v186, v186, 0, 0, 0, 0), v181), 0, 1, 2, 7);
            if ((uint32_t)v175 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v176->f0x8_64)))) {
                v187 = 0;
            } else {
                v188 = VCALL(v176, 30)(v176, (uint32_t)v175, v185, v181);
                VCALL(v176, 33)(v176, (uint32_t)v188, local_3d78);
                v187 = *(uint128_t *)&local_3d78[16];
            }
            VCALL(v176, 17)(v176, local_3d78);
            v189 = *(uint128_t *)&local_3d78[16];
            v190 = v_fmul32x4(v187, v_fadd32x4(v_shuffle32x4(v189, v_shuffle32x4(v189, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v176, 17)(v176, local_3d38);
            v191 = *(uint128_t *)&local_3d38[48];
            v192 = (uint32_t)v190;
            v193 = *(uint8_t *)&local_3d38[76] & 1;
            v194 = v_fmuladd32x4(v_shuffle32x4(v190, v190, 2, 2, 6, 6), *(uint128_u *)&local_3d38[32], v_fmuladd32x4(v_shuffle32x4(v190, v190, 1, 1, 5, 5), *(uint128_u *)&local_3d38[16], v_fmuladd32x4(v_shuffle32x4(v192, v192, 0, 0, 0, 0), *(uint128_u *)local_3d38, v191)));
            v195 = v_shuffle32x4(v194, v191, 0, 1, 2, 7);
            v196 = v_fround_rtz32x4(v_fmul32x4(v32, v195));
            v197 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v196));
            v198 = v_add16x8(v_shuffle32x4(v197, v197, 0, 0, 0, 0), v191);
            *(uint128_t *)v142 = v_shuffle32x4(v_shuffle32x4(v194, v_fmuladd32x4(v196, u128(0xc2000000c2000000, 0xc2000000c2000000), v195), 4, 5, 2, 3), v198, 0, 1, 2, 7);
            *(uint128_t *)(v142 + 32) = 0;
            v34 = 0;
            v35 = 1;
        } while (v193 != 0);
        v199 = *(ptr_u *)&local_3c48[15184];
        if (v199 == NULL) {
            return;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v199, 1))(v199, v198, v196, v191)   == 2) {
            sub_1400d4250(a1, ((struct class_146696f80 *)(*(uint64_u *)&local_3c48[15184])));
        }
    }
    v200 = *(ptr_u *)&local_3c48[15184];
    if (v200 == NULL) {
        return;
    }
    VCALL(v200, 0)(v200, 0);
    return;
}
