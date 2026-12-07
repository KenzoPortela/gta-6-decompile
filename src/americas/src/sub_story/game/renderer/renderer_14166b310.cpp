#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/peds/peds_1407ffe80.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/renderer/renderer_1409384f0.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/renderer/renderer_140f55980.h"
#include "americas/src/sub_story/game/renderer/renderer_141011a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_1411b26d0.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/audio/audio_1412a5230.h"
#include "americas/src/sub_story/game/audio/audio_1412a54a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/animation/animation_1414508c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/animation/animation_1418d2660.h"
#include "americas/src/sub_story/game/animation/animation_141a0d5d0.h"
#include "americas/src/sub_story/game/text/text_141bea5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448e6bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448f67c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448f7440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146698670::sub_14166b310(uint32_t a2, struct s_1408bb260_34 *a3)
{
    struct class_146698670 *self = this;
    struct class_1463ce850 *v1;
    uint32_t v2, v185, v239, v245;
    struct s_14166b310_33 *v3, *v17;
    struct class_1465e36a0 *v4;
    struct s_144f62a80_2 *v5;
    void *v6, *v7, *v19, *v28, *v66, *v73, *v113, *v129, *v184, *v220, *v224, *v242, *v243;
    uint128_t v8, v9, v10, v12, v13, v14, v21, v22, v23, v24, v26, v27, v29, v30, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v71, v72, v74, v75, v76, v77,
        v78, v81, v82, v83, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v104,
        v105, v107, v108, v109, v110, v111, v112, v114, v115, v116, v117, v118, v119, v120, v123, v126,
        v128, v130, v131, v132, v133, v134, v135, v136, v137, v138, v140, v143, v145, v148, v149, v150,
        v151, v154, v157, v159, v168, v169, v171, v172, v173, v174, v175, v176, v177, v178, v179, v182,
        v183, v186, v190, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v212, v214, v219, v221, v230, v231, v232, v233, v236;
    float v11, v15, v25, v31, v32, v70, v79, v80, v84, v85, v87, v102, v103, v106, v121, v122, v124, v125,
        v127, v139, v141, v153, v155, v156, v158, v160, v161, v166, v180, v181, v187, v189, v193, v195,
        v197, v213, v216, v218, v223, v234, v235, v237, v238;
    uint64_t v16, v162, v163;
    struct s_144f62a80_2 *v18;
    struct s_144e4df70_0 *v20;
    uint8_t v101, v142, v144, v146, v147, v164, v165, v191, v192, v226, v227, v229;
    bool v152, v167;
    uint16_t v170, v188;
    struct s_14166b310_35 *v194;
    struct s_14166b310_36 *v196;
    struct s_14166b310_38 *v198;
    struct s_14166b310_47 *v215;
    struct s_14166b310_39 *v217;
    struct s_14166b310_41 *v222;
    struct s_14166b310_42 *v225;
    struct s_14166b310_44 *v228;
    struct s_144f62a80_2 *v240;
    struct s_144f62a80_2 *v241;
    struct s_14166b310_46 *v244;
    uint8_t local_79b8[8];
    uint8_t local_79ac[20];
    uint8_t local_798c[20];
    uint8_t local_7978[48];
    uint128_t local_7948;
    uint128_t local_7938;
    uint128_t local_7928;
    uint128_t local_7918;
    uint128_t local_7908;
    uint128_t local_78f8;
    uint128_t local_78e8;
    uint128_t local_78d8;
    uint128_t local_78c8;
    uint128_t local_78b8;
    uint128_t local_78a8;
    uint128_t local_7898;
    uint128_t local_7888;
    uint128_t local_7878;
    uint128_t local_7868;
    uint8_t local_7858[16];
    uint8_t local_7848[16];
    uint128_t local_7838;
    uint8_t local_7828[28];
    uint8_t local_7808[28];
    uint8_t local_77e8[28];
    uint8_t local_77c8[48];
    uint64_t local_7788;
    uint8_t local_7778[15144];
    uint8_t local_3c38[16];
    uint8_t local_3c28[32];

    __chkstk();
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v2 = (uint32_t)((uint8_t (*)(FD_ANYARGS))v1->vt->vf52)(v1, g_14676e8ac)   ^ 7;
        sub_141346f70(((struct s_14010ab40_32 *)(self->f0x28_64)), 0x7739b080, v2);
        sub_144e4df00(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(self->f0x10_64))))), 0xc1636034, 1.0f);
        *(uint8_t *)(((char *)(sub_1418d2660(((struct s_14036ec40_0 *)(self)), 4))) + 61) = 1;
        sub_1411b2910(((struct s_14036ec40_0 *)(self)), 0, 0);
        v3 = (struct s_14166b310_33 *)self->f0x20_64;
        v4 = (struct class_1465e36a0 *)sub_141a0d5d0(((struct s_14036ec40_0 *)(self)), 5, 0);
        v4->f0x64_32 = v3->f0xf0_32;
        v4->f0x80_32 = 0x3f800000;
        v5 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(self->f0x28_64 + 56) + 152))));
        v6 = *(ptr_u *)(*(uint64_u *)(self->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_7788))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v5);
        sub_14166da10(self, local_3c38, ((struct class_146699460 *)(&local_7788)));
        v7 = ((char *)((void *)self)) + 224;
        *(uint128_t *)v7 = *(uint128_t *)local_3c38;
        sub_1412a5230(((struct class_146699e40 *)(&local_7788)), local_3c38);
        *(uint128_t *)(((char *)((void *)self)) + 208) = *(uint128_t *)local_3c38;
        self->f0x144_32 = 0x447a0000;
        v8 = *(uint128_t *)(((char *)((void *)self)) + 368);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        if (__builtin_expect(!!(!(v11 > 1.1920929e-7f)), 0)) {
            v12 = *(uint128_t *)v7;
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        }
        v15 = as_f32(rsqrtss(as_u32(v11)));
        self->f0x148_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v11, -0.5f, 0.5f), v15, v15) * v11), 0, 32);
        local_7788 = (uint64_t)&g_146696f80;
        v16 = (uint64_t)local_7778;
        break;
    case 1:
        v17 = (struct s_14166b310_33 *)self->f0x20_64;
        v18 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(self->f0x28_64 + 56) + 152), 172);
        v19 = *(ptr_u *)(*(uint64_u *)(self->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_7788))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint8_t *)(((char *)(v19)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v18);
        v20 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(self->f0x10_64)));
        sub_1415d4170(((struct class_146699020 *)(&local_7788)), local_7848);
        sub_1412a5230(((struct class_146699e40 *)(&local_7788)), local_7858);
        sub_1416700e0(&local_7838, local_7858, local_7848);
        sub_14166da10(self, &local_7948, ((struct class_146699460 *)(&local_7788)));
        v21 = local_7838;
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32(rsqrtss((uint32_t)v24));
        v26 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)), 0, 32) & insert128(v24, as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * as_f32((uint32_t)v24), 0.5f), v25, v25) * as_f32((uint32_t)v24)), 0, 32);
        v27 = local_7948;
        v28 = ((char *)((void *)v17)) + 24;
        *(uint128_t *)&local_79ac[4] = v27;
        *(uint128_t *)&local_798c[4] = v26;
        v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
        v32 = as_f32(rsqrtss(as_u32(v31)));
        *(float_u *)local_79b8 = f32_max_x86(f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v31) & as_u32(f32_fma(f32_fma(-0.5f, v32 * v32 * v31, 0.5f), v32, v32) * v31)), v17->f0x40_f32, as_f32((uint32_t)v26) - v17->f0x1c_f32) * v17->f0x20_f32, 0.0f);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_7788))->vf20(local_77c8, 1);
        v33 = v17->f0xf8_32;
        v34 = *(uint128_t *)&local_77c8[16];
        v35 = *(uint128_t *)&local_77c8[32];
        v36 = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v21);
        *(uint64_u *)&local_7978[16] = 0x8000000080000000;
        *(uint64_u *)&local_7978[24] = 0x8000000080000000;
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v41 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40);
        v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v41, v39);
        v43 = v_fmul32x4(v42, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v44 = (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v45 = v_ftosi_rtz32x4(v_fadd32x4(v43, v44));
        v46 = v_sitof32x4(v45);
        v47 = v_fmuladd32x4(v46, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v46, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v42, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v48 = v_fmul32x4(v47, v47);
        v49 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
        v50 = v45 & u128(0x100000001, 0x100000001);
        v51 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v52 = v_select32x4(v_eq32x4(v50, 0), v49, v51);
        v53 = v_select32x4(v_sub32x4(0, v50), v49, v51);
        v54 = v_select32x4(v_eq32x4(v_sub32x4(v45, v_eq32x4(v44, v44)) & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
        v55 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v45 & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v39) & v_fmul32x4(v41, v36)), v54, 0, 1, 2, 7);
        v56 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
        v57 = v_fneg32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7));
        v58 = v_fmuladd32x4(v57, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v56, v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
        v59 = v_fadd32x4(v58, v58);
        sub_1415d4170(((struct class_146699020 *)(&local_7788)), &local_7868);
        v60 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v59, v_shuffle32x4(v54, v54, 3, 3, 7, 7), v34), v_fmuladd32x4(v57, v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v56))), local_7868), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        sub_1415d4170(((struct class_146699020 *)(&local_7788)), &local_7878);
        v63 = v_fmul32x4(v35, local_7878);
        v64 = v17->f0x104_32;
        v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
        v66 = ((char *)((void *)self)) + 224;
        *(uint128_t *)&local_7978[32] = v35;
        v67 = v_shuffle32x4(v63, 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = as_f32((uint32_t)v65) * *(float_u *)local_79b8;
        *(ptr_u *)local_79b8 = v66;
        self->f0x138_f32 = f32_fma(as_f32((uint32_t)v65), self->f0x138_f32, as_f32((uint32_t)~(int32_t)-(int32_t)(v70 < 0.0f) & as_u32(f32_min_x86(1.0f, v70)))) / (1.0f + as_f32((uint32_t)v65));
        v71 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v65));
        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        v73 = ((char *)((void *)self)) + 208;
        v74 = v_fmuladd32x4(v65, *(uint128_u *)v73, v_fmul32x4(v72, v21));
        v75 = v_fmul32x4(v72, *(uint128_u *)&local_79ac[4]);
        *(ptr_u *)&local_79ac[4] = v20;
        *(uint128_t *)v73 = v74;
        v76 = v_fmuladd32x4(v65, *(uint128_u *)v66, v75);
        *(uint128_t *)v66 = v76;
        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
        v80 = as_f32(rsqrtss(as_u32(v79)));
        self->f0x140_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v79) & as_u32(f32_fma(f32_fma(-0.5f, v80 * v80 * v79, 0.5f), v80, v80) * v79);
        v81 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = as_f32(rsqrtss((uint32_t)v83));
        v85 = f32_fma(f32_fma(-0.5f, v84 * v84 * as_f32((uint32_t)v83), 0.5f), v84, v84);
        v86 = insert128(v83, as_u32(v85), 0, 32);
        v87 = v85 * as_f32((uint32_t)v83);
        v88 = insert128(v83, as_u32(v87), 0, 32);
        self->f0x13c_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v83)) & as_u32(v87);
        v89 = *(uint128_t *)(((char *)((void *)self)) + 368);
        v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))) > 1.1920929e-7f), 0)) {
            if (v17->f0x190_8 != 1) {
                VCALL(&local_7788, 17)(&local_7788, local_3c38, v88, v86);
                v92 = *(uint128_t *)local_3c38;
                v93 = *(uint128_t *)&local_3c28[16];
                v94 = *(uint128_t *)local_3c28;
                v95 = v_shuffle32x4(v92, v93, 0, 4, 1, 5);
                v96 = v_shuffle32x4(v94, 0, 0, 4, 1, 5);
                v97 = (uint32_t)v89;
                v98 = v_shuffle32x4(v95, v96, 2, 6, 3, 7);
                v99 = v_fmul32x4(v_shuffle32x4(v95, v96, 0, 4, 1, 5), v_shuffle32x4(v97, v97, 0, 0, 0, 0));
                v100 = v_shuffle32x4(v_shuffle32x4(v92, v93, 2, 6, 3, 7), v_shuffle32x4(v94, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v101 = 1;
            } else {
                v102 = v17->f0x194_f32;
                if (__builtin_expect(!!(!(v102 > 1.1920929e-7f)), 0)) {
                    v101 = 0;
                    v20 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_79ac[4]));
                    goto L_b4;
                }
                v103 = self->f0x48_f32 / v102;
                v104 = insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v103)), 0, 32);
                v105 = v_fsub32x4(v89, v76);
                v106 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v103 < 0.0f), 0x3f800000, v104));
                v89 = v_fmuladd32x4(v105, v_shuffle32x4((uint128_t)as_u32(v106), (uint128_t)as_u32(v106), 0, 0, 0, 0), v76);
                VCALL(&local_7788, 17)(&local_7788, local_3c38, v105, v104);
                v107 = *(uint128_t *)local_3c38;
                v108 = *(uint128_t *)&local_3c28[16];
                v109 = *(uint128_t *)local_3c28;
                v110 = v_shuffle32x4(v107, v108, 0, 4, 1, 5);
                v111 = v_shuffle32x4(v109, 0, 0, 4, 1, 5);
                v112 = (uint32_t)v89;
                v98 = v_shuffle32x4(v110, v111, 2, 6, 3, 7);
                v99 = v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_shuffle32x4(v110, v111, 0, 4, 1, 5));
                v100 = v_shuffle32x4(v_shuffle32x4(v107, v108, 2, 6, 3, 7), v_shuffle32x4(v109, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v101 = v106 > 0.0f;
            }
            v76 = v_fmuladd32x4(v100, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v99));
            v20 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_79ac[4]));
        } else {
            v101 = 0;
        }
    L_b4:
        v113 = *(ptr_u *)local_79b8;
        v114 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
        v117 = rsqrtps(v116);
        v118 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v116) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v76);
        v119 = *(uint128_t *)v113;
        local_7898 = v118;
        local_7888 = v119;
        v120 = sub_14166cca0(&local_7898, &local_7888, ((struct class_146699460 *)(&local_7788)));
        v121 = self->f0x13c_f32;
        v122 = f32_fma(*(float_u *)(v17->f0x17c_8 != 0 ? (uint64_t)&self->f0x148_32 : (uint64_t)v17 + 36), 2.857143f, -(v121 + v17->f0x28_f32)) * v17->f0x2c_f32;
        v123 = sub_14166ca40(v121, self->f0x140_32, ((struct s_14001b8c0_0 *)(v28)));
        v124 = v17->f0x170_f32;
        v125 = f32_max_x86(v124, f32_max_x86(v122, as_f32((uint32_t)v123)));
        v126 = ~(uint128_t)(uint32_t)-(int32_t)(v125 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v125)), 0, 32);
        v127 = f32_max_x86(as_f32((uint32_t)v126), v124) * (1.0f - as_f32((uint32_t)v120));
        sub_144e4df00(v20, 0x6344612f, insert128(v126, as_u32(v127), 0, 32));
        v128 = insert128(0x3f800000, as_u32((1.0f - v127) * f32_min_x86(f32_max_x86(self->f0x140_f32 * 5.0f, 0.0f), 1.0f)), 0, 32);
        *(uint128_t *)local_7978 = *(uint128_t *)v113;
        v129 = ((char *)((void *)self)) + 384;
        v130 = *(uint128_t *)v129;
        v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7))) > 1.1920929e-7f) {
            *(uint128_t *)local_7978 = *(uint128_t *)v129;
        }
        v133 = *(uint128_t *)local_7978;
        v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
        v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
        v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
        v137 = rsqrtps(v136);
        *(uint128_t *)local_7978 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v136), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v137, v137), v136), u128(0x3f0000003f000000, 0x3f0000003f000000)), v137, v137), v133), 0x3f800000);
        sub_144fe4690(v20, 0xed184fe9, local_7978);
        sub_144e4df00(v20, 0xc08e9b96, v128);
        v138 = sub_14166ca40(self->f0x13c_32, self->f0x140_32, ((struct s_14001b8c0_0 *)(((char *)((void *)v17)) + 52)));
        sub_144e4df00(v20, 0xe171fe1d, v138);
        sub_144e4df00(v20, 0x72b4960b, insert128(v62, as_u32(f32_fma(0.5f, as_f32((uint32_t)v62), 0.5f)), 0, 32));
        v139 = self->f0x140_f32 + -1.0f;
        sub_144e4df00(v20, 0xc1636034, ~(uint128_t)(uint32_t)-(int32_t)(v139 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v139)), 0, 32));
        v140 = *(uint128_t *)&local_7978[16];
        v141 = as_f32((uint32_t)(v69 ^ v140));
        v142 = f32_max_x86(v141, as_f32((uint32_t)v69)) > 0.5f;
        v143 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
        v144 = (v141 > as_f32((uint32_t)v69)) & v142;
        v145 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
        v146 = (as_f32((uint32_t)v69) > v141) & v142;
        v147 = v146;
        v148 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
        if (as_f32((uint32_t)v148) > 1.1920929e-7f) {
            v149 = v_shuffle32x4(v_fmul32x4(v118, *(uint128_u *)&local_7978[32]), 0, 0, 1, 2, 7);
            v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
            v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
            if (f32_max_x86(as_f32((uint32_t)(v151 ^ v140)), as_f32((uint32_t)v151)) > 0.5f) {
                v152 = 0.0f > as_f32((uint32_t)v151);
                v153 = as_f32((uint32_t)*(uint128_t *)&local_798c[4]);
                if ((v144 | (as_f32((uint32_t)v151) > 0.0f)) != 0) goto L_b47;
                v147 = v146 | v152;
                goto L_b9;
            }
        }
        v153 = as_f32((uint32_t)*(uint128_t *)&local_798c[4]);
        if (v144 == 0) {
        L_b9:
            if (v147 != 0) {
                sub_1453de320(v20, 0x1288f854, ((struct s_1403c8e30_32 *)(sub_14166ca70(0x6f0783f5, 0xe0d61cdc))));
                self->f0x198_32 = 1536;
                goto L_b11;
            }
            sub_1453de320(v20, 0x1288f854, ((struct s_1403c8e30_32 *)(sub_14166ca70(0x6f0783f5, 0xbd702808))));
            self->f0x198_32 = 0;
            goto L_b11;
        }
    L_b47:
        sub_1453de320(v20, 0x1288f854, ((struct s_1403c8e30_32 *)(sub_14166ca70(0x6f0783f5, 0x67b52a94))));
        self->f0x198_32 = 0x6000;
    L_b11:
        if (2.0f > v153) {
            self->f0x198_32 = 0;
        }
        v154 = sub_14166ca40(self->f0x13c_32, self->f0x140_32, ((struct s_14001b8c0_0 *)(((char *)((void *)v17)) + 76)));
        v155 = v17->f0x118_f32;
        v156 = v17->f0x174_f32;
        if ((self->f0x150_8 & 8) == 0) {
            v157 = v154;
        } else {
            v157 = (uint128_t)as_u32(v155);
        }
        if (v156 > 0.0f) {
            v158 = self->f0x48_f32 / v156;
            v159 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v158 < 0.0f), u128(0x3f6666663f666666, 0x3f6666663f666666), insert128(0x3f666666, as_u32(f32_fma(-f32_min_x86(1.0f, v158), 0.9f, 0.9f)), 0, 32));
        } else {
            v159 = 0;
        }
        v160 = v17->f0x108_f32;
        v161 = v17->f0x110_f32;
        ((void (*)(FD_ANYARGS))sub_14166cb60)(self, &local_7788, insert128(v159, as_u32(f32_max_x86(as_f32((uint32_t)v159), as_f32((uint32_t)v_select32x4(insert128(v154, (uint32_t)-(int32_t)(as_f32((uint32_t)v154) < v161), 0, 32), (uint128_t)as_u32(v161), (uint128_t)as_u32(f32_min_x86(v17->f0x114_f32, as_f32((uint32_t)v154))))))), 0, 32), insert128(v159, as_u32(f32_max_x86(as_f32((uint32_t)v159), as_f32((uint32_t)v_select32x4(insert128(v154, (uint32_t)-(int32_t)(as_f32((uint32_t)v154) < v160), 0, 32), (uint128_t)as_u32(v160), (uint128_t)as_u32(f32_min_x86(v17->f0x10c_f32, as_f32((uint32_t)v154))))))), 0, 32), (uint32_t)v_select32x4(insert128(v157, (uint32_t)-(int32_t)(as_f32((uint32_t)v157) < v155), 0, 32), (uint128_t)as_u32(v155), (uint128_t)as_u32(f32_min_x86(v17->f0x11c_f32, as_f32((uint32_t)v157)))),   &v162);
        if (__builtin_expect(!!((self->f0x62_8 & 1) != 0), 0)) {
            v163 = 0;
            v164 = 0;
            v165 = 0;
        } else {
            v166 = self->f0x140_f32;
            v167 = v166 > v17->f0x68_f32;
            if (__builtin_expect(!!(v101 != 0), 0)) {
                if (v17->f0xa9_8 != 1) {
                    v164 = 0;
                } else {
                    v164 = v166 > v17->f0xa0_f32;
                }
            } else {
                v164 = 0;
            }
            v163 = (v162 & 0xffffffffffffff00) | (v167 & v17->f0x71_8);
            if (__builtin_expect(!!(v17->f0x8d_8 == 1), 0)) {
                v165 = v166 > v17->f0x84_f32;
            } else {
                v165 = 0;
            }
        }
        if ((((uint8_t)v163 | v165) & 1) != 0) {
            v168 = rsqrtps(v148);
            v169 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v148) & v_fmul32x4(v118, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v148), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168));
            if ((uint8_t)v163 != 0) {
                sub_1415d4170(((struct class_146699020 *)(&local_7788)), &local_78a8);
                v170 = self->f0x150_32 & 4;
                v171 = v_shuffle32x4(v_fmul32x4(v169, local_78a8), 0, 0, 1, 2, 7);
                v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                v173 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v174 = v173 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v175 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v174);
                v176 = rsqrtps(v175);
                v177 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v175) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v176, v176), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176), v175);
                v178 = v_fmul32x4(v173, v173);
                v179 = v_fmuladd32x4(v_fmul32x4(v178, v178), v_fmuladd32x4(v174, v_fmuladd32x4(v174, v_fmuladd32x4(v174, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v174, v_fmuladd32x4(v174, v_fmuladd32x4(v174, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v180 = v17->f0x18c_f32;
                local_78b8 = v169;
                v181 = self->f0x48_f32;
                v182 = *(uint128_t *)v66;
                local_78c8 = *(uint128_t *)v73;
                v183 = *(uint128_u *)(((char *)((void *)v17)) + 100);
                *(uint128_t *)local_77e8 = *(uint128_u *)(((char *)((void *)v17)) + 88);
                *(uint128_u *)&local_77e8[12] = v183;
                local_7938 = v182;
                ((void (*)(FD_ANYARGS))sub_14166d350)(self, &local_7788, local_77e8, &local_78c8, &local_7938, &local_78b8, as_f32((uint32_t)v_select32x4(v173, v_fmuladd32x4(v_fneg32x4(v179), v177, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v179, v177))) + -1.5707964f, (v180 > v181) | (uint8_t)(v170 >> 2), v101,   &v163);
                if (v164 != 0) {
                    v184 = *(ptr_u *)local_79b8;
                    v185 = self->f0x150_32;
                    local_78d8 = v169;
                    local_78e8 = *(uint128_t *)v184;
                    v186 = *(uint128_u *)(((char *)((void *)v17)) + 156);
                    *(uint128_t *)local_7808 = *(uint128_u *)(((char *)((void *)v17)) + 144);
                    *(uint128_u *)&local_7808[12] = v186;
                    ((void (*)(FD_ANYARGS))sub_1448f67c0)(self, &local_7788, local_7808, &local_78e8, &local_78d8, (uint8_t)((v185 & 4) >> 2),   &v163);
                }
            }
            if (__builtin_expect(!!(v165 != 0), 0)) {
                v187 = v17->f0x18c_f32;
                v188 = self->f0x150_32 & 4;
                v189 = self->f0x48_f32;
                local_78f8 = v169;
                local_7908 = *(uint128_t *)v73;
                v190 = *(uint128_u *)(((char *)((void *)v17)) + 128);
                *(uint128_t *)local_7828 = *(uint128_u *)(((char *)((void *)v17)) + 116);
                *(uint128_u *)&local_7828[12] = v190;
                ((void (*)(FD_ANYARGS))sub_1448f6b30)(self, &local_7788, local_7828, &local_7908, &local_78f8, (v187 > v189) | (uint8_t)(v188 >> 2),   &v163);
            }
        }
        if (v17->f0xfc_8 == 0) {
            v191 = v17->f0xfd_8;
            v192 = v191;
            if (v191 != 1) goto L_b37;
            v193 = 0.0f;
        } else {
            v194 = (struct s_14166b310_35 *)self->f0x108_64;
            if (v194 == NULL) {
                v195 = 0.0f;
            } else {
                v195 = as_f32((uint32_t)sub_14519d310(v194->f0x14_32, ((struct s_14519d310_1 *)(v194->f0x18_64)), self->f0x140_32));
            }
            v196 = ((struct s_14166b310_36 *)(*(ptr_u *)&local_7778[15136]));
            if (*(uint8_t *)(v196->f0x0_64 + 120) == 255) {
                v197 = 0.0f;
            } else {
                v196 = (struct s_14166b310_36 *)sub_144f62370(((struct class_146696f80 *)(v196->f0x8_64)));
                v198 = (struct s_14166b310_38 *)self->f0xf8_64;
                if (v198 == NULL) {
                    v197 = 0.0f;
                } else {
                    v199 = *(uint128_t *)(((char *)((void *)v196)) + 96);
                    v200 = v_shuffle32x4(v_fmul32x4(v199, v199), 0, 0, 1, 2, 7);
                    v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                    v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                    v203 = rsqrtps(v202);
                    v204 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v202), v_fmul32x4(v_fmul32x4(v199, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v203, v203), v202), u128(0x3f0000003f000000, 0x3f0000003f000000)), v203, v203)), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                    v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                    v206 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v207 = v206 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v208 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v207);
                    v209 = rsqrtps(v208);
                    v210 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v208) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v209, v209), v208), u128(0x3f0000003f000000, 0x3f0000003f000000)), v209, v209), v208);
                    v211 = v_fmul32x4(v206, v206);
                    v212 = v_fmuladd32x4(v_fmul32x4(v211, v211), v_fmuladd32x4(v207, v_fmuladd32x4(v207, v_fmuladd32x4(v207, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v207, v_fmuladd32x4(v207, v_fmuladd32x4(v207, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v213 = as_f32(rcpss(0x3fc90fdb));
                    v214 = ((uint128_t (*)(FD_ANYARGS))sub_14519d310)(v198->f0x14_32, v198->f0x18_64, f32_fma(f32_fma(v213, -1.5707964f, 1.0f), v213, v213) * as_f32((uint32_t)v_select32x4(v206, v_fmuladd32x4(v_fneg32x4(v212), v210, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v210, v212))),   &v196);
                    v197 = as_f32((uint32_t)v214);
                }
            }
            v192 = v17->f0xfd_8;
            v193 = f32_max_x86(v195, v197);
        }
        if ((v192 & 1) != 0) {
            v215 = (struct s_14166b310_47 *)self->f0x118_64;
            if (v215 == NULL) {
                v216 = 0.0f;
            } else {
                v216 = as_f32((uint32_t)sub_14519d310(v215->f0x14_32, ((struct s_14519d310_1 *)(v215->f0x18_64)), self->f0x140_32));
            }
        } else {
            v216 = 0.0f;
        }
        v217 = ((struct s_14166b310_39 *)(*(ptr_u *)&local_7778[15136]));
        v218 = f32_max_x86(v216, v193);
        if (__builtin_expect(!!(*(uint8_t *)(v217->f0x0_64 + 120) == 255), 0)) {
            v219 = 0x3f800000;
        } else {
            v220 = (void *)sub_144f62370(((struct class_146696f80 *)(v217->f0x8_64)));
            v221 = VCALL(v220, 38)(v220);
            v222 = (struct s_14166b310_41 *)self->f0x128_64;
            if (__builtin_expect(!!(v222 == NULL), 1)) {
                v219 = 0x3f800000;
            } else {
                v219 = sub_14519d310(v222->f0x14_32, ((struct s_14519d310_1 *)(v222->f0x18_64)), v221);
            }
        }
        v223 = v218 * as_f32((uint32_t)v219);
        v224 = *(ptr_u *)local_79b8;
        *(float_u *)local_79ac = v223;
        *(float_u *)local_798c = v223;
        v225 = ((struct s_14001de10_33 *)(*(ptr_u *)&local_7778[15136]));
        local_7918 = *(uint128_t *)v224;
        v226 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v225->f0x8_64))) + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3c38))->ctor_2(&local_7788, v226, 0);
        *(ptr_u *)local_3c38 = (void *)&g_14669b070;
        v227 = v216 > v193;
        sub_14166e080(self, ((struct class_14669edf0 *)(local_3c38)), &local_7918, local_798c, v227);
        v228 = ((struct s_14001de10_33 *)(*(ptr_u *)&local_7778[15136]));
        local_7928 = *(uint128_t *)v224;
        v229 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v228->f0x8_64))) + 143);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3c38))->ctor_2(&local_7788, v229, 1);
        *(ptr_u *)local_3c38 = (void *)&g_14669b070;
        sub_14166e080(self, ((struct class_14669edf0 *)(local_3c38)), &local_7928, local_79ac, v227);
        sub_14166cff0(self, ((struct class_146699460 *)(&local_7788)), *(uint32_u *)local_798c, *(uint32_u *)local_79ac);
    L_b37:
        sub_14166cac0(self, ((struct s_14003bdc0_0 *)(*(uint64_u *)&local_79ac[4])));
        v230 = local_7948;
        v231 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
        v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
        v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
        v234 = as_f32(rsqrtss((uint32_t)v233));
        v235 = v234 * v234 * as_f32((uint32_t)v233);
        v236 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v233)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v235, -0.5f, 0.5f), v234, v234) * as_f32((uint32_t)v233)), 0, 32);
        v237 = (as_f32((uint32_t)v236) - v17->f0x184_f32) / v17->f0x188_f32;
        self->f0x14c_f32 = as_f32((uint32_t)(~insert128(v236, (uint32_t)-(int32_t)(v237 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v237)), 0, 32))) * v17->f0x180_f32;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))self->vt->vf18)(self, &local_7788, insert128(v233, as_u32(v235), 0, 32))   != 0), 0)) {
            self->f0x61_8 = 1;
            self->f0x62_8 = self->f0x62_8 & 0xfd;
        }
        v238 = self->f0x144_f32;
        v239 = self->f0x150_32;
        self->f0x144_f32 = v238 + self->f0x40_f32;
        self->f0x150_32 = (!(v238 > 0.0f) ? v239 : v239 & 0xfffffff3) & 0xfffffff7;
        local_7788 = (uint64_t)&g_146696f80;
        v16 = (uint64_t)local_7778;
        break;
    case 2: case 3: case 5:
        return;
    case 4:
        if (*(uint8_t *)(self->f0x20_64 + 408) != 1) {
            return;
        }
        v240 = (struct s_144f62a80_2 *)a3->f0x8_64;
        v241 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(self->f0x28_64 + 56) + 152), 172);
        v242 = *(ptr_u *)(*(uint64_u *)(self->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_7788))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v242)) + ((uint64_t)*(uint8_t *)(((char *)(v242)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v241);
        v243 = *(ptr_u *)(*(uint64_u *)(self->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)local_3c38))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v243)) + ((uint64_t)*(uint8_t *)(((char *)(v243)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v240);
        sub_1408c8140(((struct class_146696f80 *)(local_3c38)), &local_7788, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        *(ptr_u *)local_3c38 = (void *)&g_146696f80;
        sub_144e2aa90(local_3c28);
        local_7788 = (uint64_t)&g_146696f80;
        v16 = (uint64_t)local_7778;
        break;
    case 6:
        sub_141372fb0(((struct s_14036ec40_0 *)(self)), 5, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(self)), 4, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(self)), 0, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(self)), 1, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(self)), 2, 0);
        self->f0x198_32 = 0;
        self->f0x1a0_8 = 0;
        v244 = (struct s_14166b310_46 *)self->f0xf0_64;
        if (v244 == NULL) {
            return;
        }
        v245 = atomic_add32((uint64_t)&v244->f0x30_32, 0xffffffff);
        if (v245 == 1) {
            sub_144e3f350(v244);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v244, 64);
        }
        self->f0xf0_64 = 0;
        return;
    default:
        __unreachable();
    }
    sub_144e2aa90(((void *)(v16)));
    return;
}

