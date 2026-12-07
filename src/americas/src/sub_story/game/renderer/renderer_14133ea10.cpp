#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b280.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb4c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1418812e0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/renderer/renderer_1448366d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448e6bc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14133ea10(struct s_14133ea40_0 *a1, struct s_14133ea40_1 *a2, void *a3, uint64_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_14133ea40(a1, a2, ((char *)((void *)a1)) + 776, &local_18, a4);
    return;
}

void sub_14133ea40(struct s_14133ea40_0 *a1, struct s_14133ea40_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v5, v6, v9, v10, v11, v12, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v104, v105, v106, v107, v108, v109, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v178, v179, v180, v181, v182, v183, v184, v186, v187, v188, v189, v190,
        v191, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224,
        v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240,
        v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256,
        v257, v258;
    void *v2, *v13, *v15, *v18, *v45, *v72, *v145, *v203;
    uint64_t v3, v4, v8, v111, v115;
    int32_t v7;
    v256_t v14, v97, v98;
    int64_t v16, v42, v43, v69, v70, v96;
    struct class_146696f80 *v99, *v110, *v112;
    uint32_t v100, v101, v103, v113, v114, v177, v185, v192;
    uint8_t v102;
    uint8_t local_3d8[4];
    uint8_t local_3d4[4];
    uint64_t local_3d0;
    uint8_t local_3c8[32];
    uint8_t local_3a8[56];
    uint8_t local_358[112];
    uint8_t local_2e8[32];
    uint8_t local_2c8[64];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_198[32];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint128_t *)a4;
    v2 = (void *)a5;
    v3 = 0;
    for (;;) {
        v4 = v3 + 1;
        v5 = *(uint32_u *)(((char *)(a3)) + (v3 << 2) + 4);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v6, v1) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v3 = v4;
        } else {
            break;
        }
    }
    v7 = a1->f0x334_32;
    local_3d0 = (uint64_t)a4;
    if (__builtin_expect(!!(v7 < 4), 0)) {
        v8 = (uint32_t)v3;
        v9 = *(uint32_u *)(((char *)(a3)) + (v8 << 2));
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_fsub32x4(v6, v10);
        v12 = rcpps(v11);
        v13 = ((char *)((void *)a1)) + v8 * 48;
        v14 = *(v256_u *)(((char *)(v13)) + 160);
        *(v256_u *)(((char *)(v2)) + 16) = *(v256_u *)(((char *)(v13)) + 176);
        *(v256_u *)v2 = v14;
        local_258 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), v12, v_fneg32x4(v12)), v_fsub32x4(v10, v1)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        sub_141340930(v2, &local_258, ((char *)((void *)a1)) + v4 * 48 + 160);
    } else {
        ((struct class_1465e2220 *)((struct class_1465e2220 *)local_3a8))->ctor((uint32_t)v7, ((uint64_t)(local_358)), ((uint64_t)(local_2c8)));
        v15 = ((char *)((void *)a1)) + 160;
        v16 = 0;
        v17 = 0;
        do {
            v18 = ((char *)(v15)) + v16 * 48;
            v19 = *(uint32_u *)(((char *)(v18)) + 12);
            v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v21 = v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v22 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21);
            v23 = v_fmul32x4(v20, v20);
            v24 = v_fmuladd32x4(v_fmul32x4(v23, v23), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v25 = rsqrtps(v22);
            v26 = *(uint128_t *)v18;
            v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v22);
            v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_select32x4(v20, v_fmuladd32x4(v_fneg32x4(v24), v27, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v24, v27));
            v31 = v_fadd32x4(v30, v30);
            v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v34 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v32, v_fmul32x4(v33, v33)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v26);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v17), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v31 = v_fsub32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v31);
                v34 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v37 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
            for (; (v_fcmp_uge32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_fsub32x4(v31, v41)) & u128(0x8000000080000000, 0x8000000080000000)) == 0; v31 = v_fadd32x4(v31, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb))) {
            }
            for (; (v_fcmp_uge32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_fsub32x4(v41, v31)) & u128(0x8000000080000000, 0x8000000080000000)) == 0; v31 = v_fadd32x4(v31, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) {
            }
            v17 = v_fmul32x4(v31, v34);
            v42 = v16 + 1;
            *(uint128_t *)(*(uint64_u *)&local_3a8[48] + (v16 << 4)) = v_shuffle32x4(v17, (uint128_t)*(uint32_u *)(((char *)(a3)) + (v16 << 2)), 0, 1, 2, 4);
            v16 = v42;
        } while (v16 < (int32_t)a1->f0x334_32);
        sub_141340510(((struct s_14125a400_1 *)(local_3a8)));
        local_118 = *(uint128_t *)a4;
        ((struct class_1465e2220 *)((struct class_1465e2220 *)local_3a8))->vf3(&local_108, &local_118);
        local_228 = local_108;
        sub_1413400e0(&local_f8, &local_228);
        *(uint128_t *)v2 = local_f8;
        if ((int32_t)a1->f0x334_32 >= 1) {
            v43 = 0;
            v44 = 0;
            do {
                v45 = ((char *)(v15)) + v43 * 48;
                v46 = *(uint32_u *)(((char *)(v45)) + 28);
                v47 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v48 = v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v49 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48);
                v50 = v_fmul32x4(v47, v47);
                v51 = v_fmuladd32x4(v_fmul32x4(v50, v50), v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v52 = rsqrtps(v49);
                v53 = *(uint128_t *)(((char *)(v45)) + 16);
                v54 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v49);
                v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_select32x4(v47, v_fmuladd32x4(v_fneg32x4(v51), v54, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v51, v54));
                v58 = v_fadd32x4(v57, v57);
                v59 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v60 = rsqrtps(v59);
                v61 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v59, v_fmul32x4(v60, v60)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v53);
                v62 = v_shuffle32x4(v_fmul32x4(v61, v44), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v58 = v_fsub32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v58);
                    v61 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v64 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = rsqrtps(v66);
                v68 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v66);
                for (; (v_fcmp_uge32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_fsub32x4(v58, v68)) & u128(0x8000000080000000, 0x8000000080000000)) == 0; v58 = v_fadd32x4(v58, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb))) {
                }
                for (; (v_fcmp_uge32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_fsub32x4(v68, v58)) & u128(0x8000000080000000, 0x8000000080000000)) == 0; v58 = v_fadd32x4(v58, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) {
                }
                v44 = v_fmul32x4(v58, v61);
                v69 = v43 + 1;
                *(uint128_t *)(*(uint64_u *)&local_3a8[48] + (v43 << 4)) = v_shuffle32x4(v44, (uint128_t)*(uint32_u *)(((char *)(a3)) + (v43 << 2)), 0, 1, 2, 4);
                v43 = v69;
            } while (v43 < (int32_t)a1->f0x334_32);
        }
        sub_141340510(((struct s_14125a400_1 *)(local_3a8)));
        local_148 = *(uint128_t *)a4;
        ((struct class_1465e2220 *)((struct class_1465e2220 *)local_3a8))->vf3(&local_138, &local_148);
        local_238 = local_138;
        sub_1413400e0(&local_128, &local_238);
        *(uint128_t *)(((char *)(v2)) + 16) = local_128;
        if ((int32_t)a1->f0x334_32 >= 1) {
            v70 = 0;
            v71 = 0;
            do {
                v72 = ((char *)(v15)) + v70 * 48;
                v73 = *(uint32_u *)(((char *)(v72)) + 44);
                v74 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v75 = v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v76 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v75);
                v77 = v_fmul32x4(v74, v74);
                v78 = v_fmuladd32x4(v_fmul32x4(v77, v77), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v79 = rsqrtps(v76);
                v80 = *(uint128_t *)(((char *)(v72)) + 32);
                v81 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v76);
                v82 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = v_select32x4(v74, v_fmuladd32x4(v_fneg32x4(v78), v81, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v78, v81));
                v85 = v_fadd32x4(v84, v84);
                v86 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v87 = rsqrtps(v86);
                v88 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v86, v_fmul32x4(v87, v87)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v80);
                v89 = v_shuffle32x4(v_fmul32x4(v88, v71), 0, 0, 1, 2, 7);
                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v85 = v_fsub32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v85);
                    v88 = v88 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v91 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v94 = rsqrtps(v93);
                v95 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v93) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v93);
                for (; (v_fcmp_uge32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_fsub32x4(v85, v95)) & u128(0x8000000080000000, 0x8000000080000000)) == 0; v85 = v_fadd32x4(v85, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb))) {
                }
                for (; (v_fcmp_uge32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_fsub32x4(v95, v85)) & u128(0x8000000080000000, 0x8000000080000000)) == 0; v85 = v_fadd32x4(v85, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) {
                }
                v71 = v_fmul32x4(v85, v88);
                v96 = v70 + 1;
                *(uint128_t *)(*(uint64_u *)&local_3a8[48] + (v70 << 4)) = v_shuffle32x4(v71, (uint128_t)*(uint32_u *)(((char *)(a3)) + (v70 << 2)), 0, 1, 2, 4);
                v70 = v96;
            } while (v70 < (int32_t)a1->f0x334_32);
        }
        sub_141340510(((struct s_14125a400_1 *)(local_3a8)));
        local_178 = *(uint128_t *)a4;
        ((struct class_1465e2220 *)((struct class_1465e2220 *)local_3a8))->vf3(&local_168, &local_178);
        local_248 = local_168;
        sub_1413400e0(&local_158, &local_248);
        *(uint128_t *)(((char *)(v2)) + 32) = local_158;
        ((struct class_1465e2220 *)((struct class_1465e2220 *)local_3a8))->dtor();
    }
    v97 = *(v256_u *)v2;
    v98 = *(v256_u *)(((char *)(v2)) + 16);
    *(v256_u *)&local_358[16] = v98;
    *(v256_u *)local_358 = v97;
    v99 = (struct class_146696f80 *)a2->f0x8_64;
    v100 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, trunc128_256(v98));
    v101 = 1 - v100;
    v102 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v99->f0x3b30_64 + 8)))) + (int32_t)(5 - v100) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3a8))->ctor_2(v99, v102, v101);
    *(ptr_u *)local_3a8 = (void *)&g_14669b0e0;
    v103 = *(uint32_u *)(g_14617bcf8 + ((uint64_t)((a1->f0x33c_8 & 0x40) == 0) << 2));
    *(uint64_u *)local_2c8 = 0;
    *(uint64_u *)&local_2c8[8] = 0x3f80000000000000;
    *(uint64_u *)&local_2c8[16] = 0;
    *(uint64_u *)&local_2c8[24] = 0x3f80000000000000;
    *(uint64_u *)&local_2c8[32] = 0;
    *(uint64_u *)&local_2c8[40] = 0x3f80000000000000;
    sub_1413407e0(local_2c8, ((struct s_14133ea40_1 *)(local_3a8)));
    if (__builtin_expect(!!((uint8_t)sub_141340990(((struct class_146699e40 *)(v99)), a2, ((struct s_14133ea40_1 *)(local_3a8)), ((char *)((void *)a1)) + 96, v103, ((uint64_t)(local_2c8)), ((uint64_t)(local_358))) == 0), 0)) {
        v104 = rcpps(u128(0x3e4ccccc3e4ccccc, 0x3e4ccccc3e4ccccc));
        v105 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v104), u128(0x3e4ccccc3e4ccccc, 0x3e4ccccc3e4ccccc), u128(0x3f8000003f800000, 0x3f8000003f800000)), v104, v104), v_fadd32x4(u128(0xbf4ccccdbf4ccccd, 0xbf4ccccdbf4ccccd), *(uint128_u *)local_3d0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v106 = v_fround_rdn32x4(v105);
        v107 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v106, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v105, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
        v108 = v_fmul32x4(v107, v107);
        v109 = v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        local_268 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v106) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v107), v109, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v109, v107))), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        sub_141340930(v2, &local_268, local_358);
    }
    v110 = (struct class_146696f80 *)a2->f0x8_64;
    v111 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v110->f0x3b30_64 + 8))));
    v112 = (struct class_146696f80 *)a2->f0x8_64;
    v113 = *(uint32_u *)(v111 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 76);
    v114 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v110->f0x3b30_64 + 8)))) + 56);
    if (__builtin_expect(!!(v114 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v110->f0x8_64)))), 0)) {
        *(uint64_u *)local_3a8 = 0;
        *(uint64_u *)&local_3a8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_3a8[16] = 0;
    } else {
        v115 = v110->vt->vf30(v110, v114);
        v110->vt->vf33(v110, (uint32_t)v115, local_3a8);
    }
    sub_1451e9330(v112, v113, ((struct s_14031f560_33 *)(local_2c8)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_2c8)), *(uint64_u *)&local_2c8[8], ((struct s_14029a420_1 *)(local_358)));
    v116 = *(uint128_t *)local_358;
    v117 = *(uint128_t *)&local_358[16];
    v118 = *(uint128_t *)&local_358[32];
    v119 = *(uint128_t *)&local_358[48];
    v120 = v_shuffle32x4(v118, v_shuffle32x4(v116, v117, 0, 5, 2, 3), 4, 5, 2, 3);
    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 6), v_shuffle32x4(v120, v120, 1, 2, 4, 5));
    v122 = v_fadd32x4(v121, v_shuffle32x4(v120, v120, 0, 1, 6, 4));
    v123 = (uint32_t)v_fcmp_olt32x4(0, v122);
    v124 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v120, v121), v122, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v125 = rsqrtps(v124);
    v126 = v_shuffle32x4(v_shuffle32x4(v117, v118, 4, 5, 2, 3), v116, 2, 0, 5, 4);
    v127 = v_shuffle32x4(v_shuffle32x4(v116, v117, 4, 5, 2, 3), v118, 0, 5, 2, 3);
    v128 = v_shuffle32x4(v127, v127, 1, 2, 4, 4);
    v129 = v_fadd32x4(v126, v128);
    v130 = v_fsub32x4(v126, v128);
    v131 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v132 = *(uint32_u *)&local_358[40];
    v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
    v134 = v_shuffle32x4(v129, v130, 4, 1, 2, 3);
    v135 = v_shuffle32x4(v129, v130, 0, 5, 2, 3);
    v136 = (uint32_t)v131;
    v137 = *(uint32_u *)&local_358[20];
    v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
    v139 = *(uint32_u *)local_358;
    v140 = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
    v141 = v_select32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v131, v131, 3, 3, 7, 7), v_shuffle32x4(v130, v124, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v138, v133) & v_fcmp_olt32x4(v140, v133), v_fmul32x4(v_shuffle32x4(v131, v131, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v129, v130, 1, 0, 6, 6), v124, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v140, v138), v_fmul32x4(v_shuffle32x4(v131, v131, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v135, v135, 1, 2), v124, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v134, v134, 0, 2, 5, 4), v124, 4, 1, 2, 3)))));
    sub_141343060(a2, v2, ((struct s_14007c4d0_32 *)(local_3a8)), local_198, ((uint64_t)(local_1b8)), ((uint64_t)(local_2e8)));
    v142 = *(uint128_t *)local_2e8;
    v143 = *(uint32_u *)&local_2e8[4];
    v144 = *(uint32_u *)&local_2e8[8];
    v145 = (void *)a2->f0x0_64;
    *(uint128_t *)&local_358[96] = v119;
    v146 = v_shuffle32x4(v142, v142, 1, 2, 4, 7);
    v147 = v_fneg32x4(v_shuffle32x4(v142, v142, 2, 0, 5, 7));
    v148 = v_fmuladd32x4(v147, v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_fmul32x4(v146, v_shuffle32x4(v119, v119, 2, 0, 5, 7)));
    v149 = v_fadd32x4(v148, v148);
    v150 = v_fmuladd32x4(v147, v_shuffle32x4(v149, v149, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v149, v149, 2, 0, 5, 7), v146));
    v151 = *(uint32_u *)&local_2e8[12];
    v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
    v153 = *(uint32_u *)local_2e8;
    v154 = v141 ^ u128(0x8000000080000000, 0x8000000080000000);
    v155 = v_shuffle32x4(v154, v141, 0, 5, 2, 7);
    v156 = v_shuffle32x4(v154, v141, 4, 1, 2, 7);
    v157 = v_fmuladd32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_shuffle32x4(v156, v156, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_shuffle64x2(v141, v154, 1, 2), v_fmuladd32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_shuffle32x4(v155, v155, 3, 2, 5, 4), v_fmul32x4(v141, v152))));
    v158 = v_shuffle32x4(v157, v157, 1, 2, 4, 7);
    v159 = v_shuffle32x4(v157, v157, 3, 3, 7, 7);
    v160 = v_fadd32x4(v_fmuladd32x4(v149, v152, v_fadd32x4(v119, *(uint128_u *)&local_2e8[16])), v150);
    VTCALL(v145, 2)(a2, v150, v149, v157);
    sub_1451e9330(v112, v113, ((struct s_14031f560_33 *)(local_2c8)), 0);
    sub_141342c90(((struct s_140045f20_0 *)(local_2c8)), ((struct s_140003c30_33 *)(local_358)));
    v161 = v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)local_358);
    *(uint128_t *)&local_358[80] = v161;
    v162 = v_fneg32x4(v_shuffle32x4(v157, v157, 2, 0, 5, 7));
    v163 = v_fmuladd32x4(v162, v_shuffle32x4(v161, v161, 1, 2, 4, 7), v_fmul32x4(v158, v_shuffle32x4(v161, v161, 2, 0, 5, 7)));
    v164 = v_fadd32x4(v163, v163);
    v165 = v_fadd32x4(v_fmuladd32x4(v159, v164, v_fadd32x4(v160, v161)), v_fmuladd32x4(v162, v_shuffle32x4(v164, v164, 1, 2, 4, 7), v_fmul32x4(v158, v_shuffle32x4(v164, v164, 2, 0, 5, 7))));
    sub_1415d4170(((struct class_146699020 *)(v110)), local_3c8);
    v166 = v_shuffle32x4(v_fmul32x4(v165, *(uint128_u *)local_3c8), 0, 0, 1, 2, 7);
    v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
    v169 = v_fcmp_uge32x4(v168, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    if (__builtin_expect(!!(movemask32x4(v169) != 0), 0)) {
        v168 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    VCALL(a2, 2)(a2, v169);
    sub_1451e9330(v112, v113, ((struct s_14031f560_33 *)(local_2c8)), 0);
    sub_141342c90(((struct s_140045f20_0 *)(local_2c8)), ((struct s_140003c30_33 *)(local_358)));
    v170 = v_fmul32x4(*(uint128_t *)local_358, u128(0x3f000000bf000000, 0xbf0000003f000000));
    *(uint128_t *)&local_3c8[16] = v170;
    v171 = v_fmuladd32x4(v162, v_shuffle32x4(v170, v170, 1, 2, 4, 7), v_fmul32x4(v158, v_shuffle32x4(v170, v170, 2, 0, 5, 7)));
    v172 = v_fadd32x4(v171, v171);
    v173 = v_fadd32x4(v_fmuladd32x4(v159, v172, v_fadd32x4(v160, v170)), v_fmuladd32x4(v162, v_shuffle32x4(v172, v172, 1, 2, 4, 7), v_fmul32x4(v158, v_shuffle32x4(v172, v172, 2, 0, 5, 7))));
    sub_1415d4170(((struct class_146699020 *)(v110)), local_3c8);
    v174 = v_shuffle32x4(v_fmul32x4(v173, *(uint128_u *)local_3c8), 0, 0, 1, 2, 7);
    v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
    v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
    v177 = movemask32x4(v_fcmp_uge32x4(v176, v168));
    *(uint32_u *)local_3d4 = v177;
    if (v177 != 0) {
        v176 = v168;
        v173 = v165;
    }
    VCALL(a2, 2)(a2);
    sub_1451e9330(v112, v113, ((struct s_14031f560_33 *)(local_2c8)), 0);
    sub_141342c90(((struct s_140045f20_0 *)(local_2c8)), ((struct s_140003c30_33 *)(local_358)));
    v178 = v_fmul32x4(*(uint128_t *)local_358, u128(0xbf0000003f000000, 0xbf000000bf000000));
    v179 = v_fmuladd32x4(v162, v_shuffle32x4(v178, v178, 1, 2, 4, 7), v_fmul32x4(v158, v_shuffle32x4(v178, v178, 2, 0, 5, 7)));
    v180 = v_fadd32x4(v179, v179);
    v181 = v_fadd32x4(v_fmuladd32x4(v159, v180, v_fadd32x4(v178, v160)), v_fmuladd32x4(v162, v_shuffle32x4(v180, v180, 1, 2, 4, 7), v_fmul32x4(v158, v_shuffle32x4(v180, v180, 2, 0, 5, 7))));
    sub_1415d4170(((struct class_146699020 *)(v110)), local_3c8);
    v182 = v_shuffle32x4(v_fmul32x4(v181, *(uint128_u *)local_3c8), 0, 0, 1, 2, 7);
    v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
    v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
    v185 = movemask32x4(v_fcmp_uge32x4(v184, v176));
    *(uint32_u *)local_3d8 = v185;
    if (v185 != 0) {
        v184 = v176;
        v181 = v173;
    }
    VCALL(a2, 2)(a2);
    sub_1451e9330(v112, v113, ((struct s_14031f560_33 *)(local_2c8)), 0);
    sub_141342c90(((struct s_140045f20_0 *)(local_2c8)), ((struct s_140003c30_33 *)(local_358)));
    v186 = v_fmul32x4(*(uint128_t *)local_358, u128(0x3f0000003f000000, 0xbf0000003f000000));
    v187 = v_fmuladd32x4(v162, v_shuffle32x4(v186, v186, 1, 2, 4, 7), v_fmul32x4(v158, v_shuffle32x4(v186, v186, 2, 0, 5, 7)));
    v188 = v_fadd32x4(v187, v187);
    v189 = v_fadd32x4(v_fmuladd32x4(v188, v159, v_fadd32x4(v186, v160)), v_fmuladd32x4(v162, v_shuffle32x4(v188, v188, 1, 2, 4, 7), v_fmul32x4(v158, v_shuffle32x4(v188, v188, 2, 0, 5, 7))));
    sub_1415d4170(((struct class_146699020 *)(v110)), local_3c8);
    v190 = v_shuffle32x4(v_fmul32x4(v189, *(uint128_u *)local_3c8), 0, 0, 1, 2, 7);
    v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
    v192 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7)), v184));
    if (v192 != 0) {
        v189 = v181;
    }
    v110->vt->vf17(v110, local_358);
    v193 = *(uint128_t *)&local_358[16];
    v194 = v_fmul32x4(v189, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v193, v_shuffle32x4(v193, *(uint128_u *)&local_358[32], 3, 0, 7, 4), 3, 3, 6, 4)));
    v110->vt->vf17(v110, local_2c8);
    v195 = *(uint128_t *)&local_2c8[48];
    v196 = (uint32_t)v194;
    v197 = v_fmuladd32x4(v_shuffle32x4(v194, v194, 2, 2, 6, 6), *(uint128_u *)&local_2c8[32], v_fmuladd32x4(v_shuffle32x4(v194, v194, 1, 1, 5, 5), *(uint128_u *)&local_2c8[16], v_fmuladd32x4(v_shuffle32x4(v196, v196, 0, 0, 0, 0), *(uint128_u *)local_2c8, v195)));
    v198 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v199 = v_shuffle32x4(v197, v195, 0, 1, 2, 7);
    v200 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v198), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v198, v198), v199));
    v201 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v200));
    local_278 = v_shuffle32x4(v_shuffle32x4(v197, v_fmuladd32x4(v_fneg32x4(v200), u128(0x4200000042000000, 0x4200000042000000), v199), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v201, v201, 0, 0, 0, 0), v195), 0, 1, 2, 7);
    sub_1415746b0(a1, local_358, &local_278, local_2c8);
    v202 = v_fsub32x4(v197, *(uint128_u *)local_358);
    v203 = (void *)a5;
    v204 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)local_3d0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v205 = v_fround_rdn32x4(v_fadd32x4(v204, v204));
    v206 = v_fmuladd32x4(v_fadd32x4(v205, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(v204, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
    v207 = v_fmul32x4(v206, v206);
    v208 = v_fmuladd32x4(v207, v_fmuladd32x4(v207, v_fmuladd32x4(v207, v_fmuladd32x4(v207, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v209 = v_fmuladd32x4(0, v_fmuladd32x4(v_fneg32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v205) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v206), v208, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v208, v206))), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0xbf000000bf000000, 0xbf000000bf000000)), v_shuffle32x4(v202, v202, 2, 2, 6, 6));
    if ((v_fcmp_uge32x4(v209, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    if (*(uint8_t *)local_3d4 != 0) {
        *(uint128_t *)&local_3c8[16] = *(uint128_t *)&local_358[80];
    }
    if (__builtin_expect(!!(*(uint8_t *)local_3d8 != 0), 0)) {
        v178 = *(uint128_t *)&local_3c8[16];
    }
    if ((uint8_t)v192 != 0) {
        v186 = v178;
    }
    v210 = v_shuffle32x4(v141, v141, 1, 2, 4, 7);
    v211 = *(uint128_t *)&local_198[16];
    v212 = v_fneg32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7));
    v213 = v_fmuladd32x4(v212, v_shuffle32x4(v186, v186, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v186, v186, 2, 0, 5, 7), v210));
    v214 = v_fadd32x4(v213, v213);
    v215 = v_fadd32x4(v_fmuladd32x4(v214, v_shuffle32x4(v141, v141, 3, 3, 7, 7), v_fadd32x4(v186, *(uint128_u *)&local_358[96])), v_fmuladd32x4(v212, v_shuffle32x4(v214, v214, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v214, v214, 2, 0, 5, 7), v210)));
    v110->vt->vf17(v110, local_358);
    v216 = *(uint128_t *)local_358;
    v217 = *(uint128_t *)&local_358[32];
    v218 = *(uint32_u *)&local_358[24];
    v219 = v_shuffle32x4(v216, v217, 0, 4, 1, 5);
    v220 = v_shuffle32x4(*(uint128_t *)&local_358[16], 0, 0, 4, 1, 5);
    v221 = v_shuffle32x4(v_fmul32x4(v211, v_fmuladd32x4(0, v_shuffle32x4(v219, v220, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v219, v220, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v216, v217, 2, 6, 3, 7), v_shuffle32x4(v218, v218, 0, 0, 0, 0), 0, 4, 1, 5)))), 0, 0, 1, 2, 7);
    v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
    v110->vt->vf17(v110, local_358);
    v223 = *(uint128_t *)local_358;
    v224 = *(uint128_t *)&local_358[32];
    v225 = *(uint32_u *)&local_358[24];
    v226 = v_shuffle32x4(v223, v224, 0, 4, 1, 5);
    v227 = v_shuffle32x4(*(uint128_t *)&local_358[16], 0, 0, 4, 1, 5);
    v228 = v_shuffle32x4(v_fmul32x4(v189, v_fmuladd32x4(0, v_shuffle32x4(v226, v227, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v226, v227, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v223, v224, 2, 6, 3, 7), v_shuffle32x4(v225, v225, 0, 0, 0, 0), 0, 4, 1, 5)))), 0, 0, 1, 2, 7);
    v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
    VCALL(a2, 11)(a2, &local_1c8, v224, v226);
    v230 = v_fmuladd32x4(u128(0xbe800000be800000, 0xbe800000be800000), local_1c8, v_fsub32x4(v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7))));
    v110->vt->vf17(v110, local_358);
    v231 = *(uint128_u *)&local_358[16];
    v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v233 = rcpps(v232);
    sub_1415d4170(((struct class_146699020 *)(v110)), &local_1d8);
    v234 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v233, v232, u128(0xbf800000bf800000, 0xbf800000bf800000)), v233, v_fneg32x4(v233)), v209), v230), local_1d8, v189);
    local_1e8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    local_218 = v215;
    local_1f8 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
    local_208 = v234;
    sub_1418821a0(a2, ((struct s_14007c4d0_32 *)(local_3a8)), ((struct s_14007c4d0_32 *)(local_198)), ((struct s_14007c4d0_32 *)(local_1b8)), ((uint64_t)(local_2e8)), ((uint64_t)(&local_218)), ((uint64_t)(&local_208)), ((uint64_t)(&local_1f8)), 10, ((uint64_t)(&local_1e8)));
    v235 = *(uint128_t *)local_198;
    v236 = *(uint32_u *)&local_3a8[12];
    v237 = *(uint32_u *)local_3a8;
    v238 = *(uint32_u *)&local_3a8[4];
    v239 = *(uint32_u *)&local_3a8[8];
    v240 = v235 ^ u128(0x8000000080000000, 0x8000000080000000);
    v241 = v_shuffle32x4(v240, v235, 0, 5, 2, 7);
    v242 = v_shuffle32x4(v240, v235, 4, 1, 2, 7);
    v243 = *(uint32_u *)&local_198[12];
    v244 = *(uint32_u *)&local_198[4];
    v245 = *(uint32_u *)&local_198[8];
    v246 = *(uint32_u *)local_198;
    *(uint128_t *)v203 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v239, v239, 0, 0, 0, 0)), v_shuffle32x4(v242, v242, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v238, v238, 0, 0, 0, 0), v_shuffle64x2(v235, v240, 1, 2), v_fmuladd32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), v_shuffle32x4(v241, v241, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v236, v236, 0, 0, 0, 0), v235))))));
    v247 = *(uint128_t *)local_1b8;
    v248 = v247 ^ u128(0x8000000080000000, 0x8000000080000000);
    v249 = v_shuffle32x4(v248, v247, 0, 5, 2, 7);
    v250 = v_shuffle32x4(v248, v247, 4, 1, 2, 7);
    v251 = *(uint32_u *)local_1b8;
    v252 = *(uint32_u *)&local_1b8[4];
    v253 = *(uint32_u *)&local_1b8[12];
    v254 = *(uint32_u *)&local_1b8[8];
    *(uint128_t *)(((char *)(v203)) + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v245, v245, 0, 0, 0, 0)), v_shuffle32x4(v250, v250, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0), v_shuffle64x2(v247, v248, 1, 2), v_fmuladd32x4(v_shuffle32x4(v246, v246, 0, 0, 0, 0), v_shuffle32x4(v249, v249, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v247, v_shuffle32x4(v243, v243, 0, 0, 0, 0)))))));
    v255 = *(uint128_t *)local_2e8;
    v256 = v255 ^ u128(0x8000000080000000, 0x8000000080000000);
    v257 = v_shuffle32x4(v256, v255, 0, 5, 2, 7);
    v258 = v_shuffle32x4(v256, v255, 4, 1, 2, 7);
    *(uint128_t *)(((char *)(v203)) + 32) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v254, v254, 0, 0, 0, 0)), v_shuffle32x4(v258, v258, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v252, v252, 0, 0, 0, 0), v_shuffle64x2(v255, v256, 1, 2), v_fmuladd32x4(v_shuffle32x4(v251, v251, 0, 0, 0, 0), v_shuffle32x4(v257, v257, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v255, v_shuffle32x4(v253, v253, 0, 0, 0, 0)))))));
    return;
}

