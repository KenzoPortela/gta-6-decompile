#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_1402341e0.h"
#include "americas/src/sub_story/game/peds/peds_140235000.h"
#include "americas/src/sub_story/game/peds/peds_140237bc0.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/physics/physics_14026e6c0.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140375780.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_140653e50.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_1407a0760.h"
#include "americas/src/sub_story/game/physics/physics_1407a07b0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/physics/physics_1409e1c40.h"
#include "americas/src/sub_story/game/script/script_140ae92a0.h"
#include "americas/src/sub_story/game/physics/physics_140fb0a10.h"
#include "americas/src/sub_story/game/physics/physics_14102e0c0.h"
#include "americas/src/sub_story/game/audio/audio_1411c25f0.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/physics/physics_14185f3c0.h"
#include "americas/src/sub_story/game/task/ai_14185f6d0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6940.h"
#include "americas/src/sub_story/game/physics/physics_141d116f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1bbf0.h"
#include "americas/src/sub_story/game/system/system_142064d20.h"
#include "americas/src/sub_story/game/physics/physics_1420f21b0.h"
#include "americas/src/sub_story/game/physics/physics_1420f2250.h"
#include "americas/src/sub_story/game/physics/physics_1420f22f0.h"
#include "americas/src/sub_story/game/physics/physics_1420f2390.h"
#include "americas/src/sub_story/game/physics/physics_1420f2430.h"
#include "americas/src/sub_story/game/physics/physics_1420f24d0.h"
#include "americas/src/sub_story/game/physics/physics_1420f2570.h"
#include "americas/src/sub_story/game/physics/physics_1420f2610.h"
#include "americas/src/sub_story/game/physics/physics_1420f26b0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/physics/physics_14442ff00.h"
#include "americas/src/sub_story/game/physics/physics_1444302e0.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_1447b6e60.h"
#include "americas/src/sub_story/game/physics/physics_144896580.h"
#include "americas/src/sub_story/game/physics/physics_14489e0d0.h"
#include "americas/src/sub_story/game/physics/physics_144bacb90.h"
#include "americas/src/sub_story/game/physics/physics_144bacec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd1ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4fe0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/physics/physics_14517ba70.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/physics/physics_1451ee960.h"
#include "americas/src/sub_story/game/physics/physics_1451ee9b0.h"
#include "americas/src/sub_story/game/physics/physics_14523ced0.h"
#include "americas/src/sub_story/game/system/system_1452e79e0.h"
#include "americas/src/sub_story/game/system/system_1452e86d0.h"
#include "americas/src/sub_story/game/control/control_145354e70.h"
#include "americas/src/sub_story/game/task/ai_14536a4d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e8d30.h"
#include "americas/src/sub_story/game/physics/physics_1453f8750.h"
#include "americas/src/sub_story/game/frontend/frontend_145431f90.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/physics/physics_14559b5b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_1457fab00.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9dc60.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3bd70.h"
#include "americas/src/sub_story/game/physics/physics_145e51380.h"
#include "americas/src/sub_story/game/physics/physics_145e513f0.h"
#include "americas/src/sub_story/game/physics/physics_145e51460.h"
#include "americas/src/sub_story/game/physics/physics_145e514d0.h"
#include "americas/src/sub_story/game/physics/physics_145e51580.h"
#include "americas/src/sub_story/game/physics/physics_145e51620.h"
#include "americas/src/sub_story/game/physics/physics_145e75f60.h"

int8_t sub_144446b90(uint64_t a1, uint8_t a2)
{
    return (a1 != 0) | (a2 != 0);
}

void sub_144446ba0(struct s_144446ba0_0 *a1)
{
    void *v1, *v12, *v13;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(ptr_u *)(a1->f0x8_64 + 32);
    if (v1 != NULL) {
        v2 = *(uint128_t *)(((char *)(v1)) + 32);
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v6 = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(((char *)(v1)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v8 = v_fsub32x4(v2, v6);
        v9 = (uint32_t)v8;
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = (uint32_t)v6;
        v12 = ((char *)((void *)a1)) + 144;
        *(uint128_t *)v12 = v_shuffle32x4(v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v3)))), *(uint128_u *)v12, 0, 1, 2, 7);
        v13 = ((char *)((void *)a1)) + 160;
        *(uint128_t *)v13 = v_shuffle32x4(v_fmuladd32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v8, v8, 1, 1, 5, 5), u128(0x3ac49ba63ac49ba6, 0x3ac49ba63ac49ba6)))), *(uint128_u *)v13, 0, 1, 2, 7);
    }
    return;
}

void sub_144446cd0(void *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v4, v10;
    struct s_144446cd0_33 *v2;
    struct s_144446cd0_35 *v3;
    uint128_t v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint16_t v9;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) == (uint16_t)(a2 >> 16)) {
        v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_f8)), v2, a3);
            v3 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v2->f0x8_64 + 32)));
            if (v3 != NULL) {
                v4 = a2 >> 32;
                if ((uint16_t)(a2 >> 32) == 0xfffe) {
                    v5 = 0;
                    v6 = 0x3f800000;
                    v7 = 0x3f80000000000000;
                    v8 = u128(0x3f800000, 0x0);
                    goto L_b9;
                }
                if (v3->f0x10_8 != 6) {
                    v5 = 0;
                    v6 = 0x3f800000;
                    v7 = 0x3f80000000000000;
                    v8 = u128(0x3f800000, 0x0);
                    goto L_b9;
                }
                v9 = (uint16_t)sub_1403dc2f0(v2, v4);
                if (v9 != 0xffff) {
                    if (v9 >= v3->f0x9a_16) {
                        v5 = 0;
                        v6 = 0x3f800000;
                        v7 = 0x3f80000000000000;
                        v8 = u128(0x3f800000, 0x0);
                        goto L_b9;
                    }
                    v10 = v3->f0x78_64 + ((uint32_t)v9 << 6);
                    v5 = *(uint128_t *)(v10 + 48);
                    v6 = *(uint128_t *)v10;
                    v7 = *(uint128_t *)(v10 + 16);
                    v8 = *(uint128_t *)(v10 + 32);
                    goto L_b9;
                }
            }
            v5 = 0;
            v6 = 0x3f800000;
            v7 = 0x3f80000000000000;
            v8 = u128(0x3f800000, 0x0);
            goto L_b9;
        }
    }
    *(uint64_u *)local_f8 = 0x3f800000;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[32] = 0;
    *(uint64_u *)&local_f8[40] = 0x3f800000;
    *(uint128_t *)&local_f8[48] = 0;
    v5 = 0;
    v6 = 0x3f800000;
    v7 = 0x3f80000000000000;
    v8 = u128(0x3f800000, 0x0);
L_b9:
    v11 = *(uint128_t *)&local_f8[16];
    v12 = *(uint128_t *)&local_f8[32];
    v13 = *(uint128_t *)local_f8;
    v14 = *(uint128_t *)&local_f8[48];
    v15 = v_fmul32x4(v5, v_fadd32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v11, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v16 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
    v21 = rcpps(v20);
    v22 = v_select32x4(v_fcmp_oeq32x4(v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21));
    v23 = v_fmul32x4(v22, v6);
    v24 = v_fmul32x4(v22, v7);
    v25 = v_fmul32x4(v22, v8);
    v26 = (uint32_t)v23;
    v27 = (uint32_t)v24;
    v28 = (uint32_t)v25;
    *(uint128_t *)local_f8 = v_fmuladd32x4(v12, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v13)));
    v29 = (uint32_t)v15;
    v30 = v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v14)));
    v31 = v_shuffle32x4(v30, v14, 0, 1, 2, 7);
    v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v33 = v_fround_rtz32x4(v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32)));
    v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
    *(uint128_t *)&local_f8[48] = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v13))), v11, 0, 1, 2, 7);
    *(uint128_t *)&local_f8[32] = v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v13))), v12, 0, 1, 2, 7);
    local_a8 = *(uint128_t *)(((char *)(a1)) + 80);
    local_b8 = *(uint128_t *)(((char *)(a1)) + 64);
    sub_145431f90(a1, local_f8, &local_b8, &local_a8);
    return;
}

uint64_t class_146622660::vf35(void *a2, void *a3)
{
    void *v1, *v3, *v26, *v205;
    v256_t v2, v206;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v189, v191, v192, v193, v194, v195, v196, v197, v198, v199,
        v200, v201, v202, v203, v204;
    bool v7;
    uint64_t v118;
    uint32_t v188, v190;
    uint8_t local_438[160];
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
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
    uint8_t local_2b8[96];
    uint8_t local_258[64];
    uint8_t local_1f8[96];
    uint8_t local_198[96];
    uint8_t local_138[96];

    v1 = ((char *)((void *)this)) + 144;
    v2 = *(v256_u *)v1;
    v3 = ((char *)((void *)this)) + 176;
    *(v256_u *)&local_438[32] = *(v256_u *)v3;
    *(v256_u *)local_438 = v2;
    v4 = *(uint128_t *)(((char *)((void *)this)) + 208);
    v5 = *(uint128_t *)(((char *)((void *)this)) + 224);
    sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), &local_2d8);
    v6 = local_2d8;
    v7 = a3 == NULL;
    if (!(v7)) {
        v21 = *(uint128_t *)(((char *)((void *)this)) + 192);
        v22 = *(uint128_t *)(((char *)(a3)) + 144);
        *(uint128_t *)&local_438[144] = v_sub16x8(v21, v22);
        v23 = v_shuffle32x4(v_fsub32x4(v21, v22), *(uint128_u *)&local_438[144], 0, 1, 2, 7);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
        v26 = ((char *)(a3)) + 176;
        v27 = *(uint128_t *)v26;
        v28 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7)), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_shuffle32x4(v25, v25, 2, 0, 5, 7), *(uint128_u *)(((char *)(a3)) + 160)));
        v29 = v_fsub32x4(v4, v28);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fmul32x4(v6, v6), v32) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v33 = rsqrtps(v32);
            v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
            v35 = rcpps(v34);
            v4 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v6, v34), v_fmul32x4(v_fmul32x4(v29, v6), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35)), v29), v28);
        }
        sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), &local_398);
        v36 = *(uint128_t *)v26;
        v37 = local_398;
        v38 = v_fsub32x4(v5, v36);
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fmul32x4(v37, v37), v41) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v42 = rsqrtps(v41);
            v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41);
            v44 = rcpps(v43);
            v5 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v37, v43), v_fmul32x4(v_fmul32x4(v37, v38), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44)), v38), v36);
        }
    } else {
        v8 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
        v13 = rcpps(v12);
        sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), &local_398);
        v14 = local_398;
        v15 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
        v20 = rcpps(v19);
        v4 = v_select32x4(v_fcmp_olt32x4(v6, v12), v_fmul32x4(v_fmul32x4(v6, v4), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13)), v4);
        v5 = v_select32x4(v_fcmp_olt32x4(v14, v19), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v_fmul32x4(v5, v14)), v5);
    }
    v45 = *(uint128_t *)&local_438[48];
    v46 = *(uint128_t *)a2;
    *(uint128_t *)&local_438[128] = v45;
    v47 = v_shuffle32x4(v_fmuladd32x4(v46, v4, v45), *(uint128_u *)&local_438[128], 0, 1, 2, 7);
    v48 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)&local_438[80] = v5;
    *(uint128_t *)&local_438[64] = v4;
    v49 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v48, v48);
    v50 = v_fround_rtz32x4(v_fmul32x4(v49, v47));
    v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
    v52 = v_fmul32x4(v5, v46);
    *(uint128_t *)&local_438[48] = v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v47), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v47), 0, 1, 2, 7);
    v53 = *(uint128_t *)local_438;
    v54 = *(uint128_t *)&local_438[16];
    v55 = *(uint128_t *)&local_438[32];
    v56 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v58) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v59 = rsqrtps(v58);
        v60 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58);
        v61 = v_fmul32x4(v60, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v62 = v_ftosi_rtz32x4(v_fadd32x4(v61, (v61 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v63 = v_sitof32x4(v62);
        v64 = v_fmuladd32x4(v63, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v63, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v60));
        v65 = v_fmul32x4(v64, v64);
        v66 = v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v67 = v_fmuladd32x4(v_fmul32x4(v65, v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v64);
        v68 = v62 & u128(0x100000001, 0x100000001);
        v69 = v_select32x4(v_eq32x4(v68, 0), v67, v66);
        v70 = v_select32x4(v_sub32x4(0, v68), v67, v66);
        v71 = v_select32x4(v_eq32x4(v62 & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000));
        v72 = rcpps(v60);
        v73 = v_select32x4(v_eq32x4(v_sub32x4(v62, v_eq32x4(v60, v60)) & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000));
        v74 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72), v52);
        v75 = v_fmul32x4(v71, v74);
        v76 = v_fmuladd32x4(v_fneg32x4(v74), v71, u128(0x8000000080000000, 0x8000000080000000));
        v77 = v_shuffle32x4(v75, v76, 0, 5, 2, 3);
        v78 = (uint32_t)v74;
        v79 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v73);
        v80 = v_fmuladd32x4(v79, v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v74), v_shuffle32x4(v_shuffle32x4(v77, v77, 0, 2, 5, 4), v73, 4, 1, 2, 3));
        v81 = (uint32_t)v53;
        v82 = v_fmuladd32x4(v79, v_fmul32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), v74), v_shuffle32x4(v_shuffle32x4(v76, v75, 2, 2, 4, 4), v73, 0, 5, 2, 3));
        v83 = v_fmuladd32x4(v79, v_fmul32x4(v_shuffle32x4(v74, v74, 2, 2, 6, 6), v74), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v76, v75, 0, 0, 5, 4), v75, 2, 0, 6, 4), v73, 0, 1, 6, 3));
        v84 = (uint32_t)v54;
        v85 = (uint32_t)v55;
        v86 = v_fmuladd32x4(v83, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v80, v_shuffle32x4(v84, v84, 0, 0, 0, 0))));
        v87 = v_fmuladd32x4(v83, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v80, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
        v53 = v_fmuladd32x4(v83, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v80, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
        v5 = *(uint128_t *)&local_438[80];
        v4 = *(uint128_t *)&local_438[64];
    } else {
        v86 = v54;
        v87 = v55;
    }
    v88 = v_shuffle32x4(v86, v54, 0, 1, 2, 7);
    v89 = v_shuffle32x4(v87, v55, 0, 1, 2, 7);
    *(uint128_t *)local_438 = v53;
    *(uint128_t *)&local_438[16] = v88;
    *(uint128_t *)&local_438[32] = v89;
    if (__builtin_expect(!!(!v7), 1)) {
        local_2e8 = v5;
        local_2f8 = v4;
        *(uint64_u *)local_2b8 = 0x3f800000;
        *(uint64_u *)&local_2b8[8] = 0;
        *(uint64_u *)&local_2b8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_2b8[24] = 0;
        *(uint64_u *)&local_2b8[32] = 0;
        *(uint64_u *)&local_2b8[40] = 0x3f800000;
        *(uint128_t *)&local_2b8[48] = 0;
        sub_145431f90(local_2b8, v1, &local_2f8, &local_2e8);
        v90 = *(uint128_t *)&local_2b8[48];
        v91 = *(uint128_t *)(((char *)(a3)) + 48);
        *(uint128_t *)&local_438[112] = v_sub16x8(v90, v91);
        v92 = v_shuffle32x4(v_fsub32x4(v90, v91), *(uint128_u *)&local_438[112], 0, 1, 2, 7);
        v93 = *(uint128_t *)(((char *)(a3)) + 32);
        v94 = *(uint32_u *)&local_2b8[8];
        v95 = *(uint32_u *)&local_2b8[24];
        v96 = *(uint32_u *)&local_2b8[40];
        v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v98 = v_fmuladd32x4(v_shuffle64x2(v97, v97, 1, 3), 0x4200000042000000, v92);
        v99 = *(uint128_t *)a3;
        v100 = *(uint128_t *)(((char *)(a3)) + 16);
        v101 = v_shuffle32x4(v99, v93, 0, 4, 1, 5);
        v102 = v_shuffle32x4(v100, 0, 0, 4, 1, 5);
        v103 = v_shuffle32x4(v101, v102, 0, 4, 1, 5);
        v104 = v_shuffle32x4(v_shuffle32x4(v99, v93, 2, 6, 3, 7), v_shuffle32x4(v100, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v105 = v_shuffle32x4(v101, v102, 2, 6, 3, 7);
        v106 = *(uint32_u *)local_2b8;
        v107 = *(uint32_u *)&local_2b8[4];
        v108 = v_shuffle32x4(v_fmul32x4(v98, v99), 0, 0, 1, 2, 7);
        v109 = v_shuffle32x4(v_fmul32x4(v98, v100), 0, 0, 1, 2, 7);
        v110 = v_shuffle32x4(v_fmul32x4(v93, v98), 0, 0, 1, 2, 7);
        v111 = v_fadd32x4(v_shuffle32x4(v110, v109, 0, 2, 4, 6), v_shuffle32x4(v110, v109, 1, 3, 5, 7));
        v112 = v_fadd32x4(v_shuffle32x4(v108, v109, 0, 2, 4, 6), v_shuffle32x4(v108, v109, 1, 3, 5, 7));
        v113 = v_fadd32x4(v_shuffle32x4(v112, v111, 0, 2, 4, 6), v_shuffle32x4(v112, v111, 1, 3, 5, 7));
        v114 = *(uint32_u *)&local_2b8[16];
        v115 = *(uint32_u *)&local_2b8[20];
        v116 = v_fround_rtz32x4(v_fmul32x4(v49, v113));
        *(uint128_t *)local_138 = v_fmuladd32x4(v104, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v105, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v103)));
        v117 = *(uint32_u *)&local_2b8[32];
        v118 = v_truncsats32to16x4(v_ftosi_rtz32x4(v116));
        v119 = *(uint32_u *)&local_2b8[36];
        *(uint128_t *)&local_138[48] = v_shuffle32x4(v_shuffle32x4(v113, v_fmuladd32x4(v_fneg32x4(v116), u128(0x4200000042000000, 0x4200000042000000), v113), 4, 5, 2, 3), ((uint128_t)v118 << 64) | v118, 0, 1, 2, 4);
        *(uint128_t *)&local_138[16] = v_shuffle32x4(v_fmuladd32x4(v104, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v105, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v103))), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_138[32] = v_shuffle32x4(v_fmuladd32x4(v104, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v105, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v103))), 0, 0, 1, 2, 7);
        v120 = *(uint128_t *)(((char *)(a3)) + 80);
        v121 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 7), v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v120, v120, 1, 2, 4, 7), v_shuffle32x4(v98, v98, 2, 0, 5, 7), *(uint128_u *)(((char *)(a3)) + 64)))), *(uint128_u *)&local_2b8[64]);
        v122 = (uint32_t)v121;
        v123 = v_fmuladd32x4(v104, v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v103)));
        v124 = *(uint128_t *)&local_2b8[80];
        *(uint128_t *)&local_138[64] = v123;
        v125 = v_fsub32x4(v124, v120);
        v126 = (uint32_t)v125;
        v127 = v_fmuladd32x4(v104, v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v103)));
        *(uint128_t *)&local_138[80] = v127;
        sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), &local_308);
        v128 = local_308;
        v129 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
        v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
        v132 = rsqrtps(v131);
        v133 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v131) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v131);
        v134 = rcpps(v133);
        sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), &local_318);
        v135 = local_318;
        local_338 = v_select32x4(v_fcmp_olt32x4(v128, v133), v_fmul32x4(v_fmul32x4(v123, v128), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v133, v134, u128(0xbf800000bf800000, 0xbf800000bf800000))), v134, v134)), v123);
        v136 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
        v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
        v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
        v139 = rsqrtps(v138);
        v140 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v138) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139), v138);
        v141 = rcpps(v140);
        local_328 = v_select32x4(v_fcmp_olt32x4(v135, v140), v_fmul32x4(v_fmul32x4(v127, v135), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v140, v141, u128(0xbf800000bf800000, 0xbf800000bf800000))), v141, v141)), v127);
        sub_145431f90(local_138, local_138, &local_338, &local_328);
        local_388 = *(uint128_t *)a2;
        sub_144447fd0(local_138, &local_388);
        v142 = *(uint128_t *)&local_138[48];
        v143 = *(uint128_t *)local_138;
        v144 = *(uint128_t *)(((char *)(a3)) + 96);
        v145 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v142, v142, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v146 = *(uint128_t *)(((char *)(a3)) + 112);
        v147 = *(uint128_t *)(((char *)(a3)) + 128);
        v148 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v145, v145, 1, 3), v142), v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v146, v_shuffle32x4(v147, v146, 3, 0, 7, 4), 3, 3, 4, 6)));
        v149 = v_shuffle32x4(v_fmul32x4(v143, v143), 0, 0, 1, 2, 7);
        v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
        v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
        v152 = rsqrtps(v151);
        v153 = *(uint128_t *)(((char *)(a3)) + 144);
        v154 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v151) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152), v151);
        v155 = rcpps(v154);
        v156 = v_select32x4(v_fcmp_oeq32x4(v154, v154 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v154, v155, u128(0xbf800000bf800000, 0xbf800000bf800000))), v155, v155));
        v157 = v_fmul32x4(v156, *(uint128_u *)&local_138[16]);
        v158 = v_fmul32x4(v143, v156);
        v159 = v_fmul32x4(v156, *(uint128_u *)&local_138[32]);
        v160 = (uint32_t)v158;
        v161 = (uint32_t)v157;
        *(uint128_t *)local_198 = v_fmuladd32x4(v147, v_shuffle32x4(v158, v158, 2, 2, 6, 6), v_fmuladd32x4(v146, v_shuffle32x4(v158, v158, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v144)));
        v162 = (uint32_t)v159;
        v163 = (uint32_t)v148;
        v164 = v_fmuladd32x4(v147, v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_fmuladd32x4(v146, v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_fmuladd32x4(v144, v_shuffle32x4(v163, v163, 0, 0, 0, 0), v153)));
        v165 = v_fadd32x4(v154, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v166 = v_shuffle32x4(v164, v153, 0, 1, 2, 7);
        *(uint128_t *)&local_198[16] = v_shuffle32x4(v_fmuladd32x4(v147, v_shuffle32x4(v157, v157, 2, 2, 6, 6), v_fmuladd32x4(v146, v_shuffle32x4(v157, v157, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v144))), v165, 0, 1, 2, 4);
        *(uint128_t *)&local_198[32] = v_shuffle32x4(v_fmuladd32x4(v147, v_shuffle32x4(v159, v159, 2, 2, 6, 6), v_fmuladd32x4(v146, v_shuffle32x4(v159, v159, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v144))), v165, 0, 1, 2, 6);
        v167 = v_fround_rtz32x4(v_fmul32x4(v49, v166));
        v168 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v167));
        v169 = v_shuffle32x4(v_shuffle32x4(v164, v_fmuladd32x4(v_fneg32x4(v167), u128(0x4200000042000000, 0x4200000042000000), v166), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v153), 0, 1, 2, 7);
        *(uint128_t *)&local_198[48] = v169;
        *(uint128_t *)&local_438[96] = v_sub16x8(v169, v153);
        v170 = v_shuffle32x4(v_fsub32x4(v169, v153), *(uint128_u *)&local_438[96], 0, 1, 2, 7);
        v171 = *(uint128_t *)(((char *)(a3)) + 176);
        v172 = *(uint32_u *)&local_138[80];
        v173 = *(uint32_u *)&local_138[64];
        v174 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v170, v170, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v175 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v174, v174, 1, 3), v170);
        v176 = v_fmuladd32x4(v144, v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v171, v171, 2, 0, 5, 7)), v_shuffle32x4(v175, v175, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v171, v171, 1, 2, 4, 7), v_shuffle32x4(v175, v175, 2, 0, 5, 7), *(uint128_u *)(((char *)(a3)) + 160))));
        v177 = *(uint32_u *)&local_138[68];
        *(uint64_u *)local_1f8 = 0x3f800000;
        *(uint64_u *)&local_1f8[8] = 0;
        *(uint64_u *)&local_1f8[24] = 0;
        *(uint64_u *)&local_1f8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_1f8[32] = 0;
        *(uint64_u *)&local_1f8[40] = 0x3f800000;
        *(uint128_t *)&local_1f8[48] = 0;
        v178 = *(uint32_u *)&local_138[84];
        v179 = *(uint32_u *)&local_138[72];
        v180 = v_fmuladd32x4(v147, v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_fmuladd32x4(v146, v_shuffle32x4(v177, v177, 0, 0, 0, 0), v176));
        v181 = *(uint32_u *)&local_138[88];
        local_348 = *(uint128_t *)&local_438[80];
        *(uint128_t *)&local_198[64] = v180;
        v182 = v_fmuladd32x4(v147, v_shuffle32x4(v181, v181, 0, 0, 0, 0), v_fmuladd32x4(v146, v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_fmuladd32x4(v144, v_shuffle32x4(v172, v172, 0, 0, 0, 0), v171)));
        v183 = *(uint128_t *)&local_438[64];
        *(uint128_t *)&local_198[80] = v182;
        local_358 = v183;
        sub_145431f90(local_1f8, local_438, &local_358, &local_348);
        *(uint64_u *)local_258 = 0x3f800000;
        *(uint64_u *)&local_258[8] = 0;
        *(uint64_u *)&local_258[24] = 0;
        *(uint64_u *)&local_258[16] = 0x3f80000000000000;
        *(uint64_u *)&local_258[32] = 0;
        *(uint64_u *)&local_258[40] = 0x3f800000;
        *(uint128_t *)&local_258[48] = 0;
        v184 = *(uint128_t *)(((char *)(a3)) + 192);
        local_2c8 = v184;
        sub_140237bc0(&local_2c8, ((struct s_140118050_0 *)(local_1f8)), ((struct s_140118050_0 *)(local_198)), local_258);
        v185 = *(uint128_t *)&local_1f8[80];
        v186 = *(uint128_t *)&local_1f8[64];
        *(uint32_u *)&local_258[28] = 0;
        *(uint32_u *)&local_258[44] = 0;
        v187 = *(uint128_u *)local_258;
        *(uint64_u *)&local_438[16] = *(uint64_u *)&local_258[16];
        *(uint32_u *)&local_438[24] = *(uint32_u *)&local_258[24];
        v188 = *(uint32_u *)&local_258[28];
        *(uint128_u *)local_438 = v187;
        v189 = *(uint128_u *)&local_258[48];
        v53 = *(uint128_t *)local_438;
        *(uint32_u *)&local_438[28] = v188;
        *(uint64_u *)&local_438[32] = *(uint64_u *)&local_258[32];
        v190 = *(uint32_u *)&local_258[40];
        *(uint128_u *)&local_438[48] = v189;
        *(uint32_u *)&local_438[40] = v190;
        *(uint32_u *)&local_438[44] = *(uint32_u *)&local_258[44];
        v4 = v_fmuladd32x4(v184, v_fsub32x4(v180, v186), v186);
        v5 = v_fmuladd32x4(v184, v_fsub32x4(v182, v185), v185);
        v89 = *(uint128_t *)&local_438[32];
        v88 = *(uint128_t *)&local_438[16];
    }
    local_368 = v4;
    this->vt->vf7(this, &local_368);
    local_378 = v5;
    this->vt->vf8(this, &local_378);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v191 = 0x3f800000;
        v192 = 0x3f80000000000000;
        v193 = u128(0x3f800000, 0x0);
    } else {
        v194 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
        v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
        v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
        v197 = rsqrtps(v196);
        v193 = v_fmul32x4(v89, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v197, v197), v196), u128(0x3f0000003f000000, 0x3f0000003f000000)), v197, v197));
        v198 = v_shuffle32x4(v193, v193, 2, 0, 5, 7);
        v199 = v_shuffle32x4(v193, v193, 1, 2, 4, 7);
        v200 = v_fmuladd32x4(v_fneg32x4(v199), v_shuffle32x4(v88, v88, 2, 0, 5, 7), v_fmul32x4(v198, v_shuffle32x4(v88, v88, 1, 2, 4, 7)));
        v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
        v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
        v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
        v204 = rsqrtps(v203);
        v191 = v_fmul32x4(v200, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v204, v204), v203), u128(0x3f0000003f000000, 0x3f0000003f000000)), v204, v204));
        v192 = v_fmuladd32x4(v_fneg32x4(v198), v_shuffle32x4(v191, v191, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v191, v191, 2, 0, 5, 7), v199));
    }
    *(uint128_t *)local_438 = v191;
    v205 = ((char *)((void *)this)) + 96;
    *(uint128_t *)&local_438[16] = v_shuffle32x4(v192, v88, 0, 1, 2, 7);
    *(uint128_t *)&local_438[32] = v_shuffle32x4(v193, v89, 0, 1, 2, 7);
    *(uint128_u *)v1 = *(uint128_u *)local_438;
    *(uint128_u *)(((char *)((void *)this)) + 160) = *(uint128_u *)&local_438[16];
    *(uint128_u *)v3 = *(uint128_u *)&local_438[32];
    *(uint128_u *)(((char *)((void *)this)) + 192) = *(uint128_u *)&local_438[48];
    v206 = *(v256_u *)(((char *)((void *)this)) + 48);
    *(v256_u *)&local_2b8[16] = *(v256_u *)(((char *)((void *)this)) + 64);
    *(v256_u *)local_2b8 = v206;
    sub_14523ced0(((struct s_140103c40_33 *)(v1)), ((struct s_140103c40_33 *)(local_2b8)), v205);
    return this->sub_1453e8d30(0, v205, __noarg);
}

