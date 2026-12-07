#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1419274d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/scene/scene_141928870.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1419274d0(struct class_146697800 *a1, struct s_1419274d0_1 *a2)
{
    struct s_1419274d0_32 *v1;
    uint32_t v2, v3, v78, v142, v159, v180, v184, v202;
    struct s_1419274d0_34 *v4, *v77, *v92;
    uint128_t v5, v7, v8, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v80, v82, v83, v84, v85, v87, v88, v89, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v109, v110, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v122, v124, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v143, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v160, v162,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v186,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200;
    float v6;
    uint64_t v10, v76, v79, v90, v107, v108, v111, v123, v125, v140, v144, v157, v161, v179, v182, v185,
        v187;
    void *v13, *v75, *v106, *v121, *v137, *v163, *v203;
    struct s_14026db50_1 *v81;
    struct s_1419274d0_33 *v86, *v91, *v201;
    struct s_144f62a80_2 *v136;
    uint8_t v138, v139, v156, v181;
    struct s_1419274d0_49 *v141;
    struct s_1419274d0_54 *v158;
    struct s_1419274d0_44 *v183;
    v256_t v204, v205;
    uint8_t local_3de8[48];
    uint128_t local_3db8;
    uint8_t local_3da8[64];
    uint8_t local_3d68[208];
    uint8_t local_3c98[96];
    uint8_t local_3c38[16];
    uint8_t local_3c28[15144];

    __chkstk();
    if (a1->f0x60_8 == 4) {
        return;
    }
    v1 = (struct s_1419274d0_32 *)a2->f0x10_64;
    v2 = v1->f0x14_32;
    v3 = v2 - 14;
    if (v3 < 4) {
        v4 = (struct s_1419274d0_34 *)a2->f0x8_64;
        if (v4->f0x0_32 == 0) {
            return;
        }
        v5 = *(uint128_t *)(((char *)((void *)v4)) + 16);
        v6 = a1->f0x48_f32;
        v7 = *(uint128_t *)(((char *)((void *)v4)) + 32);
        v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v5));
        v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
        v11 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
        if (v6 != 0.0f) {
            v12 = a1->f0x40_32;
            v13 = ((char *)((void *)a1)) + ((uint64_t)v3 << 4);
            v14 = v_fsub32x4(v5, *(uint128_u *)(((char *)(v13)) + 1936));
            v15 = (uint128_t)as_u32(a1->f0x40_f32 + 0.1f);
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v17 = rcpps(v16);
            v18 = v_fcmp_une32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v_shuffle32x4(v12, v12, 0, 0, 0, 0));
            v19 = *(uint32_u *)(((char *)(v13)) + 1944);
            *(uint128_t *)&local_3d68[112] = v_fmuladd32x4(v18, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v19, v19, 0, 0, 0, 0));
            v20 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v21 = *(uint128_t *)(((char *)(v13)) + 2000);
            *(uint128_t *)&local_3de8[32] = v_shuffle32x4(v11, *(uint128_u *)&local_3d68[112], 0, 1, 6, 3);
            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v25 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v7);
            v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v21);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v27), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v33) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v34 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v35 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
                *(uint128_t *)&local_3d68[96] = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v36 = (uint32_t)v34;
                v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                v38 = v_shuffle32x4(v34, v34, 2, 2, 6, 6);
                *(uint128_t *)&local_3d68[64] = v37;
                *(uint128_t *)&local_3d68[80] = v_fcmp_olt32x4(v37, v38);
                v39 = v_select32x4(v_fcmp_olt32x4(*(uint128_t *)&local_3d68[96], u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(*(uint128_t *)&local_3d68[64], v35), v_select32x4(*(uint128_t *)&local_3d68[80], 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v35, v38), 0x3f80000000000000, u128(0x3f800000, 0x0))), v30);
                v40 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7)), v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_shuffle32x4(v27, v27, 1, 2, 4, 7))), v_fadd32x4(v33, 0x3f800000), 0, 1, 2, 4);
                v41 = v_fmul32x4(v40, v40);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = rsqrtps(v43);
                v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
            } else {
                v45 = u128(0x3f80000000000000, 0x0);
            }
            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v50 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v51 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v52 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51);
            v53 = rsqrtps(v52);
            v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52);
            v55 = v_fmul32x4(v50, v50);
            v56 = v_fmuladd32x4(v_fmul32x4(v55, v55), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v57 = v_select32x4(v50, v_fmuladd32x4(v_fneg32x4(v56), v54, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v56, v54));
            v58 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v57), v57, v_fadd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v57)), v57), v18);
            v59 = v_fmul32x4(v58, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v60 = (v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v61 = v_ftosi_rtz32x4(v_fadd32x4(v60, v59));
            v62 = v_sitof32x4(v61);
            v63 = v_fmuladd32x4(v62, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v62, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v58));
            v64 = v_fmul32x4(v63, v63);
            v65 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v66 = v_fmuladd32x4(v_fmul32x4(v64, v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
            v67 = v61 & u128(0x100000001, 0x100000001);
            v68 = v_select32x4(v_eq32x4(v67, 0), v66, v65);
            v69 = v_select32x4(v_sub32x4(0, v67), v66, v65);
            v70 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v48), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45), v_select32x4(v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v61, v_eq32x4(v60, v60)) & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v45);
            v71 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
            v72 = v_fneg32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7));
            v73 = v_fmuladd32x4(v72, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v71, v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
            v74 = v_fadd32x4(v73, v73);
            v11 = *(uint128_t *)&local_3de8[32];
            v7 = v_fadd32x4(v_fmuladd32x4(v74, v_shuffle32x4(v70, v70, 3, 3, 7, 7), v7), v_fmuladd32x4(v72, v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7), v71)));
        }
        v75 = ((char *)((void *)a1)) + ((uint64_t)v3 << 4);
        *(uint128_t *)(((char *)(v75)) + 1936) = v11;
        *(uint128_t *)(((char *)(v75)) + 2000) = v7;
    } else if (v2 - 130 > 100) {
        if (v2 == 18) {
            v76 = a1->f0xf40_64 + 200;
            *(uint32_u *)v76 = *(uint32_u *)v76 & 0xfffffffe;
            a1->f0x1088_8 = a1->f0x1088_8 & 0xbf;
            v77 = (struct s_1419274d0_34 *)a2->f0x8_64;
            if (v77->f0x0_32 == 0) {
                return;
            }
            v78 = v77->f0x30_32;
            v79 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v78 << 4);
            if (*(uint16_u *)(v79 + 8) != (uint16_t)(v78 >> 16)) {
                v80 = 0;
            } else {
                v81 = ((struct s_14002cd70_0 *)(*(ptr_u *)v79));
                if (v81 == NULL) {
                    v80 = 0;
                } else {
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v82);
                    sub_14026db50(local_3c38, v81, (uint32_t)(uint16_t)v82 | 0x10000);
                    v80 = *(uint128_t *)local_3c38;
                }
            }
            v83 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)), u128(0x3d8000003d800000, 0x3d8000003d800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v85 = *(uint128_t *)(((char *)((void *)v77)) + 32);
                v86 = (struct s_1419274d0_33 *)a1->f0xf40_64;
                v87 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v88 = *(uint128_t *)(((char *)((void *)v77)) + 16);
                v89 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v87), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v87, v87), v88));
                v90 = v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
                *(uint128_t *)v86 = v_shuffle32x4(v_shuffle32x4(v88, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v88), 4, 5, 2, 3), ((uint128_t)v90 << 64) | v90, 0, 1, 2, 4);
                *(uint128_t *)(((char *)((void *)v86)) + 16) = v85;
                v86->f0xc8_8 = v86->f0xc8_8 | 1;
                a1->f0x1088_8 = a1->f0x1088_8 | 0x40;
            }
        } else if (v2 - 30 <= 99) {
            sub_141928680(a1, a2); return;
        }
    } else {
        v91 = (struct s_1419274d0_33 *)a1->f0xf40_64;
        if (v91->f0x504_32 == v91->f0x500_32) {
            return;
        }
        v92 = (struct s_1419274d0_34 *)a2->f0x8_64;
        if (v92->f0x0_32 == 0) {
            return;
        }
        v93 = *(uint128_t *)(((char *)((void *)v1)) + 160);
        v94 = *(uint128_t *)(((char *)((void *)v1)) + 176);
        *(uint128_t *)&local_3d68[192] = v_sub16x8(v94, v93);
        v95 = v_shuffle32x4(v_fsub32x4(v94, v93), *(uint128_u *)&local_3d68[192], 0, 1, 2, 7);
        v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v95, v95, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v97 = v_fmuladd32x4(v_shuffle64x2(v96, v96, 1, 3), 0x4200000042000000, v95);
        v98 = v_fmul32x4(v97, v97);
        v99 = (uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
        v101 = rsqrtps(v100);
        v102 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v100) & v_fmul32x4(v97, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101));
        v103 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v104 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v103), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v103, v103);
        v105 = v102 ^ u128(0x8000000080000000, 0x8000000080000000);
        v106 = ((char *)((void *)v92)) + 16;
        v107 = 0;
        do {
            v108 = *(uint64_u *)(((char *)(v106)) + 32);
            *(uint64_u *)local_3c98 = 0x3f800000;
            *(uint64_u *)&local_3c98[8] = 0;
            *(uint64_u *)&local_3c98[16] = 0x3f80000000000000;
            *(uint64_u *)&local_3c98[24] = 0;
            *(uint64_u *)&local_3c98[32] = 0;
            *(uint64_u *)&local_3c98[40] = 0x3f800000;
            *(uint128_t *)&local_3c98[48] = 0;
            *(uint64_u *)&local_3c98[64] = 0xbf800000bf800000;
            *(uint64_u *)&local_3c98[72] = 0xbf800000bf800000;
            *(uint64_u *)&local_3c98[80] = 0x3f8000003f800000;
            *(uint64_u *)&local_3c98[88] = 0x3f8000003f800000;
            v109 = *(uint128_t *)v106;
            v110 = v_fround_rtz32x4(v_fmul32x4(v104, v109));
            v111 = v_truncsats32to16x4(v_ftosi_rtz32x4(v110));
            local_3db8 = v_shuffle32x4(v_shuffle32x4(v109, v_fmuladd32x4(v110, u128(0xc2000000c2000000, 0xc2000000c2000000), v109), 4, 5, 2, 3), ((uint128_t)v111 << 64) | v111, 0, 1, 2, 4);
            if ((uint8_t)sub_141928870(a1, v108, ((uint64_t)(&local_3db8)), ((struct s_141928870_3 *)(local_3c98))) != 0) goto continue_141928040;
            v112 = *(uint128_t *)(((char *)(v106)) + 16);
            v113 = v_fmul32x4(v112, v112);
            v114 = (uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
            v116 = rsqrtps(v115);
            v117 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v115), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v112), v105);
            v118 = v_fmul32x4(v102, v117);
            v119 = (uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_141928040;
            v120 = *(uint128_t *)v106;
            v121 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v122 = v_fround_rtz32x4(v_fmul32x4(v104, v120));
            v123 = v_truncsats32to16x4(v_ftosi_rtz32x4(v122));
            v124 = v_shuffle32x4(v_shuffle32x4(v120, v_fmuladd32x4(v122, u128(0xc2000000c2000000, 0xc2000000c2000000), v120), 4, 5, 2, 3), ((uint128_t)v123 << 64) | v123, 0, 1, 2, 4);
            v125 = *(uint64_u *)(*(uint64_u *)(((char *)(v121)) + ((uint64_t)*(uint8_t *)(((char *)(v121)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
            v126 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v125 + 64) + 8) + 48);
            *(uint128_t *)&local_3d68[176] = v_sub16x8(v126, v124);
            v127 = v_shuffle32x4(v_fsub32x4(v126, v124), *(uint128_u *)&local_3d68[176], 0, 1, 2, 7);
            v128 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v127, v127, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v129 = v_fmuladd32x4(v_shuffle64x2(v128, v128, 1, 3), 0x4200000042000000, v127);
            v130 = v_fmul32x4(v129, v117);
            v131 = (uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(0, v_shuffle32x4(v131, v131, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_141928040;
            v132 = v_fmul32x4(v129, v129);
            v133 = (uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
            v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
            v135 = rsqrtps(v134);
            if ((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), v134), u128(0x3f0000003f000000, 0x3f0000003f000000)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v134) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v136 = (struct s_144f62a80_2 *)sub_14037bcb0(v121);
                v137 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
                ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v137)) + ((uint64_t)*(uint8_t *)(((char *)(v137)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v136);
                v138 = a1->f0x60_8;
                if (v138 > 1) {
                    v139 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 144);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_3de8))->ctor_2(local_3c38, v139, 0);
                    *(ptr_u *)local_3de8 = (void *)&g_14669b0e0;
                    v140 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3de8[8] + 0x3b30) + 8))));
                    v141 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3de8[8]));
                    v142 = *(uint32_u *)(v140 + ((int64_t)*(int32_u *)&local_3de8[24] << 2) + 68);
                    if (v142 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v141->f0x8_64)))) {
                        v143 = 0;
                    } else {
                        v144 = VCALL(v141, 30)(v141, v142);
                        VCALL(v141, 33)(v141, (uint32_t)v144, local_3d68);
                        v143 = *(uint128_t *)&local_3d68[16];
                    }
                    VCALL(v141, 17)(v141, local_3d68);
                    v145 = *(uint128_t *)&local_3d68[16];
                    v146 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v145, v_shuffle32x4(v145, *(uint128_u *)&local_3d68[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v143);
                    VCALL(v141, 17)(v141, local_3da8);
                    v147 = *(uint128_t *)&local_3da8[48];
                    v148 = (uint32_t)v146;
                    v149 = v_fmuladd32x4(v_shuffle32x4(v146, v146, 2, 2, 6, 6), *(uint128_u *)&local_3da8[32], v_fmuladd32x4(v_shuffle32x4(v146, v146, 1, 1, 5, 5), *(uint128_u *)&local_3da8[16], v_fmuladd32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), *(uint128_u *)local_3da8, v147)));
                    v150 = v_shuffle32x4(v149, v147, 0, 1, 2, 7);
                    v151 = v_fround_rtz32x4(v_fmul32x4(v104, v150));
                    v152 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v151));
                    v153 = v_shuffle32x4(v_shuffle32x4(v149, v_fmuladd32x4(v151, u128(0xc2000000c2000000, 0xc2000000c2000000), v150), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v147), 0, 1, 2, 7);
                    *(uint128_t *)&local_3d68[160] = v_sub16x8(v153, v124);
                    v154 = v_shuffle32x4(v_fsub32x4(v153, v124), *(uint128_u *)&local_3d68[160], 0, 1, 2, 7);
                    v155 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v154, v154, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v156 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 145);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_3de8))->ctor_2(local_3c38, v156, 1);
                    *(ptr_u *)local_3de8 = (void *)&g_14669b0e0;
                    v157 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3de8[8] + 0x3b30) + 8))));
                    v158 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3de8[8]));
                    v159 = *(uint32_u *)(v157 + ((int64_t)*(int32_u *)&local_3de8[24] << 2) + 68);
                    if (v159 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v158->f0x8_64)))) {
                        v160 = 0;
                    } else {
                        v161 = VCALL(v158, 30)(v158, v159);
                        VCALL(v158, 33)(v158, (uint32_t)v161, local_3d68);
                        v160 = *(uint128_t *)&local_3d68[16];
                    }
                    v162 = v_fmul32x4(v129, v_fmuladd32x4(v_shuffle64x2(v155, v155, 1, 3), 0x4200000042000000, v154));
                    v163 = (void *)v158->f0x0_64;
                    v164 = (uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                    *(uint128_t *)&local_3de8[32] = v_fcmp_uge32x4(0, v_shuffle32x4(v164, v164, 0, 0, 0, 0));
                    VTCALL(v163, 17)(v158, local_3d68);
                    v165 = *(uint128_t *)&local_3d68[16];
                    v166 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v165, v_shuffle32x4(v165, *(uint128_u *)&local_3d68[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v160);
                    VCALL(v158, 17)(v158, local_3da8);
                    v167 = *(uint128_t *)&local_3da8[48];
                    v168 = (uint32_t)v166;
                    v169 = v_fmuladd32x4(v_shuffle32x4(v166, v166, 2, 2, 6, 6), *(uint128_u *)&local_3da8[32], v_fmuladd32x4(v_shuffle32x4(v166, v166, 1, 1, 5, 5), *(uint128_u *)&local_3da8[16], v_fmuladd32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), *(uint128_u *)local_3da8, v167)));
                    v170 = v_shuffle32x4(v169, v167, 0, 1, 2, 7);
                    v171 = v_fround_rtz32x4(v_fmul32x4(v104, v170));
                    v172 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v171));
                    v173 = v_shuffle32x4(v_shuffle32x4(v169, v_fmuladd32x4(v171, u128(0xc2000000c2000000, 0xc2000000c2000000), v170), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v167), 0, 1, 2, 7);
                    *(uint128_t *)&local_3d68[144] = v_sub16x8(v173, v124);
                    v174 = v_shuffle32x4(v_fsub32x4(v173, v124), *(uint128_u *)&local_3d68[144], 0, 1, 2, 7);
                    v175 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v174, v174, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v176 = v_fmul32x4(v129, v_fmuladd32x4(v_shuffle64x2(v175, v175, 1, 3), 0x4200000042000000, v174));
                    v177 = (uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                    v178 = v_fcmp_uge32x4(0, v_shuffle32x4(v177, v177, 0, 0, 0, 0)) | *(uint128_u *)&local_3de8[32];
                } else {
                    v179 = (uint64_t)v138 ^ 1;
                    v180 = 1 - (uint32_t)v179;
                    v181 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) - v179 + 145);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_3de8))->ctor_2(local_3c38, v181, v180);
                    *(ptr_u *)local_3de8 = (void *)&g_14669b0e0;
                    v182 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3de8[8] + 0x3b30) + 8))));
                    v183 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3de8[8]));
                    v184 = *(uint32_u *)(v182 + ((int64_t)*(int32_u *)&local_3de8[24] << 2) + 68);
                    if (v184 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v183->f0x8_64)))) {
                        v185 = (uint64_t)local_3d68;
                        v186 = 0;
                    } else {
                        v187 = VCALL(v183, 30)(v183, v184);
                        VCALL(v183, 33)(v183, (uint32_t)v187, local_3d68);
                        v185 = (uint64_t)local_3d68;
                        v186 = *(uint128_t *)&local_3d68[16];
                    }
                    VCALL(v183, 17)(v183, v185);
                    v188 = *(uint128_t *)&local_3d68[16];
                    v189 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v188, v_shuffle32x4(v188, *(uint128_u *)&local_3d68[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v186);
                    VCALL(v183, 17)(v183, local_3da8);
                    v190 = *(uint128_t *)&local_3da8[48];
                    v191 = (uint32_t)v189;
                    v192 = v_fmuladd32x4(v_shuffle32x4(v189, v189, 2, 2, 6, 6), *(uint128_u *)&local_3da8[32], v_fmuladd32x4(v_shuffle32x4(v189, v189, 1, 1, 5, 5), *(uint128_u *)&local_3da8[16], v_fmuladd32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), *(uint128_u *)local_3da8, v190)));
                    v193 = v_shuffle32x4(v192, v190, 0, 1, 2, 7);
                    v194 = v_fround_rtz32x4(v_fmul32x4(v104, v193));
                    v195 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v194));
                    v196 = v_shuffle32x4(v_shuffle32x4(v192, v_fmuladd32x4(v194, u128(0xc2000000c2000000, 0xc2000000c2000000), v193), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v190), 0, 1, 2, 7);
                    *(uint128_t *)&local_3d68[128] = v_sub16x8(v196, v124);
                    v197 = v_shuffle32x4(v_fsub32x4(v196, v124), *(uint128_u *)&local_3d68[128], 0, 1, 2, 7);
                    v198 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v197, v197, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v199 = v_fmul32x4(v129, v_fmuladd32x4(v_shuffle64x2(v198, v198, 1, 3), 0x4200000042000000, v197));
                    v200 = (uint32_t)v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                    v178 = v_fcmp_uge32x4(0, v_shuffle32x4(v200, v200, 0, 0, 0, 0));
                }
                *(ptr_u *)local_3c38 = (void *)&g_146696f80;
                sub_144e2aa90(local_3c28);
                if ((v178 & u128(0x100000001, 0x100000001)) != 0) goto continue_141928040;
            }
            v201 = (struct s_1419274d0_33 *)a1->f0xf40_64;
            v202 = v201->f0x504_32;
            v201->f0x504_32 = v202 + 1;
            v203 = ((char *)((void *)v201)) + (uint64_t)v202 * 144;
            *(uint128_t *)(((char *)(v203)) + 1296) = v124;
            *(uint64_u *)(((char *)(v203)) + 1312) = v105;
            *(uint64_u *)(((char *)(v203)) + 1320) = 0;
            v204 = *(v256_u *)&local_3c98[32];
            v205 = *(v256_u *)&local_3c98[64];
            *(v256_u *)(((char *)(v203)) + 1328) = *(v256_u *)local_3c98;
            *(v256_u *)(((char *)(v203)) + 1360) = v204;
            *(v256_u *)(((char *)(v203)) + 1392) = v205;
            *(uint64_u *)(((char *)(v203)) + 1424) = v108;
            return;
        continue_141928040:
            v107 = v107 + 1;
            v106 = ((char *)(v106)) + 64;
        } while (v107 < v92->f0x0_32);
    }
    return;
}