int8_t sub_141340020(struct s_141340020_0 *a1)
{
    return a1->f0x18_32 == 1;
}

void class_1465e2220::dtor()
{
    this->vt = ((struct class_1465e2220_vtbl *)((void *)&g_1465e2220));
    this->sub_141340090(); return;
}

struct class_1465e2220 *class_1465e2220::ctor(uint32_t a2, uint64_t a3, uint64_t a4)
{
    this->vt = ((struct class_1465e2220_vtbl *)((void *)&g_1465e2220));
    this->sub_141340060(a2, a3, a4);
    return this;
}

void class_1465e2220::sub_141340060(uint32_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    this->f0x30_64 = a3;
    this->f0x38_64 = a4;
    this->f0x40_32 = a2;
    v1 = ((char *)((void *)this)) + 16;
    *(uint64_u *)v1 = 0x7149f2ca7149f2ca;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x7149f2ca7149f2ca;
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)v1;
    this->f0x44_8 = 0;
    return;
}

void class_1465e2220::sub_141340090()
{
    struct class_1465e2220 *self = this;
    uint64_t v1, v2;

    if (__builtin_expect(!!(self->f0x44_8 != 1), 1)) {
        *(uint128_t *)&self->f0x30_64 = 0;
        return;
    }
    v1 = self->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = self->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_t *)&self->f0x30_64 = 0;
    return;
}

