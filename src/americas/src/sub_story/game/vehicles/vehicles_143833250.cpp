#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140133b40.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_140549630.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1c90.h"
#include "americas/src/sub_story/game/network/network_1406ca1b0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/network/network_14079e400.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140963280.h"
#include "americas/src/sub_story/game/streaming/streaming_140963340.h"
#include "americas/src/sub_story/game/stats/stats_1409ac5a0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/vfx/vfx_140acd520.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd650.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/scene/scene_140bc6710.h"
#include "americas/src/sub_story/game/network/network_140bc68c0.h"
#include "americas/src/sub_story/game/scene/scene_140bc68d0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3d20.h"
#include "americas/src/sub_story/game/task/ai_140f16880.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc70.h"
#include "americas/src/sub_story/game/audio/audio_1411dc0a0.h"
#include "americas/src/sub_story/game/network/network_14121f0a0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/renderer/renderer_141407650.h"
#include "americas/src/sub_story/game/peds/peds_1414329a0.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a25d0.h"
#include "americas/src/sub_story/game/physics/physics_1416c61d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141b9d310.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/peds/peds_141fa2b40.h"
#include "americas/src/sub_story/game/peds/peds_141fa2d10.h"
#include "americas/src/sub_story/game/peds/peds_14205dbe0.h"
#include "americas/src/sub_story/game/vfx/vfx_14205dd30.h"
#include "americas/src/sub_story/game/vfx/vfx_14205dda0.h"
#include "americas/src/sub_story/game/network/network_142090b20.h"
#include "americas/src/sub_story/game/network/network_1420927c0.h"
#include "americas/src/sub_story/game/physics/physics_1421123e0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/camera/camera_1426feed0.h"
#include "americas/src/sub_story/game/camera/camera_1426ff370.h"
#include "americas/src/sub_story/game/camera/camera_1426ff530.h"
#include "americas/src/sub_story/game/camera/camera_1427001f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14270a030.h"
#include "americas/src/sub_story/game/streaming/streaming_14270a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14270a490.h"
#include "americas/src/sub_story/game/streaming/streaming_14270a6c0.h"
#include "americas/src/sub_story/game/task/ai_14283a930.h"
#include "americas/src/sub_story/game/peds/peds_142dbbd40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"
#include "americas/src/sub_story/game/task/ai_143468160.h"
#include "americas/src/sub_story/game/task/ai_143703970.h"
#include "americas/src/sub_story/game/scene/scene_1438329b0.h"
#include "americas/src/sub_story/game/camera/camera_1438399e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfc5c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfc990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfd100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfd360.h"
#include "americas/src/sub_story/game/scene/scene_143d0d0b0.h"
#include "americas/src/sub_story/game/scene/scene_143d11e00.h"
#include "americas/src/sub_story/game/scene/scene_143d135d0.h"
#include "americas/src/sub_story/game/scene/scene_143d13640.h"
#include "americas/src/sub_story/game/scene/scene_143d13720.h"
#include "americas/src/sub_story/game/peds/peds_14411b450.h"
#include "americas/src/sub_story/game/peds/peds_14471a300.h"
#include "americas/src/sub_story/game/peds/peds_14471a420.h"
#include "americas/src/sub_story/game/peds/peds_14471a450.h"
#include "americas/src/sub_story/game/peds/peds_14471a530.h"
#include "americas/src/sub_story/game/peds/peds_14471a540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/camera/camera_144e741d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4ac30.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/network_14528a7b0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/system/system_1452e79e0.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/scene/scene_1454c0f00.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_145807d70.h"
#include "americas/src/sub_story/game/streaming/streaming_145874140.h"
#include "americas/src/sub_story/game/network/network_145881fd0.h"
#include "americas/src/sub_story/game/scene/scene_145b4a470.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc0b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc0c90.h"
#include "americas/src/sub_story/game/peds/peds_145cc9170.h"
#include "americas/src/sub_story/game/peds/peds_145cc9270.h"
#include "americas/src/sub_story/game/peds/peds_145cc9380.h"
#include "americas/src/sub_story/game/peds/peds_145cc9480.h"

int8_t class_146512660::vf146(uint128_t a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v3, *v5, *v7;
    uint128_t v2, v4, v6, v8, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v35, v36, v37, v38, v42, v43, v45, v46, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v155, v156, v157, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v185, v187, v188, v189, v190, v194;
    uint32_t v9, v40, v44, v47;
    struct s_143833250_32 *v10;
    bool v11;
    int8_t v12, v14, v15, v16, v17, v158;
    struct s_143833250_33 *v13;
    v256_t v34;
    uint64_t v39, v186;
    struct s_1402897c0_0 *v41;
    float v48, v123, v124, v125, v154, v191, v192, v193;
    uint8_t local_22d[5];
    uint8_t local_228[96];
    uint128_t local_1c8;
    uint8_t local_1b8[32];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = ((char *)((void *)this)) + 112;
    v2 = *(uint128_t *)v1;
    *(uint8_t *)&local_22d[1] = a4;
    local_158 = v2;
    sub_144dc3790(&local_158, local_1b8);
    v3 = ((char *)((void *)this)) + 80;
    v4 = *(uint128_t *)v3;
    v5 = ((char *)((void *)this)) + 64;
    v6 = *(uint128_t *)v5;
    v7 = ((char *)((void *)this)) + 96;
    v8 = *(uint128_t *)v7;
    local_1c8 = v4;
    v9 = this->f0x9c_32;
    v10 = (struct s_143833250_32 *)sub_14113c280(v9);
    v11 = v10 == NULL;
    if (v11) {
        v12 = 0;
    } else {
        v12 = v10->f0x10_32 != 0;
    }
    v13 = (struct s_143833250_33 *)sub_1405ef460(v9);
    v14 = v13->f0x1e4_8;
    *(uint8_t *)local_22d = 0;
    *(uint8_t *)&local_228[80] = v14;
    v15 = (uint8_t)sub_14113bc70(v13, &local_1c8, local_1b8, ((uint64_t)(local_22d)));
    if ((v12 | v15 | v11) == 0) {
        if ((uint8_t)sub_14113ca50(v10->f0x22_16, v10->f0x26_16) == 0) {
            if ((uint8_t)sub_143bfc990(v10) == 0) goto L_143833376;
        }
        v16 = 1;
        sub_143bfc5c0(v10, 1);
        sub_140162420(v10);
        v13->f0x1e4_8 = v13->f0x1e4_8 & 0xfe;
        goto L_b14;
    }
L_143833376:
    if (v12 != 0) {
        v16 = 1;
        v13->f0x1e4_8 = v13->f0x1e4_8 & 0xfe;
    } else if (v15 == 0 || *(uint8_t *)local_22d != 0) {
        v17 = v13->f0x1e4_8;
        if ((v17 & 1) == 0) {
            v13->f0x1e4_8 = ((v17 & 0xfc) | ((v13->f0x1a4_f32 > 0.0f) << 1)) + 1;
            *(ptr_u *)local_228 = this;
            *(ptr_u *)local_128 = local_228;
            *(ptr_u *)&local_228[8] = v13;
            *(ptr_u *)&local_128[8] = (void *)sub_143834110;
            *(ptr_u *)&local_128[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_128[24] = (void *)sub_140004380;
            sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_128)));
        }
        v16 = 0;
    } else {
        v16 = 0;
        v13->f0x1e4_8 = v13->f0x1e4_8 & 0xfe;
    }