uint128_t sub_14166ca40(uint128_t a1, float a2, struct s_14166ca40_2 *a3)
{
    float v1;

    v1 = (f32_fma(a2, a3->f0x0_f32, as_f32((uint32_t)a1)) - a3->f0x4_f32) * a3->f0x8_f32;
    return ~insert128(a1, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
}

uint64_t sub_14166ca70(uint32_t a1, uint32_t a2)
{
    struct class_1463ce850 *v1;

    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    return v1->vt->vf19(v1, a1, a2);
}

uint64_t class_146698670::vf18(struct class_146699460 *a2)
{
    if (__builtin_expect(!!(*(float_u *)(this->f0x20_64 + 244) > this->f0x48_f32), 0)) {
        return 0;
    }
    return sub_1414508c0(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
}

void sub_14166cac0(struct class_146698670 *a1, struct s_144ff7ca0_0 *a2)
{
    struct s_14166cac0_32 *v1;
    uint8_t v2;
    struct s_1410eb190_16 *v3;

    if (a1->f0x1a0_8 != 0) {
        return;
    }
    v1 = (struct s_14166cac0_32 *)a1->f0x28_64;
    v2 = (uint8_t)sub_141011a90(v1, 0x7739b080);
    a1->f0x1a0_8 = v2;
    if (v2 != 0) {
        sub_144ff7ca0(a2, 0x608e5076); return;
    }
    v3 = (struct s_1410eb190_16 *)a1->f0xf0_64;
    if (v3 == NULL) {
        v3 = (struct s_1410eb190_16 *)sub_141beae30(((struct s_1410eb190_0 *)(a1)), ((struct s_140034e90_1 *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))));
        a1->f0xf0_64 = (uint64_t)v3;
    }
    sub_144ffb190(a2, 0xac2e87ba, v3, 1); return;
}

void sub_14166cb60(struct class_146698670 *a1, struct class_146699460 *a2, float a3, float a4, uint32_t a5)
{
    void *v1;
    uint32_t v2;
    uint8_t local_e8[40];
    uint8_t local_b8[40];
    uint8_t local_88[40];

    v1 = (void *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 0, 0);
    if (v1 != NULL) {
        v2 = a5;
        *(ptr_u *)local_88 = (void *)&g_14669b6a0;
        *(uint64_u *)&local_88[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_88[24] = 0x3f8000003f800000;
        *(float_u *)&local_88[32] = a3;
        *(float_u *)&local_88[36] = a3;
        sub_141373140(v1, ((struct class_146696f80 *)(a2)), 0x7807f, 0xe4df46d5, ((uint64_t)(local_88)));
        *(ptr_u *)local_b8 = (void *)&g_14669b6a0;
        *(uint64_u *)&local_b8[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_b8[24] = 0x3f8000003f800000;
        *(float_u *)&local_b8[32] = a4;
        *(float_u *)&local_b8[36] = a4;
        sub_141373140(v1, ((struct class_146696f80 *)(a2)), 0x7ffe, 0xe4df46d5, ((uint64_t)(local_b8)));
        *(ptr_u *)local_e8 = (void *)&g_14669b6a0;
        *(uint64_u *)&local_e8[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_e8[24] = 0x3f8000003f800000;
        *(uint32_u *)&local_e8[32] = v2;
        *(uint32_u *)&local_e8[36] = v2;
        sub_141373140(v1, ((struct class_146696f80 *)(a2)), 0x480000, 0xe4df46d5, ((uint64_t)(local_e8)));
    }
    return;
}

float sub_14166cca0(void *a1, void *a2, struct class_146699460 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    float v12;
    uint8_t v20;
    uint8_t local_108[17];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    sub_1415d4170(((struct class_146699020 *)(a3)), local_108);
    sub_1415d4170(((struct class_146699020 *)(a3)), &local_a8);
    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, local_a8), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))), *(uint128_u *)local_108, v1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    sub_1415d4170(((struct class_146699020 *)(a3)), &local_b8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, local_b8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f7333333f733333, 0x3f7333333f733333)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v12 = 0.0f;
    } else {
        sub_1415d4170(((struct class_146699020 *)(a3)), &local_c8);
        v13 = local_c8;
        v14 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_shuffle32x4(v9, v9, 1, 2, 4, 7)));
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
        v20 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 141);
        *(ptr_u *)&local_108[8] = a3;
        *(uint8_t *)&local_108[16] = v20;
        *(ptr_u *)local_108 = (void *)&g_14669b1c0;
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_108))->vf1(&local_d8);
        sub_1415d4170(((struct class_146699020 *)(a3)), local_108);
        sub_1415d4170(((struct class_146699020 *)(a3)), &local_e8);
        v21 = local_d8;
        v22 = v_shuffle32x4(v_fmul32x4(v21, local_e8), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), *(uint128_u *)local_108, v21);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_shuffle32x4(v_fmul32x4(v19, v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24)), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if ((v_fcmp_uge32x4(v31, u128(0x3f7333333f733333, 0x3f7333333f733333)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v12 = as_f32((uint32_t)v31);
        } else {
            v12 = 1.0f;
        }
    }
    v32 = *(uint128_t *)a2;
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = rcpps(u128(0xbe99999abe99999a, 0xbe99999abe99999a));
    return f32_fma(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35), v_fmuladd32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), 0xbf19999a), 0xbf19999a)) * f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v37), u128(0xbe99999abe99999a, 0xbe99999abe99999a), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v37), as_f32((uint32_t)v37)), 0.0f), 1.0f), 1.0f - v12, v12);
}

