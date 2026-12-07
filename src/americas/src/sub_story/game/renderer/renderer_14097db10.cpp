#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14154f4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d1ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0280.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"
#include "americas/src/sub_story/game/frontend/frontend_145432030.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/frontend/frontend_1454328a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ca220.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1463dd9c0::vf11()
{
    uint64_t v1;

    if (__builtin_expect(!!((*(uint8_t *)&g_1484dda00 & 1) == 0), 0)) {
        return;
    }
    this->f0x752_8 = 1;
    v1 = ((uint64_t)(sub_144e3bfa0(((void *)(this->f0x768_64)))));
    this->f0x7a8_64 = v1;
    sub_14097db60(((char *)((void *)this)) + 32, v1); return;
}

uint64_t sub_14097db60(void *a1, uint64_t a2)
{
    uint128_t xmm10;
    uint128_t xmm9;
    uint64_t v1, v2, v25, v26, v70, v77, v79, v80, v85, v93, v94, v103, v105, v106, v113, v120, v130,
        v155, v156, v157, v161, v162, v163, v270, v274, v284, v291;
    struct s_14097db60_32 *v3;
    int32_t v4, v5, v24, v75, v86, v158, v232, v268;
    uint8_t v6, v23, v71, v91, v121, v126, v159, v213, v244, v245, v279, v282;
    float v7, v9, v10, v11, v16, v18, v73, v82, v92, v99, v101, v131, v140, v144, v147, v167, v168, v169,
        v173, v195, v202, v207, v210, v218, v227, v228, v229, v239, v254, v265, v266, v271, v273, v285;
    struct s_14097db60_33 *v8;
    uint128_t v12, v13, v14, v15, v17, v19, v20, v22, v29, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v72, v74, v76, v78, v81, v83, v84, v87, v88,
        v89, v90, v95, v96, v97, v98, v100, v102, v108, v114, v115, v116, v117, v118, v119, v122, v123,
        v124, v125, v127, v128, v132, v133, v134, v135, v136, v137, v139, v141, v142, v143, v145, v146,
        v150, v152, v153, v170, v171, v172, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v196, v198, v199, v200, v201,
        v203, v204, v205, v206, v208, v209, v211, v212, v214, v220, v221, v222, v223, v225, v226, v230,
        v235, v237, v240, v241, v242, v243, v246, v247, v248, v250, v252, v253, v255, v256, v258, v259,
        v260, v262, v263, v264, v267, v269, v275, v277, v278, v280, v281, v286, v287, v288;
    uint32_t v21, v27, v30, v160, v166, v197, v224, v231, v272;
    struct s_14097db60_34 *v28;
    v256_t v31, v215, v216, v234, v238, v257, v289;
    uint64_t v104, v111, v151, v290;
    bool v107, v109, v110, v236, v276;
    struct s_14097db60_35 *v112;
    void *v129, *v138, *v148, *v149, *v164, *v165, *v249, *v251, *v283;
    struct s_140980150_1 *v154;
    struct s_14097db60_36 *v217;
    struct s_14097db60_37 *v219;
    struct s_14097db60_38 *v233;
    struct s_14097db60_39 *v261;
    uint8_t local_2cb8[131];
    uint8_t local_2c35[105];
    uint8_t local_2bcc[52];
    uint8_t local_2b98[64];
    uint8_t local_2b58[152];
    uint32_t local_2abc;
    uint8_t local_2ab8[80];
    uint8_t local_2a68[64];
    uint8_t local_2a28[224];
    uint128_t local_2948;
    uint128_t local_2938;
    uint128_t local_2928;
    uint128_t local_2918;
    uint128_t local_2908;
    uint128_t local_28f8;
    uint128_t local_28e8;
    uint128_t local_28d8;
    uint128_t local_28c8;
    uint128_t local_28b8;
    uint128_t local_28a8;
    uint128_t local_2898;
    uint8_t local_2888[64];
    uint8_t local_2848[64];
    uint128_t local_2808;
    uint128_t local_27f8;
    uint128_t local_27e8;
    uint128_t local_27d8;
    uint128_t local_27c8;
    uint128_t local_27b8;
    uint128_t local_27a8;
    uint128_t local_2798;
    uint128_t local_2788;
    uint128_t local_2778;
    uint128_t local_2768;
    uint128_t local_2758;
    uint128_t local_2748;
    uint128_t local_2738;
    uint128_t local_2728;
    uint128_t local_2718;
    uint128_t local_2708;
    uint128_t local_26f8;
    uint128_t local_26e8;
    uint128_t local_26d8;
    uint128_t local_26c8;
    uint128_t local_26b8;
    uint128_t local_26a8;
    uint128_t local_2698;
    uint128_t local_2688;
    uint128_t local_2678;
    uint128_t local_2668;
    uint128_t local_2658;
    uint128_t local_2648;
    uint8_t local_2638[32];
    uint8_t local_2618[24];
    uint8_t local_24d8[64];
    uint8_t local_1da8[48];
    uint8_t local_1678[1840];
    uint8_t local_f48[1840];
    uint8_t local_818[1815];

    __chkstk();
    v1 = *(int32_u *)&g_148527a90;
    *(uint64_u *)&local_2c35[13] = a2;
    v2 = v1 * 0x3360;
    v3 = ((struct s_1407b4fc0_32 *)(((char *)((void *)&g_1484df910)) + v2));
    sub_14097fba0(v3);
    *(uint32_u *)(g_1484e2c60 + v2) = 0xffffffff;
    if (*(uint32_u *)&g_1484ddc34 != 2) {
        *(uint64_u *)(g_1484e2b78 + v2) = ((uint64_u)(sub_1409805f0()));
        *(uint64_u *)(g_1484e2b80 + v2) = sub_14097fbe0();
        memcpy(((char *)((void *)&g_1484e2b88)) + v2, sub_14097fc00(), 216);
    }
    v4 = *(uint32_u *)&g_1484ddbe0;
    *(uint32_u *)&g_1484ddbe0 = v4 < 4 ? v4 : 4;
    v5 = *(uint32_u *)&g_1484ddbd4;
    *(uint32_u *)&g_1484ddbd4 = v5 > 2 ? v5 : 2;
    v6 = *(uint8_t *)&g_1484dda00 & 0x10;
    *(uint16_u *)&g_1484ddbfc = 0;
    v7 = *(float_u *)(g_14616be30 + ((uint64_t)(v6 == 0) << 2));
    sub_140980640(v3);
    v8 = ((struct s_14097db60_33 *)(*(ptr_u *)&g_14ab7f990));
    v9 = *(float_u *)&g_1484ddbf8;
    *(ptr_u *)&local_2b58[144] = a1;
    v10 = *(float_u *)&g_1484ddb40;
    if (v8->f0x19c_8 == 0) {
        v11 = v9 * v7;
        v12 = (uint128_t)as_u32(v11 * v10);
        *(uint128_t *)&local_2b58[16] = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v13 = (uint128_t)as_u32(v11 * *(float_u *)&g_1484ddb44);
        *(uint128_t *)&local_2b58[32] = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v14 = (uint128_t)as_u32(v11 * *(float_u *)&g_1484ddb48);
        *(uint128_t *)&local_2b58[48] = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v15 = (uint128_t)as_u32(v11 * *(float_u *)&g_1484ddb4c);
        *(uint128_t *)&local_2b58[64] = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    } else {
        v16 = v9 * 0.33333334f;
        v17 = (uint128_t)as_u32(v7 * v10);
        *(uint128_t *)&local_2b58[16] = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v18 = (v16 + 0.6666666f) * v7 * *(float_u *)&g_1484ddb4c;
        v19 = (uint128_t)as_u32(v7 * *(float_u *)&g_1484ddb44);
        *(uint128_t *)&local_2b58[32] = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v20 = (uint128_t)as_u32(v7 * *(float_u *)&g_1484ddb48);
        *(uint128_t *)&local_2b58[48] = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        *(uint128_t *)&local_2b58[64] = v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0);
        v11 = f32_fma(v16 + -0.33333334f, 2.0f, 1.0f) * v7;
    }
    v21 = *(uint32_u *)&g_1484ddc34;
    v22 = (uint128_t)as_u32(v11 * *(float_u *)&g_1484ddb50);
    *(uint128_t *)&local_2b58[80] = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v23 = (uint8_t)sub_1453d0280(v21);
    if (v23 != 0) {
        v24 = *(uint32_u *)&g_1484ddbe0;
        if (v24 <= 4) {
            v25 = (int64_t)v24 + 1;
            v26 = (uint64_t)local_2cb8 + ((int64_t)v24 << 4) + 368;
            v27 = v25;
            for (;;) {
                v25 = v25 + 1;
                *(uint64_u *)v26 = 0x45dac00045dac000;
                *(uint64_u *)(((char *)((void *)v26)) + 8) = 0x45dac00045dac000;
                if (v27 != 5) {
                    v26 = v26 + 16;
                    v27 = v25;
                } else {
                    break;
                }
            }
        }
    }
    *(uint8_t *)&g_148527b04 = v23;
    *(uint8_t *)&local_2c35[5] = (uint8_t)sub_144dacd70();
    v28 = ((struct s_14097db60_34 *)(*(ptr_u *)&local_2c35[13]));
    v29 = *(uint128_t *)&g_1484dda30;
    v30 = *(uint32_u *)&g_1484ddc34;
    v31 = *(v256_u *)(((char *)((void *)v28)) + 192);
    *(v256_u *)&local_2888[32] = *(v256_u *)(((char *)((void *)v28)) + 224);
    *(v256_u *)local_2888 = v31;
    v32 = *(uint128_t *)&g_1484dda10;
    v33 = v28->f0x6f0_32;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = v28->f0x6f4_32;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = *(uint128_t *)local_2888;
    v38 = *(uint128_t *)&local_2888[48];
    *(uint128_t *)&local_2b58[112] = v34;
    v39 = v_fmax_x86_32x4(v34, *(uint128_u *)&g_1484ddd10);
    *(uint128_t *)&local_2b58[96] = v36;
    *(uint128_t *)&local_2ab8[48] = v38;
    v40 = v_shuffle32x4(v_fmul32x4(v37, v32), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_2bcc[4] = v39;
    *(v256_u *)local_2638 = *(v256_u *)&g_1484ddb90;
    v41 = *(uint128_t *)&g_1484dda20;
    v42 = v_shuffle32x4(v_fmul32x4(v37, v41), 0, 0, 1, 2, 7);
    v43 = v_shuffle32x4(v_fmul32x4(v37, v29), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v40, v42, 0, 2, 4, 6), v_shuffle32x4(v40, v42, 1, 3, 5, 7));
    v46 = *(uint128_t *)&local_2888[16];
    v47 = v_shuffle32x4(v_fmul32x4(v46, v32), 0, 0, 1, 2, 7);
    *(uint128_t *)local_2848 = v_fadd32x4(v_shuffle32x4(v45, v44, 0, 2, 4, 6), v_shuffle32x4(v45, v44, 1, 3, 5, 7));
    v48 = v_shuffle32x4(v_fmul32x4(v46, v41), 0, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v_fmul32x4(v46, v29), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
    v52 = *(uint128_t *)&local_2888[32];
    v53 = v_shuffle32x4(v_fmul32x4(v52, v32), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_2848[16] = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
    v54 = v_shuffle32x4(v_fmul32x4(v52, v41), 0, 0, 1, 2, 7);
    v55 = v_shuffle32x4(v_fmul32x4(v52, v29), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v54, 0, 2, 4, 6), v_shuffle32x4(v55, v54, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v53, v54, 0, 2, 4, 6), v_shuffle32x4(v53, v54, 1, 3, 5, 7));
    v58 = v_shuffle32x4(v_fmul32x4(v38, v32), 0, 0, 1, 2, 7);
    v59 = v_shuffle32x4(v_fmul32x4(v38, v41), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_2848[32] = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
    v60 = v_shuffle32x4(v_fmul32x4(v38, v29), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v59, 0, 2, 4, 6), v_shuffle32x4(v60, v59, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v58, v59, 0, 2, 4, 6), v_shuffle32x4(v58, v59, 1, 3, 5, 7));
    *(uint128_t *)&local_2b98[48] = v_fmax_x86_32x4(v36, *(uint128_u *)&g_1484ddd20);
    *(uint128_t *)&local_2848[48] = v_fadd32x4(v_shuffle32x4(v62, v61, 0, 2, 4, 6), v_shuffle32x4(v62, v61, 1, 3, 5, 7));
    v63 = v_shuffle32x4(v32, v29, 0, 4, 1, 5);
    v64 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
    v65 = *(uint128_t *)&g_1484ddb60;
    v66 = v_shuffle32x4(v_shuffle32x4(v32, v29, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    *(uint128_t *)&local_2a28[208] = v66;
    *(uint128_t *)&local_2bcc[20] = v65;
    v67 = v_shuffle32x4(v63, v64, 0, 4, 1, 5);
    v68 = v_shuffle32x4(v63, v64, 2, 6, 3, 7);
    v69 = *(uint128_t *)&g_1484ddb70;
    *(uint128_t *)local_2ab8 = v67;
    *(uint128_t *)&local_2ab8[16] = v68;
    *(uint128_t *)&local_2a28[192] = v67;
    *(uint128_t *)&local_2a28[176] = v68;
    *(uint128_t *)&local_2ab8[32] = v66;
    *(uint128_t *)&local_2b98[16] = v69;
    v70 = sub_1453d0280(v30);
    v71 = *(uint8_t *)&g_1484ddf20;
    *(uint8_t *)&local_2c35[45] = v70;
    *(uint8_t *)local_2c35 = 0;
    *(uint64_u *)&local_2ab8[64] = 0x3f8000003f800000;
    *(uint64_u *)&local_2ab8[72] = 0x3f8000003f800000;
    v72 = v_fmin_x86_32x4(u128(0x432a0000432a0000, 0x432a0000432a0000), *(uint128_u *)&local_2b58[80]);
    v73 = *(float_u *)&g_1484ddbd8;
    v74 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v73 == 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v73));
    if (v71 == 0) {
        v75 = *(uint32_u *)&g_1484ddbd4;
    } else if (*(uint8_t *)&g_1484ddf24 != 0) {
        v75 = 3;
    } else {
        v75 = *(uint32_u *)&g_1484ddbd4;
    }
    if (1.0f > as_f32((uint32_t)v74)) {
        v76 = (uint32_t)v74;
        v77 = (uint64_t)local_2cb8 + ((int64_t)*(int32_u *)&g_1484ddbe0 << 4);
        v78 = *(uint128_t *)(v77 + 352);
        v79 = v77 + 368;
        *(uint128_t *)v79 = v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)v79, v78), v78);
    }
    v80 = sub_1409805c0();
    *(uint32_u *)&local_2c35[9] = (uint32_t)sub_140980610();
    *(uint128_t *)&local_2bcc[36] = insert128(xmm9, as_u32((float)(int32_t)v80), 0, 32);
    if (__builtin_expect(!!(v30 == 1), 1)) {
        v81 = 0;
    } else {
        v81 = insert128(0x41400000, as_u32(12.0f / *(float_u *)&local_2bcc[36]), 0, 32);
    }
    v82 = as_f32((uint32_t)v81) * *(float_u *)&g_1484ddbec;
    v83 = insert128(v81, as_u32(v82), 0, 32);
    v84 = (uint128_t)as_u32(*(float_u *)&g_14ab49014 * 8.0f);
    v85 = sub_145073a20();
    v86 = *(uint32_u *)&g_1484ddbe0;
    *(uint32_u *)&local_2c35[93] = v75;
    *(ptr_u *)&local_2c35[85] = v3;
    *(uint8_t *)&local_2c35[1] = v23;
    *(uint32_u *)&local_2c35[25] = v80;
    *(uint128_t *)&local_2a28[112] = v84;
    *(uint64_u *)&local_2b58[136] = v2;
    *(uint128_t *)&local_2a28[96] = v83;
    *(uint64_u *)&local_2b98[40] = v75;
    if (__builtin_expect(!!(v86 < 1), 1)) {
        *(uint64_u *)&local_2c35[29] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_2c35[37] = 0x7f7fffff7f7fffff;
        v87 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v88 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v89 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v90 = *(uint128_t *)&local_2bcc[4];
        v91 = *(uint8_t *)&local_2c35[45];
        v92 = as_f32((uint32_t)*(uint128_t *)&local_2bcc[36]);
        *(uint32_u *)&local_2c35[61] = 0;
        v93 = v2 + (uint64_t)g_1484dc9c0;
        *(uint8_t *)&local_2c35[3] = v23 ^ 1;
        v94 = *(uint64_u *)&g_14ab760c8;
        *(uint8_t *)&local_2c35[4] = v91 ^ 1;
        v95 = *(uint128_t *)&local_2b98[48];
        *(uint64_u *)&local_2c35[29] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_2c35[37] = 0x7f7fffff7f7fffff;
        *(uint8_t *)&local_2c35[5] = *(uint8_t *)&local_2c35[5] | v91;
        *(uint8_t *)&local_2c35[2] = (uint8_t)v85 & (v94 != 0);
        v96 = v_fmuladd32x4(v95, v95, v_fmuladd32x4(v90, v90, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v97 = rsqrtps(v96);
        v98 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97);
        *(uint128_t *)&local_2a28[160] = v_fmul32x4(v98, v72);
        v99 = (float)*(int32_u *)&local_2c35[9];
        v100 = insert128(xmm10, as_u32(v99), 0, 32);
        v101 = v82 + v92 * 1.5f / (float)(int32_t)(((uint32_t)v80 >> 3) * (uint32_t)v80);
        *(uint128_t *)&local_2a28[80] = v_shuffle32x4((uint128_t)as_u32(v101), (uint128_t)as_u32(v101), 0, 0, 0, 0);
        v102 = v_fmul32x4(v98, *(uint128_u *)&local_2b58[16]);
        *(float_u *)&local_2c35[97] = v101 + 1.0f;
        *(uint128_t *)&local_2a28[64] = v102;
        *(uint128_t *)&local_2a28[128] = v_fsub32x4(v102, v_shuffle32x4(v84, v84, 0, 0, 0, 0));
        *(uint128_t *)&local_2a28[144] = v_fadd32x4(v102, u128(0xc1a00000c1a00000, 0xc1a00000c1a00000));
        v103 = 0;
        *(float_u *)&local_2c35[101] = 1.0f / v92;
        v104 = 0;
        v105 = (uint64_t)&g_1484dda40;
        v106 = 4052;
        v88 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v87 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v89 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            sub_1451d17a0(((struct s_140031a00_35 *)(local_818)));
            v107 = v103 == 12;
            if (v107) {
                v108 = *(uint128_t *)&local_2a28[144];
            } else {
                v109 = v103 == 4;
                v110 = (*(uint8_t *)&g_1484dda00 & 0x20) == 0;
                v111 = v110 ? 0 : (v103 != 4 ? v104 : ((*(uint8_t *)local_2c35 & 1) != 0 ? 0 : v104));
                if (__builtin_expect(!!((uint8_t)(v110 ? (uint32_t)v107 : (uint32_t)(v103 == 8)) != 0), 1)) {
                    v108 = *(uint128_t *)&local_2a28[128];
                } else {
                    v108 = v_fmul32x4(v98, *(uint128_u *)(local_2cb8 + (v111 << 4) + 368));
                }
                if ((v109 & *(uint8_t *)&local_2c35[2]) == 1) {
                    v108 = v_fadd32x4(u128(0xbfc00000bfc00000, 0xbfc00000bfc00000), *(uint128_u *)&local_2a28[64]);
                }
            }
            v112 = ((struct s_14097db60_35 *)(*(ptr_u *)&local_2c35[13]));
            v113 = v103 << 2;
            v114 = v_fmul32x4(v98, *(uint128_u *)(local_2cb8 + v113 + 384));
            v115 = v112->f0x6f8_64;
            v116 = v112->f0x6f0_64;
            *(uint128_t *)local_24d8 = v_fmul32x4(v_fadd32x4(v_shuffle64x2(v115, v115, 0, 0), u128(0x3f8000003f800000, 0xbf800000bf800000)), v_shuffle64x2(v116, v116, 0, 0));
            local_28b8 = *(uint128_t *)&local_2bcc[4];
            local_28a8 = *(uint128_t *)&local_2b58[96];
            local_2898 = *(uint128_t *)&local_2b58[112];
            local_28c8 = *(uint128_t *)&local_2b98[48];
            local_28d8 = v108;
            local_28e8 = v114;
            sub_140980cb0(((struct s_140072ed0_2 *)(local_2a28)), local_2a68, local_2b98, ((struct s_14056be40_33 *)(local_2888)), ((uint64_t)(local_2848)), ((uint64_t)(local_2ab8)), ((uint64_t)(local_24d8)), ((uint64_t)(&local_2898)), ((uint64_t)(&local_28a8)), ((uint64_t)(&local_28b8)), ((uint64_t)(&local_28c8)), ((uint64_t)(&local_28d8)), ((uint64_t)(&local_28e8)), (uint32_t)v104, *(uint8_t *)&local_2c35[4], ((uint64_t)(local_2c35)));
            if (v103 == 8) {
                v117 = *(uint128_t *)local_2b98;
                *(float_u *)&local_2a28[12] = *(float_u *)&local_2c35[97] * *(float_u *)&local_2a28[12];
                v118 = *(uint128_t *)local_2a68;
                v119 = v_fmul32x4(v_fsub32x4(v117, v118), *(uint128_u *)&local_2a28[80]);
                *(uint128_t *)local_2a68 = v_fsub32x4(v118, v119);
                *(uint128_t *)local_2b98 = v_fadd32x4(v119, v117);
            }
            if (__builtin_expect(!!(*(uint8_t *)&local_2c35[5] != 0), 0)) {
                v120 = *(uint8_t *)&local_2c35[45] != 0 ? 0 : v105;
                v121 = 0;
            } else {
                v120 = v105;
                v121 = (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(v105 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_fcmp_olt32x4(*(uint128_u *)v105 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & (v_fcmp_olt32x4(*(uint128_u *)(v105 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_fcmp_olt32x4(*(uint128_u *)(v105 + 48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)))) & 7) == 0;
            }
            v122 = *(uint128_t *)local_2b98;
            v123 = *(uint128_t *)local_2a68;
            v124 = *(uint32_u *)(g_1463dd9b0 + v103);
            v125 = v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), *(uint128_u *)&local_2a28[160]);
            local_2908 = v122;
            local_28f8 = v123;
            local_2918 = *(uint128_t *)&local_2bcc[20];
            local_2928 = *(uint128_t *)&local_2b98[16];
            v126 = *(uint8_t *)&local_2c35[3];
            local_2938 = v125;
            local_2948 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_140980150(local_2b58, ((struct s_140031a00_35 *)(local_818)), &local_28f8, &local_2908, ((uint64_t)(&g_1484dda10)), ((uint64_t)(&local_2918)), ((uint64_t)(&local_2928)), v126, ((uint64_t)(&local_2938)), v120, ((uint64_t)(&local_2948)), v121, 1);
            if (__builtin_expect(!!(*(uint32_u *)&g_1484ddc34 == 2), 1)) {
                v127 = (uint64_t)insert128((uint128_t)*(uint32_u *)&local_2c35[25], *(uint32_u *)&local_2c35[9], 32, 32);
                v128 = insert128(0, (uint64_t)v_sitof32x4(v_add32x4(v127, v127)), 64, 64);
                memcpy(local_24d8, local_818, 1840);
                *(uint8_t *)&local_1da8[16] = 0;
                *(uint128_t *)&local_1da8[32] = v128;
                sub_1451d1ac0(((struct s_140031a00_35 *)(local_24d8)));
                *(uint128_u *)local_2618 = v128;
                *(uint64_u *)&local_2618[16] = 0x3f80000000000000;
                sub_1451d1b40(((struct s_140031a00_35 *)(local_24d8)), ((struct s_140001830_35 *)(local_2618)));
                v129 = (void *)(v93 + (v106 << 2));
                v130 = 1888;
            } else {
                memcpy(local_24d8, local_818, 1840);
                v131 = (float)*(int32_u *)&local_2c35[61];
                v132 = *(uint128_t *)&local_2bcc[36];
                *(uint8_t *)&local_1da8[16] = 0;
                *(uint128_t *)&local_1da8[32] = v_shuffle32x4(v_shuffle32x4(insert128(__clobbered_xmm5, as_u32(v131), 0, 32), 0, 0, 5, 6, 7), v_shuffle32x4(v132, v100, 0, 4, -1, -1), 1, 0, 4, 5);
                sub_1451d1ac0(((struct s_140031a00_35 *)(local_24d8)));
                *(uint32_u *)local_2618 = 0;
                *(float_u *)&local_2618[4] = v131;
                *(uint32_u *)&local_2618[8] = v132;
                *(float_u *)&local_2618[12] = v99;
                *(uint64_u *)&local_2618[16] = 0x3f80000000000000;
                sub_1451d1b40(((struct s_140031a00_35 *)(local_24d8)), ((struct s_140001830_35 *)(local_2618)));
                v129 = (void *)(v93 + (v106 << 2));
                v130 = 1888;
            }
            memcpy(v129, local_24d8, v130);
            v3 = ((struct s_1407b4fc0_32 *)(*(ptr_u *)&local_2c35[85]));
            if (*(uint8_t *)&local_2c35[45] == 0) {
                v133 = *(uint128_t *)local_2a28;
                if (v121 == 0) {
                    v134 = v133;
                } else {
                    v134 = *(uint128_t *)(v105 + 48);
                }
                v135 = (uint32_t)v134;
                v136 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v134, v134, 2, 2, 6, 6), *(uint128_u *)&local_2a28[208], v_fmuladd32x4(v_shuffle32x4(v134, v134, 1, 1, 5, 5), *(uint128_u *)&local_2a28[176], v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), *(uint128_u *)&local_2a28[192]))), v133, 0, 1, 2, 7);
                v137 = v_shuffle32x4(v133, v133, 3, 3, 7, 7);
                v123 = v_fsub32x4(v136, v137);
                v122 = v_fadd32x4(v137, v136);
                *(uint128_t *)local_2a28 = v136;
                *(uint128_t *)local_2a68 = v123;
                *(uint128_t *)local_2b98 = v122;
            }
            v138 = (void *)(v93 + (v106 << 2));
            v139 = *(uint32_u *)(((char *)(v138)) + 240);
            v140 = *(float_u *)(((char *)(v138)) + 1744);
            v141 = *(uint32_u *)(((char *)(v138)) + 244);
            v142 = *(uint32_u *)(((char *)(v138)) + 248);
            v143 = *(uint128_t *)local_2a68;
            v144 = (*(float_u *)(((char *)(v138)) + 1748) - v140) * 0.5f;
            v145 = v_fmuladd32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 0x2f10), v_fmuladd32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 0x2f00), v_fmul32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 0x2ef0))));
            v146 = *(uint128_t *)local_2a28;
            v147 = *(float_u *)&local_2c35[101];
            v148 = (void *)(v93 + v103);
            *(float_u *)(((char *)(v148)) + 0x5df0) = (v147 + v147) * *(float_u *)local_2b58;
            v149 = (void *)(v93 + v113);
            *(uint128_t *)(((char *)(v149)) + 0x5cd0) = v146;
            *(uint128_t *)(((char *)(v149)) + 0x5d10) = v143;
            v150 = *(uint128_t *)local_2b58;
            *(uint128_t *)(((char *)(v149)) + 0x5d50) = *(uint128_t *)local_2b98;
            *(uint128_t *)(((char *)(v149)) + 0x5d90) = v150;
            *(float_u *)(((char *)(v148)) + 0x5de0) = v144;
            *(float_u *)(((char *)(v148)) + 0x5dd0) = v144 + v140 + as_f32((uint32_t)v_shuffle64x2(v145, v145, 1, 2));
            if (v104 < *(int32_u *)&g_1484ddbd4) {
                v88 = v_fmin_x86_32x4(v123, v88);
                v87 = v_fmax_x86_32x4(v122, v87);
            }
            if (__builtin_expect(!!(v104 < *(int64_u *)&local_2b98[40]), 0)) {
                *(uint128_t *)&local_2c35[29] = v_fmin_x86_32x4(v123, *(uint128_t *)&local_2c35[29]);
                v89 = v_fmax_x86_32x4(v122, v89);
            }
            v151 = *(int32_u *)&g_1484ddbe0;
            v104 = v104 + 1;
            *(uint32_u *)&local_2c35[61] = *(uint32_u *)&local_2c35[61] + *(uint32_u *)&local_2c35[9];
            v103 = v103 + 4;
            v105 = v105 + 64;
            v106 = v106 + 472;
        } while (v104 < v151);
    }
    local_26c8 = v87;
    local_26b8 = v88;
    v152 = *(uint128_t *)&local_2bcc[20];
    local_26d8 = v152;
    v153 = *(uint128_t *)&local_2b98[16];
    local_26e8 = v153;
    local_26f8 = 0;
    local_2708 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v154 = ((struct s_140031a00_35 *)(*(ptr_u *)&local_2b58[144]));
    sub_140980150(local_24d8, v154, &local_26b8, &local_26c8, ((uint64_t)(&g_1484dda10)), ((uint64_t)(&local_26d8)), ((uint64_t)(&local_26e8)), 0, ((uint64_t)(&local_26f8)), 0, ((uint64_t)(&local_2708)), 0, 0);
    memcpy(local_818, v154, 1840);
    *(uint8_t *)&local_818[1814] = 1;
    local_2728 = v89;
    local_2718 = *(uint128_t *)&local_2c35[29];
    local_2738 = v152;
    local_2748 = v153;
    local_2758 = 0;
    local_2768 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_140980150(local_24d8, ((struct s_140031a00_35 *)(local_818)), &local_2718, &local_2728, ((uint64_t)(&g_1484dda10)), ((uint64_t)(&local_2738)), ((uint64_t)(&local_2748)), 0, ((uint64_t)(&local_2758)), 0, ((uint64_t)(&local_2768)), 0, 0);
    memcpy(((char *)((void *)v3)) + 416, v154, 1840);
    memcpy(((char *)((void *)v3)) + 2256, local_818, 1840);
    v155 = *(int32_u *)&g_148527a90;
    sub_1451a1110(local_24d8);
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(*(uint16_u *)local_24d8, *(uint16_u *)&local_24d8[2]) != 0), 0)) {
        v156 = v155 * 0x20d60;
        v157 = v156 + (uint64_t)g_148506d20;
        if (*(uint8_t *)v157 == 1 && *(uint8_t *)(g_148506d21 + v156) == 1) {
            if (*(uint8_t *)(g_148506d23 + v156) == 1) {
                sub_1451a1110(local_24d8);
                if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_24d8, *(uint16_u *)&local_24d8[2]) == 0 || *(uint8_t *)v157 != 1 || *(uint8_t *)(g_148506d22 + v156) != 1) goto L_b35;
            }
            if (*(uint8_t *)(g_148506d26 + v156) == 0) {
                v3->f0x3260_8 = v3->f0x3260_8 & 0xfe;
            }
        }
    }
