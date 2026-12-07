#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b47fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a5c70.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/frontend/frontend_141680ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a38e10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1465eb060::vf10(struct s_141b47fa0_1 *a2)
{
    struct s_141b47fa0_32 *v1, *v112;
    struct s_141b47fa0_33 *v2;
    uint32_t v3, v6, v9, v17, v22, v26, v36, v84, v85, v114, v118, v157, v257;
    struct s_141b47fa0_34 *v4;
    struct s_141b47fa0_35 *v5;
    uint64_t v7, v115, v117, v158, v163;
    struct s_141b47fa0_36 *v8;
    uint128_t v10, v12, v13, v14, v15, v16, v24, v25, v27, v28, v30, v31, v35, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v111, v119, v120, v121, v122, v123, v124, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v159, v160, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201,
        v206, v207, v208, v209, v210, v211, v212, v213, v218, v219, v220, v221, v222, v223, v224, v225,
        v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241,
        v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256;
    uint8_t v11, v19, v21, v23, v161;
    struct s_141b47fa0_38 *v18;
    struct s_141b47fa0_37 *v20;
    bool v29;
    float v32, v33, v34, v107, v108, v109, v110, v125, v126, v127, v128, v202, v203, v204, v205, v214,
        v215, v216, v217, v258, v259;
    void *v61, *v113;
    struct s_141b47fa0_41 *v116;
    struct s_1412eed20_0 *v162;
    uint8_t local_20a;
    uint8_t local_209[113];
    uint8_t local_198[112];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    class_1465eadd0__vf10(((uint64_t)((struct class_1465eadd0 *)__noarg)), a2);
    v1 = (struct s_141b47fa0_32 *)a2->f0x10_64;
    v2 = (struct s_141b47fa0_33 *)a2->f0x28_64;
    v3 = v1->f0x1c_32;
    *(ptr_u *)&local_209[1] = v1;
    v4 = (struct s_141b47fa0_34 *)sub_1412eed20(v1, v3 - 1);
    v5 = (struct s_141b47fa0_35 *)a2->f0x40_64;
    v6 = v4->f0x148_32;
    v7 = this->f0x1c_8;
    v8 = (struct s_141b47fa0_36 *)a2->f0x30_64;
    *(ptr_u *)&local_209[41] = this;
    v9 = this->f0x1d_8;
    v5->f0xd4_32 = (v9 << 5) + (uint64_t)((v9 << 4) | (uint32_t)((v5->f0xd4_32 & 0xffffff87) + (v7 << 3))) + 64;
    v5->f0x70_32 = this->f0x14_32;
    v5->f0x74_f32 = this->f0x18_f32 * 0.017453292f;
    v5->f0x50_64 = 0;
    v10 = v2->f0x48_64;
    local_108 = 0;
    local_f8 = v_shuffle32x4(v10, v10, 0, 1, 4, 4);
    local_118 = u128(0x4120000041200000, 0x4120000041200000);
    local_128 = 0;
    sub_140a59550(local_198, &local_f8, &local_108, &local_118, ((uint64_t)(&local_128)));
    v5->f0x38_64 = *(uint64_u *)local_198;
    v11 = a2->f0x4a_8;
    v12 = v_fadd32x4(v_fadd32x4((uint128_t)v4->f0x124_64, (uint128_t)v4->f0x12c_64), (uint128_t)v4->f0x48_64);
    v13 = v_shuffle32x4(v12, v12, 0, 1, 4, 4);
    v14 = v_fmul32x4(v12, v12);
    *(uint128_t *)&local_209[81] = v13;
    v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = movemask32x4(v_fcmp_uge32x4(u128(0x4110000041100000, 0x4110000041100000), v16));
    *(uint32_u *)&local_209[13] = v17;
    if (v11 != 1) {
        v18 = ((struct s_14013b5a0_40 *)(((char *)((void *)v8)) + 36));
        if (v6 >= v8->f0x28_32) {
            v19 = 0;
            goto L_b4;
        }
        v8->f0x45_8 = v8->f0x45_8 & ((uint8_t)v17 == 0);
    } else {
        v20 = (struct s_141b47fa0_37 *)a2->f0x38_64;
        v21 = (uint8_t)v17 == 0;
        v22 = v8->f0x28_32;
        v23 = (v20->f0xac_32 == v4->f0x148_32) & v21;
        v18 = ((struct s_14013b5a0_40 *)(((char *)((void *)v8)) + 36));
        if (v6 >= v22 && v23 == 0) {
            v19 = 0;
            goto L_b4;
        }
        if (v23 != 0) {
            v8->f0x45_8 = 1;
            if (v6 >= v22) {
                v19 = 1;
                goto L_b4;
            }
        } else {
            v8->f0x45_8 = v8->f0x45_8 & v21;
            if (v6 >= v22) {
                v19 = 0;
                goto L_b4;
            }
        }
    }
    v8->f0x20_32 = 0;
    v24 = v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)v2)) + 336));
    v8->f0x44_8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.0f;
    goto L_b7;
L_b4:
    if (v6 < v8->f0x2c_32) {
        v8->f0x20_32 = 1;
    } else if (v6 >= v8->f0x34_32) {
        if (v6 >= v8->f0x38_32) {
            if (v19 != 0) {
                v8->f0x20_32 = 4;
            }
        } else if (v8->f0x30_32 != -1) {
            v8->f0x20_32 = 2;
        } else {
            v8->f0x20_32 = 4;
        }
    } else {
        v8->f0x20_32 = 2;
    }