void sub_144447fd0(void *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45;
    void *v2, *v13, *v15;

    v1 = *(uint128_t *)a2;
    v2 = ((char *)(a1)) + 48;
    v3 = *(uint128_t *)v2;
    v4 = v_fmul32x4(v1, *(uint128_u *)(((char *)(a1)) + 80));
    v5 = v_shuffle32x4(v_fmuladd32x4(*(uint128_t *)(((char *)(a1)) + 64), v1, v3), v3, 0, 1, 2, 7);
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v5));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    v12 = *(uint128_t *)a1;
    v13 = ((char *)(a1)) + 16;
    v14 = *(uint128_t *)v13;
    v15 = ((char *)(a1)) + 32;
    v16 = *(uint128_t *)v15;
    if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v10) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v17 = v14;
        v18 = v16;
    } else {
        v19 = rsqrtps(v10);
        v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v10);
        v21 = v_fmul32x4(v20, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v22 = v_ftosi_rtz32x4(v_fadd32x4(v21, (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v23 = v_sitof32x4(v22);
        v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v20));
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
        v28 = v22 & u128(0x100000001, 0x100000001);
        v29 = v_select32x4(v_eq32x4(v28, 0), v27, v26);
        v30 = v_select32x4(v_sub32x4(0, v28), v27, v26);
        v31 = v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
        v32 = rcpps(v20);
        v33 = v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v20, v20)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
        v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
        v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v4);
        v36 = v_fmul32x4(v31, v35);
        v37 = v_fmuladd32x4(v_fneg32x4(v35), v31, u128(0x8000000080000000, 0x8000000080000000));
        v38 = v_shuffle32x4(v36, v37, 0, 5, 2, 3);
        v39 = (uint32_t)v35;
        v40 = v_fmuladd32x4(v34, v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v35), v_shuffle32x4(v_shuffle32x4(v38, v38, 0, 2, 5, 4), v33, 4, 1, 2, 3));
        v41 = v_fmuladd32x4(v34, v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v35), v_shuffle32x4(v_shuffle32x4(v37, v36, 2, 2, 4, 4), v33, 0, 5, 2, 3));
        v42 = v_fmuladd32x4(v34, v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v35), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v37, v36, 0, 0, 5, 4), v36, 2, 0, 6, 4), v33, 0, 1, 6, 3));
        v43 = (uint32_t)v12;
        v44 = (uint32_t)v14;
        v45 = (uint32_t)v16;
        v17 = v_fmuladd32x4(v42, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
        v18 = v_fmuladd32x4(v42, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
        v12 = v_fmuladd32x4(v42, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
    }
    *(uint128_t *)a1 = v12;
    *(uint128_t *)v13 = v_shuffle32x4(v17, v14, 0, 1, 2, 7);
    *(uint128_t *)v15 = v_shuffle32x4(v18, v16, 0, 1, 2, 7);
    return;
}

uint64_t class_146622660::vf9(void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    void *v38;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];

    v1 = this->f0x2c_32;
    v2 = *(uint128_t *)(((char *)((void *)this)) + 208);
    v3 = (uint128_t)as_u32((float)(int32_t)(uint32_t)a4);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rcpps(v4);
    v6 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5);
    v7 = v_fmul32x4(v6, *(uint128_u *)(((char *)((void *)this)) + 656));
    sub_1451987d0(this, local_b8);
    v8 = *(uint128_t *)local_b8;
    v9 = this->f0x2a0_32;
    v10 = *(uint128_t *)&local_b8[16];
    v11 = this->f0x2a4_32;
    v12 = *(uint128_t *)&local_b8[32];
    v13 = this->f0x2a8_32;
    v14 = *(uint128_t *)a2;
    v15 = v_fmul32x4(v14, *(uint128_u *)(((char *)((void *)this)) + 640));
    v16 = (uint32_t)v15;
    v17 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_fmuladd32x4(v14, *(uint128_u *)(((char *)((void *)this)) + 624), v7), v2);
    v18 = v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v6, v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0)))), *(uint128_u *)(((char *)((void *)this)) + 224)))));
    sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), &local_c8);
    v19 = local_c8;
    if (a3 == NULL) {
        v20 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
        v25 = rcpps(v24);
        sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), &local_f8);
        v26 = local_f8;
        v27 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
        v32 = rcpps(v31);
        v17 = v_select32x4(v_fcmp_olt32x4(v19, v24), v_fmul32x4(v_fmul32x4(v17, v19), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25)), v17);
        v18 = v_select32x4(v_fcmp_olt32x4(v26, v31), v_fmul32x4(v_fmul32x4(v18, v26), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32)), v18);
    } else {
        v33 = *(uint128_t *)(((char *)((void *)this)) + 192);
        v34 = *(uint128_t *)(((char *)(a3)) + 48);
        local_108 = v_sub16x8(v33, v34);
        v35 = v_shuffle32x4(v_fsub32x4(v33, v34), local_108, 0, 1, 2, 7);
        v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v37 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
        v38 = ((char *)(a3)) + 80;
        v39 = *(uint128_t *)v38;
        v40 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7)), v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_shuffle32x4(v37, v37, 2, 0, 5, 7), *(uint128_u *)(((char *)(a3)) + 64)));
        v41 = v_fsub32x4(v17, v40);
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fmul32x4(v19, v19), v44) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v45 = rsqrtps(v44);
            v46 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44);
            v47 = rcpps(v46);
            v17 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v19, v46), v_fmul32x4(v_fmul32x4(v41, v19), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47)), v41), v40);
        }
        sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), &local_f8);
        v48 = *(uint128_t *)v38;
        v49 = local_f8;
        v50 = v_fsub32x4(v18, v48);
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fmul32x4(v49, v49), v53) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v54 = rsqrtps(v53);
            v55 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53);
            v56 = rcpps(v55);
            v18 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v49, v55), v_fmul32x4(v_fmul32x4(v49, v50), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56)), v50), v48);
        }
    }
    local_d8 = v17;
    this->vt->vf7(this, &local_d8);
    local_e8 = v18;
    return this->vt->vf8(this, &local_e8);
}

uint64_t sub_144448740(struct class_14651cb70 *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    *(uint64_u *)local_78 = 0x3f800000;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[16] = 0x3f80000000000000;
    *(uint64_u *)&local_78[32] = 0;
    *(uint64_u *)&local_78[40] = 0x3f800000;
    *(uint128_t *)&local_78[48] = 0;
    __unknown("unlifted vcvtps2ph",   0.0,   &v1);
    v2 = ((uint64_t)(sub_14559b5b0(((struct class_14667ad00 *)(a1)), local_78, (uint32_t)(uint16_t)v1 | 0x10040000)));
    local_88 = *(uint128_t *)a2;
    a1->vt->vf4(a1, &local_88, v2);
    a1->vt->vf5(a1, 1);
    local_98 = *(uint128_t *)a2;
    sub_14026e6c0(((struct class_14667ad00 *)(a1)), &local_98, v2, (__clobbered_r9 & 0xffffffffffff0000) | 256);
    return a1->vt->vf6(a1);
}

void sub_144448800(struct s_144448800_0 *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = a1->f0x28_32;
    local_18 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a2);
    VCALL(a1, 27)(a1, &local_18);
    return;
}

uint128_t class_146622660::vf32(void *a2)
{
    void *v1;
    uint128_t v2;

    v1 = ((char *)((void *)this)) + 672;
    v2 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)a2);
    *(uint128_t *)v1 = v2;
    return v2;
}

void sub_144448850(void *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20;
    void *v3;
    float v16;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = *(ptr_u *)(((char *)(a4)) + ((uint64_t)a5 << 3) + 16);
    v4 = *(uint128_t *)(((char *)(v3)) + 32);
    v5 = *(uint128_t *)(((char *)(v3)) + 272);
    v6 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v7 = *(uint128_t *)v3;
    v8 = *(uint128_t *)(((char *)(v3)) + 16);
    v9 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
    v10 = v_shuffle32x4(v7, v4, 0, 4, 1, 5);
    v11 = (uint32_t)v6;
    v12 = rcpps(v5);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v7, v4, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v10, v9, 2, 6, 3, 7), v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v10, v9, 0, 4, 1, 5), v_shuffle32x4(v11, v11, 0, 0, 0, 0))))), v_fmuladd32x4(v_fmuladd32x4(v12, v5, u128(0xbf800000bf800000, 0xbf800000bf800000)), v12, v_fneg32x4(v12)));
    v14 = (uint32_t)v13;
    v15 = v_fmuladd32x4(v4, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v7)));
    v16 = as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2));
    v17 = v_fmul32x4(v_fmax_x86_32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15), u128(0x3d0261363d026136, 0x3d0261363d026136));
    v18 = (uint128_t)as_u32(f32_max_x86(f32_max_x86(f32_max_x86(as_f32((uint32_t)v17), as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3))), f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16) * 0.03183099f), 1.0f));
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = rcpps(v19);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v2);
    return;
}

void sub_1444489b0(void)
{
    *(uint32_u *)&g_149dd7208 = *(uint32_u *)&g_149dd7208 + 1;
    return;
}

void sub_1444489c0(void *a1, int64_t a2, uint64_t a3, void *a4)
{
    int64_t v1, v2, v3, v4, v26;
    uint64_t v5;
    void *v6, *v8, *v9, *v12, *v27, *v29, *v30, *v33;
    uint32_t v7, v11, v16, v17, v22, v23, v28, v32, v34, v38, v39, v44, v45;
    struct s_1444489c0_33 *v10;
    struct s_1444489c0_34 *v13;
    struct s_144ece020_0 *v14;
    struct s_1444489c0_35 *v15, *v18;
    struct s_144ece020_0 *v19;
    struct s_144ece020_0 *v20;
    struct s_1444489c0_36 *v21, *v24;
    struct s_144ece020_0 *v25;
    struct s_1444489c0_38 *v31;
    struct s_1444489c0_39 *v35;
    struct s_144ece020_0 *v36;
    struct s_1444489c0_40 *v37, *v40;
    struct s_144ece020_0 *v41;
    struct s_144ece020_0 *v42;
    struct s_1444489c0_41 *v43, *v46;
    struct s_144ece020_0 *v47;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v3 = v5 + 2;
            v6 = ((char *)(a1)) + (v4 << 3);
            v7 = *(uint32_u *)(((char *)(v6)) + 8);
            v8 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v9 = ((char *)(v8)) + ((uint32_t)(uint16_t)v7 << 4);
            if (*(uint16_u *)(((char *)(v9)) + 8) != (uint16_t)(v7 >> 16)) goto continue_b23;
            v10 = ((struct s_140233b20_33 *)(*(ptr_u *)v9));
            if (v10 == NULL) goto continue_b23;
            v11 = *(uint32_u *)(((char *)(v6)) + 4);
            v12 = ((char *)(v8)) + ((uint32_t)(uint16_t)v11 << 4);
            if (*(uint16_u *)(((char *)(v12)) + 8) == (uint16_t)(v11 >> 16)) {
                v13 = ((struct s_140233b20_33 *)(*(ptr_u *)v12));
                if (v13 != NULL) {
                    v14 = (struct s_144ece020_0 *)v10->f0x20_64;
                    if (v14 == NULL) {
                        v15 = NULL;
                        v16 = 0;
                    } else {
                        v15 = (struct s_1444489c0_35 *)sub_14517be30(v14);
                        if (v15 == NULL) {
                            v16 = 0;
                        } else {
                            v17 = 1;
                            v18 = v15;
                            for (;;) {
                                v16 = v17;
                                v19 = (struct s_144ece020_0 *)v18->f0x20_64;
                                if (v19 == NULL) break;
                                v18 = (struct s_1444489c0_35 *)sub_14517be30(v19);
                                if (v18 == NULL) break;
                                v17 = v17 + 1;
                            }
                        }
                    }
                    v20 = (struct s_144ece020_0 *)v13->f0x20_64;
                    if (v20 == NULL) {
                        v21 = NULL;
                        v22 = 0;
                    } else {
                        v21 = (struct s_1444489c0_36 *)sub_14517be30(v20);
                        if (v21 == NULL) {
                            v22 = 0;
                        } else {
                            v23 = 1;
                            v24 = v21;
                            for (;;) {
                                v22 = v23;
                                v25 = (struct s_144ece020_0 *)v24->f0x20_64;
                                if (v25 == NULL) break;
                                v24 = (struct s_1444489c0_36 *)sub_14517be30(v25);
                                if (v24 == NULL) break;
                                v23 = v23 + 1;
                            }
                        }
                    }
                    if ((uint8_t)(v16 == v22 ? (uint32_t)((uint64_t)v15 < (uint64_t)v21) : (uint32_t)(v16 < v22)) != 1) goto continue_b23;
                }
            }
            v3 = v5 + 1;
        continue_b23:
            *(uint32_u *)(((char *)(a1)) + (v4 << 2)) = *(uint32_u *)(((char *)(a1)) + (v3 << 2));
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        *(uint32_u *)(((char *)(a1)) + (v2 << 2)) = *(uint32_u *)(((char *)(a1)) + (a3 << 2) - 4);
        v3 = v1;
    }
    if (v3 <= a2) {
        v26 = v3;
    } else {
        for (;;) {
            v26 = (v3 - 1) >> 1;
            v27 = ((char *)(a1)) + (v26 << 2);
            v28 = *(uint32_u *)v27;
            v29 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v30 = ((char *)(v29)) + ((uint32_t)(uint16_t)v28 << 4);
            if (*(uint16_u *)(((char *)(v30)) + 8) != (uint16_t)(v28 >> 16)) break;
            v31 = ((struct s_140233b20_33 *)(*(ptr_u *)v30));
            if (v31 == NULL) break;
            v32 = *(uint32_u *)a4;
            v33 = ((char *)(v29)) + ((uint32_t)(uint16_t)v32 << 4);
            if (*(uint16_u *)(((char *)(v33)) + 8) != (uint16_t)(v32 >> 16)) {
                v34 = v28;
                goto continue_b50;
            }
            v35 = ((struct s_140233b20_33 *)(*(ptr_u *)v33));
            if (v35 == NULL) {
                v34 = v28;
                goto continue_b50;
            }
            v36 = (struct s_144ece020_0 *)v31->f0x20_64;
            if (v36 == NULL) {
                v37 = NULL;
                v38 = 0;
            } else {
                v37 = (struct s_1444489c0_40 *)sub_14517be30(v36);
                if (v37 == NULL) {
                    v38 = 0;
                } else {
                    v39 = 1;
                    v40 = v37;
                    for (;;) {
                        v38 = v39;
                        v41 = (struct s_144ece020_0 *)v40->f0x20_64;
                        if (v41 == NULL) break;
                        v40 = (struct s_1444489c0_40 *)sub_14517be30(v41);
                        if (v40 == NULL) break;
                        v39 = v39 + 1;
                    }
                }
            }
            v42 = (struct s_144ece020_0 *)v35->f0x20_64;
            if (v42 == NULL) {
                v43 = NULL;
                v44 = 0;
            } else {
                v43 = (struct s_1444489c0_41 *)sub_14517be30(v42);
                if (v43 == NULL) {
                    v44 = 0;
                } else {
                    v45 = 1;
                    v46 = v43;
                    for (;;) {
                        v44 = v45;
                        v47 = (struct s_144ece020_0 *)v46->f0x20_64;
                        if (v47 == NULL) break;
                        v46 = (struct s_1444489c0_41 *)sub_14517be30(v47);
                        if (v46 == NULL) break;
                        v45 = v45 + 1;
                    }
                }
            }
            if ((uint8_t)(v38 == v44 ? (uint32_t)((uint64_t)v37 < (uint64_t)v43) : (uint32_t)(v38 < v44)) != 1) break;
            v34 = *(uint32_u *)v27;
        continue_b50:
            *(uint32_u *)(((char *)(a1)) + (v3 << 2)) = v34;
            if (__builtin_expect(!!(v26 <= a2), 1)) {
                *(uint32_u *)(((char *)(a1)) + (v26 << 2)) = *(uint32_u *)a4;
                return;
            }
            v3 = v26;
        }
        v26 = v3;
    }
    *(uint32_u *)(((char *)(a1)) + (v26 << 2)) = *(uint32_u *)a4;
    return;
}

void sub_144448c80(void *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v6, v8, v12, v13, v18, v19, v23, v25, v30, v34, v35, v40, v41, v44, v48, v50, v54,
        v55, v60, v61;
    void *v2, *v3, *v7, *v24, *v27, *v29, *v45, *v46, *v49;
    struct s_144448c80_33 *v5;
    struct s_144448c80_34 *v9;
    struct s_144ece020_0 *v10;
    struct s_144448c80_35 *v11, *v14;
    struct s_144ece020_0 *v15;
    struct s_144ece020_0 *v16;
    struct s_144448c80_36 *v17, *v20;
    struct s_144ece020_0 *v21;
    struct s_144448c80_37 *v22;
    int16_t v26;
    struct s_144448c80_38 *v28;
    struct s_144448c80_39 *v31;
    struct s_144ece020_0 *v32;
    struct s_144448c80_40 *v33, *v36;
    struct s_144ece020_0 *v37;
    struct s_144ece020_0 *v38;
    struct s_144448c80_41 *v39, *v42;
    struct s_144ece020_0 *v43;
    struct s_144448c80_42 *v47;
    struct s_144448c80_43 *v51;
    struct s_144ece020_0 *v52;
    struct s_144448c80_44 *v53, *v56;
    struct s_144ece020_0 *v57;
    struct s_144ece020_0 *v58;
    struct s_144448c80_45 *v59, *v62;
    struct s_144ece020_0 *v63;

    v1 = *(uint32_u *)a2;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = ((char *)(v2)) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(((char *)(v3)) + 8) != (uint16_t)(v1 >> 16)) {
        v4 = v1;
    } else {
        v5 = ((struct s_140233b20_33 *)(*(ptr_u *)v3));
        if (v5 == NULL) {
            v4 = v1;
        } else {
            v6 = *(uint32_u *)a1;
            v7 = ((char *)(v2)) + ((uint32_t)(uint16_t)v6 << 4);
            if (*(uint16_u *)(((char *)(v7)) + 8) != (uint16_t)(v6 >> 16)) {
                v8 = v6;
                v4 = v1;
            } else {
                v9 = ((struct s_140233b20_33 *)(*(ptr_u *)v7));
                if (v9 == NULL) {
                    v8 = v6;
                    v4 = v1;
                } else {
                    v10 = (struct s_144ece020_0 *)v5->f0x20_64;
                    if (v10 == NULL) {
                        v11 = NULL;
                        v12 = 0;
                    } else {
                        v11 = (struct s_144448c80_35 *)sub_14517be30(v10);
                        if (v11 == NULL) {
                            v12 = 0;
                        } else {
                            v13 = 1;
                            v14 = v11;
                            for (;;) {
                                v12 = v13;
                                v15 = (struct s_144ece020_0 *)v14->f0x20_64;
                                if (v15 == NULL) break;
                                v14 = (struct s_144448c80_35 *)sub_14517be30(v15);
                                if (v14 == NULL) break;
                                v13 = v13 + 1;
                            }
                        }
                    }
                    v16 = (struct s_144ece020_0 *)v9->f0x20_64;
                    if (v16 == NULL) {
                        v17 = NULL;
                        v18 = 0;
                    } else {
                        v17 = (struct s_144448c80_36 *)sub_14517be30(v16);
                        if (v17 == NULL) {
                            v18 = 0;
                        } else {
                            v19 = 1;
                            v20 = v17;
                            for (;;) {
                                v18 = v19;
                                v21 = (struct s_144ece020_0 *)v20->f0x20_64;
                                if (v21 == NULL) break;
                                v20 = (struct s_144448c80_36 *)sub_14517be30(v21);
                                if (v20 == NULL) break;
                                v19 = v19 + 1;
                            }
                        }
                    }
                    v4 = *(uint32_u *)a2;
                    if ((uint8_t)(v12 == v18 ? (uint32_t)((uint64_t)v11 < (uint64_t)v17) : (uint32_t)(v12 < v18)) != 1) goto L_b22;
                    v8 = *(uint32_u *)a1;
                }
            }
            *(uint32_u *)a1 = v4;
            v4 = *(uint32_u *)a2;
            *(uint32_u *)a2 = v8;
        }
    }