L_b14:
    local_168 = *(uint128_t *)local_1b8;
    sub_142090b20(((struct s_140b0f930_0 *)(v13)), &local_168);
    sub_140f16880(v13, ((struct s_140014c20_0 *)(&local_1c8)), local_1b8);
    v18 = local_1c8;
    v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v21 = v_fmuladd32x4(v20, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v19, 0x3f800000));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
    *(uint64_u *)local_228 = v26;
    *(uint32_u *)&local_228[8] = (uint32_t)(v26 >> 64);
    v27 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), v20));
    v28 = *(uint128_t *)local_1b8;
    *(uint64_u *)&local_228[32] = v27;
    *(uint32_u *)&local_228[40] = (uint32_t)(v27 >> 64);
    *(uint32_u *)&local_228[16] = v18;
    *(uint64_u *)&local_228[20] = v_shuffle32x4(v18, v18, 1, 2, 6, 7);
    *(uint128_t *)&local_228[48] = v28;
    sub_143d11630(v13, local_228, a2);
    if ((v11 | a3) == 0) {
        sub_1414329a0(v10, local_228, a2);
    }
    if ((v13->f0x15_8 & 2) != 0) {
        v29 = *(uint128_t *)&local_228[48];
    } else {
        v30 = *(uint128_t *)v1;
        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v30);
    }
    if (*(uint8_t *)&local_22d[1] != 0) {
        v32 = *(uint128_t *)&local_228[48];
        v33 = *(uint128_t *)&local_228[32];
        v34 = *(v256_u *)v7;
        *(v256_u *)local_128 = *(v256_u *)v5;
        v35 = *(uint128_t *)local_228;
        *(v256_u *)&local_128[32] = v34;
        v36 = *(uint128_t *)&local_228[16];
        *(uint128_t *)local_128 = v35;
        v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v38 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37), v32));
        v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
        *(uint128_t *)&local_128[48] = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
        *(uint128_t *)&local_128[16] = v_shuffle32x4(v36, *(uint128_u *)&local_128[16], 0, 1, 2, 7);
        *(uint128_t *)&local_128[32] = v_shuffle32x4(v33, *(uint128_u *)&local_128[32], 0, 1, 2, 7);
        this->vt->vf46(this, local_128, 1, 1, 1);
    }
    if (__builtin_expect(!!((*(uint8_t *)&local_228[80] & 4) == 0), 1)) {
        v40 = this->f0x9c_32;
        v41 = (struct s_1402897c0_0 *)sub_144faf160(v40);
        if (v41 != NULL) {
            v42 = (uint32_t)a2;
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = v13->f0x14_32;
            v45 = rcpps(v43);
            v46 = v_fcmp_une32x4(v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45);
            if (!((v44 >> 9) & 1)) {
                if ((uint8_t)sub_143834180(v40, this->f0xb4_32, 0) != 0) {
                    v47 = v13->f0x74_32;
                    if (__builtin_expect(!!(v47 == -1), 0)) {
                        v48 = 0.0f;
                    } else {
                        v48 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v47) * 0.001f;
                    }
                    if (1.0f > v48) {
                        *(float_u *)&local_22d[1] = v48;
                        v49 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
                        v50 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
                        v51 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                        v52 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
                        v53 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
                        *(uint128_t *)&local_228[80] = v46;
                        v54 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
                        *(uint128_t *)&local_1b8[16] = v6;
                        v55 = v_fmuladd32x4(v_fneg32x4(v52), v51, v_fmul32x4(v50, v49));
                        v56 = v_fmuladd32x4(v_fneg32x4(v54), v50, v_fmul32x4(v53, v52));
                        v57 = v_fmuladd32x4(v_fneg32x4(v49), v53, v_fmul32x4(v54, v51));
                        v58 = v_shuffle32x4(v_fmul32x4(v55, v8), 0, 0, 1, 2, 7);
                        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                        v61 = rcpps(v60);
                        v62 = v_shuffle32x4(v57, 0, 0, 4, 1, 5);
                        v63 = *(uint32_u *)&local_228[24];
                        v64 = v_shuffle32x4(v56, v55, 0, 4, 1, 5);
                        v65 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61) & v_fcmp_une32x4(v60 ^ u128(0x8000000080000000, 0x8000000080000000), v60);
                        v66 = *(uint32_u *)&local_228[20];
                        v67 = v_fmul32x4(v65, v_shuffle32x4(v64, v62, 0, 4, 1, 5));
                        v68 = v_fmul32x4(v65, v_shuffle32x4(v_shuffle32x4(v56, v55, 2, 6, 3, 7), v_shuffle32x4(v57, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                        v69 = v_fmul32x4(v65, v_shuffle32x4(v64, v62, 2, 6, 3, 7));
                        v70 = *(uint32_u *)local_228;
                        v71 = *(uint32_u *)&local_228[4];
                        v72 = *(uint32_u *)&local_228[8];
                        v73 = *(uint32_u *)&local_228[16];
                        v74 = v_fmuladd32x4(v68, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v67, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
                        v75 = *(uint32_u *)&local_228[32];
                        v76 = *(uint32_u *)&local_228[40];
                        v77 = v_fmuladd32x4(v68, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v67, v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
                        v78 = *(uint32_u *)&local_228[36];
                        v79 = v_fmuladd32x4(v68, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v67, v_shuffle32x4(v75, v75, 0, 0, 0, 0))));
                        v80 = v_shuffle32x4(v79, v_shuffle32x4(v74, v77, 0, 5, 2, 3), 4, 5, 2, 3);
                        v81 = v_shuffle32x4(v_shuffle32x4(v74, v77, 4, 5, 2, 3), v79, 0, 5, 2, 3);
                        v82 = v_shuffle32x4(v81, v81, 1, 2, 4, 4);
                        v83 = v_fadd32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 6), v_shuffle32x4(v80, v80, 1, 2, 4, 5));
                        v84 = v_fadd32x4(v83, v_shuffle32x4(v80, v80, 0, 1, 6, 4));
                        *(uint128_t *)&local_228[64] = v84;
                        v85 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v80, v83), v84, 0, 1, 2, 7));
                        v86 = rsqrtps(v85);
                        v87 = v_shuffle32x4(v77, v77, 1, 1, 5, 5);
                        v88 = v_shuffle32x4(v79, v79, 2, 2, 6, 6);
                        v89 = v_shuffle32x4(v_shuffle32x4(v77, v79, 4, 5, 2, 3), v74, 2, 0, 5, 4);
                        v90 = (uint32_t)v74;
                        v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
                        v92 = v_fadd32x4(v82, v89);
                        v93 = v_fsub32x4(v89, v82);
                        v94 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v95 = v_shuffle32x4(v92, v93, 4, 1, 2, 3);
                        v96 = (uint32_t)v94;
                        v97 = v_shuffle32x4(v92, v93, 0, 5, 2, 3);
                        v98 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)&local_228[64]);
                        v99 = v_select32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v94, v94, 3, 3, 7, 7), v_shuffle32x4(v93, v85, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v91, v88) & v_fcmp_olt32x4(v87, v88), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v92, v93, 1, 0, 6, 6), v85, 0, 1, 6, 3), v_shuffle32x4(v94, v94, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v91, v87), v_fmul32x4(v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v97, v97, 1, 2), v85, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v95, v95, 0, 2, 5, 4), v85, 4, 1, 2, 3), v_shuffle32x4(v96, v96, 0, 0, 0, 0)))));
                        v100 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v99, v99, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v101 = v100 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v102 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v101);
                        v103 = rsqrtps(v102);
                        v104 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v102) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v102);
                        v105 = v_fmul32x4(v100, v100);
                        v106 = v_fmuladd32x4(v_fmul32x4(v105, v105), v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v107 = v_fmul32x4(v99, u128(0x3f80000000000000, 0x0));
                        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                        v110 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v109), v109, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v111 = rsqrtps(v110);
                        v112 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), v110) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v110);
                        v113 = rcpps(v109);
                        v114 = v_fmul32x4(v112, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v109, v113, u128(0xbf800000bf800000, 0xbf800000bf800000))), v113, v113));
                        v115 = rcpps(v114);
                        v116 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v114 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v117 = v_select32x4(v116, v_fmuladd32x4(v_fmuladd32x4(v114, v115, u128(0xbf800000bf800000, 0xbf800000bf800000)), v115, v_fneg32x4(v115)), v114);
                        v118 = v_fmul32x4(v117, v117);
                        v119 = v_fmul32x4(v118, v118);
                        v120 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v119, v119), v117), v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v118, v117), v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v116 & ((v114 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v117)));
                        v121 = v112 ^ u128(0x8000000080000000, 0x8000000080000000);
                        *(uint128_t *)&local_228[64] = v121;
                        v122 = v109 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v123 = as_f32((uint32_t)v_select32x4(v100, v_fmuladd32x4(v_fneg32x4(v106), v104, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v106, v104)));
                        v46 = *(uint128_t *)&local_228[80];
                        v124 = *(float_u *)&local_22d[1];
                        v125 = f32_min_x86(f32_max_x86(v124, v13->f0x1a4_f32 * 0.05f) / f32_max_x86(as_f32((uint32_t)v46) * (v123 + v123), 1e-6f), 1.0f);
                        v126 = (uint128_t)as_u32(1.0f - v125);
                        v127 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v109, v122), v_select32x4(v_fcmp_olt32x4(v121, v112), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v109, v122), v_fadd32x4(v120, v_select32x4(v_fcmp_olt32x4(v112, v121), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v120)), v_shuffle32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v125), (uint128_t)as_u32(v125), 0, 0, 0, 0), 0, 4, 1, 5));
                        v128 = v_fround_rne32x4(v_fmul32x4(v127, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                        v129 = v_fmuladd32x4(v128, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v127);
                        v130 = v_fmul32x4(v129, v129);
                        v131 = v_fmuladd32x4(v130, v_fmuladd32x4(v130, v_fmuladd32x4(v130, v_fmuladd32x4(v130, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v132 = rcpps(v112);
                        v133 = *(uint128_t *)&local_1b8[16];
                        v134 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v128) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v131, v129), v_fmuladd32x4(v_fneg32x4(v129), v131, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v112, v132, u128(0xbf800000bf800000, 0xbf800000bf800000))), v132, v132));
                        v135 = (uint32_t)v134;
                        v136 = v_fmuladd32x4(v99, v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
                        v137 = v_fmul32x4(v136, v136);
                        v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                        v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                        v140 = rsqrtps(v139);
                        v141 = v_select32x4(v_fcmp_oeq32x4(v112, *(uint128_u *)&local_228[64]), u128(0x3f80000000000000, 0x0), v_fmul32x4(v136, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140)));
                        v142 = v_fadd32x4(v141, v141);
                        v143 = v_shuffle32x4(v141, v141, 3, 3, 7, 7);
                        v144 = v_shuffle32x4(v141, v141, 1, 2, 4, 7);
                        v145 = v_shuffle32x4(v141, v141, 2, 0, 5, 7);
                        v146 = v_shuffle32x4(v142, v142, 1, 2, 4, 7);
                        v147 = v_fmuladd32x4(v145, v142, v_fmul32x4(v146, v143));
                        v148 = v_shuffle32x4(v142, v142, 2, 0, 5, 7);
                        v149 = v_fmuladd32x4(v_fneg32x4(v143), v148, v_fmul32x4(v144, v142));
                        v150 = v_fmuladd32x4(v_fneg32x4(v148), v145, v_fneg32x4(v_fmuladd32x4(v144, v146, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v151 = (uint32_t)v150;
                        v152 = (uint32_t)v149;
                        v153 = (uint32_t)v147;
                        *(uint128_t *)local_228 = v_fmuladd32x4(v8, v_shuffle32x4(v149, v149, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_fmul32x4(v133, v_shuffle32x4(v151, v151, 0, 0, 0, 0))));
                        v154 = f32_min_x86(1.0f, v124);
                        *(uint128_t *)&local_228[16] = v_fmuladd32x4(v8, v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v150, v150, 1, 1, 5, 5), v_fmul32x4(v133, v_shuffle32x4(v152, v152, 0, 0, 0, 0))));
                        *(uint128_t *)&local_228[32] = v_fmuladd32x4(v8, v_shuffle32x4(v150, v150, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v149, v149, 1, 1, 5, 5), v_fmul32x4(v133, v_shuffle32x4(v153, v153, 0, 0, 0, 0))));
                        sub_14121f0a0(v13->f0x8_64, (uint8_t)v13->f0x14_32, local_128);
                        v155 = (uint128_t)as_u32(as_f32((uint32_t)a2) * v13->f0x1ac_f32);
                        v156 = v_fmuladd32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), *(uint128_u *)local_128, v29);
                        *(uint128_t *)&local_228[48] = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)&local_228[48], v156), v_shuffle32x4((uint128_t)as_u32(v154), (uint128_t)as_u32(v154), 0, 0, 0, 0), v156);
                    }
                }
            }
            v157 = *(uint128_t *)&local_228[48];
            v158 = (v44 >> 9) & 1;
            local_188 = v157;
            local_178 = v29;
            local_198 = v46;
            sub_144e741d0(&local_138, &local_178, &local_188, &local_198);
            v159 = *(uint128_t *)local_228;
            v160 = *(uint128_t *)&local_228[16];
            v161 = *(uint128_t *)&local_228[32];
            v162 = *(uint32_u *)&local_228[40];
            v163 = v_shuffle32x4(v162, v162, 0, 0, 0, 0);
            v164 = v_shuffle32x4(v161, v_shuffle32x4(v159, v160, 0, 5, 2, 3), 4, 5, 2, 3);
            v165 = v_shuffle32x4(v_shuffle32x4(v159, v160, 4, 5, 2, 3), v161, 0, 5, 2, 3);
            v166 = v_shuffle32x4(v165, v165, 1, 2, 4, 4);
            v167 = v_fadd32x4(v_shuffle32x4(v164, v164, 2, 0, 5, 6), v_shuffle32x4(v164, v164, 1, 2, 4, 5));
            v168 = v_fadd32x4(v167, v_shuffle32x4(v164, v164, 0, 1, 6, 4));
            v169 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v164, v167), v168, 0, 1, 2, 7));
            v170 = rsqrtps(v169);
            v171 = v_shuffle32x4(v_shuffle32x4(v160, v161, 4, 5, 2, 3), v159, 2, 0, 5, 4);
            v172 = v_fadd32x4(v171, v166);
            v173 = v_fsub32x4(v171, v166);
            v174 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v170, v170), v169), u128(0x3f0000003f000000, 0x3f0000003f000000)), v170, v170), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v175 = v_shuffle32x4(v172, v173, 4, 1, 2, 3);
            v176 = v_shuffle32x4(v172, v173, 0, 5, 2, 3);
            v177 = (uint32_t)v174;
            v178 = v_fmuladd32x4(v161, v161, v_fmuladd32x4(v160, v160, v_fmul32x4(v159, v159)));
            v179 = *(uint32_u *)local_228;
            v180 = v_shuffle32x4(v179, v179, 0, 0, 0, 0);
            v181 = *(uint32_u *)&local_228[20];
            v182 = v_shuffle32x4(v181, v181, 0, 0, 0, 0);
            v183 = (uint32_t)v_fcmp_olt32x4(0, v168);
            *(uint128_t *)local_128 = v_select32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v174, v174, 3, 3, 7, 7), v_shuffle32x4(v173, v169, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v182, v163) & v_fcmp_olt32x4(v180, v163), v_fmul32x4(v_shuffle32x4(v174, v174, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v172, v173, 1, 0, 6, 6), v169, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v180, v182), v_fmul32x4(v_shuffle32x4(v174, v174, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v176, v176, 1, 2), v169, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v175, v175, 0, 2, 5, 4), v169, 4, 1, 2, 3)))));
            v184 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v185 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v184), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v184, v184), v157));
            v186 = v_truncsats32to16x4(v_ftosi_rtz32x4(v185));
            v187 = rsqrtps(v178);
            *(uint128_t *)&local_128[16] = v_shuffle32x4(v_shuffle32x4(v157, v_fmuladd32x4(v_fneg32x4(v185), u128(0x4200000042000000, 0x4200000042000000), v157), 4, 5, 2, 3), ((uint128_t)v186 << 64) | v186, 0, 1, 2, 4);
            *(uint128_t *)&local_128[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v178) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v187, v187), v178), u128(0x3f0000003f000000, 0x3f0000003f000000)), v187, v187), v178);
            v188 = local_138;
            v189 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
            v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
            v191 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7)));
            v192 = as_f32(rsqrtss(as_u32(v191)));
            sub_1402897c0(v41, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v191), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v192 * v192 * v191, -0.5f, 0.5f), v192, v192) * v191), 0, 32), local_128, v158, 1, 0, 0);
        }
    }
    if ((v16 | a3) == 0) {
        v193 = v13->f0x1b0_f32;
        v194 = (uint128_t)as_u32(f32_fma(v193, as_f32((uint32_t)a2), as_f32((uint32_t)a2) * -0.5f * (v193 - v13->f0x1b4_f32)));
        local_148 = v_fmul32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), *(uint128_u *)v3);
        sub_1420927c0(v13, &local_148);
    }
    v13->f0x15_8 = v13->f0x15_8 & 0xfd;
    return 1;
}

uint64_t sub_143834110(struct s_143834110_0 *a1)
{
    struct s_143834110_32 *v1;
    uint128_t v2, v3;
    uint128_t local_28;

    v1 = (struct s_143834110_32 *)a1->f0x0_64;
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v1->f0x9c_32) + 8),   &v2);
    v3 = (uint128_t)as_u32(as_f32((uint32_t)v2) * as_f32((uint32_t)((uint128_t)*(uint32_u *)(a1->f0x8_64 + 420) ^ u128(0x8000000080000000, 0x8000000080000000))));
    local_28 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 80));
    return ((uint64_t)(sub_1438341d0(v1, &local_28, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1)));
}

int8_t sub_143834180(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1, v3;
    struct s_143834180_32 *v2;

    v1 = a3 ^ 1;
    v2 = (struct s_143834180_32 *)sub_144da0df0(a1);
    if (__builtin_expect(!!(((v2 == NULL) | v1) != 0), 0)) {
        if ((a2 & 0x3e) == 10) {
            return 0;
        }
    } else {
        v3 = (v2->f0x28_8 & 4) >> 2;
        if ((((a2 & 0x3e) == 10) | v3) != 0) {
            return 0;
        }
        v2 = (struct s_143834180_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v3);
    }
    return 1;
}

