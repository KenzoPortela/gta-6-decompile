#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/audio/audio_14008e740.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14038e8e0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_1408211e0.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/script/script_140888690.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e350.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/peds/peds_140c7a360.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d320.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b860.h"
#include "americas/src/sub_story/game/stats/stats_140f7be80.h"
#include "americas/src/sub_story/game/script/script_141072810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148da0.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/network/network_1411c7180.h"
#include "americas/src/sub_story/game/peds/peds_141230c20.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8920.h"
#include "americas/src/sub_story/game/scene/scene_1414d5be0.h"
#include "americas/src/sub_story/game/network/network_1414ec640.h"
#include "americas/src/sub_story/game/peds/peds_1415161e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417af450.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/control/control_141a1f610.h"
#include "americas/src/sub_story/game/network/network_141a4f2b0.h"
#include "americas/src/sub_story/game/network/network_141a4f2f0.h"
#include "americas/src/sub_story/game/stats/stats_141a91a50.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeee80.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1fc00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/animation/animation_141b94330.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcec80.h"
#include "americas/src/sub_story/game/scene/scene_141d2c210.h"
#include "americas/src/sub_story/game/animation/animation_141db71b0.h"
#include "americas/src/sub_story/game/scene/scene_141e4a140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e6d5c0.h"
#include "americas/src/sub_story/game/scene/scene_141fd9b30.h"
#include "americas/src/sub_story/game/audio/audio_141ff1230.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff74f0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/camera/camera_142bc9410.h"
#include "americas/src/sub_story/game/camera/camera_14305f090.h"
#include "americas/src/sub_story/game/peds/peds_1430be660.h"
#include "americas/src/sub_story/game/animation/animation_1430c5f20.h"
#include "americas/src/sub_story/game/scene/scene_1430c6790.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7d90.h"
#include "americas/src/sub_story/game/camera/camera_143833000.h"
#include "americas/src/sub_story/game/camera/camera_143ddc1d0.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/animation/animation_14521d2a0.h"
#include "americas/src/sub_story/game/system/system_1452290f0.h"
#include "americas/src/sub_story/game/system/system_1452291b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528f050.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2c90.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ed040.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456dac00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/animation/animation_145badd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145c08290.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2b790.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2b910.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2b970.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2ba60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2bb20.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1090.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3160.h"

int32_t sub_1430ccdd0(struct class_1463cbb20 *a1)
{
    struct s_1430ccdd0_1 *rdx;
    uint32_t v1, v4, v5, v7, v8, v12, v14, v16, v18, v19, v22, v24, v25, v26, v27, v34, v36, v38, v39,
        v42, v44, v46, v48, v49, v52, v54, v55, v56, v58, v61, v96, v99, v100, v101, v132, v188, v192;
    uint64_t v2, v3, v30, v31, v35, v57, v59, v60, v62, v94, v119, v191;
    struct s_1430ccdd0_32 *v6, *v10, *v32, *v187;
    struct class_1463cbb20 *v9, *v33;
    v256_t v11;
    struct s_1430ccdd0_38 *v13;
    void *v15, *v20, *v23, *v29, *v40, *v41, *v45, *v50, *v53, *v63;
    uint128_t v17, v21, v47, v51, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v95, v97, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v120,
        v121, v122, v123, v125, v126, v127, v128, v133, v136, v138, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v175, v177, v179, v181, v189,
        v190;
    bool v28, v124;
    struct s_1430ccdd0_34 *v37;
    struct s_1430ccdd0_36 *v43;
    uint8_t v70, v183, v185, v186;
    struct s_1430ccdd0_39 *v98;
    struct s_1430ccdd0_40 *v129;
    float v130, v134, v135, v137, v139, v173, v174, v176, v178, v180, v182, v184;
    struct s_1430ccdd0_41 *v131;
    uint8_t local_629;
    uint8_t local_628[16];
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint8_t local_5d8[48];
    uint8_t local_5a8[48];
    uint8_t local_578[79];
    uint8_t local_528[104];
    uint8_t local_478[228];
    uint8_t local_388[597];
    uint8_t local_128[64];

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = ((uint64_t)rdx & 0xffffffffffff0000) | 4;
        sub_140813660(((struct class_1463da560 *)(a1)), v3);
        return 0;
    }
    rdx = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (rdx == NULL) {
        v3 = ((uint64_t)rdx & 0xffffffffffff0000) | 4;
        sub_140813660(((struct class_1463da560 *)(a1)), v3);
        return 0;
    }
    v4 = *(uint32_u *)(rdx->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = ((uint64_t)rdx & 0xffffffffffff0000) | 4;
        sub_140813660(((struct class_1463da560 *)(a1)), v3);
        return 0;
    }
    v5 = rdx->f0x30_32;
    if ((v4 & v5) != v5 || rdx->f0x0_64 == 0) {
        v3 = ((uint64_t)rdx & 0xffffffffffff0000) | 4;
        sub_140813660(((struct class_1463da560 *)(a1)), v3);
        return 0;
    }
    if (a1->f0x780_64 == 0) {
        v3 = ((uint64_t)rdx & 0xffffffffffff0000) | 4;
        sub_140813660(((struct class_1463da560 *)(a1)), v3);
        return 0;
    }
    if ((a1->f0x7cc_8 & 2) != 0) {
        v3 = ((uint64_t)rdx & 0xffffffffffff0000) | 2;
        sub_140813660(((struct class_1463da560 *)(a1)), v3);
        return 0;
    }
    if (a1->f0x798_64 == 0) {
        return 0;
    }
    ((struct class_1463cbeb0 *)((struct class_1463cbeb0 *)local_478))->ctor();
    *(ptr_u *)local_478 = (void *)&g_1466dfd90;
    sub_140c34ef0(((struct s_140c34ef0_0 *)(local_388)));
    *(uint8_t *)&local_388[596] = 0;
    *(uint128_t *)&local_388[544] = 0;
    *(uint128_u *)&local_388[556] = 0;
    VCALL(local_478, 1)(local_478);
    v6 = (struct s_1430ccdd0_32 *)a1->f0x780_64;
    v7 = a1->f0x7c8_32;
    if (((v7 == 1) & (*(uint32_u *)(((char *)(sub_140813670(v6, v7))) + 808) != 0)) != 1) {
        v8 = v7;
        v9 = (struct class_1463cbb20 *)(uint64_t)v7;
    } else {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v6, 30))(v6, v7)   == 0 || (a1->f0x7cd_8 & 2) == 0), 0)) {
            v10 = (struct s_1430ccdd0_32 *)a1->f0x780_64;
            v11 = *(v256_u *)(((char *)((void *)v10)) + 16);
            *(v256_u *)&local_478[48] = *(v256_u *)(((char *)((void *)v10)) + 48);
            *(v256_u *)&local_478[16] = v11;
            v12 = *(uint32_u *)(((char *)(sub_140813670(v10, a1->f0x7c8_32))) + 808);
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v13 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                v14 = v13->f0x20_32;
                if (v14 != 0) {
                    v15 = (void *)v13->f0x28_64;
                    v16 = v14 - 1;
                    v17 = (uint8_t)v12 & 0x7f;
                    v18 = v12 >> 7;
                    for (;;) {
                        v19 = v18 & v16;
                        v20 = ((char *)(v15)) + (uint64_t)v19 * 272;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v22 != 0) {
                            v23 = ((char *)(v20)) + 16;
                            v24 = (uint16_t)v22;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint32_u *)(((char *)(v23)) + (v25 << 4)) == v12) {
                                    v26 = v25 | (v19 << 4);
                                    goto break_b43;
                                }
                                v27 = (v24 - 1) & v24;
                                v24 = v27;
                            } while (v24 != 0);
                        }
                        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                            v26 = 0xffffffff;
                            break;
                        }
                        v18 = v19 + 1;
                    }
                } else {
                    v26 = 0xffffffff;
                    v15 = (void *)v13->f0x28_64;
                }
            break_b43:
                v28 = v26 == -1;
                v29 = (void *)(v28 ? 0 : (v28 ? 0 : ((v26 & 0xf) << 4) + ((uint64_t)(v26 >> 4) * 272 + (uint64_t)v15) + 16) + 4);
            } else {
                v29 = NULL;
            }
            sub_1456dac00(((struct s_14008e810_0 *)(a1)), ((struct s_1456dac00_1 *)(local_578)), v29);
            sub_1408172e0(((struct s_140813400_34 *)(a1->f0x798_64)), ((struct s_1408172e0_1 *)(local_578)), ((struct s_140463520_32 *)(local_478)));
            v30 = *(uint64_u *)&local_528[96];
            if (v30 != 0) {
                ((fn_t)v30)(local_528);
            }
            if ((uint8_t)sub_1430ce400(((struct s_1430ce400_0 *)(sub_140813670(((void *)(a1->f0x780_64)), a1->f0x7c8_32))), ((struct class_1466dfd90 *)(local_478))) == 0) {
                sub_1430ce4f0(((struct s_140463520_32 *)(a1->f0x780_64)), ((struct class_1466dfd90 *)(local_478)));
                sub_140c34a60(((struct s_140380920_0 *)(((char *)((void *)a1)) + 320)), ((struct s_140463520_32 *)(a1->f0x780_64)));
                a1->f0x7fc_8 = a1->f0x7fc_8 | 2;
            }
        }
        v8 = a1->f0x7c8_32;
        v9 = a1;
    }
    if (__builtin_expect(!!(v8 == 0), 1)) {
        v31 = ((uint64_t)v9 & 0xffffffffffff0000) | 4;
    } else {
        v32 = (struct s_1430ccdd0_32 *)a1->f0x780_64;
        if (v32 == NULL) {
            v31 = ((uint64_t)v9 & 0xffffffffffff0000) | 4;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 30))(v32)   == 0) {
                v33 = (struct class_1463cbb20 *)__clobbered_rdx;
            } else {
                v34 = a1->f0x18_32;
                v35 = (uint64_t)v34 & 0x1ffff;
                if (__builtin_expect(!!(v35 == 0x1ffff), 1)) {
                    v36 = 1;
                    ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_478))->ctor();
                    return v36;
                }
                v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
                if (v37 == NULL) {
                    v36 = 1;
                    ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_478))->ctor();
                    return v36;
                }
                v38 = *(uint32_u *)(v37->f0x28_64 + (v35 << 2));
                if (((v38 >> 17) & 0x3ff) != v34 >> 22) {
                    v36 = 1;
                    ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_478))->ctor();
                    return v36;
                }
                v39 = v37->f0x30_32;
                if ((v38 & v39) != v39) {
                    v36 = 1;
                    ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_478))->ctor();
                    return v36;
                }
                v40 = (void *)v37->f0x0_64;
                if (v40 == NULL) {
                    v36 = 1;
                    ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_478))->ctor();
                    return v36;
                }
                v41 = ((char *)(v40)) + (uint32_t)v35 * v37->f0x8_32;
                if (*(uint8_t *)(((char *)(v41)) + 48) != 3) {
                    v36 = 1;
                    ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_478))->ctor();
                    return v36;
                }
                v42 = *(uint32_u *)(((char *)(sub_140813670(((void *)(a1->f0x780_64)), a1->f0x7c8_32))) + 808);
                if (v42 == 0) {
                    v36 = 1;
                    ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_478))->ctor();
                    return v36;
                }
                v43 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                v44 = v43->f0x20_32;
                if (v44 == 0) {
                    v36 = 1;
                    ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_478))->ctor();
                    return v36;
                }
                v45 = (void *)v43->f0x28_64;
                v46 = v44 - 1;
                v47 = (uint8_t)v42 & 0x7f;
                v48 = v42 >> 7;
                for (;;) {
                    v49 = v48 & v46;
                    v50 = ((char *)(v45)) + (uint64_t)v49 * 272;
                    v51 = *(uint128_t *)v50;
                    v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v52 != 0) {
                        v53 = ((char *)(v50)) + 16;
                        v54 = (uint16_t)v52;
                        do {
                            v55 = ctz32(v54);
                            if (*(uint32_u *)(((char *)(v53)) + (v55 << 4)) != v42) goto continue_1430cd0c4;
                            v56 = (v49 << 4) | v55;
                            v57 = v56 != -1 ? ((v55 & 0xf) << 4) + ((uint64_t)v45 + (uint64_t)(v56 >> 4) * 272) + 16 : 0;
                            if (v56 == -1) {
                                v36 = 1;
                                ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_478))->ctor();
                                return v36;
                            }
                            v58 = *(uint32_u *)&local_478[224];
                            if (__builtin_expect(!!(v58 != 3 && v58 != 1), 0)) {
                                if (v58 != 2) goto L_b75;
                                if (sub_14528f110(local_478, 0) != 0) goto L_1430cd39f;
                                v59 = 1;
                            } else {
                                v59 = 0;
                            }
                            if (__builtin_expect(!!(sub_14528f110(local_478, v59) == 0), 0)) {
                            L_b75:
                                sub_1456dac00(((struct s_14008e810_0 *)(a1)), ((struct s_1456dac00_1 *)(local_578)), ((void *)(v57 + 4)));
                                sub_1408172e0(((struct s_140813400_34 *)(a1->f0x798_64)), ((struct s_1408172e0_1 *)(local_578)), ((struct s_140463520_32 *)(local_478)));
                                v60 = *(uint64_u *)&local_528[96];
                                if (v60 != 0) {
                                    ((fn_t)v60)(local_528);
                                }
                            }
                        L_1430cd39f:
                            v61 = *(uint32_u *)&local_478[224];
                            if (__builtin_expect(!!(v61 != 3 && v61 != 1), 0)) {
                                if (v61 != 2) {
                                    v36 = 1;
                                    ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_478))->ctor();
                                    return v36;
                                }
                                if (sub_14528f110(local_478, 0) != 0) goto L_b60;
                                v62 = 1;
                            } else {
                                v62 = 0;
                            }
                            if (sub_14528f110(local_478, v62) == 0) {
                                v36 = 1;
                                ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_478))->ctor();
                                return v36;
                            }
                        L_b60:
                            v63 = ((char *)((void *)a1)) + 320;
                            *(ptr_u *)local_628 = v63;
                            sub_144fde390(((struct s_140380920_0 *)(v63)), local_578, 0);
                            *(uint128_t *)&local_578[48] = 0;
                            *(uint32_u *)&local_578[64] = 0x1ffff;
                            *(uint64_u *)&local_578[68] = 0;
                            *(uint16_u *)&local_578[76] = 255;
                            *(uint8_t *)&local_578[78] = 0;
                            sub_1453b2ce0(local_578);
                            local_629 = (uint8_t)sub_1453ed040(a1->f0x4d4_32);
                            ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_478))->vf3(local_128);
                            v64 = *(uint128_t *)local_128;
                            v65 = *(uint128_t *)&local_128[16];
                            v66 = *(uint128_t *)&local_128[32];
                            v67 = *(uint32_u *)&local_128[40];
                            v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                            v69 = *(uint128_t *)&local_128[48];
                            v70 = local_629;
                            v71 = v_shuffle32x4(v66, v_shuffle32x4(v64, v65, 0, 5, 2, 3), 4, 5, 2, 3);
                            v72 = v_shuffle32x4(v_shuffle32x4(v64, v65, 4, 5, 2, 3), v66, 0, 5, 2, 3);
                            v73 = v_shuffle32x4(v72, v72, 1, 2, 4, 4);
                            v74 = v_fadd32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 6), v_shuffle32x4(v71, v71, 1, 2, 4, 5));
                            v75 = v_fadd32x4(v74, v_shuffle32x4(v71, v71, 0, 1, 6, 4));
                            v76 = (uint32_t)v_fcmp_olt32x4(0, v75);
                            v77 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v71, v74), v75, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v78 = rsqrtps(v77);
                            v79 = v_shuffle32x4(v_shuffle32x4(v65, v66, 4, 5, 2, 3), v64, 2, 0, 5, 4);
                            v80 = v_fadd32x4(v79, v73);
                            v81 = v_fsub32x4(v79, v73);
                            v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v83 = v_shuffle32x4(v80, v81, 4, 1, 2, 3);
                            v84 = v_shuffle32x4(v80, v81, 0, 5, 2, 3);
                            v85 = (uint32_t)v82;
                            v86 = v_fmuladd32x4(v64, v64, v_fmuladd32x4(v65, v65, v_fmul32x4(v66, v66)));
                            v87 = *(uint32_u *)local_128;
                            v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
                            v89 = *(uint32_u *)&local_128[20];
                            v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
                            *(uint128_t *)local_5d8 = v_select32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v82, v82, 3, 3, 7, 7), v_shuffle32x4(v81, v77, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v88, v68) & v_fcmp_olt32x4(v90, v68), v_fmul32x4(v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v80, v81, 1, 0, 6, 6), v77, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v88, v90), v_fmul32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v84, v84, 1, 2), v77, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v83, v83, 0, 2, 5, 4), v77, 4, 1, 2, 3)))));
                            v91 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v92 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v91, v91);
                            v93 = v_fround_rtz32x4(v_fmul32x4(v92, v69));
                            v94 = v_truncsats32to16x4(v_ftosi_rtz32x4(v93));
                            v95 = rsqrtps(v86);
                            *(uint128_t *)&local_5d8[16] = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v93), u128(0x4200000042000000, 0x4200000042000000), v69), 4, 5, 2, 3), ((uint128_t)v94 << 64) | v94, 0, 1, 2, 4);
                            *(uint128_t *)&local_5d8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v86);
                            sub_140cf6220(((struct s_140380920_0 *)(local_578)), ((struct s_14007c4d0_32 *)(local_5a8)), local_5d8, v70);
                            sub_1408211e0(((void *)(*(uint64_u *)local_628)), local_5a8);
                            v96 = a1->f0x18_32;
                            v97 = *(uint128_t *)&local_5a8[16];
                            v98 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v96 >> 17) & 0x1f) << 3))));
                            v99 = v96 & 0x1ffff;
                            v100 = v98->f0x30_32;
                            v101 = *(uint32_u *)(v98->f0x28_64 + ((uint64_t)v99 << 2));
                            v102 = *(uint128_t *)(((((v96 >> 22) ^ ((v101 >> 17) & 0x3ff)) | ((v101 & v100) ^ v100)) != 0 ? 0 : v99 * v98->f0x8_32 + v98->f0x0_64) + 112);
                            local_608 = v_sub16x8(v102, v97);
                            v103 = v_shuffle32x4(v_fsub32x4(v102, v97), local_608, 0, 1, 2, 7);
                            v104 = *(uint128_t *)local_5a8;
                            v105 = *(uint128_t *)&local_5a8[32];
                            v106 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v107 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v106, v106, 1, 3), v103);
                            v108 = v_shuffle32x4(v104 ^ u128(0x8000000080000000, 0x8000000080000000), v104, 0, 1, 2, 7);
                            v109 = v_shuffle32x4(v108, v108, 1, 2, 4, 7);
                            v110 = v_shuffle32x4(v108, v108, 2, 0, 5, 7);
                            v111 = v_fmuladd32x4(v_fneg32x4(v110), v_shuffle32x4(v107, v107, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v107, v107, 2, 0, 5, 7), v109));
                            v112 = v_fadd32x4(v111, v111);
                            v113 = *(uint32_u *)&local_5a8[12];
                            v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
                            v115 = v_fneg32x4(v114);
                            v116 = rcpps(v105);
                            v117 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v110, v_shuffle32x4(v112, v112, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v112, v112, 2, 0, 5, 7), v109))), v_fmuladd32x4(v115, v112, v_fneg32x4(v107))), v_fmuladd32x4(v_fmuladd32x4(v105, v116, u128(0xbf800000bf800000, 0xbf800000bf800000)), v116, v_fneg32x4(v116)));
                            v118 = v_fround_rtz32x4(v_fmul32x4(v92, v117));
                            v119 = v_truncsats32to16x4(v_ftosi_rtz32x4(v118));
                            v120 = v_shuffle32x4(v_shuffle32x4(v117, v_fmuladd32x4(v_fneg32x4(v118), u128(0x4200000042000000, 0x4200000042000000), v117), 4, 5, 2, 3), ((uint128_t)v119 << 64) | v119, 0, 1, 2, 4);
                            v121 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v120, v120, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v122 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v121, v121, 1, 3), v120);
                            v123 = v_shuffle32x4(v122, v122, 1, 1, 3, 3);
                            *(uint128_t *)local_628 = v123;
                            v124 = 0.0f > as_f32((uint32_t)v123);
                            if ((int8_t)a1->f0x7cc_8 <= -1) {
                                local_618 = 0;
                                v125 = v_shuffle32x4(v120, local_618, 0, 1, 6, 3);
                                v126 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v125, v125, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v122 = v_fmuladd32x4(v_shuffle64x2(v126, v126, 1, 3), 0x4200000042000000, v125);
                            }
                            v127 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
                            v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                            v129 = (struct s_1430ccdd0_40 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v41)) + 156));
                            if (v129 == NULL) {
                                v130 = 0.0f;
                            } else {
                                v131 = (struct s_1430ccdd0_41 *)sub_144ecfea0(v129);
                                local_5f8 = *(uint128_t *)v131;
                                v132 = v131->f0x10_32;
                                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_5f8, v132, 1,   &v133);
                                if ((a1->f0x7d1_8 & 0x10) == 0) {
                                    v134 = as_f32((uint32_t)v133);
                                } else {
                                    v135 = as_f32((uint32_t)v133) - v129->f0x1510_f32;
                                    v136 = insert128(v133, as_u32(v135), 0, 32);
                                    v137 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v135), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                                    v138 = fmodf(v135 + v137, 6.2831855f);
                                    v139 = as_f32((uint32_t)v138) - v137;
                                    v140 = v_select32x4(insert128(v138, (uint32_t)-(int32_t)(v139 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v138, as_u32(v139), 0, 32));
                                    v134 = as_f32((uint32_t)v_select32x4(insert128(v133, (uint32_t)-(int32_t)(v135 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v135 + 3.1415927f), v136, v140), v140));
                                }
                                v141 = v_fadd32x4(v104, v104);
                                v142 = v_shuffle32x4(v104, v104, 1, 2, 4, 7);
                                v143 = v_shuffle32x4(v104, v104, 2, 0, 5, 7);
                                v144 = v_shuffle32x4(v141, v141, 1, 2, 4, 7);
                                v145 = v_shuffle32x4(v141, v141, 2, 0, 5, 7);
                                v146 = v_fmuladd32x4(v143, v141, v_fmul32x4(v114, v144));
                                v147 = v_fmuladd32x4(v115, v145, v_fmul32x4(v142, v141));
                                v148 = v_fmuladd32x4(v_fneg32x4(v145), v143, v_fneg32x4(v_fmuladd32x4(v142, v144, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                v149 = v_fmul32x4(v105, v_shuffle32x4(v147, v_shuffle32x4(v148, v146, 0, 5, 2, 3), 4, 5, 2, 3));
                                v150 = v_fmul32x4(v105, v_shuffle32x4(v148, v_shuffle32x4(v146, v147, 0, 5, 2, 3), 4, 5, 2, 3));
                                v151 = v_fmul32x4(v105, v_shuffle32x4(v146, v_shuffle32x4(v147, v148, 0, 5, 2, 3), 4, 5, 2, 3));
                                v152 = v_shuffle32x4(v149, v149, 2, 2, 6, 6);
                                v153 = (uint32_t)v150;
                                v154 = rcpps(v152);
                                v155 = v_fmuladd32x4(v_fmuladd32x4(v152, v154, u128(0xbf800000bf800000, 0xbf800000bf800000)), v154, v_fneg32x4(v154));
                                v156 = (uint32_t)v151;
                                v157 = v_fmuladd32x4(v_fneg32x4(v149), v149, u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v158 = rsqrtps(v157);
                                v159 = v152 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                v160 = v_fcmp_ugt32x4(v_fadd32x4(v159, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v159));
                                v161 = v_select32x4(v160, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v151, v149, 1, 3), v149, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v155, v_shuffle32x4(v156, v156, 0, 0, 0, 0)));
                                v162 = v_select32x4(v160, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158), v157) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v157), v150, 1, 3), v_shuffle64x2(v150, v149, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v155));
                                v163 = rcpps(v162);
                                v164 = v162 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v165 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v162, v163, u128(0xbf800000bf800000, 0xbf800000bf800000))), v163, v163), v161);
                                v166 = rcpps(v165);
                                v167 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v165 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                v168 = v_select32x4(v167, v_fmuladd32x4(v_fmuladd32x4(v165, v166, u128(0xbf800000bf800000, 0xbf800000bf800000)), v166, v_fneg32x4(v166)), v165);
                                v169 = v_fmul32x4(v168, v168);
                                v170 = v_fmul32x4(v169, v169);
                                v171 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v170, v170), v168), v_fmuladd32x4(v169, v_fmuladd32x4(v169, v_fmuladd32x4(v169, v_fmuladd32x4(v169, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v169, v168), v_fmuladd32x4(v169, v_fmuladd32x4(v169, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v167 & ((v165 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v168)));
                                v172 = v160 & v_select32x4(v_fcmp_oeq32x4(v162, v164), v_select32x4(v_fcmp_olt32x4(0, v161), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v162, v164), v_fadd32x4(v171, v_select32x4(v_fcmp_olt32x4(v161, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v171));
                                v173 = as_f32((uint32_t)v_shuffle32x4(v172, v172, 2, 3, 4, 5)) - v134;
                                v174 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v173), 0x40490fdb, 0xc0490fdb));
                                v175 = fmodf(v174 + v173, 6.2831855f);
                                v176 = as_f32((uint32_t)v175) - v174;
                                v177 = v_select32x4(insert128(v175, (uint32_t)-(int32_t)(v176 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v175, as_u32(v176), 0, 32));
                                v178 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v177)), 0x40490fdb, 0xc0490fdb));
                                v179 = fmodf(v178 + as_f32((uint32_t)v177), 6.2831855f);
                                v180 = as_f32((uint32_t)v179) - v178;
                                v181 = v_select32x4(insert128(v179, (uint32_t)-(int32_t)(v180 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v179, as_u32(v180), 0, 32));
                                v130 = as_f32((uint32_t)v_select32x4(insert128(v177, (uint32_t)-(int32_t)(as_f32((uint32_t)v177) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v177) + 3.1415927f), v177, v181), v181) & 0x7fffffff);
                            }
                            v182 = a1->f0x7dc_f32;
                            v183 = a1->f0x804_8;
                            v184 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)));
                            v185 = !(a1->f0x7d8_f32 > v184);
                            v186 = ((!(0.0f > *(float_u *)local_628) & v183) ^ 1) | !(0.75f > v184);
                            a1->f0x804_8 = (v183 & 0xfe) | v124;
                            if ((v185 & v186) != 0 || !(v182 > v130)) {
                                v36 = 1;
                                ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_478))->ctor();
                                return v36;
                            }
                            a1->f0x7fc_8 = a1->f0x7fc_8 | 4;
                            if ((a1->f0x7cd_8 & 1) != 0) {
                                v36 = 1;
                                ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_478))->ctor();
                                return v36;
                            }
                            v187 = (struct s_1430ccdd0_32 *)a1->f0x780_64;
                            v188 = v187->f0x3c_32;
                            v189 = v187->f0x34_32;
                            local_5e8 = *(uint128_t *)(((char *)((void *)v187)) + 32);
                            ((void (*)(FD_ANYARGS))sub_141148da0)(a1,   &v190);
                            sub_140c7d420(((struct s_14008e810_0 *)(a1)), v190, ((struct s_140596da0_33 *)(&local_5e8)), v189, v188, 0x3f800000, 0);
                            v191 = (__clobbered_rdx & 0xffffffffffff0000) | 2;
                            sub_140813660(((struct class_1463da560 *)(a1)), v191);
                            v36 = 0;
                            ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_478))->ctor();
                            return v36;
                        continue_1430cd0c4:
                            v192 = (v54 - 1) & v54;
                            v54 = v192;
                        } while (v54 != 0);
                    }
                    if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) {
                        v36 = 1;
                        ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_478))->ctor();
                        return v36;
                    }
                    v48 = v49 + 1;
                }
            }
            v31 = ((uint64_t)v33 & 0xffffffffffff0000) | 4;
        }
    }
    sub_140813660(((struct class_1463da560 *)(a1)), v31);
    v36 = 0;
    ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_478))->ctor();
    return v36;
}

void sub_1430cdd20(struct s_1430cdd20_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8, v78;
    struct s_1430cdd20_32 *v3;
    void *v6;
    struct s_1452290f0_2 *v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v80, v81, v82;
    uint128_t local_168;
    uint8_t local_158[48];
    uint8_t local_128[80];
    uint8_t local_d8[48];

    if (__builtin_expect(!!((a1->f0x343_8 & 1) == 0), 1)) {
        return;
    }
    v1 = a1->f0x2b0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1452290f0_2 *)sub_144efd1d0(((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), 0);
    if ((uint64_t)v7 == ((uint64_t)(sub_144fde790(a1->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x4c_8)))) {
        return;
    }
    sub_144fde390(a1, local_158, 0);
    if (v7 == NULL) {
        if ((a1->f0x347_8 & 0x20) != 0) {
            return;
        }
        sub_1453b2c90(((struct s_144b62530_1 *)(local_128)), local_158);
        v8 = (uint64_t)local_128;
    } else {
        v9 = *(uint128_t *)(((char *)((void *)v7)) + 96);
        v10 = *(uint128_t *)(((char *)((void *)v7)) + 80);
        v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v9), u128(0x3f800000, 0x0));
        v18 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
        v19 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v20 = v_fmuladd32x4(v_fneg32x4(v19), v12, v_fmul32x4(v11, v18));
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v24 = rsqrtps(v23);
            v25 = v_fmul32x4(v_fmul32x4(v24, v24), v23);
            v26 = v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v25, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
        } else {
            v27 = v_fmuladd32x4(u128(0x3f800000, 0x0), v19 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v18));
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v31 = rsqrtps(v30);
                v32 = v_fmul32x4(v_fmul32x4(v31, v31), v30);
                v26 = v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v32, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31));
            } else {
                v33 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v12, v_fmul32x4(v11, 0x3f800000));
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = rsqrtps(v36);
                v26 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v36), v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37)), 0x3f800000);
            }
        }
        v38 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        v39 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7)), v18, v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v19));
        v40 = v_shuffle32x4(v17, v_shuffle32x4(v26, v39, 0, 5, 2, 3), 4, 5, 2, 3);
        v41 = v_shuffle32x4(v_shuffle32x4(v26, v39, 4, 5, 2, 3), v17, 0, 5, 2, 3);
        v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 4);
        v43 = v_fadd32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 6), v_shuffle32x4(v40, v40, 1, 2, 4, 5));
        v44 = v_fadd32x4(v43, v_shuffle32x4(v40, v40, 0, 1, 6, 4));
        v45 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v40, v43), v44, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v46 = v_fadd32x4(v_shuffle32x4(v10, v_shuffle32x4(v9, v10, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v47 = rsqrtps(v45);
        v48 = v_shuffle32x4(v39, v39, 1, 1, 5, 5);
        v49 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
        v50 = v_shuffle32x4(v_shuffle32x4(v39, v17, 4, 5, 2, 3), v26, 2, 0, 5, 4);
        v51 = (uint32_t)v26;
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v53 = v_fadd32x4(v50, v42);
        v54 = v_fsub32x4(v50, v42);
        v55 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v56 = v_shuffle32x4(v53, v54, 4, 1, 2, 3);
        v57 = v_shuffle32x4(v53, v54, 0, 5, 2, 3);
        v58 = (uint32_t)v55;
        v59 = (uint32_t)v_fcmp_olt32x4(0, v44);
        v60 = v_select32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v_shuffle32x4(v54, v45, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v48, v49) & v_fcmp_olt32x4(v52, v49), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v53, v54, 1, 0, 6, 6), v45, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v52, v48), v_fmul32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v57, v57, 1, 2), v45, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 2, 5, 4), v45, 4, 1, 2, 3)))));
        v61 = *(uint128_t *)&local_158[16];
        local_168 = v_sub16x8(v61, v38);
        v62 = v_shuffle32x4(v_fsub32x4(v61, v38), local_168, 0, 1, 2, 7);
        v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v64 = v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v62);
        v65 = v_shuffle32x4(v60 ^ u128(0x8000000080000000, 0x8000000080000000), v60, 0, 1, 2, 7);
        v66 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
        v67 = v_fneg32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7));
        v68 = v_fmuladd32x4(v67, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v66, v_shuffle32x4(v64, v64, 2, 0, 5, 7)));
        v69 = v_fadd32x4(v68, v68);
        v70 = *(uint128_t *)local_158;
        v71 = v_shuffle32x4(v60, v60, 3, 3, 7, 7);
        v72 = rcpps(v46);
        v73 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72);
        v74 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v71, v69, v64), v_fmuladd32x4(v67, v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v66))), v73);
        v75 = v_fmul32x4(v73, *(uint128_u *)&local_158[32]);
        v76 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v77 = v_fround_rtz32x4(v_fmul32x4(v74, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v76, v76)));
        v78 = v_truncsats32to16x4(v_ftosi_rtz32x4(v77));
        v79 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
        v80 = v_shuffle32x4(v79, v70, 0, 5, 2, 7);
        v81 = (uint32_t)v60;
        v82 = v_shuffle32x4(v79, v70, 4, 1, 2, 7);
        *(uint128_t *)&local_d8[16] = v_shuffle32x4(v_shuffle32x4(v74, v_fmuladd32x4(v_fneg32x4(v77), u128(0x4200000042000000, 0x4200000042000000), v74), 4, 5, 2, 3), ((uint128_t)v78 << 64) | v78, 0, 1, 2, 4);
        *(uint128_t *)local_d8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6)), v_shuffle32x4(v82, v82, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_shuffle64x2(v70, v79, 1, 2), v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v80, v80, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v70, v71))))));
        *(uint128_t *)&local_d8[32] = v75;
        sub_1452290f0(((struct s_141c96c90_0 *)(local_128)), local_d8, v7, 0xffffffff);
        v8 = (uint64_t)local_128;
    }
    sub_1403823f0(a1, ((struct s_1403823f0_1 *)(v8)));
    return;
}

void sub_1430ce2f0(void *a1, float a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = ((char *)(a1)) + 16;
        v2 = *(uint128_t *)v1;
        v3 = *(uint128_t *)a1;
        v4 = *(uint128_t *)(((char *)(a1)) + 32);
        v5 = (uint128_t)as_u32(f32_min_x86(a2 * 3.0f, 1.0f));
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_fmuladd32x4(v6, v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 48), v2), v2);
        v8 = v_fmul32x4(v3, v4);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fmuladd32x4(v6, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), 0), v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4), v3), v3);
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
        *(uint128_t *)v1 = v7;
    }
    return;
}

