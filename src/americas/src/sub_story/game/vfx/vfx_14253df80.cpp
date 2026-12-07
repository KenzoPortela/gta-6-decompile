#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14012b680.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/scene/scene_140140bc0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/physics/physics_1401f2520.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140411760.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_14056d9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140606ef0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/network/network_1406894d0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_1408be6b0.h"
#include "americas/src/sub_story/game/peds/peds_1409b16a0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140b38590.h"
#include "americas/src/sub_story/game/physics/physics_140c57870.h"
#include "americas/src/sub_story/game/streaming/streaming_140c64e70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65020.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69310.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/scene/scene_140ecb440.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/scene/scene_140fb8c20.h"
#include "americas/src/sub_story/game/frontend/frontend_141206890.h"
#include "americas/src/sub_story/game/physics/physics_141295390.h"
#include "americas/src/sub_story/game/frontend/frontend_1412953a0.h"
#include "americas/src/sub_story/game/control/control_14139bee0.h"
#include "americas/src/sub_story/game/vfx/vfx_1413db260.h"
#include "americas/src/sub_story/game/network/network_1416425c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141754e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/audio/audio_1418c4d70.h"
#include "americas/src/sub_story/game/network/network_14195aaf0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0efa0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/animation/animation_141d5d890.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3a2b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84d00.h"
#include "americas/src/sub_story/game/vfx/vfx_141f85340.h"
#include "americas/src/sub_story/game/vfx/vfx_141f853c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f85740.h"
#include "americas/src/sub_story/game/vfx/vfx_141f857c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f85db0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86020.h"
#include "americas/src/sub_story/game/vfx/vfx_141f860f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f86400.h"
#include "americas/src/sub_story/game/renderer/renderer_141fcd8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e3750.h"
#include "americas/src/sub_story/game/vfx/vfx_142516c90.h"
#include "americas/src/sub_story/game/streaming/streaming_142549490.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/task/ai_1426ed990.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b590.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_14526d350.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335c50.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/audio/audio_145376d30.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/system/system_145566200.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145caff80.h"

uint64_t sub_14253df80(uint64_t a1)
{
    uint64_t v1, v2;
    struct s_14253df80_32 *v3;

    v1 = 0;
    v2 = 0;
    do {
        v3 = ((struct s_14253df80_32 *)(*(ptr_u *)(g_147645500 + v1)));
        if (v3 != NULL && v3->f0x110c_f32 > 0.0f) {
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v2 + (v3->f0x20_64 == a1));
        }
        v1 = v1 + 8;
    } while (v1 != 256);
    return v2;
}

void sub_14253dfc0(void *a1, void *a2, uint64_t a3, struct s_14253dfc0_3 *a4)
{
    uint64_t v1, v6, v27, v28, v29, v30, v44, v45, v46, v47, v51, v71, v72, v73, v74, v75, v89, v90, v91,
        v92, v100, v102, v105, v106, v107, v111, v120, v148, v149, v150, v151, v164, v165, v166, v167,
        v169, v186, v187, v188, v189, v202, v203, v204, v205, v225, v226, v227, v228, v241, v242, v243,
        v244, v246, v264, v265, v266, v267, v280, v281, v282, v283, v286, v287, v289, v290, v291, v311,
        v312, v313, v314;
    void *v2, *v3, *v11, *v25, *v42, *v56, *v69, *v87, *v93, *v94, *v103, *v108, *v114, *v116, *v118,
        *v123, *v130, *v132, *v146, *v162, *v184, *v200, *v207, *v208, *v223, *v239, *v247, *v262, *v278,
        *v285, *v288, *v292, *v293, *v294, *v296, *v299, *v309, *v315;
    struct s_14253dfc0_32 *v4, *v5, *v8, *v9, *v10, *v17, *v20, *v31, *v48, *v49, *v64, *v96, *v97, *v98,
        *v99, *v101, *v104, *v109, *v110, *v119, *v122, *v129, *v131, *v133, *v141, *v157, *v171, *v179,
        *v195, *v212, *v218, *v234, *v248, *v257, *v273, *v295, *v297, *v300;
    struct s_14253dfc0_36 *v7;
    struct s_14253dfc0_40 *v12, *v14;
    struct s_14253dfc0_41 *v13, *v15;
    bool v16, v18, v19, v22, v35, v36, v37, v40, v61, v62, v63, v66, v80, v81, v82, v85, v134, v137, v138,
        v140, v143, v152, v154, v155, v156, v159, v168, v172, v175, v176, v178, v181, v190, v192, v193,
        v194, v197, v206, v210, v214, v215, v217, v220, v229, v231, v232, v233, v236, v245, v249, v253,
        v254, v256, v259, v268, v270, v271, v272, v275, v284, v302, v303, v304, v307;
    uint8_t v21, v23, v24, v38, v39, v41, v65, v67, v68, v83, v84, v86, v142, v144, v145, v158, v160,
        v161, v180, v182, v183, v196, v198, v199, v219, v221, v222, v235, v237, v238, v258, v260, v261,
        v274, v276, v277, v305, v306, v308;
    uint32_t v26, v43, v70, v88, v147, v163, v185, v201, v224, v240, v263, v279, v310;
    struct s_14253dfc0_37 *v32;
    struct s_14253dfc0_38 *v33;
    struct s_14253dfc0_39 *v34;
    uint64_t v50, v52, v53, v54, v55, v76, v95;
    struct s_14253dfc0_42 *v57, *v59;
    struct s_14253dfc0_43 *v58, *v60;
    struct s_14253dfc0_44 *v77;
    struct s_14253dfc0_45 *v78;
    struct s_14253dfc0_33 *v79, *v135, *v136, *v139, *v153, *v173, *v191, *v213, *v216, *v250, *v269,
        *v298, *v301;
    struct s_14253fc40_2 *v112;
    struct s_14253fc40_1 *v113, *v115;
    struct s_14253fc40_2 *v117;
    struct s_14253fc40_2 *v121;
    struct s_14253fc40_2 *v124;
    struct s_14253fc40_2 *v125;
    struct s_14253fc40_1 *v126;
    struct s_14253fc40_1 *v127;
    struct s_14253fc40_2 *v128;
    struct s_14253dfc0_34 *v170, *v209, *v251;
    struct s_14253dfc0_35 *v174, *v177, *v211, *v230, *v252, *v255;
    uint64_t local_90;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 0)) {
        v2 = ((char *)((void *)a4)) + 6768;
        v3 = a2;
        do {
            local_90 = (uint64_t)a1;
            v4 = (struct s_14253dfc0_32 *)(v1 >> 4);
            if ((int64_t)a3 < 1) {
                v5 = (struct s_14253dfc0_32 *)((v1 >> 3) - 1);
                v6 = (uint64_t)v5 >> 1;
                for (;;) {
                    v7 = ((struct s_14253dfc0_36 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v4 << 3) - 8)));
                    v8 = ((struct s_14253dfc0_32 *)(((char *)((void *)v4)) - 1));
                    if ((int64_t)v4 <= (int64_t)v6) {
                        v9 = v8;
                        v10 = v4;
                        do {
                            v11 = ((char *)(a1)) + ((uint64_t)v9 << 4);
                            v12 = ((struct s_14253dfc0_40 *)(*(ptr_u *)(((char *)(v11)) + 16)));
                            if (__builtin_expect(!!(v12 == NULL || (v12->f0x154_8 & 1) == 0), 0)) {
                                v13 = NULL;
                            } else {
                                v13 = (struct s_14253dfc0_41 *)v12->f0x48_64;
                            }
                            v14 = ((struct s_14253dfc0_40 *)(*(ptr_u *)(((char *)(v11)) + 8)));
                            if (v14 == NULL || (v14->f0x154_8 & 1) == 0) {
                                v15 = NULL;
                            } else {
                                v15 = (struct s_14253dfc0_41 *)v14->f0x48_64;
                            }
                            v16 = v13 == NULL;
                            if (!v16) {
                                v10 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                                if ((void *)v13 == v10 && (void *)v15 != v10) {
                                    v12 = v14;
                                    v17 = (struct s_14253dfc0_32 *)(((uint64_t)v9 << 1) + 1);
                                    goto continue_b426;
                                }
                            }
                            v17 = (struct s_14253dfc0_32 *)(((uint64_t)v9 << 1) + 2);
                            v18 = v15 == NULL;
                            if (!v18) {
                                v10 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                                if ((void *)v13 != v10 && (void *)v15 == v10) goto continue_b426;
                            }
                            v19 = v12->f0x156_8 == 3;
                            v20 = (struct s_14253dfc0_32 *)(((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)v19);
                            if (!v16 && !v19) {
                                v21 = v13->f0x30_8 & 0xfe;
                                v13 = (struct s_14253dfc0_41 *)(((uint64_t)v13 & 0xffffffffffffff00) | v21);
                                v20 = (struct s_14253dfc0_32 *)(((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(v21 == 2));
                            }
                            v22 = v14->f0x156_8 == 3;
                            v23 = v22;
                            if (!v18 && !v22) {
                                v23 = (v15->f0x30_8 & 0xfe) == 2;
                            }
                            if (v23 != 0 || (uint8_t)(uint64_t)v20 != 1) {
                                v24 = (uint8_t)(uint64_t)v20 | (v23 ^ 1);
                                if (v24 != 1) {
                                    v10 = (struct s_14253dfc0_32 *)(((uint64_t)v20 & 0xffffffffffffff00) | v24);
                                    goto continue_b426;
                                }
                                v25 = (void *)a4->f0x1f40_64;
                                v26 = a4->f0x1f48_32;
                                v27 = sub_14253fdb0(v25, v26, v12);
                                v28 = sub_14253fdb0(v25, v26, v14);
                                if ((uint8_t)v27 == 0) {
                                    if ((uint8_t)v28 != 0) {
                                        v10 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                        v12 = v14;
                                        v17 = (struct s_14253dfc0_32 *)(((uint64_t)v9 << 1) + 1);
                                        goto continue_b426;
                                    }
                                } else if ((uint8_t)v28 == 0) {
                                    v10 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                    goto continue_b426;
                                }
                                v29 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v12);
                                v30 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v14);
                                if ((uint8_t)v29 == 0) {
                                    if ((uint8_t)v30 != 0) {
                                        v10 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                        v12 = v14;
                                        v17 = (struct s_14253dfc0_32 *)(((uint64_t)v9 << 1) + 1);
                                        goto continue_b426;
                                    }
                                } else if ((uint8_t)v30 == 0) {
                                    v10 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                    goto continue_b426;
                                }
                                if ((uint64_t)v12 < (uint64_t)v14) {
                                    v10 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                    v12 = v14;
                                    v17 = (struct s_14253dfc0_32 *)(((uint64_t)v9 << 1) + 1);
                                } else {
                                    v10 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                }
                            } else {
                                v12 = v14;
                                v17 = (struct s_14253dfc0_32 *)(((uint64_t)v9 << 1) + 1);
                                v10 = v20;
                            }
                        continue_b426:
                            *(ptr_u *)(((char *)(a1)) + ((uint64_t)v9 << 3)) = v12;
                            v9 = v17;
                        } while ((int64_t)v9 < (int64_t)v6);
                    } else {
                        v17 = v8;
                        v10 = v4;
                    }
                    if (((uint8_t)v1 & 8) == 0 && (uint64_t)v17 == v6) {
                        *(uint64_u *)(((char *)(a1)) + (v6 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v17 = v5;
                    }
                    while ((int64_t)v17 >= (int64_t)v4) {
                        v31 = (struct s_14253dfc0_32 *)(uint64_t)((int64_t)((uint64_t)v17 - 1) >> 1);
                        v32 = ((struct s_14253dfc0_37 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v31 << 3))));
                        if (v32 == NULL || (v32->f0x154_8 & 1) == 0) {
                            v33 = NULL;
                        } else {
                            v33 = (struct s_14253dfc0_38 *)v32->f0x48_64;
                        }
                        if (v7 == NULL || (v7->f0x154_8 & 1) == 0) {
                            v34 = NULL;
                        } else {
                            v34 = (struct s_14253dfc0_39 *)v7->f0x48_64;
                        }
                        v35 = v33 == NULL;
                        if (__builtin_expect(!!(!v35), 1)) {
                            v10 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                            if ((void *)v33 == v10 && (void *)v34 != v10) goto continue_b401;
                        }
                        v36 = v34 == NULL;
                        if (!v36) {
                            v10 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                            if ((void *)v33 != v10 && (void *)v34 == v10) break;
                        }
                        v37 = v32->f0x156_8 == 3;
                        v38 = v37;
                        if (__builtin_expect(!!(!v35 && !v37), 1)) {
                            v39 = v33->f0x30_8 & 0xfe;
                            v33 = (struct s_14253dfc0_38 *)(((uint64_t)v33 & 0xffffffffffffff00) | v39);
                            v38 = v39 == 2;
                        }
                        v40 = v7->f0x156_8 == 3;
                        v41 = v40;
                        if (__builtin_expect(!!(!v36 && !v40), 1)) {
                            v41 = (v34->f0x30_8 & 0xfe) == 2;
                        }
                        if (v41 == 0 && v38 == 1) {
                            v10 = (struct s_14253dfc0_32 *)(uint64_t)v38;
                            goto continue_b401;
                        }
                        if ((v38 | (v41 ^ 1)) != 1) break;
                        v42 = (void *)a4->f0x1f40_64;
                        v43 = a4->f0x1f48_32;
                        v44 = sub_14253fdb0(v42, v43, v32);
                        v45 = sub_14253fdb0(v42, v43, v7);
                        if ((uint8_t)v44 == 0) {
                            if ((uint8_t)v45 != 0) {
                                v10 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                goto continue_b401;
                            }
                        } else if ((uint8_t)v45 == 0) break;
                        v46 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v32);
                        v47 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v7);
                        if ((uint8_t)v46 != 0) {
                            if (((uint8_t)v47 & ((uint64_t)v32 < (uint64_t)v7)) != 0) {
                                v10 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                goto continue_b401;
                            }
                            break;
                        }
                        if (((uint8_t)v47 | ((uint64_t)v32 < (uint64_t)v7)) != 1) break;
                        v10 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                    continue_b401:
                        *(ptr_u *)(((char *)(a1)) + ((uint64_t)v17 << 3)) = v32;
                        v17 = v31;
                    }
                    *(ptr_u *)(((char *)(a1)) + ((uint64_t)v17 << 3)) = v7;
                    if ((int64_t)v4 > 1) {
                        v4 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v48 = ((struct s_14253dfc0_32 *)(*(ptr_u *)a1));
                    a2 = ((char *)(a2)) - 8;
                    v49 = ((struct s_14253dfc0_32 *)(*(ptr_u *)a2));
                    *(ptr_u *)a2 = v48;
                    v50 = (uint64_t)a2 - (uint64_t)a1;
                    v51 = v50 >> 3;
                    v52 = v51 - 1;
                    v53 = v52 >> 1;
                    if (__builtin_expect(!!(v53 < 1), 0)) {
                        v54 = 0;
                    } else {
                        v55 = 0;
                        do {
                            v56 = ((char *)(a1)) + (v55 << 4);
                            v57 = ((struct s_14253dfc0_42 *)(*(ptr_u *)(((char *)(v56)) + 16)));
                            if (v57 == NULL || (v57->f0x154_8 & 1) == 0) {
                                v58 = NULL;
                            } else {
                                v58 = (struct s_14253dfc0_43 *)v57->f0x48_64;
                            }
                            v59 = ((struct s_14253dfc0_42 *)(*(ptr_u *)(((char *)(v56)) + 8)));
                            if (v59 == NULL || (v59->f0x154_8 & 1) == 0) {
                                v60 = NULL;
                            } else {
                                v60 = (struct s_14253dfc0_43 *)v59->f0x48_64;
                            }
                            v61 = v58 == NULL;
                            if (!v61) {
                                v48 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                                if (__builtin_expect(!!((void *)v58 == v48 && (void *)v60 != v48), 0)) {
                                    v57 = v59;
                                    v54 = (v55 << 1) + 1;
                                    goto continue_b467;
                                }
                            }
                            v54 = (v55 << 1) + 2;
                            v62 = v60 == NULL;
                            if (!v62) {
                                v48 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                                if ((void *)v58 != v48 && (void *)v60 == v48) goto continue_b467;
                            }
                            v63 = v57->f0x156_8 == 3;
                            v64 = (struct s_14253dfc0_32 *)(((uint64_t)v48 & 0xffffffffffffff00) | (uint8_t)v63);
                            if (!v61 && !v63) {
                                v65 = v58->f0x30_8 & 0xfe;
                                v58 = (struct s_14253dfc0_43 *)(((uint64_t)v58 & 0xffffffffffffff00) | v65);
                                v64 = (struct s_14253dfc0_32 *)(((uint64_t)v48 & 0xffffffffffffff00) | (uint8_t)(v65 == 2));
                            }
                            v66 = v59->f0x156_8 == 3;
                            v67 = v66;
                            if (!v62 && !v66) {
                                v67 = (v60->f0x30_8 & 0xfe) == 2;
                            }
                            if (v67 != 0 || (uint8_t)(uint64_t)v64 != 1) {
                                v68 = (uint8_t)(uint64_t)v64 | (v67 ^ 1);
                                if (v68 != 1) {
                                    v48 = (struct s_14253dfc0_32 *)(((uint64_t)v64 & 0xffffffffffffff00) | v68);
                                    goto continue_b467;
                                }
                                v69 = (void *)a4->f0x1f40_64;
                                v70 = a4->f0x1f48_32;
                                v71 = sub_14253fdb0(v69, v70, v57);
                                v72 = sub_14253fdb0(v69, v70, v59);
                                if (__builtin_expect(!!((uint8_t)v71 == 0), 1)) {
                                    if ((uint8_t)v72 != 0) {
                                        v48 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                        v57 = v59;
                                        v54 = (v55 << 1) + 1;
                                        goto continue_b467;
                                    }
                                } else if ((uint8_t)v72 == 0) {
                                    v48 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                    goto continue_b467;
                                }
                                v73 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v57);
                                v74 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v59);
                                if ((uint8_t)v73 == 0) {
                                    if ((uint8_t)v74 != 0) {
                                        v48 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                        v57 = v59;
                                        v54 = (v55 << 1) + 1;
                                        goto continue_b467;
                                    }
                                } else if ((uint8_t)v74 == 0) {
                                    v48 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                    goto continue_b467;
                                }
                                if ((uint64_t)v57 < (uint64_t)v59) {
                                    v48 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                    v57 = v59;
                                    v54 = (v55 << 1) + 1;
                                } else {
                                    v48 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                }
                            } else {
                                v57 = v59;
                                v54 = (v55 << 1) + 1;
                                v48 = v64;
                            }
                        continue_b467:
                            *(ptr_u *)(((char *)(a1)) + (v55 << 3)) = v57;
                            v55 = v54;
                        } while (v55 < v53);
                    }
                    if (((uint8_t)v50 & 8) == 0) {
                        if (v54 == v53) {
                            *(uint64_u *)(((char *)(a1)) + (v53 << 3)) = *(uint64_u *)(((char *)(a1)) + (v51 << 3) - 8);
                            v54 = v52;
                        }
                    }
                    if (v54 < 1) goto continue_b521;
                    for (;;) {
                        v75 = v54 - 1;
                        v76 = v75 >> 1;
                        v77 = ((struct s_14253dfc0_44 *)(*(ptr_u *)(((char *)(a1)) + (v76 << 3))));
                        if (__builtin_expect(!!(v77 == NULL || (v77->f0x154_8 & 1) == 0), 0)) {
                            v78 = NULL;
                        } else {
                            v78 = (struct s_14253dfc0_45 *)v77->f0x48_64;
                        }
                        if (v49 == NULL || (v49->f0x154_8 & 1) == 0) {
                            v79 = NULL;
                        } else {
                            v79 = (struct s_14253dfc0_33 *)v49->f0x48_64;
                        }
                        v80 = v78 == NULL;
                        if (!v80) {
                            v48 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                            if ((void *)v78 == v48 && (void *)v79 != v48) goto continue_b517;
                        }
                        v81 = v79 == NULL;
                        if (!v81) {
                            v48 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                            if ((void *)v78 != v48 && (void *)v79 == v48) goto continue_b521;
                        }
                        v82 = v77->f0x156_8 == 3;
                        v83 = v82;
                        if (__builtin_expect(!!(!v80 && !v82), 1)) {
                            v84 = v78->f0x30_8 & 0xfe;
                            v78 = (struct s_14253dfc0_45 *)(((uint64_t)v78 & 0xffffffffffffff00) | v84);
                            v83 = v84 == 2;
                        }
                        v85 = v49->f0x156_8 == 3;
                        v86 = v85;
                        if (__builtin_expect(!!(!v81 && !v85), 1)) {
                            v86 = (v79->f0x30_8 & 0xfe) == 2;
                        }
                        if (v86 == 0) {
                            if (v83 == 1) {
                                v48 = (struct s_14253dfc0_32 *)(uint64_t)v83;
                                goto continue_b517;
                            }
                        }
                        if ((v83 | (v86 ^ 1)) != 1) break;
                        v87 = (void *)a4->f0x1f40_64;
                        v88 = a4->f0x1f48_32;
                        v89 = sub_14253fdb0(v87, v88, v77);
                        v90 = sub_14253fdb0(v87, v88, v49);
                        if (__builtin_expect(!!((uint8_t)v89 == 0), 0)) {
                            if ((uint8_t)v90 != 0) {
                                v48 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                goto continue_b517;
                            }
                        } else if ((uint8_t)v90 == 0) break;
                        v91 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v77);
                        v92 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v49);
                        if ((uint8_t)v91 != 0) {
                            if (((uint8_t)v92 & ((uint64_t)v77 < (uint64_t)v49)) != 0) {
                                v48 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                goto continue_b517;
                            }
                            break;
                        }
                        if (((uint8_t)v92 | ((uint64_t)v77 < (uint64_t)v49)) != 1) break;
                        v48 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                    continue_b517:
                        *(ptr_u *)(((char *)(a1)) + (v54 << 3)) = v77;
                        if (v75 <= 1) {
                            v54 = 0;
                            break;
                        }
                        v54 = v76;
                    }
                continue_b521:
                    *(ptr_u *)(((char *)(a1)) + (v54 << 3)) = v49;
                    if (v50 <= 8) {
                        return;
                    }
                }
            } else {
                v93 = ((char *)(a2)) - 8;
                v94 = ((char *)(a1)) + ((uint64_t)v4 << 3);
                v95 = (int64_t)((uint64_t)v93 - (uint64_t)a1) >> 3;
                if (v95 < 41) {
                    v96 = ((struct s_14253dfc0_32 *)(*(ptr_u *)a1));
                    v97 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v94));
                    if ((uint8_t)sub_14253fc40(a4, v97, v96) != 0) {
                        *(ptr_u *)v94 = v96;
                        *(ptr_u *)a1 = v97;
                        v97 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v94));
                    }
                    v98 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v93));
                    if ((uint8_t)sub_14253fc40(a4, v98, v97) != 0) {
                        *(ptr_u *)v93 = v97;
                        *(ptr_u *)v94 = v98;
                        v99 = ((struct s_14253dfc0_32 *)(*(ptr_u *)a1));
                        if ((uint8_t)sub_14253fc40(a4, v98, v99) != 0) {
                            *(ptr_u *)v94 = v99;
                            *(ptr_u *)a1 = v98;
                        }
                    }
                } else {
                    v100 = v95 + 1;
                    v101 = ((struct s_14253dfc0_32 *)(*(ptr_u *)a1));
                    v102 = v100 & 0xfffffffffffffff8;
                    v103 = ((char *)(a1)) + v102;
                    v104 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v103));
                    v105 = v100 >> 3;
                    if ((uint8_t)sub_14253fc40(a4, v104, v101) != 0) {
                        *(ptr_u *)v103 = v101;
                        *(ptr_u *)a1 = v104;
                        v104 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v103));
                    }
                    v106 = v105 << 1;
                    v107 = v105 << 4;
                    v108 = ((char *)(a1)) + v107;
                    v109 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v108));
                    if ((uint8_t)sub_14253fc40(a4, v109, v104) != 0) {
                        *(ptr_u *)v108 = v104;
                        *(ptr_u *)v103 = v109;
                        v110 = ((struct s_14253dfc0_32 *)(*(ptr_u *)a1));
                        if ((uint8_t)sub_14253fc40(a4, v109, v110) != 0) {
                            *(ptr_u *)v103 = v110;
                            *(ptr_u *)a1 = v109;
                        }
                    }
                    v111 = -v105;
                    v112 = ((struct s_14253dfc0_32 *)(*(ptr_u *)(((char *)(v94)) - v102)));
                    v113 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v94));
                    if ((uint8_t)sub_14253fc40(a4, v113, v112) != 0) {
                        *(ptr_u *)v94 = v112;
                        *(ptr_u *)(((char *)(v94)) + (v111 << 3)) = v113;
                        v113 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v94));
                    }
                    v114 = ((char *)(v94)) + v102;
                    v115 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v114));
                    if (__builtin_expect(!!((uint8_t)sub_14253fc40(a4, v115, v113) != 0), 1)) {
                        *(ptr_u *)v114 = v113;
                        *(ptr_u *)v94 = v115;
                        v116 = ((char *)(v94)) + (v111 << 3);
                        v117 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v116));
                        if ((uint8_t)sub_14253fc40(a4, v115, v117) != 0) {
                            *(ptr_u *)v94 = v117;
                            *(ptr_u *)v116 = v115;
                        }
                    }
                    v118 = ((char *)(v93)) + (v111 << 3);
                    v119 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v118));
                    v120 = -v106;
                    v121 = ((struct s_14253dfc0_32 *)(*(ptr_u *)(((char *)(v93)) - v107)));
                    if ((uint8_t)sub_14253fc40(a4, v119, v121) != 0) {
                        *(ptr_u *)v118 = v121;
                        *(ptr_u *)(((char *)(v93)) + (v120 << 3)) = v119;
                        v119 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v118));
                    }
                    v122 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v93));
                    if ((uint8_t)sub_14253fc40(a4, v122, v119) != 0) {
                        *(ptr_u *)v93 = v119;
                        *(ptr_u *)v118 = v122;
                        v123 = ((char *)(v93)) + (v120 << 3);
                        v124 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v123));
                        if ((uint8_t)sub_14253fc40(a4, v122, v124) != 0) {
                            *(ptr_u *)v118 = v124;
                            *(ptr_u *)v123 = v122;
                        }
                    }
                    v125 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v103));
                    v126 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v94));
                    if ((uint8_t)sub_14253fc40(a4, v126, v125) != 0) {
                        *(ptr_u *)v94 = v125;
                        *(ptr_u *)v103 = v126;
                        v126 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v94));
                    }
                    v127 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v118));
                    if ((uint8_t)sub_14253fc40(a4, v127, v126) != 0) {
                        *(ptr_u *)v118 = v126;
                        *(ptr_u *)v94 = v127;
                        v128 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v103));
                        if ((uint8_t)sub_14253fc40(a4, v127, v128) != 0) {
                            *(ptr_u *)v94 = v128;
                            *(ptr_u *)v103 = v127;
                        }
                    }
                }
                v129 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v94));
                v130 = v94;
                v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                for (;;) {
                    v132 = ((char *)(v130)) - 8;
                    v133 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v132));
                    v134 = v133 == NULL;
                    if (v134 || (v133->f0x154_8 & 1) == 0) {
                        v135 = NULL;
                    } else {
                        v135 = (struct s_14253dfc0_33 *)v133->f0x48_64;
                    }
                    if (v129 == NULL || (v129->f0x154_8 & 1) == 0) {
                        v136 = NULL;
                    } else {
                        v136 = (struct s_14253dfc0_33 *)v129->f0x48_64;
                    }
                    v137 = v135 == NULL;
                    if (!v137) {
                        v131 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                        if ((void *)v135 == v131 && (void *)v136 != v131) break;
                    }
                    v138 = v136 == NULL;
                    if (!v138) {
                        v131 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                        if ((void *)v135 != v131 && (void *)v136 == v131) {
                            if (v129 != NULL) goto L_b63;
                            v139 = NULL;
                            goto L_b66;
                        }
                    }
                    v140 = v133->f0x156_8 == 3;
                    v141 = (struct s_14253dfc0_32 *)(((uint64_t)v131 & 0xffffffffffffff00) | (uint8_t)v140);
                    if (__builtin_expect(!!(!v137 && !v140), 1)) {
                        v142 = v135->f0x30_8 & 0xfe;
                        v135 = (struct s_14253dfc0_33 *)(((uint64_t)v135 & 0xffffffffffffff00) | v142);
                        v141 = (struct s_14253dfc0_32 *)(((uint64_t)v131 & 0xffffffffffffff00) | (uint8_t)(v142 == 2));
                    }
                    v143 = v129->f0x156_8 == 3;
                    v144 = v143;
                    if (__builtin_expect(!!(!v138 && !v143), 1)) {
                        v144 = (v136->f0x30_8 & 0xfe) == 2;
                    }
                    if (v144 == 0 && (uint8_t)(uint64_t)v141 == 1) {
                        v131 = v141;
                        break;
                    }
                    v145 = (uint8_t)(uint64_t)v141 | (v144 ^ 1);
                    if (v145 != 1) {
                        v131 = (struct s_14253dfc0_32 *)(((uint64_t)v141 & 0xffffffffffffff00) | v145);
                    } else {
                        v146 = (void *)a4->f0x1f40_64;
                        v147 = a4->f0x1f48_32;
                        v148 = sub_14253fdb0(v146, v147, v133);
                        v149 = sub_14253fdb0(v146, v147, v129);
                        if ((uint8_t)v148 == 0) {
                            if ((uint8_t)v149 != 0) {
                                v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                break;
                            }
                        } else if ((uint8_t)v149 == 0) {
                            v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                            goto L_b63;
                        }
                        v150 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v133);
                        v151 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v129);
                        if ((uint8_t)v150 == 0) {
                            v152 = ((uint8_t)v151 | ((uint64_t)v133 < (uint64_t)v129)) == 0;
                        } else {
                            v152 = ((uint8_t)v151 & ((uint64_t)v133 < (uint64_t)v129)) == 0;
                        }
                        if (!v152) {
                            v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                            break;
                        }
                        v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                    }
                L_b63:
                    if ((v129->f0x154_8 & 1) == 0) {
                        v139 = NULL;
                    } else {
                        v139 = (struct s_14253dfc0_33 *)v129->f0x48_64;
                    }
                L_b66:
                    if (v134 || (v133->f0x154_8 & 1) == 0) {
                        v153 = NULL;
                    } else {
                        v153 = (struct s_14253dfc0_33 *)v133->f0x48_64;
                    }
                    v154 = v139 == NULL;
                    if (!v154) {
                        v131 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                        if ((void *)v139 == v131 && (void *)v153 != v131) break;
                    }
                    v155 = v153 == NULL;
                    if (!v155) {
                        v131 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                        if ((void *)v139 != v131 && (void *)v153 == v131) goto continue_b93;
                    }
                    v156 = v129->f0x156_8 == 3;
                    v157 = (struct s_14253dfc0_32 *)(((uint64_t)v131 & 0xffffffffffffff00) | (uint8_t)v156);
                    if (__builtin_expect(!!(!v154 && !v156), 1)) {
                        v158 = v139->f0x30_8 & 0xfe;
                        v139 = (struct s_14253dfc0_33 *)(((uint64_t)v139 & 0xffffffffffffff00) | v158);
                        v157 = (struct s_14253dfc0_32 *)(((uint64_t)v131 & 0xffffffffffffff00) | (uint8_t)(v158 == 2));
                    }
                    v159 = v133->f0x156_8 == 3;
                    v160 = v159;
                    if (__builtin_expect(!!(!v155 && !v159), 1)) {
                        v160 = (v153->f0x30_8 & 0xfe) == 2;
                    }
                    if (v160 == 0 && (uint8_t)(uint64_t)v157 == 1) {
                        v131 = v157;
                        break;
                    }
                    v161 = (uint8_t)(uint64_t)v157 | (v160 ^ 1);
                    if (v161 != 1) {
                        v131 = (struct s_14253dfc0_32 *)(((uint64_t)v157 & 0xffffffffffffff00) | v161);
                        goto continue_b93;
                    }
                    v162 = (void *)a4->f0x1f40_64;
                    v163 = a4->f0x1f48_32;
                    v164 = sub_14253fdb0(v162, v163, v129);
                    v165 = sub_14253fdb0(v162, v163, v133);
                    if ((uint8_t)v164 == 0) {
                        if ((uint8_t)v165 != 0) {
                            v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                            break;
                        }
                    } else if ((uint8_t)v165 == 0) {
                        v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                        goto continue_b93;
                    }
                    v166 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v129);
                    v167 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v133);
                    if ((uint8_t)v166 == 0) {
                        v168 = ((uint8_t)v167 | ((uint64_t)v129 < (uint64_t)v133)) == 0;
                    } else {
                        v168 = ((uint8_t)v167 & ((uint64_t)v129 < (uint64_t)v133)) == 0;
                    }
                    if (!v168) {
                        v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                        break;
                    }
                    v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                continue_b93:
                    if ((uint64_t)v132 <= (uint64_t)a1) {
                        v130 = v132;
                        break;
                    }
                    v129 = v133;
                    v130 = v132;
                }
                v169 = (uint64_t)v94 + 8;
                if (__builtin_expect(!!(v169 < (uint64_t)a2), 1)) {
                    v170 = ((struct s_14253dfc0_34 *)(*(ptr_u *)v130));
                    for (;;) {
                        v171 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v169));
                        v172 = v171 == NULL;
                        if (v172 || (v171->f0x154_8 & 1) == 0) {
                            v173 = NULL;
                        } else {
                            v173 = (struct s_14253dfc0_33 *)v171->f0x48_64;
                        }
                        if (__builtin_expect(!!(v170 == NULL || (v170->f0x154_8 & 1) == 0), 0)) {
                            v174 = NULL;
                        } else {
                            v174 = (struct s_14253dfc0_35 *)v170->f0x48_64;
                        }
                        v175 = v173 == NULL;
                        if (!v175) {
                            v131 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                            if ((void *)v173 == v131 && (void *)v174 != v131) break;
                        }
                        v176 = v174 == NULL;
                        if (!v176) {
                            v131 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                            if ((void *)v173 != v131 && (void *)v174 == v131) {
                                if (v170 != NULL) goto L_b131;
                                v177 = NULL;
                                goto L_b134;
                            }
                        }
                        v178 = v171->f0x156_8 == 3;
                        v179 = (struct s_14253dfc0_32 *)(((uint64_t)v131 & 0xffffffffffffff00) | (uint8_t)v178);
                        if (!v175 && !v178) {
                            v180 = v173->f0x30_8 & 0xfe;
                            v173 = (struct s_14253dfc0_33 *)(((uint64_t)v173 & 0xffffffffffffff00) | v180);
                            v179 = (struct s_14253dfc0_32 *)(((uint64_t)v131 & 0xffffffffffffff00) | (uint8_t)(v180 == 2));
                        }
                        v181 = v170->f0x156_8 == 3;
                        v182 = v181;
                        if (!v176 && !v181) {
                            v182 = (v174->f0x30_8 & 0xfe) == 2;
                        }
                        if (v182 == 0 && (uint8_t)(uint64_t)v179 == 1) {
                            v131 = v179;
                            break;
                        }
                        v183 = (uint8_t)(uint64_t)v179 | (v182 ^ 1);
                        if (v183 != 1) {
                            v131 = (struct s_14253dfc0_32 *)(((uint64_t)v179 & 0xffffffffffffff00) | v183);
                        } else {
                            v184 = (void *)a4->f0x1f40_64;
                            v185 = a4->f0x1f48_32;
                            v186 = sub_14253fdb0(v184, v185, v171);
                            v187 = sub_14253fdb0(v184, v185, v170);
                            if ((uint8_t)v186 == 0) {
                                if ((uint8_t)v187 != 0) {
                                    v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                    break;
                                }
                            } else if ((uint8_t)v187 == 0) {
                                v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                goto L_b131;
                            }
                            v188 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v171);
                            v189 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v170);
                            if ((uint8_t)v188 == 0) {
                                v190 = ((uint8_t)v189 | ((uint64_t)v171 < (uint64_t)v170)) == 0;
                            } else {
                                v190 = ((uint8_t)v189 & ((uint64_t)v171 < (uint64_t)v170)) == 0;
                            }
                            if (!v190) {
                                v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                break;
                            }
                            v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                        }
                    L_b131:
                        if ((v170->f0x154_8 & 1) == 0) {
                            v177 = NULL;
                        } else {
                            v177 = (struct s_14253dfc0_35 *)v170->f0x48_64;
                        }
                    L_b134:
                        if (v172 || (v171->f0x154_8 & 1) == 0) {
                            v191 = NULL;
                        } else {
                            v191 = (struct s_14253dfc0_33 *)v171->f0x48_64;
                        }
                        v192 = v177 == NULL;
                        if (!v192) {
                            v131 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                            if ((void *)v177 == v131 && (void *)v191 != v131) break;
                        }
                        v193 = v191 == NULL;
                        if (!v193) {
                            v131 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                            if ((void *)v177 != v131 && (void *)v191 == v131) goto continue_b161;
                        }
                        v194 = v170->f0x156_8 == 3;
                        v195 = (struct s_14253dfc0_32 *)(((uint64_t)v131 & 0xffffffffffffff00) | (uint8_t)v194);
                        if (!v192 && !v194) {
                            v196 = v177->f0x30_8 & 0xfe;
                            v177 = (struct s_14253dfc0_35 *)(((uint64_t)v177 & 0xffffffffffffff00) | v196);
                            v195 = (struct s_14253dfc0_32 *)(((uint64_t)v131 & 0xffffffffffffff00) | (uint8_t)(v196 == 2));
                        }
                        v197 = v171->f0x156_8 == 3;
                        v198 = v197;
                        if (!v193 && !v197) {
                            v198 = (v191->f0x30_8 & 0xfe) == 2;
                        }
                        if (v198 == 0 && (uint8_t)(uint64_t)v195 == 1) {
                            v131 = v195;
                            break;
                        }
                        v199 = (uint8_t)(uint64_t)v195 | (v198 ^ 1);
                        if (v199 != 1) {
                            v131 = (struct s_14253dfc0_32 *)(((uint64_t)v195 & 0xffffffffffffff00) | v199);
                            goto continue_b161;
                        }
                        v200 = (void *)a4->f0x1f40_64;
                        v201 = a4->f0x1f48_32;
                        v202 = sub_14253fdb0(v200, v201, v170);
                        v203 = sub_14253fdb0(v200, v201, v171);
                        if ((uint8_t)v202 == 0) {
                            if ((uint8_t)v203 != 0) {
                                v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                break;
                            }
                        } else if ((uint8_t)v203 == 0) {
                            v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                            goto continue_b161;
                        }
                        v204 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v170);
                        v205 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v171);
                        if (__builtin_expect(!!((uint8_t)v204 == 0), 0)) {
                            v206 = ((uint8_t)v205 | ((uint64_t)v170 < (uint64_t)v171)) == 0;
                        } else {
                            v206 = ((uint8_t)v205 & ((uint64_t)v170 < (uint64_t)v171)) == 0;
                        }
                        if (!v206) {
                            v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                            break;
                        }
                        v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                    continue_b161:
                        v169 = v169 + 8;
                        if (v169 >= (uint64_t)a2) break;
                    }
                }
                v207 = (void *)v169;
                v208 = v130;
                for (;;) {
                    while (v169 < (uint64_t)a2) {
                        v209 = ((struct s_14253dfc0_34 *)(*(ptr_u *)v130));
                        v210 = v209 == NULL;
                        if (v210 || (v209->f0x154_8 & 1) == 0) {
                            v211 = NULL;
                        } else {
                            v211 = (struct s_14253dfc0_35 *)v209->f0x48_64;
                        }
                        v212 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v169));
                        if (v212 == NULL || (v212->f0x154_8 & 1) == 0) {
                            v213 = NULL;
                        } else {
                            v213 = (struct s_14253dfc0_33 *)v212->f0x48_64;
                        }
                        v214 = v211 == NULL;
                        if (__builtin_expect(!!(!v214), 1)) {
                            v131 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                            if ((void *)v211 == v131 && (void *)v213 != v131) goto continue_b233;
                        }
                        v215 = v213 == NULL;
                        if (!v215) {
                            v131 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                            if ((void *)v211 != v131 && (void *)v213 == v131) {
                                if (v212 != NULL) goto L_b200;
                                v216 = NULL;
                                goto L_b203;
                            }
                        }
                        v217 = v209->f0x156_8 == 3;
                        v218 = (struct s_14253dfc0_32 *)(((uint64_t)v131 & 0xffffffffffffff00) | (uint8_t)v217);
                        if (!v214 && !v217) {
                            v219 = v211->f0x30_8 & 0xfe;
                            v211 = (struct s_14253dfc0_35 *)(((uint64_t)v211 & 0xffffffffffffff00) | v219);
                            v218 = (struct s_14253dfc0_32 *)(((uint64_t)v131 & 0xffffffffffffff00) | (uint8_t)(v219 == 2));
                        }
                        v220 = v212->f0x156_8 == 3;
                        v221 = v220;
                        if (!v215 && !v220) {
                            v221 = (v213->f0x30_8 & 0xfe) == 2;
                        }
                        if (v221 == 0 && (uint8_t)(uint64_t)v218 == 1) {
                            v131 = v218;
                            goto continue_b233;
                        }
                        v222 = (uint8_t)(uint64_t)v218 | (v221 ^ 1);
                        if (v222 != 1) {
                            v131 = (struct s_14253dfc0_32 *)(((uint64_t)v218 & 0xffffffffffffff00) | v222);
                        } else {
                            v223 = (void *)a4->f0x1f40_64;
                            v224 = a4->f0x1f48_32;
                            v225 = sub_14253fdb0(v223, v224, v209);
                            v226 = sub_14253fdb0(v223, v224, v212);
                            if ((uint8_t)v225 == 0) {
                                if ((uint8_t)v226 != 0) {
                                    v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                    goto continue_b233;
                                }
                            } else if ((uint8_t)v226 == 0) {
                                v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                goto L_b200;
                            }
                            v227 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v209);
                            v228 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v212);
                            if ((uint8_t)v227 == 0) {
                                v229 = ((uint8_t)v228 | ((uint64_t)v209 < (uint64_t)v212)) == 0;
                            } else {
                                v229 = ((uint8_t)v228 & ((uint64_t)v209 < (uint64_t)v212)) == 0;
                            }
                            if (!v229) {
                                v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                goto continue_b233;
                            }
                            v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                        }
                    L_b200:
                        if ((v212->f0x154_8 & 1) == 0) {
                            v216 = NULL;
                        } else {
                            v216 = (struct s_14253dfc0_33 *)v212->f0x48_64;
                        }
                    L_b203:
                        if (v210 || (v209->f0x154_8 & 1) == 0) {
                            v230 = NULL;
                        } else {
                            v230 = (struct s_14253dfc0_35 *)v209->f0x48_64;
                        }
                        v231 = v216 == NULL;
                        if (!v231) {
                            v131 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                            if ((void *)v216 == v131 && (void *)v230 != v131) break;
                        }
                        v232 = v230 == NULL;
                        if (!v232) {
                            v131 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                            if ((void *)v216 != v131 && (void *)v230 == v131) goto L_b230;
                        }
                        v233 = v212->f0x156_8 == 3;
                        v234 = (struct s_14253dfc0_32 *)(((uint64_t)v131 & 0xffffffffffffff00) | (uint8_t)v233);
                        if (!v231 && !v233) {
                            v235 = v216->f0x30_8 & 0xfe;
                            v216 = (struct s_14253dfc0_33 *)(((uint64_t)v216 & 0xffffffffffffff00) | v235);
                            v234 = (struct s_14253dfc0_32 *)(((uint64_t)v131 & 0xffffffffffffff00) | (uint8_t)(v235 == 2));
                        }
                        v236 = v209->f0x156_8 == 3;
                        v237 = v236;
                        if (!v232 && !v236) {
                            v237 = (v230->f0x30_8 & 0xfe) == 2;
                        }
                        if (v237 == 0 && (uint8_t)(uint64_t)v234 == 1) {
                            v131 = v234;
                            break;
                        }
                        v238 = (uint8_t)(uint64_t)v234 | (v237 ^ 1);
                        if (v238 != 1) {
                            v131 = (struct s_14253dfc0_32 *)(((uint64_t)v234 & 0xffffffffffffff00) | v238);
                        } else {
                            v239 = (void *)a4->f0x1f40_64;
                            v240 = a4->f0x1f48_32;
                            v241 = sub_14253fdb0(v239, v240, v212);
                            v242 = sub_14253fdb0(v239, v240, v209);
                            if ((uint8_t)v241 == 0) {
                                if ((uint8_t)v242 != 0) {
                                    v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                    break;
                                }
                            } else if ((uint8_t)v242 == 0) {
                                v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                goto L_b230;
                            }
                            v243 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v212);
                            v244 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v209);
                            if ((uint8_t)v243 == 0) {
                                v245 = ((uint8_t)v244 | ((uint64_t)v212 < (uint64_t)v209)) == 0;
                            } else {
                                v245 = ((uint8_t)v244 & ((uint64_t)v212 < (uint64_t)v209)) == 0;
                            }
                            if (!v245) {
                                v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                break;
                            }
                            v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                        }
                    L_b230:
                        if (v169 != (uint64_t)v207) {
                            v246 = *(uint64_u *)v207;
                            *(ptr_u *)v207 = v212;
                            *(uint64_u *)v169 = v246;
                        }
                        v207 = ((char *)(v207)) + 8;
                    continue_b233:
                        v169 = v169 + 8;
                    }
                    if ((uint64_t)v208 <= (uint64_t)a1) {
                        v247 = v208;
                    } else {
                        for (;;) {
                            v247 = ((char *)(v208)) - 8;
                            v248 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v247));
                            v249 = v248 == NULL;
                            if (v249 || (v248->f0x154_8 & 1) == 0) {
                                v250 = NULL;
                            } else {
                                v250 = (struct s_14253dfc0_33 *)v248->f0x48_64;
                            }
                            v251 = ((struct s_14253dfc0_34 *)(*(ptr_u *)v130));
                            if (v251 == NULL || (v251->f0x154_8 & 1) == 0) {
                                v252 = NULL;
                            } else {
                                v252 = (struct s_14253dfc0_35 *)v251->f0x48_64;
                            }
                            v253 = v250 == NULL;
                            if (!v253) {
                                v131 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                                if ((void *)v250 == v131 && (void *)v252 != v131) goto continue_b305;
                            }
                            v254 = v252 == NULL;
                            if (!v254) {
                                v131 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                                if ((void *)v250 != v131 && (void *)v252 == v131) {
                                    if (v251 != NULL) goto L_b272;
                                    v255 = NULL;
                                    goto L_b275;
                                }
                            }
                            v256 = v248->f0x156_8 == 3;
                            v257 = (struct s_14253dfc0_32 *)(((uint64_t)v131 & 0xffffffffffffff00) | (uint8_t)v256);
                            if (!v253 && !v256) {
                                v258 = v250->f0x30_8 & 0xfe;
                                v250 = (struct s_14253dfc0_33 *)(((uint64_t)v250 & 0xffffffffffffff00) | v258);
                                v257 = (struct s_14253dfc0_32 *)(((uint64_t)v131 & 0xffffffffffffff00) | (uint8_t)(v258 == 2));
                            }
                            v259 = v251->f0x156_8 == 3;
                            v260 = v259;
                            if (!v254 && !v259) {
                                v260 = (v252->f0x30_8 & 0xfe) == 2;
                            }
                            if (v260 == 0 && (uint8_t)(uint64_t)v257 == 1) {
                                v131 = v257;
                                goto continue_b305;
                            }
                            v261 = (uint8_t)(uint64_t)v257 | (v260 ^ 1);
                            if (v261 != 1) {
                                v131 = (struct s_14253dfc0_32 *)(((uint64_t)v257 & 0xffffffffffffff00) | v261);
                            } else {
                                v262 = (void *)a4->f0x1f40_64;
                                v263 = a4->f0x1f48_32;
                                v264 = sub_14253fdb0(v262, v263, v248);
                                v265 = sub_14253fdb0(v262, v263, v251);
                                if ((uint8_t)v264 == 0) {
                                    if ((uint8_t)v265 != 0) {
                                        v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                        goto continue_b305;
                                    }
                                } else if ((uint8_t)v265 == 0) {
                                    v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                    goto L_b272;
                                }
                                v266 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v248);
                                v267 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v251);
                                if ((uint8_t)v266 == 0) {
                                    v268 = ((uint8_t)v267 | ((uint64_t)v248 < (uint64_t)v251)) == 0;
                                } else {
                                    v268 = ((uint8_t)v267 & ((uint64_t)v248 < (uint64_t)v251)) == 0;
                                }
                                if (!v268) {
                                    v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                    goto continue_b305;
                                }
                                v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                            }
                        L_b272:
                            if ((v251->f0x154_8 & 1) == 0) {
                                v255 = NULL;
                            } else {
                                v255 = (struct s_14253dfc0_35 *)v251->f0x48_64;
                            }
                        L_b275:
                            if (v249 || (v248->f0x154_8 & 1) == 0) {
                                v269 = NULL;
                            } else {
                                v269 = (struct s_14253dfc0_33 *)v248->f0x48_64;
                            }
                            v270 = v255 == NULL;
                            if (!v270) {
                                v131 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                                if ((void *)v255 == v131 && (void *)v269 != v131) break;
                            }
                            v271 = v269 == NULL;
                            if (!v271) {
                                v131 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                                if ((void *)v255 != v131 && (void *)v269 == v131) goto L_b302;
                            }
                            v272 = v251->f0x156_8 == 3;
                            v273 = (struct s_14253dfc0_32 *)(((uint64_t)v131 & 0xffffffffffffff00) | (uint8_t)v272);
                            if (!v270 && !v272) {
                                v274 = v255->f0x30_8 & 0xfe;
                                v255 = (struct s_14253dfc0_35 *)(((uint64_t)v255 & 0xffffffffffffff00) | v274);
                                v273 = (struct s_14253dfc0_32 *)(((uint64_t)v131 & 0xffffffffffffff00) | (uint8_t)(v274 == 2));
                            }
                            v275 = v248->f0x156_8 == 3;
                            v276 = v275;
                            if (!v271 && !v275) {
                                v276 = (v269->f0x30_8 & 0xfe) == 2;
                            }
                            if (v276 == 0 && (uint8_t)(uint64_t)v273 == 1) {
                                v131 = v273;
                                break;
                            }
                            v277 = (uint8_t)(uint64_t)v273 | (v276 ^ 1);
                            if (v277 != 1) {
                                v131 = (struct s_14253dfc0_32 *)(((uint64_t)v273 & 0xffffffffffffff00) | v277);
                            } else {
                                v278 = (void *)a4->f0x1f40_64;
                                v279 = a4->f0x1f48_32;
                                v280 = sub_14253fdb0(v278, v279, v251);
                                v281 = sub_14253fdb0(v278, v279, v248);
                                if ((uint8_t)v280 == 0) {
                                    if ((uint8_t)v281 != 0) {
                                        v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                        v247 = v208;
                                        goto L_b310;
                                    }
                                } else if ((uint8_t)v281 == 0) {
                                    v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                    goto L_b302;
                                }
                                v282 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v251);
                                v283 = sub_14253fde0(((struct s_14251a450_0 *)(v2)), v248);
                                if ((uint8_t)v282 == 0) {
                                    v284 = ((uint8_t)v283 | ((uint64_t)v251 < (uint64_t)v248)) == 0;
                                } else {
                                    v284 = ((uint8_t)v283 & ((uint64_t)v251 < (uint64_t)v248)) == 0;
                                }
                                if (!v284) {
                                    v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                                    break;
                                }
                                v131 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                            }
                        L_b302:
                            v285 = ((char *)(v130)) - 8;
                            if (v208 == v130) {
                                v130 = v285;
                            } else {
                                v286 = *(uint64_u *)v285;
                                *(ptr_u *)v285 = v248;
                                *(uint64_u *)v247 = v286;
                                v130 = v285;
                            }
                        continue_b305:
                            if ((uint64_t)v247 <= (uint64_t)a1) goto L_b310;
                            v208 = v247;
                        }
                        v247 = v208;
                    }
                L_b310:
                    if (v169 == (uint64_t)a2 && v247 == a1) break;
                    if (v247 == a1) {
                        v287 = *(uint64_u *)v130;
                        if ((uint64_t)v207 != v169) {
                            *(uint64_u *)v130 = *(uint64_u *)v207;
                            *(uint64_u *)v207 = v287;
                            v287 = *(uint64_u *)v130;
                        }
                        *(uint64_u *)v130 = *(uint64_u *)v169;
                        *(uint64_u *)v169 = v287;
                        v169 = v169 + 8;
                        v130 = ((char *)(v130)) + 8;
                        v207 = ((char *)(v207)) + 8;
                        v208 = v247;
                    } else {
                        v208 = ((char *)(v247)) - 8;
                        if (v169 == (uint64_t)a2) {
                            v288 = ((char *)(v130)) - 8;
                            v289 = *(uint64_u *)v288;
                            if (v247 != v130) {
                                v290 = *(uint64_u *)v208;
                                *(uint64_u *)v208 = v289;
                                *(uint64_u *)v288 = v290;
                                v289 = v290;
                            }
                            v207 = ((char *)(v207)) - 8;
                            v131 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v207));
                            *(ptr_u *)v288 = v131;
                            *(uint64_u *)v207 = v289;
                            v130 = v288;
                        } else {
                            v291 = *(uint64_u *)v169;
                            v131 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v208));
                            *(ptr_u *)v169 = v131;
                            *(uint64_u *)v208 = v291;
                            v169 = v169 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v130 - (uint64_t)a1) >= (int64_t)((uint64_t)v3 - (uint64_t)v207)) {
                    sub_14253dfc0(v207, a2, a3, a4);
                    v3 = v130;
                    a2 = v130;
                    v207 = a1;
                } else {
                    sub_14253dfc0(a1, v130, a3, a4);
                    v3 = a2;
                    a1 = v207;
                }
            }
            v1 = (uint64_t)v3 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v207;
    }
    if (a1 == a2) {
        return;
    }
    v292 = ((char *)(a1)) + 8;
    if (v292 == a2) {
        return;
    }
    v293 = ((char *)((void *)a4)) + 6768;
    v294 = a1;
    do {
        v295 = ((struct s_14253dfc0_32 *)(*(ptr_u *)(((char *)(v294)) + 8)));
        if ((uint8_t)sub_14253fc40(a4, v295, ((struct s_14253dfc0_32 *)(*(uint64_u *)a1))) == 0) {
            v296 = v292;
            v297 = (struct s_14253dfc0_32 *)__clobbered_rdx;
            for (;;) {
                if (v295 == NULL || (v295->f0x154_8 & 1) == 0) {
                    v298 = NULL;
                } else {
                    v298 = (struct s_14253dfc0_33 *)v295->f0x48_64;
                }
                v299 = ((char *)(v296)) - 8;
                v300 = ((struct s_14253dfc0_32 *)(*(ptr_u *)v299));
                if (v300 == NULL || (v300->f0x154_8 & 1) == 0) {
                    v301 = NULL;
                } else {
                    v301 = (struct s_14253dfc0_33 *)v300->f0x48_64;
                }
                v302 = v298 == NULL;
                if (!v302) {
                    v297 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                    if ((void *)v298 == v297 && (void *)v301 != v297) goto continue_b360;
                }
                v303 = v301 == NULL;
                if (!v303) {
                    v297 = (struct s_14253dfc0_32 *)a4->f0x20_64;
                    if ((void *)v298 != v297 && (void *)v301 == v297) break;
                }
                v304 = v295->f0x156_8 == 3;
                v305 = v304;
                if (!v302 && !v304) {
                    v306 = v298->f0x30_8 & 0xfe;
                    v298 = (struct s_14253dfc0_33 *)(((uint64_t)v298 & 0xffffffffffffff00) | v306);
                    v305 = v306 == 2;
                }
                v307 = v300->f0x156_8 == 3;
                v308 = v307;
                if (!v303 && !v307) {
                    v308 = (v301->f0x30_8 & 0xfe) == 2;
                }
                if (v308 == 0 && v305 == 1) {
                    v297 = (struct s_14253dfc0_32 *)(uint64_t)v305;
                    goto continue_b360;
                }
                if ((v305 | (v308 ^ 1)) != 1) break;
                v309 = (void *)a4->f0x1f40_64;
                v310 = a4->f0x1f48_32;
                v311 = sub_14253fdb0(v309, v310, v295);
                v312 = sub_14253fdb0(v309, v310, v300);
                if ((uint8_t)v311 == 0) {
                    if ((uint8_t)v312 != 0) {
                        v297 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                        goto continue_b360;
                    }
                } else if ((uint8_t)v312 == 0) break;
                v313 = sub_14253fde0(((struct s_14251a450_0 *)(v293)), v295);
                v314 = sub_14253fde0(((struct s_14251a450_0 *)(v293)), v300);
                if ((uint8_t)v313 == 0) {
                    if (((uint8_t)v314 | ((uint64_t)v295 < (uint64_t)v300)) != 1) break;
                    v297 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                } else {
                    if (((uint8_t)v314 & ((uint64_t)v295 < (uint64_t)v300)) == 0) break;
                    v297 = (struct s_14253dfc0_32 *)__clobbered_rdx;
                }
            continue_b360:
                *(ptr_u *)v296 = v300;
                v296 = v299;
            }
        } else {
            sub_140301860(a1, v292, ((char *)(v294)) + 16);
            v296 = a1;
        }
        v315 = ((char *)(v292)) + 8;
        *(ptr_u *)v296 = v295;
        v294 = v292;
        v292 = v315;
    } while (v292 != a2);
    return;
}