void sub_14166cff0(struct class_146698670 *a1, struct class_146699460 *a2, float a3, float a4)
{
    uint64_t v1, v3, v9, v17, v22;
    struct class_1465e3520 *v2, *v8;
    uint8_t v4, v10, v18, v23;
    float v5, v6, v11, v12, v14, v19, v20, v24, v25;
    bool v7, v13, v21, v26;
    struct s_14166cff0_32 *v15;
    struct class_1465e3520 *v16;
    uint64_t local_78;

    v1 = a1->f0x20_64;
    if (__builtin_expect(!!(a3 > 0.0f), 0)) {
        v2 = (struct class_1465e3520 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 1, 0);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = v1 + 176;
            v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
            ((struct class_146698b00 *)((struct class_146698b00 *)&local_78))->ctor_2(a2, v4, 0);
            local_78 = (uint64_t)&g_14669b070;
            sub_141489c90(v2, ((struct s_140fea4a0_35 *)(&local_78)), 0x4d7a5337, ((void *)(v3)), 0x3f800000, 0x3f800000);
            v5 = f32_min_x86(a3, 1.0f);
            v2->f0x34_f32 = v5;
            v6 = v2->f0x20_f32;
            v7 = f32_unordered(v6, 0.0f);
            if (!f32_lessgreater(v6, 0.0f) && !v7) {
                v2->f0x30_f32 = v5;
            }
        } else {
            v8 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 1, 0);
            v9 = v1 + 176;
            v10 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
            ((struct class_146698b00 *)((struct class_146698b00 *)&local_78))->ctor_2(a2, v10, 0);
            local_78 = (uint64_t)&g_14669b070;
            sub_141489c90(v8, ((struct s_140fea4a0_35 *)(&local_78)), 0x4d7a5337, ((void *)(v9)), 0x3f800000, 0x3f800000);
            v11 = f32_min_x86(a3, 1.0f);
            v8->f0x34_f32 = v11;
            v12 = v8->f0x20_f32;
            v13 = f32_unordered(v12, 0.0f);
            if (!f32_lessgreater(v12, 0.0f) && !v13) {
                v8->f0x30_f32 = v11;
            }
            v8->f0x28_32 = 0x3dcccccd;
            v8->f0x30_32 = (uint32_t)sub_1407f4f10(v8);
            v8->f0x28_32 = 0x3dcccccd;
            v14 = as_f32((uint32_t)sub_1407f4f10(v8));
            v8->f0x30_f32 = v14;
        }
    } else {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 1, 0);
    }
    if (__builtin_expect(!!(a4 > 0.0f), 0)) {
        v15 = (struct s_14166cff0_32 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 2, 0);
        if (v15 == NULL) {
            v16 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 2, 0);
            v17 = v1 + 176;
            v18 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 143);
            ((struct class_146698b00 *)((struct class_146698b00 *)&local_78))->ctor_2(a2, v18, 1);
            local_78 = (uint64_t)&g_14669b070;
            sub_141489c90(v16, ((struct s_140fea4a0_35 *)(&local_78)), 0x4d7a5337, ((void *)(v17)), 0x3f800000, 0x3f800000);
            v19 = f32_min_x86(a4, 1.0f);
            v16->f0x34_f32 = v19;
            v20 = v16->f0x20_f32;
            v21 = f32_unordered(v20, 0.0f);
            if (!f32_lessgreater(v20, 0.0f) && !v21) {
                v16->f0x30_f32 = v19;
            }
            v16->f0x28_32 = 0x3dcccccd;
            v16->f0x30_32 = (uint32_t)sub_1407f4f10(v16);
            v16->f0x28_32 = 0x3dcccccd;
            v16->f0x30_32 = (uint32_t)sub_1407f4f10(v16);
        } else {
            v22 = v1 + 176;
            v23 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 143);
            ((struct class_146698b00 *)((struct class_146698b00 *)&local_78))->ctor_2(a2, v23, 1);
            local_78 = (uint64_t)&g_14669b070;
            sub_141489c90(v15, ((struct s_140fea4a0_35 *)(&local_78)), 0x4d7a5337, ((void *)(v22)), 0x3f800000, 0x3f800000);
            v24 = f32_min_x86(a4, 1.0f);
            v15->f0x34_f32 = v24;
            v25 = v15->f0x20_f32;
            v26 = f32_unordered(v25, 0.0f);
            if (!f32_lessgreater(v25, 0.0f) && !v26) {
                v15->f0x30_f32 = v24;
            }
        }
    } else {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
    }
    return;
}