void sub_1413400e0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4);
    local_78 = v6;
    sub_141340230(&local_68, &local_78);
    v7 = v_fround_rdn32x4(v_fmul32x4(v6, u128(0x3e22f9833e22f983, 0x3e22f9833e22f983)));
    v8 = v_fmuladd32x4(v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v7), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(v6, u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a1 = v_shuffle32x4(v_fmul32x4(v1, local_68), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v7) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v8), v10, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v10, v8)), 0, 1, 2, 7);
    return;
}

void sub_141340230(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a2;
    v2 = v_fround_rne32x4(v_fmul32x4(v1, u128(0x3e22f9833e22f983, 0x3e22f9833e22f983)));
    v3 = v_fmuladd32x4(v2, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v4 = v_fmul32x4(v3, v3);
    v5 = v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = rcpps(v1);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3dfbe5d43dfbe5d4, 0x3dfbe5d43dfbe5d4)), v_fmuladd32x4(v_fmul32x4(v1, v1), u128(0xbcaaaaabbcaaaaab, 0xbcaaaaabbcaaaaab), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v2) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v5, v3), v_fmuladd32x4(v_fneg32x4(v3), v5, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6)));
    return;
}

void *class_1465e2220::vf3(void *a2, void *a3)
{
    struct s_141340490_0 *v1;
    uint32_t v2;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v4, v17;
    void *v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    this->vt->vf2(this, &local_48);
    this->vt->vf1(this, &local_58);
    v1 = (struct s_141340490_0 *)this->f0x30_64;
    v2 = this->f0x40_32;
    v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)a3, local_58), local_48);
    local_68 = v3;
    v4 = (int64_t)(int32_t)sub_141340490(v1, v2, &local_68) << 4;
    v5 = ((char *)((void *)v1)) + v4;
    v6 = *(uint32_u *)(((char *)(v5)) + 12);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint32_u *)(((char *)(v5)) + 28);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (uint128_t)as_u32(as_f32((uint32_t)v9) - as_f32((uint32_t)v7));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rcpps(v11);
    v13 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12);
    v14 = v_fmul32x4(v13, v_fsub32x4(v3, v7));
    v15 = v_fmul32x4(v13, v_fsub32x4(v9, v3));
    v16 = (uint128_t)as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v11) * 0.16666667f);
    v17 = this->f0x38_64 + v4;
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v15), v_fmul32x4(v15, v15), v15)), *(uint128_u *)v17, v_fmul32x4(v_fmuladd32x4(v14, v_fmul32x4(v14, v14), v_fneg32x4(v14)), *(uint128_u *)(v17 + 16))), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v15, *(uint128_u *)v5, v_fmul32x4(v14, *(uint128_u *)(((char *)(v5)) + 16))));
    return a2;
}

void *class_1465e2220::vf1(void *a2)
{
    uint128_t v1;

    v1 = *(uint32_u *)(this->f0x30_64 + 12);
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return a2;
}

void *class_1465e2220::vf2(void *a2)
{
    uint128_t v1;

    v1 = *(uint32_u *)(this->f0x30_64 + ((uint64_t)(this->f0x40_32 - 1) << 4) + 12);
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return a2;
}