uint64_t sub_141928680(struct class_146697800 *a1, struct s_141928680_1 *a2)
{
    struct s_141928680_32 *v1;
    uint128_t v2, v4, v5;
    uint64_t v3, v6, v9;
    struct s_141928830_16 *v7;
    struct s_141928680_34 *v8;
    uint32_t v10;
    void *v11;
    float v12;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[96];

    v1 = (struct s_141928680_32 *)a2->f0x8_64;
    if (v1->f0x0_32 != 0) {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 16);
        v3 = v1->f0x30_64;
        v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v2));
        v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
        local_98 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint128_t *)&local_88[48] = 0;
        *(uint64_u *)&local_88[64] = 0xbf800000bf800000;
        *(uint64_u *)&local_88[72] = 0xbf800000bf800000;
        *(uint64_u *)&local_88[80] = 0x3f8000003f800000;
        *(uint64_u *)&local_88[88] = 0x3f8000003f800000;
        v7 = (struct s_141928830_16 *)sub_141928870(a1, v3, ((uint64_t)(&local_98)), ((struct s_141928870_3 *)(local_88)));
        if ((uint8_t)(uint64_t)v7 != 0) {
            return (uint64_t)v7;
        }
        v1 = (struct s_141928680_32 *)a2->f0x8_64;
    }
    v8 = (struct s_141928680_34 *)a1->f0xf40_64;
    v9 = *(uint32_u *)(a2->f0x10_64 + 20);
    v10 = v9 + sub_141928810(v8) - 30;
    v7 = (struct s_141928830_16 *)sub_14013d470(v8->f0x24c_32);
    if (v10 >= (uint32_t)(uint64_t)v7) {
        return (uint64_t)v7;
    }
    v11 = ((char *)((void *)v8)) + 560;
    if (v1->f0x0_32 != 0) {
        v12 = v1->f0x18_f32 - v8->f0x418_f32;
        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 32);
        v7 = (struct s_141928830_16 *)sub_141928830(((struct s_140a584c0_0 *)(v11)), v10, v12, &local_a8);
    }
    if (a1->f0x60_8 > 1) {
        return (uint64_t)v7;
    }
    v7 = (struct s_141928830_16 *)sub_1415707e0(((struct s_140a584c0_0 *)(v11)), *(uint32_u *)(a1->f0xf40_64 + 1932) + 1);
    if (v10 != (uint32_t)(uint64_t)v7) {
        return (uint64_t)v7;
    }
    if (v1->f0x0_32 == 0) {
        v7 = (struct s_141928830_16 *)0xffffffff00000000;
    } else {
        v7 = (struct s_141928830_16 *)v1->f0x30_64;
    }
    a1->f0xf70_64 = (uint64_t)v7;
    return (uint64_t)v7;
}

int32_t sub_141928810(struct s_141928810_0 *a1)
{
    return sub_1415707e0(((struct s_140a584c0_0 *)(((char *)((void *)a1)) + 560)), a1->f0x78c_32);
}

struct s_141928830_16 *sub_141928830(struct s_1412eed20_0 *a1, uint32_t a2, float a3, void *a4)
{
    struct s_141928830_16 *v1;

    v1 = (struct s_141928830_16 *)sub_1412eed10(a1, a2);
    v1->f0x13c_32 = as_u32(a3);
    v1->f0x14d_8 = v1->f0x14d_8 | 8;
    *(uint128_t *)v1 = *(uint128_t *)a4;
    return v1;
}