void sub_14166d350(struct class_146698670 *a1, struct class_146699460 *a2, struct s_14166d350_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    float v1, v3, v4, v9, v14, v15, v17, v19, v20, v41, v42, v44;
    uint128_t v2, v5, v6, v7, v8, v10, v11, v12, v13, v16, v18, v22, v23, v24, v25, v26, v27, v29, v30,
        v31, v32, v33, v34, v35, v37, v38, v39, v40, v43, v45;
    uint8_t v21, v36;
    void *v28;
    uint8_t local_d8[17];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a3->f0x8_f32;
    v2 = *(uint128_t *)a5;
    if (__builtin_expect(!!(!(v1 > 1.1920929e-7f)), 0)) {
        v3 = 1.0f;
    } else {
        v4 = a1->f0x48_f32 / v1;
        v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v4)), 0, 32)));
    }
    v5 = *(uint128_t *)a4;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32(rsqrtss((uint32_t)v8));
    v10 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32);
    v14 = as_f32(rsqrtss((uint32_t)v12));
    v15 = f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v12), 0.5f), v14, v14);
    v16 = insert128(v12, as_u32(v15), 0, 32);
    v17 = v15 * as_f32((uint32_t)v12);
    v18 = insert128(v12, as_u32(v17), 0, 32);
    v19 = f32_fma(as_f32((uint32_t)v13), -0.35f, f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)) & as_u32(v17)), f32_max_x86(a1->f0x148_f32, a3->f0x4_f32) * v3));
    if (!(v19 > 0.0f)) {
        return;
    }
    v20 = as_f32(a7);
    v21 = a8;
    if (__builtin_expect(!!((!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000))), v20) > 1.4f) | a9) == 0), 0)) {
        a2->vt->vf61(a2, local_d8, v18, v16);
        if (!(as_f32((uint32_t)v13) > 0.5f)) {
            v22 = *(uint128_t *)local_d8;
        } else {
            local_88 = *(uint128_t *)a4;
            sub_1448f7440(a2, local_d8, &local_88);
            v23 = *(uint128_t *)local_d8;
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v27, v_fneg32x4(v27)), v23), u128(0x8000000080000000, 0x8000000080000000));
        }
    } else {
        v28 = (void *)a6;
        sub_1415d4170(((struct class_146699020 *)(a2)), &local_98);
        v29 = *(uint128_t *)v28;
        v30 = local_98;
        v31 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7)), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_shuffle32x4(v29, v29, 1, 2, 4, 7)));
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v22 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
    }
    v36 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_d8[8] = a2;
    *(uint8_t *)&local_d8[16] = v36;
    *(ptr_u *)local_d8 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_d8))->vf1(&local_a8);
    v37 = v_shuffle32x4(v_fmul32x4(v22, local_a8), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v40 = sub_14166d780(a2, v39, __noarg);
    v41 = f32_max_x86(as_f32((uint32_t)v39), a3->f0x14_f32) * as_f32((uint32_t)v40);
    if (v21 == 0) {
        if (a3->f0x18_8 != 1) {
            return;
        }
        v42 = as_f32((uint32_t)v13) * 0.1f;
        v43 = insert128(v39, as_u32(v41 * as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v42 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v42)), 0, 32))) * a3->f0xc_f32), 0, 32);
    } else {
        v43 = insert128(v39, as_u32(v41), 0, 32);
    }
    v44 = as_f32((uint32_t)v43) * as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v19 * 0.25f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(f32_fma(-v19, 0.25f, -0.0f)))) * a3->f0x0_f32;
    v45 = (uint32_t)v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 < -500.0f), 0, 32), u128(0xc3fa0000c3fa0000, 0xc3fa0000c3fa0000), insert128(0x43fa0000, as_u32(f32_min_x86(500.0f, v44)), 0, 32));
    local_b8 = v_fmul32x4(v22, v_shuffle32x4(v45, v45, 0, 0, 0, 0));
    sub_14166d7e0(a1, a2, ((uint64_t)(&local_b8)));
    return;
}

float sub_14166d780(struct class_146699460 *a1, uint128_t a2, uint64_t a3)
{
    uint128_t v1;
    uint32_t local_28;

    v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a2)), -0.65f, 1.0f)), 0, 32));
    a1->vt->vf18(a1, &local_28, 1);
    return as_f32((uint32_t)v1) * as_f32((uint32_t)v1) * as_f32(local_28);
}

void sub_14166d7e0(struct class_146698670 *a1, struct class_146699460 *a2, uint64_t a3)
{
    struct s_14166d7e0_32 *v1;
    uint8_t v2;
    uint32_t v3, v5, v11, v12;
    uint128_t v4, v7, v8, v9;
    struct class_1465e2900 *v6;
    void *v10;
    uint64_t local_e8;
    uint8_t local_e0[12];
    uint8_t local_d0[17];
    uint8_t local_b8[48];

    v1 = (struct s_14166d7e0_32 *)a2->f0x3b30_64;
    local_e8 = a3;
    v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v1->f0x8_64))) + 141);
    *(ptr_u *)&local_d0[8] = a2;
    *(uint8_t *)&local_d0[16] = v2;
    *(ptr_u *)local_d0 = (void *)&g_14669b1c0;
    v3 = (uint32_t)sub_1408ca8b0(((struct class_14669edf0 *)(local_d0)));
    if (v3 == 0) {
        return;
    }
    v4 = (uint128_t)as_u32(a1->f0x40_f32 / (float)(int64_t)(uint64_t)v3);
    v5 = 0;
    do {
        sub_1406a0ed0(((struct class_14669edf0 *)(local_d0)), ((struct s_14001b020_1 *)(local_e0)), v5);
        v6 = (struct class_1465e2900 *)sub_14166d960(((struct s_14036ec40_0 *)(a1)), 0xffffffff, 0);
        v7 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)local_e8);
        a2->vt->vf17(a2, local_b8);
        v8 = (uint32_t)v7;
        v9 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)&local_b8[16], v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_b8)));
        *(uint128_t *)(((char *)((void *)v6)) + 32) = 0;
        *(uint128_t *)(((char *)((void *)v6)) + 48) = v9;
        v6->f0x48_16 = 1;
        v10 = *(ptr_u *)local_e0;
        if (v10 == NULL) {
            v11 = 26;
            goto continue_b5;
        }
        if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_e0))) < 0) {
            v11 = 26;
        } else {
            v11 = ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 52))(v10, *(uint32_u *)&local_e0[8]);
        }
    continue_b5:
        v12 = v5 + 1;
        v6->f0x44_32 = v11;
        v5 = v12;
    } while (v3 != v5);
    return;
}

struct class_1465e2900 *sub_14166d960(struct s_140b98260_0 *a1, uint32_t a2, struct s_140004b40_0 *a3)
{
    struct class_1465e2900 *v1;

    v1 = (struct class_1465e2900 *)sub_1407f2880(80);
    if (v1 != NULL) {
        ((struct class_1465e2900 *)(v1))->ctor(a2);
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_140004b40(a3);
        sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
        sub_144d9dab0(a3);
    } else {
        sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    }
    return v1;
}

struct class_1465e2900 *class_1465e2900::ctor(uint32_t a2)
{
    ((struct class_1465e1ef0 *)((struct class_1465e1ef0 *)this))->ctor(a2);
    this->vt = ((struct class_1465e2900_vtbl *)((void *)&g_1465e2900));
    this->f0x44_32 = 26;
    this->f0x48_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_8 = 0;
    return this;
}