L_b7:
    if (v6 < v18->f0x0_32) {
        v18->f0x0_32 = 0xffffffff;
    }
    if (v6 < v18->f0x4_32) {
        v18->f0x4_32 = 0xffffffff;
    }
    if (v6 < v18->f0x8_32) {
        v18->f0x8_32 = 0xffffffff;
    }
    if (v6 < v18->f0xc_32) {
        v18->f0xc_32 = 0xffffffff;
    }
    if (v6 < v18->f0x10_32) {
        v18->f0x10_32 = 0xffffffff;
    }
    if (v6 < v18->f0x14_32) {
        v18->f0x14_32 = 0xffffffff;
    }
    if (v6 < v8->f0x3c_32) {
        v8->f0x3c_32 = 0xffffffff;
    }
    v25 = rsqrtps(v16);
    v5->f0xd4_32 = (v5->f0xd4_32 & 0xffffff7f) | ((uint32_t)v8->f0x44_8 << 7);
    v26 = v8->f0x20_32;
    v27 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25);
    *(uint128_t *)&local_198[96] = v27;
    v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v27, v16);
    v29 = v26 == 0;
    if (v29) {
        v30 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        v31 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v30, u128(0xc0000000c0000000, 0xc0000000c0000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v_fadd32x4(v28, u128(0xc0000000c0000000, 0xc0000000c0000000))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v32 = v2->f0x170_f32;
        *(uint128_t *)&local_209[97] = v31;
        v33 = as_f32((uint32_t)v_fmuladd32x4(v31, u128(0xc032b8c3c032b8c3, 0xc032b8c3c032b8c3), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
        v34 = f32_min_x86(f32_max_x86(v32, as_f32(as_u32(v33) ^ 0x80000000)), v33);
        v8->f0x40_f32 = v34;
    } else {
        v34 = v8->f0x40_f32;
        v35 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        *(uint128_t *)&local_209[97] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v35, u128(0xc0000000c0000000, 0xc0000000c0000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35), v_fadd32x4(v28, u128(0xc0000000c0000000, 0xc0000000c0000000))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v36 = v6 + 1;
    *(uint64_u *)&local_209[17] = 0x3f0000003f000000;
    *(uint64_u *)&local_209[25] = 0x3f0000003f000000;
    *(uint64_u *)&local_209[49] = 0x100000001;
    *(uint64_u *)&local_209[57] = 0x100000001;
    v37 = (uint128_t)as_u32(v34 * 0.63661975f);
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_ftosi_rtz32x4(v_fadd32x4(v38, (v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v40 = v_sitof32x4(v39);
    v41 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v40, v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0)));
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
    v44 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v39 & u128(0x100000001, 0x100000001);
    v46 = v_select32x4(v_eq32x4(v45, 0), v43, v44);
    v47 = v_select32x4(v_sub32x4(0, v45), v43, v44);
    v48 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
    v49 = (uint128_t)as_u32(0.63661975f * v4->f0x6c_f32);
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = v4->f0x6c_32;
    v52 = v_ftosi_rtz32x4(v_fadd32x4(v50, (v50 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v53 = v_sitof32x4(v52);
    v54 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v53, v_fmuladd32x4(v53, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v51, v51, 0, 0, 0, 0)));
    v55 = v_fmul32x4(v54, v54);
    v56 = v_fmuladd32x4(v_fmul32x4(v55, v54), v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v54);
    v57 = v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v58 = v52 & u128(0x100000001, 0x100000001);
    v59 = v_select32x4(v_sub32x4(0, v58), v56, v57);
    v60 = v_select32x4(v_eq32x4(v58, 0), v56, v57);
    v61 = ((char *)((void *)v2)) + 336;
    v62 = *(uint128_t *)v61;
    v63 = v_fmul32x4(v62, v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v48, v48)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v64 = v_fmul32x4(v62, v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v48));
    v65 = v_shuffle32x4(v63, v63, 1, 0, 7, 7);
    v66 = v_fsub32x4(v65, v64);
    v67 = v_fadd32x4(v64, v65);
    v68 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v52, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v52 & u128(0x200000002, 0x200000002), 0), v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
    v69 = v_shuffle32x4(v66, v67, 4, 1, 2, 3);
    v70 = v_shuffle32x4(v69, v69, 1, 0, 7, 7);
    v71 = (uint64_t)v70;
    v72 = v_shuffle64x2(v71, v71, 0, 0);
    *(uint128_t *)&local_209[65] = v70;
    v73 = v_fmul32x4(v_shuffle32x4(v68, v68, 0, 2, 5, 7), v72);
    v74 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v75 = v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v76 = v_fmul32x4(v74, v74);
    v77 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v75);
    v78 = v_fmuladd32x4(v_fmul32x4(v76, v76), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v79 = rsqrtps(v77);
    v80 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v77) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77);
    v81 = v5->f0x48_64;
    v82 = rcpps(u128(0x40060a9240060a92, 0x40060a9240060a92));
    v5->f0x48_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(0, v_fmul32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), *(uint128_u *)&local_209[97]), 0, 4, 1, 5), v_shuffle32x4(v81, v81, 0, 1, 4, 4)), v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v82), u128(0x40060a9240060a92, 0x40060a9240060a92), u128(0x3f8000003f800000, 0x3f8000003f800000)), v82, v82), v_fadd32x4(v_select32x4(v74, v_fmuladd32x4(v_fneg32x4(v78), v80, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v78, v80)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0xbf860a92bf860a92, 0xbf860a92bf860a92))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf4ccccdbf4ccccd, 0xbf4ccccdbf4ccccd), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if (v29) {
        v83 = *(uint128_t *)&local_209[81];
        v8->f0x20_32 = 1;
        v8->f0x28_32 = v36;
    } else {
        v83 = *(uint128_t *)&local_209[81];
        v84 = v8->f0x20_32;
        if (v84 != 1) {
            v85 = v84;
            goto L_b25;
        }
    }
    v86 = v4->f0x6c_32;
    v87 = (uint128_t)as_u32(v4->f0x6c_f32 * 0.63661975f);
    v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
    v89 = v_ftosi_rtz32x4(v_fadd32x4(v88, (v88 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_209[17]));
    v90 = v_sitof32x4(v89);
    v91 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v90, v_fmuladd32x4(v90, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v86, v86, 0, 0, 0, 0)));
    v92 = v_fmul32x4(v91, v91);
    v93 = v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v94 = v_fmuladd32x4(v_fmul32x4(v92, v91), v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v91);
    v95 = v89 & *(uint128_u *)&local_209[49];
    v96 = v_select32x4(v_eq32x4(v95, 0), v94, v93);
    v97 = v_select32x4(v_sub32x4(0, v95), v94, v93);
    v98 = v_eq32x4(v89 & u128(0x200000002, 0x200000002), 0);
    v99 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v89, v_eq32x4(v98, v98)) & u128(0x200000002, 0x200000002), 0), v97, v97 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v98, v96, v96 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
    v100 = v_fmul32x4(v_shuffle32x4(v99, v99, 0, 2, 5, 7), v72);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)), u128(0x3f7333333f733333, 0x3f7333333f733333)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v101 = v_shuffle32x4(v66, v66, 1, 1, 5, 5);
        v102 = (uint32_t)v67;
        v103 = rcpps(v101);
        v104 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v103, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103), v_shuffle32x4(v102, v102, 0, 0, 0, 0));
        v105 = rcpps(v104);
        v106 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v104 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v107 = as_f32((uint32_t)v_select32x4(v106, v_fmuladd32x4(v_fmuladd32x4(v104, v105, u128(0xbf800000bf800000, 0xbf800000bf800000)), v105, v_fneg32x4(v105)), v104));
        v108 = v107 * v107;
        v109 = v108 * v108;
        v110 = f32_fma(v109 * v109 * v107, f32_fma(v108, f32_fma(v108, f32_fma(v108, f32_fma(v108, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v108 * v107, f32_fma(v108, f32_fma(v108, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v106 & (((uint32_t)v104 & 0x80000000) | 0x3fc90fdb)) + v107));
        v111 = v_shuffle32x4(v66, v66, 1, 1, 3, 3);
        v5->f0x5c_32 = v_select32x4(insert128(v111, (uint32_t)-(int32_t)(as_f32((uint32_t)v111) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v67)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v111, (uint32_t)-(int32_t)(as_f32((uint32_t)v111) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v110 + as_f32((uint32_t)v_select32x4(insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v110), 0, 32)));
        v85 = 1;
    } else {
        v8->f0x20_32 = 2;
        v8->f0x2c_32 = v36;
        if (v8->f0x45_8 != 1) {
            v85 = 2;
        } else {
            v8->f0x20_32 = 4;
            v8->f0x34_32 = v36;
            v85 = 4;
        }
    }
L_b25:
    v112 = (struct s_141b47fa0_32 *)a2->f0x10_64;
    v113 = ((char *)((void *)v4)) + 16;
    v114 = v112->f0x1c_32;
    if (v114 < 2) {
        if (v114 != 1) {
            v115 = 0;
        } else {
            *(ptr_u *)&local_209[81] = v112;
            if (*(uint32_u *)(sub_1412eed10(v112, 0) + 328) != 0) {
                v115 = 0;
            } else {
                v116 = ((struct s_141b47fa0_41 *)(*(ptr_u *)&local_209[81]));
                v115 = v116->f0x1d1_8 != 0 ? (uint64_t)v116 + 128 : 0;
            }
        }
    } else {
        v115 = sub_1412eed10(v112, v114 - 2);
    }
    *(ptr_u *)local_198 = local_209;
    *(uint8_t *)local_209 = 0;
    v117 = *(uint64_u *)&local_209[1];
    *(ptr_u *)&local_198[8] = &local_20a;
    local_20a = 0;
    *(uint64_u *)&local_198[16] = v117;
    *(ptr_u *)&local_198[24] = v5;
    *(ptr_u *)&local_198[32] = v4;
    *(ptr_u *)&local_198[40] = v113;
    *(uint128_t *)&local_198[48] = v83;
    *(ptr_u *)&local_198[64] = v2;
    *(uint64_u *)&local_198[72] = v115;
    *(ptr_u *)&local_198[80] = a2;
    if (v85 == 2) {
        if ((uint8_t)sub_141b498d0(((struct s_141b498d0_0 *)(local_198))) == 0 || v2->f0x17d_8 != 1 || (v36 < v8->f0x2c_32 + 1 && v2->f0x17e_8 != 0)) {
            v118 = v8->f0x20_32;
            if (v118 != 2) {
                v85 = v118;
                goto L_b36;
            }
            if (v36 < v2->f0x178_32 + v8->f0x2c_32) {
                v119 = v_shuffle32x4(v66, v66, 1, 1, 5, 5);
                v120 = (uint32_t)v67;
                v121 = rcpps(v119);
                v122 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v121, v119, u128(0xbf800000bf800000, 0xbf800000bf800000))), v121, v121), v_shuffle32x4(v120, v120, 0, 0, 0, 0));
                v123 = rcpps(v122);
                v124 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v122 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v125 = as_f32((uint32_t)v_select32x4(v124, v_fmuladd32x4(v_fmuladd32x4(v122, v123, u128(0xbf800000bf800000, 0xbf800000bf800000)), v123, v_fneg32x4(v123)), v122));
                v126 = v125 * v125;
                v127 = v126 * v126;
                v128 = f32_fma(v127 * v127 * v125, f32_fma(v126, f32_fma(v126, f32_fma(v126, f32_fma(v126, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v126 * v125, f32_fma(v126, f32_fma(v126, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v124 & (((uint32_t)v122 & 0x80000000) | 0x3fc90fdb)) + v125));
                v129 = v_shuffle32x4(v66, v66, 1, 1, 3, 3);
                v5->f0x5c_32 = v_select32x4(insert128(v129, (uint32_t)-(int32_t)(as_f32((uint32_t)v129) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v67)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v129, (uint32_t)-(int32_t)(as_f32((uint32_t)v129) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v128 + as_f32((uint32_t)v_select32x4(insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v128), 0, 32)));
                v85 = 2;
                goto L_b36;
            }
            if (v2->f0x17c_8 != 0) {
                v8->f0x20_32 = 4;
                v8->f0x34_32 = v36;
                v85 = 4;
                goto L_b36;
            }
        }
        v8->f0x30_32 = v36;
        v8->f0x20_32 = 5;
        v8->f0x38_32 = v36;
        v85 = 5;
    }
L_b36:
    v130 = *(uint128_t *)v61;
    if (v8->f0x45_8 == 1 && *(uint8_t *)&local_209[13] == 0) {
        v131 = v8->f0x40_32;
        v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
        v133 = (uint128_t)as_u32(as_f32((uint32_t)v132) * 0.63661975f);
        v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
        v135 = v_ftosi_rtz32x4(v_fadd32x4(v134, (v134 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_209[17]));
        v136 = v_sitof32x4(v135);
        v137 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v136, v_fmuladd32x4(v136, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v132));
        v138 = v_fmul32x4(v137, v137);
        v139 = v_fmuladd32x4(v138, v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v140 = v_fmuladd32x4(v_fmul32x4(v138, v137), v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v137);
        v141 = v135 & *(uint128_u *)&local_209[49];
        v142 = v_select32x4(v_eq32x4(v141, 0), v140, v139);
        v143 = v_select32x4(v_sub32x4(0, v141), v140, v139);
        v144 = v_eq32x4(v135 & u128(0x200000002, 0x200000002), 0);
        v145 = *(uint128_t *)&local_198[96];
        v146 = v_fmul32x4(v130, v_select32x4(v144, v142, v142 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v147 = v_fmul32x4(v130, v_select32x4(v_eq32x4(v_sub32x4(v135, v_eq32x4(v144, v144)) & u128(0x200000002, 0x200000002), 0), v143, v143 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v148 = v_shuffle32x4(v147, v147, 1, 0, 7, 7);
        v149 = v_fmul32x4(v83, v145);
        v150 = v_shuffle32x4(v_fadd32x4(v146, v148), v_fsub32x4(v148, v146), 0, 5, 2, 3);
        v151 = (uint64_t)v149;
        v152 = v_fmul32x4(v_shuffle32x4(v150, v150, 1, 0, 5, 4), v_shuffle64x2(v151, v151, 0, 0));
        v130 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7))), v149, v_fmuladd32x4(v_fneg32x4(v145), v83, u128(0x8000000080000000, 0x8000000080000000)));
    } else if (v2->f0x180_8 == 1) {
        v153 = *(uint128_t *)(((char *)((void *)v2)) + 352);
        v154 = v_fmul32x4(v130, v153);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7))) > 0.2f || (v155 = v_fmul32x4(v153, *(uint128_u *)&local_209[65]), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7))) > 0.4f)) {
            v130 = v153;
        }
    }
    if (v85 == 4) {
        v156 = *(uint128_t *)&local_209[49];
        v157 = *(uint32_u *)(*(uint64_u *)&local_209[1] + 28);
        v158 = sub_14013d470(v157);
        v159 = (uint64_t)v130;
        v160 = v_shuffle64x2(v159, v159, 0, 0);
        if ((uint32_t)v158 < 2) {
            v161 = 1;
        } else {
            v162 = ((struct s_140a584c0_0 *)(*(ptr_u *)&local_209[1]));
            v163 = sub_1412eed00(v162, (uint32_t)v158 - 2) + 108;
            v164 = *(uint32_u *)v163;
            v165 = (uint128_t)as_u32(*(float_u *)v163 * 0.63661975f);
            v166 = v_shuffle32x4(v165, v165, 0, 0, 0, 0);
            v167 = v_ftosi_rtz32x4(v_fadd32x4(v166, (v166 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_209[17]));
            v168 = v_sitof32x4(v167);
            v169 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v168, v_fmuladd32x4(v168, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v164, v164, 0, 0, 0, 0)));
            v170 = v_fmul32x4(v169, v169);
            v171 = v_fmuladd32x4(v_fmul32x4(v170, v169), v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v169);
            v172 = v156 & v167;
            v173 = v_fmuladd32x4(v170, v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v174 = v_select32x4(v_eq32x4(v172, 0), v171, v173);
            v175 = v_select32x4(v_sub32x4(0, v172), v171, v173);
            v176 = v_eq32x4(v167 & u128(0x200000002, 0x200000002), 0);
            v177 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v167, v_eq32x4(v176, v176)) & u128(0x200000002, 0x200000002), 0), v175, v175 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v176, v174, v174 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
            v178 = v_fmul32x4(v_shuffle32x4(v177, v177, 0, 2, 5, 7), v160);
            v161 = (v_fcmp_uge32x4(u128(0x3f7333333f733333, 0x3f7333333f733333), v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
        v179 = v4->f0x6c_32;
        v180 = (uint128_t)as_u32(v4->f0x6c_f32 * 0.63661975f);
        v181 = v_shuffle32x4(v180, v180, 0, 0, 0, 0);
        v182 = v_ftosi_rtz32x4(v_fadd32x4(v181, (v181 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_209[17]));
        v183 = v_sitof32x4(v182);
        v184 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v183, v_fmuladd32x4(v183, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v179, v179, 0, 0, 0, 0)));
        v185 = v_fmul32x4(v184, v184);
        v186 = v_fmuladd32x4(v_fmul32x4(v185, v184), v_fmuladd32x4(v185, v_fmuladd32x4(v185, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v184);
        v187 = v_fmuladd32x4(v185, v_fmuladd32x4(v185, v_fmuladd32x4(v185, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v188 = v156 & v182;
        v189 = v_select32x4(v_eq32x4(v188, 0), v186, v187);
        v190 = v_select32x4(v_sub32x4(0, v188), v186, v187);
        v191 = v_eq32x4(v182 & u128(0x200000002, 0x200000002), 0);
        v192 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v182, v_eq32x4(v191, v191)) & u128(0x200000002, 0x200000002), 0), v190, v190 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v191, v189, v189 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
        v193 = v_fmul32x4(v_shuffle32x4(v192, v192, 0, 2, 5, 7), v160);
        v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
        if ((v161 != 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f7333333f733333, 0x3f7333333f733333), v194)) != 0) && (v195 = v4->f0x60_64, (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_shuffle32x4(v195, v195, 0, 1, 4, 4), 0)) & 3) == 0)) {
            v196 = (uint32_t)v130;
            v197 = v_shuffle32x4(v196, v196, 0, 0, 0, 0);
            v198 = rcpps(v197);
            v199 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v198, v197, u128(0xbf800000bf800000, 0xbf800000bf800000))), v198, v198), v_shuffle32x4(v130, v130, 1, 1, 5, 5));
            v200 = rcpps(v199);
            v201 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v199 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v202 = as_f32((uint32_t)v_select32x4(v201, v_fmuladd32x4(v_fmuladd32x4(v199, v200, u128(0xbf800000bf800000, 0xbf800000bf800000)), v200, v_fneg32x4(v200)), v199));
            v203 = v202 * v202;
            v204 = v203 * v203;
            v205 = f32_fma(v204 * v204 * v202, f32_fma(v203, f32_fma(v203, f32_fma(v203, f32_fma(v203, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v203 * v202, f32_fma(v203, f32_fma(v203, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v201 & (((uint32_t)v199 & 0x80000000) | 0x3fc90fdb)) + v202));
            v206 = v_shuffle32x4(v130, v130, 1, 1, 3, 3);
            v5->f0x5c_32 = v_select32x4(insert128(v130, (uint32_t)-(int32_t)(as_f32((uint32_t)v130) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v206)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v130, (uint32_t)-(int32_t)(as_f32((uint32_t)v130) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v205 + as_f32((uint32_t)v_select32x4(insert128(v206, (uint32_t)-(int32_t)(as_f32((uint32_t)v206) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v205), 0, 32)));
            if ((v_fcmp_uge32x4(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), v194) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && v2->f0x17f_8 != 0) {
                if ((uint8_t)sub_141b498d0(((struct s_141b498d0_0 *)(local_198))) != 0) {
                    v207 = *(uint128_t *)(((char *)((void *)v2)) + 320);
                    if ((v4->f0x14c_8 & 1) == 0) {
                        v207 = v207 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v5->f0x50_64 = v207;
                    v5->f0xd4_8 = v5->f0xd4_8 & 0xbf;
                }
            }
            v85 = v8->f0x20_32;
            *(uint128_t *)&local_209[65] = v130;
        } else {
            v8->f0x20_32 = 5;
            v8->f0x38_32 = v36;
            *(uint128_t *)&local_209[65] = v130;
            v85 = 5;
        }
    }
    if (v85 == 5) {
        if (v8->f0x30_32 != -1) {
            v130 = *(uint128_t *)&local_209[65];
        }
        v208 = (uint32_t)v130;
        v209 = v_shuffle32x4(v208, v208, 0, 0, 0, 0);
        v210 = rcpps(v209);
        v211 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v210, v209, u128(0xbf800000bf800000, 0xbf800000bf800000))), v210, v210), v_shuffle32x4(v130, v130, 1, 1, 5, 5));
        v212 = rcpps(v211);
        v213 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v211 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v214 = as_f32((uint32_t)v_select32x4(v213, v_fmuladd32x4(v_fmuladd32x4(v211, v212, u128(0xbf800000bf800000, 0xbf800000bf800000)), v212, v_fneg32x4(v212)), v211));
        v215 = v214 * v214;
        v216 = v215 * v215;
        v217 = f32_fma(v216 * v216 * v214, f32_fma(v215, f32_fma(v215, f32_fma(v215, f32_fma(v215, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v215 * v214, f32_fma(v215, f32_fma(v215, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v213 & (((uint32_t)v211 & 0x80000000) | 0x3fc90fdb)) + v214));
        v218 = v_shuffle32x4(v130, v130, 1, 1, 3, 3);
        v5->f0x5c_32 = v_select32x4(insert128(v130, (uint32_t)-(int32_t)(as_f32((uint32_t)v130) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v218)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v130, (uint32_t)-(int32_t)(as_f32((uint32_t)v130) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v217 + as_f32((uint32_t)v_select32x4(insert128(v218, (uint32_t)-(int32_t)(as_f32((uint32_t)v218) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v217), 0, 32)));
        if (v2->f0x17f_8 == 1) {
            if ((uint8_t)sub_141b498d0(((struct s_141b498d0_0 *)(local_198))) != 0) {
                v219 = *(uint128_t *)(((char *)((void *)v2)) + 320);
                if ((v4->f0x14c_8 & 1) == 0) {
                    v219 = v219 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v5->f0x50_64 = v219;
                v5->f0xd4_8 = v5->f0xd4_8 & 0xbf;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)&local_209[41] + 28) != 0) {
        return 1;
    }
    v220 = *(uint128_t *)&local_209[49];
    v221 = (uint128_t)as_u32(0.63661975f * v4->f0x6c_f32);
    v222 = v_shuffle32x4(v221, v221, 0, 0, 0, 0);
    v223 = v_ftosi_rtz32x4(v_fadd32x4(v222, (v222 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_209[17]));
    v224 = v4->f0x6c_32;
    v225 = v_sitof32x4(v223);
    v226 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v225, v_fmuladd32x4(v225, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v224, v224, 0, 0, 0, 0)));
    v227 = v_fmul32x4(v226, v226);
    v228 = v_fmuladd32x4(v_fmul32x4(v227, v226), v_fmuladd32x4(v227, v_fmuladd32x4(v227, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v226);
    v229 = v_fmuladd32x4(v227, v_fmuladd32x4(v227, v_fmuladd32x4(v227, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v230 = v220 & v223;
    v231 = v_select32x4(v_eq32x4(v230, 0), v228, v229);
    v232 = v_select32x4(v_sub32x4(0, v230), v228, v229);
    v233 = v_eq32x4(v223 & u128(0x200000002, 0x200000002), 0);
    v234 = v_eq32x4(v233, v233);
    v235 = v4->f0x48_64;
    v236 = v_fmul32x4(v235, v235);
    v237 = (uint32_t)v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
    v238 = v_shuffle32x4(v237, v237, 0, 0, 0, 0);
    v239 = rsqrtps(v238);
    v240 = v5->f0x5c_32;
    v241 = v_shuffle32x4(v240, v240, 0, 0, 0, 0);
    v242 = (uint128_t)as_u32(as_f32((uint32_t)v241) * 0.63661975f);
    v243 = v_shuffle32x4(v242, v242, 0, 0, 0, 0);
    v244 = v_ftosi_rtz32x4(v_fadd32x4(v243, (v243 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_209[17]));
    v245 = v_sitof32x4(v244);
    v246 = v_fmuladd32x4(v245, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v245, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v241));
    v247 = v_fmul32x4(v246, v246);
    v248 = v_fmuladd32x4(v247, v_fmuladd32x4(v247, v_fmuladd32x4(v247, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v249 = v_fmuladd32x4(v_fmul32x4(v246, v247), v_fmuladd32x4(v247, v_fmuladd32x4(v247, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v246);
    v250 = v220 & v244;
    v251 = v_select32x4(v_eq32x4(v250, 0), v249, v248);
    v252 = v_select32x4(v_sub32x4(0, v250), v249, v248);
    v253 = (uint64_t)v_select32x4(v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v238), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v239, v239), v238), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v239, v239), v235), v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v223, v234) & u128(0x200000002, 0x200000002), 0), v232, v232 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v233, v231, v231 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5));
    v254 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v244, v234) & u128(0x200000002, 0x200000002), 0), v252, v252 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v244 & u128(0x200000002, 0x200000002), 0), v251, v251 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
    v255 = v_fmul32x4(v_shuffle32x4(v254, v254, 0, 2, 5, 7), v_shuffle64x2(v253, v253, 0, 0));
    v256 = acosf(v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7)));
    v257 = v8->f0x3c_32;
    if (v36 <= v257) {
        v258 = as_f32((uint32_t)v256) * 57.295776f;
        v259 = *(float_u *)(*(uint64_u *)&local_209[41] + 24);
        if ((int8_t)v5->f0xd4_8 < 0) {
            if (!(v258 > v259 + 90.0f)) {
                return 1;
            }
        } else if (!(90.0f - v259 > v258)) {
            return 1;
        }
        v5->f0x74_32 = 0;
        if (v257 == -1) {
            v8->f0x3c_32 = v36;
        }
    } else {
        v5->f0x74_32 = 0;
    }
    return 1;
}

int8_t class_1465eadd0__vf10(uint64_t a1, struct s_141b49750_1 *a2)
{
    struct s_141b49750_32 *v1;
    struct s_141b49750_33 *v2;
    struct s_141b49750_34 *v3;
    struct s_141b49750_35 *v4;
    int32_t v5;
    uint32_t v6, v7, v8, v10, v11;
    int64_t v9;
    uint128_t v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_31;

    sub_141b49bd0(a2, &local_31);
    v1 = (struct s_141b49750_32 *)a2->f0x10_64;
    v2 = (struct s_141b49750_33 *)a2->f0x30_64;
    v3 = (struct s_141b49750_34 *)a2->f0x28_64;
    v4 = (struct s_141b49750_35 *)a2->f0x40_64;
    v5 = v2->f0x18_32;
    v6 = v1->f0x1c_32 - 1;
    if (v5 != -1) {
        if (v5 <= *(int32_u *)(((char *)(sub_1412eed20(v1, v6))) + 328)) goto L_141b497a7;
    }
    v2->f0x18_32 = *(uint32_u *)(((char *)(sub_1412eed20(v1, v6))) + 328);
    v2->f0x1c_32 = (v4->f0xd4_32 >> 1) & 1;
L_141b497a7:
    v7 = *(uint32_u *)(((char *)(sub_1412eed20(v1, v6))) + 328);
    v8 = v3->f0x110_32;
    v9 = v7 - v8;
    if (v7 <= v8) {
        v10 = 0;
    } else {
        v11 = v3->f0x114_32;
        if (v7 < v8 + v11) {
            v10 = as_u32(f32_min_x86((float)v9 / (float)(int64_t)(uint64_t)v11, 1.0f));
        } else {
            v10 = 0x3f800000;
        }
    }
    if (local_31 == 1) {
        v12 = *(uint128_t *)(((char *)((void *)v3)) + 288);
        v13 = v10;
        v14 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)v3)) + 304), v12), v12);
        v15 = v_fmul32x4(v14, v14);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        *(uint128_t *)v4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    }
    if (v7 + 1 - (v2->f0x1c_32 == 0) <= v3->f0x118_32) {
        v4->f0xac_64 = 0;
    }
    return 1;
}