int32_t sub_14253f9c0(struct s_14253f9c0_0 *a1, struct s_14253f9c0_1 *a2)
{
    struct s_14253f9c0_32 *v1;
    uint8_t v2, v7, v8;
    uint32_t v3, v9, v10, v13, v16, v17;
    struct s_14253f9c0_36 *v4;
    struct s_14253f9c0_38 *v5;
    struct s_14253f9c0_40 *v6;
    struct s_14253f9c0_34 *v11;
    uint64_t v12, v14;
    struct s_14253f9c0_35 *v15;
    uint8_t local_40[18];

    if ((~v_sgt64x2(*(uint128_u *)(((char *)((void *)a2)) + 248) & u128(0x20000, 0x420041d35c4), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return 0;
    }
    if (!(a1->f0x10cc_f32 > 1.0f)) {
        return 0;
    }
    v1 = (struct s_14253f9c0_32 *)a2->f0x48_64;
    if (__builtin_expect(!!(((v1 == NULL) | ((a2->f0x154_8 & 1) == 0)) != 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!((uint64_t)v1 == a1->f0x18_64), 0)) {
        return 0;
    }
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0xffffffff00000000;
    *(uint16_u *)&local_40[16] = 1;
    if ((uint8_t)sub_140441670(a2, 0xffffffff00000000, ((struct s_140004330_32 *)(local_40))) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 30))(a2)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 25))(a2, 0, 0)   == 0) {
                if (__builtin_expect(!!((uint8_t)sub_14526d350(v1, 1) == 0), 0)) {
                    if ((uint8_t)sub_14195aaf0(v1) == 0) {
                        v2 = v1->f0x30_8;
                        if ((uint32_t)((uint64_t)v2 - 2) > 1) {
                            if (v2 != 4) {
                                return 0;
                            }
                            v3 = v1->f0x9c_32;
                            if ((uint8_t)sub_144eaa590(v3) == 0) {
                                return 0;
                            }
                            v4 = (struct s_14253f9c0_36 *)sub_144eaa5a0(v3);
                            if (v4 == NULL) {
                                return 0;
                            }
                            v5 = ((struct s_14253f9c0_38 *)(*(ptr_u *)(v4->f0x28_64 + 40)));
                            if (*(int8_t *)(v5->f0x10_64 + 842) > -1 || v5->f0x118_16 == 0) {
                                return 0;
                            }
                            v6 = ((struct s_14253f9c0_40 *)(*(ptr_u *)v5->f0x110_64));
                            if (v6 == NULL) {
                                return 0;
                            }
                            if (*(uint32_u *)(v6->f0x10_64 + 28) - 7 >= 2) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    v7 = v1->f0x30_8;
    v8 = (uint32_t)1 << (v7 & 0x1f);
    if ((v1->f0x31_8 & 2) != 0) {
        if ((v8 & 0x1c) == 0) {
            return 1;
        }
        v9 = v1->f0x9c_32;
        if (v7 != 2) {
            v10 = v9;
        } else {
            v11 = (struct s_14253f9c0_34 *)sub_144db7b80(v9);
            if (v11 == NULL || (v11->f0x2b0_8 & 0x10) == 0) {
                v10 = v9;
            } else {
                v12 = a1->f0x8_64;
                if (((v12 == (uint64_t)v1) | (v12 == sub_144eb3750(v9))) != 0) {
                    return 0;
                }
                v10 = v9;
            }
        }
    } else {
        if (((v7 == 3) & ((v8 & 0x1c) != 0)) != 1) {
            return 0;
        }
        v13 = v1->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v13) != 0) {
            if ((*(uint8_t *)(((char *)(sub_1450ed6c0(v13))) + 336) & 0x40) != 0) goto L_14253fb29;
        }
        v14 = sub_144e63d10(v13);
        if (v14 == 0 || ((*(uint8_t *)(v14 + 548) & 1) == 0 && *(int8_t *)(v14 + 564) > -1)) {
            return 0;
        }
    L_14253fb29:
        v10 = v1->f0x9c_32;
    }
    v15 = (struct s_14253f9c0_35 *)sub_1452f71a0(v10);
    if (v15 == NULL) {
        return 1;
    }
    v16 = v15->f0x10_32;
    if (((uint8_t)v16 & 0x40) != 0) {
        return 0;
    }
    v17 = v15->f0x14_32;
    if (((uint8_t)v17 & 0x40) == 0 && ((!((v16 >> 8) & 1) && !((v17 >> 8) & 1)) || a1->f0x0_32 != 8)) {
        if (!(((v17 | v16) >> 9) & 1)) {
            return 1;
        }
        if ((uint32_t)sub_1413db3b0(a1->f0x1a40_32, a1->f0x1a44_32) != 15) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14253fc40(struct s_14253fc40_0 *a1, struct s_14253fc40_1 *a2, struct s_14253fc40_2 *a3)
{
    uint64_t rsi;
    void *r10;
    struct s_14253fc40_32 *v1;
    struct s_14253fc40_33 *v2;
    bool v3, v4;
    uint8_t v5, v6, v7, v8, v9;
    uint32_t v10, v12;
    void *v11, *v15;
    uint64_t v13, v14, v16, v17;

    if (a2 == NULL || (a2->f0x154_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_14253fc40_32 *)a2->f0x48_64;
    }
    if (a3 == NULL || (a3->f0x154_8 & 1) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_14253fc40_33 *)a3->f0x48_64;
    }
    v3 = v1 == NULL;
    if (!v3) {
        r10 = (void *)a1->f0x20_64;
        if (__builtin_expect(!!(v1 == r10), 0)) {
            rsi = (rsi & 0xffffffffffffff00) | 1;
            if (v2 != r10) {
                return rsi;
            }
        }
    }
    v4 = v2 == NULL;
    if (!v4) {
        r10 = (void *)a1->f0x20_64;
        if (__builtin_expect(!!(v1 != r10 && v2 == r10), 0)) {
            rsi = 0;
            return rsi;
        }
    }
    v5 = a2->f0x156_8 == 3;
    if ((v3 | v5) != 0) {
        v6 = v5;
    } else {
        v7 = v1->f0x30_8 & 0xfe;
        v1 = (struct s_14253fc40_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v7);
        v6 = v7 == 2;
    }
    v8 = a3->f0x156_8 == 3;
    if ((v4 | v8) != 0) {
        v9 = v8;
    } else {
        v9 = (v2->f0x30_8 & 0xfe) == 2;
    }
    v10 = (rsi & 0xffffffffffffff00) | 1;
    if (v9 == 0) {
        if (__builtin_expect(!!(v6 == 1), 0)) {
            rsi = v10;
            return rsi;
        }
    }
    if (__builtin_expect(!!((v6 | (v9 ^ 1)) != 1), 0)) {
        rsi = 0;
        return rsi;
    }
    v11 = (void *)a1->f0x1f40_64;
    v12 = a1->f0x1f48_32;
    v13 = sub_14253fdb0(v11, v12, a2);
    v14 = sub_14253fdb0(v11, v12, a3);
    if (__builtin_expect(!!((uint8_t)v13 == 0), 0)) {
        if ((uint8_t)v14 != 0) {
            rsi = v10;
            return rsi;
        }
    } else if ((uint8_t)v14 == 0) {
        rsi = 0;
        return rsi;
    }
    v15 = ((char *)((void *)a1)) + 6768;
    v16 = sub_14253fde0(((struct s_14251a450_0 *)(v15)), a2);
    v17 = sub_14253fde0(((struct s_14251a450_0 *)(v15)), a3);
    if ((uint8_t)v16 == 0) {
        if ((uint8_t)v17 != 0) {
            rsi = v10;
            return rsi;
        }
    } else if ((uint8_t)v17 == 0) {
        rsi = 0;
        return rsi;
    }
    rsi = (rsi & 0xffffffffffffff00) | (uint8_t)((uint64_t)a2 < (uint64_t)a3);
    return rsi;
}

int8_t sub_14253fdb0(void *a1, uint32_t a2, void *a3)
{
    struct s_14253fdb0_32 *v1;
    uint8_t v2;
    bool v3;

    if (a2 != 0) {
        v1 = ((struct s_14253fdb0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)((uint32_t)(uint64_t)a3 % a2) << 3))));
        v2 = 0;
        for (;;) {
            if (v1 == NULL) {
                return v2;
            }
            v3 = v1->f0x0_64 == (uint64_t)a3;
            v2 = v3;
            if (v3) {
                return v2;
            }
            v1 = (struct s_14253fdb0_32 *)v1->f0x10_64;
        }
    }
    return 0;
}

int8_t sub_14253fde0(struct s_14253fde0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_14253fde0_33 *v2;
    struct s_14253fde0_32 *v4;
    uint8_t v5;
    bool v6;

    v1 = a1->f0x4c0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_14253fde0_33 *)(*(ptr_u *)(a1->f0x4b8_64 + ((uint64_t)((uint32_t)(uint64_t)a2 % v1) << 3))));
        for (; v2 != NULL; v2 = ((struct s_14253fde0_33 *)(v2->f0x10_64))) {
            if (v2->f0x0_64 == (uint64_t)a2) {
                return 1;
            }
        }
    }
    v3 = a1->f0x4d8_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = ((struct s_14253fde0_32 *)(*(ptr_u *)(a1->f0x4d0_64 + ((uint64_t)((uint32_t)(uint64_t)a2 % v3) << 3))));
    v5 = 0;
    for (;;) {
        if (v4 == NULL) {
            return v5;
        }
        v6 = v4->f0x0_64 == (uint64_t)a2;
        v5 = v6;
        if (v6) {
            return v5;
        }
        v4 = (struct s_14253fde0_32 *)v4->f0x10_64;
    }
}

int32_t sub_14253fe50(void *a1)
{
    uint64_t rbp;
    struct s_14253fe50_32 *v1;
    uint128_t v2, v3, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71;
    struct s_14253fe50_33 *v4;
    uint64_t v5, v6, v7, v8, v9, v16, v18, v25;
    struct s_14253fe50_34 *v10;
    struct s_14253fe50_36 *v11;
    int16_t v17;

    v1 = ((struct s_14253fe50_32 *)(*(ptr_u *)a1));
    if (v1->f0x10be_16 != 0) {
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2);
        v4 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        v5 = 0;
        v6 = 0;
        do {
            v7 = v1->f0x10a0_64 + v5;
            v8 = *(uint64_u *)(v7 + 32);
            v9 = v4->f0x28_64 + ((uint32_t)(uint16_t)v8 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v9 + 8) == (uint16_t)(v8 >> 16)), 1)) {
                v10 = ((struct s_14253fe50_34 *)(*(ptr_u *)v9));
                if (v10 != NULL) {
                    v11 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
                    if (v11 == NULL) {
                        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((uint32_t)v8 == 0);
                        v12 = 0x3f800000;
                        v13 = 0x3f80000000000000;
                        v14 = u128(0x3f800000, 0x0);
                        v15 = 0;
                    } else {
                        v16 = v8 >> 32;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        if (__builtin_expect(!!((uint16_t)(v8 >> 32) == 0xfffe), 0)) {
                            v12 = 0x3f800000;
                            v13 = 0x3f80000000000000;
                            v14 = u128(0x3f800000, 0x0);
                            v15 = 0;
                        } else if (v11->f0x10_8 != 6) {
                            v12 = 0x3f800000;
                            v13 = 0x3f80000000000000;
                            v14 = u128(0x3f800000, 0x0);
                            v15 = 0;
                        } else {
                            v17 = (uint16_t)sub_1403dc2f0(v10, v16);
                            if (__builtin_expect(!!(v17 == 0xffff || v17 >= v11->f0x9a_16), 0)) {
                                rbp = 0;
                                v12 = 0x3f800000;
                                v13 = 0x3f80000000000000;
                                v14 = u128(0x3f800000, 0x0);
                                v15 = 0;
                            } else {
                                v18 = v11->f0x78_64 + ((uint32_t)v17 << 6);
                                v12 = *(uint128_t *)v18;
                                v13 = *(uint128_t *)(v18 + 16);
                                v14 = *(uint128_t *)(v18 + 32);
                                v15 = *(uint128_t *)(v18 + 48);
                            }
                        }
                    }
                    v19 = *(uint128_t *)(((char *)((void *)v10)) + 128);
                    v4 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
                    if ((uint8_t)rbp == 0) goto continue_b18;
                    v22 = *(uint128_t *)(((char *)((void *)v10)) + 80);
                    v23 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v10)) + 96), 4, 5, 6, 3);
                    v24 = v_fround_rtz32x4(v_fmul32x4(v3, v21));
                    v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
                    v26 = ((uint128_t)v25 << 64) | v25;
                    v27 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v26, 0, 1, 2, 4);
                    v28 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = rsqrtps(v30);
                    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
                    v33 = rcpps(v32);
                    v34 = v_select32x4(v_fcmp_oeq32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33));
                    v35 = v_fmul32x4(v34, v12);
                    v36 = v_fmul32x4(v34, v13);
                    v37 = v_fmul32x4(v34, v14);
                    v38 = (uint32_t)v35;
                    v39 = (uint32_t)v36;
                    v40 = (uint32_t)v37;
                    v41 = (uint32_t)v15;
                    v42 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v10)) + 112), 4, 5, 6, 3);
                    v43 = v_fmuladd32x4(v42, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v22, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v27)));
                    v44 = v_shuffle32x4(v43, v26, 0, 1, 2, 4);
                    v45 = v_fround_rtz32x4(v_fmul32x4(v3, v44));
                    v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
                    v47 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v27), 0, 1, 2, 7);
                    v48 = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v22))), 0, 0, 1, 2, 7);
                    v49 = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v22))), 0, 0, 1, 2, 7);
                    v50 = v_fmuladd32x4(v42, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v22)));
                    goto L_b17;
                }
            }
            if ((uint32_t)v8 != 0) goto continue_b18;
            v47 = 0;
            v48 = 0x3f80000000000000;
            v49 = u128(0x3f800000, 0x0);
            v50 = 0x3f800000;
        L_b17:
            v51 = *(uint128_t *)v7;
            v52 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
            v53 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
            v54 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
            v55 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
            v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v57 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v48, v_shuffle32x4(v49, v48, 3, 0, 7, 4), 3, 3, 4, 6));
            v58 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
            v59 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
            v60 = v_fmuladd32x4(v_fneg32x4(v55), v59, v_fmul32x4(v58, v52));
            v61 = v_fmuladd32x4(v_fneg32x4(v58), v53, v_fmul32x4(v54, v59));
            v62 = v_fmuladd32x4(v_fneg32x4(v54), v52, v_fmul32x4(v53, v55));
            v63 = v_shuffle32x4(v_fmul32x4(v60, v49), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = rcpps(v65);
            v67 = v_shuffle32x4(v61, 0, 0, 4, 1, 5);
            v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v66, v65, u128(0xbf800000bf800000, 0xbf800000bf800000)), v66, v_fneg32x4(v66)), v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v47), v51));
            v69 = v_shuffle32x4(v62, v60, 0, 4, 1, 5);
            v70 = (uint32_t)v68;
            v71 = rcpps(v57);
            *(uint128_t *)v7 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v62, v60, 2, 6, 3, 7), v_shuffle32x4(v61, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v69, v67, 2, 6, 3, 7), v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v69, v67, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v71, v57, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71))), v51, 0, 1, 2, 7);
        continue_b18:
            v6 = v6 + 1;
            v5 = v5 + 64;
        } while (v6 < v1->f0x10be_16);
    }
    v1->f0x11d0_32 = 0;
    v1->f0x11d8_64 = 0;
    v1->f0x11dd_64 = 0;
    v1->f0x11f6_16 = 0;
    v1->f0x11e8_64 = 0;
    v1->f0x11ed_64 = 0;
    v1->f0x13f8_32 = 0;
    v1->f0x1400_64 = 0;
    v1->f0x1405_64 = 0;
    v1->f0x141e_16 = 0;
    v1->f0x1410_64 = 0;
    v1->f0x1415_64 = 0;
    return 0;
}