void *sub_1438341d0(struct s_1438341d0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v3, v4, v5, v7, v8, v12, v13, v14;
    struct s_140441670_0 *v2;
    uint32_t v6;
    float v9, v10, v11;
    struct s_1438341d0_33 *v15;
    uint64_t v16, v17;
    uint8_t local_e8[12];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    v1 = *(uint128_u *)&g_14ab440c8;
    *(uint64_u *)&local_98[16] = *(uint64_u *)&g_14ab440d8;
    *(uint128_t *)local_98 = v1;
    v2 = (struct s_140441670_0 *)a1->f0x38_64;
    sub_144e43930(v2, ((struct s_14016a100_0 *)(local_e8)));
    if ((uint8_t)sub_140441670(v2, *(uint64_u *)local_e8, ((struct s_140004330_32 *)(local_98))) == 0) {
        ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(sub_1450bb780(a1->f0x9c_32) + 8),   &v3);
        v4 = (uint32_t)v3;
        v5 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a2);
        v6 = a1->f0x9c_32;
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        v11 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9));
        if (v11 > 0.2f) {
            if ((uint8_t)sub_143834180(v6, a1->f0xb4_32, 1) != 0) {
                sub_143834420(a1, v11 > 3.0f);
                goto L_b5;
            }
        }
        local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        sub_140a06b20(&local_d8, v6, &local_a8);
        v12 = v_fmul32x4(v5, local_a8);
        *(ptr_u *)local_e8 = a1;
        *(ptr_u *)local_98 = local_e8;
        *(ptr_u *)&local_98[8] = (void *)sub_1438344c0;
        *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        v13 = v_shuffle32x4(v12, 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        *(uint32_u *)&local_e8[8] = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_98)));
    }
L_b5:
    v15 = (struct s_1438341d0_33 *)sub_1454c0f00(a1->f0x9c_32);
    if (v15 == NULL || v15->f0x10_32 == 0) {
        return (void *)v15;
    }
    *(uint128_t *)a2 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a2);
    v15 = (struct s_1438341d0_33 *)sub_144e2a320(a1->f0x9c_32);
    if ((uint8_t)a3 != 0) {
        v16 = *(uint64_u *)(((char *)((void *)v15)) + 40);
        if (v16 != 0) {
            local_b8 = *(uint128_t *)a2;
            sub_1438341d0(((struct s_1400016d0_33 *)(v16)), &local_b8, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        }
    }
    if ((uint8_t)a4 != 0) {
        v17 = *(uint64_u *)(((char *)((void *)v15)) + 32);
        if (v17 != 0) {
            local_c8 = *(uint128_t *)a2;
            v15 = (struct s_1438341d0_33 *)sub_1438341d0(((struct s_1400016d0_33 *)(v17)), &local_c8, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        }
    }
    return (void *)v15;
}

uint64_t sub_143834420(struct s_143834420_0 *a1, uint8_t a2)
{
    uint32_t v1, v3;
    struct s_143834420_32 *v2;
    struct s_143834420_34 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143834420_32 *)sub_143834180(v1, a1->f0xb4_32, 1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_143834420_32 *)sub_14113c280(v1);
    if (v2 == NULL || v2->f0x10_32 != 0) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)(sub_140830a10(a1) + 156);
    v4 = (struct s_143834420_34 *)sub_1405ef460(v3);
    while (v4 != NULL) {
        sub_143d0ffb0(v4);
        v4 = (struct s_143834420_34 *)v4->f0x28_64;
        if (v4 == NULL) break;
        v4 = (struct s_143834420_34 *)sub_1405ef460(*(uint32_u *)(((char *)((void *)v4)) + 156));
    }
    if (a2 != 0) {
        sub_143bfd310(v2);
        return sub_143bfc5c0(v2, 1);
    }
    return (uint64_t)v4;
}

struct s_1438344c0_16 *sub_1438344c0(struct s_1438344c0_0 *a1)
{
    struct s_1438344c0_16 *v1;

    v1 = (struct s_1438344c0_16 *)sub_1405ef460(*(uint32_u *)(a1->f0x0_64 + 156));
    v1->f0x1a4_f32 = a1->f0x8_f32 + v1->f0x1a4_f32;
    return v1;
}

int32_t sub_143834500(struct s_143834510_0 *a1, struct s_143834510_1 *a2)
{
    return sub_143834510(a1, a2);
}

int32_t sub_143834510(struct s_143834510_0 *a1, struct s_143834510_1 *a2)
{
    uint64_t rdi;
    struct s_143834510_32 *v1;
    uint32_t v2, v3, v8, v11, v12, v14;
    uint128_t v4, v17, v18, v19, v20;
    struct s_144f3ea40_0 *v5;
    struct s_143834510_34 *v6;
    struct s_143834510_35 *v7;
    uint64_t v9;
    struct s_143834510_36 *v10;
    void *v13, *v15, *v16;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143834510_32 *)sub_140830a60(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x14_32;
    if (v2 > 8) {
        return 0;
    }
    v3 = (rdi & 0xffffffffffffff00) | 1;
    switch ((uint64_t)v2) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_143d13640)(v1->f0x8_64, 224,   &v4);
        if (!f32_lessgreater(as_f32((uint32_t)v4), 0.0f)) {
            if (!f32_unordered(as_f32((uint32_t)v4), 0.0f)) {
                return v3;
            }
        }
        break;
    case 1: case 5: case 6: case 7: case 8:
        break;
    case 2: case 3:
        return v3;
    case 4:
        v5 = ((struct class_146628a10 *)(*(ptr_u *)(((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(a2->f0x9c_32, 224)   + 1616)));
        v6 = (struct s_143834510_34 *)sub_144f3ea40(v5, 157);
        local_68 = 0;
        if (7.0f > v1->f0x18_f32) {
            v7 = (struct s_143834510_35 *)sub_144f3ea40(v5, 167);
            if (v7 != NULL) {
                if (((uint64_t)(sub_140830ac0(v7->f0x1c8_32))) == (uint64_t)a1) {
                    return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                }
            }
        }
        if (v6 == NULL) {
            v6 = (struct s_143834510_34 *)sub_144f3ea40(v5, 2);
            if (v6 == NULL) break;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 138))(v6, 7.0f)   == 0) break;
            VCALL(v6, 139)(v6, &local_68);
        } else {
            v8 = v6->f0x140_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) break;
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) break;
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) != v8 >> 22) break;
            v12 = v10->f0x30_32;
            if ((v11 & v12) != v12) break;
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) break;
            if (*(uint8_t *)(((char *)(v13)) + v10->f0x8_32 * (uint32_t)v9 + 48) != 2) break;
            v14 = v6->f0x1a0_32;
            if (v14 == -1) break;
            v15 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
            v16 = (void *)sub_1450e1790(((struct s_1400016d0_33 *)(v15)), v14);
            if (v16 == NULL) break;
            if ((uint8_t)sub_1416a25d0(v16, ((struct s_1400016d0_33 *)(v15)), a2, &local_68, 0) == 0) break;
        }
        v17 = local_68;
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v18 = v_fsub32x4(local_48, v17);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000)) != 0) {
            return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        }
        break;
    default:
        __unreachable();
    }
    return 0;
}

int8_t sub_143834760(struct s_143834760_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x414_8 >> 7;
}

void sub_143834780(struct s_140830a10_0 *a1, void *a2)
{
    struct s_143834780_32 *v1;
    uint8_t v2, v3;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = (struct s_143834780_32 *)sub_140c45dd0(sub_1408309c0(a1));
    if (v1 == NULL) {
        *(uint8_t *)a2 = 0;
    } else {
        local_19 = 0;
        local_1a = 0;
        sub_1431279c0(((struct s_140001140_32 *)(v1->f0x250_64)), v1->f0x260_32, v1, &local_1a, ((uint64_t)(&local_19)));
        v2 = local_19;
        v3 = local_1a;
        *(uint8_t *)a2 = v3;
        if (v2 == 1) {
            *(uint8_t *)a2 = v3 | 2;
        }
    }
    return;
}

int8_t sub_1438347f0(uint32_t a1)
{
    void *v1, *v3, *v4;
    uint8_t v2, v5;

    v1 = (void *)sub_14506c3d0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x2b1df484);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v3)) + 128)));
            v5 = v4 != NULL;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}

void sub_143834850(uint32_t a1)
{
    struct s_143834850_32 *v1;

    v1 = (struct s_143834850_32 *)sub_14506c3d0(a1);
    if (__builtin_expect(!!(v1 != NULL && v1->f0x33c_32 == 0), 1)) {
        (void)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x2b1df484) == 0);
    }
    return;
}

void sub_1438348a0(uint32_t a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint128_t local_28;

    v1 = (void *)sub_144faf160(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_140133b40(v1, &local_28);
        v3 = local_28;
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v2 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    }
    *(uint128_t *)a2 = v2;
    return;
}

void sub_143834900(struct s_143834900_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v4, *v9, *v20, *v29, *v32, *v39;
    struct s_143834900_34 *v2;
    uint64_t v3, v5, v7, v8, v21, v24, v25, v26, v31, v35, v37, v38, v40, v44, v46, v48, v49, v50;
    struct s_143834900_42 *v6;
    struct s_143834900_35 *v10, *v36, *v47;
    struct s_143834900_43 *v11;
    uint8_t v12, v42;
    struct s_143834900_44 *v13;
    struct s_143834900_45 *v14;
    uint16_t v15, v17, v19, v23, v33, v43;
    struct s_143834900_46 *v16;
    struct s_143834900_53 *v18;
    struct s_143834900_37 *v22;
    struct s_143834900_38 *v27;
    struct s_143834900_39 *v28;
    uint32_t v30, v41, v45;
    struct s_143834900_49 *v34;
    uint8_t local_68[8];
    uint8_t local_60[32];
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
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = (struct s_143834900_34 *)a1->f0x38_64;
        v3 = *(uint64_u *)v1 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v4 = ((char *)((void *)a1)) + 56;
        } else {
            sub_1455db994();
            v4 = ((char *)((void *)a1)) + 56;
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        v2 = (struct s_143834900_34 *)a1->f0x38_64;
        v4 = ((char *)((void *)a1)) + 56;
    }
    if (*(uint16_u *)v3 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v5 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
        v6 = (struct s_143834900_42 *)v2->f0x38_64;
        if (v6 == NULL) {
            v7 = 0xffffffff;
        } else {
            *(ptr_u *)&local_60[24] = v6;
            v8 = v6->f0xa8_64;
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = ((struct s_140064630_40 *)(*(ptr_u *)v9));
            v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v12 = v11->f0x8_8;
            v7 = 0;
            v13 = ((struct s_140038110_0 *)(((char *)((void *)v10)) + 4848));
            for (;;) {
                if (v12 == 0) {
                    sub_1455db994();
                    v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v12 = v14->f0x8_8;
                }
                v15 = v10->f0x12ea_16;
                if (v7 >= v15) break;
                if (v12 == 0) {
                    sub_1455db994();
                    v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v12 = v16->f0x8_8;
                }
                if (v13->f0x0_64 == v8) {
                    v13->f0x8_16 = v13->f0x8_16 + 1;
                    goto L_b5;
                }
                v7 = v7 + 1;
                v13 = ((struct s_140038110_0 *)(((char *)((void *)v13)) + 16));
            }
            if (v12 == 0) {
                sub_1455db994();
                v17 = v10->f0x12ea_16;
                v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v10->f0x12ea_16 = (uint32_t)v17 + 1;
                if (v18->f0x8_8 != 0) {
                    v19 = v17;
                } else {
                    sub_1455db994();
                    v19 = v17;
                }
            } else {
                v10->f0x12ea_16 = v15 + 1;
                v19 = v15;
            }
            v20 = *(ptr_u *)(*(uint64_u *)&local_60[24] + 168);
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v19 << 4);
            *(ptr_u *)(v21 + 4848) = v20;
            *(uint16_u *)(v21 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v20)) + 8)));
            v7 = v19;
        }
    } else {
        v7 = 0xffffffff;
    }