L_b35:
    v158 = *(uint32_u *)&g_1484ddbe0;
    v159 = *(uint8_t *)&local_2c35[1];
    v160 = *(uint32_u *)&local_2c35[25];
    if (__builtin_expect(!!(v158 < 4), 0)) {
        v161 = (int64_t)v158 + 1;
        v162 = (int64_t)v158 << 4;
        v163 = v162 + (uint64_t)v3;
        v164 = (void *)(v163 + 0x2d70);
        v165 = ((char *)((void *)&g_1484e2750)) + (*(uint64_u *)&local_2b58[136] + v162);
        v166 = v161;
        for (;;) {
            v161 = v161 + 1;
            *(uint128_t *)(((char *)(v165)) - 192) = *(uint128_t *)v164;
            *(uint128_t *)(((char *)(v165)) - 128) = *(uint128_t *)(v163 + 0x2db0);
            *(uint128_t *)(((char *)(v165)) - 64) = *(uint128_t *)(v163 + 0x2df0);
            *(uint128_t *)v165 = *(uint128_t *)(v163 + 0x2e30);
            if (v166 != 4) {
                v165 = ((char *)(v165)) + 16;
                v166 = v161;
            } else {
                break;
            }
        }
    }
    v167 = *(float_u *)&g_1484de7b0;
    v168 = *(float_u *)&g_1484de7b4;
    v169 = f32_max_x86(*(float_u *)&g_14ab49008, 0.0f);
    *(uint32_u *)&local_2b98[16] = *(uint32_u *)(local_2cb8 + ((int64_t)*(int32_u *)&g_1484ddbd4 << 4) + 368);
    v170 = sub_14097fe20(v169, &local_2abc, local_2bcc, v167, v168);
    v171 = *(uint128_t *)(((char *)((void *)v3)) + 0x2e50);
    v172 = *(uint128_t *)(((char *)((void *)v3)) + 0x2e70);
    v173 = f32_min_x86(as_f32(local_2abc), *(float_u *)&g_1484de7ac);
    v174 = *(uint128_t *)(((char *)((void *)v3)) + 0x2e60);
    local_2abc = as_u32(v173);
    *(float_u *)&local_2c35[5] = f32_fma(v169, v168 - v167, v167) * 0.008726646f;
    v175 = v3->f0x2e90_32;
    v176 = v_shuffle32x4(v_shuffle32x4(v175, v175, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 0x2e40), 4, 5, 2, 3);
    v177 = v_fadd32x4(v176, v176);
    v178 = rcpps(v177);
    v179 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v177, v178, u128(0xbf800000bf800000, 0xbf800000bf800000))), v178, v178);
    *(uint128_t *)&local_2bcc[20] = v179;
    *(uint128_t *)(((char *)((void *)v3)) + 288) = v_shuffle32x4(v179, v177, 0, 1, 2, 6);
    v180 = v3->f0x2e94_32;
    v181 = v_shuffle32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v171, 4, 5, 2, 3);
    v182 = v_fadd32x4(v181, v181);
    v183 = rcpps(v182);
    v184 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v182, v183, u128(0xbf800000bf800000, 0xbf800000bf800000))), v183, v183);
    *(uint128_t *)(((char *)((void *)v3)) + 304) = v_shuffle32x4(v184, v182, 0, 1, 2, 6);
    v185 = v3->f0x2e98_32;
    v186 = v_shuffle32x4(v_shuffle32x4(v185, v185, 0, 0, 0, 0), v174, 4, 5, 2, 3);
    v187 = v_fadd32x4(v186, v186);
    v188 = rcpps(v187);
    v189 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v187, v188, u128(0xbf800000bf800000, 0xbf800000bf800000))), v188, v188);
    *(uint128_t *)(((char *)((void *)v3)) + 320) = v_shuffle32x4(v189, v187, 0, 1, 2, 6);
    v190 = v3->f0x2e9c_32;
    v191 = v_shuffle32x4(v_shuffle32x4(v190, v190, 0, 0, 0, 0), v172, 4, 5, 2, 3);
    v192 = v_fadd32x4(v191, v191);
    v193 = rcpps(v192);
    v194 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v192, v193, u128(0xbf800000bf800000, 0xbf800000bf800000))), v193, v193);
    *(uint128_t *)(((char *)((void *)v3)) + 336) = v_shuffle32x4(v194, v192, 0, 1, 2, 6);
    v195 = (float)(int32_t)(v160 >> 3);
    v196 = sub_14097fb80(v170, v173, v179, v160);
    v197 = *(uint128_t *)&local_2bcc[36];
    *(uint128_t *)&local_2bcc[4] = v184;
    v198 = v197;
    v199 = v_shuffle32x4(v198, v198, 0, 0, 0, 0);
    *(uint128_t *)&local_2c35[29] = v199;
    v200 = *(uint32_u *)&g_1484de7c0;
    *(uint128_t *)&local_2b98[48] = v_shuffle32x4(v200, v200, 0, 0, 0, 0);
    v201 = sub_14097fb80(v170, v173, v184, v160);
    *(uint128_t *)&local_2c35[45] = v189;
    v202 = 1.0f / v195;
    v203 = v_fmul32x4(v_fmul32x4(v199, 0x4040000041400000), v_shuffle32x4((uint128_t)as_u32(v202), (uint128_t)as_u32(v202), 0, 0, 0, 0));
    v204 = v_shuffle32x4(v196, v201, 0, 4, 2, 3);
    v205 = v_fmin_x86_32x4(v204, v203);
    *(uint64_u *)&g_1484de7c4 = v205;
    v206 = sub_14097fb80(v170, v173, v189, v160);
    *(uint128_t *)&local_2c35[61] = v194;
    v207 = f32_min_x86(as_f32((uint32_t)v206), as_f32((uint32_t)v_shuffle32x4(v203, v203, 1, 1, 3, 3)));
    v208 = insert128(v206, as_u32(v207), 0, 32);
    *(float_u *)&g_1484de7cc = v207;
    v209 = sub_14097fb80(v170, v173, v194, v160);
    v210 = f32_min_x86(as_f32((uint32_t)v209), as_f32(v197) * v202);
    *(float_u *)&g_1484de7d0 = v210;
    v211 = v_fdiv32x4(v_shuffle32x4(v_shuffle32x4(v204, v206, 0, 1, 4, 3), v209, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v205, v208, 0, 1, 4, 3), insert128(v209, as_u32(v210), 0, 32), 0, 1, 2, 4));
    v212 = v_fcmp_uge32x4(*(uint128_t *)&local_2b98[48], v211);
    *(uint128_t *)(((char *)((void *)v3)) + 0x3250) = v211;
    v213 = (uint8_t)((uint32_t)((v_shuffle32x4(v212, v212, 1, 1, 3, 3) & v212) >> 64) & ((uint32_t)v_shuffle32x4(v212, v212, 1, 1, 5, 5) & (uint32_t)v212)) & 1;
    v214 = cosf(*(uint32_u *)&local_2c35[5]);
    v215 = *(v256_u *)local_2ab8;
    v216 = *(v256_u *)&local_2ab8[16];
    v217 = ((struct s_14013b5a0_34 *)(*(ptr_u *)&g_14ab7f990));
    v218 = *(float_u *)&g_14ab49028;
    v3->f0x3261_8 = (v3->f0x3261_8 & 0xfe) | v213;
    v3->f0x3234_32 = v170;
    *(v256_u *)(((char *)((void *)v3)) + 0x2f00) = v216;
    *(v256_u *)(((char *)((void *)v3)) + 0x2ef0) = v215;
    if (v217->f0x18d_8 == 1) {
        ((struct class_1463def10 *)(v217))->sub_140980830(((struct s_140980830_1 *)(local_24d8)));
        v218 = f32_min_x86(v218, *(float_u *)&local_24d8[8]);
        v219 = ((struct s_14097db60_37 *)(*(ptr_u *)&g_148527aa0));
        if (v219 != NULL) {
            ((struct class_1463def10 *)(v217))->sub_140980830(((struct s_140980830_1 *)(local_24d8)));
            v219->f0x109_8 = *(uint8_t *)&local_24d8[12];
        }
    }
    v3->f0x3228_f32 = v218;
    v3->f0x322c_32 = v214;
    v220 = *(uint128_t *)&local_2c35[61];
    v221 = *(uint128_t *)&local_2c35[45];
    v222 = *(uint128_t *)&local_2bcc[20];
    v223 = *(uint128_t *)&local_2bcc[4];
    v224 = *(uint32_u *)&g_1484ddd54;
    v225 = sub_14097fd70(v3->f0x3224_32, v224, v160);
    if (v224 - 7 > 5) {
        v226 = *(uint128_t *)&local_2c35[29];
        v3->f0x3240_32 = v225;
        v3->f0x3244_32 = v225;
        v227 = as_f32((uint32_t)v225);
        v228 = as_f32((uint32_t)v225);
    } else {
        v226 = *(uint128_t *)&local_2c35[29];
        v3->f0x3240_64 = v_fdiv32x4(v_fmul32x4(v205, u128(0x3f4000003f400000, 0x3f4000003f400000)), v226);
        v229 = 1.0f / *(float_u *)&local_2bcc[36] * 0.75f;
        v228 = v210 * v229;
        v227 = v207 * v229;
    }
    v230 = *(uint128_t *)&local_2a28[96];
    v231 = *(uint32_u *)&local_2b98[16];
    v3->f0x3248_f32 = v227;
    v3->f0x324c_f32 = v228;
    v3->f0x3238_32 = v230;
    v232 = *(uint32_u *)&g_1484ddbd4;
    sub_14097fcd0(((struct s_140395ba0_33 *)(local_2b98)), (uint32_t)v232, v159, v231);
    v233 = ((struct s_14097db60_38 *)(*(ptr_u *)&local_2c35[13]));
    *(uint128_t *)(((char *)((void *)v3)) + 144) = v_shuffle32x4(*(uint128_t *)local_2ab8, (uint128_t)*(uint32_u *)local_2b98, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)v3)) + 160) = v_shuffle32x4(*(uint128_t *)&local_2ab8[16], (uint128_t)*(uint32_u *)&local_2b98[4], 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)v3)) + 176) = v_shuffle32x4(*(uint128_t *)&local_2ab8[32], v230, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)v3)) + 224) = v_shuffle32x4(v_shuffle32x4(v170, (uint128_t)as_u32(*(float_u *)local_2bcc - as_f32((uint32_t)v170)), 0, 4, -1, -1), (uint128_t)*(uint32_u *)&g_1484de7b8, 0, 1, 4, -1);
    sub_140980910(local_24d8, ((struct s_140980910_1 *)(v233)));
    v234 = *(v256_u *)local_24d8;
    *(v256_u *)(((char *)((void *)v3)) + 32) = *(v256_u *)&local_24d8[32];
    *(v256_u *)v3 = v234;
    v235 = v233->f0x6f8_64;
    local_2788 = v233->f0x708_64;
    local_2778 = v235;
    sub_14097fbc0(local_24d8, &local_2778, &local_2788);
    *(uint128_t *)(((char *)((void *)v3)) + 128) = *(uint128_t *)local_24d8;
    v236 = v159 != 0;
    if (v236) {
        *(uint128_t *)&local_2ab8[64] = 0;
        v237 = 0;
    } else {
        v237 = v_fmul32x4(v_fmax_x86_32x4(*(uint128_t *)&local_2b58[112], *(uint128_u *)&local_2b58[96]), u128(0x38e38e3938e38e39, 0x38e38e3938e38e39));
    }
    v238 = *(v256_u *)&g_1484dda20;
    v239 = *(float_u *)&g_1484ddbb8;
    v240 = insert128(v_shuffle32x4(v222, v223, 0, 4, 1, 5), (uint64_t)v221, 64, 64);
    v241 = *(uint128_t *)&local_2ab8[48] ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)local_2a68 = *(uint128_t *)&g_1484dda10;
    *(v256_u *)&local_2a68[16] = v238;
    *(uint128_t *)&local_2a68[48] = v241;
    if (v217->f0x18d_8 != 1) {
        v242 = (uint128_t)as_u32(v239);
    } else {
        ((struct class_1463def10 *)(v217))->sub_140980830(((struct s_140980830_1 *)(local_24d8)));
        v242 = (uint128_t)as_u32(f32_max_x86(v239, *(float_u *)&local_24d8[20]));
    }
    v243 = *(uint32_u *)&g_1484ddf38;
    v244 = *(uint8_t *)&g_1484ddf20;
    v245 = *(uint8_t *)&g_1484ddf24;
    if ((*(uint8_t *)&g_1484ddf25 & v244) != 0) {
        v246 = v243;
    } else {
        v246 = v242;
    }
    if (__builtin_expect(!!((v244 & v245) == 0), 0)) {
        v243 = v242;
    }
    v247 = (uint32_t)v242;
    v248 = *(uint128_t *)(((char *)((void *)v3)) + 0x2db0);
    v249 = ((char *)((void *)v3)) + 0x2da0;
    v250 = *(uint128_t *)v249;
    v251 = ((char *)((void *)v3)) + 0x2d80;
    v252 = *(uint128_t *)v251;
    v253 = *(uint128_t *)(((char *)((void *)v3)) + 0x2d90);
    v254 = 2.0f / *(float_u *)&local_2bcc[36];
    v255 = v_shuffle32x4(v248, v253, 3, 0, 7, 4);
    v256 = v_shuffle32x4(v250, v252, 3, 0, 7, 4);
    v257 = *(v256_u *)v249;
    *(v256_u *)&local_2a28[32] = v257;
    *(v256_u *)local_2a28 = *(v256_u *)v251;
    v258 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v247, v247, 0, 0, 0, 0), v246, 0, 1, 4, 3), v243, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v256, v256, 2, 0, 6, 7), v_shuffle32x4(v255, v255, 2, 0, 6, 7), 0, 4, 1, 5)), v_shuffle32x4((uint128_t)as_u32(v254), (uint128_t)as_u32(v254), 0, 0, 0, 0));
    v259 = v_fmul32x4(v258, v258);
    v3->f0x2eb0_64 = (uint64_t)(v259 >> 64);
    if (v236) {
        v260 = *(uint128_t *)&local_2b58[80];
    } else {
        local_2798 = *(uint128_t *)(((char *)(v251)) + ((int64_t)v232 << 4) - 16);
        sub_14097fc20(local_24d8, ((struct s_140005a50_0 *)(&local_2798)), local_2a68);
        v260 = *(uint128_t *)local_24d8;
    }
    v261 = ((struct s_14097db60_39 *)(*(ptr_u *)&local_2c35[13]));
    v262 = *(uint128_t *)&local_2b58[16];
    v3->f0x31f8_64 = v261->f0x6d0_64;
    local_27a8 = v252;
    sub_14097fc20(local_24d8, ((struct s_140005a50_0 *)(&local_27a8)), local_2a68);
    v263 = v_shuffle32x4(v262, *(uint128_u *)&local_2b58[32], 0, 4, 1, 5);
    v3->f0x3210_32 = *(uint32_u *)local_24d8;
    local_27b8 = v253;
    sub_14097fc20(local_24d8, ((struct s_140005a50_0 *)(&local_27b8)), local_2a68);
    v264 = v_shuffle64x2(v263, *(uint128_u *)&local_2b58[48], 0, 2);
    v3->f0x3214_32 = *(uint32_u *)local_24d8;
    local_27c8 = v250;
    sub_14097fc20(local_24d8, ((struct s_140005a50_0 *)(&local_27c8)), local_2a68);
    v3->f0x3218_32 = *(uint32_u *)local_24d8;
    *(uint128_t *)(((char *)((void *)v3)) + 0x3200) = v_fmul32x4(v_shuffle32x4(v264, (uint128_t)*(uint32_u *)&local_2b58[64], 0, 1, 2, 4), u128(0x3f3333333f333333, 0x3f3333333f333333));
    local_27d8 = v248;
    sub_14097fc20(local_24d8, ((struct s_140005a50_0 *)(&local_27d8)), local_2a68);
    v3->f0x321c_32 = *(uint32_u *)local_24d8;
    v265 = v261->f0x708_f32 + v261->f0x6f8_f32;
    v266 = v261->f0x70c_f32 + v261->f0x6fc_f32;
    local_2668 = v237;
    local_2658 = v_shuffle32x4((uint128_t)as_u32(v265), (uint128_t)as_u32(v265), 0, 0, 0, 0);
    v267 = *(uint128_t *)&local_2b58[96];
    local_2648 = v_shuffle32x4((uint128_t)as_u32(v266), (uint128_t)as_u32(v266), 0, 0, 0, 0);
    local_2678 = v267;
    local_27e8 = v260;
    local_2688 = *(uint128_t *)&local_2b58[112];
    sub_1409809f0(((struct s_1409809f0_0 *)(&g_1484dce40)), local_2888, &local_2688, &local_2678, ((uint64_t)(&local_27e8)), ((uint64_t)(&local_2668)), ((uint64_t)(&g_1484dda10)), ((uint64_t)(local_2ab8)), ((uint64_t)(local_2638)), ((uint64_t)(&local_2658)), ((uint64_t)(&local_2648)), (uint32_t)*(uint128_t *)&local_2a28[112]);
    v268 = *(uint32_u *)&local_2c35[9];
    local_2698 = v259;
    v269 = (uint128_t)as_u32(1.0f / (float)(int32_t)((int32_t)v160 > v268 ? v160 : (uint32_t)v268));
    local_26a8 = v_fmul32x4(v_shuffle32x4(v269, v269, 0, 0, 0, 0), *(uint128_u *)&local_2ab8[64]);
    sub_140981680(((struct s_140103c40_33 *)(local_2a28)), &local_26a8, &local_2698);
    sub_1451d17a0(((struct s_140031a00_35 *)(local_24d8)));
    sub_1451d17a0(((struct s_140031a00_35 *)(local_1da8)));
    sub_1451d17a0(((struct s_140031a00_35 *)(local_1678)));
    sub_1451d17a0(((struct s_140031a00_35 *)(local_f48)));
    memcpy(local_24d8, ((char *)((void *)v3)) + 4096, 1840);
    sub_14097fb70(((struct s_140031a00_35 *)(local_24d8)), f32_min_x86(v3->f0x16d0_f32, v3->f0x870_f32));
    memcpy(local_1da8, ((char *)((void *)v3)) + 5984, 1840);
    sub_14097fb70(((struct s_140031a00_35 *)(local_1da8)), f32_min_x86(v3->f0x1e30_f32, v3->f0x870_f32));
    memcpy(local_1678, ((char *)((void *)v3)) + 7872, 1840);
    sub_14097fb70(((struct s_140031a00_35 *)(local_1678)), f32_min_x86(v3->f0x2590_f32, v3->f0x870_f32));
    memcpy(local_f48, ((char *)((void *)v3)) + 9760, 1840);
    sub_14097fb70(((struct s_140031a00_35 *)(local_f48)), f32_min_x86(v3->f0x2cf0_f32, v3->f0x870_f32));
    v270 = *(uint64_u *)&local_2b98[40];
    v271 = *(float_u *)(((char *)((void *)v3)) + ((int64_t)*(int32_u *)&g_1484ddbd4 << 2) + 0x320c);
    v272 = *(uint32_u *)(local_2cb8 + (v270 << 4) + 368);
    v273 = 19.999996f / v271;
    *(uint128_t *)(((char *)((void *)v3)) + 208) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v271 * -0.95f * v273), insert128(0x419ffffe, as_u32(v273), 0, 32), 0, 4, 2, 3), v225, 0, 1, 4, 3), insert128(0x3f800000, as_u32(1.0f / f32_max_x86(0.01f, *(float_u *)&g_1484dce30)), 0, 32), 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)v3)) + 240) = *(uint128_u *)&g_1484de7c4;
    *(uint128_t *)(((char *)((void *)v3)) + 256) = v_fdiv32x4(v_fmul32x4(v226, v_shuffle32x4(v240, v220, 0, 1, 2, 4)), v_shuffle32x4(v_shuffle32x4(v221, v_shuffle32x4(v222, v223, 2, 6, 3, 7), 4, 5, 2, 3), v220, 0, 1, 2, 6));
    sub_14097fcd0(((struct s_140395ba0_33 *)(local_2b58)), v270, v159, v272);
    v274 = sub_1453d0280(*(uint32_u *)&g_1484ddc34);
    if ((*(uint8_t *)&g_1484dda00 & 0x20) == 0) {
        v275 = 0;
    } else {
        v275 = insert128(__clobbered_xmm4, as_u32((float)*(int32_u *)&local_2c35[93]), 0, 32);
    }
    v276 = (uint8_t)v274 != 0;
    if (v276) {
        v277 = 0;
    } else {
        v277 = 0x3f800000;
    }
    *(uint128_t *)(((char *)((void *)v3)) + 272) = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint64_u *)local_2b58, v277, 0, 1, 4, 3), v275, 0, 1, 2, 4);
    if (v276) {
        if (*(uint8_t *)&g_1484ddc39 == 0) {
            v3 = ((struct s_1407b4fc0_32 *)(*(ptr_u *)&local_2c35[85]));
            v278 = 0;
            v279 = 0;
        } else {
            v3 = ((struct s_1407b4fc0_32 *)(*(ptr_u *)&local_2c35[85]));
            v279 = 15;
            v278 = u128(0xffffffffffffffff, 0xffffffffffffffff);
        }
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v280);
        if (!(as_f32((uint32_t)v280) > 0.0f)) {
            v278 = u128(0xffffffffffffffff, 0xffffffffffffffff);
            v279 = 0;
        } else {
            v278 = u128(0xffffffffffffffff, 0xffffffff);
            v279 = 0;
        }
    }
    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v281);
    sub_14097fdc0(((struct s_14097fec0_1 *)(local_24d8)));
    *(uint8_t *)&g_1484dd419 = (uint8_t)sub_14097fcb0(v3->f0x321c_32);
    v282 = 1;
    *(uint8_t *)&g_1484dd41a = *(uint8_t *)&g_1484ddbb5;
    *(uint8_t *)&g_1484dd415 = v279;
    *(uint8_t *)&g_1484dd416 = as_f32((uint32_t)v281) > 0.0f;
    *(uint128_t *)&g_1484dd1a0 = v278;
    v283 = (void *)sub_144f4a070(1);
    if (v283 == NULL) {
        v284 = 0;
    } else if (VCALL(v283, 4)(v283)   == 0) {
        if (VCALL(v283, 5)(v283)   != 0) {
            v284 = sub_140688e20(*(uint32_u *)&g_1484ddc34);
        } else {
            v284 = 0;
        }
    } else {
        v284 = sub_140688e20(*(uint32_u *)&g_1484ddc34);
    }
    *(uint8_t *)&g_1484dd417 = v284;
    *(uint64_u *)&g_1484dd170 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_1484dd170)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_1484dd180 = *(uint128_t *)&v3->f0x2e90_32;
    *(uint128_t *)&g_1484dd190 = *(uint128_t *)(((char *)((void *)v3)) + 0x2e80);
    v285 = v3->f0x3238_f32;
    v286 = (uint128_t)as_u32(v285 + v285);
    *(uint128_t *)&g_1484dd400 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v286, v286, 0, 0, 0, 0), *(uint128_u *)&v3->f0x3240_32));
    if (!(*(float_u *)&g_1484ddd7c > 0.0f)) {
        v282 = (uint8_t)sub_145073ad0(1, 1, 0);
    }
    *(uint8_t *)&g_1484dd41b = v282;
    if (*(uint8_t *)&g_1484ddf20 != 1 || *(uint8_t *)&g_1484ddf23 != 1) {
        *(uint8_t *)&g_1484dd41c = 0;
        *(v256_u *)(((char *)((void *)v3)) + 96) = v256(0, 0, 0, 0);
        v287 = 0;
        v288 = 0;
    } else {
        *(uint8_t *)&g_1484dd41c = 1;
        *(v256_u *)(((char *)((void *)v3)) + 96) = *(v256_u *)&g_1484de690;
        v289 = *(v256_u *)&g_1484de670;
        v287 = trunc128_256(v289);
        v288 = extract128_256(v289, 128);
    }
    *(v256_u *)(((char *)((void *)v3)) + 64) = concat256_128(v288, v287);
    sub_140980b50();
    local_27f8 = u128(0x3f8000003f800000, 0xbf800000bf800000);
    sub_145432eb0(((struct s_1409809f0_0 *)(&g_1484dd420)), local_2618, &local_27f8);
    local_2808 = u128(0x3f8000003f800000, 0xbf800000bf800000);
    v290 = sub_145432eb0(((struct s_1409809f0_0 *)(&g_1484dce40)), local_2618, &local_2808);
    *(v256_u *)(((char *)((void *)v3)) + 0x2ec0) = *(v256_u *)&g_1484dda10;
    *(v256_u *)(((char *)((void *)v3)) + 0x2ed0) = *(v256_u *)&g_1484dda20;
    v3->f0x3020_32 = v290;
    if ((int32_t)v290 >= 1) {
        memcpy(((char *)((void *)v3)) + 0x2f20, local_2618, (uint64_t)(uint32_t)v290 << 4);
    }
    v291 = sub_14097fd20(((struct s_140253c20_33 *)(((char *)((void *)v3)) + 0x30f0)), v3);
    v3->f0x30e4_32 = 0;
    if (*(uint8_t *)&g_1484de784 == 1) {
        v291 = sub_1454328a0(((struct s_1454328a0_0 *)(*(uint64_u *)&local_2c35[13])), ((char *)((void *)v3)) + 0x3024);
        v3->f0x30e4_32 = v291;
    }
    return v291;
}