int32_t sub_142540370(struct s_142540370_0 *a1)
{
    struct s_142540370_33 *v1;
    struct s_142540370_34 *v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = (struct s_142540370_33 *)a1->f0x0_64;
    v2 = ((struct s_140f03270_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2->f0x124c_8 = 1;
    v2->f0x10a8_8 = *(uint8_t *)(((char *)(sub_140c65040(v1->f0x0_32))) + 158);
    v3 = a1->f0x20_64;
    v2->f0x10a0_64 = v1->f0x8_64;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    sub_1425403f0(v1, ((struct s_14002cd70_0 *)(a1->f0x8_64)), &local_28, v3);
    v2->f0x10a0_64 = 0;
    v2->f0x124c_8 = 0;
    v2->f0x10a8_8 = 0;
    return 0;
}

void sub_1425403f0(struct s_142540440_0 *a1, struct s_1425403f0_1 *a2, void *a3, uint64_t a4)
{
    uint64_t v1;
    uint128_t local_18;

    if (a2->f0x10_32 == 0) {
        return;
    }
    if ((a2->f0x154_8 & 1) == 0) {
        v1 = 0;
    } else {
        v1 = a2->f0x48_64;
    }
    local_18 = *(uint128_t *)a3;
    sub_142540440(a1, &local_18, a4, a2, v1);
    return;
}

void sub_142540440(struct s_142540440_0 *a1, void *a2, uint64_t a3, struct s_142540440_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4, v5, v7, v16, v17, v27, v29;
    struct s_142540440_32 *v2;
    uint8_t v3, v10, v19;
    void *v6, *v26;
    struct s_142540440_33 *v8;
    bool v9;
    struct s_142540440_34 *v11;
    struct s_142540440_35 *v12;
    uint64_t v13, v18, v20, v21, v22, v23, v24, v25;
    int16_t v14, v15, v28, v30;
    uint8_t local_88[8];
    uint8_t local_80[37];
    uint8_t local_58[24];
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
    if (a4 == NULL) {
        return;
    }
    v1 = a4->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142540440_32 *)sub_140c65040(a1->f0x0_32);
    v3 = v2->f0x92_8;
    v4 = (r12 & 0xffffffffffffff00) | v3;
    *(ptr_u *)&local_58[16] = v2;
    if (v3 != 0) {
        v5 = 2;
    } else {
        v6 = ((char *)((void *)a1)) + 8064;
        sub_140004b40(((struct s_140004b40_0 *)(v6)));
        v7 = (uint32_t)sub_140c57870(((char *)((void *)a1)) + 6768, v1);
        sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
        if (v7 == 0) {
            return;
        }
        v4 = v4;
        v5 = v7;
    }
    v8 = (struct s_142540440_33 *)a5;
    v9 = v8 == NULL;
    if (v9 || *(int32_u *)&g_147645680 < 32) {
        if (v9) {
            if ((uint8_t)sub_140c64e70(a1, ((struct s_140c64e70_1 *)(a4))) == 0) {
                return;
            }
            v10 = 0;
            goto L_b19;
        }
    } else if (a4->f0x156_8 != 1) {
        if (__builtin_expect(!!((v8->f0x30_8 & 0xfe) != 2 && a1->f0x10_64 != (uint64_t)v8), 1)) {
            return;
        }
    }
    if (v8->f0x30_8 == 4) {
        if (*(float_u *)&g_1492e1588 >= 0.5f) {
            v11 = (struct s_142540440_34 *)sub_144dd11e0(v8->f0x9c_32);
            if (v11 != NULL && (v11->f0x306_8 & 0x10) != 0) {
                return;
            }
        }
    }
    if ((uint8_t)sub_140c64e70(a1, ((struct s_140c64e70_1 *)(a4))) == 0) {
        return;
    }
    if (v8->f0x30_8 != 3) {
        v10 = 0;
    } else {
        v12 = ((struct s_1401a7e00_35 *)(*(ptr_u *)&local_58[16]));
        v10 = v12->f0x93_8;
    }
L_b19:
    if ((uint8_t)v4 == 0) {
        if (v5 != 2) goto L_b25;
    } else if (((v5 == 2) & v10) == 0) goto L_b25;
    *(uint128_t *)local_58 = *(uint128_t *)a2;
    v13 = sub_142540780(a1, a4, v8, local_58, a3);
    if ((uint8_t)v4 == 0 && (uint8_t)v13 != 0) {
        return;
    }
L_b25:
    v14 = a1->f0x10bc_16;
    v15 = a1->f0x10be_16;
    v16 = v14 - (uint32_t)v15;
    if (v9) {
        v17 = v16;
    } else {
        v18 = sub_140c65020(a1->f0x0_32);
        v19 = v8->f0x30_8;
        if ((uint32_t)v18 == 0) {
            if (v19 != 4) {
                v17 = v16;
            } else {
                v17 = v16 > 3 ? 4 : v16;
            }
        } else if (v19 == 3) {
            v17 = v16;
        } else {
            v17 = v14 != v15;
        }
    }
    if (v17 != 0) {
        v20 = v17;
        v21 = v20 << 6;
        __chkstk();
        v22 = (uint64_t)local_88 - v21;
        v23 = 0;
        do {
            v24 = v22 + v23;
            v25 = v24 + 32;
            *(v256_u *)v25 = v256(0, 0, 0, 0);
            *(v256_u *)v24 = v256(0, 0, 0, 0);
            *(uint64_u *)v25 = 0xffffffff00000000;
            *(uint16_u *)(v24 + 40) = 0xffff;
            v23 = v23 + 64;
        } while (v21 != v23);
        *(uint64_u *)local_80 = v22;
        *(uint128_u *)&local_80[8] = 0;
        *(uint32_u *)&local_80[24] = 0xffffffff;
        *(uint16_u *)&local_80[28] = (uint8_t)v17;
        *(uint16_u *)&local_80[30] = 0;
        *(uint32_u *)&local_80[32] = 0;
        *(uint8_t *)&local_80[36] = 0;
        sub_142541610(a1, a4, ((struct s_142541610_2 *)(local_80)), v20);
        v26 = ((char *)((void *)a1)) + 8064;
        sub_140004b40(((struct s_140004b40_0 *)(v26)));
        v27 = a1->f0x10be_16;
        v28 = *(uint16_u *)&local_80[30];
        v29 = a1->f0x10bc_32 - v27;
        v30 = v28 < (uint16_t)v29 ? (uint32_t)v28 : v29;
        memcpy(((void *)((v27 << 6) + a1->f0x10a0_64)), ((void *)(*(uint64_u *)local_80)), (uint32_t)v30 << 6);
        a1->f0x10be_16 = a1->f0x10be_16 + v30;
        sub_144d9dab0(((struct s_140004b40_0 *)(v26)));
        sub_144e510e0(((struct class_1463708a0 *)(local_80)));
    }
    return;
}

int32_t sub_142540780(struct s_142540780_0 *a1, struct s_142540780_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v4, v14, v45, v61, v64, v66, v68, v80, v84, v91, v95, v102, v106, v113, v118, v121, v136,
        v158;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v20, v22, v24, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v126, v129, v130, v131, v132, v133, v134, v135, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152;
    uint32_t v13, v60, v63, v67, v70, v71, v77, v86, v89, v97, v100, v108, v111, v120, v153, v156;
    struct s_142540780_33 *v15;
    struct s_142540780_35 *v16;
    int16_t v17, v18, v44, v85, v96, v107, v119, v127, v128;
    void *v19, *v21, *v23, *v25, *v57, *v65, *v72, *v73, *v78, *v79, *v81, *v87, *v90, *v92, *v98, *v101,
        *v103, *v109, *v112, *v114, *v124, *v154, *v157;
    struct s_144f65500_0 *v41;
    struct s_142540780_37 *v42;
    struct s_142540780_39 *v43;
    bool v58;
    struct s_142540780_40 *v59;
    struct s_1412953a0_1 *v62;
    struct s_142540780_43 *v69;
    struct s_144f65500_0 *v74;
    struct s_142540780_45 *v75;
    uint8_t v76, v115, v155;
    struct s_142540780_48 *v82;
    struct s_142540780_46 *v83;
    struct s_142540780_50 *v88;
    struct s_142540780_53 *v93;
    struct s_142540780_51 *v94;
    struct s_142540780_55 *v99;
    struct s_142540780_58 *v104;
    struct s_142540780_56 *v105;
    struct s_142540780_60 *v110;
    struct s_142540780_61 *v116;
    struct s_142540780_63 *v117;
    struct s_142540780_65 *v122;
    struct s_142540780_66 *v123;
    struct s_142540780_68 *v125;
    uint8_t local_7c8[64];
    uint8_t local_788[1160];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[240];
    uint8_t local_118[48];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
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
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    if (a1->f0x20_64 == (uint64_t)a3) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v3 = *(uint128_u *)(((char *)((void *)a1)) + 4296);
        v4 = a5;
        *(ptr_u *)&local_118[32] = a3;
        local_288 = v3;
        local_298 = v2;
        sub_142544200(&local_298, &local_288, local_118, a2);
        v5 = *(uint128_t *)a4;
        v6 = *(uint128_t *)local_118;
        *(ptr_u *)&local_118[24] = a4;
        v7 = v_fsub32x4(v6, v5);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fmuladd32x4(u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), 0x3f800000), v5);
        sub_144e43930(a2, ((struct s_14016a100_0 *)(local_788)));
        v13 = *(uint32_u *)local_788;
        v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
        if (*(uint16_u *)(v14 + 8) == (uint16_t)(v13 >> 16)) {
            v15 = ((struct s_142540780_33 *)(*(ptr_u *)v14));
            if (v15 != NULL) {
                v16 = ((struct s_140039400_35 *)(*(ptr_u *)(v15->f0x8_64 + 32)));
                if (v16 != NULL) {
                    if (v16->f0x10_8 == 6) {
                        v17 = *(uint16_u *)&local_788[4];
                        if (v17 != 0xfffe) {
                            v18 = (uint16_t)sub_1403dc2f0(v15, v17);
                            if (v18 == 0xffff || v18 >= v16->f0x9a_16 || *(uint64_u *)(v16->f0x70_64 + ((uint64_t)v18 << 3)) == 0) goto L_b16;
                        }
                    }
                    v19 = ((char *)((void *)a2)) + 80;
                    v20 = *(uint128_t *)v19;
                    v21 = ((char *)((void *)a2)) + 128;
                    v22 = *(uint128_t *)v21;
                    v23 = ((char *)((void *)a2)) + 96;
                    v24 = *(uint128_t *)v23;
                    v25 = ((char *)((void *)a2)) + 112;
                    v26 = *(uint128_t *)v25;
                    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v22);
                    v29 = v_fsub32x4(v12, v28);
                    v30 = v_fsub32x4(v6, v28);
                    v31 = v_shuffle32x4(v_fmul32x4(v29, v20), 0, 0, 1, 2, 7);
                    v32 = v_shuffle32x4(v_fmul32x4(v29, v24), 0, 0, 1, 2, 7);
                    v33 = v_shuffle32x4(v_fmul32x4(v29, v26), 0, 0, 1, 2, 7);
                    v34 = v_shuffle32x4(v_fmul32x4(v30, v20), 0, 0, 1, 2, 7);
                    v35 = v_shuffle32x4(v_fmul32x4(v30, v24), 0, 0, 1, 2, 7);
                    v36 = v_shuffle32x4(v_fmul32x4(v30, v26), 0, 0, 1, 2, 7);
                    v37 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
                    v38 = v_fadd32x4(v_shuffle32x4(v31, v32, 0, 2, 4, 6), v_shuffle32x4(v31, v32, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
                    v40 = v_fadd32x4(v_shuffle32x4(v34, v35, 0, 2, 4, 6), v_shuffle32x4(v34, v35, 1, 3, 5, 7));
                    sub_1451ae520(((struct s_14010a590_0 *)(local_788)));
                    v41 = (struct s_144f65500_0 *)sub_144febb80(local_788);
                    local_268 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
                    local_278 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
                    sub_1451ae4b0(v41, &local_278, &local_268);
                    __chkstk();
                    *(v256_u *)&local_7c8[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_7c8 = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_7c8[32] = 0xffffffff00000000;
                    *(uint16_u *)&local_7c8[40] = 0xffff;
                    sub_144f65500(v41, local_7c8, 1, 0);
                    *(uint64_u *)local_218 = 0x3f800000;
                    *(uint64_u *)&local_218[8] = 0;
                    *(uint64_u *)&local_218[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_218[24] = 0;
                    *(uint64_u *)&local_218[32] = 0;
                    *(uint64_u *)&local_218[40] = 0x3f800000;
                    *(uint128_t *)&local_218[48] = 0;
                    ((int32_t (*)(FD_ANYARGS))sub_144e43930)(a2, local_e8, 1);
                    v42 = ((struct s_142540780_37 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_e8 << 4))));
                    v43 = ((struct s_1406894d0_44 *)(*(ptr_u *)(v42->f0x8_64 + 32)));
                    if (v43->f0x10_8 == 6) {
                        v44 = *(uint16_u *)&local_e8[4];
                        if (v44 != 0xfffe) {
                            v45 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1403dc2f0)(v42, v44, 1, 0)));
                            v43 = ((struct s_1406894d0_44 *)(*(ptr_u *)(v43->f0x70_64 + ((uint64_t)(uint16_t)v45 << 3))));
                        }
                    }
                    if ((uint32_t)sub_140140bc0(((struct s_140140bc0_0 *)(local_788)), v43, 0, local_218) == 0) {
                        v6 = *(uint128_t *)local_118;
                    } else {
                        v46 = *(uint32_u *)local_7c8;
                        v47 = *(uint128_t *)v21;
                        v48 = *(uint32_u *)&local_7c8[4];
                        v49 = *(uint32_u *)&local_7c8[8];
                        v50 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v51 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)v25, v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)v23, v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)v19, v47)));
                        v52 = v_shuffle32x4(v51, v47, 0, 1, 2, 7);
                        v53 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v50, v50), v52));
                        v54 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
                        v55 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v47), 0, 1, 2, 7);
                        v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v6 = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v55);
                        *(uint128_t *)local_118 = v6;
                    }
                }
            }
        }
    L_b16:
        sub_1451ae520(((struct s_14010a590_0 *)(local_788)));
        *(uint64_u *)&local_788[24] = v4;
        *(uint32_u *)&local_788[8] = 0;
        v57 = (void *)sub_144febb80(local_788);
        local_248 = v6;
        local_258 = v12;
        *(ptr_u *)&local_118[16] = v57;
        sub_1451ae4b0(v57, &local_258, &local_248);
        *(uint64_u *)local_218 = 0;
        *(ptr_u *)&local_218[8] = (void *)sub_14012b680;
        sub_1451ae4e0(((struct s_140095710_0 *)(local_788)), local_218);
        *(uint64_u *)local_218 = 0;
        *(ptr_u *)&local_218[8] = (void *)sub_142544900;
        sub_1451ae500(((struct s_140095710_0 *)(local_788)), local_218);
        v58 = ((uint32_t)a2->f0xf8_64 & 6) == 4;
        *(uint64_u *)&local_788[1144] = v58 ? (uint64_t)0x20000 : 0x200000;
        *(uint64_u *)&local_788[1136] = ((uint64_t)v58 << 1) + 0x20020c2;
        *(uint64_u *)&local_788[1152] = 0x80000000;
        *(ptr_u *)&local_118[40] = a2;
        sub_141295390(((struct s_14000c2f0_35 *)(local_788)), a2);
        v59 = (struct s_142540780_40 *)a1->f0x10_64;
        if (v59 != NULL) {
            sub_1412953a0(((struct s_14000c2f0_35 *)(local_788)), ((struct s_14002cd70_0 *)(v59->f0x38_64)));
            v60 = a1->f0x28_32;
            v61 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v60 << 4);
            if (*(uint16_u *)(v61 + 8) == (uint16_t)(v60 >> 16)) {
                v62 = ((struct s_14002cd70_0 *)(*(ptr_u *)v61));
                if (v62 != NULL) {
                    sub_1412953a0(((struct s_14000c2f0_35 *)(local_788)), v62);
                }
            }
        }
        v63 = a1->f0x1f74_32;
        *(ptr_u *)&local_e8[8] = a1;
        if (v63 != 0) {
            v64 = (uint64_t)v63 << 2;
            v65 = *(ptr_u *)(*(uint64_u *)&local_e8[8] + 8056);
            v66 = 0;
            do {
                v67 = *(uint32_u *)(((char *)(v65)) + v66);
                v68 = (uint64_t)v67 & 0x1ffff;
                if (v68 == 0x1ffff) goto continue_b28;
                v69 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v67 >> 17) & 0x1f) << 3))));
                if (v69 == NULL) goto continue_b28;
                v70 = *(uint32_u *)(v69->f0x28_64 + (v68 << 2));
                if (((v70 >> 17) & 0x3ff) != v67 >> 22) goto continue_b28;
                v71 = v69->f0x30_32;
                if ((v70 & v71) != v71) goto continue_b28;
                v72 = (void *)v69->f0x0_64;
                if (v72 != NULL) {
                    sub_1412953a0(((struct s_14000c2f0_35 *)(local_788)), ((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v72)) + (uint32_t)v68 * v69->f0x8_32 + 56))));
                }
            continue_b28:
                v66 = v66 + 4;
            } while (v64 != v66);
        }
        *(uint64_u *)&local_218[8] = 0;
        v73 = *(ptr_u *)&local_e8[8];
        sub_1425449b0(v73, &local_218[8]);
        *(ptr_u *)local_218 = v73;
        sub_1451ae490(((struct s_140095710_0 *)(local_788)), local_218);
        *(v256_u *)&local_218[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_218 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_218[32] = 0xffffffff00000000;
        *(uint16_u *)&local_218[40] = 0xffff;
        *(v256_u *)&local_218[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_218[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_218[96] = 0xffffffff00000000;
        *(uint16_u *)&local_218[104] = 0xffff;
        *(v256_u *)&local_218[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_218[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_218[160] = 0xffffffff00000000;
        *(uint16_u *)&local_218[168] = 0xffff;
        *(v256_u *)&local_218[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_218[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_218[224] = 0xffffffff00000000;
        *(uint16_u *)&local_218[232] = 0xffff;
        v74 = ((struct class_146208640 *)(*(ptr_u *)&local_118[16]));
        sub_144f65500(v74, local_218, 4, 0);
        if (__builtin_expect(!!((uint32_t)sub_140411760(((struct s_140095710_0 *)(local_788))) == 0), 0)) {
            v1 = 0;
            v75 = ((struct s_142540780_45 *)(*(ptr_u *)&local_118[40]));
            v76 = 0;
        } else {
            v77 = *(uint32_u *)&local_218[32];
            v75 = ((struct s_142540780_45 *)(*(ptr_u *)&local_118[40]));
            v78 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v79 = ((char *)(v78)) + ((uint32_t)(uint16_t)v77 << 4);
            if (*(uint16_u *)(((char *)(v79)) + 8) != (uint16_t)(v77 >> 16) || *(uint64_u *)v79 == 0) {
                v1 = 0;
                v76 = 0;
            } else {
                v80 = *(uint64_u *)&local_218[32];
                v81 = ((char *)(v78)) + ((uint32_t)(uint16_t)v80 << 4);
                if (*(uint16_u *)(((char *)(v81)) + 8) != (uint16_t)(v80 >> 16)) {
                    v82 = NULL;
                } else {
                    v83 = ((struct s_142540780_46 *)(*(ptr_u *)v81));
                    if (v83 == NULL) {
                        v82 = NULL;
                    } else {
                        v82 = ((struct s_140039400_35 *)(*(ptr_u *)(v83->f0x8_64 + 32)));
                        if (v82 != NULL) {
                            v84 = v80 >> 32;
                            if ((uint16_t)(v80 >> 32) != 0xfffe && v82->f0x10_8 == 6) {
                                v85 = (uint16_t)sub_1403dc2f0(v83, v84);
                                if (v85 == 0xffff) {
                                    v82 = NULL;
                                } else if (v85 >= v82->f0x9a_16) {
                                    v82 = NULL;
                                } else {
                                    v82 = ((struct s_140039400_35 *)(*(ptr_u *)(v82->f0x70_64 + ((uint64_t)v85 << 3))));
                                }
                            }
                        }
                    }
                }
                v86 = *(uint32_u *)&local_218[32];
                v78 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v87 = ((char *)(v78)) + ((uint32_t)(uint16_t)v86 << 4);
                if (*(uint16_u *)(((char *)(v87)) + 8) != (uint16_t)(v86 >> 16)) {
                    v88 = NULL;
                } else {
                    v88 = ((struct s_14002d130_34 *)(*(ptr_u *)v87));
                }
                if (v82 == NULL) {
                    v1 = 0;
                    v76 = 0;
                } else {
                    v1 = 1;
                    v76 = v88->f0x156_8 == 3;
                }
                v73 = *(ptr_u *)&local_e8[8];
            }
            v89 = *(uint32_u *)&local_218[96];
            v90 = ((char *)(v78)) + ((uint32_t)(uint16_t)v89 << 4);
            if (*(uint16_u *)(((char *)(v90)) + 8) == (uint16_t)(v89 >> 16) && *(uint64_u *)v90 != 0) {
                v91 = *(uint64_u *)&local_218[96];
                v92 = ((char *)(v78)) + ((uint32_t)(uint16_t)v91 << 4);
                if (*(uint16_u *)(((char *)(v92)) + 8) != (uint16_t)(v91 >> 16)) {
                    v93 = NULL;
                } else {
                    v94 = ((struct s_142540780_51 *)(*(ptr_u *)v92));
                    if (v94 == NULL) {
                        v93 = NULL;
                    } else {
                        v93 = ((struct s_140039400_35 *)(*(ptr_u *)(v94->f0x8_64 + 32)));
                        if (v93 != NULL) {
                            v95 = v91 >> 32;
                            if ((uint16_t)(v91 >> 32) != 0xfffe && v93->f0x10_8 == 6) {
                                v96 = (uint16_t)sub_1403dc2f0(v94, v95);
                                if (v96 == 0xffff) {
                                    v93 = NULL;
                                } else if (v96 >= v93->f0x9a_16) {
                                    v93 = NULL;
                                } else {
                                    v93 = ((struct s_140039400_35 *)(*(ptr_u *)(v93->f0x70_64 + ((uint64_t)v96 << 3))));
                                }
                            }
                        }
                    }
                }
                v97 = *(uint32_u *)&local_218[96];
                v78 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v98 = ((char *)(v78)) + ((uint32_t)(uint16_t)v97 << 4);
                if (*(uint16_u *)(((char *)(v98)) + 8) != (uint16_t)(v97 >> 16)) {
                    v99 = NULL;
                } else {
                    v99 = ((struct s_14002d130_34 *)(*(ptr_u *)v98));
                }
                if (v93 != NULL) {
                    v1 = (v1 & 0xffffffffffffff00) | 1;
                    v76 = (v99->f0x156_8 == 3) | v76;
                }
                v73 = *(ptr_u *)&local_e8[8];
            }
            v100 = *(uint32_u *)&local_218[160];
            v101 = ((char *)(v78)) + ((uint32_t)(uint16_t)v100 << 4);
            if (*(uint16_u *)(((char *)(v101)) + 8) == (uint16_t)(v100 >> 16) && *(uint64_u *)v101 != 0) {
                v102 = *(uint64_u *)&local_218[160];
                v103 = ((char *)(v78)) + ((uint32_t)(uint16_t)v102 << 4);
                if (*(uint16_u *)(((char *)(v103)) + 8) != (uint16_t)(v102 >> 16)) {
                    v104 = NULL;
                } else {
                    v105 = ((struct s_142540780_56 *)(*(ptr_u *)v103));
                    if (v105 == NULL) {
                        v104 = NULL;
                    } else {
                        v104 = ((struct s_140039400_35 *)(*(ptr_u *)(v105->f0x8_64 + 32)));
                        if (v104 != NULL) {
                            v106 = v102 >> 32;
                            if ((uint16_t)(v102 >> 32) != 0xfffe && v104->f0x10_8 == 6) {
                                v107 = (uint16_t)sub_1403dc2f0(v105, v106);
                                if (v107 == 0xffff) {
                                    v104 = NULL;
                                } else if (v107 >= v104->f0x9a_16) {
                                    v104 = NULL;
                                } else {
                                    v104 = ((struct s_140039400_35 *)(*(ptr_u *)(v104->f0x70_64 + ((uint64_t)v107 << 3))));
                                }
                            }
                        }
                    }
                }
                v108 = *(uint32_u *)&local_218[160];
                v78 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v109 = ((char *)(v78)) + ((uint32_t)(uint16_t)v108 << 4);
                if (*(uint16_u *)(((char *)(v109)) + 8) != (uint16_t)(v108 >> 16)) {
                    v110 = NULL;
                } else {
                    v110 = ((struct s_14002d130_34 *)(*(ptr_u *)v109));
                }
                if (v104 != NULL) {
                    v1 = (v1 & 0xffffffffffffff00) | 1;
                    v76 = (v110->f0x156_8 == 3) | v76;
                }
                v73 = *(ptr_u *)&local_e8[8];
            }
            v111 = *(uint32_u *)&local_218[224];
            v112 = ((char *)(v78)) + ((uint32_t)(uint16_t)v111 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(((char *)(v112)) + 8) == (uint16_t)(v111 >> 16) && *(uint64_u *)v112 != 0), 1)) {
                v113 = *(uint64_u *)&local_218[224];
                v114 = ((char *)(v78)) + ((uint32_t)(uint16_t)v113 << 4);
                if (*(uint16_u *)(((char *)(v114)) + 8) != (uint16_t)(v113 >> 16)) {
                    v115 = 1;
                } else {
                    v116 = ((struct s_142540780_61 *)(*(ptr_u *)v114));
                    if (v116 == NULL) {
                        v115 = 1;
                    } else {
                        v117 = ((struct s_140039400_35 *)(*(ptr_u *)(v116->f0x8_64 + 32)));
                        if (v117 == NULL) {
                            v115 = 1;
                        } else {
                            v118 = v113 >> 32;
                            if ((uint16_t)(v113 >> 32) == 0xfffe || v117->f0x10_8 != 6) {
                                v115 = 0;
                            } else {
                                v119 = (uint16_t)((void * (*)(FD_ANYARGS))sub_1403dc2f0)(v116, v118, 0);
                                if (v119 == 0xffff) {
                                    v115 = 1;
                                } else if (v119 >= v117->f0x9a_16) {
                                    v115 = 1;
                                } else {
                                    v115 = *(uint64_u *)(v117->f0x70_64 + ((uint64_t)v119 << 3)) == 0;
                                }
                            }
                        }
                    }
                }
                v120 = *(uint32_u *)&local_218[224];
                v121 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v120 << 4);
                if (*(uint16_u *)(v121 + 8) != (uint16_t)(v120 >> 16)) {
                    v122 = NULL;
                } else {
                    v122 = ((struct s_14002d130_34 *)(*(ptr_u *)v121));
                }
                if (v115 == 0) {
                    v1 = (v1 & 0xffffffffffffff00) | 1;
                    v76 = (v122->f0x156_8 == 3) | v76;
                    goto L_b102;
                }
            }
            if ((uint8_t)v1 == 0) goto L_b113;
        L_b102:
            v123 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[32]));
            if (v123 != NULL) {
                v124 = ((char *)(v73)) + 144;
                if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v124)) & 7) != 7) {
                    if (v123->f0x30_8 == 3 && v75->f0x155_8 == 13) {
                        sub_14016a100(((struct s_14016a100_0 *)(local_e8)), v123, 0x8133de19);
                        v125 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v75->f0x8_64 + 32)));
                        if (v125 == NULL) {
                            v126 = 0;
                        } else if (v125->f0x10_8 != 6) {
                            v126 = 0;
                        } else {
                            v127 = *(uint16_u *)&local_e8[4];
                            if (v127 == 0xfffe) {
                                v126 = 0;
                            } else {
                                v128 = (uint16_t)sub_1403dc2f0(v75, v127);
                                if (v128 == 0xffff || v128 >= v125->f0x9a_16) {
                                    v126 = 0;
                                } else {
                                    v126 = *(uint128_t *)(v125->f0x78_64 + ((uint32_t)v128 << 6) + 48);
                                }
                            }
                        }
                        v129 = *(uint128_t *)(((char *)((void *)v75)) + 128);
                        v130 = (uint32_t)v126;
                        v131 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v129, v129, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v132 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v131, v131, 1, 3), v129);
                        v133 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v134 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v133), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v133, v133);
                        v135 = v_fround_rtz32x4(v_fmul32x4(v132, v134));
                        v136 = v_truncsats32to16x4(v_ftosi_rtz32x4(v135));
                        v137 = ((uint128_t)v136 << 64) | v136;
                        v138 = v_shuffle32x4(v_shuffle32x4(v132, v_fmuladd32x4(v_fneg32x4(v135), u128(0x4200000042000000, 0x4200000042000000), v132), 4, 5, 2, 3), v137, 0, 1, 2, 4);
                        v139 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v75)) + 112), 4, 5, 6, 3), v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v75)) + 96), 4, 5, 6, 3), v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v75)) + 80), v138)));
                        v140 = v_shuffle32x4(v139, v137, 0, 1, 2, 4);
                        v141 = v_fround_rtz32x4(v_fmul32x4(v140, v134));
                        v142 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v141));
                        v143 = v_shuffle32x4(v_shuffle32x4(v139, v_fmuladd32x4(v_fneg32x4(v141), u128(0x4200000042000000, 0x4200000042000000), v140), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v138), 0, 1, 2, 7);
                        v144 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v143, v143, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v145 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v144, v144, 1, 3), v143);
                        v146 = *(uint128_t *)*(uint64_u *)&local_118[24];
                        v147 = v_fsub32x4(v145, v146);
                        v148 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
                        v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                        v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                        v151 = rsqrtps(v150);
                        v152 = v_fmuladd32x4(u128(0xbf19999abf19999a, 0xbf19999abf19999a), *(uint128_u *)v124, v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v150), v_fmul32x4(v147, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v151, v151), v150), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151)), 0x3f800000), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), v146));
                        local_228 = v145;
                        local_238 = v152;
                        sub_1451ae4b0(v74, &local_238, &local_228);
                        v153 = (uint32_t)sub_140411760(((struct s_140095710_0 *)(local_788)));
                        v1 = v153 == 0 ? v153 : (uint32_t)(uint8_t)v1;
                    }
                }
            }
        }
    L_b113:
        v154 = ((char *)(v73)) + 8064;
        v155 = (uint8_t)v1 ^ 1;
        v156 = (uint32_t)v155 & 1;
        sub_140004b40(((struct s_140004b40_0 *)(v154)));
        v157 = ((char *)(v73)) + 6768;
        v158 = sub_1425449c0(((struct s_14003d350_38 *)(*(uint64_u *)&local_118[32])), v156);
        sub_141f853c0(((struct s_1406d0010_45 *)(v157)), v75->f0x10_32, v156, (uint32_t)v158);
        if ((v155 & 1) == 0) {
            sub_141b0efa0(((struct s_141b0efa0_0 *)(v157)), v75, v76 & 1);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v154)));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_142541610(struct s_142541610_0 *a1, struct s_142541610_1 *a2, struct s_142541610_2 *a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v59, v71, v83, v94, v95, v105, v107, v173, v176, v185, v196, v197, v208, v209, v211,
        v215, v237, v239, v271, v309, v310, v312;
    uint64_t v2, v10, v11, v12, v13, v15, v38, v54, v56, v63, v66, v67, v68, v74, v76, v82, v89, v93,
        v97, v102, v110, v123, v130, v165, v167, v175, v177, v181, v182, v188, v190, v191, v195, v198,
        v199, v202, v205, v207, v216, v224, v225, v226, v227, v229, v240, v249, v250, v251, v252, v254,
        v261, v262, v263, v264, v265, v266, v269, v279, v285, v296, v306, v308, v313;
    v256_t v3, v4, v5, v6, v7, v8, v201, v217, v218, v219, v220, v221, v222, v241, v242, v243, v244, v245,
        v246;
    struct s_142541610_42 *v9, *v16, *v18, *v55, *v192, *v204, *v223, *v230, *v232, *v248, *v255, *v257,
        *v305;
    uint16_t v14, v28, v29, v62, v91, v92, v101, v108, v109, v121, v122, v178, v187, v203, v228, v236,
        v253, v270, v275, v276, v304;
    void *v17, *v20, *v81, *v90, *v96, *v98, *v174, *v180, *v186, *v194, *v200, *v206, *v210, *v231, *v256,
        *v303, *v307, *v311;
    struct s_142541610_37 *v19;
    uint128_t v21, v22, v27, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v69, v70, v75, v85, v86, v88, v111, v112, v113, v114,
        v118, v119, v120, v124, v125, v126, v127, v128, v129, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v161, v162, v163, v164, v166, v168, v169, v170, v171, v212,
        v213, v214, v234, v260, v274, v277, v278, v280, v281, v282, v283, v284, v286, v287, v288, v289,
        v290, v291, v292, v293, v294, v295, v297, v298, v299, v300, v301, v302;
    struct s_140f0a560_0 *v23;
    uint8_t v24, v57, v60, v87;
    struct s_142541610_38 *v25, *v58;
    struct s_142541610_47 *v26, *v273;
    struct s_142541610_49 *v61;
    struct s_145351650_0 *v64;
    int16_t v65, v80, v179, v183;
    struct s_142541610_54 *v72;
    struct s_142541610_50 *v73;
    struct s_142541610_51 *v77;
    int64_t v78;
    bool v79;
    struct s_142541610_53 *v84;
    struct s_142541610_56 *v99;
    struct s_142541610_55 *v100, *v172;
    struct s_142541610_62 *v103;
    struct s_142541610_58 *v104;
    struct s_142541610_60 *v106;
    struct s_142541610_63 *v115;
    struct s_142541610_64 *v116;
    struct s_142541610_65 *v117;
    float v160;
    struct s_142541610_66 *v184;
    struct s_142541610_67 *v189;
    int32_t v193, v238;
    struct s_142541610_35 *v233;
    struct s_140f0a560_0 *v235;
    struct s_142541610_39 *v247;
    struct s_142541610_40 *v258;
    struct s_142541610_41 *v259;
    struct s_142541610_43 *v267;
    struct s_142541610_45 *v268;
    struct class_14651c7e0 *v272;
    uint8_t local_1798[40];
    uint8_t local_1770[1256];
    uint8_t local_1288[40];
    uint8_t local_1260[1133];
    uint8_t local_de8[400];
    uint8_t local_c58[572];
    uint8_t local_a18[40];
    uint8_t local_9f0[1133];
    uint8_t local_578[400];
    uint8_t local_3e8[572];
    uint128_t local_1a8;
    uint8_t local_198[176];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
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
    __chkstk();
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    if (__builtin_expect(!!((uint32_t)sub_140c65020(a1->f0x0_32) == 0), 1)) {
        *(uint64_u *)&local_198[40] = a4;
        *(uint32_u *)&local_de8[368] = 0;
        *(uint128_u *)&local_de8[376] = 0;
        *(ptr_u *)&local_de8[392] = local_c58;
        *(uint32_u *)&local_de8[384] = 6;
        *(uint64_u *)&local_c58[48] = 128;
        *(uint32_u *)&local_c58[568] = 0;
        sub_140f0a580(((struct s_140f0a580_0 *)(local_a18)));
        if (*(uint8_t *)(*(uint64_u *)local_a18 + 30) != 3) {
            memcpy(local_1288, local_a18, 1264);
        } else {
            v1 = *(uint32_u *)&local_a18[36];
            *(v256_u *)local_1288 = *(v256_u *)local_a18;
            *(uint64_u *)&local_1288[32] = 256;
            if (v1 != 0) {
                v2 = (uint64_t)v1 << 2;
                if (v1 >= 257) {
                    *(uint32_u *)&local_1288[32] = v1;
                }
                memcpy(local_1260, local_9f0, v2);
                *(uint32_u *)&local_1288[36] = v1;
            }
            v3 = *(v256_u *)&local_9f0[1024];
            v4 = *(v256_u *)&local_9f0[1101];
            v5 = *(v256_u *)&local_9f0[1088];
            *(v256_u *)&local_1260[1056] = *(v256_u *)&local_9f0[1056];
            v6 = *(v256_u *)local_578;
            *(v256_u *)&local_1260[1101] = v4;
            *(v256_u *)&local_1260[1088] = v5;
            *(v256_u *)&local_1260[1024] = v3;
            v7 = *(v256_u *)&local_578[32];
            *(v256_u *)local_de8 = v6;
            v8 = *(v256_u *)&local_578[48];
            *(v256_u *)&local_de8[32] = v7;
            *(v256_u *)&local_de8[48] = v8;
        }
        *(ptr_u *)local_1288 = local_de8;
        *(ptr_u *)&local_de8[376] = a3;
        if (__builtin_expect(!!(a3->f0x20_32 == 3), 0)) {
            sub_144e71130(a3->f0x18_32);
            a3->f0x1e_16 = 0;
            a3->f0x20_32 = 0;
            v9 = (struct s_142541610_42 *)a3->f0x0_64;
            if (v9 == NULL) goto L_b209;
            memset(v9, 0, (uint32_t)a3->f0x1c_16 << 6);
            if (a3->f0x1c_16 != 0) {
                v10 = 0;
                v11 = 42;
                do {
                    v10 = v10 + 1;
                    v12 = a3->f0x0_64 + v11;
                    *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v12 = 0;
                    *(uint16_u *)(v12 - 2) = 0xffff;
                    v11 = v11 + 64;
                } while (v10 < a3->f0x1c_16);
            }
        }
        v13 = a3->f0x0_64;
        if (__builtin_expect(!!(v13 == 0), 0)) {
        L_b209:
            sub_144ec6720();
            v14 = a3->f0x1c_16;
            v15 = (uint32_t)v14 << 6;
            v16 = (struct s_142541610_42 *)sub_144f97130(v15);
            if (__builtin_expect(!!(v14 != 0 && v16 != NULL), 1)) {
                v17 = ((char *)((void *)v16)) + v15;
                v18 = v16;
                do {
                    *(v256_u *)(((char *)((void *)v18)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v18 = v256(0, 0, 0, 0);
                    v18->f0x20_64 = 0xffffffff00000000;
                    v18->f0x28_16 = 0xffff;
                    v18 = ((struct s_142541610_42 *)(((char *)((void *)v18)) + 64));
                } while (v18 != v17);
            }
            a3->f0x0_64 = (uint64_t)v16;
            sub_144ec6670();
            a3->f0x24_8 = 1;
            v13 = a3->f0x0_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1288)), ((void *)(v13)), a3->f0x1c_16, 0);
        v19 = ((struct s_142541610_35 *)(*(ptr_u *)local_1288));
        v19->f0x10_64 = (uint64_t)a3;
        if (a3->f0x1c_16 != 0) {
            sub_144f65500(((struct class_146208640 *)(v19)), ((void *)(a3->f0x0_64)), 1, 0);
        }
        v20 = ((char *)((void *)a1)) + 96;
        v21 = *(uint128_t *)v20;
        v22 = a1->f0x10c8_32;
        v23 = (struct s_140f0a560_0 *)sub_144febb80(local_1288);
        *(uint128_t *)local_a18 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        *(uint128_t *)local_1798 = v21;
        ((void (*)(FD_ANYARGS))sub_140f0a560)(v23, local_1798, local_a18, 0);
        *(uint32_u *)&local_de8[368] = 1;
        sub_1401f2520(((struct s_140095710_0 *)(local_1288)), a2);
        *(uint8_t *)&local_1260[1129] = 1;
        *(uint64_u *)&local_1260[1104] = 0x20000;
        *(uint64_u *)&local_1260[1096] = 0x420041d35c4;
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1288)), 0) == 0) {
            v24 = 0;
        } else if (a2->f0x155_8 != 13) {
            v24 = 1;
        } else {
            if ((a2->f0x154_8 & 1) == 0) {
                v25 = NULL;
            } else {
                v25 = (struct s_142541610_38 *)a2->f0x48_64;
            }
            sub_14016a100(((struct s_14016a100_0 *)(local_a18)), v25, 0xf242374f);
            v26 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
            if (__builtin_expect(!!(v26 == NULL), 0)) {
                v27 = 0;
            } else if (v26->f0x10_8 != 6) {
                v27 = 0;
            } else {
                v28 = *(uint16_u *)&local_a18[4];
                if (__builtin_expect(!!(v28 == 0xfffe), 0)) {
                    v27 = 0;
                } else {
                    v29 = (uint16_t)sub_1403dc2f0(a2, v28);
                    if (__builtin_expect(!!(v29 == 0xffff || v29 >= v26->f0x9a_16), 0)) {
                        v27 = 0;
                    } else {
                        v27 = *(uint128_t *)(v26->f0x78_64 + ((uint32_t)v29 << 6) + 48);
                    }
                }
            }
            v30 = *(uint128_t *)(((char *)((void *)a2)) + 128);
            v31 = (uint32_t)v27;
            v32 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 112), 4, 5, 6, 3);
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v34 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v33, v33, 1, 3), v30);
            v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v36 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35);
            v37 = v_fround_rtz32x4(v_fmul32x4(v34, v36));
            v38 = v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
            v39 = ((uint128_t)v38 << 64) | v38;
            v40 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 96), 4, 5, 6, 3);
            v41 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v39, 0, 1, 2, 4);
            v42 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v41);
            *(uint64_u *)(a3->f0x0_64 + 32) = *(uint64_u *)local_a18;
            xmm9 = v_fmuladd32x4(v32, v_shuffle32x4(v27, v27, 2, 2, 2, 2), v_fmuladd32x4(v40, v_shuffle32x4(v27, v27, 1, 1, 1, 1), v42));
            v43 = v_shuffle32x4(xmm9, v39, 0, 1, 2, 4);
            v44 = v_fround_rtz32x4(v_fmul32x4(v43, v36));
            v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
            v46 = v_shuffle32x4(v_shuffle32x4(xmm9, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v41), 0, 1, 2, 7);
            v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v48 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v47, v47, 1, 3), v46);
            v49 = v_fsub32x4(*(uint128_t *)v20, v48);
            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = rsqrtps(v52);
            v54 = a3->f0x0_64 + 16;
            *(uint128_t *)v54 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v52), v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53)), 0x3f800000), *(uint128_u *)v54, 0, 1, 2, 7);
            v55 = (struct s_142541610_42 *)a3->f0x0_64;
            *(uint128_t *)v55 = v_shuffle32x4(v48, *(uint128_u *)v55, 0, 1, 2, 7);
            v24 = 0;
        }
        *(uint64_u *)&local_c58[48] = 128;
        *(uint32_u *)&local_de8[388] = 0;
        v56 = *(uint64_u *)&local_de8[392];
        if (__builtin_expect(!!((uint64_t)local_c58 != v56 && v56 != 0), 1)) {
            sub_144d9c130(v56);
        }
        *(uint32_u *)&local_de8[384] = 6;
        *(uint64_u *)&local_de8[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_1288)));
        if (v24 == 0) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2)   == 0) {
            return;
        }
        v57 = a2->f0x154_8 & 1;
        v58 = (struct s_142541610_38 *)a2->f0x48_64;
        *(ptr_u *)&local_198[168] = a1;
        *(uint32_u *)&local_198[164] = 0;
        *(uint32_u *)&local_198[156] = 0;
        if (((v58 == NULL) | (v57 == 0)) != 0) {
            v59 = 0;
        } else {
            v60 = v58->f0x30_8;
            *(uint32_u *)&local_198[156] = 0;
            if (v60 != 2) {
                v59 = 0;
            } else {
                v61 = ((struct s_142541610_49 *)(*(ptr_u *)*(uint64_u *)(v58->f0x20_64 + 248)));
                v62 = v61->f0x318_16;
                *(uint32_u *)&local_198[156] = ((uint64_t)v61 & 0xffffffffffffff00) | (uint8_t)(v62 != 0xffff);
                v59 = v62 == 0xffff ? (uint32_t)0 : 0xd46f4737;
            }
        }
        v63 = (int64_t)(int16_t)sub_145376d30(((struct s_140aecac0_34 *)(a2->f0x170_64)), ((struct s_140734ce0_34 *)(a2->f0x1a8_64))) << 6;
        __chkstk();
        *(ptr_u *)&local_198[48] = ((char *)((void *)local_1798)) - v63;
        v64 = (struct s_145351650_0 *)sub_145351650(((struct s_145351650_0 *)(local_1288)), ((struct class_146208640 *)(a2)));
        v65 = *(uint16_u *)&local_1288[8];
        if (v65 >= *(int16_u *)&local_1288[10]) {
            v66 = 0;
            v67 = 0xffff000000000000;
            v68 = 0xffff00000000;
            v69 = 0;
            v70 = 0;
            v71 = 0xffff;
            v72 = ((struct s_142541610_54 *)(*(ptr_u *)&local_198[168]));
        } else {
            *(ptr_u *)&local_198[144] = a2;
            v73 = ((struct s_142541610_50 *)(*(ptr_u *)local_1288));
            v74 = ((uint64_t)v64 & 0xffffffffffff0000) | 0xffff;
            *(uint32_u *)&local_198[108] = v59;
            *(uint64_u *)&local_198[136] = 0;
            *(uint32_u *)&local_198[164] = 0;
            *(uint64_u *)&local_198[72] = 0;
            *(uint64_u *)&local_198[56] = v74;
            *(uint64_u *)&local_198[64] = v74;
            v75 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v76 = (uint16_t)v65;
            v77 = (struct s_142541610_51 *)v73->f0x170_64;
            v69 = 0;
            v70 = 0;
            do {
                v78 = (uint32_t)v76;
                v79 = v77 == NULL;
                if (v79) {
                    v80 = v78;
                } else {
                    v80 = *(uint16_u *)(v77->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v76 * 24 + 8);
                }
                v81 = *(ptr_u *)(v73->f0x1a8_64 + 32);
                v82 = (int64_t)v80 * 112 + (uint64_t)v81;
                if (*(uint8_t *)&local_198[156] == 0) {
                    *(uint32_u *)&local_198[160] = 0;
                } else {
                    v83 = *(uint32_u *)&local_198[108];
                    *(uint32_u *)&local_198[160] = ((uint64_t)v83 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v82 + 8) == v83);
                }
                if (!v79) {
                    v78 = *(uint16_u *)(v77->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v76 * 24 + 8);
                }
                v84 = ((struct s_14002cd70_38 *)(*(ptr_u *)&local_198[144]));
                if (__builtin_expect(!!((uint8_t)sub_145566200(((struct s_14002cd70_38 *)(v84->f0x170_64)), ((struct s_14002ca80_1 *)(v84->f0x1a8_64)), v78) == 0), 1)) {
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v82 + 50),   &v85);
                    if ((!f32_lessgreater(as_f32((uint32_t)v85), 0.0f) & !f32_unordered(as_f32((uint32_t)v85), 0.0f)) == 0) {
                        if ((*(uint32_u *)v82 & 0x80001) != 0) goto L_14254274e;
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v82 + 46),   &v86);
                        if (as_f32((uint32_t)v86) > 0.0f) goto L_14254274e;
                    }
                    v87 = ~(uint8_t)*(uint32_u *)&local_198[160];
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v82 + 40),   &v88);
                    if (__builtin_expect(!!((v87 & !(as_f32((uint32_t)v88) >= 0.0f)) != 0), 1)) {
                        v72 = ((struct s_142541610_54 *)(*(ptr_u *)&local_198[168]));
                        goto L_b150;
                    }
                }
            L_14254274e:
                if (!v79) {
                    v76 = *(uint16_u *)(v77->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v76 * 24 + 8);
                }
                v89 = (uint32_t)sub_1454e3ba0(v77, (uint16_t)v76) << 2;
                v72 = ((struct s_142541610_54 *)(*(ptr_u *)&local_198[168]));
                v90 = ((char *)(v81)) + (int64_t)(int16_t)v76 * 112;
                v91 = *(uint16_u *)(((char *)(v90)) + ((int64_t)*(int32_u *)(g_1466c7130 + v89) << 1) + 26);
                v92 = *(uint16_u *)(((char *)(v90)) + ((int64_t)*(int32_u *)(g_146161460 + v89) << 1) + 26);
                if (__builtin_expect(!!(v91 >= v92), 0)) {
                    v93 = v91;
                } else {
                    v93 = v91;
                    for (;;) {
                        if (((uint16_t (*)(FD_ANYARGS))VCALL(v73, 129))(v73, (uint32_t)v93)   != 0xffff) break;
                        v94 = (uint32_t)v93 + 1;
                        if (v92 == (uint16_t)v94) goto L_b150;
                        v93 = v94;
                    }
                }
                if ((uint16_t)v93 < v92) {
                    for (;;) {
                        sub_14032bdc0(v73->f0x10_32, ((struct s_1402c5990_0 *)(local_a18)), (uint16_t)v93);
                        v95 = *(uint32_u *)local_a18;
                        v96 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v97 = (uint32_t)(uint16_t)v95 << 4;
                        v98 = ((char *)(v96)) + v97;
                        if (*(uint16_u *)(((char *)(v98)) + 8) == (uint16_t)(v95 >> 16)) {
                            v99 = ((struct s_142541610_56 *)(*(ptr_u *)v98));
                            if (v99 != NULL) {
                                v100 = ((struct s_142541610_55 *)(*(ptr_u *)(v99->f0x8_64 + 32)));
                                if (v100 != NULL) {
                                    if (v100->f0x10_8 == 6) {
                                        v101 = *(uint16_u *)&local_a18[4];
                                        if (v101 != 0xfffe) {
                                            *(ptr_u *)&local_198[112] = v100;
                                            v102 = ((uint64_t)(sub_1403dc2f0(v99, v101)));
                                            v103 = ((struct s_142541610_62 *)(*(ptr_u *)&local_198[112]));
                                            if ((uint16_t)v102 == 0xffff || (uint16_t)v102 >= v103->f0x9a_16) goto L_b145;
                                            v100 = ((struct s_142541610_55 *)(*(ptr_u *)(v103->f0x70_64 + ((uint64_t)(uint16_t)v102 << 3))));
                                            if (v100 == NULL) goto L_b145;
                                            v96 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                            if (*(uint16_u *)(((char *)(v96)) + v97 + 8) != (uint16_t)(v95 >> 16)) goto L_b145;
                                        }
                                    }
                                    v104 = ((struct s_142541610_58 *)(*(ptr_u *)(((char *)(v96)) + v97)));
                                    if (v104 != NULL) {
                                        v105 = v104->f0x100_64;
                                        v106 = ((struct s_142541610_60 *)(*(ptr_u *)(v104->f0x8_64 + 32)));
                                        if (v106->f0x10_8 != 6) {
                                            v107 = 0xffffffff;
                                        } else {
                                            v108 = *(uint16_u *)&local_a18[4];
                                            if (v108 == 0xfffe) {
                                                v107 = 0xffffffff;
                                            } else if (v106->f0x88_64 == 0) {
                                                v107 = 0xffffffff;
                                            } else {
                                                *(ptr_u *)&local_198[80] = v106;
                                                *(ptr_u *)&local_198[112] = v100;
                                                v109 = (uint16_t)sub_1403dc2f0(v104, v108);
                                                if (v109 == 0xffff) {
                                                    v107 = 0;
                                                } else {
                                                    v107 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_198[80] + 136) + ((uint32_t)v109 << 4) + 8);
                                                }
                                                v100 = ((struct s_142541610_55 *)(*(ptr_u *)&local_198[112]));
                                            }
                                        }
                                        v72 = ((struct s_142541610_54 *)(*(ptr_u *)&local_198[168]));
                                        if (((v105 & v107) >> 17) & 1) {
                                            v110 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v97;
                                            if (*(uint16_u *)(v110 + 8) != (uint16_t)(v95 >> 16)) {
                                                v111 = 0;
                                                v112 = 0x3f800000;
                                                v113 = 0x3f80000000000000;
                                                v114 = u128(0x3f800000, 0x0);
                                            } else {
                                                v115 = ((struct s_142541610_63 *)(*(ptr_u *)v110));
                                                if (v115 == NULL) {
                                                    v111 = 0;
                                                    v112 = 0x3f800000;
                                                    v113 = 0x3f80000000000000;
                                                    v114 = u128(0x3f800000, 0x0);
                                                } else {
                                                    v116 = (struct s_142541610_64 *)v115->f0x8_64;
                                                    *(uint128_t *)&local_198[16] = xmm9;
                                                    v117 = (struct s_142541610_65 *)v116->f0x20_64;
                                                    if (v117 == NULL || v117->f0x10_8 != 6) {
                                                        *(uint128_t *)&local_198[80] = 0;
                                                        v118 = 0x3f800000;
                                                        v119 = 0x3f80000000000000;
                                                        v120 = u128(0x3f800000, 0x0);
                                                    } else {
                                                        v121 = *(uint16_u *)&local_a18[4];
                                                        *(uint128_t *)&local_198[80] = 0;
                                                        if (v121 == 0xfffe) {
                                                            v118 = 0x3f800000;
                                                            v119 = 0x3f80000000000000;
                                                            v120 = u128(0x3f800000, 0x0);
                                                        } else {
                                                            *(ptr_u *)&local_198[112] = v100;
                                                            v122 = (uint16_t)sub_1403dc2f0(v115, v121);
                                                            if (v122 == 0xffff) {
                                                                v118 = 0x3f800000;
                                                                v119 = 0x3f80000000000000;
                                                                v120 = u128(0x3f800000, 0x0);
                                                                v100 = ((struct s_142541610_55 *)(*(ptr_u *)&local_198[112]));
                                                            } else {
                                                                v100 = ((struct s_142541610_55 *)(*(ptr_u *)&local_198[112]));
                                                                if (v122 >= v117->f0x9a_16) {
                                                                    v118 = 0x3f800000;
                                                                    v119 = 0x3f80000000000000;
                                                                    v120 = u128(0x3f800000, 0x0);
                                                                } else {
                                                                    v123 = v117->f0x78_64 + ((uint32_t)v122 << 6);
                                                                    v118 = *(uint128_t *)v123;
                                                                    v119 = *(uint128_t *)(v123 + 16);
                                                                    v120 = *(uint128_t *)(v123 + 32);
                                                                    *(uint128_t *)&local_198[80] = *(uint128_t *)(v123 + 48);
                                                                }
                                                            }
                                                        }
                                                    }
                                                    v124 = *(uint128_t *)(((char *)((void *)v115)) + 128);
                                                    v125 = *(uint128_t *)(((char *)((void *)v115)) + 80);
                                                    v126 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v124, v124, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                    v127 = v_fmuladd32x4(v_shuffle64x2(v126, v126, 1, 3), 0x4200000042000000, v124);
                                                    v128 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v75, v75);
                                                    v129 = v_fround_rtz32x4(v_fmul32x4(v127, v128));
                                                    v130 = v_truncsats32to16x4(v_ftosi_rtz32x4(v129));
                                                    v131 = ((uint128_t)v130 << 64) | v130;
                                                    v132 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v115)) + 96), 4, 5, 6, 3);
                                                    *(uint128_t *)&local_198[112] = v131;
                                                    v133 = v_shuffle32x4(v_shuffle32x4(v127, v_fmuladd32x4(v_fneg32x4(v129), u128(0x4200000042000000, 0x4200000042000000), v127), 4, 5, 2, 3), v131, 0, 1, 2, 4);
                                                    v134 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                                                    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                                                    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                                                    v137 = rsqrtps(v136);
                                                    v138 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v136) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v137, v137), v136), u128(0x3f0000003f000000, 0x3f0000003f000000)), v137, v137), v136);
                                                    v139 = rcpps(v138);
                                                    v140 = v_select32x4(v_fcmp_oeq32x4(v138, v138 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v138, v139, u128(0xbf800000bf800000, 0xbf800000bf800000))), v139, v139));
                                                    v141 = v_fmul32x4(v140, v118);
                                                    v142 = v_fmul32x4(v119, v140);
                                                    v143 = v_fmul32x4(v140, v120);
                                                    v144 = *(uint128_t *)&local_198[80];
                                                    v145 = (uint32_t)v141;
                                                    v146 = (uint32_t)v142;
                                                    v147 = (uint32_t)v143;
                                                    v148 = (uint32_t)v144;
                                                    v149 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v115)) + 112), 4, 5, 6, 3);
                                                    v150 = v_fmuladd32x4(v149, v_shuffle32x4(v144, v144, 2, 2, 6, 6), v_fmuladd32x4(v132, v_shuffle32x4(v144, v144, 1, 1, 5, 5), v_fmuladd32x4(v125, v_shuffle32x4(v148, v148, 0, 0, 0, 0), v133)));
                                                    v151 = v_shuffle32x4(v150, (uint128_t)*(uint32_u *)&local_198[112], 0, 1, 2, 4);
                                                    v152 = v_fround_rtz32x4(v_fmul32x4(v151, v128));
                                                    v153 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v152));
                                                    v111 = v_shuffle32x4(v_shuffle32x4(v150, v_fmuladd32x4(v_fneg32x4(v152), u128(0x4200000042000000, 0x4200000042000000), v151), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v133), 0, 1, 2, 7);
                                                    v112 = v_fmuladd32x4(v149, v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fmuladd32x4(v132, v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v125)));
                                                    v113 = v_shuffle32x4(v_fmuladd32x4(v149, v_shuffle32x4(v142, v142, 2, 2, 6, 6), v_fmuladd32x4(v132, v_shuffle32x4(v142, v142, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v125))), 0, 0, 1, 2, 7);
                                                    v114 = v_shuffle32x4(v_fmuladd32x4(v149, v_shuffle32x4(v143, v143, 2, 2, 6, 6), v_fmuladd32x4(v132, v_shuffle32x4(v143, v143, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v125))), 0, 0, 1, 2, 7);
                                                    xmm9 = *(uint128_t *)&local_198[16];
                                                }
                                            }
                                            v154 = v100->f0x48_32;
                                            v155 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v111, v111, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v156 = v100->f0x40_32;
                                            v157 = v100->f0x44_32;
                                            v158 = v_fmuladd32x4(v114, v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_fmuladd32x4(v112, v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v155, v155, 1, 3), 0x4200000042000000, v111))));
                                            v159 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v72)) + 96), v158);
                                            v160 = v72->f0x10c8_f32 + v100->f0x14_f32;
                                            v161 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                                            v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                                            v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                                            v164 = (uint128_t)as_u32(v160 * v160);
                                            if ((v_fcmp_ugt32x4(v163, v_shuffle32x4(v164, v164, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                if (((int32_t (*)(FD_ANYARGS))VCALL(v100, 11))(v100, v162, v100, v113)   < 1) {
                                                    v165 = 0;
                                                } else {
                                                    v165 = VCALL(v100, 10)(v100, 0);
                                                }
                                                v166 = rsqrtps(v163);
                                                v167 = *(uint64_u *)local_a18;
                                                v168 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v163), v_fmul32x4(v159, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v163, v_fmul32x4(v166, v166)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166)), u128(0x3f800000, 0x0));
                                                v169 = v_shuffle32x4(v168, 0, 0, 1, 2, 7);
                                                v170 = v_shuffle32x4(v168, (uint128_t)(uint32_t)v165, 0, 1, 2, 4);
                                                v171 = v_shuffle32x4(v158, (uint128_t)(uint32_t)(v165 >> 32), 0, 1, 2, 4);
                                                if (*(uint8_t *)&local_198[160] == 0) {
                                                    v172 = ((struct s_142541610_55 *)(*(ptr_u *)&local_198[48]));
                                                    v173 = *(uint64_u *)&local_198[136];
                                                    *(uint64_u *)&local_198[136] = v173 + 1;
                                                    v174 = ((char *)((void *)v172)) + ((uint64_t)v173 << 6);
                                                    *(uint128_t *)v174 = v171;
                                                    *(uint128_t *)(((char *)(v174)) + 16) = v170;
                                                    *(uint64_u *)(((char *)(v174)) + 32) = v167;
                                                    *(uint64_u *)(((char *)(v174)) + 40) = 0x1ffff;
                                                    *(uint128_t *)(((char *)(v174)) + 48) = v169;
                                                    break;
                                                }
                                                *(uint32_u *)&local_198[164] = v167;
                                                v175 = v167 >> 32;
                                                *(uint64_u *)&local_198[64] = v175;
                                                *(uint64_u *)&local_198[56] = v167 >> 48;
                                                *(uint64_u *)&local_198[72] = (v175 & 0xffffffffffffff00) | 1;
                                                xmm9 = v169;
                                                v69 = v171;
                                                v70 = v170;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        do {
                        L_b145:
                            v176 = v93 + 1;
                            if ((uint16_t)v176 >= v92) goto L_b150;
                            v177 = VCALL(v73, 129)(v73, v176);
                            v93 = (uint32_t)v93 + 1;
                        } while ((uint16_t)v177 == 0xffff);
                    }
                }
            L_b150:
                v178 = *(uint16_u *)&local_1288[8];
                v76 = (uint64_t)v178 + 1;
                *(uint16_u *)&local_1288[8] = v76;
                v73 = ((struct s_142541610_50 *)(*(ptr_u *)local_1288));
                v77 = (struct s_142541610_51 *)v73->f0x170_64;
                v179 = *(uint16_u *)&local_1288[10];
                if ((((int16_t)v76 < v179) & (v77 != NULL)) != 1) continue;
                v180 = (void *)v77->f0x158_64;
                v181 = 1 - (uint32_t)(uint16_t)v179;
                v76 = (int16_t)v76;
                v182 = (uint32_t)v178 + 2;
                for (;;) {
                    v183 = *(uint16_u *)(((char *)(v180)) + (uint64_t)(uint32_t)v76 * 24 + 8);
                    if (v183 != -1) {
                        if (*(uint16_u *)(v77->f0x180_64 + ((uint64_t)(uint32_t)v183 << 1)) != 0xffff) break;
                    }
                    *(uint16_u *)&local_1288[8] = v182;
                    if ((uint16_t)(v181 + v182 + 1) == 2) {
                        v66 = *(uint64_u *)&local_198[136];
                        v67 = (uint64_t)*(uint16_u *)&local_198[56] << 48;
                        v68 = (uint64_t)*(uint16_u *)&local_198[64] << 32;
                        v71 = ((uint32_t)*(uint8_t *)&local_198[72] << 16) | 0xffff;
                        goto L_b166;
                    }
                    v76 = v76 + 1;
                    v182 = (uint32_t)v182 + 1;
                }
            } while ((int16_t)v76 < v179);
            v66 = *(uint64_u *)&local_198[136];
            v67 = (uint64_t)*(uint16_u *)&local_198[56] << 48;
            v68 = (uint64_t)*(uint16_u *)&local_198[64] << 32;
            v71 = ((uint32_t)*(uint8_t *)&local_198[72] << 16) | 0xffff;
        }
    L_b166:
        v184 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_1288[16]));
        v185 = *(uint32_u *)&local_198[164];
        if (v184 != NULL) {
            v186 = *(ptr_u *)&local_1288[24];
            v187 = *(uint16_u *)v186;
            *(uint16_u *)v186 = v187 - 1;
            if (v187 == 1) {
                v188 = v184->f0x18_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v189 = ((struct s_142541610_67 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v189->f0x1440_8 = 1;
                    *(uint64_u *)&local_198[136] = v66;
                    v190 = sub_1400063f0();
                    v66 = *(uint64_u *)&local_198[136];
                    v189->f0x1438_64 = v190;
                    v185 = *(uint32_u *)&local_198[164];
                } else {
                    v190 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                v72 = ((struct s_142541610_54 *)(*(ptr_u *)&local_198[168]));
                if (v190 != v188) {
                    sub_1402c59f0(v184);
                }
            }
        }
        v191 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v185 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v191 + 8) == (uint16_t)(v185 >> 16) && *(uint64_u *)v191 != 0), 1)) {
            v192 = (struct s_142541610_42 *)a3->f0x0_64;
            *(uint128_t *)v192 = v69;
            *(uint128_t *)(((char *)((void *)v192)) + 16) = v70;
            v192->f0x20_64 = v185 | (v67 | v68);
            v192->f0x28_32 = v71;
            v192->f0x2c_32 = 0;
            *(uint128_t *)(((char *)((void *)v192)) + 48) = xmm9;
        }
        v193 = *(uint64_u *)&local_198[40];
        v194 = *(ptr_u *)&local_198[48];
        if ((uint32_t)v66 != 0) {
            v195 = (uint32_t)v66;
            *(uint128_t *)local_198 = *(uint128_t *)(((char *)((void *)v72)) + 96);
            sub_141f84d00(v194, ((char *)(v194)) + (v195 << 6), v195, local_198);
            if (v193 >= 2) {
                v196 = (uint32_t)v66 - 1;
                v197 = v193 - 2;
                v198 = ((uint64_t)(v196 < v197 ? v196 : v197) << 6) + 64;
                v199 = 0;
                do {
                    v200 = ((char *)(v194)) + v199;
                    v201 = *(v256_u *)v200;
                    v202 = v199 + a3->f0x0_64;
                    *(v256_u *)(v202 + 96) = *(v256_u *)(((char *)(v200)) + 32);
                    *(v256_u *)(v202 + 64) = v201;
                    v199 = v199 + 64;
                } while (v198 != v199);
            }
        }
        a3->f0x1e_16 = 0;
        v203 = a3->f0x1c_16;
        if (v203 == 0) {
            return;
        }
        v204 = (struct s_142541610_42 *)a3->f0x0_64;
        v205 = (uint32_t)v203 << 6;
        v206 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v207 = 0;
        v208 = 0;
        do {
            v209 = *(uint32_u *)(((char *)((void *)v204)) + v207 + 32);
            v210 = ((char *)(v206)) + ((uint32_t)(uint16_t)v209 << 4);
            if (*(uint16_u *)(((char *)(v210)) + 8) == (uint16_t)(v209 >> 16) && *(uint64_u *)v210 != 0) {
                v211 = v208 + 1;
                a3->f0x1e_16 = v211;
                a3->f0x20_32 = 4;
                v208 = v211;
            }
            v207 = v207 + 64;
        } while (v205 != v207);
    } else {
        v212 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v213 = a1->f0x10c8_32;
        v214 = v_fmuladd32x4(v_shuffle32x4(v213, v213, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 112), v212);
        *(uint32_u *)&local_de8[368] = 0;
        *(uint128_u *)&local_de8[376] = 0;
        *(ptr_u *)&local_de8[392] = local_c58;
        *(uint32_u *)&local_de8[384] = 6;
        *(uint64_u *)&local_c58[48] = 128;
        *(uint32_u *)&local_c58[568] = 0;
        sub_140f0a580(((struct s_140f0a580_0 *)(local_a18)));
        if (*(uint8_t *)(*(uint64_u *)local_a18 + 30) != 3) {
            memcpy(local_1288, local_a18, 1264);
        } else {
            v215 = *(uint32_u *)&local_a18[36];
            *(v256_u *)local_1288 = *(v256_u *)local_a18;
            *(uint64_u *)&local_1288[32] = 256;
            if (v215 != 0) {
                v216 = (uint64_t)v215 << 2;
                if (v215 >= 257) {
                    *(uint32_u *)&local_1288[32] = v215;
                }
                memcpy(local_1260, local_9f0, v216);
                *(uint32_u *)&local_1288[36] = v215;
            }
            v217 = *(v256_u *)&local_9f0[1024];
            v218 = *(v256_u *)&local_9f0[1101];
            v219 = *(v256_u *)&local_9f0[1088];
            *(v256_u *)&local_1260[1056] = *(v256_u *)&local_9f0[1056];
            v220 = *(v256_u *)local_578;
            *(v256_u *)&local_1260[1101] = v218;
            *(v256_u *)&local_1260[1088] = v219;
            *(v256_u *)&local_1260[1024] = v217;
            v221 = *(v256_u *)&local_578[32];
            *(v256_u *)local_de8 = v220;
            v222 = *(v256_u *)&local_578[48];
            *(v256_u *)&local_de8[32] = v221;
            *(v256_u *)&local_de8[48] = v222;
        }
        *(ptr_u *)local_1288 = local_de8;
        *(ptr_u *)&local_de8[376] = a3;
        if (a3->f0x20_32 == 3) {
            sub_144e71130(a3->f0x18_32);
            a3->f0x1e_16 = 0;
            a3->f0x20_32 = 0;
            v223 = (struct s_142541610_42 *)a3->f0x0_64;
            if (v223 == NULL) goto L_b199;
            memset(v223, 0, (uint32_t)a3->f0x1c_16 << 6);
            if (a3->f0x1c_16 != 0) {
                v224 = 0;
                v225 = 42;
                do {
                    v224 = v224 + 1;
                    v226 = a3->f0x0_64 + v225;
                    *(uint64_u *)(v226 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v226 = 0;
                    *(uint16_u *)(v226 - 2) = 0xffff;
                    v225 = v225 + 64;
                } while (v224 < a3->f0x1c_16);
            }
        }
        v227 = a3->f0x0_64;
        if (v227 == 0) {
        L_b199:
            sub_144ec6720();
            v228 = a3->f0x1c_16;
            v229 = (uint32_t)v228 << 6;
            v230 = (struct s_142541610_42 *)sub_144f97130(v229);
            if (__builtin_expect(!!(v228 != 0 && v230 != NULL), 1)) {
                v231 = ((char *)((void *)v230)) + v229;
                v232 = v230;
                do {
                    *(v256_u *)(((char *)((void *)v232)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v232 = v256(0, 0, 0, 0);
                    v232->f0x20_64 = 0xffffffff00000000;
                    v232->f0x28_16 = 0xffff;
                    v232 = ((struct s_142541610_42 *)(((char *)((void *)v232)) + 64));
                } while (v232 != v231);
            }
            a3->f0x0_64 = (uint64_t)v230;
            sub_144ec6670();
            a3->f0x24_8 = 1;
            v227 = a3->f0x0_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1288)), ((void *)(v227)), a3->f0x1c_16, 0);
        v233 = ((struct s_142541610_35 *)(*(ptr_u *)local_1288));
        v233->f0x10_64 = (uint64_t)a3;
        if (a3->f0x1c_16 >= a4) {
            sub_144f65500(((struct class_146208640 *)(v233)), ((void *)(a3->f0x0_64)), a4, 0);
        }
        v234 = a1->f0x10d4_32;
        *(ptr_u *)&local_198[168] = a1;
        v235 = (struct s_140f0a560_0 *)sub_144febb80(local_1288);
        *(uint128_t *)local_a18 = v_shuffle32x4(v234, v234, 0, 0, 0, 0);
        *(uint128_t *)local_1798 = v212;
        ((void (*)(FD_ANYARGS))sub_140f0a560)(v235, local_1798, local_a18, 0);
        *(uint32_u *)&local_de8[368] = 1;
        sub_1401f2520(((struct s_140095710_0 *)(local_1288)), a2);
        *(uint8_t *)&local_1260[1129] = 1;
        *(uint64_u *)&local_1260[1104] = 0x20000;
        *(uint64_u *)&local_1260[1096] = 0x420041d35c4;
        sub_1400d0610(((struct s_140095710_0 *)(local_1288)), 0);
        v236 = a3->f0x1e_16;
        v237 = a4 - v236;
        if (__builtin_expect(!!((int32_t)a4 <= v236), 1)) {
            v238 = v236;
        } else {
            *(ptr_u *)&local_198[144] = a2;
            *(uint32_u *)&local_578[368] = 0;
            *(uint128_u *)&local_578[376] = 0;
            *(ptr_u *)&local_578[392] = local_3e8;
            *(uint32_u *)&local_578[384] = 6;
            *(uint64_u *)&local_3e8[48] = 128;
            *(uint32_u *)&local_3e8[568] = 0;
            sub_144f63ee0(((struct s_14010a590_0 *)(local_1798)));
            if (*(uint8_t *)(*(uint64_u *)local_1798 + 30) != 3) {
                memcpy(local_a18, local_1798, 1296);
            } else {
                v239 = *(uint32_u *)&local_1798[36];
                *(v256_u *)local_a18 = *(v256_u *)local_1798;
                *(uint64_u *)&local_a18[32] = 256;
                if (v239 != 0) {
                    v240 = (uint64_t)v239 << 2;
                    if (v239 >= 257) {
                        *(uint32_u *)&local_a18[32] = v239;
                    }
                    memcpy(local_9f0, local_1770, v240);
                    *(uint32_u *)&local_a18[36] = v239;
                }
                v241 = *(v256_u *)&local_1770[1056];
                v242 = *(v256_u *)&local_1770[1088];
                v243 = *(v256_u *)&local_1770[1024];
                *(v256_u *)&local_9f0[1101] = *(v256_u *)&local_1770[1101];
                *(v256_u *)&local_9f0[1088] = v242;
                *(v256_u *)&local_9f0[1056] = v241;
                v244 = *(v256_u *)&local_1770[1144];
                v245 = *(v256_u *)&local_1770[1176];
                *(v256_u *)&local_9f0[1024] = v243;
                *(v256_u *)local_578 = v244;
                *(v256_u *)&local_578[32] = v245;
                v246 = *(v256_u *)&local_1770[1224];
                *(v256_u *)&local_578[64] = *(v256_u *)&local_1770[1208];
                *(v256_u *)&local_578[80] = v246;
            }
            *(ptr_u *)local_a18 = local_578;
            v247 = (struct s_142541610_39 *)sub_144febb80(local_a18);
            v247->f0x60_8 = 1;
            *(ptr_u *)&local_578[376] = a3;
            if (a3->f0x20_32 == 3) {
                sub_144e71130(a3->f0x18_32);
                a3->f0x1e_16 = 0;
                a3->f0x20_32 = 0;
                v248 = (struct s_142541610_42 *)a3->f0x0_64;
                if (v248 == NULL) goto L_b219;
                memset(v248, 0, (uint32_t)a3->f0x1c_16 << 6);
                if (a3->f0x1c_16 != 0) {
                    v249 = 0;
                    v250 = 42;
                    do {
                        v249 = v249 + 1;
                        v251 = a3->f0x0_64 + v250;
                        *(uint64_u *)(v251 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v251 = 0;
                        *(uint16_u *)(v251 - 2) = 0xffff;
                        v250 = v250 + 64;
                    } while (v249 < a3->f0x1c_16);
                }
            }
            v252 = a3->f0x0_64;
            if (v252 == 0) {
            L_b219:
                sub_144ec6720();
                v253 = a3->f0x1c_16;
                v254 = (uint32_t)v253 << 6;
                v255 = (struct s_142541610_42 *)sub_144f97130(v254);
                if (__builtin_expect(!!(v253 != 0 && v255 != NULL), 1)) {
                    v256 = ((char *)((void *)v255)) + v254;
                    v257 = v255;
                    do {
                        *(v256_u *)(((char *)((void *)v257)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v257 = v256(0, 0, 0, 0);
                        v257->f0x20_64 = 0xffffffff00000000;
                        v257->f0x28_16 = 0xffff;
                        v257 = ((struct s_142541610_42 *)(((char *)((void *)v257)) + 64));
                    } while (v257 != v256);
                }
                a3->f0x0_64 = (uint64_t)v255;
                sub_144ec6670();
                a3->f0x24_8 = 1;
                v252 = a3->f0x0_64;
                v258 = ((struct s_142541610_40 *)(*(ptr_u *)&local_198[168]));
            } else {
                v258 = ((struct s_142541610_40 *)(*(ptr_u *)&local_198[168]));
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_a18)), ((void *)(v252)), a3->f0x1c_16, 0);
            v259 = ((struct s_142541610_35 *)(*(ptr_u *)local_a18));
            v259->f0x10_64 = (uint64_t)a3;
            if (a3->f0x1c_16 >= a4) {
                sub_144f65500(((struct class_146208640 *)(v259)), ((void *)(((uint32_t)v236 << 6) + a3->f0x0_64)), v237, 0);
            }
            v260 = v258->f0x10d4_32;
            *(uint128_t *)local_1798 = v212;
            *(uint128_t *)&local_1798[16] = v214;
            local_1a8 = v_shuffle32x4(v260, v260, 0, 0, 0, 0);
            ((void (*)(FD_ANYARGS))sub_1453159b0)(v247, local_1798, &local_1a8, 0);
            *(uint32_u *)&local_578[368] = 1;
            a2 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_198[144]));
            sub_1401f2520(((struct s_140095710_0 *)(local_a18)), a2);
            *(uint8_t *)&local_9f0[1129] = 1;
            *(uint64_u *)&local_9f0[1104] = 0x20000;
            *(uint64_u *)&local_9f0[1096] = 0x420041d35c4;
            sub_1400d0610(((struct s_140095710_0 *)(local_a18)), 0);
            v238 = a3->f0x1e_16;
            *(uint64_u *)&local_3e8[48] = 128;
            *(uint32_u *)&local_578[388] = 0;
            v261 = *(uint64_u *)&local_578[392];
            if (__builtin_expect(!!((uint64_t)local_3e8 != v261 && v261 != 0), 1)) {
                sub_144d9c130(v261);
            }
            *(uint32_u *)&local_578[384] = 6;
            *(uint64_u *)&local_578[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_a18)));
        }
        if (__builtin_expect(!!(v238 != 0 && v238 < (int32_t)a4 && a2->f0x155_8 == 13), 1)) {
            if ((a2->f0x154_8 & 1) == 0) {
                *(uint64_u *)&local_198[144] = 0;
            } else {
                *(uint64_u *)&local_198[144] = a2->f0x48_64;
            }
            if (a3->f0x1e_16 != 0) {
                v262 = 32;
                v263 = 0;
                do {
                    v264 = *(uint64_u *)(a3->f0x0_64 + v262);
                    v265 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v264 << 4);
                    if (*(uint16_u *)(v265 + 8) != (uint16_t)(v264 >> 16)) {
                        v266 = 0;
                    } else {
                        v267 = ((struct s_142541610_43 *)(*(ptr_u *)v265));
                        if (v267 == NULL) {
                            v266 = 0;
                        } else {
                            v268 = ((struct s_142541610_45 *)(*(ptr_u *)(v267->f0x8_64 + 32)));
                            if (v268 == NULL) {
                                v266 = 0;
                            } else {
                                v269 = v264 >> 32;
                                if ((uint16_t)(v264 >> 32) != 0xfffe && v268->f0x10_8 == 6) {
                                    v270 = (uint16_t)sub_1403dc2f0(v267, v269);
                                    if (v270 == 0xffff) {
                                        v266 = 0;
                                        goto L_b60;
                                    }
                                    if (v270 >= v268->f0x9a_16) {
                                        v266 = 0;
                                        goto L_b60;
                                    }
                                    v268 = ((struct s_142541610_45 *)(*(ptr_u *)(v268->f0x70_64 + ((uint64_t)v270 << 3))));
                                    if (v268 == NULL) {
                                        v266 = 0;
                                        goto L_b60;
                                    }
                                }
                                v271 = v264 >> 48;
                                VCALL(v268, 9)(v268, v271 == 0xffff ? 0 : v271,   &v266);
                            L_b60:;
                            }
                        }
                    }
                    v272 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    if (((uint8_t (*)(FD_ANYARGS))v272->vt->vf13)(v272, v266, 0xdee0669f)   != 0) goto L_b76;
                    v263 = v263 + 1;
                    v262 = v262 + 64;
                } while (v263 < a3->f0x1e_16);
            }
            sub_14016a100(((struct s_14016a100_0 *)(local_a18)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_198[144])), 0xf242374f);
            v273 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
            if (v273 == NULL) {
                v274 = 0;
            } else if (v273->f0x10_8 != 6) {
                v274 = 0;
            } else {
                v275 = *(uint16_u *)&local_a18[4];
                if (__builtin_expect(!!(v275 == 0xfffe), 0)) {
                    v274 = 0;
                } else {
                    v276 = (uint16_t)sub_1403dc2f0(a2, v275);
                    if (__builtin_expect(!!(v276 == 0xffff || v276 >= v273->f0x9a_16), 0)) {
                        v274 = 0;
                    } else {
                        v274 = *(uint128_t *)(v273->f0x78_64 + ((uint32_t)v276 << 6) + 48);
                    }
                }
            }
            v277 = *(uint128_t *)(((char *)((void *)a2)) + 128);
            v278 = (uint32_t)v274;
            v279 = *(uint64_u *)local_a18;
            v280 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v277, v277, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v281 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v280, v280, 1, 3), v277);
            v282 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v283 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v282), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v282, v282);
            v284 = v_fround_rtz32x4(v_fmul32x4(v281, v283));
            v285 = v_truncsats32to16x4(v_ftosi_rtz32x4(v284));
            v286 = ((uint128_t)v285 << 64) | v285;
            v287 = v_shuffle32x4(v_shuffle32x4(v281, v_fmuladd32x4(v_fneg32x4(v284), u128(0x4200000042000000, 0x4200000042000000), v281), 4, 5, 2, 3), v286, 0, 1, 2, 4);
            v288 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 112), 4, 5, 6, 3), v_shuffle32x4(v274, v274, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 96), 4, 5, 6, 3), v_shuffle32x4(v274, v274, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v278, v278, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v287)));
            v289 = v_shuffle32x4(v288, v286, 0, 1, 2, 4);
            v290 = v_fround_rtz32x4(v_fmul32x4(v289, v283));
            v291 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v290));
            v292 = v_shuffle32x4(v_shuffle32x4(v288, v_fmuladd32x4(v_fneg32x4(v290), u128(0x4200000042000000, 0x4200000042000000), v289), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v291, v291, 0, 0, 0, 0), v287), 0, 1, 2, 7);
            v293 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v292, v292, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v294 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v293, v293, 1, 3), v292);
            v295 = *(uint128_t *)(*(uint64_u *)&local_198[168] + 96);
            v296 = a3->f0x0_64 + (uint32_t)(v238 << 6);
            *(uint8_t *)(v296 + 42) = 1;
            *(uint64_u *)(v296 + 32) = v279;
            v297 = v_fsub32x4(v295, v294);
            v298 = v_shuffle32x4(v_fmul32x4(v297, v297), 0, 0, 1, 2, 7);
            v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
            v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
            v301 = rsqrtps(v300);
            v302 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v300), v_fmul32x4(v297, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v301, v301), v300), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v301, v301)), 0x3f800000);
            *(uint128_t *)v296 = v_shuffle32x4(v294, *(uint128_u *)v296, 0, 1, 2, 7);
            v303 = (void *)(v296 + 16);
            *(uint128_t *)v303 = v_shuffle32x4(v302, *(uint128_u *)v303, 0, 1, 2, 7);
            *(uint32_u *)(v296 + 44) = 0;
            *(uint128_t *)(v296 + 48) = v_shuffle32x4(v302, 0, 0, 1, 2, 7);
            *(uint32_u *)(v296 + 12) = 0;
            *(uint32_u *)(v296 + 28) = 0;
            a3->f0x1e_16 = 0;
            v304 = a3->f0x1c_16;
            if (v304 != 0) {
                v305 = (struct s_142541610_42 *)a3->f0x0_64;
                v306 = (uint32_t)v304 << 6;
                v307 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v308 = 0;
                v309 = 0;
                do {
                    v310 = *(uint32_u *)(((char *)((void *)v305)) + v308 + 32);
                    v311 = ((char *)(v307)) + ((uint32_t)(uint16_t)v310 << 4);
                    if (*(uint16_u *)(((char *)(v311)) + 8) == (uint16_t)(v310 >> 16) && *(uint64_u *)v311 != 0) {
                        v312 = v309 + 1;
                        a3->f0x1e_16 = v312;
                        a3->f0x20_32 = 4;
                        v309 = v312;
                    }
                    v308 = v308 + 64;
                } while (v306 != v308);
            }
        }
    L_b76:
        *(uint64_u *)&local_c58[48] = 128;
        *(uint32_u *)&local_de8[388] = 0;
        v313 = *(uint64_u *)&local_de8[392];
        if (__builtin_expect(!!((uint64_t)local_c58 != v313 && v313 != 0), 1)) {
            sub_144d9c130(v313);
        }
        *(uint32_u *)&local_de8[384] = 6;
        *(uint64_u *)&local_de8[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_1288)));
    }
    return;
}