int32_t sub_141340490(struct s_141340490_0 *a1, uint64_t a2, void *a3)
{
    uint128_t v1, v2, v4, v8;
    int32_t v3;
    uint64_t v5, v6, v7;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0xc_32;
    if ((v_fcmp_ugt32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v3 = a2 - 1;
    v4 = *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v3 << 4) + 12);
    if ((v_fcmp_ugt32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v1) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v5 = (uint32_t)a2 - 2;
    } else {
        if (v3 < 2) {
            return 0;
        }
        v6 = (uint32_t)v3;
        v5 = 0;
        do {
            v7 = (uint32_t)(v6 + v5) >> 1;
            v8 = *(uint32_u *)(((char *)((void *)a1)) + (v7 << 4) + 12);
            if ((v_fcmp_uge32x4(v1, v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v6 = v7;
            } else {
                v5 = v7;
            }
        } while ((int32_t)((uint32_t)v6 - (uint32_t)v5) > 1);
    }
    return v5;
}

void sub_141340510(struct s_141340510_0 *a1)
{
    uint32_t v1, v13;
    uint64_t v2, v3, v14, v15, v16, v25, v40, v49;
    int32_t v4;
    void *v5, *v7, *v39;
    uint128_t v6, v8, v9, v10, v11, v12, v17, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v41, v42, v43, v44, v45, v46, v47, v48;
    float v18, v19, v20;
    uint8_t local_a8[16];

    v1 = a1->f0x40_32;
    v2 = (uint64_t)(v1 - 1) << 4;
    __chkstk();
    v3 = (uint64_t)local_a8 - v2;
    v4 = v1 - 2;
    v5 = ((char *)((void *)a1)) + 16;
    v6 = ~v_fcmp_oeq32x4(u128(0x7149f2ca7149f2ca, 0x7149f2ca7149f2ca), *(uint128_u *)v5);
    *(uint128_t *)a1->f0x38_64 = v6 & u128(0xbf000000bf000000, 0xbf000000bf000000);
    v7 = (void *)a1->f0x30_64;
    v8 = v_fsub32x4(*(uint128_t *)(((char *)(v7)) + 16), *(uint128_u *)v7);
    v9 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
    v10 = rcpps(v9);
    v11 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10);
    v12 = v6 & v_fmul32x4(v_fmul32x4(v11, u128(0xc0400000c0400000, 0xc0400000c0400000)), v_fmuladd32x4(v_fneg32x4(v11), v8, *(uint128_u *)v5));
    *(uint128_t *)v3 = v12;
    if (v1 != 2) {
        v13 = __clobbered_r10;
        v14 = (uint64_t)(v13 > 2 ? v13 : 2) << 4;
        v15 = 16;
        do {
            v16 = a1->f0x30_64 + v15;
            v17 = *(uint128_t *)v16;
            v18 = *(float_u *)(v16 + 12);
            v19 = *(float_u *)(v16 + 28);
            v20 = *(float_u *)(v16 - 4);
            v21 = v_fsub32x4(*(uint128_t *)(v16 + 16), v17);
            v22 = v_fsub32x4(v17, *(uint128_u *)(v16 - 16));
            v23 = (uint128_t)as_u32(v19 - v18);
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = a1->f0x38_64 + v15;
            v26 = (uint128_t)as_u32(v19 - v20);
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = (uint128_t)as_u32(v18 - v20);
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = rcpps(v27);
            v31 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30);
            v32 = v_fmul32x4(v31, v29);
            v33 = v_fmuladd32x4(v32, *(uint128_t *)(v25 - 16), u128(0x4000000040000000, 0x4000000040000000));
            v34 = rcpps(v33);
            v35 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34);
            *(uint128_t *)v25 = v_fmul32x4(v35, v_fadd32x4(v32, u128(0xbf800000bf800000, 0xbf800000bf800000)));
            v36 = rcpps(v24);
            v37 = rcpps(v29);
            v12 = v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v37, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v21)), v_fmul32x4(v31, u128(0x40c0000040c00000, 0x40c0000040c00000)), v_fneg32x4(v_fmul32x4(v32, v12))));
            *(uint128_t *)(v3 + v15) = v12;
            v15 = v15 + 16;
        } while (v14 != v15);
        v7 = (void *)a1->f0x30_64;
    }
    v38 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v39 = (void *)a1->f0x38_64;
    v40 = (uint64_t)(uint32_t)v4 << 4;
    v41 = v_fsub32x4(*(uint128_t *)(((char *)(v7)) + v2), *(uint128_u *)(((char *)(v7)) + v40));
    v42 = ~v_fcmp_oeq32x4(v38, u128(0x7149f2ca7149f2ca, 0x7149f2ca7149f2ca));
    v43 = v42 & u128(0x3f0000003f000000, 0x3f0000003f000000);
    v44 = v_shuffle32x4(v41, v41, 3, 3, 7, 7);
    v45 = rcpps(v44);
    v46 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45);
    v47 = v_fmuladd32x4(*(uint128_t *)(((char *)(v39)) + v40), v43, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = rcpps(v47);
    *(uint128_t *)(((char *)(v39)) + v2) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v43), *(uint128_u *)(v3 + v40), v42 & v_fmul32x4(v_fmul32x4(v46, u128(0xc0400000c0400000, 0xc0400000c0400000)), v_fmuladd32x4(v46, v41, v_fneg32x4(v38)))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48));
    if (v4 >= 0) {
        do {
            v49 = a1->f0x38_64 + v40;
            *(uint128_t *)v49 = v_fmuladd32x4(*(uint128_t *)v49, *(uint128_t *)(v49 + 16), *(uint128_u *)(v3 + v40));
            v40 = v40 - 16;
        } while (v40 != -16);
    }
    return;
}

uint64_t sub_1413407e0(void *a1, struct s_1413407e0_1 *a2)
{
    uint64_t v1, v5, v6, v10, v11, v14, v16;
    struct s_1413407e0_32 *v2, *v7, *v12;
    uint32_t v3, v8, v13;
    uint128_t v4, v9, v15;
    uint128_t local_58;

    v1 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v2 = (struct s_1413407e0_32 *)a2->f0x8_64;
    v3 = *(uint32_u *)(v1 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 60);
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
        v4 = u128(0x3f80000000000000, 0x0);
    } else {
        v5 = VCALL(v2, 30)(v2, v3);
        VCALL(v2, 34)(v2, (uint32_t)v5, &local_58);
        v4 = local_58;
    }
    *(uint128_t *)a1 = v4;
    v6 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v7 = (struct s_1413407e0_32 *)a2->f0x8_64;
    v8 = *(uint32_u *)(v6 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 68);
    if (v8 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
        v9 = u128(0x3f80000000000000, 0x0);
    } else {
        v10 = VCALL(v7, 30)(v7, v8);
        VCALL(v7, 34)(v7, (uint32_t)v10, &local_58);
        v9 = local_58;
    }
    *(uint128_t *)(((char *)(a1)) + 16) = v9;
    v11 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v12 = (struct s_1413407e0_32 *)a2->f0x8_64;
    v13 = *(uint32_u *)(v11 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 76);
    v14 = sub_144e05fa0(((struct class_146699e40 *)(v12->f0x8_64)));
    if (v13 == (uint32_t)v14) {
        v15 = u128(0x3f80000000000000, 0x0);
    } else {
        v16 = VCALL(v12, 30)(v12, v13);
        v14 = VCALL(v12, 34)(v12, (uint32_t)v16, &local_58);
        v15 = local_58;
    }
    *(uint128_t *)(((char *)(a1)) + 32) = v15;
    return v14;
}

void sub_141340930(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    v256_t v2;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    if ((v_fcmp_une32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if (__builtin_expect(!!((v_fcmp_une32x4(v1, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v2 = *(v256_u *)a3;
            *(v256_u *)(((char *)(a1)) + 16) = *(v256_u *)(((char *)(a3)) + 16);
            *(v256_u *)a1 = v2;
        } else {
            local_18 = v1;
            sub_141343350(a1, ((struct s_1403bc1c0_2 *)(&local_18)), a3);
        }
    }
    return;
}

int32_t sub_141340990(struct class_146699e40 *a1, struct s_141340990_1 *a2, struct s_141340990_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v5, *v86;
    uint32_t v2, v4;
    uint64_t v3, v64, v124, v125, v126, v127;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123;
    bool v25;
    float v29, v30, v31, v38;
    uint8_t local_328[48];
    uint8_t local_2f8[32];
    uint8_t local_2d8[64];
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[32];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];

    v1 = (void *)a6;
    v2 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 56);
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a1->f0x8_64)))) {
        *(uint64_u *)local_2f8 = 0;
        *(uint64_u *)&local_2f8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_2f8[16] = 0;
    } else {
        v3 = a1->vt->vf30(a1, v2);
        a1->vt->vf33(a1, (uint32_t)v3, local_2f8);
    }
    v4 = a5;
    v5 = (void *)a7;
    *(ptr_u *)&local_328[40] = a4;
    sub_141343060(a2, v5, ((struct s_14007c4d0_32 *)(local_2f8)), local_328, ((uint64_t)(local_108)), ((uint64_t)(local_128)));
    sub_141343060(a3, v1, ((struct s_14007c4d0_32 *)(local_2f8)), local_148, ((uint64_t)(local_278)), ((uint64_t)(local_168)));
    VCALL(a2, 9)(a2, &local_178);
    v6 = local_178;
    v7 = *(uint128_t *)local_108;
    v8 = *(uint128_t *)&local_108[16];
    v10 = *(uint128_t *)&local_328[16];
    v9 = *(uint128_t *)&local_128[16];
    v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    local_188 = v9;
    local_198 = v10;
    v12 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v13 = v_fmuladd32x4(v12, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v11));
    v14 = v_fadd32x4(v13, v13);
    v15 = *(uint32_u *)&local_108[12];
    local_208 = v8;
    local_218 = v_fadd32x4(v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v6), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v11)));
    if ((uint8_t)sub_1413417e0(&local_198, &local_208, &local_188, &local_218, ((uint64_t)(local_2d8))) != 0) {
        local_238 = v9;
        local_228 = v10;
        if ((uint8_t)sub_1413419c0(&local_228, &local_238, &local_288) != 0) {
            local_258 = *(uint128_t *)&local_168[16];
            v16 = *(uint128_t *)&local_148[16];
            local_248 = v16;
            if (__builtin_expect(!!((uint8_t)sub_1413419c0(&local_248, &local_258, &local_298) != 0), 0)) {
                v17 = local_298;
                v18 = local_288;
                v19 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_shuffle32x4(v17, v17, 2, 0, 5, 7)));
                a1->vt->vf61(a1, &local_1a8, &local_298, &local_218);
                v20 = v_shuffle32x4(v_fmul32x4(v19, local_1a8), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                a1->vt->vf60(a1, &local_1b8);
                v23 = v_shuffle32x4(v_fmul32x4(v19, local_1b8), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                if ((uint8_t)v25 != ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 2))(a3)) {
                    v26 = v_fsub32x4(v8, *(uint128_u *)&local_278[16]);
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                    v30 = as_f32(rsqrtss(as_u32(v29)));
                    v31 = f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30);
                    v32 = insert128(0xbf000000, as_u32(v31), 0, 32);
                    if (__builtin_expect(!!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(v31 * v29), 0, 32))) > 0.05f), 0)) {
                        a1->vt->vf60(a1, &local_1c8, 1.1754944e-38f, v32);
                        v33 = v_shuffle32x4(v_fmul32x4(v26, local_1c8), 0, 0, 1, 2, 7);
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v22 = v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), 0);
                    }
                }
                if ((v22 & u128(0x100000001, 0x100000001)) == 0) {
                    v35 = *(uint128_t *)local_2d8;
                    local_1f8 = v_fsub32x4(v8, v9);
                    local_1e8 = v35;
                    sub_1416700e0(&local_1d8, &local_1f8, &local_1e8);
                    v36 = v_fadd32x4(v9, local_1d8);
                    v37 = v_fsub32x4(*(uint128_t *)&local_278[16], v36);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2, v36)   != 0) {
                        v38 = 0.6981317f;
                    } else {
                        v38 = -0.6981317f;
                    }
                    v39 = *(uint128_t *)local_2d8;
                    v40 = (uint128_t)as_u32(v38 * 0.31830987f);
                    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                    v42 = (uint128_t)as_u32(v38 * 0.5f);
                    v43 = v_ftosi_rtz32x4(v_fadd32x4(v41, (v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v44 = v_sitof32x4(v43);
                    v45 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v44, v_fmuladd32x4(v44, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v42, v42, 0, 0, 0, 0)));
                    v46 = v_fmul32x4(v45, v45);
                    v47 = v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v45);
                    v48 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v49 = v43 & u128(0x100000001, 0x100000001);
                    v50 = v_select32x4(v_eq32x4(v49, 0), v47, v48);
                    v51 = v_select32x4(v_sub32x4(0, v49), v47, v48);
                    v52 = v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0);
                    v53 = v_select32x4(v_eq32x4(v_sub32x4(v43, v_eq32x4(v52, v52)) & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v54 = v_shuffle32x4(v_fmul32x4(v_select32x4(v52, v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000)), v18), v53, 0, 1, 2, 7);
                    v55 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
                    v56 = v_fneg32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7));
                    v57 = v_fmuladd32x4(v56, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v55, v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
                    v58 = v_fadd32x4(v57, v57);
                    v59 = v_fadd32x4(v_fmuladd32x4(v58, v_shuffle32x4(v53, v53, 3, 3, 7, 7), v37), v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v55)));
                    v60 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
                    v61 = v_fmuladd32x4(v_fneg32x4(v60), v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v_shuffle32x4(v39, v39, 1, 2, 4, 7)));
                    v62 = v_shuffle32x4(v_fmul32x4(v61, v18), 0, 0, 1, 2, 7);
                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v64 = VCALL(a2, 3)(a2, v60, v61, v58);
                    v4 = a5;
                    if ((uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) == (uint8_t)v64) {
                        *(uint64_u *)&local_2d8[32] = 0x200000002;
                        *(uint64_u *)&local_2d8[40] = 0x200000002;
                        *(uint64_u *)&local_2d8[16] = 0x100000001;
                        *(uint64_u *)&local_2d8[24] = 0x100000001;
                        *(uint64_u *)&local_2d8[48] = 0x3f0000003f000000;
                        *(uint64_u *)&local_2d8[56] = 0x3f0000003f000000;
                        v65 = v_shuffle32x4(v_fmul32x4(v39, v18), 0, 0, 1, 2, 7);
                        v66 = v_shuffle32x4(v_fmul32x4(v59, v18), 0, 0, 1, 2, 7);
                        v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                        v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                        v69 = v_fneg32x4(v18);
                        v70 = v_fmuladd32x4(v69, v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)), v39);
                        v71 = v_fmuladd32x4(v69, v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)), v59);
                        v72 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v75 = rsqrtps(v74);
                        v76 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v70);
                        v77 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        v80 = rsqrtps(v79);
                        v81 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v71);
                        v82 = v_shuffle32x4(v_fmul32x4(v81, v76), 0, 0, 1, 2, 7);
                        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v84, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v85 = u128(0x3f80000000000000, 0x0);
                            v86 = (void *)a7;
                        } else {
                            v87 = *(uint128_t *)&local_2d8[32];
                            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v84) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                                v88 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                                v89 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                            } else {
                                v90 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7)), v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7), v_shuffle32x4(v76, v76, 1, 2, 4, 7))), v18), 0, 0, 1, 2, 7);
                                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                                v92 = v_fmin_x86_32x4(v_fmax_x86_32x4(v84, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v93 = v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                v94 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v93);
                                v95 = rsqrtps(v94);
                                v96 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v94);
                                v97 = v_fmul32x4(v92, v92);
                                v98 = v_fmuladd32x4(v_fmul32x4(v97, v97), v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                v99 = v_select32x4(v92, v_fmuladd32x4(v_fneg32x4(v98), v96, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v98, v96));
                                v100 = v_fmul32x4(v99, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                                v88 = v_fadd32x4(v100, (v100 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_2d8[48]);
                                v89 = v_fmul32x4(v99, u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v18 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
                            }
                            v101 = v_ftosi_rtz32x4(v88);
                            v102 = v_sitof32x4(v101);
                            v103 = v_fmuladd32x4(v102, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v102, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v89));
                            v104 = v_fmul32x4(v103, v103);
                            v105 = v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v106 = v_eq32x4(v87 & v101, 0);
                            v107 = v_fmuladd32x4(v_fmul32x4(v103, v104), v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v103);
                            v108 = v101 & *(uint128_u *)&local_2d8[16];
                            v109 = v_select32x4(v_eq32x4(v108, 0), v107, v105);
                            v110 = v_select32x4(v_sub32x4(0, v108), v107, v105);
                            v85 = v_shuffle32x4(v_fmul32x4(v_select32x4(v106, v109, v109 ^ u128(0x8000000080000000, 0x8000000080000000)), v18), v_select32x4(v_eq32x4(v87 & v_sub32x4(v101, v_eq32x4(v106, v106)), 0), v110, v110 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                            v86 = (void *)a7;
                            v4 = a5;
                        }
                        v111 = (uint32_t)v85;
                        v112 = *(uint128_t *)local_328;
                        v113 = v112 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v114 = v_shuffle32x4(v113, v112, 0, 5, 2, 7);
                        v115 = v_shuffle32x4(v113, v112, 4, 1, 2, 7);
                        v116 = *(uint32_u *)&local_2f8[12];
                        v117 = *(uint32_u *)&local_2f8[4];
                        v118 = *(uint32_u *)&local_2f8[8];
                        v119 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_shuffle32x4(v115, v115, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_shuffle64x2(v112, v113, 1, 2), v_fmuladd32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle32x4(v114, v114, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v85, v85, 3, 3, 7, 7), v112))));
                        v120 = *(uint32_u *)local_2f8;
                        v121 = v119 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v122 = v_shuffle32x4(v121, v119, 0, 5, 2, 7);
                        v123 = v_shuffle32x4(v121, v119, 4, 1, 2, 7);
                        *(uint128_t *)v86 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0)), v_shuffle32x4(v123, v123, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_shuffle64x2(v119, v121, 1, 2), v_fmuladd32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_shuffle32x4(v122, v122, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v119, v_shuffle32x4(v116, v116, 0, 0, 0, 0)))))));
                        sub_141343060(a2, v86, ((struct s_14007c4d0_32 *)(local_2f8)), local_328, ((uint64_t)(local_108)), ((uint64_t)(local_128)));
                    }
                }
            }
        }
    }
    v124 = *(uint64_u *)&local_328[40];
    v125 = a7;
    v126 = a6;
    *(uint128_t *)local_328 = 0;
    *(uint64_u *)local_2f8 = 0x3f8000003f800000;
    *(uint64_u *)&local_2f8[8] = 0x3f8000003f800000;
    v127 = ((struct class_146696f80 *)(a1))->sub_141341a50(a2, a3, v124, v4, ((uint64_t)(local_2f8)), v126, v125, ((uint64_t)(local_328)));
    if (__builtin_expect(!!((uint8_t)v127 != 0), 1)) {
        return v127;
    }
    *(uint128_t *)local_328 = 0;
    if ((uint8_t)((struct class_146696f80 *)(a1))->sub_141341a50(a2, a3, v124, v4, ((uint64_t)(local_2f8)), v126, v125, ((uint64_t)(local_328))) != 0) {
        return v127;
    }
    *(uint128_t *)local_328 = 0;
    if ((uint8_t)((struct class_146696f80 *)(a1))->sub_141341a50(a2, a3, v124, v4, ((uint64_t)(local_2f8)), v126, v125, ((uint64_t)(local_328))) != 0) {
        return v127;
    }
    *(uint128_t *)local_328 = 0;
    if ((uint8_t)((struct class_146696f80 *)(a1))->sub_141341a50(a2, a3, v124, v4, ((uint64_t)(local_2f8)), v126, v125, ((uint64_t)(local_328))) != 0) {
        return v127;
    }
    *(uint128_t *)local_328 = 0;
    if ((uint8_t)((struct class_146696f80 *)(a1))->sub_141341a50(a2, a3, v124, v4, ((uint64_t)(local_2f8)), v126, v125, ((uint64_t)(local_328))) == 0) {
        *(uint128_t *)local_328 = 0;
        if ((uint8_t)((struct class_146696f80 *)(a1))->sub_141341a50(a2, a3, v124, v4, ((uint64_t)(local_2f8)), v126, v125, ((uint64_t)(local_328))) == 0) {
            *(uint128_t *)local_328 = 0;
            if ((uint8_t)((struct class_146696f80 *)(a1))->sub_141341a50(a2, a3, v124, v4, ((uint64_t)(local_2f8)), v126, v125, ((uint64_t)(local_328))) == 0) {
                *(uint128_t *)local_328 = 0;
                ((struct class_146696f80 *)(a1))->sub_141341a50(a2, a3, v124, v4, ((uint64_t)(local_2f8)), v126, v125, ((uint64_t)(local_328)));
            }
        }
    }
    return v127;
}