void sub_14097fb70(struct s_14097fb70_0 *a1, uint128_t a2)
{
    sub_145432030(a1, a2, a1->f0x6d4_32); return;
}

uint128_t sub_14097fb80(float a1, uint128_t a2, float a3, int32_t a4)
{
    return insert128(a2, as_u32(as_f32((uint32_t)a2) * a1 * a3 * (float)a4), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
}

void sub_14097fba0(struct s_14097fba0_0 *a1)
{
    a1->f0x3224_32 = 0x3f800000;
    a1->f0x3261_8 = a1->f0x3261_8 | 1;
    return;
}

void sub_14097fbc0(void *a1, void *a2, void *a3)
{
    *(uint64_u *)a1 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    *(uint64_u *)(((char *)(a1)) + 8) = 0;
    return;
}

uint64_t sub_14097fbe0(void)
{
    return *(uint64_u *)(g_1484dcc08 + ((uint64_t)*(uint8_t *)&g_1484dda01 << 3));
}

void *sub_14097fc00(void)
{
    return *(uint8_t *)&g_1484dda01 != 0 ? (void *)&g_1484dcd18 : (void *)&g_1484dcc40;
}

void sub_14097fc20(void *a1, struct s_14097fc20_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 16), v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 48))));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = *(uint128_u *)a2;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 3, 3, 3, 3), u128(0x3fddb3d73fddb3d7, 0x3fddb3d73fddb3d7), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7));
    return;
}