void sub_142543570(struct s_142543570_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v3, *v13, *v16, *v24, *v27, *v38, *v44, *v53, *v56, *v64, *v67, *v77, *v78, *v79, *v88,
        *v91, *v100, *v103, *v113, *v114, *v115, *v124, *v127, *v135, *v138, *v148, *v157, *v160, *v168,
        *v171, *v182, *v183, *v185, *v194, *v204, *v205, *v216, *v219, *v221, *v230, *v232, *v235, *v237,
        *v240, *v242, *v245, *v246, *v248, *v251, *v253, *v255, *v257, *v259, *v262;
    int64_t v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v17, v18, v19, v20, v21, v22, v28, v29, v30, v31, v32,
        v33, v34, v39, v45, v46, v47, v48, v49, v50, v51, v57, v58, v59, v60, v61, v62, v68, v69, v70,
        v71, v72, v73, v80, v81, v82, v83, v84, v85, v86, v92, v93, v94, v96, v97, v98, v104, v105, v106,
        v107, v108, v109, v116, v117, v118, v119, v120, v121, v122, v128, v129, v130, v131, v132, v133,
        v139, v140, v141, v142, v143, v144, v149, v150, v151, v152, v153, v154, v155, v161, v162, v163,
        v164, v165, v166, v172, v173, v174, v175, v176, v177, v178, v184, v186, v187, v188, v189, v190,
        v191, v192, v193, v195, v196, v197, v198, v199, v200, v201, v202, v203, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v220, v222, v223, v224, v225, v226, v227, v228, v229;
    v256_t v12, v14, v15, v23, v25, v26, v35, v36, v37, v52, v54, v55, v63, v65, v66, v74, v75, v76, v87,
        v89, v90, v99, v101, v102, v110, v111, v112, v123, v125, v126, v134, v136, v137, v145, v146, v147,
        v156, v158, v159, v167, v169, v170, v179, v180, v181, v215, v217, v218, v231, v233, v234, v236,
        v238, v239, v241, v243, v244, v247, v249, v250, v252, v254, v256, v258, v260, v261;
    uint64_t v40, v41, v42, v43, v95;

    v1 = ((char *)(a3)) - 64;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 6;
    v3 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 7 << 6);
    if (!(v2 < 41)) {
        v39 = *(uint128_t *)a4;
        v40 = (uint64_t)(v2 + 1) >> 3;
        v41 = v40 << 6;
        v42 = v40 << 7;
        v43 = v42 + (uint64_t)a2;
        v44 = ((char *)(a2)) + v41;
        v45 = v_fsub32x4(*(uint128_t *)a2, v39);
        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_fsub32x4(*(uint128_t *)v44, v39);
        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(v51, v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) != 0) {
            v52 = *(v256_u *)v44;
            v53 = ((char *)(v44)) + 32;
            v54 = *(v256_u *)v53;
            v55 = *(v256_u *)a2;
            v56 = ((char *)(a2)) + 32;
            *(v256_u *)v53 = *(v256_u *)v56;
            *(v256_u *)v44 = v55;
            *(v256_u *)v56 = v54;
            *(v256_u *)a2 = v52;
            v39 = *(uint128_t *)a4;
            v57 = v_fsub32x4(*(uint128_t *)v44, v39);
            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        }
        v60 = v_fsub32x4(*(uint128_t *)v43, v39);
        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)), v51) != 0) {
            v63 = *(v256_u *)v43;
            v64 = (void *)(v43 + 32);
            v65 = *(v256_u *)v64;
            v66 = *(v256_u *)v44;
            v67 = ((char *)(v44)) + 32;
            *(v256_u *)v64 = *(v256_u *)v67;
            *(v256_u *)v44 = v63;
            *(v256_u *)v43 = v66;
            *(v256_u *)v67 = v65;
            v39 = *(uint128_t *)a4;
            v68 = v_fsub32x4(*(uint128_t *)a2, v39);
            v69 = v_fsub32x4(*(uint128_t *)v44, v39);
            v70 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
            v71 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) != 0) {
                v74 = *(v256_u *)v44;
                v75 = *(v256_u *)v67;
                v76 = *(v256_u *)a2;
                v77 = ((char *)(a2)) + 32;
                *(v256_u *)v67 = *(v256_u *)v77;
                *(v256_u *)v44 = v76;
                *(v256_u *)v77 = v75;
                *(v256_u *)a2 = v74;
                v39 = *(uint128_t *)a4;
            }
        }
        v78 = ((char *)(v3)) + v41;
        v79 = ((char *)(v3)) - v41;
        v80 = v_fsub32x4(*(uint128_t *)v79, v39);
        v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fsub32x4(*(uint128_t *)v3, v39);
        v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(v86, v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) != 0) {
            v87 = *(v256_u *)v3;
            v88 = ((char *)(v3)) + 32;
            v89 = *(v256_u *)v88;
            v90 = *(v256_u *)v79;
            v91 = ((char *)(v79)) + 32;
            *(v256_u *)v88 = *(v256_u *)v91;
            *(v256_u *)v3 = v90;
            *(v256_u *)v91 = v89;
            *(v256_u *)v79 = v87;
            v39 = *(uint128_t *)a4;
            v92 = v_fsub32x4(*(uint128_t *)v3, v39);
            v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v86 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        }
        v95 = -v40;
        v96 = v_fsub32x4(*(uint128_t *)v78, v39);
        v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)), v86) != 0) {
            v99 = *(v256_u *)v78;
            v100 = ((char *)(v78)) + 32;
            v101 = *(v256_u *)v100;
            v102 = *(v256_u *)v3;
            v103 = ((char *)(v3)) + 32;
            *(v256_u *)v78 = v102;
            *(v256_u *)v100 = *(v256_u *)v103;
            *(v256_u *)v3 = v99;
            *(v256_u *)v103 = v101;
            v39 = *(uint128_t *)a4;
            v104 = v_fsub32x4(*(uint128_t *)v79, v39);
            v105 = v_fsub32x4(*(uint128_t *)v3, v39);
            v106 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
            v107 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
            v108 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v109 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7))) != 0) {
                v110 = *(v256_u *)v3;
                v111 = *(v256_u *)v103;
                v112 = *(v256_u *)v79;
                v113 = ((char *)(v79)) + 32;
                *(v256_u *)v3 = v112;
                *(v256_u *)v103 = *(v256_u *)v113;
                *(v256_u *)v113 = v111;
                *(v256_u *)v79 = v110;
                v39 = *(uint128_t *)a4;
            }
        }
        v114 = ((char *)(v1)) - v42;
        v115 = ((char *)(v1)) + (v95 << 6);
        v116 = v_fsub32x4(*(uint128_t *)v114, v39);
        v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
        v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
        v119 = v_fsub32x4(*(uint128_t *)v115, v39);
        v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(v122, v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7))) != 0) {
            v123 = *(v256_u *)v115;
            v124 = ((char *)(v115)) + 32;
            v125 = *(v256_u *)v124;
            v126 = *(v256_u *)v114;
            v127 = ((char *)(v114)) + 32;
            *(v256_u *)v124 = *(v256_u *)v127;
            *(v256_u *)v115 = v126;
            *(v256_u *)v127 = v125;
            *(v256_u *)v114 = v123;
            v39 = *(uint128_t *)a4;
            v128 = v_fsub32x4(*(uint128_t *)v115, v39);
            v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v122 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
        }
        v131 = v_fsub32x4(*(uint128_t *)v1, v39);
        v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
        v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7)), v122) != 0) {
            v134 = *(v256_u *)v1;
            v135 = ((char *)(a3)) - 32;
            v136 = *(v256_u *)v135;
            v137 = *(v256_u *)v115;
            v138 = ((char *)(v115)) + 32;
            *(v256_u *)v135 = *(v256_u *)v138;
            *(v256_u *)v115 = v134;
            *(v256_u *)v1 = v137;
            *(v256_u *)v138 = v136;
            v39 = *(uint128_t *)a4;
            v139 = v_fsub32x4(*(uint128_t *)v114, v39);
            v140 = v_fsub32x4(*(uint128_t *)v115, v39);
            v141 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
            v142 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
            v143 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
            v144 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7))) != 0) {
                v145 = *(v256_u *)v115;
                v146 = *(v256_u *)v138;
                v147 = *(v256_u *)v114;
                v148 = ((char *)(v114)) + 32;
                *(v256_u *)v138 = *(v256_u *)v148;
                *(v256_u *)v115 = v147;
                *(v256_u *)v148 = v146;
                *(v256_u *)v114 = v145;
                v39 = *(uint128_t *)a4;
            }
        }
        v149 = v_fsub32x4(*(uint128_t *)v44, v39);
        v150 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
        v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
        v152 = v_fsub32x4(*(uint128_t *)v3, v39);
        v153 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
        v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
        v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(v155, v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7))) != 0) {
            v156 = *(v256_u *)v3;
            v157 = ((char *)(v3)) + 32;
            v158 = *(v256_u *)v157;
            v159 = *(v256_u *)v44;
            v160 = ((char *)(v44)) + 32;
            *(v256_u *)v157 = *(v256_u *)v160;
            *(v256_u *)v3 = v159;
            *(v256_u *)v160 = v158;
            *(v256_u *)v44 = v156;
            v39 = *(uint128_t *)a4;
            v161 = v_fsub32x4(*(uint128_t *)v3, v39);
            v162 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
            v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
            v155 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
        }
        v164 = v_fsub32x4(*(uint128_t *)v115, v39);
        v165 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7)), v155) != 0) {
            v167 = *(v256_u *)v115;
            v168 = ((char *)(v115)) + 32;
            v169 = *(v256_u *)v168;
            v170 = *(v256_u *)v3;
            v171 = ((char *)(v3)) + 32;
            *(v256_u *)v168 = *(v256_u *)v171;
            *(v256_u *)v115 = v170;
            *(v256_u *)v3 = v167;
            *(v256_u *)v171 = v169;
            v172 = *(uint128_t *)a4;
            v173 = v_fsub32x4(*(uint128_t *)v44, v172);
            v174 = v_fsub32x4(*(uint128_t *)v3, v172);
            v175 = v_shuffle32x4(v_fmul32x4(v173, v173), 0, 0, 1, 2, 7);
            v176 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
            v177 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
            v178 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7))) != 0) {
                v179 = *(v256_u *)v3;
                v180 = *(v256_u *)v171;
                v181 = *(v256_u *)v44;
                v182 = ((char *)(v44)) + 32;
                *(v256_u *)v3 = v181;
                *(v256_u *)v171 = *(v256_u *)v182;
                *(v256_u *)v182 = v180;
                *(v256_u *)v44 = v179;
            }
        }
    } else {
        v4 = *(uint128_t *)a4;
        v5 = v_fsub32x4(*(uint128_t *)a2, v4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fsub32x4(*(uint128_t *)v3, v4);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (__builtin_expect(!!(v_fcmp_olt32x4(v155, v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7))) != 0), 0)) {
            v12 = *(v256_u *)v3;
            v13 = ((char *)(v3)) + 32;
            v14 = *(v256_u *)v13;
            v15 = *(v256_u *)a2;
            v16 = ((char *)(a2)) + 32;
            *(v256_u *)v13 = *(v256_u *)v16;
            *(v256_u *)v3 = v15;
            *(v256_u *)v16 = v14;
            *(v256_u *)a2 = v12;
            v4 = *(uint128_t *)a4;
            v17 = v_fsub32x4(*(uint128_t *)v3, v4);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        }
        v20 = v_fsub32x4(*(uint128_t *)v1, v4);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (__builtin_expect(!!(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7)), v155) != 0), 0)) {
            v23 = *(v256_u *)v1;
            v24 = ((char *)(a3)) - 32;
            v25 = *(v256_u *)v24;
            v26 = *(v256_u *)v3;
            v27 = ((char *)(v3)) + 32;
            *(v256_u *)v24 = *(v256_u *)v27;
            *(v256_u *)v1 = v26;
            *(v256_u *)v3 = v23;
            *(v256_u *)v27 = v25;
            v28 = *(uint128_t *)a4;
            v29 = v_fsub32x4(*(uint128_t *)a2, v28);
            v30 = v_fsub32x4(*(uint128_t *)v3, v28);
            v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v32 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) != 0) {
                v35 = *(v256_u *)v3;
                v36 = *(v256_u *)v27;
                v37 = *(v256_u *)a2;
                v38 = ((char *)(a2)) + 32;
                *(v256_u *)v27 = *(v256_u *)v38;
                *(v256_u *)v3 = v37;
                *(v256_u *)v38 = v36;
                *(v256_u *)a2 = v35;
            }
        }
    }
    v183 = v3;
    while ((uint64_t)v183 > (uint64_t)a2) {
        v184 = *(uint128_t *)a4;
        v185 = ((char *)(v183)) - 64;
        v186 = v_fsub32x4(*(uint128_t *)v183, v184);
        v187 = v_fsub32x4(*(uint128_t *)v185, v184);
        v188 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
        v189 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
        v190 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
        v191 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
        v192 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
        v193 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(v193, v192) != 0 || v_fcmp_olt32x4(v192, v193) != 0) break;
        v183 = v185;
    }
    v194 = ((char *)(v3)) + 64;
    while ((uint64_t)v194 < (uint64_t)a3) {
        v195 = *(uint128_t *)a4;
        v196 = v_fsub32x4(*(uint128_t *)v183, v195);
        v197 = v_fsub32x4(*(uint128_t *)v194, v195);
        v198 = v_shuffle32x4(v_fmul32x4(v196, v196), 0, 0, 1, 2, 7);
        v199 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
        v200 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
        v201 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
        v202 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
        v203 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(v203, v202) != 0) break;
        if (v_fcmp_olt32x4(v202, v203) != 0) break;
        v194 = ((char *)(v194)) + 64;
    }
    v204 = v194;
    v205 = v183;
    for (;;) {
        if ((uint64_t)v194 < (uint64_t)a3) {
            v206 = *(uint128_t *)a4;
            v207 = v_fsub32x4(*(uint128_t *)v194, v206);
            v208 = v_fsub32x4(*(uint128_t *)v183, v206);
            v209 = v_shuffle32x4(v_fmul32x4(v207, v207), 0, 0, 1, 2, 7);
            v210 = v_shuffle32x4(v_fmul32x4(v208, v208), 0, 0, 1, 2, 7);
            v211 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
            v212 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
            v213 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
            v214 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v214, v213) == 0) {
                if (v_fcmp_olt32x4(v213, v214) != 0) goto L_142543f8e;
                if (v194 != v204) {
                    v215 = *(v256_u *)v204;
                    v216 = ((char *)(v204)) + 32;
                    v217 = *(v256_u *)v216;
                    v218 = *(v256_u *)v194;
                    v219 = ((char *)(v194)) + 32;
                    *(v256_u *)v216 = *(v256_u *)v219;
                    *(v256_u *)v204 = v218;
                    *(v256_u *)v219 = v217;
                    *(v256_u *)v194 = v215;
                }
                v204 = ((char *)(v204)) + 64;
            }
            v194 = ((char *)(v194)) + 64;
            continue;
        }
    L_142543f8e:
        if ((uint64_t)v205 > (uint64_t)a2) {
            for (;;) {
                v220 = *(uint128_t *)a4;
                v221 = ((char *)(v205)) - 64;
                v222 = v_fsub32x4(*(uint128_t *)v183, v220);
                v223 = v_fsub32x4(*(uint128_t *)v221, v220);
                v224 = v_shuffle32x4(v_fmul32x4(v222, v222), 0, 0, 1, 2, 7);
                v225 = v_shuffle32x4(v_fmul32x4(v223, v223), 0, 0, 1, 2, 7);
                v226 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                v227 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
                v228 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                v229 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                if (__builtin_expect(!!(v_fcmp_olt32x4(v229, v228) == 0), 1)) {
                    if (v_fcmp_olt32x4(v228, v229) != 0) break;
                    v230 = ((char *)(v183)) - 64;
                    if (v205 == v183) {
                        v183 = v230;
                    } else {
                        v231 = *(v256_u *)v230;
                        v232 = ((char *)(v183)) - 32;
                        v233 = *(v256_u *)v232;
                        v234 = *(v256_u *)v221;
                        v235 = ((char *)(v205)) - 32;
                        *(v256_u *)v232 = *(v256_u *)v235;
                        *(v256_u *)v230 = v234;
                        *(v256_u *)v235 = v233;
                        *(v256_u *)v221 = v231;
                        v183 = v230;
                    }
                }
                if ((uint64_t)v221 <= (uint64_t)a2) goto L_b52;
                v205 = v221;
            }
        }
        v221 = v205;
    L_b52:
        if (v194 == a3 && v221 == a2) {
            a1->f0x0_64 = (uint64_t)v183;
            a1->f0x8_64 = (uint64_t)v204;
            return;
        }
        if (v221 == a2) {
            if (v204 != v194) {
                v236 = *(v256_u *)v183;
                v237 = ((char *)(v183)) + 32;
                v238 = *(v256_u *)v237;
                v239 = *(v256_u *)v204;
                v240 = ((char *)(v204)) + 32;
                *(v256_u *)v237 = *(v256_u *)v240;
                *(v256_u *)v183 = v239;
                *(v256_u *)v240 = v238;
                *(v256_u *)v204 = v236;
            }
            v241 = *(v256_u *)v183;
            v242 = ((char *)(v183)) + 32;
            v243 = *(v256_u *)v242;
            v244 = *(v256_u *)v194;
            v245 = ((char *)(v194)) + 32;
            *(v256_u *)v242 = *(v256_u *)v245;
            *(v256_u *)v183 = v244;
            *(v256_u *)v245 = v243;
            *(v256_u *)v194 = v241;
            v194 = ((char *)(v194)) + 64;
            v183 = ((char *)(v183)) + 64;
            v204 = ((char *)(v204)) + 64;
            v205 = a2;
        } else {
            v205 = ((char *)(v221)) - 64;
            if (v194 == a3) {
                v246 = ((char *)(v183)) - 64;
                if (v221 != v183) {
                    v247 = *(v256_u *)v205;
                    v248 = ((char *)(v221)) - 32;
                    v249 = *(v256_u *)v248;
                    v250 = *(v256_u *)v246;
                    v251 = ((char *)(v183)) - 32;
                    *(v256_u *)v248 = *(v256_u *)v251;
                    *(v256_u *)v251 = v249;
                    *(v256_u *)v205 = v250;
                    *(v256_u *)v246 = v247;
                }
                v252 = *(v256_u *)v246;
                v253 = ((char *)(v183)) - 32;
                v254 = *(v256_u *)v253;
                v255 = ((char *)(v204)) - 64;
                v256 = *(v256_u *)v255;
                v257 = ((char *)(v204)) - 32;
                *(v256_u *)v253 = *(v256_u *)v257;
                *(v256_u *)v246 = v256;
                *(v256_u *)v257 = v254;
                *(v256_u *)v255 = v252;
                v183 = v246;
                v204 = v255;
            } else {
                v258 = *(v256_u *)v194;
                v259 = ((char *)(v194)) + 32;
                v260 = *(v256_u *)v259;
                v261 = *(v256_u *)v205;
                v262 = ((char *)(v221)) - 32;
                *(v256_u *)v259 = *(v256_u *)v262;
                *(v256_u *)v194 = v261;
                *(v256_u *)v262 = v260;
                *(v256_u *)v205 = v258;
                v194 = ((char *)(v194)) + 64;
            }
        }
    }
}