int32_t sub_1430ce3a0(struct s_1430ce3a0_0 *a1, struct s_1430ce3a0_1 *a2)
{
    v256_t v1;
    uint32_t v2, v3;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 5424) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 5408) = v1;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 5456)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 48)));
    v2 = a2->f0x48_32;
    v3 = a2->f0x4b_32;
    a1->f0x1568_32 = v2;
    a1->f0x156b_32 = v3;
    return v2;
}

int32_t sub_1430ce400(struct s_1430ce400_0 *a1, struct class_1466dfd90 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v7, v8;
    float v4, v5, v9, v10;
    bool v6;

    v1 = a1->f0xe0_32;
    if (v1 != a2->f0xe0_32) {
        return 0;
    }
    if (__builtin_expect(!!(v1 != 3), 1)) {
        if (v1 == 2) {
            v2 = ((uint64_t)(sub_14528f110(a1, 0)));
            if (v2 != ((uint64_t)(sub_14528f110(a2, 0)))) {
                return 0;
            }
            v3 = ((uint64_t)(sub_14528f110(a1, 1)));
            if (__builtin_expect(!!(v3 != ((uint64_t)(sub_14528f110(a2, 1)))), 1)) {
                return 0;
            }
            v4 = a1->f0x32c_f32;
            v5 = a2->f0x32c_f32;
            v6 = f32_unordered(v4, v5);
            if (f32_lessgreater(v4, v5) || v6) {
                return 0;
            }
            return (uint32_t)(a2->f0x330_f32 == a1->f0x330_f32);
        }
        if (v1 != 1) {
            return 0;
        }
    }
    v7 = ((uint64_t)(sub_14528f110(a1, 0)));
    v8 = ((uint64_t)(sub_14528f110(a2, 0)));
    v9 = a1->f0x32c_f32;
    v10 = a2->f0x32c_f32;
    return ((uint64_t)a1 & 0xffffffffffffff00) | (!f32_lessgreater(v9, v10) & !f32_unordered(v9, v10) & (v7 == v8));
}

struct s_1430ce4f0_0 *sub_1430ce4f0(struct s_1430ce4f0_0 *a1, struct class_1466dfd90 *a2)
{
    struct s_1430ce4f0_32 *v1, *v2;
    uint32_t v3, v5, v7, v8, v11, v13, v15, v16;
    struct s_1430ce4f0_34 *v4, *v6;
    struct s_1430ce4f0_33 *v9, *v10;
    struct s_1430ce4f0_35 *v12, *v14;
    v256_t v17;

    a1->f0x320_32 = a2->f0x320_32;
    v1 = (struct s_1430ce4f0_32 *)a2->f0x310_64;
    v2 = (struct s_1430ce4f0_32 *)a1->f0x310_64;
    if (__builtin_expect(!!(v2 != v1), 0)) {
        if (v1 != NULL) {
            v3 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v4 = (struct s_1430ce4f0_34 *)v1->f0x18_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            }
            v2 = (struct s_1430ce4f0_32 *)a1->f0x310_64;
        }
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v6 = (struct s_1430ce4f0_34 *)v2->f0x18_64;
            v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
            if (v6 != NULL) {
                v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
            }
        }
        a1->f0x310_64 = (uint64_t)v1;
    }
    a1->f0x32c_32 = a2->f0x32c_32;
    a1->f0x334_32 = a2->f0x334_32;
    a1->f0x324_32 = a2->f0x324_32;
    v9 = (struct s_1430ce4f0_33 *)a2->f0x318_64;
    v10 = (struct s_1430ce4f0_33 *)a1->f0x318_64;
    if (__builtin_expect(!!(v10 != v9), 0)) {
        if (v9 != NULL) {
            v11 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v12 = (struct s_1430ce4f0_35 *)v9->f0x18_64;
            if (v12 != NULL) {
                v13 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            }
            v10 = (struct s_1430ce4f0_33 *)a1->f0x318_64;
        }
        if (v10 != NULL) {
            v14 = (struct s_1430ce4f0_35 *)v10->f0x18_64;
            v15 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v15 == 1), 0)) {
                VCALL(v10, 0)(v10, 1);
            }
            if (v14 != NULL) {
                v16 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
                if (v16 == 1) {
                    VCALL(v14, 0)(v14, 1);
                }
            }
        }
        a1->f0x318_64 = (uint64_t)v9;
    }
    a1->f0x330_32 = a2->f0x330_32;
    a1->f0x338_32 = a2->f0x338_32;
    a1->f0x328_32 = a2->f0x328_32;
    a1->f0xe0_32 = a2->f0xe0_32;
    a1->f0x33c_32 = a2->f0x33c_32;
    a1->f0x340_32 = a2->f0x340_32;
    v17 = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v17;
    a1->f0x50_32 = a2->f0x50_32;
    a1->f0x54_32 = a2->f0x54_32;
    a1->f0x344_8 = a2->f0x344_8;
    a1->f0x270_8 = 1;
    sub_140c35400(a1);
    return a1;
}

void sub_1430ce6e0(struct s_1430ce6e0_0 *a1, struct s_1430ce6e0_1 *a2, struct s_1430ce6e0_2 *a3)
{
    uint64_t v1;
    struct s_1430ce6e0_32 *v2, *v3;
    struct s_140c35010_2 *v4, *v7;
    uint32_t v5, v6;
    uint128_t v8;
    uint8_t local_50[24];

    sub_140817720(((struct s_140817720_0 *)(a1)), a2);
    if (a1->f0x88_64 == 0) {
        return;
    }
    a3->f0xe0_32 = 2;
    v1 = sub_1430cf090(((void *)(a2->f0xd8_64)), ((struct s_140004550_0 *)(a1)));
    a3->f0x340_32 = v1;
    sub_1430cf240(a1, ((struct s_1430cf240_1 *)(local_50)), a2, (uint32_t)v1, a2->f0xf5_8);
    v2 = ((struct s_1430ce6e0_32 *)(*(ptr_u *)&local_50[16]));
    v3 = ((struct s_1430ce6e0_32 *)(*(ptr_u *)&local_50[8]));
    if (((uint64_t)v2 | (uint64_t)v3) == 0) {
        return;
    }
    if (v3 == NULL) {
        sub_140817f10(a3, 0, v2->f0x4_32, v2->f0x0_32);
        v4 = (struct s_140c35010_2 *)v2->f0x58_64;
    } else {
        v5 = v3->f0x0_32;
        v6 = v3->f0x4_32;
        if (v2 == NULL) {
            sub_140817f10(a3, 0, v6, v5);
            v4 = (struct s_140c35010_2 *)v3->f0x58_64;
            v2 = v3;
        } else {
            sub_140817f10(a3, 1, v6, v5);
            v7 = (struct s_140c35010_2 *)v3->f0x58_64;
            if (v7 != NULL) {
                sub_140c35010(a3, 1, v7);
            }
            sub_1408176d0(a3, 1, v3->f0x8_32);
            sub_140817f10(a3, 0, v2->f0x4_32, v2->f0x0_32);
            v4 = (struct s_140c35010_2 *)v2->f0x58_64;
        }
    }
    if (v4 != NULL) {
        sub_140c35010(a3, 0, v4);
    }
    sub_1408176d0(a3, 0, v2->f0x8_32);
    a3->f0x33c_32 = *(uint32_u *)local_50;
    a3->f0x270_8 = 1;
    v8 = sub_14528f050(a3);
    sub_140c7d690(a3, 0, v8);
    sub_140c7d690(a3, 1, v8);
    sub_1408176d0(a3, 0, v8);
    sub_1408176d0(a3, 1, v8);
    return;
}

void sub_1430ce860(void *a1, struct s_1430ce860_1 *a2, void *a3, void *a4)
{
    void *v1, *v3, *v11, *v30, *v144;
    uint128_t v2, v4, v5, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44,
        v45, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143;
    int64_t v6, v41, v46, v112;
    float v54;

    v1 = ((char *)(a4)) + 16;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)a2)) + 16;
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)a3;
    v6 = *(uint64_u *)atan2f;
    v7 = v_shuffle32x4(v_fsub32x4(v2, v4), v_sub16x8(v2, v4), 0, 1, 2, 7);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v7);
    v10 = *(uint128_t *)a2;
    v11 = ((char *)((void *)a2)) + 32;
    v12 = *(uint128_t *)v11;
    v13 = v_shuffle32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v15 = v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7));
    v16 = v_fmuladd32x4(v15, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v14));
    v17 = v_fadd32x4(v16, v16);
    v18 = a2->f0xc_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = a2->f0x0_32;
    v21 = *(uint128_t *)a4;
    v22 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_shuffle32x4(v22, v21, 0, 5, 2, 7);
    v24 = v_shuffle32x4(v22, v21, 4, 1, 2, 7);
    v25 = a2->f0x8_32;
    v26 = a2->f0x4_32;
    v27 = rcpps(v12);
    v28 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0)), v_shuffle32x4(v24, v24, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle64x2(v21, v22, 1, 2), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v21, v19))))));
    v29 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27);
    v30 = ((char *)(a4)) + 32;
    v31 = v_fmul32x4(v29, *(uint128_u *)v30);
    v32 = v_shuffle32x4(v_fsub32x4(v5, v4), v_sub16x8(v5, v4), 0, 1, 2, 7);
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v34 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v33, v33, 1, 3), v32);
    v35 = v_fmuladd32x4(v15, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v14));
    v36 = v_fadd32x4(v35, v35);
    v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v38 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37);
    v39 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14)), v_fmuladd32x4(v19, v17, v9)), v29);
    v40 = v_fround_rtz32x4(v_fmul32x4(v38, v39));
    v41 = v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
    v42 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), ((uint128_t)v41 << 64) | v41, 0, 1, 2, 4);
    v43 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v36, v19, v34), v_fmuladd32x4(v15, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v14))), v29);
    v44 = v_fround_rtz32x4(v_fmul32x4(v38, v43));
    v45 = v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v43);
    v46 = v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
    v47 = ((uint128_t)v46 << 64) | v46;
    v48 = v_shuffle32x4(v_shuffle32x4(v43, v45, 4, 5, 2, 3), v47, 0, 1, 2, 4);
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v50 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v49, v49, 1, 3), v42);
    v51 = ((fn_t)v6)(v50 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v50, v50, 1, 1, 3, 3), v47, v45);
    v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v53 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v52, v52, 1, 3), v48);
    v54 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v6))(v53 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v53, v53, 1, 1, 3, 3))) - as_f32((uint32_t)v51);
    v55 = (uint128_t)as_u32(v54 * 0.31830987f);
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = (uint128_t)as_u32(v54 * 0.5f);
    v58 = v_fadd32x4(v56, (v56 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v59 = v_ftosi_rtz32x4(v58);
    v60 = v_sitof32x4(v59);
    v61 = v_fmuladd32x4(v60, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v60, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v57, v57, 0, 0, 0, 0)));
    v62 = v_fmul32x4(v61, v61);
    v63 = v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v64 = v_fmuladd32x4(v_fmul32x4(v62, v61), v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v61);
    v65 = v59 & u128(0x100000001, 0x100000001);
    v66 = v_select32x4(v_eq32x4(v65, 0), v64, v63);
    v67 = v_select32x4(v_sub32x4(0, v65), v64, v63);
    v68 = v_select32x4(v_eq32x4(v59 & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000));
    v69 = v_select32x4(v_eq32x4(v_sub32x4(v59, v_eq32x4(v58, v58)) & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000));
    v70 = v_shuffle32x4(v68, v69, 0, 4, 1, 5);
    v71 = v_shuffle32x4(v69, v69, 1, 1, 5, 5);
    v72 = v_shuffle32x4(v68, v69, -1, 1, -1, 5);
    v73 = v_shuffle32x4(v70, 0, 4, 5, 2, 3);
    v74 = v_shuffle32x4(v70, v68, 5, -1, -1, 3);
    v75 = v_fadd32x4(v73, v73);
    v76 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
    v77 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
    v78 = v_fmuladd32x4(v_fneg32x4(v71), v77, v_fmul32x4(v72, v75));
    v79 = v_fmuladd32x4(v74, v75, v_fmul32x4(v71, v76));
    v80 = v_fmuladd32x4(v_fneg32x4(v77), v74, v_fneg32x4(v_fmuladd32x4(v72, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v81 = v_shuffle32x4(v78, v78, 1, 2, 4, 4);
    v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 6), v_shuffle32x4(v80, v80, 1, 2, 4, 5));
    v83 = v_fadd32x4(v82, v_shuffle32x4(v80, v80, 0, 1, 6, 4));
    v84 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v80, v82), v83, 0, 1, 2, 7));
    v85 = rsqrtps(v84);
    v86 = v_shuffle32x4(v80, v79, 0, 5, 2, 3);
    v87 = v_shuffle32x4(v79, v86, 2, 0, 5, 4);
    v88 = v_fadd32x4(v87, v81);
    v89 = v_fsub32x4(v87, v81);
    v90 = v_shuffle32x4(v88, v89, 4, 1, 2, 3);
    v91 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85));
    v92 = v_shuffle32x4(v80, v80, 1, 1, 5, 5);
    v93 = (uint32_t)v91;
    v94 = v_shuffle32x4(v88, v89, 0, 5, 2, 3);
    v95 = (uint32_t)v80;
    v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
    v97 = v_shuffle32x4(v80, v80, 2, 2, 6, 6);
    v98 = (uint32_t)v_fcmp_olt32x4(0, v83);
    v99 = v_select32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v91, v91, 3, 3, 7, 7), v_shuffle32x4(v89, v84, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v96, v97) & v_fcmp_olt32x4(v92, v97), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v88, v89, 1, 0, 6, 6), v84, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v96, v92), v_fmul32x4(v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v94, v94, 1, 2), v84, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v90, v90, 0, 2, 5, 4), v84, 4, 1, 2, 3)))));
    v100 = v_shuffle32x4(v78, v86, 4, 5, 2, 3);
    v101 = v_shuffle32x4(v80, v_shuffle32x4(v79, v78, 0, 5, 2, 3), 4, 5, 2, 3);
    v102 = v_shuffle32x4(v79, v_shuffle32x4(v78, v80, 0, 5, 2, 3), 4, 5, 2, 3);
    v103 = v_fmuladd32x4(v101, v101, v_fmuladd32x4(v100, v100, v_fmul32x4(v102, v102)));
    v104 = rsqrtps(v103);
    v105 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
    v106 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v103) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v103);
    v107 = v_fmul32x4(v50, v106);
    v108 = v_fneg32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7));
    v109 = v_fmuladd32x4(v108, v_shuffle32x4(v107, v107, 1, 2, 4, 7), v_fmul32x4(v105, v_shuffle32x4(v107, v107, 2, 0, 5, 7)));
    v110 = v_fadd32x4(v109, v109);
    v111 = v_fround_rtz32x4(v_fmul32x4(v38, 0));
    v112 = v_truncsats32to16x4(v_ftosi_rtz32x4(v111));
    v113 = v_shuffle32x4(v_fmul32x4(v111, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v112 << 64) | v112, 0, 1, -1, 4);
    v114 = v_shuffle32x4(v99, v99, 3, 3, 7, 7);
    v115 = (uint32_t)v99;
    v116 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v114, v110, v_fadd32x4(v107, v113)), v_fmuladd32x4(v108, v_shuffle32x4(v110, v110, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 7), v105))), v113, 0, 1, 2, 7);
    v117 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    v118 = v_shuffle32x4(v117, v28, 0, 5, 2, 7);
    v119 = v_fround_rtz32x4(v_fmul32x4(v38, v116));
    v120 = v_fmul32x4(v106, v31);
    v121 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v119));
    v122 = v_shuffle32x4(v_shuffle32x4(v116, v_fmuladd32x4(v_fneg32x4(v119), u128(0x4200000042000000, 0x4200000042000000), v116), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v116), 0, 1, 2, 7);
    v123 = v_shuffle32x4(v117, v28, 4, 1, 2, 7);
    *(uint128_t *)v1 = v122;
    v124 = v_fmuladd32x4(v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_shuffle32x4(v123, v123, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_shuffle64x2(v28, v117, 1, 2), v_fmuladd32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_shuffle32x4(v118, v118, 3, 2, 5, 4), v_fmul32x4(v114, v28))));
    *(uint128_t *)v30 = v120;
    *(uint128_t *)a4 = v124;
    v125 = *(uint128_t *)a2;
    v126 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v122, v122, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v127 = v_shuffle32x4(v125, v125, 1, 2, 4, 7);
    v128 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v126, v126, 1, 3), 0x4200000042000000, v122), *(uint128_u *)v11);
    v129 = v_fneg32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7));
    v130 = v_fmuladd32x4(v129, v_shuffle32x4(v128, v128, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 7), v127));
    v131 = v_fadd32x4(v130, v130);
    v132 = *(uint128_t *)v3;
    v133 = a2->f0xc_32;
    v134 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v131, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fadd32x4(v128, v132)), v_fmuladd32x4(v129, v_shuffle32x4(v131, v131, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v131, v131, 2, 0, 5, 7), v127))), v132, 0, 1, 2, 7);
    v135 = v_fround_rtz32x4(v_fmul32x4(v38, v134));
    v136 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v135));
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v134, v_fmuladd32x4(v_fneg32x4(v135), u128(0x4200000042000000, 0x4200000042000000), v134), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v134), 0, 1, 2, 7);
    v137 = v124 ^ u128(0x8000000080000000, 0x8000000080000000);
    v138 = a2->f0xc_32;
    v139 = a2->f0x0_32;
    v140 = a2->f0x4_32;
    v141 = v_shuffle32x4(v137, v124, 0, 5, 2, 7);
    v142 = v_shuffle32x4(v137, v124, 4, 1, 2, 7);
    v143 = a2->f0x8_32;
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_shuffle32x4(v142, v142, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_shuffle64x2(v124, v137, 1, 2), v_fmuladd32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_shuffle32x4(v141, v141, 3, 2, 5, 4), v_fmul32x4(v124, v_shuffle32x4(v138, v138, 0, 0, 0, 0)))));
    *(uint128_t *)v30 = v_fmul32x4(v120, *(uint128_u *)v11);
    *(uint128_u *)a1 = *(uint128_u *)a4;
    v144 = ((char *)(a1)) + 16;
    *(uint128_u *)v144 = *(uint128_u *)v1;
    *(uint128_u *)v144 = *(uint128_u *)v1;
    *(uint128_u *)(((char *)(a1)) + 32) = *(uint128_u *)v30;
    return;
}

int32_t sub_1430cf090(void *a1, struct s_1430cf090_1 *a2)
{
    uint32_t v1, v3, v4, v6, v8, v9, v12, v14, v15, v16, v19;
    struct s_1430cf090_34 *v2;
    void *v5, *v10, *v13, *v20;
    uint128_t v7, v11;
    bool v17;
    uint64_t v18, v21, v22;

    if ((uint8_t)sub_140817350(a1) != 0) {
        return 3;
    }
    if (*(int32_u *)a1 >= 0) {
        return (uint32_t)(a2->f0xc_f32 > 0.0f) << 2;
    }
    v1 = *(uint32_u *)(((char *)(a1)) - 4);
    if (__builtin_expect(!!(*(int32_u *)&g_14800a110 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14800a110);
        if (*(uint32_u *)&g_14800a110 == -1) {
            *(uint128_u *)&g_14800a100 = 0;
            atexit(sub_142bc9410);
            sub_1455db934(&g_14800a110);
        }
    }
    v2 = ((struct s_1402276f0_1 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x40_32;
    if (v3 == 0) {
        v4 = 0xffffffff;
        v5 = (void *)v2->f0x48_64;
    } else {
        v5 = (void *)v2->f0x48_64;
        v6 = v3 - 1;
        v7 = (uint8_t)v1 & 0x7f;
        v8 = v1 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 24) == v1) {
                        v4 = v15 | (v9 << 4);
                        goto break_b15;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
    }
break_b15:
    v17 = v4 != -1;
    v18 = v17 ? (v17 ? (uint64_t)(v4 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14800a100;
    v19 = *(uint32_u *)(v18 + 4);
    if (v19 == 0) {
        return (uint32_t)(a2->f0xc_f32 > 0.0f) << 2;
    }
    v20 = *(ptr_u *)(v18 + 8);
    v21 = (uint64_t)v19 << 2;
    v22 = 0;
    while (*(uint32_u *)(((char *)(v20)) + v22) != 0x2052afe0) {
        v22 = v22 + 4;
        if (v21 == v22) {
            return (uint32_t)(a2->f0xc_f32 > 0.0f) << 2;
        }
    }
    return 1;
}

void sub_1430cf240(struct s_1430cf240_0 *a1, struct s_1430cf240_1 *a2, struct s_1430cf240_2 *a3, uint32_t a4, uint8_t a5)
{
    void *v1, *v21;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v23, v32, v34, v36,
        v38, v39, v43;
    uint64_t v18, v19, v27, v40, v42;
    struct s_1430cf6a0_0 *v20;
    uint32_t v22;
    float v24, v25, v30, v31, v33, v35, v37, v41;
    uint8_t v26;
    struct s_1430cf240_32 *v28;
    struct s_1430cf240_33 *v29;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[48];
    uint8_t local_128[64];

    a2->f0x0_32 = 0;
    v1 = ((char *)((void *)a2)) + 8;
    *(uint128_u *)v1 = 0;
    if ((int32_t)a1->f0xc8_32 < 1) {
        return;
    }
    local_168 = (uint64_t)&a1->f0x88_64;
    local_160 = (uint64_t)v1;
    sub_144fde390(((struct s_140380920_0 *)(a3)), local_158, 0);
    v2 = *(uint128_t *)local_158;
    v3 = *(uint32_u *)&local_158[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)&local_158[32];
    v6 = *(uint128_t *)&local_158[16];
    v7 = v_fadd32x4(v2, v2);
    v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v4));
    v13 = v_fmuladd32x4(v_fneg32x4(v4), v11, v_fmul32x4(v8, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_128 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    *(uint128_t *)&local_128[16] = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    *(uint128_t *)&local_128[32] = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_128[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v6);
    v16 = sub_1430cf6a0(((struct s_1430cf240_32 *)(a1->f0x88_64)), ((void *)(a3->f0xd0_64)), a4, local_128);
    v17 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v16)) & 0x3f800000);
    v18 = 0;
    for (;;) {
        v19 = (uint64_t)a1 + (v18 << 3) + 144;
        v20 = ((struct s_1430cf240_32 *)(*(ptr_u *)v19));
        if (v20 == NULL) {
            v21 = (void *)local_168;
            v22 = 0xffffffff;
            v23 = 0x7f7fffff;
            break;
        }
        v23 = sub_1430cf6a0(v20, ((void *)(a3->f0xd0_64)), a4, local_128);
        v24 = a3->f0xf0_f32;
        if (__builtin_expect(!!(v24 > 0.0f && (v25 = as_f32((uint32_t)v23) - as_f32((uint32_t)v16), f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25) * 57.295776f > v24)), 1)) {
            v21 = (void *)local_168;
            v22 = 0xffffffff;
            v23 = 0x7f7fffff;
            break;
        }
        if (a4 > 2) {
            v26 = 0;
        } else {
            v26 = as_f32((uint32_t)v17) == as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) == 0.0f), 0, 32) & 0x3f800000));
        }
        v27 = v18 + 1;
        if (v26 != 0) goto continue_b12;
        v28 = (struct s_1430cf240_32 *)a1->f0x88_64;
        v29 = ((struct s_1430cf240_33 *)(*(ptr_u *)v19));
        if (v29->f0x58_64 == v28->f0x58_64) goto continue_b12;
        v30 = v29->f0x34_f32 - v28->f0x34_f32;
        v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, 0xc0490fdb));
        v32 = fmodf(v31 + v30, 6.2831855f);
        v33 = as_f32((uint32_t)v32) - v31;
        v34 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v32, as_u32(v33), 0, 32));
        v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v34)), 0x40490fdb, 0xc0490fdb));
        v36 = fmodf(v35 + as_f32((uint32_t)v34), 6.2831855f);
        v37 = as_f32((uint32_t)v36) - v35;
        v38 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32));
        if (__builtin_expect(!!(1.5707964f > as_f32((uint32_t)(v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v34) + 3.1415927f), v34, v38), v38) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) || a5 != 0), 0)) {
            v21 = (void *)local_168;
            v22 = v27;
            break;
        }
    continue_b12:
        if (v18 == 6) {
            v21 = (void *)local_168;
            v22 = 0xffffffff;
            v23 = 0x7f7fffff;
            break;
        }
        v18 = v27;
    }
    if (!(as_f32((uint32_t)v16) > 0.0f)) {
        v39 = v_shuffle32x4(v16, v23, 0, 4, 2, 3);
        if (v22 == -1) {
            v40 = 0;
        } else {
            v40 = *(uint64_u *)(((char *)(v21)) + ((uint64_t)v22 << 3));
            *(uint64_u *)local_160 = v40;
        }
    } else {
        v40 = *(uint64_u *)v21;
        *(uint64_u *)local_160 = v40;
        if (v22 == -1) {
            v41 = 0.0f;
            a2->f0x0_f32 = v41;
            return;
        }
        v21 = ((char *)(v21)) + ((uint64_t)v22 << 3);
        v39 = v_shuffle32x4(v23, v16, 0, 4, 2, 3);
    }
    v42 = *(uint64_u *)v21;
    a2->f0x10_64 = v42;
    if ((f32_lessgreater(as_f32((uint32_t)v16), as_f32((uint32_t)v23)) || f32_unordered(as_f32((uint32_t)v16), as_f32((uint32_t)v23))) && v40 != 0 && v42 != 0) {
        v43 = v_fmax_x86_32x4(v39 ^ u128(0x8000000080000000, 0x8000000080000000), v39);
        v41 = as_f32((uint32_t)v43) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
    } else {
        v41 = 0.0f;
    }
    a2->f0x0_f32 = v41;
    return;
}

uint128_t sub_1430cf6a0(struct s_1430cf6a0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23,
        v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v121, v123, v125, v127;
    float v14, v15, v16, v50, v51, v52, v69, v86, v101, v119, v120, v122, v124, v126;
    v256_t v25;
    struct s_1430cf6a0_32 *v53;
    uint32_t v54, v56, v57, v60, v61, v63, v67, v70, v71, v76, v77, v78, v82, v83, v88, v89, v92, v93,
        v95, v99, v102, v103, v109, v110, v111, v115, v116;
    struct s_1430cf6a0_33 *v55, *v87;
    uint64_t v58, v59, v62, v65, v72, v73, v75, v80, v85, v90, v91, v94, v97, v105, v106, v108, v113,
        v118;
    struct s_1430cf6a0_34 *v64;
    bool v66, v81, v98, v114;
    struct s_1430cf6a0_35 *v68;
    void *v74, *v107;
    struct s_1430cf6a0_36 *v79;
    struct s_1430cf6a0_37 *v84;
    struct s_1430cf6a0_38 *v96;
    struct s_1430cf6a0_39 *v100;
    struct s_1430cf6a0_0 *v104;
    struct s_1430cf6a0_40 *v112;
    struct s_1430cf6a0_41 *v117;
    uint8_t local_138[8];
    uint64_t local_130;
    uint8_t local_128[64];
    uint8_t local_e8[64];

    if (a3 > 2) {
        if (a3 != 4) {
            v1 = *(uint128_t *)(((char *)(a4)) + 48);
            v3 = a1->f0x14_32;
            v2 = a1->f0x10_32;
            v4 = a1->f0x18_32;
            v5 = *(uint128_t *)(((char *)(a2)) + 112);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0)), *(uint128_u *)(((char *)(a4)) + 32), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 16), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a4, v1)))));
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v6, v6, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)));
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v15 = as_f32(rsqrtss(as_u32(v14)));
            v16 = as_f32(rsqrtss((uint32_t)v13));
            v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * as_f32((uint32_t)v13), 0.5f), v16, v16) * as_f32((uint32_t)v13)), 0, 32);
            v18 = insert128(v17, as_u32(as_f32((uint32_t)v17) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14))), 0, 32);
        } else {
            v19 = *(uint128_t *)(((char *)(a2)) + 112);
            v20 = a1->f0x10_32;
            v22 = a1->f0x18_32;
            v21 = a1->f0x14_32;
            v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v24 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v19), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0)), *(uint128_u *)(((char *)(a4)) + 32), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 16), v_fmuladd32x4(*(uint128_t *)a4, v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 48))))));
            v18 = v_shuffle64x2(v24, v24, 1, 2);
        }
    } else {
        v25 = *(v256_u *)(((char *)(a2)) + 64);
        *(v256_u *)&local_e8[16] = *(v256_u *)(((char *)(a2)) + 80);
        *(v256_u *)local_e8 = v25;
        v26 = *(uint128_t *)(((char *)(a2)) + 112);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
        v28 = sub_1430cff70(((struct s_140118050_0 *)(local_e8)), a4, a3);
        v29 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v30 = a1->f0x2c_32;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = v_fadd32x4(v29, v29);
        v33 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v34 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
        v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
        v36 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
        v37 = v_fmuladd32x4(v_fneg32x4(v31), v36, v_fmul32x4(v33, v32));
        v38 = *(uint128_t *)a4;
        v39 = v_fmuladd32x4(v34, v32, v_fmul32x4(v35, v31));
        v40 = *(uint128_t *)(((char *)(a4)) + 32);
        v41 = v_fmuladd32x4(v_fneg32x4(v36), v34, v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v42 = *(uint128_t *)(((char *)(a4)) + 16);
        v43 = (uint32_t)v39;
        v44 = (uint32_t)v41;
        v45 = (uint32_t)v37;
        v46 = a1->f0x14_32;
        v47 = a1->f0x10_32;
        v48 = a1->f0x18_32;
        v49 = v_fmuladd32x4(v38, v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 48));
        *(uint128_t *)local_e8 = v_fmuladd32x4(v40, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v38, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
        *(uint128_t *)&local_e8[16] = v_fmuladd32x4(v40, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v38)));
        *(uint128_t *)&local_e8[32] = v_fmuladd32x4(v40, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v38)));
        *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v40, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v49));
        v50 = as_f32((uint32_t)sub_1430cff70(((struct s_140118050_0 *)(local_e8)), a4, a3));
        v51 = as_f32(as_u32(v50) & 0x7fffffff);
        v52 = v51 + -3.1415927f;
        if (__builtin_expect(!!(0.075f >= f32_max_x86(as_f32(as_u32(v52) ^ 0x80000000), v52)), 1)) {
            v53 = (struct s_1430cf6a0_32 *)a1->f0x58_64;
            if (v53 == NULL) {
                v54 = 0;
            } else {
                v55 = (struct s_1430cf6a0_33 *)v53->f0x40_64;
                *(ptr_u *)local_128 = v55;
                *(uint64_u *)&local_128[32] = 0x3f80000000000000;
                *(uint64_u *)&local_128[40] = 0x7ea9dfc47ea9dfc4;
                *(uint32_u *)&local_128[48] = 0x532ab75b;
                v56 = v55->f0x1c_32;
                *(uint64_u *)&local_128[24] = 0;
                *(uint64_u *)&local_128[8] = 0xffffffff;
                *(uint64_u *)&local_128[16] = 0xffffffffffffffff;
                v57 = v56 & 0x7fffffff;
                if (v57 == 0) {
                    v54 = 0;
                } else {
                    *(uint64_u *)&local_128[56] = v57;
                    *(ptr_u *)local_138 = v53;
                    local_130 = (uint64_t)a1;
                    v58 = ((uint64_t)v57 << 4) + ((uint64_t)v57 << 6);
                    v59 = 0;
                    v60 = 0;
                    v61 = 0;
                    v62 = 0;
                    for (;;) {
                        v63 = (int32_t)(v59 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v59 & 0x1f);
                        if ((v63 & v60) == 0) {
                            v64 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_128));
                            v65 = v64->f0x20_64;
                            v66 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_128)), ((struct s_1400525e0_35 *)((v65 != 1 ? v65 + (uint64_t)v64 + 32 : 0) + v62))) != 0;
                            if (v66) {
                                v67 = v63;
                            } else {
                                v67 = 0;
                            }
                            if (v66) break;
                            v60 = v60 | v63;
                            v61 = v61 | v67;
                        } else if ((v63 & v61) != 0) break;
                        v62 = v62 + 80;
                        if (v58 == v62) {
                            v59 = *(uint64_u *)&local_128[56];
                            break;
                        }
                        v59 = v59 + 1;
                    }
                    v68 = ((struct s_140014650_34 *)(*(ptr_u *)local_128));
                    v69 = *(float_u *)&local_128[32];
                    v70 = v68->f0x1c_32;
                    *(uint32_u *)&local_128[16] = v59;
                    v71 = v70 & 0x7fffffff;
                    if (!(v69 > 0.0f)) {
                        v72 = 0;
                        v53 = ((struct s_1430cf6a0_32 *)(*(ptr_u *)local_138));
                        a1 = (struct s_1430cf6a0_0 *)local_130;
                    } else {
                        a1 = (struct s_1430cf6a0_0 *)local_130;
                        v53 = ((struct s_1430cf6a0_32 *)(*(ptr_u *)local_138));
                        if (__builtin_expect(!!(v71 == 0), 1)) {
                            v54 = 0;
                            goto L_b36;
                        }
                        v73 = v68->f0x20_64;
                        v74 = (void *)((v73 == 1 ? 0 : v73 + (uint64_t)v68 + 32) + 72);
                        v72 = 0;
                        while (!(*(float_u *)v74 >= v69)) {
                            v72 = v72 + 1;
                            if (v71 == v72) {
                                v72 = 0;
                                break;
                            }
                            v74 = ((char *)(v74)) + 80;
                        }
                    }
                    *(uint32_u *)&local_128[12] = v72;
                    *(uint32_u *)&local_128[8] = 0xffffffff;
                    *(uint32_u *)&local_128[28] = 0;
                    *(uint64_u *)&local_128[20] = 0xffffffff;
                    if (v71 == 0) {
                        v54 = 0;
                    } else {
                        v75 = 0;
                        v76 = 0;
                        v77 = 0;
                        for (;;) {
                            v78 = (int32_t)(v75 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v75 & 0x1f);
                            if ((v78 & v76) == 0) {
                                v79 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_128));
                                v80 = v79->f0x20_64;
                                v81 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_128)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v72 + v75) % v71) * 80 + (v80 != 1 ? v80 + (uint64_t)v79 + 32 : 0)))) != 0;
                                v82 = v81 ? v78 : 0;
                                if (v81) break;
                                v76 = v76 | v78;
                                v77 = v77 | v82;
                            } else if ((v78 & v77) != 0) break;
                            v83 = (uint32_t)v75 + 1;
                            if (v71 == v83) {
                                v75 = v71;
                                break;
                            }
                            v75 = v83;
                        }
                        v84 = ((struct s_140014650_34 *)(*(ptr_u *)local_128));
                        v53 = ((struct s_1430cf6a0_32 *)(*(ptr_u *)local_138));
                        if ((uint32_t)v75 >= (v84->f0x1c_32 & 0x7fffffff)) {
                            v54 = 0;
                        } else {
                            v85 = v84->f0x20_64;
                            if (((v85 == 0xffffffffffffffe0 - (uint64_t)v84) | (v85 == 1)) == 0) {
                                v54 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                            } else {
                                v54 = 0;
                            }
                        }
                    }
                }
            }
        L_b36:
            if (v53 == NULL) {
                v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(a1->f0x48_f32 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            } else {
                v87 = (struct s_1430cf6a0_33 *)v53->f0x40_64;
                *(ptr_u *)local_128 = v87;
                *(uint64_u *)&local_128[32] = 0x3f80000000000000;
                *(uint64_u *)&local_128[40] = 0x7ea9dfc47ea9dfc4;
                *(uint32_u *)&local_128[48] = 0xd0ebc862;
                v88 = v87->f0x1c_32;
                *(uint64_u *)&local_128[24] = 0;
                *(uint64_u *)&local_128[8] = 0xffffffff;
                *(uint64_u *)&local_128[16] = 0xffffffffffffffff;
                v89 = v88 & 0x7fffffff;
                if (v89 == 0) {
                    v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(a1->f0x48_f32 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                } else {
                    *(uint64_u *)&local_128[56] = v89;
                    *(uint32_u *)local_138 = v54;
                    local_130 = (uint64_t)a1;
                    v90 = ((uint64_t)v89 << 4) + ((uint64_t)v89 << 6);
                    v91 = 0;
                    v92 = 0;
                    v93 = 0;
                    v94 = 0;
                    for (;;) {
                        v95 = (int32_t)(v91 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v91 & 0x1f);
                        if ((v95 & v92) == 0) {
                            v96 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_128));
                            v97 = v96->f0x20_64;
                            v98 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_128)), ((struct s_1400525e0_35 *)((v97 != 1 ? v97 + (uint64_t)v96 + 32 : 0) + v94))) != 0;
                            if (v98) {
                                v99 = v95;
                            } else {
                                v99 = 0;
                            }
                            if (v98) break;
                            v92 = v92 | v95;
                            v93 = v93 | v99;
                        } else if ((v95 & v93) != 0) break;
                        v94 = v94 + 80;
                        if (v90 == v94) {
                            v91 = *(uint64_u *)&local_128[56];
                            break;
                        }
                        v91 = v91 + 1;
                    }
                    v100 = ((struct s_140014650_34 *)(*(ptr_u *)local_128));
                    v101 = *(float_u *)&local_128[32];
                    v102 = v100->f0x1c_32;
                    *(uint32_u *)&local_128[16] = v91;
                    v103 = v102 & 0x7fffffff;
                    if (!(v101 > 0.0f)) {
                        v54 = *(uint32_u *)local_138;
                        v104 = (struct s_1430cf6a0_0 *)local_130;
                        v105 = 0;
                    } else {
                        v104 = (struct s_1430cf6a0_0 *)local_130;
                        v54 = *(uint32_u *)local_138;
                        if (v103 == 0) {
                            v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v104->f0x48_f32 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                            goto L_b68;
                        }
                        v106 = v100->f0x20_64;
                        v107 = (void *)((v106 == 1 ? 0 : v106 + (uint64_t)v100 + 32) + 72);
                        v105 = 0;
                        while (!(*(float_u *)v107 >= v101)) {
                            v105 = v105 + 1;
                            if (v103 == v105) {
                                v105 = 0;
                                break;
                            }
                            v107 = ((char *)(v107)) + 80;
                        }
                    }
                    *(uint32_u *)&local_128[12] = v105;
                    *(uint32_u *)&local_128[8] = 0xffffffff;
                    *(uint32_u *)&local_128[28] = 0;
                    *(uint64_u *)&local_128[20] = 0xffffffff;
                    if (v103 == 0) {
                        v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v104->f0x48_f32 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    } else {
                        v108 = 0;
                        v109 = 0;
                        v110 = 0;
                        for (;;) {
                            v111 = (int32_t)(v108 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v108 & 0x1f);
                            if ((v111 & v109) == 0) {
                                v112 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_128));
                                v113 = v112->f0x20_64;
                                v114 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_128)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v105 + v108) % v103) * 80 + (v113 != 1 ? v113 + (uint64_t)v112 + 32 : 0)))) != 0;
                                v115 = v114 ? v111 : 0;
                                if (v114) break;
                                v109 = v109 | v111;
                                v110 = v110 | v115;
                            } else if ((v111 & v110) != 0) break;
                            v116 = (uint32_t)v108 + 1;
                            if (v103 == v116) {
                                v108 = v103;
                                break;
                            }
                            v108 = v116;
                        }
                        v117 = ((struct s_140014650_34 *)(*(ptr_u *)local_128));
                        v54 = *(uint32_u *)local_138;
                        if ((uint32_t)v108 >= (v117->f0x1c_32 & 0x7fffffff)) {
                            v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v104->f0x48_f32 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        } else {
                            v118 = v117->f0x20_64;
                            if (__builtin_expect(!!(((v118 == 0xffffffffffffffe0 - (uint64_t)v117) | (v118 == 1)) == 0), 0)) {
                                v86 = 1.0f;
                            } else {
                                v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v104->f0x48_f32 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                            }
                        }
                    }
                }
            }
        L_b68:
            if ((uint8_t)v54 != 0) {
                v86 = -1.0f;
            }
            v50 = v51 * v86;
        }
        v119 = as_f32((uint32_t)v28) - v50;
        v120 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v119), 0x40490fdb, 0xc0490fdb));
        v121 = fmodf(v120 + v119, 6.2831855f);
        v122 = as_f32((uint32_t)v121) - v120;
        v123 = v_select32x4(insert128(v121, (uint32_t)-(int32_t)(v122 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v121, as_u32(v122), 0, 32));
        v124 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v123)), 0x40490fdb, 0xc0490fdb));
        v125 = fmodf(v124 + as_f32((uint32_t)v123), 6.2831855f);
        v126 = as_f32((uint32_t)v125) - v124;
        v127 = v_select32x4(insert128(v125, (uint32_t)-(int32_t)(v126 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v125, as_u32(v126), 0, 32));
        v18 = v_select32x4(insert128(v123, (uint32_t)-(int32_t)(as_f32((uint32_t)v123) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v123) + 3.1415927f), v123, v127), v127);
    }
    return v18;
}