L_b5:
    v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)v4));
    v23 = (uint16_t)sub_1452e79e0(((struct s_14002eb40_47 *)(v22->f0x38_64)));
    if (v23 == 0) {
        v24 = 0;
        v25 = 0;
    } else {
        v26 = (uint32_t)(((uint64_t)v23 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v25 = (uint64_t)local_68 - v26;
        sub_1450f0720(((struct s_1450f0720_0 *)(local_60)), v22);
        v27 = ((struct s_143834900_38 *)(*(ptr_u *)&local_60[16]));
        if (v27 == NULL) {
            v24 = 0;
        } else {
            v28 = (struct s_143834900_39 *)v27->f0xa0_64;
            for (;;) {
                v29 = (void *)v27->f0x98_64;
                if (v29 != NULL) break;
                v27 = (struct s_143834900_38 *)v27->f0x88_64;
                if (__builtin_expect(!!(v27 == NULL), 0)) {
                    v29 = NULL;
                    break;
                }
            }
            if (v28 == v29) {
                v24 = 0;
            } else {
                v30 = 0;
                do {
                    if ((v28->f0xce_8 & 4) != 0) {
                        *(uint64_u *)(v25 + ((uint64_t)v30 << 3)) = v28->f0x80_64;
                        v30 = v30 + 1;
                    }
                    v28 = (struct s_143834900_39 *)v28->f0xa0_64;
                } while (v28 != v29);
                v24 = v30;
            }
        }
        sub_140735f40(((struct s_1400554e0_0 *)(local_60)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint16_u *)v3 == 0), 1)) {
        if ((int32_t)v7 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v7 << 4);
            v32 = (void *)(v31 + 4856);
            v33 = *(uint16_u *)v32;
            *(uint16_u *)v32 = v33 - 1;
            if (v33 == 1) {
                v34 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v31 + 4848)));
                v35 = v34->f0x20_64;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v36 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v36->f0x1440_8 = 1;
                    v37 = sub_1400063f0();
                    v36->f0x1438_64 = v37;
                } else {
                    v37 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v37 != v35) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v34)) + 8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v38 = *(uint16_u *)v38 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v39 = (void *)*(uint64_t __seg_gs *)0x58;
            v40 = *(uint64_u *)v39 + 4976;
            v41 = (uint32_t)*(uint16_u *)v40 - 1;
            v42 = *(uint8_t *)(*(uint64_u *)(((char *)(v39)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v40 = v41;
            if (v42 != 0) {
                v43 = v41;
            } else {
                sub_1455db994();
                v43 = *(uint16_u *)v40;
            }
        } else {
            v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v45 = (uint32_t)*(uint16_u *)v44 - 1;
            *(uint16_u *)v44 = v45;
            v43 = v45;
        }
        if (__builtin_expect(!!(v43 == 0), 0)) {
            v46 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v47 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v47->f0x1440_8 = 1;
                v48 = sub_1400063f0();
                v47->f0x1438_64 = v48;
            } else {
                v48 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v48 != v46) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        }
    }
    if (v24 != 0) {
        v49 = v24 << 3;
        v50 = 0;
        do {
            sub_1453f8770(((struct s_14002cd70_0 *)(*(uint64_u *)(v25 + v50))), ((struct s_140003c30_33 *)(&g_14ab440c8)));
            v50 = v50 + 8;
        } while (v49 != v50);
    }
    return;
}

int8_t sub_143834ef0(struct s_143834ef0_0 *a1)
{
    struct s_143834ef0_32 *v1;
    struct s_143834ef0_33 *v2;
    void *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143834ef0_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143834ef0_33 *)sub_1402c4ea0(v1);
    v3 = (void *)v2->f0x48_64;
    if (((v3 == NULL) | ((v2->f0x154_8 & 1) == 0)) == 0) {
        if (*(uint8_t *)(((char *)(v3)) + 48) == 2 && (uint8_t)(*(uint8_t *)(((char *)(v3)) + 250) - 12) <= 2) {
            return (v1->f0x1c_8 & 4) >> 2;
        }
    }
    return 0;
}

void sub_143834f50(struct s_143834f50_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v7, *v18, *v29, *v36;
    uint64_t v2, v3, v5, v6, v19, v22, v23, v28, v32, v34, v35, v37, v41, v43, v45, v46, v47, v49;
    struct s_143834f50_36 *v4;
    struct s_143834f50_34 *v8, *v33, *v44;
    struct s_143834f50_42 *v9;
    uint8_t v10, v39;
    struct s_143834f50_43 *v11;
    struct s_143834f50_44 *v12;
    uint16_t v13, v15, v17, v20, v30, v40;
    struct s_143834f50_45 *v14;
    struct s_143834f50_55 *v16;
    uint32_t v21, v38, v42, v48;
    struct s_143834f50_37 *v24;
    struct s_143834f50_38 *v25;
    float v26;
    bool v27;
    struct s_143834f50_48 *v31;
    struct s_143834f50_53 *v50;
    struct s_143834f50_54 *v51;
    uint8_t local_68[8];
    uint8_t local_60[32];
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
    if (a1 == NULL) {
        return;
    }
    if (a1->f0x38_64 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v2 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v3 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
        v4 = (struct s_143834f50_36 *)a1->f0x38_64;
        if (v4 == NULL) {
            v5 = 0xffffffff;
        } else {
            *(ptr_u *)&local_60[24] = v4;
            v6 = v4->f0xa8_64;
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = ((struct s_140064630_40 *)(*(ptr_u *)v7));
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v10 = v9->f0x8_8;
            v5 = 0;
            v11 = ((struct s_140038110_0 *)(((char *)((void *)v8)) + 4848));
            for (;;) {
                if (v10 == 0) {
                    sub_1455db994();
                    v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = v12->f0x8_8;
                }
                v13 = v8->f0x12ea_16;
                if (v5 >= v13) break;
                if (v10 == 0) {
                    sub_1455db994();
                    v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = v14->f0x8_8;
                }
                if (v11->f0x0_64 == v6) {
                    v11->f0x8_16 = v11->f0x8_16 + 1;
                    goto L_b7;
                }
                v5 = v5 + 1;
                v11 = ((struct s_140038110_0 *)(((char *)((void *)v11)) + 16));
            }
            if (v10 == 0) {
                sub_1455db994();
                v15 = v8->f0x12ea_16;
                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v8->f0x12ea_16 = (uint32_t)v15 + 1;
                if (v16->f0x8_8 != 0) {
                    v17 = v15;
                } else {
                    sub_1455db994();
                    v17 = v15;
                }
            } else {
                v8->f0x12ea_16 = v13 + 1;
                v17 = v13;
            }
            v18 = *(ptr_u *)(*(uint64_u *)&local_60[24] + 168);
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v17 << 4);
            *(ptr_u *)(v19 + 4848) = v18;
            *(uint16_u *)(v19 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v18)) + 8)));
            v5 = v17;
        }
    } else {
        v5 = 0xffffffff;
    }
L_b7:
    v20 = (uint16_t)sub_1452e79e0(((struct s_14002eb40_47 *)(a1->f0x38_64)));
    if (v20 == 0) {
        v21 = 0;
        v22 = 0;
    } else {
        v23 = (uint32_t)(((uint64_t)v20 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v22 = (uint64_t)local_68 - v23;
        sub_1450f0720(((struct s_1450f0720_0 *)(local_60)), a1);
        v24 = ((struct s_143834f50_37 *)(*(ptr_u *)&local_60[16]));
        if (v24 == NULL) {
            v21 = 0;
        } else {
            v25 = (struct s_143834f50_38 *)v24->f0x90_64;
            v21 = 0;
            while (v25 != NULL) {
                v26 = v25->f0xbc_f32;
                v27 = f32_unordered(v26, 0.0f);
                if (!f32_lessgreater(v26, 0.0f) && !v27) {
                    *(uint32_u *)(v22 + ((uint64_t)v21 << 2)) = *(uint32_u *)(v25->f0x80_64 + 16);
                    v21 = v21 + 1;
                }
                v25 = (struct s_143834f50_38 *)v25->f0x98_64;
            }
        }
        sub_140735f40(((struct s_1400554e0_0 *)(local_60)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint16_u *)v2 == 0), 1)) {
        if ((int32_t)v5 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v5 << 4);
            v29 = (void *)(v28 + 4856);
            v30 = *(uint16_u *)v29;
            *(uint16_u *)v29 = v30 - 1;
            if (v30 == 1) {
                v31 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v28 + 4848)));
                v32 = v31->f0x20_64;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v33 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v33->f0x1440_8 = 1;
                    v34 = sub_1400063f0();
                    v33->f0x1438_64 = v34;
                } else {
                    v34 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v34 != v32) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v31)) + 8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v35 = *(uint16_u *)v35 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v36 = (void *)*(uint64_t __seg_gs *)0x58;
            v37 = *(uint64_u *)v36 + 4976;
            v38 = (uint32_t)*(uint16_u *)v37 - 1;
            v39 = *(uint8_t *)(*(uint64_u *)(((char *)(v36)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v37 = v38;
            if (v39 != 0) {
                v40 = v38;
            } else {
                sub_1455db994();
                v40 = *(uint16_u *)v37;
            }
        } else {
            v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v42 = (uint32_t)*(uint16_u *)v41 - 1;
            *(uint16_u *)v41 = v42;
            v40 = v42;
        }
        if (__builtin_expect(!!(v40 == 0), 0)) {
            v43 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v44 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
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
    if (v21 == 0) {
        return;
    }
    v46 = (uint64_t)v21 << 2;
    v47 = 0;
    do {
        v48 = *(uint32_u *)(v22 + v47);
        v49 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v48 << 4);
        if (*(uint16_u *)(v49 + 8) != (uint16_t)(v48 >> 16)) goto continue_b63;
        v50 = ((struct s_143834f50_53 *)(*(ptr_u *)v49));
        if (v50 == NULL) goto continue_b63;
        v51 = (struct s_143834f50_54 *)v50->f0x48_64;
        if (((v51 == NULL) | ((v50->f0x154_8 & 1) == 0)) != 0 || v51->f0x30_8 != 4) goto continue_b63;
        if ((uint8_t)sub_143834ef0(((struct s_14018d460_32 *)(v51))) != 0) {
            *(uint8_t *)local_60 = 1;
            *(uint64_u *)&local_60[4] = 0;
            sub_1454357e0(v50, 0, ((struct s_1454357e0_2 *)(local_60)));
        }
    continue_b63:
        v47 = v47 + 4;
    } while (v46 != v47);
    return;
}

void sub_143835590(struct s_143835590_0 *a1)
{
    struct s_143835590_32 *v1;
    struct s_143835590_33 *v2;

    sub_143834f50(((struct s_14002cd70_0 *)(a1->f0x38_64)));
    v1 = (struct s_143835590_32 *)sub_1450ed6c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143835590_33 *)v1->f0x18_64;
        if (v2 != NULL && v2->f0x30_8 == 4) {
            sub_143834f50(((struct s_14002cd70_0 *)(v2->f0x38_64))); return;
        }
    }
    return;
}

uint64_t sub_1438355e0(struct s_143834420_0 *a1)
{
    return sub_143834420(a1, 1);
}

void sub_1438355f0(struct s_1438355f0_0 *a1)
{
    struct s_1438355f0_32 *v1;
    struct s_1438355f0_33 *v2;
    uint128_t v3, v6, v10, v11, v13, v16;
    struct s_140441670_0 *v4;
    uint64_t v5, v8, v17;
    struct s_140441670_0 *v7;
    bool v9;
    struct s_1438355f0_35 *v12;
    float v14, v15;
    uint8_t local_a8[12];
    uint8_t local_98[32];

    v1 = (struct s_1438355f0_32 *)sub_144e2a320(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1438355f0_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144f4ac30(v2->f0x9c_32) == 0) {
        return;
    }
    if (v1->f0x60_32 < 0x10000) {
        return;
    }
    v3 = *(uint128_u *)&g_14ab440c8;
    *(uint64_u *)&local_98[16] = *(uint64_u *)&g_14ab440d8;
    *(uint128_t *)local_98 = v3;
    v4 = (struct s_140441670_0 *)a1->f0x38_64;
    sub_144e43930(v4, ((struct s_14016a100_0 *)(local_a8)));
    v5 = sub_140441670(v4, *(uint64_u *)local_a8, ((struct s_140004330_32 *)(local_98)));
    v6 = *(uint128_u *)&g_14ab440c8;
    *(uint64_u *)&local_98[16] = *(uint64_u *)&g_14ab440d8;
    *(uint128_t *)local_98 = v6;
    v7 = (struct s_140441670_0 *)v2->f0x38_64;
    sub_144e43930(v7, ((struct s_14016a100_0 *)(local_a8)));
    v8 = sub_140441670(v7, *(uint64_u *)local_a8, ((struct s_140004330_32 *)(local_98)));
    v9 = (uint8_t)v5 == 0;
    if (__builtin_expect(!!(!v9 && (uint8_t)v8 != 0), 0)) {
        return;
    }
    v10 = *(uint128_t *)(((char *)(sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v1->f0x60_32))) + 320);
    v11 = v_fsub32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if ((uint8_t)sub_140a06b70(v1->f0x8_64, (uint8_t)v1->f0x14_32) != 0) {
        v11 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v12 = ((struct s_14002cd70_0 *)(*(ptr_u *)((uint8_t)v5 != 0 ? (uint64_t)&a1->f0x38_64 : (uint64_t)&v2->f0x38_64)));
    if (v12 == NULL) {
        v13 = 0;
    } else {
        sub_144e43930(v12, ((struct s_14016a100_0 *)(local_98)));
        v13 = VCALL(v12, 8)(v12, *(uint64_u *)local_98, 0, 0);
    }
    v14 = as_f32((uint32_t)v11) * 0.2f;
    v15 = v14 * as_f32((uint32_t)v13);
    if ((uint8_t)v8 != 0) {
        v16 = insert128(v11, as_u32(v15), 0, 32);
    } else {
        v16 = insert128(v13, as_u32(f32_fma(-v14, as_f32((uint32_t)v13), -0.0f)), 0, 32);
    }
    if (0.05f > f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v16))) {
        return;
    }
    if (v9) {
        if ((uint8_t)v8 == 0) {
            return;
        }
        *(ptr_u *)local_a8 = a1;
        *(float_u *)&local_a8[8] = v15;
        *(ptr_u *)local_98 = local_a8;
        *(ptr_u *)&local_98[8] = (void *)sub_1438344c0;
        *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
        v17 = (uint64_t)sub_140004380;
    } else {
        *(ptr_u *)local_a8 = v2;
        *(uint32_u *)&local_a8[8] = v16;
        *(ptr_u *)local_98 = local_a8;
        *(ptr_u *)&local_98[8] = (void *)sub_1438344c0;
        *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
        v17 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)&local_98[24] = v17;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
    return;
}