void sub_142544200(void *a1, void *a2, void *a3, struct s_142544200_3 *a4)
{
    uint32_t v1;
    uint128_t v2, v6, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v28, v29,
        v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v48, v50, v51, v56, v57, v58, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88;
    struct s_142544200_32 *v3;
    uint8_t v4, v43, v52, v89;
    struct s_142544200_34 *v5, *v36;
    uint16_t v7, v8, v45;
    uint64_t v16, v26, v27, v49, v53, v78, v90;
    struct s_142544200_35 *v25;
    void *v44, *v46, *v47, *v54, *v55, *v59, *v60;
    uint8_t local_278[32];
    uint8_t local_258[64];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[80];
    uint8_t local_e8[13];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = (struct s_142544200_32 *)a4->f0x48_64;
    if (((v3 == NULL) | ((a4->f0x154_8 & 1) == 0)) == 0) {
        v4 = a4->f0x155_8;
        if (v4 == 13) {
            sub_14016a100(((struct s_14016a100_0 *)(local_258)), v3, 0xf242374f);
            v5 = ((struct class_14667b160 *)(*(ptr_u *)(a4->f0x8_64 + 32)));
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v6 = 0;
            } else if (v5->f0x10_8 != 6) {
                v6 = 0;
            } else {
                v7 = *(uint16_u *)&local_258[4];
                if (__builtin_expect(!!(v7 == 0xfffe), 0)) {
                    v6 = 0;
                } else {
                    v8 = (uint16_t)sub_1403dc2f0(a4, v7);
                    if (__builtin_expect(!!(v8 == 0xffff || v8 >= v5->f0x9a_16), 0)) {
                        v6 = 0;
                    } else {
                        v6 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v8 << 6) + 48);
                    }
                }
            }
            v9 = *(uint128_t *)(((char *)((void *)a4)) + 128);
            v10 = (uint32_t)v6;
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v11, v11, 1, 3), v9);
            v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
            v15 = v_fround_rtz32x4(v_fmul32x4(v12, v14));
            v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
            v17 = ((uint128_t)v16 << 64) | v16;
            v18 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v17, 0, 1, 2, 4);
            v19 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a4)) + 112), 4, 5, 6, 3), v_shuffle32x4(v6, v6, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a4)) + 96), 4, 5, 6, 3), v_shuffle32x4(v6, v6, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a4)) + 80), v18)));
            v20 = v_shuffle32x4(v19, v17, 0, 1, 2, 4);
            v21 = v_fround_rtz32x4(v_fmul32x4(v20, v14));
            v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
            v23 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v18), 0, 1, 2, 7);
            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a3 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v23);
            return;
        }
        if (((((uint32_t)v4 & 0xfffffffe) != 2) & ((uint32_t)v4 - 11 > 5)) == 0) {
            if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(a4->f0x170_64)), 0) != 0) goto L_b1;
        }
        v25 = (struct s_142544200_35 *)v3->f0x20_64;
        if (v25 == NULL) {
            v26 = 0;
        } else {
            v26 = v25->f0x60_64;
        }
        v27 = ((uint64_t)(sub_140233a50(v26)));
        if (v27 != 0) {
            v28 = *(uint128_t *)(v27 + 144);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v28, 0)) & 7) != 0) {
                v29 = *(uint128_t *)(((char *)((void *)a4)) + 128);
                v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v31 = (uint32_t)v28;
                *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a4)) + 112), v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a4)) + 96), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a4)) + 80), v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29))));
                return;
            }
        }
    }
L_b1:
    v32 = *(uint128_t *)(((char *)((void *)a4)) + 128);
    v33 = *(uint128_t *)(((char *)((void *)a4)) + 80);
    v34 = *(uint128_t *)(((char *)((void *)a4)) + 96);
    v35 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    v36 = ((struct class_14667b160 *)(*(ptr_u *)(a4->f0x8_64 + 32)));
    v37 = v36->f0x40_32;
    v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v39 = v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v32);
    v40 = v36->f0x44_32;
    v41 = v36->f0x48_32;
    v42 = v_fmuladd32x4(v35, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v39)));
    *(uint128_t *)a3 = v42;
    v43 = v36->f0x10_8;
    if (v43 == 6) {
        v44 = (void *)v36->f0x88_64;
        if (v44 == NULL) {
            return;
        }
        v45 = v36->f0x9a_16;
        if (v45 == 0) {
            return;
        }
        v46 = (void *)v36->f0x70_64;
        v47 = ((char *)(v44)) + 8;
        *(uint64_u *)&local_138[64] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_138[72] = 0x7fffffff7fffffff;
        v48 = *(uint128_t *)&local_138[64];
        v49 = 0;
        v50 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v51 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v52 = 0;
        for (;;) {
            v53 = v49;
            v54 = ((char *)(v47)) + (v49 << 4);
            for (;;) {
                v55 = *(ptr_u *)(((char *)(v46)) + (v53 << 3));
                if (v55 != NULL && (*(uint8_t *)(((char *)(v54)) + 2) & 2) != 0) break;
                v53 = v53 + 1;
                if (v45 == v53) {
                    if ((v52 & 1) == 0) {
                        return;
                    }
                    v56 = v_fmul32x4(v_fadd32x4(v51, v50), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v57 = (uint32_t)v56;
                    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v35, v_fmuladd32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v34, v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v33, v39)));
                    return;
                }
                v54 = ((char *)(v54)) + 16;
            }
            v58 = *(uint128_t *)(((char *)(v55)) + 32);
            v59 = (void *)v36->f0x78_64;
            v49 = v53 + 1;
            v60 = ((char *)(v59)) + (v53 << 6);
            v61 = *(uint128_t *)(((char *)(v60)) + 16);
            v62 = *(uint128_t *)(((char *)(v60)) + 32);
            v63 = *(uint128_t *)v60;
            v64 = v_fmul32x4(v_fadd32x4(v58, *(uint128_u *)(((char *)(v55)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v65 = v_fsub32x4(v58, v64);
            v66 = (uint32_t)v65;
            v67 = (uint32_t)v64;
            v68 = v_fmuladd32x4(v63 & v48, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v62 & v48, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmul32x4(v61 & v48, v_shuffle32x4(v65, v65, 1, 1, 5, 5))));
            v69 = v_fmuladd32x4(v62, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmuladd32x4(v63, v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)(((char *)(v60)) + 48))));
            v50 = v_fmin_x86_32x4(v50, v_fsub32x4(v69, v68));
            v51 = v_fmax_x86_32x4(v51, v_fadd32x4(v69, v68));
            if (v49 == v45) break;
            v52 = 1;
        }
        v56 = v_fmul32x4(v_fadd32x4(v51, v50), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v57 = (uint32_t)v56;
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v35, v_fmuladd32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v34, v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v33, v39)));
        return;
    }
    if (v43 != 5 || a4->f0x156_8 != 3) {
        return;
    }
    v70 = v_fsub32x4(v2, v39);
    v71 = v_shuffle32x4(v33, v35, 0, 4, 1, 5);
    v72 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
    v73 = (uint32_t)v70;
    v74 = v1;
    __chkstk();
    *(uint32_u *)&local_e8[8] = 0;
    *(uint8_t *)&local_e8[12] = 0;
    *(ptr_u *)local_e8 = local_278;
    *(uint16_u *)&local_e8[8] = 10;
    local_158 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    local_148 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v33, v35, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v71, v72, 2, 6, 3, 7), v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v71, v72, 0, 4, 1, 5))));
    VCALL(v36, 35)(v36, local_e8, &local_148, &local_158);
    if (*(uint16_u *)&local_e8[10] != 0) {
        v75 = v_fsub32x4(v42, v2);
        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = 0;
        v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        do {
            sub_14010e720(v36, ((struct s_14010e720_1 *)(((uint32_t)*(uint16_u *)(*(uint64_u *)local_e8 + (v78 << 1)) << 4) + v36->f0x88_64)), ((struct class_14667b090 *)(local_258)), local_138);
            v80 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)&local_258[32], *(uint128_u *)&local_258[48]));
            v81 = (uint32_t)v80;
            v82 = v_fmuladd32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5), *(uint128_u *)&local_138[16], v_fmuladd32x4(*(uint128_t *)local_138, v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)&local_138[48])));
            v83 = (uint32_t)v82;
            v84 = v_fmuladd32x4(v35, v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmuladd32x4(v33, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v39)));
            v85 = v_fsub32x4(v84, v2);
            v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v88, v79) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v79 = v88;
                v42 = v84;
            }
            v78 = v78 + 1;
        } while (v78 < *(uint16_u *)&local_e8[10]);
    }
    *(uint128_t *)a3 = v42;
    v89 = *(uint8_t *)&local_e8[12];
    if (v89 != 1) {
        return;
    }
    v90 = *(uint64_u *)local_e8;
    if (v90 == 0) {
        return;
    }
    sub_144d9c130(v90);
    return;
}

int8_t sub_142544900(uint64_t a1)
{
    uint8_t v1, v6, v7, v9;
    struct s_142544900_33 *v2, *v3;
    struct s_142544900_34 *v4;
    struct s_142544900_35 *v5;
    uint64_t v8;

    v1 = 1;
    v2 = ((struct s_142544900_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
    v3 = ((struct s_142544900_33 *)(((char *)((void *)v2)) + ((uint32_t)(uint16_t)a1 << 4)));
    if (*(uint16_u *)(((char *)((void *)v3)) + 8) != (uint16_t)(a1 >> 16)) {
        return ((uint8_t)(uint64_t)v2 | v1) & 1;
    }
    v4 = ((struct s_142544900_34 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return ((uint8_t)(uint64_t)v3 | v1) & 1;
    }
    v2 = (struct s_142544900_33 *)v4->f0x8_64;
    v5 = (struct s_142544900_35 *)v2->f0x20_64;
    if (v5 == NULL) {
        return ((uint8_t)(uint64_t)v2 | v1) & 1;
    }
    v6 = v5->f0x10_8;
    v7 = v6;
    v8 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) != 0xfffe && v6 == 6) {
        v2 = (struct s_142544900_33 *)sub_1403dc2f0(v4, v8);
        if ((uint16_t)(uint64_t)v2 == 0xffff || (uint16_t)(uint64_t)v2 >= v5->f0x9a_16) {
            return ((uint8_t)(uint64_t)v2 | v1) & 1;
        }
        v2 = (struct s_142544900_33 *)(uint64_t)(uint16_t)(uint64_t)v2;
        v5 = ((struct s_14010e990_37 *)(*(ptr_u *)(v5->f0x70_64 + ((uint64_t)v2 << 3))));
        if (v5 == NULL) {
            return ((uint8_t)(uint64_t)v2 | v1) & 1;
        }
        v7 = v5->f0x10_8;
    }
    v9 = v7 & 0xfe;
    if (v9 != 4) {
        v2 = (struct s_142544900_33 *)sub_14012b690(VCALL(v5, 10)(v5, 0, v9));
        v1 = 0;
    }
    return ((uint8_t)(uint64_t)v2 | v1) & 1;
}

void *sub_1425449b0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_141f85340;
    return a1;
}

int32_t sub_1425449c0(struct s_1425449c0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 1), 1)) {
        return 20;
    }
    if (a1 != NULL && a1->f0x30_8 == 3) {
        return 5;
    }
    return 10;
}

int32_t sub_1425449f0(void *a1, struct s_1425449f0_1 *a2, struct s_1425449f0_2 *a3)
{
    uint32_t v1, v5, v15;
    void *v2, *v3, *v6;
    struct s_1450bb7f0_0 *v4;
    struct s_1450bb7f0_0 *v7;
    struct s_1425449f0_33 *v8;
    struct s_1425449f0_34 *v9;
    struct s_1425449f0_35 *v10;
    uint64_t v11, v13;
    bool v12, v14;
    uint8_t v16, v17, v18;

    v1 = a2->f0x20_32;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = ((char *)(v2)) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(((char *)(v3)) + 8) != (uint16_t)(v1 >> 16)) {
        v4 = NULL;
    } else {
        v4 = ((struct class_146208640 *)(*(ptr_u *)v3));
    }
    v5 = a3->f0x20_32;
    v6 = ((char *)(v2)) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(((char *)(v6)) + 8) != (uint16_t)(v5 >> 16)) {
        v7 = NULL;
    } else {
        v7 = ((struct class_146208640 *)(*(ptr_u *)v6));
    }
    v8 = ((struct s_140026960_0 *)(*(ptr_u *)a1));
    v9 = (struct s_1425449f0_34 *)sub_144f8c2c0(v4);
    v10 = (struct s_1425449f0_35 *)sub_144f8c2c0(v7);
    if ((void *)v9 == v10) {
        v11 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)((uint64_t)v4 < (uint64_t)v7);
    } else {
        v12 = v9 == NULL;
        if (__builtin_expect(!!(v12), 1)) {
            v11 = __clobbered_rcx;
            v13 = __clobbered_rdx;
        } else {
            v13 = v8->f0x20_64;
            if ((uint64_t)v9 != v13) {
                v11 = __clobbered_rcx;
            } else {
                v11 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                if ((uint64_t)v10 != v13) {
                    return v11;
                }
            }
        }
        v14 = v10 == NULL;
        if (!v14) {
            v11 = v8->f0x20_64;
            if ((uint64_t)v9 != v11 && (uint64_t)v10 == v11) {
                return 0;
            }
        }
        if (__builtin_expect(!!(v12), 0)) {
            v15 = 0;
        } else {
            v16 = v9->f0x30_8 & 0xfe;
            v11 = (v11 & 0xffffffffffffff00) | v16;
            v15 = (v13 & 0xffffffffffffff00) | (uint8_t)(v16 == 2);
        }
        if (v14) {
            v17 = 0;
        } else {
            v18 = v10->f0x30_8 & 0xfe;
            v17 = v18 == 2;
            v11 = (v11 & 0xffffffffffffff00) | v18;
        }
        if (v17 == 0) {
            v11 = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v15 == 1) {
                return v11;
            }
        }
        v11 = (v11 & 0xffffffffffffff00) | (((uint64_t)v9 < (uint64_t)v10) & ((uint8_t)v15 | (v17 ^ 1)));
    }
    return v11;
}