L_b22:
    v22 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v23 = *(uint32_u *)a3;
    v24 = (void *)v22->f0x28_64;
    v25 = (uint16_t)v23;
    v26 = v23 >> 16;
    v27 = ((char *)(v24)) + ((uint32_t)(uint16_t)v23 << 4);
    if (*(uint16_u *)(((char *)(v27)) + 8) != (uint16_t)(v23 >> 16)) {
        return;
    }
    v28 = ((struct s_140233b20_33 *)(*(ptr_u *)v27));
    if (v28 == NULL) {
        return;
    }
    v29 = ((char *)(v24)) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(((char *)(v29)) + 8) != (uint16_t)(v4 >> 16)) {
        v30 = v23;
    } else {
        v31 = ((struct s_140233b20_33 *)(*(ptr_u *)v29));
        if (v31 == NULL) {
            v30 = v23;
        } else {
            v32 = (struct s_144ece020_0 *)v28->f0x20_64;
            if (v32 == NULL) {
                v33 = NULL;
                v34 = 0;
            } else {
                v33 = (struct s_144448c80_40 *)sub_14517be30(v32);
                if (v33 == NULL) {
                    v34 = 0;
                } else {
                    v35 = 1;
                    v36 = v33;
                    for (;;) {
                        v34 = v35;
                        v37 = (struct s_144ece020_0 *)v36->f0x20_64;
                        if (v37 == NULL) break;
                        v36 = (struct s_144448c80_40 *)sub_14517be30(v37);
                        if (v36 == NULL) break;
                        v35 = v35 + 1;
                    }
                }
            }
            v38 = (struct s_144ece020_0 *)v31->f0x20_64;
            if (v38 == NULL) {
                v39 = NULL;
                v40 = 0;
            } else {
                v39 = (struct s_144448c80_41 *)sub_14517be30(v38);
                if (v39 == NULL) {
                    v40 = 0;
                } else {
                    v41 = 1;
                    v42 = v39;
                    for (;;) {
                        v40 = v41;
                        v43 = (struct s_144ece020_0 *)v42->f0x20_64;
                        if (v43 == NULL) break;
                        v42 = (struct s_144448c80_41 *)sub_14517be30(v43);
                        if (v42 == NULL) break;
                        v41 = v41 + 1;
                    }
                }
            }
            if ((uint8_t)(v34 == v40 ? (uint32_t)((uint64_t)v33 < (uint64_t)v39) : (uint32_t)(v34 < v40)) != 1) {
                return;
            }
            v44 = *(uint32_u *)a3;
            v4 = *(uint32_u *)a2;
            v30 = v44;
            v25 = (uint16_t)v44;
            v22 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v26 = v44 >> 16;
        }
    }
    *(uint32_u *)a3 = v4;
    *(uint32_u *)a2 = v30;
    v45 = (void *)v22->f0x28_64;
    v46 = ((char *)(v45)) + (v25 << 4);
    if (*(uint16_u *)(((char *)(v46)) + 8) != v26) {
        return;
    }
    v47 = ((struct s_140233b20_33 *)(*(ptr_u *)v46));
    if (v47 == NULL) {
        return;
    }
    v48 = *(uint32_u *)a1;
    v49 = ((char *)(v45)) + ((uint32_t)(uint16_t)v48 << 4);
    if (*(uint16_u *)(((char *)(v49)) + 8) != (uint16_t)(v48 >> 16)) {
        v50 = v48;
    } else {
        v51 = ((struct s_140233b20_33 *)(*(ptr_u *)v49));
        if (v51 == NULL) {
            v50 = v48;
        } else {
            v52 = (struct s_144ece020_0 *)v47->f0x20_64;
            if (v52 == NULL) {
                v53 = NULL;
                v54 = 0;
            } else {
                v53 = (struct s_144448c80_44 *)sub_14517be30(v52);
                if (v53 == NULL) {
                    v54 = 0;
                } else {
                    v55 = 1;
                    v56 = v53;
                    for (;;) {
                        v54 = v55;
                        v57 = (struct s_144ece020_0 *)v56->f0x20_64;
                        if (v57 == NULL) break;
                        v56 = (struct s_144448c80_44 *)sub_14517be30(v57);
                        if (v56 == NULL) break;
                        v55 = v55 + 1;
                    }
                }
            }
            v58 = (struct s_144ece020_0 *)v51->f0x20_64;
            if (v58 == NULL) {
                v59 = NULL;
                v60 = 0;
            } else {
                v59 = (struct s_144448c80_45 *)sub_14517be30(v58);
                if (v59 == NULL) {
                    v60 = 0;
                } else {
                    v61 = 1;
                    v62 = v59;
                    for (;;) {
                        v60 = v61;
                        v63 = (struct s_144ece020_0 *)v62->f0x20_64;
                        if (v63 == NULL) break;
                        v62 = (struct s_144448c80_45 *)sub_14517be30(v63);
                        if (v62 == NULL) break;
                        v61 = v61 + 1;
                    }
                }
            }
            if ((uint8_t)(v54 == v60 ? (uint32_t)((uint64_t)v53 < (uint64_t)v59) : (uint32_t)(v54 < v60)) != 1) {
                return;
            }
            v50 = *(uint32_u *)a1;
            v30 = *(uint32_u *)a2;
        }
    }
    *(uint32_u *)a2 = v50;
    *(uint32_u *)a1 = v30;
    return;
}

void sub_144448fc0(struct s_144438f00_0 *a1)
{
    struct s_144448fc0_32 *v1;
    uint16_t v2, v4, v21, v22, v42;
    void *v3, *v5, *v11, *v12, *v14, *v18, *v27, *v28, *v31, *v36, *v38;
    struct s_144448fc0_33 *v6;
    uint32_t v7, v8, v9, v10, v19, v20, v26, v30, v37, v44;
    struct s_144448fc0_35 *v13;
    struct s_144448fc0_36 *v15;
    struct s_144448fc0_37 *v16;
    struct s_144448fc0_38 *v17;
    uint64_t v23, v39, v40, v45;
    struct s_144448fc0_40 *v24;
    struct s_144448fc0_41 *v25;
    struct s_144448fc0_46 *v29;
    struct s_144448fc0_47 *v32;
    struct s_144448fc0_48 *v33;
    struct s_144448fc0_49 *v34;
    struct s_1453550a0_1 *v35;
    struct s_144448fc0_42 *v41, *v46;
    struct s_144448fc0_43 *v43;

    v1 = ((struct s_144448fc0_32 *)(*(ptr_u *)&g_14abbf348));
    v2 = v1->f0x14198_16;
    v3 = (void *)v1->f0x14188_64;
    v4 = v2;
    while (v4 != 0) {
        v5 = ((char *)(v3)) + ((uint32_t)((uint64_t)v4 * 9) << 4);
        v6 = ((struct s_144448fc0_33 *)(*(ptr_u *)(((char *)(v5)) + 8)));
        if (v6 == NULL) goto continue_b3;
        v7 = *(uint32_u *)v5;
        if (sub_14507deb0(v7) == 0) goto continue_b3;
        v8 = *(uint32_u *)(((char *)(v5)) + 4);
        if (sub_14507deb0(v8) == 0) goto continue_b3;
        v9 = v7;
        v10 = v8;
        for (;;) {
            if ((uint8_t)sub_144446b90(v6->f0x20_64, v6->f0x8b_8) != 0) {
                v11 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v12 = ((char *)(v11)) + ((uint32_t)(uint16_t)v9 << 4);
                if (*(uint16_u *)(((char *)(v12)) + 8) != (uint16_t)(v9 >> 16)) {
                    v13 = NULL;
                } else {
                    v13 = ((struct s_14002cd70_0 *)(*(ptr_u *)v12));
                }
                v14 = ((char *)(v11)) + ((uint32_t)(uint16_t)v10 << 4);
                if (*(uint16_u *)(((char *)(v14)) + 8) != (uint16_t)(v10 >> 16)) {
                    v15 = NULL;
                } else {
                    v15 = ((struct s_14002cd70_0 *)(*(ptr_u *)v14));
                }
                if ((v13->f0x19_8 & 0x10) == 0 && (v15->f0x19_8 & 0x10) == 0) {
                    v16 = (struct s_144448fc0_37 *)sub_1402c4ea0(v13);
                    v17 = (struct s_144448fc0_38 *)sub_1402c4ea0(v15);
                    if ((uint8_t)sub_1450efd40(v16) != 0) {
                        if ((uint8_t)sub_1450efd40(v17) != 0 && v16->f0x150_16 != v17->f0x150_16) {
                            sub_144438c00(a1, v16, v17);
                        }
                    }
                }
            }
            v4 = *(uint16_u *)(((char *)(v3)) + ((uint32_t)((uint64_t)v4 * 9) << 4) + 78);
            for (;;) {
                if (v4 == 0) goto L_b26;
                v18 = ((char *)(v3)) + ((uint32_t)((uint64_t)v4 * 9) << 4);
                v6 = ((struct s_144448fc0_33 *)(*(ptr_u *)(((char *)(v18)) + 8)));
                if (v6 == NULL) goto continue_b25;
                v19 = *(uint32_u *)v18;
                if (sub_14507deb0(v19) != 0) {
                    v20 = *(uint32_u *)(((char *)(v18)) + 4);
                    if (sub_14507deb0(v20) != 0) {
                        v9 = v19;
                        v10 = v20;
                        break;
                    }
                }
            continue_b25:
                v4 = *(uint16_u *)(((char *)(v18)) + 78);
            }
        }
    continue_b3:
        v21 = *(uint16_u *)(((char *)(v5)) + 78);
        v4 = v21;
    }
L_b26:
    v22 = *(uint16_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bf8);
    if (__builtin_expect(!!(v22 == 0), 1)) {
        return;
    }
    v23 = 0;
    do {
        v24 = ((struct s_144448fc0_40 *)(*(ptr_u *)&g_14a95dee0));
        v25 = ((struct class_14668af90 *)(*(ptr_u *)(v24->f0x20bb0_64 + ((uint32_t)*(uint16_u *)(v24->f0x20bc0_64 + (v23 << 1)) << 4))));
        if (v25->f0x16_8 != 0 || (v25->f0x15_8 & 0x40) != 0) goto continue_b55;
        if ((v25->f0x14_8 & 0x1f) != 17) {
            v26 = v25->f0x18_32;
            v27 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v28 = ((char *)(v27)) + ((uint32_t)(uint16_t)v26 << 4);
            if (*(uint16_u *)(((char *)(v28)) + 8) != (uint16_t)(v26 >> 16)) {
                v29 = NULL;
            } else {
                v29 = ((struct s_14002cd70_0 *)(*(ptr_u *)v28));
            }
            v30 = v25->f0x20_64;
            v31 = ((char *)(v27)) + ((uint32_t)(uint16_t)v30 << 4);
            if (*(uint16_u *)(((char *)(v31)) + 8) != (uint16_t)(v30 >> 16) || v29 == NULL) goto continue_b55;
            v32 = ((struct s_14002cd70_0 *)(*(ptr_u *)v31));
            if (v32 == NULL) goto continue_b55;
            if ((uint8_t)sub_1450efd40(v29) == 0) goto continue_b55;
            if ((uint8_t)sub_1450efd40(v32) == 0) goto continue_b55;
            v33 = (struct s_144448fc0_48 *)sub_1402c4ea0(v29);
            v34 = (struct s_144448fc0_49 *)sub_1402c4ea0(v32);
            v36 = (void *)v32->f0x20_64;
            v35 = (struct s_1453550a0_1 *)v29->f0x20_64;
            if (((uint64_t)v35 | (uint64_t)v36) == 0) goto continue_b55;
            if ((uint8_t)sub_1453550a0(v25, v35, v36) == 0) goto continue_b55;
            if (v33->f0x150_16 != v34->f0x150_16) {
                sub_144438c00(a1, v33, v34);
            }
        } else {
            if ((uint8_t)sub_140653e50(v25, 0) == 0) goto continue_b55;
            v37 = v25->f0x24_32;
            if (v37 == 0) goto continue_b55;
            v38 = (void *)v25->f0x28_64;
            v39 = (uint64_t)v37 << 1;
            v40 = 0;
            v41 = NULL;
            do {
                v42 = *(uint16_u *)(((char *)(v38)) + v40);
                v43 = (struct s_144448fc0_43 *)sub_145033d30();
                v44 = *(uint32_u *)(v43->f0x8_64 + v42 * v43->f0x14_32 + 56);
                v45 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v44 << 4);
                if (*(uint16_u *)(v45 + 8) != (uint16_t)(v44 >> 16)) goto continue_b41;
                v46 = ((struct s_14002cd70_0 *)(*(ptr_u *)v45));
                if (v46 == NULL) goto continue_b41;
                if ((uint8_t)sub_1450efd40(v46) == 0) goto continue_b41;
                if (v41 == NULL) {
                    v41 = v46;
                } else if (v46->f0x150_16 != v41->f0x150_16) {
                    sub_144438c00(a1, v46, v41);
                }
            continue_b41:
                v40 = v40 + 2;
            } while (v39 != v40);
        }
    continue_b55:
        v23 = v23 + 1;
    } while (v23 != v22);
    return;
}

void sub_144449330(struct s_144449330_0 *a1)
{
    struct s_144449330_32 *v1;
    uint64_t v2, v4, v5, v6, v8;
    uint32_t v3;
    void *v7;
    struct s_144449330_33 *v9;

    v1 = ((struct s_14000bb80_33 *)(*(ptr_u *)&g_14abbf348));
    v2 = v1->f0x28_64;
    v3 = v1->f0x24_32;
    v4 = ((uint64_t)v3 << 4) + v2;
    if (v3 != 0) {
        while (*(uint64_u *)v2 == 0) {
            v2 = v2 + 16;
            if (v2 >= v4) break;
        }
    }
    while (v2 != v4) {
        sub_144439250(a1, ((struct s_14002cd70_0 *)(*(uint64_u *)v2)));
        v2 = v2 + 16;
        while (v2 < v4) {
            if (*(uint64_u *)v2 != 0) break;
            v2 = v2 + 16;
        }
    }
    v5 = a1->f0x48_64;
    a1->f0x44_32 = 0;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v6 = a1->f0x30_64;
    if (v6 != 0) {
        v7 = ((char *)((void *)a1)) + 40;
        do {
            v8 = a1->f0x20_64 + 24;
            a1->f0x20_64 = *(uint64_u *)v8;
            *(uint64_u *)v8 = 0;
            v9 = (struct s_144449330_33 *)a1->f0x20_64;
            *(uint64_u *)(v9 == NULL ? (uint64_t)v7 : (uint64_t)v9 + 32) = 0;
            v6 = v6 - 1;
        } while (v6 != 0);
        a1->f0x30_64 = 0;
    }
    sub_1426991a0(((struct s_1402ac110_0 *)(a1))); return;
}