int8_t sub_14097fcb0(float a1)
{
    return (a1 > 200.0f) & (*(uint32_u *)&g_1484ddc34 - 3 < 0xfffffffe);
}

int8_t sub_14097fcd0(struct s_14097fcd0_0 *a1, uint32_t a2, uint8_t a3, float a4)
{
    bool v1, v5;
    float v2, v3, v6;
    uint32_t v4;

    v1 = a2 == 4;
    v2 = a4 * *(float_u *)(g_14616e4a0 + ((uint64_t)v1 << 2));
    v3 = -9.999998f / v2;
    v4 = as_u32(v3);
    v5 = a3 != 0;
    if (__builtin_expect(!!(v5), 0)) {
        v4 = 0;
    }
    if (v5) {
        v6 = 1.0f;
    } else {
        v6 = v2 * -0.8f * v3;
    }
    a1->f0x0_32 = v4;
    a1->f0x4_f32 = v6;
    return v1;
}

uint64_t sub_14097fd20(struct s_14097fd20_0 *a1, struct s_14097fd20_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a2->f0x3020_32;
    a1->f0xf0_32 = v1;
    if (v1 == 0) {
        v2 = (void *)(uint64_t)v1;
    } else {
        v3 = ((char *)((void *)a2)) + 0x2f20;
        v2 = ((char *)((void *)a1)) + 16;
        v4 = 0;
        v5 = 0;
        do {
            v5 = v5 + 1;
            *(uint128_t *)(((char *)(v2)) + v4) = *(uint128_t *)(((char *)(v3)) + v4);
            v4 = v4 + 16;
        } while (v5 < a1->f0xf0_32);
    }
    return (uint64_t)v2;
}