void sub_14166da10(struct class_146698670 *a1, void *a2, struct class_146699460 *a3)
{
    uint32_t v1;
    uint64_t v2, v25, v30, v34, v36, v40, v42, v45, v47;
    void *v3, *v23, *v27, *v35, *v43;
    uint16_t v4, v24, v26, v28, v32, v39, v44;
    uint8_t v5, v29;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v37, v38,
        v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64;
    struct s_14166da10_41 *v31;
    struct class_1466228f0 *v33;
    struct s_14166da10_34 *v41, *v46;
    struct s_14166da10_37 *v56;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint128_t local_a8;

    v1 = a1->f0x190_32;
    if (v1 != 0) {
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                v4 = a1->f0x194_16;
                if (v4 != 0xfffe) {
                    if ((uint16_t)sub_1403dc2f0(v3, v4) == 0xffff) goto L_b8;
                }
                v5 = 1;
                a3->vt->vf19(a3, &local_a8, 1);
                v6 = local_a8;
                a3->vt->vf17(a3, local_108);
                v7 = *(uint128_t *)&local_108[16];
                v8 = *(uint128_t *)&local_108[32];
                v9 = *(uint128_t *)&local_108[48];
                v10 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v7, v_shuffle32x4(v8, v7, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6);
                v11 = (uint32_t)v10;
                v12 = v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)local_108, v9)));
                v13 = v_shuffle32x4(v12, v9, 0, 1, 2, 7);
                v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v15 = v_fround_rtz32x4(v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14)));
                v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
                v17 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v9), 0, 1, 2, 7);
                v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                a3->vt->vf22(a3, local_b8, v9, v15);
                v19 = *(uint32_u *)local_b8;
                v20 = *(uint32_u *)&local_b8[4];
                v21 = *(uint32_u *)&local_b8[8];
                a3->vt->vf17(a3, local_108);
                v22 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)local_108)));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v23 = (void *)*(uint64_t __seg_gs *)0x58;
                    v24 = *(uint16_u *)(*(uint64_u *)v23 + 5026);
                    if (*(uint8_t *)(*(uint64_u *)(((char *)(v23)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v24 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
                }
                if (v24 == 0) {
                    v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
                    v26 = *(uint16_u *)v25;
                    *(uint16_u *)v25 = (uint32_t)v26 + 1;
                    if (v26 == 0) {
                        local_128 = (uint64_t)&g_14aad4568;
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                        local_120 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
                    } else {
                        local_120 = v25;
                        local_128 = (uint64_t)&g_14aad4568;
                    }
                    v5 = 0;
                } else {
                    local_120 = 0;
                    local_128 = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v27 = (void *)*(uint64_t __seg_gs *)0x58;
                    v28 = *(uint16_u *)(*(uint64_u *)v27 + 4994);
                    if (*(uint8_t *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (v28 == 0) goto L_b27;
                        v29 = 1;
                        v30 = 0;
                        v31 = NULL;
                        goto L_b31;
                    }
                    if (v28 == 0) goto L_b27;
                    v29 = 1;
                } else {
                    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994) == 0) goto L_b27;
                    v29 = 1;
                }
                v30 = 0;
                v31 = NULL;
                goto L_b31;
            L_b27:
                v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
                v32 = *(uint16_u *)v30;
                *(uint16_u *)v30 = (uint32_t)v32 + 1;
                if (__builtin_expect(!!(v32 == 0), 1)) {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
                    v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
                    v31 = (struct s_14166da10_41 *)&g_14a95de00;
                    v29 = 0;
                } else {
                    v31 = (struct s_14166da10_41 *)&g_14a95de00;
                    v29 = 0;
                }
            L_b31:
                v33 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                local_c8 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
                v34 = a1->f0x190_64;
                v35 = (void *)v33->f0x28_64;
                v36 = (uint32_t)(uint16_t)v34 << 4;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v37);
                sub_14026e850(local_108, ((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v35)) + v36))), v34, ((uint64_t)(&local_c8)), (uint32_t)(uint16_t)v37 | 0x10000);
                v38 = *(uint128_t *)local_108;
                if (v29 == 0) {
                    v39 = *(uint16_u *)v30;
                    *(uint16_u *)v30 = v39 - 1;
                    if (v39 == 1) {
                        v40 = v31->f0x18_64;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                            v41 = ((struct s_14166da10_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v41->f0x1440_8 = 1;
                            v42 = sub_1400063f0();
                            v41->f0x1438_64 = v42;
                        } else {
                            v42 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v42 != v40) {
                            sub_1402c59f0(v31);
                        }
                    }
                }
                if (v5 == 0) {
                    v43 = (void *)local_120;
                    v44 = *(uint16_u *)v43;
                    *(uint16_u *)v43 = v44 - 1;
                    if (v44 == 1) {
                        v45 = *(uint64_u *)(local_128 + 24);
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v46 = ((struct s_14166da10_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v46->f0x1440_8 = 1;
                            v47 = sub_1400063f0();
                            v46->f0x1438_64 = v47;
                        } else {
                            v47 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v47 != v45) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(local_128)));
                        }
                    }
                }
                v48 = (uint128_t)as_u32(*(float_u *)(a1->f0x20_64 + 376) + -1.0f);
                v49 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v38, v22);
                a3->vt->vf17(a3, local_108);
                v50 = *(uint128_t *)local_108;
                v51 = *(uint128_t *)&local_108[32];
                v52 = *(uint128_t *)&local_108[16];
                v53 = v_shuffle32x4(v50, v51, 0, 4, 1, 5);
                v54 = v_shuffle32x4(v52, 0, 0, 4, 1, 5);
                v55 = (uint32_t)v49;
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v50, v51, 2, 6, 3, 7), v_shuffle32x4(v52, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v53, v54, 2, 6, 3, 7), v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v54, 0, 4, 1, 5), v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
                return;
            }
        }
    }
L_b8:
    a3->vt->vf22(a3, &local_118);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 123) != 1) {
        *(uint128_t *)a2 = local_118;
        return;
    }
    v56 = (struct s_14166da10_37 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
    v57 = v56->f0x40_32;
    v58 = v56->f0x44_32;
    v59 = v56->f0x48_32;
    a3->vt->vf17(a3, local_108);
    v60 = *(uint128_t *)local_108;
    v61 = *(uint128_t *)&local_108[32];
    v62 = *(uint128_t *)&local_108[16];
    v63 = v_shuffle32x4(v60, v61, 0, 4, 1, 5);
    v64 = v_shuffle32x4(v62, 0, 0, 4, 1, 5);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v60, v61, 2, 6, 3, 7), v_shuffle32x4(v62, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v63, v64, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v63, v64, 0, 4, 1, 5), v_shuffle32x4(v57, v57, 0, 0, 0, 0))))), local_118);
    return;
}