int8_t sub_143835850(struct s_143835850_0 *a1)
{
    uint32_t v1, v8, v11, v14, v17;
    struct s_143835850_32 *v2;
    struct s_143835850_33 *v3;
    struct s_143835850_0 *v4;
    bool v5;
    struct s_143835850_36 *v6;
    uint128_t v7, v10, v13, v16, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v32, v33, v34, v35,
        v36, v37, v38, v41, v42;
    uint64_t v9, v12, v15, v18;
    uint8_t v21;
    float v30, v31, v39, v40;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143835850_32 *)sub_144e2a320(v1);
    v3 = (struct s_143835850_33 *)sub_1454c0f00(v1);
    v4 = (struct s_143835850_0 *)v2->f0x28_64;
    v5 = v3->f0x10_32 == 0;
    if (v5) {
        v6 = (struct s_143835850_36 *)sub_1454c0f00(v4->f0x9c_32);
        if (*(uint32_u *)&g_14abbef40 < v6->f0x14_32) {
            return 0;
        }
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v1) + 8),   &v7);
    } else {
        if (v4 == NULL) {
            return 0;
        }
        if (*(uint32_u *)(((char *)(sub_1454c0f00(v4->f0x9c_32))) + 16) != 0 || *(uint32_u *)&g_14abbef40 < v3->f0x14_32) {
            return 0;
        }
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v4->f0x9c_32) + 8),   &v7);
        a1 = (struct s_143835850_0 *)v2->f0x28_64;
    }
    sub_140577660(*(uint64_u *)(sub_1450bb780(a1->f0x9c_32) + 8));
    v8 = v2->f0x64_32;
    if (v8 >= 0x10000) {
        v9 = ((uint64_t)(sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v8)));
        v10 = *(uint128_u *)(v9 + 96) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (f32_max_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 5, 5))) > as_f32(local_68) * 15.0f) {
            return 1;
        }
    }
    v11 = v2->f0x68_32;
    if (v11 >= 0x10000) {
        v12 = ((uint64_t)(sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v11)));
        v13 = *(uint128_u *)(v12 + 96) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (f32_max_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 5, 5))) > as_f32(local_64) * 15.0f) {
            return 1;
        }
    }
    v14 = v2->f0x6c_32;
    if (v14 >= 0x10000) {
        v15 = ((uint64_t)(sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v14)));
        v16 = *(uint128_u *)(v15 + 96) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (f32_max_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 5, 5))) > as_f32(local_60) * 15.0f) {
            return 1;
        }
    }
    v17 = v2->f0x60_32;
    if (v17 <= 0xffff) {
        return 0;
    }
    v18 = ((uint64_t)(sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v17)));
    v19 = *(uint128_t *)(v18 + 272);
    v20 = *(uint128_t *)(v18 + ((uint32_t)v5 << 4) + 96);
    v21 = 1;
    v22 = v_fmax_x86_32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19);
    v23 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3))));
    v24 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), 0x3f800000);
    v25 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v26 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v27 = v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v25));
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    v31 = as_f32(rsqrtss(as_u32(v30)));
    if (as_f32(as_u32(f32_fma(f32_fma(-0.5f, v31 * v31 * v30, 0.5f), v31, v31) * v30) & (uint32_t)-(int32_t)(1.1754944e-38f <= v30)) > as_f32(local_60) * 15.0f || (v32 = *(uint128_t *)(v18 + 368), v33 = v_fmax_x86_32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32), v34 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v33), as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3)))), v35 = v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), u128(0x3f800000, 0x0)), v36 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7)), v26, v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v25)), v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7), v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))), v40 = as_f32(rsqrtss(as_u32(v39))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39)) > as_f32(local_68) * 15.0f)) {
        return v21;
    }
    v41 = *(uint128_t *)(v18 + 320);
    v42 = v_fmax_x86_32x4(v41 ^ u128(0x8000000080000000, 0x8000000080000000), v41);
    if (!(f32_max_x86(as_f32((uint32_t)v42), as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3))) > as_f32((uint32_t)v7) * 15.0f)) {
        return 0;
    }
    return v21;
}

int32_t sub_143835bd0(uint32_t a1)
{
    struct s_143835bd0_33 *v1;
    uint64_t v2;
    float v3, v4;
    uint128_t v5;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_143835bd0_33 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xf0_f32;
        v4 = v1->f0xf4_f32;
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if (v4 != v3) {
            local_1c = as_u32(v3);
            local_20 = as_u32(v4);
            if (v3 > v4) {
                sub_144e9ec20(&local_1c, &local_20);
                v3 = as_f32(local_1c);
                v4 = as_f32(local_20);
            }
            v5 = (uint128_t)as_u32((v1->f0xf8_f32 - v3) / (v4 - v3));
            v2 = (uint32_t)(v_fcmp_ole32x4(v5, 0x3dcccccd) | v_fcmp_ole32x4(0x3f666666, v5));
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_143835c90(struct s_143835c90_0 *a1)
{
    uint32_t v1;
    struct s_143835c90_34 *v2;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = *(uint32_u *)(((char *)(sub_144e2a320(a1->f0x9c_32))) + 96);
    if (v1 >= 0x10000) {
        v2 = (struct s_143835c90_34 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v1);
        if (v2 != NULL && (v2->f0x15_8 & 0x40) != 0) {
            *(ptr_u *)local_28 = &local_30;
            local_30 = (uint64_t)a1;
            *(ptr_u *)&local_28[8] = (void *)sub_143835d10;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
        }
    }
    return;
}

uint64_t sub_143835d10(void *a1)
{
    struct s_143835d10_32 *v1;
    struct s_143835d10_33 *v2;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v2 = (struct s_143835d10_33 *)sub_140830b10(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0xd8_8 = v2->f0xd8_8 | 8;
    }
    return sub_1438329b0(v1, 0);
}

void sub_143835d40(struct s_143835d40_0 *a1)
{
    if (a1->f0xfa_8 != 14) {
        if (sub_144faf160(a1->f0x9c_32) == 0) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 37, 1, 1, 1, 1, 5);
            if (sub_144faf160(a1->f0x9c_32) == 0) {
                __trap("bp");
            }
        }
    }
    return;
}

void sub_143835db0(uint64_t a1)
{
    uint64_t v1, v2;

    sub_143835e80(((struct s_141f128f0_407 *)(sub_145bc0b80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(300);
    sub_1412ec180(300, 0, 0);
    sub_141902fd0(((void *)(a1)), 1);
    v1 = ((uint64_t)(sub_1412ec1f0()));
    sub_143835e90(((struct s_141f128f0_407 *)(sub_145b4a470(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(299);
    sub_1412ec180(299, 0, 0);
    sub_141902fd0(((void *)(v1)), 1);
    v2 = ((uint64_t)(sub_1412ec1f0()));
    sub_143835ea0(((struct s_141f128f0_407 *)(sub_145bc0c90(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(301);
    sub_1412ec180(301, 0, 0);
    sub_141902fd0(((void *)(v2)), 1); return;
}

void sub_143835e80(struct s_1438371d0_0 *a1)
{
    sub_1438371d0(a1); return;
}

void sub_143835e90(struct s_143836840_0 *a1)
{
    sub_143836840(a1); return;
}

void sub_143835ea0(struct s_143835eb0_0 *a1)
{
    sub_143835eb0(a1); return;
}

void sub_143835eb0(struct s_143835eb0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143835eb0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499fed00));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143835f80;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143836000;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xa0341081);
    return;
}

int8_t sub_143835f80(struct s_143835f80_0 *a1, uint16_t a2)
{
    struct s_143835f80_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_143835f80_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fed00));
    v2 = (void *)v1->f0x0_64;
    if (__builtin_expect(!!(((v2 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0)) == 0), 0)) {
        v3 = a2;
        if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
            v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
            if (v4 != 0) {
                v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
                v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
                return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
            }
        }
    }
    return 0;
}

int32_t sub_143836000(void *a1)
{
    uint64_t rdi;
    struct s_143836000_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143836000_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143836000_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143836000_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143836000_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143836000_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143836290;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143836000_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143836620(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143836620(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143836000_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143836290(struct s_143836290_0 *a1, struct s_143836290_1 *a2)
{
    struct s_143836290_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143836290_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143836290_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143836290_36 *v36;
    struct s_143836290_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143836290_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fed00));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_140a05ee0(((struct s_140003340_34 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fed00));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_140a05ee0(((struct s_140003340_34 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fed00));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fed00));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_140a05ee0(((struct s_140003340_34 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fed00));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_140a05ee0(((struct s_140003340_34 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fed00));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143836620(struct s_143836620_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143836620_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143836620_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fed00));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140a05ee0(((struct s_140003340_34 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fed00));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_140a05ee0(((struct s_140003340_34 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fed00));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_146516520 *class_146516520::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146516520_vtbl *)((void *)&g_146516520));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_146516520_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_1438367e0(void *a1, uint16_t a2)
{
    struct s_1438367e0_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140acd5e0(*(uint32_u *)(((char *)(v2)) + a2 * v1->f0x8_32 + 156), &local_c) != 0), 0)) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)(a1)) + 40)), local_c, 0);
            }
        }
    }
    return;
}

void sub_143836840(struct s_143836840_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143836840_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aad88));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143836910;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143836990;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x16a1936e);
    return;
}

int8_t sub_143836910(struct s_143836910_0 *a1, uint16_t a2)
{
    struct s_143836910_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_143836910_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
            return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
        }
    }
    return 0;
}

int32_t sub_143836990(void *a1)
{
    uint64_t rdi;
    struct s_143836990_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143836990_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143836990_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143836990_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143836990_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143836990_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143836c20;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143836990_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143836fb0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143836fb0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143836990_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143836c20(struct s_143836c20_0 *a1, struct s_143836c20_1 *a2)
{
    struct s_143836c20_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143836c20_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143836c20_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143836c20_36 *v36;
    struct s_143836c20_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143836c20_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_140830720(((struct s_140830720_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_140830720(((struct s_140830720_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (__builtin_expect(!!(v1->f0x1a4_32 == v1->f0x1a8_32), 0)) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (v34 > 4) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_140830720(((struct s_140830720_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_140830720(((struct s_140830720_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 1)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143836fb0(struct s_143836fb0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143836fb0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143836fb0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140830720(((struct s_140830720_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_140830720(((struct s_140830720_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_14651df60 *class_14651df60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14651df60_vtbl *)((void *)&g_14651df60));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_14651df60_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_143837170(void *a1, uint16_t a2)
{
    struct s_143837170_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140963340(*(uint32_u *)(((char *)(v2)) + a2 * v1->f0x8_32 + 156), &local_c) != 0), 0)) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)(a1)) + 40)), local_c, 0);
            }
        }
    }
    return;
}

void sub_1438371d0(struct s_1438371d0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1438371d0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aad90));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1438372a0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143837320;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xda915e98);
    return;
}

int8_t sub_1438372a0(struct s_1438372a0_0 *a1, uint16_t a2)
{
    struct s_1438372a0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_1438372a0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad90));
    v2 = (void *)v1->f0x0_64;
    if (((v2 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0)) == 0) {
        v3 = a2;
        if (__builtin_expect(!!(!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)), 1)) {
            v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
            if (v4 != 0) {
                v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
                v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
                return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
            }
        }
    }
    return 0;
}

int32_t sub_143837320(void *a1)
{
    uint64_t rdi;
    struct s_143837320_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143837320_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143837320_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143837320_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143837320_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143837320_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1438375b0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143837320_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143837940(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143837940(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143837320_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1438375b0(struct s_1438375b0_0 *a1, struct s_1438375b0_1 *a2)
{
    struct s_1438375b0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_1438375b0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_1438375b0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_1438375b0_36 *v36;
    struct s_1438375b0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_1438375b0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad90));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_143d12300(((struct s_1420929d0_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad90));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_143d12300(((struct s_1420929d0_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad90));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad90));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_143d12300(((struct s_1420929d0_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad90));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_143d12300(((struct s_1420929d0_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad90));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143837940(struct s_143837940_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143837940_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143837940_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad90));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_143d12300(((struct s_1420929d0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad90));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_143d12300(((struct s_1420929d0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad90));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_146516500 *class_146516500::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146516500_vtbl *)((void *)&g_146516500));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_146516500_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_143837b00(void *a1, uint16_t a2)
{
    struct s_143837b00_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140acd710(*(uint32_u *)(((char *)(v2)) + a2 * v1->f0x8_32 + 156), &local_c) != 0), 0)) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)(a1)) + 40)), local_c, 0);
            }
        }
    }
    return;
}