float sub_14097fd70(uint128_t a1, uint64_t a2, int32_t a3)
{
    if (__builtin_expect(!!((uint32_t)a2 == 11), 1)) {
        return 0.0f / (float)a3;
    }
    if ((uint32_t)(a2 - 3) <= 1) {
        return 1.5f / (float)a3;
    }
    if ((uint32_t)(a2 - 7) >= 2) {
        if ((uint32_t)a2 != 6) {
            return 0.75f / (float)a3;
        }
        return as_f32((uint32_t)a1) * 1.4f / (float)a3;
    }
    return 0.0f / (float)a3;
}

void sub_14097fdc0(struct s_14097fec0_1 *a1)
{
    sub_14097fec0(((struct s_140096f50_193 *)(&g_1484dd1b0)), a1);
    sub_14097fec0(((struct s_140096f50_193 *)(&g_1484dd240)), ((struct s_14097fec0_1 *)(((char *)((void *)a1)) + 1840)));
    sub_14097fec0(((struct s_140096f50_193 *)(&g_1484dd2d0)), ((struct s_14097fec0_1 *)(((char *)((void *)a1)) + 3680)));
    sub_14097fec0(((struct s_140096f50_193 *)(&g_1484dd360)), ((struct s_14097fec0_1 *)(((char *)((void *)a1)) + 5520))); return;
}

float sub_14097fe20(float a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    float v1;
    uint128_t v2;

    v1 = as_f32(a5);
    v2 = sub_14097feb0(f32_fma(v1 - as_f32((uint32_t)a4), a1, as_f32((uint32_t)a4)));
    *(uint32_u *)a3 = (uint32_t)sub_14097feb0(v1);
    *(float_u *)a2 = as_f32((uint32_t)sub_14097feb0(a4)) * 50.0f / as_f32((uint32_t)v2);
    return as_f32((uint32_t)v2);
}

float sub_14097feb0(float a1)
{
    return tanf(a1 * 0.008726646f);
}

void sub_14097fec0(struct s_14097fec0_0 *a1, struct s_14097fec0_1 *a2)
{
    void *v1, *v8, *v9, *v10, *v11, *v12, *v13;
    float v2, v3, v4;
    uint128_t v5, v6, v7, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;

    a1->f0x80_32 = 8;
    v1 = ((char *)((void *)a1)) + 64;
    v2 = f32_round_trunc(0.5f + a2->f0x71c_f32);
    v3 = a2->f0x200_f32;
    v4 = v2 + f32_round_trunc(f32_fma(-a2->f0x214_f32, 2.0f, 0.5f));
    v5 = v_fround_rtz32x4(v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v3 + v3), (uint128_t)a2->f0x718_32, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v6 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    sub_1455ca220(((struct s_1455ca220_0 *)(a2)), v6, v2, a1, ((uint64_t)(v1)));
    v8 = ((char *)((void *)a1)) + 16;
    v9 = ((char *)((void *)a1)) + 80;
    sub_1455ca220(((struct s_1455ca220_0 *)(a2)), v7, v2, v8, ((uint64_t)(v9)));
    v10 = ((char *)((void *)a1)) + 32;
    v11 = ((char *)((void *)a1)) + 96;
    sub_1455ca220(((struct s_1455ca220_0 *)(a2)), v7, v4, v10, ((uint64_t)(v11)));
    v12 = ((char *)((void *)a1)) + 48;
    v13 = ((char *)((void *)a1)) + 112;
    sub_1455ca220(((struct s_1455ca220_0 *)(a2)), v6, v4, v12, ((uint64_t)(v13)));
    v14 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        a1->f0x80_32 = 0;
        return;
    }
    v15 = *(uint128_t *)v8;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        a1->f0x80_32 = 0;
        return;
    }
    v16 = *(uint128_t *)v10;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        a1->f0x80_32 = 0;
        return;
    }
    v17 = *(uint128_t *)v12;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        a1->f0x80_32 = 0;
        return;
    }
    v18 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        a1->f0x80_32 = 0;
        return;
    }
    v19 = *(uint128_t *)v9;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v20 = *(uint128_t *)v11;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v21 = *(uint128_t *)v13;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v22 = v_shuffle32x4(v_shuffle32x4(v14, v18, 2, 6, 3, 7), v_shuffle32x4(v17, v21, 2, 6, 3, 7), 0, 4, 1, 5);
                v23 = v_shuffle32x4(v_shuffle32x4(v15, v19, 2, 6, 3, 7), v_shuffle32x4(v16, v20, 2, 6, 3, 7), 0, 4, 1, 5);
                if ((~(v_fcmp_ole32x4(v_fadd32x4(v22, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v23) & v_fcmp_ole32x4(v23, v_fadd32x4(v22, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v_eq32x4(v23, v23)) == 0) {
                    return;
                }
            }
        }
    }
    a1->f0x80_32 = 0;
    return;
}