void *sub_141341670(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0;
    *(uint64_u *)(((char *)(a2)) + 8) = 0xbf800000;
    return a2;
}

void *class_146698b60::vf61(void *a2)
{
    uint64_t v1, v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    this->vt->vf62(this, local_78);
    v1 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(this->f0x3b30_64 + 16) + 128))), 0x8133de19);
    if (__builtin_expect(!!((uint32_t)v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(this->f0x8_64)))), 0)) {
        v2 = u128(0x3f80000000000000, 0x0);
    } else {
        v3 = this->vt->vf30(this, (uint32_t)v1);
        this->vt->vf33(this, (uint32_t)v3, &local_48);
        v2 = local_48;
    }
    v4 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v6 = v_fmuladd32x4(v5, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v4, 0x3f800000));
    v7 = v_fadd32x4(v6, v6);
    local_68 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v2, v2, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
    sub_1416700e0(&local_58, &local_68, local_78);
    v8 = local_58;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0x3f800000);
    return a2;
}

int32_t sub_1413417e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;
    uint64_t v4;
    void *v6;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a4;
    local_88 = v1;
    local_98 = *(uint128_t *)a3;
    v4 = sub_1413419c0(&local_88, &local_98, &local_a8);
    if ((uint8_t)v4 != 0) {
        v5 = local_a8;
        v6 = (void *)a5;
        local_78 = v_fsub32x4(v2, v1);
        local_68 = v5;
        sub_1416700e0(&local_58, &local_78, &local_68);
        v7 = local_58;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
        v13 = local_a8;
        v14 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), 0x3f80000000000000);
        v20 = rcpps(v12);
        v21 = v_select32x4(v_fcmp_olt32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v12), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v7), v19);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v19), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v21 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        *(uint128_t *)v6 = v21;
    }
    return v4;
}

int8_t sub_1413419c0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8;
    uint32_t v7;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4);
    v7 = movemask32x4(v_fcmp_uge32x4(v6, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)));
    if (v7 != 0) {
        v8 = rcpps(v6);
        *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v1);
    }
    return (uint8_t)v7 != 0;
}