float sub_1430cff70(struct s_1430cff70_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v87, v89;
    float v4, v86, v88;

    if ((a3 & 0xfffffffd) != 0) {
        v1 = *(uint128_t *)a2;
        v2 = *(uint128_t *)(((char *)(a2)) + 16);
        v3 = *(uint128_t *)(((char *)(a2)) + 32);
        v4 = 0.0f;
    } else {
        v1 = *(uint128_t *)a2;
        v3 = *(uint128_t *)(((char *)(a2)) + 32);
        v2 = *(uint128_t *)(((char *)(a2)) + 16);
        v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 48), *(uint128_u *)(((char *)(a2)) + 48));
        v6 = v_shuffle32x4(v1, v3, 0, 4, 1, 5);
        v7 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
        v8 = (uint32_t)v5;
        v9 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v3, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
        v4 = as_f32((uint32_t)as_u128(atan2f(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v14, v14, 1, 1, 7, 7))));
        if (a3 == 0) {
            return 0.0f + v4;
        }
    }
    v15 = *(uint128_t *)a1;
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v18 = a1->f0x28_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 6), v_shuffle32x4(v20, v20, 1, 2, 4, 5));
    v22 = v_fadd32x4(v21, v_shuffle32x4(v20, v20, 0, 1, 6, 4));
    v23 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v20, v21), v22, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = rsqrtps(v23);
    v25 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v15, 2, 0, 5, 4);
    v26 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v17, 0, 5, 2, 3);
    v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 4);
    v28 = v_fadd32x4(v25, v27);
    v29 = v_fsub32x4(v25, v27);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v23, v_fmul32x4(v24, v24)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v31 = v_shuffle32x4(v28, v29, 4, 1, 2, 3);
    v32 = v_shuffle32x4(v28, v29, 0, 5, 2, 3);
    v33 = (uint32_t)v30;
    v34 = a1->f0x0_32;
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = a1->f0x14_32;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 4);
    v40 = (uint32_t)v_fcmp_olt32x4(0, v22);
    v41 = v_select32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v_shuffle32x4(v29, v23, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v37, v19) & v_fcmp_olt32x4(v35, v19), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v28, v29, 1, 0, 6, 6), v23, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v35, v37), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v32, v32, 1, 2), v23, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 2, 5, 4), v23, 4, 1, 2, 3)))));
    v42 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 6), v_shuffle32x4(v42, v42, 1, 2, 4, 5));
    v44 = v_fadd32x4(v43, v_shuffle32x4(v42, v42, 0, 1, 6, 4));
    v45 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v42, v43), v44, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v46 = (uint32_t)v_fcmp_olt32x4(0, v44);
    v47 = rsqrtps(v45);
    v48 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
    v49 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
    v50 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v51 = (uint32_t)v1;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_fadd32x4(v50, v39);
    v54 = v_fsub32x4(v50, v39);
    v55 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v56 = v_shuffle32x4(v53, v54, 4, 1, 2, 3);
    v57 = v_shuffle32x4(v53, v54, 0, 5, 2, 3);
    v58 = (uint32_t)v55;
    v59 = v_select32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v_shuffle32x4(v54, v45, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v48, v49) & v_fcmp_olt32x4(v52, v49), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v53, v54, 1, 0, 6, 6), v45, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v52, v48), v_fmul32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v57, v57, 1, 2), v45, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 2, 5, 4), v45, 4, 1, 2, 3)))));
    v60 = (uint32_t)v59;
    v61 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
    v62 = v_shuffle32x4(v61, v41, 0, 5, 2, 7);
    v63 = v_shuffle32x4(v61, v41, 4, 1, 2, 7);
    v64 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_shuffle32x4(v63, v63, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_shuffle64x2(v41, v61, 1, 2), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v62, v62, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 3, 3, 7, 7), v41))))), u128(0xbfb504f3bfb504f3, 0xbfb504f3bfb504f3));
    v65 = v_fmul32x4(v64, v64);
    v66 = v_shuffle32x4(v64, v64, 3, 3, 7, 7);
    v67 = v_fmuladd32x4(v64, v66, v_fmul32x4(v_shuffle32x4(v64, v64, 1, 0, 4, 4), v_shuffle32x4(v64, v64, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v68 = (uint32_t)v64;
    v69 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v67, v67)));
    v70 = rsqrtps(v69);
    v71 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v67, v67, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v72 = v_shuffle32x4(0, v71, 4, 1, 2, 3);
    v73 = v_select32x4(v72, v66, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), v65)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v69), 0, 5, 2, 3));
    v74 = v_select32x4(v72, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v67);
    v75 = rcpps(v73);
    v76 = v73 ^ u128(0x8000000080000000, 0x8000000080000000);
    v77 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v73, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75), v74);
    v78 = rcpps(v77);
    v79 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v80 = v_select32x4(v79, v_fmuladd32x4(v_fmuladd32x4(v77, v78, u128(0xbf800000bf800000, 0xbf800000bf800000)), v78, v_fneg32x4(v78)), v77);
    v81 = v_fmul32x4(v80, v80);
    v82 = v_fmul32x4(v81, v81);
    v83 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v82, v82), v80), v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v81, v80), v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v79 & ((v77 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v80)));
    v84 = v_fmul32x4(~v71 & u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(v_fcmp_oeq32x4(v73, v76), v_select32x4(v_fcmp_olt32x4(0, v74), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v73, v76), v_fadd32x4(v83, v_select32x4(v_fcmp_olt32x4(v74, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v83)));
    v85 = v_shuffle64x2(v84, v84, 1, 2);
    v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v85)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v87 = fmodf(v86 + as_f32((uint32_t)v85), 6.2831855f);
    v88 = as_f32((uint32_t)v87) - v86;
    v89 = v_select32x4(insert128(v87, (uint32_t)-(int32_t)(v88 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v87, as_u32(v88), 0, 32));
    return as_f32((uint32_t)v_select32x4(insert128(v85, (uint32_t)-(int32_t)(as_f32((uint32_t)v85) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v85)), v85, v89), v89)) + v4;
}

void sub_1430d05e0(struct s_1430d05e0_0 *a1)
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2, v10;
    struct s_1430d05e0_32 *v3;
    void *v6, *v7;
    struct s_1430d05e0_33 *v9;

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 2) {
        return;
    }
    if ((uint8_t)(*(uint8_t *)(((char *)(v7)) + 250) - 12) <= 2) {
        v8 = *(uint32_u *)(((char *)(v7)) + 156);
        v9 = (struct s_1430d05e0_33 *)sub_14522c450(v8);
        if (__builtin_expect(!!(v9 != NULL && v9->f0x10_64 == (uint64_t)a1), 0)) {
            v10 = ((uint64_t)(((char *)(sub_1405ef460(v8))) + 20));
            *(uint8_t *)v10 = *(uint8_t *)v10 & 0xef;
            sub_143833000(((struct s_1400016d0_33 *)(v7)), a1->f0x7f0_32); return;
        }
    }
    return;
}

void sub_1430d06b0(struct s_1430d06b0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v12;
    uint64_t v2, v10;
    struct s_1430d06b0_32 *v3;
    void *v6, *v7;
    struct s_1430d06b0_33 *v8;
    struct s_1430d06b0_34 *v9;
    struct s_1430d06b0_35 *v11;
    uint8_t local_78[48];

    v1 = a1->f0x2b0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    if ((((a1->f0x346_8 & 1) == 0) | a3) == 0) {
                        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                        if (a2 == 0) {
                            v8 = (struct s_1430d06b0_33 *)sub_144faf160(*(uint32_u *)(((char *)(v7)) + 156));
                            if (v8 != NULL) {
                                v8->f0xd2_8 = v8->f0xd2_8 & 0xfd;
                            }
                        } else {
                            sub_141148a70(((struct s_1400016d0_33 *)(v7)));
                        }
                    }
                }
            }
        }
    }
    a1->f0x484_8 = a1->f0x484_8 & 0xef;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0x3f80000000000000;
    *(uint128_t *)&local_78[16] = 0;
    *(uint64_u *)&local_78[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_78[40] = 0x3f8000003f800000;
    sub_1408211e0(a1, local_78);
    a1->f0x36c_64 = 0x3f84b36d3ca3d70a;
    *(v256_u *)(((char *)((void *)a1)) + 704) = v256(0, 0, 0, 0);
    sub_141072aa0(((struct s_140a8ad00_0 *)(((char *)((void *)a1)) + 80)));
    a1->f0x484_8 = a1->f0x484_8 & 0xfd;
    *(uint64_u *)(((char *)((void *)a1)) + 432) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 440) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 448) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 464) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 472) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 480) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 488) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 496) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 512) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 520) = 0x3f8000003f800000;
    a1->f0x380_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 336) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 344) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 352) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 360) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 368) = 0;
    a1->f0x390_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 656) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 664) = 0x7f7fffff7f7fffff;
    a1->f0x2a2_8 = 1;
    a1->f0x2a0_16 = 257;
    *(uint64_u *)(((char *)((void *)a1)) + 624) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 632) = 0x7f7fffff7f7fffff;
    a1->f0x282_8 = 1;
    a1->f0x280_16 = 257;
    a1->f0x378_64 = 0;
    a1->f0x368_32 = 7;
    sub_140c2e9d0(((struct s_14037f170_32 *)(a1)));
    a1->f0x384_64 = 0;
    a1->f0x38c_32 = 0;
    a1->f0x398_32 = 0;
    a1->f0x39c_16 = 0;
    a1->f0x484_8 = a1->f0x484_8 & 0xdf;
    v9 = (struct s_1430d06b0_34 *)a1->f0x130_64;
    if (v9 != NULL) {
        v10 = v9->f0x60_64;
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        }
        v9->f0x60_64 = 0;
        *(uint128_u *)(((char *)((void *)v9)) + 80) = 0;
    }
    sub_140c2ea80(a1);
    v11 = (struct s_1430d06b0_35 *)a1->f0x350_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 0)(v11, 1);
        }
        a1->f0x350_64 = 0;
    }
    a1->f0x3c0_32 = 0x1ffff;
    sub_1430d0950(a1); return;
}

void sub_1430d0950(struct s_1430d0950_0 *a1)
{
    a1->f0x434_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 976) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 984) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 992) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1008) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1016) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1024) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1032) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 1040) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1056) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1064) = 0x3f8000003f800000;
    return;
}

uint64_t sub_1430d09a0(struct s_1430d09a0_0 *a1)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t v1;

    if (a1->f0x800_32 != *(uint32_u *)&g_14abbef44) {
        sub_1408110f0(a1, __noarg, r8, r9);
    }
    v1 = sub_1430d09e0(a1);
    a1->f0x7c0_64 = 0;
    return v1;
}

uint64_t sub_1430d09e0(struct s_1430d09e0_0 *a1)
{
    struct s_1430d09e0_32 *v1;
    uint32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f0a4a0)));
    if (a1 != NULL) {
        v1 = ((struct s_14008e740_0 *)(*(ptr_u *)&g_147f0a490));
        if (v1 != NULL) {
            v2 = v1->f0x596c_32;
            if (v2 <= 127) {
                v1->f0x596c_32 = v2 + 1;
                *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v2 << 3) + 0x5970) = a1;
                a1->f0x7fc_8 = a1->f0x7fc_8 | 0x40;
            }
        }
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f0a4a0)))));
}

void sub_1430d0a40(struct s_1430d0a40_0 *a1, float a2)
{
    a1->f0x7f0_32 = as_u32(a2);
    a1->f0x7fc_8 = a1->f0x7fc_8 | 0x10;
    return;
}

void sub_1430d0a50(struct s_1430d0a50_0 *a1, struct s_1430d0a50_1 *a2, struct s_1430d0a50_2 *a3)
{
    uint8_t v1, v14;
    struct s_1430d0a50_32 *v2;
    uint32_t v3, v6, v7, v9, v10, v11;
    uint64_t v4, v12;
    void *v5;
    struct s_1430d0a50_33 *v8;
    struct s_1430d0a50_34 *v13;
    struct s_1430d0a50_35 *v15;

    sub_1430d06b0(a1, !((a3->f0x4_32 >> 16) & 1), 1);
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x2b0_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    a1->f0x340_64 = a3->f0x0_64;
    a1->f0x348_32 = a3->f0x8_32;
    if ((a1->f0x346_8 & 1) != 0) {
        v4 = ((uint64_t)(sub_144faf160(a2->f0x9c_32)));
        if (v4 == 0) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 37, 1, 1, 1, 1, 5);
            v4 = ((uint64_t)(sub_144faf160(a2->f0x9c_32)));
            if (v4 == 0) goto L_b4;
        }
        v5 = (void *)(v4 + 210);
        *(uint8_t *)v5 = *(uint8_t *)v5 | 2;
        v6 = a3->f0x8_32;
        *(uint8_t *)(v4 + 179) = (uint8_t)(v6 >> 10) & 1;
        *(uint8_t *)(v4 + 207) = (uint8_t)(v6 >> 20) & 1;
    }
L_b4:
    v7 = a1->f0x2b0_32;
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    v9 = v7 & 0x1ffff;
    v10 = v8->f0x30_32;
    v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    v12 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9 * v8->f0x8_32 + v8->f0x0_64 : 0;
    if (*(uint8_t *)(v12 + 48) != 3) {
        return;
    }
    v13 = (struct s_1430d0a50_34 *)sub_144e23bb0(*(uint32_u *)(v12 + 156));
    if (v13 == NULL) {
        return;
    }
    v14 = v13->f0x10_32;
    if ((v14 & 1) != 0) {
        v15 = (struct s_1430d0a50_35 *)sub_141fd9b30(v13->f0x8_64, v14);
        if (v15 != NULL) {
            if (((uint32_t)28 >> (v15->f0x30_32 & 0x1f)) & 1) {
                a1->f0x346_8 = a1->f0x346_8 | 2;
            }
        }
    }
    return;
}

uint64_t sub_1430d0bf0(struct s_1430d0bf0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    struct s_1430d0bf0_33 *v2;
    struct s_1430d0bf0_32 *v3;
    void *v6, *v7, *v8, *v9;

    v1 = a1->f0x18_32;
    v2 = (struct s_1430d0bf0_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1430d0bf0_33 *)(uint64_t)((uint32_t)(uint64_t)v2 * v3->f0x8_32);
    v7 = ((char *)(v6)) + (uint64_t)v2;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 3) {
        return (uint64_t)v2;
    }
    v8 = (void *)a1->f0x780_64;
    if (v8 == NULL) {
        return (uint64_t)v2;
    }
    a1->f0x5e8_64 = (uint64_t)v7;
    v2 = (struct s_1430d0bf0_33 *)sub_144f12500(*(uint32_u *)(((char *)(v7)) + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (a1->f0x5d0_64 == 0) {
        sub_141178cd0(v2);
        v2 = (struct s_1430d0bf0_33 *)v2->f0xa30_64;
        a1->f0x5d0_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v8 = (void *)a1->f0x780_64;
    }
    v9 = ((char *)((void *)a1)) + 1496;
    v2 = (struct s_1430d0bf0_33 *)VCALL(v8, 36)(v8);
    if (!((uint32_t)(uint64_t)v2 == 2)) {
        if ((uint32_t)(uint64_t)v2 != 1) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1430d0bf0_33 *)sub_142b8abd0(((struct s_1403c1960_0 *)(a1->f0x5d0_64)), a1, v9, a2);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
    } else {
        v2 = (struct s_1430d0bf0_33 *)sub_142b8ad20(((struct s_1403c1960_0 *)(a1->f0x5d0_64)), v9, a1, a2);
    }
    a1->f0x7fd_8 = a1->f0x7fd_8 | 1;
    return (uint64_t)v2;
}

void sub_1430d0d50(struct s_1430d0d50_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x7fc_32;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = v1 | 0x80;
    } else {
        v2 = v1 & 0xffffff7f;
    }
    a1->f0x7fc_32 = v2;
    return;
}

int8_t sub_1430d0d70(uint64_t a1)
{
    return (uint16_t)((uint32_t)a1 & 0xfffe) == 2;
}

void sub_1430d0d80(struct s_1430d0d80_0 *a1)
{
    if (a1->f0x640_64 != 0) {
        sub_1450e0910(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 1520)));
    }
    sub_140f7b380(a1, 1); return;
}

void sub_1430d0db0(struct class_1463cbb20 *a1)
{
    float v1, v2, v4;
    void *v3;
    struct s_1430d0db0_32 *v5;
    struct s_1401880c0_0 *v6;
    uint128_t v7;

    if (a1->f0x734_8 != 1) {
        return;
    }
    v1 = *(float_u *)&g_14abbef4c;
    if (sub_141a4f2b0(a1->f0x780_64, a1->f0x7c8_32) == 0) {
        v2 = 0.0f;
    } else {
        v3 = (void *)sub_141a4f2b0(a1->f0x780_64, a1->f0x7c8_32);
        v4 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3));
        v2 = as_f32((uint32_t)-(int32_t)(0.0f < v4) & as_u32(v1 / v4));
    }
    v5 = (struct s_1430d0db0_32 *)a1->f0x7c0_64;
    v6 = ((struct class_14633aab0 *)(*(ptr_u *)((v5 != NULL ? (uint64_t)v5 : (uint64_t)a1 + 1520) + 80)));
    v7 = sub_1401880c0(v6, 0x82d32a3c, 0);
    sub_14042fa70(v6, 0x6e58be8a, insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7) + v2, 1.0f)), 0, 32)); return;
}

void sub_1430d0e80(uint64_t a1, uint32_t a2, void *a3)
{
    struct s_1430d0e80_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1430d0e80_32 *)sub_140813670(((void *)(a1)), a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x320_32;
        if (v3 != 0) {
            v2 = v3;
        } else {
            v2 = v1->f0x324_32;
        }
    }
    *(uint32_u *)a3 = v2;
    return;
}

void sub_1430d0eb0(struct s_1430d0eb0_0 *a1, struct s_1430d0eb0_1 *a2)
{
    struct s_1430d0eb0_32 *v1;
    struct s_1430d0eb0_33 *v2;
    uint32_t v3, v4;

    a1->f0x708_32 = a2->f0x0_32;
    a1->f0x70c_64 = a2->f0x4_64;
    a1->f0x714_32 = a2->f0xc_32;
    *(uint128_u *)(((char *)((void *)a1)) + 1816) = *(uint128_u *)(((char *)((void *)a2)) + 16);
    a1->f0x730_32 = a2->f0x28_32;
    a1->f0x734_8 = a2->f0x2c_8;
    v1 = (struct s_1430d0eb0_32 *)a1->f0x728_64;
    v2 = (struct s_1430d0eb0_33 *)a2->f0x20_64;
    if (__builtin_expect(!!((void *)v1 == v2), 1)) {
        return;
    }
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x30_32, 1);
        v1 = (struct s_1430d0eb0_32 *)a1->f0x728_64;
    }
    if (v1 != NULL) {
        v4 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v4 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    a1->f0x728_64 = a2->f0x20_64;
    return;
}

void sub_1430d0f60(uint32_t a1)
{
    struct s_14008e740_0 *v1;
    struct s_1430d1200_0 *v2;
    struct s_1430d0f60_32 *v3;
    int32_t v4, v5, v6, v8, v10, v11, v13, v14, v16, v20, v21, v22, v24, v26, v27, v29, v30, v32;
    void *v7, *v9, *v23, *v25;
    uint64_t v12, v15, v17, v28, v31, v33;
    bool v18, v34;
    struct s_1430d0f60_33 *v19;

    if (a1 != 8) {
        return;
    }
    v1 = ((struct s_14008e740_0 *)(*(ptr_u *)&g_147f0a490));
    if (v1 != NULL) {
        sub_14008e740(v1);
        v2 = ((struct s_1430d1200_0 *)(*(ptr_u *)&g_147f0a490));
        if (v2 != NULL) {
            sub_1430d1200(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 128);
            *(uint64_u *)&g_147f0a490 = 0;
        }
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6cae0));
    v4 = v3->f0xc_32;
    if (v4 != 0) {
        v5 = v4;
        for (;;) {
            v6 = v5 - 1;
            v7 = (void *)v3->f0x0_64;
            v8 = v6 & 0x1ffff;
            if (((v7 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b11;
            v9 = ((char *)(v7)) + v8 * v3->f0x8_32;
            VCALL(v9, 0)(v9, 0);
            v10 = ((uint64_t)v9 - v3->f0x0_64) / v3->f0x8_32;
            v11 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            v12 = v3->f0x20_64;
            v13 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
            v14 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            v15 = v13 & 0x1ffff;
            v16 = v13 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v15 << 2)) = ((uint32_t)v12 & 0x1ffff) | v16;
                v17 = atomic_cas64((uint64_t)&v3->f0x20_64, v12, ((v12 & 0xffffffff00000000) + 0x100000000) | v15);
                v18 = v12 == v17;
                if (v12 != v17) {
                    v12 = v18 ? v12 : v17;
                } else {
                    break;
                }
            }
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, v9);
            }
        continue_b11:
            if (v5 != 1) {
                v5 = v6;
            } else {
                break;
            }
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6cae0));
        if (v3 == NULL) goto L_b14;
    }
    sub_1421b9400(v3);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
L_b14:
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a952370));
    *(uint64_u *)&g_14ab6cae0 = 0;
    v20 = v19->f0xc_32;
    if (v20 != 0) {
        v21 = v20;
        for (;;) {
            v22 = v21 - 1;
            v23 = (void *)v19->f0x0_64;
            v24 = v22 & 0x1ffff;
            if (((v23 == NULL) | ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v24 << 2)) & v19->f0x30_32) != 0)) != 0) goto continue_b21;
            v25 = ((char *)(v23)) + v24 * v19->f0x8_32;
            VCALL(v25, 0)(v25, 0);
            v26 = ((uint64_t)v25 - v19->f0x0_64) / v19->f0x8_32;
            v27 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
            v28 = v19->f0x20_64;
            v29 = v27 < 0xfffe0000 ? v27 + 0x20000 : (v26 & 0x1ffff) | 0x20000;
            v30 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
            v31 = v29 & 0x1ffff;
            v32 = v29 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v19->f0x28_64 + (v31 << 2)) = ((uint32_t)v28 & 0x1ffff) | v32;
                v33 = atomic_cas64((uint64_t)&v19->f0x20_64, v28, ((v28 & 0xffffffff00000000) + 0x100000000) | v31);
                v34 = v28 == v33;
                if (v28 != v33) {
                    v28 = v34 ? v28 : v33;
                } else {
                    break;
                }
            }
            if (v19->f0x18_64 != 0) {
                sub_140189080(v19, v25);
            }
        continue_b21:
            if (v21 != 1) {
                v21 = v22;
            } else {
                break;
            }
        }
        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a952370));
        if (v19 == NULL) {
            *(uint64_u *)&g_14a952370 = 0;
            return;
        }
    }
    sub_1421b9400(v19);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 56);
    *(uint64_u *)&g_14a952370 = 0;
    return;
}

void sub_1430d1200(struct s_1430d1200_0 *a1)
{
    uint32_t v1, v21, v24;
    uint64_t v2, v3, v22, v23, v25, v26;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;

    a1->f0x5968_64 = 128;
    a1->f0x5160_64 = 256;
    a1->f0x5138_64 = 32;
    a1->f0x5110_64 = 32;
    if (a1->f0x50e4_32 != 0) {
        a1->f0x50e4_32 = 0;
    }
    a1->f0x50e8_64 = 0;
    a1->f0x50e0_32 = 32;
    v1 = a1->f0x5010_32;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        v3 = 0;
        do {
            v4 = ((char *)((void *)a1)) + v3;
            v5 = ((char *)(v4)) + 0x5020;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 0x5021;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 0x5022;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 0x5023;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 0x5024;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 0x5025;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 0x5026;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 0x5027;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 0x5028;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 0x5029;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 0x502a;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 0x502b;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 0x502c;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 0x502d;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 0x502e;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v4)) + 0x502f;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v3 = v3 + 48;
        } while (v2 != v3);
    }
    a1->f0x5010_64 = 4;
    v21 = a1->f0x280c_32;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v22 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 5);
        v23 = 0;
        do {
            *(uint64_u *)(((char *)((void *)a1)) + v23 + 0x2810) = 32;
            v23 = v23 + 40;
        } while (v22 != v23);
    }
    a1->f0x2808_64 = 256;
    v24 = a1->f0x4_32;
    if (v24 != 0) {
        v25 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 5);
        v26 = 0;
        do {
            *(uint64_u *)(((char *)((void *)a1)) + v26 + 8) = 32;
            v26 = v26 + 40;
        } while (v25 != v26);
    }
    a1->f0x0_64 = 256;
    return;
}