int32_t sub_140980150(void *a1, struct s_140980150_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint8_t a12, uint8_t a13)
{
    uint8_t v1, v3, v14;
    void *v2, *v7;
    struct s_140980150_32 *v4;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v49;
    int32_t v25, v48;
    uint64_t v50;
    v256_t v51;
    uint128_t local_168;
    uint8_t local_158[64];
    uint8_t local_118[64];

    v1 = a12;
    v2 = (void *)a10;
    v3 = a8;
    v4 = (struct s_140980150_32 *)a5;
    v6 = *(uint128_t *)a9;
    v5 = *(uint128_t *)a11;
    v7 = (void *)a6;
    local_168 = *(uint128_t *)a7;
    v8 = *(uint128_t *)a3;
    v9 = *(uint128_t *)a4;
    v10 = *(uint128_t *)v7;
    v11 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v9, v8));
    v12 = v_fmax_x86_32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v9, v8)), u128(0x358637bd358637bd, 0x358637bd358637bd));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v13 = *(uint128_t *)v4;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v14 = 0;
        } else {
            v15 = (uint32_t)v11;
            v11 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v4)) + 32), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v4)) + 16), v_fmul32x4(v13, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
            v14 = 1;
        }
    } else {
        v16 = *(uint128_t *)(((char *)(v2)) + 48);
        v17 = *(uint128_t *)v2;
        v18 = *(uint128_t *)(((char *)(v2)) + 32);
        v19 = *(uint128_t *)(((char *)(v2)) + 16);
        v20 = v_fsub32x4(v11, v16);
        v21 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
        v22 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
        v23 = (uint32_t)v20;
        v24 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v22, v21, 2, 6, 3, 7), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v21, 0, 4, 1, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
        v25 = (uint32_t)sub_1409805c0();
        v26 = v_sitof32x4(insert128((uint128_t)v25, (uint32_t)sub_140980610(), 32, 32));
        v27 = v_fmul32x4(v_fdiv32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v26, v26, 0, 1, 4, 4)), v_fmul32x4(v12, u128(0x4080000040800000, 0x4080000040800000)));
        v28 = rcpps(v27);
        v29 = v_fmul32x4(v_fround_rdn32x4(v_fmul32x4(v24, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28))), v27);
        v30 = (uint32_t)v29;
        v13 = *(uint128_t *)v4;
        v11 = v_fmuladd32x4(v18, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v16)));
        v14 = 0;
    }
    v31 = *(uint128_t *)(((char *)((void *)v4)) + 32);
    v32 = v4->f0x28_32;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = (uint32_t)v12;
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
    v37 = *(uint128_u *)(((char *)((void *)v4)) + 16) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)local_158 = v13;
    v38 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
    v39 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_158[16] = v37;
    *(uint128_t *)&local_158[32] = v39;
    *(uint128_t *)&local_158[48] = v11;
    v40 = v_shuffle32x4(v39, v39, 2, 2, 6, 6);
    v41 = rcpps(v40);
    v42 = v_fmuladd32x4(v_fneg32x4(v31), v31, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v_shuffle32x4(v42, v42, 2, 2, 6, 6);
    v44 = v_select32x4(v_fcmp_oeq32x4(v33, v40), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(v33, v41, u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41));
    v45 = rsqrtps(v43);
    v46 = v_fmul32x4(v_fmax_x86_32x4(v35, v36), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v43) & (v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fcmp_uge32x4(v43, 0)));
    v47 = v_fmul32x4(v_fmul32x4(v5, v44), v_fsub32x4(v10, v_fadd32x4(v38, v46)));
    if (v3 == 0) {
        v6 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
        v48 = v_fmax_x86_32x4(v_fmul32x4(v_fmul32x4(v_fmin_x86_32x4(v_fadd32x4(v5, v5), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44), v_fadd32x4(v_fsub32x4(v46, v38), local_168)), v_fadd32x4(v47, u128(0x3f8000003f800000, 0x3f8000003f800000))) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v48 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        if (a13 != 0) {
            if (as_f32((uint32_t)v6) > as_f32((uint32_t)v47)) {
                v6 = insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v47 ^ 0x80000000))), 0, 32);
            }
        }
    }
    if (a2->f0x715_8 == 0) {
        *(uint64_u *)local_118 = 0x3f800000;
        *(uint64_u *)&local_118[8] = 0;
        *(uint64_u *)&local_118[24] = 0;
        *(uint64_u *)&local_118[16] = 0x3f80000000000000;
        *(uint64_u *)&local_118[32] = 0;
        *(uint64_u *)&local_118[40] = 0x3f800000;
        *(uint128_t *)&local_118[48] = 0;
        sub_144e3d5c0(a2, local_118, 0);
    }
    a2->f0x715_8 = 1;
    sub_144fa32f0(a2, ((struct s_1401ec2b0_35 *)(local_158)), 0);
    v49 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
    v50 = sub_145432060(a2, v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12, v49 ^ u128(0x8000000080000000, 0x8000000080000000), (uint32_t)v49, v48, (uint32_t)v6);
    if (v14 == 0) {
        v51 = *(v256_u *)local_158;
        *(v256_u *)(((char *)(v2)) + 32) = *(v256_u *)&local_158[32];
        *(v256_u *)v2 = v51;
    }
    *(uint128_t *)a1 = v_shuffle32x4(v35, v36, 0, 4, 1, 5);
    return v50;
}

int32_t sub_1409805c0(void)
{
    struct s_1409805c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1409805c0_32 *)sub_1409805f0();
    v2 = (uint32_t)*(uint16_u *)(v1->f0x8_64 + 56) >> ((v1->f0x12_8 >> 1) & 0xf);
    return v2 + (v2 == 0);
}

void *sub_1409805f0(void)
{
    return *(ptr_u *)(g_1484dcbf0 + ((uint64_t)*(uint8_t *)&g_1484dda01 << 3));
}

int32_t sub_140980610(void)
{
    struct s_140980610_32 *v1;

    v1 = (struct s_140980610_32 *)sub_1409805f0();
    return (uint32_t)*(uint16_u *)(v1->f0x8_64 + 58) >> ((v1->f0x12_8 >> 1) & 0xf) >> 2;
}

void sub_140980640(struct s_140980800_0 *a1)
{
    struct s_140980640_32 *v1;
    float v2, v4, v7, v16;
    uint128_t v3, v5, v6;
    uint32_t v8;
    int32_t v9, v10, v11;
    uint64_t v12, v15;
    uint8_t v13, v14;
    struct s_140980640_33 *v17;
    uint8_t local_58[32];

    v1 = ((struct s_14013b5a0_34 *)(*(ptr_u *)&g_14ab7f990));
    v2 = *(float_u *)&g_14ab49000;
    if (v1->f0x18d_8 != 1) {
        v3 = (uint128_t)as_u32(v2);
    } else {
        ((struct class_1463def10 *)(v1))->sub_140980830(((struct s_140980830_1 *)(local_58)));
        v3 = (uint128_t)as_u32(f32_min_x86(v2, f32_max_x86((float)*(int32_u *)&local_58[4], 1.0f)));
    }
    v4 = f32_round_floor(as_f32((uint32_t)v3));
    v5 = insert128(v3, as_u32(v4), 0, 32);
    v6 = insert128(v3, as_u32(f32_round_ceil(as_f32((uint32_t)v3))), 0, 32);
    v7 = as_f32((uint32_t)v3) - v4;
    v8 = as_u32(v7);
    if (v7 > 0.0f) {
        if (__builtin_expect(!!(0.005f > v7), 0)) {
            v8 = 0;
            v6 = v5;
        }
    }
    *(uint32_u *)&g_1484ddbd8 = v8;
    v9 = f32_to_i32_trunc(as_f32((uint32_t)v6));
    v10 = *(uint32_u *)&g_1484ddbe0;
    v11 = v9 > 1 ? (v9 < v10 ? v9 : v10) : 2;
    v12 = sub_1453d0280(*(uint32_u *)&g_1484ddc34);
    if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
        *(uint32_u *)&g_1484ddbdc = 4;
        *(uint8_t *)&g_1484ddf24 = 0;
        v13 = 0;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)&g_1484ddf20 != 1), 0)) {
            *(uint32_u *)&g_1484ddbd4 = v11;
            if (v11 == 4) goto L_b8;
            v14 = 0;
            goto L_b10;
        }
        *(uint32_u *)&g_1484ddbdc = v11;
        *(uint8_t *)&g_1484ddf24 = v11 < 4;
        v13 = v11 < 3;
    }
    *(uint8_t *)&g_1484ddf25 = v13;
    *(uint64_u *)&g_1484ddbd4 = 0x3f80000000000004;
L_b8:
    v15 = sub_144e6bf20();
    if (__builtin_expect(!!((uint8_t)v15 != 0), 0)) {
        v14 = *(float_u *)&g_14ab4901c > 0.0f;
        v6 = 0;
    } else {
        v6 = __clobbered_xmm1;
        v14 = 0;
    }
L_b10:
    v16 = *(float_u *)&g_14ab49004;
    v17 = ((struct s_14013b5a0_34 *)(*(ptr_u *)&g_14ab7f990));
    *(uint8_t *)&g_1484ddbfd = v14;
    *(float_u *)&g_1484ddbf8 = v16;
    if (v17->f0x18d_8 == 1) {
        ((struct class_1463def10 *)(v17))->sub_140980830(((struct s_140980830_1 *)(local_58)));
        if (!(*(float_u *)&local_58[28] > 1.0f)) {
            v6 = __clobbered_xmm1;
        } else {
            ((struct class_1463def10 *)(v17))->sub_140980830(((struct s_140980830_1 *)(local_58)));
            *(float_u *)&g_1484ddbf8 = f32_max_x86(v16, *(float_u *)&local_58[28]);
            v6 = __clobbered_xmm1;
        }
    }
    sub_140980800(a1, v6); return;
}

void sub_140980800(struct s_140980800_0 *a1, uint128_t a2)
{
    uint128_t v1;

    if ((a1->f0x3260_8 & 2) == 0) {
        v1 = 0;
    } else {
        v1 = insert128(a2, as_u32((float)*(int32_u *)&g_1484ddbd4), 0, 32);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v_shuffle32x4(v1, v1, -1, -1, -1, 4);
    return;
}

void *class_1463def10::sub_140980830(struct s_140980830_1 *a2, uint64_t x1)
{
    uint64_t v1, v6;
    void *v2, *v7;
    v256_t v3, v4;
    int32_t v5;

    if (__builtin_expect(!!(this->f0x18f_8 != 1 || this->f0x190_8 != 1), 1)) {
        v1 = (int64_t)(int32_t)this->f0x184_32 * 48;
        v2 = ((char *)((void *)this)) + v1;
        v3 = *(v256_u *)(((char *)(v2)) + 68);
        *(v256_u *)&a2->f0x10_32 = *(v256_u *)(((char *)(v2)) + 84);
        *(v256_u *)a2 = v3;
    } else {
        v4 = *(v256_u *)(((char *)((void *)this)) + 528);
        *(v256_u *)&a2->f0x10_32 = *(v256_u *)(((char *)((void *)this)) + 544);
        *(v256_u *)a2 = v4;
        v5 = this->f0x184_32;
        if (v5 - 2 < 2) {
            a2->f0x10_32 = 1;
        } else {
            if (v5 <= 1) {
                v6 = this->f0x191_8 != 0 ? (uint64_t)this + 48 : (uint64_t)this + 96;
                a2->f0x20_32 = *(uint32_u *)(v6 + 100);
                *(v256_u *)a2 = *(v256_u *)(v6 + 68);
                a2->f0x21_8 = this->f0x231_8;
                v7 = (void *)this->f0x234_64;
                a2->f0x24_64 = (uint64_t)v7;
                a2->f0x2c_32 = this->f0x23c_32;
                a2->f0x20_8 = 1;
                return v7;
            }
            if (this->f0x1a6_8 == 1) {
                a2->f0x10_32 = 1;
            }
        }
        if ((int32_t)v5 < 3 || this->f0x1a6_8 == 1) {
            v7 = (void *)(uint64_t)v5;
            a2->f0x20_8 = 1;
            return v7;
        }
        v1 = v5;
    }
    return (void *)v1;
}

void sub_140980910(void *a1, struct s_140980910_1 *a2)
{
    float v1, v2, v3, v6;
    uint128_t v4, v5, v7, v8, v9, v10;

    v1 = a2->f0x6d0_f32;
    v2 = a2->f0x6d4_f32;
    v3 = v2 - v1;
    if (__builtin_expect(!!(a2->f0x714_8 != 1), 0)) {
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 1360);
        v5 = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v4, v4, 1, 2, 6, 7), v_shuffle32x4(v4, v4, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000)), (uint128_t)as_u32(v1), 0, 1, 4, 3), (uint128_t)as_u32(v3), 0, 1, 2, 4);
    } else {
        v6 = v2 / v3;
        v5 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 1776), (uint128_t)as_u32(v6 * as_f32(as_u32(v1) ^ 0x80000000)), 0, 1, 4, 3), (uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
    }
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 192);
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 208);
    v9 = *(uint128_t *)(((char *)((void *)a2)) + 224);
    if (a2->f0x716_8 != 0) {
        v10 = 0;
    } else {
        v10 = *(uint128_t *)(((char *)((void *)a2)) + 240);
    }
    *(uint128_t *)a1 = v_shuffle32x4(v7, v5, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v8, v5, 0, 1, 2, 5);
    *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v9, v5, 0, 1, 2, 6);
    *(uint128_t *)(((char *)(a1)) + 48) = v_shuffle32x4(v10, v5, 0, 1, 2, 7);
    return;
}