int8_t class_146696f80::sub_141341a50(struct s_14133ea40_1 *a2, struct s_14133ea40_1 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_141341a50_32 *v1;
    uint32_t v2, v4, v8, v10, v12, v14, v16, v18, v21, v22, v23, v30, v98;
    void *v3, *v19, *v76, *v79, *v80, *v92, *v97, *v137, *v138, *v147, *v214;
    uint64_t v5, v6, v7, v9, v11, v13, v15, v17, v25, v26, v27, v28, v36, v38;
    uint128_t v20, v31, v32, v33, v34, v35, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v77, v78, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v93,
        v94, v95, v96, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v139, v140, v141, v142, v143, v144, v145, v146,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225;
    uint8_t v24, v89;
    struct s_14536b740_0 *v29;
    struct s_141341a50_36 *v60;
    struct class_146699e40 *v148;
    uint8_t local_4e8[112];
    uint8_t local_478[64];
    uint8_t local_438[48];
    uint8_t local_408[64];
    uint8_t local_3c8[32];
    uint8_t local_3a8[80];
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[24];
    uint8_t local_250[24];
    uint8_t local_238[32];
    uint8_t local_218[24];
    uint8_t local_200[24];
    uint8_t local_1e8[32];
    uint8_t local_1c8[24];
    uint8_t local_1a8[24];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];

    v1 = (struct s_141341a50_32 *)this->f0x3b30_64;
    v2 = a5;
    v3 = (void *)a8;
    *(uint64_u *)&local_408[32] = a4;
    v4 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(v1->f0x8_64))) + 56);
    v5 = sub_144e05fa0(((struct class_146699e40 *)(this->f0x8_64)));
    *(ptr_u *)&local_408[40] = this;
    if (v4 == (uint32_t)v5) {
        *(uint64_u *)local_408 = 0;
        *(uint64_u *)&local_408[8] = 0x3f80000000000000;
        *(uint128_t *)&local_408[16] = 0;
    } else {
        v6 = this->vt->vf30(this, v4);
        this->vt->vf33(this, (uint32_t)v6, local_408);
    }
    sub_141343060(a2, v3, ((struct s_14007c4d0_32 *)(local_408)), local_288, ((uint64_t)(local_108)), ((uint64_t)(local_2a8)));
    sub_141343060(a3, ((void *)(a7)), ((struct s_14007c4d0_32 *)(local_408)), local_128, ((uint64_t)(local_148)), ((uint64_t)(local_168)));
    *(ptr_u *)local_1a8 = local_2a8;
    *(ptr_u *)&local_1a8[8] = local_108;
    *(ptr_u *)local_1c8 = local_168;
    *(ptr_u *)&local_1a8[16] = local_288;
    *(ptr_u *)&local_1c8[8] = local_148;
    *(ptr_u *)&local_1c8[16] = local_128;
    v7 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v8 = *(uint32_u *)(v7 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 76);
    sub_1451e9330(((struct class_146696f80 *)(a2->f0x8_64)), v8, ((struct s_14031f560_33 *)(local_218)), 0);
    v9 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v10 = *(uint32_u *)(v9 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 68);
    sub_1451e9330(((struct class_146696f80 *)(a2->f0x8_64)), v10, ((struct s_14031f560_33 *)(local_200)), 0);
    v11 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v12 = *(uint32_u *)(v11 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 60);
    sub_1451e9330(((struct class_146696f80 *)(a2->f0x8_64)), v12, ((struct s_14031f560_33 *)(local_1e8)), 0);
    v13 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + 0x3b30) + 8))));
    v14 = *(uint32_u *)(v13 + ((int64_t)(int32_t)a3->f0x18_32 << 2) + 76);
    sub_1451e9330(((struct class_146696f80 *)(a3->f0x8_64)), v14, ((struct s_14031f560_33 *)(local_268)), 0);
    v15 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + 0x3b30) + 8))));
    v16 = *(uint32_u *)(v15 + ((int64_t)(int32_t)a3->f0x18_32 << 2) + 68);
    sub_1451e9330(((struct class_146696f80 *)(a3->f0x8_64)), v16, ((struct s_14031f560_33 *)(local_250)), 0);
    v17 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + 0x3b30) + 8))));
    v18 = *(uint32_u *)(v17 + ((int64_t)(int32_t)a3->f0x18_32 << 2) + 60);
    sub_1451e9330(((struct class_146696f80 *)(a3->f0x8_64)), v18, ((struct s_14031f560_33 *)(local_238)), 0);
    v19 = (void *)a6;
    *(uint128_t *)&local_3a8[64] = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0);
    *(uint128_t *)&local_438[32] = 0;
    v20 = *(uint128_t *)v19;
    v21 = 0;
    for (;;) {
        *(uint32_u *)&local_4e8[104] = v21;
        *(uint32_u *)&local_4e8[108] = v21 ^ 2;
        v22 = 0;
        do {
            v23 = (v22 ^ 2) | *(uint32_u *)&local_4e8[108];
            if (v23 != 0) {
                *(uint32_u *)&local_4e8[84] = 0;
                *(ptr_u *)&local_4e8[96] = &local_2d8;
                *(ptr_u *)&local_4e8[88] = &local_2b8;
                v24 = 1;
                v25 = (uint64_t)local_3c8;
                for (;;) {
                    v26 = v21;
                    *(uint128_t *)local_438 = 0;
                    if (__builtin_expect(!!((v24 & 1) == 0), 0)) {
                        v27 = (uint64_t)local_4e8 + v26 * 24;
                        v28 = *(uint64_u *)(v27 + 648);
                        v29 = ((struct s_1400e24b0_32 *)(*(ptr_u *)(v27 + 640)));
                        v30 = *(uint32_u *)(v27 + 656);
                        sub_14536b740(v29, v28, ((struct s_14029a420_1 *)(local_478)));
                        v31 = *(uint32_u *)&local_478[40];
                        v32 = *(uint128_t *)local_478;
                        v33 = *(uint128_t *)&local_478[16];
                        v34 = *(uint128_t *)&local_478[32];
                        v35 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                        v36 = (uint64_t)local_1c8;
                        v37 = *(uint128_t *)&local_478[48];
                    } else {
                        v38 = (uint64_t)local_4e8 + v26 * 24;
                        v28 = *(uint64_u *)(v38 + 728);
                        v29 = ((struct s_1400e24b0_32 *)(*(ptr_u *)(v38 + 720)));
                        v30 = *(uint32_u *)(v38 + 736);
                        sub_14536b740(v29, v28, ((struct s_14029a420_1 *)(local_478)));
                        v39 = *(uint32_u *)&local_478[40];
                        v32 = *(uint128_t *)local_478;
                        v33 = *(uint128_t *)&local_478[16];
                        v34 = *(uint128_t *)&local_478[32];
                        v35 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                        v36 = (uint64_t)local_1a8;
                        v37 = *(uint128_t *)&local_478[48];
                    }
                    v40 = v_shuffle32x4(v34, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 6), v_shuffle32x4(v40, v40, 1, 2, 4, 5));
                    v42 = v_fadd32x4(v41, v_shuffle32x4(v40, v40, 0, 1, 6, 4));
                    v43 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v40, v41), v42, 0, 1, 2, 7));
                    v44 = (uint32_t)v_fcmp_olt32x4(0, v42);
                    v45 = rsqrtps(v43);
                    v46 = v_shuffle32x4(v_shuffle32x4(v33, v34, 4, 5, 2, 3), v32, 2, 0, 5, 4);
                    v47 = v_shuffle32x4(v_shuffle32x4(v32, v33, 4, 5, 2, 3), v34, 0, 5, 2, 3);
                    v48 = v_shuffle32x4(v47, v47, 1, 2, 4, 4);
                    v49 = v_fadd32x4(v46, v48);
                    v50 = v_fsub32x4(v46, v48);
                    v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v52 = v_shuffle32x4(v49, v50, 4, 1, 2, 3);
                    v53 = v_shuffle32x4(v49, v50, 0, 5, 2, 3);
                    v54 = (uint32_t)v51;
                    v55 = *(uint32_u *)local_478;
                    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                    v57 = *(uint32_u *)&local_478[20];
                    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                    v59 = v_select32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v_shuffle32x4(v50, v43, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v58, v35) & v_fcmp_olt32x4(v56, v35), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v49, v50, 1, 0, 6, 6), v43, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v56, v58), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v53, v53, 1, 2), v43, 0, 5, 2, 3), v_shuffle32x4(v51, v51, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v52, v52, 0, 2, 5, 4), v43, 4, 1, 2, 3)))));
                    v60 = ((struct s_14007c4d0_32 *)(*(ptr_u *)(v36 + (v26 << 3))));
                    *(ptr_u *)local_438 = v29;
                    *(uint64_u *)&local_438[8] = v28;
                    v61 = *(uint128_t *)v60;
                    *(uint32_u *)&local_438[16] = v30;
                    v62 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v63 = v_shuffle32x4(v62, v59, 0, 5, 2, 7);
                    v64 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
                    v65 = v_fneg32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7));
                    v66 = v_fmuladd32x4(v65, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v64, v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
                    v67 = v_fadd32x4(v66, v66);
                    v68 = v60->f0x4_32;
                    v69 = v60->f0xc_32;
                    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                    v71 = v60->f0x8_32;
                    v72 = v60->f0x0_32;
                    v73 = v_fadd32x4(v_fmuladd32x4(v70, v67, v_fadd32x4(v37, *(uint128_u *)(((char *)((void *)v60)) + 16))), v_fmuladd32x4(v65, v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7), v64)));
                    v74 = v_shuffle32x4(v62, v59, 4, 1, 2, 7);
                    v75 = v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v74, v74, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle64x2(v59, v62, 1, 2), v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 3, 2, 5, 4), v_fmul32x4(v59, v70))));
                    *(uint128_t *)v25 = v75;
                    *(uint128_t *)(v25 + 16) = v73;
                    sub_141342c90(((struct s_140045f20_0 *)(local_438)), ((struct s_140003c30_33 *)(local_478)));
                    if (__builtin_expect(!!(v21 - 1 > 1), 0)) {
                        if (v21 != 0) {
                            v76 = *(ptr_u *)&local_4e8[88];
                            v77 = *(uint128_t *)v76;
                        } else if (*(uint8_t *)&local_478[16] != 3) {
                            v77 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                            v76 = *(ptr_u *)&local_4e8[88];
                            v78 = u128(0x3e99999a3e99999a, 0x3e99999a3e99999a);
                            v79 = *(ptr_u *)&local_4e8[96];
                            *(uint128_t *)v76 = v77;
                            *(uint128_t *)v79 = v78;
                        } else {
                            v76 = *(ptr_u *)&local_4e8[88];
                            v80 = *(ptr_u *)&local_4e8[96];
                            v81 = (uint32_t)v75;
                            *(uint128_t *)v25 = v_fmuladd32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), u128(0x800000003f3504f3, 0x3f3504f380000000), v_fmuladd32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), u128(0x80000000bf3504f3, 0x3f3504f300000000), v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), u128(0xbf3504f300000000, 0x800000003f3504f3), v_fmul32x4(v_shuffle32x4(v75, v75, 3, 3, 7, 7), u128(0x3f3504f300000000, 0x3f3504f3)))));
                            v82 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)local_478);
                            v83 = v_fmul32x4(v82, v82);
                            v84 = (uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                            v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
                            v86 = rsqrtps(v85);
                            v77 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v85);
                            v87 = *(uint32_u *)&local_478[8];
                            *(uint128_t *)v76 = v77;
                            v88 = v_fmax_x86_32x4(v_fsub32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v77), v77);
                            *(uint128_t *)v80 = v88;
                        }
                    } else {
                        v89 = *(uint8_t *)&local_478[16];
                        if (__builtin_expect(!!(v89 != 2), 0)) {
                            if (v89 != 1) {
                                v76 = *(ptr_u *)&local_4e8[88];
                                *(uint128_t *)*(uint64_u *)&local_4e8[96] = u128(0x3f0000003f000000, 0x3f0000003f000000);
                                *(uint64_u *)v76 = 0x3dcccccd3dcccccd;
                                *(uint64_u *)(((char *)(v76)) + 8) = 0x3dcccccd3dcccccd;
                                v77 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                            } else {
                                v90 = *(uint32_u *)local_478;
                                v77 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
                                v91 = *(uint32_u *)&local_478[4];
                                v76 = *(ptr_u *)&local_4e8[88];
                                *(uint128_t *)v76 = v77;
                                v92 = *(ptr_u *)&local_4e8[96];
                                *(uint128_t *)v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                            }
                        } else {
                            v93 = *(uint32_u *)&local_478[4];
                            v94 = *(uint32_u *)local_478;
                            v95 = *(uint32_u *)&local_478[8];
                            v77 = v_fmax_x86_32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v93, v93, 0, 0, 0, 0));
                            v76 = *(ptr_u *)&local_4e8[88];
                            v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                            *(uint128_t *)v76 = v77;
                            v97 = *(ptr_u *)&local_4e8[96];
                            *(uint128_t *)v97 = v96;
                        }
                    }
                    v98 = *(uint32_u *)&local_4e8[84];
                    if (((uint8_t)v98 & 1) != 0) break;
                    *(uint32_u *)&local_4e8[84] = ((uint64_t)v98 & 0xffffffffffffff00) | 1;
                    *(ptr_u *)&local_4e8[96] = &local_2e8;
                    *(uint128_t *)v76 = v_fmul32x4(v20, v77);
                    *(ptr_u *)&local_4e8[88] = &local_2c8;
                    v21 = v22;
                    v24 = 0;
                    v25 = (uint64_t)local_3a8;
                }
                v99 = *(uint128_t *)&local_3a8[16];
                v100 = *(uint128_t *)local_3a8;
                v101 = *(uint128_t *)local_3c8;
                v102 = v_shuffle32x4(v100 ^ u128(0x8000000080000000, 0x8000000080000000), v100, 0, 1, 2, 7);
                v103 = v_fmul32x4(v20, v_fadd32x4(v77, *(uint128_u *)&local_3a8[64]));
                v104 = *(uint128_t *)&local_3c8[16];
                v105 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
                v106 = v_shuffle32x4(v102, v102, 2, 0, 5, 7);
                local_2c8 = v103;
                local_318 = v103;
                v107 = v_fsub32x4(v104, v99);
                v108 = v_fmuladd32x4(v_fneg32x4(v106), v_shuffle32x4(v107, v107, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v107, v107, 2, 0, 5, 7), v105));
                v109 = v_fadd32x4(v108, v108);
                v110 = *(uint32_u *)&local_3a8[8];
                v111 = *(uint32_u *)&local_3a8[12];
                v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
                v113 = v101 ^ u128(0x8000000080000000, 0x8000000080000000);
                v114 = v_shuffle32x4(v113, v101, 0, 5, 2, 7);
                v115 = *(uint32_u *)local_3a8;
                v116 = *(uint32_u *)&local_3a8[4];
                v117 = v_shuffle32x4(v113, v101, 4, 1, 2, 7);
                v118 = local_2d8;
                v119 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0)), v_shuffle32x4(v117, v117, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_shuffle64x2(v101, v113, 1, 2), v_fmuladd32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_shuffle32x4(v114, v114, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v112, v101))))));
                v120 = v_shuffle32x4(v119, v119, 1, 2, 4, 7);
                v121 = v_fneg32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 7));
                v122 = v_fmuladd32x4(v121, v_shuffle32x4(v118, v118, 0, -1, -1, 5), v_fmul32x4(v120, insert128(0, (uint64_t)v118, 64, 64)));
                v123 = v_fadd32x4(v122, v122);
                v124 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_2e8);
                local_348 = local_2b8;
                v125 = v_fadd32x4(v_fmuladd32x4(v123, v_shuffle32x4(v119, v119, 3, 3, 7, 7), v_shuffle32x4(0, v118, 0, 4, 1, 5)), v_fmuladd32x4(v121, v_shuffle32x4(v123, v123, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v123, v123, 2, 0, 5, 7), v120)));
                local_358 = v124;
                local_338 = v125;
                local_328 = v_fmuladd32x4(v_fneg32x4(v125), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v_fadd32x4(v_fmuladd32x4(v106, v_shuffle32x4(v109, v109, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 7), v105))), v_fmuladd32x4(v_fneg32x4(v112), v109, v_fneg32x4(v107)))));
                sub_14052c680(&local_308, &local_328, &local_338, &local_348, ((uint64_t)(&local_358)), ((uint64_t)(&local_318)), ((uint64_t)(local_478)), ((uint64_t)(local_438)), ((uint64_t)(&local_2f8)));
                if (local_308 == 0) {
                    v21 = *(uint32_u *)&local_4e8[104];
                    goto continue_b21;
                }
                v21 = *(uint32_u *)&local_4e8[104];
                v126 = local_2f8;
                if ((v_fcmp_uge32x4(*(uint128_t *)&local_438[32], v126) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b21;
                v127 = *(uint128_t *)local_438;
                v128 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
                v129 = *(uint128_t *)local_478;
                *(uint128_t *)&local_438[32] = v126;
                *(uint128_t *)&local_408[48] = v103;
                v130 = v_fneg32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7));
                v131 = v_fmuladd32x4(v130, v_shuffle32x4(v127, v127, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7), v128));
                v132 = v_fadd32x4(v131, v131);
                *(uint128_t *)&local_3a8[32] = v_fadd32x4(v_fmuladd32x4(v132, v112, v127), v_fmuladd32x4(v130, v_shuffle32x4(v132, v132, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7), v128)));
                v133 = v_fmuladd32x4(v130, v_shuffle32x4(v129, v129, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v129, v129, 2, 0, 5, 7), v128));
                v134 = v_fadd32x4(v133, v133);
                *(uint128_t *)&local_3a8[48] = v_fadd32x4(v_fmuladd32x4(v134, v112, v_fadd32x4(v99, v129)), v_fmuladd32x4(v130, v_shuffle32x4(v134, v134, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7), v128)));
                goto continue_b21;
            }
        L_b25:
            v135 = *(uint128_t *)&local_438[32];
            v136 = *(uint128_t *)&local_3a8[48];
            if (__builtin_expect(!!((v_fcmp_uge32x4(0, v135) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v137 = (void *)a9;
                v138 = (void *)a6;
                v139 = v_fmax_x86_32x4(*(uint128_t *)v137, v135);
                *(uint128_t *)v137 = v139;
                v140 = *(uint128_t *)v138;
                v141 = v_select32x4(v_fcmp_oeq32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v140), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v139);
                if ((v_fcmp_uge32x4(v139, v141) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v142 = v135;
                } else {
                    v143 = rcpps(v141);
                    v144 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v143, v141, u128(0xbf800000bf800000, 0xbf800000bf800000))), v143, v143), v139);
                    v142 = v_fmul32x4(v_fmul32x4(v135, v_fmul32x4(v144, v144)), v_fsub32x4(u128(0x4000000040000000, 0x4000000040000000), v144));
                }
                v145 = v_fmuladd32x4(v142, *(uint128_u *)&local_3a8[32], v136);
                v146 = *(uint128_t *)&local_288[16];
                v147 = (void *)a8;
                v148 = ((struct class_146699e40 *)(*(ptr_u *)&local_408[40]));
                v149 = v_fsub32x4(v136, v146);
                v150 = v_fsub32x4(v145, v146);
                v151 = v_shuffle32x4(v149, v149, 2, 0, 5, 7);
                v152 = v_fmuladd32x4(v_fneg32x4(v151), v_shuffle32x4(v150, v150, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v149, v149, 1, 2, 4, 7), v_shuffle32x4(v150, v150, 2, 0, 5, 7)));
                v153 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
                v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                    return (v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v140) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                }
                v155 = v_fsub32x4(*(uint128_t *)&local_2a8[16], *(uint128_u *)(*(uint64_u *)&local_408[32] + 48));
                v148->vt->vf61(v148, &local_178, v151, v145);
                sub_1415d4170(((struct class_146699020 *)(v148)), &local_188);
                v156 = local_188;
                v157 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v155, v155, 2, 0, 5, 7)), v_shuffle32x4(v156, v156, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 7), v_shuffle32x4(v155, v155, 1, 2, 4, 7)));
                v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
                v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                v161 = rsqrtps(v160);
                v162 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v160), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), v157), local_178);
                v163 = v_shuffle32x4(v_fmul32x4(v149, v162), 0, 0, 1, 2, 7);
                v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                v165 = v_shuffle32x4(v_fmul32x4(v150, v162), 0, 0, 1, 2, 7);
                v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                v167 = v_fneg32x4(v162);
                v168 = v_fmuladd32x4(v167, v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7)), v149);
                v169 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
                v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                v171 = v_fmuladd32x4(v167, v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7)), v150);
                v172 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                v173 = rsqrtps(v172);
                v174 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173), v168);
                v175 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
                v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                v178 = rsqrtps(v177);
                v179 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v178, v178), v177), u128(0x3f0000003f000000, 0x3f0000003f000000)), v178, v178), v171);
                v180 = v_shuffle32x4(v_fmul32x4(v179, v174), 0, 0, 1, 2, 7);
                v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v182, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    v183 = u128(0x3f80000000000000, 0x0);
                    v184 = *(uint128_t *)&local_408[48];
                } else {
                    v184 = *(uint128_t *)&local_408[48];
                    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v182) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                        v185 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                        v186 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v187 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                        v188 = v162;
                    } else {
                        v189 = v_fmin_x86_32x4(v_fmax_x86_32x4(v182, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v190 = v189 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v191 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v190);
                        v192 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v174, v174, 2, 0, 5, 7)), v_shuffle32x4(v179, v179, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v179, v179, 2, 0, 5, 7), v_shuffle32x4(v174, v174, 1, 2, 4, 7))), v162), 0, 0, 1, 2, 7);
                        v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                        v194 = rsqrtps(v191);
                        v195 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v191) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v194, v194), v191), u128(0x3f0000003f000000, 0x3f0000003f000000)), v194, v194), v191);
                        v196 = v_fmul32x4(v189, v189);
                        v197 = v_fmuladd32x4(v_fmul32x4(v196, v196), v_fmuladd32x4(v190, v_fmuladd32x4(v190, v_fmuladd32x4(v190, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v190, v_fmuladd32x4(v190, v_fmuladd32x4(v190, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v198 = v_select32x4(v189, v_fmuladd32x4(v_fneg32x4(v197), v195, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v197, v195));
                        v199 = v_fmul32x4(v198, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v186 = (v199 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v185 = v_fadd32x4(v199, v186);
                        v187 = v_fmul32x4(v198, u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v188 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7))), v162, v162 ^ u128(0x8000000080000000, 0x8000000080000000));
                    }
                    v200 = v_ftosi_rtz32x4(v185);
                    v201 = v_sitof32x4(v200);
                    v202 = v_fmuladd32x4(v201, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v201, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v187));
                    v203 = v_fmul32x4(v202, v202);
                    v204 = v_fmuladd32x4(v203, v_fmuladd32x4(v203, v_fmuladd32x4(v203, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v205 = v200 & u128(0x100000001, 0x100000001);
                    v206 = v_fmuladd32x4(v_fmul32x4(v202, v203), v_fmuladd32x4(v203, v_fmuladd32x4(v203, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v202);
                    v207 = v_select32x4(v_eq32x4(v205, 0), v206, v204);
                    v208 = v_select32x4(v_sub32x4(0, v205), v206, v204);
                    v183 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v200 & u128(0x200000002, 0x200000002), 0), v207, v207 ^ u128(0x8000000080000000, 0x8000000080000000)), v188), v_select32x4(v_eq32x4(v_sub32x4(v200, v_eq32x4(v186, v186)) & u128(0x200000002, 0x200000002), 0), v208, v208 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                }
                v209 = v_shuffle32x4(v_fmul32x4(v152, v162), 0, 0, 1, 2, 7);
                v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    v211 = v183 ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v211 = v183;
                }
                v212 = *(uint128_t *)local_288;
                v213 = (uint32_t)v211;
                v214 = (void *)a6;
                v215 = v212 ^ u128(0x8000000080000000, 0x8000000080000000);
                v216 = v_shuffle32x4(v215, v212, 0, 5, 2, 7);
                v217 = v_shuffle32x4(v215, v212, 4, 1, 2, 7);
                v218 = *(uint32_u *)&local_408[4];
                v219 = *(uint32_u *)&local_408[8];
                v220 = v_fmuladd32x4(v_shuffle32x4(v211, v211, 2, 2, 6, 6), v_shuffle32x4(v217, v217, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v211, v211, 1, 1, 5, 5), v_shuffle64x2(v212, v215, 1, 2), v_fmuladd32x4(v_shuffle32x4(v213, v213, 0, 0, 0, 0), v_shuffle32x4(v216, v216, 3, 2, 5, 4), v_fmul32x4(v212, v_shuffle32x4(v183, v183, 3, 3, 7, 7)))));
                v221 = *(uint32_u *)&local_408[12];
                v222 = *(uint32_u *)local_408;
                v223 = v220 ^ u128(0x8000000080000000, 0x8000000080000000);
                v224 = v_shuffle32x4(v223, v220, 0, 5, 2, 7);
                v225 = v_shuffle32x4(v223, v220, 4, 1, 2, 7);
                *(uint128_t *)v147 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0)), v_shuffle32x4(v225, v225, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v218, v218, 0, 0, 0, 0), v_shuffle64x2(v220, v223, 1, 2), v_fmuladd32x4(v_shuffle32x4(v222, v222, 0, 0, 0, 0), v_shuffle32x4(v224, v224, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v220, v_shuffle32x4(v221, v221, 0, 0, 0, 0)))))));
                *(uint128_t *)v214 = v_select32x4(v_fcmp_olt32x4(v184, v135), v_fmul32x4(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), *(uint128_u *)v214), u128(0x3f8000003f800000, 0x3f8000003f800000));
                return 0;
            }
            v137 = (void *)a6;
            v140 = *(uint128_t *)v137;
            return (v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v140) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        continue_b21:
            v22 = v22 + 1;
        } while (v22 != 3);
        if (v21 == 2) goto L_b25;
        v21 = v21 + 1;
    }
}