void *sub_1430d1420(void *a1, uint32_t a2)
{
    uint32_t v1, v17, v18, v19, v20, v21, v26;
    void *v2, *v12, *v13, *v15, *v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v22, v23, v27;
    uint128_t v25;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 48 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v10 = (v9 & 0xfffffffffffffff0) * 3;
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 48;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (uint64_t)v13 + (v14 << 1) + 16;
            v17 = (uint32_t)*(uint8_t *)v16 * 0x85ebca6b;
            v18 = *(uint32_u *)a1 - 1;
            v19 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = (v20 >> 7) & v18;
            v22 = v21 * 48;
            v23 = v21;
            for (;;) {
                v24 = ((char *)(v2)) + v22;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v18;
                v22 = v23 * 48;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v20 & 0x7f;
            *(uint16_u *)(((char *)(v24)) + (v27 << 1) + 16) = *(uint16_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 48;
    } while (v13 != v12);
    return v2;
}

int8_t sub_1430d1580(void)
{
    return *(uint8_t *)(*(uint64_u *)&g_147f0a490 + 0x5d70) != 0;
}

void class_14670fb80::vf18()
{
    this->f0x140_8 = this->f0x140_8 | 8;
    return;
}

int32_t class_14670fb80::vf23(struct class_1462e6510 *a2)
{
    return sub_1413f8920(((struct s_1402da0c0_46 *)(((char *)((void *)this)) + 336)), a2, 0xffffffff);
}

void sub_1430d15d0(void *a1, struct s_1430d15d0_1 *a2, struct s_1430d15d0_2 *a3)
{
    v256_t v1, v3, v4, v5, v8, v229;
    void *v2, *v141, *v217, *v230, *v232, *v236;
    uint64_t v6, v7, v133, v136, v137, v138, v139, v154;
    struct class_14655f2f0 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v134, v135, v143,
        v145, v146, v147, v148, v149, v151, v152, v153, v155, v156, v157, v158, v159, v162, v164, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v216,
        v218, v219, v220, v221, v222, v223, v224, v225, v231, v233, v234, v235, v237, v238, v239, v240,
        v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256,
        v257, v258, v259, v260, v261, v262, v263, v264, v265, v274, v275, v276, v277, v278, v279;
    struct class_14655f2f0 *v41;
    uint8_t v140;
    float v142, v144, v150, v160, v161, v163, v165, v226, v227, v228, v266, v267, v268, v269, v270, v271,
        v272, v273;
    struct s_1430d15d0_32 *v214;
    struct s_1430d15d0_33 *v215;
    uint64_t local_3f0;
    uint64_t local_3e8;
    uint64_t local_3e0;
    uint128_t local_3d8;
    uint8_t local_3c8[64];
    uint8_t local_388[160];
    uint128_t local_2e8;
    uint8_t local_2d8[16];
    uint128_t local_2c8;
    uint8_t local_2b8[96];
    uint8_t local_258[96];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = *(v256_u *)a2;
    v2 = ((char *)((void *)a2)) + 32;
    v3 = *(v256_u *)v2;
    *(v256_u *)&local_2b8[64] = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)&local_2b8[32] = v3;
    *(v256_u *)local_2b8 = v1;
    v4 = *(v256_u *)(((char *)((void *)a3)) + 32);
    v5 = *(v256_u *)(((char *)((void *)a3)) + 64);
    *(v256_u *)local_258 = *(v256_u *)a3;
    *(v256_u *)&local_258[32] = v4;
    *(v256_u *)&local_258[64] = v5;
    v6 = a2->f0x50_64;
    if (v6 != 0) {
        v7 = a3->f0x50_64;
        if (v7 != 0) {
            if (__builtin_expect(!!(v6 == v7), 0)) {
                v8 = *(v256_u *)a2;
                *(v256_u *)(((char *)(a1)) + 32) = *(v256_u *)v2;
                *(v256_u *)a1 = v8;
                return;
            }
            v9 = ((struct class_14655f2f0 *)(*(ptr_u *)&local_2b8[80]));
            local_3e8 = (uint64_t)a3;
            *(uint64_u *)local_3c8 = 0x3f800000;
            *(uint64_u *)&local_3c8[8] = 0;
            *(uint64_u *)&local_3c8[24] = 0;
            *(uint64_u *)&local_3c8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_3c8[32] = 0;
            *(uint64_u *)&local_3c8[40] = 0x3f800000;
            *(uint128_t *)&local_3c8[48] = 0;
            if ((uint8_t)sub_140825740(((struct s_140014650_34 *)(v9->f0x48_64))) == 0) {
                sub_141b94330(&local_2c8, v9, __noarg, 1);
                sub_140e57ce0(local_2d8, v9);
                v10 = *(uint128_t *)local_2d8;
                v11 = *(uint32_u *)&local_2d8[12];
                v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                v13 = v_fadd32x4(v10, v10);
                v14 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                v15 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
                v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
                v18 = v_fmuladd32x4(v15, v13, v_fmul32x4(v16, v12));
                v19 = v_fmuladd32x4(v_fneg32x4(v12), v17, v_fmul32x4(v14, v13));
                v20 = v_fmuladd32x4(v_fneg32x4(v17), v15, v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v21 = v_shuffle32x4(v19, v_shuffle32x4(v20, v18, 0, 5, 2, 3), 4, 5, 2, 3);
                v22 = v_shuffle32x4(v18, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3);
                v23 = v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3);
                v24 = local_2c8;
            } else {
                sub_141b93fe0(v9, local_3c8);
                v25 = *(uint32_u *)&local_2b8[88];
                *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_1a8 = 0x3f800000;
                *(uint32_u *)&local_1a8[20] = 0x3f800000;
                *(uint32_u *)&local_1a8[40] = 0x3f800000;
                sub_140e569f0(v9, 0.0, v25, local_1a8, 1);
                v26 = *(uint128_t *)local_3c8;
                v27 = *(uint32_u *)local_1a8;
                v28 = *(uint128_t *)&local_3c8[16];
                v29 = *(uint32_u *)&local_1a8[4];
                v30 = *(uint128_t *)&local_3c8[32];
                v31 = *(uint32_u *)&local_1a8[8];
                v32 = *(uint32_u *)&local_1a8[24];
                v33 = *(uint32_u *)&local_1a8[40];
                v34 = *(uint32_u *)&local_1a8[56];
                v35 = *(uint32_u *)&local_1a8[16];
                v36 = *(uint32_u *)&local_1a8[20];
                v37 = *(uint32_u *)&local_1a8[32];
                v38 = *(uint32_u *)&local_1a8[36];
                v39 = *(uint32_u *)&local_1a8[48];
                v40 = *(uint32_u *)&local_1a8[52];
                v21 = v_fmuladd32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
                v22 = v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
                v23 = v_fmuladd32x4(v30, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
                v24 = v_fmuladd32x4(v30, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)&local_3c8[48])));
            }
            v41 = ((struct class_14655f2f0 *)(*(ptr_u *)&local_258[80]));
            *(uint128_t *)local_3c8 = v21;
            *(uint128_t *)&local_3c8[16] = v22;
            *(uint128_t *)&local_3c8[32] = v23;
            *(uint128_t *)&local_3c8[48] = v24;
            *(uint64_u *)local_388 = 0x3f800000;
            *(uint64_u *)&local_388[8] = 0;
            *(uint64_u *)&local_388[16] = 0x3f80000000000000;
            *(uint64_u *)&local_388[24] = 0;
            *(uint64_u *)&local_388[32] = 0;
            *(uint64_u *)&local_388[40] = 0x3f800000;
            *(uint128_t *)&local_388[48] = 0;
            if ((uint8_t)sub_140825740(((struct s_140014650_34 *)(v41->f0x48_64))) == 0) {
                sub_141b94330(&local_2c8, v41, __noarg, 1);
                sub_140e57ce0(local_2d8, v41);
                v42 = *(uint128_t *)local_2d8;
                v43 = *(uint32_u *)&local_2d8[12];
                v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                v45 = v_fadd32x4(v42, v42);
                v46 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
                v47 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
                v48 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
                v49 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
                v50 = v_fmuladd32x4(v47, v45, v_fmul32x4(v48, v44));
                v51 = v_fmuladd32x4(v_fneg32x4(v44), v49, v_fmul32x4(v46, v45));
                v52 = v_fmuladd32x4(v_fneg32x4(v49), v47, v_fneg32x4(v_fmuladd32x4(v46, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v53 = v_shuffle32x4(v51, v_shuffle32x4(v52, v50, 0, 5, 2, 3), 4, 5, 2, 3);
                v54 = v_shuffle32x4(v50, v_shuffle32x4(v51, v52, 0, 5, 2, 3), 4, 5, 2, 3);
                v55 = v_shuffle32x4(v52, v_shuffle32x4(v50, v51, 0, 5, 2, 3), 4, 5, 2, 3);
                v56 = local_2c8;
            } else {
                sub_141b93fe0(v41, local_388);
                v57 = *(uint32_u *)&local_258[88];
                *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_1a8 = 0x3f800000;
                *(uint32_u *)&local_1a8[20] = 0x3f800000;
                *(uint32_u *)&local_1a8[40] = 0x3f800000;
                sub_140e569f0(v41, 0.0, v57, local_1a8, 1);
                v58 = *(uint128_t *)local_388;
                v59 = *(uint32_u *)local_1a8;
                v60 = *(uint128_t *)&local_388[16];
                v61 = *(uint32_u *)&local_1a8[4];
                v62 = *(uint32_u *)&local_1a8[16];
                v63 = *(uint128_t *)&local_388[32];
                v64 = *(uint32_u *)&local_1a8[8];
                v65 = *(uint32_u *)&local_1a8[32];
                v66 = *(uint32_u *)&local_1a8[48];
                v67 = *(uint32_u *)&local_1a8[20];
                v68 = *(uint32_u *)&local_1a8[24];
                v69 = *(uint32_u *)&local_1a8[36];
                v70 = *(uint32_u *)&local_1a8[40];
                v71 = *(uint32_u *)&local_1a8[56];
                v72 = *(uint32_u *)&local_1a8[52];
                v53 = v_fmuladd32x4(v63, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v59, v59, 0, 0, 0, 0))));
                v54 = v_fmuladd32x4(v63, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
                v55 = v_fmuladd32x4(v63, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v58)));
                v56 = v_fmuladd32x4(v63, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)&local_388[48])));
            }
            *(uint128_t *)local_388 = v53;
            *(uint128_t *)&local_388[16] = v54;
            *(uint128_t *)&local_388[32] = v55;
            *(uint128_t *)&local_388[48] = v56;
            sub_143efb7d0(&local_1c8, ((struct class_14655f2f0 *)(a2->f0x50_64)), __noarg, 0xa81b08ba);
            sub_143efb9d0(local_1d8, ((struct class_14655f2f0 *)(a2->f0x50_64)), __noarg, 0xa81b08ba);
            v73 = local_1c8;
            v75 = *(uint32_u *)&local_1d8[12];
            v74 = *(uint128_t *)local_1d8;
            v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
            local_3e0 = (uint64_t)a1;
            local_3f0 = (uint64_t)a2;
            local_3d8 = v73;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v73)) & 7) != 0) {
                v77 = v_fadd32x4(v74, v74);
                v78 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
                v79 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
                v80 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
                v81 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
                v82 = v_fmuladd32x4(v79, v77, v_fmul32x4(v80, v76));
                v83 = v_fmuladd32x4(v_fneg32x4(v76), v81, v_fmul32x4(v78, v77));
                v84 = v_fmuladd32x4(v_fneg32x4(v81), v79, v_fneg32x4(v_fmuladd32x4(v78, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v85 = v_shuffle32x4(v83, v_shuffle32x4(v84, v82, 0, 5, 2, 3), 4, 5, 2, 3);
                v86 = v_shuffle32x4(v82, v_shuffle32x4(v83, v84, 0, 5, 2, 3), 4, 5, 2, 3);
                v87 = v_shuffle32x4(v84, v_shuffle32x4(v82, v83, 0, 5, 2, 3), 4, 5, 2, 3);
            } else {
                v88 = *(uint128_t *)local_3c8;
                v89 = *(uint128_t *)&local_3c8[16];
                v90 = *(uint128_t *)&local_3c8[32];
                v91 = v_fsub32x4(v56, *(uint128_u *)&local_3c8[48]);
                v92 = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
                v93 = v_shuffle32x4(v89, v89, 2, 0, 5, 7);
                v94 = v_shuffle32x4(v88, v88, 2, 0, 5, 7);
                v95 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
                v96 = v_shuffle32x4(v90, v90, 2, 0, 5, 7);
                v97 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
                v98 = v_fmuladd32x4(v_fneg32x4(v95), v94, v_fmul32x4(v92, v93));
                v99 = v_fmuladd32x4(v_fneg32x4(v97), v93, v_fmul32x4(v96, v95));
                v100 = v_fmuladd32x4(v_fneg32x4(v92), v96, v_fmul32x4(v97, v94));
                v101 = v_shuffle32x4(v_fmul32x4(v98, v90), 0, 0, 1, 2, 7);
                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                v104 = rcpps(v103);
                v105 = v_shuffle32x4(v100, 0, 0, 4, 1, 5);
                v106 = v_shuffle32x4(v99, v98, 0, 4, 1, 5);
                v107 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v103, v104, u128(0xbf800000bf800000, 0xbf800000bf800000))), v104, v104) & v_fcmp_une32x4(v103, v103 ^ u128(0x8000000080000000, 0x8000000080000000));
                v108 = v_fmul32x4(v107, v_shuffle32x4(v106, v105, 0, 4, 1, 5));
                v109 = v_fmul32x4(v107, v_shuffle32x4(v_shuffle32x4(v99, v98, 2, 6, 3, 7), v_shuffle32x4(v100, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v110 = (uint32_t)v53;
                v111 = v_fmul32x4(v107, v_shuffle32x4(v106, v105, 2, 6, 3, 7));
                v112 = (uint32_t)v54;
                v113 = (uint32_t)v55;
                v114 = (uint32_t)v91;
                v73 = v_fmuladd32x4(v109, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v108, v_shuffle32x4(v114, v114, 0, 0, 0, 0))));
                local_3d8 = v73;
                v85 = v_fmuladd32x4(v109, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v108, v_shuffle32x4(v110, v110, 0, 0, 0, 0))));
                v86 = v_fmuladd32x4(v109, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v108, v_shuffle32x4(v112, v112, 0, 0, 0, 0))));
                v87 = v_fmuladd32x4(v109, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v108, v_shuffle32x4(v113, v113, 0, 0, 0, 0))));
            }
            v115 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
            v116 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
            v117 = v_shuffle32x4(v85, v85, 2, 0, 5, 7);
            v118 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
            v119 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
            v120 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
            v121 = v_fmuladd32x4(v_fneg32x4(v118), v117, v_fmul32x4(v115, v116));
            v122 = v_fmuladd32x4(v_fneg32x4(v120), v116, v_fmul32x4(v118, v119));
            v123 = v_fmuladd32x4(v_fneg32x4(v115), v119, v_fmul32x4(v120, v117));
            v124 = v_shuffle32x4(v_fmul32x4(v121, v87), 0, 0, 1, 2, 7);
            v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
            v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
            v127 = rcpps(v126);
            v128 = v_shuffle32x4(v123, 0, 0, 4, 1, 5);
            v129 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v127, v126, u128(0xbf800000bf800000, 0xbf800000bf800000))), v127, v127);
            v130 = v_shuffle32x4(v122, v121, 0, 4, 1, 5);
            v131 = (uint32_t)v73;
            v132 = v_fmul32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_shuffle32x4(v130, v128, 0, 4, 1, 5));
            local_2e8 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v122, v121, 2, 6, 3, 7), v_shuffle32x4(v123, 0, 2, 6, 3, 7), 0, 4, 1, 5), v129)), v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v130, v128, 2, 6, 3, 7), v129), v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v132, v129))));
            *(uint64_u *)&local_388[96] = 0x3f0000003f000000;
            *(uint64_u *)&local_388[104] = 0x3f0000003f000000;
            *(uint64_u *)&local_388[112] = 0x8000000080000000;
            *(uint64_u *)&local_388[120] = 0x8000000080000000;
            *(uint64_u *)&local_388[64] = 0x200000002;
            *(uint64_u *)&local_388[72] = 0x200000002;
            *(uint64_u *)&local_388[80] = 0x100000001;
            *(uint64_u *)&local_388[88] = 0x100000001;
            v133 = (uint64_t)local_258;
            v134 = u128(0x200000002, 0x200000002);
            v135 = u128(0x100000001, 0x100000001);
            v136 = (uint64_t)local_2b8;
            v137 = (uint64_t)&local_3d8;
            v138 = (uint64_t)local_3c8;
            v139 = (uint64_t)local_168;
            v140 = 1;
            for (;;) {
                v141 = *(ptr_u *)(v133 + 80);
                v142 = *(float_u *)(v133 + 92);
                v143 = VCALL(v141, 4)(v141, v134, v135, v132);
                v144 = *(float_u *)(v133 + 88);
                v145 = VCALL(v141, 4)(v141);
                v146 = *(uint128_t *)(v136 + 48);
                v147 = *(uint128_t *)(v136 + 16);
                v148 = *(uint128_t *)&local_388[112];
                v149 = *(uint128_t *)(v136 + 32);
                v150 = f32_fma(-v142, as_f32((uint32_t)v143), v144 * as_f32((uint32_t)v145)) * -0.2f;
                v151 = *(uint128_t *)v136;
                v152 = v_fsub32x4(*(uint128_t *)(v133 + 48), v146);
                *(uint128_t *)&local_388[128] = v149;
                *(uint128_t *)&local_388[144] = v146;
                v153 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v150), (uint128_t)as_u32(v150), 0, 0, 0, 0), *(uint128_u *)(v133 + 64), v152);
                v154 = *(uint64_u *)atan2f;
                v155 = v_shuffle32x4(v_fmul32x4(v153, v151), 0, 0, 1, 2, 7);
                v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                v157 = v_shuffle32x4(v_fmul32x4(v147, v153), 0, 0, 1, 2, 7);
                v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                v159 = ((fn_t)v154)(v148 ^ *(uint128_u *)v137, *(uint32_u *)(v137 + 4), v149, v146);
                v160 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v154))(v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7)) ^ v148, v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7)))) - as_f32((uint32_t)v159);
                v161 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v160), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v162 = fmodf(v161 + v160, 6.2831855f);
                v163 = as_f32((uint32_t)v162) - v161;
                v164 = *(uint128_t *)(v138 + 16);
                v165 = as_f32((uint32_t)v_select32x4(insert128(v162, (uint32_t)-(int32_t)(v163 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v162, as_u32(v163), 0, 32)));
                v166 = (uint128_t)as_u32(v165 * 0.63661975f);
                v167 = v_shuffle32x4(v166, v166, 0, 0, 0, 0);
                v168 = v_ftosi_rtz32x4(v_fadd32x4(v167, (v148 & v167) | *(uint128_u *)&local_388[96]));
                v169 = v_sitof32x4(v168);
                v170 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v169, v_fmuladd32x4(v169, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v165), (uint128_t)as_u32(v165), 0, 0, 0, 0)));
                v171 = v_fmul32x4(v170, v170);
                v172 = v_fmuladd32x4(v171, v_fmuladd32x4(v171, v_fmuladd32x4(v171, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v173 = *(uint128_t *)&local_388[64];
                v174 = v168 & *(uint128_u *)&local_388[80];
                v175 = *(uint128_t *)v138;
                v176 = v_fmuladd32x4(v_fmul32x4(v171, v170), v_fmuladd32x4(v171, v_fmuladd32x4(v171, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v170);
                v177 = v_shuffle32x4(v175, v175, 1, 2, 4, 7);
                v178 = v_shuffle32x4(v175, v175, 2, 0, 5, 7);
                v179 = v_shuffle32x4(v164, v164, 2, 0, 5, 7);
                v180 = v_shuffle32x4(v164, v164, 1, 2, 4, 7);
                v181 = v_select32x4(v_eq32x4(v174, 0), v176, v172);
                v182 = v_select32x4(v_sub32x4(0, v174), v176, v172);
                v183 = *(uint128_t *)(v138 + 32);
                v184 = v_fmuladd32x4(v_fneg32x4(v180), v178, v_fmul32x4(v179, v177));
                v185 = (uint32_t)v_select32x4(v_eq32x4(v173 & v168, 0), v181, v148 ^ v181);
                v186 = v_shuffle32x4(v185, v185, 0, 0, 0, 0);
                v187 = v_shuffle32x4(v183, v183, 1, 2, 4, 7);
                v188 = v_shuffle32x4(v183, v183, 2, 0, 5, 7);
                v189 = v_fmuladd32x4(v_fneg32x4(v177), v188, v_fmul32x4(v187, v178));
                v190 = v_fmuladd32x4(v_fneg32x4(v187), v179, v_fmul32x4(v180, v188));
                v191 = *(uint128_t *)&local_388[128];
                v192 = (uint32_t)v_select32x4(v_eq32x4(v173 & v_sub32x4(v168, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v182, v148 ^ v182);
                v193 = v_shuffle32x4(v192, v192, 0, 0, 0, 0);
                v194 = v_shuffle32x4(v_fmul32x4(v184, v183), 0, 0, 1, 2, 7);
                v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
                v196 = v_shuffle32x4(v189, 0, 0, 4, 1, 5);
                v197 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                v198 = rcpps(v197);
                v199 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v198, v197, u128(0xbf800000bf800000, 0xbf800000bf800000))), v198, v198);
                v200 = v_shuffle32x4(v190, v184, 0, 4, 1, 5);
                v201 = v_fmuladd32x4(v191, 0, v_fmuladd32x4(v186, v147, v_fmul32x4(v193, v151)));
                v132 = v_fmul32x4(v_shuffle32x4(v200, v196, 2, 6, 3, 7), v199);
                v135 = v_fmul32x4(v_shuffle32x4(v200, v196, 0, 4, 1, 5), v199);
                v202 = v_fmul32x4(v199, v_shuffle32x4(v_shuffle32x4(v190, v184, 2, 6, 3, 7), v_shuffle32x4(v189, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v203 = *(uint32_u *)(v138 + 48);
                v204 = *(uint32_u *)(v138 + 52);
                v205 = *(uint32_u *)(v138 + 56);
                v206 = (uint32_t)v202;
                v207 = v_fmuladd32x4(v191, 0, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v147), v193, v_fmul32x4(v186, v151))));
                v208 = (uint32_t)v135;
                v209 = v_fmuladd32x4(v202, v_shuffle32x4(v205, v205, 0, 0, 0, 0), v_fmuladd32x4(v132, v_shuffle32x4(v204, v204, 0, 0, 0, 0), v_fmul32x4(v135, v_shuffle32x4(v203, v203, 0, 0, 0, 0))));
                v210 = (uint32_t)v132;
                v211 = (uint32_t)v209;
                v212 = v_fmuladd32x4(0, v147, v_fmuladd32x4(0, v151, v191));
                v134 = v_shuffle32x4(v132, v132, 2, 2, 6, 6);
                v213 = v_fmuladd32x4(v_fneg32x4(v212), v_shuffle32x4(v209, v209, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v207, v_shuffle32x4(v209, v209, 1, 1, 5, 5), v_fmuladd32x4(v201, v_shuffle32x4(v211, v211, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)&local_388[144])))));
                *(uint128_t *)v139 = v_fmuladd32x4(v212, v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_fmuladd32x4(v207, v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_fmul32x4(v201, v_shuffle32x4(v208, v208, 0, 0, 0, 0))));
                *(uint128_t *)(v139 + 16) = v_fmuladd32x4(v212, v134, v_fmuladd32x4(v207, v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), v201)));
                *(uint128_t *)(v139 + 32) = v_fmuladd32x4(v212, v_shuffle32x4(v202, v202, 2, 2, 6, 6), v_fmuladd32x4(v207, v_shuffle32x4(v202, v202, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v206, v206, 0, 0, 0, 0), v201)));
                *(uint128_t *)(v139 + 48) = v213;
                if (__builtin_expect(!!((v140 & 1) != 0), 0)) {
                    v133 = (uint64_t)local_2b8;
                    v136 = (uint64_t)local_258;
                    v137 = (uint64_t)&local_2e8;
                    v138 = (uint64_t)local_388;
                    v139 = (uint64_t)local_128;
                    v140 = 0;
                } else {
                    break;
                }
            }
            v214 = (struct s_1430d15d0_32 *)local_3f0;
            sub_141231190(&local_1e8, ((struct class_14655f2f0 *)(v214->f0x50_64)), v214->f0x58_32, v214->f0x5c_32, 1);
            v215 = (struct s_1430d15d0_33 *)local_3e8;
            sub_141231190(&local_1f8, ((struct class_14655f2f0 *)(v215->f0x50_64)), v215->f0x58_32, v215->f0x5c_32, 1);
            v216 = local_1e8;
            v217 = (void *)local_3e0;
            v218 = v_fmul32x4(v216, v216);
            v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
            v220 = (uint32_t)v219;
            v221 = v_shuffle32x4(v220, v220, 0, 0, 0, 0);
            v222 = rsqrtps(v221);
            v223 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v221) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v222, v222), v221), u128(0x3f0000003f000000, 0x3f0000003f000000)), v222, v222), v219);
            v224 = local_1f8;
            v225 = v_fmul32x4(v224, v224);
            v226 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7)));
            v227 = as_f32(rsqrtss(as_u32(v226)));
            v228 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v226) & as_u32(f32_fma(f32_fma(v227 * v227 * v226, -0.5f, 0.5f), v227, v227) * v226)) + as_f32((uint32_t)v223);
            v229 = *(v256_u *)local_168;
            v230 = ((char *)(v217)) + 32;
            *(v256_u *)v230 = *(v256_u *)&local_168[32];
            *(v256_u *)v217 = v229;
            v231 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v228), insert128(v223, as_u32(as_f32((uint32_t)v223) / v228), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v232 = ((char *)(v217)) + 48;
            *(uint128_t *)v232 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)&local_128[48], *(uint128_u *)&local_168[48]), v_shuffle32x4(v231, v231, 0, 0, 0, 0), *(uint128_u *)v232);
            sub_144f7ac60(local_1a8);
            v233 = *(uint32_u *)local_1a8;
            v234 = *(uint128_t *)v217;
            v235 = *(uint32_u *)&local_1a8[4];
            v236 = ((char *)(v217)) + 16;
            v237 = *(uint128_t *)v236;
            v238 = *(uint32_u *)&local_1a8[8];
            v239 = *(uint128_t *)v230;
            v240 = v_fmuladd32x4(v239, v_shuffle32x4(v238, v238, 0, 0, 0, 0), v_fmuladd32x4(v237, v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_fmul32x4(v234, v_shuffle32x4(v233, v233, 0, 0, 0, 0))));
            sub_144f7ac60(&local_1b8);
            v241 = local_1b8;
            v242 = v_shuffle32x4(v_fmul32x4(v241, v240), 0, 0, 1, 2, 7);
            v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
            v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
            v245 = v_fadd32x4(v244, u128(0x358637bd358637bd, 0x358637bd358637bd));
            if ((v_fcmp_ugt32x4(v245, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return;
            }
            v246 = v244 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v247 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v246);
            v248 = rsqrtps(v247);
            v249 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v247) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v248, v248), v247), u128(0x3f0000003f000000, 0x3f0000003f000000)), v248, v248), v247);
            v250 = v_fmul32x4(v244, v244);
            v251 = v_fmuladd32x4(v_fmuladd32x4(v246, v_fmuladd32x4(v246, v_fmuladd32x4(v246, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v250, v250), v_fmuladd32x4(v246, v_fmuladd32x4(v246, v_fmuladd32x4(v246, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v252 = v_fcmp_olt32x4(v240 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
            v253 = (uint32_t)v252;
            v254 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v246), v_select32x4(v_shuffle32x4(v253, v253, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v252, v252, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v241);
            v255 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v254, v254, 1, 2, 4, 7)), v_shuffle32x4(v240, v240, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v254, v254, 2, 0, 5, 7), v_shuffle32x4(v240, v240, 1, 2, 4, 7)));
            v256 = v_shuffle32x4(v_fmul32x4(v255, v255), 0, 0, 1, 2, 7);
            v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
            v258 = v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7));
            v259 = rsqrtps(v258);
            v260 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v245)), 0, 32) & v_select32x4(insert128(v244, (uint32_t)-(int32_t)(as_f32((uint32_t)v244) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v244, v_fmuladd32x4(v_fneg32x4(v249), v251, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v249, v251)));
            v261 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v259, v259), v258), u128(0x3f0000003f000000, 0x3f0000003f000000)), v259, v259), v255);
            v262 = v_shuffle32x4(v261, v261, 1, 1, 3, 3);
            v263 = v_shuffle64x2(v261, v261, 1, 2);
            v264 = cosf(v260);
            v265 = sinf(v260);
            v266 = 1.0f - as_f32((uint32_t)v264);
            v267 = as_f32((uint32_t)v261) * v266;
            v268 = as_f32((uint32_t)v263) * as_f32((uint32_t)v265);
            v269 = as_f32((uint32_t)v262) * v267;
            v270 = as_f32((uint32_t)v263) * v267;
            v271 = as_f32((uint32_t)v263) * (as_f32((uint32_t)v262) * v266);
            v272 = as_f32((uint32_t)v262) * as_f32((uint32_t)v265);
            v273 = as_f32((uint32_t)v261) * as_f32((uint32_t)v265);
            v274 = (uint32_t)v234;
            v275 = v_shuffle32x4(v_shuffle32x4(insert128(v261, as_u32(f32_fma(v266, as_f32((uint32_t)v261) * as_f32((uint32_t)v261), as_f32((uint32_t)v264))), 0, 32), insert128(v262, as_u32(v269 + v268), 0, 32), 0, 4, 2, 3), insert128(v263, as_u32(v270 - v272), 0, 32), 0, 1, 4, 3);
            v276 = v_shuffle32x4(v_shuffle32x4(insert128(v262, as_u32(v269 - v268), 0, 32), insert128(v262, as_u32(f32_fma(v266, as_f32((uint32_t)v262) * as_f32((uint32_t)v262), as_f32((uint32_t)v264))), 0, 32), 0, 4, 2, 3), insert128(v263, as_u32(v271 + v273), 0, 32), 0, 1, 4, 3);
            v277 = v_shuffle32x4(v_shuffle32x4(insert128(v263, as_u32(v270 + v272), 0, 32), insert128(v263, as_u32(v271 - v273), 0, 32), 0, 4, 2, 3), insert128(v263, as_u32(f32_fma(v266, as_f32((uint32_t)v263) * as_f32((uint32_t)v263), as_f32((uint32_t)v264))), 0, 32), 0, 1, 4, 3);
            v278 = (uint32_t)v237;
            v279 = (uint32_t)v239;
            *(uint128_t *)v217 = v_fmuladd32x4(v277, v_shuffle32x4(v234, v234, 2, 2, 6, 6), v_fmuladd32x4(v276, v_shuffle32x4(v234, v234, 1, 1, 5, 5), v_fmul32x4(v275, v_shuffle32x4(v274, v274, 0, 0, 0, 0))));
            *(uint128_t *)v236 = v_fmuladd32x4(v277, v_shuffle32x4(v237, v237, 2, 2, 6, 6), v_fmuladd32x4(v276, v_shuffle32x4(v237, v237, 1, 1, 5, 5), v_fmul32x4(v275, v_shuffle32x4(v278, v278, 0, 0, 0, 0))));
            *(uint128_t *)v230 = v_fmuladd32x4(v277, v_shuffle32x4(v239, v239, 2, 2, 6, 6), v_fmuladd32x4(v276, v_shuffle32x4(v239, v239, 1, 1, 5, 5), v_fmul32x4(v275, v_shuffle32x4(v279, v279, 0, 0, 0, 0))));
            return;
        }
    }
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(((char *)(a1)) + 8) = 0;
    *(uint64_u *)(((char *)(a1)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a1)) + 24) = 0;
    *(uint64_u *)(((char *)(a1)) + 32) = 0;
    *(uint64_u *)(((char *)(a1)) + 40) = 0x3f800000;
    *(uint128_t *)(((char *)(a1)) + 48) = 0;
    return;
}

void sub_1430d26f0(uint64_t a1, void *a2, void *a3, struct s_1430d26f0_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_1430d26f0_3 *v1;
    uint64_t v2, v3, v4, v11, v25, v26, v27, v28, v30;
    uint8_t v5;
    uint16_t v6;
    struct s_1430d26f0_32 *v7, *v10;
    uint32_t v8, v24;
    struct s_1430d26f0_33 *v9;
    uint128_t v12, v17, v18, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v67,
        v68, v69, v70, v71;
    v256_t v13, v14, v15, v22;
    void *v16, *v19, *v20, *v21, *v23;
    struct s_1430d26f0_34 *v29;
    float v64;
    struct s_1430d26f0_35 *v65;
    struct s_144fde660_0 *v66;
    uint8_t local_f38[128];
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint64_t local_e98;
    uint8_t local_e88[160];
    uint8_t local_de8[16];
    uint8_t local_dd8[48];
    uint8_t local_da8[32];
    uint8_t local_d88[48];
    uint8_t local_d58[160];
    uint8_t local_cb8[16];
    uint8_t local_ca8[48];
    uint8_t local_c78[32];
    uint8_t local_c58[24];
    uint8_t local_c28[32];
    uint64_t local_598;

    *(uint64_u *)&local_f38[104] = a1;
    v1 = (struct s_1430d26f0_3 *)a5;
    *(ptr_u *)&local_f38[80] = a2;
    *(ptr_u *)&local_f38[88] = a3;
    *(ptr_u *)&local_f38[96] = a4;
    local_e98 = (uint64_t)a2;
    *(ptr_u *)local_f38 = a3;
    local_ea8 = 0;
    *(ptr_u *)&local_f38[72] = local_cb8;
    *(ptr_u *)&local_f38[56] = local_dd8;
    *(ptr_u *)&local_f38[48] = local_ca8;
    local_eb8 = 0;
    *(ptr_u *)&local_f38[64] = local_de8;
    *(ptr_u *)&local_f38[40] = local_c78;
    *(ptr_u *)&local_f38[24] = local_c58;
    *(ptr_u *)&local_f38[32] = local_da8;
    *(ptr_u *)&local_f38[16] = local_d88;
    v2 = (uint64_t)&local_e98;
    v3 = (uint64_t)local_f38;
    v4 = (uint64_t)&local_ea8;
    v5 = 1;
    for (;;) {
        v6 = a4->f0x10_16;
        if (v6 == 1 || (v6 == 4 && (a4->f0x804_8 & 0x40) == 0)) goto continue_b32;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 3))(a4, &local_eb8)   == 0 || a4->f0x137_8 != 1) goto continue_b32;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 19))(a4, &local_eb8)   == 0) goto continue_b32;
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if ((uint8_t)sub_144f12420(((struct class_1462e6510 *)(v7))) != 0) goto continue_b32;
        if (__builtin_expect(!!(a7 == 0), 1)) {
            *(ptr_u *)&local_f38[8] = v7;
            sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_598)), v7);
            if (local_598 == 0) {
                sub_1451f5530(((struct s_1404610f0_1 *)(local_d58)));
            } else {
                sub_140acc3f0(((struct s_140acc3f0_0 *)(&local_598)), ((struct s_1404610f0_1 *)(local_d58)), 0);
            }
            v8 = *(uint32_u *)&local_c58[20];
            v9 = ((struct s_140001440_32 *)(*(ptr_u *)&local_f38[8]));
            if (((*(uint32_u *)&local_c58[16] != 0) & (v8 != 0)) == 0) {
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
                if (v10 == NULL) {
                    sub_1451f5440(((struct s_1404610f0_1 *)(local_d58)));
                    goto continue_b32;
                }
                if (((uint64_t)(sub_144de6230(v9->f0x9c_32))) != (uint64_t)v10) {
                    if (((uint64_t)(sub_144de6230(v10->f0x9c_32))) != (uint64_t)v9) {
                        sub_1451f5440(((struct s_1404610f0_1 *)(local_d58)));
                        goto continue_b32;
                    }
                }
                sub_144ee9d60(((struct s_144ee9d60_0 *)(local_c28)), v10);
                if (__builtin_expect(!!(*(uint64_u *)local_c28 == 0), 1)) {
                    sub_1451f5530(((struct s_1404610f0_1 *)(local_e88)));
                    v11 = (uint64_t)local_e88;
                } else {
                    sub_140acc3f0(((struct s_140acc3f0_0 *)(local_c28)), ((struct s_1404610f0_1 *)(local_e88)), 0);
                    v11 = (uint64_t)local_e88;
                }
                v12 = *(uint128_t *)&local_da8[16];
                v13 = *(v256_u *)&local_e88[96];
                v14 = *(v256_u *)&local_e88[112];
                *(uint128_t *)local_d58 = *(uint128_t *)local_e88;
                *(uint128_t *)&local_d58[16] = *(uint128_t *)&local_e88[16];
                *(uint128_t *)&local_d58[32] = *(uint128_t *)&local_e88[32];
                *(uint128_t *)&local_d58[48] = *(uint128_t *)&local_e88[48];
                v15 = *(v256_u *)&local_e88[64];
                v16 = *(ptr_u *)&local_f38[64];
                *(v256_u *)&local_d58[112] = v14;
                *(v256_u *)&local_d58[96] = v13;
                v17 = *(uint128_t *)&local_dd8[16];
                v18 = *(uint128_t *)&local_dd8[32];
                *(v256_u *)&local_d58[64] = v15;
                v19 = *(ptr_u *)&local_f38[56];
                *(uint128_t *)&local_d58[144] = *(uint128_t *)&local_e88[144];
                *(uint128_t *)*(uint64_u *)&local_f38[72] = *(uint128_t *)v16;
                *(uint128_t *)*(uint64_u *)&local_f38[48] = *(uint128_t *)v19;
                v20 = *(ptr_u *)&local_f38[32];
                *(uint128_t *)&local_ca8[16] = v17;
                *(uint128_t *)&local_ca8[32] = v18;
                *(uint128_t *)*(uint64_u *)&local_f38[40] = *(uint128_t *)v20;
                v21 = *(ptr_u *)&local_f38[16];
                *(uint128_t *)&local_c78[16] = v12;
                v22 = *(v256_u *)v21;
                v23 = *(ptr_u *)&local_f38[24];
                *(v256_u *)(((char *)(v23)) + 16) = *(v256_u *)(((char *)(v21)) + 16);
                *(v256_u *)v23 = v22;
                sub_1451f5440(((struct s_1404610f0_1 *)(v11)));
                v24 = *(uint32_u *)&local_c58[20];
                if (((v24 != 0) & (*(uint32_u *)&local_c58[16] != 0)) != 1) {
                    sub_1451f5440(((struct s_1404610f0_1 *)(local_d58)));
                    goto continue_b32;
                }
                v25 = v24;
            } else {
                v25 = v8;
            }
            v26 = ((uint64_t)(sub_1451f53e0(v25)));
            v27 = *(uint64_u *)&local_f38[80];
            v28 = *(uint64_u *)&local_f38[88];
            if (((v26 != v27) & (v26 != v28)) == 0) {
                sub_1451f54f0(((struct s_1451f54f0_0 *)(local_c28)), ((struct class_1461bf888 *)(&local_598)), 0);
                *(ptr_u *)local_e88 = local_c28;
                *(uint64_u *)&local_e88[8] = 0;
                for (;;) {
                    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_e88)));
                    v29 = ((struct s_140080650_33 *)(*(ptr_u *)local_e88));
                    if (v29 == NULL) break;
                    v30 = ((uint64_t)(sub_1451f53e0(v29->f0x664_32)));
                    if (((v30 != v27) & (v30 != v28)) != 0) {
                        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c28)));
                        sub_1451f5440(((struct s_1404610f0_1 *)(local_d58)));
                        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_f38[8]));
                        goto L_b19;
                    }
                }
                sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c28)));
                sub_1451f5440(((struct s_1404610f0_1 *)(local_d58)));
                goto continue_b32;
            }
            sub_1451f5440(((struct s_1404610f0_1 *)(local_d58)));
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_f38[8]));
        }
    L_b19:
        v31 = *(uint128_t *)(((char *)((void *)a4)) + 720);
        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v33 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v35 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v33), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v32, v32, 1, 3), v_fneg32x4(v31)));
        if ((int8_t)a4->f0x7cc_8 < 0 || (int8_t)a4->f0x7d1_8 <= -1) {
            v35 = v_shuffle32x4(v35, 0, 0, 1, 6, 3);
        }
        *(uint128_t *)v4 = v35;
    continue_b32:
        if ((v5 & 1) != 0) {
            a4 = v1;
            v2 = (uint64_t)local_f38;
            v3 = (uint64_t)&local_e98;
            v4 = (uint64_t)&local_eb8;
            v5 = 0;
        } else {
            break;
        }
    }
    v37 = local_eb8;
    v36 = local_ea8;
    v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))) {
        v42 = v36;
        v43 = v37;
    } else {
        v42 = v37;
        v43 = v36;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v42, 0)) & 7) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v43, 0)) & 7) != 0) {
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v46 = v_shuffle32x4(v_fmul32x4(v37, v36), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v50 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
            v51 = rsqrtps(v50);
            v52 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v53 = v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v54 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v53);
            v55 = rsqrtps(v54);
            v56 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54);
            v57 = v_fmul32x4(v52, v52);
            v58 = v_fmuladd32x4(v_fmul32x4(v57, v57), v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v37 = v_fmuladd32x4(v_fneg32x4(v58), v56, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
            v59 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(v52, v37, v_fmul32x4(v58, v56))) * 0.15915494f);
            v36 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
            v43 = v_fmuladd32x4(v_fsub32x4(v42, v43), v36, v43);
        } else {
            v43 = v42;
        }
    }
    v60 = *(uint128_t *)a6;
    v61 = v_fmuladd32x4(v_fsub32x4(v43, v60), u128(0x3f0000003f000000, 0x3f0000003f000000), v60);
    *(uint128_t *)*(uint64_u *)&local_f38[104] = v61;
    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
    if (v64 > 0.0001f) {
        if (25.0f > v64) {
            v65 = ((struct s_14008e810_0 *)(*(ptr_u *)&local_f38[96]));
            v66 = (struct s_144fde660_0 *)VCALL(v65, 22)(v65, &local_eb8, v36, v37);
            sub_144fde390(v66, local_c28, 0);
            v67 = *(uint128_t *)&local_c28[16];
            *(uint128_t *)&local_f38[112] = v67;
            v68 = v_shuffle32x4(v_fadd32x4(v67, v61), *(uint128_u *)&local_f38[112], 0, 1, 2, 7);
            v69 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v70 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v69, v69), v68));
            v71 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
            *(uint128_t *)&local_c28[16] = v_shuffle32x4(v_shuffle32x4(v68, v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v68), 0, 1, 2, 7);
            sub_145c08290(v65, local_c28);
        }
    }
    return;
}