void sub_142544af0(struct s_142544af0_0 *a1, float a2, uint32_t a3)
{
    int16_t v1, v30, v38;
    uint128_t v2, v3, v26, v27, v28, v29, v33, v34, v35, v36, v40, v41, v42, v43, v44, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74;
    uint64_t v4, v6, v9, v12, v22, v23, v37, v39, v45, v75, v81, v83, v84, v85;
    struct s_1413db260_1 *v5, *v7, *v14;
    uint32_t v8, v11, v15, v24;
    void *v10, *v17, *v18, *v25, *v82;
    struct s_1450bb7f0_0 *v13;
    struct s_142544af0_33 *v16;
    struct s_142544af0_34 *v19;
    uint8_t v20, v76, v78;
    float v21;
    struct s_142544af0_35 *v31;
    struct s_142544af0_37 *v32;
    struct s_142544af0_38 *v77;
    struct s_145560970_0 *v79;
    struct s_140c69450_0 *v80;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[28];
    uint8_t local_134[4];
    uint8_t local_130[40];
    uint8_t local_108[32];

    *(uint64_u *)local_130 = 0;
    *(uint64_u *)&local_130[32] = 0;
    *(uint32_u *)&local_130[8] = 4;
    *(uint64_u *)&local_130[16] = 0x500000005;
    *(uint32_u *)&local_130[24] = 4;
    *(uint32_u *)&local_130[12] = a3;
    a1->f0x11c0_32 = 0x3f800000;
    v1 = a1->f0x10be_16;
    if (v1 == 0) {
        return;
    }
    local_178 = v1;
    local_174 = a3;
    local_160 = v1;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2);
    v4 = 44;
    v5 = NULL;
    v6 = 0;
    v7 = NULL;
    v8 = 0;
    do {
        v9 = a1->f0x10a0_64 + v4;
        v10 = (void *)(v9 - 12);
        v11 = *(uint32_u *)v10;
        v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
        if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16)) {
            v13 = NULL;
        } else {
            v13 = ((struct class_146208640 *)(*(ptr_u *)v12));
        }
        v14 = (struct s_1413db260_1 *)sub_144f8c2c0(v13);
        if (__builtin_expect(!!(v5 != v14), 1)) {
            if ((uint32_t)sub_140c65020(a1->f0x0_32) == 0) {
                v5 = v14;
            } else {
                v15 = *(uint32_u *)v10;
                v16 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                v17 = (void *)v16->f0x28_64;
                v18 = ((char *)(v17)) + ((uint32_t)(uint16_t)v15 << 4);
                if (*(uint16_u *)(((char *)(v18)) + 8) != (uint16_t)(v15 >> 16)) {
                    v5 = v14;
                } else {
                    v19 = ((struct s_14019bd50_35 *)(*(ptr_u *)v18));
                    if (v19 == NULL) {
                        v5 = v14;
                    } else {
                        v20 = v19->f0x155_8;
                        if (v20 > 13 || !(((uint32_t)0x3300 >> ((uint32_t)v20 & 0x1f)) & 1)) {
                            v5 = v14;
                        } else {
                            v21 = *(float_u *)v9;
                            if (!(a1->f0x11c0_f32 > v21)) {
                                v5 = v14;
                            } else {
                                a1->f0x11c0_f32 = v21;
                                v22 = *(uint64_u *)v10;
                                v23 = (uint16_t)v22;
                                v24 = (uint32_t)v22 >> 16;
                                v25 = ((char *)(v17)) + ((uint32_t)(uint16_t)v22 << 4);
                                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v25)) + 8) != (uint16_t)(v22 >> 16)), 0)) {
                                    v26 = 0;
                                    v27 = 0x3f800000;
                                    v28 = 0x3f80000000000000;
                                    v29 = u128(0x3f800000, 0x0);
                                    v30 = v24;
                                } else {
                                    v31 = ((struct s_142544af0_35 *)(*(ptr_u *)v25));
                                    if (v31 == NULL) {
                                        v26 = 0;
                                        v27 = 0x3f800000;
                                        v28 = 0x3f80000000000000;
                                        v29 = u128(0x3f800000, 0x0);
                                        v30 = v24;
                                    } else {
                                        v32 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v31->f0x8_64 + 32)));
                                        if (__builtin_expect(!!(v32 == NULL), 0)) {
                                            v33 = 0x3f800000;
                                            v34 = 0x3f80000000000000;
                                            v35 = u128(0x3f800000, 0x0);
                                            v36 = 0;
                                            v30 = v24;
                                        } else {
                                            v37 = v22 >> 32;
                                            if ((uint16_t)(v22 >> 32) == 0xfffe) {
                                                v33 = 0x3f800000;
                                                v34 = 0x3f80000000000000;
                                                v35 = u128(0x3f800000, 0x0);
                                                v36 = 0;
                                                v30 = v24;
                                            } else if (v32->f0x10_8 != 6) {
                                                v33 = 0x3f800000;
                                                v34 = 0x3f80000000000000;
                                                v35 = u128(0x3f800000, 0x0);
                                                v36 = 0;
                                                v30 = v24;
                                            } else {
                                                local_168 = v23;
                                                local_17c = v24;
                                                local_170 = (uint64_t)v31;
                                                v38 = (uint16_t)sub_1403dc2f0(v31, v37);
                                                if (v38 == 0xffff) {
                                                    v31 = (struct s_142544af0_35 *)local_170;
                                                    v33 = 0x3f800000;
                                                    v34 = 0x3f80000000000000;
                                                    v35 = u128(0x3f800000, 0x0);
                                                    v36 = 0;
                                                    v23 = local_168;
                                                    v30 = local_17c;
                                                } else {
                                                    v30 = local_17c;
                                                    v23 = local_168;
                                                    v31 = (struct s_142544af0_35 *)local_170;
                                                    if (v38 >= v32->f0x9a_16) {
                                                        v33 = 0x3f800000;
                                                        v34 = 0x3f80000000000000;
                                                        v35 = u128(0x3f800000, 0x0);
                                                        v36 = 0;
                                                    } else {
                                                        v39 = v32->f0x78_64 + ((uint32_t)v38 << 6);
                                                        v33 = *(uint128_t *)v39;
                                                        v34 = *(uint128_t *)(v39 + 16);
                                                        v35 = *(uint128_t *)(v39 + 32);
                                                        v36 = *(uint128_t *)(v39 + 48);
                                                    }
                                                }
                                            }
                                        }
                                        v40 = *(uint128_t *)(((char *)((void *)v31)) + 128);
                                        v41 = *(uint128_t *)(((char *)((void *)v31)) + 80);
                                        v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v43 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v40);
                                        v44 = v_fround_rtz32x4(v_fmul32x4(v3, v43));
                                        v45 = v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
                                        v46 = ((uint128_t)v45 << 64) | v45;
                                        v47 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v31)) + 96), 4, 5, 6, 3);
                                        v48 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v46, 0, 1, 2, 4);
                                        v49 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                                        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                                        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                        v52 = rsqrtps(v51);
                                        v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v51) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51);
                                        v54 = rcpps(v53);
                                        v55 = v_select32x4(v_fcmp_oeq32x4(v53 ^ u128(0x8000000080000000, 0x8000000080000000), v53), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54));
                                        v56 = v_fmul32x4(v55, v33);
                                        v57 = v_fmul32x4(v55, v34);
                                        v58 = v_fmul32x4(v55, v35);
                                        v59 = (uint32_t)v56;
                                        v60 = (uint32_t)v57;
                                        v61 = (uint32_t)v58;
                                        v62 = (uint32_t)v36;
                                        v63 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v31)) + 112), 4, 5, 6, 3);
                                        v64 = v_fmuladd32x4(v63, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmuladd32x4(v41, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v48)));
                                        v65 = v_shuffle32x4(v64, v46, 0, 1, 2, 4);
                                        v66 = v_fround_rtz32x4(v_fmul32x4(v3, v65));
                                        v67 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
                                        v26 = v_shuffle32x4(v_shuffle32x4(v64, v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v48), 0, 1, 2, 7);
                                        v27 = v_fmuladd32x4(v63, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v41)));
                                        v28 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v41))), 0, 0, 1, 2, 7);
                                        v29 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v41))), 0, 0, 1, 2, 7);
                                        v16 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                    }
                                }
                                v68 = *(uint32_u *)(v9 - 40);
                                v69 = *(uint32_u *)(v9 - 36);
                                v70 = *(uint32_u *)(v9 - 24);
                                v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v72 = *(uint32_u *)(v9 - 44);
                                v73 = *(uint32_u *)(v9 - 28);
                                v74 = *(uint32_u *)(v9 - 20);
                                *(uint128_t *)(((char *)((void *)a1)) + 4512) = v_fmuladd32x4(v29, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v26))));
                                *(uint128_t *)(((char *)((void *)a1)) + 4528) = v_fmuladd32x4(v29, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v27)));
                                v75 = v16->f0x28_64 + ((uint32_t)v23 << 4);
                                if (*(uint16_u *)(v75 + 8) != v30) {
                                    v76 = 0;
                                    a1->f0x11c4_8 = v76;
                                    v5 = v14;
                                } else {
                                    v77 = ((struct s_14019bd50_35 *)(*(ptr_u *)v75));
                                    if (v77 == NULL) {
                                        v78 = 0;
                                    } else {
                                        v78 = (v77->f0x155_8 & 0xfb) == 8;
                                    }
                                    a1->f0x11c4_8 = v78;
                                    v5 = v14;
                                }
                            }
                        }
                    }
                }
            }
        }
        v7 = v6 == 0 ? v14 : v7;
        if (v14 != v7) {
            v79 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
            *(ptr_u *)local_158 = a1;
            *(ptr_u *)&local_158[8] = v7;
            *(uint32_u *)&local_158[16] = v8;
            *(uint32_u *)&local_158[20] = v6;
            *(float_u *)&local_158[24] = a2;
            *(ptr_u *)local_108 = local_158;
            *(ptr_u *)&local_108[8] = (void *)sub_142545a10;
            *(ptr_u *)&local_108[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_108[24] = (void *)sub_140004380;
            sub_1400548c0(v79, local_134, ((struct s_1400548c0_2 *)(local_108)), ((struct s_1400548c0_3 *)(local_130)));
            v7 = v14;
            v8 = v6;
        }
        v6 = v6 + 1;
        v4 = v4 + 64;
    } while (local_160 != v6);
    sub_142545800(a1, v7, v8, local_178, a2);
    v80 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a210cb0));
    v81 = ((uint64_t)(sub_144f4b590(((struct s_144f4b590_0 *)(v80)), local_174)));
    *(uint64_u *)local_158 = v81;
    if (v81 != 0) {
        sub_140c69310(v80, local_158);
    }
    sub_144e71130(a1->f0x10b8_32);
    a1->f0x10be_16 = 0;
    a1->f0x10c0_32 = 0;
    v82 = (void *)a1->f0x10a0_64;
    if (v82 != NULL) {
        memset(v82, 0, (uint32_t)a1->f0x10bc_16 << 6);
        if (a1->f0x10bc_16 != 0) {
            v83 = 0;
            v84 = 42;
            do {
                v83 = v83 + 1;
                v85 = a1->f0x10a0_64 + v84;
                *(uint64_u *)(v85 - 10) = 0xffffffff00000000;
                *(uint8_t *)v85 = 0;
                *(uint16_u *)(v85 - 2) = 0xffff;
                v84 = v84 + 64;
            } while (v83 < a1->f0x10bc_16);
        }
    }
    sub_141f85740(a1);
    return;
}

void sub_142545250(struct s_142545250_0 *a1, uint64_t a2)
{
    if (a1->f0x110c_f32 > 0.0f && a1->f0x1122_8 == 0) {
        sub_141d5d890(a1, (a2 & 0xffffffffffffff00) | 1, a1->f0x10c8_32);
        if (1.0f > a1->f0x11c0_f32) {
            sub_143385200(a1); return;
        }
    }
    return;
}

void sub_1425452b0(struct s_1425452b0_0 *a1, uint64_t a2)
{
    uint128_t xmm10;
    struct s_1425452b0_32 *v1;
    uint32_t v2, v7, v9, v18, v38;
    uint64_t v3, v4, v8, v11, v12, v35, v37, v40;
    uint8_t v5, v36, v39;
    struct s_1425452b0_33 *v6;
    void *v10, *v13;
    uint128_t v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33;
    struct s_145302dc0_1 *v34;
    struct s_1425452b0_35 *v41;
    struct s_1425452b0_36 *v42;
    struct s_144e43940_1 *v43;
    struct s_1450cb0e0_0 *v44;
    struct s_1450cb0e0_0 *v45;
    struct s_1450cb0e0_0 *v46;
    struct s_1450cb0e0_0 *v47;
    uint8_t local_275[21];
    uint8_t local_260[24];
    uint8_t local_248[32];
    uint8_t local_228[80];
    uint8_t local_1d8[28];
    uint8_t local_1b8[176];
    uint8_t local_108[12];
    uint8_t local_f8[64];

    *(uint8_t *)local_275 = 1;
    v1 = (struct s_1425452b0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x84_8 & 8) == 0 || (a1->f0xb1_8 & 8) != 0) {
        return;
    }
    *(uint64_u *)&local_275[5] = a2;
    sub_145335c50(((struct s_14001b020_1 *)(local_108)), a1);
    v2 = *(uint32_u *)&local_108[8];
    *(uint64_u *)&local_260[16] = v2;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)local_108;
    *(uint64_u *)&local_275[13] = 0;
    *(uint64_u *)&local_260[8] = v3;
    v4 = 0;
    v5 = 0;
    do {
        v6 = ((struct s_1425452b0_33 *)(*(ptr_u *)(*(uint64_u *)&local_260[8] + (v4 << 3))));
        v7 = v6->f0x0_32;
        if (v7 == 0) goto continue_b34;
        v8 = ((uint64_t)(sub_140606ef0(v7)));
        *(uint32_u *)&local_275[1] = v8;
        if (*(uint8_t *)(((char *)(sub_140c65040((uint32_t)v8))) + 132) != 0) goto continue_b34;
        v9 = v6->f0x14_32;
        if (v9 == 0) goto continue_b34;
        v10 = (void *)v6->f0x18_64;
        v11 = (uint64_t)v9 << 6;
        v12 = 0;
        do {
            v13 = ((char *)(v10)) + v12;
            sub_140057c80(local_f8, a1, *(uint32_u *)(((char *)(v13)) + 32), 0, 0);
            v14 = *(uint128_t *)local_f8;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) == 0) goto continue_b33;
            if (__builtin_expect(!!((v5 & 1) == 0), 1)) {
                if (sub_1408be6b0(a1) == 0) {
                    return;
                }
                v14 = *(uint128_t *)local_f8;
            }
            v15 = *(uint128_t *)(((char *)(v13)) + 16);
            v16 = *(uint32_u *)(((char *)(v13)) + 28);
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = *(uint32_u *)&local_275[1];
            v19 = v_fadd32x4(v15, v15);
            v20 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
            v21 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
            v22 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            v23 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
            v24 = v_fmuladd32x4(v_fneg32x4(v17), v23, v_fmul32x4(v20, v19));
            v25 = *(uint128_t *)&local_f8[32];
            v26 = v_fmuladd32x4(v_fneg32x4(v23), v21, v_fneg32x4(v_fmuladd32x4(v20, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v27 = *(uint128_t *)&local_f8[16];
            v28 = (uint32_t)v_fmuladd32x4(v21, v19, v_fmul32x4(v22, v17));
            v29 = *(uint32_u *)v13;
            v30 = *(uint32_u *)(((char *)(v13)) + 4);
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = *(uint32_u *)(((char *)(v13)) + 8);
            v33 = v_fmuladd32x4(v25, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v27, v31, v_fmuladd32x4(v14, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&local_f8[48])));
            VCALL(a1, 91)(a1, v18, local_275, v31);
            *(uint32_u *)local_248 = v18;
            *(uint128_t *)&local_248[16] = v33;
            *(uint128_u *)&local_228[12] = 0;
            *(uint128_t *)local_228 = 0;
            *(uint64_u *)&local_228[28] = 0x3f8000003f800000;
            *(uint32_u *)&local_228[36] = 0;
            *(uint64_u *)&local_228[40] = 0xbf800000bf800000;
            *(uint64_u *)&local_228[48] = 0x100000000;
            *(uint64_u *)&local_228[64] = 0;
            *(uint64_u *)&local_228[72] = 0x3f800000;
            *(uint32_u *)&local_1d8[16] = 0;
            *(uint128_t *)local_1d8 = 0;
            *(uint64_u *)&local_1d8[20] = 0xffffffff;
            sub_141c58180(local_1b8);
            *(uint32_u *)&local_1b8[24] = 0xfffcffff;
            *(uint32_u *)&local_1b8[32] = 0;
            *(uint128_u *)&local_1b8[36] = v_eq32x4(xmm10, xmm10);
            *(v256_u *)&local_1b8[108] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1b8[88] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1b8[56] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1b8[52] = 8;
            *(uint64_u *)&local_1b8[124] = 0x3f8000003f800000;
            *(uint32_u *)&local_1b8[132] = 0x3f800000;
            *(uint64_u *)&local_1b8[144] = 0;
            *(uint8_t *)&local_1b8[152] = 255;
            *(uint128_u *)&local_1b8[154] = 0;
            *(uint32_u *)&local_1b8[172] = 0xffffffff;
            *(uint128_t *)&local_228[64] = v_fmuladd32x4(v25, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v14)));
            *(uint32_u *)&local_1d8[16] = *(uint32_u *)(((char *)(v13)) + 36);
            sub_145302dc0(local_228, a1);
            v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_275[5]));
            *(uint32_u *)&local_1b8[24] = a1->f0xa0_32;
            ((void (*)(FD_ANYARGS))sub_145302dc0)(&local_228[8], v34,   &v35);
            v36 = *(uint8_t *)local_275 ^ 1;
            *(uint32_u *)&local_228[28] = *(uint32_u *)(((char *)(v13)) + 44);
            *(uint8_t *)&local_1b8[160] = v36;
            if ((v6->f0x20_8 & 1) == 0) {
                v37 = (v35 & 0xffffffffffffff00) | v36;
            } else {
                v38 = *(uint32_u *)(((char *)(v13)) + 56);
                *(uint32_u *)&local_1b8[48] = v38;
                v37 = v38;
            }
            *(uint32_u *)&local_1b8[124] = *(uint32_u *)(((char *)(v13)) + 40);
            *(uint64_u *)&local_1b8[128] = *(uint64_u *)(((char *)(v13)) + 48);
            v39 = *(uint8_t *)&local_275[13] & 1;
            *(uint8_t *)&local_1b8[136] = v6->f0x20_8 >> 7;
            if (v39 != 0) {
                v40 = (v37 & 0xffffffffffffff00) | 1;
            } else {
                v40 = sub_142518fe0(((struct s_141c581a0_0 *)(local_248)), 0, 0);
            }
            *(uint64_u *)&local_275[13] = v40;
            v41 = (struct s_1425452b0_35 *)sub_144e258f0(a1);
            if (v41 != NULL) {
                if (v41->f0x10_32 != 0) {
                    v42 = ((struct s_14018d460_32 *)(*(ptr_u *)&local_275[5]));
                    if (v42 == NULL) {
                        *(uint64_u *)local_260 = 0xffffffff00000000;
                        sub_142696fb0(((struct class_146208640 *)(v41)), *(uint64_u *)local_260);
                    } else {
                        v43 = (struct s_144e43940_1 *)v42->f0x38_64;
                        if (v43 == NULL) {
                            *(uint64_u *)local_260 = 0xffffffff00000000;
                        } else {
                            sub_144e43930(v43, ((struct s_14016a100_0 *)(local_260)));
                        }
                        sub_142696fb0(((struct class_146208640 *)(v41)), *(uint64_u *)local_260);
                    }
                }
            }
            *(uint64_u *)&local_1b8[52] = 8;
            v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d8));
            if (v44 != NULL) {
                sub_1450cb0e0(v44, local_1d8);
            }
            *(uint64_u *)local_1d8 = 0;
            v45 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_228[16]));
            if (v45 != NULL) {
                sub_1450cb0e0(v45, &local_228[16]);
            }
            *(uint64_u *)&local_228[16] = 0;
            v46 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_228[8]));
            if (__builtin_expect(!!(v46 != NULL), 0)) {
                sub_1450cb0e0(v46, &local_228[8]);
            }
            *(uint64_u *)&local_228[8] = 0;
            v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_228));
            if (v47 != NULL) {
                sub_1450cb0e0(v47, local_228);
            }
            v5 = 1;
        continue_b33:
            v12 = v12 + 64;
        } while (v11 != v12);
    continue_b34:
        v4 = v4 + 1;
    } while (v4 < *(uint64_u *)&local_260[16]);
    return;
}

int8_t sub_142545800(struct s_142545800_0 *a1, struct s_1413db260_1 *a2, int32_t a3, int32_t a4, uint32_t a5)
{
    void *v1, *v13, *v18;
    uint64_t v2, v15;
    uint8_t v3, v19;
    struct s_142545800_34 *v4;
    int32_t v5;
    uint32_t v6, v11, v14, v17;
    uint128_t v7, v8, v9, v10;
    struct s_142545800_37 *v12;
    struct s_14026e850_1 *v16;
    uint8_t local_81;
    uint64_t local_80;
    uint128_t local_78;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_81 = *(uint8_t *)v2;
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        local_81 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    v4 = ((struct s_142545800_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v4->f0x124c_8 = 1;
    local_80 = (uint64_t)&v4->f0x124c_8;
    v4->f0x10a8_8 = *(uint8_t *)(((char *)(sub_140c65040(a1->f0x0_32))) + 158);
    v4->f0x10a0_64 = a1->f0x8_64;
    v5 = a4 - a3;
    if (a4 > a3) {
        v6 = a5;
        v7 = (uint128_t)as_u32((float)v5);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = rcpps(v8);
        v10 = v_fcmp_une32x4(v8, v8 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9);
        v11 = a3;
        v12 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        do {
            v13 = (void *)(a1->f0x10a0_64 + ((uint64_t)v11 << 6));
            v14 = *(uint32_u *)(((char *)(v13)) + 32);
            v15 = v12->f0x28_64 + ((uint32_t)(uint16_t)v14 << 4);
            if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) goto continue_b9;
            v16 = ((struct s_14002cd70_0 *)(*(ptr_u *)v15));
            if (v16 != NULL) {
                local_78 = v10;
                sub_142545a40(a1, v13, ((uint64_t)(&local_78)), v16, ((uint64_t)(a2)), v6);
                v12 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            }
        continue_b9:
            v17 = v11 + 1;
            v11 = v17;
        } while ((uint32_t)a4 != v11);
    }
    sub_1413db260(a1, a2);
    v18 = (void *)local_80;
    v4->f0x10a0_64 = 0;
    v4->f0x10a8_8 = 0;
    *(uint8_t *)v18 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = local_81;
    *(uint8_t *)v2 = v19;
    return v19;
}

int8_t sub_142545a10(struct s_142545a10_0 *a1)
{
    return sub_142545800(((struct s_140f03270_0 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32, a1->f0x14_32, a1->f0x18_32);
}

void sub_142545a40(struct s_142545a40_0 *a1, void *a2, uint64_t a3, struct s_14026e850_1 *a4, uint64_t a5, uint32_t a6)
{
    v256_t v1;
    struct class_1466228f0 *v2;
    uint64_t v3, v4, v5, v9, v10, v24, v31, v67, v79, v80, v143, v144, v159, v161, v167, v168, v169, v170,
        v172, v173, v174, v175, v181, v183, v184, v189, v203, v205, v206, v207, v208, v218, v222, v225,
        v236, v241, v244, v245, v246, v247, v248, v254;
    struct s_142545a40_33 *v6;
    struct s_142545a40_35 *v7, *v17;
    bool v8, v105, v157, v164, v171, v176, v180, v188, v191, v196, v200, v213, v220, v224, v226, v229,
        v235, v240, v249;
    uint128_t v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v68, v69, v70, v71, v72, v73, v74,
        v76, v78, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v106, v108, v109,
        v110, v112, v114, v116, v118, v128, v132, v140, v141, v153, v251, v252;
    int8_t v18, v107, v155, v165, v204, v230, v231, v237, v238;
    uint16_t v23, v85, v149, v158, v160, v163, v166, v179, v182, v234, v239, v242, v243;
    struct s_142545a40_36 *v64, *v253;
    uint32_t v66, v83, v84, v88, v104, v113, v120, v121, v123, v124, v125, v126, v127, v129, v130, v133,
        v134, v135, v136, v137, v142, v147, v148, v151, v162, v177, v178, v186, v187, v190, v192, v194,
        v201, v209, v210, v211, v212, v214, v215, v223, v232, v233, v255;
    struct s_142545a40_37 *v75;
    void *v77, *v103, *v122, *v131, *v185, *v216, *v221;
    struct s_142545a40_38 *v81;
    struct s_142545a40_40 *v82, *v87;
    struct s_142545a40_41 *v86;
    struct class_14651c7e0 *v89;
    struct s_142546d80_2 *v111;
    float v115, v138;
    struct s_142545a40_43 *v117;
    struct s_142545a40_44 *v119;
    struct s_142545a40_46 *v139;
    struct s_142545a40_47 *v145;
    struct s_142545a40_49 *v146, *v150;
    struct class_14651c7e0 *v152;
    struct s_142545a40_50 *v154;
    struct s_142545a40_53 *v156;
    int64_t v193, v195, v197, v198, v199, v217, v219, v227, v228;
    struct s_142545a40_52 *v202;
    struct s_142545a40_55 *v250;
    uint8_t local_28a;
    uint8_t local_289[17];
    uint8_t local_278[48];
    uint8_t local_248[64];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[114];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(v256_u *)a2;
    v2 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
    *(v256_u *)&local_248[32] = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)local_248 = v1;
    v3 = *(uint64_u *)&local_248[32];
    v4 = (uint32_t)(uint16_t)v3 << 4;
    v5 = v2->f0x28_64 + v4;
    if (__builtin_expect(!!(*(uint16_u *)(v5 + 8) != (uint16_t)(v3 >> 16)), 0)) {
        return;
    }
    v6 = ((struct s_142545a40_33 *)(*(ptr_u *)v5));
    if (v6 == NULL) {
        return;
    }
    v7 = ((struct s_142545a40_35 *)(*(ptr_u *)(v6->f0x8_64 + 32)));
    if (v7 == NULL) {
        return;
    }
    *(ptr_u *)&local_289[9] = a4;
    v8 = (uint16_t)(v3 >> 32) == 0xfffe;
    if (!v8 && v7->f0x10_8 == 6) {
        v9 = ((uint64_t)(sub_1403dc2f0(v6, (uint16_t)(uint32_t)(v3 >> 32))));
        a4 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_289[9]));
        if (__builtin_expect(!!((uint16_t)v9 == 0xffff || (uint16_t)v9 >= v7->f0x9a_16), 0)) {
            return;
        }
        if (__builtin_expect(!!(*(uint64_u *)(v7->f0x70_64 + ((uint64_t)(uint16_t)v9 << 3)) == 0), 0)) {
            return;
        }
        v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
        if (*(uint16_u *)(v10 + 8) == (uint16_t)(v3 >> 16)) {
            v6 = ((struct s_142545a40_33 *)(*(ptr_u *)v10));
            if (v6 != NULL) goto L_b10;
        }
        if ((uint32_t)v3 != 0) goto L_b21;
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v12 = 0x3f800000;
        v13 = 0;
        v14 = 0x3f80000000000000;
        v15 = u128(0x3f800000, 0x0);
        v16 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
        goto L_b20;
    }
L_b10:
    v17 = ((struct s_142545a40_35 *)(*(ptr_u *)(v6->f0x8_64 + 32)));
    if (v17 == NULL) {
        v18 = (uint32_t)v3 == 0;
        v19 = 0x3f800000;
        v20 = u128(0x3f800000, 0x0);
        v21 = 0x3f80000000000000;
        v22 = 0;
    } else {
        v18 = 1;
        if (v8) {
            v19 = 0x3f800000;
            v20 = u128(0x3f800000, 0x0);
            v21 = 0x3f80000000000000;
            v22 = 0;
        } else if (v17->f0x10_8 != 6) {
            v19 = 0x3f800000;
            v20 = u128(0x3f800000, 0x0);
            v21 = 0x3f80000000000000;
            v22 = 0;
        } else {
            *(ptr_u *)&local_289[1] = v6;
            v23 = (uint16_t)sub_1403dc2f0(v6, (uint16_t)(uint32_t)(v3 >> 32));
            if (__builtin_expect(!!(v23 == 0xffff), 0)) {
                v18 = 0;
                v19 = 0x3f800000;
                v20 = u128(0x3f800000, 0x0);
                v21 = 0x3f80000000000000;
                v22 = 0;
                a4 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_289[9]));
            } else {
                a4 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_289[9]));
                if (v23 >= v17->f0x9a_16) {
                    v18 = 0;
                    v19 = 0x3f800000;
                    v20 = u128(0x3f800000, 0x0);
                    v21 = 0x3f80000000000000;
                    v22 = 0;
                } else {
                    v24 = v17->f0x78_64 + ((uint32_t)v23 << 6);
                    v19 = *(uint128_t *)v24;
                    v20 = *(uint128_t *)(v24 + 32);
                    v21 = *(uint128_t *)(v24 + 16);
                    v22 = *(uint128_t *)(v24 + 48);
                }
            }
            v6 = ((struct s_142545a40_33 *)(*(ptr_u *)&local_289[1]));
        }
    }
    if (v18 != 0) {
        v25 = *(uint128_t *)(((char *)((void *)v6)) + 128);
        v26 = *(uint128_t *)(((char *)((void *)v6)) + 80);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v25);
        v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v16 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29);
        v30 = v_fround_rtz32x4(v_fmul32x4(v28, v16));
        v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
        v32 = ((uint128_t)v31 << 64) | v31;
        v33 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v32, 0, 1, 2, 4);
        v34 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v38 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v6)) + 96), 4, 5, 6, 3);
        v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
        v40 = rcpps(v39);
        v41 = v_select32x4(v_fcmp_oeq32x4(v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40));
        v42 = v_fmul32x4(v41, v19);
        v43 = v_fmul32x4(v41, v20);
        v44 = v_fmul32x4(v41, v21);
        v45 = (uint32_t)v42;
        v46 = (uint32_t)v44;
        v47 = (uint32_t)v43;
        v48 = (uint32_t)v22;
        v49 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v6)) + 112), 4, 5, 6, 3);
        v50 = v_fmuladd32x4(v49, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v33)));
        v51 = v_shuffle32x4(v50, v32, 0, 1, 2, 4);
        v52 = v_fround_rtz32x4(v_fmul32x4(v51, v16));
        v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
        v12 = v_fmuladd32x4(v49, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v26)));
        v13 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v33), 0, 1, 2, 7);
        v14 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v26))), 0, 0, 1, 2, 7);
        v15 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v26))), 0, 0, 1, 2, 7);
    L_b20:
        v54 = *(uint32_u *)local_248;
        v55 = *(uint32_u *)&local_248[4];
        v56 = *(uint32_u *)&local_248[8];
        v57 = v_fmuladd32x4(v15, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v13)));
        v58 = v_shuffle32x4(v57, v13, 0, 1, 2, 7);
        v59 = v_fround_rtz32x4(v_fmul32x4(v58, v16));
        v60 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
        v61 = v_shuffle32x4(v_shuffle32x4(v57, v_fmuladd32x4(v59, u128(0xc2000000c2000000, 0xc2000000c2000000), v58), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v13), 0, 1, 2, 7);
        v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_248 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v61), *(uint128_u *)local_248, 0, 1, 2, 7);
    }