void sub_141342c90(struct s_141342c90_0 *a1, struct s_141342d30_0 *a2)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint128_t local_68;
    uint8_t local_58[32];

    sub_141342d00(((void *)(a1->f0x0_64)), a1->f0x8_64, a2);
    v1 = (void *)a1->f0x0_64;
    VCALL(v1, 17)(v1, local_58);
    v2 = *(uint128_u *)&local_58[16];
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v4 = rcpps(v3);
    local_68 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4);
    sub_141342d30(a2, &local_68);
    return;
}

uint64_t sub_141342d00(void *a1, uint64_t a2, void *a3)
{
    uint64_t local_8;

    local_8 = a2;
    return VCALL(a1, 47)(a1, a3, &local_8);
}

void sub_141342d30(struct s_141342d30_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5;
    uint8_t v3;

    v2 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    v3 = a1->f0x10_8;
    if (__builtin_expect(!!(v3 == 8), 1)) {
        v4 = (uint32_t)v1;
        v5 = insert128(v2, (uint64_t)v_fmul32x4(v_shuffle32x4(v2, v2, 2, 3, 7, 7), v_shuffle32x4(v4, v4, 0, 0, 0, 0)), 64, 64);
    } else if (v3 == 10) {
        v5 = v_shuffle32x4(v2, v_fmul32x4(v2, v1), 0, 1, 2, 7);
    } else {
        v5 = v_fmul32x4(v2, v1);
    }
    *(uint128_t *)a1 = v5;
    return;
}

struct s_141342d70_1 *sub_141342d70(void *a1, struct s_141342d70_1 *a2, void *a3)
{
    uint64_t v1, v5, v10, v13;
    bool v2;
    uint8_t v3, v11;
    uint32_t v4, v14, v15;
    struct s_141342d70_33 *v6;
    struct s_141342d70_35 *v7;
    int16_t v8, v9;
    struct s_140005d90_0 *v12;
    uint128_t v16, v17, v21;
    float v18, v19, v20;
    uint32_t local_5c;
    uint8_t local_58[40];