void sub_1430d2f10(struct s_1430d2f10_0 *a1, struct class_1463cbb20 *a2)
{
    struct s_1403823f0_1 *v1;
    struct s_144fde660_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81;
    uint64_t v58;
    uint128_t local_188;
    uint8_t local_178[48];
    uint8_t local_148[64];
    uint8_t local_108[79];

    v1 = (struct s_1403823f0_1 *)VCALL(a1, 22)(a1);
    sub_1403813a0(((struct s_14008e810_0 *)(a2)), v1);
    if ((int8_t)a1->f0x7ce_8 <= -1) {
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_148 = 0x3f800000;
        *(uint32_u *)&local_148[20] = 0x3f800000;
        *(uint32_u *)&local_148[40] = 0x3f800000;
        sub_141b93fe0(((struct class_14655f2f0 *)(sub_141a4f2b0(a1->f0x780_64, a1->f0x7c8_32))), local_148);
        v2 = (struct s_144fde660_0 *)a2->vt->vf22(a2);
        sub_144fde390(v2, local_178, 0);
        v3 = *(uint128_t *)local_148;
        v4 = *(uint128_t *)&local_148[16];
        v5 = *(uint128_t *)&local_148[32];
        v6 = *(uint32_u *)&local_148[56];
        v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v_fneg32x4(v10), v9, v_fmul32x4(v7, v8));
        v13 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v14 = v_fmuladd32x4(v_fneg32x4(v13), v8, v_fmul32x4(v10, v11));
        v15 = v_fmuladd32x4(v_fneg32x4(v7), v11, v_fmul32x4(v9, v13));
        v16 = v_shuffle32x4(v_fmul32x4(v12, v5), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
        v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v20 = rcpps(v19);
        v21 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20);
        v22 = v_shuffle32x4(v14, v12, 0, 4, 1, 5);
        v23 = *(uint32_u *)&local_148[52];
        v24 = v_shuffle32x4(v_shuffle32x4(v14, v12, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v25 = v_shuffle32x4(v22, v18, 0, 4, 1, 5);
        v26 = v_shuffle32x4(v22, v18, 2, 6, 3, 7);
        v27 = *(uint32_u *)&local_148[48];
        v28 = v_fmul32x4(v25, v21);
        v29 = v_fmul32x4(v26, v21);
        v30 = v_fmul32x4(v24, v21);
        v31 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v30, 0, 5, 2, 3);
        v32 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
        v33 = v_shuffle32x4(v31, v31, 1, 2, 4, 4);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v26, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0))))), v21);
        v35 = v_shuffle32x4(v30, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 6), v_shuffle32x4(v35, v35, 1, 2, 4, 5));
        v37 = v_fadd32x4(v36, v_shuffle32x4(v35, v35, 0, 1, 6, 4));
        v38 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v35, v36), v37, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v39 = (uint32_t)v_fcmp_olt32x4(0, v37);
        v40 = rsqrtps(v38);
        v41 = v_shuffle32x4(v_shuffle32x4(v29, v30, 4, 5, 2, 3), v28, 2, 0, 5, 4);
        v42 = v_fadd32x4(v41, v33);
        v43 = v_fsub32x4(v41, v33);
        v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v45 = v_shuffle32x4(v42, v43, 4, 1, 2, 3);
        v46 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
        v47 = (uint32_t)v44;
        v48 = v_shuffle32x4(v29, v29, 1, 1, 5, 5);
        v49 = (uint32_t)v28;
        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v51 = v_select32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v_shuffle32x4(v43, v38, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v50, v32) & v_fcmp_olt32x4(v48, v32), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v42, v43, 1, 0, 6, 6), v38, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v50, v48), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v46, v46, 1, 2), v38, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 2, 5, 4), v38, 4, 1, 2, 3)))));
        v52 = v_fmuladd32x4(v30, v30, v_fmuladd32x4(v28, v28, v_fmul32x4(v29, v29)));
        v53 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v54 = rsqrtps(v52);
        v55 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v53, v53);
        v56 = *(uint128_t *)&local_178[16];
        v57 = v_fround_rtz32x4(v_fmul32x4(v55, v34));
        v58 = v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
        v59 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), ((uint128_t)v58 << 64) | v58, 0, 1, 2, 4);
        v60 = *(uint128_t *)local_178;
        v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v62 = *(uint128_t *)&local_178[32];
        v63 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v59), v62);
        v64 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
        v65 = v_fneg32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7));
        v66 = v_fmuladd32x4(v65, v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v64));
        v67 = v_fadd32x4(v66, v66);
        v68 = *(uint32_u *)&local_178[12];
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        local_188 = v56;
        v70 = *(uint32_u *)local_178;
        v71 = *(uint32_u *)&local_178[4];
        v72 = *(uint32_u *)&local_178[8];
        v73 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v65, v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7), v64)), v_fmuladd32x4(v69, v67, v_fadd32x4(v56, v63))), local_188, 0, 1, 2, 7);
        v74 = v_fround_rtz32x4(v_fmul32x4(v73, v55));
        v75 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v74));
        *(uint128_t *)&local_178[16] = v_shuffle32x4(v_shuffle32x4(v73, v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), v73), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v73), 0, 1, 2, 7);
        v76 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
        v77 = v_shuffle32x4(v76, v51, 0, 5, 2, 7);
        v78 = v_shuffle32x4(v76, v51, 4, 1, 2, 7);
        *(uint128_t *)local_178 = v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v78, v78, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle64x2(v51, v76, 1, 2), v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 3, 2, 5, 4), v_fmul32x4(v51, v69))));
        *(uint128_t *)&local_178[32] = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v52), v62);
        v79 = *(uint128_u *)&local_178[16];
        v80 = *(uint128_u *)local_178;
        *(uint128_u *)&local_108[32] = *(uint128_u *)&local_178[32];
        v81 = *(uint128_u *)&local_178[16];
        *(uint128_u *)&local_108[16] = v79;
        *(uint128_u *)local_108 = v80;
        *(uint128_u *)&local_108[16] = v81;
        *(uint128_t *)&local_108[48] = 0;
        *(uint32_u *)&local_108[64] = 0x1ffff;
        *(uint64_u *)&local_108[68] = 0;
        *(uint16_u *)&local_108[76] = 255;
        *(uint8_t *)&local_108[78] = 0;
        sub_1453b2ce0(local_108);
        sub_1403813a0(((struct s_14008e810_0 *)(a2)), ((struct s_1403823f0_1 *)(local_108)));
    }
    return;
}

int8_t sub_1430d3430(uint64_t a1, uint32_t a2, struct s_1430d3430_2 *a3)
{
    sub_1430c6790(((struct s_140817c70_0 *)(a3->f0x0_64)), a3->f0x8_32, a2);
    return 1;
}

void class_1466dfd60::vf3(struct s_140817c70_0 *a2)
{
    sub_1430c6790(a2, this->f0x14_32, this->f0x10_32); return;
}

struct class_1465f6400 *class_1465f6400::class_1463cbe40__deleting_dtor(uint32_t a2)
{
    ((struct class_1463cbe40 *)((struct class_1463cbe40 *)this))->ctor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void sub_1430d34a0(struct s_1430d34a0_0 *a1)
{
    a1->f0x22_8 = a1->f0x22_8 & 0xfd;
    return;
}

int8_t sub_1430d34b0(struct s_1430d34b0_0 *a1)
{
    uint8_t v1, v3, v9;
    struct s_1430d34b0_32 *v2;
    uint128_t v4, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    struct s_1430d34b0_33 *v5;
    float v6, v7;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];
    uint128_t local_88;

    v1 = 1;
    if ((a1->f0x22_8 & 8) != 0) {
        return v1;
    }
    v2 = (struct s_1430d34b0_32 *)a1->f0x28_64;
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return v1;
    }
    v3 = a1->f0x120_8;
    if (v3 == 1 && a1->f0x128_8 != 0) {
        return v1;
    }
    ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v2,   &v4);
    v5 = (struct s_1430d34b0_33 *)sub_144e63d10(v2->f0x9c_32);
    if (v5 == NULL) {
        v6 = as_f32((uint32_t)v4);
    } else {
        v5 = (struct s_1430d34b0_33 *)v5->f0x928_64;
        if (v5 == NULL) {
            v6 = as_f32((uint32_t)v4);
        } else {
            v6 = v5->f0x28_f32 + -0.2f;
        }
    }
    local_d8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_d8, local_e8);
    v7 = *(float_u *)&local_e8[8] - v6;
    *(float_u *)&local_e8[8] = v7;
    if (v3 == 0) {
        sub_140b90060(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)));
        v8 = a1->f0x1664_32;
        local_88 = *(uint128_t *)local_e8;
        ((int8_t (*)(FD_ANYARGS))sub_140b8fe90)(((char *)((void *)a1)) + 288, &local_88, v8, 15, 0x3f800000, 0x3f800000, 0, 0, 0, 16, 0xbf800000, 0xbf800000, 0, 0xbf800000, 0xbf800000, 0xbf800000, 0,   &v5);
    }
    if (a1->f0x128_8 != 0) {
        v9 = 1;
        return v9 & a1->f0x120_8;
    }
    sub_140b90060(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 296)));
    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 112)), local_b8, 0);
    v10 = *(uint128_t *)&local_b8[16];
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    if ((a1->f0x21_8 & 2) != 0) {
        v13 = *(uint128_t *)local_b8;
        v14 = *(uint128_t *)&local_b8[32];
        v15 = v_fadd32x4(v13, v13);
        v16 = v_shuffle32x4(v13, v13, 3, 3, 7, 7);
        v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v18 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v19 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v20 = v_fmuladd32x4(v17, v15, v_fmul32x4(v19, v16));
        v21 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
        v22 = v_fmuladd32x4(v21, v17, v_fneg32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v23 = v_fmuladd32x4(v21, v16, v_fmul32x4(v18, v15));
        v24 = a1->f0xf4_32;
        v25 = a1->f0xf0_32;
        v26 = a1->f0xf8_32;
        v27 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v22, v_shuffle32x4(v20, v23, 0, 5, 2, 3), 4, 5, 2, 3), v14), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v20, v_shuffle32x4(v23, v22, 0, 5, 2, 3), 4, 5, 2, 3), v14), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v23, v_shuffle32x4(v22, v20, 0, 5, 2, 3), 4, 5, 2, 3), v14), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v12)));
        v28 = v_shuffle64x2(v27, v27, 1, 2);
        v29 = v_shuffle32x4(v27, insert128(v28, as_u32(as_f32((uint32_t)v28) - v6), 0, 32), 0, 1, 4, 3);
    } else {
        v29 = v_shuffle32x4(v12, (uint128_t)as_u32(v7), 0, 1, 4, 3);
    }
    v30 = a1->f0x1664_32;
    local_c8 = v29;
    sub_140b8fe90(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 296)), &local_c8, v30, 15, 0x3f800000, 0x3f800000, 0, 0, 0, 16, 0xbf800000, 0xbf800000, 0, 0xbf800000, 0xbf800000, 0xbf800000, 0);
    v9 = a1->f0x128_8;
    return v9 & a1->f0x120_8;
}

void sub_1430d37f0(struct s_1430d37f0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    struct s_1430d37f0_32 *v1, *v22, *v29, *v31;
    uint64_t v2, v3, v4, v7, v15, v23, v24, v25, v26, v28, v32;
    uint32_t v5, v6;
    v256_t v8, v9, v10, v11, v12, v13;
    uint128_t v14, v17, v18, v19;
    uint8_t v16, v20;
    void *v21, *v30;
    uint16_t v27;
    uint32_t local_e2c;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    sub_144e71130(a1->f0x18_32);
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    v1 = (struct s_1430d37f0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x1c_16);
        }
    }
    v5 = a5;
    local_e08 = *(uint128_t *)a2;
    sub_145d2ba60(&local_e18, &local_e28, &local_e2c, &local_e08, ((uint64_t)(a3)));
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v6 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_8d8[32] = v6;
            }
            memcpy(local_8b0, local_dc0, v7);
            *(uint32_u *)&local_8d8[36] = v6;
        }
        v8 = *(v256_u *)&local_dc0[1056];
        v9 = *(v256_u *)&local_dc0[1088];
        v10 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v9;
        *(v256_u *)&local_8b0[1056] = v8;
        v11 = *(v256_u *)&local_dc0[1144];
        v12 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v10;
        *(v256_u *)local_438 = v11;
        *(v256_u *)&local_438[32] = v12;
        v13 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v13;
    }
    *(ptr_u *)local_8d8 = local_438;
    *(uint64_u *)&local_8b0[1096] = 8324;
    *(uint64_u *)&local_8b0[1112] = 0xd0000;
    sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), a4, v5, 0);
    *(uint64_u *)&local_8b0[1104] = 2560;
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(VCALL(a3, 31)(a3), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v14);
    *(uint32_u *)&local_8b0[1120] = v14;
    v15 = *(uint64_u *)local_8d8 + 31;
    v16 = *(uint8_t *)v15;
    if ((v16 & 0x20) != 0) {
        *(uint8_t *)v15 = v16 & 0xdf;
    }
    v17 = local_e28;
    v18 = local_e18;
    v19 = local_e2c;
    v20 = a6;
    v21 = (void *)sub_144febb80(local_8d8);
    *(uint128_t *)local_de8 = v18;
    local_df8 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v17;
    sub_1453159b0(v21, local_de8, &local_df8);
    *(ptr_u *)&local_438[376] = a1;
    if (a1->f0x20_32 == 3) {
        sub_144e71130(a1->f0x18_32);
        a1->f0x1e_16 = 0;
        a1->f0x20_32 = 0;
        v22 = (struct s_1430d37f0_32 *)a1->f0x0_64;
        if (v22 == NULL) goto L_b26;
        memset(v22, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v23 = 0;
            v24 = 42;
            do {
                v23 = v23 + 1;
                v25 = a1->f0x0_64 + v24;
                *(uint64_u *)(v25 - 10) = 0xffffffff00000000;
                *(uint8_t *)v25 = 0;
                *(uint16_u *)(v25 - 2) = 0xffff;
                v24 = v24 + 64;
            } while (v23 < a1->f0x1c_16);
        }
    }
    v26 = a1->f0x0_64;
    if (v26 == 0) {
    L_b26:
        sub_144ec6720();
        v27 = a1->f0x1c_16;
        v28 = (uint32_t)v27 << 6;
        v29 = (struct s_1430d37f0_32 *)sub_144f97130(v28);
        if (v27 != 0 && v29 != NULL) {
            v30 = ((char *)((void *)v29)) + v28;
            v31 = v29;
            do {
                *(v256_u *)(((char *)((void *)v31)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v31 = v256(0, 0, 0, 0);
                v31->f0x20_64 = 0xffffffff00000000;
                v31->f0x28_16 = 0xffff;
                v31 = ((struct s_1400dd220_37 *)(((char *)((void *)v31)) + 64));
            } while (v31 != v30);
        }
        a1->f0x0_64 = (uint64_t)v29;
        sub_144ec6670();
        a1->f0x24_8 = 1;
        v26 = a1->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v26)), a1->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = a1;
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), v20);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v32 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v32 && v32 != 0), 1)) {
        sub_144d9c130(v32);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}

void sub_1430d3cb0(struct s_1430d3cb0_0 *a1, struct s_1430d3cb0_1 *a2, struct s_1430d3cb0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    struct s_1430d3cb0_32 *v1, *v35, *v42, *v44;
    uint64_t v2, v3, v4, v7, v33, v36, v37, v38, v39, v41, v45;
    struct s_1430d3cb0_33 *v5;
    uint32_t v6, v15, v32;
    v256_t v8, v9, v10, v11, v12, v13;
    void *v14, *v31, *v43;
    uint128_t v16, v17, v23, v24, v25, v26, v27, v28, v29;
    float v18, v19, v20, v21, v22;
    struct s_1430d3cb0_35 *v30;
    uint8_t v34;
    uint16_t v40;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    sub_144e71130(a1->f0x18_32);
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    v1 = (struct s_1430d3cb0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x1c_16);
        }
    }
    v5 = (struct s_1430d3cb0_33 *)a5;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v6 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_8e8[32] = v6;
            }
            memcpy(local_8c0, local_dd0, v7);
            *(uint32_u *)&local_8e8[36] = v6;
        }
        v8 = *(v256_u *)&local_dd0[1056];
        v9 = *(v256_u *)&local_dd0[1088];
        v10 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v9;
        *(v256_u *)&local_8c0[1056] = v8;
        v11 = *(v256_u *)&local_dd0[1144];
        v12 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v10;
        *(v256_u *)local_448 = v11;
        *(v256_u *)&local_448[32] = v12;
        v13 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v13;
    }
    v14 = (void *)a6;
    v15 = a7;
    *(ptr_u *)local_8e8 = local_448;
    *(uint64_u *)&local_8c0[1096] = (a3->f0x2c_8 & 1) == 0 ? (uint64_t)0x2007fd3f84 : 8324;
    *(uint64_u *)&local_8c0[1112] = 0x800d0000;
    sub_1451ae770(((struct s_140095710_0 *)(local_8e8)), v14, v15, 0);
    *(uint64_u *)&local_8c0[1104] = 2560;
    v16 = *(uint128_t *)a3;
    v17 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    if (__builtin_expect(!!(v5 != NULL && (a3->f0x2c_32 & 0x80) != 0), 0)) {
        v18 = v5->f0x5c_f32;
        v19 = v18 * 0.5f;
        if (!(1e-6f >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 < 0.0f), insert128(0x3f000000, as_u32(f32_fma(-v18, 0.5f, -0.0f)), 0, 32), (uint128_t)as_u32(v19))))) {
            v20 = v19 + 1.0f;
            v21 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
            v22 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
            if (!(v21 > v22)) {
                v17 = v_shuffle32x4(v17, (uint128_t)as_u32(v20 * v21), 0, 1, 4, 3);
            } else {
                v16 = v_shuffle32x4(v16, (uint128_t)as_u32(v20 * v22), 0, 1, 4, 3);
            }
        }
    }
    v23 = *(uint128_t *)a4;
    v24 = *(uint128_t *)(((char *)(a4)) + 48);
    v25 = *(uint128_t *)(((char *)(a4)) + 16);
    v26 = (uint32_t)v16;
    v27 = *(uint128_t *)(((char *)(a4)) + 32);
    v28 = a3->f0x20_32;
    v29 = (uint32_t)v17;
    v30 = (struct s_1430d3cb0_35 *)sub_144febb80(local_8e8);
    *(uint128_t *)local_df8 = v_fmuladd32x4(v27, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v23, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v24)));
    local_e08 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v_fmuladd32x4(v27, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v23, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v24)));
    sub_1453159b0(v30, local_df8, &local_e08);
    v30->f0x60_8 = 1;
    v31 = (void *)a6;
    v32 = a7;
    v33 = *(uint64_u *)local_8e8 + 31;
    *(uint8_t *)v33 = *(uint8_t *)v33 | 0x20;
    sub_141ff1230(((struct s_140001550_33 *)(a2)), v31, v32);
    if ((a3->f0x2c_8 & 0x20) == 0) {
        a2->f0x188_8 = a2->f0x188_8 | 1;
    }
    v34 = a8;
    *(uint64_u *)&local_df8[8] = 0;
    sub_1430d5820(a2, &local_df8[8]);
    *(ptr_u *)local_df8 = a2;
    sub_1451ae490(((struct s_140095710_0 *)(local_8e8)), local_df8);
    *(ptr_u *)&local_448[376] = a1;
    if (a1->f0x20_32 == 3) {
        sub_144e71130(a1->f0x18_32);
        a1->f0x1e_16 = 0;
        a1->f0x20_32 = 0;
        v35 = (struct s_1430d3cb0_32 *)a1->f0x0_64;
        if (v35 == NULL) goto L_b32;
        memset(v35, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v36 = 0;
            v37 = 42;
            do {
                v36 = v36 + 1;
                v38 = a1->f0x0_64 + v37;
                *(uint64_u *)(v38 - 10) = 0xffffffff00000000;
                *(uint8_t *)v38 = 0;
                *(uint16_u *)(v38 - 2) = 0xffff;
                v37 = v37 + 64;
            } while (v36 < a1->f0x1c_16);
        }
    }
    v39 = a1->f0x0_64;
    if (v39 == 0) {
    L_b32:
        sub_144ec6720();
        v40 = a1->f0x1c_16;
        v41 = (uint32_t)v40 << 6;
        v42 = (struct s_1430d3cb0_32 *)sub_144f97130(v41);
        if (v40 != 0 && v42 != NULL) {
            v43 = ((char *)((void *)v42)) + v41;
            v44 = v42;
            do {
                *(v256_u *)(((char *)((void *)v44)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v44 = v256(0, 0, 0, 0);
                v44->f0x20_64 = 0xffffffff00000000;
                v44->f0x28_16 = 0xffff;
                v44 = ((struct s_1400dd220_37 *)(((char *)((void *)v44)) + 64));
            } while (v44 != v43);
        }
        a1->f0x0_64 = (uint64_t)v42;
        sub_144ec6670();
        a1->f0x24_8 = 1;
        v39 = a1->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v39)), a1->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = a1;
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), v34);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v45 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v45 && v45 != 0), 1)) {
        sub_144d9c130(v45);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return;
}

void sub_1430d4230(struct s_1430d4230_0 *a1, struct s_1430d4230_1 *a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    struct s_1430d4230_32 *v1, *v27, *v34, *v36;
    uint64_t v2, v3, v4, v7, v15, v28, v29, v30, v31, v33, v38;
    uint32_t v5, v6;
    v256_t v8, v9, v10, v11, v12, v13;
    struct s_1430d4230_34 *v14;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint16_t v32;
    void *v35;
    uint8_t v37;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    if (a1 == NULL) {
        return;
    }
    sub_144e71130(a1->f0x18_32);
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    v1 = (struct s_1430d4230_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x1c_16);
        }
    }
    v5 = a5;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v6 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_8d8[32] = v6;
            }
            memcpy(local_8b0, local_dc0, v7);
            *(uint32_u *)&local_8d8[36] = v6;
        }
        v8 = *(v256_u *)&local_dc0[1056];
        v9 = *(v256_u *)&local_dc0[1088];
        v10 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v9;
        *(v256_u *)&local_8b0[1056] = v8;
        v11 = *(v256_u *)&local_dc0[1144];
        v12 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v10;
        *(v256_u *)local_438 = v11;
        *(v256_u *)&local_438[32] = v12;
        v13 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v13;
    }
    *(ptr_u *)local_8d8 = local_438;
    *(uint64_u *)&local_8b0[1096] = 0x88c002084;
    sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), a4, v5, 0);
    *(uint64_u *)&local_8b0[1104] = 0x400000;
    v14 = (struct s_1430d4230_34 *)sub_144febb80(local_8d8);
    v14->f0x60_8 = 1;
    v15 = *(uint64_u *)local_8d8 + 31;
    *(uint8_t *)v15 = *(uint8_t *)v15 | 0x20;
    v16 = *(uint128_t *)a3;
    v17 = *(uint128_t *)(((char *)(a3)) + 48);
    v18 = a2->f0x0_32;
    v19 = *(uint128_t *)(((char *)(a3)) + 16);
    v20 = a2->f0x4_32;
    v21 = *(uint128_t *)(((char *)(a3)) + 32);
    v22 = a2->f0x8_32;
    v23 = a2->f0x18_32;
    v24 = a2->f0x10_32;
    v25 = a2->f0x14_32;
    v26 = a2->f0x20_32;
    *(uint128_t *)local_de8 = v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v17)));
    local_df8 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v17)));
    sub_1453159b0(v14, local_de8, &local_df8);
    *(ptr_u *)&local_438[376] = a1;
    if (a1->f0x20_32 == 3) {
        sub_144e71130(a1->f0x18_32);
        a1->f0x1e_16 = 0;
        a1->f0x20_32 = 0;
        v27 = (struct s_1430d4230_32 *)a1->f0x0_64;
        if (v27 == NULL) goto L_b24;
        memset(v27, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v28 = 0;
            v29 = 42;
            do {
                v28 = v28 + 1;
                v30 = a1->f0x0_64 + v29;
                *(uint64_u *)(v30 - 10) = 0xffffffff00000000;
                *(uint8_t *)v30 = 0;
                *(uint16_u *)(v30 - 2) = 0xffff;
                v29 = v29 + 64;
            } while (v28 < a1->f0x1c_16);
        }
    }
    v31 = a1->f0x0_64;
    if (v31 == 0) {
    L_b24:
        sub_144ec6720();
        v32 = a1->f0x1c_16;
        v33 = (uint32_t)v32 << 6;
        v34 = (struct s_1430d4230_32 *)sub_144f97130(v33);
        if (v32 != 0 && v34 != NULL) {
            v35 = ((char *)((void *)v34)) + v33;
            v36 = v34;
            do {
                *(v256_u *)(((char *)((void *)v36)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v36 = v256(0, 0, 0, 0);
                v36->f0x20_64 = 0xffffffff00000000;
                v36->f0x28_16 = 0xffff;
                v36 = ((struct s_1400dd220_37 *)(((char *)((void *)v36)) + 64));
            } while (v36 != v35);
        }
        a1->f0x0_64 = (uint64_t)v34;
        sub_144ec6670();
        a1->f0x24_8 = 1;
        v31 = a1->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v31)), a1->f0x1c_16, 0);
    v37 = a6;
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = a1;
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), v37);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v38 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v38 && v38 != 0), 1)) {
        sub_144d9c130(v38);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}