void sub_1409809f0(struct s_1409809f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint32_t a12)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    float v7, v9;
    v256_t v8, v15, v16;
    uint128_t v10, v11, v12, v13, v14;

    v1 = (void *)a9;
    v2 = (void *)a8;
    v3 = (void *)a7;
    v4 = (void *)a11;
    v5 = (void *)a10;
    v6 = (void *)a6;
    v7 = as_f32(a12);
    v8 = *(v256_u *)(((char *)(a2)) + 32);
    v9 = v7 + *(float_u *)a5;
    *(v256_u *)a1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v8;
    v10 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)a3), v10 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)a4), *(uint128_u *)v6, 0, 4, 1, 5), 0, 4, 1, 5);
    v12 = *(uint128_t *)v5;
    v11 = *(uint128_t *)v4;
    v14 = *(uint128_t *)a3;
    v13 = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v14, v_fsub32x4(0x3f800000, v12)), v_fmul32x4(v14, v_fadd32x4(v12, 0x3f800000)), 0, 4, 1, 5), v_shuffle32x4(v_fmul32x4(v13, v_fsub32x4(0x3f800000, v11)), v_fmul32x4(v13, v_fadd32x4(v11, 0x3f800000)), 0, 4, 1, 5), 0, 4, 1, 5), v10);
    v15 = *(v256_u *)v3;
    *(v256_u *)(((char *)((void *)a1)) + 112) = *(v256_u *)(((char *)(v3)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v15;
    v16 = *(v256_u *)(((char *)(v2)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 144) = *(v256_u *)v2;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v16;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v_shuffle32x4(*(uint128_t *)v1, *(uint128_u *)(((char *)(v1)) + 16), 0, 4, 1, 5);
    a1->f0x5d0_f32 = v7;
    return;
}

void sub_140980b50(void)
{
    int32_t v1, v4, v7, v10;
    uint64_t v2, v5, v8, v11;
    void *v3, *v6, *v9, *v12;

    memcpy(&g_1484dd420, &g_1484dce40, 880);
    v1 = *(uint32_u *)&g_1484dd230;
    *(uint32_u *)&g_1484dd810 = v1;
    if (v1 != 0) {
        v2 = ((int64_t)v1 << 4) + (uint64_t)&g_1484dd1b0;
        v3 = (void *)&g_1484dd790;
        for (;;) {
            *(uint128_t *)v3 = *(uint128_t *)(((char *)(v3)) - 1504);
            if ((uint64_t)v3 - 1488 != v2) {
                v3 = ((char *)(v3)) + 16;
            } else {
                break;
            }
        }
    }
    v4 = *(uint32_u *)&g_1484dd2c0;
    *(uint32_u *)&g_1484dd8a0 = v4;
    if (v4 != 0) {
        v5 = ((int64_t)v4 << 4) + (uint64_t)&g_1484dd240;
        v6 = (void *)&g_1484dd820;
        for (;;) {
            *(uint128_t *)v6 = *(uint128_t *)(((char *)(v6)) - 1504);
            if ((uint64_t)v6 - 1488 != v5) {
                v6 = ((char *)(v6)) + 16;
            } else {
                break;
            }
        }
    }
    v7 = *(uint32_u *)&g_1484dd350;
    *(uint32_u *)&g_1484dd930 = v7;
    if (v7 != 0) {
        v8 = ((int64_t)v7 << 4) + (uint64_t)&g_1484dd2d0;
        v9 = (void *)&g_1484dd8b0;
        for (;;) {
            *(uint128_t *)v9 = *(uint128_t *)(((char *)(v9)) - 1504);
            if ((uint64_t)v9 - 1488 != v8) {
                v9 = ((char *)(v9)) + 16;
            } else {
                break;
            }
        }
    }
    v10 = *(uint32_u *)&g_1484dd3e0;
    *(uint32_u *)&g_1484dd9c0 = v10;
    if (v10 != 0) {
        v11 = ((int64_t)v10 << 4) + (uint64_t)&g_1484dd360;
        v12 = (void *)&g_1484dd940;
        for (;;) {
            *(uint128_t *)v12 = *(uint128_t *)(((char *)(v12)) - 1504);
            if ((uint64_t)v12 - 1488 != v11) {
                v12 = ((char *)(v12)) + 16;
            } else {
                break;
            }
        }
    }
    *(v256_u *)&g_1484dd9dd = *(v256_u *)&g_1484dd3fd;
    *(v256_u *)&g_1484dd9d0 = *(v256_u *)&g_1484dd3f0;
    *(uint32_u *)&g_1484dd9f0 = 0;
    return;
}

void sub_140980cb0(struct s_140980cb0_0 *a1, void *a2, void *a3, struct s_140980cb0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint32_t a14, uint8_t a15, uint64_t a16)
{
    int32_t v1, v9, v10, v18, v102;
    int32_t v2;
    void *v3, *v23, *v24, *v30;
    struct s_140980cb0_3 *v4;
    uint128_t v5, v6, v7, v8, v12, v13, v14, v16, v20, v21, v22, v25, v26, v27, v36, v37, v39, v40, v41,
        v42, v43, v44, v50, v51, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v146, v147, v149, v150, v151, v152, v153, v154, v155,
        v156;
    uint8_t v11, v38;
    bool v15, v145, v148;
    struct s_140980cb0_34 *v17;
    float v19, v34, v35, v45, v46, v47, v48, v49, v52;
    struct s_140980cb0_33 *v28;
    uint64_t v29, v31, v32, v33;
    struct s_140980cb0_32 *v58;
    uint128_t local_1c8;
    uint8_t local_1b8[26];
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

    v1 = *(uint32_u *)&g_1484ddc34;
    v2 = a14;
    v3 = (void *)a6;
    v4 = (struct s_140980cb0_3 *)a5;
    v5 = *(uint128_t *)a13;
    v6 = *(uint128_t *)a12;
    v7 = *(uint128_t *)a11;
    v8 = *(uint128_t *)a10;
    v9 = *(uint128_t *)a9;
    v10 = *(uint128_t *)a8;
    if ((uint8_t)sub_1453d0280(v1) == 0) {
        v11 = a15;
        if (*(uint8_t *)(g_1484ddc3a + v2) == 1) {
            v12 = a1->f0xc_32;
            local_f8 = *(uint128_t *)(g_1484ddc70 + ((int64_t)v2 << 4));
            local_188 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            sub_14328fc90(((struct s_140005a50_0 *)(local_1b8)), ((struct s_140004550_0 *)(&local_f8)), &local_188, ((void *)(a6)), v11);
            v13 = a1->f0xc_32;
            *(uint128_t *)a1 = *(uint128_t *)local_1b8;
            *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)a1, v_shuffle32x4(v13, v13, 0, 0, 0, 0));
            v14 = a1->f0xc_32;
            *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)a1);
            if (v2 != 3 || *(uint8_t *)&g_1484ddf23 != 1) {
                return;
            }
            if (!(a1->f0xc_f32 > *(float_u *)&g_1484ddf34)) {
                return;
            }
            *(uint8_t *)&g_1484ddbfc = 1;
            return;
        }
        v15 = v11 != 0;
        v16 = *(uint128_t *)((v15 ? (uint64_t)a4 : (uint64_t)v4) + 48);
        local_128 = *(uint128_u *)(v15 ? (uint64_t)a4 + 32 : (uint64_t)v4 + 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        local_118 = v16;
        local_138 = v8;
        local_148 = v7;
        local_158 = v6;
        local_168 = v5;
        sub_14328fcf0(local_1b8, &local_118, &local_128, &local_138, ((uint64_t)(&local_148)), ((uint64_t)(&local_158)), ((uint64_t)(&local_168)));
        *(uint128_t *)a1 = *(uint128_t *)local_1b8;
        if (v2 == 2) {
            v17 = ((struct s_14013b5a0_34 *)(*(ptr_u *)&g_14ab7f990));
            if (__builtin_expect(!!(v17->f0x18d_8 != 1), 0)) {
                v18 = v2;
            } else {
                v19 = *(float_u *)&g_14ab49010;
                ((struct class_1463def10 *)(v17))->sub_140980830(((struct s_140980830_1 *)(local_1b8)));
                if (*(uint8_t *)&local_1b8[25] == 0) {
                    v19 = 0.0f;
                }
                a1->f0xc_f32 = v19 * a1->f0xc_f32;
                v18 = v2;
            }
        } else if (v2 != 0) {
            v18 = v2;
        } else if ((uint8_t)sub_1402ee0f0(&local_1c8, *(uint32_u *)&g_1484ddd38, 1.0f) == 0) {
            v18 = v2;
        } else {
            v20 = *(uint128_t *)a1;
            v21 = *(uint32_u *)&g_1484ddda0;
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = (void *)a16;
            *(uint128_t *)a1 = v_fmuladd32x4(v22, v_fsub32x4(local_1c8, v20), v20);
            *(uint8_t *)v23 = as_f32((uint32_t)v22) > 0.0f;
            if (a15 == 0) {
                v24 = (void *)a6;
                v25 = a1->f0x0_32;
                v26 = a1->f0x4_32;
                v27 = a1->f0x8_32;
                *(uint128_t *)a1 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(((char *)(v24)) + 32), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(((char *)(v24)) + 16), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)v24))), *(uint128_u *)a1, 0, 1, 2, 7);
            }
            v28 = ((struct s_14013b5a0_34 *)(*(ptr_u *)&g_14ab7f990));
            if (__builtin_expect(!!(v28->f0x18d_8 != 1), 0)) {
                v18 = v2;
            } else {
                ((struct class_1463def10 *)(v28))->sub_140980830(((struct s_140980830_1 *)(local_1b8)));
                if (*(uint8_t *)&local_1b8[24] != 0) {
                    v18 = v2;
                } else {
                    a1->f0xc_32 = 0;
                    v18 = v2;
                }
            }
        }
        if (v18 != 3 && *(uint8_t *)&g_1484ddf3c != 0) {
            a1->f0xc_32 = 0;
        }
        v29 = v2 + (uint64_t)g_1484ddc3e;
        v30 = (void *)a6;
        if (__builtin_expect(!!(*(uint8_t *)v29 == 1), 1)) {
            v31 = (int64_t)v2 << 2;
            v32 = v31 + (uint64_t)g_1484ddc54;
            v33 = v31 + (uint64_t)g_1484ddc44;
            v34 = *(float_u *)v33;
            v35 = *(float_u *)v32 + *(float_u *)&g_14abbef4c;
            *(float_u *)v32 = v35;
            if (v35 >= v34) {
                *(uint8_t *)v29 = 0;
                *(uint32_u *)v32 = 0;
                *(uint32_u *)v33 = 0;
            } else {
                v36 = a1->f0xc_32;
                v37 = *(uint128_t *)a1;
                v38 = a15;
                local_108 = *(uint128_t *)(g_1484ddc70 + ((int64_t)v2 << 4));
                local_178 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                sub_14328fc90(((struct s_140005a50_0 *)(local_1b8)), ((struct s_140004550_0 *)(&local_108)), &local_178, v30, v38);
                v39 = *(uint128_t *)local_1b8;
                v40 = (uint128_t)as_u32(v35 / v34);
                *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fsub32x4(v37, v39), v39);
            }
        }
        v41 = a1->f0xc_32;
        *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)a1, v_shuffle32x4(v41, v41, 0, 0, 0, 0));
        v42 = a1->f0xc_32;
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)a1);
    } else {
        v44 = *(uint128_t *)(((char *)((void *)a4)) + 48);
        v45 = a4->f0x34_f32;
        v46 = a4->f0x38_f32;
        v47 = f32_fma(as_f32(v9), as_f32(v9), as_f32(v10) * as_f32(v10));
        v48 = as_f32(rsqrtss(as_u32(v47)));
        v49 = f32_fma(f32_fma(v48 * v48 * v47, -0.5f, 0.5f), v48, v48);
        v50 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v47), 0, 32) & insert128(0xbf000000, as_u32(v49 * v47), 0, 32);
        ((void (*)(FD_ANYARGS))sub_144de4b40)(v44, v45, __noarg, insert128(0xbf000000, as_u32(v49), 0, 32),   &v51);
        v52 = as_f32((uint32_t)v50) * (v46 - as_f32((uint32_t)v51));
        v53 = (uint128_t)as_u32(v45 + v52);
        v54 = insert128(v50, as_u32(v52 + as_f32((uint32_t)v44)), 0, 32);
        v55 = (uint128_t)as_u32(v45 - v52);
        v56 = insert128(v44, as_u32(as_f32((uint32_t)v44) - v52), 0, 32);
        v57 = sub_14154f4c0(v56, v55, v54, v53);
        if (*(uint8_t *)&g_1484ddc38 != 1) {
            v58 = (struct s_140980cb0_32 *)a7;
            v59 = sub_1408aedb0(v56, v55, v54, v53);
            v60 = v58->f0xc_32;
            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
            v62 = *(uint128_t *)v4;
            v63 = *(uint128_t *)(((char *)((void *)v4)) + 48);
            v64 = *(uint128_t *)(((char *)((void *)v4)) + 16);
            v65 = *(uint128_t *)(((char *)((void *)v4)) + 32);
            v66 = v58->f0x4_32;
            v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
            v68 = (uint128_t)as_u32(v46 - as_f32((uint32_t)v59));
            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
            v70 = (uint128_t)as_u32(v46 - as_f32((uint32_t)v57));
            v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
            v72 = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)v58->f0x0_32, 4, 1, 2, 3);
            v73 = v_shuffle32x4(v72, v61, 0, 4, 1, 5);
            v74 = v_shuffle32x4(v72, v67, 0, 4, 1, 5);
            v75 = v_fmul32x4(v73, v71);
            v76 = (uint32_t)v75;
            v77 = v_fmuladd32x4(v65, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmuladd32x4(v62, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v63)));
            v78 = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)v58->f0x8_32, 4, 1, 2, 3);
            v79 = v_shuffle32x4(v78, v61, 0, 4, 1, 5);
            v80 = v_shuffle32x4(v78, v67, 0, 4, 1, 5);
            v81 = v_fmul32x4(v79, v71);
            v82 = v_fmul32x4(v80, v71);
            v83 = (uint32_t)v81;
            v84 = v_fmul32x4(v74, v71);
            v85 = (uint32_t)v82;
            v86 = v_fmul32x4(v74, v69);
            v87 = v_fmuladd32x4(v65, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmuladd32x4(v62, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v63)));
            v88 = (uint32_t)v84;
            v89 = (uint32_t)v86;
            v90 = v_fmuladd32x4(v65, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmuladd32x4(v62, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v63)));
            v91 = v_fmuladd32x4(v65, v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmuladd32x4(v62, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v63)));
            v92 = v_fmul32x4(v73, v69);
            v93 = (uint32_t)v92;
            v94 = v_fmuladd32x4(v65, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmuladd32x4(v62, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v63)));
            v95 = v_fmul32x4(v79, v69);
            v96 = v_fmul32x4(v80, v69);
            v97 = (uint32_t)v95;
            v98 = (uint32_t)v96;
            v99 = v_fmuladd32x4(v65, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmuladd32x4(v62, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v63)));
            v100 = v_fmuladd32x4(v65, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmuladd32x4(v62, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v63)));
            v101 = v_fmuladd32x4(v65, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmuladd32x4(v62, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v63)));
            v102 = *(uint32_u *)&g_1484ddc34;
            v103 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v77, v87), v_fmin_x86_32x4(v90, v91)), v_fmin_x86_32x4(v_fmin_x86_32x4(v94, v99), v_fmin_x86_32x4(v100, v101)));
            v104 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v77, v87), v_fmax_x86_32x4(v90, v91)), v_fmax_x86_32x4(v_fmax_x86_32x4(v94, v99), v_fmax_x86_32x4(v100, v101)));
        } else {
            v105 = *(uint128_t *)a4;
            v106 = *(uint128_t *)(((char *)((void *)a4)) + 16);
            v107 = v10;
            v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
            v109 = *(uint128_t *)(((char *)((void *)a4)) + 32);
            v110 = v9;
            v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
            v112 = (uint128_t)as_u32(as_f32((uint32_t)v57) - v46);
            v113 = v_fmul32x4(v108 ^ u128(0x8000000080000000, 0x8000000080000000), v105);
            v114 = v_fmul32x4(v105, v108);
            v115 = *(uint128_t *)(((char *)(v3)) + 16);
            v116 = *(uint128_t *)v3;
            v117 = v_fneg32x4(v109);
            v118 = v_fmuladd32x4(v117, u128(0x3f8000003f800000, 0x3f8000003f800000), v_fneg32x4(v_fmuladd32x4(v111, v106, v_fneg32x4(v113))));
            v119 = v_fmuladd32x4(v117, u128(0x3f8000003f800000, 0x3f8000003f800000), v_fneg32x4(v_fmuladd32x4(v111, v106, v_fneg32x4(v114))));
            v120 = v_fmuladd32x4(v117, u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmuladd32x4(v111, v106, v113));
            v121 = v_fmuladd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v109, v_fmuladd32x4(v111, v106, v114));
            v122 = v_shuffle32x4(v118, v118, 2, 2, 6, 6);
            v123 = rcpps(v122);
            v124 = *(uint128_t *)(((char *)(v3)) + 32);
            v125 = v_fneg32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0));
            v126 = v_fmuladd32x4(v125, v_fmul32x4(v118, v_fmuladd32x4(v_fmuladd32x4(v123, v122, u128(0xbf800000bf800000, 0xbf800000bf800000)), v123, v_fneg32x4(v123))), v44);
            v127 = (uint32_t)v126;
            v128 = v_shuffle32x4(v119, v119, 2, 2, 6, 6);
            v129 = rcpps(v128);
            v130 = v_fmuladd32x4(v124, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v115, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v116)));
            v131 = v_fmuladd32x4(v125, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v129, v128, u128(0xbf800000bf800000, 0xbf800000bf800000)), v129, v_fneg32x4(v129)), v119), v44);
            v132 = (uint32_t)v131;
            v133 = v_shuffle32x4(v120, v120, 2, 2, 6, 6);
            v134 = rcpps(v133);
            v135 = v_fmuladd32x4(v124, v_shuffle32x4(v131, v131, 2, 2, 6, 6), v_fmuladd32x4(v115, v_shuffle32x4(v131, v131, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v116)));
            v136 = v_fmuladd32x4(v125, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v134, v133, u128(0xbf800000bf800000, 0xbf800000bf800000)), v134, v_fneg32x4(v134)), v120), v44);
            v137 = (uint32_t)v136;
            v138 = v_fmuladd32x4(v124, v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v115, v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v116)));
            v139 = v_shuffle32x4(v121, v121, 2, 2, 6, 6);
            v140 = rcpps(v139);
            v141 = v_fmuladd32x4(v125, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v140, v139, u128(0xbf800000bf800000, 0xbf800000bf800000)), v140, v_fneg32x4(v140)), v121), v44);
            v142 = (uint32_t)v141;
            v143 = v_fmuladd32x4(v124, v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fmuladd32x4(v115, v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmul32x4(v116, v_shuffle32x4(v142, v142, 0, 0, 0, 0))));
            v102 = v1;
            v103 = v_fmin_x86_32x4(v_fmin_x86_32x4(v130, v135), v_fmin_x86_32x4(v138, v143));
            v104 = v_fmax_x86_32x4(v_fmax_x86_32x4(v130, v135), v_fmax_x86_32x4(v138, v143));
        }
        if (v102 != 2) {
            v144 = v_fmul32x4(v_fadd32x4(v103, v104), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v145 = ((uint8_t)v2 & 2) == 0;
            if (v145) {
                v146 = v103;
            } else {
                v146 = v144;
            }
            if (v145) {
                v147 = v144;
            } else {
                v147 = v104;
            }
            v148 = ((uint8_t)v2 & 1) == 0;
            if (v148) {
                v149 = v103;
            } else {
                v149 = v144;
            }
            if (!v148) {
                v144 = v104;
            }
            v104 = v_shuffle32x4(v_shuffle32x4(v144, v104, 0, 6, -1, -1), v_shuffle32x4(v147, v147, 1, 1, 3, 3), 0, 4, 1, 5);
            v103 = v_shuffle32x4(v_shuffle32x4(v149, v103, 0, 6, -1, -1), v_shuffle32x4(v146, v146, 1, 1, 3, 3), 0, 4, 1, 5);
        }
        v150 = v_fmul32x4(v_fsub32x4(v104, v103), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v151 = v_fsub32x4(v103, v150);
        v43 = v_fadd32x4(v150, v104);
        v152 = v_fmul32x4(v_fsub32x4(v43, v151), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v153 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
        v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
        v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
        v156 = rsqrtps(v155);
        *(uint128_t *)a1 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v43, v151), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v155) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v156, v156), v155), u128(0x3f0000003f000000, 0x3f0000003f000000)), v156, v156), v155), 0, 1, 2, 7);
        *(uint128_t *)a2 = v151;
    }
    *(uint128_t *)a3 = v43;
    return;
}