void sub_143837b60(struct s_143837b60_0 *a1, int32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v6, v9, v11;
    int16_t v4, v5;
    uint32_t v7, v10;
    struct s_143837b60_34 *v8;

    v1 = sub_144e25cf0(a1, (uint32_t)a2);
    if ((uint16_t)v1 == 0xffff) {
        return;
    }
    v2 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(a1->f0x170_64)), (uint16_t)v1) << 2;
    v3 = (int64_t)(int16_t)v1 * 112 + *(uint64_u *)(a1->f0x1a8_64 + 32);
    v4 = *(uint16_u *)(v3 + ((int64_t)*(int32_u *)(g_1466c7130 + v2) << 1) + 26);
    v5 = *(uint16_u *)(v3 + ((int64_t)*(int32_u *)(g_146161460 + v2) << 1) + 26);
    if (v4 >= v5) {
        v6 = v4;
    } else {
        v6 = v4;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(a1, 129))(a1, (uint32_t)v6)   != 0xffff) break;
            v7 = (uint32_t)v6 + 1;
            if (__builtin_expect(!!(v5 == (uint16_t)v7), 0)) {
                return;
            }
            v6 = v7;
        }
    }
    if ((uint16_t)v6 >= v5) {
        return;
    }
    for (;;) {
        v8 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a1->f0x8_64 + 32)));
        v9 = VCALL(a1, 129)(a1, (uint32_t)v6);
        *(uint64_u *)(v8->f0x88_64 + ((uint32_t)(uint16_t)v9 << 4) + 8) = a3;
        do {
            v10 = v6 + 1;
            if ((uint16_t)v10 >= v5) {
                return;
            }
            v11 = VCALL(a1, 129)(a1, v10);
            v6 = (uint32_t)v6 + 1;
        } while ((uint16_t)v11 == 0xffff);
    }
}

int32_t sub_143837c40(struct s_143837c40_0 *a1, struct s_143837c40_1 *a2)
{
    uint32_t v1, v4, v23;
    struct s_143837c40_33 *v2;
    uint16_t v3;
    struct s_143837c40_34 *v5;
    int32_t v6;
    uint64_t v7;
    void *v8, *v10;
    struct s_143837c40_37 *v9;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t v20;
    struct s_143837c40_38 *v21;
    bool v22;
    uint8_t local_59;
    uint128_t local_58;
    uint128_t local_48;

    if (((a1->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_143837c40_33 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if (__builtin_expect(!!((((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) || ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0)), 1)) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e3fa30(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e52850(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143d13720(((struct s_1400b1370_33 *)(a2)), a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1400825f0(a1) != 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_143837c40_34 *)sub_144da10f0(v4);
    if (__builtin_expect(!!(v5 != NULL && (int8_t)v5->f0x3c4_8 <= -1), 1)) {
        v6 = v5->f0x3b8_32;
        if (v6 >= 1) {
            v7 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v7 << 2) + 850) << 16 == 0xa70000) {
                    return 0;
                }
                v7 = v7 + 1;
            } while ((uint64_t)v6 != v7);
        }
    }
    if ((*(uint8_t *)(sub_144fa1860(v4) + 3650) & 3) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144e63d10(v4) + 566) & 0x10) != 0) {
        return 0;
    }
    v8 = ((char *)((void *)v5)) + 848;
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v8)), 123) == -1) {
        return 0;
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v8)), 114) == -1) {
        return 0;
    }
    v9 = (struct s_143837c40_37 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 114)))->vf67(0);
    if (v9 == NULL) {
        return 0;
    }
    if ((v9->f0x58_8 & 1) == 0) {
        return 0;
    }
    v10 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    v11 = *(uint128_t *)(((char *)(v10)) + 112);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v13 = *(uint128_t *)(((char *)(v10)) + 64);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v11)), local_48), v13), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17)), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = movemask32x4(v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
    sub_143834780(((struct s_1400016d0_33 *)(v10)), &local_59);
    v21 = (struct s_143837c40_38 *)sub_140a06bb0(*(uint32_u *)(((char *)(v10)) + 156));
    if (__builtin_expect(!!(v21 == NULL), 1)) {
        if (v20 == 0) {
            v22 = (local_59 & 2) == 0;
            if (v22) {
                v23 = 0;
            } else {
                v23 = 1;
            }
            return v23;
        }
    } else if ((uint8_t)(v20 == 0) != v21->f0x1c_8) {
        v22 = (local_59 & 2) == 0;
        if (v22) {
            v23 = 0;
        } else {
            v23 = 1;
        }
        return v23;
    }
    v22 = (local_59 & 1) == 0;
    if (!v22) {
        return 1;
    }
    return 0;
}

int32_t sub_143837ed0(struct s_143837ed0_0 *a1)
{
    uint32_t v1, v3;
    struct s_143837ed0_32 *v2;
    uint64_t v4, v6, v7, v11;
    struct s_143837ed0_34 *v5;
    struct s_143837ed0_35 *v8;
    struct s_143837ed0_36 *v9;
    int32_t v10;
    void *v12;
    struct s_143837ed0_37 *v13;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v1) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_143837ed0_32 *)sub_144ef6110(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if (sub_144f81f90(v2->f0x128_32) != 0) {
            return 0;
        }
        v3 = a1->f0x9c_32;
    }
    v4 = *(uint64_u *)(sub_144fa1860(v3) + 3648);
    if ((v4 >> 36) & 1) {
        return 0;
    }
    v5 = (struct s_143837ed0_34 *)sub_144fdf400(v3);
    if (v5 == NULL) {
        return 0;
    }
    if ((v5->f0x10_8 & 0x10) != 0) {
        return 0;
    }
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v8 = (struct s_143837ed0_35 *)sub_144ef6280(v3);
    if ((int32_t)v8->f0x1c_32 >= 0) {
        if (0.33f >= (float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f && (int32_t)v8->f0xa8_32 > -1) {
            return 0;
        }
    }
    v9 = (struct s_143837ed0_36 *)sub_144da10f0(v3);
    if (v9 != NULL) {
        if ((int8_t)v9->f0x3c4_8 > -1) {
            return 0;
        }
        v10 = v9->f0x3b8_32;
        if (v10 < 1) {
            return 0;
        }
        v11 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)(((char *)((void *)v9)) + (v11 << 2) + 850) << 16 == 0xa70000) break;
            v11 = v11 + 1;
            if ((uint64_t)v10 == v11) {
                return 0;
            }
        }
    }
    if ((v4 >> 17) & 1) {
        return 0;
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v9)) + 848)), 114) != -1) {
        v12 = (void *)((void * (*)(FD_ANYARGS))sub_144e23bb0)(v3, 114);
        if (v12 != NULL) {
            v13 = (struct s_143837ed0_37 *)sub_145130f70(v12, 0);
            if (v13 == NULL) {
                return 0;
            }
            return (uint32_t)((v13->f0x50_8 & 2) == 0);
        }
    }
    return 0;
}

int32_t sub_143838040(uint32_t a1)
{
    uint64_t v1;
    struct s_143838040_32 *v2;
    uint32_t v3;

    v1 = sub_14205dd30(a1);
    v2 = (struct s_143838040_32 *)sub_144dc1e80(a1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0xfc_32;
    }
    return (uint32_t)v1 < v3 ? 0 : (uint32_t)v1 - v3;
}

void sub_143838080(struct s_143838080_0 *a1)
{
    struct s_14411b450_0 *v1;

    v1 = (struct s_14411b450_0 *)sub_1400f7490(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_14411b450(v1, a1->f0x8_8, 0); return;
}

void sub_1438380c0(struct s_1438380c0_0 *a1, void *a2, uint64_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint8_t local_38[20];
    uint8_t local_20[32];

    if (a1->f0xfa_8 == 10) {
        v1 = a5;
        v2 = a6;
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_1438386e0;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        *(uint32_u *)&local_38[16] = insert128(insert128(insert128((uint128_t)(uint32_t)a3, a4, 8, 8), v1, 16, 8), v2, 24, 8);
        sub_1402e5b80(8, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

uint64_t sub_143838140(void *a1)
{
    return ((uint64_t)(sub_14205dda0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)))));
}

void sub_143838150(struct s_143838150_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d8[208];

    ((struct class_14623a150 *)((struct class_14623a150 *)local_d8))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32 - 1);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    return;
}

void sub_1438381a0(struct s_1438381a0_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d8[208];

    ((struct class_14623a5c0 *)((struct class_14623a5c0 *)local_d8))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32 - 1);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    return;
}

void sub_1438381f0(struct s_1438381f0_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d0[200];

    ((struct class_14623aa30 *)((struct class_14623aa30 *)local_d0))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32 - 1);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}

void sub_143838240(struct s_143838240_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d0[200];

    ((struct class_14623aea0 *)((struct class_14623aea0 *)local_d0))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32 - 1, a1->f0x14_8);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}

void sub_143838290(struct s_143838290_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d0[200];

    ((struct class_14623b310 *)((struct class_14623b310 *)local_d0))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32 - 1);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}

void sub_1438382e0(struct s_1438382e0_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d8[208];

    ((struct class_14623b780 *)((struct class_14623b780 *)local_d8))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32 - 1);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    return;
}

void sub_143838330(struct s_143838330_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d0[200];

    ((struct class_14623bbf0 *)((struct class_14623bbf0 *)local_d0))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32 - 1);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}

void sub_143838380(struct s_143838380_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d0[200];

    ((struct class_14623c060 *)((struct class_14623c060 *)local_d0))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32 - 1, a1->f0x14_8);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}

void sub_1438383d0(struct s_1438383d0_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d0[200];

    ((struct class_14623c4d0 *)((struct class_14623c4d0 *)local_d0))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32 - 1);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}

void sub_143838420(struct s_143838420_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d8[208];

    ((struct class_146253f50 *)((struct class_146253f50 *)local_d8))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32 - 1);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    return;
}

void sub_143838470(struct s_143838470_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d8[208];

    ((struct class_1462543c0 *)((struct class_1462543c0 *)local_d8))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32 - 1);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    return;
}

void sub_1438384c0(struct s_1438384c0_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d8[208];

    ((struct class_146254830 *)((struct class_146254830 *)local_d8))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32 - 1);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    return;
}

void sub_143838510(struct s_143838510_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d8[208];

    ((struct class_146254ca0 *)((struct class_146254ca0 *)local_d8))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32 - 1);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    return;
}

void sub_143838560(struct s_143838560_0 *a1)
{
    uint32_t v1;
    struct s_143838560_32 *v2;
    struct class_1462b03e0 *v3;
    uint8_t local_e0[216];

    v1 = a1->f0x10_32;
    v2 = (struct s_143838560_32 *)a1->f0x8_64;
    if (v2 == NULL || v2->f0x30_8 != 2) {
        v2 = NULL;
    }
    ((struct class_14623d690 *)((struct class_14623d690 *)local_e0))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), v2, v1 - 1, 3);
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v3->vt->vf1(v3, local_e0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
    return;
}

void sub_1438385c0(struct s_1438385c0_0 *a1)
{
    uint32_t v1;
    struct s_1438385c0_32 *v2;
    struct class_1462b03e0 *v3;
    uint8_t local_e0[216];

    v1 = a1->f0x10_32;
    v2 = (struct s_1438385c0_32 *)a1->f0x8_64;
    if (v2 == NULL || v2->f0x30_8 != 2) {
        v2 = NULL;
    }
    ((struct class_14623d690 *)((struct class_14623d690 *)local_e0))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), v2, v1 - 1, 0);
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v3->vt->vf1(v3, local_e0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
    return;
}