int8_t sub_141b498d0(struct s_141b498d0_0 *a1)
{
    void *v1, *v33;
    struct s_141b498d0_33 *v2;
    struct s_141b498d0_34 *v3;
    struct s_141b498d0_35 *v4;
    uint128_t v5, v6, v7, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v30;
    uint64_t v8, v22, v25;
    float v14, v15;
    struct s_141b498d0_37 *v23;
    uint32_t v24, v32;
    v256_t v26, v27, v28;
    struct s_141b498d0_40 *v29;
    struct s_141b498d0_41 *v31;
    uint8_t local_118[216];
    uint8_t local_38[25];

    v1 = (void *)a1->f0x8_64;
    if (*(uint8_t *)v1 != 0) {
        return *(uint8_t *)a1->f0x0_64;
    }
    *(uint8_t *)v1 = 1;
    v2 = (struct s_141b498d0_33 *)a1->f0x20_64;
    if ((v2->f0x14c_8 & 0x10) != 0) {
        *(uint8_t *)a1->f0x0_64 = 0;
        return *(uint8_t *)a1->f0x0_64;
    }
    v3 = (struct s_141b498d0_34 *)a1->f0x28_64;
    v4 = (struct s_141b498d0_35 *)a1->f0x18_64;
    v5 = v3->f0x38_64;
    v6 = v_fmul32x4(v5, v5);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v4->f0x38_64;
    v9 = v_fadd32x4(v_fadd32x4((uint128_t)v2->f0x124_64, (uint128_t)v8), (uint128_t)v2->f0x12c_64);
    v10 = v_fmul32x4(v9, v9);
    v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if ((v_fcmp_olt32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || (v12 = v3->f0xac_64, v13 = v_fmul32x4(v12, v12), v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), v15 = as_f32(rsqrtss(as_u32(v14))), 0.01f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14)))) {
        *(uint8_t *)a1->f0x0_64 = 0;
        return *(uint8_t *)a1->f0x0_64;
    }
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v17 = *(uint32_u *)(a1->f0x40_64 + 372);
    v18 = v_fmul32x4(v16, v16);
    v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = rsqrtps(v20);
    if ((v_fcmp_uge32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20), v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint8_t *)a1->f0x0_64 = 1;
        return *(uint8_t *)a1->f0x0_64;
    }
    v22 = a1->f0x10_64;
    *(uint128_t *)local_118 = *(uint128_t *)v4;
    v23 = (struct s_141b498d0_37 *)v4->f0x10_64;
    *(ptr_u *)&local_118[16] = v23;
    if (v23 != NULL) {
        v24 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
        v8 = v4->f0x38_64;
    }
    v25 = v22 + 100;
    *(v256_u *)&local_118[24] = *(v256_u *)(((char *)((void *)v4)) + 24);
    *(uint64_u *)&local_118[56] = v8;
    *(uint128_t *)&local_118[64] = *(uint128_u *)(((char *)((void *)v4)) + 64);
    *(uint64_u *)&local_118[80] = v4->f0x50_64;
    v26 = *(v256_u *)(((char *)((void *)v4)) + 88);
    v27 = *(v256_u *)(((char *)((void *)v4)) + 120);
    v28 = *(v256_u *)(((char *)((void *)v4)) + 180);
    *(v256_u *)&local_118[152] = *(v256_u *)(((char *)((void *)v4)) + 152);
    *(v256_u *)&local_118[88] = v26;
    *(v256_u *)&local_118[120] = v27;
    *(v256_u *)&local_118[180] = v28;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_118[212] = v4->f0xd4_32;
    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0xffffffff;
    *(uint8_t *)&local_38[24] = 0;
    v29 = (struct s_141b498d0_40 *)a1->f0x50_64;
    sub_1416819d0(((struct s_1416812b0_34 *)(local_118)), ((struct s_141625190_32 *)(a1->f0x20_64)), ((void *)(a1->f0x48_64)), ((struct s_1401a2420_33 *)(v29->f0x18_64)), 0, v25, v29->f0x20_64, ((uint64_t)(local_38)), *(uint32_u *)(a1->f0x10_64 + 620), v29->f0x38_64);
    v30 = *(uint64_u *)&local_118[56];
    *(uint8_t *)a1->f0x0_64 = (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v30, v30, 0, 1, 4, 4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & 3) == 0;
    v31 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_118[16]));
    if (v31 == NULL) {
        return *(uint8_t *)a1->f0x0_64;
    }
    v32 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
    if (v32 != 1) {
        return *(uint8_t *)a1->f0x0_64;
    }
    v33 = (void *)v31->f0x0_64;
    VTCALL(v33, 0)(v31, 1, v33);
    return *(uint8_t *)a1->f0x0_64;
}