int32_t sub_144449410(void *a1, struct s_144449410_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v11, v16, v17, v18, v20, v21, v22, v23, v26, v29, v33, v35, v36, v37, v38, v42, v59,
        v60, v64, v71, v74, v78, v79, v83, v84, v95, v97, v100, v102, v105, v110, v111, v121, v123, v127,
        v129, v130, v133, v143, v147, v153, v154, v157, v160, v163, v173, v177, v180, v181, v192, v193,
        v198, v205, v208, v212, v216, v220, v222, v224, v229, v237, v239, v242, v243, v247, v255, v259,
        v269, v270;
    struct s_144449410_33 *v2, *v3, *v4, *v10;
    struct s_144449410_34 *v5;
    struct s_144449410_35 *v6, *v7;
    struct s_144449410_36 *v8, *v9;
    uint32_t v12, v15, v25, v30, v39, v40, v43, v45, v47, v72, v73, v88, v89, v96, v98, v101, v106, v107,
        v109, v114, v115, v124, v125, v134, v136, v142, v148, v149, v151, v158, v165, v169, v176, v178,
        v182, v186, v187, v189, v190, v197, v204, v206, v209, v213, v215, v221, v223, v225, v226, v230,
        v231, v232, v238, v240, v244, v248, v249, v250, v253, v254, v257, v262;
    struct s_144449410_38 *v13;
    int32_t v14, v19;
    uint16_t v24, v34, v70, v76, v82, v85, v86, v94, v104, v122, v132, v140, v146, v156, v161, v174, v184,
        v195, v201, v211, v219, v228, v236, v246, v258;
    struct s_144449410_39 *v27;
    void *v28, *v31, *v32, *v54, *v63, *v67, *v68, *v75, *v80, *v81, *v87, *v91, *v99, *v108, *v116, *v117,
        *v119, *v126, *v128, *v135, *v137, *v139, *v150, *v152, *v159, *v166, *v167, *v170, *v171, *v175,
        *v179, *v185, *v188, *v191, *v202, *v203, *v207, *v214, *v233, *v241;
    bool v41, v44, v49, v53, v90;
    uint64_t v46, v48, v50, v51, v52;
    struct s_144449410_41 *v55;
    struct s_144449410_42 *v56;
    struct s_144449410_43 *v57;
    uint8_t v58, v252;
    struct s_144449410_44 *v61;
    struct s_144449410_45 *v62;
    struct s_144449410_47 *v65;
    struct s_144449410_48 *v66;
    struct s_144449410_49 *v69;
    struct s_144449410_51 *v77;
    struct s_1402c4ea0_0 *v92;
    struct s_144449410_54 *v93;
    struct s_144449410_55 *v103;
    int16_t v112;
    struct s_144449410_57 *v113;
    struct s_1402c4ea0_0 *v118;
    struct s_1402c4ea0_0 *v120;
    struct s_144449410_63 *v131;
    struct s_144449410_58 *v138;
    struct s_144449410_59 *v141;
    struct s_1402c4ea0_0 *v144;
    struct s_144449410_60 *v145;
    struct s_144449410_61 *v155;
    struct s_144449410_65 *v162;
    struct s_144449410_66 *v164;
    struct s_1402c4ea0_0 *v168;
    struct s_1402c4ea0_0 *v172;
    struct s_144449410_72 *v183;
    struct s_144449410_67 *v194;
    struct s_144449410_68 *v196;
    struct s_1402c4ea0_0 *v199;
    struct s_144449410_69 *v200;
    struct s_144449410_70 *v210;
    struct s_1402c4ea0_0 *v217;
    struct s_144449410_74 *v218;
    struct s_144449410_75 *v227;
    struct s_1402c4ea0_0 *v234;
    struct s_144449410_76 *v235;
    struct s_144449410_77 *v245;
    struct s_144449410_78 *v251;
    struct s_1402c4ea0_0 *v256;
    struct s_144449410_80 *v260, *v263, *v271;
    struct s_144449410_81 *v261;
    struct s_144449410_82 *v264;
    struct s_144449410_83 *v265, *v266;
    struct s_144449410_84 *v267, *v268;
    struct s_144449410_87 *v272;
    uint8_t local_f8[56];
    uint8_t local_c0[72];
    uint8_t local_78[32];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a2->f0x10_64;
    *(ptr_u *)&local_f8[40] = a1;
    v2 = (struct s_144449410_33 *)sub_1402c4ea0(((struct s_14002cd70_0 *)(a2->f0x0_64)));
    v3 = (struct s_144449410_33 *)a2->f0x0_64;
    *(ptr_u *)&local_c0[48] = a2;
    if (v3 != NULL) {
        for (;;) {
            v4 = (struct s_144449410_33 *)v3->f0x140_64;
            if ((uint8_t)sub_1450efd40(v3) != 0) {
                v2 = v3;
                break;
            }
            v5 = ((struct s_144439250_36 *)(*(ptr_u *)&local_c0[48]));
            v6 = (struct s_144449410_35 *)v5->f0x0_64;
            if ((void *)v6 == v3) {
                v5->f0x0_64 = v6->f0x140_64;
                v3->f0x140_64 = 0;
                v7 = (struct s_144449410_35 *)v5->f0x0_64;
                if (v7 == NULL) {
                    v5->f0x8_64 = 0;
                } else {
                    v7->f0x148_64 = 0;
                }
            } else {
                v8 = (struct s_144449410_36 *)v5->f0x8_64;
                if ((void *)v8 == v3) {
                    v5->f0x8_64 = v8->f0x148_64;
                    v3->f0x148_64 = 0;
                    v9 = (struct s_144449410_36 *)v5->f0x8_64;
                    if (v9 != NULL) {
                        v9->f0x140_64 = 0;
                    }
                } else {
                    v10 = (struct s_144449410_33 *)v3->f0x140_64;
                    *(ptr_u *)(v3->f0x148_64 + 320) = v10;
                    v10->f0x148_64 = v3->f0x148_64;
                    *(uint128_u *)&v3->f0x140_64 = 0;
                }
            }
            v11 = *(uint64_u *)&local_c0[48] + 16;
            *(uint64_u *)v11 = *(uint64_u *)v11 - 1;
            sub_1444391c0(v3, 0xffff);
            if (v4 == NULL) break;
            v3 = v4;
        }
        a2 = ((struct s_144449410_1 *)(*(ptr_u *)&local_c0[48]));
    }
    if (a2->f0x10_64 == 0) {
        sub_1444390d0(((struct s_144438f00_0 *)(*(uint64_u *)&local_f8[40])), ((struct s_144438f00_16 *)(a2)));
        v12 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        v13 = ((struct s_140003340_34 *)(*(ptr_u *)&g_14abbf348));
        *(uint64_u *)&local_f8[24] = v1;
        v14 = v13->f0x10_32;
        v15 = v14 + 1;
        if (v14 != -1) {
            v16 = (((uint64_t)v15 << 3) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v17 = (uint64_t)local_f8 - v16;
            v18 = v17;
        } else {
            v17 = 0;
            v18 = (uint64_t)local_f8;
        }
        v19 = v14 >> 5;
        *(uint64_u *)local_78 = v17;
        *(ptr_u *)v17 = v2;
        v20 = (int64_t)v19 << 2;
        v21 = v20 + 4;
        v22 = (v20 + 19) & 0xfffffffffffffff0;
        ((void (*)(FD_ANYARGS))__chkstk)((uint8_t)v19);
        v23 = v18 - v22;
        memset(((void *)(v23)), 0, v21);
        v24 = v2->f0x10_16;
        v25 = (uint32_t)1 << ((uint8_t)v24 & 0x1f);
        v26 = v23 + ((uint64_t)((uint32_t)v24 >> 5) << 2);
        *(uint32_u *)v26 = *(uint32_u *)v26 | v25;
        v27 = (struct s_144449410_39 *)((void * (*)(FD_ANYARGS))sub_1444390c0)((uint8_t)v25);
        *(uint32_u *)&local_78[12] = ((uint32_t)*(uint64_u *)&local_c0[48] - v27->f0x8_32) / v27->f0x14_32;
        v28 = (void *)*(uint64_t __seg_gs *)0x58;
        v29 = *(uint64_u *)v28;
        *(uint64_u *)&local_c0[64] = v23;
        *(uint64_u *)&local_c0[24] = v29 + 4842;
        *(uint64_u *)&local_f8[32] = v29 + 4840;
        *(uint64_u *)&local_f8[48] = v29 + 4976;
        *(uint64_u *)&local_c0[40] = v29 + 5176;
        *(uint64_u *)&local_78[24] = 1;
        v30 = 1;
        do {
            if (__builtin_expect(!!(v30 != 0), 1)) {
                v31 = *(ptr_u *)local_78;
                do {
                    v32 = *(ptr_u *)&local_f8[32];
                    v33 = v30 - 1;
                    *(uint64_u *)&local_78[16] = v33;
                    v34 = *(uint16_u *)v32;
                    *(uint64_u *)&local_c0[56] = *(uint64_u *)(((char *)(v31)) + (v33 << 3));
                    if (v34 != 0) {
                        v35 = 0xffffffff;
                    } else {
                        if (*(uint16_u *)*(uint64_u *)&local_f8[48] == 0) {
                            v36 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v37 = sub_1400063f0();
                                *(uint64_u *)*(uint64_u *)&local_c0[40] = v37;
                            } else {
                                v37 = *(uint64_u *)*(uint64_u *)&local_c0[40];
                            }
                            if (v37 != v36) {
                                v38 = *(uint64_u *)&g_14a95ded0;
                                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v37 = sub_1400063f0();
                                    *(uint64_u *)*(uint64_u *)&local_c0[40] = v37;
                                }
                                if (v37 != v38) {
                                    v39 = *(uint32_u *)&g_14a95deb8;
                                    for (;;) {
                                    continue_b45:
                                        if ((v39 & 0x1ff0000) == 0) {
                                            v40 = atomic_cas32((uint64_t)&g_14a95deb8, v39, v39 + 1);
                                            v41 = v39 == v40;
                                            if (v39 == v40) break;
                                            v39 = v41 ? (uint64_t)v39 : (uint64_t)v40;
                                        } else {
                                            v42 = v39;
                                            v43 = atomic_cas32((uint64_t)&g_14a95deb8, v39, v39 + 256);
                                            v44 = v39 == v43;
                                            if (v39 != v43) {
                                                v39 = v44 ? v42 : (uint64_t)v43;
                                                continue;
                                            }
                                            v45 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                            v46 = *(uint64_u *)&g_14a95dec0;
                                            v47 = v45;
                                            while (v47 != 0) {
                                                if (v46 < 4294967296) {
                                                    pause();
                                                    v46 = *(uint64_u *)&g_14a95dec0;
                                                } else {
                                                    v48 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                                                    v49 = v46 == v48;
                                                    v50 = v49 ? v46 : v48;
                                                    if (v46 == v50) {
                                                        v39 = v42;
                                                        goto continue_b45;
                                                    }
                                                    v46 = v50;
                                                }
                                                v47 = v47 - 1;
                                            }
                                            v51 = *(uint64_u *)&g_14a95dec0;
                                            do {
                                                *(uint64_u *)local_c0 = v51;
                                                for (; v51 <= 4294967295; v51 = *(uint64_u *)local_c0) {
                                                    if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_c0) != 0) {
                                                        v39 = v42;
                                                        goto continue_b45;
                                                    }
                                                }
                                                v52 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
                                                v53 = v51 == v52;
                                                v51 = v53 ? v51 : v52;
                                            } while (*(uint64_u *)local_c0 != (uint64_t)v51);
                                            v39 = v42;
                                        }
                                    }
                                }
                            }
                        }
                        v54 = *(ptr_u *)&local_f8[48];
                        v55 = ((struct s_144449410_41 *)(*(ptr_u *)&local_c0[56]));
                        *(uint16_u *)v54 = *(uint16_u *)v54 + 1;
                        v56 = (struct s_144449410_42 *)v55->f0x38_64;
                        if (v56 == NULL) {
                            v35 = 0xffffffff;
                        } else {
                            v57 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v58 = v57->f0x8_8;
                            if (*(uint16_u *)*(uint64_u *)&local_c0[24] == 0) {
                                v59 = 0;
                            } else {
                                v60 = v56->f0xa8_64;
                                v61 = (struct s_144449410_44 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                v35 = 0;
                                do {
                                    if (v58 == 0) {
                                        sub_1455db994();
                                        v62 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        v58 = v62->f0x8_8;
                                    }
                                    if (v61->f0x0_64 != v60) goto continue_14444980d;
                                    v61->f0x8_16 = v61->f0x8_16 + 1;
                                    v23 = *(uint64_u *)&local_c0[64];
                                    goto L_b68;
                                continue_14444980d:
                                    v35 = v35 + 1;
                                    v59 = *(uint16_u *)*(uint64_u *)&local_c0[24];
                                    v61 = ((struct s_140038110_0 *)(((char *)((void *)v61)) + 16));
                                } while (v35 < v59);
                            }
                            *(uint16_u *)*(uint64_u *)&local_c0[24] = v59 + 1;
                            if (v58 == 0) {
                                sub_1455db994();
                            }
                            v63 = (void *)v56->f0xa8_64;
                            v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v59 << 4);
                            *(ptr_u *)(v64 + 4848) = v63;
                            *(uint16_u *)(v64 + 4856) = 1;
                            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v63)) + 8)));
                            v35 = (uint16_t)v59;
                            v23 = *(uint64_u *)&local_c0[64];
                        }
                    }
                L_b68:
                    v65 = ((struct s_144449410_47 *)(*(ptr_u *)(*(uint64_u *)&local_c0[56] + 56)));
                    if (v65 != NULL) {
                        v66 = (struct s_144449410_48 *)v65->f0xa0_64;
                        v67 = *(ptr_u *)local_78;
                        for (;;) {
                            v68 = (void *)v65->f0x98_64;
                            if (v68 != NULL) break;
                            v65 = (struct s_144449410_47 *)v65->f0x88_64;
                            if (v65 == NULL) {
                                v68 = NULL;
                                break;
                            }
                        }
                        for (; v66 != v68; v66 = ((struct s_144449410_48 *)(v66->f0xa0_64))) {
                            v69 = (struct s_144449410_49 *)v66->f0x80_64;
                            v70 = v69->f0x10_16;
                            v71 = v23 + ((uint64_t)((uint32_t)v70 >> 5) << 2);
                            v72 = *(uint32_u *)v71;
                            if (!((v72 >> ((uint32_t)v70 & 0x1f)) & 1)) {
                                v73 = *(uint64_u *)&local_78[16];
                                *(uint32_u *)v71 = ((uint32_t)1 << ((uint8_t)v70 & 0x1f)) | v72;
                                *(uint64_u *)&local_78[16] = v73 + 1;
                                *(ptr_u *)(((char *)(v67)) + ((uint64_t)v73 << 3)) = v69;
                            }
                        }
                    }
                    if (*(uint16_u *)*(uint64_u *)&local_f8[32] == 0) {
                        if ((int32_t)v35 >= 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v74 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v35 << 4);
                            v75 = (void *)(v74 + 4856);
                            v76 = *(uint16_u *)v75;
                            *(uint16_u *)v75 = v76 - 1;
                            if (v76 == 1) {
                                v77 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v74 + 4848)));
                                v78 = v77->f0x20_64;
                                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v79 = sub_1400063f0();
                                    *(uint64_u *)*(uint64_u *)&local_c0[40] = v79;
                                } else {
                                    v79 = *(uint64_u *)*(uint64_u *)&local_c0[40];
                                }
                                if (v79 != v78) {
                                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v77)) + 8)));
                                }
                                v80 = *(ptr_u *)&local_c0[24];
                                *(uint16_u *)v80 = *(uint16_u *)v80 - 1;
                            }
                        }
                        v81 = *(ptr_u *)&local_f8[48];
                        v82 = *(uint16_u *)v81;
                        *(uint16_u *)v81 = v82 - 1;
                        if (v82 == 1) {
                            v83 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v84 = sub_1400063f0();
                                *(uint64_u *)*(uint64_u *)&local_c0[40] = v84;
                            } else {
                                v84 = *(uint64_u *)*(uint64_u *)&local_c0[40];
                            }
                            if (v84 != v83) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                            }
                        }
                    }
                    sub_144ff4fe0(((void *)(*(uint64_u *)&local_c0[56])), ((struct s_140cac2c0_32 *)(local_c0)));
                    v85 = *(uint16_u *)*(uint64_u *)&local_c0[16];
                    v86 = *(uint16_u *)*(uint64_u *)&local_c0[8];
                    if ((v86 | v85) != 0) {
                        v87 = *(ptr_u *)local_c0;
                        v88 = v86;
                        v89 = v85;
                        do {
                            v90 = (uint16_t)v88 == 0;
                            v91 = ((char *)(v87)) + ((uint32_t)((uint64_t)(uint16_t)(v90 ? v89 : v88) * 9) << 4);
                            if (*(uint64_u *)(((char *)(v91)) + 8) != 0) {
                                v92 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)(((char *)(v91)) + ((uint64_t)(*(uint32_u *)v91 == *(uint32_u *)(*(uint64_u *)&local_c0[56] + 16)) << 2)) << 4))));
                                v93 = (struct s_144449410_54 *)sub_1402c4ea0(v92);
                                if ((uint8_t)sub_1450efd40(v93) != 0) {
                                    v94 = v93->f0x10_16;
                                    v95 = v23 + ((uint64_t)((uint32_t)v94 >> 5) << 2);
                                    v96 = *(uint32_u *)v95;
                                    if (!((v96 >> ((uint32_t)v94 & 0x1f)) & 1)) {
                                        if (v93->f0x150_16 == (uint16_t)*(uint32_u *)&local_78[12]) {
                                            v98 = ((uint32_t)1 << ((uint8_t)v94 & 0x1f)) | v96;
                                            v97 = *(uint64_u *)&local_78[24];
                                            v99 = *(ptr_u *)local_78;
                                            *(uint32_u *)v95 = v98;
                                            v100 = *(uint64_u *)&local_78[16];
                                            v101 = v97 + 1;
                                            v102 = (uint32_t)(v100 + 1);
                                            *(ptr_u *)(((char *)(v99)) + ((uint64_t)(uint32_t)v100 << 3)) = v93;
                                            v103 = (struct s_144449410_55 *)VCALL(v93, 93)(v93, v98, v23, v97);
                                            if (v103 != NULL) {
                                                if ((uint8_t)sub_1450efd40(v103) != 0) {
                                                    v104 = v103->f0x10_16;
                                                    v105 = (uint64_t)((uint32_t)v104 >> 5) << 2;
                                                    v106 = *(uint32_u *)(*(uint64_u *)&local_c0[64] + v105);
                                                    if (!((v106 >> ((uint32_t)v104 & 0x1f)) & 1)) {
                                                        if (v103->f0x150_16 == (uint16_t)*(uint32_u *)&local_78[12]) {
                                                            v23 = *(uint64_u *)&local_c0[64];
                                                            v107 = *(uint64_u *)&local_78[24];
                                                            v108 = *(ptr_u *)local_78;
                                                            *(uint32_u *)(v23 + v105) = ((uint32_t)1 << ((uint8_t)v104 & 0x1f)) | v106;
                                                            v109 = *(uint64_u *)&local_78[16];
                                                            *(uint64_u *)&local_78[24] = v107 + 2;
                                                            *(uint64_u *)&local_78[16] = v109 + 2;
                                                            *(ptr_u *)(((char *)(v108)) + (v102 << 3)) = v103;
                                                            goto L_b104;
                                                        }
                                                    }
                                                }
                                            }
                                            *(uint64_u *)&local_78[16] = v102;
                                            v23 = *(uint64_u *)&local_c0[64];
                                            *(uint64_u *)&local_78[24] = v101;
                                        }
                                    }
                                }
                            }
                        L_b104:
                            if (v90) {
                                v88 = 0;
                                v89 = *(uint16_u *)(((char *)(v87)) + ((uint32_t)((uint64_t)(uint16_t)v89 * 9) << 4) + 86);
                            } else {
                                v88 = *(uint16_u *)(((char *)(v87)) + ((uint32_t)((uint64_t)(uint16_t)v88 * 9) << 4) + 82);
                            }
                        } while (((uint16_t)v88 | (uint16_t)v89) != 0);
                    }
                    *(uint64_u *)&local_f8[8] = *(uint64_u *)&g_14a95dee0;
                    *(uint64_u *)local_c0 = 0x100000000;
                    v110 = 0;
                    do {
                        v111 = *(int32_u *)(local_78 + v110 - 72);
                        *(uint64_u *)&local_f8[16] = v110;
                        v112 = *(uint16_u *)(*(uint64_u *)&local_c0[56] + (v111 << 1) + 306);
                        for (;;) {
                            if (v112 == -1) break;
                            v113 = ((struct class_14668af90 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_f8[8] + 0x20bb0) + ((uint64_t)(uint32_t)v112 << 4))));
                            v112 = *(uint16_u *)(((char *)((void *)v113)) + (v111 << 1) + 40);
                            if (v113->f0x16_8 != 0) continue;
                            v114 = v113->f0x18_64;
                            v115 = v113->f0x20_64;
                            if ((uint32_t)v111 != 0 && v114 == v115) continue;
                            if (__builtin_expect(!!((v113->f0x14_8 & 0x1f) != 17), 0)) {
                                v116 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                v117 = ((char *)(v116)) + ((uint32_t)(uint16_t)v114 << 4);
                                if (*(uint16_u *)(((char *)(v117)) + 8) != (uint16_t)(v114 >> 16)) {
                                    v118 = NULL;
                                } else {
                                    v118 = ((struct s_14002cd70_0 *)(*(ptr_u *)v117));
                                }
                                v119 = ((char *)(v116)) + ((uint32_t)(uint16_t)v115 << 4);
                                if (*(uint16_u *)(((char *)(v119)) + 8) != (uint16_t)(v115 >> 16)) {
                                    v120 = NULL;
                                } else {
                                    v120 = ((struct s_14002cd70_0 *)(*(ptr_u *)v119));
                                }
                                if (v118 == NULL) {
                                    v121 = 0;
                                } else {
                                    v121 = sub_1402c4ea0(v118);
                                }
                                if (v120 == NULL) {
                                    r12 = 0;
                                } else {
                                    r12 = sub_1402c4ea0(v120);
                                    if (v121 == *(uint64_u *)&local_c0[56]) goto L_b148;
                                }
                                if (v121 == 0) continue;
                                if (r12 != *(uint64_u *)&local_c0[56]) {
                                    r12 = v121;
                                    continue;
                                }
                                r12 = v121;
                            L_b148:
                                if ((uint8_t)sub_1450efd40(((struct s_14002cd70_0 *)(r12))) == 0) continue;
                                v122 = *(uint16_u *)(r12 + 16);
                                v123 = (uint64_t)((uint32_t)v122 >> 5) << 2;
                                v124 = *(uint32_u *)(*(uint64_u *)&local_c0[64] + v123);
                                if ((v124 >> ((uint32_t)v122 & 0x1f)) & 1) continue;
                                if (*(uint16_u *)(r12 + 336) != (uint16_t)*(uint32_u *)&local_78[12]) continue;
                                v125 = ((uint32_t)1 << ((uint8_t)v122 & 0x1f)) | v124;
                                v126 = *(ptr_u *)local_78;
                                v127 = (uint32_t)(*(uint64_u *)&local_78[24] + 1);
                                v128 = *(ptr_u *)&local_c0[64];
                                *(uint32_u *)(((char *)(v128)) + v123) = v125;
                                v129 = *(uint64_u *)&local_78[16];
                                v130 = (uint32_t)(v129 + 1);
                                *(uint64_u *)(((char *)(v126)) + ((uint64_t)(uint32_t)v129 << 3)) = r12;
                                v131 = (struct s_144449410_63 *)VCALL(r12, 93)(r12, v125, v128);
                                if (v131 != NULL) {
                                    if ((uint8_t)sub_1450efd40(v131) != 0) {
                                        v132 = v131->f0x10_16;
                                        v133 = (uint64_t)((uint32_t)v132 >> 5) << 2;
                                        v134 = *(uint32_u *)(*(uint64_u *)&local_c0[64] + v133);
                                        if (!((v134 >> ((uint32_t)v132 & 0x1f)) & 1)) {
                                            if (v131->f0x150_16 == (uint16_t)*(uint32_u *)&local_78[12]) {
                                                v135 = *(ptr_u *)local_78;
                                                *(uint64_u *)&local_78[24] = (uint32_t)*(uint64_u *)&local_78[24] + 2;
                                                *(uint32_u *)(*(uint64_u *)&local_c0[64] + v133) = ((uint32_t)1 << ((uint8_t)v132 & 0x1f)) | v134;
                                                *(uint64_u *)&local_78[16] = (uint32_t)*(uint64_u *)&local_78[16] + 2;
                                                *(ptr_u *)(((char *)(v135)) + (v130 << 3)) = v131;
                                                continue;
                                            }
                                        }
                                    }
                                }
                                *(uint64_u *)&local_78[16] = v130;
                                *(uint64_u *)&local_78[24] = v127;
                            } else {
                                if ((uint8_t)sub_140653e50(v113, 0) == 0) continue;
                                v136 = v113->f0x24_32;
                                if (v136 == 0) {
                                    r12 = v136;
                                    continue;
                                }
                                v137 = (void *)v113->f0x28_64;
                                v138 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                r12 = (uint64_t)v136 << 1;
                                *(uint64_u *)&local_c0[32] = v111;
                                v139 = NULL;
                                do {
                                    v140 = *(uint16_u *)(((char *)(v137)) + (uint64_t)v139);
                                    v141 = (struct s_144449410_59 *)sub_145033d30();
                                    v142 = *(uint32_u *)(v141->f0x8_64 + v140 * v141->f0x14_32 + 56);
                                    v143 = v138->f0x28_64 + ((uint32_t)(uint16_t)v142 << 4);
                                    if (*(uint16_u *)(v143 + 8) != (uint16_t)(v142 >> 16)) goto continue_b131;
                                    v144 = ((struct s_14002cd70_0 *)(*(ptr_u *)v143));
                                    if (v144 == NULL) goto continue_b131;
                                    v145 = (struct s_144449410_60 *)sub_1402c4ea0(v144);
                                    if ((uint8_t)sub_1450efd40(v145) == 0) {
                                        v138 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                    } else {
                                        v146 = v145->f0x10_16;
                                        v147 = (uint64_t)((uint32_t)v146 >> 5) << 2;
                                        v148 = *(uint32_u *)(*(uint64_u *)&local_c0[64] + v147);
                                        if ((v148 >> ((uint32_t)v146 & 0x1f)) & 1) {
                                            v138 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                        } else if (v145->f0x150_16 != (uint16_t)*(uint32_u *)&local_78[12]) {
                                            v138 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                        } else {
                                            v149 = ((uint32_t)1 << ((uint8_t)v146 & 0x1f)) | v148;
                                            v150 = *(ptr_u *)local_78;
                                            v151 = *(uint64_u *)&local_78[24] + 1;
                                            v152 = *(ptr_u *)&local_c0[64];
                                            *(uint32_u *)(((char *)(v152)) + v147) = v149;
                                            v153 = *(uint64_u *)&local_78[16];
                                            v154 = (uint32_t)(v153 + 1);
                                            *(ptr_u *)(((char *)(v150)) + ((uint64_t)(uint32_t)v153 << 3)) = v145;
                                            v155 = (struct s_144449410_61 *)VCALL(v145, 93)(v145, v149, v152);
                                            if (v155 != NULL) {
                                                if ((uint8_t)sub_1450efd40(v155) != 0) {
                                                    v156 = v155->f0x10_16;
                                                    v157 = (uint64_t)((uint32_t)v156 >> 5) << 2;
                                                    v158 = *(uint32_u *)(*(uint64_u *)&local_c0[64] + v157);
                                                    if (!((v158 >> ((uint32_t)v156 & 0x1f)) & 1)) {
                                                        if (v155->f0x150_16 == (uint16_t)*(uint32_u *)&local_78[12]) {
                                                            v159 = *(ptr_u *)local_78;
                                                            *(uint64_u *)&local_78[24] = (uint32_t)*(uint64_u *)&local_78[24] + 2;
                                                            *(uint32_u *)(*(uint64_u *)&local_c0[64] + v157) = ((uint32_t)1 << ((uint8_t)v156 & 0x1f)) | v158;
                                                            *(uint64_u *)&local_78[16] = (uint32_t)*(uint64_u *)&local_78[16] + 2;
                                                            *(ptr_u *)(((char *)(v159)) + (v154 << 3)) = v155;
                                                            v111 = *(uint64_u *)&local_c0[32];
                                                            v138 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                                            goto continue_b131;
                                                        }
                                                    }
                                                }
                                            }
                                            *(uint64_u *)&local_78[16] = v154;
                                            *(uint64_u *)&local_78[24] = v151;
                                            v111 = *(uint64_u *)&local_c0[32];
                                            v138 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                        }
                                    }
                                continue_b131:
                                    v139 = ((char *)(v139)) + 2;
                                } while (r12 != (uint64_t)v139);
                            }
                        }
                        v160 = *(uint64_u *)&local_f8[16];
                        v110 = v160 + 4;
                    } while (v160 != 4);
                    v161 = *(uint16_u *)(*(uint64_u *)&local_c0[56] + 310);
                    for (;;) {
                        if (v161 == 0xffff) break;
                        v162 = (struct s_144449410_65 *)sub_145033d30();
                        v163 = v162->f0x8_64 + v161 * v162->f0x14_32;
                        v164 = ((struct class_14668af90 *)(*(ptr_u *)(v163 + 48)));
                        v161 = *(uint16_u *)(v163 + 72);
                        if (v164->f0x16_8 != 0) continue;
                        if (__builtin_expect(!!((v164->f0x14_8 & 0x1f) != 17), 0)) {
                            v165 = v164->f0x18_32;
                            v166 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                            v167 = ((char *)(v166)) + ((uint32_t)(uint16_t)v165 << 4);
                            if (*(uint16_u *)(((char *)(v167)) + 8) != (uint16_t)(v165 >> 16)) {
                                v168 = NULL;
                            } else {
                                v168 = ((struct s_14002cd70_0 *)(*(ptr_u *)v167));
                            }
                            v169 = v164->f0x20_64;
                            v170 = *(ptr_u *)&local_c0[64];
                            v171 = ((char *)(v166)) + ((uint32_t)(uint16_t)v169 << 4);
                            if (*(uint16_u *)(((char *)(v171)) + 8) != (uint16_t)(v169 >> 16)) {
                                v172 = NULL;
                            } else {
                                v172 = ((struct s_14002cd70_0 *)(*(ptr_u *)v171));
                            }
                            if (v168 == NULL) {
                                r12 = 0;
                            } else {
                                r12 = sub_1402c4ea0(v168);
                            }
                            if (v172 == NULL) {
                                v173 = 0;
                            } else {
                                v173 = sub_1402c4ea0(v172);
                                if (r12 == *(uint64_u *)&local_c0[56]) goto L_b194;
                            }
                            if (r12 == 0 || v173 != *(uint64_u *)&local_c0[56]) continue;
                            v173 = r12;
                        L_b194:
                            if ((uint8_t)sub_1450efd40(((struct s_14002cd70_0 *)(v173))) == 0) continue;
                            v174 = *(uint16_u *)(v173 + 16);
                            v175 = ((char *)(v170)) + ((uint64_t)((uint32_t)v174 >> 5) << 2);
                            v176 = *(uint32_u *)v175;
                            if ((v176 >> ((uint32_t)v174 & 0x1f)) & 1) continue;
                            if (*(uint16_u *)(v173 + 336) != (uint16_t)*(uint32_u *)&local_78[12]) continue;
                            v177 = *(uint64_u *)&local_78[24];
                            v178 = ((uint32_t)1 << ((uint8_t)v174 & 0x1f)) | v176;
                            v179 = *(ptr_u *)local_78;
                            *(uint32_u *)v175 = v178;
                            v180 = *(uint64_u *)&local_78[16];
                            v181 = (uint32_t)(v177 + 1);
                            v182 = v180 + 1;
                            *(uint64_u *)(((char *)(v179)) + ((uint64_t)(uint32_t)v180 << 3)) = v173;
                            v183 = (struct s_144449410_72 *)VCALL(v173, 93)(v173, v178, v177);
                            if (v183 != NULL) {
                                if ((uint8_t)sub_1450efd40(v183) != 0) {
                                    v184 = v183->f0x10_16;
                                    v185 = ((char *)(v170)) + ((uint64_t)((uint32_t)v184 >> 5) << 2);
                                    v186 = *(uint32_u *)v185;
                                    if (!((v186 >> ((uint32_t)v184 & 0x1f)) & 1)) {
                                        if (v183->f0x150_16 == (uint16_t)*(uint32_u *)&local_78[12]) {
                                            v187 = *(uint64_u *)&local_78[24];
                                            v188 = *(ptr_u *)local_78;
                                            *(uint32_u *)v185 = ((uint32_t)1 << ((uint8_t)v184 & 0x1f)) | v186;
                                            v189 = *(uint64_u *)&local_78[16];
                                            *(uint64_u *)&local_78[24] = v187 + 2;
                                            *(uint64_u *)&local_78[16] = v189 + 2;
                                            *(ptr_u *)(((char *)(v188)) + ((uint64_t)v182 << 3)) = v183;
                                            continue;
                                        }
                                    }
                                }
                            }
                            *(uint64_u *)&local_78[16] = v182;
                            *(uint64_u *)&local_78[24] = v181;
                        } else {
                            if ((uint8_t)sub_140653e50(v164, 0) == 0) continue;
                            v190 = v164->f0x24_32;
                            if (v190 == 0) continue;
                            v191 = (void *)v164->f0x28_64;
                            v192 = (uint64_t)v190 << 1;
                            v193 = 0;
                            v194 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                            do {
                                v195 = *(uint16_u *)(((char *)(v191)) + v193);
                                v196 = (struct s_144449410_68 *)sub_145033d30();
                                r12 = v195 * v196->f0x14_32;
                                v197 = *(uint32_u *)(v196->f0x8_64 + r12 + 56);
                                v198 = v194->f0x28_64 + ((uint32_t)(uint16_t)v197 << 4);
                                if (*(uint16_u *)(v198 + 8) != (uint16_t)(v197 >> 16)) goto continue_b177;
                                v199 = ((struct s_14002cd70_0 *)(*(ptr_u *)v198));
                                if (v199 == NULL) goto continue_b177;
                                v200 = (struct s_144449410_69 *)sub_1402c4ea0(v199);
                                if ((uint8_t)sub_1450efd40(v200) == 0) {
                                    v194 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                } else {
                                    v201 = v200->f0x10_16;
                                    v202 = *(ptr_u *)&local_c0[64];
                                    v203 = ((char *)(v202)) + ((uint64_t)((uint32_t)v201 >> 5) << 2);
                                    v204 = *(uint32_u *)v203;
                                    if ((v204 >> ((uint32_t)v201 & 0x1f)) & 1) {
                                        v194 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                    } else if (v200->f0x150_16 != (uint16_t)*(uint32_u *)&local_78[12]) {
                                        v194 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                    } else {
                                        v205 = *(uint64_u *)&local_78[24];
                                        v206 = ((uint32_t)1 << ((uint8_t)v201 & 0x1f)) | v204;
                                        v207 = *(ptr_u *)local_78;
                                        *(uint32_u *)v203 = v206;
                                        v208 = *(uint64_u *)&local_78[16];
                                        r12 = (uint32_t)(v205 + 1);
                                        v209 = v208 + 1;
                                        *(ptr_u *)(((char *)(v207)) + ((uint64_t)(uint32_t)v208 << 3)) = v200;
                                        v210 = (struct s_144449410_70 *)VCALL(v200, 93)(v200, v206, v202, v205);
                                        if (v210 != NULL) {
                                            if ((uint8_t)sub_1450efd40(v210) != 0) {
                                                v211 = v210->f0x10_16;
                                                v212 = (uint64_t)((uint32_t)v211 >> 5) << 2;
                                                v213 = *(uint32_u *)(*(uint64_u *)&local_c0[64] + v212);
                                                if (!((v213 >> ((uint32_t)v211 & 0x1f)) & 1)) {
                                                    if (v210->f0x150_16 == (uint16_t)*(uint32_u *)&local_78[12]) {
                                                        v214 = *(ptr_u *)local_78;
                                                        *(uint64_u *)&local_78[24] = (uint32_t)*(uint64_u *)&local_78[24] + 2;
                                                        *(uint32_u *)(*(uint64_u *)&local_c0[64] + v212) = ((uint32_t)1 << ((uint8_t)v211 & 0x1f)) | v213;
                                                        *(uint64_u *)&local_78[16] = (uint32_t)*(uint64_u *)&local_78[16] + 2;
                                                        *(ptr_u *)(((char *)(v214)) + ((uint64_t)v209 << 3)) = v210;
                                                        v194 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                                        goto continue_b177;
                                                    }
                                                }
                                            }
                                        }
                                        *(uint64_u *)&local_78[16] = v209;
                                        *(uint64_u *)&local_78[24] = r12;
                                        v194 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                    }
                                }
                            continue_b177:
                                v193 = v193 + 2;
                            } while (v192 != v193);
                        }
                    }
                    sub_1402c5300(local_c0, ((struct s_14002cd70_0 *)(*(uint64_u *)&local_c0[56])));
                    v215 = *(uint32_u *)local_c0;
                    v216 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v215 << 4);
                    if (*(uint16_u *)(v216 + 8) != (uint16_t)(v215 >> 16)) {
                        v23 = *(uint64_u *)&local_c0[64];
                        v31 = *(ptr_u *)local_78;
                    } else {
                        v23 = *(uint64_u *)&local_c0[64];
                        v31 = *(ptr_u *)local_78;
                        v217 = ((struct s_14002cd70_0 *)(*(ptr_u *)v216));
                        if (v217 != NULL) {
                            v218 = (struct s_144449410_74 *)sub_1402c4ea0(v217);
                            if ((uint8_t)sub_1450efd40(v218) != 0) {
                                v219 = v218->f0x10_16;
                                v220 = v23 + ((uint64_t)((uint32_t)v219 >> 5) << 2);
                                v221 = *(uint32_u *)v220;
                                if (!((v221 >> ((uint32_t)v219 & 0x1f)) & 1)) {
                                    if (v218->f0x150_16 == (uint16_t)*(uint32_u *)&local_78[12]) {
                                        v222 = *(uint64_u *)&local_78[24];
                                        v223 = ((uint32_t)1 << ((uint8_t)v219 & 0x1f)) | v221;
                                        *(uint32_u *)v220 = v223;
                                        v224 = *(uint64_u *)&local_78[16];
                                        v225 = v222 + 1;
                                        v226 = v224 + 1;
                                        *(ptr_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v224 << 3)) = v218;
                                        v227 = (struct s_144449410_75 *)VCALL(v218, 93)(v218, v223, v31, v222);
                                        if (v227 != NULL) {
                                            if ((uint8_t)sub_1450efd40(v227) != 0) {
                                                v228 = v227->f0x10_16;
                                                v229 = v23 + ((uint64_t)((uint32_t)v228 >> 5) << 2);
                                                v230 = *(uint32_u *)v229;
                                                if (!((v230 >> ((uint32_t)v228 & 0x1f)) & 1)) {
                                                    if (v227->f0x150_16 == (uint16_t)*(uint32_u *)&local_78[12]) {
                                                        v231 = *(uint64_u *)&local_78[24];
                                                        *(uint32_u *)v229 = ((uint32_t)1 << ((uint8_t)v228 & 0x1f)) | v230;
                                                        v232 = *(uint64_u *)&local_78[16];
                                                        *(uint64_u *)&local_78[24] = v231 + 2;
                                                        *(uint64_u *)&local_78[16] = v232 + 2;
                                                        v31 = *(ptr_u *)local_78;
                                                        *(ptr_u *)(((char *)(v31)) + ((uint64_t)v226 << 3)) = v227;
                                                        goto L_b214;
                                                    }
                                                }
                                            }
                                        }
                                        v31 = *(ptr_u *)local_78;
                                        *(uint64_u *)&local_78[16] = v226;
                                        *(uint64_u *)&local_78[24] = v225;
                                    }
                                }
                            }
                        }
                    }
                L_b214:
                    v233 = *(ptr_u *)&local_c0[56];
                    v234 = (struct s_1402c4ea0_0 *)VCALL(v233, 93)(v233);
                    if (v234 != NULL) {
                        v235 = (struct s_144449410_76 *)sub_1402c4ea0(v234);
                        if ((uint8_t)sub_1450efd40(v235) != 0) {
                            v236 = v235->f0x10_16;
                            v237 = v23 + ((uint64_t)((uint32_t)v236 >> 5) << 2);
                            v238 = *(uint32_u *)v237;
                            if (!((v238 >> ((uint32_t)v236 & 0x1f)) & 1)) {
                                if (v235->f0x150_16 == (uint16_t)*(uint32_u *)&local_78[12]) {
                                    v239 = *(uint64_u *)&local_78[24];
                                    v240 = ((uint32_t)1 << ((uint8_t)v236 & 0x1f)) | v238;
                                    v241 = *(ptr_u *)local_78;
                                    *(uint32_u *)v237 = v240;
                                    v242 = *(uint64_u *)&local_78[16];
                                    v243 = (uint32_t)(v239 + 1);
                                    v244 = v242 + 1;
                                    *(ptr_u *)(((char *)(v241)) + ((uint64_t)(uint32_t)v242 << 3)) = v235;
                                    v245 = (struct s_144449410_77 *)VCALL(v235, 93)(v235, v240, v239);
                                    if (v245 != NULL) {
                                        if ((uint8_t)sub_1450efd40(v245) != 0) {
                                            v246 = v245->f0x10_16;
                                            v247 = v23 + ((uint64_t)((uint32_t)v246 >> 5) << 2);
                                            v248 = *(uint32_u *)v247;
                                            if (!((v248 >> ((uint32_t)v246 & 0x1f)) & 1)) {
                                                if (v245->f0x150_16 == (uint16_t)*(uint32_u *)&local_78[12]) {
                                                    v249 = *(uint64_u *)&local_78[24];
                                                    v250 = *(uint64_u *)&local_78[16];
                                                    *(uint32_u *)v247 = ((uint32_t)1 << ((uint8_t)v246 & 0x1f)) | v248;
                                                    v31 = *(ptr_u *)local_78;
                                                    *(uint64_u *)&local_78[24] = v249 + 2;
                                                    *(ptr_u *)(((char *)(v31)) + ((uint64_t)v244 << 3)) = v245;
                                                    v30 = v250 + 2;
                                                    continue;
                                                }
                                            }
                                        }
                                    }
                                    v31 = *(ptr_u *)local_78;
                                    *(uint64_u *)&local_78[24] = v243;
                                    v30 = v244;
                                    continue;
                                }
                            }
                        }
                        v31 = *(ptr_u *)local_78;
                    }
                    v30 = *(uint64_u *)&local_78[16];
                } while (v30 != 0);
            }
            v251 = ((struct s_14002cd70_0 *)(*(ptr_u *)*(uint64_u *)&local_c0[48]));
            if (v251 == NULL) break;
            v252 = 0;
            v30 = 0;
            do {
                v253 = v251->f0x10_16;
                if ((*(uint32_u *)(v23 + ((uint64_t)(v253 >> 5) << 2)) >> (v253 & 0x1f)) & 1) goto continue_b236;
                if ((uint8_t)sub_1450efd40(v251) == 0) goto continue_b236;
                sub_1402c5300(local_c0, v251);
                v254 = *(uint32_u *)local_c0;
                v255 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v254 << 4);
                if (*(uint16_u *)(v255 + 8) != (uint16_t)(v254 >> 16)) goto continue_b236;
                v256 = ((struct s_14002cd70_0 *)(*(ptr_u *)v255));
                if (v256 == NULL) goto continue_b236;
                r12 = sub_1402c4ea0(v256);
                if ((uint8_t)sub_1450efd40(((struct s_14002cd70_0 *)(r12))) != 0 && (v257 = *(uint16_u *)(r12 + 16), !((*(uint32_u *)(v23 + ((uint64_t)(v257 >> 5) << 2)) >> (v257 & 0x1f)) & 1)) && *(uint16_u *)(r12 + 336) == (uint16_t)*(uint32_u *)&local_78[12]) {
                    *(uint64_u *)&local_78[24] = (uint32_t)*(uint64_u *)&local_78[24] + 1;
                    v258 = v251->f0x10_16;
                    v259 = v23 + ((uint64_t)((uint32_t)v258 >> 5) << 2);
                    *(uint32_u *)v259 = *(uint32_u *)v259 | ((uint32_t)1 << ((uint8_t)v258 & 0x1f));
                    *(ptr_u *)(*(uint64_u *)local_78 + ((uint64_t)v30 << 3)) = v251;
                    v252 = 1;
                    v30 = v30 + 1;
                }
            continue_b236:
                v251 = (struct s_144449410_78 *)v251->f0x140_64;
            } while (v251 != NULL);
        } while ((v252 & 1) != 0);
        if (*(uint64_u *)&local_f8[24] != (uint64_t)*(int32_u *)&local_78[24]) {
            v12 = ((uint64_t)v251 & 0xffffffffffffff00) | 1;
            v260 = ((struct s_14002cd70_0 *)(*(ptr_u *)*(uint64_u *)&local_c0[48]));
            if (v260 == NULL) {
                return v12;
            }
            v261 = NULL;
            do {
                v262 = v260->f0x10_16;
                v263 = (struct s_144449410_80 *)v260->f0x140_64;
                if ((*(uint32_u *)(*(uint64_u *)&local_c0[64] + ((uint64_t)(v262 >> 5) << 2)) >> (v262 & 0x1f)) & 1) goto continue_b262;
                v264 = ((struct s_144449410_82 *)(*(ptr_u *)&local_c0[48]));
                v265 = (struct s_144449410_83 *)v264->f0x0_64;
                if ((void *)v265 == v260) {
                    v264->f0x0_64 = v265->f0x140_64;
                    v260->f0x140_64 = 0;
                    v266 = (struct s_144449410_83 *)v264->f0x0_64;
                    if (v266 == NULL) {
                        v264->f0x8_64 = 0;
                    } else {
                        v266->f0x148_64 = 0;
                    }
                } else {
                    v267 = (struct s_144449410_84 *)v264->f0x8_64;
                    if ((void *)v267 == v260) {
                        v264->f0x8_64 = v267->f0x148_64;
                        v260->f0x148_64 = 0;
                        v268 = (struct s_144449410_84 *)v264->f0x8_64;
                        if (v268 != NULL) {
                            v268->f0x140_64 = 0;
                        }
                    } else {
                        *(ptr_u *)(v260->f0x148_64 + 320) = v263;
                        v263->f0x148_64 = v260->f0x148_64;
                        *(uint128_u *)&v260->f0x140_64 = 0;
                    }
                }
                v269 = *(uint64_u *)&local_c0[48] + 16;
                *(uint64_u *)v269 = *(uint64_u *)v269 - 1;
                if (__builtin_expect(!!((uint8_t)sub_1450efd40(v260) == 0), 1)) {
                    v270 = VCALL(v260, 93)(v260);
                    r12 = (r12 & 0xffffffffffff0000) | 0xffff;
                    if (v270 == 0) {
                        sub_1444391c0(v260, (uint16_t)r12);
                        goto continue_b262;
                    }
                    if ((uint8_t)sub_1450efd40(((struct s_14002cd70_0 *)(VCALL(v260, 93)(v260)))) == 0) {
                        sub_1444391c0(v260, (uint16_t)r12);
                        goto continue_b262;
                    }
                }
                if (v261 == NULL) {
                    v261 = (struct s_144449410_81 *)sub_144438f00(((struct s_144438f00_0 *)(*(uint64_u *)&local_f8[40])));
                }
                v271 = (struct s_144449410_80 *)v261->f0x8_64;
                if (v271 == NULL) {
                    v261->f0x8_64 = (uint64_t)v260;
                    v261->f0x0_64 = (uint64_t)v260;
                } else {
                    v271->f0x140_64 = (uint64_t)v260;
                    v260->f0x148_64 = v261->f0x8_64;
                    v261->f0x8_64 = (uint64_t)v260;
                    if (v261->f0x0_64 == 0) {
                        v261->f0x0_64 = (uint64_t)v260;
                    }
                }
                v261->f0x10_64 = v261->f0x10_64 + 1;
                v272 = (struct s_144449410_87 *)sub_1444390c0();
                r12 = ((uint32_t)(uint64_t)v261 - v272->f0x8_32) / v272->f0x14_32;
                sub_1444391c0(v260, (uint16_t)r12);
            continue_b262:
                v260 = v263;
            } while (v260 != NULL);
        } else {
            v12 = 0;
        }
    }
    return v12;
}