int32_t sub_1430d46b0(struct s_1430d46b0_0 *a1, struct s_1430d46b0_1 *a2, struct s_1430d46b0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint8_t a11)
{
    struct s_1430d46b0_33 *v1;
    int8_t v2, v33, v42, v43, v64;
    uint64_t v3, v4, v7, v8, v17, v18, v31, v36, v39, v45, v46, v49, v59, v66, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v87, v88, v89, v118, v119;
    struct s_1430d46b0_36 *v5;
    uint32_t v6, v34, v41, v44, v60, v61, v67, v70;
    struct s_1430d51d0_0 *v9;
    uint16_t v10, v38, v114, v115;
    uint128_t v11, v12, v13, v14, v15, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v56, v57,
        v58, v68, v72, v73, v74, v85, v86, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113;
    void *v16, *v19, *v35, *v40, *v50, *v53, *v69, *v116;
    struct s_1430d46b0_37 *v32;
    struct s_1430d46b0_39 *v37;
    float v47, v48, v54, v65, v75;
    struct s_140debeb0_0 *v51;
    struct s_1430d46b0_40 *v52;
    struct s_14305f540_1 *v55;
    struct s_1430d46b0_41 *v62;
    int32_t v63, v71;
    struct s_1430d51e0_3 *v117;
    uint8_t local_2d8[144];
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[132];
    uint8_t local_198[64];
    uint8_t local_158[132];

    v1 = (struct s_1430d46b0_33 *)a5;
    v2 = a10;
    *(uint32_u *)(a8 + 32) = 0;
    if (__builtin_expect(!!(((v1 == NULL) | v2) == 0), 1)) {
        if (__builtin_expect(!!(v1->f0x1e_16 == 0), 0)) {
            return 6;
        }
        if (a11 != 0) {
            v3 = ((uint64_t)(sub_140debe80(((struct s_1400016d0_33 *)(sub_140aaaec0(*(uint32_u *)(v1->f0x0_64 + 32)))))));
            v4 = ((uint64_t)(sub_140debe80(a1)));
            if (__builtin_expect(!!(v4 != 0 && v4 != v3), 0)) {
                return 6;
            }
        }
    }
    v5 = (struct s_1430d46b0_36 *)a7;
    v6 = v5->f0x4_32;
    if (v6 == 0) {
        if (a3 == NULL) {
            return 1;
        }
    } else {
        v7 = (uint64_t)v6 * 408;
        v8 = 0;
        do {
            v9 = ((struct s_1400dbe70_16 *)(*(ptr_u *)(((char *)((void *)v5)) + v8 + 8)));
            if (v9 == NULL) goto continue_b9;
            if (__builtin_expect(!!((uint8_t)sub_1430d51d0(v9) == 0), 0)) {
                return 7;
            }
        continue_b9:
            v8 = v8 + 408;
        } while (v7 != v8);
        v10 = a3->f0x38_16;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v12 = *(uint128_t *)a4;
            v13 = *(uint128_t *)(((char *)(a4)) + 16);
            v14 = *(uint128_t *)(((char *)(a4)) + 32);
            v15 = *(uint128_t *)(((char *)(a4)) + 48);
            v16 = (void *)a3->f0x30_64;
            v17 = (uint64_t)((uint32_t)v10 << 4) * 3;
            v18 = 0;
            v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            do {
                v19 = ((char *)(v16)) + v18;
                v20 = *(uint32_u *)v19;
                v21 = *(uint32_u *)(((char *)(v19)) + 4);
                v22 = *(uint32_u *)(((char *)(v19)) + 8);
                v23 = *(uint32_u *)(((char *)(v19)) + 16);
                v24 = *(uint32_u *)(((char *)(v19)) + 24);
                v25 = v_fmuladd32x4(v14, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v15)));
                v26 = *(uint32_u *)(((char *)(v19)) + 20);
                v18 = v18 + 48;
                v27 = v_fcmp_olt32x4(v25, v11);
                v28 = v_select32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v25, v11);
                v29 = v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v15)));
                v30 = v_fcmp_olt32x4(v29, v28);
                v11 = v_select32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v29, v28);
            } while (v17 != v18);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 0) {
            v31 = sub_144dd1230(a1->f0x9c_32);
            if (v31 != 0) {
                *(uint128_t *)local_228 = v11;
                *(uint64_u *)&local_228[16] = 0x3e4ccccd00000001;
                *(uint128_u *)&local_228[24] = 0;
                *(uint32_u *)local_198 = 0x7f7fffff;
                *(ptr_u *)local_158 = local_198;
                *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_158[40] = 0;
                if ((uint32_t)sub_1453325c0(((struct s_1453325c0_0 *)(v31 + 16)), ((struct s_1453325c0_1 *)(local_228)), ((struct s_1453325c0_2 *)(local_158))) != 0) {
                    if (*(float_u *)local_198 > as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2))) {
                        return 19;
                    }
                }
            }
        }
    }
    v32 = (struct s_1430d46b0_37 *)a6;
    *(v256_u *)local_228 = v256(0, 0, 0, 0);
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_228[128] = 8;
    *(uint32_u *)&local_158[128] = 8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v32->f0x4_32 == 0) {
        v33 = 0;
        v34 = 0;
    } else {
        v35 = ((char *)((void *)v32)) + 8;
        *(ptr_u *)&local_2d8[104] = a1;
        *(ptr_u *)&local_2d8[72] = a2;
        *(uint32_u *)&local_2d8[60] = 0;
        *(ptr_u *)&local_2d8[80] = a3;
        *(ptr_u *)&local_2d8[136] = v35;
        v36 = 0;
        v34 = 0;
        do {
            v37 = ((struct s_1400ea130_2 *)(*(ptr_u *)(((char *)(v35)) + v36 * 408)));
            if (v37 == NULL) goto continue_b67;
            v38 = v37->f0x1e_16;
            *(uint32_u *)&local_2d8[56] = v34;
            v39 = v36 * 48 + a3->f0x0_64;
            v40 = (void *)(v39 + 44);
            v41 = *(uint32_u *)v40;
            if (__builtin_expect(!!(((uint8_t)v41 & 0x40) != 0), 0)) {
                if (v38 == 0) {
                    return 24;
                }
            } else if (v38 == 0) {
                if (((uint8_t)v41 & 0x10) != 0) {
                    v34 = *(uint32_u *)&local_2d8[56];
                    goto continue_b67;
                }
                v42 = v41;
                v43 = 0;
                v34 = *(uint32_u *)&local_2d8[56];
                goto L_b66;
            }
            *(uint64_u *)&local_2d8[96] = v36;
            *(uint64_u *)&local_2d8[88] = 0;
            *(uint64_u *)&local_2d8[112] = 0;
            *(uint64_u *)&local_2d8[64] = 0;
            v44 = (uint32_t)1 << ((uint8_t)v36 & 0x1f);
            v45 = (uint64_t)local_2d8 + (v36 << 4);
            *(uint64_u *)&local_2d8[128] = v45 + 176;
            *(uint64_u *)&local_2d8[120] = v45 + 384;
            v46 = 0;
            v47 = -3.4028235e38f;
            v48 = -3.4028235e38f;
            v49 = 0;
            do {
                if ((*(uint8_t *)v40 & 0x40) != 0) goto continue_b33;
                v50 = (void *)(v37->f0x0_64 + v46);
                v51 = (struct s_140debeb0_0 *)sub_140aaaec0(*(uint32_u *)(((char *)(v50)) + 32));
                if (a9 == 0) {
                    local_238 = *(uint128_t *)v50;
                    if ((uint8_t)sub_145d2b910(&local_238) != 0) {
                        return 20;
                    }
                }
                if ((uint8_t)sub_1415164b0(v51, 0, 0) != 0) goto continue_b33;
                if ((uint8_t)sub_145d2b970(((struct s_14003aff0_32 *)(v50))) != 0) goto continue_b33;
                if ((*(uint8_t *)v40 & 4) != 0) {
                    return 8;
                }
                v52 = ((struct s_14003d350_38 *)(*(ptr_u *)&local_2d8[104]));
                v53 = ((char *)(v50)) + 8;
                v54 = *(float_u *)v53;
                if (v52->f0x30_8 != 3) {
                    v55 = NULL;
                } else {
                    local_248 = *(uint128_t *)(((char *)((void *)v52)) + 112);
                    sub_144dc3790(&local_248, local_198);
                    v56 = v_fsub32x4(*(uint128_t *)local_198, *(uint128_u *)v50);
                    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    if (__builtin_expect(!!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)))), 0)) {
                        v55 = ((struct class_1462e6510 *)(*(ptr_u *)&local_2d8[104]));
                    } else {
                        v55 = NULL;
                    }
                }
                v59 = sub_145ed3160(v51, ((struct s_145ed3160_1 *)(v50)), v55);
                if ((uint8_t)v59 == 0) {
                    v60 = *(uint32_u *)v40;
                    v61 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    if (__builtin_expect(!!((*(uint8_t *)&local_2d8[64] & 1) == 0), 0)) {
                        if (((uint8_t)v60 & 8) != 0) {
                            v62 = (struct s_1430d46b0_41 *)a8;
                            v63 = v62->f0x20_32;
                            v62->f0x20_32 = v63 + 1;
                            *(uint32_u *)(((char *)((void *)v62)) + ((int64_t)v63 << 2)) = *(uint32_u *)(v39 + 36);
                            v64 = *(uint32_u *)v40;
                        } else {
                            v64 = v60;
                            v61 = 0;
                        }
                    } else {
                        v64 = v60;
                    }
                    if ((v64 & 0x10) != 0) {
                        *(uint64_u *)&local_2d8[64] = v61;
                    } else {
                        if ((uint64_t)v51 == *(uint64_u *)&local_2d8[72] && v51 != NULL) {
                            if ((*(uint32_u *)(*(uint64_u *)&local_2d8[80] + 76) & 2) != 0) {
                                if (*(float_u *)(((char *)(v50)) + 24) > 0.8f) {
                                    *(uint64_u *)&local_2d8[64] = v61;
                                    goto continue_b33;
                                }
                            }
                        }
                        if ((v64 & 2) != 0) {
                            return 8;
                        }
                        v65 = *(float_u *)v53;
                        *(uint64_u *)&local_2d8[112] = 1;
                        v48 = f32_max_x86(v65, v48);
                        *(uint64_u *)&local_2d8[64] = v61;
                    }
                } else {
                    v66 = *(uint64_u *)&local_2d8[96];
                    v47 = f32_max_x86(v54, v47);
                    *(uint64_u *)&local_2d8[88] = (v59 & 0xffffffffffffff00) | 1;
                    if (v66 > 7) goto continue_b33;
                    v67 = *(uint32_u *)&local_2d8[56];
                    if ((v67 & v44) == 0) {
                        v68 = *(uint128_t *)v50;
                        v69 = *(ptr_u *)&local_2d8[128];
                        *(uint32_u *)&local_2d8[60] = *(uint32_u *)&local_2d8[60] + 1;
                        *(uint32_u *)&local_2d8[56] = v67 | v44;
                        *(uint128_t *)v69 = v68;
                        *(uint128_t *)*(uint64_u *)&local_2d8[120] = *(uint128_t *)(((char *)(v50)) + 16);
                    }
                }
            continue_b33:
                v49 = v49 + 1;
                v46 = v46 + 64;
            } while (v49 < v37->f0x1e_16);
            v70 = *(uint32_u *)v40;
            v35 = *(ptr_u *)&local_2d8[136];
            if (((uint8_t)v70 & 0x10) != 0) {
                v32 = (struct s_1430d46b0_37 *)a6;
                v36 = *(uint64_u *)&local_2d8[96];
                v34 = *(uint32_u *)&local_2d8[56];
                a3 = ((struct s_1430d46b0_2 *)(*(ptr_u *)&local_2d8[80]));
                goto continue_b67;
            }
            a3 = ((struct s_1430d46b0_2 *)(*(ptr_u *)&local_2d8[80]));
            v32 = (struct s_1430d46b0_37 *)a6;
            v34 = *(uint32_u *)&local_2d8[56];
            v36 = *(uint64_u *)&local_2d8[96];
            if (__builtin_expect(!!((*(uint8_t *)&local_2d8[112] & 1) == 0), 1)) {
                v42 = v70;
                v43 = *(uint64_u *)&local_2d8[88];
            } else {
                v43 = *(uint64_u *)&local_2d8[88];
                if ((v43 & 1) == 0) {
                    v42 = v70;
                } else if (!(v48 > v47)) {
                    v42 = v70;
                } else {
                    if (v48 - v47 > 0.32f) {
                        return 9;
                    }
                    v42 = v70;
                }
            }
        L_b66:
            if ((((v42 & 6) == 0) & (v43 ^ 1)) != 0) {
                return 10;
            }
        continue_b67:
            v36 = v36 + 1;
        } while (v36 < v32->f0x4_32);
        v71 = *(uint32_u *)&local_2d8[60];
        v33 = v71 > 0;
        if (__builtin_expect(!!(v71 < 1), 1)) {
            a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_2d8[72]));
        } else {
            v72 = a3->f0x40_32;
            v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
            a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_2d8[72]));
            v74 = v_select32x4(v_fcmp_olt32x4(v73, 0), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v73);
            v75 = a3->f0x44_f32;
            v76 = 0;
            v77 = (uint64_t)&local_228[16];
            v78 = 1;
            v79 = (uint64_t)&local_158[16];
            do {
                v80 = v76 + 1;
                if (v80 >= (uint32_t)v71) goto continue_1430d5171;
                if (!((v34 >> ((uint32_t)v76 & 0x1f)) & 1)) goto continue_1430d5171;
                v81 = (uint64_t)local_2d8 + (v76 << 4);
                v82 = v81 + 176;
                if (!(!(v75 > -1.0f))) {
                    v87 = v81 + 384;
                    v88 = v78;
                    v89 = 0;
                    do {
                        if (!((v34 >> ((uint32_t)v88 & 0x1f)) & 1)) goto continue_1430d5132;
                        v90 = *(uint128_u *)(v77 + v89);
                        v91 = *(uint128_u *)v82;
                        if ((v_fcmp_uge32x4(v74, v_fsub32x4(v_shuffle32x4(v91, v91, 2, 2, 2, 2), v_shuffle32x4(v90, v90, 2, 2, 2, 2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            return 11;
                        }
                        v92 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v87, *(uint128_u *)(v79 + v89)), 0, 0, 1, 2, 7);
                        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        if (v75 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)))) {
                            return 22;
                        }
                    continue_1430d5132:
                        v88 = v88 + 1;
                        v89 = v89 + 16;
                    } while ((uint32_t)v71 != v88);
                } else {
                    v83 = v78;
                    v84 = v77;
                    do {
                        if ((v34 >> ((uint32_t)v83 & 0x1f)) & 1 && (v85 = *(uint128_u *)v84, v86 = *(uint128_u *)v82, (v_fcmp_uge32x4(v74, v_fsub32x4(v_shuffle32x4(v86, v86, 2, 2, 2, 2), v_shuffle32x4(v85, v85, 2, 2, 2, 2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                            return 11;
                        }
                        v83 = v83 + 1;
                        v84 = v84 + 16;
                    } while ((uint32_t)v71 != v83);
                }
            continue_1430d5171:
                v76 = v80;
                v77 = v77 + 16;
                v78 = v78 + 1;
                v79 = v79 + 16;
            } while (v76 != (uint32_t)v71);
        }
    }
    if (a2 != NULL) {
        if (a3->f0x48_f32 >= 0.0f && a2->f0x30_8 == 3) {
            if (((v33 ^ 1) | (VCALL(a2, 21)(a2, 0.0)   == 0)) == 0) {
                v94 = a3->f0x48_32;
                v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                *(v256_u *)local_198 = v256(0, 0, 0, 0);
                *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_198 = 0x3f800000;
                *(uint32_u *)&local_198[20] = 0x3f800000;
                *(uint32_u *)&local_198[40] = 0x3f800000;
                VCALL(a2, 29)(a2, 0, local_198);
                v96 = *(uint32_u *)&local_198[56];
                v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
                if (((uint8_t)v34 & 1) != 0) {
                    v98 = *(uint32_u *)&local_228[8];
                    v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
                    if ((v_fcmp_uge32x4(v99, v97) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v_fcmp_uge32x4(v_fsub32x4(v99, v97), v95) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b101;
                }
                if (((uint8_t)v34 & 2) != 0) {
                    v100 = *(uint32_u *)&local_228[24];
                    v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
                    if ((v_fcmp_uge32x4(v101, v97) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v_fcmp_uge32x4(v_fsub32x4(v101, v97), v95) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b101;
                }
                if (((uint8_t)v34 & 4) != 0) {
                    v102 = *(uint32_u *)&local_228[40];
                    v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
                    if ((v_fcmp_uge32x4(v103, v97) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v_fcmp_uge32x4(v_fsub32x4(v103, v97), v95) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b101;
                }
                if (((uint8_t)v34 & 8) != 0) {
                    v104 = *(uint32_u *)&local_228[56];
                    v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
                    if ((v_fcmp_uge32x4(v105, v97) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v_fcmp_uge32x4(v_fsub32x4(v105, v97), v95) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b101;
                }
                if (((uint8_t)v34 & 0x10) != 0) {
                    v106 = *(uint32_u *)&local_228[72];
                    v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
                    if ((v_fcmp_uge32x4(v107, v97) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v_fcmp_uge32x4(v_fsub32x4(v107, v97), v95) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b101;
                }
                if (((uint8_t)v34 & 0x20) != 0) {
                    v108 = *(uint32_u *)&local_228[88];
                    v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
                    if ((v_fcmp_uge32x4(v109, v97) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v_fcmp_uge32x4(v_fsub32x4(v109, v97), v95) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b101;
                }
                if (((uint8_t)v34 & 0x40) != 0) {
                    v110 = *(uint32_u *)&local_228[104];
                    v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
                    if ((v_fcmp_uge32x4(v111, v97) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v_fcmp_uge32x4(v_fsub32x4(v111, v97), v95) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b101;
                }
                if ((int8_t)v34 > -1) {
                    return 13;
                }
                v112 = *(uint32_u *)&local_228[120];
                v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
                if ((v_fcmp_uge32x4(v113, v97) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    if ((v_fcmp_uge32x4(v_fsub32x4(v113, v97), v95) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        return 13;
                    }
                }
            }
        }
    }
L_b101:
    v114 = a3->f0x28_16;
    if (v114 == 0) {
        return 1;
    }
    v115 = a3->f0x18_16;
    v116 = (void *)a3->f0x10_64;
    v117 = (struct s_1430d51e0_3 *)a3->f0x20_64;
    v118 = v114;
    for (;;) {
        v119 = sub_1430d51e0(a6, v116, v115, v117, ((uint64_t)(local_228)), ((uint64_t)(local_158)), v34);
        if ((uint32_t)v119 != 1) {
            return v119;
        }
        if (v118 == 1) {
            return 1;
        }
        v117 = ((struct s_140005030_32 *)(((char *)((void *)v117)) + 16));
        v118 = v118 - 1;
    }
}

int8_t sub_1430d51d0(struct s_1430d51d0_0 *a1)
{
    return a1->f0x1e_16 == 0;
}

int32_t sub_1430d51e0(uint64_t a1, void *a2, uint16_t a3, struct s_1430d51e0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v2, v5, v7, v8, v12, v21, v23, v27, v46;
    struct s_1430d51e0_32 *v3;
    uint64_t v4, v11, v13, v26, v28, v35, v40, v41, v42, v44, v47, v48, v49, v52, v53;
    uint16_t v6, v20;
    void *v9, *v10, *v14, *v15, *v16, *v24, *v25, *v29, *v30, *v31;
    int32_t v17, v18, v32, v33;
    struct s_1430d51e0_34 *v19;
    struct s_1430d51e0_35 *v22;
    struct s_1430d51e0_36 *v34;
    uint128_t v36, v37, v38, v43, v45, v50, v51, v54, v55, v56;
    float v39;
    uint8_t local_2d8[628];

    v1 = a4->f0x0_32;
    v2 = a4->f0x4_32;
    if (__builtin_expect(!!(((v2 == 0) | (v1 == 0)) != 0), 0)) {
        return 1;
    }
    v3 = (struct s_1430d51e0_32 *)sub_1430d5580(a2, a3, v1);
    v4 = ((uint64_t)(sub_1430d5580(a2, a3, v2)));
    if (((v4 == 0) | (v3 == NULL)) != 0) {
        return 1;
    }
    *(uint64_u *)&local_2d8[56] = v4;
    v5 = a7;
    *(ptr_u *)&local_2d8[48] = a4;
    *(uint64_u *)&local_2d8[40] = a1;
    *(uint32_u *)&local_2d8[336] = 0;
    *(uint32_u *)&local_2d8[624] = 0;
    *(uint32_u *)&local_2d8[192] = 0;
    *(uint32_u *)&local_2d8[480] = 0;
    v6 = v3->f0x10_16;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = *(uint32_u *)(*(uint64_u *)&local_2d8[40] + 4);
        if (v8 == 0) {
            v7 = 0;
        } else {
            v9 = (void *)v3->f0x8_64;
            v10 = (void *)(*(uint64_u *)&local_2d8[40] + 412);
            v11 = 0;
            v7 = 0;
            do {
                v12 = *(uint32_u *)(((char *)(v9)) + (v11 << 2));
                v13 = 0;
                v14 = v10;
                v15 = (void *)a5;
                v16 = (void *)a6;
                do {
                    if (v13 <= 7 && *(uint32_u *)v14 == v12 && (v5 >> ((uint32_t)v13 & 0x1f)) & 1) {
                        v17 = *(uint32_u *)&local_2d8[336];
                        *(uint32_u *)&local_2d8[336] = v17 + 1;
                        *(uint128_t *)(local_2d8 + ((int64_t)v17 << 4) + 208) = *(uint128_t *)v15;
                        v18 = *(uint32_u *)&local_2d8[624];
                        *(uint32_u *)&local_2d8[624] = v18 + 1;
                        *(uint128_t *)(local_2d8 + ((int64_t)v18 << 4) + 496) = *(uint128_t *)v16;
                        v7 = v7 + 1;
                    }
                    v13 = v13 + 1;
                    v14 = ((char *)(v14)) + 408;
                    v15 = ((char *)(v15)) + 16;
                    v16 = ((char *)(v16)) + 16;
                } while (v8 != v13);
                v11 = v11 + 1;
            } while (v11 != v6);
        }
    }
    v19 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_2d8[56]));
    v20 = v19->f0x10_16;
    if (v20 == 0) {
        v21 = 0;
    } else {
        v22 = ((struct s_140001550_33 *)(*(ptr_u *)&local_2d8[40]));
        v23 = v22->f0x4_32;
        if (v23 == 0) {
            v21 = 0;
        } else {
            v24 = (void *)v19->f0x8_64;
            v25 = ((char *)((void *)v22)) + 412;
            v26 = 0;
            v21 = 0;
            do {
                v27 = *(uint32_u *)(((char *)(v24)) + (v26 << 2));
                v28 = 0;
                v29 = v25;
                v30 = (void *)a5;
                v31 = (void *)a6;
                do {
                    if (v28 <= 7 && *(uint32_u *)v29 == v27 && (v5 >> ((uint32_t)v28 & 0x1f)) & 1) {
                        v32 = *(uint32_u *)&local_2d8[192];
                        *(uint32_u *)&local_2d8[192] = v32 + 1;
                        *(uint128_t *)(local_2d8 + ((int64_t)v32 << 4) + 64) = *(uint128_t *)v30;
                        v33 = *(uint32_u *)&local_2d8[480];
                        *(uint32_u *)&local_2d8[480] = v33 + 1;
                        *(uint128_t *)(local_2d8 + ((int64_t)v33 << 4) + 352) = *(uint128_t *)v31;
                        v21 = v21 + 1;
                    }
                    v28 = v28 + 1;
                    v29 = ((char *)(v29)) + 408;
                    v30 = ((char *)(v30)) + 16;
                    v31 = ((char *)(v31)) + 16;
                } while (v23 != v28);
                v26 = v26 + 1;
            } while (v26 != v20);
        }
    }
    if ((int32_t)v7 < 1) {
        return 1;
    }
    if ((int32_t)v21 < 1) {
        return 1;
    }
    v34 = ((struct s_140888a90_0 *)(*(ptr_u *)&local_2d8[48]));
    v35 = v21;
    v36 = v34->f0x8_32;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v_select32x4(v_fcmp_olt32x4(v37, 0), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v37);
    v39 = v34->f0xc_f32;
    v40 = v7;
    if (!(v39 > -1.0f)) {
        v41 = v35 << 4;
        v42 = 0;
        do {
            v43 = *(uint128_u *)(local_2d8 + (v42 << 4) + 208);
            v44 = 0;
            do {
                v45 = *(uint128_u *)(local_2d8 + v44 + 64);
                if ((v_fcmp_uge32x4(v38, v_fsub32x4(v_shuffle32x4(v43, v43, 2, 2, 2, 2), v_shuffle32x4(v45, v45, 2, 2, 2, 2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return 12;
                }
                v44 = v44 + 16;
            } while (v41 != v44);
            v42 = v42 + 1;
        } while (v42 != v40);
        v46 = 1;
    } else {
        v47 = v35 << 4;
        v48 = 0;
        do {
            v49 = (uint64_t)local_2d8 + (v48 << 4);
            v50 = *(uint128_t *)(v49 + 496);
            v51 = *(uint128_u *)(v49 + 208);
            v52 = 0;
            do {
                v53 = (uint64_t)local_2d8 + v52;
                v54 = *(uint128_u *)(v53 + 64);
                if ((v_fcmp_uge32x4(v38, v_fsub32x4(v_shuffle32x4(v51, v51, 2, 2, 2, 2), v_shuffle32x4(v54, v54, 2, 2, 2, 2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return 12;
                }
                v55 = v_shuffle32x4(v_fmul32x4(v50, *(uint128_u *)(v53 + 352)), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                if (v39 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)))) {
                    return 23;
                }
                v52 = v52 + 16;
            } while (v47 != v52);
            v48 = v48 + 1;
        } while (v48 != v40);
        v46 = 1;
    }
    return v46;
}

void *sub_1430d5580(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = a2;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = ((char *)(a1)) + 24;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

int8_t sub_1430d55a0(struct s_1430d55a0_0 *a1)
{
    uint64_t rdx;
    uint8_t v1, v2;
    uint64_t v3;

    if (a1 == NULL || a1->f0x30_8 != 2) {
        v1 = 0;
    } else {
        v2 = a1->f0xfa_8;
        v3 = (rdx & 0xffffffffffffff00) | v2;
        v1 = 1;
        if ((uint8_t)(v3 - 14) <= 253) {
            if (((v2 != 10) & ((uint8_t)(v3 - 12) > 252)) == 0) {
                return sub_144e72d10(((struct s_14006bfa0_0 *)(a1->f0x20_64)));
            }
        }
    }
    return v1;
}

void sub_1430d55e0(struct s_1430d55e0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    void *v2, *v11, *v21, *v22;
    uint32_t v3, v5, v6, v9, v10, v19, v23;
    struct s_1430d55e0_33 *v4, *v12;
    uint64_t v7, v8, v14, v18, v20;
    int16_t v13, v15, v16, v17;
    uint8_t local_28[8];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        return;
    }
    sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_28)), a3);
    if (*(uint8_t *)local_28 == 0) {
        return;
    }
    v1 = *(uint32_u *)&local_28[4];
    if (v1 < 0) {
        return;
    }
    v2 = *(ptr_u *)(VCALL(a2, 22)(a2)   + 40);
    v3 = a1->f0x4_32;
    v4 = ((struct s_1430d55e0_33 *)(((char *)(v2)) + (uint64_t)(uint32_t)v1 * 80));
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v5 = v3;
        v6 = a1->f0x0_32;
    } else {
        v7 = (uint64_t)v3 << 2;
        v8 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)((void *)a1)) + v8 + 8) == a3) break;
            v8 = v8 + 4;
            if (v7 == v8) {
                v5 = v3;
                v6 = a1->f0x0_32;
                goto L_b10;
            }
        }
        v9 = a1->f0x0_32;
        if (__builtin_expect(!!(v3 == v9), 0)) {
            v5 = v3;
            v6 = v3;
        } else {
            v10 = v3 + 1;
            a1->f0x4_32 = v10;
            *(uint32_u *)(((char *)((void *)a1)) + v7 + 8) = a3;
            v5 = v10;
            v6 = v9;
        }
    }
L_b10:
    if (__builtin_expect(!!(((v2 == NULL) | ((int16_t)v4->f0x46_16 < 0)) != 0), 1)) {
        return;
    }
    v11 = ((char *)((void *)a1)) + 8;
    v12 = v4;
    do {
        if ((v12->f0x41_8 & 0x10) != 0) {
            v12 = ((struct s_1430d55e0_33 *)(((char *)((void *)v12)) + 80));
        } else {
            if (__builtin_expect(!!(v12 == v4), 1)) {
                return;
            }
            v13 = v12->f0x44_16;
            v14 = v12->f0x48_16;
            if (__builtin_expect(!!(v13 < 0), 0)) {
                v15 = v12->f0x46_16;
                if (v15 < 0) {
                    return;
                }
                v12 = ((struct s_1430d55e0_33 *)(((char *)((void *)v12)) + (v15 - v14) * 80));
                for (;;) {
                    v16 = v12->f0x44_16;
                    v14 = v12->f0x48_16;
                    if (v16 > -1) break;
                    if (v12 == v4) {
                        return;
                    }
                    v17 = v12->f0x46_16;
                    if (v17 <= -1) {
                        return;
                    }
                    v12 = ((struct s_1430d55e0_33 *)(((char *)((void *)v12)) + (v17 - v14) * 80));
                }
                if (v12 == v4) {
                    return;
                }
                v18 = v16;
            } else {
                v18 = v13;
            }
            v12 = ((struct s_1430d55e0_33 *)(((char *)((void *)v12)) + (v18 - v14) * 80));
        }
        v19 = v12->f0x1c_32;
        v20 = (uint64_t)v5 << 2;
        v21 = ((char *)(v11)) + v20;
        if (v5 == 0) {
            v22 = v11;
        } else {
            v22 = v11;
            while (*(uint32_u *)v22 != v19) {
                if (v20 == 4) {
                    v22 = v21;
                    break;
                }
                v22 = ((char *)(v22)) + 4;
                v20 = v20 - 4;
            }
        }
        if (v22 == v21 && v5 != v6) {
            v23 = v5 + 1;
            a1->f0x4_32 = v23;
            *(uint32_u *)v21 = v19;
            v5 = v23;
        }
    } while (v12 != NULL);
    return;
}

int32_t sub_1430d5790(struct s_1430d5790_0 *a1, void *a2, struct s_1430d5790_2 *a3)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_40[8];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a3->f0x30_8 != 3) {
        return v1;
    }
    if (sub_1450f21c0(a3->f0x9c_32) == 0) {
        return v1;
    }
    v2 = ((char *)(a2)) + 4;
    if (*(uint32_u *)v2 == 0) {
        return v1;
    }
    v3 = 0;
    do {
        sub_14016a100(((struct s_14016a100_0 *)(local_40)), a3, *(uint32_u *)(((char *)(a2)) + (v3 << 2) + 8));
        if (*(uint32_u *)local_40 != 0 && (a1->f0x20_64 & 0xffffffffffff) == (*(uint64_u *)local_40 & 0xffffffffffff)) {
            return 0;
        }
        v3 = v3 + 1;
    } while (v3 < *(uint32_u *)v2);
    return v1;
}

void *sub_1430d5820(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1415161e0;
    return a1;
}

int8_t class_1465f6400::sub_1430d5830(void *a2)
{
    struct s_1430d5830_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v24, v25, v27;
    float v22, v23;
    struct s_1430d5830_33 *v26;
    struct s_1430d5830_34 *v28;
    uint64_t v29;
    bool v30;
    uint8_t v31;
    uint8_t local_210[68];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[260];

    *(uint32_u *)a2 = 0;
    v1 = (struct s_1430d5830_32 *)this->f0x28_64;
    if (v1->f0x30_8 != 3) {
        return 1;
    }
    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)this)) + 112)), local_178, 0);
    v2 = *(uint128_t *)local_178;
    v3 = *(uint32_u *)&local_178[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)&local_178[16];
    v6 = *(uint128_t *)&local_178[32];
    v7 = v_fadd32x4(v2, v2);
    v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v4));
    v13 = v_fmuladd32x4(v_fneg32x4(v4), v11, v_fmul32x4(v8, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_188 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_188, &local_1c8);
    v16 = this->f0xf0_32;
    v17 = this->f0xf4_32;
    v18 = local_1c8;
    v19 = this->f0xf8_32;
    *(uint64_u *)local_210 = 0;
    v20 = v_fsub32x4(v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v6), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v6), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3), v6), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v5)))), v18);
    v21 = v_fmul32x4(v20, v20);
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v23 = as_f32(rsqrtss(as_u32(v22)));
    v24 = (uint128_t)as_u32(v23 * -0.5f * f32_fma(v23, v22 * v23, -3.0f));
    *(uint64_u *)&local_210[8] = 0xffffffffffff;
    *(uint32_u *)&local_210[16] = 0;
    *(uint32_u *)&local_210[56] = 0;
    v25 = v22 > 1e-12f;
    *(v256_u *)&local_210[24] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_210[60] = 1;
    *(uint32_u *)&local_210[64] = 0xffffffff;
    v26 = (struct s_1430d5830_33 *)sub_145238d70(v1->f0x9c_32);
    v27 = *(uint128_t *)v26;
    local_1a8 = v18;
    local_198 = v27;
    if (__builtin_expect(!!((uint8_t)sub_140255db0(&local_198, &local_1a8) != 0), 0)) {
        *(uint32_u *)&local_210[16] = v26->f0x60_32;
        *(uint64_u *)&local_210[8] = v26->f0x58_64;
    }
    v28 = (struct s_1430d5830_34 *)sub_144fde790(this->f0xb0_32, ((uint64_t)&local_1a8 & 0xffffffffffffff00) | this->f0xbc_8);
    if (v28 != NULL) {
        if ((uint8_t)sub_144ff6c80(v28->f0x30_8, v28->f0x9c_32) != 0) {
            *(ptr_u *)&local_210[32] = v28;
        }
    }
    *(uint32_u *)&local_178[256] = 0;
    *(uint8_t *)&local_178[101] = 0;
    *(uint8_t *)&local_178[133] = 0;
    *(uint8_t *)&local_178[165] = 0;
    *(uint8_t *)&local_178[197] = 0;
    *(uint8_t *)&local_178[229] = 0;
    *(v256_u *)local_178 = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_178[48] = 0xffffffff;
    *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
    local_1b8 = v_select32x4(v_shl32x4(v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v20), v20);
    v29 = sub_140aad090(&local_1c8, &local_1b8, ((struct s_1403aba90_2 *)(local_210)), ((struct s_1403aba90_3 *)(local_178)));
    v30 = (uint32_t)v29 == 1;
    v31 = v30;
    if (!v30) {
        *(uint32_u *)a2 = 18;
    }
    return v31;
}

int32_t sub_1430d5b40(void)
{
    uint64_t v1, v2, v3, v7, v9, v10, v13, v14, v16, v17;
    uint16_t v4, v11;
    void *v5, *v12, *v15;
    struct s_1430d5b40_32 *v6, *v8;
    uint64_t local_48;

    if (*(uint16_u *)&g_147f0a738 != 0) {
        v1 = 0;
        do {
            v2 = v1 * 56;
            v3 = *(uint64_u *)&g_147f0a730 + v2;
            v4 = *(uint16_u *)(v3 + 18);
            v5 = (void *)(v3 + 8);
            v6 = ((struct s_1430c5f20_0 *)(*(ptr_u *)v5));
            local_48 = v2;
            if (v4 != 0) {
                v7 = (uint64_t)v4 * 88 + (uint64_t)v6;
                v8 = v6;
                do {
                    if (v8->f0x42_16 != 0) {
                        v9 = v8->f0x38_64;
                        if (v9 != 0) {
                            sub_144d9c130(v9);
                        }
                    }
                    if (v8->f0x32_16 != 0) {
                        v10 = v8->f0x28_64;
                        if (v10 != 0) {
                            sub_144d9c130(v10);
                        }
                    }
                    v11 = v8->f0x22_16;
                    if (v11 != 0) {
                        v12 = (void *)v8->f0x18_64;
                        v13 = (uint64_t)((uint32_t)v11 << 3) * 3;
                        v14 = 0;
                        do {
                            v15 = ((char *)(v12)) + v14;
                            if (*(uint16_u *)(((char *)(v15)) + 18) == 0) goto continue_b15;
                            v16 = *(uint64_u *)(((char *)(v15)) + 8);
                            if (v16 != 0) {
                                sub_144d9c130(v16);
                            }
                        continue_b15:
                            v14 = v14 + 24;
                        } while (v13 != v14);
                        if (v12 != NULL) {
                            sub_144d9c130(((uint64_t)(v12)));
                        }
                    }
                    if (v8->f0x12_16 == 0) goto continue_b21;
                    v17 = v8->f0x8_64;
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                continue_b21:
                    v8 = ((struct s_1430c5f20_0 *)(((char *)((void *)v8)) + 88));
                } while ((uint64_t)v8 != v7);
            }
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            v1 = v1 + 1;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v3 + 16) = 0;
            *(uint8_t *)v3 = 1;
        } while (v1 < *(uint16_u *)&g_147f0a738);
    }
    sub_145badd90(((void *)(*(uint64_u *)&g_147f0a730)), *(uint16_u *)&g_147f0a740);
    *(uint64_u *)&g_147f0a730 = 0;
    *(uint16_u *)&g_147f0a738 = 0;
    *(uint16_u *)&g_147f0a740 = 0;
    return 0;
}

struct class_1463cbe70 *class_1463cbe70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

struct s_1430d5cd0_0 *sub_1430d5cd0(struct s_1430d5cd0_0 *a1)
{
    a1->f0x0_8 = 0;
    ((struct class_1463cbb20 *)((struct class_1463cbb20 *)((uint64_t)a1 + 16)))->ctor();
    a1->f0x830_64 = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 2080) = 0;
    return a1;
}

void sub_1430d5d10(struct s_1430d5d10_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x830_32 == 1), 0)) {
        sub_1430d5d40(a1);
    }
    ((struct class_1463cbb20 *)((struct class_1463cbb20 *)((uint64_t)a1 + 16)))->dtor(); return;
}