void sub_141b49bd0(struct s_141b49bd0_0 *a1, void *a2)
{
    struct s_141b49bd0_33 *v1, *v22, *v88;
    uint64_t v2, v24;
    struct s_141b49bd0_34 *v3;
    struct s_141b49bd0_35 *v4, *v13;
    struct s_141b49bd0_36 *v5;
    struct s_141b49bd0_37 *v6, *v7, *v14, *v205;
    uint32_t v8, v9, v15, v23, v29, v53, v54, v83, v153, v157, v206, v244, v246;
    v256_t v10, v11, v12, v18, v19, v21, v207, v208, v209;
    void *v16, *v17, *v20, *v155, *v156, *v204;
    struct s_141b49bd0_40 *v25;
    uint128_t v26, v28, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v56, v57, v58, v59, v60, v61, v62, v64, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v152, v159, v160,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v234, v235, v236,
        v238, v239, v241;
    struct s_141b49bd0_41 *v27;
    float v30, v65, v82, v84, v85, v86, v87, v112, v113, v114, v115, v148, v149, v150, v151, v188, v189,
        v190, v191, v233, v237, v240, v242;
    uint8_t v32, v158;
    bool v55;
    struct s_141b49bd0_42 *v63;
    struct s_141b49bd0_43 *v89;
    struct s_1416849b0_2 *v154;
    struct s_141b49bd0_47 *v161;
    struct s_141b49bd0_45 *v243;
    struct s_141b49bd0_46 *v245;
    uint8_t local_3c8[16];
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint64_t local_390;
    uint128_t local_388;
    uint8_t local_378[80];
    uint128_t local_328;
    uint8_t local_318[216];
    uint8_t local_238[216];

    v1 = (struct s_141b49bd0_33 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_1412eed20(v1, v1->f0x1c_32 - 1)));
    v3 = (struct s_141b49bd0_34 *)a1->f0x28_64;
    v4 = (struct s_141b49bd0_35 *)a1->f0x40_64;
    v5 = (struct s_141b49bd0_36 *)a1->f0x30_64;
    *(uint64_u *)local_3c8 = v2;
    *(uint128_t *)v4 = *(uint128_t *)(((char *)((void *)v3)) + 16);
    v6 = (struct s_141b49bd0_37 *)v3->f0x20_64;
    v7 = (struct s_141b49bd0_37 *)v4->f0x10_64;
    if (v7 != v6) {
        if (v6 != NULL) {
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v7 = (struct s_141b49bd0_37 *)v4->f0x10_64;
        }
        if (v7 != NULL) {
            v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        }
        v4->f0x10_64 = (uint64_t)v6;
    }
    *(v256_u *)(((char *)((void *)v4)) + 24) = *(v256_u *)(((char *)((void *)v3)) + 40);
    v4->f0x38_64 = v3->f0x48_64;
    v4->f0x40_64 = v3->f0x50_64;
    v4->f0x48_64 = v3->f0x58_64;
    v4->f0x50_64 = v3->f0x60_64;
    v10 = *(v256_u *)(((char *)((void *)v3)) + 104);
    v11 = *(v256_u *)(((char *)((void *)v3)) + 136);
    v12 = *(v256_u *)(((char *)((void *)v3)) + 196);
    *(v256_u *)(((char *)((void *)v4)) + 152) = *(v256_u *)(((char *)((void *)v3)) + 168);
    *(v256_u *)(((char *)((void *)v4)) + 88) = v10;
    *(v256_u *)&v4->f0x78_32 = v11;
    *(v256_u *)&v4->f0xb4_32 = v12;
    v4->f0xd4_32 = v3->f0xe4_32;
    v13 = (struct s_141b49bd0_35 *)a1->f0x40_64;
    v5->f0xc_32 = v13->f0x5c_32;
    *(uint8_t *)a2 = 1;
    *(uint128_t *)local_238 = *(uint128_t *)v13;
    v14 = (struct s_141b49bd0_37 *)v13->f0x10_64;
    *(ptr_u *)&local_238[16] = v14;
    if (v14 != NULL) {
        v15 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
    }
    v16 = ((char *)((void *)v13)) + 24;
    *(v256_u *)&local_238[24] = *(v256_u *)v16;
    *(v256_u *)&local_238[56] = *(v256_u *)&v13->f0x38_64;
    v17 = ((char *)((void *)v13)) + 88;
    v18 = *(v256_u *)v17;
    v19 = *(v256_u *)&v13->f0x78_32;
    v20 = ((char *)((void *)v13)) + 152;
    v21 = *(v256_u *)v20;
    *(v256_u *)&local_238[180] = *(v256_u *)&v13->f0xb4_32;
    *(v256_u *)&local_238[152] = v21;
    *(v256_u *)&local_238[120] = v19;
    *(v256_u *)&local_238[88] = v18;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_238[212] = 0;
    }
    *(uint32_u *)&local_238[212] = v13->f0xd4_32 | 2;
    v22 = (struct s_141b49bd0_33 *)a1->f0x10_64;
    v23 = v22->f0x1c_32;
    if (v23 < 2) {
        if (v23 != 1) {
            v24 = 0;
        } else if (*(uint32_u *)(sub_1412eed10(v22, 0) + 328) != 0) {
            v24 = 0;
        } else {
            v24 = v22->f0x1d1_8 != 0 ? (uint64_t)v22 + 128 : 0;
        }
    } else {
        v24 = sub_1412eed10(v22, v23 - 2);
    }
    v25 = ((struct s_141625190_32 *)(*(ptr_u *)local_3c8));
    *(uint128_t *)local_318 = 0;
    *(uint64_u *)&local_318[16] = 0xffffffff;
    *(uint8_t *)&local_318[24] = 0;
    sub_1416819d0(((struct s_1416812b0_34 *)(local_238)), v25, ((void *)(v24)), ((struct s_1401a2420_33 *)(a1->f0x18_64)), 1, ((uint64_t)(((char *)((void *)v22)) + 100)), a1->f0x20_64, ((uint64_t)(local_318)), v22->f0x26c_32, a1->f0x38_64);
    v26 = *(uint64_u *)&local_238[56];
    v27 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_238[16]));
    v28 = v_shuffle32x4(v26, v26, 0, 1, 4, 4);
    local_388 = v26;
    if (v27 != NULL) {
        v29 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
        if (v29 == 1) {
            VCALL(v27, 0)(v27, 1);
        }
    }
    v30 = v25->f0x6c_f32;
    v31 = v25->f0x6c_32;
    v32 = v3->f0x104_8;
    local_390 = (uint64_t)a2;
    local_3a8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v33 = (uint128_t)as_u32(v30 * 0.63661975f);
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = v_ftosi_rtz32x4(v_fadd32x4(v34, (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v36 = v_sitof32x4(v35);
    v37 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v36, v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v31, v31, 0, 0, 0, 0)));
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
    v40 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_3b8 = u128(0x100000001, 0x100000001);
    v41 = v35 & u128(0x100000001, 0x100000001);
    v42 = v_select32x4(v_eq32x4(v41, 0), v39, v40);
    v43 = v_select32x4(v_sub32x4(0, v41), v39, v40);
    v44 = v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0);
    v45 = v_select32x4(v44, v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
    v46 = v_select32x4(v_eq32x4(v_sub32x4(v35, v_eq32x4(v44, v44)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
    v47 = v_shuffle32x4(v46, v45, 0, 0, 4, 4);
    v48 = v_shuffle32x4(v45, v46 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 4, 4);
    v49 = (uint64_t)v28;
    v50 = v_shuffle64x2(v49, v49, 0, 0);
    v51 = v_fmul32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 7), v50);
    v52 = v_fmul32x4(v_shuffle32x4(v48, v48, 0, 2, 5, 7), v50);
    if (v32 == 1) {
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)) & 0x7fffffff) > 2.5f) {
            v53 = v13->f0xd4_32 | 2;
            v13->f0xd4_32 = v53;
            v54 = v53;
        } else {
            v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)) & 0x7fffffff) > 2.0f;
            v54 = (v13->f0xd4_32 & 0xfffffffd) + ((uint64_t)v55 << 1);
            v13->f0xd4_32 = v54;
            if (!v55) goto L_b11;
        }
        v56 = local_388;
        v57 = v_fmul32x4(v56, v56);
        v58 = (uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = rsqrtps(v59);
        *(uint128_t *)&local_378[64] = v59;
        v61 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60);
        *(uint128_t *)&local_378[48] = v61;
        local_328 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v61, v59);
        sub_141684990(local_238, &local_328);
        v62 = *(uint32_u *)local_238;
        v63 = ((struct s_141625190_32 *)(*(ptr_u *)local_3c8));
        v64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), 0x3ccccccdbccccccd), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v65 = as_f32((uint32_t)v_shuffle32x4(v64, v64, 1, 1, 3, 3));
        v13->f0xa8_f32 = v65;
        v13->f0xa4_f32 = f32_min_x86(as_f32((uint32_t)v64), v65);
        v13->f0x9c_32 = 0x3ecccccd;
        v13->f0x94_64 = 0x3f8000003f0ccccd;
        v66 = v13->f0x5c_32;
        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
        v68 = (uint128_t)as_u32(as_f32((uint32_t)v67) * 0.63661975f);
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v70 = v_ftosi_rtz32x4(v_fadd32x4(v69, (v69 & u128(0x8000000080000000, 0x8000000080000000)) | local_3a8));
        v71 = v_sitof32x4(v70);
        v72 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v71, v_fmuladd32x4(v71, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v67));
        v73 = v_fmul32x4(v72, v72);
        *(uint128_t *)&local_378[32] = v_fmul32x4(v73, v72);
        v74 = v_fmuladd32x4(v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), *(uint128_u *)&local_378[32], v72);
        v75 = v70 & local_3b8;
        v76 = v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v77 = v_select32x4(v_eq32x4(v75, 0), v74, v76);
        v78 = v_select32x4(v_sub32x4(0, v75), v74, v76);
        v79 = v_eq32x4(v70 & u128(0x200000002, 0x200000002), 0);
        v80 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v70, v_eq32x4(v79, v79)) & u128(0x200000002, 0x200000002), 0), v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v79, v77, v77 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        v81 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), *(uint128_u *)&local_378[64]), v_fmul32x4(v28, *(uint128_u *)&local_378[48]), v80), v80);
        v82 = v13->f0x4c_f32;
        v13->f0x48_32 = 0;
        v13->f0x4c_f32 = f32_max_x86(v82, 0.2f) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)) & 0x7fffffff);
        goto L_b12;
    }
    v83 = v13->f0xd4_32 & 0xfffffffd;
    v13->f0xd4_32 = v83;
    v54 = v83;