void sub_14444aa60(struct s_14444aa60_0 *a1)
{
    struct s_14444aa60_32 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149dd7210)));
    sub_144448fc0(a1);
    v1 = (struct s_14444aa60_32 *)a1->f0x20_64;
    for (;;) {
        if (v1 == NULL) break;
        if (v1->f0x10_64 == 0) {
            sub_1444390d0(a1, v1);
            break;
        }
        if ((uint8_t)sub_144449410(a1, ((struct s_144449410_1 *)(v1))) != 0) break;
        v1 = (struct s_14444aa60_32 *)v1->f0x18_64;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7210))); return;
}

void sub_14444aac0(struct s_14444aac0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2;
    uint128_t v3, v4;

    v1 = ((char *)((void *)a1)) + 128;
    *(v256_u *)(((char *)((void *)a1)) + 160) = *(v256_u *)v1;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v2 = ((char *)((void *)a1)) + 144;
    *(uint128_t *)v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) == 0) {
        v4 = *(uint128_t *)v2;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) == 0) {
            return;
        }
    }
    a1->f0xd0_8 = 1;
    return;
}

void sub_14444ab60(void *a1, struct s_14444ab60_1 *a2)
{
    struct s_14444ab60_32 *v1;
    struct s_14444ab60_33 *v2;
    uint128_t v3, v5, v6;
    void *v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14444ab60_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        v2 = (struct s_14444ab60_33 *)sub_1402c4ea0(a2);
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v3);
        sub_14026db50(&local_28, v2, (uint32_t)(uint16_t)v3 | 0x10000);
        v4 = (void *)v2->f0x8_64;
        VCALL(v4, 7)(v4, &local_38);
        v5 = v_fmul32x4(local_38, local_28);
    } else {
        v6 = v1->f0x28_32;
        v5 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 208));
    }
    *(uint128_t *)a1 = v5;
    return;
}

void sub_14444abe0(void *a1)
{
    struct s_14444abe0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6, v10;
    bool v5;
    v256_t v7, v8, v9;

    v1 = ((struct s_14444abe0_32 *)(*(ptr_u *)&g_14a95dee0));
    v2 = v1->f0x20e18_32;
    v3 = v1->f0x20e1c_32;
    for (;;) {
        if ((uint32_t)v3 == v2) break;
        v4 = atomic_cas32((uint64_t)&v1->f0x20e1c_32, (uint32_t)v3, (uint32_t)(v3 + 1));
        v5 = (uint32_t)v3 == v4;
        v6 = v5 ? v3 : (uint64_t)v4;
        if ((uint32_t)v3 == v4) {
            v7 = *(v256_u *)a1;
            v8 = *(v256_u *)(((char *)(a1)) + 32);
            v9 = *(v256_u *)(((char *)(a1)) + 64);
            v10 = v1->f0x20e20_64 + (uint64_t)(uint32_t)v6 * 112;
            *(v256_u *)(v10 + 80) = *(v256_u *)(((char *)(a1)) + 80);
            *(v256_u *)(v10 + 64) = v9;
            *(v256_u *)(v10 + 32) = v8;
            *(v256_u *)v10 = v7;
            break;
        }
        v3 = v6;
    }
    return;
}

void sub_14444ac50(struct s_14444ac50_0 *a1)
{
    uint32_t v1, v5, v7, v11, v18;
    uint64_t v2, v6, v9, v17, v19, v22, v27, v29, v31, v33, v35, v37, v38, v42, v44, v45, v46, v48, v50;
    struct s_14444ac50_34 *v3;
    struct s_14444ac50_35 *v4;
    bool v8;
    void *v10, *v15, *v21, *v28, *v32, *v39;
    v256_t v12, v13, v14;
    struct s_14444ac50_36 *v16, *v36;
    int16_t v20, v23, v40, v47;
    struct s_14444ac50_38 *v24;
    uint8_t v25, v26;
    struct s_14444ac50_39 *v30;
    struct s_14444ac50_40 *v34;
    struct s_14444ac50_42 *v41;
    struct s_14444ac50_37 *v43, *v49;

    v1 = a1->f0x30_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v3 = ((struct s_14444ac50_34 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_141ce6940_33 *)(*(ptr_u *)&g_14a95dee0));
    v5 = v4->f0x20e28_32;
    v6 = v4->f0x20e2c_32;
    for (;;) {
        if ((uint32_t)v6 == v5) {
            return;
        }
        v7 = atomic_cas32((uint64_t)&v4->f0x20e2c_32, (uint32_t)v6, (uint32_t)(v6 + 1));
        v8 = (uint32_t)v6 == v7;
        v9 = v8 ? v6 : (uint64_t)v7;
        if ((uint32_t)v6 != v7) {
            v6 = v9;
        } else {
            break;
        }
    }
    v10 = (void *)v4->f0x20e30_64;
    if (v10 == NULL) {
        v11 = v5;
    } else {
        v12 = *(v256_u *)a1;
        v13 = *(v256_u *)(((char *)((void *)a1)) + 32);
        v14 = *(v256_u *)(((char *)((void *)a1)) + 64);
        v15 = ((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 7);
        *(v256_u *)(((char *)(v15)) + 96) = *(v256_u *)(((char *)((void *)a1)) + 96);
        *(v256_u *)(((char *)(v15)) + 64) = v14;
        *(v256_u *)(((char *)(v15)) + 32) = v13;
        *(v256_u *)v15 = v12;
        v11 = v4->f0x20e28_32;
    }
    if ((uint32_t)v9 == v11) {
        return;
    }
    v16 = (struct s_14444ac50_36 *)v3->f0x38_64;
    if (v16 == NULL) {
        v3->f0x1e_8 = v3->f0x1e_8 | 8;
        return;
    }
    v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v17 != 0) {
        v18 = 0xffffffff;
    } else {
        v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v20 = *(uint16_u *)v19;
        if (v20 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v16 = (struct s_14444ac50_36 *)v3->f0x38_64;
            *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
            if (v16 == NULL) {
                if (*(uint16_u *)v17 == 0) goto L_b41;
                v3->f0x1e_8 = v3->f0x1e_8 | 8;
                return;
            }
        } else {
            *(uint16_u *)v19 = v20 + 1;
        }
        v21 = (void *)*(uint64_t __seg_gs *)0x58;
        v22 = *(uint64_u *)v21 + 4842;
        v23 = *(uint16_u *)v22;
        v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v21)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v25 = v24->f0x8_8;
        v26 = v25;
        if (v23 != 0) {
            v27 = v16->f0xa8_64;
            if (v25 == 0) {
                v26 = 0;
                v28 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v29 = 0;
                for (;;) {
                    if (v26 == 0) {
                        sub_1455db994();
                        v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v26 = v30->f0x8_8;
                    }
                    if (*(uint64_u *)v28 == v27) break;
                    v31 = *(uint16_u *)v22;
                    v29 = v29 + 1;
                    if (v29 >= v31) goto L_b25;
                    v28 = ((char *)(v28)) + 16;
                }
            } else {
                v32 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v29 = 0;
                while (*(uint64_u *)v32 != v27) {
                    v29 = v29 + 1;
                    if (__builtin_expect(!!(v23 == v29), 1)) {
                        *(uint16_u *)v22 = v23 + 1;
                        v31 = v23;
                        goto L_b27;
                    }
                    v32 = ((char *)(v32)) + 16;
                }
            }
            v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v29 << 4) + 4856;
            v18 = (uint16_t)v29;
            *(uint16_u *)v33 = *(uint16_u *)v33 + 1;
            goto L_b29;
        }
        v31 = 0;
    L_b25:
        *(uint16_u *)v22 = v31 + 1;
        if (v26 == 0) {
            sub_1455db994();
        }
    L_b27:
        v34 = (struct s_14444ac50_40 *)v16->f0xa8_64;
        v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v31 << 4);
        *(ptr_u *)(v35 + 4848) = v34;
        *(uint16_u *)(v35 + 4856) = 1;
        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v34)) + 8)));
        v18 = (uint16_t)v31;
    }