void sub_1430d5d40(struct s_1430d5d40_0 *a1)
{
    struct s_1430d5d40_32 *v1;
    struct s_1430d5d40_33 *v2;
    void *v3;
    struct s_1430d5d40_34 *v4;

    v1 = (struct s_1430d5d40_32 *)a1->f0x820_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x830_32 != 1) {
        return;
    }
    v2 = (struct s_1430d5d40_33 *)sub_144ef6280(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x1c_8 = v2->f0x1c_8 & 0xdf;
    }
    v3 = ((char *)((void *)a1)) + 16;
    ((struct class_1463cbb20 *)((struct class_1463cbb20 *)v3))->vf5(0);
    sub_140f7b3f0(((struct s_14008e810_0 *)(v3)));
    v4 = (struct s_1430d5d40_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x820_64 + 156));
    if (v4 != NULL) {
        v4->f0x62c0_32 = v4->f0x62c0_32 & 0xffffcffd;
    }
    a1->f0x830_32 = 2;
    return;
}

uint64_t sub_1430d5dc0(void)
{
    struct s_14591efb0_0 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f0aa38)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a952368));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_14a952368 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f0aa38)))));
}

int8_t sub_1430d5e10(struct s_1430d5e10_0 *a1)
{
    struct s_1430d5e10_34 *v1;
    uint64_t v2;

    if ((a1->f0x0_8 & 2) != 0 || (uint16_t)(a1->f0x20_32 - 3) <= 1) {
        v1 = (struct s_1430d5e10_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x820_64 + 156)) + 1640))), 278);
        if (v1 != NULL) {
            v2 = sub_1400be6b0(((struct class_14633aab0 *)(v1->f0x280_64)), 0x550a14cf);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1430d5e70(struct s_1430d5e70_0 *a1, struct s_1430d5e70_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v4, v116, v125, v134, v135;
    struct s_1430d5e70_33 *v2;
    struct s_140f204e0_0 *v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v46, v47, v48, v49, v50,
        v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v111, v112, v117, v124;
    float v38, v39, v40, v41, v42, v43, v44, v45;
    struct s_1452291b0_1 *v52;
    uint64_t v110, v123, v127, v130, v131;
    v256_t v113, v114;
    struct s_1430d5e70_1 *v115;
    struct s_1430d5e70_35 *v118;
    bool v119;
    void *v120, *v122, *v129;
    uint8_t v121;
    struct s_1430d5e70_38 *v126;
    uint16_t v128;
    struct s_1430d5e70_39 *v132;
    struct s_1430d5e70_40 *v133;
    uint128_t local_368;
    uint8_t local_358[16];
    uint8_t local_330[12];
    uint8_t local_320[48];
    uint8_t local_2e8[56];
    uint8_t local_2b0[20];
    uint8_t local_298[68];
    uint8_t local_248[48];
    uint8_t local_218[31];
    uint8_t local_1f0[24];
    uint8_t local_1d8[48];
    uint8_t local_1a8[31];
    uint8_t local_188[170];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v1 = 0;
    } else {
        a1->f0x830_32 = 1;
        a1->f0x820_64 = (uint64_t)a2;
        v2 = (struct s_1430d5e70_33 *)a5;
        v3 = (struct s_140f204e0_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v3 != NULL) {
            sub_140f204e0(v3);
        }
        sub_1404610e0(local_1d8, v2->f0x18_32);
        v4 = *(uint32_u *)local_1d8;
        a1->f0x82c_32 = v4;
        a1->f0x0_8 = a4;
        sub_140817870(((struct s_140813400_34 *)(local_320)));
        sub_140817870(((struct s_140813400_34 *)(local_2e8)));
        *(uint64_u *)local_2b0 = 0;
        *(uint32_u *)&local_2b0[8] = 0;
        *(uint32_u *)&local_2b0[16] = 0;
        *(uint32_u *)&local_298[64] = 8;
        sub_140817ef0(((struct s_1400df830_33 *)(local_298)));
        ((struct class_1461ba660 *)((struct class_1461ba660 *)local_2b0))->vf9(2);
        *(uint32_u *)&local_1d8[8] = 0;
        *(ptr_u *)local_1d8 = (void *)&g_1466e1730;
        *(uint32_u *)&local_1d8[16] = v4;
        ((struct class_1466e1730 *)((struct class_1466e1730 *)local_1d8))->vf3(local_2b0);
        v5 = *(uint128_t *)a3;
        v6 = *(uint128_t *)(((char *)(a3)) + 16);
        v7 = *(uint128_t *)(((char *)(a3)) + 32);
        v8 = *(uint128_t *)(((char *)(a3)) + 48);
        sub_144f7ac60(local_1d8);
        v9 = *(uint32_u *)local_1d8;
        v10 = *(uint32_u *)&local_1d8[4];
        v11 = *(uint32_u *)&local_1d8[8];
        v12 = v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
        sub_144f7ac60(local_248);
        v13 = *(uint128_t *)local_248;
        v14 = v_shuffle32x4(v_fmul32x4(v12, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v16, u128(0x358637bd358637bd, 0x358637bd358637bd));
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v17, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            local_368 = v8;
            v18 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v19 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18);
            v20 = rsqrtps(v19);
            v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v19, v_fmul32x4(v20, v20)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
            v22 = v_fmul32x4(v16, v16);
            v23 = v_fmuladd32x4(v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v22, v22), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v24 = v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
            v25 = (uint32_t)v24;
            v26 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v18), v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v13);
            v27 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7)), v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_shuffle32x4(v12, v12, 1, 2, 4, 7)));
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v17)), 0, 32) & v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v16, v_fmuladd32x4(v_fneg32x4(v21), v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v23, v21)));
            v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
            v34 = v_shuffle32x4(v33, v33, 1, 1, 3, 3);
            v35 = v_shuffle64x2(v33, v33, 1, 2);
            v36 = cosf(v32);
            v37 = sinf(v32);
            v38 = 1.0f - as_f32((uint32_t)v36);
            v39 = as_f32((uint32_t)v33) * v38;
            v40 = as_f32((uint32_t)v35) * as_f32((uint32_t)v37);
            v41 = as_f32((uint32_t)v34) * v39;
            v42 = as_f32((uint32_t)v35) * v39;
            v43 = as_f32((uint32_t)v35) * (as_f32((uint32_t)v34) * v38);
            v44 = as_f32((uint32_t)v34) * as_f32((uint32_t)v37);
            v45 = as_f32((uint32_t)v33) * as_f32((uint32_t)v37);
            v46 = (uint32_t)v5;
            v47 = v_shuffle32x4(v_shuffle32x4(insert128(v33, as_u32(f32_fma(v38, as_f32((uint32_t)v33) * as_f32((uint32_t)v33), as_f32((uint32_t)v36))), 0, 32), insert128(v34, as_u32(v41 + v40), 0, 32), 0, 4, 2, 3), insert128(v35, as_u32(v42 - v44), 0, 32), 0, 1, 4, 3);
            v48 = v_shuffle32x4(v_shuffle32x4(insert128(v34, as_u32(v41 - v40), 0, 32), insert128(v34, as_u32(f32_fma(v38, as_f32((uint32_t)v34) * as_f32((uint32_t)v34), as_f32((uint32_t)v36))), 0, 32), 0, 4, 2, 3), insert128(v35, as_u32(v43 + v45), 0, 32), 0, 1, 4, 3);
            v49 = v_shuffle32x4(v_shuffle32x4(insert128(v35, as_u32(v42 + v44), 0, 32), insert128(v35, as_u32(v43 - v45), 0, 32), 0, 4, 2, 3), insert128(v35, as_u32(f32_fma(v38, as_f32((uint32_t)v35) * as_f32((uint32_t)v35), as_f32((uint32_t)v36))), 0, 32), 0, 1, 4, 3);
            v50 = (uint32_t)v6;
            v51 = (uint32_t)v7;
            v8 = local_368;
            v5 = v_fmuladd32x4(v49, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v47, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
            v6 = v_fmuladd32x4(v49, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v47, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
            v7 = v_fmuladd32x4(v49, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v47, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
        }
        v52 = (struct s_1452291b0_1 *)sub_1450021b0(*(uint64_u *)(sub_144e63d10(a2->f0x9c_32) + 1672));
        v53 = *(uint128_t *)(a1->f0x820_64 + 112);
        v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v55 = v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v53);
        if (v52 != NULL) {
            v56 = *(uint128_t *)(((char *)((void *)v52)) + 112);
            v57 = *(uint128_t *)(((char *)((void *)v52)) + 64);
            v58 = *(uint128_t *)(((char *)((void *)v52)) + 80);
            v59 = *(uint128_t *)(((char *)((void *)v52)) + 96);
            v60 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
            v61 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
            v62 = v_shuffle32x4(v57, v57, 2, 0, 5, 7);
            v63 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
            v64 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
            v65 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
            v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v67 = v_fmuladd32x4(v_shuffle64x2(v66, v66, 1, 3), 0x4200000042000000, v56);
            v68 = v_fsub32x4(v8, v67);
            v69 = v_fsub32x4(v55, v67);
            v70 = v_fmuladd32x4(v_fneg32x4(v63), v62, v_fmul32x4(v61, v60));
            v71 = (uint32_t)v69;
            v72 = v_fmuladd32x4(v_fneg32x4(v60), v65, v_fmul32x4(v64, v62));
            v73 = v_fmuladd32x4(v_fneg32x4(v64), v61, v_fmul32x4(v65, v63));
            v74 = v_shuffle32x4(v_fmul32x4(v70, v59), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = rcpps(v76);
            v78 = v_shuffle32x4(v72, 0, 0, 4, 1, 5);
            v79 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v76, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))), v77, v77) & v_fcmp_une32x4(v76 ^ u128(0x8000000080000000, 0x8000000080000000), v76);
            v80 = v_shuffle32x4(v73, v70, 0, 4, 1, 5);
            v81 = v_fmul32x4(v79, v_shuffle32x4(v80, v78, 0, 4, 1, 5));
            v82 = v_fmul32x4(v79, v_shuffle32x4(v80, v78, 2, 6, 3, 7));
            v83 = (uint32_t)v5;
            v84 = v_fmul32x4(v79, v_shuffle32x4(v_shuffle32x4(v73, v70, 2, 6, 3, 7), v_shuffle32x4(v72, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v85 = (uint32_t)v6;
            v86 = (uint32_t)v7;
            v87 = (uint32_t)v68;
            v5 = v_fmuladd32x4(v84, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v81, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
            v6 = v_fmuladd32x4(v84, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v81, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
            v8 = v_fmuladd32x4(v84, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v81)));
            v55 = v_fmuladd32x4(v84, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v81)));
            v7 = v_fmuladd32x4(v84, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v81, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
        }
        v88 = v_shuffle32x4(v8, v55, 0, 1, 6, 3);
        v89 = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
        v90 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
        v91 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
        v92 = v_shuffle32x4(v91, v91, 1, 2, 4, 4);
        v93 = v_fadd32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 6), v_shuffle32x4(v90, v90, 1, 2, 4, 5));
        v94 = v_fadd32x4(v93, v_shuffle32x4(v90, v90, 0, 1, 6, 4));
        v95 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v90, v93), v94, 0, 1, 2, 7));
        v96 = rsqrtps(v95);
        v97 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
        v98 = v_fadd32x4(v97, v92);
        v99 = v_fsub32x4(v97, v92);
        v100 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v101 = v_shuffle32x4(v98, v99, 4, 1, 2, 3);
        v102 = v_shuffle32x4(v98, v99, 0, 5, 2, 3);
        v103 = (uint32_t)v100;
        v104 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
        v105 = (uint32_t)v5;
        v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
        v107 = (uint32_t)v_fcmp_olt32x4(0, v94);
        *(uint128_t *)local_1d8 = v_select32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v100, v100, 3, 3, 7, 7), v_shuffle32x4(v99, v95, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v106, v104) & v_fcmp_olt32x4(v89, v104), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v98, v99, 1, 0, 6, 6), v95, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v106, v89), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v102, v102, 1, 2), v95, 0, 5, 2, 3), v_shuffle32x4(v100, v100, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v101, v101, 0, 2, 5, 4), v95, 4, 1, 2, 3)))));
        v108 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v109 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v108), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v108, v108), v88));
        v110 = v_truncsats32to16x4(v_ftosi_rtz32x4(v109));
        *(uint128_t *)&local_1d8[16] = v_shuffle32x4(v_shuffle32x4(v88, v_fmuladd32x4(v_fneg32x4(v109), u128(0x4200000042000000, 0x4200000042000000), v88), 4, 5, 2, 3), ((uint128_t)v110 << 64) | v110, 0, 1, 2, 4);
        v111 = v_fmuladd32x4(v7, v7, v_fmuladd32x4(v6, v6, v_fmul32x4(v5, v5)));
        v112 = rsqrtps(v111);
        *(uint128_t *)&local_1d8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v111) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v111);
        sub_145ed1090(((struct s_141c96c90_0 *)(local_248)), local_1d8, v52);
        v113 = *(v256_u *)local_248;
        v114 = *(v256_u *)&local_248[16];
        *(uint128_t *)local_1a8 = 0;
        *(uint32_u *)&local_1a8[16] = 0x1ffff;
        *(uint64_u *)&local_1a8[20] = 0;
        *(uint16_u *)&local_1a8[28] = 255;
        *(uint8_t *)&local_1a8[30] = 0;
        *(uint128_t *)&local_188[80] = 0;
        *(uint64_u *)&local_188[96] = 0;
        *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_188[144] = 0x358637bd;
        *(uint16_u *)&local_188[148] = 0;
        *(uint64_u *)&local_188[152] = 0xbf800000bf800000;
        *(uint32_u *)&local_188[160] = 0xbf800000;
        *(uint8_t *)&local_188[164] = 1;
        *(uint8_t *)&local_188[169] = 0;
        *(uint32_u *)&local_188[165] = 0;
        v115 = (struct s_1430d5e70_1 *)a1->f0x820_64;
        *(ptr_u *)&local_188[128] = v115;
        *(v256_u *)local_1d8 = v113;
        *(v256_u *)&local_1d8[16] = v114;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_1a8)), ((struct s_142b7ddb0_1 *)(local_218)));
        v116 = *(uint32_u *)&local_218[27];
        *(uint32_u *)&local_1a8[24] = *(uint32_u *)&local_218[24];
        *(uint32_u *)&local_1a8[27] = v116;
        sub_145404590(v115->f0x9c_32, local_358);
        v117 = *(uint128_t *)local_358;
        *(uint32_u *)&local_320[8] = 0x41200000;
        *(uint128_t *)&local_188[112] = v117;
        *(uint64_u *)&local_188[136] = 0;
        *(uint32_u *)&local_320[16] = 0x3f800000;
        *(uint64_u *)local_320 = 0xff7fffff40a00000;
        *(uint64_u *)&local_320[28] = 0x3f80000000000000;
        *(uint16_u *)&local_188[148] = 257;
        *(uint32_u *)&local_320[44] = 0x3f800000;
        sub_140817720(((struct s_140817720_0 *)(local_320)), ((struct s_1408172e0_1 *)(local_1d8)));
        v118 = (struct s_1430d5e70_35 *)sub_144d9f7c0(a2->f0x9c_32);
        v119 = v118 == NULL;
        if (!v119) {
            v118->f0x62c0_32 = v118->f0x62c0_32 | 0x3002;
        }
        if (*(int32_u *)&local_298[64] < 1) {
            v1 = 0;
        } else {
            v120 = *(ptr_u *)local_298;
            if (v120 == NULL) {
                v1 = 0;
            } else {
                a1->f0x828_32 = *(uint32_u *)v120;
                if (!v119) {
                    *(uint64_u *)&local_358[8] = 2;
                    *(uint64_u *)local_358 = 0x3f000000bf800000;
                    sub_140e232d0(v118, 0xabc9ce74, 0, 0.5f, 0, 0, ((uint64_t)(local_358)));
                    *(uint32_u *)local_358 = 0;
                    *(uint64_u *)&local_358[8] = 0x500000000;
                    sub_1409c7a60(((struct s_140341340_1 *)(local_358)), 0.0);
                    v118->f0x1490_32 = *(uint32_u *)local_358;
                    v118->f0x1494_32 = 0x3f000000;
                    v118->f0x1498_64 = *(uint64_u *)&local_358[8];
                    v118->f0x14a0_32 = 0;
                    sub_1409c7a00(((struct s_140030d60_0 *)(((char *)((void *)v118)) + 5296)), 0.0);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v121 = *(uint128_t *)a1;
                v122 = ((char *)((void *)a1)) + 16;
                v123 = *(uint64_u *)(*(uint64_u *)local_298 + 88);
                *(uint32_u *)&local_1f0[8] = 0;
                *(ptr_u *)local_1f0 = (void *)&g_1466e1700;
                v124 = v121;
                *(uint64_u *)&local_1f0[16] = v123;
                *(uint64_u *)local_330 = v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(v_shuffle8x16(v124, v124, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0) & 0x104, 0)), 0x44000000490d4, 0x5400000049054);
                *(uint32_u *)&local_330[8] = 0;
                sub_140c7d270(((struct s_14020bbd0_32 *)(local_358)), ((uint64_t)(local_1f0)), ((struct s_14001b020_1 *)(local_330)));
                sub_140c7cc80(((struct s_14008e810_0 *)(v122)), a2, ((struct s_1403823f0_1 *)(local_248)), ((struct s_140c7cc90_3 *)(local_358)), 1);
                v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
                    v125 = 4;
                } else if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x820_64 + 156)) == 0) {
                    v125 = 4;
                } else {
                    v126 = (struct s_1430d5e70_38 *)a1->f0x790_64;
                    if (v126 == NULL) {
                        v125 = 0;
                    } else {
                        v126->f0x40_32 = 0;
                        VCALL(v126, 20)(v126);
                        v125 = 0;
                    }
                }
                a1->f0x4b8_32 = v125;
                sub_140c7d590(((struct s_14008e810_0 *)(v122)), a1->f0x834_32);
                sub_140c7d320(((struct s_14008e810_0 *)(v122)), -1.0f);
            }
        }
        v127 = *(uint64_u *)&local_188[96];
        if (v127 != 0) {
            ((fn_t)v127)(local_188);
        }
        *(uint32_u *)&local_298[64] = 0;
        v128 = *(uint16_u *)&local_2b0[10];
        if (v128 == 0) {
            return v1;
        }
        v129 = *(ptr_u *)local_2b0;
        v130 = (uint64_t)((uint32_t)v128 << 5) * 3;
        v131 = 0;
        do {
            v132 = ((struct s_1430d5e70_39 *)(*(ptr_u *)(((char *)(v129)) + v131 + 88)));
            if (v132 == NULL) goto continue_b26;
            v133 = (struct s_1430d5e70_40 *)v132->f0x18_64;
            v134 = atomic_add32((uint64_t)&v132->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v134 == 1), 0)) {
                VCALL(v132, 0)(v132, 1);
            }
            if (v133 == NULL) goto continue_b26;
            v135 = atomic_add32((uint64_t)&v133->f0x10_32, 0xffffffff);
            if (v135 == 1) {
                VCALL(v133, 0)(v133, 1);
            }
        continue_b26:
            v131 = v131 + 96;
        } while (v130 != v131);
        if (v129 != NULL) {
            sub_144d9c130(((uint64_t)(v129)));
        }
    }
    return v1;
}

int32_t sub_1430d6ad0(struct s_1430d6ad0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v8, v11, v13, v15, v16, v19, v21, v22, v23, v24, v41, v45, v48, v56, v58;
    uint8_t v3, v4, v43, v47;
    struct s_1430d6ad0_34 *v5;
    struct s_144ffb1c0_3 *v6;
    struct s_1430d6ad0_36 *v7;
    uint64_t v9, v44, v46, v50, v60;
    struct s_1430d6ad0_37 *v10;
    void *v12, *v17, *v20, *v39, *v61;
    uint128_t v14, v18, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v42, v54,
        v63;
    struct s_1430d6ad0_39 *v40;
    struct s_1430d6ad0_45 *v49, *v55;
    struct s_1430d6ad0_42 *v51;
    struct s_140b9f420_0 *v52;
    struct s_1430d6ad0_44 *v53;
    struct s_140315fb0_0 *v57;
    v256_t v59;
    struct s_14017c310_0 *v62;
    uint128_t local_118;
    uint8_t local_108[93];
    uint8_t local_a8[48];

    v1 = *(uint32_u *)(a1->f0x820_64 + 156);
    if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1640))), 278) == 0) {
        v2 = v1;
    } else if ((a1->f0x814_8 & 4) != 0) {
        v2 = v1;
    } else {
        v3 = a1->f0x0_8;
        v4 = v3;
        if ((v3 & 0x20) != 0) {
            v2 = v1;
        } else {
            v5 = (struct s_1430d6ad0_34 *)sub_144d9f7c0(v1);
            v6 = (struct s_144ffb1c0_3 *)sub_1409e8100(v5->f0x1fe4_32, ((void *)(v5->f0x1fe8_64)), 0xa0f05469, 0);
            if (v6 == NULL) {
                v2 = v1;
            } else {
                v7 = (struct s_1430d6ad0_36 *)((void * (*)(FD_ANYARGS))sub_144f124c0)(*(uint64_u *)(((char *)(sub_144f12500(v1))) + 48), 0, 105, 0);
                v8 = a1->f0x82c_32;
                if (__builtin_expect(!!(v8 == 0), 1)) {
                    v9 = 0;
                } else {
                    v10 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                    v11 = v10->f0x20_32;
                    if (v11 == 0) {
                        v9 = 0;
                    } else {
                        v12 = (void *)v10->f0x28_64;
                        v13 = v11 - 1;
                        v14 = (uint8_t)v8 & 0x7f;
                        v15 = v8 >> 7;
                        for (;;) {
                            v16 = v15 & v13;
                            v17 = ((char *)(v12)) + (uint64_t)v16 * 272;
                            v18 = *(uint128_t *)v17;
                            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v19 != 0) {
                                v20 = ((char *)(v17)) + 16;
                                v21 = (uint16_t)v19;
                                do {
                                    v22 = ctz32(v21);
                                    if (*(uint32_u *)(((char *)(v20)) + (v22 << 4)) != v8) goto continue_1430d6c10;
                                    v23 = (v16 << 4) | v22;
                                    if (v23 == -1) {
                                        v9 = 0;
                                        goto break_b16;
                                    }
                                    v9 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v12)) + (uint64_t)(v23 >> 4) * 272 + ((v22 & 0xf) << 4) + 20)), ((char *)((void *)a1)) + 2088)));
                                    v4 = a1->f0x0_8;
                                    goto break_b16;
                                continue_1430d6c10:
                                    v24 = (v21 - 1) & v21;
                                    v21 = v24;
                                } while (v21 != 0);
                            }
                            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                                v9 = 0;
                                break;
                            }
                            v15 = v16 + 1;
                        }
                    }
                }
            break_b16:
                sub_140f7b860(v7, 1, 0, 0.0, 0x3e087fcc, (v4 & 0x40) >> 6, 0, v9);
                sub_141a4f2f0(((void *)(*(uint64_u *)(v7->f0x1d0_64 + 8))), v6);
                sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 336)), local_a8, 0);
                v25 = *(uint128_t *)local_a8;
                v26 = *(uint32_u *)&local_a8[12];
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = *(uint128_t *)&local_a8[32];
                v29 = *(uint128_t *)&local_a8[16];
                v30 = v_fadd32x4(v25, v25);
                v31 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
                v32 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
                v33 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
                v34 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
                v35 = v_fmuladd32x4(v32, v30, v_fmul32x4(v33, v27));
                v36 = v_fmuladd32x4(v_fneg32x4(v27), v34, v_fmul32x4(v31, v30));
                v37 = v_fmuladd32x4(v_fneg32x4(v34), v32, v_fneg32x4(v_fmuladd32x4(v31, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)local_108 = v_fmul32x4(v_shuffle32x4(v36, v_shuffle32x4(v37, v35, 0, 5, 2, 3), 4, 5, 2, 3), v28);
                *(uint128_t *)&local_108[16] = v_fmul32x4(v_shuffle32x4(v35, v_shuffle32x4(v36, v37, 0, 5, 2, 3), 4, 5, 2, 3), v28);
                *(uint128_t *)&local_108[32] = v_fmul32x4(v_shuffle32x4(v37, v_shuffle32x4(v35, v36, 0, 5, 2, 3), 4, 5, 2, 3), v28);
                v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v29);
                sub_140813ad0(((void *)(*(uint64_u *)(v7->f0x1d0_64 + 8))), ((struct s_140118050_0 *)(local_108)));
                a1->f0x814_8 = a1->f0x814_8 | 4;
                v2 = *(uint32_u *)(a1->f0x820_64 + 156);
                rbx = (uint64_t)local_a8;
            }
        }
    }
    v39 = (void *)sub_144d9f7c0(v2);
    if (v39 != NULL) {
        v40 = (struct s_1430d6ad0_39 *)sub_144ecfea0(v39);
        local_118 = *(uint128_t *)v40;
        v41 = v40->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v41, 1,   &v42);
        *(uint128_t *)local_108 = 0;
        *(uint64_u *)&local_108[16] = 0x3f00000000000000;
        *(uint8_t *)&local_108[24] = 2;
        sub_144e2d0f0(local_108, v42);
        sub_144e2c700(v39, ((struct s_144e2c710_1 *)(local_108)));
        rbx = (uint64_t)local_108;
    }
    v43 = a1->f0x0_8;
    if ((v43 & 8) != 0) {
        v44 = sub_144fa1860(*(uint32_u *)(a1->f0x820_64 + 156)) + 3687;
        *(uint8_t *)v44 = *(uint8_t *)v44 | 0x80;
    }
    if ((v43 & 1) != 0) {
        v45 = *(uint32_u *)(a1->f0x820_64 + 156);
        if (sub_144e63d10(v45) != 0) {
            v46 = sub_144e63d10(v45) + 554;
            *(uint8_t *)v46 = *(uint8_t *)v46 | 0x10;
        }
    }
    v47 = ((a1->f0x814_8 & 0x40) >> 6) | (a1->f0x20_16 != 4);
    v48 = (rbx & 0xffffffffffffff00) | v47;
    if (v47 == 0) {
        v49 = (struct s_1430d6ad0_45 *)a1->f0x7d0_64;
        v50 = *(uint64_u *)((v49 != NULL ? (uint64_t)v49 : (uint64_t)a1 + 1536) + 80);
        if (v50 != 0) {
            sub_140b9dd00(((struct s_140b9dd00_0 *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(*(uint32_u *)(a1->f0x820_64 + 156)))) + 48))), 0))), ((void *)(v50)), 0.25f);
        }
    } else {
        v51 = (struct s_1430d6ad0_42 *)a1->f0x650_64;
        if (v51 != NULL && (v51->f0x22c_8 & 1) != 0) {
            v52 = (struct s_140b9f420_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(*(uint32_u *)(a1->f0x820_64 + 156)))) + 48))), 0);
            v53 = (struct s_1430d6ad0_44 *)a1->f0x790_64;
            if (v53 == NULL) {
                v54 = 0xbf800000;
            } else {
                v54 = v53->f0x3c_32;
            }
            v55 = (struct s_1430d6ad0_45 *)a1->f0x7d0_64;
            sub_140b9f420(v52, ((struct s_14020d810_34 *)(*(uint64_u *)((v55 != NULL ? (uint64_t)v55 : (uint64_t)a1 + 1536) + 80))), v54, 0, 0, 0);
        }
        v56 = *(uint32_u *)(a1->f0x820_64 + 156);
        v57 = (struct s_140315fb0_0 *)sub_14531ddb0(v56);
        if (v57 == NULL) {
            v58 = v56;
        } else {
            v59 = *(v256_t *)&g_1461697a0;
            *(uint64_u *)local_108 = 0x3b4a67de0000000e;
            *(uint128_u *)&local_108[8] = 0;
            *(uint32_u *)&local_108[24] = 0;
            *(v256_u *)&local_108[28] = v59;
            *(uint64_u *)&local_108[60] = 0x4248000042480000;
            *(uint64_u *)&local_108[68] = 0x41f0000041f00000;
            *(uint64_u *)&local_108[76] = 0x41f0000041f00000;
            *(uint64_u *)&local_108[84] = 0x241f00000;
            *(uint8_t *)&local_108[92] = 0;
            sub_1451d3090(v57, ((struct s_140315ed0_1 *)(local_108)));
            v58 = *(uint32_u *)(a1->f0x820_64 + 156);
        }
        v60 = sub_144e6ea40(v58);
        if (v60 != 0) {
            v61 = ((char *)((void *)a1)) + 16;
            v62 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v60)));
            sub_1404b8950(v62, 0x780a7c02, ((char *)((void *)a1)) + 2092, 1);
            sub_1404b8950(v62, 0x8562fbde, ((char *)((void *)a1)) + 2088, 1);
            ((void (*)(FD_ANYARGS))sub_141148da0)(v61,   &v63);
            *(uint32_u *)local_108 = v63;
            sub_14017c310(v62, 0x87de3e60, local_108, 1);
            *(uint32_u *)local_108 = a1->f0x7f8_32;
            sub_14017c310(v62, 0x53b604bc, local_108, 1);
        }
        sub_143ddc1d0();
    }
    return v48;
}

int32_t sub_1430d70b0(void)
{
    sub_1430d70d0();
    return sub_14521d2a0(((struct s_140b0ad20_0 *)(&g_147f0a808)));
}

void sub_1430d70d0(void)
{
    sub_14521d2a0(((struct s_140b0ad20_0 *)(&g_147f0a8d0))); return;
}

void sub_1430d70e0(struct s_1430d70e0_0 *a1, uint8_t a2)
{
    a1->f0x485_8 = (a2 << 2) | (a1->f0x485_8 & 0xf9) | 2;
    return;
}