    v1 = *(uint64_u *)a3;
    v2 = v1 == 0;
    v3 = ((uint32_t)(v1 >> 32) == 0x7fffffff) | v2;
    if (v3 == 0) {
        sub_144e3ba40(v1, local_58);
        v4 = *(uint32_u *)local_58;
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
            a2->f0x10_8 = 255;
            return a2;
        }
        v6 = ((struct s_141342d70_33 *)(*(ptr_u *)v5));
        if (v6 == NULL) {
            a2->f0x10_8 = 255;
            return a2;
        }
        v7 = ((struct s_140039400_35 *)(*(ptr_u *)(v6->f0x8_64 + 32)));
        if (v7 == NULL) {
            a2->f0x10_8 = 255;
            return a2;
        }
        if (__builtin_expect(!!(v7->f0x10_8 != 6), 0)) {
            sub_1448e7e70(a2, ((struct s_1448e7e70_1 *)(v7)));
            return a2;
        }
        v8 = *(uint16_u *)&local_58[4];
        if (v8 != 0xfffe) {
            v9 = (uint16_t)sub_1403dc2f0(v6, v8);
            if (v9 == 0xffff || v9 >= v7->f0x9a_16) goto L_b17;
            v7 = ((struct s_140039400_35 *)(*(ptr_u *)(v7->f0x70_64 + ((uint64_t)v9 << 3))));
            if (v7 == NULL) goto L_b17;
        }
        sub_1448e7e70(a2, ((struct s_1448e7e70_1 *)(v7)));
        return a2;
    }
    v10 = VCALL(a1, 25)(a1, v2, a3, v3);
    if (v10 == 0) {
    L_b17:
        a2->f0x10_8 = 255;
        return a2;
    }
    v11 = *(uint8_t *)(v10 + *(uint8_t *)&g_14a95df40 + 192);
    if (v11 == 255) {
        a2->f0x10_8 = 255;
        return a2;
    }
    v12 = ((struct s_140005d90_0 *)(*(ptr_u *)(v10 + ((uint64_t)v11 << 3) + 16)));
    if (v12 == NULL) {
        a2->f0x10_8 = 255;
        return a2;
    }
    v13 = VCALL(a1, 13)(a1);
    v14 = *(uint32_u *)a3;
    if ((uint8_t)sub_14003a110(v12, v14, &local_5c) == 0) {
        a2->f0x10_8 = 255;
        return a2;
    }
    v15 = local_5c;
    if (v15 > 7) {
        a2->f0x10_8 = 255;
        return a2;
    }
    switch ((uint64_t)v15) {
    case 0:
        ((struct class_146681060 *)((struct class_146681060 *)local_58))->ctor();
        sub_1447b2e80(v12, ((struct s_14001c6c0_1 *)(local_58)), v14, (uint32_t)v13);
        v16 = *(uint128_t *)&local_58[16];
        *(uint128_t *)a2 = v_shuffle32x4(v_fadd32x4(v16, v16), 0, 0, 1, 2, 7);
        a2->f0x10_8 = 3;
        return a2;
    case 1:
        ((struct class_1466810b0 *)((struct class_1466810b0 *)local_58))->ctor();
        sub_1447b2e80(v12, ((struct s_14001c6c0_1 *)(local_58)), v14, (uint32_t)v13);
        v17 = *(uint32_u *)&local_58[8];
        *(uint128_t *)a2 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        a2->f0x10_8 = 0;
        return a2;
    case 2:
        ((struct class_146681100 *)((struct class_146681100 *)local_58))->ctor();
        sub_1447b2e80(v12, ((struct s_14001c6c0_1 *)(local_58)), v14, (uint32_t)v13);
        v18 = *(float_u *)&local_58[12];
        *(uint128_t *)a2 = v_shuffle32x4((uint128_t)*(uint32_u *)&local_58[8], (uint128_t)as_u32(v18 + v18), 0, 4, -1, -1);
        a2->f0x10_8 = 1;
        return a2;
    case 3:
        ((struct class_146681150 *)((struct class_146681150 *)local_58))->ctor();
        sub_1447b2e80(v12, ((struct s_14001c6c0_1 *)(local_58)), v14, (uint32_t)v13);
        v19 = *(float_u *)&local_58[16];
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&local_58[8], (uint128_t)as_u32(v19 + v19), 0, 4, -1, -1), (uint128_t)*(uint32_u *)&local_58[12], 0, 4, 1, 5);
        a2->f0x10_8 = 2;
        return a2;
    case 4: case 6:
        break;
    case 5:
        ((struct class_1466811f0 *)((struct class_1466811f0 *)local_58))->ctor();
        sub_1447b2e80(v12, ((struct s_14001c6c0_1 *)(local_58)), v14, (uint32_t)v13);
        v20 = *(float_u *)&local_58[12];
        *(uint128_t *)a2 = v_shuffle32x4((uint128_t)*(uint32_u *)&local_58[8], (uint128_t)as_u32(v20 + v20), 0, 4, -1, -1);
        a2->f0x10_8 = 9;
        return a2;
    case 7:
        ((struct class_146681290 *)((struct class_146681290 *)local_58))->ctor();
        sub_1447b2e80(v12, ((struct s_14001c6c0_1 *)(local_58)), v14, (uint32_t)v13);
        v21 = *(uint32_u *)&local_58[20];
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_58[16], (uint128_t)*(uint32_u *)&local_58[32], 0, 4, 2, 3), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), (uint128_t)*(uint32_u *)&local_58[36], 0, 4, 2, 3), 0, 4, 1, 5);
        a2->f0x10_8 = 8;
        return a2;
    default:
        __unreachable();
    }
    a2->f0x10_8 = 255;
    return a2;
}

void sub_141343060(struct s_141343060_0 *a1, void *a2, struct s_141343060_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3, v5, v7;
    uint32_t v4, v6, v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 0x3b30) + 8))));
    v4 = *(uint32_u *)(v3 + ((int64_t)(int32_t)a1->f0x18_32 << 2) + 60);
    sub_14540f230(((struct class_146696f80 *)(a1->f0x8_64)), v4, &local_98);
    v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 0x3b30) + 8))));
    v6 = *(uint32_u *)(v5 + ((int64_t)(int32_t)a1->f0x18_32 << 2) + 68);
    sub_14540f230(((struct class_146696f80 *)(a1->f0x8_64)), v6, &local_a8);
    v7 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 0x3b30) + 8))));
    v8 = *(uint32_u *)(v7 + ((int64_t)(int32_t)a1->f0x18_32 << 2) + 76);
    sub_14540f230(((struct class_146696f80 *)(a1->f0x8_64)), v8, &local_b8);
    v9 = local_98;
    v10 = *(uint128_t *)a3;
    v11 = *(uint128_t *)a2;
    v12 = a3->f0x8_32;
    v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v14 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
    v15 = v_fmuladd32x4(v14, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v13, v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
    v16 = v_fadd32x4(v15, v15);
    v17 = a3->f0xc_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = a3->f0x4_32;
    v20 = a3->f0x0_32;
    v21 = v_fadd32x4(v_fmuladd32x4(v18, v16, v_fadd32x4(v9, *(uint128_u *)(((char *)((void *)a3)) + 16))), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v13)));
    v22 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_shuffle32x4(v22, v11, 0, 5, 2, 7);
    v24 = v_shuffle32x4(v22, v11, 4, 1, 2, 7);
    v25 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v24, v24, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle64x2(v11, v22, 1, 2), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 3, 2, 5, 4), v_fmul32x4(v18, v11))));
    *(uint128_t *)a4 = v25;
    *(uint128_t *)(((char *)(a4)) + 16) = v21;
    v26 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v27 = local_a8;
    v28 = *(uint128_t *)(((char *)(a2)) + 16);
    v29 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7));
    v31 = v_fmuladd32x4(v30, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v26, v_shuffle32x4(v27, v27, 2, 0, 5, 7)));
    v32 = v_fadd32x4(v31, v31);
    v33 = v_shuffle32x4(v29, v28, 0, 5, 2, 7);
    v34 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
    v35 = v_fadd32x4(v_fmuladd32x4(v34, v32, v_fadd32x4(v21, v27)), v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v26)));
    v36 = (uint32_t)v25;
    v37 = v_shuffle32x4(v29, v28, 4, 1, 2, 7);
    v38 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v37, v37, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle64x2(v28, v29, 1, 2), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 3, 2, 5, 4), v_fmul32x4(v34, v28))));
    *(uint128_t *)v2 = v38;
    *(uint128_t *)(((char *)(v2)) + 16) = v35;
    v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v40 = local_b8;
    v41 = *(uint128_t *)(((char *)(a2)) + 32);
    v42 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
    v43 = (uint32_t)v38;
    v44 = v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7));
    v45 = v_fmuladd32x4(v44, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v39, v_shuffle32x4(v40, v40, 2, 0, 5, 7)));
    v46 = v_fadd32x4(v45, v45);
    v47 = v_shuffle32x4(v38, v38, 3, 3, 7, 7);
    v48 = v_shuffle32x4(v42, v41, 0, 5, 2, 7);
    v49 = v_shuffle32x4(v42, v41, 4, 1, 2, 7);
    *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_shuffle32x4(v49, v49, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_shuffle64x2(v41, v42, 1, 2), v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v48, v48, 3, 2, 5, 4), v_fmul32x4(v47, v41))));
    *(uint128_t *)(((char *)(v1)) + 16) = v_fadd32x4(v_fmuladd32x4(v47, v46, v_fadd32x4(v35, v40)), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v39)));
    return;
}

void sub_141343350(void *a1, struct s_141343350_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112;
    void *v37, *v39;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a1;
    v3 = v_fmul32x4(v2, v1);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), 0), v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1);
    v6 = v_fmul32x4(v5, v2);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rcpps(v8);
    v10 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v8), v8, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
    v14 = v_fmul32x4(v13, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9));
    v15 = rcpps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v16 & ((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v17)));
    v21 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = a2->f0x0_32;
    v23 = (uint128_t)as_u32(1.0f - a2->f0x0_f32);
    v24 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v8), v_select32x4(v_fcmp_olt32x4(v21, v13), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v8, v10), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v13, v21), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 0, 0, 0, 0), 0, 4, 1, 5));
    v25 = v_fround_rne32x4(v_fmul32x4(v24, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v26 = v_fmuladd32x4(v25, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v24);
    v27 = v_fmul32x4(v26, v26);
    v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = rcpps(v13);
    v30 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v25) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v28, v26), v_fmuladd32x4(v_fneg32x4(v26), v28, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29));
    v31 = (uint32_t)v30;
    v32 = v_fmuladd32x4(v5, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v2));
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = ((char *)(a1)) + 32;
    v38 = *(uint128_t *)v37;
    v39 = ((char *)(a1)) + 16;
    v40 = *(uint128_t *)v39;
    *(uint128_t *)a1 = v_select32x4(v_fcmp_oeq32x4(v21, v13), v2, v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)));
    v41 = *(uint128_t *)(((char *)(a3)) + 16);
    v42 = v_fmul32x4(v40, v41);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), 0), v41 ^ u128(0x8000000080000000, 0x8000000080000000), v41);
    v45 = v_fmul32x4(v44, v40);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v47), v47, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v49 = rsqrtps(v48);
    v50 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v48);
    v51 = rcpps(v47);
    v52 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51), v50);
    v53 = rcpps(v52);
    v54 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v55 = v_select32x4(v54, v_fmuladd32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000)), v53, v_fneg32x4(v53)), v52);
    v56 = v_fmul32x4(v55, v55);
    v57 = v_fmul32x4(v56, v56);
    v58 = v_fmuladd32x4(v_fmul32x4(v55, v_fmul32x4(v57, v57)), v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v56, v55), v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v55, v54 & ((v52 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v59 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
    v60 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
    v61 = a2->f0x4_32;
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v62));
    v64 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v60, v47), v_select32x4(v_fcmp_olt32x4(v59, v50), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v47, v60), v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v50, v59), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v58), v58)), v_shuffle32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v62, 0, 4, 1, 5));
    v65 = v_fround_rne32x4(v_fmul32x4(v64, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v66 = v_fmuladd32x4(v65, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v64);
    v67 = v_fmul32x4(v66, v66);
    v68 = v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v69 = rcpps(v50);
    v70 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v65) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v68, v66), v_fmuladd32x4(v_fneg32x4(v66), v68, u128(0x8000000080000000, 0x8000000080000000))));
    v71 = (uint32_t)v70;
    v72 = v_fmuladd32x4(v44, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v40));
    v73 = v_fmul32x4(v72, v72);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = rsqrtps(v75);
    *(uint128_t *)v39 = v_select32x4(v_fcmp_oeq32x4(v50, v59), v40, v_fmul32x4(v72, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76)));
    v77 = *(uint128_t *)(((char *)(a3)) + 32);
    v78 = v_fmul32x4(v38, v77);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)), 0), v77 ^ u128(0x8000000080000000, 0x8000000080000000), v77);
    v81 = v_fmul32x4(v38, v80);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v83), v83, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v85 = rsqrtps(v84);
    v86 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v84) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v84);
    v87 = rcpps(v83);
    v88 = v_fmul32x4(v86, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v87, v87));
    v89 = rcpps(v88);
    v90 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v88 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v91 = v_select32x4(v90, v_fmuladd32x4(v_fmuladd32x4(v88, v89, u128(0xbf800000bf800000, 0xbf800000bf800000)), v89, v_fneg32x4(v89)), v88);
    v92 = v_fmul32x4(v91, v91);
    v93 = v_fmul32x4(v92, v92);
    v94 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v93, v93), v91), v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v92, v91), v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v90 & ((v88 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v91)));
    v95 = v86 ^ u128(0x8000000080000000, 0x8000000080000000);
    v96 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
    v97 = a2->f0x8_32;
    v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
    v99 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v98));
    v100 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v83, v96), v_select32x4(v_fcmp_olt32x4(v95, v86), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v83, v96), v_fadd32x4(v94, v_select32x4(v_fcmp_olt32x4(v86, v95), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v94)), v_shuffle32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v98, 0, 4, 1, 5));
    v101 = v_fround_rne32x4(v_fmul32x4(v100, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v102 = v_fmuladd32x4(v101, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v100);
    v103 = v_fmul32x4(v102, v102);
    v104 = v_fmuladd32x4(v103, v_fmuladd32x4(v103, v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v105 = rcpps(v86);
    v106 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v101) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v104, v102), v_fmuladd32x4(v_fneg32x4(v102), v104, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v105, u128(0xbf800000bf800000, 0xbf800000bf800000))), v105, v105));
    v107 = (uint32_t)v106;
    v108 = v_fmuladd32x4(v80, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v38, v_shuffle32x4(v107, v107, 0, 0, 0, 0)));
    v109 = v_fmul32x4(v108, v108);
    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = rsqrtps(v111);
    *(uint128_t *)v37 = v_select32x4(v_fcmp_oeq32x4(v86, v95), v38, v_fmul32x4(v108, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112)));
    return;
}