L_b29:
    v36 = (struct s_14444ac50_36 *)v3->f0x38_64;
    if (v36 != NULL) {
        v37 = v36->f0xa8_64 + 83;
        *(uint8_t *)v37 = *(uint8_t *)v37 | 2;
    }
    if (*(uint16_u *)v17 != 0) {
        v3->f0x1e_8 = v3->f0x1e_8 | 8;
        return;
    }
    if ((int32_t)v18 >= 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v18 << 4);
        v39 = (void *)(v38 + 4856);
        v40 = *(uint16_u *)v39;
        *(uint16_u *)v39 = v40 - 1;
        if (v40 == 1) {
            v41 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v38 + 4848)));
            v42 = v41->f0x20_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v43 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v43->f0x1440_8 = 1;
                v44 = sub_1400063f0();
                v43->f0x1438_64 = v44;
            } else {
                v44 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v44 != v42) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v41)) + 8)));
            }
            v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v45 = *(uint16_u *)v45 - 1;
        }
    }
L_b41:
    v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v47 = *(uint16_u *)v46;
    *(uint16_u *)v46 = v47 - 1;
    if (v47 != 1) {
        v3->f0x1e_8 = v3->f0x1e_8 | 8;
        return;
    }
    v48 = *(uint64_u *)&g_14a95ded0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v49 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v49->f0x1440_8 = 1;
        v50 = sub_1400063f0();
        v49->f0x1438_64 = v50;
    } else {
        v50 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v50 != v48) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    v3->f0x1e_8 = v3->f0x1e_8 | 8;
    return;
}

void sub_14444b050(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v11, v15, v20, v23, v28, v29, v31, v32, v35, v37, v39, v41, v42, v46, v48, v49, v50,
        v51;
    struct s_14444b050_34 *v3;
    struct s_14444b050_35 *v4;
    uint32_t v5, v7, v12, v18;
    struct s_14444b050_36 *v6, *v9, *v16, *v17, *v33, *v38, *v40, *v47, *v54, *v55;
    bool v8;
    void *v10, *v13, *v14, *v19, *v22, *v30, *v34, *v43, *v53, *v56;
    int16_t v21, v24, v44, v52;
    struct s_14444b050_37 *v25;
    uint8_t v26, v27;
    struct s_14444b050_38 *v36;
    struct s_14444b050_40 *v45;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)), 0)) {
        return;
    }
    v3 = ((struct s_14444b050_34 *)(*(ptr_u *)v2));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    v4 = ((struct s_141ce6940_33 *)(*(ptr_u *)&g_14a95dee0));
    v5 = v4->f0x20e28_32;
    v6 = (struct s_14444b050_36 *)(uint64_t)v4->f0x20e2c_32;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)(uint64_t)v6 == v5), 0)) {
            return;
        }
        v7 = atomic_cas32((uint64_t)&v4->f0x20e2c_32, (uint32_t)(uint64_t)v6, (uint32_t)((uint64_t)v6 + 1));
        v8 = (uint32_t)(uint64_t)v6 == v7;
        v9 = (struct s_14444b050_36 *)(v8 ? (uint64_t)v6 : (uint64_t)v7);
        if ((uint32_t)(uint64_t)v6 != v7) {
            v6 = v9;
        } else {
            break;
        }
    }
    v10 = (void *)v4->f0x20e30_64;
    v11 = (uint32_t)(uint64_t)v9;
    if (v10 == NULL) {
        v12 = v5;
    } else {
        v13 = ((char *)(v10)) + (v11 << 7);
        *(uint16_u *)(((char *)(v13)) + 20) = 0;
        *(uint128_u *)(((char *)(v13)) + 24) = 0;
        *(uint128_u *)(((char *)(v13)) + 36) = 0;
        *(uint64_u *)(((char *)(v13)) + 52) = 0xffffffff;
        *(uint32_u *)(((char *)(v13)) + 60) = 0xffffffff;
        *(v256_u *)(((char *)(v13)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v13)) + 94) = v256(0, 0, 0, 0);
        v14 = ((char *)(v13)) + 126;
        *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfc;
        *(uint8_t *)(((char *)(v13)) + 127) = 0;
        v12 = v4->f0x20e28_32;
    }
    if ((uint32_t)(uint64_t)v9 == v12) {
        return;
    }
    v15 = (v11 << 7) + v4->f0x20e30_64;
    v16 = (struct s_14444b050_36 *)v3->f0x38_64;
    if (v16 != NULL) {
        v17 = (struct s_14444b050_36 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840);
        if (*(uint16_u *)v17 != 0) {
            v18 = 0xffffffff;
        } else {
            v19 = (void *)*(uint64_t __seg_gs *)0x58;
            local_78 = (uint64_t)v17;
            v20 = *(uint64_u *)v19 + 4976;
            v21 = *(uint16_u *)v20;
            if (v21 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                v16 = (struct s_14444b050_36 *)v3->f0x38_64;
                *(uint16_u *)v20 = *(uint16_u *)v20 + 1;
                if (v16 == NULL) {
                    if (*(uint16_u *)v17 != 0) goto L_b51;
                    goto L_b46;
                }
            } else {
                *(uint16_u *)v20 = v21 + 1;
            }
            v22 = (void *)*(uint64_t __seg_gs *)0x58;
            v23 = *(uint64_u *)v22 + 4842;
            v24 = *(uint16_u *)v23;
            v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v22)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_48 = (uint64_t)v16;
            v26 = v25->f0x8_8;
            v27 = v26;
            if (__builtin_expect(!!(v24 == 0), 1)) {
                v28 = 0;
            } else {
                v29 = v16->f0xa8_64;
                if (__builtin_expect(!!(v26 != 0), 1)) {
                    v30 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v31 = 0;
                    while (*(uint64_u *)v30 != v29) {
                        v31 = v31 + 1;
                        if (v24 == v31) {
                            local_58 = (uint64_t)a3;
                            local_60 = a1;
                            local_68 = (uint64_t)a2;
                            *(uint16_u *)v23 = v24 + 1;
                            v28 = v24;
                            goto L_b28;
                        }
                        v30 = ((char *)(v30)) + 16;
                    }
                    v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v31 << 4) + 4856;
                    *(uint16_u *)v32 = *(uint16_u *)v32 + 1;
                    v18 = (uint16_t)v31;
                    goto L_b34;
                }
                v33 = ((struct s_14444b050_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                local_70 = (uint64_t)v3;
                local_50 = v23;
                v27 = 0;
                v34 = ((char *)((void *)v33)) + 4848;
                v35 = 0;
                do {
                    if (v27 == 0) {
                        sub_1455db994();
                        v36 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v27 = v36->f0x8_8;
                    }
                    if (*(uint64_u *)v34 != v29) goto continue_14444b2d9;
                    v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v35 << 4) + 4856;
                    *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
                    v18 = (uint16_t)v35;
                    goto L_b34;
                continue_14444b2d9:
                    v28 = *(uint16_u *)v23;
                    v35 = v35 + 1;
                    v34 = ((char *)(v34)) + 16;
                } while (v35 < v28);
            }
            local_60 = a1;
            local_68 = (uint64_t)a2;
            local_58 = (uint64_t)a3;
            *(uint16_u *)v23 = v28 + 1;
            if (v27 == 0) {
                sub_1455db994();
            }
        L_b28:
            v38 = (struct s_14444b050_36 *)v16->f0xa8_64;
            v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v28 << 4);
            *(ptr_u *)(v39 + 4848) = v38;
            *(uint16_u *)(v39 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v38)) + 8)));
            v18 = (uint16_t)v28;
        }
    L_b34:
        v40 = (struct s_14444b050_36 *)v3->f0x38_64;
        if (v40 != NULL) {
            v41 = v40->f0xa8_64 + 83;
            *(uint8_t *)v41 = *(uint8_t *)v41 | 2;
        }
        if (*(uint16_u *)v17 != 0) goto L_b51;
        if ((int32_t)v18 >= 0) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                sub_1455db994();
            }
            v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v18 << 4);
            v43 = (void *)(v42 + 4856);
            v44 = *(uint16_u *)v43;
            *(uint16_u *)v43 = v44 - 1;
            if (__builtin_expect(!!(v44 == 1), 1)) {
                local_70 = (uint64_t)v3;
                v45 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v42 + 4848)));
                v46 = v45->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v47 = ((struct s_14444b050_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    local_78 = (uint64_t)v47;
                    v47->f0x1440_8 = 1;
                    v48 = sub_1400063f0();
                    v47->f0x1438_64 = v48;
                } else {
                    v48 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v48 == v46) {
                    v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v49 = *(uint16_u *)v49 - 1;
                } else {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v45)) + 8)));
                    v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v50 = *(uint16_u *)v50 - 1;
                }
            }
        }
    L_b46:
        v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v52 = *(uint16_u *)v51;
        *(uint16_u *)v51 = v52 - 1;
        if (v52 == 1) {
            v53 = *(ptr_u *)&g_14a95ded0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v54 = ((struct s_14444b050_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v54->f0x1440_8 = 1;
                v55 = (struct s_14444b050_36 *)sub_1400063f0();
                v54->f0x1438_64 = (uint64_t)v55;
            } else {
                v55 = ((struct s_14444b050_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176)));
            }
            if (v55 != v53) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        }
    }
L_b51:
    v3->f0x1e_8 = v3->f0x1e_8 | 8;
    *(uint128_t *)v15 = *(uint128_t *)a3;
    *(uint32_u *)(v15 + 16) = 0;
    *(uint16_u *)(v15 + 20) = 1;
    *(uint64_u *)(v15 + 24) = 0;
    *(uint64_u *)(v15 + 48) = a1;
    *(uint64_u *)(v15 + 56) = v1;
    *(uint128_t *)(v15 + 64) = *(uint128_t *)a2;
    *(uint128_t *)(v15 + 80) = *(uint128_t *)a4;
    v56 = (void *)(v15 + 126);
    *(uint8_t *)v56 = (*(uint8_t *)v56 & 0xfc) | 2;
    *(uint16_u *)(v15 + 124) = 24;
    return;
}

void sub_14444b630(struct s_14444b630_0 *a1, void *a2)
{
    uint64_t rbx;
    struct s_14444b630_32 *v1;
    uint64_t v2, v4, v7;
    struct s_14444b630_33 *v3;
    uint8_t v5, v6, v14, v22;
    bool v8;
    uint128_t v9, v11, v12, v13, v17, v19, v20, v21;
    struct s_14444b630_36 *v10;
    uint32_t v15;
    uint16_t v16;
    struct s_14444b630_34 *v18;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14444b630_32 *)sub_1453f8750(a1, ((uint64_t)(&g_14ab440c8)));
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x1a_8 & 0x20) != 0) {
        return;
    }
    if ((v1->f0x26e_8 & 2) != 0) {
        v2 = sub_1407a07b0(a1);
        v3 = (struct s_14444b630_33 *)a1->f0x20_64;
        if (v3 == NULL || (v3->f0x26e_8 & 2) == 0) {
            return;
        }
        v4 = v3->f0x528_64 + ((uint32_t)(uint16_t)v2 << 5);
        if (*(uint8_t *)(v4 + 24) != 1) {
            return;
        }
        v5 = v3->f0x30c_32;
        v6 = *(uint8_t *)(v3->f0x538_64 + ((uint32_t)*(uint16_u *)(v4 + 20) << 6) + 12);
        v7 = (rbx & 0xffffffffffffff00) | v6;
        v8 = (uint16_t)v2 == 0xffff;
        if (((v6 < v5) & v8) == 0) {
            if (v6 == v5) {
                return;
            }
            if (__builtin_expect(!!(!v8), 0)) {
                do {
                    v9 = *(uint128_t *)(((char *)((void *)v3)) + 192);
                    v10 = ((struct s_1402c6290_65 *)(*(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)(uint8_t)v7 << 3) + 784)));
                    v11 = v10->f0x11c_32;
                    v12 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)a2);
                    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_98 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v9), *(uint128_u *)(((char *)((void *)v10)) + 48));
                    local_88 = v12;
                    local_a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    sub_1447bdbb0(v3, &local_88, &local_98, (uint8_t)v7, ((uint64_t)(&local_a8)));
                    v14 = (uint8_t)v7 + 1;
                    if (v14 >= v5) {
                        v7 = v14;
                        v2 = (uint32_t)v2;
                    } else {
                        v15 = v2;
                        v7 = v14;
                        for (;;) {
                            v16 = *(uint16_u *)(*(uint64_u *)(((char *)((void *)v3)) + (v7 << 3) + 784) + 474);
                            if (v16 == 0xffff) {
                                if (v6 == v7) {
                                    v7 = v6;
                                    v2 = v15;
                                    break;
                                }
                            } else {
                                if (*(uint16_u *)(v3->f0x538_64 + ((uint32_t)v16 << 6) + 44) == (uint16_t)v2) {
                                    v2 = v15;
                                    break;
                                }
                                if (v6 == v7) {
                                    v2 = v15;
                                    break;
                                }
                            }
                            v7 = v7 + 1;
                            if (v5 == v7) {
                                return;
                            }
                        }
                    }
                } while ((uint8_t)v7 != v5);
                return;
            }
        }
        do {
            v17 = *(uint128_t *)(((char *)((void *)v3)) + 192);
            v18 = ((struct s_1402c6290_65 *)(*(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)(uint8_t)v7 << 3) + 784)));
            v19 = v18->f0x11c_32;
            v20 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)a2);
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_c8 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v17), *(uint128_u *)(((char *)((void *)v18)) + 48));
            local_b8 = v20;
            local_d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1447bdbb0(v3, &local_b8, &local_c8, (uint8_t)v7, ((uint64_t)(&local_d8)));
            v22 = (uint8_t)v7 + 1;
            if (v22 >= v5) {
                v7 = v22;
                continue;
            }
            v7 = v22;
            for (;;) {
                if (*(uint16_u *)(*(uint64_u *)(((char *)((void *)v3)) + (v7 << 3) + 784) + 474) != 0xffff || v6 == v7) break;
                v7 = v7 + 1;
                if (v5 == v7) {
                    return;
                }
            }
        } while ((uint8_t)v7 != v5);
    } else {
        local_78 = *(uint128_t *)a2;
        sub_144448800(((struct s_1400f68b0_32 *)(v1)), &local_78);
    }
    return;
}

void sub_14444b900(struct s_14444b900_0 *a1, void *a2, void *a3)
{
    struct s_14444b900_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    uint64_t v13, v31;
    struct s_14444b900_34 *v21;
    struct s_14444b900_35 *v44;
    uint8_t local_68[32];

    v1 = (struct s_14444b900_32 *)sub_1453f8750(((struct s_14002cd70_0 *)(a1)), ((uint64_t)(&g_14ab440c8)));
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x1c_8 & 8) != 0 || (a1->f0x1a_8 & 0x20) != 0) {
        return;
    }
    v2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)v1)) + 208));
    v3 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)v1)) + 224));
    if (sub_144ece020(v1) == 0) {
        sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(v1->f0x8_64 + 8))), local_68);
        v4 = *(uint128_t *)local_68;
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
        v10 = rcpps(v9);
        v11 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10);
        v12 = v_fmul32x4(v_fmul32x4(v4, v3), v11);
        v3 = v_select32x4(v_fcmp_olt32x4(v4, v9), v12, v3);
    } else {
        v13 = ((uint64_t)(sub_144ece020(v1)));
        sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(v1->f0x8_64 + 8))), local_68);
        v14 = *(uint128_t *)(v13 + 96);
        v12 = *(uint128_t *)local_68;
        v15 = v_fsub32x4(v3, v14);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fmul32x4(v12, v12), v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v18 = rsqrtps(v11);
            v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v11);
            v19 = rcpps(v11);
            v20 = v_fcmp_olt32x4(v12, v11);
            v3 = v_fadd32x4(v_select32x4(v20, v_fmul32x4(v_fmul32x4(v12, v15), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19)), v15), v14);
            v12 = v20;
        }
    }
    *(uint128_t *)local_68 = v3;
    VCALL(v1, 8)(v1, local_68, v12, v11);
    v21 = (struct s_14444b900_34 *)sub_144ece020(v1);
    if (v21 != NULL) {
        v21->f0x8_8 = v21->f0x8_8 | 1;
    }
    if (sub_144ece020(v1) == 0) {
        sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(v1->f0x8_64 + 8))), local_68);
        v22 = *(uint128_t *)local_68;
        v23 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
        v28 = rcpps(v27);
        v29 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28);
        v30 = v_fmul32x4(v_fmul32x4(v22, v2), v29);
        v2 = v_select32x4(v_fcmp_olt32x4(v22, v27), v30, v2);
    } else {
        v31 = ((uint64_t)(sub_144ece020(v1)));
        sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(v1->f0x8_64 + 8))), local_68);
        v32 = *(uint128_t *)(((char *)((void *)v1)) + 192);
        v33 = *(uint128_t *)(v31 + 64);
        v34 = *(uint128_t *)local_68;
        *(uint128_t *)&local_68[16] = v_sub16x8(v32, v33);
        v35 = v_shuffle32x4(v_fsub32x4(v32, v33), *(uint128_u *)&local_68[16], 0, 1, 2, 7);
        v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v37 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
        v38 = *(uint128_t *)(v31 + 96);
        v39 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7)), v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_shuffle32x4(v37, v37, 2, 0, 5, 7), *(uint128_u *)(v31 + 80)));
        v30 = v_fsub32x4(v2, v39);
        v40 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fmul32x4(v34, v34), v29) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v42 = rsqrtps(v29);
            v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v29);
            v43 = rcpps(v29);
            v2 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v34, v29), v_fmul32x4(v_fmul32x4(v30, v34), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43)), v30), v39);
        }
    }
    *(uint128_t *)local_68 = v2;
    VCALL(v1, 7)(v1, local_68, v30, v29);
    v44 = (struct s_14444b900_35 *)sub_144ece020(v1);
    if (v44 != NULL) {
        v44->f0x8_8 = v44->f0x8_8 | 1;
    }
    VCALL(v1, 15)(v1);
    return;
}

void sub_14444bcf0(struct s_14444bcf0_0 *a1)
{
    a1->f0x20_64 = 0;
    a1->f0x156_8 = 3;
    return;
}

void sub_14444bd00(struct s_14444bd00_0 *a1)
{
    struct s_14444bd00_33 *v1;

    v1 = ((struct s_140050480_35 *)(*(ptr_u *)(a1->f0x8_64 + 32)));
    if (v1 != NULL) {
        a1->f0xac_32 = v1->f0x14_32;
    }
    return;
}

uint64_t sub_14444bd20(void)
{
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
    return sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95dee8)));
}

void sub_14444bd50(void)
{
    uint8_t v1, v23;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v16, v24, v25, v27, v28, v29, v31, v32, v38;
    bool v4, v8, v14, v17, v19, v22, v26, v30, v36, v39, v41, v44;
    int64_t v11, v13, v20, v21, v33, v35, v42, v43;
    uint64_t v12, v15, v18, v34, v37, v40;
    uint64_t local_30;

    sub_140fb0a10();
    v1 = *(uint8_t *)&g_14a95de20;
    *(uint8_t *)&g_14a95de20 = v1 - 1;
    if (v1 == 1) {
        *(uint64_u *)&g_14a95de18 = 0xffffffffffffffff;
        v2 = *(uint32_u *)&g_14a95de00;
        for (;;) {
            v3 = atomic_cas32((uint64_t)&g_14a95de00, v2, v2 & 0xfeffffff);
            v4 = v2 == v3;
            v5 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            if (v2 != v3) {
                v2 = v5;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!((v5 & 0xff0000) == 0), 0)) {
            if ((v5 & 0xff00) != 0) {
                v6 = *(uint32_u *)&g_14a95de00;
                for (;;) {
                    v7 = atomic_cas32((uint64_t)&g_14a95de00, v6, v6 & 0xffff00ff);
                    v8 = v6 == v7;
                    v9 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                    if (v6 != v7) {
                        v6 = v9;
                    } else {
                        break;
                    }
                }
                v10 = (v9 >> 8) & 0xff;
                if (v10 != 0) {
                    v11 = *(uint64_u *)&g_14a95de08;
                    v12 = (uint64_t)v10 << 32;
                    local_30 = v11;
                    for (;;) {
                        if (v11 < 0) {
                            if ((uint8_t)sub_1400062d0(&g_14a95de08, v10, &local_30) != 0) break;
                            v11 = local_30;
                        } else {
                            v13 = atomic_cas64((uint64_t)&g_14a95de08, (uint64_t)v11, v11 + v12);
                            v14 = v11 == v13;
                            v11 = v14 ? v11 : v13;
                            if (local_30 == (uint64_t)v11) break;
                            local_30 = v11;
                        }
                    }
                }
            }
        } else {
            v15 = v5 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v15 & 0xff0000) == 0) break;
                v16 = atomic_cas32((uint64_t)&g_14a95de00, (uint32_t)v15, (uint32_t)(v15 - 0x10000));
                v17 = (uint32_t)v15 == v16;
                v18 = v17 ? (uint64_t)(uint32_t)v15 : (uint64_t)v16;
                v19 = (uint32_t)v15 != v16;
                if (v19) {
                    v15 = v18;
                } else {
                    v20 = *(uint64_u *)&g_14a95de10;
                    for (;;) {
                        local_30 = v20;
                        for (;;) {
                            if (v20 > -1) {
                                v21 = atomic_cas64((uint64_t)&g_14a95de10, (uint64_t)v20, (uint64_t)(v20 + 4294967296));
                                v22 = v20 == v21;
                                v20 = v22 ? v20 : v21;
                                if (local_30 == (uint64_t)v20) goto break_b17;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_14a95de10, 1, &local_30) != 0) goto break_b17;
                            v20 = local_30;
                        }
                    }
                }
            break_b17:
                if (!v19) break;
            }
        }
    }
    v23 = *(uint8_t *)&g_14aad4588;
    *(uint8_t *)&g_14aad4588 = v23 - 1;
    if (__builtin_expect(!!(v23 != 1), 1)) {
        return;
    }
    *(uint64_u *)&g_14aad4580 = 0xffffffffffffffff;
    v24 = *(uint32_u *)&g_14aad4568;
    for (;;) {
        v25 = atomic_cas32((uint64_t)&g_14aad4568, v24, v24 & 0xfeffffff);
        v26 = v24 == v25;
        v27 = v26 ? (uint64_t)v24 : (uint64_t)v25;
        if (v24 != v25) {
            v24 = v27;
        } else {
            break;
        }
    }
    if ((v27 & 0xff0000) == 0) {
        if ((v27 & 0xff00) == 0) {
            return;
        }
        v28 = *(uint32_u *)&g_14aad4568;
        for (;;) {
            v29 = atomic_cas32((uint64_t)&g_14aad4568, v28, v28 & 0xffff00ff);
            v30 = v28 == v29;
            v31 = v30 ? (uint64_t)v28 : (uint64_t)v29;
            if (v28 != v29) {
                v28 = v31;
            } else {
                break;
            }
        }
        v32 = (v31 >> 8) & 0xff;
        if (v32 == 0) {
            return;
        }
        v33 = *(uint64_u *)&g_14aad4570;
        v34 = (uint64_t)v32 << 32;
        local_30 = v33;
        for (;;) {
            if (v33 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14aad4570, v32, &local_30) != 0) break;
                v33 = local_30;
            } else {
                v35 = atomic_cas64((uint64_t)&g_14aad4570, (uint64_t)v33, v33 + v34);
                v36 = v33 == v35;
                v33 = v36 ? v33 : v35;
                if (local_30 == (uint64_t)v33) break;
                local_30 = v33;
            }
        }
    } else {
        v37 = v27 & 0xfeffffff;
        do {
            if (((uint32_t)v37 & 0xff0000) == 0) {
                return;
            }
            v38 = atomic_cas32((uint64_t)&g_14aad4568, (uint32_t)v37, (uint32_t)(v37 - 0x10000));
            v39 = (uint32_t)v37 == v38;
            v40 = v39 ? (uint64_t)(uint32_t)v37 : (uint64_t)v38;
            v41 = (uint32_t)v37 != v38;
            if (v41) {
                v37 = v40;
            } else {
                v42 = *(uint64_u *)&g_14aad4578;
                for (;;) {
                    local_30 = v42;
                    for (;;) {
                        if (v42 > -1) {
                            v43 = atomic_cas64((uint64_t)&g_14aad4578, (uint64_t)v42, (uint64_t)(v42 + 4294967296));
                            v44 = v42 == v43;
                            v42 = v44 ? v42 : v43;
                            if (local_30 == (uint64_t)v42) goto break_b33;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_14aad4578, 1, &local_30) != 0) goto break_b33;
                        v42 = local_30;
                    }
                }
            }
        break_b33:;
        } while (v41);
    }
    return;
}