L_b21:
    v63 = *(uint128_t *)local_248;
    v64 = (struct s_142545a40_36 *)a5;
    *(uint64_u *)&local_278[40] = a3;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v65);
    local_e8 = v63;
    v66 = (uint32_t)(uint16_t)v65 | 0x10000;
    *(uint32_u *)&local_278[28] = v66;
    v67 = sub_14026e850(&local_158, a4, v3, ((uint64_t)(&local_e8)), v66);
    if (v64 == NULL) {
        *(uint32_u *)&local_289[1] = 0;
    } else {
        *(uint32_u *)&local_289[1] = (v67 & 0xffffffffffffff00) | (uint8_t)(v64->f0x30_8 == 3);
    }
    v68 = *(uint128_t *)&local_248[16];
    v69 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 96), v63);
    if (!((uint32_t)sub_140c65020(a1->f0x0_32) == 0)) {
        v77 = (void *)a1->f0x20_64;
        v75 = ((struct s_141f857c0_0 *)(*(ptr_u *)&local_289[9]));
        if (((v77 != v64) | (v77 == NULL)) != 0) {
            if (*(uint8_t *)&local_289[1] == 0) {
                v78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v79 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
                if (__builtin_expect(!!(*(uint16_u *)(v79 + 8) != (uint16_t)(v3 >> 16)), 0)) {
                    v80 = 0;
                } else {
                    v81 = ((struct s_142545a40_38 *)(*(ptr_u *)v79));
            if (__builtin_expect(!!(*(uint8_t *)&local_289[1] == 0), 0)) {
                        v80 = 0;
                    } else {
                        v82 = ((struct s_142545a40_40 *)(*(ptr_u *)(v81->f0x8_64 + 32)));
                        if (v82 == NULL) {
                            v80 = 0;
                        } else if (v8) {
                            v83 = v3 >> 48;
                            VCALL(v82, 9)(v82, v83 != 0xffff ? v83 : 0,   &v80);
                        } else if (v82->f0x10_8 != 6) {
                            v84 = v3 >> 48;
                            VCALL(v82, 9)(v82, v84 != 0xffff ? v84 : 0,   &v80);
                        } else {
                            *(ptr_u *)&local_278[32] = v82;
                            v85 = (uint16_t)sub_1403dc2f0(v81, (uint16_t)(uint32_t)(v3 >> 32));
                            if (v85 == 0xffff) {
                                v80 = 0;
                            } else {
                                v86 = ((struct s_142545a40_41 *)(*(ptr_u *)&local_278[32]));
                                if (v85 >= v86->f0x9a_16) {
                                    v80 = 0;
                                } else {
                                    v87 = ((struct s_142545a40_40 *)(*(ptr_u *)(v86->f0x70_64 + ((uint64_t)v85 << 3))));
                                    if (__builtin_expect(!!(v87 == NULL), 1)) {
                                        v80 = 0;
                                    } else {
                                        v88 = v3 >> 48;
                                        VCALL(v87, 9)(v87, v88 != 0xffff ? v88 : 0,   &v80);
                                    }
                                }
                            }
                        }
                    }
                }
                v89 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v89->vt->vf13)(v89, v80, 0xdee0669f)   != 0), 1)) {
                    v78 = u128(0x3e99999a3e99999a, 0x3e99999a3e99999a);
                } else {
                    v78 = u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd);
                }
                v75 = ((struct s_141f857c0_0 *)(*(ptr_u *)&local_289[9]));
            }
            v90 = v_fmuladd32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v78), v69, v_fneg32x4(v_fmul32x4(v78, *(uint128_u *)(((char *)((void *)a1)) + 112))));
            v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = rsqrtps(v93);
            v74 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v93), v_fmul32x4(v90, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94)), 0x3f800000);
            *(uint128_t *)&local_248[16] = v_shuffle32x4(v74, v68, 0, 1, 2, 7);
            v76 = v68;
        } else {
            v74 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v76 = v74;
        }
    } else {
        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = rsqrtps(v72);
        v74 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v72), v_fmul32x4(v69, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73)), 0x3f800000);
        v75 = ((struct s_141f857c0_0 *)(*(ptr_u *)&local_289[9]));
        v76 = v68;
    }
    v95 = v_fmul32x4(v74, local_158);
    v96 = a1->f0x10cc_32;
    v97 = *(uint128_t *)(((char *)((void *)v75)) + 80);
    v98 = *(uint128_t *)(((char *)((void *)v75)) + 96);
    v99 = *(uint128_t *)(((char *)((void *)v75)) + 112);
    *(ptr_u *)local_1d8 = v75;
    *(uint64_u *)&local_1d8[96] = v3;
    *(uint128_t *)&local_1d8[16] = v63;
    *(uint128_t *)&local_1d8[32] = v76;
    v100 = v_shuffle32x4(v95, 0, 0, 1, 2, 7);
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = v_fmin_x86_32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v_fadd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))));
    *(uint128_t *)&local_1d8[48] = v76 ^ u128(0x8000000080000000, 0x8000000080000000);
    v103 = (void *)a1->f0x10_64;
    local_1e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_1f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_208 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    *(uint8_t *)&local_1d8[112] = v103 == v64;
    *(uint8_t *)&local_1d8[113] = 0;
    *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d8[104] = (uint32_t)(v68 >> 96);
    *(uint32_u *)&local_1d8[108] = (uint32_t)(v63 >> 96);
    v104 = *(uint32_u *)&local_289[1];
    v105 = (uint8_t)v104 == 0;
    if (!v105) {
        sub_141f857c0(v75, &local_1e8, &local_1f8, &local_208);
        v75 = ((struct s_141f857c0_0 *)(*(ptr_u *)&local_289[9]));
    }
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v102) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v106 = 0;
        v107 = v104;
    } else {
        v108 = v_shuffle32x4(v97, v99, 0, 4, 1, 5);
        v109 = v_shuffle32x4(v98, 0, 0, 4, 1, 5);
        v110 = (uint32_t)v76;
        v111 = ((struct s_142545a40_43 *)(*(ptr_u *)(v75->f0x8_64 + 32)));
        v112 = *(uint128_t *)(((char *)((void *)a1)) + 4304);
        local_148 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v97, v99, 2, 6, 3, 7), v_shuffle32x4(v98, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v108, v109, 2, 6, 3, 7), v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v108, v109, 0, 4, 1, 5), v_shuffle32x4(v110, v110, 0, 0, 0, 0))));
        local_138 = v112;
        sub_142546d80(&local_138, local_278, v111, v64, ((uint64_t)(&local_148)));
        v113 = a1->f0x0_32;
        if (__builtin_expect(!!(((uint8_t)v104 & (v113 != 53)) != 0), 1)) {
            v114 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v115 = a1->f0x10c8_f32;
            v116 = (uint128_t)as_u32(f32_min_x86(*(float_u *)local_278 / (v115 * v115 * 3.1415927f), 1.0f));
            v114 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
        }
        v117 = (struct s_142545a40_43 *)a5;
        if (v117 == NULL) {
            v118 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else if (v117->f0x30_8 != 2) {
            v118 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v119 = (struct s_142545a40_44 *)sub_144fe37f0(v117->f0x9c_32);
            v120 = v119->f0x30_32;
            if (__builtin_expect(!!(v120 == 0), 0)) {
                v121 = 0xffffffff;
                v122 = (void *)v119->f0x38_64;
            } else {
                v123 = v120 - 1;
                v124 = *(uint32_u *)(*(uint64_u *)&g_146c40ed8 + 104);
                v125 = ((v124 >> 16) ^ v124) * 0x85ebca6b;
                v126 = ((v125 >> 13) ^ v125) * 0xc2b2ae35;
                v122 = (void *)v119->f0x38_64;
                v127 = (v126 >> 16) ^ v126;
                v128 = (uint8_t)v127 & 0x7f;
                v129 = v127 >> 7;
                for (;;) {
                    v130 = v129 & v123;
                    v131 = ((char *)(v122)) + (uint64_t)v130 * 144;
                    v132 = *(uint128_t *)v131;
                    v133 = movemask8x16(v_eq8x16(v132, v_shuffle8x16(v128, v128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v133 != 0) {
                        v134 = (uint16_t)v133;
                        do {
                            v135 = ctz32(v134);
                            if (*(uint32_u *)(((char *)(v131)) + ((uint64_t)v135 << 3) + 16) == v124) {
                                v121 = v135 | (v130 << 4);
                                goto break_b62;
                            }
                            v136 = (v134 - 1) & v134;
                            v134 = v136;
                        } while (v134 != 0);
                    }
                    if (movemask8x16(v_select8x16(v132, v_neg8x16(v132), v132) & v_ne8x16(v132, 0)) != 0) {
                        v121 = 0xffffffff;
                        break;
                    }
                    v129 = v130 + 1;
                }
            }
        break_b62:
            v137 = *(uint32_u *)(*(uint64_u *)(v119->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v122)) + (uint64_t)(v121 >> 4) * 144 + ((uint64_t)(v121 & 0xf) << 3) + 20) << 3)) + 24);
            v118 = v_shuffle32x4((uint128_t)v137, (uint128_t)v137, 0, 0, 0, 0);
        }
        v138 = a1->f0x10f0_f32 * a1->f0x10e8_f32;
        v139 = (struct s_142545a40_46 *)sub_140c65040(v113);
        v140 = (uint128_t)as_u32(v138 * (a1->f0x118c_f32 * v139->f0x38_f32));
        v141 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v102, v102), v114), v118), *(uint128_u *)*(uint64_u *)&local_278[40]), local_1e8), v_shuffle32x4(v140, v140, 0, 0, 0, 0));
        if (v105) {
            v142 = v113;
            v107 = v104;
        } else if ((uint32_t)sub_140c65020(v113) == 0) {
            v142 = v113;
            v107 = v104;
        } else {
            v143 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
            if (*(uint16_u *)(v143 + 8) != (uint16_t)(v3 >> 16)) {
                v144 = 0;
                v107 = v104;
            } else {
                v145 = ((struct s_142545a40_47 *)(*(ptr_u *)v143));
                if (v145 == NULL) {
                    v144 = 0;
                    v107 = v104;
                } else {
                    v146 = ((struct s_142545a40_49 *)(*(ptr_u *)(v145->f0x8_64 + 32)));
                    if (v146 == NULL) {
                        v144 = 0;
                        v107 = *(uint32_u *)&local_289[1];
                    } else {
                        if (v8) {
                            v147 = v3 >> 48;
                            VCALL(v146, 9)(v146, v147 != 0xffff ? v147 : 0,   &v144);
                        } else if (v146->f0x10_8 != 6) {
                            v148 = v3 >> 48;
                            VCALL(v146, 9)(v146, v148 != 0xffff ? v148 : 0,   &v144);
                        } else {
                            v149 = (uint16_t)sub_1403dc2f0(v145, (uint16_t)(uint32_t)(v3 >> 32));
                            if (v149 == 0xffff) {
                                v144 = 0;
                                v107 = *(uint32_u *)&local_289[1];
                                goto L_b77;
                            }
                            if (v149 >= v146->f0x9a_16) {
                                v144 = 0;
                                v107 = *(uint32_u *)&local_289[1];
                                goto L_b77;
                            }
                            v150 = ((struct s_142545a40_49 *)(*(ptr_u *)(v146->f0x70_64 + ((uint64_t)v149 << 3))));
                            if (v150 == NULL) {
                                v107 = *(uint32_u *)&local_289[1];
                                v144 = 0;
                                goto L_b77;
                            }
                            v151 = v3 >> 48;
                            VCALL(v150, 9)(v150, v151 != 0xffff ? v151 : 0,   &v144);
                        }
                        v107 = *(uint32_u *)&local_289[1];
                    }
                }
            }
        L_b77:
            v152 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v152->vt->vf13)(v152, v144, 0xdee0669f)   != 0) {
                v141 = v_fmul32x4(v141, u128(0x41c8000041c80000, 0x41c8000041c80000));
            }
            v142 = a1->f0x0_32;
        }
        *(uint128_t *)&local_1d8[64] = v141;
        *(uint128_t *)&local_1d8[80] = v141;
        sub_14139bee0(((struct s_14139bef0_0 *)(local_1d8)), v142);
        if (*(uint8_t *)&local_1d8[113] != 0) {
            return;
        }
        v106 = *(uint128_t *)&local_1d8[64];
        v64 = (struct s_142545a40_36 *)a5;
    }
    if ((v_fcmp_uge32x4(0, v106) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if ((uint8_t)sub_145caff80(a1->f0x0_32) == 0) {
            return;
        }
        if (*(uint32_u *)(*(uint64_u *)local_1d8 + 16) == 0) {
            return;
        }
    } else {
        v153 = v_fmul32x4(v106, *(uint128_u *)&local_1d8[48]);
        v154 = (struct s_142545a40_50 *)a1->f0x8_64;
        *(uint8_t *)local_289 = 0;
        local_28a = 0;
        if (v154 != NULL && v154->f0x30_8 == 3) {
            local_f8 = 0;
            if ((uint8_t)sub_140fb9530(((struct s_1400016d0_33 *)(v154)), v64, &local_f8) != 0) {
                local_28a = 1;
                *(uint8_t *)local_289 = 1;
            }
        }
        if (v107 != 0) {
            sub_142546e80(a1, v64, ((struct s_1400016d0_33 *)(v154)), ((struct s_142546e80_3 *)(local_1d8)), ((uint64_t)(&local_28a)), ((uint64_t)(local_289)));
            if (__builtin_expect(!!(local_28a == 0), 1)) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (v64 != NULL) {
                    v155 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                    v156 = (struct s_142545a40_53 *)sub_144f3aef0(v64->f0x9c_32);
                    v157 = v156 == NULL;
                    if (v157 || v155 == 0) {
                        if (!v157) {
                            sub_145478af0(((char *)((void *)v156)) + 16, 227, *(uint32_u *)&g_14abbef40);
                        }
                    } else {
                        v158 = v156->f0xab4_16;
                        v159 = (uint64_t)v158 & 0xff;
                        if (__builtin_expect(!!(v159 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v159 >> 6) << 3) + 5016) >> ((uint64_t)v158 & 0x3f)) & 1)), 1)) {
                            v160 = ((uint32_t)v158 & 0xffffff00) + v159 + 256;
                            v161 = v158;
                            v162 = v158;
                            for (;;) {
                                v163 = atomic_cas16((uint64_t)&v156->f0xab4_8, (uint16_t)v161, v160);
                                v164 = (uint16_t)v161 == v163;
                                v161 = v164 ? v161 : (v161 & 0xffffffffffff0000) | v163;
                                if (v164) break;
                                v160 = (uint32_t)v161 + 256;
                                v162 = v161;
                            }
                            if ((uint16_t)v162 > 255) {
                                if ((uint8_t)v162 != 255) {
                                    v165 = v162;
                                } else {
                                    do {
                                        v166 = v156->f0xab4_16;
                                    } while ((uint8_t)v166 == 255);
                                    v165 = v166;
                                }
                            } else {
                                for (;;) {
                                continue_142546783:
                                    v167 = *(uint64_u *)&g_14a9b3da8;
                                    v165 = v167 >> 32;
                                    if ((uint16_t)(v167 >> 32) == 64) continue;
                                    v168 = v167 >> 48;
                                    v169 = (uint32_t)(v167 + 1) | ((v168 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v168 << 1)) << 48));
                                    v170 = atomic_cas64((uint64_t)&g_14a9b3da8, v167, v169);
                                    v171 = v167 == v170;
                                    if (!v171) {
                                        v172 = v171 ? v167 : v170;
                                        for (;;) {
                                            v165 = v172 >> 32;
                                            if ((uint16_t)(v172 >> 32) == 64) goto continue_142546783;
                                            v173 = v172 >> 48;
                                            v174 = (uint32_t)(v172 + 1) | ((v173 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v173 << 1)) << 48));
                                            v175 = atomic_cas64((uint64_t)&g_14a9b3da8, v172, v174);
                                            v176 = v172 == v175;
                                            if (v172 != v175) {
                                                v172 = v176 ? v172 : v175;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    if (v165 <= 63) break;
                                }
                                v177 = v165;
                                v178 = v162 | 0x100;
                                v179 = atomic_cas16((uint64_t)&v156->f0xab4_8, (uint16_t)v178, (uint16_t)(v177 | 0x100));
                                v180 = (uint16_t)v178 == v179;
                                v181 = v180 ? (uint64_t)v178 : ((uint64_t)v178 & 0xffffffffffff0000) | v179;
                                while (!v180) {
                                    v182 = atomic_cas16((uint64_t)&v156->f0xab4_8, (uint16_t)v181, (uint16_t)(((uint32_t)v181 & 0xffffff00) | v177));
                                    v180 = (uint16_t)v181 == v182;
                                    v181 = v180 ? v181 : (v181 & 0xffffffffffff0000) | v182;
                                }
                            }
                            v183 = (uint64_t)v165 * 24;
                            v184 = v183 + (uint64_t)g_14a9b3708;
                            v185 = ((char *)((void *)g_14a9b3710)) + v183;
                            v186 = *(uint32_u *)v184;
                            for (;;) {
                            continue_b117:
                                if ((v186 & 0x1ff0000) == 0) {
                                    v187 = atomic_cas32(v184, v186, v186 + 1);
                                    v188 = v186 == v187;
                                    if (v186 == v187) break;
                                    v186 = v188 ? (uint64_t)v186 : (uint64_t)v187;
                                } else {
                                    v189 = v186;
                                    v190 = atomic_cas32(v184, v186, v186 + 256);
                                    v191 = v186 == v190;
                                    if (v186 != v190) {
                                        v186 = v191 ? v189 : (uint64_t)v190;
                                        continue;
                                    }
                                    v192 = ((uint32_t)*(uint64_u *)v185 >> 7) & 0xffffff;
                                    v193 = *(uint64_u *)v185;
                                    v194 = v192;
                                    while (v194 != 0) {
                                        if (__builtin_expect(!!(v193 < 4294967296), 0)) {
                                            pause();
                                            v193 = *(uint64_u *)v185;
                                        } else {
                                            v195 = atomic_cas64((uint64_t)v185, (uint64_t)v193, (uint64_t)(v193 + -4294967296));
                                            v196 = v193 == v195;
                                            v197 = v196 ? v193 : v195;
                                            if (v193 == v197) {
                                                v186 = v189;
                                                goto continue_b117;
                                            }
                                            v193 = v197;
                                        }
                                        v194 = v194 - 1;
                                    }
                                    v198 = *(uint64_u *)v185;
                                    do {
                                        *(uint64_u *)local_278 = v198;
                                        for (; v198 <= 4294967295; v198 = *(uint64_u *)local_278) {
                                            if (__builtin_expect(!!((uint8_t)sub_140006180(v185, 1, local_278) != 0), 0)) {
                                                v186 = v189;
                                                goto continue_b117;
                                            }
                                        }
                                        v199 = atomic_cas64((uint64_t)v185, (uint64_t)v198, (uint64_t)(v198 + -4294967296));
                                        v200 = v198 == v199;
                                        v198 = v200 ? v198 : v199;
                                    } while (*(uint64_u *)local_278 != (uint64_t)v198);
                                    v186 = v189;
                                }
                            }
                            v201 = *(uint32_u *)&g_14abbef40;
                            v202 = ((struct s_142545a40_52 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v203 = (uint64_t)v202 + ((uint64_t)((uint32_t)v165 >> 6) << 3) + 5016;
                            *(uint64_u *)v203 = *(uint64_u *)v203 | ((uint64_t)1 << (v165 & 0x3f));
                            sub_145478af0(((char *)((void *)v156)) + 16, 227, v201);
                            v204 = v156->f0xab4_16;
                            v205 = (uint64_t)v202 + ((uint64_t)((uint32_t)v204 >> 6) << 3) + 5016;
                            *(uint64_u *)v205 = *(uint64_u *)v205 & rol64(0xfffffffffffffffe, v204 & 0x3f);
                            v206 = (uint8_t)v156->f0xab4_16;
                            v207 = v206 * 24;
                            v208 = v207 + (uint64_t)g_14a9b3708;
                            v209 = atomic_add32(v208, 0xffffffff);
                            v210 = v209 - 1;
                            if ((uint8_t)v210 == 0) {
                                if ((v210 & 0xff0000) == 0) {
                                    if ((v210 & 0xff00) != 0) {
                                        v211 = *(uint32_u *)v208;
                                        for (;;) {
                                            v212 = atomic_cas32(v208, v211, v211 & 0xffff00ff);
                                            v213 = v211 == v212;
                                            v214 = v213 ? (uint64_t)v211 : (uint64_t)v212;
                                            if (__builtin_expect(!!(v211 != v212), 1)) {
                                                v211 = v214;
                                            } else {
                                                break;
                                            }
                                        }
                                        v215 = (v214 >> 8) & 0xff;
                                        if (v215 != 0) {
                                            v216 = ((char *)((void *)g_14a9b3710)) + v207;
                                            v217 = *(uint64_u *)v216;
                                            v218 = (uint64_t)v215 << 32;
                                            *(uint64_u *)local_278 = v217;
                                            for (;;) {
                                                if (v217 < 0) {
                                                    if ((uint8_t)sub_1400062d0(v216, v215, local_278) != 0) break;
                                                    v217 = *(uint64_u *)local_278;
                                                } else {
                                                    v219 = atomic_cas64((uint64_t)v216, (uint64_t)v217, v217 + v218);
                                                    v220 = v217 == v219;
                                                    v217 = v220 ? v217 : v219;
                                                    if (*(uint64_u *)local_278 == (uint64_t)v217) break;
                                                    *(uint64_u *)local_278 = v217;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v221 = ((char *)((void *)g_14a9b3718)) + v207;
                                    v222 = v210;
                                    for (;;) {
                                        if (((uint32_t)v222 & 0xff0000) == 0) break;
                                        v223 = atomic_cas32(v208, (uint32_t)v222, (uint32_t)(v222 - 0x10000));
                                        v224 = (uint32_t)v222 == v223;
                                        v225 = v224 ? (uint64_t)(uint32_t)v222 : (uint64_t)v223;
                                        v226 = (uint32_t)v222 != v223;
                                        if (v226) {
                                            v222 = v225;
                                        } else {
                                            v227 = *(uint64_u *)v221;
                                            for (;;) {
                                                *(uint64_u *)local_278 = v227;
                                                for (;;) {
                                                    if (v227 > -1) {
                                                        v228 = atomic_cas64((uint64_t)v221, (uint64_t)v227, (uint64_t)(v227 + 4294967296));
                                                        v229 = v227 == v228;
                                                        v227 = v229 ? v227 : v228;
                                                        if (*(uint64_u *)local_278 == (uint64_t)v227) goto break_b163;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(v221, 1, local_278) != 0) goto break_b163;
                                                    v227 = *(uint64_u *)local_278;
                                                }
                                            }
                                        }
                                    break_b163:
                                        if (!v226) break;
                                    }
                                }
                            }
                            v230 = v156->f0xab5_8;
                            v231 = v156->f0xab4_8;
                            v232 = (uint64_t)v230 - 1;
                            v233 = ((uint32_t)v230 << 8) | v231;
                            v234 = atomic_cas16((uint64_t)&v156->f0xab4_8, (uint16_t)v233, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v232 == 0) | v231) | ((uint32_t)(uint8_t)v232 << 8)));
                            v235 = (uint16_t)v233 == v234;
                            v236 = v235 ? (uint64_t)v233 : ((uint64_t)v233 & 0xffffffffffff0000) | v234;
                            if (v235) {
                                v237 = v232;
                            } else {
                                for (;;) {
                                    v238 = (uint8_t)(v236 >> 8) - 1;
                                    v239 = atomic_cas16((uint64_t)&v156->f0xab4_8, (uint16_t)v236, (uint16_t)(((uint8_t)(v236 >> 8) == 1 ? 255 : (uint32_t)v236 & 0xff) | ((uint32_t)v238 << 8)));
                                    v240 = (uint16_t)v236 == v239;
                                    if ((uint16_t)v236 != v239) {
                                        v236 = v240 ? v236 : (v236 & 0xffffffffffff0000) | v239;
                                    } else {
                                        v237 = v238;
                                        break;
                                    }
                                }
                            }
                            v64 = (struct s_142545a40_36 *)a5;
                            v107 = *(uint32_u *)&local_289[1];
                            if (v237 == 0) {
                                v241 = v206 << 32;
                                v242 = *(uint16_u *)&g_14a9b3dac;
                                v243 = *(uint16_u *)&g_14a9b3dae;
                                v244 = *(uint32_u *)&g_14a9b3da8;
                                do {
                                    v245 = v242;
                                    *(uint16_u *)(g_14a9b3d20 + (v206 << 1)) = v242;
                                    v246 = (uint32_t)v244;
                                    v247 = (v245 << 32) | ((uint64_t)v243 << 48) | v246;
                                    v248 = atomic_cas64((uint64_t)&g_14a9b3da8, v247, (v245 << 48) | v241 | v246);
                                    v249 = v247 == v248;
                                    v244 = v249 ? v247 : v248;
                                    v242 = v244 >> 32;
                                    v243 = v244 >> 48;
                                } while (v247 != v248);
                            }
                        } else {
                            sub_145478af0(((char *)((void *)v156)) + 16, 227, *(uint32_u *)&g_14abbef40);
                        }
                    }
                }
            }
        }
        v250 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d8));
        if (v250->f0x10_32 == 0) {
            return;
        }
        sub_14026db50(&local_108, ((struct s_14002cd70_0 *)(v250)), *(uint32_u *)&local_278[28]);
        v251 = v_shuffle32x4(v_fmul32x4(local_108, *(uint128_u *)&local_1d8[48]), 0, 0, 1, 2, 7);
        v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x41a0000041a00000, 0x41a0000041a00000), v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_141206890(a1, ((uint64_t)(local_1d8)));
            return;
        }
        v253 = v107 != 0 ? v64 : NULL;
        if (v253 == NULL) {
            v254 = 0;
        } else {
            v254 = ((uint64_t)(sub_1450f21c0(v253->f0x9c_32)));
        }
        if (*(uint8_t *)local_289 != 0) {
            sub_141206890(a1, ((uint64_t)(local_1d8)));
            return;
        }
        if (v254 == 0 || local_28a != 0) {
            if (v250->f0x10_32 != 0) {
                local_128 = v153;
                sub_142548340(a1, &local_128, ((struct s_14069b400_1 *)(local_248)), ((struct s_142548340_3 *)(local_1d8)), ((uint64_t)(v250)), ((uint64_t)(v64)));
                if (*(uint8_t *)&local_1d8[113] != 0) {
                    return;
                }
            }
        } else {
            v255 = a6;
            local_118 = v153;
            sub_142547110(a1, &local_118, ((struct s_1400095e0_35 *)(local_248)), local_1d8, ((uint64_t)(v253)), v254, ((uint64_t)(&local_1f8)), ((uint64_t)(&local_208)), v255);
        }
    }
    sub_141206890(a1, ((uint64_t)(local_1d8)));
    return;
}

void sub_142546d80(void *a1, void *a2, struct s_142546d80_2 *a3, struct s_142546d80_3 *a4, uint64_t a5)
{
    uint32_t v1;
    float v2, v5;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = *(uint128_t *)a1;
    v2 = a3->f0x14_f32;
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 32), *(uint128_u *)(((char *)((void *)a3)) + 48));
    v4 = *(uint128_t *)a5;
    if (__builtin_expect(!!(a4 == NULL || a4->f0x30_8 != 3), 1)) {
        v5 = v2 * v2;
        v6 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
        v7 = (uint128_t)as_u32(v2 * 4.1887903f * v5);
        v8 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
        v9 = (uint32_t)v3;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_fmul32x4(v8, v6);
        if ((v_fcmp_uge32x4(v_fmul32x4(v11, v10), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v12 = (uint128_t)as_u32(v5 * 6.2831855f);
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        } else {
            v14 = (uint32_t)v4;
            v13 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v10, v6), v_shuffle32x4(v4, v4, 1, 1, 5, 5)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_fmul32x4(v10, v8), v_shuffle32x4(v4, v4, 2, 2, 6, 6)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        }
        v15 = v1;
        v16 = v_fmin_x86_32x4(v13, v_shuffle32x4(v15, v15, 0, 0, 0, 0));
    } else {
        v16 = u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb);
    }
    *(uint128_t *)a2 = v16;
    return;
}

void sub_142546e80(struct s_142546e80_0 *a1, struct s_142546e80_1 *a2, struct s_141f86400_1 *a3, struct s_142546e80_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2, v9, v11, v15;
    uint128_t v3, v6, v7, v10;
    uint32_t v4, v12;
    struct s_142546e80_34 *v5;
    struct s_144e43940_1 *v8;
    struct class_14665a2a0 *v13;
    struct class_146714550 *v14;
    uint64_t local_a0;
    uint8_t local_98[24];
    uint8_t local_78[60];

    v1 = (void *)a5;
    v2 = sub_141f86400(((struct class_1462e6510 *)(a2)), a3, a1->f0x0_32, ((void *)(a6)));
    *(uint8_t *)v1 = *(uint8_t *)v1 | (uint8_t)v2;
    v3 = *(uint128_t *)(((char *)((void *)a4)) + 64);
    if ((uint32_t)sub_140c65020(a1->f0x0_32) == 0) {
        v4 = v3;
    } else {
        v4 = v_fmul32x4(v3, 0x41200000);
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v5 = (struct s_142546e80_34 *)a1->f0x8_64;
    if (v5 == NULL) {
        v6 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_98[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_98 = v6;
        local_a0 = 0xffffffff00000000;
    } else {
        v7 = *(uint128_u *)&g_14ab767a0;
        v8 = (struct s_144e43940_1 *)v5->f0x38_64;
        *(uint64_u *)&local_98[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_98 = v7;
        if (v8 == NULL) {
            local_a0 = 0xffffffff00000000;
        } else {
            sub_144e43930(v8, ((struct s_14016a100_0 *)(&local_a0)));
        }
    }
    v9 = local_a0;
    v10 = *(uint128_t *)local_98;
    *(ptr_u *)local_78 = local_78;
    *(uint32_u *)&local_78[8] = 3;
    *(uint32_u *)&local_78[24] = v4;
    *(uint8_t *)&local_78[28] = 0;
    *(uint64_u *)&local_78[16] = v9;
    v11 = *(uint64_u *)&local_98[16];
    *(uint128_u *)&local_78[32] = v10;
    *(uint64_u *)&local_78[48] = v11;
    *(uint32_u *)&local_78[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_78)));
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 1)) {
        if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a2)), ((struct s_1403315c0_1 *)(local_78))) != 0) {
            v12 = a2->f0x9c_32;
            if ((*(uint32_u *)(((char *)(sub_1450f21c0(v12))) + 1196) & 0xe) != 2) {
                return;
            }
            if ((uint8_t)sub_144db7b40(v12) != 0) {
                if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v12) + 1616))), 7) == 0) {
                    return;
                }
            }
            if ((uint8_t)sub_14506d5a0(v12) == 0) {
                return;
            }
            v13 = (struct class_14665a2a0 *)sub_1417dfec0(1000, 0xffffffff, -1.0f);
            v14 = (struct class_146714550 *)sub_140871a00();
            if (v14 == NULL) {
                v15 = a2->f0x9c_32;
                v14 = NULL;
            } else {
                ((struct class_146209880 *)((struct class_146209880 *)v14))->ctor();
                v14->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                v14->f0x10_32 = 344;
                v14->f0xa0_16 = 0;
                v14->f0xa8_64 = (uint64_t)v13;
                v15 = a2->f0x9c_32;
            }
            sub_140871790(v15, v14);
            return;
        }
    }
    a4->f0x0_64 = ((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)a2))->vf31()));
    sub_1451986d0(((struct s_14002cd70_0 *)(((struct class_1462f7170 *)((struct class_1462f7170 *)a2))->vf31())), ((struct s_1402c5990_0 *)(local_98)));
    a4->f0x60_64 = *(uint64_u *)local_98;
    return;
}

void sub_142547110(struct s_142547110_0 *a1, void *a2, struct s_142547110_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    struct s_142547110_32 *v1;
    struct s_142547110_34 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v13, v16, v17, v18, v19, v20, v22, v26, v30, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v46, v47, v51, v54, v57, v58, v59, v60, v61,
        v62, v64, v65, v66, v67, v68, v69, v70, v72, v74, v75, v76, v79, v82, v85, v86, v87, v88, v89,
        v90, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102, v105, v108, v111, v112, v113, v114, v115,
        v116, v118, v119, v120, v121, v122, v123, v124, v126, v127, v128, v130, v133, v135, v136, v137,
        v138, v139, v140, v141, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v159, v160, v163, v164, v165, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v196, v197, v198, v201, v202, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214,
        v215, v216, v218, v220, v221, v222, v223, v224, v225, v227, v228;
    struct s_142547110_35 *v4;
    struct s_14026db50_1 *v12;
    uint32_t v14, v49, v77, v103, v156, v230;
    float v15, v23, v27, v28, v29, v31, v155, v226;
    void *v21, *v24, *v25, *v43, *v71;
    uint8_t v45;
    uint64_t v48, v50, v63, v73, v78, v91, v100, v104, v117, v125, v129, v142, v158, v168, v199, v200,
        v203, v217, v219, v229, v233;
    struct s_142547110_37 *v52;
    struct s_142547110_39 *v53;
    uint16_t v55, v56, v83, v84, v109, v110, v134, v166, v167;
    struct s_142547110_41 *v80;
    struct s_142547110_43 *v81;
    struct s_142547110_45 *v106;
    struct s_142547110_47 *v107;
    struct s_142547110_49 *v131;
    struct s_142547110_51 *v132;
    struct s_142547110_52 *v157;
    struct s_142547110_53 *v161;
    struct s_142547110_55 *v162;
    struct s_142547110_33 *v231;
    struct s_144e43940_1 *v232;
    uint8_t local_348[16];
    uint8_t local_330[40];
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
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
    uint128_t local_1b8;
    uint8_t local_1a8[24];
    uint8_t local_188[24];
    uint8_t local_168[24];
    uint8_t local_148[24];
    uint8_t local_128[24];
    uint8_t local_108[24];

    v1 = (struct s_142547110_32 *)a5;
    if ((uint32_t)sub_140c65020(a1->f0x0_32) == 0) {
        if ((uint8_t)sub_141f86020(a1, v1) != 0) {
            return;
        }
        if ((uint8_t)sub_14501cbf0(v1->f0x9c_32) == 0) {
            return;
        }
        v2 = (struct s_142547110_34 *)a6;
        sub_141f860f0(((struct s_141f860f0_0 *)(a1)), v1);
        v3 = *(uint128_t *)a2;
        v4 = (struct s_142547110_35 *)v2->f0x28_64;
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
        v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v9, v7);
        v11 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v9, v3);
        sub_14016a100(((struct s_14016a100_0 *)(local_330)), v1, 0x8133de19);
        v12 = ((struct s_14002cd70_0 *)(*(ptr_u *)a4));
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v13);
        v14 = (uint32_t)(uint16_t)v13 | 0x10000;
        sub_14026db50(local_348, v12, v14);
        sub_1409b4560(&local_308, ((struct s_14002cd70_0 *)(*(uint64_u *)a4)), v14);
        if (as_f32((uint32_t)v10) >= *(float_u *)&g_149e39138) {
            v15 = *(float_u *)&g_149e3913c;
            v16 = v_fsub32x4(*(uint128_t *)local_348, local_308);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > v15 * v15) {
                v19 = v_shuffle32x4(v_fmul32x4(v11, v16), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 0.0f) {
                    sub_140b38590(v4->f0x1c_8, ((void *)(v4->f0x20_64)));
                }
            }
        }
        v21 = ((char *)((void *)v1)) + 112;
        v22 = *(uint32_u *)&g_149e3914c;
        v23 = a1->f0x68_f32;
        v24 = (void *)a8;
        v25 = (void *)a7;
        local_2d8 = *(uint128_t *)v21;
        sub_144dc3790(&local_2d8, local_348);
        if (*(float_u *)&g_149e39140 > v23 - *(float_u *)&local_348[8]) {
            v26 = v_shuffle64x2(v11, v11, 1, 2);
            if (!(as_f32((uint32_t)v26) > -1.0f)) {
                v27 = 3.1415927f;
            } else if (!(1.0f > as_f32((uint32_t)v26))) {
                v27 = 0.0f;
            } else {
                v27 = as_f32((uint32_t)as_u128(acosf(v26)));
            }
            v28 = 1.5707964f - v27;
            v29 = *(float_u *)&g_149e39144 * 0.017453292f;
            if (v29 > v28) {
                v30 = (uint128_t)as_u32(v29);
            } else {
                v31 = *(float_u *)&g_149e39148 * 0.017453292f;
                if (!(v28 > v31)) goto L_b21;
                v30 = (uint128_t)as_u32(v31);
            }
            v32 = v_shuffle32x4(v11, 0, 0, 1, 6, 3);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = tanf(v30);
            v38 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32), 0x3f800000), v_shuffle32x4(v37, v37, -1, -1, 4, -1));
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
        }
    L_b21:
        v43 = ((char *)((void *)a1)) + 96;
        v44 = v_fmax_x86_32x4(*(uint128_t *)v25, *(uint128_u *)v24);
        v45 = ((a1->f0x0_32 == 53) << 1) + 1;
        v46 = rcpps(v44);
        v47 = v_fmin_x86_32x4(v10, v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46)));
        sub_14016a100(((struct s_14016a100_0 *)(local_348)), v1, 0xfa0cc6e4);
        v48 = *(uint64_u *)local_348;
        *(uint64_u *)local_330 = v48;
        sub_14016a100(((struct s_14016a100_0 *)(local_348)), v1, 0x8133de19);
        v49 = *(uint32_u *)local_348;
        v50 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v49 << 4);
        if (*(uint16_u *)(v50 + 8) != (uint16_t)(v49 >> 16)) {
            v51 = 0;
        } else {
            v52 = ((struct s_142547110_37 *)(*(ptr_u *)v50));
            if (v52 == NULL) {
                v51 = 0;
            } else {
                v53 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v52->f0x8_64 + 32)));
                if (__builtin_expect(!!(v53 == NULL), 0)) {
                    v54 = 0;
                } else if (v53->f0x10_8 != 6) {
                    v54 = 0;
                } else {
                    v55 = *(uint16_u *)&local_348[4];
                    if (__builtin_expect(!!(v55 == 0xfffe), 0)) {
                        v54 = 0;
                    } else {
                        v56 = (uint16_t)sub_1403dc2f0(v52, v55);
                        if (v56 == 0xffff || v56 >= v53->f0x9a_16) {
                            v54 = 0;
                        } else {
                            v54 = *(uint128_t *)(v53->f0x78_64 + ((uint32_t)v56 << 6) + 48);
                        }
                    }
                }
                v57 = *(uint128_t *)(((char *)((void *)v52)) + 128);
                v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v59 = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v57);
                v60 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v61 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v60, v60);
                v62 = v_fround_rtz32x4(v_fmul32x4(v59, v61));
                v63 = v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
                v64 = ((uint128_t)v63 << 64) | v63;
                v65 = (uint32_t)v54;
                v66 = v_shuffle32x4(v_shuffle32x4(v59, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), v64, 0, 1, 2, 4);
                v67 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v52)) + 112), 4, 5, 6, 3), v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v52)) + 96), 4, 5, 6, 3), v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v52)) + 80), v66)));
                v68 = v_shuffle32x4(v67, v64, 0, 1, 2, 4);
                v69 = v_fround_rtz32x4(v_fmul32x4(v68, v61));
                v70 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
                v51 = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v66), 0, 1, 2, 7);
            }
        }
        v71 = ((char *)((void *)a1)) + 6720;
        v72 = v_fmul32x4(v47, v11);
        v73 = *(uint64_u *)local_348;
        v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v75 = *(uint32_u *)&g_149e3912c;
        *(uint128_t *)local_128 = *(uint128_u *)v71;
        *(uint64_u *)&local_128[16] = a1->f0x1a50_64;
        v76 = *(uint128_t *)v43;
        local_1f8 = v_fmul32x4(v72, v_shuffle32x4(v75, v75, 0, 0, 0, 0));
        local_208 = v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v51);
        local_1e8 = v76;
        sub_14085fee0(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_208, &local_1f8, ((uint64_t)(&local_1e8)), ((uint64_t)(local_128)), v73, 0xffffffff, v45);
        sub_14016a100(((struct s_14016a100_0 *)(local_348)), v1, 0x41e5d6a1);
        v77 = *(uint32_u *)local_348;
        v78 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v77 << 4);
        if (*(uint16_u *)(v78 + 8) != (uint16_t)(v77 >> 16)) {
            v79 = 0;
        } else {
            v80 = ((struct s_142547110_41 *)(*(ptr_u *)v78));
            if (v80 == NULL) {
                v79 = 0;
            } else {
                v81 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v80->f0x8_64 + 32)));
                if (__builtin_expect(!!(v81 == NULL), 0)) {
                    v82 = 0;
                } else if (v81->f0x10_8 != 6) {
                    v82 = 0;
                } else {
                    v83 = *(uint16_u *)&local_348[4];
                    if (__builtin_expect(!!(v83 == 0xfffe), 0)) {
                        v82 = 0;
                    } else {
                        v84 = (uint16_t)sub_1403dc2f0(v80, v83);
                        if (v84 == 0xffff || v84 >= v81->f0x9a_16) {
                            v82 = 0;
                        } else {
                            v82 = *(uint128_t *)(v81->f0x78_64 + ((uint32_t)v84 << 6) + 48);
                        }
                    }
                }
                v85 = *(uint128_t *)(((char *)((void *)v80)) + 128);
                v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v87 = v_fmuladd32x4(v_shuffle64x2(v86, v86, 1, 3), 0x4200000042000000, v85);
                v88 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v89 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v88, v88);
                v90 = v_fround_rtz32x4(v_fmul32x4(v87, v89));
                v91 = v_truncsats32to16x4(v_ftosi_rtz32x4(v90));
                v92 = ((uint128_t)v91 << 64) | v91;
                v93 = (uint32_t)v82;
                v94 = v_shuffle32x4(v_shuffle32x4(v87, v_fmuladd32x4(v_fneg32x4(v90), u128(0x4200000042000000, 0x4200000042000000), v87), 4, 5, 2, 3), v92, 0, 1, 2, 4);
                v95 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v80)) + 112), 4, 5, 6, 3), v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v80)) + 96), 4, 5, 6, 3), v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v80)) + 80), v94)));
                v96 = v_shuffle32x4(v95, v92, 0, 1, 2, 4);
                v97 = v_fround_rtz32x4(v_fmul32x4(v96, v89));
                v98 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
                v79 = v_shuffle32x4(v_shuffle32x4(v95, v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), v96), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v94), 0, 1, 2, 7);
            }
        }
        v99 = *(uint32_u *)&g_149e39130;
        v100 = *(uint64_u *)local_348;
        v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_148 = *(uint128_u *)v71;
        *(uint64_u *)&local_148[16] = a1->f0x1a50_64;
        v102 = *(uint128_t *)v43;
        local_228 = v_fmul32x4(v72, v_shuffle32x4(v99, v99, 0, 0, 0, 0));
        local_238 = v_fmuladd32x4(v_shuffle64x2(v101, v101, 1, 3), 0x4200000042000000, v79);
        local_218 = v102;
        sub_14085fee0(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_238, &local_228, ((uint64_t)(&local_218)), ((uint64_t)(local_148)), v100, 0xffffffff, v45);
        sub_14016a100(((struct s_14016a100_0 *)(local_348)), v1, 0xe07293b0);
        v103 = *(uint32_u *)local_348;
        v104 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v103 << 4);
        if (*(uint16_u *)(v104 + 8) != (uint16_t)(v103 >> 16)) {
            v105 = 0;
        } else {
            v106 = ((struct s_142547110_45 *)(*(ptr_u *)v104));
            if (v106 == NULL) {
                v105 = 0;
            } else {
                v107 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v106->f0x8_64 + 32)));
                if (__builtin_expect(!!(v107 == NULL), 0)) {
                    v108 = 0;
                } else if (v107->f0x10_8 != 6) {
                    v108 = 0;
                } else {
                    v109 = *(uint16_u *)&local_348[4];
                    if (__builtin_expect(!!(v109 == 0xfffe), 0)) {
                        v108 = 0;
                    } else {
                        v110 = (uint16_t)sub_1403dc2f0(v106, v109);
                        if (v110 == 0xffff || v110 >= v107->f0x9a_16) {
                            v108 = 0;
                        } else {
                            v108 = *(uint128_t *)(v107->f0x78_64 + ((uint32_t)v110 << 6) + 48);
                        }
                    }
                }
                v111 = *(uint128_t *)(((char *)((void *)v106)) + 128);
                v112 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v111, v111, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v113 = v_fmuladd32x4(v_shuffle64x2(v112, v112, 1, 3), 0x4200000042000000, v111);
                v114 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v115 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v114), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v114, v114);
                v116 = v_fround_rtz32x4(v_fmul32x4(v113, v115));
                v117 = v_truncsats32to16x4(v_ftosi_rtz32x4(v116));
                v118 = ((uint128_t)v117 << 64) | v117;
                v119 = (uint32_t)v108;
                v120 = v_shuffle32x4(v_shuffle32x4(v113, v_fmuladd32x4(v_fneg32x4(v116), u128(0x4200000042000000, 0x4200000042000000), v113), 4, 5, 2, 3), v118, 0, 1, 2, 4);
                v121 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v106)) + 112), 4, 5, 6, 3), v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v106)) + 96), 4, 5, 6, 3), v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v106)) + 80), v120)));
                v122 = v_shuffle32x4(v121, v118, 0, 1, 2, 4);
                v123 = v_fround_rtz32x4(v_fmul32x4(v122, v115));
                v124 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v123));
                v105 = v_shuffle32x4(v_shuffle32x4(v121, v_fmuladd32x4(v_fneg32x4(v123), u128(0x4200000042000000, 0x4200000042000000), v122), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v120), 0, 1, 2, 7);
            }
        }
        v125 = *(uint64_u *)local_348;
        v126 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v105, v105, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v127 = *(uint32_u *)&g_149e39134;
        *(uint128_t *)local_168 = *(uint128_u *)v71;
        *(uint64_u *)&local_168[16] = a1->f0x1a50_64;
        v128 = *(uint128_t *)v43;
        local_258 = v_fmul32x4(v72, v_shuffle32x4(v127, v127, 0, 0, 0, 0));
        local_268 = v_fmuladd32x4(v_shuffle64x2(v126, v126, 1, 3), 0x4200000042000000, v105);
        local_248 = v128;
        sub_14085fee0(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_268, &local_258, ((uint64_t)(&local_248)), ((uint64_t)(local_168)), v125, 0xffffffff, v45);
        v129 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v48 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v129 + 8) != (uint16_t)(v48 >> 16)), 0)) {
            v130 = 0;
        } else {
            v131 = ((struct s_142547110_49 *)(*(ptr_u *)v129));
            if (v131 == NULL) {
                v130 = 0;
            } else {
                v132 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v131->f0x8_64 + 32)));
                if (v132 == NULL) {
                    v133 = 0;
                } else if ((((uint16_t)(v48 >> 32) == 0xfffe) | (v132->f0x10_8 != 6)) != 0) {
                    v133 = 0;
                } else {
                    v134 = (uint16_t)sub_1403dc2f0(v131, (uint16_t)(uint32_t)(v48 >> 32));
                    if (__builtin_expect(!!(v134 == 0xffff || v134 >= v132->f0x9a_16), 0)) {
                        v133 = 0;
                    } else {
                        v133 = *(uint128_t *)(v132->f0x78_64 + ((uint32_t)v134 << 6) + 48);
                    }
                }
                v135 = *(uint128_t *)(((char *)((void *)v131)) + 128);
                v136 = (uint32_t)v133;
                v137 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v135, v135, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v138 = v_fmuladd32x4(v_shuffle64x2(v137, v137, 1, 3), 0x4200000042000000, v135);
                v139 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v140 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v139), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v139, v139);
                v141 = v_fround_rtz32x4(v_fmul32x4(v138, v140));
                v142 = v_truncsats32to16x4(v_ftosi_rtz32x4(v141));
                v143 = ((uint128_t)v142 << 64) | v142;
                v144 = v_shuffle32x4(v_shuffle32x4(v138, v_fmuladd32x4(v_fneg32x4(v141), u128(0x4200000042000000, 0x4200000042000000), v138), 4, 5, 2, 3), v143, 0, 1, 2, 4);
                v145 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v131)) + 112), 4, 5, 6, 3), v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v131)) + 96), 4, 5, 6, 3), v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v131)) + 80), v144)));
                v146 = v_shuffle32x4(v145, v143, 0, 1, 2, 4);
                v147 = v_fround_rtz32x4(v_fmul32x4(v146, v140));
                v148 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v147));
                v130 = v_shuffle32x4(v_shuffle32x4(v145, v_fmuladd32x4(v_fneg32x4(v147), u128(0x4200000042000000, 0x4200000042000000), v146), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v144), 0, 1, 2, 7);
            }
        }
        v149 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v130, v130, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_2e8 = *(uint128_t *)v21;
        sub_144dc3790(&local_2e8, &local_278);
        v150 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v149, v149, 1, 3), 0x4200000042000000, v130), local_278);
        v151 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
        v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
        v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
        v154 = rsqrtps(v153);
        v155 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v153) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v154, v154), v153), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154), v153));
        if (__builtin_expect(!!(v155 > 0.0f), 1)) {
            sub_14016a100(((struct s_14016a100_0 *)(local_348)), v1, 0x8133de19);
            v156 = *(uint32_u *)local_348;
            v157 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            *(uint128_t *)&local_330[24] = v47;
            v158 = v157->f0x28_64 + ((uint32_t)(uint16_t)v156 << 4);
            if (*(uint16_u *)(v158 + 8) != (uint16_t)(v156 >> 16)) {
                v159 = u128(0x3f800000, 0x0);
                v160 = 0x3f80000000000000;
            } else {
                v161 = ((struct s_142547110_53 *)(*(ptr_u *)v158));
                if (v161 == NULL) {
                    v159 = u128(0x3f800000, 0x0);
                    v160 = 0x3f80000000000000;
                } else {
                    v162 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v161->f0x8_64 + 32)));
                    if (v162 == NULL) {
                        v163 = 0x3f800000;
                        v164 = 0x3f80000000000000;
                        v165 = u128(0x3f800000, 0x0);
                    } else if (v162->f0x10_8 != 6) {
                        v163 = 0x3f800000;
                        v164 = 0x3f80000000000000;
                        v165 = u128(0x3f800000, 0x0);
                    } else {
                        v166 = *(uint16_u *)&local_348[4];
                        if (v166 == 0xfffe) {
                            v163 = 0x3f800000;
                            v164 = 0x3f80000000000000;
                            v165 = u128(0x3f800000, 0x0);
                        } else {
                            v167 = (uint16_t)sub_1403dc2f0(v161, v166);
                            if (v167 == 0xffff || v167 >= v162->f0x9a_16) {
                                v163 = 0x3f800000;
                                v164 = 0x3f80000000000000;
                                v165 = u128(0x3f800000, 0x0);
                            } else {
                                v168 = v162->f0x78_64 + ((uint32_t)v167 << 6);
                                v163 = *(uint128_t *)v168;
                                v164 = *(uint128_t *)(v168 + 16);
                                v165 = *(uint128_t *)(v168 + 32);
                            }
                        }
                    }
                    v169 = *(uint128_t *)(((char *)((void *)v161)) + 80);
                    v170 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v161)) + 96), 4, 5, 6, 3);
                    v171 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v161)) + 112), 4, 5, 6, 3);
                    v172 = v_shuffle32x4(v_fmul32x4(v163, v163), 0, 0, 1, 2, 7);
                    v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                    v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                    v175 = rsqrtps(v174);
                    v176 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v174) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v175, v175), v174), u128(0x3f0000003f000000, 0x3f0000003f000000)), v175, v175), v174);
                    v177 = rcpps(v176);
                    v178 = v_select32x4(v_fcmp_oeq32x4(v176, v176 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v176, v177, u128(0xbf800000bf800000, 0xbf800000bf800000))), v177, v177));
                    v179 = v_fmul32x4(v164, v178);
                    v180 = v_fmul32x4(v165, v178);
                    v181 = (uint32_t)v179;
                    v182 = (uint32_t)v180;
                    v159 = v_shuffle32x4(v_fmuladd32x4(v171, v_shuffle32x4(v180, v180, 2, 2, 6, 6), v_fmuladd32x4(v170, v_shuffle32x4(v180, v180, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v169))), 0, 0, 1, 2, 7);
                    v160 = v_shuffle32x4(v_fmuladd32x4(v171, v_shuffle32x4(v179, v179, 2, 2, 6, 6), v_fmuladd32x4(v170, v_shuffle32x4(v179, v179, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v169))), 0, 0, 1, 2, 7);
                }
            }
            v183 = *(uint32_u *)&g_149e39150;
            v184 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
            *(uint64_u *)&local_330[8] = 0x8000000080000000;
            *(uint64_u *)&local_330[16] = 0x8000000080000000;
            v185 = v_shuffle32x4(v159 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 6, 3);
            v186 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
            v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
            v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
            v189 = rsqrtps(v188);
            v190 = v_shuffle32x4(v160, 0, 0, 1, 6, 3);
            v191 = v_shuffle32x4(v_fmul32x4(v190, v190), 0, 0, 1, 2, 7);
            v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
            v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
            v194 = rsqrtps(v193);
            v195 = v_shuffle32x4(v_fmul32x4(v11, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v193), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v194, v194), v193), u128(0x3f0000003f000000, 0x3f0000003f000000)), v194, v194), v190), u128(0x3f800000, 0x0))), 0, 0, 1, 2, 7);
            v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
            v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v198 = (uint32_t)as_u128(cosf(*(float_u *)&g_149e39154 * 0.017453292f));
            v199 = *(uint64_u *)&g_146df5b88;
            v200 = (uint64_t)(uint32_t)v199 * 0x5cdcfaa7 + (v199 >> 32);
            v201 = v_shuffle32x4(v_fmul32x4(v11, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v188), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v189, v189), v188), u128(0x3f0000003f000000, 0x3f0000003f000000)), v189, v189), v185), 0x3f800000)), 0, 0, 1, 2, 7);
            v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
            v203 = (uint64_t)(uint32_t)v200 * 0x5cdcfaa7 + (v200 >> 32);
            *(uint64_u *)&g_146df5b88 = v203;
            v204 = v_fmul32x4(v11, 0x3f800000);
            v47 = *(uint128_t *)&local_330[24];
            v205 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_shuffle32x4(v204, v204, 2, 0, 5, 7));
            v206 = v_shuffle32x4(v_fmul32x4(v205, v205), 0, 0, 1, 2, 7);
            v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
            v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
            v209 = rsqrtps(v208);
            v210 = *(uint32_u *)&g_149e39158;
            v211 = (uint128_t)as_u32(*(float_u *)&g_149e3915c - *(float_u *)&g_149e39158);
            v212 = v_fmul32x4(v47, v_shuffle32x4((uint128_t)as_u32(v155), (uint128_t)as_u32(v155), 0, 0, 0, 0));
            v213 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v208), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v209, v209), v208), u128(0x3f0000003f000000, 0x3f0000003f000000)), v209, v209), v205), 0x3f800000), v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v211, v211, 0, 0, 0, 0), u128(0x3680000036800000, 0x3680000036800000), v_shuffle32x4(v210, v210, 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7))), v184, v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v198, v198, 0, 0, 0, 0), v197), v_fmul32x4(v184, v197), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v212));
            v214 = (uint128_t)as_u32(*(float_u *)&g_149e39160 * 3.051851e-5f * (float)(int32_t)((uint32_t)v200 & 0x7fff)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v215 = insert128(v214, as_u32(f32_min_x86(as_f32((uint32_t)v214), as_f32((uint32_t)v212))), 0, 32);
            if (__builtin_expect(!!(((uint32_t)v203 & 0x7fff) <= 0x3ffe), 0)) {
                v215 = v215 ^ *(uint128_u *)&local_330[8];
            }
            v216 = v_shuffle32x4(v213, v215, -1, -1, 4, -1);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v213)) & 7) != 0) {
                v217 = *(uint64_u *)local_330;
                *(uint128_t *)local_188 = *(uint128_u *)v71;
                *(uint64_u *)&local_188[16] = a1->f0x1a50_64;
                v218 = *(uint128_t *)v43;
                local_298 = v213;
                local_288 = v218;
                sub_141754e60(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_298, &local_288, ((uint64_t)(local_188)), v217, v45);
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v216, 0)) & 7) != 0) {
                v219 = *(uint64_u *)local_330;
                *(uint128_t *)local_1a8 = *(uint128_u *)v71;
                *(uint64_u *)&local_1a8[16] = a1->f0x1a50_64;
                local_2b8 = v216;
                v220 = *(uint128_t *)v43;
                local_2a8 = v220;
                sub_141754e60(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_2b8, &local_2a8, ((uint64_t)(local_1a8)), v219, v45);
            }
        }
        local_2f8 = *(uint128_t *)v21;
        v221 = *(uint128_t *)v43;
        sub_144dc3790(&local_2f8, &local_2c8);
        v222 = local_2c8;
        ((void * (*)(FD_ANYARGS))sub_14062de50)(v1,   &v223);
        if (0.0f >= as_f32((uint32_t)v223)) {
            v224 = *(uint32_u *)&g_149e39164;
            if ((v_fcmp_uge32x4(v_shuffle32x4(v224, v224, 0, 0, 0, 0), v47) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v225 = v_fsub32x4(v222, v221);
                v226 = *(float_u *)&g_149e39168;
                v227 = v_shuffle32x4(v_fmul32x4(v225, v225), 0, 0, 1, 2, 7);
                v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                if (!(v226 * v226 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7))))) {
                    return;
                }
            }
            v229 = a6 + 16;
            *(uint8_t *)v229 = *(uint8_t *)v229 | 0x10;
        }
    } else {
        v230 = a9;
        v231 = (struct s_142547110_33 *)a1->f0x8_64;
        if (v231 != NULL) {
            v232 = (struct s_144e43940_1 *)v231->f0x38_64;
            if (v232 != NULL) {
                sub_144e43930(v232, ((struct s_14016a100_0 *)(local_348)));
                v231 = (struct s_142547110_33 *)a1->f0x8_64;
            }
        }
        v233 = a3->f0x20_64;
        *(uint64_u *)&local_108[16] = a1->f0x1a50_64;
        *(uint128_t *)local_108 = *(uint128_u *)(((char *)((void *)a1)) + 6720);
        local_1b8 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        local_1c8 = v_fmul32x4(v_shuffle32x4((uint128_t)v230, (uint128_t)v230, 0, 0, 0, 0), *(uint128_u *)a2);
        local_1d8 = *(uint128_t *)a3;
        sub_14085fee0(v1, v231, &local_1d8, &local_1c8, ((uint64_t)(&local_1b8)), ((uint64_t)(local_108)), v233, 1, 0);
    }
    return;
}