void sub_140981680(struct s_140981680_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;

    v1 = *(uint128_t *)&a1->f0x10_32;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)&a1->f0x20_32;
    v5 = a1->f0x0_32;
    v6 = a1->f0x4_32;
    v7 = a1->f0x10_32;
    v8 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v1, v2, 2, 6, 3, 7);
    v10 = a1->f0x8_32;
    v11 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v12 = v_shuffle32x4(v3, v4, 2, 6, 3, 7);
    v13 = v_shuffle32x4(v12, v9, 2, 6, 3, 7);
    v14 = a1->f0x14_32;
    v15 = a1->f0x18_32;
    v16 = a1->f0x20_32;
    v17 = a1->f0x24_32;
    v18 = a1->f0x28_32;
    *(uint128_t *)&g_1484dd0a0 = v_shuffle32x4(v11, v8, 0, 4, 1, 5);
    *(uint128_t *)&g_1484dd0b0 = v_shuffle32x4(v11, v8, 2, 6, 3, 7);
    *(uint128_t *)&g_1484dd0c0 = v_shuffle32x4(v12, v9, 0, 4, 1, 5);
    *(uint128_t *)&g_1484dd0d0 = v13;
    v19 = *(uint128_t *)&g_1484dceb0;
    v20 = *(uint32_u *)&g_1484dcea4;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = *(uint32_u *)&g_1484dceb4;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = *(uint32_u *)&g_1484dcea0;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_shuffle32x4(v_shuffle32x4(0, v19, 4, 1, 2, 3), v25 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v27 = v_shuffle32x4(v_shuffle32x4(0, v23, 4, 1, 2, 3), v21 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v28 = *(uint32_u *)&g_1484dcea8;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = *(uint32_u *)&g_1484dceb8;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v_shuffle32x4(v_shuffle32x4(0, v31, 4, 1, 2, 3), v29 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v33 = v_shuffle32x4(v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = *(uint128_t *)&g_1484dcea0;
    *(uint128_t *)&g_1484dd0e0 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v26, 4, 5, 2, 3);
    v36 = v_shuffle32x4(v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    *(uint128_t *)&g_1484dd0f0 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v27, 4, 5, 2, 3);
    v38 = v_shuffle32x4(v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    *(uint128_t *)&g_1484dd100 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v32, 4, 5, 2, 3);
    v40 = *(uint32_u *)&g_1484dceb0;
    v41 = *(uint128_t *)&g_1484dcec0;
    *(uint128_t *)&g_1484dd110 = v_fmuladd32x4(v41, 0, v_fneg32x4(v_fmuladd32x4(v19, v25, v_fneg32x4(v_fmul32x4(v35, v_shuffle32x4(v40, v40, 0, 0, 0, 0)))))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)&g_1484dd120 = v_fmuladd32x4(v41, 0, v_fneg32x4(v_fmuladd32x4(v19, v21, v_fneg32x4(v_fmul32x4(v35, v23))))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)&g_1484dd130 = v_fmuladd32x4(v41, 0, v_fneg32x4(v_fmuladd32x4(v19, v29, v_fneg32x4(v_fmul32x4(v35, v31))))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v42 = v_fmul32x4(v13, *(uint128_u *)a2);
    *(uint128_t *)&g_1484dd140 = *(uint128_t *)a3;
    *(uint128_t *)&g_1484dd150 = v_fmul32x4(v42, v42);
    v43 = *(uint128_t *)&g_1484dce70;
    v44 = v_fsub32x4(v_fmuladd32x4(v41, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))), v43);
    v45 = v_fsub32x4(v_fmuladd32x4(v41, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4(v7, v7, 0, 0, 0, 0)))), v43);
    v46 = v_fsub32x4(v_fmuladd32x4(v41, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4(v5, v5, 0, 0, 0, 0)))), v43);
    v47 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v48 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v51 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v56 = rsqrtps(v55);
    v57 = rsqrtps(v54);
    v58 = rsqrtps(v53);
    *(uint128_t *)&g_1484dd160 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v53), 0, 4, 1, 5), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v54), 0, 4, 1, 5), v13);
    return;
}