void sub_14444c020(struct s_14444c020_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint64_t rbp;
    struct s_14444c020_33 *v1;
    void *v2, *v14, *v22, *v25, *v26, *v30, *v34;
    int16_t v3, v7, v11, v16, v35, v42, v46;
    uint32_t v4, v9, v12;
    struct s_14444c020_36 *v5;
    uint64_t v6, v8, v10, v15, v20, v21, v23, v24, v27, v29, v31, v33, v37, v39, v40, v41, v43, v45, v47,
        v49;
    struct s_14444c020_37 *v13;
    struct s_14444c020_38 *v17;
    uint8_t v18, v19;
    struct s_14444c020_39 *v28;
    struct s_1407a0760_0 *v32;
    struct s_14444c020_41 *v36;
    struct s_14444c020_34 *v38, *v44, *v48;
    uint8_t local_5e;
    uint8_t local_5d;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (__builtin_expect(!!((a1->f0x1c_8 & 0x44) == 4), 1)) {
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_5e = a4;
        local_5d = a3;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
            v2 = (void *)*(uint64_t __seg_gs *)0x58;
            v3 = *(uint16_u *)(*(uint64_u *)v2 + 5026);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                if (v3 == 0) goto L_b10;
                v4 = (rbp & 0xffffffffffffff00) | 1;
                v5 = NULL;
                v6 = 0;
                goto L_b14;
            }
            if (v3 == 0) goto L_b10;
            v4 = (rbp & 0xffffffffffffff00) | 1;
            v5 = NULL;
        } else {
            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) goto L_b10;
            v4 = (rbp & 0xffffffffffffff00) | 1;
            v5 = NULL;
        }
        v6 = 0;
        goto L_b14;
    L_b10:
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v7 = *(uint16_u *)v6;
        *(uint16_u *)v6 = (uint32_t)v7 + 1;
        if (v7 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v5 = (struct s_14444c020_36 *)&g_14aad4568;
            v4 = 0;
        } else {
            v5 = (struct s_14444c020_36 *)&g_14aad4568;
            v4 = 0;
        }
    L_b14:
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        if (*(uint16_u *)v8 != 0) {
            v9 = 0xffffffff;
        } else {
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v11 = *(uint16_u *)v10;
            if (v11 != 0) {
                v12 = v11;
            } else {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                v12 = *(uint16_u *)v10;
            }
            *(uint16_u *)v10 = v12 + 1;
            v13 = (struct s_14444c020_37 *)a1->f0x38_64;
            if (v13 == NULL) {
                v9 = 0xffffffff;
            } else {
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                local_48 = v6;
                v15 = *(uint64_u *)v14 + 4842;
                v16 = *(uint16_u *)v15;
                v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v14)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v18 = v17->f0x8_8;
                v19 = v18;
                if (v16 == 0) {
                    v20 = 0;
                } else {
                    local_5c = v4;
                    v21 = v13->f0xa8_64;
                    local_50 = (uint64_t)v13;
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        v22 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v23 = 0;
                        while (*(uint64_u *)v22 != v21) {
                            v23 = v23 + 1;
                            if (v16 == v23) {
                                *(uint16_u *)v15 = v16 + 1;
                                v20 = v16;
                                v4 = v4;
                                goto L_b33;
                            }
                            v22 = ((char *)(v22)) + 16;
                        }
                        v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v23 << 4) + 4856;
                        *(uint16_u *)v24 = *(uint16_u *)v24 + 1;
                        v4 = v4;
                        v9 = (uint16_t)v23;
                        goto L_b37;
                    }
                    v25 = (void *)*(uint64_t __seg_gs *)0x58;
                    local_58 = (uint64_t)v5;
                    v19 = 0;
                    v26 = (void *)(*(uint64_u *)v25 + 4848);
                    v27 = 0;
                    do {
                        if (__builtin_expect(!!(v19 == 0), 1)) {
                            sub_1455db994();
                            v28 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v19 = v28->f0x8_8;
                        }
                        if (*(uint64_u *)v26 != v21) goto continue_14444c24f;
                        v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v27 << 4) + 4856;
                        *(uint16_u *)v29 = *(uint16_u *)v29 + 1;
                        v4 = v4;
                        v9 = (uint16_t)v27;
                        goto L_b37;
                    continue_14444c24f:
                        v20 = *(uint16_u *)v15;
                        v27 = v27 + 1;
                        v26 = ((char *)(v26)) + 16;
                    } while (v27 < v20);
                    v4 = v4;
                }
                *(uint16_u *)v15 = v20 + 1;
                if (v19 == 0) {
                    sub_1455db994();
                }
            L_b33:
                v30 = (void *)v13->f0xa8_64;
                v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v20 << 4);
                *(ptr_u *)(v31 + 4848) = v30;
                *(uint16_u *)(v31 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v30)) + 8)));
                v9 = (uint16_t)v20;
            }
        }
    L_b37:
        v32 = (struct s_1407a0760_0 *)a1->f0x20_64;
        if (__builtin_expect(!!(v32 != NULL), 1)) {
            if ((uint8_t)sub_1407a0760(v32, a1) != 0) {
                sub_1447c07b0(v32, ((struct s_1447c07b0_1 *)(a1)), a2);
                if (a3 != 0) {
                    sub_1447b82a0(v32, a1, a2, a4);
                }
                sub_1447bfb50(v32, a1, a2);
            }
        }
        if (*(uint16_u *)v8 == 0) {
            if ((int32_t)v9 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v9 << 4);
                v34 = (void *)(v33 + 4856);
                v35 = *(uint16_u *)v34;
                *(uint16_u *)v34 = v35 - 1;
                if (__builtin_expect(!!(v35 == 1), 0)) {
                    v36 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v33 + 4848)));
                    v37 = v36->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v38 = ((struct s_1403757a0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v38->f0x1440_8 = 1;
                        v39 = sub_1400063f0();
                        v38->f0x1438_64 = v39;
                    } else {
                        v39 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v39 != v37) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v36)) + 8)));
                    }
                    v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v40 = *(uint16_u *)v40 - 1;
                }
            }
            v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v42 = *(uint16_u *)v41;
            *(uint16_u *)v41 = v42 - 1;
            if (__builtin_expect(!!(v42 == 1), 1)) {
                v43 = *(uint64_u *)&g_14a95ded0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v44 = ((struct s_1403757a0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v44->f0x1440_8 = 1;
                    v45 = sub_1400063f0();
                    v44->f0x1438_64 = v45;
                } else {
                    v45 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v45 != v43) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
            v46 = *(uint16_u *)v6;
            *(uint16_u *)v6 = v46 - 1;
            if (v46 == 1) {
                v47 = v5->f0x18_64;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v48 = ((struct s_1403757a0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v48->f0x1440_8 = 1;
                    v49 = sub_1400063f0();
                    v48->f0x1438_64 = v49;
                } else {
                    v49 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v49 != v47) {
                    sub_1402c59f0(v5);
                }
            }
        }
    }
    sub_1402b3bd0(a1, 0);
    a1->f0x1c_8 = a1->f0x1c_8 | 0x20;
    return;
}

void sub_14444c520(struct s_14444c520_0 *a1, struct s_14444c520_1 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v12, v17, v21, v27, v32, v33, v35, v38, v40, v44, v45, v47, v51, v56, v57, v59, v62,
        v64, v70, v74, v76, v77, v78, v80, v82, v83, v87, v98, v100, v101, v103, v105, v107, v111, v115,
        v116, v119, v120, v123, v125;
    struct s_14444c520_34 *v3, *v75, *v81, *v84, *v124;
    uint16_t v4, v13, v18, v19, v22, v28, v42, v48, v52, v72, v79, v89, v91, v94, v113, v118, v122;
    uint32_t v5, v11, v14, v20, v23, v43, v49, v61, v68, v86, v90, v92, v110;
    struct s_14444c520_36 *v6;
    uint8_t v7, v8, v30, v31, v54, v55, v96, v97, v109;
    struct s_14444c520_37 *v9;
    struct s_14444c520_38 *v10;
    void *v15, *v24, *v26, *v36, *v37, *v39, *v46, *v50, *v60, *v63, *v69, *v71, *v85, *v99, *v102, *v106,
        *v112, *v117, *v121;
    struct s_14444c520_39 *v16;
    struct s_14444c520_40 *v25, *v41;
    struct s_14444c520_41 *v29;
    struct s_14444c520_42 *v34;
    struct s_14444c520_44 *v53;
    struct s_14444c520_45 *v58;
    struct s_14444c520_46 *v65;
    struct s_14444c520_47 *v66;
    struct s_14444c520_48 *v67;
    struct s_14444c520_51 *v73;
    struct s_14444c520_53 *v88;
    struct s_14444c520_54 *v93, *v108;
    struct s_14444c520_55 *v95;
    struct s_14444c520_56 *v104;
    struct s_14444c520_60 *v114;
    uint8_t local_108[8];
    uint8_t local_100[12];
    uint8_t local_f0[16];
    uint8_t local_e0[40];
    uint8_t local_b8[48];
    uint8_t local_88[48];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    *(ptr_u *)&local_e0[16] = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5026;
    if (__builtin_expect(!!(*(uint16_u *)v2 == 0), 1)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = ((struct s_140235000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_e0 = 0;
        v4 = v3->f0x13a4_16;
        *(uint8_t *)&local_e0[8] = v4 == 0;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        } else {
            *(ptr_u *)local_e0 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v5 = 0;
        }
    } else {
        *(uint64_u *)local_e0 = 0;
        *(uint8_t *)&local_e0[8] = 0;
        v5 = (v1 & 0xffffffffffffff00) | 1;
    }
    *(uint32_u *)&local_e0[32] = v5;
    v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v7 = v6->f0x8_8;
    if (v7 != 0) {
        v8 = v7;
    } else {
        sub_1455db994();
        v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v8 = v9->f0x8_8;
    }
    if (*(uint16_u *)v2 == 0) {
        if (v8 == 0) {
            sub_1455db994();
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v8 = v10->f0x8_8;
        }
        v11 = (v2 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0);
    } else {
        v11 = 0;
    }
    if (v8 == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_e0[36] = v11;
    if ((uint8_t)v11 == 0) {
        *(uint64_u *)&local_b8[40] = 0;
        *(uint64_u *)&local_b8[24] = 0;
    } else {
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v13 = *(uint16_u *)v12;
        *(uint16_u *)v12 = (uint32_t)v13 + 1;
        if (v13 == 0) {
            *(ptr_u *)&local_b8[40] = (void *)&g_14aad4568;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            *(uint64_u *)&local_b8[24] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            *(uint64_u *)&local_b8[24] = v12;
            *(ptr_u *)&local_b8[40] = (void *)&g_14aad4568;
        }
    }
    *(uint64_u *)local_100 = a2->f0x0_64;
    v14 = a2->f0x8_32;
    *(uint32_u *)&local_100[8] = v14;
    v15 = *(ptr_u *)&local_e0[16];
    sub_144bad310(a1, ((struct s_140004ce0_1 *)(local_100)), v15);
    sub_14185f3c0(((struct s_1400065c0_32 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), a1);
    v16 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_149e44ec8));
    sub_1411c25f0(v16->f0x4_32, ((void *)(v16->f0x8_64)), a1, v15);
    v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    *(uint64_u *)&local_88[40] = v17;
    v18 = *(uint16_u *)v17;
    if (v18 != 0) {
        v19 = v18;
        v20 = 0xffffffff;
    } else {
        v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v22 = *(uint16_u *)v21;
        if (v22 != 0) {
            v23 = v22;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v23 = *(uint16_u *)v21;
        }
        v24 = *(ptr_u *)&local_88[40];
        *(uint16_u *)v21 = v23 + 1;
        v25 = (struct s_14444c520_40 *)a1->f0x38_64;
        if (v25 == NULL) {
            v20 = 0xffffffff;
            v19 = *(uint16_u *)v24;
        } else {
            v26 = (void *)*(uint64_t __seg_gs *)0x58;
            v27 = *(uint64_u *)v26 + 4842;
            v28 = *(uint16_u *)v27;
            v29 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v26)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v30 = v29->f0x8_8;
            v31 = v30;
            if (v28 != 0) {
                v32 = v25->f0xa8_64;
                if (v30 == 0) {
                    v31 = 0;
                    r12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848;
                    v33 = 0;
                    for (;;) {
                        if (v31 == 0) {
                            sub_1455db994();
                            v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v31 = v34->f0x8_8;
                        }
                        if (*(uint64_u *)r12 == v32) break;
                        v35 = *(uint16_u *)v27;
                        v33 = v33 + 1;
                        r12 = r12 + 16;
                        if (v33 >= v35) {
                            v24 = *(ptr_u *)&local_88[40];
                            goto L_b40;
                        }
                    }
                } else {
                    v36 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v33 = 0;
                    while (*(uint64_u *)v36 != v32) {
                        v33 = v33 + 1;
                        if (v28 == v33) {
                            v24 = *(ptr_u *)&local_88[40];
                            *(uint16_u *)v27 = v28 + 1;
                            v35 = v28;
                            goto L_b42;
                        }
                        v36 = ((char *)(v36)) + 16;
                    }
                }
                v37 = *(ptr_u *)&local_88[40];
                v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v33 << 4) + 4856;
                *(uint16_u *)v38 = *(uint16_u *)v38 + 1;
                v19 = *(uint16_u *)v37;
                v20 = (uint16_t)v33;
                goto L_b45;
            }
            v35 = 0;
        L_b40:
            *(uint16_u *)v27 = v35 + 1;
            if (v31 == 0) {
                sub_1455db994();
            }
        L_b42:
            v39 = (void *)v25->f0xa8_64;
            v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v35 << 4);
            *(ptr_u *)(v40 + 4848) = v39;
            *(uint16_u *)(v40 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v39)) + 8)));
            v20 = (uint16_t)v35;
            v19 = *(uint16_u *)v24;
        }
    }
L_b45:
    v41 = (struct s_14444c520_40 *)a1->f0x38_64;
    *(ptr_u *)&local_b8[16] = a1;
    v42 = (uint16_t)sub_1452e79e0(v41);
    if (v42 == 0) {
        v43 = 0;
        v44 = 0;
    } else {
        v45 = (uint32_t)(((uint64_t)v42 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v44 = (uint64_t)local_108 - v45;
        *(uint32_u *)local_88 = 0xffffffff;
        *(uint8_t *)&local_88[4] = 1;
        v46 = *(ptr_u *)&local_88[40];
        if (v19 == 0) {
            v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v48 = *(uint16_u *)v47;
            if (v48 != 0) {
                v49 = v48;
            } else {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                v49 = *(uint16_u *)v47;
                v41 = ((struct s_14002eb40_47 *)(*(ptr_u *)(*(uint64_u *)&local_b8[16] + 56)));
            }
            *(uint16_u *)v47 = v49 + 1;
            if (v41 != NULL) {
                v50 = (void *)*(uint64_t __seg_gs *)0x58;
                v51 = *(uint64_u *)v50 + 4842;
                v52 = *(uint16_u *)v51;
                v53 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v50)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v54 = v53->f0x8_8;
                v55 = v54;
                if (v52 != 0) {
                    v56 = v41->f0xa8_64;
                    if (v54 == 0) {
                        v55 = 0;
                        r12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848;
                        v57 = 0;
                        for (;;) {
                            if (v55 == 0) {
                                sub_1455db994();
                                v58 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v55 = v58->f0x8_8;
                            }
                            if (*(uint64_u *)r12 == v56) break;
                            v59 = *(uint16_u *)v51;
                            v57 = v57 + 1;
                            if (v57 >= v59) {
                                v46 = *(ptr_u *)&local_88[40];
                                goto L_b64;
                            }
                            r12 = r12 + 16;
                        }
                    } else {
                        v60 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v57 = 0;
                        while (*(uint64_u *)v60 != v56) {
                            v57 = v57 + 1;
                            if (__builtin_expect(!!(v52 == v57), 0)) {
                                v46 = *(ptr_u *)&local_88[40];
                                *(uint32_u *)local_88 = v52;
                                *(uint16_u *)v51 = v52 + 1;
                                v61 = v52;
                                goto L_b66;
                            }
                            v60 = ((char *)(v60)) + 16;
                        }
                        r12 = v52;
                    }
                    v46 = *(ptr_u *)&local_88[40];
                    *(uint32_u *)local_88 = (uint16_t)v57;
                    v62 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v57 << 4) + 4856;
                    *(uint16_u *)v62 = *(uint16_u *)v62 + 1;
                    goto L_b68;
                }
                v59 = 0;
            L_b64:
                v61 = (uint16_t)v59;
                *(uint16_u *)v51 = v59 + 1;
                *(uint32_u *)local_88 = (uint16_t)v59;
                if (v55 == 0) {
                    sub_1455db994();
                }
            L_b66:
                v63 = (void *)v41->f0xa8_64;
                r12 = v61 << 4;
                v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + r12;
                *(ptr_u *)(v64 + 4848) = v63;
                *(uint16_u *)(v64 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v63)) + 8)));
            }
        }
    L_b68:
        v65 = ((struct s_14444c520_46 *)(*(ptr_u *)&local_b8[16]));
        *(ptr_u *)&local_88[8] = v65;
        v66 = (struct s_14444c520_47 *)v65->f0x38_64;
        *(ptr_u *)&local_88[16] = v66;
        if (v66 == NULL) {
            v43 = 0;
        } else {
            v67 = (struct s_14444c520_48 *)v66->f0x90_64;
            if (v67 == NULL) {
                v43 = 0;
            } else {
                v68 = 0;
                do {
                    v43 = v68 + 1;
                    *(uint32_u *)(v44 + ((uint64_t)v68 << 2)) = *(uint32_u *)(v67->f0x80_64 + 16);
                    v67 = (struct s_14444c520_48 *)v67->f0x98_64;
                    v68 = v43;
                } while (v67 != NULL);
            }
        }
        sub_140735f40(((struct s_1400554e0_0 *)(local_88)));
        v19 = *(uint16_u *)v46;
    }
    v69 = *(ptr_u *)&local_88[40];
    if (v19 == 0) {
        if ((int32_t)v20 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v70 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v20 << 4);
            v71 = (void *)(v70 + 4856);
            v72 = *(uint16_u *)v71;
            *(uint16_u *)v71 = v72 - 1;
            if (__builtin_expect(!!(v72 == 1), 0)) {
                v73 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v70 + 4848)));
                v74 = v73->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v75 = ((struct s_140235000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v75->f0x1440_8 = 1;
                    v76 = sub_1400063f0();
                    v75->f0x1438_64 = v76;
                    v69 = *(ptr_u *)&local_88[40];
                } else {
                    v76 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v76 != v74) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v73)) + 8)));
                }
                v77 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v77 = *(uint16_u *)v77 - 1;
            }
        }
        v78 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v79 = *(uint16_u *)v78;
        *(uint16_u *)v78 = v79 - 1;
        if (v79 == 1) {
            v80 = *(uint64_u *)&g_14a95ded0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v81 = ((struct s_140235000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v81->f0x1440_8 = 1;
                v82 = sub_1400063f0();
                v81->f0x1438_64 = v82;
            } else {
                v82 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v82 != v80) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        }
    }
    if (__builtin_expect(!!(v43 != 0), 1)) {
        v83 = v44 + ((uint64_t)v43 << 2);
        v84 = ((struct s_140235000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(ptr_u *)&local_88[32] = ((char *)((void *)v84)) + 4842;
        *(ptr_u *)&local_b8[32] = ((char *)((void *)v84)) + 5176;
        *(ptr_u *)&local_f0[8] = ((char *)((void *)v84)) + 4976;
        v85 = ((char *)((void *)v84)) + 4976;
        do {
            v86 = *(uint32_u *)v44;
            v87 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v86 << 4);
            if (*(uint16_u *)(v87 + 8) != (uint16_t)(v86 >> 16)) goto continue_b138;
            v88 = ((struct s_14444c520_53 *)(*(ptr_u *)v87));
            if (v88 == NULL) goto continue_b138;
            v89 = *(uint16_u *)v69;
            *(uint64_u *)local_88 = 0xffffffff00000000;
            *(uint64_u *)&local_88[8] = 0xbf8000003f800000;
            *(uint32_u *)&local_88[16] = 0x3e800000;
            *(uint32_u *)&local_88[28] = 0;
            *(uint64_u *)&local_88[20] = 0;
            if (__builtin_expect(!!(v89 != 0), 0)) {
                v90 = 0xffffffff;
            } else {
                v91 = *(uint16_u *)v85;
                if (v91 != 0) {
                    v92 = v91;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v92 = *(uint16_u *)v85;
                }
                *(uint16_u *)v85 = v92 + 1;
                v93 = (struct s_14444c520_54 *)v88->f0x38_64;
                if (v93 == NULL) {
                    v90 = 0xffffffff;
                } else {
                    v94 = *(uint16_u *)*(uint64_u *)&local_88[32];
                    v95 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v96 = v95->f0x8_8;
                    v97 = v96;
                    if (v94 == 0) {
                        v98 = 0;
                    } else {
                        r12 = v93->f0xa8_64;
                        *(ptr_u *)&local_e0[24] = v93;
                        if (v96 != 0) {
                            v99 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v100 = 0;
                            while (*(uint64_u *)v99 != r12) {
                                v100 = v100 + 1;
                                if (v94 == v100) {
                                    v93 = ((struct s_14444c520_54 *)(*(ptr_u *)&local_e0[24]));
                                    *(uint16_u *)*(uint64_u *)&local_88[32] = v94 + 1;
                                    v98 = v94;
                                    goto L_b111;
                                }
                                v99 = ((char *)(v99)) + 16;
                            }
                            v101 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v100 << 4) + 4856;
                            *(uint16_u *)v101 = *(uint16_u *)v101 + 1;
                            v90 = (uint16_t)v100;
                            goto L_b114;
                        }
                        v97 = 0;
                        v102 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v103 = 0;
                        do {
                            if (v97 == 0) {
                                sub_1455db994();
                                v104 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v97 = v104->f0x8_8;
                            }
                            if (*(uint64_u *)v102 != r12) goto continue_14444ce72;
                            v69 = *(ptr_u *)&local_88[40];
                            v105 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v103 << 4) + 4856;
                            *(uint16_u *)v105 = *(uint16_u *)v105 + 1;
                            v90 = (uint16_t)v103;
                            goto L_b114;
                        continue_14444ce72:
                            v103 = v103 + 1;
                            v98 = *(uint16_u *)*(uint64_u *)&local_88[32];
                            v102 = ((char *)(v102)) + 16;
                        } while (v103 < v98);
                        v93 = ((struct s_14444c520_54 *)(*(ptr_u *)&local_e0[24]));
                        v69 = *(ptr_u *)&local_88[40];
                    }
                    *(uint16_u *)*(uint64_u *)&local_88[32] = v98 + 1;
                    if (v97 == 0) {
                        sub_1455db994();
                    }
                L_b111:
                    v106 = (void *)v93->f0xa8_64;
                    v107 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v98 << 4);
                    *(ptr_u *)(v107 + 4848) = v106;
                    *(uint16_u *)(v107 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v106)) + 8)));
                    v90 = (uint16_t)v98;
                }
            }
        L_b114:
            v108 = (struct s_14444c520_54 *)v88->f0x38_64;
            r12 = (r12 & 0xffffffffffffff00) | 1;
            if (v108 != NULL) {
                *(uint64_u *)local_b8 = 0xffffffff00000000;
                VCALL(v88, 132)(v88, local_f0);
                if (__builtin_expect(!!((uint8_t)sub_14185f6d0(*(uint32_u *)(*(uint64_u *)&local_b8[16] + 16), ((void *)(*(uint64_u *)&local_e0[16])), *(uint64_u *)local_f0, local_b8) == 0), 1)) {
                    r12 = 0;
                } else {
                    *(uint64_u *)local_88 = *(uint64_u *)local_b8;
                    *(uint8_t *)&local_88[31] = 1;
                    v109 = v108->f0xce_8;
                    if ((v109 & 0x40) == 0) {
                        v110 = v108->f0xc8_32;
                    } else {
                        v110 = 0;
                    }
                    *(uint32_u *)&local_88[8] = v110;
                    *(uint64_u *)&local_88[12] = v108->f0xbc_64;
                    *(uint8_t *)&local_88[24] = v109 & 1;
                    *(uint32_u *)&local_88[20] = v108->f0xc4_32;
                    *(uint8_t *)&local_88[25] = (uint8_t)sub_1452e86d0(*(uint8_t *)(v108->f0x80_64 + 26), v109) ^ 1;
                    *(uint8_t *)&local_88[26] = (v109 >> 4) & 1;
                    v69 = *(ptr_u *)&local_88[40];
                }
            }
            v85 = *(ptr_u *)&local_f0[8];
            if (*(uint16_u *)v69 == 0) {
                if ((int32_t)v90 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v111 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v90 << 4);
                    v112 = (void *)(v111 + 4856);
                    v113 = *(uint16_u *)v112;
                    *(uint16_u *)v112 = v113 - 1;
                    if (v113 == 1) {
                        v114 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v111 + 4848)));
                        v115 = v114->f0x20_64;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v116 = sub_1400063f0();
                            v69 = *(ptr_u *)&local_88[40];
                            *(uint64_u *)*(uint64_u *)&local_b8[32] = v116;
                        } else {
                            v116 = *(uint64_u *)*(uint64_u *)&local_b8[32];
                        }
                        if (v116 != v115) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v114)) + 8)));
                        }
                        v117 = *(ptr_u *)&local_88[32];
                        *(uint16_u *)v117 = *(uint16_u *)v117 - 1;
                    }
                }
                v118 = *(uint16_u *)v85;
                *(uint16_u *)v85 = v118 - 1;
                if (v118 == 1) {
                    v119 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v120 = sub_1400063f0();
                        *(uint64_u *)*(uint64_u *)&local_b8[32] = v120;
                    } else {
                        v120 = *(uint64_u *)*(uint64_u *)&local_b8[32];
                    }
                    if (v120 != v119) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
            if ((uint8_t)r12 != 0) {
                *(uint8_t *)local_b8 = 5;
                *(uint64_u *)&local_b8[4] = 0;
                sub_1454357e0(v88, 0, ((struct s_1454357e0_2 *)(local_b8)));
                sub_14102e0c0(v88, local_88);
            }
        continue_b138:
            v44 = v44 + 4;
        } while (v44 != v83);
    }
    if (*(uint8_t *)&local_e0[36] != 0) {
        v121 = *(ptr_u *)&local_b8[24];
        v122 = *(uint16_u *)v121;
        *(uint16_u *)v121 = v122 - 1;
        if (v122 == 1) {
            v123 = *(uint64_u *)(*(uint64_u *)&local_b8[40] + 24);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v124 = ((struct s_140235000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v124->f0x1440_8 = 1;
                v125 = sub_1400063f0();
                v124->f0x1438_64 = v125;
            } else {
                v125 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v125 != v123) {
                sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)&local_b8[40])));
            }
        }
    }
    if (*(uint8_t *)&local_e0[32] == 0) {
        sub_14098cf70(local_e0);
    }
    return;
}