void sub_142548340(struct s_142548340_0 *a1, void *a2, struct s_142548340_2 *a3, struct s_142548340_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_142548340_32 *v1;
    struct s_142548340_33 *v2, *v5, *v6;
    uint8_t v3, v14, v49, v63, v90;
    bool v4;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v51, v52, v54, v55, v56, v57, v62, v77,
        v79, v80, v83;
    float v15, v27, v28, v43, v58, v59, v60, v61, v84;
    struct s_142548340_34 *v41;
    uint32_t v42, v64, v69, v76, v81;
    struct s_142548340_35 *v44;
    uint64_t v45, v46, v48, v50, v66, v67, v70, v78, v82, v85, v86, v89;
    struct s_144e43940_1 *v47;
    void *v53, *v68, *v75;
    struct s_142548340_36 *v65;
    struct s_142548340_38 *v71;
    int16_t v72;
    struct s_142548340_42 *v73;
    int16_t v74;
    struct s_142548340_41 *v87;
    struct s_142548340_40 *v88;
    uint8_t local_180[8];
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[18];
    uint8_t local_148[18];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_142548340_32 *)a5;
    v2 = (struct s_142548340_33 *)a6;
    v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1);
    local_168 = v3 != 0 ? (uint64_t)v1 : 0;
    if (v3 != 0 && v1->f0x155_8 == 14 && v1->f0x170_64 == 0) {
        VCALL(v1, 138)(v1, 0, 0, 0, 0, 0);
    }
    v4 = v2 == NULL;
    if (v4) {
        if (__builtin_expect(!!(*(int32_u *)&g_149095b0c > 2), 1)) {
            return;
        }
        v5 = NULL;
    } else {
        if (v2->f0x30_8 != 4) {
            v5 = v2;
        } else {
            v6 = (struct s_142548340_33 *)sub_144de6230(v2->f0x9c_32);
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v5 = v2;
            } else {
                v5 = v6->f0x30_8 != 2 ? v2 : v6;
            }
        }
        if (*(int32_u *)&g_149095b0c >= 3) {
            return;
        }
    }
    v7 = *(uint128_t *)a2;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
    v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v12, v10);
    if ((uint32_t)sub_140c65020(a1->f0x0_32) != 0) {
        v14 = (uint8_t)sub_14253df80(a1->f0x20_64);
        if (v14 == 0) {
            v15 = 1.0f;
        } else {
            v15 = 1.0f / (float)(int32_t)(uint32_t)v14;
        }
        v16 = (uint128_t)as_u32(v15 * a1->f0x10f4_f32);
        v13 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v13);
    }
    v17 = *(uint128_u *)a3;
    v18 = *(uint128_u *)(((char *)((void *)a1)) + 96);
    v19 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(v12, v7);
    v20 = v_fsub32x4(v_shuffle32x4(v18, v18, 2, 2, 2, 2), v_shuffle32x4(v17, v17, 2, 2, 2, 2));
    if ((v_fcmp_olt32x4(v20, u128(0x4000000040000000, 0x4000000040000000)) & v_fcmp_ole32x4(0, v20) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v21 = v_shuffle32x4(v19, 0x3c23d70a, 0, 1, 4, 3);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
    }
    v26 = v_shuffle64x2(v19, v19, 1, 2);
    if (as_f32((uint32_t)v26) >= 0.0f) {
        if (!(as_f32((uint32_t)v26) > -1.0f)) {
            v27 = 3.1415927f;
        } else if (!(1.0f > as_f32((uint32_t)v26))) {
            v27 = 0.0f;
        } else {
            v27 = as_f32((uint32_t)as_u128(acosf(v26)));
        }
        v28 = f32_fma(v27, -57.295776f, 90.0f);
        if (!(30.0f > v28)) {
            if (!(v28 > 60.0f)) goto L_b28;
            v29 = 0x3f860a92;
        } else {
            v29 = 0x3f060a92;
        }
        v30 = v_shuffle32x4(v19, 0, 0, 1, 6, 3);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = tanf(v29);
        v36 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30), 0x3f800000), v_shuffle32x4(v35, v35, -1, -1, 4, -1));
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
    }
L_b28:
    v41 = (struct s_142548340_34 *)sub_140c65040(a1->f0x4_32);
    v42 = a1->f0x1138_32;
    local_170 = (uint64_t)v5;
    v43 = (float)(int64_t)(uint64_t)(v42 + 1) * v41->f0x80_f32;
    v44 = (struct s_142548340_35 *)a1->f0x10_64;
    if (__builtin_expect(!!(v44 == NULL), 0)) {
        *(uint64_u *)local_180 = 0;
        v45 = 0xffff000000000000;
        v46 = 0xffff00000000;
    } else {
        v47 = (struct s_144e43940_1 *)v44->f0x38_64;
        if (v47 == NULL) {
            *(uint64_u *)local_180 = 0;
            v45 = 0xffff000000000000;
            v46 = 0xffff00000000;
        } else {
            sub_144e43930(v47, ((struct s_14016a100_0 *)(local_160)));
            v46 = *(uint64_u *)local_160;
            *(uint64_u *)local_180 = v46;
            v45 = v46 & 0xffff000000000000;
        }
    }
    v48 = a4->f0x60_64;
    *(uint64_u *)local_160 = 0;
    *(uint64_u *)&local_160[8] = v48;
    *(uint16_u *)&local_160[16] = 11;
    v49 = v1->f0x156_8;
    if (__builtin_expect(!!(v49 != 3 && (v1->f0x18_8 & 0x20) == 0), 1)) {
        if (v49 != 1) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 97))(v1, local_160)   == 0) goto L_b39;
        }
        if ((uint8_t)sub_141f85db0(v1->f0x10_32) != 0) {
            sub_1402b4400(v1, local_160);
            a4->f0x71_8 = 1;
            return;
        }
    }
L_b39:
    v50 = a4->f0x60_64;
    local_178 = v45;
    *(uint64_u *)local_148 = 0;
    *(uint64_u *)&local_148[8] = v50;
    *(uint16_u *)&local_148[16] = 11;
    sub_1453f8770(v1, ((struct s_140003c30_33 *)(local_148)));
    v51 = VCALL(v1, 7)(v1, a4->f0x60_64, 0, 0, 0);
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v52);
    sub_14026db50(local_148, v1, (uint32_t)(uint16_t)v52 | 0x10000);
    v53 = (void *)v1->f0x8_64;
    v54 = *(uint128_t *)local_148;
    v55 = VCALL(v53, 16)(v53);
    if (f32_lessgreater(as_f32((uint32_t)v51), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v51), 3.4028235e38f)) {
        v56 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
        v59 = as_f32(rsqrtss(as_u32(v58)));
        v60 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v58), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v59 * v59 * v58, -0.5f, 0.5f), v59, v59) * v58), 0, 32)));
        if (v60 >= as_f32((uint32_t)v55)) {
            v13 = 0;
        } else {
            v61 = as_f32((uint32_t)v13) * *(float_u *)&g_14abbef4c / as_f32((uint32_t)v51);
            if (v61 + v60 > as_f32((uint32_t)v55)) {
                v62 = (uint128_t)as_u32((as_f32((uint32_t)v55) - v60) / v61);
                v13 = v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v13);
            }
        }
    } else {
        v13 = 0;
    }
    v63 = 1;
    if (__builtin_expect(!!(!v4), 1)) {
        if (v2->f0x30_8 == 2) {
            if (((uint32_t)v2->f0xfa_8 | 4) != 5) {
                v64 = a3->f0x20_32;
                v65 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                v66 = v64 >> 16;
                v67 = v65->f0x28_64 + ((uint32_t)(uint16_t)v64 << 4);
                if (*(uint16_u *)(v67 + 8) != (uint16_t)(v64 >> 16)) goto L_b54;
                v68 = *(ptr_u *)v67;
                if (v68 == NULL) goto L_b54;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v68, 22))(v68, v65, v66)   != 0) {
                    v69 = a3->f0x20_32;
                    v70 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v69 << 4);
                    if (*(uint16_u *)(v70 + 8) != (uint16_t)(v69 >> 16)) {
                        v71 = NULL;
                    } else {
                        v71 = ((struct class_146208640 *)(*(ptr_u *)v70));
                    }
                    v72 = (uint16_t)sub_140193d70(v71, a3->f0x20_64, 1);
                    if (v72 != 0xffff) {
                        v73 = (struct s_142548340_42 *)v71->f0x1a8_64;
                        v74 = *(uint16_u *)(v73->f0x28_64 + ((uint32_t)((uint64_t)v72 * 5) << 4) + 72);
                        if (v74 != -1) {
                            v63 = (*(uint8_t *)(v73->f0x20_64 + (int64_t)v74 * 112 + 2) & 4) >> 2;
                            goto L_b57;
                        }
                    }
                }
            }
            v63 = 0;
            goto L_b57;
        }
    L_b54:
        if ((uint8_t)sub_144f40610(v2->f0x9c_32) != 0) {
            if (sub_144e8f430(((void *)(v2->f0x20_64 + 16)), *(uint32_u *)&g_149e5822c) == 0) {
                v75 = (void *)sub_144e3bfa0(v2);
                v63 = sub_144e8f430(v75, *(uint32_u *)&g_1499f77cc) != 0;
            }
        }
    }
L_b57:
    v76 = *(uint32_u *)&g_14abbef4c;
    v77 = v_fmul32x4(v13, v19);
    local_b8 = *(uint128_t *)a3;
    v78 = a4->f0x60_64;
    local_118 = v77;
    ((void (*)(FD_ANYARGS))sub_1416425c0)(v1, v78, &local_b8, &local_118, v76,   &v79);
    v80 = (uint32_t)v79;
    local_c8 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
    local_d8 = v77;
    local_e8 = *(uint128_t *)a3;
    sub_140850d80(v1, a4->f0x60_64, &local_e8, &local_d8, ((uint64_t)(&local_c8)));
    if (v63 != 0) {
        v81 = a1->f0x1f58_32;
        v82 = sub_144d9d7a0((uint16_t)v81, v81 >> 16);
        local_128 = *(uint128_t *)a3;
        v83 = sub_1418c51b0(a1, &local_128, 0, (uint8_t)v82);
        v84 = v43 * as_f32((uint32_t)v83) / *(float_u *)(((char *)(sub_140c65040(a1->f0x4_32))) + 4);
        v85 = local_168;
        v86 = *(uint32_u *)local_180;
        local_f8 = v13;
        local_108 = v19;
        sub_142549050(a1->f0x0_32, ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), v84, ((uint64_t)(a3)), ((uint64_t)(a4)), (uint32_t)v79, v86 | (v46 & 0xffff00000000) | local_178, v85);
    }
    v87 = (struct s_142548340_41 *)local_170;
    if (v4) {
        return;
    }
    v88 = (struct s_142548340_40 *)a1->f0x8_64;
    if (v88 == NULL || v88->f0x30_8 != 3) {
        v89 = 0;
    } else {
        v89 = (uint32_t)sub_144e238f0(v88->f0x9c_32);
    }
    v90 = v87->f0x30_8;
    if (v90 == 4) {
        sub_141fcd8d0(((struct s_140001440_32 *)(v87)), v89, a1->f0x0_32);
        return;
    }
    if (v90 != 2) {
        return;
    }
    sub_1424e3750(((struct s_140001440_32 *)(v87)), v89, a1->f0x0_32);
    return;
}

int32_t sub_142548b70(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_140c65040(a1))) + 136);
    return v1;
}

struct s_142548b90_16 *sub_142548b90(struct s_142548b90_0 *a1)
{
    struct s_142548b90_16 *v1;

    v1 = (struct s_142548b90_16 *)sub_145049640(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x4b4_32 = a1->f0x0_32;
    }
    return v1;
}

void sub_142548bc0(struct s_142548bc0_0 *a1, struct s_142548bc0_1 *a2, void *a3, struct s_1426ed990_3 *a4)
{
    struct class_1462184c0 *v1;
    uint64_t v2, v3, v4;
    struct s_142548bc0_32 *v5;
    uint32_t v6;
    uint8_t local_48[24];

    v1 = (struct class_1462184c0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = *(uint64_u *)a3;
        if (v3 == 0) {
            v4 = 0x1ffff;
        } else {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        }
        *(uint64_u *)&local_48[16] = a2->f0x10_64;
        *(uint128_t *)local_48 = *(uint128_u *)a2;
        ((struct class_1462184c0 *)(v1))->ctor(((struct s_140001830_35 *)(local_48)), v4, a4);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_142548c70(struct s_142548c70_0 *a1, void *a2)
{
    int8_t v1;
    uint8_t local_10[16];

    v1 = a1->f0x15f0_8;
    if (v1 != 255) {
        *(ptr_u *)local_10 = a1;
        *(ptr_u *)&local_10[8] = a2;
        ((fn_t)*(uint64_u *)(g_1461fba48 + ((uint64_t)v1 << 3)))(local_10, g_1461fba48, v1);
    }
    return;
}

int16_t sub_142548cb0(struct s_142548cb0_0 *a1)
{
    return sub_142548dc0(((struct s_142548dc0_0 *)(a1->f0x0_64)), ((struct s_14053fa00_1 *)(a1->f0x8_64)));
}

int8_t sub_142548cc0(struct s_142548cc0_0 *a1)
{
    return sub_142548cd0(((struct s_142548cd0_0 *)(a1->f0x0_64)), ((struct s_142548cd0_0 *)(a1->f0x8_64)));
}

int8_t sub_142548cd0(struct s_142548cd0_0 *a1, struct s_142548cd0_1 *a2)
{
    v256_t v1, v2, v3;
    int32_t v4;
    uint64_t v5, v6;
    uint8_t v7;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)a1 = v1;
    sub_140ecb440(((struct s_14053f670_0 *)(((char *)((void *)a1)) + 64)), ((struct s_140a5bdf0_0 *)(((char *)((void *)a2)) + 64)));
    v2 = *(v256_u *)(((char *)((void *)a2)) + 1384);
    v3 = *(v256_u *)(((char *)((void *)a2)) + 1436);
    *(v256_u *)(((char *)((void *)a1)) + 1416) = *(v256_u *)(((char *)((void *)a2)) + 1416);
    *(v256_u *)(((char *)((void *)a1)) + 1384) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 1436) = v3;
    a1->f0x5c0_64 = a2->f0x5c0_64;
    a1->f0x5d8_32 = a2->f0x5d8_32;
    *(uint128_u *)(((char *)((void *)a1)) + 1480) = *(uint128_u *)(((char *)((void *)a2)) + 1480);
    if ((void *)a1 != a2) {
        v4 = a2->f0x5fc_32;
        a1->f0x5fc_32 = v4;
        if (v4 != 0) {
            v5 = (int64_t)v4 << 2;
            v6 = 0;
            do {
                *(uint32_u *)(((char *)((void *)a1)) + v6 + 1500) = *(uint32_u *)(((char *)((void *)a2)) + v6 + 1500);
                v6 = v6 + 4;
            } while (v5 != v6);
        }
    }
    memcpy(((char *)((void *)a1)) + 1536, ((char *)((void *)a2)) + 1536, 176);
    v7 = a2->f0x6b0_8;
    a1->f0x6b0_8 = v7;
    return v7;
}

int16_t sub_142548dc0(struct s_142548dc0_0 *a1, struct s_142548dc0_1 *a2)
{
    v256_t v1, v2, v3, v13, v14, v25, v26;
    uint32_t v4, v8, v15;
    struct class_146334660 *v5, *v6, *v12;
    uint64_t v7, v10, v21, v22;
    struct s_142548dc0_1 *v9, *v11;
    void *v16, *v17, *v18, *v19, *v20, *v23, *v24;
    uint16_t v27;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)a1 = v1;
    if ((void *)a2 == a1) {
        v2 = *(v256_u *)(((char *)((void *)a2)) + 4880);
        v3 = *(v256_u *)(((char *)((void *)a2)) + 4912);
        *(v256_u *)(((char *)((void *)a1)) + 4928) = *(v256_u *)(((char *)((void *)a2)) + 4928);
        *(v256_u *)(((char *)((void *)a1)) + 4912) = v3;
        *(v256_u *)(((char *)((void *)a1)) + 4880) = v2;
        a1->f0x1360_32 = a2->f0x1360_32;
    } else {
        v4 = a1->f0x44_32;
        v5 = ((struct class_146334660 *)(((char *)((void *)a1)) + 72));
        if (v4 != 0) {
            v6 = v5;
            v7 = (uint64_t)v4 << 5;
            do {
                v6->vt->vf0(v6, 0);
                v6 = ((struct class_146334660 *)(((char *)((void *)v6)) + 32));
                v7 = v7 - 32;
            } while (v7 != 0);
        }
        a1->f0x44_32 = 0;
        v8 = a2->f0x44_32;
        if (v8 != 0) {
            if (a1->f0x40_32 < v8) {
                a1->f0x40_32 = v8;
            }
            v9 = ((struct s_14053fa00_1 *)(((char *)((void *)a2)) + 72));
            v10 = (uint64_t)v8 << 5;
            do {
                v11 = ((struct s_14053fa00_1 *)(((char *)((void *)v9)) + 32));
                v12 = ((struct class_146334660 *)(((char *)((void *)v5)) + 32));
                ((struct class_146334660 *)(v5))->ctor_3(((struct s_1404184a0_37 *)(v9)));
                v9 = v11;
                v5 = v12;
                v10 = v10 - 32;
            } while (v10 != 0);
            a1->f0x44_32 = v8;
        }
        v13 = *(v256_u *)(((char *)((void *)a2)) + 4880);
        v14 = *(v256_u *)(((char *)((void *)a2)) + 4912);
        *(v256_u *)(((char *)((void *)a1)) + 4928) = *(v256_u *)(((char *)((void *)a2)) + 4928);
        *(v256_u *)(((char *)((void *)a1)) + 4912) = v14;
        *(v256_u *)(((char *)((void *)a1)) + 4880) = v13;
        a1->f0x1360_32 = a2->f0x1360_32;
        a1->f0x1374_32 = 0;
        v15 = a2->f0x1374_32;
        if (v15 != 0) {
            v16 = (void *)a2->f0x1380_64;
            if (__builtin_expect(!!(a1->f0x1370_32 < v15), 0)) {
                v17 = (void *)a1->f0x1380_64;
                v18 = ((char *)((void *)a1)) + 5008;
                if (((v17 == NULL) | (v18 == v17)) == 0) {
                    sub_144d9c130(((uint64_t)(v17)));
                }
                a1->f0x1380_64 = (uint64_t)v18;
                a1->f0x1370_32 = 10;
                if (v15 < 11) {
                    a1->f0x1370_32 = v15;
                    v19 = v18;
                } else {
                    v19 = (void *)sub_144d9c140(16, ((uint64_t)v15 << 4) + ((uint64_t)v15 << 5));
                    a1->f0x1380_64 = (uint64_t)v19;
                    if (v19 == NULL) {
                        a1->f0x1380_64 = (uint64_t)v18;
                        v19 = v18;
                    }
                    a1->f0x1370_32 = v15;
                }
            } else {
                v19 = (void *)a1->f0x1380_64;
            }
            v20 = ((char *)(v16)) + 32;
            v21 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 5);
            v22 = 0;
            do {
                v23 = ((char *)(v19)) + v22;
                if (__builtin_expect(!!(v23 != NULL), 0)) {
                    v24 = ((char *)(v20)) + v22;
                    *(uint64_u *)v23 = *(uint64_u *)(((char *)(v24)) - 32);
                    *(uint128_t *)(((char *)(v23)) + 16) = *(uint128_t *)(((char *)(v24)) - 16);
                    *(uint128_t *)(((char *)(v23)) + 32) = *(uint128_t *)v24;
                }
                v22 = v22 + 48;
            } while (v21 != v22);
            a1->f0x1374_32 = v15;
        }
    }
    v25 = *(v256_u *)(((char *)((void *)a2)) + 5488);
    v26 = *(v256_u *)(((char *)((void *)a2)) + 5520);
    *(v256_u *)(((char *)((void *)a1)) + 5536) = *(v256_u *)(((char *)((void *)a2)) + 5536);
    *(v256_u *)(((char *)((void *)a1)) + 5520) = v26;
    *(v256_u *)(((char *)((void *)a1)) + 5488) = v25;
    a1->f0x15c0_64 = a2->f0x15c0_64;
    sub_145105fd0(((struct s_1404184a0_37 *)(((char *)((void *)a1)) + 5576)), ((struct s_1404184a0_37 *)(((char *)((void *)a2)) + 5576)));
    a1->f0x15ea_8 = a2->f0x15ea_8;
    v27 = a2->f0x15e8_16;
    a1->f0x15e8_16 = v27;
    return v27;
}

void sub_142549050(uint32_t a1, struct s_142549050_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v18, v20, v21, v27, v28;
    void *v2, *v19, *v22, *v24;
    uint128_t v3, v12, v23, v25, v30;
    struct s_142549050_32 *v4;
    uint32_t v5, v8, v10, v17, v29;
    uint8_t v6, v32, v38;
    struct s_142549050_33 *v7;
    float v9, v31;
    bool v11, v16;
    struct s_142549050_35 *v13, *v34;
    uint16_t v14, v15, v35;
    int64_t v26;
    int16_t v33, v37;
    struct s_142549050_37 *v36;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[128];

    v1 = a9;
    local_100 = a3;
    v2 = (void *)a6;
    v3 = a8;
    v4 = (struct s_142549050_32 *)a10;
    local_108 = a4;
    *(uint128_u *)&local_f8[36] = 0;
    *(uint128_u *)&local_f8[24] = 0;
    *(uint32_u *)&local_f8[52] = 0xffffffff;
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f8[56] = v1;
    *(uint128_t *)&local_f8[64] = *(uint128_t *)v2;
    *(uint128_t *)&local_f8[80] = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint8_t *)&local_f8[126] = 1;
    if (a2 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = a2->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    v9 = as_f32(a5);
    *(uint32_u *)&local_f8[32] = v5;
    *(ptr_u *)&local_f8[40] = (void *)sub_142549490;
    *(uint8_t *)&local_f8[127] = 3;
    v10 = ((uint32_t)*(uint8_t *)(((char *)(sub_140c65040(a1))) + 158) << 9) | 0x4008;
    v11 = v4 == NULL;
    if (v11) {
        v12 = 0x3f800000;
    } else {
        v13 = (struct s_142549050_35 *)v4->f0x1a8_64;
        v14 = v13->f0x34_16;
        v15 = v13->f0x32_16;
        v16 = v14 < 1;
        if (__builtin_expect(!!(v16), 1)) {
            if (v15 < 2) goto L_b29;
            v17 = 0;
            v18 = 0;
        } else {
            v19 = (void *)v13->f0x20_64;
            v20 = (int64_t)v14 * 112;
            v21 = 0;
            v17 = 0;
            v18 = 0;
            do {
                v22 = ((char *)(v19)) + v21;
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v22)) + 40),   &v23);
                if ((f32_lessgreater(as_f32((uint32_t)v23), 0.0f) | f32_unordered(as_f32((uint32_t)v23), 0.0f)) != 0) {
                    v18 = (v18 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v18 + ((*(uint32_u *)v22 >> 1) & 1));
                } else {
                    v17 = v17 + 1;
                }
                v21 = v21 + 112;
            } while (v20 != v21);
            if (v15 <= 1 && (int16_t)v17 <= 0) {
                if ((int16_t)v18 < 1) goto L_b29;
            }
        }
        v24 = (void *)local_108;
        v25 = (uint128_t)as_u32(*(float_u *)v24 / (float)(int32_t)(int16_t)(v17 + v15 + (uint32_t)v18));
        *(uint128_t *)v24 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        if (__builtin_expect(!!(!v16), 1)) {
            v26 = 0;
            v27 = 40;
            do {
                v28 = *(uint64_u *)(v4->f0x1a8_64 + 32) + v27;
                v29 = *(uint64_u *)(v28 - 40);
                if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v4->f0x170_64)), (uint16_t)v26) != 0) goto continue_b26;
                if (__builtin_expect(!!(v26 >= v15), 1)) {
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)v28,   &v30);
                    if ((!f32_lessgreater(as_f32((uint32_t)v30), 0.0f) & !f32_unordered(as_f32((uint32_t)v30), 0.0f)) == 0 && (v29 & 2) == 0) goto continue_b26;
                }
                v31 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 164))(v4, (uint32_t)v26, (v29 & 2) >> 1)) * v9;
                *(uint128_t *)local_f8 = v_fmul32x4(*(uint128_t *)local_100, *(uint128_u *)local_108);
                *(float_u *)&local_f8[16] = v31;
                *(uint16_u *)&local_f8[20] = 257;
                *(uint64_u *)&local_f8[24] = 7;
                sub_144e25b10(((struct s_14002cd70_0 *)(v4)), ((struct s_1402c5990_0 *)(&local_f8[48])), (uint16_t)v26);
                v32 = v4->f0x155_8;
                if (v32 > 12 || !(((uint32_t)4376 >> ((uint32_t)v32 & 0x1f)) & 1)) {
                    v10 = v10 | 0x10;
                } else {
                    v10 = v10 & 0xffef;
                }
                *(uint16_u *)&local_f8[124] = v10;
                sub_14444ac50(((struct s_140052c00_37 *)(local_f8)));
            continue_b26:
                v26 = v26 + 1;
                v27 = v27 + 112;
            } while (v14 != v26);
        }
    L_b29:
        v33 = (uint16_t)sub_140193d70(v4, *(uint64_u *)(a6 + 32), 1);
        if (v33 == 0xffff) {
            if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v4->f0x170_64)), 0xffff) != 0) {
                return;
            }
            v12 = 0x3f800000;
        } else {
            v34 = (struct s_142549050_35 *)v4->f0x1a8_64;
            v35 = *(uint16_u *)(v34->f0x28_64 + ((uint32_t)((uint64_t)v33 * 5) << 4) + 72);
            if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v4->f0x170_64)), (uint16_t)v35) != 0) {
                return;
            }
            if (v35 == -1) {
                v12 = 0x3f800000;
            } else {
                v12 = VCALL(v4, 164)(v4, (uint16_t)v35, (*(uint32_u *)(v34->f0x20_64 + (int64_t)v35 * 112) & 2) >> 1);
            }
        }
    }
    v36 = (struct s_142549050_37 *)a7;
    *(uint128_t *)local_f8 = v_fmul32x4(*(uint128_t *)local_100, *(uint128_u *)local_108);
    *(float_u *)&local_f8[16] = as_f32((uint32_t)v12) * v9;
    *(uint16_u *)&local_f8[20] = 257;
    *(uint64_u *)&local_f8[24] = 7;
    *(uint64_u *)&local_f8[48] = v36->f0x60_64;
    if (__builtin_expect(!!(v11), 0)) {
        v37 = v10 | 0x10;
    } else {
        v38 = v4->f0x155_8;
        if (v38 > 12) {
            v37 = v10 | 0x10;
        } else if (((uint32_t)4376 >> ((uint32_t)v38 & 0x1f)) & 1) {
            v37 = v10 & 0xffef;
        } else {
            v37 = v10 | 0x10;
        }
    }
    *(uint16_u *)&local_f8[124] = v37;
    sub_14444ac50(((struct s_140052c00_37 *)(local_f8)));
    return;
}