void sub_1430d7100(struct s_1430d7100_0 *a1)
{
    uint64_t rbx;
    void *v1, *v10, *v13, *v15, *v18, *v19, *v67, *v70, *v71, *v76, *v77, *v81, *v82, *v83, *v84, *v91,
        *v92, *v96, *v97, *v101, *v102, *v103, *v104, *v111, *v118;
    struct s_1430d7100_32 *v2;
    int32_t v3, v4, v7, v112, v113;
    uint64_t v5, v8, v12, v14, v47, v64, v65, v69, v74, v75, v80, v86, v87, v94, v95, v100, v106, v107,
        v116, v117, v120, v127, v130, v136;
    uint128_t v6, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v51, v52, v53, v54, v58, v59, v60,
        v61, v62, v63, v72, v73, v78, v85, v89, v93, v98, v105, v109, v128, v138, v139;
    uint32_t v9, v17, v50, v55, v56, v57, v66, v68, v119, v121, v123, v124, v125, v126, v131, v132, v134,
        v135;
    uint16_t v11, v114;
    struct s_140092760_0 *v16;
    v256_t v79, v88, v90, v99, v108, v110, v137;
    struct s_1430ce3a0_0 *v115;
    struct s_1430d7100_33 *v122;
    struct s_144e40a00_0 *v129;
    struct s_1430d7100_34 *v133;
    uint32_t local_24c;
    uint32_t local_248;
    uint8_t local_244[12];
    uint8_t local_238[12];
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[48];
    uint8_t local_1e8[31];
    uint8_t local_1c8[64];
    uint8_t local_188[64];
    uint8_t local_148[44];
    uint8_t local_118[48];

    v1 = (void *)a1->f0x3a0_64;
    *(uint64_u *)local_148 = VCALL(v1, 26)(v1);
    *(uint64_u *)&local_148[8] = 0xffffffff;
    *(uint64_u *)&local_148[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[32] = 0x3f80000000000000;
    *(uint32_u *)&local_148[40] = 0xca197031;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_148)));
    v2 = ((struct s_140014650_34 *)(*(ptr_u *)local_148));
    v3 = *(uint32_u *)&local_148[8];
    v4 = v2->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(((v3 >= v4) | (v3 < *(int32_u *)&local_148[16])) != 0), 0)) {
        return;
    }
    v5 = v2->f0x20_64;
    if (((v5 == 0xffffffffffffffe0 - (uint64_t)v2) | (v5 == 1)) != 0) {
        return;
    }
    if (a1->f0x358_64 != 0) {
        return;
    }
    *(uint64_u *)local_238 = 0;
    *(uint32_u *)&local_238[8] = 0;
    local_24c = 0;
    *(uint64_u *)&local_244[4] = 0;
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)&local_1c8[48] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6);
    v7 = v3;
    v8 = (uint32_t)v4;
    v9 = 0;
    v10 = NULL;
    v11 = 0;
    do {
        v12 = v2->f0x20_64;
        if (v12 == 1) break;
        if (v12 == 0xffffffffffffffe0 - (uint64_t)v2) break;
        v13 = ((char *)((void *)v2)) + 32 + v12;
        v14 = (uint32_t)((int32_t)(v7 + *(uint32_u *)&local_148[12]) % (int32_t)v8);
        *(uint64_u *)local_218 = 0;
        *(uint64_u *)&local_218[8] = 0x3f80000000000000;
        *(uint128_t *)&local_218[16] = 0;
        *(uint64_u *)&local_218[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_218[40] = 0x3f8000003f800000;
        *(uint128_t *)local_1e8 = 0;
        *(uint32_u *)&local_1e8[16] = 0x1ffff;
        *(uint64_u *)&local_1e8[20] = 0;
        *(uint16_u *)&local_1e8[28] = 255;
        *(uint8_t *)&local_1e8[30] = 0;
        v15 = ((char *)(v13)) + v14 * 80;
        sub_140092750(&local_220, sub_144d9e2f0(((struct s_1400525e0_35 *)(v15)), 0x2073d68d));
        *(uint32_u *)local_244 = 0;
        sub_140092750(&local_228, sub_144d9e2f0(((struct s_1400525e0_35 *)(v15)), 0xe04571ca));
        v16 = (struct s_140092760_0 *)local_220;
        local_248 = 0;
        if (__builtin_expect(!!((uint8_t)sub_140092760(v16, local_244) == 0), 0)) {
            v17 = rbx;
        } else if ((uint8_t)sub_140092760(((struct s_140014c20_0 *)(local_228)), &local_248) == 0) {
            v17 = rbx;
        } else {
            v18 = (void *)a1->f0x3a0_64;
            v19 = ((char *)(v15)) + 76;
            VCALL(v18, 2)(v18, local_188, v8, v13);
            v20 = *(uint128_t *)local_188;
            v21 = *(uint128_t *)&local_188[16];
            v22 = *(uint128_t *)&local_188[32];
            v23 = *(uint32_u *)&local_188[20];
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = v_shuffle32x4(v22, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
            v26 = v_shuffle32x4(v_shuffle32x4(v20, v21, 4, 5, 2, 3), v22, 0, 5, 2, 3);
            v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 4);
            v28 = v_fadd32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 6), v_shuffle32x4(v25, v25, 1, 2, 4, 5));
            v29 = v_fadd32x4(v28, v_shuffle32x4(v25, v25, 0, 1, 6, 4));
            v30 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v25, v28), v29, 0, 1, 2, 7));
            v31 = rsqrtps(v30);
            v32 = v_shuffle32x4(v_shuffle32x4(v21, v22, 4, 5, 2, 3), v20, 2, 0, 5, 4);
            v33 = v_fadd32x4(v27, v32);
            v34 = v_fsub32x4(v32, v27);
            v35 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31));
            v36 = v_shuffle32x4(v33, v34, 4, 1, 2, 3);
            v37 = v_shuffle32x4(v33, v34, 0, 5, 2, 3);
            v38 = (uint32_t)v35;
            v39 = v_fmuladd32x4(v20, v20, v_fmuladd32x4(v21, v21, v_fmul32x4(v22, v22)));
            v40 = *(uint32_u *)local_188;
            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            v42 = *(uint32_u *)&local_188[40];
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = (uint32_t)v_fcmp_olt32x4(0, v29);
            v45 = *(uint128_t *)&local_188[48];
            *(uint128_t *)local_118 = v_select32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v_shuffle32x4(v34, v30, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v41, v43) & v_fcmp_olt32x4(v24, v43), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v33, v34, 1, 0, 6, 6), v30, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v41, v24), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v37, v37, 1, 2), v30, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v36, v36, 0, 2, 5, 4), v30, 4, 1, 2, 3)))));
            v46 = v_fround_rtz32x4(v_fmul32x4(v45, *(uint128_u *)&local_1c8[48]));
            v47 = v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
            v48 = rsqrtps(v39);
            *(uint128_t *)&local_118[16] = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), ((uint128_t)v47 << 64) | v47, 0, 1, 2, 4);
            *(uint128_t *)&local_118[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v39);
            sub_140cf6220(((struct s_140380920_0 *)(local_218)), ((struct s_14007c4d0_32 *)(local_1c8)), local_118, 0);
            v49 = *(uint128_t *)&local_1c8[16];
            v50 = local_248;
            v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            if (v50 == 0x7001e6a8) {
                v17 = 0;
            } else if (v50 == 0xedb08c3f) {
                v17 = 2;
            } else if (v50 != 0xd21505d4) {
                v17 = rbx;
            } else {
                v17 = 1;
            }
            v52 = *(uint128_t *)local_1c8;
            v53 = *(uint32_u *)&local_1c8[12];
            v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
            v55 = *(uint32_u *)v19;
            v56 = *(uint32_u *)local_244;
            v57 = local_24c;
            v58 = v_fadd32x4(v52, v52);
            v59 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
            v60 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
            v61 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
            v62 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
            v63 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v60, v58, v_fmul32x4(v61, v54)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v54), v62, v_fmul32x4(v59, v58)), v_fmuladd32x4(v_fneg32x4(v62), v60, v_fneg32x4(v_fmuladd32x4(v59, v61, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_1c8[32]);
            if (__builtin_expect(!!((uint16_t)v9 != (uint16_t)v57), 0)) {
                v64 = (uint16_t)v9;
                v65 = v57;
                v66 = v56;
                v67 = v10;
            } else {
                v64 = (uint16_t)v57;
                *(uint32_u *)&local_244[4] = v56;
                v68 = v64 + 16;
                local_24c = v68;
                v67 = (void *)sub_144d9c140(16, v68 << 6);
                v69 = (uint32_t)(uint16_t)v57 << 6;
                memcpy(v67, v10, v69);
                v70 = ((char *)(v67)) + v69;
                v71 = ((char *)(v70)) + 64;
                v72 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                v73 = v_shuffle64x2((uint128_t)(uint64_t)v70, (uint128_t)(uint64_t)v71, 0, 2);
                v74 = v_truncsats32to16x4(v_eq64x2(v73, 0));
                v75 = v_truncsats32to16x4((((uint128_t)v74 << 64) | v74) ^ v72);
                if (((uint8_t)v75 & 1) != 0) {
                    *(uint32_u *)v70 = 0;
                }
                v76 = ((char *)(v70)) + 128;
                v77 = ((char *)(v70)) + 192;
                if (((uint8_t)(v75 >> 16) & 1) != 0) {
                    *(uint32_u *)v71 = 0;
                }
                v78 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v76, (uint128_t)(uint64_t)v77, 0, 2), v73), *(v256_u *)&g_145f437e0));
                v79 = concat256_128(v78, v78);
                v80 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), 128) ^ v72);
                if (((uint8_t)v80 & 1) != 0) {
                    *(uint32_u *)v76 = 0;
                }
                if (((uint8_t)(v80 >> 16) & 1) != 0) {
                    *(uint32_u *)v77 = 0;
                }
                v81 = ((char *)(v70)) + 384;
                v82 = ((char *)(v70)) + 448;
                v83 = ((char *)(v70)) + 256;
                v84 = ((char *)(v70)) + 320;
                v85 = v_shuffle64x2((uint128_t)(uint64_t)v83, (uint128_t)(uint64_t)v84, 0, 2);
                v86 = v_truncsats32to16x4(v_eq64x2(v85, 0));
                v87 = v_truncsats32to16x4((((uint128_t)v86 << 64) | v86) ^ v72);
                if (((uint8_t)(v87 >> 32) & 1) != 0) {
                    *(uint32_u *)v83 = 0;
                }
                if (((uint8_t)(v87 >> 48) & 1) != 0) {
                    *(uint32_u *)v84 = 0;
                }
                v88 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v81, (uint128_t)(uint64_t)v82, 0, 2), v85), *(v256_u *)&g_145f437e0);
                v89 = v_truncsats32to16x8(v88);
                v90 = concat256_128(v89, v89);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), 128) ^ v72) >> 32) & 1) != 0) {
                    *(uint32_u *)v81 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v88, v88, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v72) >> 48) & 1) != 0) {
                    *(uint32_u *)v82 = 0;
                }
                v91 = ((char *)(v70)) + 512;
                v92 = ((char *)(v70)) + 576;
                v93 = v_shuffle64x2((uint128_t)(uint64_t)v91, (uint128_t)(uint64_t)v92, 0, 2);
                v94 = v_truncsats32to16x4(v_eq64x2(v93, 0));
                v95 = v_truncsats32to16x4((((uint128_t)v94 << 64) | v94) ^ v72);
                if (((uint8_t)v95 & 1) != 0) {
                    *(uint32_u *)v91 = 0;
                }
                v96 = ((char *)(v70)) + 640;
                v97 = ((char *)(v70)) + 704;
                if (((uint8_t)(v95 >> 16) & 1) != 0) {
                    *(uint32_u *)v92 = 0;
                }
                v98 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v96, (uint128_t)(uint64_t)v97, 0, 2), v93), *(v256_u *)&g_145f437e0));
                v99 = concat256_128(v98, v98);
                v100 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), 128) ^ v72);
                if (((uint8_t)v100 & 1) != 0) {
                    *(uint32_u *)v96 = 0;
                }
                if (((uint8_t)(v100 >> 16) & 1) != 0) {
                    *(uint32_u *)v97 = 0;
                }
                v101 = ((char *)(v70)) + 768;
                v102 = ((char *)(v70)) + 896;
                v103 = ((char *)(v70)) + 832;
                v104 = ((char *)(v70)) + 960;
                v105 = v_shuffle64x2((uint128_t)(uint64_t)v101, (uint128_t)(uint64_t)v103, 0, 2);
                v106 = v_truncsats32to16x4(v_eq64x2(v105, 0));
                v107 = v_truncsats32to16x4((((uint128_t)v106 << 64) | v106) ^ v72);
                if (((uint8_t)(v107 >> 32) & 1) != 0) {
                    *(uint32_u *)v101 = 0;
                }
                if (((uint8_t)(v107 >> 48) & 1) != 0) {
                    *(uint32_u *)v103 = 0;
                }
                v108 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v102, (uint128_t)(uint64_t)v104, 0, 2), v105), *(v256_u *)&g_145f437e0);
                v109 = v_truncsats32to16x8(v108);
                v110 = concat256_128(v109, v109);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 128) ^ v72) >> 32) & 1) != 0) {
                    *(uint32_u *)v102 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v108, v108, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v72) >> 48) & 1) != 0) {
                    *(uint32_u *)v104 = 0;
                }
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                v65 = local_24c;
                v66 = *(uint32_u *)&local_244[4];
            }
            v9 = v9 + 1;
            local_24c = v65;
            *(uint64_u *)&local_244[4] = v65;
            v111 = ((char *)(v67)) + ((uint32_t)v64 << 6);
            *(uint32_u *)v111 = v66;
            *(uint32_u *)(((char *)(v111)) + 4) = v17;
            *(uint128_t *)(((char *)(v111)) + 16) = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v49);
            *(uint128_t *)(((char *)(v111)) + 32) = v_fmul32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v63);
            *(uint32_u *)(((char *)(v111)) + 48) = v55;
            v10 = v67;
            v11 = v9;
        }
        sub_14549f490(((struct s_14549f490_0 *)(local_148)));
        v112 = *(uint32_u *)&local_148[8];
        if (v112 < *(int32_u *)&local_148[16]) break;
        v2 = ((struct s_140014650_34 *)(*(ptr_u *)local_148));
        v113 = v2->f0x1c_32 & 0x7fffffff;
        v7 = v112;
        v8 = (uint32_t)v113;
        rbx = v17;
    } while (v7 < v113);
    v114 = local_24c;
    *(uint16_u *)&local_238[8] = v9;
    *(uint16_u *)&local_238[10] = v114;
    *(ptr_u *)local_238 = v10;
    if (v11 != 0) {
        v115 = (struct s_1430ce3a0_0 *)sub_144f97130(5488);
        sub_1430d7cf0(((struct s_1430d7cf0_0 *)(v115)), a1->f0x3a0_64, ((struct s_140040120_33 *)(local_238)));
        a1->f0x358_64 = (uint64_t)v115;
        sub_1430ce3a0(v115, ((struct s_1402da0c0_46 *)(a1)));
        v116 = (uint32_t)v11 << 6;
        v117 = 0;
        do {
            v118 = ((char *)(v10)) + v117;
            if (*(uint32_u *)(((char *)(v118)) + 4) != 2) goto continue_b61;
            v119 = a1->f0x2b0_32;
            v120 = (v119 >> 17) & 0x1f;
            v121 = v119 >> 22;
            v122 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v120 << 3))));
            v123 = v119 & 0x1ffff;
            v124 = v122->f0x30_32;
            v125 = *(uint32_u *)(v122->f0x28_64 + ((uint64_t)v123 << 2));
            v126 = (((v125 >> 17) & 0x3ff) ^ v121) | ((v125 & v124) ^ v124);
            v127 = v126 != 0 ? 0 : v122->f0x8_32 * v123 + v122->f0x0_64;
            v128 = *(uint128_t *)(v127 + 80);
            v129 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(*(uint32_u *)(v127 + 156), (uint8_t)v126);
            if (__builtin_expect(!!(v129 == NULL), 0)) {
                v130 = v123;
                v131 = v121;
            } else {
                sub_144e40a00(v129, local_218);
                v132 = a1->f0x2b0_32;
                v128 = *(uint128_t *)local_218;
                v120 = (v132 >> 17) & 0x1f;
                v130 = v132 & 0x1ffff;
                v131 = v132 >> 22;
            }
            v133 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v120 << 3))));
            *(uint128_t *)local_1c8 = v_fmul32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v128);
            v134 = v133->f0x30_32;
            v135 = *(uint32_u *)(v133->f0x28_64 + (v130 << 2));
            v136 = (((v135 & v134) ^ v134) | (((v135 >> 17) & 0x3ff) ^ v131)) != 0 ? 0 : (uint32_t)v130 * v133->f0x8_32 + v133->f0x0_64;
            v137 = *(v256_u *)(v136 + 64);
            *(v256_u *)&local_218[16] = *(v256_u *)(v136 + 80);
            *(v256_u *)local_218 = v137;
            v138 = *(uint128_t *)(v136 + 112);
            v139 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v138, v138, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_1e8 = v_fmuladd32x4(v_shuffle64x2(v139, v139, 1, 3), 0x4200000042000000, v138);
            sub_1430d8060(a1, *(uint32_u *)v118, local_1e8, ((uint64_t)(local_1c8)));
        continue_b61:
            v117 = v117 + 64;
        } while (v116 != v117);
    }
    if (*(uint16_u *)&local_244[4] != 0 && v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    return;
}

struct s_1430d7cf0_0 *sub_1430d7cf0(struct s_1430d7cf0_0 *a1, uint64_t a2, struct s_1430d7cf0_2 *a3)
{
    void *v1, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v29, *v31, *v33;
    uint16_t v2, v27;
    uint64_t v3, v6, v7, v8, v10, v11, v28, v30;
    v256_t v4, v5, v9, v20, v21, v22, v23, v24, v32;
    uint128_t v25, v26;
    uint64_t local_98;
    uint64_t local_90;

    a1->f0x0_64 = a2;
    sub_140e1a120(((struct s_140513ef0_32 *)(((char *)((void *)a1)) + 16)));
    v1 = ((char *)((void *)a1)) + 2704;
    *(v256_u *)(((char *)((void *)a1)) + 2672) = v256(0, 0, 0, 0);
    sub_140e1a120(((struct s_140513ef0_32 *)(v1)));
    local_98 = (uint64_t)a3;
    *(v256_u *)(((char *)((void *)a1)) + 5360) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 5372) = v256(0, 0, 0, 0);
    local_90 = (uint64_t)&a1->f0x1510_64;
    v2 = a3->f0x8_16;
    if (v2 != 0) {
        a1->f0x1518_16 = v2;
        a1->f0x151a_16 = v2;
        v3 = sub_144d9c140(16, (uint32_t)v2 << 6);
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = (uint64_t)v2 + 0x3ffffffffffffff;
        v7 = v6 & 0x3ffffffffffffff;
        v8 = v7 - ((uint32_t)v6 & 7) + 8;
        v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = 0;
        do {
            v12 = (void *)(v3 + v10);
            v13 = ((char *)(v12)) + 128;
            v14 = ((char *)(v12)) + 192;
            v15 = ((char *)(v12)) + 64;
            v16 = ((char *)(v12)) + 384;
            v17 = ((char *)(v12)) + 448;
            v18 = ((char *)(v12)) + 256;
            v19 = ((char *)(v12)) + 320;
            v20 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v19, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)(uint64_t)v14, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v15, 0, 2)), v256(0, 0, 0, 0))));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v5);
            v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v5);
            v25 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
            if (((uint8_t)v25 & 1) != 0) {
                *(uint32_u *)v12 = 0;
            }
            v26 = v_shuffle32x4(v25, v25, 0, 2, 1, 3);
            if (((uint8_t)(v26 >> 16) & 1) != 0) {
                *(uint32_u *)v15 = 0;
            }
            if (((uint8_t)(v26 >> 32) & 1) != 0) {
                *(uint32_u *)v13 = 0;
            }
            if (((uint8_t)(v26 >> 48) & 1) != 0) {
                *(uint32_u *)v14 = 0;
            }
            if (((uint8_t)(v26 >> 64) & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            if (((uint8_t)(v26 >> 80) & 1) != 0) {
                *(uint32_u *)v19 = 0;
            }
            if (((uint8_t)(v26 >> 96) & 1) != 0) {
                *(uint32_u *)v16 = 0;
            }
            if (((uint8_t)(v26 >> 112) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            v11 = v11 + 8;
            v10 = v10 + 512;
        } while (v8 != v11);
        a1->f0x1510_64 = v3;
        v27 = a1->f0x1518_16;
        if (v27 != 0) {
            v28 = (uint32_t)v27 << 6;
            v29 = (void *)a3->f0x0_64;
            v30 = 0;
            do {
                v31 = ((char *)(v29)) + v30;
                v32 = *(v256_u *)v31;
                v33 = (void *)(v3 + v30);
                *(v256_u *)(((char *)(v33)) + 32) = *(v256_u *)(((char *)(v31)) + 32);
                *(v256_u *)v33 = v32;
                v30 = v30 + 64;
            } while (v28 != v30);
        }
    }
    *(uint64_u *)(((char *)((void *)a1)) + 5408) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 5416) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 5424) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 5440) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 5448) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 5456) = 0;
    a1->f0x1560_32 = 0x1ffff;
    a1->f0x1564_64 = 0;
    a1->f0x156c_16 = 255;
    a1->f0x156e_8 = 0;
    sub_1430d8480(a1);
    sub_1430d84f0(((struct s_140513ef0_32 *)(v1)), ((struct s_140040120_33 *)(((char *)((void *)a1)) + 5392)));
    return a1;
}

void sub_1430d8060(struct s_1430d8060_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    void *v1, *v8;
    struct s_1430d8060_32 *v2;
    int32_t v3, v4, v5, v6, v48, v49;
    uint64_t v7;
    struct s_140092760_0 *v9;
    struct s_1430d8060_33 *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    uint64_t local_130;
    uint8_t local_128[44];
    uint8_t local_f8[48];
    uint8_t local_c8[48];

    v1 = (void *)a1->f0x3a0_64;
    local_130 = a4;
    *(uint64_u *)local_128 = VCALL(v1, 26)(v1);
    *(uint64_u *)&local_128[8] = 0xffffffff;
    *(uint64_u *)&local_128[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_128[24] = 0;
    *(uint64_u *)&local_128[32] = 0x3f80000000000000;
    *(uint32_u *)&local_128[40] = 0xca197031;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_128)));
    v2 = ((struct s_140014650_34 *)(*(ptr_u *)local_128));
    v3 = *(uint32_u *)&local_128[8];
    v4 = v2->f0x1c_32 & 0x7fffffff;
    if (((v3 >= v4) | (v3 < *(int32_u *)&local_128[16])) != 0) {
        return;
    }
    v5 = v3;
    v6 = v4;
    do {
        v7 = v2->f0x20_64;
        if (v7 == 1 || v7 == 0xffffffffffffffe0 - (uint64_t)v2) {
            return;
        }
        v8 = ((char *)((void *)v2)) + 32 + v7 + (uint64_t)(uint32_t)((int32_t)(v5 + *(uint32_u *)&local_128[12]) % v6) * 80;
        sub_140092750(local_c8, sub_144d9e2f0(((struct s_1400525e0_35 *)(v8)), 0x2073d68d));
        v9 = ((struct s_140014c20_0 *)(*(ptr_u *)local_c8));
        *(uint32_u *)local_f8 = 0;
        if ((uint8_t)sub_140092760(v9, local_f8) != 0) {
            if (*(uint32_u *)local_f8 == a2) {
                if (!(*(float_u *)(((char *)(v8)) + 76) >= 0.0f)) {
                    return;
                }
                *(uint32_u *)local_c8 = 0;
                v10 = (struct s_1430d8060_33 *)a1->f0x358_64;
                sub_1430d83e0(((void *)(v10->f0x1510_64)), v10->f0x1518_16, a2, local_c8);
                sub_144fde390(a1, local_f8, 0);
                v11 = *(uint128_t *)local_f8;
                v12 = *(uint32_u *)&local_f8[12];
                v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                v14 = *(uint128_t *)&local_f8[16];
                v15 = *(uint128_t *)&local_f8[32];
                v16 = v_fadd32x4(v11, v11);
                v17 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
                v18 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
                v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                v20 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
                v21 = v_fmuladd32x4(v18, v16, v_fmul32x4(v19, v13));
                v22 = v_fmuladd32x4(v_fneg32x4(v13), v20, v_fmul32x4(v17, v16));
                v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v24 = v_fmul32x4(v_shuffle32x4(v22, v_shuffle32x4(v23, v21, 0, 5, 2, 3), 4, 5, 2, 3), v15);
                v25 = v_fmul32x4(v_shuffle32x4(v21, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3), v15);
                v26 = v_fmul32x4(v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3), v15);
                v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v28 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v27, v27, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)), *(uint128_u *)a3);
                v29 = v_shuffle32x4(v_fmul32x4(v28, v24), 0, 0, 1, 2, 7);
                v30 = v_shuffle32x4(v_fmul32x4(v28, v25), 0, 0, 1, 2, 7);
                v31 = v_shuffle32x4(v_fmul32x4(v28, v26), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
                v34 = *(uint128_t *)local_130;
                v35 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
                v36 = v_shuffle32x4(v_fmul32x4(v34, v24), 0, 0, 1, 2, 7);
                v37 = v_shuffle32x4(v_fmul32x4(v34, v25), 0, 0, 1, 2, 7);
                v38 = v_shuffle32x4(v_fmul32x4(v34, v26), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v36, v37, 0, 2, 4, 6), v_shuffle32x4(v36, v37, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
                v42 = v_fsub32x4(*(uint128_t *)&local_c8[16], v35);
                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > 0.0001f || (v45 = v_fsub32x4(*(uint128_t *)&local_c8[32], v41), v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7), v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) > 0.0001f)) {
                    *(uint128_t *)&local_c8[16] = v35;
                    *(uint128_t *)&local_c8[32] = v41;
                    sub_1430d8420(((struct s_1430d7cf0_0 *)(a1->f0x358_64)), a2, local_c8);
                }
                return;
            }
        }
        sub_14549f490(((struct s_14549f490_0 *)(local_128)));
        v48 = *(uint32_u *)&local_128[8];
        if (v48 < *(int32_u *)&local_128[16]) {
            return;
        }
        v2 = ((struct s_140014650_34 *)(*(ptr_u *)local_128));
        v49 = v2->f0x1c_32 & 0x7fffffff;
        v5 = v48;
        v6 = v49;
    } while (v5 < v6);
    return;
}

void sub_1430d83e0(void *a1, uint16_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2;
    v256_t v3;

    if (a2 == 0) {
        return;
    }
    if (*(uint32_u *)a1 != a3) {
        v1 = a2;
        do {
            v2 = v1 - 1;
            if (v1 == 1) {
                return;
            }
            a1 = ((char *)(a1)) + 64;
            v1 = v2;
        } while (*(uint32_u *)a1 != a3);
    }
    v3 = *(v256_u *)a1;
    *(v256_u *)(((char *)(a4)) + 32) = *(v256_u *)(((char *)(a1)) + 32);
    *(v256_u *)a4 = v3;
    return;
}

void sub_1430d8420(struct s_1430d8420_0 *a1, uint32_t a2, void *a3)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;
    v256_t v6;

    v1 = a1->f0x1518_16;
    if (v1 == 0) {
        sub_1430d8480(a1); return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = a1->f0x1510_64 + v2;
        if (*(uint32_u *)v5 == a2) {
            v6 = *(v256_u *)a3;
            *(v256_u *)(v5 + 32) = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)v5 = v6;
            v4 = a1->f0x1518_16;
        }
        v3 = v3 + 1;
        v2 = v2 + 64;
        if (v3 >= v4) {
            sub_1430d8480(a1); return;
        }
    }
}

void sub_1430d8480(struct s_1430d8480_0 *a1)
{
    qsort(((void *)(a1->f0x1510_64)), a1->f0x1518_16, 64, sub_1430d84d0);
    sub_1430d84f0(((struct s_140513ef0_32 *)(((char *)((void *)a1)) + 16)), ((struct s_140040120_33 *)(((char *)((void *)a1)) + 5392))); return;
}

int32_t sub_1430d84d0(struct s_1430d84d0_0 *a1, struct s_1430d84d0_1 *a2)
{
    return ((uint64_t)!(a2->f0x30_f32 > a1->f0x30_f32) << 1) - 1;
}

void sub_1430d84f0(struct s_1430d84f0_0 *a1, struct s_1430d84f0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v5, v7, v16, v20, v21, v23, v27;
    int64_t v3, v6;
    void *v4, *v8, *v9, *v11, *v14, *v17, *v24;
    uint32_t v10, v15, v18, v19, v22, v25, v26;
    v256_t v12, v13;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[80];

    sub_140f7c370(a1);
    a1->f0xa74_32 = 0;
    v1 = a2->f0x8_16;
    if (v1 < 2) {
        v2 = v1;
        v3 = (uint32_t)v1 - 1;
    } else {
        v4 = ((char *)((void *)a1)) + 16;
        v5 = 0;
        v6 = 0;
        do {
            sub_144e2cc80(((struct s_1402b1050_0 *)(local_98)));
            *(uint8_t *)&local_98[72] = 4;
            v7 = a2->f0x0_64 + v5;
            v8 = (void *)(v7 + 16);
            local_a8 = *(uint128_t *)v8;
            sub_140514800(((struct s_1402b1050_0 *)(local_98)), &local_a8);
            local_b8 = v_fadd32x4(*(uint128_t *)v8, *(uint128_u *)(v7 + 32));
            sub_1405147d0(((struct s_1402b1050_0 *)(local_98)), &local_b8);
            v9 = (void *)(v7 + 80);
            local_c8 = v_fsub32x4(*(uint128_t *)v9, *(uint128_u *)(v7 + 96));
            sub_1411c7780(((struct s_1402b1050_0 *)(local_98)), &local_c8);
            local_d8 = *(uint128_t *)v9;
            sub_1411c77b0(((struct s_1402b1050_0 *)(local_98)), &local_d8);
            v10 = a1->f0x4_32;
            a1->f0x4_32 = v10 + 1;
            v11 = ((char *)(v4)) + (uint64_t)v10 * 80;
            sub_144e2cc80(((struct s_1402b1050_0 *)(v11)));
            v12 = *(v256_u *)local_98;
            v13 = *(v256_u *)&local_98[32];
            *(v256_u *)(((char *)(v11)) + 48) = *(v256_u *)&local_98[48];
            *(v256_u *)(((char *)(v11)) + 32) = v13;
            *(v256_u *)v11 = v12;
            v14 = (void *)a2->f0x0_64;
            v15 = a1->f0xa74_32;
            if (v15 != a1->f0xa70_32) {
                v16 = v15;
                v17 = (void *)a1->f0xa78_64;
            } else {
                v18 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                v17 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
                v19 = a1->f0xa74_32;
                if (v19 != 0) {
                    memcpy(v17, ((void *)(a1->f0xa78_64)), (uint64_t)v19 << 2);
                }
                v20 = a1->f0xa78_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                a1->f0xa78_64 = (uint64_t)v17;
                a1->f0xa70_32 = v18;
                v16 = a1->f0xa74_32;
            }
            v6 = v6 + 1;
            a1->f0xa74_32 = v16 + 1;
            *(uint32_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 2)) = *(uint32_u *)(((char *)(v14)) + v5 + 48);
            v2 = a2->f0x8_16;
            v3 = v2 - 1;
            v5 = v5 + 64;
        } while (v6 < v3);
    }
    if ((uint16_t)v2 == 0) {
        sub_1430d8790(a1);
        return;
    }
    v21 = a2->f0x0_64 + ((uint64_t)(uint32_t)v3 << 6) + 48;
    v22 = a1->f0xa74_32;
    if (v22 != a1->f0xa70_32) {
        v23 = v22;
        v24 = (void *)a1->f0xa78_64;
    } else {
        v25 = (v22 > 1 ? v22 >> 1 : 1) + v22;
        v24 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
        v26 = a1->f0xa74_32;
        if (v26 != 0) {
            memcpy(v24, ((void *)(a1->f0xa78_64)), (uint64_t)v26 << 2);
        }
        v27 = a1->f0xa78_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        a1->f0xa78_64 = (uint64_t)v24;
        a1->f0xa70_32 = v25;
        v23 = a1->f0xa74_32;
    }
    a1->f0xa74_32 = v23 + 1;
    *(uint32_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 2)) = *(uint32_u *)v21;
    sub_1430d8790(a1);
    return;
}

void sub_1430d8790(struct s_1430d8790_0 *a1)
{
    uint32_t v1, v10, v17, v20, v24, v31, v32;
    void *v2, *v5, *v6, *v9, *v11, *v18, *v25, *v28, *v29, *v30, *v33, *v35, *v36, *v38, *v39, *v41, *v45;
    uint64_t v3, v4, v7, v12, v13, v14, v21, v22, v23, v26, v27, v34, v37, v40;
    int64_t v8;
    float v15;
    uint128_t v16;
    struct s_1430d8790_32 *v19;
    v256_t v42, v43, v44;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0xa64_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa68_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 4) = 0;
            v6 = ((char *)(v5)) + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    a1->f0xa64_32 = 0;
    if ((int32_t)a1->f0x4_32 < 1) {
        return;
    }
    local_e8 = (uint64_t)a1;
    local_d8 = (uint64_t)a1 + 16;
    v8 = 0;
    do {
        local_d0 = v8;
        local_c8 = 0;
        v9 = (void *)(v8 * 80 + local_d8);
        local_98 = u128(0x3d0888893d088889, 0x3d0888893d088889);
        sub_144e2ce30(((struct s_1402b1050_0 *)(v9)), local_b8, &local_c8, &local_98);
        v10 = *(uint32_u *)local_b8;
        v11 = (void *)sub_144d9c140(4, 4);
        *(uint32_u *)v11 = v10;
        v12 = 1;
        v13 = 1;
        v14 = 4;
        do {
            v15 = 0.033333335f * (float)(int32_t)v12;
            local_c8 = v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0);
            v16 = (uint128_t)as_u32(0.033333335f + v15);
            local_a8 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            sub_144e2ce30(((struct s_1402b1050_0 *)(v9)), local_b8, &local_c8, &local_a8);
            v17 = *(uint128_t *)local_b8;
            if (__builtin_expect(!!(v12 == (uint32_t)v13), 0)) {
                v13 = ((uint32_t)v13 < 2 ? 1 : (uint32_t)v13 >> 1) + (uint32_t)v13;
                v18 = (void *)sub_144d9c140(4, v13 << 2);
                memcpy(v18, v11, v14);
                sub_144d9c130(((uint64_t)(v11)));
                v11 = v18;
            }
            *(uint32_u *)(((char *)(v11)) + v14) = v17;
            v12 = v12 + 1;
            v14 = v14 + 4;
        } while (v14 != 120);
        v19 = (struct s_1430d8790_32 *)local_e8;
        v20 = v19->f0xa64_32;
        if (v20 != v19->f0xa60_32) {
            v21 = v20;
            v22 = v19->f0xa68_64;
        } else {
            v23 = (v20 < 2 ? 1 : v20 >> 1) + v20;
            v22 = sub_144d9c140(8, v23 << 4);
            v24 = v19->f0xa64_32;
            v25 = (void *)v19->f0xa68_64;
            if (v24 != 0) {
                local_e0 = v23;
                v26 = (uint64_t)v24 << 4;
                v27 = 0;
                do {
                    v28 = (void *)(v22 + v27);
                    if (v28 == NULL) goto continue_b18;
                    *(uint128_u *)v28 = 0;
                    v29 = ((char *)(v25)) + v27;
                    v30 = ((char *)(v29)) + 4;
                    v31 = *(uint32_u *)v30;
                    v32 = *(uint32_u *)v29;
                    if (__builtin_expect(!!(((v32 != 0) | (v31 == 0)) != 1), 0)) {
                        sub_1457d8360(((struct s_140058f30_0 *)(v28)), v31);
                        v33 = ((char *)(v28)) + 8;
                        memcpy(((void *)(*(uint64_u *)v33)), ((void *)(*(uint64_u *)(((char *)(v29)) + 8))), (uint64_t)*(uint32_u *)v30 << 2);
                        v34 = *(uint64_u *)v33;
                        *(uint64_u *)v28 = *(uint64_u *)v29;
                        *(uint64_u *)v29 = 0;
                        if (v34 != 0) {
                            sub_144d9c130(v34);
                        }
                    } else {
                        *(uint32_u *)v28 = v32;
                        *(uint32_u *)(((char *)(v28)) + 4) = v31;
                        *(uint32_u *)v30 = 0;
                    }
                    v35 = ((char *)(v28)) + 8;
                    *(uint64_u *)v35 = 0;
                    v36 = ((char *)(v29)) + 8;
                    *(uint64_u *)v35 = *(uint64_u *)v36;
                    *(uint64_u *)v36 = 0;
                    *(uint32_u *)v29 = 0;
                continue_b18:
                    v27 = v27 + 16;
                } while (v26 != v27);
                v37 = 0;
                do {
                    v38 = ((char *)(v25)) + v37;
                    *(uint32_u *)(((char *)(v38)) + 4) = 0;
                    v39 = ((char *)(v38)) + 8;
                    v40 = *(uint64_u *)v39;
                    if (v40 != 0) {
                        sub_144d9c130(v40);
                    }
                    *(uint32_u *)v38 = 0;
                    *(uint64_u *)v39 = 0;
                    v37 = v37 + 16;
                } while (v26 != v37);
                v19 = (struct s_1430d8790_32 *)local_e8;
                v25 = (void *)v19->f0xa68_64;
                v23 = local_e0;
            }
            if (v25 != NULL) {
                sub_144d9c130(((uint64_t)(v25)));
            }
            v19->f0xa68_64 = v22;
            v19->f0xa60_32 = v23;
            v21 = v19->f0xa64_32;
        }
        v19->f0xa64_32 = v21 + 1;
        if (__builtin_expect(!!(v22 != 0), 0)) {
            v41 = (void *)(v22 + ((uint64_t)(uint32_t)v21 << 4));
            *(uint128_u *)v41 = 0;
            sub_1457d8360(((struct s_140058f30_0 *)(v41)), 30);
            v42 = *(v256_u *)v11;
            v43 = *(v256_u *)(((char *)(v11)) + 32);
            v44 = *(v256_u *)(((char *)(v11)) + 64);
            v45 = *(ptr_u *)(((char *)(v41)) + 8);
            *(v256_u *)(((char *)(v45)) + 88) = *(v256_u *)(((char *)(v11)) + 88);
            *(v256_u *)(((char *)(v45)) + 64) = v44;
            *(v256_u *)(((char *)(v45)) + 32) = v43;
            *(v256_u *)v45 = v42;
            *(uint32_u *)(((char *)(v41)) + 4) = 30;
        }
        sub_144d9c130(((uint64_t)(v11)));
        v8 = local_d0 + 1;
    } while (v8 < (int32_t)v19->f0x4_32);
    return;
}