void sub_14444d290(struct s_14444d290_0 *a1, uint64_t a2)
{
    if (a1 == NULL || (a1->f0x26e_8 & 2) == 0) {
        return;
    }
    sub_1447bfa10(a1, a2); return;
}

__regs_t sub_14444d2b0(uint8_t a1, struct s_14444d2b0_1 *a2, uint64_t a3)
{
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t rax;
    uint128_t xmm0;
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!((a1 & 8) != 0 || a2 == NULL), 0)) {
        return __regs(  rax,   xmm0);
    }
    v1 = (uint32_t)(uint8_t)a3 - 1;
    rax = *(int32_u *)(g_146768404 + (v1 << 2)) + (uint64_t)g_146768404;
    switch (v1) {
    case 0:
        xmm0 = *(uint32_u *)&g_14a95de80;
        v2 = xmm0;
        break;
    case 1:
        xmm0 = *(uint32_u *)&g_14a95de84;
        v2 = xmm0;
        break;
    case 2:
        xmm0 = *(uint32_u *)&g_14a95de88;
        v2 = xmm0;
        break;
    case 3:
        xmm0 = *(uint32_u *)&g_14a95de84;
        v2 = *(uint32_u *)&g_14a95de88;
        break;
    case 4:
        xmm0 = *(uint32_u *)&g_14a95de8c;
        v2 = xmm0;
        break;
    default:
        __indirect_jump(__undef64(),   rax,   g_146768404,   a2,   a3,   r9,   r10,   r11);
    }
    a2->f0x2d8_32 = xmm0;
    a2->f0x2dc_32 = v2;
    return __regs(  rax,   xmm0);
}

void sub_14444d320(uint8_t a1, void *a2, uint8_t a3)
{
    if (__builtin_expect(!!((a1 & 8) == 0 && a2 != NULL && (*(uint8_t *)(((char *)(a2)) + 622) & 2) != 0), 1)) {
        *(uint8_t *)(((char *)(a2)) + 1305) = a3;
    }
    return;
}

int8_t sub_14444d340(struct s_14444d340_0 *a1)
{
    uint8_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x26e_8;
    }
    return v1 & 1;
}

void sub_14444d360(struct s_14444aac0_0 *a1, void *a2, void *a3)
{
    uint128_t local_28;
    uint128_t local_18;

    if (a1 != NULL) {
        local_18 = *(uint128_t *)a3;
        local_28 = *(uint128_t *)a2;
        sub_14444aac0(a1, &local_28, &local_18);
    }
    return;
}

struct s_14444d390_0 *sub_14444d390(struct s_14444d390_0 *a1, struct class_1466228f0 *a2, struct s_14444d390_2 *a3)
{
    struct s_14444d390_32 *v1;
    struct s_14444d390_33 *v2, *v11;
    struct s_14444d390_34 *v3, *v16;
    struct s_14444d390_35 *v4;
    uint128_t v5, v6;
    uint16_t v7, v9, v12;
    uint32_t v8;
    uint64_t v10, v15;
    struct s_14444d390_36 *v13, *v14;
    uint8_t local_68[32];

    a1->f0x0_64 = (uint64_t)a2;
    ((struct class_1466e2148 *)((struct class_1466e2148 *)((uint64_t)a1 + 8)))->ctor(a3->f0x0_32, a3->f0x4_32);
    sub_1420f21b0(((struct s_141adc910_0 *)(((char *)((void *)a1)) + 304)), a3->f0x8_32 + 50);
    sub_1420f2250(((struct s_141adc910_0 *)(((char *)((void *)a1)) + 336)), a3->f0x10_32);
    sub_1420f22f0(((struct s_141adc910_0 *)(((char *)((void *)a1)) + 368)), a3->f0x14_32);
    sub_1420f2390(((struct s_141adc910_0 *)(((char *)((void *)a1)) + 400)), a3->f0x20_32);
    sub_1420f2430(((struct s_141adc910_0 *)(((char *)((void *)a1)) + 432)), a3->f0x20_32);
    sub_1420f24d0(((struct s_141adc910_0 *)(((char *)((void *)a1)) + 464)), (uint16_t)((uint16_t)(((uint32_t)*(uint8_t *)&g_14a95df10 - 1) | 8) + a2->f0x7a_16));
    sub_1420f2390(((struct s_141adc910_0 *)(((char *)((void *)a1)) + 496)), (uint16_t)((uint16_t)(((uint32_t)*(uint8_t *)&g_14a95df10 - 1) | 8) + a2->f0x7a_16));
    sub_142064d20(((struct s_141adc910_0 *)(((char *)((void *)a1)) + 528)), a3->f0x24_32);
    sub_1420f2570(((struct s_141adc910_0 *)(((char *)((void *)a1)) + 560)), a3->f0x28_32);
    sub_1420f2610(((struct s_141adc910_0 *)(((char *)((void *)a1)) + 592)), a3->f0x2c_32);
    sub_1420f26b0(((struct s_141adc910_0 *)(((char *)((void *)a1)) + 624)), a3->f0x30_32);
    a1->f0x290_64 = 16;
    ((struct class_14668ad08 *)((struct class_14668ad08 *)((uint64_t)a1 + 0x20ba0)))->ctor(a3->f0x18_32, a3->f0x1c_32);
    a1->f0x20c20_64 = 0;
    a1->f0x20c2c_64 = 0;
    a1->f0x20c34_32 = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_68[24] = (void *)sub_144fd1ab0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x20c40) = *(uint128_u *)local_68;
    a1->f0x20c50_64 = *(uint64_u *)&local_68[16];
    a1->f0x20c58_64 = *(uint64_u *)&local_68[24];
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_68[24] = (void *)sub_144fd1ab0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x20c60) = *(uint128_u *)local_68;
    a1->f0x20c70_64 = *(uint64_u *)&local_68[16];
    a1->f0x20c78_64 = *(uint64_u *)&local_68[24];
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_68[24] = (void *)sub_144fd1ab0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x20c80) = *(uint128_u *)local_68;
    a1->f0x20c90_64 = *(uint64_u *)&local_68[16];
    a1->f0x20c98_64 = *(uint64_u *)&local_68[24];
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_68[24] = (void *)sub_144fd1ab0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x20ca0) = *(uint128_u *)local_68;
    a1->f0x20cb0_64 = *(uint64_u *)&local_68[16];
    a1->f0x20cb8_64 = *(uint64_u *)&local_68[24];
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_68[24] = (void *)sub_144fd1ab0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x20cc0) = *(uint128_u *)local_68;
    a1->f0x20cd0_64 = *(uint64_u *)&local_68[16];
    a1->f0x20cd8_64 = *(uint64_u *)&local_68[24];
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_68[24] = (void *)sub_144fd1ab0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x20ce0) = *(uint128_u *)local_68;
    a1->f0x20cf0_64 = *(uint64_u *)&local_68[16];
    a1->f0x20cf8_64 = *(uint64_u *)&local_68[24];
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_68[24] = (void *)sub_144fd1ab0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x20d00) = *(uint128_u *)local_68;
    a1->f0x20d10_64 = *(uint64_u *)&local_68[16];
    a1->f0x20d18_64 = *(uint64_u *)&local_68[24];
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_68[24] = (void *)sub_144fd1ab0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x20d20) = *(uint128_u *)local_68;
    a1->f0x20d30_64 = *(uint64_u *)&local_68[16];
    a1->f0x20d38_64 = *(uint64_u *)&local_68[24];
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_68[24] = (void *)sub_144fd1ab0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x20d40) = *(uint128_u *)local_68;
    a1->f0x20d50_64 = *(uint64_u *)&local_68[16];
    a1->f0x20d58_64 = *(uint64_u *)&local_68[24];
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_68[24] = (void *)sub_144fd1ab0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x20d60) = *(uint128_u *)local_68;
    a1->f0x20d70_64 = *(uint64_u *)&local_68[16];
    a1->f0x20d78_64 = *(uint64_u *)&local_68[24];
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_68[24] = (void *)sub_144fd1ab0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x20d80) = *(uint128_u *)local_68;
    a1->f0x20d90_64 = *(uint64_u *)&local_68[16];
    a1->f0x20d98_64 = *(uint64_u *)&local_68[24];
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_144e89130)), 0, 0);
    *(ptr_u *)&local_68[24] = (void *)sub_14536a4d0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x20da0) = *(uint128_u *)local_68;
    a1->f0x20db0_64 = *(uint64_u *)&local_68[16];
    a1->f0x20db8_64 = *(uint64_u *)&local_68[24];
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_144e89130)), 0, 0);
    *(ptr_u *)&local_68[24] = (void *)sub_14536a4d0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x20dc0) = *(uint128_u *)local_68;
    a1->f0x20dd0_64 = *(uint64_u *)&local_68[16];
    a1->f0x20dd8_64 = *(uint64_u *)&local_68[24];
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_140004870)), 0, 0);
    *(ptr_u *)&local_68[24] = (void *)sub_14095eb60;
    *(uint128_u *)(((char *)((void *)a1)) + 0x20de0) = *(uint128_u *)local_68;
    a1->f0x20df8_64 = *(uint64_u *)&local_68[24];
    a1->f0x20df0_64 = *(uint64_u *)&local_68[16];
    a1->f0x20e03_8 = 0;
    *(v256_u *)&a1->f0x20e48_32 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x20e08_32 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x20e28_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x20e60) = v256(0, 0, 0, 0);
    a1->f0x20e80_32 = 0;
    a1->f0x20e84_32 = 0;
    a1->f0x20e88_64 = sub_141662430(0);
    a1->f0x20e90_32 = 0;
    a1->f0x20e94_32 = 0;
    a1->f0x20e98_64 = sub_141662430(0);
    *(v256_u *)&a1->f0x20ea0_32 = v256(0, 0, 0, 0);
    v1 = (struct s_14444d390_32 *)sub_144f97130(1088);
    if (v1 != NULL) {
        v1->f0x30_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->f0x30_16 = 256;
    }
    a1->f0x20ec0_64 = (uint64_t)v1;
    v2 = (struct s_14444d390_33 *)sub_144f97130(0xc100);
    if (v2 != NULL) {
        *(uint128_u *)(((char *)((void *)v2)) + 16) = 0;
        v2->f0x20_64 = 0;
        v2->f0x50_32 = 0;
        v2->f0x54_32 = 0;
        v2->f0x58_64 = sub_141662430(0);
        v2->f0x60_16 = 0;
        v2->f0x7c_32 = 0;
        v2->f0x98_64 = 0;
        *(uint128_u *)&v2->f0x68_32 = 0;
        v2->f0xb8_64 = (uint64_t)v2 + 192;
        v2->f0xb0_32 = 1024;
        v2->f0xc0c0_32 = 0;
        v2->f0xc0c8_64 = sub_1419ecd00();
        v2->f0xc0e8_32 = 0;
        v2->f0xc0f0_64 = sub_1419ecd00();
        v2->f0xc0f8_64 = 0;
    }
    a1->f0x20ec8_64 = (uint64_t)v2;
    v3 = (struct s_14444d390_34 *)sub_144f97130(80);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        *(uint128_u *)(((char *)((void *)v3)) + 16) = 0;
        v3->f0x40_8 = 0;
    }
    a1->f0x20ed0_64 = (uint64_t)v3;
    v4 = (struct s_14444d390_35 *)sub_144f97130(16);
    if (v4 != NULL) {
        v4->f0x0_32 = 0;
        v4->f0x8_64 = 0;
    }
    a1->f0x20ed8_64 = (uint64_t)v4;
    a1->f0x20ee0_32 = 0;
    a1->f0x20ee8_64 = (uint64_t)&a1->f0x20e28_32;
    a1->f0x20ef0_64 = (uint64_t)&a1->f0x20e38_32;
    *(uint128_u *)(((char *)((void *)a1)) + 0x20ef8) = 0;
    a1->f0x20f00_32 = 1024;
    a1->f0x22f08_64 = 0;
    a1->f0x22f10_32 = 0;
    *(uint32_u *)&g_146d82780 = 1;
    *(uint8_t *)&g_146d30fec = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_14a95de50))(&g_14a95de38, 0xa04928e3, 1);
    a1->f0x148_32 = a3->f0xc_32;
    a1->f0x14c_32 = 50;
    v5 = a3->f0x14_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    a1->f0x188_64 = v_ashrv32x4(v_add32x4(v6, v_lshrv32x4(v_ashr32x4(v6, 31), 0x1d0000001e)), 0x300000002);
    a1->f0x20e00_16 = 0;
    a1->f0x20e02_8 = 1;
    v7 = (uint16_t)(((uint32_t)*(uint8_t *)&g_14a95df10 - 1) | 8) + a2->f0x7a_16;
    if (a1->f0x20e08_32 < v7) {
        sub_145e51380(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x20e08)), v7);
    }
    if (a1->f0x20e18_32 <= 127) {
        sub_145e513f0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x20e18)));
    }
    if (a1->f0x20e48_32 <= 15) {
        sub_145e51460(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x20e48)));
    }
    if (a1->f0x20e28_32 <= 1023) {
        sub_145e514d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x20e28)), 1024);
    }
    if (a1->f0x20e38_32 <= 127) {
        sub_145e514d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x20e38)), 128);
    }
    v8 = a1->f0x1c0_32;
    if (a1->f0x20ea0_32 < v8) {
        sub_145e51580(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x20ea0)), v8);
    }
    v9 = (uint16_t)(((uint32_t)*(uint8_t *)&g_14a95df10 - 1) | 8) + a2->f0x7a_16;
    if (a1->f0x20e58_32 < v9) {
        sub_145a9dd60(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x20e58)), v9);
    }
    v10 = a1->f0x20e08_32;
    memset(((void *)(a1->f0x20e10_64)), 0, (v10 << 4) + (v10 << 6));
    if (a1->f0x20e68_32 <= 31) {
        sub_145a9dd60(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x20e68)), 32);
    }
    v11 = (struct s_14444d390_33 *)a1->f0x20ec8_64;
    v12 = *(uint16_u *)(a1->f0x0_64 + 0x14190);
    v11->f0x48_64 = 0;
    v11->f0xc0d0_64 = 0;
    v11->f0x90_64 = 0;
    if (v11->f0x68_32 < v12) {
        sub_1457fab00(((struct s_140003fc0_0 *)(((char *)((void *)v11)) + 104)), v12);
        v11 = (struct s_14444d390_33 *)a1->f0x20ec8_64;
    }
    v11->f0x0_64 = 0;
    v13 = (struct s_14444d390_36 *)sub_144f97130(16);
    *(uint128_u *)v13 = 0;
    v11->f0x8_64 = (uint64_t)v13;
    sub_145e51620(v13);
    v14 = ((struct s_140003fc0_0 *)(*(ptr_u *)(a1->f0x20ec8_64 + 8)));
    v15 = v14->f0x0_32;
    memset(((void *)(v14->f0x8_64)), 0, (v15 << 4) + (v15 << 5));
    v16 = (struct s_14444d390_34 *)a1->f0x20ed0_64;
    v16->f0x8_64 = *(uint64_u *)(a1->f0x20ec8_64 + 8);
    v16->f0x28_64 = 0;
    sub_145e75f60();
    return a1;
}

void sub_14444dc80(struct s_14444dc80_0 *a1)
{
    struct s_144449330_0 *v1;
    struct s_14444dc80_32 *v2;
    uint64_t v3, v5, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint32_t v4;
    struct s_1454352a0_0 *v6, *v7;
    struct s_14444dc80_34 *v8;
    struct s_14444dc80_33 *v11;
    void *v12;

    sub_144896580();
    v1 = (struct s_144449330_0 *)a1->f0x20c20_64;
    if (v1 != NULL) {
        sub_144449330(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    a1->f0x20c20_64 = 0;
    v2 = (struct s_14444dc80_32 *)a1->f0x0_64;
    v3 = v2->f0x28_64;
    v4 = v2->f0x24_32;
    v5 = ((uint64_t)v4 << 4) + v3;
    if (v4 != 0) {
        while (*(uint64_u *)v3 == 0) {
            v3 = v3 + 16;
            if (v3 >= v5) break;
        }
    }
    if (v3 != v5) {
        v6 = NULL;
        do {
            v7 = ((struct s_14002cd70_0 *)(*(ptr_u *)v3));
            if (v6 != NULL) {
                sub_1454352a0(v6);
            }
            v3 = v3 + 16;
            while (v3 < v5) {
                if (*(uint64_u *)v3 != 0) break;
                v3 = v3 + 16;
            }
            v6 = v7;
        } while (v3 != v5);
        if (v7 != NULL) {
            sub_1454352a0(v7);
        }
    }
    sub_1444302e0(((struct s_14442ff00_0 *)(a1->f0x0_64 + 0x14180)));
    sub_14442ff00(((struct s_14442ff00_0 *)(a1->f0x0_64 + 0x14180)));
    v8 = ((struct s_140072420_39 *)(*(ptr_u *)(a1->f0x20ec8_64 + 8)));
    if (v8 != NULL) {
        v8->f0x4_32 = 0;
        v9 = v8->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 16);
    }
    v10 = a1->f0x20ec0_64;
    if (v10 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 64);
    }
    v11 = (struct s_14444dc80_33 *)a1->f0x20ec8_64;
    if (v11 != NULL) {
        CloseHandle(((void *)(v11->f0xc0f0_64)));
        CloseHandle(((void *)(v11->f0xc0c8_64)));
        v11->f0xb2_16 = 0;
        v12 = (void *)v11->f0xb8_64;
        if (((v12 == NULL) | ((uint64_t)v11 + 192 == (uint64_t)v12)) == 0) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        v11->f0xb0_16 = 1024;
        v11->f0xb8_64 = 0;
        v11->f0x6c_32 = 0;
        v13 = v11->f0x70_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v11->f0x68_32 = 0;
        v11->f0x70_64 = 0;
        CloseHandle(((void *)(v11->f0x58_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 0);
    }
    v14 = a1->f0x20ed0_64;
    if (v14 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 80);
    }
    v15 = a1->f0x20ed8_64;
    if (v15 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 16);
    }
    a1->f0x20f00_64 = 1024;
    a1->f0x20ea4_32 = 0;
    v16 = a1->f0x20ea8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x20ea0_32 = 0;
    a1->f0x20ea8_64 = 0;
    CloseHandle(((void *)(a1->f0x20e98_64)));
    CloseHandle(((void *)(a1->f0x20e88_64)));
    a1->f0x20e6c_32 = 0;
    v17 = a1->f0x20e70_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x20e68_32 = 0;
    a1->f0x20e70_64 = 0;
    a1->f0x20e5c_32 = 0;
    v18 = a1->f0x20e60_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x20e58_32 = 0;
    a1->f0x20e60_64 = 0;
    a1->f0x20e4c_32 = 0;
    v19 = a1->f0x20e50_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x20e48_32 = 0;
    a1->f0x20e50_64 = 0;
    a1->f0x20e3c_32 = 0;
    v20 = a1->f0x20e40_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x20e38_32 = 0;
    a1->f0x20e40_64 = 0;
    a1->f0x20e2c_32 = 0;
    v21 = a1->f0x20e30_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x20e28_32 = 0;
    a1->f0x20e30_64 = 0;
    a1->f0x20e1c_32 = 0;
    v22 = a1->f0x20e20_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x20e18_32 = 0;
    a1->f0x20e20_64 = 0;
    a1->f0x20e0c_32 = 0;
    v23 = a1->f0x20e10_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x20e08_32 = 0;
    a1->f0x20e10_64 = 0;
    ((struct class_14668ad08 *)((struct class_14668ad08 *)((uint64_t)a1 + 0x20ba0)))->dtor();
    a1->f0x290_64 = 16;
    sub_1426991a0(((struct s_1402ac110_0 *)(((char *)((void *)a1)) + 624)));
    sub_1426991a0(((struct s_1402ac110_0 *)(((char *)((void *)a1)) + 592)));
    sub_1426991a0(((struct s_1402ac110_0 *)(((char *)((void *)a1)) + 560)));
    sub_1426991a0(((struct s_1402ac110_0 *)(((char *)((void *)a1)) + 528)));
    sub_1426991a0(((struct s_1402ac110_0 *)(((char *)((void *)a1)) + 496)));
    sub_1426991a0(((struct s_1402ac110_0 *)(((char *)((void *)a1)) + 464)));
    sub_1426991a0(((struct s_1402ac110_0 *)(((char *)((void *)a1)) + 432)));
    sub_1426991a0(((struct s_1402ac110_0 *)(((char *)((void *)a1)) + 400)));
    sub_1426991a0(((struct s_1402ac110_0 *)(((char *)((void *)a1)) + 368)));
    sub_1426991a0(((struct s_1402ac110_0 *)(((char *)((void *)a1)) + 336)));
    sub_1426991a0(((struct s_1402ac110_0 *)(((char *)((void *)a1)) + 304)));
    ((struct class_1466e2148 *)((struct class_1466e2148 *)((uint64_t)a1 + 8)))->dtor(); return;
}