void sub_14166e080(struct class_146698670 *a1, struct s_14166e080_1 *a2, void *a3, void *a4, uint8_t a5)
{
    struct s_144e4df70_0 *v1;
    uint64_t v2, v6, v10, v22, v110, v111, v115, v117, v118, v122, v129, v130, v134, v138, v141, v145,
        v150, v162, v166, v172, v192, v213;
    struct s_14166e080_32 *v3, *v8, *v20, *v176;
    struct s_14166e080_33 *v4;
    uint8_t v5, v23, v28, v32, v37, v52, v95, v97, v98, v109, v116, v128, v140, v178;
    uint32_t v7, v113, v120, v132, v136, v142, v148, v160, v189, v217, v218;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v24, v25, v30, v31, v34, v36, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v100, v101, v102, v103, v105, v106, v114,
        v121, v123, v124, v125, v133, v137, v144, v147, v149, v151, v153, v154, v155, v156, v157, v161,
        v165, v167, v168, v169, v170, v171, v174, v177, v179, v180, v181, v182, v184, v185, v186, v187,
        v190, v191, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v212;
    bool v19, v27, v164, v216;
    float v21, v26, v35, v38, v39, v78, v79, v104, v107, v108, v126, v127, v135, v139, v146, v152, v163,
        v173, v175;
    struct class_146698670 *v29;
    struct class_146698670 *v33;
    struct s_14166e080_39 *v51;
    void *v99, *v183;
    struct s_14166e080_46 *v112;
    struct s_14166e080_50 *v119;
    struct s_14166e080_54 *v131;
    struct s_14166e080_59 *v143;
    struct s_14166e080_61 *v158;
    struct s_144e05fa0_0 *v159;
    struct s_14166e080_62 *v188;
    struct class_146698670 *v214;
    struct s_144e4df70_0 *v215;
    uint64_t local_350;
    uint64_t local_348;
    uint32_t local_340;
    uint32_t local_33c;
    uint8_t local_338[64];
    uint8_t local_2f8[64];
    uint128_t local_2b8;
    uint8_t local_2a8[48];
    uint8_t local_278[16];
    uint128_t local_258;
    uint8_t local_240[17];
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
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[64];

    if (__builtin_expect(!!(!(*(float_u *)a4 > 0.0f)), 1)) {
        v1 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2, 0.0)   == 0) {
            v2 = 0x8d96134;
        } else {
            v2 = 0x23eac087;
        }
        sub_144e4df00(v1, v2, 0.0); return;
    }
    v3 = (struct s_14166e080_32 *)a2->f0x8_64;
    local_350 = (uint64_t)a4;
    v4 = (struct s_14166e080_33 *)a1->f0x20_64;
    v5 = a5;
    local_348 = (uint64_t)a1;
    v6 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8))));
    v7 = *(uint32_u *)(v6 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   << 2) + 84);
    v8 = (struct s_14166e080_32 *)a2->f0x8_64;
    if (v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
        v9 = 0;
    } else {
        v10 = VCALL(v8, 30)(v8, v7);
        VCALL(v8, 33)(v8, (uint32_t)v10, local_338);
        v9 = *(uint128_t *)&local_338[16];
    }
    v11 = *(uint128_t *)a3;
    *(uint64_u *)&local_2f8[48] = 0xbf000000bf000000;
    *(uint64_u *)&local_2f8[56] = 0xbf000000bf000000;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    v18 = v_select32x4(v16, v17, v_select32x4(v_fcmp_olt32x4(v14, 0), v_fmul32x4(v17, 0), v11));
    v19 = v5 != 0;
    if (v19) {
        v18 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    VCALL(a2, 11)(a2, local_2f8, v16, v17);
    v20 = (struct s_14166e080_32 *)a2->f0x8_64;
    VCALL(v20, 17)(v20, local_338);
    v21 = (1.0f + *(float_u *)&local_338[28]) * *(float_u *)local_2f8;
    v22 = VCALL(a2, 2)(a2);
    v23 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_338[8] = v3;
    *(uint8_t *)&local_338[16] = v23;
    *(ptr_u *)local_338 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_338))->vf2(local_2f8);
    v24 = v_shuffle32x4(v_fmul32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)local_2f8), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), 2.5000002f, -0.7500001f), 0.0f), 1.0f) * 0.3f;
    v27 = (uint8_t)v22 == 0;
    if (__builtin_expect(!!(v27), 1)) {
        v28 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 141);
        *(uint8_t *)&local_338[16] = v28;
        *(ptr_u *)&local_338[8] = v3;
        *(ptr_u *)local_338 = (void *)&g_14669b1c0;
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_338))->vf3(local_2f8);
        v29 = (struct class_146698670 *)local_348;
        v30 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x41000000, insert128(__clobbered_xmm5, as_u32((float)(int64_t)(uint64_t)v29->f0x19c_32), 0, 32), 0, 4, 2, 3), (uint128_t)as_u32(v29->f0x48_f32 * 0.2f), 0, 1, 4, 3), 0x41000000, 0, 1, 2, 4);
        v31 = *(uint128_u *)local_2f8 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v32 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 141);
        *(ptr_u *)&local_338[8] = v3;
        *(uint8_t *)&local_338[16] = v32;
        *(ptr_u *)local_338 = (void *)&g_14669b1c0;
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_338))->vf3(local_2f8);
        v33 = (struct class_146698670 *)local_348;
        v34 = insert128(__clobbered_xmm5, as_u32((float)(int64_t)(uint64_t)v33->f0x19c_32), 0, 32);
        v30 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v34, (uint128_t)as_u32(v33->f0x48_f32 * 0.2f), 0, 4, 2, 3), 0x41300000, 0, 1, 4, 3), v34, 0, 1, 2, 4);
        v31 = *(uint128_t *)local_2f8;
    }
    local_1e8 = v30;
    v35 = as_f32((uint32_t)sub_140f56460(&local_1e8)) + v26;
    sub_1415d4170(v3, local_138);
    v36 = v4->f0x168_32;
    v37 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_338[8] = v3;
    *(uint8_t *)&local_338[16] = v37;
    *(ptr_u *)local_338 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_338))->vf1(local_2f8);
    v38 = v21 * v4->f0x164_f32;
    v39 = v21 * v4->f0x160_f32;
    v40 = (uint128_t)as_u32(as_f32(as_u32(v35) ^ 0x80000000) * v4->f0x16c_f32);
    v41 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)local_2f8, v_fmuladd32x4(v31, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v18));
    v42 = (uint128_t)as_u32(v38 * v38);
    v43 = (uint128_t)as_u32(v39 * v39);
    v44 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v41);
    v49 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v46), v_fmul32x4(v48, v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v46, v_shuffle32x4(v43, v43, 0, 0, 0, 0)), v_fmul32x4(v48, v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0)), v41));
    v50 = v_fadd32x4(v49, v9);
    *(uint128_t *)local_2a8 = v50;
    v51 = (struct s_14166e080_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8))));
    sub_1415d4170(v3, &local_2b8);
    *(uint128_t *)&local_2f8[32] = v9;
    v52 = v51->f0x7b_8;
    if (v52 == 1) {
        v53 = v51->f0x60_32;
        v54 = v51->f0x64_32;
        v55 = v51->f0x68_32;
        VCALL(v3, 17)(v3, local_338);
        v56 = *(uint128_t *)&local_338[16];
        v57 = *(uint128_t *)local_338;
        v58 = *(uint128_t *)&local_338[32];
        v59 = v_shuffle32x4(v57, v58, 0, 4, 1, 5);
        v60 = v_shuffle32x4(v56, 0, 0, 4, 1, 5);
        v61 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v57, v58, 2, 6, 3, 7), v_shuffle32x4(v56, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v59, v60, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v59, v60, 0, 4, 1, 5))));
        local_2b8 = v61;
        v62 = *(uint128_t *)(((char *)((void *)v51)) + 48);
        VCALL(v3, 17)(v3, local_338, v58, v59);
        v63 = *(uint128_t *)&local_338[48];
        *(uint128_t *)&local_2a8[32] = v_sub16x8(v62, v63);
        v64 = v_shuffle32x4(v_fsub32x4(v62, v63), *(uint128_u *)&local_2a8[32], 0, 1, 2, 7);
        v65 = *(uint128_t *)&local_338[16];
        v66 = *(uint128_t *)&local_338[32];
        v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v68 = v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v64);
        v69 = *(uint128_t *)local_338;
        v70 = v_shuffle32x4(v65, 0, 0, 4, 1, 5);
        v71 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v65, v_shuffle32x4(v66, v65, 3, 0, 7, 4), 3, 3, 4, 6));
        v72 = v_shuffle32x4(v69, v66, 0, 4, 1, 5);
        v73 = (uint32_t)v68;
        v74 = rcpps(v71);
        local_148 = local_2b8;
        v75 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v69, v66, 2, 6, 3, 7), v_shuffle32x4(v65, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v72, v70, 2, 6, 3, 7), v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v72, v70, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v74, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v74, v_fneg32x4(v74)));
        local_158 = v_fsub32x4(v50, v75);
        sub_1416700e0(local_338, &local_158, &local_148);
        v76 = v_fadd32x4(v75, *(uint128_u *)local_338);
        if (__builtin_expect(!!(v19), 0)) {
            v76 = v_fmuladd32x4(v61, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), v76);
        }
        v77 = *(uint128_t *)&local_2f8[32];
        *(uint128_t *)local_2a8 = v76;
        v49 = v_fsub32x4(v76, v77);
    }
    v78 = v21 * v4->f0x164_f32;
    v79 = v21 * v4->f0x160_f32;
    v80 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = (uint128_t)as_u32(v78 * v78);
    v84 = (uint128_t)as_u32(v79 * v79);
    v85 = rsqrtps(v82);
    v86 = v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85));
    v87 = v_fmul32x4(v86, v_shuffle32x4((uint128_t)as_u32(v79), (uint128_t)as_u32(v79), 0, 0, 0, 0));
    v88 = v_fmul32x4(v86, v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0));
    v89 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v82), v88, v_select32x4(v_fcmp_olt32x4(v82, v_shuffle32x4(v84, v84, 0, 0, 0, 0)), v87, v49));
    VCALL(v3, 60)(v3, &local_168, v88, v87);
    v90 = local_168;
    v91 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = rsqrtps(v93);
    if (v27) {
        v95 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 141);
        *(uint8_t *)&local_240[16] = v95;
        *(ptr_u *)&local_240[8] = v3;
        *(ptr_u *)local_240 = (void *)&g_14669b1c0;
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_240))->vf3(local_278);
        v96 = *(uint128_u *)local_278 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_258 = v96;
    } else {
        v97 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 141);
        *(ptr_u *)&local_240[8] = v3;
        *(uint8_t *)&local_240[16] = v97;
        *(ptr_u *)local_240 = (void *)&g_14669b1c0;
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_240))->vf3(&local_258);
        v96 = local_258;
    }
    v98 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_338[8] = v3;
    *(uint8_t *)&local_338[16] = v98;
    *(ptr_u *)local_338 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_338))->vf2(&local_178);
    local_208 = local_178;
    local_1f8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_218 = v96;
    sub_145180510(local_2f8, &local_1f8, &local_208, &local_218);
    v99 = (void *)local_350;
    v100 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_2f8, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v93), v_fmul32x4(v89, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94)), v90) ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = local_2b8;
    v104 = f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v102) + 0.2f), u128(0x4080000040800000, 0x4080000040800000), ~insert128(v102, (uint32_t)-(int32_t)(as_f32((uint32_t)v102) <= 1.0f), 0, 32) & insert128(0x40555555, as_u32(f32_fma(-as_f32((uint32_t)v102), 3.3333333f, 3.3333333f)), 0, 32))), 1.0f) * *(float_u *)v99;
    *(uint128_t *)&local_2a8[16] = v103;
    v105 = v_shuffle32x4(v_fmul32x4(v31, v103), 0, 0, 1, 2, 7);
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    v107 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7))), -5.0f, 3.5f);
    v108 = as_f32((uint32_t)(~insert128(0xc0a00000, (uint32_t)-(int32_t)(v107 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v107)), 0, 32))) * v104;
    *(float_u *)v99 = v108;
    local_33c = as_u32(v108);
    v109 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 143);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_2f8))->ctor_2(v3, v109, 1);
    *(ptr_u *)local_2f8 = (void *)&g_14669b070;
    v110 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_2f8[8] + 0x3b30) + 8))));
    v111 = VCALL(local_2f8, 1)(local_2f8);
    v112 = ((struct s_14166e080_46 *)(*(ptr_u *)&local_2f8[8]));
    v113 = *(uint32_u *)(v110 + ((int64_t)(int32_t)v111 << 2) + 92);
    if (v113 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v112->f0x8_64)))) {
        v114 = 0;
    } else {
        v115 = VCALL(v112, 30)(v112, v113);
        VCALL(v112, 33)(v112, (uint32_t)v115, local_338);
        v114 = *(uint128_t *)&local_338[16];
    }
    v116 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 142);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_278))->ctor_2(v3, v116, 0);
    *(ptr_u *)local_278 = (void *)&g_14669b070;
    v117 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_278[8] + 0x3b30) + 8))));
    v118 = VCALL(local_278, 1)(local_278);
    v119 = ((struct s_14166e080_50 *)(*(ptr_u *)&local_278[8]));
    v120 = *(uint32_u *)(v117 + ((int64_t)(int32_t)v118 << 2) + 92);
    if (v120 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v119->f0x8_64)))) {
        v121 = 0;
    } else {
        v122 = VCALL(v119, 30)(v119, v120);
        VCALL(v119, 33)(v119, (uint32_t)v122, local_338);
        v121 = *(uint128_t *)&local_338[16];
    }
    v123 = v_fsub32x4(v114, v121);
    v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v126 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)));
    v127 = as_f32(rsqrtss(as_u32(v126)));
    v128 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 143);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_2f8))->ctor_2(v3, v128, 1);
    *(ptr_u *)local_2f8 = (void *)&g_14669b070;
    v129 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_2f8[8] + 0x3b30) + 8))));
    v130 = VCALL(local_2f8, 1)(local_2f8);
    v131 = ((struct s_14166e080_54 *)(*(ptr_u *)&local_2f8[8]));
    v132 = *(uint32_u *)(v129 + ((int64_t)(int32_t)v130 << 2) + 92);
    if (v132 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v131->f0x8_64)))) {
        v133 = 0;
    } else {
        v134 = VCALL(v131, 30)(v131, v132);
        VCALL(v131, 33)(v131, (uint32_t)v134, local_338);
        v133 = *(uint128_t *)&local_338[16];
    }
    v135 = v127 * v127;
    v136 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 56);
    if (v136 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
        v137 = 0;
    } else {
        v138 = VCALL(v3, 30)(v3, v136);
        VCALL(v3, 33)(v3, (uint32_t)v138, local_338);
        v137 = *(uint128_t *)&local_338[16];
    }
    v139 = v126 * v135;
    v140 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 142);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_278))->ctor_2(v3, v140, 0);
    *(ptr_u *)local_278 = (void *)&g_14669b070;
    v141 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_278[8] + 0x3b30) + 8))));
    v142 = *(uint32_u *)(v141 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_278, 1))(local_278)   << 2) + 92);
    v143 = ((struct s_14166e080_59 *)(*(ptr_u *)&local_278[8]));
    if (v142 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v143->f0x8_64)))) {
        v144 = 0;
    } else {
        v145 = VCALL(v143, 30)(v143, v142);
        VCALL(v143, 33)(v143, (uint32_t)v145, local_338);
        v144 = *(uint128_t *)&local_338[16];
    }
    v146 = f32_fma(v139, -0.5f, 0.5f);
    v147 = v_fsub32x4(v133, v137);
    v148 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 56);
    if (v148 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
        v149 = 0;
    } else {
        v150 = VCALL(v3, 30)(v3, v148);
        VCALL(v3, 33)(v3, (uint32_t)v150, local_338);
        v149 = *(uint128_t *)&local_338[16];
    }
    v151 = v_fsub32x4(v144, v149);
    v152 = f32_fma(v146, v127, v127);
    v153 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v151, v151, 2, 0, 5, 7)), v_shuffle32x4(v147, v147, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v151, v151, 1, 2, 4, 7), v_shuffle32x4(v147, v147, 2, 0, 5, 7)));
    v154 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
    v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
    v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
    v157 = rsqrtps(v156);
    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8))));
    v158 = (struct s_14166e080_61 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8))));
    v159 = (struct s_144e05fa0_0 *)v3->f0x8_64;
    v160 = v158->f0x88_32;
    if (v160 == (uint32_t)sub_144e05fa0(v159)) {
        v161 = 0;
    } else {
        v162 = VCALL(v3, 30)(v3, v160);
        VCALL(v3, 33)(v3, (uint32_t)v162, local_338);
        v159 = (struct s_144e05fa0_0 *)v3->f0x8_64;
        v161 = *(uint128_t *)&local_338[16];
    }
    v163 = v152 * v126;
    v164 = 1.1754944e-38f <= v126;
    if (v160 == (uint32_t)sub_144e05fa0(v159)) {
        v165 = u128(0x3f80000000000000, 0x0);
    } else {
        v166 = VCALL(v3, 30)(v3, v160);
        VCALL(v3, 33)(v3, (uint32_t)v166, local_338);
        v165 = *(uint128_t *)local_338;
        v159 = (struct s_144e05fa0_0 *)v3->f0x8_64;
    }
    v167 = v_shuffle32x4(v165, v165, 1, 2, 4, 7);
    v168 = v_shuffle32x4(v165, v165, 2, 0, 5, 7);
    v169 = v_fmuladd32x4(v168, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v167, u128(0x3f800000, 0x0)));
    v170 = v_fadd32x4(v169, v169);
    if (v160 == (uint32_t)sub_144e05fa0(v159)) {
        v171 = u128(0x3f80000000000000, 0x0);
    } else {
        v172 = VCALL(v3, 30)(v3, v160, v168, v170);
        VCALL(v3, 33)(v3, (uint32_t)v172, local_338);
        v171 = *(uint128_t *)local_338;
    }
    v173 = as_f32((uint32_t)-(int32_t)v164 & as_u32(v163));
    local_350 = (uint64_t)v4;
    v174 = v_shuffle32x4(v171, v171, 2, 0, 5, 7);
    v175 = v173 * 0.56f;
    v176 = (struct s_14166e080_32 *)a2->f0x8_64;
    v177 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v156, v_fmul32x4(v157, v157)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v157, v157), v153) & v_fcmp_olt32x4(0, v156);
    v178 = a2->f0x10_8;
    local_340 = as_u32(v173 * 1.1f);
    v179 = v_shuffle32x4(v171, v171, 1, 2, 4, 7);
    v180 = v_fmuladd32x4(v174, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v179, 0x3f80000000000000));
    v181 = v_fadd32x4(v180, v180);
    v182 = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v181, v_shuffle32x4(v171, v171, 3, 3, 7, 7), 0x3f800000), v_fmuladd32x4(v_fneg32x4(v174), v_shuffle32x4(v181, v181, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v181, v181, 2, 0, 5, 7), v179))), *(uint128_t *)&local_2f8[48], v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v168, v_shuffle32x4(v170, v170, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v170, v170, 2, 0, 5, 7), v167))), v_fmuladd32x4(v_fneg32x4(v170), v_shuffle32x4(v165, v165, 3, 3, 7, 7), u128(0x8000000080000000, 0xbf80000080000000))), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v161));
    *(uint128_t *)&local_2f8[48] = v182;
    v183 = (void *)local_348;
    v184 = *(uint128_t *)(((char *)(v183)) + 144);
    v185 = *(uint128_t *)(((char *)(v183)) + 160);
    v186 = *(uint128_t *)(((char *)(v183)) + 176);
    v187 = *(uint128_t *)(((char *)(v183)) + 192);
    sub_14505efe0(a2, ((struct s_144dfbe50_1 *)(local_338)), (uint32_t)(VCALL(v176, 50)(v176, v178, v182, v181)   - 1));
    sub_14505ef20(((struct s_14001cf40_32 *)(local_338)), ((struct s_14001cf40_32 *)(local_2f8)));
    v188 = ((struct s_14039dc10_95 *)(*(ptr_u *)local_2f8));
    v189 = *(uint32_u *)&local_2f8[8];
    if (v189 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v188->f0x8_64)))) {
        v190 = u128(0x3f80000000000000, 0x0);
        v191 = 0;
    } else {
        v192 = VCALL(v188, 30)(v188, v189);
        VCALL(v188, 33)(v188, (uint32_t)v192, local_338);
        v190 = *(uint128_t *)local_338;
        v191 = *(uint128_t *)&local_338[16];
    }
    v193 = v_fadd32x4(v190, v190);
    v194 = v_shuffle32x4(v190, v190, 1, 2, 4, 7);
    v195 = v_shuffle32x4(v190, v190, 3, 3, 7, 7);
    v196 = v_shuffle32x4(v190, v190, 2, 0, 5, 7);
    local_188 = 0;
    local_198 = 0;
    local_1a8 = 0;
    local_1b8 = v177;
    v197 = v_shuffle32x4(v193, v193, 1, 2, 4, 7);
    v198 = v_shuffle32x4(v193, v193, 2, 0, 5, 7);
    v199 = v_fmuladd32x4(v196, v193, v_fmul32x4(v197, v195));
    v200 = v_fmuladd32x4(v_fneg32x4(v195), v198, v_fmul32x4(v194, v193));
    v201 = v_fmuladd32x4(v_fneg32x4(v198), v196, v_fneg32x4(v_fmuladd32x4(v194, v197, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v202 = v_shuffle32x4(v200, v_shuffle32x4(v201, v199, 0, 5, 2, 3), 4, 5, 2, 3);
    v203 = (uint32_t)v184;
    v204 = v_shuffle32x4(v199, v_shuffle32x4(v200, v201, 0, 5, 2, 3), 4, 5, 2, 3);
    v205 = v_shuffle32x4(v201, v_shuffle32x4(v199, v200, 0, 5, 2, 3), 4, 5, 2, 3);
    v206 = (uint32_t)v185;
    v207 = (uint32_t)v187;
    v208 = (uint32_t)v186;
    v209 = v_fmuladd32x4(v205, v_shuffle32x4(v184, v184, 2, 2, 6, 6), v_fmuladd32x4(v204, v_shuffle32x4(v184, v184, 1, 1, 5, 5), v_fmul32x4(v202, v_shuffle32x4(v203, v203, 0, 0, 0, 0))));
    v210 = *(uint128_t *)&local_2f8[48];
    *(uint128_t *)local_128 = v209;
    v211 = v_shuffle32x4(v187, v187, 2, 2, 6, 6);
    *(uint128_t *)&local_128[16] = v_fmuladd32x4(v205, v_shuffle32x4(v185, v185, 2, 2, 6, 6), v_fmuladd32x4(v204, v_shuffle32x4(v185, v185, 1, 1, 5, 5), v_fmul32x4(v202, v_shuffle32x4(v206, v206, 0, 0, 0, 0))));
    v212 = *(uint128_t *)&local_2f8[32];
    local_1c8 = v210;
    *(uint128_t *)&local_128[32] = v_fmuladd32x4(v205, v_shuffle32x4(v186, v186, 2, 2, 6, 6), v_fmuladd32x4(v204, v_shuffle32x4(v186, v186, 1, 1, 5, 5), v_fmul32x4(v202, v_shuffle32x4(v208, v208, 0, 0, 0, 0))));
    *(uint128_t *)&local_128[48] = v_fmuladd32x4(v205, v211, v_fmuladd32x4(v204, v_shuffle32x4(v187, v187, 1, 1, 5, 5), v_fmuladd32x4(v202, v_shuffle32x4(v207, v207, 0, 0, 0, 0), v191)));
    local_1d8 = v212;
    v213 = VCALL(a2, 2)(a2, v212, v209, v211);
    local_228 = v210;
    sub_14166f350((uint8_t)v213, &local_1d8, &local_228, &local_1c8, ((uint64_t)(&local_1b8)), ((uint64_t)(local_128)), v175, local_340, ((uint64_t)(local_2a8)), ((uint64_t)(&local_1a8)), ((uint64_t)(&local_198)), ((uint64_t)(&local_188)), ((uint64_t)(local_278)));
    v214 = (struct class_146698670 *)local_348;
    *(uint128_t *)local_338 = v_fsub32x4(*(uint128_t *)local_2a8, *(uint128_u *)&local_2a8[16]);
    v215 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(v214->f0x10_64)));
    v216 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)   != 0;
    v217 = v216 ? (uint32_t)0x9b30c5d0 : 0xd70cb2e3;
    v218 = v216 ? (uint32_t)0x23eac087 : 0x8d96134;
    sub_144fe4690(v215, v216 ? (uint32_t)0xb9d233a4 : 0x804946ad, local_2a8);
    sub_144fe4690(v215, v217, local_338);
    sub_144e4df00(v215, v218, local_33c);
    sub_144e4df00(v215, 0xb4911703, *(uint32_u *)(local_350 + 356));
    return;
}