void sub_143838620(struct s_143838620_0 *a1)
{
    uint32_t v1;
    struct s_143838620_32 *v2;
    struct class_1462b03e0 *v3;
    uint8_t local_e0[216];

    v1 = a1->f0x10_32;
    v2 = (struct s_143838620_32 *)a1->f0x8_64;
    if (v2 == NULL || v2->f0x30_8 != 2) {
        v2 = NULL;
    }
    ((struct class_14623d690 *)((struct class_14623d690 *)local_e0))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), v2, v1 - 1, 1);
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v3->vt->vf1(v3, local_e0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
    return;
}

void sub_143838680(struct s_143838680_0 *a1)
{
    uint32_t v1;
    struct s_143838680_32 *v2;
    struct class_1462b03e0 *v3;
    uint8_t local_e0[216];

    v1 = a1->f0x10_32;
    v2 = (struct s_143838680_32 *)a1->f0x8_64;
    if (v2 == NULL || v2->f0x30_8 != 2) {
        v2 = NULL;
    }
    ((struct class_14623d690 *)((struct class_14623d690 *)local_e0))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), v2, v1 - 1, 2);
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v3->vt->vf1(v3, local_e0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
    return;
}

uint64_t sub_1438386e0(struct s_1438386e0_0 *a1)
{
    uint64_t r15;
    uint64_t rbp;
    struct s_1438386e0_33 *v1;
    struct class_1462e6510 *v2;
    uint32_t v3, v5, v6, v7, v9, v12, v13, v14, v16, v17, v24, v28;
    struct s_1438386e0_34 *v4;
    struct s_1438386e0_35 *v8;
    struct class_1462e6510 *v10;
    struct s_1438386e0_36 *v11;
    struct s_1438386e0_37 *v15;
    void *v18, *v20;
    uint8_t v19, v21, v22, v23, v26;
    uint64_t v25, v27;

    v1 = (struct s_1438386e0_33 *)sub_14528a7b0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    if (v1->f0x4c_32 == 0) {
        v2 = NULL;
    } else {
        v3 = *(uint32_u *)v1->f0x50_64;
        if (v3 == 0x1ffff) {
            v2 = NULL;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v2 = NULL;
            } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v2 = NULL;
            } else {
                v2 = (struct class_1462e6510 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
        }
    }
    v7 = v1->f0x5c_32;
    if (v7 == 0) {
        return (uint64_t)v1;
    }
    v8 = (struct s_1438386e0_35 *)v1->f0x60_64;
    v9 = v8->f0x0_32;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v12 = v9 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v10 = NULL;
        } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v10 = NULL;
        } else {
            v10 = (struct class_1462e6510 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
        }
    }
    if (v7 == 1) {
        return (uint64_t)v1;
    }
    v14 = v8->f0x120_32;
    if (v14 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v16 = v14 & 0x1ffff;
    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
    if (__builtin_expect(!!((~v17 & v15->f0x30_32) != 0 || (v17 & 0x7fe0000) != (v14 & 0xfffe0000) || v2 == NULL || v10 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v18 = (void *)v15->f0x0_64;
    if (v18 == NULL) {
        return (uint64_t)v1;
    }
    v19 = a1->f0x12_8;
    v20 = ((char *)(v18)) + v16 * v15->f0x8_32;
    v1->f0x158_8 = v19;
    v21 = v1->f0x158_8;
    v23 = a1->f0x10_8;
    v22 = a1->f0x11_8;
    if ((v22 & v23) != 1) {
        v24 = 0;
        v25 = (rbp & 0xffffffffffffff00) | ((v22 ^ 1) & v23);
    } else {
        v24 = (r15 & 0xffffffffffffff00) | ((v19 ^ 1) | (v19 == v21));
        v25 = (rbp & 0xffffffffffffff00) | 1;
    }
    v26 = (uint8_t)v24 ^ 1;
    v27 = ((uint64_t)v24 & 0xffffffffffffff00) | v26;
    v28 = (v25 & 0xffffffffffffff00) | ((uint8_t)v25 & v26);
    ((struct class_1462e6510 *)(v2))->class_14633e180__vf60_off1(8, v24, 0);
    ((struct class_1462e6510 *)(v10))->class_14633e180__vf60_off1(8, v27, 0);
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v20))->class_14633e180__vf60_off1(8, v27, 0);
    if (a1->f0x13_8 == 0) {
        sub_141b9d310(((void *)(a1->f0x0_64)), ((void *)(a1->f0x8_64)), v2, v24, 1, 0);
    }
    sub_141b9d310(((void *)(a1->f0x0_64)), ((void *)(a1->f0x8_64)), v10, v28, 1, 1);
    v1 = (struct s_1438386e0_33 *)sub_141b9d310(((void *)(a1->f0x0_64)), ((void *)(a1->f0x8_64)), ((struct class_1462e6510 *)(v20)), v28, 0, 1);
    return (uint64_t)v1;
}

void sub_143838920(void *a1, struct s_143838920_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_68);
    v6 = local_68;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1));
    v12 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v18 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v19 = v_fmuladd32x4(v17, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v18, 0x3f800000));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12));
    *(uint128_t *)a1 = v24;
    *(uint128_t *)(((char *)(a1)) + 16) = v11;
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), v17));
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, ((char *)(a1)) + 48);
    return;
}

void sub_143838ad0(struct s_143838ad0_0 *a1)
{
    uint32_t v1, v4, v8;
    struct s_143838ad0_32 *v2;
    struct s_143838ad0_33 *v3;
    uint64_t v5, v6, v7;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143838ad0_32 *)sub_14079e3b0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143838ad0_33 *)sub_140830a60(v1);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x10_8 & 0x10) == 0) {
        return;
    }
    v4 = v2->f0x510_32;
    if (__builtin_expect(!!(v4 == 3), 0)) {
        v5 = sub_1438390e0(v1);
    } else {
        if (v4 != 2) {
            if (__builtin_expect(!!(v4 != 1), 0)) {
                return;
            }
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_146df5b88 = v7;
            if (__builtin_expect(!!(((uint32_t)v7 & 0x7fff) > 0x3ffe), 0)) {
                sub_143838f60(a1);
                v8 = 2;
                v2->f0x510_32 = v8;
                return;
            }
            sub_143838b90(a1);
            v8 = 3;
            v2->f0x510_32 = v8;
            return;
        }
        v5 = sub_143839050(v1);
    }
    if ((uint8_t)v5 == 0) {
        v8 = 0;
        v2->f0x510_32 = v8;
    }
    return;
}

void sub_143838b90(struct s_143838b90_0 *a1)
{
    struct s_143834760_0 *v1;
    int32_t v2, v21, v27, v28, v29, v31, v33;
    struct s_143838b90_33 *v3;
    uint128_t v4, v5, v6, v7, v9, v36;
    struct s_141407890_0 *v8;
    struct s_1407e7cc0_0 *v10;
    int32_t v11;
    uint64_t v12, v16, v17, v18, v19, v22, v30, v32, v34;
    void *v13, *v14, *v23, *v24;
    struct s_143838b90_34 *v15;
    bool v20, v35;
    struct class_146216120 *v25;
    struct s_143838b90_36 *v26;
    uint8_t local_2128[72];
    uint32_t local_20e0;
    uint32_t local_20dc;
    uint128_t local_20d8;
    uint128_t local_20c8;
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint8_t local_2098[60];
    uint8_t local_2058[8192];

    __chkstk();
    v1 = (struct s_143834760_0 *)a1->f0x20_64;
    if ((uint8_t)sub_143834760(v1) == 0) {
        return;
    }
    v2 = a1->f0x9c_32;
    if ((uint32_t)sub_143838040(v2) == 0) {
        return;
    }
    v3 = (struct s_143838b90_33 *)sub_140a06bb0(v2);
    if (v3 == NULL || v3->f0x1e_8 != 1) {
        return;
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    local_20b8 = v4;
    sub_144dc3790(&local_20b8, &local_20d8);
    local_20c8 = v4;
    if ((uint8_t)sub_1438392c0(&local_20c8) == 0) {
        return;
    }
    v6 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
    v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) + 15.0f), 0, 32);
    v8 = (struct s_141407890_0 *)sub_140830a60(v2);
    v9 = local_20d8;
    v10 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_20dc = 721;
    local_20e0 = 16;
    local_20a8 = v9;
    v11 = (uint32_t)sub_1453e2820(v10, &local_20a8, v7, ((uint64_t)(local_2058)), 1024, ((uint64_t)(&local_20dc)), ((uint64_t)(&local_20e0)), 0);
    if (v11 < 1) {
        return;
    }
    v12 = 0;
    for (;;) {
        v13 = (void *)(*(uint64_u *)(*(uint64_u *)(local_2128 + (v12 << 3) + 208) - 32) & 0xfffffffffffffff0);
        if ((uint8_t)sub_143837c40(((struct s_1400016d0_33 *)(v13)), ((struct s_140007210_32 *)(v8))) != 0) break;
        v12 = v12 + 1;
        if ((uint32_t)v11 == v12) {
            return;
        }
    }
    v14 = ((char *)(v13)) + 156;
    if ((uint8_t)sub_14506d5a0(*(uint32_u *)v14) == 0) {
        sub_141407890(v8, v13);
        return;
    }
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) break;
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 == v19) {
            v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
            v22 = v15->f0x28_64 + v17;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
            v23 = (void *)v15->f0x0_64;
            if (v23 == NULL) break;
            v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
            if (v15->f0x18_64 != 0) {
                sub_14004c030(v15, v24);
            }
            sub_14471a300(((struct class_1463ca1c0 *)(v24)), a1, 0);
            sub_14471a420(((struct s_140888f20_33 *)(v24)));
            v25 = (struct class_146216120 *)sub_140871a00();
            if (__builtin_expect(!!(v25 == NULL), 0)) {
                sub_145882020(((struct class_1463fa7c0 *)(v24)));
                v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v27 = ((uint64_t)v24 - v26->f0x0_64) / v26->f0x8_32;
                v28 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                v29 = v28 < 0xfffe0000 ? v28 + 0x20000 : (v27 & 0x1ffff) | 0x20000;
                v30 = v26->f0x20_64;
                v31 = atomic_add32((uint64_t)&v26->f0x10_32, 0xffffffff);
                v32 = v29 & 0x1ffff;
                v33 = v29 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v26->f0x28_64 + (v32 << 2)) = ((uint32_t)v30 & 0x1ffff) | v33;
                    v34 = atomic_cas64((uint64_t)&v26->f0x20_64, v30, (v30 & 0xffffffff00000000) + v32 + 0x100000000);
                    v35 = v30 == v34;
                    if (v30 != v34) {
                        v30 = v35 ? v30 : v34;
                    } else {
                        break;
                    }
                }
                if (v26->f0x18_64 == 0) {
                    sub_141407890(v8, v13);
                    return;
                }
                sub_140189080(v26, v24);
                sub_141407890(v8, v13);
                return;
            }
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v36 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_2098[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_2098[32] = v36;
            *(ptr_u *)local_2098 = local_2098;
            *(uint32_u *)&local_2098[8] = 0;
            *(uint32_u *)&local_2098[24] = 0;
            *(uint8_t *)&local_2098[28] = 0;
            *(uint64_u *)&local_2098[16] = 0xffffffff00000000;
            *(uint32_u *)&local_2098[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_2098)));
            ((struct class_146216120 *)(v25))->ctor(2, ((struct s_1400016d0_33 *)(v24)), 0, 42, ((uint64_t)(local_2098)), 0, 0, 0);
            sub_140871790(*(uint32_u *)v14, v25);
            sub_141407890(v8, v13);
            return;
        }
        v16 = v20 ? v16 : v19;
    }
    __trap("bp");
}

void sub_143838f60(struct s_143838f60_0 *a1)
{
    struct s_143838f60_32 *v1;
    uint32_t v2, v3, v6;
    struct s_143838f60_33 *v4;
    uint64_t v5;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t local_40[32];

    if ((uint8_t)sub_143834760(((struct class_1463e5de0 *)(a1->f0x20_64))) == 0) {
        return;
    }
    if ((uint8_t)sub_143839160(a1, local_48) == 0) {
        return;
    }
    v1 = (struct s_143838f60_32 *)sub_144dc1e80(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xfc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (struct s_143838f60_33 *)sub_1406ca1b0(v1, v3);
        if (v4 == NULL) goto continue_b8;
        if ((uint8_t)sub_143837ed0(v4) == 0) goto continue_b8;
        v5 = sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v4->f0x9c_32) + 1616))), 167);
        if (v5 != 0) {
            *(ptr_u *)local_40 = &local_50;
            *(ptr_u *)&local_40[8] = (void *)sub_143839240;
            local_50 = v5;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_40)));
            return;
        }
    continue_b8:
        v6 = v3 + 1;
        v3 = v6;
    } while (v2 != v3);
    return;
}