L_b11:
    v63 = ((struct s_141625190_32 *)(*(ptr_u *)local_3c8));
    v84 = f32_min_x86(f32_max_x86(f32_max_x86(0.25f, v13->f0xa4_f32), 0.1f), 1.0f);
    v85 = f32_min_x86(f32_max_x86(f32_min_x86(0.45f, f32_max_x86(v13->f0xa8_f32, v84)), 0.1f), 1.0f);
    v86 = f32_min_x86(v84, v85);
    v13->f0xa8_f32 = v85;
    v13->f0xa4_f32 = v86;
    if (v5->f0x8_32 == v1->f0x78_32) {
        v87 = f32_min_x86(f32_max_x86(f32_max_x86(v86, f32_fma(f32_min_x86(f32_max_x86(f32_fma(v1->f0x26c_f32, 2.0f, -1.0f), 0.0f), 1.0f), 0.5f - v86, v86)), 0.1f), 1.0f);
        v13->f0xa4_f32 = v87;
        v13->f0xa8_f32 = f32_max_x86(v85, v87);
        v13->f0xbc_32 = 0x3f666666;
        v13->f0x48_64 = 0x3dcccccd00000000;
    }
L_b12:
    v88 = (struct s_141b49bd0_33 *)a1->f0x10_64;
    v89 = (struct s_141b49bd0_43 *)sub_1412eed20(v88, v88->f0x1c_32 - 1);
    if (v89->f0x148_32 + ((v54 >> 1) & 1) <= v3->f0xf8_32) {
        v13->f0xb4_f32 = f32_min_x86(f32_max_x86(v3->f0xf0_f32, 0.0f), 1.0f);
    }
    if (v5->f0x10_8 == 1) {
        v90 = v63->f0x6c_32;
        v91 = (uint128_t)as_u32(v63->f0x6c_f32 * 0.63661975f);
        v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
        v93 = (v92 & u128(0x8000000080000000, 0x8000000080000000)) | local_3a8;
        v94 = v_ftosi_rtz32x4(v_fadd32x4(v92, v93));
        v95 = v_sitof32x4(v94);
        v96 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v95, v_fmuladd32x4(v95, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v90, v90, 0, 0, 0, 0)));
        v97 = v_fmul32x4(v96, v96);
        v98 = v_fmuladd32x4(v_fmul32x4(v97, v96), v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v96);
        v99 = v94 & local_3b8;
        v100 = v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v101 = v_select32x4(v_eq32x4(v99, 0), v98, v100);
        v102 = v_select32x4(v_sub32x4(0, v99), v98, v100);
        v103 = v_select32x4(v_eq32x4(v94 & u128(0x200000002, 0x200000002), 0), v101, v101 ^ u128(0x8000000080000000, 0x8000000080000000));
        v104 = v_select32x4(v_eq32x4(v_sub32x4(v94, v_eq32x4(v93, v93)) & u128(0x200000002, 0x200000002), 0), v102, v102 ^ u128(0x8000000080000000, 0x8000000080000000));
        v105 = (uint32_t)v103;
        v106 = (uint32_t)v104;
        v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
        v108 = rcpps(v107);
        v109 = v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v108, v107, u128(0xbf800000bf800000, 0xbf800000bf800000))), v108, v108));
        v110 = rcpps(v109);
        v111 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v109 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v112 = as_f32((uint32_t)v_select32x4(v111, v_fmuladd32x4(v_fmuladd32x4(v109, v110, u128(0xbf800000bf800000, 0xbf800000bf800000)), v110, v_fneg32x4(v110)), v109));
        v113 = v112 * v112;
        v114 = v113 * v113;
        v115 = f32_fma(v114 * v114 * v112, f32_fma(v113, f32_fma(v113, f32_fma(v113, f32_fma(v113, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v113 * v112, f32_fma(v113, f32_fma(v113, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v111 & (((uint32_t)v109 & 0x80000000) | 0x3fc90fdb)) + v112));
        v13->f0x5c_32 = v_select32x4(insert128(v104, (uint32_t)-(int32_t)(as_f32((uint32_t)v104) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v103)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v104, (uint32_t)-(int32_t)(as_f32((uint32_t)v104) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v115 + as_f32((uint32_t)v_select32x4(insert128(v103, (uint32_t)-(int32_t)(as_f32((uint32_t)v103) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v115), 0, 32)));
    }
    if (a1->f0x4a_8 == 1 && v3->f0x105_8 == 0) {
        v116 = v_fadd32x4(v_fadd32x4((uint128_t)v63->f0x124_64, (uint128_t)v63->f0x12c_64), (uint128_t)v63->f0x48_64);
        v117 = v_fmul32x4(v116, v116);
        v118 = (uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
        v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(u128(0x4110000041100000, 0x4110000041100000), v119) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v120 = v13->f0x5c_32;
            v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
            v122 = v_shuffle32x4(v116, v116, 0, 1, 4, 4);
            v123 = (uint128_t)as_u32(as_f32((uint32_t)v121) * 0.63661975f);
            v124 = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
            v125 = v_ftosi_rtz32x4(v_fadd32x4(v124, (v124 & u128(0x8000000080000000, 0x8000000080000000)) | local_3a8));
            v126 = v_sitof32x4(v125);
            v127 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v126, v_fmuladd32x4(v126, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v121));
            v128 = v_fmul32x4(v127, v127);
            *(uint128_t *)local_3c8 = v_fmul32x4(v128, v127);
            v129 = v_fmuladd32x4(v_fmuladd32x4(v128, v_fmuladd32x4(v128, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), *(uint128_u *)local_3c8, v127);
            v130 = v125 & local_3b8;
            v131 = v_fmuladd32x4(v128, v_fmuladd32x4(v128, v_fmuladd32x4(v128, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v132 = v_select32x4(v_eq32x4(v130, 0), v129, v131);
            v133 = v_select32x4(v_sub32x4(0, v130), v129, v131);
            v134 = rsqrtps(v119);
            v135 = v_fmul32x4(v_fmul32x4(v134, v134), v119);
            v136 = v_fmuladd32x4(v_fmuladd32x4(v135, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134);
            v137 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v125, v_eq32x4(v135, v135)) & u128(0x200000002, 0x200000002), 0), v133, v133 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v125 & u128(0x200000002, 0x200000002), 0), v132, v132 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
            v138 = v_fmul32x4(v136, v122);
            v139 = (uint64_t)v138;
            v140 = v_fmul32x4(v_shuffle32x4(v137, v137, 0, 2, 5, 7), v_shuffle64x2(v139, v139, 0, 0));
            v141 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7))), v138, v_fmuladd32x4(v_fneg32x4(v122), v136, u128(0x8000000080000000, 0x8000000080000000)));
            v142 = (uint32_t)v141;
            v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
            v144 = rcpps(v143);
            v145 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v144, v143, u128(0xbf800000bf800000, 0xbf800000bf800000))), v144, v144), v_shuffle32x4(v141, v141, 1, 1, 5, 5));
            v146 = rcpps(v145);
            v147 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v145 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v148 = as_f32((uint32_t)v_select32x4(v147, v_fmuladd32x4(v_fmuladd32x4(v145, v146, u128(0xbf800000bf800000, 0xbf800000bf800000)), v146, v_fneg32x4(v146)), v145));
            v149 = v148 * v148;
            v150 = v149 * v149;
            v151 = f32_fma(v150 * v150 * v148, f32_fma(v149, f32_fma(v149, f32_fma(v149, f32_fma(v149, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v149 * v148, f32_fma(v149, f32_fma(v149, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v147 & (((uint32_t)v145 & 0x80000000) | 0x3fc90fdb)) + v148));
            v152 = v_shuffle32x4(v141, v141, 1, 1, 3, 3);
            v13->f0x5c_32 = v_select32x4(insert128(v141, (uint32_t)-(int32_t)(as_f32((uint32_t)v141) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v152)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v141, (uint32_t)-(int32_t)(as_f32((uint32_t)v141) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v151 + as_f32((uint32_t)v_select32x4(insert128(v152, (uint32_t)-(int32_t)(as_f32((uint32_t)v152) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v151), 0, 32)));
            v5->f0x10_8 = 1;
        }
    }
    *(uint128_t *)local_378 = 0;
    *(uint64_u *)&local_378[16] = 0xffffffff;
    *(uint8_t *)&local_378[24] = 0;
    sub_141623cc0(((struct s_141623cc0_0 *)(local_238)));
    v153 = v1->f0x1c_32;
    if (v153 < 2) {
        if (v153 != 1) {
            v154 = NULL;
        } else if (*(uint32_u *)(sub_1412eed10(v1, 0) + 328) != 0) {
            v154 = NULL;
        } else {
            v154 = (struct s_1416849b0_2 *)(v1->f0x1d1_8 != 0 ? (uint64_t)v1 + 128 : 0);
        }
    } else {
        v154 = (struct s_1416849b0_2 *)sub_1412eed10(v1, v153 - 2);
    }
    v155 = ((char *)((void *)v1)) + 100;
    sub_1416810d0(v63, v154, ((struct s_1401a1ca0_37 *)(v155)), a1->f0x20_64, ((uint64_t)(v13)), 0, 1, ((uint64_t)(local_238)), ((uint64_t)(local_378)), v1->f0x26c_32, a1->f0x38_64);
    v156 = (void *)a1->f0x20_64;
    v157 = *(uint32_u *)&local_378[16];
    v158 = (v157 != -1) & (v156 != NULL);
    if (v158 == 1 && *(uint8_t *)&local_378[24] == 0) {
        v159 = v_fadd32x4(v_shuffle32x4(v52, v51, 0, 2, 4, 6), v_shuffle32x4(v52, v51, 1, 3, 5, 7));
        v160 = v_shuffle32x4(v159, v159, 0, 2, 5, 7);
        v13->f0x48_64 = 0x3e99999a00000000;
        v13->f0x78_32 = 0x3f800000;
        v13->f0xb4_32 = 0x3f800000;
        v161 = (struct s_141b49bd0_47 *)VCALL(v156, 1)(v156, v157, v158);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v161, 1))(v161)   == 0 && (uint8_t)(v161->f0x10_8 - 1) < 2) {
            v162 = v13->f0x5c_32;
            v163 = v_shuffle32x4(v162, v162, 0, 0, 0, 0);
            v164 = v161->f0x1c_64;
            v165 = v_shuffle64x2(v164, v164, 0, 0);
            v166 = (uint128_t)as_u32(as_f32((uint32_t)v163) * 0.63661975f);
            v167 = v_shuffle32x4(v166, v166, 0, 0, 0, 0);
            v168 = v_ftosi_rtz32x4(v_fadd32x4(v167, (v167 & u128(0x8000000080000000, 0x8000000080000000)) | local_3a8));
            v169 = v_sitof32x4(v168);
            v170 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v169, v_fmuladd32x4(v169, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v163));
            v171 = v_fmul32x4(v170, v170);
            v172 = v_fmuladd32x4(v_fmul32x4(v171, v170), v_fmuladd32x4(v171, v_fmuladd32x4(v171, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v170);
            v173 = v168 & local_3b8;
            v174 = v_fmuladd32x4(v171, v_fmuladd32x4(v171, v_fmuladd32x4(v171, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v175 = v_select32x4(v_eq32x4(v173, 0), v172, v174);
            v176 = v_select32x4(v_sub32x4(0, v173), v172, v174);
            v177 = v175 ^ u128(0x8000000080000000, 0x8000000080000000);
            v178 = v_shuffle32x4(v165, v165, 0, 1, 4, 4);
            v179 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v168, v_eq32x4(v177, v177)) & u128(0x200000002, 0x200000002), 0), v176, v176 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v168 & u128(0x200000002, 0x200000002), 0), v175, v177), 0, 0, 4, 4);
            v180 = v_fmul32x4(v_shuffle32x4(v179, v179, 0, 2, 5, 7), v165);
            v181 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7))), v178, v178 ^ u128(0x8000000080000000, 0x8000000080000000));
            v182 = (uint32_t)v181;
            v183 = v_shuffle32x4(v182, v182, 0, 0, 0, 0);
            v184 = rcpps(v183);
            v185 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v184, v183, u128(0xbf800000bf800000, 0xbf800000bf800000))), v184, v184), v_shuffle32x4(v181, v181, 1, 1, 5, 5));
            v186 = rcpps(v185);
            v187 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v185 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v188 = as_f32((uint32_t)v_select32x4(v187, v_fmuladd32x4(v_fmuladd32x4(v185, v186, u128(0xbf800000bf800000, 0xbf800000bf800000)), v186, v_fneg32x4(v186)), v185));
            v189 = v188 * v188;
            v190 = v189 * v189;
            v191 = f32_fma(v190 * v190 * v188, f32_fma(v189, f32_fma(v189, f32_fma(v189, f32_fma(v189, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v189 * v188, f32_fma(v189, f32_fma(v189, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v187 & (((uint32_t)v185 & 0x80000000) | 0x3fc90fdb)) + v188));
            v192 = v_shuffle32x4(v181, v181, 1, 1, 3, 3);
            v13->f0x5c_32 = v_select32x4(insert128(v181, (uint32_t)-(int32_t)(as_f32((uint32_t)v181) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v192)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v181, (uint32_t)-(int32_t)(as_f32((uint32_t)v181) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v191 + as_f32((uint32_t)v_select32x4(insert128(v192, (uint32_t)-(int32_t)(as_f32((uint32_t)v192) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v191), 0, 32)));
        }
        v193 = v_fmul32x4(v160, v160);
        v194 = (uint32_t)v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
        v195 = v_shuffle32x4(v194, v194, 0, 0, 0, 0);
        v196 = rsqrtps(v195);
        v197 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v195), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v196, v196), v195), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v196, v196), v160), 0x3f80000000000000);
        v198 = local_3b8 & u128(0x100000001, 0x100000001);
        v199 = v_select32x4(v_eq32x4(v198, 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v200 = v_select32x4(v_sub32x4(0, v198), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)local_3c8 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v199, v199 ^ u128(0x8000000080000000, 0x8000000080000000));
        v201 = v_fmul32x4(v197, v_select32x4(0, v200, v200 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v202 = v_shuffle32x4(v201, v201, 1, 0, 7, 7);
        v203 = v_fmul32x4(v197, *(uint128_u *)local_3c8);
        v204 = (void *)local_390;
        *(uint128_t *)v13 = v_shuffle32x4(v_fmul32x4(u128(0x3eaf1d433eaf1d43, 0x3eaf1d433eaf1d43), v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v203, v202), v_fsub32x4(v202, v203), 0, 5, 2, 3), 0, 1, 0, 4, 7)), u128(0x3f708fb23f708fb2, 0x3f708fb23f708fb2), 0, 1, 2, 7);
        *(uint8_t *)v204 = 0;
    }
    *(uint128_t *)local_318 = *(uint128_t *)v13;
    v205 = (struct s_141b49bd0_37 *)v13->f0x10_64;
    *(ptr_u *)&local_318[16] = v205;
    if (v205 != NULL) {
        v206 = atomic_add32((uint64_t)&v205->f0x10_32, 1);
    }
    *(v256_u *)&local_318[24] = *(v256_u *)v16;
    *(v256_u *)&local_318[56] = *(v256_u *)&v13->f0x38_64;
    v207 = *(v256_u *)v17;
    v208 = *(v256_u *)&v13->f0x78_32;
    v209 = *(v256_u *)v20;
    *(v256_u *)&local_318[180] = *(v256_u *)&v13->f0xb4_32;
    *(v256_u *)&local_318[152] = v209;
    *(v256_u *)&local_318[120] = v208;
    *(v256_u *)&local_318[88] = v207;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_318[212] = v13->f0xd4_32 | 2;
    sub_1416819d0(((struct s_1416812b0_34 *)(local_318)), ((struct s_141625190_32 *)(local_238)), v63, ((struct s_1401a2420_33 *)(a1->f0x18_64)), 1, ((uint64_t)(v155)), a1->f0x20_64, ((uint64_t)(local_378)), v1->f0x26c_32, a1->f0x38_64);
    if (v3->f0x104_8 == 1) {
        v210 = *(uint32_u *)&local_318[92];
        v211 = (uint128_t)as_u32(*(float_u *)&local_318[92] * 0.63661975f);
        v212 = v_shuffle32x4(v211, v211, 0, 0, 0, 0);
        v213 = v_ftosi_rtz32x4(v_fadd32x4(v212, (v212 & u128(0x8000000080000000, 0x8000000080000000)) | local_3a8));
        v214 = v213 & local_3b8;
        v215 = v_sitof32x4(v213);
        v216 = v_fmuladd32x4(v215, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v215, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v210, v210, 0, 0, 0, 0)));
        v217 = v_fmul32x4(v216, v216);
        v218 = v_fmuladd32x4(v217, v_fmuladd32x4(v217, v_fmuladd32x4(v217, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v219 = v_fmuladd32x4(v_fmuladd32x4(v217, v_fmuladd32x4(v217, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v216, v217), v216);
        v220 = v_select32x4(v_eq32x4(v214, 0), v219, v218);
        v221 = v_select32x4(v_eq32x4(v213 & u128(0x200000002, 0x200000002), 0), v220, v220 ^ u128(0x8000000080000000, 0x8000000080000000));
        v222 = v_sub32x4(0, v214);
        v223 = v_select32x4(v222, v219, v218);
        v224 = v_select32x4(v_eq32x4(v_sub32x4(v213, v_eq32x4(v222, v222)) & u128(0x200000002, 0x200000002), 0), v223, v223 ^ u128(0x8000000080000000, 0x8000000080000000));
        v225 = v_shuffle32x4(v224, v221, 0, 0, 4, 4);
        v226 = v_shuffle32x4(v221, v224 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 4, 4);
        v227 = *(uint64_u *)&local_318[56];
        v228 = v_shuffle64x2(v227, v227, 0, 0);
        v229 = v_fmul32x4(v_shuffle32x4(v226, v226, 0, 2, 5, 7), v228);
        v230 = v_fmul32x4(v_shuffle32x4(v225, v225, 0, 2, 5, 7), v228);
        v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
        v232 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (as_f32((uint32_t)v232) > 2.0f || as_f32((uint32_t)v231 & 0x7fffffff) > 2.5f) {
            v233 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v231)), v_select32x4(insert128(v232, (uint32_t)-(int32_t)(as_f32((uint32_t)v232) < as_f32((uint32_t)v231)), 0, 32), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), 0x3e4ccccd), 0x3e4ccccd));
            v234 = 0;
            v235 = 0x3e4ccccd;
            goto L_b27;
        }
    }
    v236 = local_388;
    v237 = v3->f0xfc_f32;
    v238 = v_fmul32x4(v236, v236);
    v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
    v240 = as_f32(rsqrtss((uint32_t)v239));
    v241 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v239)), 0, 32) & insert128(v239, as_u32(f32_fma(f32_fma(-0.5f, v240 * v240 * as_f32((uint32_t)v239), 0.5f), v240, v240) * as_f32((uint32_t)v239)), 0, 32);
    v242 = f32_min_x86(f32_max_x86(f32_fma(0.5f, as_f32((uint32_t)v241), -0.5f), 0.0f), 1.0f);
    v233 = f32_min_x86(f32_max_x86(f32_fma(v242, v3->f0x100_f32 - v237, v237) * v13->f0x90_f32, 0.0f), 1.0f);
    v234 = insert128(v241, as_u32(v242), 0, 32);
    v235 = 0;
L_b27:
    v13->f0x90_f32 = v233;
    v243 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_318[16]));
    if (v243 != NULL) {
        v244 = atomic_add32((uint64_t)&v243->f0x10_32, 0xffffffff);
        if (v244 == 1) {
            VCALL(v243, 0)(v243, 1, v234, v235);
        }
    }
    v245 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_238[32]));
    if (v245 != NULL) {
        v246 = atomic_add32((uint64_t)&v245->f0x10_32, 0xffffffff);
        if (v246 == 1) {
            VCALL(v245, 0)(v245, 1);
        }
    }
    return;
}