void *class_14669b1c0::vf3(void *a2)
{
    uint128_t local_58;

    if (__builtin_expect(!!((*(uint8_t *)(this->f0x8_64 + 0x3b40) & 1) == 0), 0)) {
        ((struct class_14669b2b0 *)((struct class_14669b2b0 *)this))->vf3(a2);
    } else {
        this->vt->vf4(this, &local_58);
        *(uint128_t *)a2 = local_58;
    }
    return a2;
}

int32_t sub_14166f350(uint8_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    uint64_t r12;
    uint64_t rdi;
    void *v1, *v2, *v154, *v169;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v37, v38, v39, v40, v42, v43, v44,
        v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v76, v77, v78, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v124, v125,
        v126, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v149, v150, v151, v155, v156, v157, v158, v160, v161, v162, v163,
        v166, v168, v170, v173, v175, v176, v179, v181, v183, v184;
    struct s_14166f350_32 *v34;
    struct s_14166f350_33 *v35;
    struct s_14166f350_34 *v36;
    float v41, v79, v80, v127, v152, v153, v159, v165, v172, v178, v180;
    uint32_t v49, v74, v167, v174, v182, v186, v187, v189, v190, v192, v193;
    uint8_t v72, v73, v75, v106, v148;
    bool v123;
    struct s_14166f350_39 *v164;
    struct s_14166f350_40 *v171;
    struct s_14166f350_38 *v177;
    struct s_14166f350_35 *v185;
    struct s_14166f350_36 *v188;
    struct s_14166f350_37 *v191;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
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

    v1 = (void *)a6;
    v2 = (void *)a9;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)v1;
    v6 = *(uint128_t *)(((char *)(v1)) + 32);
    v7 = *(uint128_t *)(((char *)(v1)) + 16);
    v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v15);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
    v21 = *(uint128_t *)v2;
    *(uint8_t *)a13 = 0;
    v22 = v_fmul32x4(v20, v6);
    v23 = v_fsub32x4(v21, v4);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27);
    v29 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26), v_fmul32x4(v28, v23), v_fmuladd32x4(v_fneg32x4(v6), v20, u128(0x8000000080000000, 0x8000000080000000)));
    v30 = rsqrtps(v19);
    v31 = v_fmul32x4(v14, v5);
    local_208 = v31;
    local_228 = v31;
    if (a1 == 0) {
        local_228 = v_fmuladd32x4(v_fneg32x4(v14), v5, u128(0x8000000080000000, 0x8000000080000000));
    }
    v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v19), u128(0x3f0000003f000000, 0x3f0000003f000000))), v30, v_fneg32x4(v30)), v7);
    v33 = *(uint128_t *)a2;
    v34 = (struct s_14166f350_32 *)a12;
    v35 = (struct s_14166f350_33 *)a11;
    v36 = (struct s_14166f350_34 *)a10;
    v37 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & (uint32_t)v_fmul32x4(v28, v26);
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_shuffle32x4(v_fmul32x4(v29, v22), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
    if (as_f32(as_u32(v41) & 0x7fffffff) >= 0.97f) {
        v42 = v_fmuladd32x4(v32, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v22);
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        v47 = v_fmul32x4(v38, v_fcmp_olt32x4(0, v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42));
        *(uint128_t *)v2 = v_fadd32x4(v47, v33);
        if (!(0.0f > v41)) {
            v48 = 0;
            v49 = (rdi & 0xffffffffffffff00) | 1;
        } else {
            v50 = v_fsub32x4(*(uint128_t *)a2, v47);
            v48 = 0;
            v49 = 0;
            *(uint128_t *)v2 = v50;
        }
    } else {
        v51 = *(uint128_t *)a4;
        local_188 = v38;
        local_1e8 = v4;
        local_1d8 = v3;
        local_1f8 = v33;
        local_1c8 = v22;
        local_108 = v22;
        local_118 = v29;
        local_198 = v51;
        sub_1416700e0(&local_f8, &local_118, &local_108);
        v52 = local_f8;
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
        v58 = v_shuffle32x4(v_fmul32x4(v57, v32), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        local_218 = v60;
        v61 = v_fmin_x86_32x4(v_fmax_x86_32x4(v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v62 = v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v63 = v_fmul32x4(v61, v61);
        v64 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v62);
        v65 = v_fmuladd32x4(v_fmul32x4(v63, v63), v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v66 = rsqrtps(v64);
        v67 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v64);
        v68 = v_select32x4(v61, v_fmuladd32x4(v_fneg32x4(v65), v67, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v67, v65));
        v69 = v_shuffle32x4(v_fmul32x4(v57, local_228), 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        *(uint128_t *)local_1a8 = v71;
        v72 = as_f32((uint32_t)v71) >= 0.0f;
        v73 = (as_f32((uint32_t)v68) >= 2.6f) & v72;
        v74 = (r12 & 0xffffffffffffff00) | v73;
        v75 = (uint8_t)((uint32_t)v_fcmp_olt32x4(0x3fc90fdb, v68) & (uint32_t)v_fcmp_olt32x4(v68, 0x40266666)) & v72;
        if (__builtin_expect(!!(v75 == 1), 0)) {
            v76 = v_shuffle32x4(v_fmul32x4(v57, local_208), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)))), u128(0xc0000000c0000000, 0xc0000000c0000000), u128(0x4000000040000000, 0x4000000040000000));
            v79 = as_f32((uint32_t)v78) * f32_fma(as_f32((uint32_t)v68), 1.2631125f, -1.9840926f);
            v80 = as_f32((uint32_t)v_select32x4(insert128(v78, (uint32_t)-(int32_t)(v79 < -3.1405928f), 0, 32), u128(0xc048ff79c048ff79, 0xc048ff79c048ff79), insert128(0x4048ff79, as_u32(f32_min_x86(3.1405928f, v79)), 0, 32)));
            v81 = (uint128_t)as_u32(v80 * 0.5f);
            v82 = (uint128_t)as_u32(v80 * 0.31830987f);
            v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
            v84 = v_ftosi_rtz32x4(v_fadd32x4(v83, (v83 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v85 = v_sitof32x4(v84);
            v86 = v_fmuladd32x4(v85, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v85, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v81, v81, 0, 0, 0, 0)));
            v87 = v_fmul32x4(v86, v86);
            local_1b8 = u128(0x100000001, 0x100000001);
            v88 = v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v89 = v84 & local_1b8;
            v90 = v_fmuladd32x4(v_fmul32x4(v87, v86), v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v86);
            v91 = v_select32x4(v_eq32x4(v89, 0), v90, v88);
            v92 = v_select32x4(v_sub32x4(0, v89), v90, v88);
            v93 = v_eq32x4(v84 & u128(0x200000002, 0x200000002), 0);
            v94 = local_1c8;
            v95 = v_select32x4(v_eq32x4(v_sub32x4(v84, v_eq32x4(v93, v93)) & u128(0x200000002, 0x200000002), 0), v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000));
            v96 = v_shuffle32x4(v_fmul32x4(v94, v_select32x4(v93, v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000))), v95, 0, 1, 2, 7);
            v97 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
            v98 = v_fneg32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 7));
            v99 = v_fmuladd32x4(v98, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v97, v_shuffle32x4(v29, v29, 2, 0, 5, 7)));
            v100 = v_fadd32x4(v99, v99);
            v101 = v_fadd32x4(v_fmuladd32x4(v100, v_shuffle32x4(v95, v95, 3, 3, 7, 7), v29), v_fmuladd32x4(v98, v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v97)));
            v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
            v105 = rsqrtps(v104);
            v29 = v_fcmp_olt32x4(0, v104) & v_fmul32x4(v101, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105));
        } else {
            v94 = local_1c8;
        }
        v106 = v73 | v75;
        local_138 = v94;
        local_148 = v29;
        sub_1416700e0(&local_128, &local_148, &local_138);
        v107 = local_128;
        v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
        v111 = rsqrtps(v110);
        v112 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), v107);
        v113 = v_shuffle32x4(v_fmul32x4(v112, v32), 0, 0, 1, 2, 7);
        v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
        v115 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v116 = v115 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v117 = v_fmul32x4(v115, v115);
        v118 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v116);
        v119 = v_fmuladd32x4(v_fmul32x4(v117, v117), v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v120 = rsqrtps(v118);
        v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v118);
        v121 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v118) & v48;
        v122 = v_select32x4(v115, v_fmuladd32x4(v_fneg32x4(v119), v121, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v119, v121));
        v123 = !(as_f32((uint32_t)v122) > 1.5707964f);
        if (__builtin_expect(!!(!v123), 0)) {
            v124 = insert128(v122, as_u32(as_f32((uint32_t)v122) + -1.5707964f), 0, 32);
            v125 = v_shuffle32x4(v_fmul32x4(v112, local_208), 0, 0, 1, 2, 7);
            v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
            v127 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)))), v124 ^ u128(0x8000000080000000, 0x8000000080000000), v124));
            v128 = (uint128_t)as_u32(v127 * 0.31830987f);
            v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
            v130 = (uint128_t)as_u32(v127 * 0.5f);
            v131 = (v129 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v132 = v_ftosi_rtz32x4(v_fadd32x4(v129, v131));
            v133 = v_sitof32x4(v132);
            v134 = v_fmuladd32x4(v133, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v133, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v130, v130, 0, 0, 0, 0)));
            v135 = v_fmul32x4(v134, v134);
            v136 = v_fmuladd32x4(v135, v_fmuladd32x4(v135, v_fmuladd32x4(v135, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v137 = v_fmuladd32x4(v_fmul32x4(v135, v134), v_fmuladd32x4(v135, v_fmuladd32x4(v135, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v134);
            v138 = v132 & u128(0x100000001, 0x100000001);
            v139 = v_select32x4(v_eq32x4(v138, 0), v137, v136);
            v140 = v_select32x4(v_sub32x4(0, v138), v137, v136);
            v141 = v_select32x4(v_eq32x4(v_sub32x4(v132, v_eq32x4(v131, v131)) & u128(0x200000002, 0x200000002), 0), v140, v140 ^ u128(0x8000000080000000, 0x8000000080000000));
            v142 = v_shuffle32x4(v_fmul32x4(v94, v_select32x4(v_eq32x4(v132 & u128(0x200000002, 0x200000002), 0), v139, v139 ^ u128(0x8000000080000000, 0x8000000080000000))), v141, 0, 1, 2, 7);
            v143 = v_shuffle32x4(v142, v142, 1, 2, 4, 7);
            v144 = v_fneg32x4(v_shuffle32x4(v142, v142, 2, 0, 5, 7));
            v145 = v_fmuladd32x4(v144, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v143, v_shuffle32x4(v29, v29, 2, 0, 5, 7)));
            v146 = v_fadd32x4(v145, v145);
            v48 = v_fmuladd32x4(v144, v_shuffle32x4(v146, v146, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v146, v146, 2, 0, 5, 7), v143));
            v29 = v_fadd32x4(v_fmuladd32x4(v146, v_shuffle32x4(v141, v141, 3, 3, 7, 7), v29), v48);
        }
        v147 = v_fmul32x4(v29, local_188);
        v148 = v106 ^ 1;
        v49 = ((uint64_t)v74 & 0xffffffffffffff00) | v148;
        v149 = v_fsub32x4(local_1d8, local_1e8);
        v150 = v_shuffle32x4(v_fmul32x4(v147, local_228), 0, 0, 1, 2, 7);
        v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
        if (!(0.0f >= as_f32((uint32_t)v47))) {
            v152 = as_f32(a8);
            v153 = as_f32(a7);
            v154 = (void *)a5;
            if (as_f32((uint32_t)v47) > v152) {
                v155 = (uint128_t)as_u32(v152 / as_f32((uint32_t)v47));
                v147 = v_fmul32x4(v147, v_shuffle32x4(v155, v155, 0, 0, 0, 0));
            }
            v156 = *(uint128_t *)v154;
            v157 = v_shuffle32x4(v_fmul32x4(v156, v147), 0, 0, 1, 2, 7);
            v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
            v159 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7)));
            if (v159 > v153) {
                v160 = (uint128_t)as_u32(v153 / v159);
                v161 = v_fmul32x4(v147, v_shuffle32x4(v160, v160, 0, 0, 0, 0));
            } else {
                v161 = v147;
            }
            if (v75 == 0) {
                v161 = v147;
            }
            if (!v123) {
                v161 = v147;
            }
            if (__builtin_expect(!!(v153 > v159), 0)) {
                local_178 = v161;
                v162 = *(uint128_t *)v154;
                local_168 = v162;
                sub_1416700e0(&local_158, &local_178, &local_168);
                v161 = v_fmuladd32x4(v156, v_shuffle32x4((uint128_t)as_u32(v153), (uint128_t)as_u32(v153), 0, 0, 0, 0), local_158);
                v49 = 0;
            }
            v47 = local_218;
            if (0.0f > as_f32((uint32_t)v47)) {
                v163 = v_fsub32x4(local_198, local_1f8);
                if (__builtin_expect(!!(v75 == 0), 0)) {
                    if (__builtin_expect(!!(v73 != 0), 0)) {
                        v36 = (struct s_14166f350_34 *)a10;
                        if (!(as_f32((uint32_t)v68) >= 2.85f)) {
                            v164 = (struct s_14166f350_39 *)v34->f0x0_64;
                            v165 = f32_fma(as_f32((uint32_t)v68), 4.0f, -10.4f);
                            if (v164 != NULL) {
                                v166 = sub_14519d310(v164->f0x14_32, ((struct s_14519d310_1 *)(v164->f0x18_64)), v165);
                                v47 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v166))), 0, 32);
                                v167 = ~insert128(v166, (uint32_t)-(int32_t)(as_f32((uint32_t)v166) < 0.0f), 0, 32) & v47;
                            } else {
                                v167 = as_u32(v165);
                            }
                            v168 = v167;
                            v169 = (void *)a13;
                            v149 = v_fmuladd32x4(v_fsub32x4(v149, v163), v_shuffle32x4(v168, v168, 0, 0, 0, 0), v163);
                        } else {
                            v169 = (void *)a13;
                            v49 = 0;
                        }
                        *(uint8_t *)v169 = 1;
                        v170 = v_fadd32x4(v149, *(uint128_u *)a2);
                        a3 = (void *)__clobbered_r8;
                        goto L_b60;
                    }
                    v36 = (struct s_14166f350_34 *)a10;
                } else {
                    if (as_f32((uint32_t)v68) > 2.2f) {
                        v36 = (struct s_14166f350_34 *)a10;
                        if (__builtin_expect(!!(as_f32((uint32_t)v68) >= 2.4f), 1)) {
                            v170 = v_fadd32x4(v163, *(uint128_u *)a2);
                            a3 = (void *)__clobbered_r8;
                            goto L_b60;
                        }
                        v171 = (struct s_14166f350_40 *)v35->f0x0_64;
                        v172 = f32_fma(as_f32((uint32_t)v68), -4.999999f, 11.999998f);
                        if (__builtin_expect(!!(v171 != NULL), 0)) {
                            v173 = sub_14519d310(v171->f0x14_32, ((struct s_14519d310_1 *)(v171->f0x18_64)), v172);
                            v47 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v173))), 0, 32);
                            v174 = ~insert128(v173, (uint32_t)-(int32_t)(as_f32((uint32_t)v173) < 0.0f), 0, 32) & v47;
                        } else {
                            v174 = as_u32(v172);
                        }
                        v175 = v174;
                        v176 = v_fmuladd32x4(v_fsub32x4(v161, v163), v_shuffle32x4(v175, v175, 0, 0, 0, 0), v163);
                        v170 = v_fadd32x4(v176, *(uint128_u *)a2);
                        a3 = (void *)__clobbered_r8;
                        goto L_b60;
                    }
                    v36 = (struct s_14166f350_34 *)a10;
                }
            } else {
                v36 = (struct s_14166f350_34 *)a10;
            }
            v170 = v_fadd32x4(v161, *(uint128_u *)a2);
            a3 = (void *)__clobbered_r8;
        L_b60:
            *(uint128_t *)v2 = v170;
        } else {
            if (as_f32((uint32_t)v122) > 1.5707964f) {
                v36 = (struct s_14166f350_34 *)a10;
                v177 = (struct s_14166f350_38 *)v36->f0x0_64;
                v178 = f32_max_x86(-0.2f - *(float_u *)local_1a8, 0.0f) * 1.25f;
                v179 = insert128(0xbe4ccccd, as_u32(v178), 0, 32);
                if (v177 != NULL) {
                    v180 = as_f32((uint32_t)sub_14519d310(v177->f0x14_32, ((struct s_14519d310_1 *)(v177->f0x18_64)), v179));
                    v178 = as_f32((uint32_t)~(int32_t)-(int32_t)(v180 < 0.0f) & as_u32(f32_min_x86(1.0f, v180)));
                }
                v181 = v_shuffle32x4((uint128_t)as_u32(v178), (uint128_t)as_u32(v178), 0, 0, 0, 0);
                *(uint8_t *)a13 = 1;
                v47 = v_fcmp_uge32x4(v179, 0x3c23d70a);
                v182 = (uint32_t)v47 & (uint32_t)v_fcmp_uge32x4(v181, 0x3e4ccccd);
                v147 = v_fmuladd32x4(v181, v_fsub32x4(v147, v149), v149);
                v183 = *(uint128_t *)a2;
                v49 = ((uint64_t)v182 & 0xffffffffffffff00) | ((uint8_t)v182 & v148);
            } else {
                v183 = local_1f8;
                v36 = (struct s_14166f350_34 *)a10;
            }
            v184 = v_fadd32x4(v147, v183);
            a3 = (void *)__clobbered_r8;
            *(uint128_t *)v2 = v184;
        }
    }
    v185 = (struct s_14166f350_35 *)v36->f0x8_64;
    if (__builtin_expect(!!(v185 != NULL), 0)) {
        v186 = atomic_add32((uint64_t)&v185->f0x8_32, 0xffffffff);
        if (v186 == 1) {
            VCALL(v185, 1)(v185, v47, a3, v48);
            v187 = atomic_add32((uint64_t)&v185->f0xc_32, 0xffffffff);
            if (v187 == 1) {
                VCALL(v185, 2)(v185);
            }
        }
    }
    v188 = (struct s_14166f350_36 *)v35->f0x8_64;
    if (v188 != NULL) {
        v189 = atomic_add32((uint64_t)&v188->f0x8_32, 0xffffffff);
        if (v189 == 1) {
            VCALL(v188, 1)(v188);
            v190 = atomic_add32((uint64_t)&v188->f0xc_32, 0xffffffff);
            if (v190 == 1) {
                VCALL(v188, 2)(v188);
            }
        }
    }
    v191 = (struct s_14166f350_37 *)v34->f0x8_64;
    if (v191 != NULL) {
        v192 = atomic_add32((uint64_t)&v191->f0x8_32, 0xffffffff);
        if (v192 == 1) {
            VCALL(v191, 1)(v191);
            v193 = atomic_add32((uint64_t)&v191->f0xc_32, 0xffffffff);
            if (v193 == 1) {
                VCALL(v191, 2)(v191);
            }
        }
    }
    return v49;
}