int32_t sub_143839050(uint32_t a1)
{
    uint64_t rdi;
    struct s_143839050_32 *v1;
    uint64_t v2;
    int32_t v3, v4, v8;
    struct s_143839050_33 *v5;
    struct s_143839050_34 *v6;
    struct s_143839050_35 *v7;

    v1 = (struct s_143839050_32 *)sub_144dc1e80(a1);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0xfc_32;
    if (v3 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = 0;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    do {
        v5 = (struct s_143839050_33 *)sub_1406ca1b0(v1, v4);
        if (v5 == NULL) goto continue_1438390b8;
        v6 = (struct s_143839050_34 *)sub_144da10f0(v5->f0x9c_32);
        if (v6 == NULL) goto continue_1438390b8;
        v7 = (struct s_143839050_35 *)sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 167);
        if (v7 != NULL) {
            if ((uint8_t)sub_14471a530(v7->f0xd0_32) != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    continue_1438390b8:
        v8 = v4 + 1;
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v8 < v3);
        v4 = v8;
    } while (v4 != v3);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_1438390e0(uint32_t a1)
{
    uint64_t rdi;
    struct s_1438390e0_32 *v1;
    uint64_t v2;
    int32_t v3, v4, v7;
    struct s_1438390e0_33 *v5;
    struct s_1438390e0_35 *v6;

    v1 = (struct s_1438390e0_32 *)sub_144dc1e80(a1);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0xfc_32;
    if (v3 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = 0;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    do {
        v5 = (struct s_1438390e0_33 *)sub_1406ca1b0(v1, v4);
        if (v5 == NULL) goto continue_143839143;
        v6 = (struct s_1438390e0_35 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v5->f0x9c_32) + 1616))), 167);
        if (v6 != NULL) {
            if ((uint8_t)sub_14471a540(v6->f0xd0_32) != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    continue_143839143:
        v7 = v4 + 1;
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v7 < v3);
        v4 = v7;
    } while (v4 != v3);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_143839160(struct s_143839250_0 *a1, void *a2)
{
    struct s_143839250_1 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_38, &local_58);
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_143839250(a1, v1);
    if ((uint8_t)v2 != 0) {
        *(ptr_u *)a2 = v1;
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_28);
    v3 = v_fsub32x4(local_28, local_58);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))) > 120.0f)) {
        return 1;
    }
    return 0;
}

void sub_143839240(void *a1)
{
    sub_14471a450(((struct s_14471a450_0 *)(*(uint64_u *)a1)), 0xffffffff, 0); return;
}

int8_t sub_143839250(struct s_143839250_0 *a1, struct s_143839250_1 *a2)
{
    struct s_143839250_32 *v1;
    uint64_t v2;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_143839250_32 *)sub_144e63d10(a2->f0x9c_32);
    if ((uint8_t)sub_143834760(((struct class_1463e5de0 *)(a1->f0x20_64))) == 0) {
        if (v1 == NULL) {
            return 0;
        }
        v2 = ((uint64_t)(sub_1450021f0(v1->f0x234_32, v1->f0xb30_32)));
    } else {
        if (v1 == NULL) {
            return 0;
        }
        if ((v1->f0xb79_8 & 8) != 0) {
            v2 = ((uint64_t)(sub_1450021b0(v1->f0x688_64)));
        } else {
            v2 = 0;
        }
    }
    return v2 == (uint64_t)a1;
}

int8_t sub_1438392c0(void *a1)
{
    void *v1;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a1;
    sub_144dc3790(&local_28, &local_48);
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        local_38 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_38, &local_18);
        v2 = v_fsub32x4(local_18, local_48);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))) > 120.0f)) {
            return 1;
        }
    }
    return 0;
}

void sub_143839380(struct s_140830a10_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v4;
    uint8_t v2, v5;
    struct s_145874140_0 *v3;
    uint8_t local_26;
    uint8_t local_25;
    uint32_t local_24;

    local_26 = 0;
    local_25 = 0;
    v1 = ((uint64_t)(sub_1408309c0(a1)));
    if (v1 == 0) {
        v2 = 0;
        *(uint8_t *)a2 = v2;
        return;
    }
    v3 = (struct s_145874140_0 *)sub_140c45dd0(((void *)(v1)));
    v4 = sub_143126da0(v1);
    if (__builtin_expect(!!(((v4 == 0) | (v3 == NULL)) == 0), 0)) {
        sub_145874140(v3, v4, &local_26, &local_25, ((uint64_t)(&local_24)), 0);
        if (a3 != NULL) {
            *(uint32_u *)a3 = local_24;
        }
        v5 = local_26;
        v2 = (local_25 & 1) == 0 ? (uint32_t)v5 : (uint32_t)(v5 | 2);
    } else {
        v2 = 0;
    }
    *(uint8_t *)a2 = v2;
    return;
}

int32_t sub_143839420(void *a1)
{
    void *v1;
    struct s_143839420_32 *v2;
    struct s_143839420_33 *v3;
    uint32_t v4, v5;
    struct s_143839420_34 *v6;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_143839420_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14aae383c);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143839420_33 *)VCALL(&v2->f0x8_64, 7)(((char *)((void *)v2)) + 8);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x1c_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (struct s_143839420_34 *)sub_144f61f30(v4);
        if (v6 == NULL || v6->f0x344_8 == 7) {
            v5 = 0;
        } else {
            v5 = *(uint32_u *)(((char *)(sub_144f61f30(v4))) + 840);
        }
    }
    return v5;
}

uint64_t class_146512b00__vf5(void)
{
    return (uint64_t)&g_146bcaf20;
}

void sub_1438394a0(struct s_1438394a0_0 *a1, uint8_t a2)
{
    do {
        sub_14205dbe0(a1, a2);
        a1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_144e2a320(a1->f0x9c_32))) + 40)));
    } while (a1 != NULL);
    return;
}

struct class_146512fa0 *class_146512fa0::ctor(uint32_t a2)
{
    ((struct class_146512b00 *)((struct class_146512b00 *)this))->ctor(a2);
    this->vt = ((struct class_146512fa0_vtbl *)((void *)&g_146512fa0));
    return this;
}

int8_t class_146512fa0::vf145()
{
    uint32_t v1, v4, v12, v14, v17;
    struct s_1438394f0_32 *v2, *v5;
    struct s_1438394f0_33 *v3;
    uint128_t v6, v7, v8;
    float v9;
    bool v10;
    uint64_t v11;
    struct s_14079e400_0 *v13;
    struct s_1438394f0_35 *v15;
    void *v16;
    struct s_1438394f0_36 *v18;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = this->f0x9c_32;
    v2 = (struct s_1438394f0_32 *)sub_140830a60(v1);
    if (v2 == NULL) {
        return 1;
    }
    if (v2->f0x14_32 == 7) {
        return 1;
    }
    v3 = (struct s_1438394f0_33 *)sub_1405ef460(v1);
    if (v3 == NULL) {
        v4 = v1;
    } else {
        if ((uint8_t)sub_140bc68b0(v3->f0x1c_32) != 0) {
            return 1;
        }
        sub_140bc68c0(v3);
        v4 = this->f0x9c_32;
    }
    v5 = (struct s_1438394f0_32 *)sub_14113c280(v4);
    if (v5 == NULL) {
        return 1;
    }
    sub_1438399b0(v4, &local_78);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(this->f0x9c_32))), &local_88);
    v6 = v_shuffle32x4(v_fmul32x4(local_88, local_78), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    sub_143bfd360(v5, v8);
    if ((v2->f0x8_64 & 0xfffffffffffffff0) == (uint64_t)this) {
        v9 = v5->f0x1c_f32;
        v10 = f32_unordered(v9, 0.0f);
        if (!f32_lessgreater(v9, 0.0f) && !v10) {
            v3->f0x19c_32 = 0;
        }
        v3->f0x1a4_32 = v8;
    }
    if (v2->f0x14_32 == 7 || v5->f0x10_32 == 0) {
        return 1;
    }
    *(ptr_u *)local_68 = &local_90;
    local_90 = (uint64_t)this;
    *(ptr_u *)&local_68[8] = (void *)sub_1438399e0;
    *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_68)));
    if ((v2->f0x8_64 & 0xfffffffffffffff0) == (uint64_t)this) {
        sub_143d135d0(v2, 7);
    }
    v11 = ((uint64_t)(((char *)(sub_144db7a10(this->f0x9c_32))) + 544));
    *(uint8_t *)v11 = *(uint8_t *)v11 | 4;
    v12 = this->f0x9c_32;
    v13 = (struct s_14079e400_0 *)sub_14079e3b0(v12);
    if (v13 == NULL) {
        v14 = v12;
    } else {
        sub_14079e400(v13);
        v14 = this->f0x9c_32;
    }
    v15 = (struct s_1438394f0_35 *)sub_144eb3780(v14);
    if (v15 != NULL) {
        v16 = ((char *)((void *)v15)) + 64;
        v17 = 0;
        for (;;) {
            if (v17 >= (uint32_t)sub_144db6280(v15->f0x8_64)) break;
            v18 = (struct s_1438394f0_36 *)sub_144db6390(v16, v17);
            if (v18 != NULL) {
                sub_142dbc480(*(uint64_u *)(sub_144dd7540(v18->f0x9c_32) + 8), 0, 0.0, 2000);
            }
            v17 = v17 + 1;
        }
    }
    sub_140162420(v5);
    sub_1414af520(((struct s_1400016d0_33 *)(this)));
    return 1;
}

int8_t class_146512fa0::vf146(uint128_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_143839710_32 *v2;
    struct s_143839710_33 *v3;
    struct s_143839710_34 *v4;
    uint128_t v5, v8, v9, v12;
    float v6, v7;
    void *v10, *v13;
    struct s_142090b20_0 *v11;
    uint64_t v14;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = this->f0x9c_32;
    v2 = (struct s_143839710_32 *)sub_140830a60(v1);
    if (v2 == NULL || v2->f0x14_32 == 7) {
        return 1;
    }
    v3 = (struct s_143839710_33 *)sub_14113c280(v1);
    if (v3 != NULL) {
        if ((uint8_t)sub_14113ca50(v3->f0x22_16, v3->f0x26_16) == 0) {
            if ((uint8_t)sub_143bfc990(v3) == 0) goto L_b8;
        }
        sub_143839940(this, &local_a8, &local_b8);
        sub_14113c510(v3, &local_a8, &local_b8);
        v4 = (struct s_143839710_34 *)this->f0x38_64;
        if (v4 == NULL || v4->f0x156_8 != 1) {
            ((void (*)(FD_ANYARGS))sub_143d13640)(v2->f0x8_64,   &v5);
            if (!(f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5)) > 1e-6f)) {
                v6 = v3->f0x1c_f32;
                if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6) > 1e-6f)) goto L_1438398be;
            }
            sub_1415a7a10(*(uint64_u *)(sub_1450bb780(this->f0x9c_32) + 8), ((struct s_140003c30_33 *)(&g_14ab440c8)));
        } else {
            v7 = v3->f0x1c_f32;
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(this->f0x9c_32) + 8),   &v8);
            v9 = (uint128_t)as_u32(as_f32((uint32_t)v8) * v7);
            local_68 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), local_b8);
            sub_14084f050(((struct s_14002cd70_0 *)(this->f0x38_64)), &local_68);
            v10 = *(ptr_u *)(this->f0x38_64 + 8);
            VCALL(v10, 15)(v10, 0.5f);
        }
    L_1438398be:
        v11 = (struct s_142090b20_0 *)sub_1405ef460(this->f0x9c_32);
        local_98 = local_a8;
        sub_142090b20(v11, &local_98);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(this->f0x9c_32))), &local_78);
        v12 = (uint32_t)a2;
        local_88 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), local_78);
        sub_1420927c0(((struct s_140bc68d0_0 *)(v11)), &local_88);
        return 1;
    }
L_b8:
    v13 = *(ptr_u *)(this->f0x38_64 + 8);
    VCALL(v13, 15)(v13, 1.0f);
    v14 = ((uint64_t)(((char *)(sub_1405ef460(this->f0x9c_32))) + 21));
    *(uint8_t *)v14 = *(uint8_t *)v14 | 2;
    ((struct class_146512660 *)((struct class_146512660 *)this))->vf146(a2, a3, a4);
    return 1;
}

int8_t sub_143839940(struct class_146512fa0 *a1, void *a2, void *a3)
{
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_38, &local_48);
    *(uint128_t *)a2 = local_48;
    *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    return sub_14113bc70(((struct s_140bc68d0_0 *)(sub_1405ef460(a1->f0x9c_32))), a3, a2, ((uint64_t)(&local_48)));
}

void sub_1438399b0(uint32_t a1, void *a2)
{
    struct s_1438399b0_32 *v1;

    v1 = (struct s_1438399b0_32 *)sub_144e2a320(a1);
    sub_14121f0a0(v1->f0x8_64, (uint8_t)v1->f0x14_32, a2); return;
}
