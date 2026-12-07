#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cfed30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/scene/scene_140087a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011d5b0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/camera/camera_14037f220.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461e80.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/task/ai_140549630.h"
#include "americas/src/sub_story/game/task/ai_140557a40.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ca140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/control/control_140786650.h"
#include "americas/src/sub_story/game/physics/physics_1407b96d0.h"
#include "americas/src/sub_story/game/peds/peds_1408211d0.h"
#include "americas/src/sub_story/game/camera/camera_14082c910.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8e30.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/game/audio/audio_140a33710.h"
#include "americas/src/sub_story/game/scene/scene_140a83ca0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71210.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87b70.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/peds/peds_140bb4aa0.h"
#include "americas/src/sub_story/game/scene/scene_140bc6710.h"
#include "americas/src/sub_story/game/network/network_140bc68c0.h"
#include "americas/src/sub_story/game/physics/physics_140c078a0.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/task/ai_140fd9ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc70.h"
#include "americas/src/sub_story/game/audio/audio_14115a2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141180cd0.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/network/network_14121f000.h"
#include "americas/src/sub_story/game/network/network_14121f0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b2770.h"
#include "americas/src/sub_story/game/renderer/renderer_14140a460.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/physics/physics_1416bf880.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141792230.h"
#include "americas/src/sub_story/game/renderer/renderer_1417cb5f0.h"
#include "americas/src/sub_story/game/text/text_141891710.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/audio/audio_1419ff780.h"
#include "americas/src/sub_story/game/control/control_141a21280.h"
#include "americas/src/sub_story/game/audio/audio_141a9dda0.h"
#include "americas/src/sub_story/game/camera/camera_141b703b0.h"
#include "americas/src/sub_story/game/audio/audio_141b7b3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/text/text_141bef250.h"
#include "americas/src/sub_story/game/renderer/renderer_141c27d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90cf0.h"
#include "americas/src/sub_story/game/audio/audio_14205c1d0.h"
#include "americas/src/sub_story/game/audio/audio_14205c230.h"
#include "americas/src/sub_story/game/audio/audio_14205c290.h"
#include "americas/src/sub_story/game/audio/audio_14205c4b0.h"
#include "americas/src/sub_story/game/peds/peds_14205dc60.h"
#include "americas/src/sub_story/game/peds/peds_142066f70.h"
#include "americas/src/sub_story/game/network/network_14208f3c0.h"
#include "americas/src/sub_story/game/network/network_14208f660.h"
#include "americas/src/sub_story/game/network/network_14208fb30.h"
#include "americas/src/sub_story/game/network/network_142090430.h"
#include "americas/src/sub_story/game/network/network_1420908e0.h"
#include "americas/src/sub_story/game/network/network_142090b20.h"
#include "americas/src/sub_story/game/network/network_142090cd0.h"
#include "americas/src/sub_story/game/network/network_142090e20.h"
#include "americas/src/sub_story/game/scene/scene_1420929d0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/scene/scene_1426a89c0.h"
#include "americas/src/sub_story/game/audio/audio_142b86770.h"
#include "americas/src/sub_story/game/animation/animation_142b869c0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/scene/scene_142e06c90.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/peds/peds_1432073a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435f4320.h"
#include "americas/src/sub_story/game/renderer/renderer_14374f0d0.h"
#include "americas/src/sub_story/game/peds/peds_143809730.h"
#include "americas/src/sub_story/game/peds/peds_14380acd0.h"
#include "americas/src/sub_story/game/peds/peds_14380b330.h"
#include "americas/src/sub_story/game/peds/peds_14380b390.h"
#include "americas/src/sub_story/game/scene/scene_143828780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/weapons/weapons_143866800.h"
#include "americas/src/sub_story/game/camera/camera_143867f10.h"
#include "americas/src/sub_story/game/physics/physics_143868140.h"
#include "americas/src/sub_story/game/camera/camera_143869d90.h"
#include "americas/src/sub_story/game/audio/audio_143885160.h"
#include "americas/src/sub_story/game/camera/camera_1438898b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14388a4d0.h"
#include "americas/src/sub_story/game/audio/audio_14388e880.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/physics/physics_143be3780.h"
#include "americas/src/sub_story/game/scene/UTILITY.h"
#include "americas/src/sub_story/game/scene/scene_143cf16d0.h"
#include "americas/src/sub_story/game/scene/scene_143d0aa90.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/scene/scene_144555f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/camera/camera_144e73810.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/scene/scene_144efcef0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4ac30.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9e2e0.h"
#include "americas/src/sub_story/game/peds/peds_144fae500.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5f0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1450ebcd0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/audio/audio_145211730.h"
#include "americas/src/sub_story/game/network/network_14528a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a820.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/peds/peds_145293860.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a1fb0.h"
#include "americas/src/sub_story/game/camera/camera_1452bdb60.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_145314c80.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/scene/scene_14534fd20.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/physics/physics_1453c3980.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ff480.h"
#include "americas/src/sub_story/game/audio/audio_1454010a0.h"
#include "americas/src/sub_story/game/peds/peds_145405fa0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/physics/physics_1454943e0.h"
#include "americas/src/sub_story/game/script/script_1454a7b70.h"
#include "americas/src/sub_story/game/scene/scene_1454c0f00.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"
#include "americas/src/sub_story/game/audio/audio_14558c490.h"
#include "americas/src/sub_story/game/audio/audio_14558d0c0.h"
#include "americas/src/sub_story/game/network/network_1455c5ec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456ae4b0.h"
#include "americas/src/sub_story/game/peds/peds_1459dbb80.h"

void sub_143cfed30(struct s_143cfed30_0 *a1, uint128_t a2)
{
    uint64_t rdx;
    struct s_143cfed30_32 *v1;
    struct s_143cfed30_33 *v2;
    uint8_t v3, v5, v9, v28, v57, v58, v100;
    struct s_143cfed30_34 *v4;
    float v6, v23, v26, v106, v107, v111, v112, v113, v114, v115, v116;
    bool v7, v11;
    struct s_143cfed30_35 *v8;
    struct s_143cfed30_36 *v10;
    int32_t v12, v94;
    uint32_t v13, v16, v24, v29, v30, v31, v33, v34, v35, v36, v37, v38, v41, v42, v45, v46, v47, v51,
        v52, v54, v60, v63, v65, v66, v67, v68, v69, v72, v73, v76, v77, v78, v79, v80, v84, v85, v88,
        v89, v92, v93, v95, v98;
    void *v14, *v15, *v17, *v39, *v43, *v49, *v70, *v74, *v96, *v97, *v102;
    uint128_t v18, v19, v20, v21, v40, v44, v71, v75, v82, v83, v103, v104, v105, v108, v109, v110, v117,
        v118, v120, v121;
    uint64_t v22, v27, v48, v56, v61, v81, v90, v91, v99, v101;
    struct s_143cfed30_37 *v25;
    struct s_143cfed30_38 *v32;
    struct s_143cfed30_40 *v50;
    struct s_143cfed30_41 *v53;
    struct s_1450cb0e0_0 *v55;
    struct s_143cfed30_42 *v59;
    struct s_143cfed30_43 *v62;
    struct s_143cfed30_45 *v64;
    struct s_1450718c0_0 *v86;
    struct s_1402d4930_1 *v87;
    v256_t v119;
    uint8_t local_868[86];
    uint8_t local_812;
    uint8_t local_811[9];
    uint32_t local_808;
    uint32_t local_804;
    uint32_t local_800;
    uint32_t local_7fc;
    uint8_t local_7f8[16];
    uint128_t local_7e8;
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint128_t local_778;
    uint8_t local_768[32];
    uint128_t local_748;
    uint8_t local_730[56];
    uint8_t local_6f8[280];
    uint8_t local_5c8[64];
    uint64_t local_4c8;

    v1 = (struct s_143cfed30_32 *)sub_144db7a10(a1->f0x9c_32);
    sub_143d00740(v1, rdx);
    v2 = (struct s_143cfed30_33 *)sub_144f80af0(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    sub_1402cbb80(((struct s_1402cbb80_0 *)(((char *)((void *)v2)) + 368)), ((struct s_1400016d0_33 *)(a1)), a2);
    v3 = v2->f0x7e8_8 & 3;
    v4 = (struct s_143cfed30_34 *)sub_144da0df0(a1->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (v4->f0x28_8 & 4) >> 2;
    }
    v6 = v2->f0x5b4_f32;
    v7 = v3 == 3;
    sub_14519e2c0(v2, a2, v7 | v5);
    if (v7) {
        return;
    }
    if (__builtin_expect(!!(((v5 ^ 1) | (v6 > 0.5f)) != 0), 0)) {
        v8 = (struct s_143cfed30_35 *)a1->f0x38_64;
        if (v8 == NULL) {
            return;
        }
        if (v8->f0x10_32 == 0) {
            return;
        }
        v9 = a1->f0xfa_8;
        if ((v9 & 0xfe) != 10) {
            if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(a1->f0x20_64)), v9) == 0 && (v8->f0x156_8 == 1 || (v8->f0x1d_8 & 2) != 0)) {
                local_748 = 0;
                sub_141a9dda0(((struct s_1400016d0_33 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1, &local_748);
            }
        }
        v10 = (struct s_143cfed30_36 *)sub_14518cf60(a1->f0x9c_32);
        v11 = v10 == NULL;
        if (!v11) {
            v12 = v10->f0x24_32;
            if (v12 >= 1) {
                v13 = 0;
                do {
                    v14 = (void *)sub_144f2e340(((void *)(v10->f0x28_64)), v13);
                    v15 = *(ptr_u *)v14;
                    VTCALL(v15, 1)(v14, v15);
                    v16 = v13 + 1;
                    v13 = v16;
                } while ((uint32_t)v12 != v13);
            }
        }
        sub_14205c4b0(a1);
        sub_144e40a00(v1, local_7f8);
        v17 = ((char *)((void *)a1)) + 80;
        v18 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_7f8, *(uint128_u *)v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_768);
        local_7c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_7c8, local_5c8);
        v20 = *(uint32_u *)(local_868 + ((uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) >= 0.0f) << 4) + 260);
        v21 = v_fmuladd32x4(*(uint128_t *)v17, v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)local_5c8);
        local_778 = v21;
        v22 = sub_140a28be0(&local_778, 24);
        v23 = *(float_u *)&local_7f8[8];
        if ((uint8_t)v22 != 0 && -2.0f > v23) {
            v2->f0x669_8 = v2->f0x669_8 | 2;
        }
        v24 = a1->f0x9c_32;
        v25 = (struct s_143cfed30_37 *)sub_144eb3750(v24);
        if (v25 != NULL) {
            if ((uint8_t)sub_144e52850(v25->f0x9c_32) != 0) goto L_143cff00c;
        }
        if (sub_144eb3750(v24) != 0) {
            v26 = v23;
            v27 = 0;
            goto L_b26;
        }
    L_143cff00c:
        local_788 = v21;
        v27 = sub_140a28be0(&local_788, 64);
        v26 = *(float_u *)&local_7f8[8];
    L_b26:
        v28 = (v26 >= 0.0f) & (v2->f0x669_8 >> 1);
        if ((uint8_t)v27 != 0 || v28 != 0) {
            if ((uint8_t)sub_14528e7f0(a1->f0x9c_32) == 0) {
                if (v2->f0x630_32 != 2) {
                    v2->f0x630_32 = 2;
                }
                sub_1416bfac0(v2);
                *(ptr_u *)local_5c8 = local_6f8;
                *(ptr_u *)&local_5c8[8] = (void *)sub_143d03320;
                *(uint8_t *)local_6f8 = v28;
                *(ptr_u *)&local_5c8[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_6f8[8] = a1;
                *(ptr_u *)&local_5c8[24] = (void *)sub_140004380;
                sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_5c8)));
            }
        }
        sub_143d03420(v2, a2);
        v29 = a1->f0x9c_32;
        if ((uint8_t)sub_14528e7f0(v29) == 0 || v2->f0x630_32 != 2) {
            v30 = v29;
        } else {
            if ((v2->f0x7e8_8 & 1) == 0) {
                v31 = v29;
            } else {
                sub_14193a2e0(((struct s_14053e8f0_0 *)(((char *)((void *)v2)) + 1952)), 0, 0);
                v31 = a1->f0x9c_32;
            }
            sub_143867f10(v31, 0);
            v30 = a1->f0x9c_32;
        }
        v32 = (struct s_143cfed30_38 *)sub_144fe37f0(v30);
        v33 = v32->f0x30_32;
        if (v33 != 0) {
            v34 = v33 - 1;
            v35 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
            v36 = ((v35 >> 16) ^ v35) * 0x85ebca6b;
            v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
            v38 = (v37 >> 16) ^ v37;
            v39 = (void *)v32->f0x38_64;
            v40 = (uint8_t)v38 & 0x7f;
            v41 = v38 >> 7;
            for (;;) {
                v42 = v41 & v34;
                v43 = ((char *)(v39)) + (uint64_t)v42 * 144;
                v44 = *(uint128_t *)v43;
                v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v45 != 0) {
                    v30 = (uint16_t)v45;
                    for (;;) {
                        v46 = ctz32(v30);
                        if (*(uint32_u *)(((char *)(v43)) + ((uint64_t)v46 << 3) + 16) != v35) goto continue_143cff19f;
                        v47 = (v42 << 4) | v46;
                        if (v47 == -1) goto break_b49;
                        v48 = v47 >> 4;
                        v49 = ((char *)(v39)) + v48 * 144;
                        v50 = ((struct s_14002dec0_2 *)(*(ptr_u *)(v32->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v49)) + ((uint64_t)(v46 & 0xf) << 3) + 20) << 3))));
                        if (v50 == NULL || v50->f0x20_8 != 1) goto break_b49;
                        sub_1453f82d0(((struct s_1400016d0_33 *)(a1)), (v48 & 0xffffffffffffff00) | 1, 1, ((uint64_t)v49 & 0xffffffffffffff00) | 1);
                        goto break_b49;
                    continue_143cff19f:
                        v51 = (v30 - 1) & v30;
                        if (v51 != 0) {
                            v30 = v51;
                        } else {
                            v30 = v51;
                            break;
                        }
                    }
                }
                if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                v41 = v42 + 1;
            }
        }
    break_b49:
        sub_143d03600(v2);
        v52 = a1->f0x9c_32;
        v53 = (struct s_143cfed30_41 *)sub_144eb3750(v52);
        if (v53 == NULL) {
            v54 = v52;
        } else if ((uint8_t)sub_144e52850(v53->f0x9c_32) == 0) {
            v54 = v52;
        } else if (!((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v2->f0x67c_32) * 0.001f > 1000.0f)) {
            v54 = v52;
        } else {
            ((struct class_14626dbe0 *)((struct class_14626dbe0 *)local_5c8))->ctor(((struct s_1400016d0_33 *)(sub_144eb3750(v52))));
            sub_140dbdf50(((struct s_140185da0_0 *)(local_730)));
            sub_140dbe000(((struct class_14625c0a0 *)(local_5c8)), ((struct s_140057960_0 *)(local_730)));
            *(ptr_u *)local_5c8 = (void *)&g_1467149b0;
            v55 = (struct s_1450cb0e0_0 *)local_4c8;
            if (v55 != NULL) {
                sub_1450cb0e0(v55, &local_4c8);
            }
            local_4c8 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_5c8))->dtor();
            v54 = a1->f0x9c_32;
        }
        v56 = sub_144eb3780(v54);
        v57 = 1;
        if (v56 == 0) {
            *(uint64_u *)&local_811[1] = 0;
            v58 = 1;
        } else {
            v59 = (struct s_143cfed30_42 *)sub_144eb37f0(((void *)(v56 + 64)));
            if (v59 == NULL) {
                *(uint64_u *)&local_811[1] = 0;
                v58 = 1;
            } else {
                v60 = v59->f0x9c_32;
                *(ptr_u *)&local_811[1] = v59;
                v61 = sub_144e238f0(v60);
                v57 = 0;
                v58 = (uint8_t)v61 ^ 1;
            }
        }
        v62 = (struct s_143cfed30_43 *)sub_144fe37f0(v54);
        v63 = v62->f0x30_32;
        if (v63 == 0) {
            v64 = NULL;
        } else {
            v65 = v63 - 1;
            v66 = *(uint32_u *)(*(uint64_u *)&g_146c407b0 + 104);
            v67 = ((v66 >> 16) ^ v66) * 0x85ebca6b;
            v68 = ((v67 >> 13) ^ v67) * 0xc2b2ae35;
            v69 = (v68 >> 16) ^ v68;
            v70 = (void *)v62->f0x38_64;
            v71 = (uint8_t)v69 & 0x7f;
            v72 = v69 >> 7;
            for (;;) {
                v73 = v72 & v65;
                v74 = ((char *)(v70)) + (uint64_t)v73 * 144;
                v75 = *(uint128_t *)v74;
                v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v76 != 0) {
                    v77 = (uint16_t)v76;
                    do {
                        v78 = ctz32(v77);
                        if (*(uint32_u *)(((char *)(v74)) + ((uint64_t)v78 << 3) + 16) != v66) goto continue_143cff3a8;
                        v79 = (v73 << 4) | v78;
                        if (v79 == -1) {
                            v64 = NULL;
                            goto break_b70;
                        }
                        v64 = ((struct s_143cfed30_45 *)(*(ptr_u *)(v62->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v70)) + (uint64_t)(v79 >> 4) * 144 + ((uint64_t)(v78 & 0xf) << 3) + 20) << 3))));
                        goto break_b70;
                    continue_143cff3a8:
                        v80 = (v77 - 1) & v77;
                        v77 = v80;
                    } while (v77 != 0);
                }
                if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) {
                    v64 = NULL;
                    break;
                }
                v72 = v73 + 1;
            }
        }
    break_b70:
        if ((v57 | v58) == 0) {
            v81 = class_1461f7650__vf144((struct class_1461f7650 *)a1, 1);
            if (v64 != NULL && (uint8_t)v81 != 0) {
                v82 = v64->f0xc_32;
                v83 = v64->f0x14_32;
                v84 = v64->f0x18_32;
                v85 = v64->f0x20_32;
                v86 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_811[1]));
                local_804 = 0;
                local_808 = 0;
                v87 = (struct s_1402d4930_1 *)sub_1450718b0(v86, 1);
                if (v87 == NULL) {
                    v88 = 0;
                    v89 = 0;
                } else {
                    sub_1402d4930(a1->f0xfa_8, v87, &local_804, &local_808);
                    v88 = local_808;
                    v89 = local_804;
                }
                *(uint8_t *)local_811 = 0;
                local_7fc = 0x3f333333;
                local_800 = 0x3e99999a;
                sub_1402d4a60(&local_798, a1, 0, v82, v84, 0x3f000000, v88, ((uint64_t)(&local_7fc)), ((uint64_t)(local_811)));
                v90 = v1->f0x8_64;
                local_7d8 = local_798;
                sub_14084f1f0(v90, &local_7d8);
                local_812 = 0;
                sub_1402d4a60(&local_7a8, a1, 2, v83, v85, 0xbf800000, v89, ((uint64_t)(&local_800)), ((uint64_t)(&local_812)));
                v91 = v1->f0x8_64;
                local_7e8 = local_7a8;
                sub_14084f1f0(v91, &local_7e8);
                sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5c8)), ((struct s_1400016d0_33 *)(a1)));
                sub_140acc3f0(((struct s_140acc3f0_0 *)(local_5c8)), ((struct s_1404610f0_1 *)(local_6f8)), 0);
                v92 = *(uint32_u *)&local_6f8[272];
                v93 = *(uint32_u *)&local_6f8[276];
                sub_1451f5440(((struct s_1404610f0_1 *)(local_6f8)));
                if (v92 == 0 || v93 == 0) {
                    sub_1456ae4b0(v1, 0.06f, 0.06f, 0.0, 0, *(uint8_t *)local_811 ^ 1, 1, local_812 ^ 1);
                }
            }
        }
        if ((uint8_t)sub_1402c2360(a1) == 0) {
            sub_1402cf8b0(v2, a2);
        } else {
            sub_140c078a0(v2, a2);
        }
        if (!v11) {
            v94 = v10->f0x24_32;
            if (v94 >= 1) {
                v95 = 0;
                do {
                    v96 = (void *)sub_144f2e340(((void *)(v10->f0x28_64)), v95);
                    v97 = *(ptr_u *)v96;
                    VTCALL(v97, 1)(v96, v97);
                    v98 = v95 + 1;
                    v95 = v98;
                } while ((uint32_t)v94 != v95);
            }
        }
        v99 = ((uint64_t)(sub_14518cf10(a1->f0x9c_32)));
        if (v99 != 0) {
            sub_1402c4b00(((struct s_1402c4b00_0 *)(v99 + 24)), a2);
        }
        v100 = a1->f0xfa_8;
        if ((v100 & 0xfe) != 10) {
            v101 = (__clobbered_rdx & 0xffffffffffffff00) | v100;
        } else {
            sub_143d03610(((struct s_143d03610_0 *)(sub_14528a7b0(a1->f0x9c_32))), a1, a2);
            v101 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xfa_8;
        }
        if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(a1->f0x20_64)), v101) == 0) {
            sub_142090e20(v2);
            return;
        }
        v102 = ((char *)((void *)v2)) + 1744;
        v103 = *(uint128_t *)v102;
        v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))) > 0.0001f)) {
            sub_142090e20(v2);
            return;
        }
        v106 = as_f32((uint32_t)sub_144ec2d60(((struct s_14006d010_1 *)(sub_144ec2d10(a1->f0x9c_32))))) * 1.3333334f;
        v107 = as_f32((uint32_t)~(int32_t)-(int32_t)(v106 < 0.0f) & as_u32(f32_min_x86(1.0f, v106)));
        if (v107 > 0.0f) {
            sub_144e40a00(v1, local_5c8);
            v108 = *(uint128_t *)local_5c8;
            v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)));
            v112 = as_f32(rsqrtss(as_u32(v111)));
            v113 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v111), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v112 * v112 * v111, -0.5f, 0.5f), v112, v112) * v111), 0, 32)));
            if (!(20.0f > v113 * 2.237f)) {
                v114 = v113 * 0.14913334f;
                v115 = v114 + -3.0000002f;
                if (0.0f > v115) {
                    v116 = 1.0f;
                    goto L_b97;
                }
                v116 = as_f32((uint32_t)~(int32_t)-(int32_t)(1.0f < v115) & as_u32(4.0f - v114));
            } else {
                v116 = v113 * 0.11185f;
            }
            if (!(v116 > 0.0f)) goto L_b98;
        L_b97:
            v117 = (uint128_t)as_u32(v107 * v116);
            local_7b8 = v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v103);
            sub_143be3780(v1->f0x8_64, &local_7b8);
        }
    L_b98:
        v118 = (uint128_t)as_u32(f32_fma(*(float_u *)&g_14abbef4c, -1.5f, 1.0f));
        *(uint128_t *)v102 = v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v103);
        sub_142090e20(v2);
    } else {
        v119 = *(v256_u *)(((char *)((void *)a1)) + 64);
        *(v256_u *)&local_5c8[16] = *(v256_u *)(((char *)((void *)a1)) + 80);
        *(v256_u *)local_5c8 = v119;
        v120 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v121 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v120, v120, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_5c8[48] = v_fmuladd32x4(v_shuffle64x2(v121, v121, 1, 3), 0x4200000042000000, v120);
        sub_1453c3980(v2, local_5c8, 0);
    }
    return;
}

void sub_143cff860(struct s_143cff860_0 *a1, uint128_t a2)
{
    uint32_t v1, v4, v24, v27, v28, v31, v39, v93, v96, v101, v104, v105;
    struct s_143cff860_33 *v2;
    struct s_143cff860_34 *v3;
    struct s_14026fee0_1 *v5;
    uint128_t v6, v8, v9, v10, v11, v13, v14, v15, v16, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90;
    uint64_t v7, v18, v33, v41, v91, v95, v103;
    float v12, v17;
    struct s_143cff860_35 *v19;
    struct s_143cff860_36 *v20;
    struct s_143cff860_37 *v21;
    uint8_t v22, v23, v37, v40, v100;
    struct s_143cff860_38 *v25;
    struct s_143cff860_39 *v26;
    struct s_143cff860_41 *v29;
    struct s_143cff860_42 *v30;
    struct s_143cff860_43 *v32;
    struct s_143cff860_44 *v34, *v94, *v97, *v98, *v99;
    struct s_143cff860_45 *v35;
    bool v36, v92;
    struct s_143cff860_46 *v38;
    struct s_143cff860_50 *v102;
    struct s_143d025b0_0 *v106;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[24];
    uint8_t local_188[48];
    uint128_t local_158;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f4ac30(v1) == 0) {
        return;
    }
    v2 = (struct s_143cff860_33 *)sub_1405ef460(v1);
    v3 = (struct s_143cff860_34 *)sub_1454c0f00(v1);
    if (v3 == NULL || v3->f0x10_32 == 0) {
        v4 = v1;
    } else {
        v5 = (struct s_14026fee0_1 *)a1->f0x38_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
        sub_1451986d0(v5, ((struct s_1402c5990_0 *)(&local_140)));
        v7 = (uint32_t)(uint16_t)v6 | 0x10000;
        sub_140851520(local_188, v5, local_140, v7);
        sub_1451986d0(v5, ((struct s_1402c5990_0 *)(&local_148)));
        sub_14026fee0(local_1a8, v5, local_148, v7);
        v8 = *(uint128_t *)local_188;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32(rsqrtss((uint32_t)v11));
        v13 = *(uint128_t *)local_1a8;
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32(rsqrtss((uint32_t)v16));
        v2->f0x1c8_f32 = f32_fma(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32))), 10.0f, as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)), 0, 32) & insert128(v16, as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * as_f32((uint32_t)v16), 0.5f), v17, v17) * as_f32((uint32_t)v16)), 0, 32))));
        v4 = a1->f0x9c_32;
    }
    v18 = v2->f0x20_64;
    v19 = (struct s_143cff860_35 *)sub_144da0df0(v4);
    local_1c0 = (uint64_t)a1;
    local_1b0 = (uint64_t)v2;
    if (v19 == NULL) {
        local_1c4 = 0;
    } else {
        local_1c4 = ((uint64_t)v19 & 0xffffffffffffff00) | ((v19->f0x28_8 & 4) >> 2);
    }
    local_1b8 = v18;
    if (v18 == 0) {
        v20 = (struct s_143cff860_36 *)sub_140830a60(v4);
        v21 = (struct s_143cff860_37 *)local_1c0;
        if (((v20 == NULL) | ((uint8_t)sub_143834180(v4, v21->f0xb4_32, 1) ^ 1)) != 0) {
            v22 = 0;
        } else {
            v23 = v20->f0xd8_8;
            if ((v23 & 4) != 0) {
                v22 = 0;
            } else {
                v22 = (v23 & 8) == 0;
            }
        }
        do {
            v24 = v21->f0x9c_32;
            v25 = (struct s_143cff860_38 *)sub_144e2a320(v24);
            v26 = (struct s_143cff860_39 *)sub_1454c0f00(v24);
            if ((v22 & 1) == 0) {
                v27 = v24;
            } else if (v26 == NULL) {
                v22 = 0;
                v27 = v21->f0x9c_32;
            } else {
                if (v26->f0x10_32 != 0) {
                    v22 = 0;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (v26->f0x38_32 != 15) {
                        v22 = 0;
                    } else {
                        v28 = v25->f0x70_32;
                        v22 = ((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v28) * 0.001f > 1.0f) & (v28 != -1);
                    }
                }
                v27 = v21->f0x9c_32;
            }
            v29 = (struct s_143cff860_41 *)sub_144da0df0(v27);
            if ((v29 == NULL || (v29->f0x28_8 & 4) == 0) && (v26 == NULL || v26->f0x10_32 == 0)) {
                local_158 = u128(0xbf8000003f800000, 0x3e4ccccd3e4ccccd);
                sub_141a9dda0(v21, 0, &local_158);
            }
            v21 = (struct s_143cff860_37 *)v25->f0x28_64;
        } while (v21 != NULL);
        if ((v22 & 1) != 0) {
            v30 = (struct s_143cff860_42 *)local_1c0;
            do {
                v31 = v30->f0x9c_32;
                v32 = (struct s_143cff860_43 *)sub_1405ef460(v31);
                if ((uint8_t)sub_144efcdd0(v31) == 0) {
                    v33 = local_1c0;
                    *(ptr_u *)local_1a8 = v30;
                    *(ptr_u *)local_188 = local_1a8;
                    *(ptr_u *)&local_188[8] = (void *)sub_143d02550;
                    *(ptr_u *)&local_188[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_188[24] = (void *)sub_140004380;
                    *(uint64_u *)&local_1a8[8] = v33;
                    *(ptr_u *)&local_1a8[16] = v32;
                    sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_188)));
                }
                v30 = (struct s_143cff860_42 *)v32->f0x28_64;
            } while (v30 != NULL);
        }
    }
    v34 = (struct s_143cff860_44 *)local_1c0;
    v35 = (struct s_143cff860_45 *)sub_144faf160(v34->f0x9c_32);
    v36 = v35 == NULL;
    v37 = local_1c4;
    if ((v36 | v37) == 0) {
        v35->f0xbb_8 = 1;
    }
    v38 = (struct s_143cff860_46 *)local_1b0;
    v39 = v38->f0x14_32;
    v40 = v38->f0x18_8;
    v41 = (__clobbered_rdx & 0xffffffffffffff00) | v40;
    if (!(((uint8_t)sub_140087a90((uint8_t)v39, v40) & (((uint8_t)v39 & 0x10) == 0)) == 0)) {
        v91 = local_1b8;
        v92 = v37 != 0;
        if (v92) {
            v93 = v39;
        } else {
            sub_1402c2360(v34);
            v93 = v38->f0x14_32;
        }
        if ((v93 >> 10) & 1) {
            v38->f0x14_32 = ((uint32_t)(5.0f != v38->f0xc0_f32) << 9) | (v93 & 0xfffff9ff);
        }
        VCALL(v34, 145)(v34);
        if (v91 == 0) {
            v94 = v34;
            do {
                v95 = ((uint64_t)(sub_140c45dd0(v94)));
                if (v95 == 0) goto continue_b44;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v95 + 32))) & 7) != 0) goto continue_b44;
                if (v94 == v34) {
                    v96 = v34->f0x9c_32;
                    local_128 = *(uint128_t *)(((char *)((void *)v34)) + 80);
                    sub_140a06b20(&local_128, v96, local_e8);
                    local_138 = *(uint128_t *)(((char *)((void *)v34)) + 112);
                    sub_144dc3790(&local_138, local_f8);
                    sub_143119670(((struct s_1400016d0_33 *)(v34)), local_f8, local_e8, 0);
                }
                v97 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(sub_144e2a320(v34->f0x9c_32))) + 40)));
                if (v97 == NULL) goto L_b60;
                v98 = v34;
                for (;;) {
                    sub_141bef250(((struct s_1400016d0_33 *)(v97)), ((struct s_1400016d0_33 *)(v98)), 0);
                    v99 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(sub_144e2a320(v97->f0x9c_32))) + 40)));
                    if (v99 == NULL) goto L_b60;
                    v98 = v97;
                    v97 = v99;
                }
            continue_b44:
                v94 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(sub_144e2a320(v94->f0x9c_32))) + 40)));
            } while (v94 != NULL);
        }
    L_b60:
        v100 = (uint8_t)sub_144efcdd0(v34->f0x9c_32) ^ 1;
        sub_140c45a50(((struct s_1400016d0_33 *)(v34)), v38->f0x1a4_32, 0, v100);
        if (v37 == 0) {
            sub_141792230(((struct s_1400016d0_33 *)(v34)));
            VCALL(v34, 146)(v34, a2, 0, 0);
            sub_142090cd0(v38);
        } else {
            VCALL(v34, 146)(v34, a2, 1, 0);
        }
        sub_141180cd0(v38, a2);
        v101 = v34->f0x9c_32;
        v102 = (struct s_143cff860_50 *)sub_144db7a10(v101);
        v103 = ((uint64_t)(sub_144faf160(v101)));
        if ((uint8_t)sub_14205dc60(v101) == 0) {
            if (v103 != 0) {
                sub_144efcef0(v102);
            }
        } else {
            sub_143d00740(v102, __noarg);
        }
        v104 = v102->f0x220_32;
        if ((v104 >> 30) & 1) {
            v102->f0x220_32 = v104 & 0xbfffffff;
            sub_141a212d0(((struct s_1400016d0_33 *)(v34)));
            sub_144f1b5f0(v34, 0);
            sub_143834900(v34);
        } else {
            sub_144f1b5f0(v34, 0);
        }
        if (!v92) {
            v105 = v34->f0x9c_32;
            if ((uint8_t)sub_140557a50(v105) != 0) {
                v106 = (struct s_143d025b0_0 *)sub_141782080(v105);
                sub_143d025b0(v106, a2);
                sub_143d02a90(v106, a2);
            }
            sub_142066f70(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 216))), v38);
        }
    } else {
        sub_143d00740(((struct class_14653e240 *)(sub_144db7a10(v34->f0x9c_32))), v41);
        if (!v36) {
            v42 = *(uint128_t *)(((char *)((void *)v34)) + 96);
            v43 = *(uint128_t *)(((char *)((void *)v34)) + 80);
            v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
            v45 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
            v46 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v50 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v48), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v42), u128(0x3f800000, 0x0));
            v51 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
            v52 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
            v53 = v_fmuladd32x4(v_fneg32x4(v52), v45, v_fmul32x4(v44, v51));
            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v56) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v57 = rsqrtps(v56);
                v58 = v_fmul32x4(v56, v_fmul32x4(v57, v57));
                v59 = v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(v58, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57));
            } else {
                v60 = v_fmuladd32x4(u128(0x3f800000, 0x0), v52 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v51));
                v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v63) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v64 = rsqrtps(v63);
                    v65 = v_fmul32x4(v63, v_fmul32x4(v64, v64));
                    v59 = v_fmul32x4(v60, v_fmuladd32x4(v_fmuladd32x4(v65, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64));
                } else {
                    v66 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v45, v_fmul32x4(v44, 0x3f800000));
                    v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                    v70 = rsqrtps(v69);
                    v59 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v69), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v66), 0x3f800000);
                }
            }
            v71 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v59, v59, 1, 2, 4, 7)), v51, v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v52));
            v72 = v_shuffle32x4(v50, v_shuffle32x4(v59, v71, 0, 5, 2, 3), 4, 5, 2, 3);
            v73 = v_shuffle32x4(v_shuffle32x4(v59, v71, 4, 5, 2, 3), v50, 0, 5, 2, 3);
            v74 = v_shuffle32x4(v73, v73, 1, 2, 4, 4);
            v75 = v_fadd32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 6), v_shuffle32x4(v72, v72, 1, 2, 4, 5));
            v76 = v_fadd32x4(v75, v_shuffle32x4(v72, v72, 0, 1, 6, 4));
            v77 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v72, v75), v76, 0, 1, 2, 7));
            v78 = rsqrtps(v77);
            v79 = v_shuffle32x4(v71, v71, 1, 1, 5, 5);
            v80 = v_shuffle32x4(v50, v50, 2, 2, 6, 6);
            v81 = v_shuffle32x4(v_shuffle32x4(v71, v50, 4, 5, 2, 3), v59, 2, 0, 5, 4);
            v82 = (uint32_t)v59;
            v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
            v84 = v_fadd32x4(v81, v74);
            v85 = v_fsub32x4(v81, v74);
            v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v87 = v_shuffle32x4(v84, v85, 4, 1, 2, 3);
            v88 = v_shuffle32x4(v84, v85, 0, 5, 2, 3);
            v89 = (uint32_t)v86;
            v90 = (uint32_t)v_fcmp_olt32x4(0, v76);
            *(uint128_t *)local_188 = v_select32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v86, v86, 3, 3, 7, 7), v_shuffle32x4(v85, v77, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v79, v80) & v_fcmp_olt32x4(v83, v80), v_fmul32x4(v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v84, v85, 1, 0, 6, 6), v77, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v83, v79), v_fmul32x4(v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v88, v88, 1, 2), v77, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v87, v87, 0, 2, 5, 4), v77, 4, 1, 2, 3)))));
            *(uint128_t *)&local_188[32] = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v43, v_shuffle32x4(v42, v43, 3, 0, 7, 4), 3, 3, 4, 6));
            *(uint128_t *)&local_188[16] = *(uint128_t *)(((char *)((void *)v34)) + 112);
            sub_14506dc30(((struct s_140085df0_32 *)(v35)), local_188);
        }
        local_108 = *(uint128_t *)(((char *)((void *)v34)) + 112);
        sub_144dc3790(&local_108, &local_d8);
        local_118 = local_d8;
        sub_142090b20(((struct s_140b0f930_0 *)(v38)), &local_118);
        v38->f0x15_8 = v38->f0x15_8 | 4;
        sub_140c45a50(((struct s_1400016d0_33 *)(v34)), v38->f0x1a4_32, 0, 1);
        sub_140bc68c0(v38);
    }
    return;
}

void sub_143d00280(uint64_t a1, struct s_143d00280_1 *a2, uint128_t a3)
{
    uint32_t v1, v11, v17, v18, v20, v21, v22, v23, v24, v26, v27, v30, v31, v32, v33, v36;
    struct s_143d00280_32 *v2;
    struct s_145047db0_1 *v3;
    struct s_143d00280_33 *v4;
    struct s_143d00280_34 *v5;
    uint128_t v6, v14, v15, v25, v29, v37, v42, v43;
    uint64_t v7, v40;
    uint8_t v8, v12, v34, v35;
    struct s_143d00280_35 *v9;
    struct s_143d00280_36 *v10;
    struct s_143d00280_37 *v13;
    struct s_143d00280_40 *v16;
    void *v19, *v28, *v39, *v41;
    int32_t v38;
    uint8_t local_138[8];
    uint8_t local_130[8];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = a2->f0x9c_32;
    *(uint64_u *)local_138 = a1;
    v2 = (struct s_143d00280_32 *)sub_14515d910(v1);
    v3 = (struct s_145047db0_1 *)sub_144ec2d10(v1);
    v4 = (struct s_143d00280_33 *)sub_144db7a10(v1);
    v5 = (struct s_143d00280_34 *)sub_145504340(v1);
    sub_144e409c0(v4, &local_128);
    sub_144fae500(v4, &local_108);
    v6 = local_128;
    v7 = sub_144eb3780(a2->f0x9c_32);
    if (v7 == 0) {
        *(uint64_u *)local_130 = 0;
        v8 = 0;
        v9 = NULL;
    } else {
        v9 = (struct s_143d00280_35 *)sub_144eb37f0(((void *)(v7 + 64)));
        if (v9 == NULL) {
            *(uint64_u *)local_130 = 0;
            v8 = 0;
            v9 = NULL;
        } else {
            *(uint64_u *)local_130 = sub_144e238f0(v9->f0x9c_32);
            v8 = 1;
        }
    }
    sub_14518cca0(local_b8);
    sub_1402c1830(v4, a2, v3, v2, ((uint64_t)(v5)), ((uint64_t)(local_b8)));
    v10 = (struct s_143d00280_36 *)sub_144da0df0(a2->f0x9c_32);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = v10->f0x28_32;
        v11 = ((uint64_t)local_b8 & 0xffffffffffffff00) | (uint8_t)((v12 & 6) == 0);
        if ((v12 & 4) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_14205c1d0(a2, v2, ((struct s_140c26cd0_37 *)(v4)), ((struct s_14518d3c0_2 *)(local_b8)), (uint32_t)a3) != 0), 0)) {
                return;
            }
        }
    }
    v13 = (struct s_143d00280_37 *)a2->f0x38_64;
    if (v13 == NULL) {
        return;
    }
    if (v13->f0x10_32 == 0) {
        return;
    }
    v14 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    sub_143d00740(v4, __noarg);
    if ((*(uint8_t *)(*(uint64_u *)local_138 + 16) & 2) != 0) {
        if ((v8 | !(v4->f0x504_f32 > 2.0f)) == 0) {
            if ((uint8_t)sub_1451bb770(*(uint32_u *)(a2->f0x20_64 + 92)) == 0) {
                if (sub_14158a850(a2->f0x9c_32, 0) == 0) {
                    sub_140461e80(((struct s_140461da0_0 *)(*(uint64_u *)local_138)), 0, 0, 3.4028235e38f, 0x7f7fffff, 0, 0);
                }
            }
        }
    }
    v16 = (struct s_143d00280_40 *)sub_144fe37f0(a2->f0x9c_32);
    v17 = v16->f0x30_32;
    if (v17 == 0) {
        v18 = 0xffffffff;
        v19 = (void *)v16->f0x38_64;
    } else {
        v20 = v17 - 1;
        v21 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
        v22 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
        v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
        v24 = (v23 >> 16) ^ v23;
        v19 = (void *)v16->f0x38_64;
        v25 = (uint8_t)v24 & 0x7f;
        v26 = v24 >> 7;
        for (;;) {
            v27 = v26 & v20;
            v28 = ((char *)(v19)) + (uint64_t)v27 * 144;
            v29 = *(uint128_t *)v28;
            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v30 != 0) {
                v31 = (uint16_t)v30;
                do {
                    v32 = ctz32(v31);
                    if (*(uint32_u *)(((char *)(v28)) + ((uint64_t)v32 << 3) + 16) == v21) {
                        v18 = v32 | (v27 << 4);
                        goto break_b25;
                    }
                    v33 = (v31 - 1) & v31;
                    v31 = v33;
                } while (v31 != 0);
            }
            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                v18 = 0xffffffff;
                break;
            }
            v26 = v27 + 1;
        }
    }
break_b25:
    v34 = *(uint8_t *)(*(uint64_u *)(v16->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v19)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3)) + 64);
    if ((v34 & 0x10) != 0) {
        local_f8 = v6;
        sub_1420908e0(a2, v9, &local_f8, a3);
    }
    v35 = *(uint8_t *)local_130;
    v5->f0x90_32 = 0;
    if (v35 != 0) {
        sub_14380acd0(a2, v2, v4, ((struct s_14004af20_33 *)(v5)));
    }
    sub_1408e8da0(v5, v2);
    if ((uint8_t)sub_14518d020(v4, v2, ((struct s_14518d020_2 *)(local_b8)), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), (uint32_t)a3) != 0) {
        return;
    }
    v36 = a2->f0x9c_32;
    *(uint32_u *)local_138 = v11;
    sub_14205c230(v36);
    sub_1402c16c0(a2->f0x9c_32);
    sub_14205c290(a2, v9, &local_128);
    sub_14115a2b0(a2, v9);
    sub_143809730(a2);
    sub_14140a460(a2, v2, v5, v9, ((uint64_t)(local_b8)), ((uint64_t)(&local_128)));
    if (v2 == NULL || *(uint8_t *)(a2->f0x38_64 + 342) != 1) {
        v37 = 0;
    } else {
        v38 = v2->f0x94_32;
        if (v38 < 1) {
            v37 = 0;
        } else {
            v39 = (void *)v2->f0x98_64;
            v40 = 0;
            v37 = 0;
            do {
                v41 = *(ptr_u *)(((char *)(v39)) + (v40 << 3));
                if (v41 != NULL) {
                    sub_1424f4950(((char *)(v41)) + 2784, &local_118);
                    v37 = v_fadd32x4(v37, local_118);
                }
                v40 = v40 + 1;
            } while (v40 < (uint64_t)v38);
        }
    }
    v42 = local_128;
    v43 = local_108;
    local_c8 = v37;
    local_e8 = v42;
    local_d8 = v43;
    sub_1411dda50(v5, a3, &local_e8, &local_d8, ((uint64_t)(&local_c8)));
    sub_1402c47a0(v4, v2, ((struct s_1402c47a0_2 *)(local_b8)), v9, (uint8_t)*(uint32_u *)local_138, (uint32_t)a3);
    sub_1402c1e10(v4, v2, ((uint64_t)(local_b8)), a3);
    return;
}

void sub_143d00740(struct s_143d00740_0 *a1, uint64_t a2)
{
    uint128_t xmm1;
    void *v1, *v5, *v20, *v24, *v37, *v47, *v66, *v70, *v84, *v88, *v94, *v103, *v105, *v106, *v108, *v109,
        *v113, *v122;
    struct s_143d00740_32 *v2, *v31, *v114;
    int8_t v3;
    float v4, v55;
    struct s_143d00740_33 *v6;
    bool v7, v50;
    uint32_t v8, v9, v14, v15, v16, v17, v18, v19, v22, v23, v26, v27, v28, v29, v30, v46, v51, v56, v59,
        v61, v62, v63, v64, v65, v68, v69, v72, v73, v74, v75, v76, v78, v79, v80, v81, v82, v83, v86,
        v87, v90, v91, v92, v93, v95, v97, v98, v110, v112;
    uint64_t v10, v53, v100, v104, v107, v118, v121, v124;
    struct s_143d00740_34 *v11;
    struct s_1452bdb60_0 *v12;
    struct s_143d00740_35 *v13;
    uint128_t v21, v25, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v52, v67, v71, v85,
        v89, v120, v123;
    struct s_143d00740_37 *v32;
    struct s_143d00740_39 *v48;
    struct s_144ec2da0_0 *v49;
    struct s_143d01df0_0 *v54;
    struct s_143d00740_41 *v57;
    struct s_143d00740_42 *v58;
    struct s_143d00740_44 *v60;
    struct s_143d00740_45 *v77;
    struct s_1400746e0_0 *v96;
    struct s_143d00740_47 *v99;
    uint8_t v101, v115, v116;
    int32_t v102;
    struct s_143d00740_48 *v111, *v117;
    struct s_144e43940_1 *v119;
    uint8_t local_e0[8];
    uint8_t local_d8[16];
    uint8_t local_c8[32];
    uint128_t local_a8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((a1->f0x222_8 & 0x10) != 0) {
        v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v1)) + 56)));
        if (v2 != NULL && v2->f0x156_8 == 1 && (v2->f0x1c_8 & 8) == 0) {
            VCALL(a1, 48)(a1, *(uint8_t *)&g_149fedda8);
        }
    }
    sub_145314c80(a1);
    ((struct class_146535450 *)((struct class_146535450 *)a1))->vf8(xmm1);
    a1->f0x228_32 = a1->f0x228_32 & *(uint32_u *)&g_1492e1460;
    v3 = a1->f0x4d0_8;
    if (v3 > -1) {
        v4 = 0.0f;
    } else {
        v4 = as_f32((uint32_t)xmm1) + a1->f0x504_f32;
    }
    a1->f0x504_f32 = v4;
    a1->f0x4d0_8 = v3 & 0x7f;
    v5 = ((char *)(v1)) + 156;
    v6 = (struct s_143d00740_33 *)sub_14515d910(*(uint32_u *)v5);
    v7 = v6 == NULL;
    if (!v7) {
        v8 = v6->f0x10_32;
        if (((uint8_t)v8 & 4) != 0) {
            v6->f0x10_32 = v8 & 0xfffffffb;
            if ((v6->f0x28_64 | v6->f0x18_64) != 0) {
                ((fn_t)v6->f0x30_64)(((char *)((void *)v6)) + 24, 2);
            }
        }
    }
    a1->f0x221_8 = a1->f0x221_8 & 0xfe;
    sub_143d01280(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a1, xmm1);
    v9 = *(uint32_u *)v5;
    v10 = ((uint64_t)(sub_144dd0a10(v9)));
    v11 = (struct s_143d00740_34 *)sub_144dd1230(v9);
    if (((v11 == NULL) | (v10 == 0)) == 0) {
        if (__builtin_expect(!!((v11->f0x10_8 & 1) != 0), 1)) {
            sub_143830c40(((struct s_143830930_0 *)(v10 + 16)), ((struct class_1462e6510 *)(v1)), xmm1); return;
        }
    }
    v12 = (struct s_1452bdb60_0 *)sub_145056860(v9);
    if (v12 != NULL) {
        sub_1452bdb60(v12, xmm1);
        sub_144e73810(v12);
    }
    if ((a1->f0x222_8 & 0x10) != 0) {
        return;
    }
    if ((*(uint8_t *)(((char *)(v1)) + 238) & 8) == 0) {
        if ((uint8_t)(*(uint8_t *)(((char *)(v1)) + 250) - 9) >= 3) {
            if (__builtin_expect(!!((uint8_t)sub_144dd09f0(*(uint32_u *)v5) == 0), 1)) {
                v13 = (struct s_143d00740_35 *)sub_144fe37f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                v14 = v13->f0x30_32;
                if (v14 == 0) goto L_b37;
                v15 = v14 - 1;
                v16 = *(uint32_u *)(*(uint64_u *)&g_146c4e370 + 104);
                v17 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
                v19 = (v18 >> 16) ^ v18;
                v20 = (void *)v13->f0x38_64;
                v21 = (uint8_t)v19 & 0x7f;
                v22 = v19 >> 7;
                for (;;) {
                    v23 = v22 & v15;
                    v24 = ((char *)(v20)) + (uint64_t)v23 * 144;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = (uint16_t)v26;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint32_u *)(((char *)(v24)) + ((uint64_t)v28 << 3) + 16) != v16) goto continue_143d009d5;
                            v29 = (v23 << 4) | v28;
                            if (v29 == -1) goto L_b37;
                            if (*(uint64_u *)(v13->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v20)) + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3) + 20) << 3)) == 0) goto L_b37;
                            goto break_b30;
                        continue_143d009d5:
                            v30 = (v27 - 1) & v27;
                            v27 = v30;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) goto L_b37;
                    v22 = v23 + 1;
                }
            }
        }
    break_b30:
        v31 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v1)) + 56)));
        if (v31 != NULL) {
            v32 = (struct s_143d00740_37 *)sub_140786e50(*(uint32_u *)v5);
            if ((v32 == NULL || (~v32->f0x48_8 & 3) != 0) && (v31->f0x1c_8 & 8) == 0) {
                v33 = *(uint128_t *)(((char *)((void *)v31)) + 128);
                v34 = *(uint128_t *)(((char *)((void *)v31)) + 80);
                v35 = *(uint128_t *)(((char *)((void *)v31)) + 96);
                v36 = *(uint128_t *)(((char *)((void *)v31)) + 112);
                v37 = *(ptr_u *)(v31->f0x8_64 + 32);
                v38 = *(uint128_t *)(((char *)(v37)) + 32);
                v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v40 = v_fadd32x4(v38, *(uint128_u *)(((char *)(v37)) + 48));
                *(uint32_u *)local_e0 = 0;
                v41 = v_fmul32x4(v40, u128(0x3f0000003f000000, 0x3f0000003f000000));
                v42 = v_fsub32x4(v38, v41);
                v43 = (uint32_t)v42;
                v44 = (uint32_t)v41;
                v45 = v_fadd32x4(v_fmuladd32x4(v36, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmuladd32x4(v34, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v33)))), v_fmuladd32x4(v_fneg32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fneg32x4(v_fmuladd32x4(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))));
                local_a8 = v45;
                if ((uint8_t)sub_1407b96d0(&local_a8, local_e0, 6.0f, 0, 1) != 0) {
                    if (*(float_u *)local_e0 + 2.0f > as_f32((uint32_t)v_shuffle64x2(v45, v45, 1, 2))) {
                        *(ptr_u *)local_c8 = local_d8;
                        *(ptr_u *)local_d8 = a1;
                        *(ptr_u *)&local_c8[8] = (void *)sub_142e06c90;
                        *(ptr_u *)&local_c8[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                        sub_1402e5b80(8, ((struct s_140007b80_0 *)(local_c8)));
                    }
                }
            }
        }
    }
L_b37:
    v46 = *(uint32_u *)v5;
    v47 = ((char *)(v1)) + 32;
    v48 = ((struct s_143d00740_39 *)(*(ptr_u *)v47));
    v49 = (struct s_144ec2da0_0 *)sub_144ec2d10(v46);
    v50 = v49 == NULL;
    if (v50) {
        v51 = v46;
        v52 = 0;
    } else {
        v52 = sub_144fe3410(v49);
        v51 = *(uint32_u *)v5;
    }
    v53 = sub_144eb3780(v51);
    if (v53 == 0) {
        *(uint64_u *)&local_d8[8] = 0;
    } else {
        *(uint64_u *)&local_d8[8] = ((uint64_u)(sub_144eb37f0(((void *)(v53 + 64)))));
    }
    if ((int8_t)v48->f0x3db_8 <= -1 && (uint8_t)(*(uint8_t *)(((char *)(v1)) + 250) - 7) >= 2) {
        v54 = (struct s_143d01df0_0 *)sub_14515d910(v51);
        if ((*(uint32_u *)(((char *)(v1)) + 180) & 0x3e) != 14) {
            if (v54 != NULL) {
                if ((uint8_t)sub_143d01df0(v54) != 0) goto L_b49;
            }
            sub_14528a820(((struct s_1400016d0_33 *)(v1)), 127, 5, insert128(v52, as_u32(as_f32((uint32_t)v52) * *(float_u *)(*(uint64_u *)v47 + 536)), 0, 32), 1, 0, 0);
        }
    }
L_b49:
    if (*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v47 + 248) + 256) >= 0) {
        v55 = a1->f0x46c_f32;
        if (v55 != 3.4028235e38f) {
            sub_14528a820(((struct s_1400016d0_33 *)(v1)), 128, 4, v55, 1, 0, 0);
            a1->f0x46c_32 = 0x7f7fffff;
        }
    }
    v56 = *(uint32_u *)v5;
    v57 = (struct s_143d00740_41 *)sub_145048680(v56);
    v58 = (struct s_143d00740_42 *)sub_144fe37f0(v56);
    v59 = v58->f0x30_32;
    if (v59 == 0) {
        v60 = NULL;
    } else {
        v61 = v59 - 1;
        v62 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v63 = ((v62 >> 16) ^ v62) * 0x85ebca6b;
        v64 = ((v63 >> 13) ^ v63) * 0xc2b2ae35;
        v65 = (v64 >> 16) ^ v64;
        v66 = (void *)v58->f0x38_64;
        v67 = (uint8_t)v65 & 0x7f;
        v68 = v65 >> 7;
        for (;;) {
            v69 = v68 & v61;
            v70 = ((char *)(v66)) + (uint64_t)v69 * 144;
            v71 = *(uint128_t *)v70;
            v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v72 != 0) {
                v73 = (uint16_t)v72;
                do {
                    v74 = ctz32(v73);
                    if (*(uint32_u *)(((char *)(v70)) + ((uint64_t)v74 << 3) + 16) != v62) goto continue_143d00d52;
                    v75 = (v69 << 4) | v74;
                    if (v75 == -1) {
                        v60 = NULL;
                        goto break_b64;
                    }
                    v60 = ((struct s_140047cc0_0 *)(*(ptr_u *)(v58->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v66)) + (uint64_t)(v75 >> 4) * 144 + ((uint64_t)(v74 & 0xf) << 3) + 20) << 3))));
                    goto break_b64;
                continue_143d00d52:
                    v76 = (v73 - 1) & v73;
                    v73 = v76;
                } while (v73 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0)) != 0), 1)) {
                v60 = NULL;
                break;
            }
            v68 = v69 + 1;
        }
    }
break_b64:
    v77 = (struct s_143d00740_45 *)sub_144fe37f0(v56);
    v78 = v77->f0x30_32;
    if (v78 != 0) {
        v79 = v78 - 1;
        v80 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v81 = ((v80 >> 16) ^ v80) * 0x85ebca6b;
        v82 = ((v81 >> 13) ^ v81) * 0xc2b2ae35;
        v83 = (v82 >> 16) ^ v82;
        v84 = (void *)v77->f0x38_64;
        v85 = (uint8_t)v83 & 0x7f;
        v86 = v83 >> 7;
        for (;;) {
            v87 = v86 & v79;
            v88 = ((char *)(v84)) + (uint64_t)v87 * 144;
            v89 = *(uint128_t *)v88;
            v90 = movemask8x16(v_eq8x16(v89, v_shuffle8x16(v85, v85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v90 != 0), 0)) {
                v91 = (uint16_t)v90;
                do {
                    v92 = ctz32(v91);
                    if (*(uint32_u *)(((char *)(v88)) + ((uint64_t)v92 << 3) + 16) != v80) goto continue_143d00e2a;
                    v93 = (v87 << 4) | v92;
                    if (v93 == -1 || v60 == NULL) goto break_b97;
                    v94 = ((char *)(v84)) + (uint64_t)(v93 >> 4) * 144;
                    if (*(uint64_u *)(v77->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v94)) + ((uint64_t)(v92 & 0xf) << 3) + 20) << 3)) == 0 || *(uint8_t *)(((char *)(v1)) + 250) == 2) goto break_b97;
                    v95 = v60->f0xa4_32;
                    sub_1404610e0(local_c8, v95);
                    *(uint32_u *)local_d8 = 0xffffffff;
                    v96 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1, v95, v94, v80);
                    v97 = *(uint32_u *)local_c8;
                    sub_1400746e0(v96, v97, local_d8);
                    v98 = *(uint32_u *)local_d8;
                    if (((v98 != -1) & (v97 != 0)) != 1) goto break_b97;
                    if (*(uint64_u *)&local_d8[8] != 0) {
                        sub_14208f3c0(a1);
                    } else {
                        if (v57 != NULL && (v57->f0x10_8 & 1) == 0) {
                            if ((uint8_t)sub_1408e8e30(v57) != 0) {
                                sub_14208f3c0(a1);
                                goto L_b83;
                            }
                        }
                        if ((uint8_t)sub_144dc3fc0(*(uint32_u *)v5) == 0) {
                            sub_14208f660(a1);
                        } else {
                            sub_14208f3c0(a1);
                        }
                    }
                L_b83:
                    v99 = (struct s_143d00740_47 *)sub_144e258f0(((struct s_1400016d0_33 *)(v1)));
                    v100 = sub_144e25cf0(v99, v98);
                    v101 = (uint8_t)sub_144e25610(((struct s_14002cd70_38 *)(v99->f0x170_64)), ((struct s_14002ca80_1 *)(v99->f0x1a8_64)), (uint16_t)v100);
                    a1->f0x220_32 = (a1->f0x220_32 & 0xefffffff) | ((uint32_t)v101 << 28);
                    if (v101 != 0) {
                        sub_14208fb30(a1, v98);
                    }
                    if (v7) goto break_b97;
                    v102 = v6->f0x94_32;
                    if (v102 < 1) goto break_b97;
                    v103 = (void *)v6->f0x98_64;
                    if ((a1->f0x220_32 >> 28) & 1) {
                        v104 = 0;
                        for (;;) {
                            v105 = *(ptr_u *)(((char *)(v103)) + (v104 << 3));
                            if ((*(uint8_t *)(((char *)(v105)) + 4504) & 8) != 0) {
                                v106 = ((char *)(v105)) + 4500;
                                *(uint8_t *)v106 = *(uint8_t *)v106 | 8;
                            }
                            v104 = v104 + 1;
                            if ((uint64_t)v102 == v104) goto break_b97;
                        }
                    }
                    v107 = 0;
                    do {
                        v108 = *(ptr_u *)(((char *)(v103)) + (v107 << 3));
                        if ((*(uint8_t *)(((char *)(v108)) + 4504) & 8) != 0) {
                            v109 = ((char *)(v108)) + 4500;
                            *(uint8_t *)v109 = *(uint8_t *)v109 & 0xf7;
                        }
                        v107 = v107 + 1;
                    } while ((uint64_t)v102 != v107);
                    goto break_b97;
                continue_143d00e2a:
                    v110 = (v91 - 1) & v91;
                    v91 = v110;
                } while (v91 != 0);
            }
            if (movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0)) != 0) break;
            v86 = v87 + 1;
        }
    }
break_b97:
    if (a1->f0x3f0_64 != 0 && a1->f0x3f8_32 < *(uint32_u *)&g_14abbef48) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v111 = (struct s_143d00740_48 *)a1->f0x3f0_64;
        if (v111 != NULL) {
            sub_1452dfd90(v111, ((char *)((void *)a1)) + 1008);
        }
        a1->f0x3f0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (!v7) {
        v112 = v6->f0x10_32;
        if (((uint8_t)v112 & 4) != 0) {
            v6->f0x10_32 = v112 & 0xfffffffb;
            if ((v6->f0x28_64 | v6->f0x18_64) != 0) {
                ((fn_t)v6->f0x30_64)(((char *)((void *)v6)) + 24, 2);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + 56) + 342) == 1) {
            if ((v6->f0x58_8 & 1) != 0) {
                sub_143d02350(v6, xmm1);
                v6->f0x58_8 = v6->f0x58_8 & 0xfe;
            }
        }
        sub_145211730(v6);
    }
    v113 = ((char *)(v1)) + 56;
    v114 = ((struct s_14002cd70_0 *)(*(ptr_u *)v113));
    v115 = v114->f0x1a_8;
    v116 = (v114->f0x1c_8 & 8) == 0;
    if ((v115 & 0x10) == 0 && ((v115 >> 5) & v116) == 0 && v114->f0x28_64 == 0) {
        if (v114->f0x156_8 == 1) {
            v117 = (struct s_143d00740_48 *)a1->f0x3f0_64;
            if (v117 == NULL) {
                *(uint64_u *)local_c8 = 0xffffffff00000000;
                v118 = 0xffffffff00000000;
            } else {
                if (v117->f0x30_8 == 2) {
                    if ((uint8_t)sub_145405fa0(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)), v117->f0x9c_32) != 0) goto L_b126;
                }
                *(uint64_u *)local_c8 = 0xffffffff00000000;
                v119 = (struct s_144e43940_1 *)v117->f0x38_64;
                if (v119 == NULL) {
                    v118 = 0xffffffff00000000;
                } else {
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v120);
                    sub_144e43930(v119, ((struct s_14016a100_0 *)(local_d8)));
                    VCALL(a1, 47)(a1, local_d8, local_c8, (uint32_t)(uint16_t)v120 | 0x10000);
                    v118 = *(uint64_u *)local_c8;
                }
            }
            v121 = sub_140039400(v118);
            if (!v7 && (uint8_t)v121 == 0) {
                sub_14558c490(v6, local_d8, 0);
                *(uint64_u *)local_e0 = *(uint64_u *)local_d8;
                v122 = (void *)a1->f0x0_64;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v123);
                v124 = (uint32_t)(uint16_t)v123 | 0x10000;
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v122, 47))(a1, local_e0, local_c8, v124)   == 0) {
                    sub_14558c490(v6, local_e0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    *(uint64_u *)local_e0 = *(uint64_u *)local_e0;
                    VCALL(a1, 47)(a1, local_e0, local_c8, v124);
                }
            }
            if ((uint8_t)sub_140039400(*(uint64_u *)local_c8) != 0) {
                sub_143d02480(((struct s_14002cd70_0 *)(*(uint64_u *)v113)), local_c8);
            }
        }
    }
L_b126:
    if (!v50) {
        if (!(0.0f >= as_f32((uint32_t)sub_144ec2d60(v49)))) {
            return;
        }
    }
    sub_142090430(a1);
    return;
}

void sub_143d01280(struct s_143d01280_0 *a1, struct s_14558d0c0_0 *a2, uint128_t a3)
{
    uint32_t v1, v7, v10, v19, v20, v21, v22, v24, v25, v33, v42, v43, v62, v71, v81, v89, v90, v93, v95,
        v97, v117, v118, v120, v121, v122, v124, v125, v133, v142, v143, v162, v171, v181, v189, v190,
        v193, v195, v197;
    struct s_14011d5b0_0 *v2, *v207;
    struct s_140fd9ad0_0 *v3;
    struct s_143d01280_33 *v4;
    struct s_14558d0c0_2 *v5;
    struct s_144ec2da0_0 *v6;
    struct s_143d01280_34 *v8;
    uint16_t v9, v44, v49, v52, v53, v63, v68, v82, v84, v144, v149, v152, v153, v163, v168, v182, v184;
    uint64_t v11, v12, v13, v15, v16, v17, v18, v28, v32, v35, v46, v51, v54, v55, v56, v57, v58, v67,
        v70, v72, v73, v74, v76, v77, v78, v79, v83, v86, v87, v92, v105, v110, v114, v115, v116, v128,
        v132, v135, v146, v151, v154, v155, v156, v157, v158, v167, v170, v172, v173, v174, v176, v177,
        v178, v179, v183, v186, v187, v192, v204, v205, v210;
    void *v14, *v26, *v31, *v88, *v104, *v106, *v107, *v108, *v111, *v112, *v113, *v126, *v131, *v188;
    bool v23, v30, v34, v36, v39, v45, v50, v59, v64, v69, v75, v80, v85, v91, v94, v99, v103, v119, v123,
        v130, v134, v136, v139, v145, v150, v159, v164, v169, v175, v180, v185, v191, v194, v199, v203,
        v206;
    int64_t v27, v29, v37, v38, v96, v98, v100, v101, v102, v127, v129, v137, v138, v196, v198, v200,
        v201, v202;
    int8_t v40, v41, v47, v48, v60, v61, v65, v66, v109, v140, v141, v147, v148, v160, v161, v165, v166;
    struct s_145293860_0 *v208;
    struct s_143d01280_35 *v209;
    uint8_t local_a8[80];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14011d5b0_0 *)sub_144fcff50(v1);
    v3 = (struct s_140fd9ad0_0 *)sub_144e4f2e0(v1);
    v4 = (struct s_143d01280_33 *)sub_144dc3fe0(v1);
    v5 = (struct s_14558d0c0_2 *)sub_144fe37f0(v1);
    v6 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    if (v3 != NULL) {
        sub_143868420(v3);
        sub_1413b2770(v3);
        sub_140fd9ad0(v3);
        sub_141b703b0(v3);
        sub_143866800(v3);
        sub_143896fb0(v3);
        sub_143895ac0(v3);
        sub_14388fbf0(v3);
        sub_143894c00(v3);
        sub_1419ff780(v3);
        sub_143868650(v3);
        sub_143887130(v3);
        sub_143897e60(v3);
        sub_14388a950(v3);
    }
    if (v4 != NULL) {
        v7 = a1->f0x9c_32;
        *(ptr_u *)&local_a8[64] = v3;
        *(ptr_u *)&local_a8[72] = v4;
        v8 = (struct s_143d01280_34 *)sub_144dc3fe0(v7);
        if (v8 == NULL) {
            sub_1454a7b70(((struct s_140007210_32 *)(v8)));
        } else {
            v9 = v8->f0x1da_16;
            v10 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            *(ptr_u *)&local_a8[48] = a1;
            *(ptr_u *)&local_a8[40] = a2;
            *(ptr_u *)&local_a8[32] = v5;
            *(ptr_u *)&local_a8[24] = v6;
            v11 = (uint64_t)v9 & 0xff;
            if (v11 != 255) {
                v12 = (uint64_t)((uint32_t)v11 >> 6) << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v12 + 5008) >> ((uint64_t)v9 & 0x3f)) & 1) {
                    sub_1454a7b70(((struct s_140007210_32 *)(v8)));
                    goto L_b116;
                }
                v13 = (uint64_t)1 << ((uint8_t)v9 & 0x3f);
                v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v15 = *(uint64_u *)(((char *)(v14)) + v12 + 5016);
                if ((v15 & v13) != 0) {
                    *(uint64_u *)(((char *)(v14)) + 5016 + v12) = ~v13 & v15;
                    v16 = (uint8_t)v8->f0x1da_16;
                    v17 = v16 * 24;
                    v18 = v17 + (uint64_t)g_14a9b3708;
                    v19 = atomic_add32(v18, 0xffffffff);
                    v20 = v19 - 1;
                    if ((uint8_t)v20 == 0) {
                        if ((v20 & 0xff0000) == 0) {
                            if (__builtin_expect(!!((v20 & 0xff00) != 0), 1)) {
                                v21 = *(uint32_u *)v18;
                                for (;;) {
                                    v22 = atomic_cas32(v18, v21, v21 & 0xffff00ff);
                                    v23 = v21 == v22;
                                    v24 = v23 ? (uint64_t)v21 : (uint64_t)v22;
                                    if (v21 != v22) {
                                        v21 = v24;
                                    } else {
                                        break;
                                    }
                                }
                                v25 = (v24 >> 8) & 0xff;
                                if (v25 != 0) {
                                    v26 = ((char *)((void *)g_14a9b3710)) + v17;
                                    v27 = *(uint64_u *)v26;
                                    v28 = (uint64_t)v25 << 32;
                                    *(uint64_u *)local_a8 = v27;
                                    for (;;) {
                                        if (v27 < 0) {
                                            if ((uint8_t)sub_1400062d0(v26, v25, local_a8) != 0) break;
                                            v27 = *(uint64_u *)local_a8;
                                        } else {
                                            v29 = atomic_cas64((uint64_t)v26, (uint64_t)v27, v27 + v28);
                                            v30 = v27 == v29;
                                            v27 = v30 ? v27 : v29;
                                            if (*(uint64_u *)local_a8 == (uint64_t)v27) break;
                                            *(uint64_u *)local_a8 = v27;
                                        }
                                    }
                                }
                            }
                        } else {
                            v31 = ((char *)((void *)g_14a9b3718)) + v17;
                            v32 = v20;
                            for (;;) {
                                if (((uint32_t)v32 & 0xff0000) == 0) break;
                                v33 = atomic_cas32(v18, (uint32_t)v32, (uint32_t)(v32 - 0x10000));
                                v34 = (uint32_t)v32 == v33;
                                v35 = v34 ? (uint64_t)(uint32_t)v32 : (uint64_t)v33;
                                v36 = (uint32_t)v32 != v33;
                                if (v36) {
                                    v32 = v35;
                                } else {
                                    v37 = *(uint64_u *)v31;
                                    for (;;) {
                                        *(uint64_u *)local_a8 = v37;
                                        for (;;) {
                                            if (v37 > -1) {
                                                v38 = atomic_cas64((uint64_t)v31, (uint64_t)v37, (uint64_t)(v37 + 4294967296));
                                                v39 = v37 == v38;
                                                v37 = v39 ? v37 : v38;
                                                if (*(uint64_u *)local_a8 == (uint64_t)v37) goto break_b146;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v31, 1, local_a8) != 0) goto break_b146;
                                            v37 = *(uint64_u *)local_a8;
                                        }
                                    }
                                }
                            break_b146:
                                if (!v36) break;
                            }
                        }
                    }
                    v40 = v8->f0x1db_8;
                    v41 = v8->f0x1da_8;
                    v42 = (uint64_t)v40 - 1;
                    v43 = ((uint32_t)v40 << 8) | v41;
                    v44 = atomic_cas16((uint64_t)&v8->f0x1da_8, (uint16_t)v43, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v42 == 0) | v41) | ((uint32_t)(uint8_t)v42 << 8)));
                    v45 = (uint16_t)v43 == v44;
                    v46 = v45 ? (uint64_t)v43 : ((uint64_t)v43 & 0xffffffffffff0000) | v44;
                    if (v45) {
                        v47 = v42;
                    } else {
                        for (;;) {
                            v48 = (uint8_t)(v46 >> 8) - 1;
                            v49 = atomic_cas16((uint64_t)&v8->f0x1da_8, (uint16_t)v46, (uint16_t)(((uint8_t)(v46 >> 8) == 1 ? 255 : (uint32_t)v46 & 0xff) | ((uint32_t)v48 << 8)));
                            v50 = (uint16_t)v46 == v49;
                            if ((uint16_t)v46 != v49) {
                                v46 = v50 ? v46 : (v46 & 0xffffffffffff0000) | v49;
                            } else {
                                v47 = v48;
                                break;
                            }
                        }
                    }
                    if (__builtin_expect(!!(v47 == 0), 1)) {
                        v51 = v16 << 32;
                        v52 = *(uint16_u *)&g_14a9b3dac;
                        v53 = *(uint16_u *)&g_14a9b3dae;
                        v54 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v55 = v52;
                            *(uint16_u *)(g_14a9b3d20 + (v16 << 1)) = v52;
                            v56 = (uint32_t)v54;
                            v57 = (v55 << 32) | ((uint64_t)v53 << 48) | v56;
                            v58 = atomic_cas64((uint64_t)&g_14a9b3da8, v57, (v55 << 48) | v51 | v56);
                            v59 = v57 == v58;
                            v54 = v59 ? v57 : v58;
                            v52 = v54 >> 32;
                            v53 = v54 >> 48;
                        } while (v57 != v58);
                    }
                    v10 = 0;
                }
            }
            v60 = v8->f0x1db_8;
            v61 = v8->f0x1da_8;
            v62 = ((uint32_t)v60 << 8) | v61;
            v63 = atomic_cas16((uint64_t)&v8->f0x1da_8, (uint16_t)v62, (uint16_t)(((uint32_t)(uint8_t)(v60 + 1) << 8) | v61));
            v64 = (uint16_t)v62 == v63;
            if (v64) {
                v65 = v60;
                v66 = v61;
            } else {
                v67 = v64 ? (uint64_t)v62 : ((uint64_t)v62 & 0xffffffffffff0000) | v63;
                for (;;) {
                    v68 = atomic_cas16((uint64_t)&v8->f0x1da_8, (uint16_t)v67, (uint16_t)((uint32_t)v67 + 256));
                    v69 = (uint16_t)v67 == v68;
                    if ((uint16_t)v67 != v68) {
                        v67 = v69 ? v67 : (v67 & 0xffffffffffff0000) | v68;
                    } else {
                        break;
                    }
                }
                v65 = (uint32_t)v67 >> 8;
                v66 = v67;
            }
            *(ptr_u *)&local_a8[16] = v2;
            *(uint32_u *)&local_a8[12] = v10;
            if (v65 == 0) {
                for (;;) {
                continue_143d01449:
                    v70 = *(uint64_u *)&g_14a9b3da8;
                    v71 = v70 >> 32;
                    if ((uint16_t)(v70 >> 32) == 64) continue;
                    v72 = v70 >> 48;
                    v73 = (uint32_t)(v70 + 1) | ((v72 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v72 << 1)) << 48));
                    v74 = atomic_cas64((uint64_t)&g_14a9b3da8, v70, v73);
                    v75 = v70 == v74;
                    if (!v75) {
                        v76 = v75 ? v70 : v74;
                        for (;;) {
                            v71 = v76 >> 32;
                            if ((uint16_t)(v76 >> 32) == 64) goto continue_143d01449;
                            v77 = v76 >> 48;
                            v78 = (uint32_t)(v76 + 1) | ((v77 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v77 << 1)) << 48));
                            v79 = atomic_cas64((uint64_t)&g_14a9b3da8, v76, v78);
                            v80 = v76 == v79;
                            if (v76 != v79) {
                                v76 = v80 ? v76 : v79;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v71 <= 63) break;
                }
                v81 = (uint8_t)v71;
                v82 = v81 | 0x100;
                v83 = (uint32_t)v66 | 0x100;
                for (;;) {
                    v84 = atomic_cas16((uint64_t)&v8->f0x1da_8, (uint16_t)v83, v82);
                    v85 = (uint16_t)v83 == v84;
                    v83 = v85 ? v83 : (v83 & 0xffffffffffff0000) | v84;
                    if (v85) break;
                    v82 = ((uint32_t)v83 & 0xffffff00) | v81;
                }
                v66 = v71;
            } else {
                for (; v66 == 255; v66 = v8->f0x1da_16) {
                }
            }
            v86 = (uint64_t)v66 * 24;
            v87 = v86 + (uint64_t)g_14a9b3708;
            v88 = ((char *)((void *)g_14a9b3718)) + v86;
            v89 = *(uint32_u *)v87;
            for (;;) {
            continue_b24:
                if (__builtin_expect(!!((v89 & 0x10000ff) == 0), 0)) {
                    v90 = atomic_cas32(v87, v89, v89 | 0x1000000);
                    v91 = v89 == v90;
                    if (v89 == v90) break;
                    v89 = v91 ? (uint64_t)v89 : (uint64_t)v90;
                } else {
                    v92 = v89;
                    v93 = atomic_cas32(v87, v89, v89 + 0x10000);
                    v94 = v89 == v93;
                    if (v89 != v93) {
                        v89 = v94 ? v92 : (uint64_t)v93;
                        continue;
                    }
                    v95 = ((uint32_t)*(uint64_u *)v88 >> 7) & 0xffffff;
                    v96 = *(uint64_u *)v88;
                    v97 = v95;
                    while (v97 != 0) {
                        if (__builtin_expect(!!(v96 < 4294967296), 0)) {
                            pause();
                            v96 = *(uint64_u *)v88;
                        } else {
                            v98 = atomic_cas64((uint64_t)v88, (uint64_t)v96, (uint64_t)(v96 + -4294967296));
                            v99 = v96 == v98;
                            v100 = v99 ? v96 : v98;
                            if (v96 == v100) {
                                v89 = v92;
                                goto continue_b24;
                            }
                            v96 = v100;
                        }
                        v97 = v97 - 1;
                    }
                    v101 = *(uint64_u *)v88;
                    do {
                        *(uint64_u *)local_a8 = v101;
                        for (; v101 <= 4294967295; v101 = *(uint64_u *)local_a8) {
                            if ((uint8_t)sub_140006180(v88, 1, local_a8) != 0) {
                                v89 = v92;
                                goto continue_b24;
                            }
                        }
                        v102 = atomic_cas64((uint64_t)v88, (uint64_t)v101, (uint64_t)(v101 + -4294967296));
                        v103 = v101 == v102;
                        v101 = v103 ? v101 : v102;
                    } while (*(uint64_u *)local_a8 != (uint64_t)v101);
                    v89 = v92;
                }
            }
            v104 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(ptr_u *)&local_a8[56] = ((char *)(v104)) + 5016;
            v105 = (uint64_t)1 << (v66 & 0x3f);
            v106 = ((char *)(v104)) + ((uint32_t)v66 >> 6 << 3);
            v107 = ((char *)(v106)) + 5016;
            *(uint64_u *)v107 = *(uint64_u *)v107 | v105;
            v108 = ((char *)(v106)) + 5008;
            *(uint64_u *)v108 = *(uint64_u *)v108 | v105;
            sub_1454a7b70(((struct s_140007210_32 *)(v8)));
            v109 = v8->f0x1da_16;
            v110 = rol64(0xfffffffffffffffe, v109 & 0x3f);
            v111 = ((char *)(v104)) + ((uint32_t)v109 >> 6 << 3);
            v112 = ((char *)(v111)) + 5016;
            *(uint64_u *)v112 = *(uint64_u *)v112 & v110;
            v113 = ((char *)(v111)) + 5008;
            v114 = (uint8_t)v8->f0x1da_16;
            *(uint64_u *)v113 = *(uint64_u *)v113 & v110;
            v115 = v114 * 24;
            v116 = v115 + (uint64_t)g_14a9b3708;
            v117 = *(uint32_u *)v116;
            for (;;) {
                v118 = atomic_cas32(v116, v117, v117 & 0xfeffffff);
                v119 = v117 == v118;
                v120 = v119 ? (uint64_t)v117 : (uint64_t)v118;
                if (v117 != v118) {
                    v117 = v120;
                } else {
                    break;
                }
            }
            if ((v120 & 0xff0000) == 0) {
                if ((v120 & 0xff00) != 0) {
                    v121 = *(uint32_u *)v116;
                    for (;;) {
                        v122 = atomic_cas32(v116, v121, v121 & 0xffff00ff);
                        v123 = v121 == v122;
                        v124 = v123 ? (uint64_t)v121 : (uint64_t)v122;
                        if (v121 != v122) {
                            v121 = v124;
                        } else {
                            break;
                        }
                    }
                    v125 = (v124 >> 8) & 0xff;
                    if (v125 != 0) {
                        v126 = ((char *)((void *)g_14a9b3710)) + v115;
                        v128 = (uint64_t)v125 << 32;
                        v127 = *(uint64_u *)v126;
                        *(uint64_u *)local_a8 = v127;
                        for (;;) {
                            if (v127 < 0) {
                                if ((uint8_t)sub_1400062d0(v126, v125, local_a8) != 0) break;
                                v127 = *(uint64_u *)local_a8;
                            } else {
                                v129 = atomic_cas64((uint64_t)v126, (uint64_t)v127, v127 + v128);
                                v130 = v127 == v129;
                                v127 = v130 ? v127 : v129;
                                if (*(uint64_u *)local_a8 == (uint64_t)v127) break;
                                *(uint64_u *)local_a8 = v127;
                            }
                        }
                    }
                }
            } else {
                v131 = ((char *)((void *)g_14a9b3718)) + v115;
                v132 = v120 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v132 & 0xff0000) == 0) break;
                    v133 = atomic_cas32(v116, (uint32_t)v132, (uint32_t)(v132 - 0x10000));
                    v134 = (uint32_t)v132 == v133;
                    v135 = v134 ? (uint64_t)(uint32_t)v132 : (uint64_t)v133;
                    v136 = (uint32_t)v132 != v133;
                    if (v136) {
                        v132 = v135;
                    } else {
                        v137 = *(uint64_u *)v131;
                        for (;;) {
                            *(uint64_u *)local_a8 = v137;
                            for (;;) {
                                if (v137 > -1) {
                                    v138 = atomic_cas64((uint64_t)v131, (uint64_t)v137, (uint64_t)(v137 + 4294967296));
                                    v139 = v137 == v138;
                                    v137 = v139 ? v137 : v138;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v137) goto break_b54;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v131, 1, local_a8) != 0) goto break_b54;
                                v137 = *(uint64_u *)local_a8;
                            }
                        }
                    }
                break_b54:
                    if (!v136) break;
                }
            }
            v140 = v8->f0x1db_8;
            v141 = v8->f0x1da_8;
            v142 = (uint64_t)v140 - 1;
            v143 = ((uint32_t)v140 << 8) | v141;
            v144 = atomic_cas16((uint64_t)&v8->f0x1da_8, (uint16_t)v143, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v142 == 0) | v141) | ((uint32_t)(uint8_t)v142 << 8)));
            v145 = (uint16_t)v143 == v144;
            v146 = v145 ? (uint64_t)v143 : ((uint64_t)v143 & 0xffffffffffff0000) | v144;
            if (v145) {
                v147 = v142;
            } else {
                for (;;) {
                    v148 = (uint8_t)(v146 >> 8) - 1;
                    v149 = atomic_cas16((uint64_t)&v8->f0x1da_8, (uint16_t)v146, (uint16_t)(((uint8_t)(v146 >> 8) == 1 ? 255 : (uint32_t)v146 & 0xff) | ((uint32_t)v148 << 8)));
                    v150 = (uint16_t)v146 == v149;
                    if ((uint16_t)v146 != v149) {
                        v146 = v150 ? v146 : (v146 & 0xffffffffffff0000) | v149;
                    } else {
                        v147 = v148;
                        break;
                    }
                }
            }
            a1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a8[48]));
            a2 = ((struct class_14653e240 *)(*(ptr_u *)&local_a8[40]));
            v5 = ((struct s_140049ac0_32 *)(*(ptr_u *)&local_a8[32]));
            v6 = ((struct s_14006d010_1 *)(*(ptr_u *)&local_a8[24]));
            if (__builtin_expect(!!(v147 == 0), 0)) {
                v151 = v114 << 32;
                v152 = *(uint16_u *)&g_14a9b3dac;
                v153 = *(uint16_u *)&g_14a9b3dae;
                v154 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v155 = v152;
                    *(uint16_u *)(g_14a9b3d20 + (v114 << 1)) = v152;
                    v156 = (uint32_t)v154;
                    v157 = (v155 << 32) | ((uint64_t)v153 << 48) | v156;
                    v158 = atomic_cas64((uint64_t)&g_14a9b3da8, v157, (v155 << 48) | v151 | v156);
                    v159 = v157 == v158;
                    v154 = v159 ? v157 : v158;
                    v152 = v154 >> 32;
                    v153 = v154 >> 48;
                } while (v157 != v158);
            }
            if (*(uint8_t *)&local_a8[12] != 0) {
                v2 = ((struct s_1400f12f0_0 *)(*(ptr_u *)&local_a8[16]));
            } else {
                v160 = v8->f0x1db_8;
                v161 = v8->f0x1da_8;
                v162 = ((uint32_t)v160 << 8) | v161;
                v163 = atomic_cas16((uint64_t)&v8->f0x1da_8, (uint16_t)v162, (uint16_t)(((uint32_t)(uint8_t)(v160 + 1) << 8) | v161));
                v164 = (uint16_t)v162 == v163;
                if (v164) {
                    v165 = v160;
                    v166 = v161;
                } else {
                    v167 = v164 ? (uint64_t)v162 : ((uint64_t)v162 & 0xffffffffffff0000) | v163;
                    for (;;) {
                        v168 = atomic_cas16((uint64_t)&v8->f0x1da_8, (uint16_t)v167, (uint16_t)((uint32_t)v167 + 256));
                        v169 = (uint16_t)v167 == v168;
                        if ((uint16_t)v167 != v168) {
                            v167 = v169 ? v167 : (v167 & 0xffffffffffff0000) | v168;
                        } else {
                            break;
                        }
                    }
                    v165 = (uint32_t)v167 >> 8;
                    v166 = v167;
                }
                if (__builtin_expect(!!(v165 == 0), 1)) {
                    for (;;) {
                    continue_143d01a1e:
                        v170 = *(uint64_u *)&g_14a9b3da8;
                        v171 = v170 >> 32;
                        if ((uint16_t)(v170 >> 32) == 64) continue;
                        v172 = v170 >> 48;
                        v173 = (uint32_t)(v170 + 1) | ((v172 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v172 << 1)) << 48));
                        v174 = atomic_cas64((uint64_t)&g_14a9b3da8, v170, v173);
                        v175 = v170 == v174;
                        if (!v175) {
                            v176 = v175 ? v170 : v174;
                            for (;;) {
                                v171 = v176 >> 32;
                                if ((uint16_t)(v176 >> 32) == 64) goto continue_143d01a1e;
                                v177 = v176 >> 48;
                                v178 = (uint32_t)(v176 + 1) | ((v177 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v177 << 1)) << 48));
                                v179 = atomic_cas64((uint64_t)&g_14a9b3da8, v176, v178);
                                v180 = v176 == v179;
                                if (v176 != v179) {
                                    v176 = v180 ? v176 : v179;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v171 <= 63) break;
                    }
                    v181 = (uint8_t)v171;
                    v182 = v181 | 0x100;
                    v183 = (uint32_t)v166 | 0x100;
                    for (;;) {
                        v184 = atomic_cas16((uint64_t)&v8->f0x1da_8, (uint16_t)v183, v182);
                        v185 = (uint16_t)v183 == v184;
                        v183 = v185 ? v183 : (v183 & 0xffffffffffff0000) | v184;
                        if (v185) break;
                        v182 = ((uint32_t)v183 & 0xffffff00) | v181;
                    }
                    v166 = v171;
                } else {
                    for (; v166 == 255; v166 = v8->f0x1da_16) {
                    }
                }
                v186 = (uint64_t)v166 * 24;
                v187 = v186 + (uint64_t)g_14a9b3708;
                v188 = ((char *)((void *)g_14a9b3710)) + v186;
                v189 = *(uint32_u *)v187;
                for (;;) {
                continue_b99:
                    if (__builtin_expect(!!((v189 & 0x1ff0000) == 0), 0)) {
                        v190 = atomic_cas32(v187, v189, v189 + 1);
                        v191 = v189 == v190;
                        if (v189 == v190) break;
                        v189 = v191 ? (uint64_t)v189 : (uint64_t)v190;
                    } else {
                        v192 = v189;
                        v193 = atomic_cas32(v187, v189, v189 + 256);
                        v194 = v189 == v193;
                        if (__builtin_expect(!!(v189 != v193), 1)) {
                            v189 = v194 ? v192 : (uint64_t)v193;
                            continue;
                        }
                        v195 = ((uint32_t)*(uint64_u *)v188 >> 7) & 0xffffff;
                        v196 = *(uint64_u *)v188;
                        v197 = v195;
                        while (v197 != 0) {
                            if (__builtin_expect(!!(v196 < 4294967296), 0)) {
                                pause();
                                v196 = *(uint64_u *)v188;
                            } else {
                                v198 = atomic_cas64((uint64_t)v188, (uint64_t)v196, (uint64_t)(v196 + -4294967296));
                                v199 = v196 == v198;
                                v200 = v199 ? v196 : v198;
                                if (v196 == v200) {
                                    v189 = v192;
                                    goto continue_b99;
                                }
                                v196 = v200;
                            }
                            v197 = v197 - 1;
                        }
                        v201 = *(uint64_u *)v188;
                        do {
                            *(uint64_u *)local_a8 = v201;
                            for (; v201 <= 4294967295; v201 = *(uint64_u *)local_a8) {
                                if (__builtin_expect(!!((uint8_t)sub_140006180(v188, 1, local_a8) != 0), 1)) {
                                    v189 = v192;
                                    goto continue_b99;
                                }
                            }
                            v202 = atomic_cas64((uint64_t)v188, (uint64_t)v201, (uint64_t)(v201 + -4294967296));
                            v203 = v201 == v202;
                            v201 = v203 ? v201 : v202;
                        } while (*(uint64_u *)local_a8 != (uint64_t)v201);
                        v189 = v192;
                    }
                }
                v2 = ((struct s_1400f12f0_0 *)(*(ptr_u *)&local_a8[16]));
                a1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a8[48]));
                a2 = ((struct class_14653e240 *)(*(ptr_u *)&local_a8[40]));
                v5 = ((struct s_140049ac0_32 *)(*(ptr_u *)&local_a8[32]));
                v204 = *(uint64_u *)&local_a8[56] + ((uint64_t)((uint32_t)v166 >> 6) << 3);
                *(uint64_u *)v204 = *(uint64_u *)v204 | ((uint64_t)1 << (v166 & 0x3f));
                v6 = ((struct s_14006d010_1 *)(*(ptr_u *)&local_a8[24]));
            }
        }
    L_b116:
        v4 = ((struct s_14153b6f0_33 *)(*(ptr_u *)&local_a8[72]));
        sub_143869d90(v4);
        v205 = ((uint64_t)(sub_144db7a10(a1->f0x9c_32)));
        if (v205 != 0) {
            sub_141891710(v4, v205, a3);
        }
        sub_1435f4320(a1);
        sub_143897540(v4->f0x8_64, v4->f0x190_8);
        v3 = ((struct s_140fd9ad0_0 *)(*(ptr_u *)&local_a8[64]));
    }
    if (v3 != NULL) {
        sub_1438898b0(a1);
    }
    v206 = v2 == NULL;
    if (!((v206 | (v4 == NULL)) != 0)) {
        sub_140bb4aa0(a1);
        sub_1454010a0(a1);
        v207 = v2;
    } else {
        if (v206) {
            v207 = NULL;
        } else {
            sub_1454010a0(a1);
            v207 = v2;
        }
    }
    sub_14558d0c0(a2, v207, v5, v6);
    v208 = (struct s_145293860_0 *)sub_144f1bf10(a1->f0x9c_32);
    if (__builtin_expect(!!(v208 != NULL), 1)) {
        sub_145293860(v208, a3);
    }
    if (v206) {
        return;
    }
    v209 = (struct s_143d01280_35 *)sub_144db7a10(a1->f0x9c_32);
    if (v209 == NULL) {
        v210 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        v210 = (uint32_t)sub_1455c5ec0(v209->f0x8_64, v209->f0x4d0_8);
    }
    sub_1452a1fb0(v2, a3, v210); return;
}

int32_t sub_143d01df0(struct s_143d01df0_0 *a1)
{
    uint64_t v1, v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v36, v48, v53, v56, v57,
        v59, v60, v61, v62, v72, v76, v79, v90, v95, v98, v99, v100, v101, v102;
    int8_t v2, v4, v12, v55, v58, v84, v85, v91, v92;
    struct s_143d01df0_35 *v3;
    uint16_t v5, v7, v10, v13, v26, v29, v88, v93, v96, v97;
    uint32_t v9, v24, v25, v33, v34, v37, v39, v41, v50, v63, v64, v65, v66, v68, v69, v77, v86, v87;
    bool v11, v18, v23, v27, v35, v38, v43, v47, v67, v74, v78, v80, v83, v89, v94, v103;
    void *v32, *v52, *v70, *v75;
    int64_t v40, v42, v44, v45, v46, v71, v73, v81, v82;
    int32_t v49;
    struct s_143d01df0_36 *v51;
    struct s_144e2a530_0 *v54;
    uint64_t local_48;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = 1;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v3 = (struct s_143d01df0_35 *)sub_144e25990(*(uint32_u *)(v1 + 156));
        if (v3 != NULL && v4 != 0) {
            v5 = v3->f0x14_16;
            v6 = (uint64_t)v5 & 0xff;
            if (v6 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1)) {
                v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
                v8 = v5;
                v9 = v5;
                for (;;) {
                    v10 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v8, v7);
                    v11 = (uint16_t)v8 == v10;
                    v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
                    if (v11) break;
                    v7 = (uint32_t)v8 + 256;
                    v9 = v8;
                }
                if ((uint16_t)v9 > 255) {
                    if ((uint8_t)v9 != 255) {
                        v12 = v9;
                    } else {
                        do {
                            v13 = v3->f0x14_16;
                        } while ((uint8_t)v13 == 255);
                        v12 = v13;
                    }
                } else {
                    for (;;) {
                    continue_143d01ee2:
                        v14 = *(uint64_u *)&g_14a9b3da8;
                        v12 = v14 >> 32;
                        if ((uint16_t)(v14 >> 32) == 64) continue;
                        v15 = v14 >> 48;
                        v16 = (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48));
                        v17 = atomic_cas64((uint64_t)&g_14a9b3da8, v14, v16);
                        v18 = v14 == v17;
                        if (!v18) {
                            v19 = v18 ? v14 : v17;
                            for (;;) {
                                v12 = v19 >> 32;
                                if ((uint16_t)(v19 >> 32) == 64) goto continue_143d01ee2;
                                v20 = v19 >> 48;
                                v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                                v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                                v23 = v19 == v22;
                                if (v19 != v22) {
                                    v19 = v23 ? v19 : v22;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v12 <= 63) break;
                    }
                    v24 = v12;
                    v25 = v9 | 0x100;
                    v26 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
                    v27 = (uint16_t)v25 == v26;
                    v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
                    while (!v27) {
                        v29 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                        v27 = (uint16_t)v28 == v29;
                        v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
                    }
                }
                v30 = (uint64_t)v12 * 24;
                v31 = v30 + (uint64_t)g_14a9b3708;
                v32 = ((char *)((void *)g_14a9b3710)) + v30;
                v33 = *(uint32_u *)v31;
                for (;;) {
                    if ((v33 & 0x1ff0000) == 0) {
                        v34 = atomic_cas32(v31, v33, v33 + 1);
                        v35 = v33 == v34;
                        if (v33 == v34) break;
                        v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
                    } else {
                        v36 = v33;
                        v37 = atomic_cas32(v31, v33, v33 + 256);
                        v38 = v33 == v37;
                        if (v33 != v37) {
                            v33 = v38 ? v36 : (uint64_t)v37;
                            continue;
                        }
                        v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                        v40 = *(uint64_u *)v32;
                        v41 = v39;
                        while (v41 != 0) {
                            if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                                pause();
                                v40 = *(uint64_u *)v32;
                            } else {
                                v42 = atomic_cas64((uint64_t)v32, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                                v43 = v40 == v42;
                                v44 = v43 ? v40 : v42;
                                if (v40 == v44) goto L_b39;
                                v40 = v44;
                            }
                            v41 = v41 - 1;
                        }
                        v45 = *(uint64_u *)v32;
                        do {
                            local_48 = v45;
                            for (; v45 <= 4294967295; v45 = local_48) {
                                if ((uint8_t)sub_140006180(v32, 1, &local_48) != 0) goto L_b39;
                            }
                            v46 = atomic_cas64((uint64_t)v32, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                            v47 = v45 == v46;
                            v45 = v47 ? v45 : v46;
                        } while (local_48 != (uint64_t)v45);
                    L_b39:
                        v33 = v36;
                    }
                }
                v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
                *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (v12 & 0x3f));
                v2 = 0;
            }
        }
    }
    v49 = a1->f0x94_32;
    if (v49 < 1) {
        v50 = 0;
    } else {
        v51 = (struct s_143d01df0_36 *)v3->f0x18_64;
        v52 = (void *)a1->f0x98_64;
        v53 = (int64_t)v49 - 1;
        v54 = (struct s_144e2a530_0 *)v51->f0x170_64;
        v55 = v51->f0x1bc_8;
        v56 = 0;
        for (;;) {
            v57 = sub_144f9e2e0(((void *)(*(uint64_u *)(((char *)(v52)) + (v56 << 3)))), v54, v55);
            v50 = v57;
            if ((uint8_t)v57 != 0) break;
            if (v53 == v56) break;
            v56 = v56 + 1;
        }
    }
    if (((v3 == NULL) | v2) != 0) {
        return v50;
    }
    v58 = v3->f0x14_16;
    v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v58 >> 6) << 3) + 5016;
    *(uint64_u *)v59 = *(uint64_u *)v59 & rol64(0xfffffffffffffffe, v58 & 0x3f);
    v60 = (uint8_t)v3->f0x14_16;
    v61 = v60 * 24;
    v62 = v61 + (uint64_t)g_14a9b3708;
    v63 = atomic_add32(v62, 0xffffffff);
    v64 = v63 - 1;
    if ((uint8_t)v64 == 0) {
        if ((v64 & 0xff0000) == 0) {
            if ((v64 & 0xff00) != 0) {
                v65 = *(uint32_u *)v62;
                for (;;) {
                    v66 = atomic_cas32(v62, v65, v65 & 0xffff00ff);
                    v67 = v65 == v66;
                    v68 = v67 ? (uint64_t)v65 : (uint64_t)v66;
                    if (v65 != v66) {
                        v65 = v68;
                    } else {
                        break;
                    }
                }
                v69 = (v68 >> 8) & 0xff;
                if (v69 != 0) {
                    v70 = ((char *)((void *)g_14a9b3710)) + v61;
                    v71 = *(uint64_u *)v70;
                    v72 = (uint64_t)v69 << 32;
                    local_48 = v71;
                    for (;;) {
                        if (v71 < 0) {
                            if ((uint8_t)sub_1400062d0(v70, v69, &local_48) != 0) break;
                            v71 = local_48;
                        } else {
                            v73 = atomic_cas64((uint64_t)v70, (uint64_t)v71, v71 + v72);
                            v74 = v71 == v73;
                            v71 = v74 ? v71 : v73;
                            if (local_48 == (uint64_t)v71) break;
                            local_48 = v71;
                        }
                    }
                }
            }
        } else {
            v75 = ((char *)((void *)g_14a9b3718)) + v61;
            v76 = v64;
            for (;;) {
                if (((uint32_t)v76 & 0xff0000) == 0) break;
                v77 = atomic_cas32(v62, (uint32_t)v76, (uint32_t)(v76 - 0x10000));
                v78 = (uint32_t)v76 == v77;
                v79 = v78 ? (uint64_t)(uint32_t)v76 : (uint64_t)v77;
                v80 = (uint32_t)v76 != v77;
                if (v80) {
                    v76 = v79;
                } else {
                    v81 = *(uint64_u *)v75;
                    for (;;) {
                        local_48 = v81;
                        for (;;) {
                            if (v81 > -1) {
                                v82 = atomic_cas64((uint64_t)v75, (uint64_t)v81, (uint64_t)(v81 + 4294967296));
                                v83 = v81 == v82;
                                v81 = v83 ? v81 : v82;
                                if (local_48 == (uint64_t)v81) goto break_b67;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v75, 1, &local_48) != 0) goto break_b67;
                            v81 = local_48;
                        }
                    }
                }
            break_b67:
                if (!v80) break;
            }
        }
    }
    v84 = v3->f0x15_8;
    v85 = v3->f0x14_8;
    v86 = (uint64_t)v84 - 1;
    v87 = ((uint32_t)v84 << 8) | v85;
    v88 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v87, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v86 == 0) | v85) | ((uint32_t)(uint8_t)v86 << 8)));
    v89 = (uint16_t)v87 == v88;
    v90 = v89 ? (uint64_t)v87 : ((uint64_t)v87 & 0xffffffffffff0000) | v88;
    if (__builtin_expect(!!(v89), 0)) {
        v91 = v86;
    } else {
        for (;;) {
            v92 = (uint8_t)(v90 >> 8) - 1;
            v93 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v90, (uint16_t)(((uint8_t)(v90 >> 8) == 1 ? 255 : (uint32_t)v90 & 0xff) | ((uint32_t)v92 << 8)));
            v94 = (uint16_t)v90 == v93;
            if ((uint16_t)v90 != v93) {
                v90 = v94 ? v90 : (v90 & 0xffffffffffff0000) | v93;
            } else {
                v91 = v92;
                break;
            }
        }
    }
    if (v91 == 0) {
        v95 = v60 << 32;
        v96 = *(uint16_u *)&g_14a9b3dac;
        v97 = *(uint16_u *)&g_14a9b3dae;
        v98 = *(uint32_u *)&g_14a9b3da8;
        do {
            v99 = v96;
            *(uint16_u *)(g_14a9b3d20 + (v60 << 1)) = v96;
            v100 = (uint32_t)v98;
            v101 = (v99 << 32) | ((uint64_t)v97 << 48) | v100;
            v102 = atomic_cas64((uint64_t)&g_14a9b3da8, v101, (v99 << 48) | v95 | v100);
            v103 = v101 == v102;
            v98 = v103 ? v101 : v102;
            v96 = v98 >> 32;
            v97 = v98 >> 48;
        } while (v101 != v102);
    }
    return v50;
}

void sub_143d02350(struct s_143d02350_0 *a1, uint128_t a2)
{
    void *v1, *v12;
    struct s_143d02350_32 *v2;
    float v3, v9, v11;
    uint128_t v4, v6;
    int32_t v5;
    int64_t v7, v8, v10;
    struct s_143d02350_33 *v13;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_143d02350_32 *)sub_144db7a10(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 == NULL) {
        v3 = -9.8f;
    } else {
        v3 = v2->f0x448_f32;
    }
    ((void (*)(FD_ANYARGS))sub_1453ff480)(v1,   &v4);
    v5 = a1->f0x94_32;
    if (v5 < 1) {
        return;
    }
    v6 = insert128(v4, as_u32(as_f32((uint32_t)v4) * v3), 0, 32);
    v7 = (uint32_t)v5;
    v8 = 0;
    do {
        if ((int32_t)v7 < 1) {
            v9 = 1.0f;
            goto continue_b13;
        }
        v10 = 0;
        v11 = 1.0f;
        do {
            if (v8 == v10) goto continue_b12;
            v12 = (void *)a1->f0x98_64;
            v13 = ((struct s_143d02350_33 *)(*(ptr_u *)(((char *)(v12)) + (v10 << 3))));
            if (v13->f0x1180_64 != *(uint64_u *)(*(uint64_u *)(((char *)(v12)) + (v8 << 3)) + 4480)) goto continue_b12;
            if ((uint8_t)sub_144fbcfc0(v13->f0xa0_32, ((struct s_1400016d0_33 *)(v13->f0x110_64)), 0) != 0) {
                v11 = v11 + 1.0f;
            }
            v7 = a1->f0x94_32;
        continue_b12:
            v10 = v10 + 1;
        } while (v10 < (int32_t)v7);
        v9 = v11;
    continue_b13:
        sub_1424f4b30(((struct s_1424f4b30_0 *)(*(uint64_u *)(a1->f0x98_64 + (v8 << 3)))), a2, insert128(0x3f800000, as_u32(1.0f / v9), 0, 32), v6);
        v7 = (int32_t)a1->f0x94_32;
        v8 = v8 + 1;
    } while (v8 < v7);
    return;
}

void sub_143d02480(struct s_143d02480_0 *a1, void *a2)
{
    uint32_t v1, v6;
    void *v2, *v3, *v7;
    bool v4;
    uint64_t v5, v8, v9;
    uint32_t local_20;

    sub_1402c5300(&local_20, a1);
    if (__builtin_expect(!!((a1->f0x1a_8 & 0x40) == 0), 0)) {
        sub_1401e42b0(a1, a2); return;
    }
    v1 = local_20;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = ((char *)(v2)) + ((uint32_t)(uint16_t)v1 << 4);
    v4 = *(uint16_u *)(((char *)(v3)) + 8) != (uint16_t)(v1 >> 16);
    if (v4) {
        v5 = 0;
    } else {
        v5 = *(uint64_u *)v3;
    }
    v6 = *(uint32_u *)a2;
    v7 = ((char *)(v2)) + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)(((char *)(v7)) + 8) != (uint16_t)(v6 >> 16)) {
        v8 = 0;
    } else {
        v8 = *(uint64_u *)v7;
    }
    if (v5 != v8) {
        if (v4) {
            sub_1402c4ea0(((struct s_14002cd70_0 *)(*(uint64_u *)v7)));
            sub_1401e42b0(a1, a2); return;
        }
        v9 = *(uint64_u *)v3;
        if (v9 != sub_1402c4ea0(((struct s_14002cd70_0 *)(*(uint64_u *)v7)))) {
            sub_1401e42b0(a1, a2); return;
        }
    }
    return;
}

void sub_143d02530(struct s_143d02530_0 *a1, uint8_t a2)
{
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffefff) | ((uint32_t)a2 << 12);
    return;
}

int32_t sub_143d02550(struct s_143d02550_0 *a1)
{
    struct s_143d02550_33 *v1;
    struct s_143d02550_34 *v2;
    uint64_t v3;

    v1 = (struct s_143d02550_33 *)sub_140830a60(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = (struct s_143d02550_34 *)a1->f0x8_64;
    v3 = sub_143834180(v2->f0x9c_32, v2->f0xb4_32, 1);
    if (v1 != NULL) {
        if ((uint8_t)v3 != 0 && (v1->f0xd8_8 & 0xc) == 0) {
            return sub_143d030f0(((struct s_140830720_0 *)(a1->f0x10_64)));
        }
    }
    return v3;
}

void sub_143d025b0(struct s_143d025b0_0 *a1, uint128_t a2)
{
    void *v1, *v5;
    int16_t v2;
    float v3, v4, v10, v11, v13, v15, v21, v22, v26;
    struct s_143d025b0_34 *v6;
    uint128_t v7, v8, v12, v14, v16, v20, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    struct s_143d025b0_35 *v9;
    uint8_t v17, v18, v19;
    bool v23, v27;
    uint32_t v24, v25;
    struct s_1440a9660_0 *v28;
    uint8_t local_e8[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v1)) + 52) & 1) == 0), 1)) {
        return;
    }
    v2 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 248) + 1228);
    if (v2 <= -1) {
        return;
    }
    v3 = a1->f0x1c_f32;
    v4 = a1->f0x20_f32;
    v5 = (void *)VCALL(v1, 21)(v1);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_143d025b0_34 *)sub_144da1090(v5, (uint32_t)v2, local_e8);
    v7 = a1->f0x1c_64;
    v8 = ((uint128_t (*)(FD_ANYARGS))sub_143d02dd0)(a1, a2,   &v9);
    if (a1->f0x2c_32 != 0) {
        v10 = 0.0f;
    } else {
        v9 = (struct s_143d025b0_35 *)sub_144e2a320(*(uint32_u *)(((char *)(v1)) + 156));
        v11 = v9->f0x1a4_f32 - v9->f0x1a8_f32;
        v10 = v11 + v11;
    }
    v12 = v_fmul32x4(v7, 0xbf000000c0c00000);
    v13 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) + as_f32((uint32_t)v8) - v10, as_f32((uint32_t)a2) * a1->f0x24_f32, a1->f0x20_f32);
    v14 = insert128(a2, as_u32(v13), 0, 32);
    a1->f0x20_f32 = v13;
    v15 = f32_fma(v13, as_f32((uint32_t)a2), a1->f0x1c_f32);
    v16 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v15 < -1.2f), 0, 32), u128(0xbf99999abf99999a, 0xbf99999abf99999a), insert128(0x3f99999a, as_u32(f32_min_x86(1.2f, v15)), 0, 32));
    a1->f0x1c_32 = v16;
    if (__builtin_expect(!!(0.05f > f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)), 1)) {
        if (__builtin_expect(!!(0.05f > f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v16))), 0)) {
            a1->f0x1c_64 = 0;
            goto L_b22;
        }
    }
    v17 = a1->f0x28_8;
    v18 = v17;
    if (__builtin_expect(!!(v17 == 0), 0)) {
        if (!(0.7853982f > v3) || !(as_f32((uint32_t)v16) >= 0.7853982f)) {
            if (!(v3 > -0.7853982f)) {
                v19 = 0;
            } else if (-0.7853982f >= as_f32((uint32_t)v16)) {
                a1->f0x28_8 = 1;
                v18 = 1;
                v19 = 1;
            } else {
                v19 = 0;
            }
        } else {
            a1->f0x28_8 = 1;
            v18 = 1;
            v19 = 1;
        }
    } else {
        v19 = 0;
    }
    v20 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(0.0f > v13)), (uint8_t)(0.0f > v4), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v14, (uint128_t)as_u32(v4), 0, 4, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
    if (f32_lessgreater(as_f32((uint32_t)v20), v21) || f32_unordered(as_f32((uint32_t)v20), v21)) {
        v22 = as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) == 0.0f), 0, 32) & 0x3f800000));
        v23 = f32_unordered(v21, v22);
        if (!f32_lessgreater(v21, v22) && !v23) {
            a1->f0x28_8 = 0;
            v24 = v18 ^ 1;
            v19 = f32_unordered(v4, 0.0f) ? v24 : (f32_lessgreater(v4, 0.0f) ? v24 : 0);
        }
    }
    if (v19 != 0) {
        v25 = *(uint32_u *)&g_14abbef40;
        if (v25 - a1->f0x18_32 >= 501) {
            sub_144555f30(((struct s_1400016d0_33 *)(v1)), insert128(v16, as_u32(as_f32((uint32_t)v16) * 57.295776f), 0, 32), v4);
            a1->f0x18_32 = v25;
            v16 = a1->f0x1c_32;
        }
    }
    v14 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    v26 = f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)v16));
    v27 = f32_unordered(v26, 1.2f);
    if (!f32_lessgreater(v26, 1.2f) && !v27) {
        a1->f0x20_32 = 0;
        a1->f0x28_8 = 0;
    }
L_b22:
    v28 = (struct s_1440a9660_0 *)VCALL(v1, 19)(v1, v14);
    sub_144e2aa00(v28, (uint32_t)v2, local_e8);
    v29 = *(uint128_t *)v6;
    v30 = v6->f0xc_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v_fadd32x4(v29, v29);
    v33 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v34 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v36 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v37 = v_fmuladd32x4(v34, v32, v_fmul32x4(v35, v31));
    v38 = v_fmuladd32x4(v_fneg32x4(v31), v36, v_fmul32x4(v33, v32));
    v39 = v_fmuladd32x4(v_fneg32x4(v36), v34, v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_e8 = v_shuffle32x4(v38, v_shuffle32x4(v39, v37, 0, 5, 2, 3), 4, 5, 2, 3);
    v40 = v_shuffle32x4(v37, v_shuffle32x4(v38, v39, 0, 5, 2, 3), 4, 5, 2, 3);
    v41 = v_shuffle32x4(v39, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_e8[48] = *(uint128_t *)(((char *)((void *)v6)) + 16);
    v42 = a1->f0x1c_32;
    v43 = (uint128_t)as_u32(a1->f0x1c_f32 * 0.63661975f);
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = (v44 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v46 = v_ftosi_rtz32x4(v_fadd32x4(v44, v45));
    v47 = v_sitof32x4(v46);
    v48 = v_fmuladd32x4(v47, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v42, v42, 0, 0, 0, 0)));
    v49 = v_fmul32x4(v48, v48);
    v50 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v51 = v46 & u128(0x100000001, 0x100000001);
    v52 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
    v53 = v_select32x4(v_eq32x4(v51, 0), v52, v50);
    v54 = v_select32x4(v_sub32x4(0, v51), v52, v50);
    v55 = v_select32x4(v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
    v56 = v_select32x4(v_eq32x4(v_sub32x4(v46, v_eq32x4(v45, v45)) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)&local_e8[16] = v_fmuladd32x4(v41, v55, v_fmul32x4(v56, v40));
    *(uint128_t *)&local_e8[32] = v_fmuladd32x4(v_fneg32x4(v40), v55, v_fmul32x4(v56, v41));
    sub_1440a9660(v28, (uint32_t)v2, ((struct s_140118050_0 *)(local_e8)));
    return;
}

void sub_143d02a90(struct s_143d02a90_0 *a1, float a2)
{
    void *v1, *v8;
    uint16_t v2;
    uint64_t v3;
    float v4, v6, v10, v11, v12, v13;
    bool v5;
    uint128_t v7, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    struct s_143d02a90_34 *v9;
    struct s_1440a9660_0 *v14;
    uint8_t local_d8[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v1)) + 52) & 1) == 0), 1)) {
        return;
    }
    v2 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 248) + 1256);
    if (v2 <= -1) {
        return;
    }
    v3 = sub_1438347f0(*(uint32_u *)(((char *)(v1)) + 156));
    v4 = a1->f0x38_f32;
    v5 = (uint8_t)v3 != 0;
    if (!v5 && !(v4 > 0.0f)) {
        return;
    }
    if ((uint8_t)v3 == 0) {
        v6 = f32_max_x86(0.0f, v4 - a2);
        v7 = 0;
    } else {
        v6 = f32_min_x86(0.3f, v4 + a2);
        v7 = 0x3e99999a;
    }
    a1->f0x38_f32 = v6;
    v8 = (void *)VCALL(v1, 21)(v1, v7);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_143d02a90_34 *)sub_144da1090(v8, (uint32_t)v2, local_d8);
    v10 = a1->f0x38_f32 * 3.3333333f;
    if (__builtin_expect(!!(v5), 0)) {
        v11 = 1.0f - v10;
        v12 = f32_fma(-v11, v11, 1.0f);
    } else {
        v12 = v10 * v10;
    }
    v13 = v12 * 0.32f;
    v14 = (struct s_1440a9660_0 *)VCALL(v1, 19)(v1, __noarg, local_d8);
    sub_144e2aa00(v14, (uint32_t)v2, local_d8);
    v15 = *(uint128_t *)v9;
    v16 = v9->f0xc_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_fadd32x4(v15, v15);
    v19 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v21 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v23 = v_fmuladd32x4(v20, v18, v_fmul32x4(v21, v17));
    v24 = v_fmuladd32x4(v_fneg32x4(v17), v22, v_fmul32x4(v19, v18));
    v25 = v_fmuladd32x4(v_fneg32x4(v22), v20, v_fneg32x4(v_fmuladd32x4(v19, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_d8 = v_shuffle32x4(v24, v_shuffle32x4(v25, v23, 0, 5, 2, 3), 4, 5, 2, 3);
    v26 = v_shuffle32x4(v23, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3);
    v27 = v_shuffle32x4(v25, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_d8[48] = *(uint128_t *)(((char *)((void *)v9)) + 16);
    v28 = (uint128_t)as_u32(v12 * 0.20371832f);
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v31 = v_ftosi_rtz32x4(v_fadd32x4(v29, v30));
    v32 = v_sitof32x4(v31);
    v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0)));
    v34 = v_fmul32x4(v33, v33);
    v35 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = v31 & u128(0x100000001, 0x100000001);
    v37 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
    v38 = v_select32x4(v_eq32x4(v36, 0), v37, v35);
    v39 = v_select32x4(v_sub32x4(0, v36), v37, v35);
    v40 = v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
    v41 = v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v27, v41, v_fmul32x4(v40, v26));
    *(uint128_t *)&local_d8[32] = v_fmuladd32x4(v_fneg32x4(v26), v41, v_fmul32x4(v40, v27));
    sub_1440a9660(v14, (uint32_t)v2, ((struct s_140118050_0 *)(local_d8)));
    return;
}

uint128_t sub_143d02dd0(struct s_143d02dd0_0 *a1, uint128_t a2)
{
    float v1, v6, v9, v10, v13;
    bool v2, v11;
    uint128_t v3, v12, v14;
    uint64_t v4, v5;
    uint32_t v7, v8;
    struct s_143d02dd0_32 *v15;

    sub_143d03000(a1->f0x2c_32, a1->f0x34_32, a2);
    v1 = a1->f0x30_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        v3 = (uint128_t)as_u32(v1);
    } else {
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v6 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), 6.103702e-5f, 3.0f);
        a1->f0x30_f32 = v6;
        v3 = insert128(0x38800100, as_u32(v6), 0, 32);
    }
    v7 = a1->f0x2c_32 - 1;
    if (v7 <= 5) {
        switch ((uint64_t)v7) {
        case 0:
            if (a1->f0x20_f32 >= 0.0f) {
                v8 = 2;
                a1->f0x2c_32 = v8;
                return v3;
            }
            return v3;
        case 1:
            if (a1->f0x1c_f32 > 0.6f) {
                v8 = 3;
                a1->f0x2c_32 = v8;
                return v3;
            }
            if (__builtin_expect(!!(!(0.0f >= a1->f0x20_f32)), 1)) {
                return v3;
            }
            v8 = 3;
            a1->f0x2c_32 = v8;
            return v3;
        case 2:
            if (__builtin_expect(!!(0.0f >= a1->f0x20_f32), 0)) {
                v8 = 4;
                v3 = 0;
                a1->f0x2c_32 = v8;
                return v3;
            }
            return 0;
        case 3:
            if (__builtin_expect(!!(!(-0.3f > a1->f0x1c_f32) && !(a1->f0x20_f32 >= 0.0f)), 0)) {
                return 0;
            }
            v8 = 1;
            break;
        case 4:
            v9 = a1->f0x20_f32;
            v10 = a1->f0x1c_f32;
            v3 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v10) & ((uint128_t)(uint32_t)-(int32_t)(0.0f < v9) & 0xc0c00000);
            v11 = v9 > 0.0f;
            if (v11) {
                v12 = v3;
            } else {
                v12 = 0x40c00000;
            }
            if (!(v10 > 0.0f)) {
                v3 = v12;
            }
            if (v10 > 0.0f) {
                if (__builtin_expect(!!(-0.2f > v9 && !v11), 1)) {
                    v13 = as_f32(as_u32(v9) ^ 0x80000000);
                    v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v13), u128(0x4000000040000000, 0x4000000040000000), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 == v13), u128(0x8000000080000000, 0x8000000080000000), u128(0xc0000000c0000000, 0xc0000000c0000000)));
                    v3 = insert128(v14, as_u32(as_f32((uint32_t)v14) * (f32_max_x86(v13, v9) + -0.2f)), 0, 32);
                }
            }
            if (!(0.1f > f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10))) {
                return v3;
            }
            v8 = 0;
            break;
        case 5:
            v15 = (struct s_143d02dd0_32 *)sub_144eb3750(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v15 == NULL) {
                v8 = 0;
                v3 = 0;
                a1->f0x2c_32 = v8;
                return v3;
            }
            if (__builtin_expect(!!((uint8_t)sub_144da28f0(v15->f0x9c_32) == 0), 1)) {
                v8 = 0;
                v3 = 0;
                a1->f0x2c_32 = v8;
                return v3;
            }
            return 0x40400000;
        default:
            __unreachable();
        }
        a1->f0x30_32 = 0;
        v3 = 0;
        a1->f0x2c_32 = v8;
        return v3;
    }
    return 0;
}

void sub_143d03000(uint32_t a1, uint32_t a2, float a3)
{
    struct s_143d03000_32 *v1;
    uint32_t v2, v3, v6;
    void *v4;
    struct s_143d03000_34 *v5;
    float v7, v8;
    uint8_t local_30[17];

    if (a2 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((struct s_1402b2330_0 *)(*(ptr_u *)(((char *)(sub_1453c0100(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156)))) + 24)));
    v6 = a1 - 1;
    v7 = v5->f0xa0_f32;
    if (v6 > 5) {
        v8 = 2.0f;
    } else {
        v8 = *(float_u *)(g_146546984 + ((uint64_t)v6 << 2));
    }
    *(float_u *)local_30 = f32_fma(v8, a3, v7);
    *(uint16_u *)&local_30[4] = 0;
    *(uint8_t *)&local_30[6] = 2;
    *(uint64_u *)&local_30[7] = 0;
    *(uint16_u *)&local_30[15] = 256;
    sub_140a83ca0(v5, ((uint64_t)v6 & 0xffffffffffff0000) | 1, ((struct s_140a83ca0_2 *)(local_30)), 0.0);
    return;
}

int32_t sub_143d030f0(struct s_143d030f0_0 *a1)
{
    struct s_143d030f0_32 *v1;
    uint32_t v2, v6, v7, v11, v15;
    struct s_143d030f0_34 *v3;
    void *v4, *v5, *v14;
    uint128_t v8, v9, v10;
    struct s_1401e3be0_0 *v12;
    struct s_140162420_0 *v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143d030f0_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if (*(uint32_u *)(((char *)(sub_1454c0f00(v2))) + 16) == 0) {
            sub_143d03260(((struct s_143d03260_0 *)(sub_1405ef460(v2))));
        }
    }
    v3 = (struct s_143d030f0_34 *)a1->f0x28_64;
    if (v3 == NULL) {
        sub_143d03260(((struct s_143d03260_0 *)(a1)));
    } else if (*(uint32_u *)(((char *)(sub_1454c0f00(v3->f0x9c_32))) + 16) == 0) {
        sub_143d03260(((struct s_143d03260_0 *)(a1)));
    }
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = ((char *)(v4)) + 156;
    v6 = *(uint32_u *)v5;
    if ((uint8_t)sub_144efcdd0(v6) != 0) {
        v7 = v6;
    } else {
        sub_14121f000(a1, &local_68);
        sub_14121f0a0(a1->f0x8_64, (uint8_t)a1->f0x14_32, &local_48);
        v8 = v_shuffle32x4(v_fmul32x4(local_48, local_68), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        sub_143835d40(((struct s_1400016d0_33 *)(v4)));
        sub_140830990(a1, v10);
        a1->f0x1ac_32 = v10;
        v11 = *(uint32_u *)v5;
        v12 = (struct s_1401e3be0_0 *)sub_144faf160(v11);
        if (v12 == NULL) {
            v7 = v11;
        } else {
            local_58 = local_68;
            sub_1401e3be0(v12, &local_58);
            v7 = *(uint32_u *)v5;
        }
    }
    v13 = (struct s_140162420_0 *)sub_14113c280(v7);
    if (v13 != NULL) {
        sub_140162420(v13);
        v7 = *(uint32_u *)v5;
    }
    v14 = (void *)sub_1450bb780(v7);
    VCALL(v14, 59)(v14, 1, 0, 0);
    a1->f0x70_32 = 0xffffffff;
    v15 = *(uint32_u *)&g_14abbef40;
    a1->f0x74_32 = v15;
    a1->f0x1e4_8 = a1->f0x1e4_8 & 0xfb;
    return v15;
}

void sub_143d03260(struct s_143d03260_0 *a1)
{
    if (a1->f0x62_16 != 0) {
        sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), a1->f0x60_32);
        a1->f0x60_32 = 0;
    }
    if (a1->f0x66_16 != 0) {
        sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), a1->f0x64_32);
        a1->f0x64_32 = 0;
    }
    if (a1->f0x6a_16 != 0) {
        sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), a1->f0x68_32);
        a1->f0x68_32 = 0;
    }
    if (a1->f0x6e_16 != 0) {
        sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), a1->f0x6c_32);
        a1->f0x6c_32 = 0;
    }
    return;
}

void sub_143d03320(struct s_143d03320_0 *a1)
{
    int32_t v1, v2;

    v1 = *(uint32_u *)&g_14ab767b8;
    v2 = *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4);
    if (a1->f0x0_8 != 1) {
        if (__builtin_expect(!!(v1 > v2), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        sub_142b86770(((struct s_1400016d0_33 *)(a1->f0x8_64)), 64, 0, ((struct s_140001830_35 *)(&g_14ab767a0))); return;
    }
    if (__builtin_expect(!!(v1 > v2), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    sub_142b869c0(((struct s_1400016d0_33 *)(a1->f0x8_64)), 0); return;
}

void sub_143d03420(struct s_143d03420_0 *a1, float a2)
{
    void *v1;
    struct s_143d03420_33 *v2;
    uint32_t v3, v5, v9, v11;
    struct s_143d03420_34 *v4;
    struct s_143d03420_35 *v6;
    uint64_t v7, v8;
    struct s_143d03420_37 *v10;
    float v12;
    uint8_t local_bf8[16];
    uint8_t local_6d8[1680];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + 32) + 1047) & 1) == 0), 1)) {
        return;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_bf8)), ((struct s_1400016d0_33 *)(v1)));
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6d8)), ((struct class_1461bf888 *)(local_bf8)), 0);
    *(ptr_u *)local_bf8 = local_6d8;
    *(uint64_u *)&local_bf8[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_bf8)));
    v2 = ((struct s_140080650_33 *)(*(ptr_u *)local_bf8));
    while (v2 != NULL) {
        v3 = v2->f0x664_32;
        v4 = (struct s_143d03420_34 *)sub_1451f53e0(v3);
        if (v4 == NULL) goto continue_b7;
        if (v4->f0x30_8 != 3) goto continue_b7;
        v5 = v4->f0x9c_32;
        v6 = (struct s_143d03420_35 *)sub_1450f21c0(v5);
        v7 = ((uint64_t)(sub_14507deb0(v3)));
        v8 = v6->f0x28_64;
        if (v7 != v8) goto continue_b7;
        if ((uint8_t)sub_144ead4e0(v6->f0x8_64, ((void *)(v8))) == 0) goto continue_b7;
        if ((uint8_t)sub_144ed25d0(v5) == 0) goto continue_b7;
        v9 = *(uint32_u *)(sub_144e63d10(v5) + 2436);
        if (v9 == 0x1ffff) goto continue_b7;
        v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
        v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
        if ((~v11 & v10->f0x30_32) != 0) goto continue_b7;
        if ((v11 & 0x7fe0000) != (v9 & 0xfffe0000) || v10->f0x0_64 == 0) goto continue_b7;
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6d8)));
        v12 = a2 + a1->f0x66c_f32;
        a1->f0x66c_f32 = v12;
        if (!(v12 > 2.5f)) {
            return;
        }
        if ((uint8_t)(*(uint8_t *)(((char *)(v1)) + 250) - 9) <= 2) {
            if (a1->f0x630_32 != 2) {
                a1->f0x630_32 = 2;
            }
            sub_1416bfac0(a1);
        }
        sub_145541130();
        sub_142b86770(((struct s_1400016d0_33 *)(v1)), 64, 0, ((struct s_140001830_35 *)(&g_14ab767a0)));
        return;
    continue_b7:
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_bf8)));
        v2 = ((struct s_140080650_33 *)(*(ptr_u *)local_bf8));
    }
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6d8)));
    a1->f0x66c_32 = 0;
    return;
}

void sub_143d03600(struct s_143d03600_0 *a1)
{
    if ((a1->f0x668_8 & 0x10) != 0) {
        sub_143d0a6e0(a1); return;
    }
    return;
}

void sub_143d03610(struct s_143d03610_0 *a1, struct s_143d03610_1 *a2, uint128_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v34, v60;
    struct s_143d03610_32 *v2;
    void *v9, *v13, *v25, *v31, *v44;
    uint128_t v10, v14, v37, v38, v39, v40, v41, v42, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55,
        v57, v58;
    struct s_143d03610_39 *v19;
    struct s_143d03610_36 *v20;
    float v21, v23, v24, v29, v30, v32, v33, v54, v56;
    int32_t v22, v28;
    uint64_t v26, v27;
    struct s_143d03610_40 *v35;
    struct s_143d03610_41 *v36;
    struct s_1450ebcd0_0 *v43;
    struct s_1450ebcd0_0 *v59;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0x9c_32;
    v2 = (struct s_143d03610_32 *)sub_144fe37f0(v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_143d036dc;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                if (*(uint64_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3)) == 0) {
                    return;
                }
                if ((~*(uint8_t *)(((char *)(sub_144f80af0(v1))) + 2024) & 3) == 0) {
                    return;
                }
                if ((*(uint8_t *)(((char *)(sub_144da0df0(v1))) + 40) & 4) != 0) {
                    return;
                }
                if (sub_144eb3750(v1) == 0 || a1->f0x40_8 != 0) {
                    a1->f0x41_8 = 0;
                } else {
                    sub_1415a7a10(*(uint64_u *)(sub_1450bb780(v1) + 8), ((struct s_140003c30_33 *)(&g_14ab440c8)));
                    v19 = (struct s_143d03610_39 *)sub_144dd1230(a2->f0x9c_32);
                    if (v19 != NULL) {
                        if (a1->f0x41_8 == 0) {
                            if ((v19->f0x10_8 & 1) != 0 && a1->f0x42_8 == 0) {
                                a1->f0x41_8 = 1;
                                a1->f0x18_32 = 0;
                            }
                        }
                    }
                }
                v20 = (struct s_143d03610_36 *)sub_144eb3750(a2->f0x9c_32);
                if (__builtin_expect(!!(v20 != NULL), 1)) {
                    if ((*(uint8_t *)(sub_144dd7540(v20->f0x9c_32) + 18) & 0x20) == 0 && a1->f0x40_8 != 1) {
                        a1->f0x18_32 = 0;
                        goto L_b19;
                    }
                }
                v21 = f32_fma(as_f32((uint32_t)a3), 2.0f, a1->f0x18_f32);
                a1->f0x18_32 = ~insert128(0x40000000, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32) & insert128(0x3f19999a, as_u32(f32_min_x86(0.6f, v21)), 0, 32);
            L_b19:
                if ((uint8_t)sub_1402c2360(a2) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_144efcdd0(a2->f0x9c_32) == 0), 1)) {
                        return;
                    }
                }
                sub_143d03b00(((struct s_140004220_32 *)(a1)), a2);
                sub_143d03d20(((struct s_1404572a0_0 *)(a1)), a3);
                v22 = a1->f0x4c_32;
                if (v22 < 1) {
                    v23 = 0.0f;
                    v24 = 0.0f / (float)v22;
                } else {
                    v25 = (void *)a1->f0x50_64;
                    v26 = ((int64_t)v22 << 5) + ((int64_t)v22 << 8);
                    v27 = 0;
                    v28 = 0;
                    v29 = 0.0f;
                    v30 = 0.0f;
                    do {
                        v31 = ((char *)(v25)) + v27;
                        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v31)) + 5) == 0), 1)) {
                            v32 = *(float_u *)(((char *)(v31)) + 16);
                        } else {
                            v32 = *(float_u *)(((char *)(v31)) + 16);
                            v28 = v28 + 1;
                            v29 = v32 + v29;
                        }
                        v30 = v32 + v30;
                        v27 = v27 + 288;
                    } while (v26 != v27);
                    v24 = v30 / (float)v22;
                    if (v28 < 1) {
                        v23 = 0.0f;
                    } else {
                        v33 = (v29 + v29) / (float)v28;
                        v23 = 1.0f - f32_min_x86(1.0f, v33 * v33);
                    }
                }
                a1->f0x14_f32 = v23;
                v34 = a2->f0x9c_32;
                v35 = (struct s_143d03610_40 *)sub_144db7a10(v34);
                if (!(v24 > 0.0f)) {
                    v36 = (struct s_143d03610_41 *)sub_144eb3750(v34);
                    if (v36 != NULL) {
                        if ((*(uint8_t *)(sub_144dd7540(v36->f0x9c_32) + 18) & 0x20) == 0) {
                            if (a1->f0x40_8 != 1) {
                                if (a1->f0x42_8 != 1) goto L_b44;
                                v37 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32), 4, 5, 2, 7);
                                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                                v41 = rsqrtps(v40);
                                v42 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
                                if (a1->f0x1c_32 == -1) {
                                    a1->f0x1c_32 = *(uint32_u *)&g_14abbef40;
                                    *(uint128_t *)(((char *)((void *)a1)) + 48) = v42;
                                    v43 = (struct s_1450ebcd0_0 *)sub_144eb3780(a2->f0x9c_32);
                                    if (v43 != NULL) {
                                        sub_1450ebcd0(v43, 5);
                                    }
                                }
                                v44 = ((char *)((void *)a1)) + 48;
                                v45 = *(uint128_t *)v44;
                                v46 = v_fmuladd32x4(v_fsub32x4(v42, v45), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v45);
                                v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                                v50 = rsqrtps(v49);
                                v51 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
                                *(uint128_t *)v44 = v51;
                                sub_144e40a00(v35, &local_88);
                                v52 = v_shuffle32x4(v_fmul32x4(v51, local_88), 0, 0, 1, 2, 7);
                                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                v54 = 3.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                                if (!(v54 > 0.0f)) goto L_b44;
                                v55 = *(uint128_t *)v44;
                                v56 = f32_min_x86(v54 / as_f32((uint32_t)a3), 3.0f);
                                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v35->f0x8_64,   &v57);
                                v58 = (uint128_t)as_u32(as_f32((uint32_t)v57) * v56);
                                local_98 = v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v55);
                                sub_14084f010(v35->f0x8_64, &local_98);
                                goto L_b44;
                            }
                        }
                    }
                }
                if (a1->f0x1c_32 != -1) {
                    v59 = (struct s_1450ebcd0_0 *)sub_144eb3780(v34);
                    if (v59 != NULL) {
                        sub_1450ebcd0(v59, 5);
                    }
                }
                a1->f0x1c_32 = 0xffffffff;
            L_b44:
                a1->f0x42_8 = 0;
                *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
                return;
            continue_143d036dc:
                v60 = (v16 - 1) & v16;
                v16 = v60;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

void sub_143d03b00(struct s_143d03b00_0 *a1, struct s_143d03b00_1 *a2)
{
    struct s_143d03b00_32 *v1;
    uint32_t v2;
    uint128_t v3, v5, v6, v7, v10, v12;
    float v4, v8, v9, v11, v13, v14;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[40];
    uint8_t local_68[48];

    v1 = (struct s_143d03b00_32 *)sub_144dd1230(a2->f0x9c_32);
    if (v1 == NULL) {
        a1->f0x10_32 = 0x3f800000;
        return;
    }
    if ((v1->f0x10_8 & 1) == 0 || v1->f0x14_32 != 2) {
        local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_b8, local_98);
        *(uint64_u *)&local_98[16] = 0x3e4ccccd00000001;
        *(uint128_u *)&local_98[24] = 0;
        *(uint64_u *)&local_68[16] = 0;
        *(ptr_u *)local_68 = &local_d0;
        *(ptr_u *)&local_68[8] = &local_cc;
        *(uint128_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[40] = 0;
        if ((uint32_t)sub_1453325c0(((struct s_1453325c0_0 *)(((char *)((void *)v1)) + 16)), ((struct s_1453325c0_1 *)(local_98)), ((struct s_1453325c0_2 *)(local_68))) == 0) {
            v2 = 0x3f800000;
        } else {
            v3 = (uint128_t)as_u32(as_f32(local_d0) - as_f32(local_cc)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v4 = as_f32((uint32_t)v3) * 0.33333334f;
            v2 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v4)), 0, 32));
        }
        a1->f0x10_32 = v2;
        return;
    }
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 176);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
    v11 = as_f32((uint32_t)v10) * 0.25f;
    a1->f0x10_32 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32), 0x3f800000, insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v11)), 0, 32));
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c8, local_a8);
    ((void (*)(FD_ANYARGS))sub_141f90cf0)(local_a8,   &v12);
    v13 = as_f32((uint32_t)v12) * 3.6f;
    v14 = f32_min_x86(a1->f0x10_f32, as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32), 0x3f800000, insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v13)), 0, 32))));
    a1->f0x10_f32 = v14;
    if (!(v14 >= 0.95f)) {
        return;
    }
    a1->f0x10_32 = 0x3f800000;
    return;
}

void sub_143d03d20(struct s_143d03d20_0 *a1, float a2)
{
    uint64_t v1, v57, v84;
    void *v2, *v30, *v40, *v49, *v60, *v67, *v76, *v86, *v94, *v103;
    uint32_t v3, v15, v18, v19, v24, v25, v38, v39, v41, v42, v43, v44, v45, v47, v48, v51, v52, v53,
        v54, v65, v66, v68, v69, v70, v71, v72, v74, v75, v78, v79, v80, v81, v92, v93, v95, v96, v97,
        v98, v99, v101, v102, v105, v106, v107, v108, v112, v116;
    struct s_143d03d20_32 *v4;
    struct s_143d03d20_33 *v5;
    uint128_t v6, v8, v9, v21, v22, v31, v32, v33, v34, v35, v46, v50, v58, v61, v62, v63, v73, v77, v85,
        v87, v88, v89, v90, v100, v104, v110, v111;
    int32_t v7;
    float v10, v11, v20, v23, v26, v27, v28, v36, v55, v56, v82, v83, v109;
    int8_t v12, v13, v14, v16, v113, v117;
    struct s_143d03d20_34 *v17;
    struct s_143d03d20_35 *v29;
    struct s_143d03d20_36 *v37;
    struct s_143d03d20_39 *v59;
    struct s_143d03d20_40 *v64;
    struct s_143d03d20_43 *v91;
    bool v114, v118;
    struct s_143d03d20_46 *v115;
    uint8_t local_168[12];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[80];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    sub_143d04750(a1);
    sub_143d04c10(a1, local_e8);
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143d03d20_32 *)sub_143856e40(v3);
    if (v4 != NULL) {
        v5 = (struct s_143d03d20_33 *)sub_144dd7540(v4->f0x9c_32);
        if (v5 == NULL || (v5->f0x12_8 & 0x20) == 0) {
            v6 = sub_143d04f50(((struct s_14006d010_1 *)(sub_144ec2d10(v3))));
            sub_143d04fb0(a1);
            if (a1->f0x15a_8 != 1) {
                a1->f0xc4_f32 = f32_max_x86(0.0f, f32_fma(a2, -0.2f, a1->f0xc4_f32));
            } else {
                a1->f0xc4_32 = 0x3f800000;
            }
            if (a1->f0x98_32 != a1->f0x134_32) {
                a1->f0x13c_8 = 0;
                a1->f0x10c_32 = 0;
                a1->f0x15c_8 = 0;
            }
            a1->f0x140_f32 = f32_max_x86(0.0f, a1->f0x140_f32 - *(float_u *)&g_14abbef4c);
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)v2))), &local_158);
            v7 = a1->f0x8c_32;
            if ((int32_t)a1->f0x138_32 < v7) {
                v8 = local_158;
                v9 = v_fmul32x4(v8, v8);
                v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                v11 = as_f32(rsqrtss(as_u32(v10)));
                if (15.7f >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32))) * 2.237f) {
                    a1->f0x140_32 = 0x40000000;
                }
            }
            v12 = a1->f0x15c_8;
            if (v12 != 0) {
                v13 = v12;
            } else {
                v14 = a1->f0x15f_8 ^ 1;
                a1->f0x15c_8 = v14;
                v13 = v14;
            }
            v15 = a1->f0x98_32;
            v16 = 1;
            if (v15 == 1) {
                if ((f32_lessgreater(as_f32((uint32_t)v6), 0.0f) | f32_unordered(as_f32((uint32_t)v6), 0.0f) | (v7 < 2)) == 0) {
                    v16 = a1->f0x13c_8 == 0 ? (uint32_t)v13 : 1;
                }
            }
            v17 = (struct s_143d03d20_34 *)sub_144dd1230(*(uint32_u *)v2);
            if (v17 == NULL) {
                a1->f0x94_32 = 0;
                v18 = v15;
                v19 = v7;
            } else if ((v17->f0x10_8 & 1) == 0) {
                a1->f0x94_32 = 0;
                v18 = v15;
                v19 = v7;
            } else {
                if ((uint8_t)sub_143d04fe0(a1, v15, a1->f0x9c_32) == 0 || v16 == 0) {
                    sub_143d070f0(a1, local_e8);
                    if (a1->f0x100_8 == 1) {
                        a1->f0x10c_32 = a1->f0x10c_32 + 1;
                    }
                    a1->f0x100_8 = 0;
                    v20 = a1->f0x108_f32;
                    if (v20 > 0.0f) {
                        a1->f0x104_f32 = v20;
                    }
                    v21 = a1->f0x130_32;
                    v22 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v21, v21, -1, 4, -1, -1), v_shuffle32x4(0, v6, 4, 1, 2, 3)), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v6, v21, 0, 4, -1, -1), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v23 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3));
                    if (f32_lessgreater(as_f32((uint32_t)v22), v23) || f32_unordered(as_f32((uint32_t)v22), v23)) {
                        a1->f0x10c_32 = 0;
                    }
                    a1->f0x148_32 = 0;
                } else {
                    if (a1->f0x100_8 == 0) {
                        a1->f0x108_32 = 0;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_1408211d0(a1->f0xac_32) == 0), 1)) {
                        v24 = a1->f0x98_32;
                        if (v24 > 9 || !(((uint32_t)518 >> (v24 & 0x1f)) & 1)) {
                            if (f32_lessgreater(as_f32((uint32_t)v6), 0.0f) || f32_unordered(as_f32((uint32_t)v6), 0.0f)) {
                                if ((v24 & 0xfffffffe) != 6) {
                                    v25 = v24;
                                } else {
                                    sub_143d06740(a1);
                                    v25 = a1->f0x98_32;
                                }
                                if (v25 == 8 || v25 == 5) {
                                    sub_143d069b0(a1->f0x8_64);
                                    v25 = a1->f0x98_32;
                                }
                                if (v25 - 3 <= 1) {
                                    sub_143d06cf0(a1);
                                }
                            } else {
                                a1->f0x144_32 = 0;
                            }
                        } else {
                            sub_143d05650(a1);
                            if (f32_lessgreater(as_f32((uint32_t)v6), 0.0f) || f32_unordered(as_f32((uint32_t)v6), 0.0f)) {
                                v26 = a1->f0x130_f32;
                                v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)), 0xbf800000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 < 0.0f), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(v26 == 0.0f) & 0x3f800000));
                                if (__builtin_expect(!!(v27 != v28), 1)) {
                                    v29 = (struct s_143d03d20_35 *)sub_1450bb780(*(uint32_u *)v2);
                                    v30 = (void *)(v1 + 96);
                                    v31 = *(uint128_t *)v30;
                                    sub_144fe4920(v29, &local_f8);
                                    v32 = v_shuffle32x4(v_fmul32x4(v31, local_f8), 0, 0, 1, 2, 7);
                                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                    if (!(as_f32((uint32_t)v6) > 0.0f) || !(as_f32((uint32_t)v34) > 0.0f)) {
                                        v35 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        v36 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32), v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < as_f32((uint32_t)v35)), 0, 32), u128(0x8000000080000000, 0x8000000080000000), v35), v35));
                                    } else {
                                        v36 = -0.0f;
                                    }
                                    v37 = (struct s_143d03d20_36 *)sub_144fe37f0(*(uint32_u *)v2);
                                    v38 = v37->f0x30_32;
                                    if (__builtin_expect(!!(v38 == 0), 0)) {
                                        v39 = 0xffffffff;
                                        v40 = (void *)v37->f0x38_64;
                                    } else {
                                        v41 = v38 - 1;
                                        v42 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
                                        v43 = ((v42 >> 16) ^ v42) * 0x85ebca6b;
                                        v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
                                        v40 = (void *)v37->f0x38_64;
                                        v45 = (v44 >> 16) ^ v44;
                                        v46 = (uint8_t)v45 & 0x7f;
                                        v47 = v45 >> 7;
                                        for (;;) {
                                            v48 = v47 & v41;
                                            v49 = ((char *)(v40)) + (uint64_t)v48 * 144;
                                            v50 = *(uint128_t *)v49;
                                            v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v51 != 0) {
                                                v52 = (uint16_t)v51;
                                                do {
                                                    v53 = ctz32(v52);
                                                    if (*(uint32_u *)(((char *)(v49)) + ((uint64_t)v53 << 3) + 16) == v42) {
                                                        v39 = v53 | (v48 << 4);
                                                        goto break_b64;
                                                    }
                                                    v54 = (v52 - 1) & v52;
                                                    v52 = v54;
                                                } while (v52 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) {
                                                v39 = 0xffffffff;
                                                break;
                                            }
                                            v47 = v48 + 1;
                                        }
                                    }
                                break_b64:
                                    v55 = *(float_u *)(*(uint64_u *)(v37->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v40)) + (uint64_t)(v39 >> 4) * 144 + ((uint64_t)(v39 & 0xf) << 3) + 20) << 3)) + 104);
                                    v56 = v36 * v55;
                                    ((uint64_t (*)(FD_ANYARGS))sub_140577660)(v29->f0x8_64, local_168);
                                    v57 = v29->f0x8_64;
                                    v58 = (uint128_t)as_u32(v56 * *(float_u *)&local_168[8]);
                                    local_148 = v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)v30);
                                    sub_14084f1f0(v57, &local_148);
                                    a1->f0x10c_32 = 0;
                                    a1->f0x144_32 = 0;
                                    a1->f0x148_32 = a1->f0x108_32;
                                }
                                sub_143d060f0(a1);
                                a1->f0x13d_8 = 1;
                            } else {
                                if (a1->f0x13d_8 != 1) {
                                    if ((int32_t)a1->f0x10c_32 > 2) {
                                        a1->f0x13d_8 = 0;
                                        goto L_b88;
                                    }
                                } else {
                                    a1->f0x10c_32 = 0;
                                    a1->f0x144_32 = 0;
                                }
                                v59 = (struct s_143d03d20_39 *)sub_1450bb780(*(uint32_u *)v2);
                                v60 = (void *)(v1 + 96);
                                v61 = *(uint128_t *)v60;
                                sub_144fe4920(v59, &local_108);
                                v62 = v_shuffle32x4(v_fmul32x4(v61, local_108), 0, 0, 1, 2, 7);
                                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                v64 = (struct s_143d03d20_40 *)sub_144fe37f0(*(uint32_u *)v2);
                                v65 = v64->f0x30_32;
                                if (__builtin_expect(!!(v65 == 0), 0)) {
                                    v66 = 0xffffffff;
                                    v67 = (void *)v64->f0x38_64;
                                } else {
                                    v68 = v65 - 1;
                                    v69 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
                                    v70 = ((v69 >> 16) ^ v69) * 0x85ebca6b;
                                    v71 = ((v70 >> 13) ^ v70) * 0xc2b2ae35;
                                    v67 = (void *)v64->f0x38_64;
                                    v72 = (v71 >> 16) ^ v71;
                                    v73 = (uint8_t)v72 & 0x7f;
                                    v74 = v72 >> 7;
                                    for (;;) {
                                        v75 = v74 & v68;
                                        v76 = ((char *)(v67)) + (uint64_t)v75 * 144;
                                        v77 = *(uint128_t *)v76;
                                        v78 = movemask8x16(v_eq8x16(v77, v_shuffle8x16(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v78 != 0) {
                                            v79 = (uint16_t)v78;
                                            do {
                                                v80 = ctz32(v79);
                                                if (*(uint32_u *)(((char *)(v76)) + ((uint64_t)v80 << 3) + 16) == v69) {
                                                    v66 = v80 | (v75 << 4);
                                                    goto break_b76;
                                                }
                                                v81 = (v79 - 1) & v79;
                                                v79 = v81;
                                            } while (v79 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0) {
                                            v66 = 0xffffffff;
                                            break;
                                        }
                                        v74 = v75 + 1;
                                    }
                                }
                            break_b76:
                                v82 = *(float_u *)(*(uint64_u *)(v64->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v67)) + (uint64_t)(v66 >> 4) * 144 + ((uint64_t)(v66 & 0xf) << 3) + 20) << 3)) + 108);
                                v83 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)) ^ 0x80000000) * v82;
                                ((uint64_t (*)(FD_ANYARGS))sub_140577660)(v59->f0x8_64, local_168);
                                v84 = v59->f0x8_64;
                                v85 = (uint128_t)as_u32(v83 * *(float_u *)&local_168[8]);
                                local_138 = v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)v60);
                                sub_14084f1f0(v84, &local_138);
                                v86 = (void *)(v1 + 64);
                                v87 = *(uint128_t *)v86;
                                sub_144e40a00(v59, &local_118);
                                v88 = *(uint128_u *)v86 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v89 = v_shuffle32x4(v_fmul32x4(v87, local_118), 0, 0, 1, 2, 7);
                                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                                v91 = (struct s_143d03d20_43 *)sub_144fe37f0(*(uint32_u *)v2);
                                v92 = v91->f0x30_32;
                                if (__builtin_expect(!!(v92 == 0), 0)) {
                                    v93 = 0xffffffff;
                                    v94 = (void *)v91->f0x38_64;
                                } else {
                                    v95 = v92 - 1;
                                    v96 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
                                    v97 = ((v96 >> 16) ^ v96) * 0x85ebca6b;
                                    v98 = ((v97 >> 13) ^ v97) * 0xc2b2ae35;
                                    v94 = (void *)v91->f0x38_64;
                                    v99 = (v98 >> 16) ^ v98;
                                    v100 = (uint8_t)v99 & 0x7f;
                                    v101 = v99 >> 7;
                                    for (;;) {
                                        v102 = v101 & v95;
                                        v103 = ((char *)(v94)) + (uint64_t)v102 * 144;
                                        v104 = *(uint128_t *)v103;
                                        v105 = movemask8x16(v_eq8x16(v104, v_shuffle8x16(v100, v100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v105 != 0) {
                                            v106 = (uint16_t)v105;
                                            do {
                                                v107 = ctz32(v106);
                                                if (*(uint32_u *)(((char *)(v103)) + ((uint64_t)v107 << 3) + 16) == v96) {
                                                    v93 = v107 | (v102 << 4);
                                                    goto break_b85;
                                                }
                                                v108 = (v106 - 1) & v106;
                                                v106 = v108;
                                            } while (v106 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0)) != 0) {
                                            v93 = 0xffffffff;
                                            break;
                                        }
                                        v101 = v102 + 1;
                                    }
                                }
                            break_b85:
                                v109 = *(float_u *)(*(uint64_u *)(v91->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v94)) + (uint64_t)(v93 >> 4) * 144 + ((uint64_t)(v93 & 0xf) << 3) + 20) << 3)) + 112);
                                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v59->f0x8_64,   &v110);
                                v111 = (uint128_t)as_u32(v109 * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))) * as_f32((uint32_t)v110)));
                                local_128 = v_fmul32x4(v88, v_shuffle32x4(v111, v111, 0, 0, 0, 0));
                                sub_14084f010(v59->f0x8_64, &local_128);
                                a1->f0x13d_8 = 0;
                            }
                        }
                    } else {
                        sub_143d053b0(a1);
                    }
                L_b88:
                    sub_143d06ef0(a1);
                    a1->f0x108_f32 = a2 + a1->f0x108_f32;
                    a1->f0x100_8 = 1;
                    a1->f0x13c_8 = 1;
                }
                a1->f0x130_32 = (uint32_t)v6 ^ 0x80000000;
                if (f32_lessgreater(as_f32((uint32_t)v6), 0.0f) || f32_unordered(as_f32((uint32_t)v6), 0.0f)) {
                    v112 = a1->f0x98_32;
                    v113 = a1->f0x13c_8;
                    v114 = (v112 & 0xfffffffe) != 6;
                    v115 = (struct s_143d03d20_46 *)sub_144eb3750(*(uint32_u *)v2);
                    if (v115 != NULL) {
                        v116 = v115->f0x9c_32;
                        if ((uint8_t)sub_144e23920(v116) == 0) {
                            v117 = v114 | v113;
                            v118 = v112 - 5 < 0xfffffffe;
                            if ((v118 & v117 & (uint8_t)sub_14385bc10(v116)) == 1) {
                                sub_143d079d0(a1);
                            }
                        }
                    }
                }
                sub_143d082d0(a1);
                v18 = a1->f0x98_32;
                v19 = a1->f0x8c_32;
            }
            a1->f0x134_32 = v18;
            a1->f0x138_32 = v19;
            goto L_143d046c2;
        }
    }
    sub_143d08ce0(a1);
    sub_143d070f0(a1, local_e8);
L_143d046c2:
    sub_143d08d70(a1, local_e8);
    sub_143d09540(a1);
    a1->f0x15d_8 = 0;
    return;
}

void sub_143d04750(struct s_143d04750_0 *a1)
{
    void *v1, *v12, *v33, *v36, *v40, *v41, *v47;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v21, v22, v24, v27, v28, v29, v30, v31, v39;
    struct s_143d04750_32 *v9;
    uint64_t v10, v11, v18, v20, v32, v35;
    uint32_t v13, v15, v16, v19, v38, v44, v50;
    struct s_143d04750_33 *v14;
    struct s_143d04750_34 *v17;
    struct s_143d04750_35 *v23;
    struct s_143d04750_36 *v25;
    struct s_143d04750_37 *v26;
    uint8_t v34, v42, v43, v46, v49;
    float v37, v45;
    int64_t v48;
    uint8_t local_148[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f0[8];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint128_t *)(((char *)(v1)) + 64);
    v3 = *(uint128_t *)(((char *)(v1)) + 80);
    v4 = *(uint128_t *)(((char *)(v1)) + 96);
    v5 = *(uint128_t *)(((char *)(v1)) + 112);
    a1->f0x161_8 = 0;
    if (a1->f0x4c_32 == 0) {
        return;
    }
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_shuffle32x4(v2, v4, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v9 = (struct s_143d04750_32 *)a1->f0x50_64;
    v10 = 0;
    v11 = 0;
    do {
        v12 = ((char *)((void *)v9)) + v10;
        v13 = *(uint32_u *)v12;
        if (v13 == 0x1ffff) goto continue_b33;
        v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
        if ((~v15 & v14->f0x30_32) != 0) goto continue_b33;
        if ((v15 & 0x7fe0000) != (v13 & 0xfffe0000) || v14->f0x0_64 == 0) goto continue_b33;
        if (v10 == 288 && *(uint8_t *)(((char *)(v1)) + 250) == 10) {
            v16 = *(uint32_u *)(((char *)(v1)) + 156);
            v17 = (struct s_143d04750_34 *)sub_144eb3780(v16);
            if (__builtin_expect(!!((v17->f0x11_8 & 0x10) != 0), 0)) {
                v18 = sub_143856ee0(v16);
                if (sub_144db6390(((char *)((void *)v17)) + 64, (uint32_t)v18) != 0) goto L_b10;
            }
            v9->f0x125_8 = 0;
            v9->f0x235_16 = 0;
            goto continue_b33;
        }
    L_b10:
        v19 = *(uint32_u *)(((char *)(v12)) + 272);
        if (v19 != -1) {
            class_1461f7650__vf29((struct class_1461f7650 *)v1, v19, ((char *)(v12)) + 160);
        }
        sub_140457720(a1, (uint32_t)v11);
        v20 = a1->f0x50_64 + v10;
        v21 = *(uint128_t *)(v20 + 144);
        v22 = (uint128_t)as_u32(*(float_u *)(v20 + 152) + *(float_u *)&g_149fefe78);
        v23 = (struct s_143d04750_35 *)sub_144eb3750(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v23 == NULL) {
            v24 = 0;
        } else {
            v25 = (struct s_143d04750_36 *)sub_144e63d10(v23->f0x9c_32);
            if (v25 == NULL) {
                v24 = 0;
            } else {
                v26 = (struct s_143d04750_37 *)v25->f0x928_64;
                if (v26 == NULL || (uint8_t)(v26->f0xc_8 - 1) > 1) {
                    v24 = 0;
                } else {
                    v24 = (uint128_t)as_u32(f32_max_x86(f32_fma(v26->f0xb0_f32, 1.5f, -1.125f), 0.0f));
                }
            }
        }
        if (*(uint8_t *)(v20 + 276) == 0) {
            v24 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v27 = (uint32_t)v24;
        v28 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(v20 + 96), v_shuffle32x4(v21, v22, 0, 1, 4, 3));
        v29 = v_fsub32x4(v28, v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5));
        v30 = (uint32_t)v29;
        v31 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v2, v4, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
        *(uint128_t *)(v20 + 256) = v_fsub32x4(v31, *(uint128_u *)(v20 + 240));
        *(uint128_t *)(a1->f0x50_64 + v10 + 240) = v31;
        v32 = a1->f0x50_64 + v10;
        v33 = (void *)(v32 + 8);
        v34 = *(uint8_t *)(v32 + 5);
        sub_145362750(local_f0);
        local_108 = v28;
        *(uint128_u *)local_148 = 0;
        v35 = sub_144f413e0(&local_108, v33, 1, 0, *(uint64_u *)local_148, __unset(stack_30), 1, ((uint64_t)(local_f0)), 0);
        v9 = (struct s_143d04750_32 *)a1->f0x50_64;
        v36 = ((char *)((void *)v9)) + v10;
        v37 = as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)) - *(float_u *)(((char *)(v36)) + 8);
        *(float_u *)(((char *)(v36)) + 12) = v37;
        if (__builtin_expect(!!((uint32_t)v35 == 0), 0)) {
            *(uint32_u *)(((char *)(v36)) + 16) = 0;
        } else {
            *(uint8_t *)(((char *)(v36)) + 5) = -0.05f >= v37;
            v38 = *(uint32_u *)(((char *)(v36)) + 88);
            *(uint64_u *)local_118 = v28;
            *(uint32_u *)&local_118[8] = v38;
            *(uint32_u *)&local_118[12] = (uint32_t)(v28 >> 96);
            v39 = ((float (*)(FD_ANYARGS))sub_140039840)(local_118, 0, 0, 0.0, 4,   &v35);
            v9 = (struct s_143d04750_32 *)a1->f0x50_64;
            v40 = ((char *)((void *)v9)) + v10;
            *(float_u *)(((char *)(v40)) + 16) = f32_max_x86(*(float_u *)(((char *)(v40)) + 8) - as_f32((uint32_t)v39), 0.0f);
        }
        if (v34 == 0) {
            v41 = ((char *)((void *)v9)) + v10;
            v42 = *(uint8_t *)(((char *)(v41)) + 5);
            v43 = v42;
            v44 = *(uint32_u *)&g_14abbef40;
            if (!(v42 != 1)) {
                *(uint32_u *)(((char *)(v41)) + 24) = v44;
                v45 = 0.0f;
            } else {
                v45 = (float)(int64_t)(uint64_t)(v44 - *(uint32_u *)(((char *)(v41)) + 24)) * 0.001f;
            }
            *(float_u *)(((char *)(v41)) + 20) = v45;
            *(uint8_t *)(((char *)(v41)) + 277) = v42;
            v46 = 0;
        } else {
            v47 = ((char *)((void *)v9)) + v10;
            v48 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)(((char *)(v47)) + 24);
            *(float_u *)(((char *)(v47)) + 20) = (float)v48 * 0.001f;
            v49 = *(uint8_t *)(((char *)(v47)) + 5);
            *(uint8_t *)(((char *)(v47)) + 277) = 0;
            v46 = v49 ^ 1;
            v43 = v49;
        }
        *(uint8_t *)(((char *)((void *)v9)) + v10 + 278) = v46;
        if ((v43 & 1) == 0) goto continue_b33;
        if (*(uint8_t *)(((char *)(v1)) + 250) == 10) {
            v50 = *(uint32_u *)(((char *)(v1)) + 156);
            if (v11 != ((uint8_t)sub_143856f00(v50, ((void *)(sub_144eb3750(v50)))) ^ 1)) goto continue_b33;
        }
        a1->f0x161_8 = 1;
    continue_b33:
        v11 = v11 + 1;
        v10 = v10 + 288;
    } while (v11 < a1->f0x4c_32);
    return;
}

void sub_143d04c10(struct s_143d04c10_0 *a1, void *a2)
{
    void *v1, *v2, *v3, *v9, *v11;
    uint32_t v4;
    struct s_143d04c10_32 *v5;
    uint128_t v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    struct s_143d04c10_33 *v10;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[24];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = ((char *)(a2)) + 48;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = ((char *)(a2)) + 32;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = *(uint32_u *)(((char *)(v3)) + 156);
    v5 = (struct s_143d04c10_32 *)sub_144dd1230(v4);
    if (v5 != NULL) {
        if ((v5->f0x10_8 & 1) != 0 && v5->f0x14_32 == 2) {
            v6 = *(uint128_t *)(((char *)(v3)) + 64);
            v7 = *(uint128_t *)(((char *)(v3)) + 80);
            v8 = *(uint128_t *)(((char *)(v3)) + 96);
            v9 = ((char *)(a2)) + 16;
            local_130 = (uint64_t)v9;
            local_128 = (uint64_t)v2;
            local_120 = (uint64_t)v1;
            v10 = (struct s_143d04c10_33 *)sub_1450bb780(v4);
            v11 = ((char *)(v3)) + 112;
            local_c8 = *(uint128_t *)v11;
            sub_144dc3790(&local_c8, &local_f8);
            class_1462e6510__vf70((struct class_1462e6510 *)v3, local_118);
            v12 = *(uint32_u *)&local_118[20];
            local_a8 = v_fmuladd32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0), local_f8);
            local_d8 = *(uint128_t *)v11;
            sub_144dc3790(&local_d8, &local_f8);
            class_1462e6510__vf70((struct class_1462e6510 *)v3, local_118);
            v13 = *(uint32_u *)&local_118[4];
            local_b8 = v_fmuladd32x4(v7, v_shuffle32x4(v13, v13, 0, 0, 0, 0), local_f8);
            sub_1400e2180(v10->f0x8_64, a2, &local_a8);
            sub_1400e2180(v10->f0x8_64, local_118, &local_b8);
            *(uint128_t *)local_130 = *(uint128_t *)local_118;
            sub_143d098d0(a1->f0x8_64, local_118, &local_b8);
            *(uint128_t *)local_128 = *(uint128_t *)local_118;
            sub_143d098d0(a1->f0x8_64, local_118, &local_a8);
            local_e8 = *(uint128_t *)v11;
            *(uint128_t *)local_120 = *(uint128_t *)local_118;
            sub_144dc3790(&local_e8, &local_f8);
            sub_143d098d0(a1->f0x8_64, local_118, &local_f8);
            v14 = *(uint128_t *)v2;
            v15 = *(uint128_t *)v1;
            v16 = *(uint128_t *)a2;
            v17 = *(uint128_t *)v9;
            v18 = rcpps(u128(0x4040000040400000, 0x4040000040400000));
            *(uint128_t *)(((char *)(a2)) + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v_fadd32x4(v_fadd32x4(v14, v15), *(uint128_u *)local_118));
            v19 = v_shuffle32x4(v_fmul32x4(v6, v16), 0, 0, 1, 2, 7);
            v20 = v_shuffle32x4(v_fmul32x4(v16, v7), 0, 0, 1, 2, 7);
            v21 = v_shuffle32x4(v_fmul32x4(v16, v8), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
            v24 = v_shuffle32x4(v_fmul32x4(v17, v7), 0, 0, 1, 2, 7);
            *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
            v25 = v_shuffle32x4(v_fmul32x4(v6, v17), 0, 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmul32x4(v17, v8), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v24, 0, 2, 4, 6), v_shuffle32x4(v26, v24, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
            v29 = v_shuffle32x4(v_fmul32x4(v15, v7), 0, 0, 1, 2, 7);
            *(uint128_t *)v9 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
            v30 = v_shuffle32x4(v_fmul32x4(v6, v15), 0, 0, 1, 2, 7);
            v31 = v_shuffle32x4(v_fmul32x4(v15, v8), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v29, 0, 2, 4, 6), v_shuffle32x4(v31, v29, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
            v34 = v_shuffle32x4(v_fmul32x4(v14, v7), 0, 0, 1, 2, 7);
            *(uint128_t *)v1 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
            v35 = v_shuffle32x4(v_fmul32x4(v6, v14), 0, 0, 1, 2, 7);
            v36 = v_shuffle32x4(v_fmul32x4(v14, v8), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v34, 0, 2, 4, 6), v_shuffle32x4(v36, v34, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
            *(uint128_t *)v2 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
        }
    }
    return;
}

uint128_t sub_143d04f50(struct s_1454943e0_0 *a1)
{
    uint128_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = sub_1454943e0(a1);
        if (__builtin_expect(!!((int32_t)((uint32_t)v1 & 0x7fffffff) > 2139095039 || !(5.0f > f32_max_x86(as_f32((uint32_t)v1 ^ 0x80000000), as_f32((uint32_t)v1)))), 1)) {
            v1 = 0;
        }
    }
    return v1;
}

void sub_143d04fb0(struct s_143d04fb0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8c_32;
    a1->f0x159_8 = v1 == 1;
    a1->f0x15a_8 = v1 == 2;
    a1->f0x15b_8 = v1 == 3;
    return;
}

int32_t sub_143d04fe0(struct s_143d04fe0_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v5, v8, v9, v11, v12, v36;
    uint64_t v2, v3, v7, v13, v15, v29, v31, v41, v44, v47;
    void *v4, *v28, *v33;
    struct s_143d04fe0_32 *v6;
    struct s_143d04fe0_33 *v10;
    int8_t v14, v27, v30, v32, v34, v35, v37, v40, v42, v43, v46, v48;
    float v16, v17, v45;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_143d04fe0_34 *v38;
    int32_t v39;
    uint8_t local_c8[32];

    v1 = a1->f0x4c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x8_64 & 0xfffffffffffffff0;
        v4 = (void *)(v3 + 156);
        v5 = *(uint32_u *)v4;
        v6 = (struct s_143d04fe0_32 *)sub_144eb3750(v5);
        *(uint64_u *)&local_c8[24] = (uint8_t)sub_143856f00(v5, v6) ^ 1;
        v7 = 0;
        v8 = a2;
        v2 = 0;
        v9 = v1;
        do {
            if (*(uint8_t *)(v3 + 250) == 10) {
                v10 = (struct s_143d04fe0_33 *)sub_144eb3780(*(uint32_u *)v4);
                if (v7 != *(uint64_u *)&local_c8[24] && (v10->f0x10_32 & 0x1000) != 0) goto L_b38;
            }
            v11 = v8 == 9 ? a3 : v8;
            v12 = v11 - 1;
            if (__builtin_expect(!!(v12 > 7), 1)) {
                v8 = v11;
                goto L_b38;
            }
            switch ((uint64_t)v12) {
            case 0:
                v13 = a1->f0x50_64 + v7 * 288;
                if (!(0.0f > 0.001f + *(float_u *)(v13 + 260))) {
                    v14 = 0;
                } else {
                    v14 = *(uint8_t *)(v13 + 5);
                }
                v8 = 1;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v14);
                break;
            case 1:
                v15 = v7 * 288;
                v16 = *(float_u *)(a1->f0x50_64 + v15 + 260);
                if ((uint8_t)sub_1408211d0(a1->f0xac_32) == 0) {
                    v17 = v16;
                } else {
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)v4))), local_c8);
                    v18 = *(uint128_t *)(v3 + 80);
                    v19 = *(uint128_t *)(v3 + 64);
                    v20 = *(uint128_t *)(v3 + 96);
                    v21 = *(uint32_u *)local_c8;
                    v22 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
                    v23 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
                    v24 = *(uint32_u *)&local_c8[4];
                    v25 = *(uint32_u *)&local_c8[8];
                    v26 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v22, v23, 0, 4, 1, 5))));
                    v17 = v16 + as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3));
                }
                if (!(v17 + -0.001f > 0.0f)) {
                    v27 = 0;
                } else {
                    v28 = (void *)a1->f0x50_64;
                    v27 = *(uint8_t *)(((char *)(v28)) + v15 + 5);
                }
                v9 = a1->f0x4c_32;
                v8 = 2;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v27);
                break;
            case 2:
                v29 = a1->f0x50_64 + v7 * 288;
                if (!(*(float_u *)(v29 + 256) > 0.0f)) {
                    v30 = 0;
                } else {
                    v30 = *(uint8_t *)(v29 + 5);
                }
                v8 = 3;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v30);
                break;
            case 3:
                v31 = a1->f0x50_64 + v7 * 288;
                if (!(0.0f > *(float_u *)(v31 + 256))) {
                    v32 = 0;
                } else {
                    v32 = *(uint8_t *)(v31 + 5);
                }
                v8 = 4;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v32);
                break;
            case 4:
                v33 = (void *)a1->f0x50_64;
                v34 = *(uint8_t *)(((char *)(v33)) + v7 * 288 + 5);
                if (__builtin_expect(!!(((v6 == NULL) | v34) != 0), 0)) {
                    v35 = v34;
                } else {
                    v36 = v6->f0x9c_32;
                    if ((uint8_t)sub_144eacc20(v36) == 0) {
                        v37 = 0;
                        v8 = 5;
                        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v37);
                        break;
                    }
                    v38 = (struct s_143d04fe0_34 *)sub_144da10f0(v36);
                    if ((int64_t)v38->f0x3c0_64 < 0) {
                        v39 = v38->f0x3b8_32;
                        if (v39 < 1) {
                            v40 = 0;
                            v8 = 5;
                            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v40);
                            break;
                        }
                        v41 = 0;
                        while ((uint32_t)*(uint16_u *)(((char *)((void *)v38)) + (v41 << 2) + 850) << 16 != 0xbf0000) {
                            v41 = v41 + 1;
                            if ((uint64_t)v39 == v41) {
                                v42 = 0;
                                v8 = 5;
                                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v42);
                                goto L_b38;
                            }
                        }
                        v43 = sub_144f3ea40(((struct class_146628a10 *)(v38->f0x650_64)), 191) != 0;
                        v8 = 5;
                        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v43);
                        break;
                    }
                    v35 = 0;
                }
                v8 = 5;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v35);
                break;
            case 5: case 6:
                v44 = a1->f0x50_64 + v7 * 288;
                v45 = *(float_u *)(v44 + 260);
                if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v45) ^ u128(0x8000000080000000, 0x8000000080000000))), v45) > 0.001f)) {
                    v46 = 0;
                } else {
                    v46 = *(uint8_t *)(v44 + 5);
                }
                v8 = v11;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v46);
                break;
            case 7:
                v47 = a1->f0x50_64 + v7 * 288;
                if (!(0.0f > *(float_u *)(v47 + 260))) {
                    v48 = 0;
                } else {
                    v48 = *(uint8_t *)(v47 + 5);
                }
                v8 = 8;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v48);
                break;
            default:
                __unreachable();
            }
        L_b38:
            v7 = v7 + 1;
        } while (v7 < v9);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_143d053b0(struct s_143d053b0_0 *a1)
{
    uint64_t v1, v17, v18;
    struct s_143d053b0_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v16, v21, v22, v23, v24, v25, v26, v27, v28;
    int32_t v8;
    float v14, v15;
    void *v19, *v20;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_143d053b0_32 *)sub_1450bb780(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint128_t *)(v1 + 64);
    v4 = *(uint128_t *)(v1 + 80);
    v5 = *(uint128_t *)(v1 + 96);
    v6 = *(uint128_t *)(v1 + 112);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v2->f0x8_64,   &v7);
    sub_144e40a00(v2, &local_f8);
    v8 = a1->f0x4c_32;
    if (v8 < 1) {
        return;
    }
    v9 = local_f8;
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6);
    v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v15 = as_f32(rsqrtss(as_u32(v14)));
    v16 = (uint128_t)as_u32(f32_min_x86(300.0f, as_f32((uint32_t)v7) * 0.75f * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14)) / ((float)v8 * *(float_u *)&g_14abbef4c)));
    v17 = 0;
    v18 = 256;
    do {
        v19 = (void *)a1->f0x50_64;
        if (((v19 == NULL) | (v17 >= a1->f0x4c_32)) != 0) goto continue_b6;
        v20 = ((char *)(v19)) + v18;
        if (*(uint8_t *)(((char *)(v20)) - 251) == 1) {
            v21 = *(uint32_u *)v20;
            v22 = *(uint32_u *)(((char *)(v20)) + 4);
            v23 = *(uint32_u *)(((char *)(v20)) + 8);
            v24 = v_fmuladd32x4(v5, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v21, v21, 0, 0, 0, 0), local_f8)));
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = *(uint128_t *)(((char *)(v20)) - 112);
            local_d8 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(v24, rsqrtps(v27) ^ u128(0x8000000080000000, 0x8000000080000000)));
            local_e8 = v_fmuladd32x4(u128(0x3edc28f63edc28f6, 0x3edc28f63edc28f6), v_fsub32x4(v28, v11), v11);
            sub_1417cb5f0(v2->f0x8_64, &local_e8, &local_d8);
        }
    continue_b6:
        v17 = v17 + 1;
        v18 = v18 + 288;
    } while ((uint64_t)v8 != v17);
    return;
}

void sub_143d05650(struct s_143d05650_0 *a1)
{
    uint32_t v1, v3, v5, v8, v9, v10, v11, v12, v15, v16, v18, v19, v20, v24, v27, v68, v131, v132, v135;
    uint64_t v2, v64, v100;
    void *v4, *v13, *v17, *v21, *v28, *v66, *v112;
    struct s_143d05650_32 *v6;
    struct s_143d05650_33 *v7;
    uint128_t v14, v23, v25, v30, v32, v33, v36, v37, v38, v40, v41, v42, v48, v51, v52, v53, v59, v65,
        v67, v69, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v99, v101, v103, v104, v105, v106, v107, v108, v109, v114, v124, v125,
        v126, v130, v133, v134;
    float v22, v29, v31, v34, v39, v43, v44, v45, v46, v47, v49, v50, v54, v55, v56, v57, v58, v60, v61,
        v62, v63, v70, v93, v94, v95, v96, v97, v98, v102, v110, v111, v113, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v127, v128, v129;
    struct s_143d05650_35 *v26;
    uint8_t v35;
    uint32_t local_17c;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];

    v1 = a1->f0x98_32;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 9) {
        v3 = v1;
    } else {
        v3 = a1->f0x9c_32;
    }
    v4 = (void *)(v2 + 156);
    v5 = *(uint32_u *)v4;
    v6 = (struct s_143d05650_32 *)sub_144db7a10(v5);
    v7 = (struct s_143d05650_33 *)sub_144fe37f0(v5);
    v8 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
    v9 = v7->f0x30_32 - 1;
    v10 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
    v12 = (v11 >> 16) ^ v11;
    v13 = (void *)v7->f0x38_64;
    v14 = (uint8_t)v12 & 0x7f;
    v15 = v12 >> 7;
    for (;;) {
        v16 = v15 & v9;
        v17 = ((char *)(v13)) + (uint64_t)v16 * 144;
        v18 = movemask8x16(v_eq8x16(v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v17));
        if (v18 == 0) goto continue_143d05773;
        v19 = (uint16_t)v18;
        do {
            v20 = ctz32(v19);
            if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v20 << 3) + 16) != v8) goto continue_143d0576c;
            v21 = *(ptr_u *)(v7->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(((v16 << 4) | v20) >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3));
            v22 = *(float_u *)(((char *)(v21)) + ((uint64_t)(v3 == 2) << 2) + 8);
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v6->f0x8_64,   &v23);
            v24 = *(uint32_u *)v4;
            v25 = insert128(v23, as_u32(as_f32((uint32_t)v23) * v22), 0, 32);
            v26 = (struct s_143d05650_35 *)sub_144eb3750(v24);
            if (__builtin_expect(!!(v26 == NULL), 0)) {
                v27 = v24;
            } else if ((uint8_t)sub_144e52850(v26->f0x9c_32) == 0) {
                v27 = v24;
            } else {
                local_168 = *(uint128_t *)(v2 + 112);
                sub_144dc3790(&local_168, local_e8);
                if (__builtin_expect(!!((uint8_t)sub_140a28be0(local_e8, 100) != 0), 0)) {
                    v25 = 0;
                }
                v27 = *(uint32_u *)v4;
            }
            v28 = (void *)(v2 + 250);
            v29 = as_f32((uint32_t)v25) * a1->f0xb4_f32 * a1->f0xb8_f32;
            ((uint64_t (*)(FD_ANYARGS))sub_14380b330)(v27, *(uint8_t *)v28,   &v30);
            v31 = v29 * as_f32((uint32_t)v30);
            if (*(uint8_t *)&g_14a4b9c38 != 1) {
                v32 = insert128(v25, as_u32(v31), 0, 32);
            } else {
                v33 = sub_1405ca140(v6->f0x8_64, v6->f0x480_32);
                v34 = as_f32((uint32_t)v33) * 0.1f;
                v32 = insert128(v25, as_u32(v31 * as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3e99999a, as_u32(f32_min_x86(0.3f, v34) + 1.0f), 0, 32)))), 0, 32);
            }
            if (a1->f0x98_32 != 2) {
                v35 = 0;
            } else {
                v36 = *(uint128_t *)(v2 + 80);
                sub_144e40a00(v6, &local_f8);
                v37 = v_shuffle32x4(v_fmul32x4(v36, local_f8), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 0.0f;
            }
            if (a1->f0x159_8 != 1) {
                if (a1->f0x15a_8 != 1) {
                    if (a1->f0x15b_8 == 1) {
                        v39 = as_f32((uint32_t)v32) * *(float_u *)(((char *)(v21)) + 144);
                        v40 = insert128(v32, as_u32(v39), 0, 32);
                        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x15d_8) != 0) {
                            sub_144e40a00(v6, &local_118);
                            v41 = local_118;
                            v42 = v_fmul32x4(v41, v41);
                            v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
                            v44 = as_f32(rsqrtss(as_u32(v43)));
                            v45 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v43) & as_u32(f32_fma(f32_fma(v44 * v44 * v43, -0.5f, 0.5f), v44, v44) * v43)) * 0.09090909f;
                            v46 = as_f32((uint32_t)~(int32_t)-(int32_t)(v45 < 0.0f) & as_u32(f32_min_x86(1.0f, v45)));
                            if (v46 > 0.0f) {
                                v47 = as_f32((uint32_t)v32) * 0.05f;
                                v48 = insert128(v32, as_u32(v47), 0, 32);
                                v49 = f32_fma(v46, v47 - v39, v39);
                                if (__builtin_expect(!!(!(v47 > v39)), 0)) {
                                    v40 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v49 < v47), 0, 32), v48, insert128(v32, as_u32(f32_min_x86(v39, v49)), 0, 32));
                                } else {
                                    v40 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v49 < v39), 0, 32), v40, insert128(v32, as_u32(f32_min_x86(v47, v49)), 0, 32));
                                }
                            }
                        }
                        if (v35 == 0) {
                            v32 = v40;
                        } else {
                            v32 = insert128(v40, as_u32(as_f32((uint32_t)v40) * *(float_u *)(((char *)(v21)) + 160)), 0, 32);
                        }
                    }
                } else {
                    v50 = as_f32((uint32_t)v32) * *(float_u *)(((char *)(v21)) + 140);
                    v51 = insert128(v32, as_u32(v50), 0, 32);
                    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x15d_8) != 0) {
                        sub_144e40a00(v6, &local_108);
                        v52 = local_108;
                        v53 = v_fmul32x4(v52, v52);
                        v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                        v55 = as_f32(rsqrtss(as_u32(v54)));
                        v56 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v54) & as_u32(f32_fma(f32_fma(v55 * v55 * v54, -0.5f, 0.5f), v55, v55) * v54)) * 0.125f;
                        v57 = as_f32((uint32_t)~(int32_t)-(int32_t)(v56 < 0.0f) & as_u32(f32_min_x86(1.0f, v56)));
                        if (v57 > 0.0f) {
                            v58 = as_f32((uint32_t)v32) * 0.5f;
                            v59 = insert128(v32, as_u32(v58), 0, 32);
                            v60 = f32_fma(v57, v58 - v50, v50);
                            if (!(v58 > v50)) {
                                v51 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v60 < v58), 0, 32), v59, insert128(v32, as_u32(f32_min_x86(v50, v60)), 0, 32));
                            } else {
                                v51 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v60 < v50), 0, 32), v51, insert128(v32, as_u32(f32_min_x86(v58, v60)), 0, 32));
                            }
                        }
                    }
                    if (v35 == 0) {
                        v32 = v51;
                    } else {
                        v32 = insert128(v51, as_u32(as_f32((uint32_t)v51) * *(float_u *)(((char *)(v21)) + 156)), 0, 32);
                    }
                }
            } else {
                v61 = *(float_u *)(((char *)(v21)) + 136);
                v62 = as_f32((uint32_t)v32) * f32_fma(*(float_u *)(((char *)(v21)) + 140) - v61, a1->f0xc4_f32, v61);
                if (v35 == 0) {
                    v32 = insert128(v32, as_u32(v62), 0, 32);
                } else {
                    v32 = insert128(v32, as_u32(v62 * *(float_u *)(((char *)(v21)) + 152)), 0, 32);
                }
            }
            v63 = a1->f0x140_f32;
            v64 = (uint32_t)(*(uint8_t *)v28 == 10) << 2;
            v65 = sub_143d09890(a1->f0x104_32, a1->f0x108_32, *(uint32_u *)(g_146178a40 + v64), *(uint32_u *)(g_146178a48 + v64), *(uint32_u *)(g_146178a50 + v64));
            v66 = (void *)(v2 + 80);
            v67 = *(uint128_t *)v66;
            v68 = *(uint32_u *)v4;
            local_17c = v65;
            v69 = sub_143d04f50(((struct s_14006d010_1 *)(sub_144ec2d10(v68))));
            local_178 = v69;
            v70 = f32_fma(v63, 0.5f, 1.0f);
            v71 = (uint128_t)as_u32(as_f32((uint32_t)v69) * 0.5235988f);
            v72 = (uint128_t)as_u32(as_f32((uint32_t)v69) * 0.33333334f);
            v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
            v74 = (v73 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v75 = v_ftosi_rtz32x4(v_fadd32x4(v73, v74));
            v76 = v_sitof32x4(v75);
            v77 = v_fmuladd32x4(v76, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v76, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v71, v71, 0, 0, 0, 0)));
            v78 = v_fmul32x4(v77, v77);
            v79 = v_fmuladd32x4(v_fmul32x4(v78, v77), v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v77);
            v80 = v75 & u128(0x100000001, 0x100000001);
            v81 = v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v82 = v_select32x4(v_eq32x4(v80, 0), v79, v81);
            v83 = v_select32x4(v_sub32x4(0, v80), v79, v81);
            v84 = v_fmul32x4(v_select32x4(v_eq32x4(v75 & u128(0x200000002, 0x200000002), 0), v82, v82 ^ u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v67, 0, 0, 1, 6, 3));
            v85 = v_fmul32x4(v67, v_select32x4(v_eq32x4(v_sub32x4(v75, v_eq32x4(v74, v74)) & u128(0x200000002, 0x200000002), 0), v83, v83 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v86 = v_shuffle32x4(v85, v85, 1, 0, 7, 7);
            v87 = v_fadd32x4(v84, v86);
            v88 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v86, v84), v87, 0, 4, 1, 5), v_shuffle32x4(u128(0x8000000080000000, 0x8000000080000000), v87, -1, -1, 5, -1), 2, 1, 4, 6);
            v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v92 = rsqrtps(v91);
            if (v3 == 1) {
                v93 = v70 * as_f32((uint32_t)v32);
            } else {
                v93 = f32_fma(-v70, as_f32((uint32_t)v32), -0.0f);
            }
            v94 = v93 * as_f32(local_17c);
            if (a1->f0x98_32 == 2) {
                v95 = 1.0f;
            } else {
                v96 = a1->f0x14_f32;
                if (!(v96 > 0.0f)) {
                    v95 = 1.0f;
                } else {
                    v97 = f32_fma(-0.5f, v96, 1.0f);
                    v95 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v97 < 0.5f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v97)), 0, 32)));
                }
            }
            v98 = v95 * v94;
            v99 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v91) & v_fmul32x4(v88, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92));
            v100 = sub_144dd1230(*(uint32_u *)v4);
            if (v100 == 0) {
                v101 = local_178;
            } else {
                v102 = a1->f0x10_f32;
                if (!(0.35f > v102)) {
                    v101 = local_178;
                } else {
                    v103 = *(uint128_t *)(v100 + 176);
                    v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                    v107 = rsqrtps(v106);
                    v108 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v106) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v103), *(uint128_u *)v66), 0, 0, 1, 2, 7);
                    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                    if (as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 0.8f) {
                        v101 = local_178;
                        v110 = f32_fma(v102, -0.8571429f, 0.3f);
                        if (a1->f0x15b_8 != 0) {
                            v111 = 0.1f;
                        } else {
                            v111 = 1.0f;
                        }
                        v98 = v98 * f32_fma(v111, v110, 1.0f);
                    } else {
                        v101 = local_178;
                    }
                }
            }
            v112 = ((char *)((void *)a1)) + 272;
            *(uint128_t *)v112 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v98), (uint128_t)as_u32(v98), 0, 0, 0, 0), v99);
            local_128 = *(uint128_t *)v112;
            sub_14084f010(v6->f0x8_64, &local_128);
            v113 = *(float_u *)(((char *)(v21)) + 116);
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v6->f0x8_64,   &v114);
            v115 = a1->f0x14_f32;
            if (!(v115 > 0.0f)) {
                v116 = 1.0f;
            } else {
                v117 = f32_fma(-0.5f, v115, 1.0f);
                v116 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v117 < 0.5f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v117)), 0, 32)));
            }
            v118 = v113 * (as_f32((uint32_t)(v101 ^ u128(0x8000000080000000, 0x8000000080000000))) * as_f32((uint32_t)v114) * v116);
            if (a1->f0x159_8 != 1) {
                if (a1->f0x15a_8 != 1) {
                    if (a1->f0x15b_8 == 1) {
                        v119 = *(float_u *)(((char *)(v21)) + 128);
                        v120 = *(float_u *)(((char *)(v21)) + 132);
                        if (__builtin_expect(!!((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x15d_8) != 0), 0)) {
                            v118 = v120 * v118;
                        } else {
                            v118 = v119 * v118;
                        }
                    }
                } else {
                    v121 = *(float_u *)(((char *)(v21)) + 124);
                    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x15d_8) == 0) {
                        v118 = v121 * v118;
                    } else {
                        v122 = 1.5f;
                        v118 = v122 * v118;
                    }
                }
            } else {
                v118 = v118 * *(float_u *)(((char *)(v21)) + 120);
            }
            local_138 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v118), (uint128_t)as_u32(v118), 0, 0, 0, 0), *(uint128_u *)(v2 + 64));
            sub_14084f010(v6->f0x8_64, &local_138);
            if (a1->f0x14c_8 != 1) {
                return;
            }
            if (sub_144eb3750(*(uint32_u *)v4) == 0) {
                return;
            }
            if (a1->f0x100_8 != 1) {
                v123 = a1->f0x150_f32;
                v124 = *(uint128_t *)v66;
                sub_144e40a00(v6, &local_148);
                v125 = v_shuffle32x4(v_fmul32x4(v124, local_148), 0, 0, 1, 2, 7);
                v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                v127 = (float)(int32_t)a1->f0x10c_32 * 0.16666667f;
                v128 = as_f32((uint32_t)~(int32_t)-(int32_t)(v127 < 0.0f) & as_u32(f32_min_x86(1.0f, v127))) * (v123 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7))));
                a1->f0x154_f32 = v128;
            } else {
                v128 = a1->f0x154_f32;
            }
            v129 = a1->f0x104_f32;
            v130 = *(uint128_t *)v66;
            v131 = -(int32_t)(a1->f0x108_f32 < v129);
            v132 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v129) & (uint128_t)as_u32(*(float_u *)&g_1492e3308 * 0.5f / v129);
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v6->f0x8_64,   &v133);
            v134 = (uint128_t)as_u32(as_f32(v131 & v132) * as_f32((uint32_t)v133) * v128);
            local_158 = v_fmul32x4(v130, v_shuffle32x4(v134, v134, 0, 0, 0, 0));
            sub_1459dbb80(v6->f0x8_64, &local_158);
            return;
        continue_143d0576c:
            v135 = (v19 - 1) & v19;
            v19 = v135;
        } while (v19 != 0);
    continue_143d05773:
        v15 = v16 + 1;
    }
}

void sub_143d060f0(struct s_143d060f0_0 *a1)
{
    uint64_t v1, v23, v24, v39, v40, v56, v107, v110;
    uint32_t v2, v5, v6, v8, v10, v11, v12, v13, v15, v16, v19, v20, v21, v22, v25, v26, v27, v28, v29,
        v31, v32, v35, v36, v37, v38, v41, v42, v43, v44, v45, v47, v48, v51, v52, v53, v54, v57, v58,
        v59, v60, v61, v63, v64, v67, v68, v69, v70, v75, v76, v77, v78, v79, v81, v82, v85, v86, v87,
        v88, v97, v100;
    struct s_143d060f0_32 *v3;
    struct s_143d060f0_33 *v4;
    bool v7;
    void *v9, *v17, *v33, *v49, *v55, *v65, *v83;
    uint128_t v14, v18, v30, v34, v46, v50, v62, v66, v80, v84, v99, v103, v108, v109;
    struct s_143d060f0_34 *v71;
    struct s_143d060f0_35 *v72;
    struct s_143d060f0_36 *v73;
    struct s_143d060f0_37 *v74;
    float v89, v90, v91, v92, v93, v94, v96, v101, v102, v104, v105, v106;
    struct s_143d060f0_40 *v95;
    uint8_t v98;
    uint32_t local_e4;
    uint64_t local_e0;
    uint128_t local_d8;
    uint8_t local_c8[12];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    local_e4 = v2;
    v3 = (struct s_143d060f0_32 *)sub_144fe37f0(v2);
    v4 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&g_146c48c18));
    v5 = v3->f0x30_32;
    local_e0 = v1;
    v6 = v4->f0x68_32;
    v7 = v5 == 0;
    if (__builtin_expect(!!(v7), 0)) {
        v8 = 0xffffffff;
        v9 = (void *)v3->f0x38_64;
    } else {
        v9 = (void *)v3->f0x38_64;
        v10 = v5 - 1;
        v11 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
        v13 = (v12 >> 16) ^ v12;
        v14 = (uint8_t)v13 & 0x7f;
        v15 = v13 >> 7;
        for (;;) {
            v16 = v15 & v10;
            v17 = ((char *)(v9)) + (uint64_t)v16 * 144;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) == v6) {
                        v8 = v21 | (v16 << 4);
                        goto break_b9;
                    }
                    v22 = (v20 - 1) & v20;
                    v20 = v22;
                } while (v20 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0), 1)) {
                v8 = 0xffffffff;
                break;
            }
            v15 = v16 + 1;
        }
    }
break_b9:
    v23 = v8 & 0xf;
    v24 = (uint64_t)(v8 >> 4) * 144 + (uint64_t)v9;
    if (v7) {
        v25 = 0xffffffff;
    } else {
        v26 = v5 - 1;
        v27 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
        v29 = (v28 >> 16) ^ v28;
        v30 = (uint8_t)v29 & 0x7f;
        v31 = v29 >> 7;
        for (;;) {
            v32 = v31 & v26;
            v33 = ((char *)(v9)) + (uint64_t)v32 * 144;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v35 != 0), 0)) {
                v36 = (uint16_t)v35;
                do {
                    v37 = ctz32(v36);
                    if (*(uint32_u *)(((char *)(v33)) + ((uint64_t)v37 << 3) + 16) == v6) {
                        v25 = v37 | (v32 << 4);
                        goto L_b18;
                    }
                    v38 = (v36 - 1) & v36;
                    v36 = v38;
                } while (v36 != 0);
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
            v31 = v32 + 1;
        }
        v25 = 0xffffffff;
    }
L_b18:
    v39 = *(uint32_u *)(v24 + (v23 << 3) + 20);
    v40 = *(uint32_u *)(((char *)(v9)) + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20);
    if (v7) {
        v41 = 0xffffffff;
    } else {
        v42 = v5 - 1;
        v43 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
        v45 = (v44 >> 16) ^ v44;
        v46 = (uint8_t)v45 & 0x7f;
        v47 = v45 >> 7;
        for (;;) {
            v48 = v47 & v42;
            v49 = ((char *)(v9)) + (uint64_t)v48 * 144;
            v50 = *(uint128_t *)v49;
            v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v51 != 0) {
                v52 = (uint16_t)v51;
                do {
                    v53 = ctz32(v52);
                    if (*(uint32_u *)(((char *)(v49)) + ((uint64_t)v53 << 3) + 16) == v6) {
                        v41 = v53 | (v48 << 4);
                        goto break_b27;
                    }
                    v54 = (v52 - 1) & v52;
                    v52 = v54;
                } while (v52 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0), 1)) {
                v41 = 0xffffffff;
                break;
            }
            v47 = v48 + 1;
        }
    }
break_b27:
    v55 = (void *)v3->f0x28_64;
    v56 = *(uint32_u *)(((char *)(v9)) + (uint64_t)(v41 >> 4) * 144 + ((uint64_t)(v41 & 0xf) << 3) + 20);
    if (v7) {
        v57 = 0xffffffff;
    } else {
        v58 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v59 = ((v58 >> 13) ^ v58) * 0xc2b2ae35;
        v60 = v5 - 1;
        v61 = (v59 >> 16) ^ v59;
        v62 = (uint8_t)v61 & 0x7f;
        v63 = v61 >> 7;
        for (;;) {
            v64 = v63 & v60;
            v65 = ((char *)(v9)) + (uint64_t)v64 * 144;
            v66 = *(uint128_t *)v65;
            v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v67 != 0) {
                v68 = (uint16_t)v67;
                do {
                    v69 = ctz32(v68);
                    if (*(uint32_u *)(((char *)(v65)) + ((uint64_t)v69 << 3) + 16) == v6) {
                        v57 = v69 | (v64 << 4);
                        goto L_b36;
                    }
                    v70 = (v68 - 1) & v68;
                    v68 = v70;
                } while (v68 != 0);
            }
            if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) break;
            v63 = v64 + 1;
        }
        v57 = 0xffffffff;
    }
L_b36:
    v71 = ((struct s_14004af20_36 *)(*(ptr_u *)(((char *)(v55)) + (v39 << 3))));
    v72 = ((struct s_14004af20_38 *)(*(ptr_u *)(((char *)(v55)) + (v40 << 3))));
    v73 = ((struct s_14004af20_39 *)(*(ptr_u *)(((char *)(v55)) + (v56 << 3))));
    v74 = ((struct s_140b89fb0_0 *)(*(ptr_u *)(((char *)(v55)) + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v57 >> 4) * 144 + ((uint64_t)(v57 & 0xf) << 3) + 20) << 3))));
    if (v7) {
        v75 = 0xffffffff;
    } else {
        v76 = v5 - 1;
        v77 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v78 = ((v77 >> 13) ^ v77) * 0xc2b2ae35;
        v79 = (v78 >> 16) ^ v78;
        v80 = (uint8_t)v79 & 0x7f;
        v81 = v79 >> 7;
        for (;;) {
            v82 = v81 & v76;
            v83 = ((char *)(v9)) + (uint64_t)v82 * 144;
            v84 = *(uint128_t *)v83;
            v85 = movemask8x16(v_eq8x16(v84, v_shuffle8x16(v80, v80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v85 != 0) {
                v86 = (uint16_t)v85;
                do {
                    v87 = ctz32(v86);
                    if (*(uint32_u *)(((char *)(v83)) + ((uint64_t)v87 << 3) + 16) == v6) {
                        v75 = v87 | (v82 << 4);
                        goto break_b45;
                    }
                    v88 = (v86 - 1) & v86;
                    v86 = v88;
                } while (v86 != 0);
            }
            if (movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0)) != 0) {
                v75 = 0xffffffff;
                break;
            }
            v81 = v82 + 1;
        }
    }
break_b45:
    v89 = v71->f0xa4_f32;
    v90 = v72->f0xa8_f32;
    v91 = v73->f0xac_f32;
    v92 = v74->f0xb0_f32;
    v93 = *(float_u *)(*(uint64_u *)(((char *)(v55)) + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v75 >> 4) * 144 + ((uint64_t)(v75 & 0xf) << 3) + 20) << 3)) + 16);
    ((uint64_t (*)(FD_ANYARGS))sub_140577660)(*(uint64_u *)(sub_1450bb780(local_e4) + 8), local_c8);
    v94 = v93 * *(float_u *)&local_c8[8];
    if (a1->f0x159_8 != 1) {
        if (a1->f0x15a_8 != 1) {
            v95 = (struct s_143d060f0_40 *)local_e0;
            if (a1->f0x15b_8 != 1) {
                v96 = v94;
            } else {
                if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x15d_8) == 0) {
                    v92 = v91;
                }
                v96 = v94 * v92;
            }
        } else {
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x15d_8) != 0) {
                v90 = 1.8f;
            }
            v95 = (struct s_143d060f0_40 *)local_e0;
            v96 = v94 * v90;
        }
    } else {
        v95 = (struct s_143d060f0_40 *)local_e0;
        v96 = v94 * f32_fma(v90 - v89, a1->f0xc4_f32, v89);
    }
    v97 = v95->f0x9c_32;
    v98 = v95->f0xfa_8;
    ((uint64_t (*)(FD_ANYARGS))sub_14380b330)(v97, v98,   &v99);
    v100 = a1->f0x104_32;
    v101 = a1->f0x108_f32;
    v102 = a1->f0x148_f32;
    v103 = sub_143d04f50(((struct s_14006d010_1 *)(sub_144ec2d10(v97))));
    v104 = a1->f0x14_f32;
    if (!(v104 > 0.0f)) {
        v105 = 1.0f;
    } else {
        v106 = 1.0f - v104;
        v105 = as_f32((uint32_t)~(int32_t)-(int32_t)(v106 < 0.0f) & as_u32(f32_min_x86(1.0f, v106)));
    }
    v107 = (uint32_t)(v98 == 10) << 2;
    v108 = (uint128_t)as_u32(v96 * as_f32((uint32_t)v99) * (v105 * (as_f32((uint32_t)v103) * as_f32((uint32_t)sub_143d09890(v100, v101 - v102, 0.4f, *(uint32_u *)(g_146178a60 + v107), *(uint32_u *)(g_146178a68 + v107))))));
    v109 = v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v95)) + 96));
    *(uint128_t *)(((char *)((void *)a1)) + 288) = v109;
    v110 = *(uint64_u *)(sub_1450bb780(v95->f0x9c_32) + 8);
    local_d8 = v109;
    sub_14084f1f0(v110, &local_d8);
    return;
}

void sub_143d06740(struct s_143d06740_0 *a1)
{
    uint64_t v1, v34;
    void *v2, *v8, *v17;
    uint32_t v3, v6, v7, v9, v10, v11, v12, v13, v15, v16, v19, v20, v21, v22, v23, v24, v32;
    struct s_1454943e0_0 *v4;
    struct s_143d06740_32 *v5;
    uint128_t v14, v18, v27, v31, v33, v35;
    float v25, v26, v28, v29, v30;
    uint128_t local_a8;
    uint8_t local_98[12];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1454943e0_0 *)sub_144ec2d10(v3);
    v5 = (struct s_143d06740_32 *)sub_144fe37f0(v3);
    v6 = v5->f0x30_32;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = 0xffffffff;
        v8 = (void *)v5->f0x38_64;
    } else {
        v9 = v6 - 1;
        v10 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
        v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
        v13 = (v12 >> 16) ^ v12;
        v8 = (void *)v5->f0x38_64;
        v14 = (uint8_t)v13 & 0x7f;
        v15 = v13 >> 7;
        for (;;) {
            v16 = v15 & v9;
            v17 = ((char *)(v8)) + (uint64_t)v16 * 144;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) == v10) {
                        v7 = v21 | (v16 << 4);
                        goto break_b9;
                    }
                    v22 = (v20 - 1) & v20;
                    v20 = v22;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                v7 = 0xffffffff;
                break;
            }
            v15 = v16 + 1;
        }
    }
break_b9:
    v23 = a1->f0x104_32;
    v24 = a1->f0x108_32;
    v25 = *(float_u *)(*(uint64_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3) + 20) << 3)) + 20);
    ((uint64_t (*)(FD_ANYARGS))sub_140577660)(*(uint64_u *)(sub_1450bb780(v3) + 8), local_98);
    v26 = *(float_u *)&local_98[8];
    v27 = sub_143d04f50(v4);
    v28 = a1->f0x14_f32;
    if (!(v28 > 0.0f)) {
        v29 = 1.0f;
    } else {
        v30 = 1.0f - v28;
        v29 = as_f32((uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(1.0f, v30)));
    }
    v31 = sub_143d09890(v23, v24, 0.45f, 0.2f, 0x3dcccccd);
    v32 = *(uint32_u *)v2;
    ((uint64_t (*)(FD_ANYARGS))sub_14380b330)(v32, *(uint8_t *)(v1 + 250),   &v33);
    v34 = *(uint64_u *)(sub_1450bb780(v32) + 8);
    v35 = (uint128_t)as_u32(v25 * (v29 * (as_f32((uint32_t)v27) * (v26 * as_f32((uint32_t)v31))) * as_f32((uint32_t)v33)));
    local_a8 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)(v1 + 96));
    sub_14084f1f0(v34, &local_a8);
    return;
}

void sub_143d069b0(uint64_t a1)
{
    uint64_t v1, v46;
    uint32_t v2, v6, v7, v9, v10, v11, v12, v13, v15, v16, v19, v20, v21, v22, v26, v28, v29, v30, v31,
        v32, v33, v35, v36, v39, v40, v41, v42;
    struct s_1454943e0_0 *v3;
    struct s_143d069b0_32 *v4;
    struct s_143d069b0_33 *v5;
    void *v8, *v17, *v27, *v37;
    uint128_t v14, v18, v25, v34, v38, v43, v45, v47, v50, v52;
    float v23, v24, v44, v48, v49, v51;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_1454943e0_0 *)sub_144ec2d10(v2);
    v4 = (struct s_143d069b0_32 *)sub_144fe37f0(v2);
    v5 = (struct s_143d069b0_33 *)sub_1450bb780(v2);
    v6 = v4->f0x30_32;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = 0xffffffff;
        v8 = (void *)v4->f0x38_64;
    } else {
        v9 = v6 - 1;
        v10 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
        v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
        v8 = (void *)v4->f0x38_64;
        v13 = (v12 >> 16) ^ v12;
        v14 = (uint8_t)v13 & 0x7f;
        v15 = v13 >> 7;
        for (;;) {
            v16 = v15 & v9;
            v17 = ((char *)(v8)) + (uint64_t)v16 * 144;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) == v10) {
                        v7 = v21 | (v16 << 4);
                        goto break_b9;
                    }
                    v22 = (v20 - 1) & v20;
                    v20 = v22;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                v7 = 0xffffffff;
                break;
            }
            v15 = v16 + 1;
        }
    }
break_b9:
    v23 = *(float_u *)(*(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3) + 20) << 3)) + 24);
    ((uint64_t (*)(FD_ANYARGS))sub_140577660)(v5->f0x8_64, local_88);
    v24 = *(float_u *)&local_88[8];
    v25 = sub_143d04f50(v3);
    v26 = v4->f0x30_32;
    v27 = (void *)v4->f0x38_64;
    if (v26 == 0) {
        v28 = 0xffffffff;
    } else {
        v29 = v26 - 1;
        v30 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v31 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
        v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
        v33 = (v32 >> 16) ^ v32;
        v34 = (uint8_t)v33 & 0x7f;
        v35 = v33 >> 7;
        for (;;) {
            v36 = v35 & v29;
            v37 = ((char *)(v27)) + (uint64_t)v36 * 144;
            v38 = *(uint128_t *)v37;
            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v39 != 0) {
                v40 = (uint16_t)v39;
                do {
                    v41 = ctz32(v40);
                    if (*(uint32_u *)(((char *)(v37)) + ((uint64_t)v41 << 3) + 16) == v30) {
                        v28 = v41 | (v36 << 4);
                        goto break_b18;
                    }
                    v42 = (v40 - 1) & v40;
                    v40 = v42;
                } while (v40 != 0);
            }
            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) {
                v28 = 0xffffffff;
                break;
            }
            v35 = v36 + 1;
        }
    }
break_b18:
    v43 = (uint128_t)as_u32(v24 * v23);
    v44 = *(float_u *)(*(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v27)) + (uint64_t)(v28 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3) + 20) << 3)) + 180);
    sub_144e40a00(v5, &local_98);
    v45 = local_98;
    v46 = v5->f0x8_64;
    v47 = v_fmul32x4(v45, v45);
    v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
    v49 = as_f32(rsqrtss(as_u32(v48)));
    v50 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v48), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48), 0, 32);
    v51 = (as_f32((uint32_t)v50) - v44) / (3.0f - v44);
    v52 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v25)), v43, (uint128_t)as_u32(f32_fma(-v24, v23, -0.0f)))) * as_f32((uint32_t)v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v51 < 0.3f), 0, 32), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v51)), 0, 32))));
    local_a8 = v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)(v1 + 96));
    sub_14084f1f0(v46, &local_a8);
    return;
}

void sub_143d06cf0(struct s_143d06cf0_0 *a1)
{
    uint64_t v1;
    void *v2, *v8, *v17, *v31;
    uint32_t v3, v5, v6, v7, v9, v10, v11, v12, v13, v15, v16, v19, v20, v21, v22, v25, v28;
    struct s_143d06cf0_32 *v4;
    uint128_t v14, v18, v24, v29, v30;
    float v23, v26;
    struct s_143d06cf0_36 *v27;
    struct s_143d06cf0_37 *v32;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143d06cf0_32 *)sub_144fe37f0(v3);
    v5 = a1->f0x98_32;
    v6 = v4->f0x30_32;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = 0xffffffff;
        v8 = (void *)v4->f0x38_64;
    } else {
        v9 = v6 - 1;
        v10 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
        v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
        v8 = (void *)v4->f0x38_64;
        v13 = (v12 >> 16) ^ v12;
        v14 = (uint8_t)v13 & 0x7f;
        v15 = v13 >> 7;
        for (;;) {
            v16 = v15 & v9;
            v17 = ((char *)(v8)) + (uint64_t)v16 * 144;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) == v10) {
                        v7 = v21 | (v16 << 4);
                        goto break_b9;
                    }
                    v22 = (v20 - 1) & v20;
                    v20 = v22;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                v7 = 0xffffffff;
                break;
            }
            v15 = v16 + 1;
        }
    }
break_b9:
    v23 = *(float_u *)(*(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3) + 20) << 3)) + 28);
    if (v5 == 3) {
        v23 = as_f32(as_u32(v23) ^ 0x80000000);
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v3) + 8),   &v24);
    v25 = *(uint32_u *)v2;
    v26 = as_f32((uint32_t)v24) * v23;
    v27 = (struct s_143d06cf0_36 *)sub_144eb3750(v25);
    if (v27 == NULL) {
        v28 = v25;
    } else if ((uint8_t)sub_144e52850(v27->f0x9c_32) == 0) {
        v28 = v25;
    } else {
        local_68 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_68, local_48);
        if ((uint8_t)sub_140a28be0(local_48, 100) != 0) {
            v26 = 0.0f;
        }
        v28 = *(uint32_u *)v2;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14380b330)(v28, *(uint8_t *)(v1 + 250),   &v29);
    v30 = (uint128_t)as_u32(as_f32((uint32_t)v29) * v26);
    v31 = ((char *)((void *)a1)) + 272;
    *(uint128_t *)v31 = v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)(v1 + 64));
    v32 = (struct s_143d06cf0_37 *)sub_1450bb780(*(uint32_u *)v2);
    local_58 = *(uint128_t *)v31;
    sub_14084f010(v32->f0x8_64, &local_58);
    return;
}

void sub_143d06ef0(struct s_143d06ef0_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_143d06ef0_32 *v3;
    uint128_t v4, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27;
    uint32_t v5;
    struct s_143d06ef0_33 *v6;
    float v7, v15, v16, v26;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = (struct s_143d06ef0_32 *)sub_1450bb780(*(uint32_u *)v2);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v3->f0x8_64,   &v4);
    v5 = *(uint32_u *)v2;
    v6 = (struct s_143d06ef0_33 *)sub_144dd1230(v5);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = as_f32((uint32_t)v4);
    } else if ((v6->f0x10_8 & 1) == 0 || v6->f0x14_32 != 2) {
        v7 = as_f32((uint32_t)v4);
    } else {
        v8 = *(uint128_t *)(((char *)((void *)v6)) + 176);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), *(uint128_u *)(v1 + 64)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) >= 0.8f)) {
            v15 = as_f32((uint32_t)v4);
        } else {
            v16 = a1->f0x10_f32;
            if (!(0.8f >= v16)) {
                v15 = as_f32((uint32_t)v4);
            } else {
                v15 = f32_max_x86(0.3f, v16 * 1.25f) * as_f32((uint32_t)v4);
            }
        }
        v7 = f32_fma(as_f32((uint32_t)sub_14380b390(v5)), 0.75f, 0.25f) * v15;
    }
    v17 = *(uint128_t *)(v1 + 64);
    sub_144e40a00(v3, &local_58);
    v18 = v_shuffle32x4(v_fmul32x4(v17, local_58), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v17), 0, 0, 1, 6, 3);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24);
    v26 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)) & as_u32(as_f32((uint32_t)v25) * as_f32((uint32_t)v23)));
    v27 = (uint128_t)as_u32(v26 * v26 * v7);
    local_68 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(v25, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x8000000080000000, 0x8000000080000000)));
    sub_14084f010(v3->f0x8_64, &local_68);
    return;
}

void sub_143d070f0(struct s_143d070f0_0 *a1, void *a2)
{
    uint64_t v1, v111;
    void *v2, *v11, *v20, *v29, *v39, *v48, *v58, *v85;
    uint32_t v3, v9, v10, v12, v13, v14, v15, v16, v18, v19, v22, v23, v24, v25, v28, v30, v31, v32, v33,
        v34, v35, v37, v38, v41, v42, v43, v44, v47, v49, v50, v51, v52, v53, v54, v56, v57, v60, v61,
        v62, v63, v70, v124;
    struct s_143d070f0_32 *v4;
    struct s_143d070f0_33 *v5;
    struct s_143d070f0_34 *v6;
    float v7, v26, v45, v64, v68, v69, v74, v82, v83, v95, v106, v108, v109, v110, v113, v118, v119, v122,
        v123;
    uint128_t v8, v17, v21, v27, v36, v40, v46, v55, v59, v65, v66, v67, v71, v72, v73, v75, v76, v77,
        v78, v79, v80, v81, v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v107, v112, v114, v115, v116, v117, v120, v121, v125, v126;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[12];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143d070f0_32 *)sub_144dd1230(v3);
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x10_8 & 1) == 0) {
        return;
    }
    v5 = (struct s_143d070f0_33 *)sub_144fe37f0(v3);
    v6 = (struct s_143d070f0_34 *)sub_1450bb780(v3);
    if (a1->f0x94_32 == 0) {
        if (!f32_lessgreater(as_f32((uint32_t)sub_143d04f50(((struct s_14006d010_1 *)(sub_144ec2d10(v3))))), 0.0f)) {
            if (sub_144eb3750(*(uint32_u *)v2) != 0) {
                v7 = 0.0f;
                v8 = 0x80000000;
                goto L_b46;
            }
        }
    }
    v9 = v5->f0x30_32;
    if (v9 == 0) {
        v10 = 0xffffffff;
        v11 = (void *)v5->f0x38_64;
    } else {
        v12 = v9 - 1;
        v13 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
        v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
        v11 = (void *)v5->f0x38_64;
        v16 = (v15 >> 16) ^ v15;
        v17 = (uint8_t)v16 & 0x7f;
        v18 = v16 >> 7;
        for (;;) {
            v19 = v18 & v12;
            v20 = ((char *)(v11)) + (uint64_t)v19 * 144;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v22 != 0) {
                v23 = (uint16_t)v22;
                do {
                    v24 = ctz32(v23);
                    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 3) + 16) == v13), 1)) {
                        v10 = v24 | (v19 << 4);
                        goto break_b13;
                    }
                    v25 = (v23 - 1) & v23;
                    v23 = v25;
                } while (v23 != 0);
            }
            if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                v10 = 0xffffffff;
                break;
            }
            v18 = v19 + 1;
        }
    }
break_b13:
    v26 = *(float_u *)(*(uint64_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 20) << 3)) + 60);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v6->f0x8_64,   &v27);
    v28 = v5->f0x30_32;
    v29 = (void *)v5->f0x38_64;
    if (v28 == 0) {
        v30 = 0xffffffff;
    } else {
        v31 = v28 - 1;
        v32 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v33 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
        v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
        v35 = (v34 >> 16) ^ v34;
        v36 = (uint8_t)v35 & 0x7f;
        v37 = v35 >> 7;
        for (;;) {
            v38 = v37 & v31;
            v39 = ((char *)(v29)) + (uint64_t)v38 * 144;
            v40 = *(uint128_t *)v39;
            v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v41 != 0) {
                v42 = (uint16_t)v41;
                do {
                    v43 = ctz32(v42);
                    if (*(uint32_u *)(((char *)(v39)) + ((uint64_t)v43 << 3) + 16) == v32) {
                        v30 = v43 | (v38 << 4);
                        goto L_b22;
                    }
                    v44 = (v42 - 1) & v42;
                    v42 = v44;
                } while (v42 != 0);
            }
            if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
            v37 = v38 + 1;
        }
        v30 = 0xffffffff;
    }
L_b22:
    v45 = *(float_u *)(*(uint64_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v29)) + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 20) << 3)) + 64);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v6->f0x8_64,   &v46);
    v47 = v5->f0x30_32;
    v48 = (void *)v5->f0x38_64;
    if (v47 == 0) {
        v49 = 0xffffffff;
    } else {
        v50 = v47 - 1;
        v51 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v52 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
        v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35;
        v54 = (v53 >> 16) ^ v53;
        v55 = (uint8_t)v54 & 0x7f;
        v56 = v54 >> 7;
        for (;;) {
            v57 = v56 & v50;
            v58 = ((char *)(v48)) + (uint64_t)v57 * 144;
            v59 = *(uint128_t *)v58;
            v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v60 != 0) {
                v61 = (uint16_t)v60;
                do {
                    v62 = ctz32(v61);
                    if (*(uint32_u *)(((char *)(v58)) + ((uint64_t)v62 << 3) + 16) == v51) {
                        v49 = v62 | (v57 << 4);
                        goto break_b31;
                    }
                    v63 = (v61 - 1) & v61;
                    v61 = v63;
                } while (v61 != 0);
            }
            if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) {
                v49 = 0xffffffff;
                break;
            }
            v56 = v57 + 1;
        }
    }
break_b31:
    v64 = *(float_u *)(*(uint64_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v48)) + (uint64_t)(v49 >> 4) * 144 + ((uint64_t)(v49 & 0xf) << 3) + 20) << 3)) + 68);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v6->f0x8_64,   &v65);
    v66 = (uint128_t)as_u32(v64 * as_f32((uint32_t)v65));
    if (a1->f0x15b_8 != 0) {
        v67 = v66;
    } else {
        v68 = v45 * as_f32((uint32_t)v46);
        if (a1->f0x15a_8 != 0) {
            v67 = (uint128_t)as_u32(v68);
        } else {
            v69 = v26 * as_f32((uint32_t)v27);
            v67 = (uint128_t)as_u32(f32_fma(v68 - v69, a1->f0xc4_f32, v69));
        }
    }
    v70 = a1->f0x98_32;
    if (v70 != 5) {
        if (!(v70 != 2)) {
            v71 = *(uint128_t *)(v1 + 80);
            sub_144e40a00(v6, &local_d8);
            v72 = v_shuffle32x4(v_fmul32x4(v71, local_d8), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) > 0.0f)) {
                v66 = v67;
            } else {
                v66 = 0;
            }
        } else {
            v66 = v67;
        }
    }
    if (__builtin_expect(!!((v4->f0x10_8 & 1) == 0 || v4->f0x14_32 != 2), 0)) {
        v74 = as_f32((uint32_t)v66);
    } else {
        v75 = *(uint128_t *)(((char *)((void *)v4)) + 176);
        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = rsqrtps(v78);
        v80 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v75), *(uint128_u *)(v1 + 80)), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))) >= 0.8f)) {
            v82 = as_f32((uint32_t)v66);
        } else {
            v83 = a1->f0x10_f32;
            if (__builtin_expect(!!(!(0.8f >= v83)), 0)) {
                v82 = as_f32((uint32_t)v66);
            } else {
                v82 = as_f32((uint32_t)v66) * f32_max_x86(0.3f, v83 * 1.25f);
            }
        }
        v74 = f32_fma(as_f32((uint32_t)sub_14380b390(*(uint32_u *)v2)), 0.75f, 0.25f) * v82;
    }
    v7 = v74 * a1->f0xbc_f32;
    v8 = insert128(v66, as_u32(as_f32((uint32_t)v66) * -0.5f), 0, 32);
L_b46:
    sub_144e40a00(v6, local_148);
    v84 = v_fmuladd32x4(*(uint128_t *)(((char *)(a2)) + 64), u128(0xbf333333bf333333, 0xbf333333bf333333), *(uint128_u *)local_148);
    v85 = (void *)(v1 + 80);
    v86 = *(uint128_t *)v85;
    v87 = v_shuffle32x4(v_fmul32x4(v84, v86), 0, 0, 1, 2, 7);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)), v86), 0, 0, 1, 6, 3);
    v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = rsqrtps(v92);
    v94 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93);
    v95 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v92)) & as_u32(as_f32((uint32_t)v94) * as_f32((uint32_t)v92)));
    v96 = (uint128_t)as_u32(v95 * v95 * v7);
    local_e8 = v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v92), v_fmul32x4(v94, v89 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x8000000080000000, 0x8000000080000000)));
    sub_14084f010(v6->f0x8_64, &local_e8);
    v97 = *(uint128_t *)(v1 + 64);
    v98 = v_shuffle32x4(v_fmul32x4(v84, v97), 0, 0, 1, 2, 7);
    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v100 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)), v97), 0, 0, 1, 6, 3);
    v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    v104 = rsqrtps(v103);
    v105 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104);
    v106 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v103)) & as_u32(as_f32((uint32_t)v105) * as_f32((uint32_t)v103)));
    v107 = (uint128_t)as_u32(v106 * v106 * v7);
    local_f8 = v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v103), v_fmul32x4(v105, v100 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x8000000080000000, 0x8000000080000000)));
    sub_14084f010(v6->f0x8_64, &local_f8);
    sub_144fe4920(v6, local_148);
    v108 = as_f32((uint32_t)v8) * *(float_u *)&local_148[8];
    sub_144fe4920(v6, local_108);
    v109 = v108 * *(float_u *)&local_108[8];
    sub_144fe4920(v6, local_148);
    v110 = *(float_u *)&local_148[8];
    v111 = v6->f0x8_64;
    v112 = insert128(v8, as_u32(v109 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v110 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v110 == 0.0f) & 0x3f800000))), 0, 32);
    local_138 = v_shuffle32x4(v112, v112, -1, -1, 4, -1);
    sub_14084f1f0(v111, &local_138);
    if (__builtin_expect(!!(a1->f0x14c_8 != 1), 1)) {
        return;
    }
    if (sub_144eb3750(*(uint32_u *)v2) == 0) {
        return;
    }
    v113 = a1->f0x150_f32;
    if (a1->f0x94_32 != 1 && v113 != 0.0f) {
        return;
    }
    if (a1->f0x100_8 != 1 || v113 == 0.0f) {
        v114 = *(uint128_t *)v85;
        sub_144e40a00(v6, &local_118);
        v115 = v_shuffle32x4(v_fmul32x4(v114, local_118), 0, 0, 1, 2, 7);
        v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
        if (!(a1->f0x150_f32 > 0.0f)) {
            v117 = 0x3f800000;
        } else {
            v118 = (float)(int32_t)a1->f0x10c_32 * 0.16666667f;
            v117 = ~insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v118 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v118)), 0, 32);
        }
        v119 = as_f32((uint32_t)v117) * (v113 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7))));
        a1->f0x154_f32 = v119;
        v120 = insert128(v117, as_u32(v119), 0, 32);
    } else {
        v120 = a1->f0x154_32;
    }
    v121 = *(uint128_t *)v85;
    v122 = as_f32((uint32_t)(v120 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 0.5f;
    v123 = f32_min_x86(1.0f, v122) * 0.1f;
    v124 = -(int32_t)(v122 < 0.0f);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v6->f0x8_64,   &v125);
    v126 = (uint128_t)as_u32(as_f32(~v124 & as_u32(v123)) * (as_f32((uint32_t)v120) * as_f32((uint32_t)v125)));
    local_128 = v_fmul32x4(v121, v_shuffle32x4(v126, v126, 0, 0, 0, 0));
    sub_1459dbb80(v6->f0x8_64, &local_128);
    return;
}

void sub_143d079d0(struct s_143d079d0_0 *a1)
{
    uint64_t v1, v148;
    void *v2, *v8, *v17, *v25, *v35, *v44, *v54, *v63, *v73, *v82, *v92, *v101, *v111, *v120, *v130;
    uint32_t v3, v6, v7, v9, v10, v11, v12, v13, v15, v16, v19, v20, v21, v22, v24, v26, v27, v28, v29,
        v30, v31, v33, v34, v37, v38, v39, v40, v43, v45, v46, v47, v48, v49, v50, v52, v53, v56, v57,
        v58, v59, v62, v64, v65, v66, v67, v68, v69, v71, v72, v75, v76, v77, v78, v81, v83, v84, v85,
        v86, v87, v88, v90, v91, v94, v95, v96, v97, v100, v102, v103, v104, v105, v106, v107, v109, v110,
        v113, v114, v115, v116, v119, v121, v122, v123, v124, v125, v126, v128, v129, v132, v133, v134,
        v135, v140;
    struct s_143d079d0_32 *v4;
    struct s_143d079d0_33 *v5;
    uint128_t v14, v18, v32, v36, v51, v55, v70, v74, v89, v93, v108, v112, v127, v131, v139, v147, v149;
    float v23, v41, v42, v60, v61, v79, v80, v98, v99, v117, v118, v136, v137, v138, v141, v142, v144,
        v145;
    int32_t v143;
    bool v146;
    uint32_t local_d0;
    uint128_t local_c8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143d079d0_32 *)sub_144fe37f0(v3);
    v5 = (struct s_143d079d0_33 *)sub_1450bb780(v3);
    v6 = v4->f0x30_32;
    if (v6 == 0) {
        v7 = 0xffffffff;
        v8 = (void *)v4->f0x38_64;
    } else {
        v9 = v6 - 1;
        v10 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
        v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
        v8 = (void *)v4->f0x38_64;
        v13 = (v12 >> 16) ^ v12;
        v14 = (uint8_t)v13 & 0x7f;
        v15 = v13 >> 7;
        for (;;) {
            v16 = v15 & v9;
            v17 = ((char *)(v8)) + (uint64_t)v16 * 144;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) == v10) {
                        v7 = v21 | (v16 << 4);
                        goto break_b9;
                    }
                    v22 = (v20 - 1) & v20;
                    v20 = v22;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                v7 = 0xffffffff;
                break;
            }
            v15 = v16 + 1;
        }
    }
break_b9:
    v23 = *(float_u *)(*(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3) + 20) << 3)) + 32);
    sub_140577660(v5->f0x8_64);
    v24 = v4->f0x30_32;
    v25 = (void *)v4->f0x38_64;
    if (v24 == 0) {
        v26 = 0xffffffff;
    } else {
        v27 = v24 - 1;
        v28 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
        v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
        v31 = (v30 >> 16) ^ v30;
        v32 = (uint8_t)v31 & 0x7f;
        v33 = v31 >> 7;
        for (;;) {
            v34 = v33 & v27;
            v35 = ((char *)(v25)) + (uint64_t)v34 * 144;
            v36 = *(uint128_t *)v35;
            v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v37 != 0) {
                v38 = (uint16_t)v37;
                do {
                    v39 = ctz32(v38);
                    if (*(uint32_u *)(((char *)(v35)) + ((uint64_t)v39 << 3) + 16) == v28) {
                        v26 = v39 | (v34 << 4);
                        goto L_b18;
                    }
                    v40 = (v38 - 1) & v38;
                    v38 = v40;
                } while (v38 != 0);
            }
            if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
            v33 = v34 + 1;
        }
        v26 = 0xffffffff;
    }
L_b18:
    v41 = v23 * as_f32(local_d0);
    v42 = *(float_u *)(*(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v25)) + (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3) + 20) << 3)) + 36);
    sub_140577660(v5->f0x8_64);
    v43 = v4->f0x30_32;
    v44 = (void *)v4->f0x38_64;
    if (v43 == 0) {
        v45 = 0xffffffff;
    } else {
        v46 = v43 - 1;
        v47 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v48 = ((v47 >> 16) ^ v47) * 0x85ebca6b;
        v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
        v50 = (v49 >> 16) ^ v49;
        v51 = (uint8_t)v50 & 0x7f;
        v52 = v50 >> 7;
        for (;;) {
            v53 = v52 & v46;
            v54 = ((char *)(v44)) + (uint64_t)v53 * 144;
            v55 = *(uint128_t *)v54;
            v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v56 != 0) {
                v57 = (uint16_t)v56;
                do {
                    v58 = ctz32(v57);
                    if (*(uint32_u *)(((char *)(v54)) + ((uint64_t)v58 << 3) + 16) == v47) {
                        v45 = v58 | (v53 << 4);
                        goto break_b27;
                    }
                    v59 = (v57 - 1) & v57;
                    v57 = v59;
                } while (v57 != 0);
            }
            if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) {
                v45 = 0xffffffff;
                break;
            }
            v52 = v53 + 1;
        }
    }
break_b27:
    v60 = v42 * as_f32(local_d0);
    v61 = *(float_u *)(*(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v44)) + (uint64_t)(v45 >> 4) * 144 + ((uint64_t)(v45 & 0xf) << 3) + 20) << 3)) + 40);
    sub_140577660(v5->f0x8_64);
    v62 = v4->f0x30_32;
    v63 = (void *)v4->f0x38_64;
    if (v62 == 0) {
        v64 = 0xffffffff;
    } else {
        v65 = v62 - 1;
        v66 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v67 = ((v66 >> 16) ^ v66) * 0x85ebca6b;
        v68 = ((v67 >> 13) ^ v67) * 0xc2b2ae35;
        v69 = (v68 >> 16) ^ v68;
        v70 = (uint8_t)v69 & 0x7f;
        v71 = v69 >> 7;
        for (;;) {
            v72 = v71 & v65;
            v73 = ((char *)(v63)) + (uint64_t)v72 * 144;
            v74 = *(uint128_t *)v73;
            v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v75 != 0) {
                v76 = (uint16_t)v75;
                do {
                    v77 = ctz32(v76);
                    if (*(uint32_u *)(((char *)(v73)) + ((uint64_t)v77 << 3) + 16) == v66) {
                        v64 = v77 | (v72 << 4);
                        goto L_b36;
                    }
                    v78 = (v76 - 1) & v76;
                    v76 = v78;
                } while (v76 != 0);
            }
            if (movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0)) != 0) break;
            v71 = v72 + 1;
        }
        v64 = 0xffffffff;
    }
L_b36:
    v79 = v61 * as_f32(local_d0);
    v80 = *(float_u *)(*(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v63)) + (uint64_t)(v64 >> 4) * 144 + ((uint64_t)(v64 & 0xf) << 3) + 20) << 3)) + 44);
    sub_140577660(v5->f0x8_64);
    v81 = v4->f0x30_32;
    v82 = (void *)v4->f0x38_64;
    if (v81 == 0) {
        v83 = 0xffffffff;
    } else {
        v84 = v81 - 1;
        v85 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v86 = ((v85 >> 16) ^ v85) * 0x85ebca6b;
        v87 = ((v86 >> 13) ^ v86) * 0xc2b2ae35;
        v88 = (v87 >> 16) ^ v87;
        v89 = (uint8_t)v88 & 0x7f;
        v90 = v88 >> 7;
        for (;;) {
            v91 = v90 & v84;
            v92 = ((char *)(v82)) + (uint64_t)v91 * 144;
            v93 = *(uint128_t *)v92;
            v94 = movemask8x16(v_eq8x16(v93, v_shuffle8x16(v89, v89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v94 != 0) {
                v95 = (uint16_t)v94;
                do {
                    v96 = ctz32(v95);
                    if (*(uint32_u *)(((char *)(v92)) + ((uint64_t)v96 << 3) + 16) == v85) {
                        v83 = v96 | (v91 << 4);
                        goto break_b45;
                    }
                    v97 = (v95 - 1) & v95;
                    v95 = v97;
                } while (v95 != 0);
            }
            if (movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0)) != 0) {
                v83 = 0xffffffff;
                break;
            }
            v90 = v91 + 1;
        }
    }
break_b45:
    v98 = v80 * as_f32(local_d0);
    v99 = *(float_u *)(*(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v82)) + (uint64_t)(v83 >> 4) * 144 + ((uint64_t)(v83 & 0xf) << 3) + 20) << 3)) + 48);
    sub_140577660(v5->f0x8_64);
    v100 = v4->f0x30_32;
    v101 = (void *)v4->f0x38_64;
    if (v100 == 0) {
        v102 = 0xffffffff;
    } else {
        v103 = v100 - 1;
        v104 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v105 = ((v104 >> 16) ^ v104) * 0x85ebca6b;
        v106 = ((v105 >> 13) ^ v105) * 0xc2b2ae35;
        v107 = (v106 >> 16) ^ v106;
        v108 = (uint8_t)v107 & 0x7f;
        v109 = v107 >> 7;
        for (;;) {
            v110 = v109 & v103;
            v111 = ((char *)(v101)) + (uint64_t)v110 * 144;
            v112 = *(uint128_t *)v111;
            v113 = movemask8x16(v_eq8x16(v112, v_shuffle8x16(v108, v108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v113 != 0) {
                v114 = (uint16_t)v113;
                do {
                    v115 = ctz32(v114);
                    if (*(uint32_u *)(((char *)(v111)) + ((uint64_t)v115 << 3) + 16) == v104) {
                        v102 = v115 | (v110 << 4);
                        goto L_b54;
                    }
                    v116 = (v114 - 1) & v114;
                    v114 = v116;
                } while (v114 != 0);
            }
            if (movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0)) != 0) break;
            v109 = v110 + 1;
        }
        v102 = 0xffffffff;
    }
L_b54:
    v117 = v99 * as_f32(local_d0);
    v118 = *(float_u *)(*(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v101)) + (uint64_t)(v102 >> 4) * 144 + ((uint64_t)(v102 & 0xf) << 3) + 20) << 3)) + 52);
    sub_140577660(v5->f0x8_64);
    v119 = v4->f0x30_32;
    v120 = (void *)v4->f0x38_64;
    if (v119 == 0) {
        v121 = 0xffffffff;
    } else {
        v122 = v119 - 1;
        v123 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v124 = ((v123 >> 16) ^ v123) * 0x85ebca6b;
        v125 = ((v124 >> 13) ^ v124) * 0xc2b2ae35;
        v126 = (v125 >> 16) ^ v125;
        v127 = (uint8_t)v126 & 0x7f;
        v128 = v126 >> 7;
        for (;;) {
            v129 = v128 & v122;
            v130 = ((char *)(v120)) + (uint64_t)v129 * 144;
            v131 = *(uint128_t *)v130;
            v132 = movemask8x16(v_eq8x16(v131, v_shuffle8x16(v127, v127, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v132 != 0) {
                v133 = (uint16_t)v132;
                do {
                    v134 = ctz32(v133);
                    if (*(uint32_u *)(((char *)(v130)) + ((uint64_t)v134 << 3) + 16) == v123) {
                        v121 = v134 | (v129 << 4);
                        goto break_b63;
                    }
                    v135 = (v133 - 1) & v133;
                    v133 = v135;
                } while (v133 != 0);
            }
            if (movemask8x16(v_select8x16(v131, v_neg8x16(v131), v131) & v_ne8x16(v131, 0)) != 0) {
                v121 = 0xffffffff;
                break;
            }
            v128 = v129 + 1;
        }
    }
break_b63:
    v136 = v118 * as_f32(local_d0);
    v137 = *(float_u *)(*(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v120)) + (uint64_t)(v121 >> 4) * 144 + ((uint64_t)(v121 & 0xf) << 3) + 20) << 3)) + 56);
    sub_140577660(v5->f0x8_64);
    v138 = v137 * as_f32(local_d0);
    v139 = sub_143d04f50(((struct s_14006d010_1 *)(sub_144ec2d10(*(uint32_u *)v2))));
    v140 = a1->f0x98_32;
    if (v140 != 2) {
        if ((v140 & 0xfffffffe) == 6) {
            v141 = v41 * as_f32((uint32_t)v139);
            if ((int32_t)a1->f0x4c_32 < 1) goto L_b80;
            v142 = *(float_u *)(a1->f0x50_64 + 260);
            v141 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v142 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v142 == 0.0f), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)))) * v141;
            goto L_b80;
        }
    } else if ((uint8_t)sub_1408211d0(a1->f0xac_32) != 0) {
        v141 = as_f32((uint32_t)v139 ^ 0x80000000);
        goto L_b80;
    }
    if (a1->f0x159_8 != 1) {
        v143 = a1->f0x10c_32;
        if (a1->f0x15a_8 != 1) {
            if (v143 <= 0) {
                v138 = v98;
            }
            v141 = v138 * as_f32((uint32_t)v139);
        } else {
            if (v143 <= 0) {
                v136 = v79;
            }
            v141 = v136 * as_f32((uint32_t)v139);
        }
    } else {
        if ((int32_t)a1->f0x10c_32 <= 0) {
            v117 = v60;
        }
        v141 = v117 * as_f32((uint32_t)v139);
    }
L_b80:
    v144 = a1->f0x144_f32;
    v145 = *(float_u *)&g_1492e3308;
    if (!(1.0f > v144)) {
        if (!(v144 > 1.0f)) goto L_b86;
        v144 = v144 - v145;
        v146 = !(1.0f > v144);
    } else {
        v144 = v144 + v145;
        v146 = !(v144 > 1.0f);
    }
    a1->f0x144_f32 = v144;
    if (!v146) {
        a1->f0x144_32 = 0x3f800000;
        v144 = 1.0f;
    }
L_b86:
    ((uint64_t (*)(FD_ANYARGS))sub_14380b330)(*(uint32_u *)v2, *(uint8_t *)(v1 + 250),   &v147);
    v148 = v5->f0x8_64;
    v149 = (uint128_t)as_u32(v144 * as_f32((uint32_t)v147) * v141);
    local_c8 = v_fmul32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), *(uint128_u *)(v1 + 96));
    sub_14084f1f0(v148, &local_c8);
    return;
}

void sub_143d082d0(struct s_143d082d0_0 *a1)
{
    uint64_t v1, v9, v15, v84, v123, v160;
    void *v2, *v18, *v20, *v24, *v33, *v41, *v51, *v71, *v88, *v98, *v107, *v117, *v124, *v133, *v148;
    uint32_t v3, v8, v16, v22, v23, v25, v26, v27, v28, v29, v31, v32, v35, v36, v37, v38, v40, v42, v43,
        v44, v45, v46, v47, v49, v50, v53, v54, v55, v56, v87, v89, v90, v91, v92, v93, v94, v96, v97,
        v100, v101, v102, v103, v105, v106, v109, v110, v111, v112, v113, v115, v116, v119, v120, v121,
        v122, v125, v126, v127, v128, v129, v131, v132, v135, v136, v137, v138, v140, v141, v142, v143,
        v144, v146, v147, v150, v151, v152, v153;
    struct s_143d082d0_32 *v4;
    struct s_143d082d0_33 *v5;
    uint128_t v6, v7, v10, v11, v12, v17, v19, v21, v30, v34, v48, v52, v59, v61, v62, v66, v67, v68,
        v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v86, v95, v99, v114, v118, v130,
        v134, v145, v149, v156, v159, v161;
    struct s_143d082d0_34 *v13;
    struct s_140266500_0 *v14;
    float v39, v57, v58, v60, v63, v64, v65, v69, v85, v104, v154, v155, v157, v158;
    bool v108;
    struct s_143d082d0_42 *v139;
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143d082d0_32 *)sub_144fe37f0(v3);
    v5 = (struct s_143d082d0_33 *)sub_1450bb780(v3);
    v6 = *(uint32_u *)&g_14abbef4c;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    sub_144e40a00(v5, &local_c8);
    v8 = *(uint32_u *)v2;
    v9 = ((uint64_t)(sub_144f80af0(v8)));
    v10 = rcpps(v7);
    v11 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10);
    v12 = v_fmul32x4(v11, v_fsub32x4(local_c8, *(uint128_u *)(v9 + 1840)));
    v13 = (struct s_143d082d0_34 *)sub_144eb3750(v8);
    if (v13 == NULL) {
        *(uint128_t *)(((char *)((void *)a1)) + 224) = 0;
    } else {
        v14 = (struct s_140266500_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v13);
        if (v14 == NULL) {
            *(uint128_t *)(((char *)((void *)a1)) + 224) = 0;
        } else if (sub_140266500(v14, 0xa54d1d66) == 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 224) = 0;
        } else if (sub_140266500(v14, 0x41e5d6a1) == 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 224) = 0;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 81))(v13, v10)   == 0) {
                v15 = 0xffffffff;
            } else {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v13, 21)(v13, 0xffffffff))), ((struct s_14002cac0_1 *)(local_128)), 0xa54d1d66);
                if (*(uint8_t *)local_128 == 0) {
                    v15 = 0xffffffff;
                } else {
                    v15 = *(uint32_u *)&local_128[4];
                }
            }
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v13))->vf29(v15, local_128);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 81))(v13)   == 0) {
                v16 = 0xffffffff;
            } else {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v13, 21)(v13))), ((struct s_14002cac0_1 *)(local_b8)), 0x41e5d6a1);
                if (*(uint8_t *)local_b8 == 0) {
                    v16 = 0xffffffff;
                } else {
                    v16 = *(uint32_u *)&local_b8[4];
                }
            }
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v13))->vf29(v16, local_b8);
            v17 = v_fsub32x4(*(uint128_t *)&local_128[48], *(uint128_u *)&local_b8[48]);
            v18 = ((char *)((void *)a1)) + 208;
            v19 = v_fmul32x4(v11, v_fsub32x4(v17, *(uint128_u *)v18));
            v20 = ((char *)((void *)a1)) + 224;
            v21 = v_fmuladd32x4(v11, v_fsub32x4(v19, *(uint128_u *)v20), v_fneg32x4(v12));
            *(uint128_t *)&a1->f0xf0_32 = v21;
            *(uint128_t *)v20 = v19;
            if (0.001f > as_f32((uint32_t)v21 & 0x7fffffff)) {
                a1->f0xf0_32 = 0;
            }
            if (0.001f > as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3) & 0x7fffffff)) {
                a1->f0xf4_32 = 0;
            }
            if (0.001f > as_f32((uint32_t)(v_shuffle64x2(v21, v21, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                a1->f0xf8_32 = 0;
            }
            *(uint128_t *)v18 = v17;
        }
    }
    v22 = v4->f0x30_32;
    if (__builtin_expect(!!(v22 == 0), 0)) {
        v23 = 0xffffffff;
        v24 = (void *)v4->f0x38_64;
    } else {
        v25 = v22 - 1;
        v26 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v27 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
        v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
        v24 = (void *)v4->f0x38_64;
        v29 = (v28 >> 16) ^ v28;
        v30 = (uint8_t)v29 & 0x7f;
        v31 = v29 >> 7;
        for (;;) {
            v32 = v31 & v25;
            v33 = ((char *)(v24)) + (uint64_t)v32 * 144;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v35 != 0) {
                v36 = (uint16_t)v35;
                do {
                    v37 = ctz32(v36);
                    if (*(uint32_u *)(((char *)(v33)) + ((uint64_t)v37 << 3) + 16) == v26) {
                        v23 = v37 | (v32 << 4);
                        goto break_b27;
                    }
                    v38 = (v36 - 1) & v36;
                    v36 = v38;
                } while (v36 != 0);
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                v23 = 0xffffffff;
                break;
            }
            v31 = v32 + 1;
        }
    }
break_b27:
    v39 = *(float_u *)(*(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v24)) + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20) << 3)) + 84);
    sub_140577660(v5->f0x8_64);
    v40 = v4->f0x30_32;
    v41 = (void *)v4->f0x38_64;
    if (v40 == 0) {
        v42 = 0xffffffff;
    } else {
        v43 = v40 - 1;
        v44 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v45 = ((v44 >> 16) ^ v44) * 0x85ebca6b;
        v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
        v47 = (v46 >> 16) ^ v46;
        v48 = (uint8_t)v47 & 0x7f;
        v49 = v47 >> 7;
        for (;;) {
            v50 = v49 & v43;
            v51 = ((char *)(v41)) + (uint64_t)v50 * 144;
            v52 = *(uint128_t *)v51;
            v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v53 != 0) {
                v54 = (uint16_t)v53;
                do {
                    v55 = ctz32(v54);
                    if (*(uint32_u *)(((char *)(v51)) + ((uint64_t)v55 << 3) + 16) == v44) {
                        v42 = v55 | (v50 << 4);
                        goto break_b36;
                    }
                    v56 = (v54 - 1) & v54;
                    v54 = v56;
                } while (v54 != 0);
            }
            if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) {
                v42 = 0xffffffff;
                break;
            }
            v49 = v50 + 1;
        }
    }
break_b36:
    v57 = v39 * *(float_u *)local_128;
    v58 = *(float_u *)(*(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v41)) + (uint64_t)(v42 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3) + 20) << 3)) + 80);
    sub_140577660(v5->f0x8_64);
    v59 = *(uint128_t *)&a1->f0xf0_32;
    v60 = v58 * *(float_u *)&local_128[4];
    v61 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
    v64 = as_f32(rsqrtss(as_u32(v63)));
    v65 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v63) & as_u32(f32_fma(f32_fma(v64 * v64 * v63, -0.5f, 0.5f), v64, v64) * v63));
    if (v65 > 2.0f) {
        v66 = (uint128_t)as_u32(v65 + v65);
        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
        v68 = rcpps(v67);
        v59 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68), v59);
        *(uint128_t *)&a1->f0xf0_32 = v59;
    }
    v69 = a1->f0xd4_f32;
    a1->f0xd4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v69 < -0.1f), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), insert128(0x3dcccccd, as_u32(f32_min_x86(0.1f, v69)), 0, 32));
    v70 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    v71 = (void *)(v1 + 80);
    v72 = *(uint128_t *)v71;
    v73 = v_shuffle32x4(v_fmul32x4(v70, u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fmuladd32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)), u128(0x3f800000, 0x0), v70), u128(0x4120000041200000, 0x4120000041200000), v_fmul32x4(v59, u128(0xbfc00000bfc00000, 0xbfc00000bfc00000)));
    v76 = *(uint128_t *)(v1 + 64);
    v77 = v_shuffle32x4(v_fmul32x4(v75, v72), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = v_shuffle32x4(v_fmul32x4(v75, v76), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = (uint128_t)as_u32(v57 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))));
    v82 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))) * v60);
    v83 = v_fmuladd32x4(v72, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v76)));
    if (a1->f0x15b_8 != 0) {
        v83 = v_fmul32x4(v83, u128(0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd));
    }
    if (a1->f0x98_32 == 5) {
        v83 = v_fmul32x4(v83, 0);
    }
    v84 = v5->f0x8_64;
    v85 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)), 0.10204081f, 1.0f);
    v86 = (uint32_t)~(int32_t)-(int32_t)(v85 < 0.0f) & as_u32(f32_min_x86(2.0f, v85));
    local_d8 = v_fmul32x4(v83, v_shuffle32x4(v86, v86, 0, 0, 0, 0));
    sub_14084f1f0(v84, &local_d8);
    v87 = v4->f0x30_32;
    v88 = (void *)v4->f0x38_64;
    if (v87 == 0) {
        v89 = 0xffffffff;
    } else {
        v90 = v87 - 1;
        v91 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v92 = ((v91 >> 16) ^ v91) * 0x85ebca6b;
        v93 = ((v92 >> 13) ^ v92) * 0xc2b2ae35;
        v94 = (v93 >> 16) ^ v93;
        v95 = (uint8_t)v94 & 0x7f;
        v96 = v94 >> 7;
        for (;;) {
            v97 = v96 & v90;
            v98 = ((char *)(v88)) + (uint64_t)v97 * 144;
            v99 = *(uint128_t *)v98;
            v100 = movemask8x16(v_eq8x16(v99, v_shuffle8x16(v95, v95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v100 != 0) {
                v101 = (uint16_t)v100;
                do {
                    v102 = ctz32(v101);
                    if (*(uint32_u *)(((char *)(v98)) + ((uint64_t)v102 << 3) + 16) == v91) {
                        v89 = v102 | (v97 << 4);
                        goto L_b51;
                    }
                    v103 = (v101 - 1) & v101;
                    v101 = v103;
                } while (v101 != 0);
            }
            if (movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0)) != 0) break;
            v96 = v97 + 1;
        }
        v89 = 0xffffffff;
    }
L_b51:
    v104 = *(float_u *)(*(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v88)) + (uint64_t)(v89 >> 4) * 144 + ((uint64_t)(v89 & 0xf) << 3) + 20) << 3)) + 88);
    sub_140577660(v5->f0x8_64);
    v105 = v4->f0x30_32;
    v106 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
    v107 = (void *)v4->f0x38_64;
    v108 = v105 == 0;
    if (v108) {
        v109 = 0xffffffff;
    } else {
        v110 = ((v106 >> 16) ^ v106) * 0x85ebca6b;
        v111 = ((v110 >> 13) ^ v110) * 0xc2b2ae35;
        v112 = (v111 >> 16) ^ v111;
        v113 = v105 - 1;
        v114 = (uint8_t)v112 & 0x7f;
        v115 = v112 >> 7;
        for (;;) {
            v116 = v115 & v113;
            v117 = ((char *)(v107)) + (uint64_t)v116 * 144;
            v118 = *(uint128_t *)v117;
            v119 = movemask8x16(v_eq8x16(v118, v_shuffle8x16(v114, v114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v119 != 0) {
                v120 = (uint16_t)v119;
                do {
                    v121 = ctz32(v120);
                    if (*(uint32_u *)(((char *)(v117)) + ((uint64_t)v121 << 3) + 16) == v106) {
                        v109 = v121 | (v116 << 4);
                        goto break_b60;
                    }
                    v122 = (v120 - 1) & v120;
                    v120 = v122;
                } while (v120 != 0);
            }
            if (movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0)) != 0) {
                v109 = 0xffffffff;
                break;
            }
            v115 = v116 + 1;
        }
    }
break_b60:
    v123 = *(uint32_u *)(((char *)(v107)) + (uint64_t)(v109 >> 4) * 144 + ((uint64_t)(v109 & 0xf) << 3) + 20);
    v124 = (void *)v4->f0x28_64;
    if (v108) {
        v125 = 0xffffffff;
    } else {
        v126 = v105 - 1;
        v127 = ((v106 >> 16) ^ v106) * 0x85ebca6b;
        v128 = ((v127 >> 13) ^ v127) * 0xc2b2ae35;
        v129 = (v128 >> 16) ^ v128;
        v130 = (uint8_t)v129 & 0x7f;
        v131 = v129 >> 7;
        for (;;) {
            v132 = v131 & v126;
            v133 = ((char *)(v107)) + (uint64_t)v132 * 144;
            v134 = *(uint128_t *)v133;
            v135 = movemask8x16(v_eq8x16(v134, v_shuffle8x16(v130, v130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v135 != 0) {
                v136 = (uint16_t)v135;
                do {
                    v137 = ctz32(v136);
                    if (*(uint32_u *)(((char *)(v133)) + ((uint64_t)v137 << 3) + 16) == v106) {
                        v125 = v137 | (v132 << 4);
                        goto L_b69;
                    }
                    v138 = (v136 - 1) & v136;
                    v136 = v138;
                } while (v136 != 0);
            }
            if (movemask8x16(v_select8x16(v134, v_neg8x16(v134), v134) & v_ne8x16(v134, 0)) != 0) break;
            v131 = v132 + 1;
        }
        v125 = 0xffffffff;
    }
L_b69:
    v139 = ((struct s_140384900_35 *)(*(ptr_u *)(((char *)(v124)) + (v123 << 3))));
    if (v108) {
        v140 = 0xffffffff;
    } else {
        v141 = v105 - 1;
        v142 = ((v106 >> 16) ^ v106) * 0x85ebca6b;
        v143 = ((v142 >> 13) ^ v142) * 0xc2b2ae35;
        v144 = (v143 >> 16) ^ v143;
        v145 = (uint8_t)v144 & 0x7f;
        v146 = v144 >> 7;
        for (;;) {
            v147 = v146 & v141;
            v148 = ((char *)(v107)) + (uint64_t)v147 * 144;
            v149 = *(uint128_t *)v148;
            v150 = movemask8x16(v_eq8x16(v149, v_shuffle8x16(v145, v145, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v150 != 0) {
                v151 = (uint16_t)v150;
                do {
                    v152 = ctz32(v151);
                    if (*(uint32_u *)(((char *)(v148)) + ((uint64_t)v152 << 3) + 16) == v106) {
                        v140 = v152 | (v147 << 4);
                        goto break_b78;
                    }
                    v153 = (v151 - 1) & v151;
                    v151 = v153;
                } while (v151 != 0);
            }
            if (movemask8x16(v_select8x16(v149, v_neg8x16(v149), v149) & v_ne8x16(v149, 0)) != 0) {
                v140 = 0xffffffff;
                break;
            }
            v146 = v147 + 1;
        }
    }
break_b78:
    v154 = v104 * *(float_u *)&local_128[4];
    v155 = v139->f0x5c_f32;
    if (__builtin_expect(!!(a1->f0x159_8 != 0 || a1->f0x8c_32 == 0), 0)) {
        v156 = (uint128_t)as_u32(v155 * v154);
    } else if (a1->f0x15a_8 != 1) {
        if (__builtin_expect(!!(a1->f0x15b_8 == 0), 1)) {
            v156 = (uint128_t)as_u32(v154);
        } else {
            v157 = *(float_u *)(*(uint64_u *)(((char *)(v124)) + ((uint64_t)*(uint32_u *)(((char *)(v107)) + (uint64_t)(v140 >> 4) * 144 + ((uint64_t)(v140 & 0xf) << 3) + 20) << 3)) + 100);
            v156 = (uint128_t)as_u32(v154 * v157);
        }
    } else {
        v158 = *(float_u *)(*(uint64_u *)(((char *)(v124)) + ((uint64_t)*(uint32_u *)(((char *)(v107)) + (uint64_t)(v125 >> 4) * 144 + ((uint64_t)(v125 & 0xf) << 3) + 20) << 3)) + 96);
        v156 = (uint128_t)as_u32(v154 * v158);
    }
    v159 = sub_143d04f50(((struct s_14006d010_1 *)(sub_144ec2d10(*(uint32_u *)v2))));
    v160 = v5->f0x8_64;
    v161 = (uint128_t)as_u32(as_f32((uint32_t)v159) * as_f32((uint32_t)(v156 ^ u128(0x8000000080000000, 0x8000000080000000))));
    local_e8 = v_fmul32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), *(uint128_u *)v71);
    sub_14084f1f0(v160, &local_e8);
    return;
}

void sub_143d08ce0(struct s_143d08ce0_0 *a1)
{
    uint32_t v1, v7, v8;
    void *v2, *v6;
    struct s_143d08ce0_32 *v3;
    uint64_t v4, v5;

    a1->f0x161_8 = 0;
    v1 = a1->f0x4c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x50_64;
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
    v5 = 0;
    do {
        v6 = ((char *)(v2)) + v5;
        v7 = *(uint32_u *)v6;
        if (v7 == 0x1ffff) goto continue_143d08d56;
        v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
        if ((~v8 & v3->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v7 & 0xfffe0000) && v3->f0x0_64 != 0) {
            *(uint8_t *)(((char *)(v6)) + 5) = 0;
            *(uint16_u *)(((char *)(v6)) + 277) = 0;
        }
    continue_143d08d56:
        v5 = v5 + 288;
    } while (v4 != v5);
    return;
}

void sub_143d08d70(struct s_143d08d70_0 *a1, void *a2)
{
    uint64_t v1, v131;
    void *v2, *v10, *v21, *v30, *v55, *v66;
    uint32_t v3, v12, v20, v22, v23, v24, v25, v26, v28, v29, v32, v33, v34, v35, v54, v57, v58, v59,
        v60, v61, v62, v64, v65, v68, v69, v70, v71, v91, v102;
    struct s_143d08d70_32 *v4;
    uint128_t v5, v6, v7, v11, v13, v14, v15, v16, v17, v18, v27, v31, v39, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v63, v67, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v92, v94, v95, v96, v97, v98, v99, v100, v104, v105, v107,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v122, v123, v124, v127, v128, v129,
        v130;
    struct s_143d08d70_33 *v8;
    struct s_143d08d70_34 *v9;
    float v19, v36, v37, v38, v40, v56, v72, v101, v106, v108, v109, v121, v125;
    struct s_143d08d70_39 *v93;
    bool v103, v110, v126;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[12];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143d08d70_32 *)sub_144dd1230(v3);
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x10_8 & 1) == 0) {
        return;
    }
    if (v4->f0x14_32 != 2) {
        return;
    }
    v5 = *(uint128_t *)(v1 + 64);
    v6 = *(uint128_t *)(v1 + 80);
    v7 = *(uint128_t *)(v1 + 96);
    v8 = (struct s_143d08d70_33 *)sub_144fe37f0(v3);
    v9 = (struct s_143d08d70_34 *)sub_1450bb780(v3);
    v10 = ((char *)(a2)) + 64;
    v11 = *(uint128_t *)v10;
    v12 = v8->f0x30_32;
    local_128 = v5;
    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_fmul32x4(v6, v_fcmp_olt32x4(0, v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v11)), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    local_138 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v19 = as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (__builtin_expect(!!(v12 == 0), 0)) {
        v20 = 0xffffffff;
        v21 = (void *)v8->f0x38_64;
    } else {
        v22 = v12 - 1;
        v23 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v24 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
        v21 = (void *)v8->f0x38_64;
        v26 = (v25 >> 16) ^ v25;
        v27 = (uint8_t)v26 & 0x7f;
        v28 = v26 >> 7;
        for (;;) {
            v29 = v28 & v22;
            v30 = ((char *)(v21)) + (uint64_t)v29 * 144;
            v31 = *(uint128_t *)v30;
            v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v32 != 0) {
                v33 = (uint16_t)v32;
                do {
                    v34 = ctz32(v33);
                    if (*(uint32_u *)(((char *)(v30)) + ((uint64_t)v34 << 3) + 16) == v23) {
                        v20 = v34 | (v29 << 4);
                        goto break_b12;
                    }
                    v35 = (v33 - 1) & v33;
                    v33 = v35;
                } while (v33 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0), 0)) {
                v20 = 0xffffffff;
                break;
            }
            v28 = v29 + 1;
        }
    }
break_b12:
    v36 = 2.0f - v19;
    v37 = v36;
    v38 = *(float_u *)(*(uint64_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v21)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3)) + 72);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v9->f0x8_64,   &v39);
    v40 = v38 * as_f32((uint32_t)v39);
    v41 = *(uint128_t *)v10;
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44);
    sub_144e40a00(v9, &local_e8);
    v47 = local_e8;
    v48 = *(uint128_t *)v10;
    v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v47);
    if (a1->f0x98_32 == 0) {
        v37 = v36 * (2.0f - as_f32((uint32_t)sub_14380b390(*(uint32_u *)v2)));
    }
    v54 = v8->f0x30_32;
    v55 = (void *)v8->f0x38_64;
    v56 = v37 * v40;
    if (v54 == 0) {
        v57 = 0xffffffff;
    } else {
        v58 = v54 - 1;
        v59 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v60 = ((v59 >> 16) ^ v59) * 0x85ebca6b;
        v61 = ((v60 >> 13) ^ v60) * 0xc2b2ae35;
        v62 = (v61 >> 16) ^ v61;
        v63 = (uint8_t)v62 & 0x7f;
        v64 = v62 >> 7;
        for (;;) {
            v65 = v64 & v58;
            v66 = ((char *)(v55)) + (uint64_t)v65 * 144;
            v67 = *(uint128_t *)v66;
            v68 = movemask8x16(v_eq8x16(v67, v_shuffle8x16(v63, v63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v68 != 0) {
                v69 = (uint16_t)v68;
                do {
                    v70 = ctz32(v69);
                    if (*(uint32_u *)(((char *)(v66)) + ((uint64_t)v70 << 3) + 16) == v59) {
                        v57 = v70 | (v65 << 4);
                        goto break_b23;
                    }
                    v71 = (v69 - 1) & v69;
                    v69 = v71;
                } while (v69 != 0);
            }
            if (movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0)) != 0) {
                v57 = 0xffffffff;
                break;
            }
            v64 = v65 + 1;
        }
    }
break_b23:
    v72 = *(float_u *)(*(uint64_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v55)) + (uint64_t)(v57 >> 4) * 144 + ((uint64_t)(v57 & 0xf) << 3) + 20) << 3)) + 76);
    ((uint64_t (*)(FD_ANYARGS))sub_140577660)(v9->f0x8_64, local_118);
    v73 = *(uint128_t *)v10;
    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) > 0.0f)), 0)) {
        v76 = 0;
    } else {
        v77 = v_shuffle32x4(v_fmul32x4(v6, v73), 0, 0, 1, 2, 7);
        v78 = v_shuffle32x4(v_fmul32x4(v73, v7), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v77, 0, 2, 4, 6), v_shuffle32x4(v78, v77, 1, 3, 5, 7));
        v80 = v_shuffle32x4(v_fmul32x4(v73, local_128), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v77, 0, 2, 4, 6), v_shuffle32x4(v80, v77, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v81, v79, 0, 2, 4, 6), v_shuffle32x4(v81, v79, 1, 3, 5, 7));
        v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = rsqrtps(v85);
        v87 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v82);
        if (__builtin_expect(!!(!(as_f32((uint32_t)(v87 & local_138)) > 0.1f)), 0)) {
            v76 = 0;
        } else {
            v88 = v_shuffle32x4(v87, v87, 1, 1, 3, 3);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v88) >= 0.0f)), 0)) {
                v76 = 0;
            } else {
                v89 = (uint128_t)as_u32(as_f32((uint32_t)v87) * (v72 * *(float_u *)&local_118[8]) * as_f32((uint32_t)(~insert128(v88, (uint32_t)-(int32_t)(as_f32((uint32_t)v88) == 0.0f), 0, 32) & 0x3f800000)) * (1.0f - a1->f0x10_f32));
                v76 = v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), u128(0xbf800000, 0x0));
            }
        }
    }
    v90 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    v91 = *(uint32_u *)v2;
    v92 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0), v_fsub32x4(v48, v_select32x4(v_fcmp_olt32x4(v_fmul32x4(v46, v46), v51), v_fmul32x4(v46, v53), v_select32x4(v_fcmp_olt32x4(v51, 0), v_fmul32x4(0, v53), v47))));
    v93 = (struct s_143d08d70_39 *)sub_144f80af0(v91);
    if (__builtin_expect(!!(v93 == NULL || (v93->f0x669_8 & 2) == 0), 1)) {
        v94 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = rsqrtps(v96);
        v98 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v96, v_fmul32x4(v97, v97)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97);
        v99 = v_shuffle32x4(v_fmul32x4(v98, v_fmul32x4(v90, v92)), 0, 0, 1, 2, 7);
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)));
        if (0.0f > v101) {
            v102 = a1->f0x98_32;
            if (v102 - 1 <= 3) {
                if (__builtin_expect(!!(a1->f0x100_8 != 1), 0)) {
                    v92 = 0;
                    v76 = 0;
                } else {
                    v103 = (v102 & 6) == 2;
                    if (v102 == 4) {
                        v104 = 0x3dcccccd;
                    } else {
                        v104 = *(uint32_u *)(g_146178a70 + ((uint64_t)v103 << 2));
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_14380b330)(v91, *(uint8_t *)(v1 + 250),   &v105);
                    v106 = as_f32((uint32_t)v104) * (2.0f - as_f32((uint32_t)v105));
                    v107 = insert128(v104, as_u32(v106), 0, 32);
                    v108 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v96)) & as_u32(as_f32((uint32_t)v98) * as_f32((uint32_t)v96))) * v106;
                    v109 = as_f32(as_u32(v101) & (uint32_t)local_138);
                    if (!(v109 > v108) || !(v108 > 0.0f)) {
                        v110 = f32_unordered(v108, 0.0f);
                        if (f32_lessgreater(v108, 0.0f) || v110) {
                            v111 = v92;
                        } else {
                            v111 = 0;
                        }
                        if (!(v109 > v108)) {
                            v111 = v92;
                        }
                    } else {
                        v112 = (uint128_t)as_u32(v109 / v108);
                        v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
                        v114 = rcpps(v113);
                        v111 = v_fmul32x4(v92, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v114, v113, u128(0xbf800000bf800000, 0xbf800000bf800000))), v114, v114));
                    }
                    v115 = *(uint128_t *)(((char *)((void *)a1)) + 288);
                    v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                    v119 = rsqrtps(v118);
                    v120 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119);
                    v121 = as_f32((uint32_t)(insert128(v120, as_u32(as_f32((uint32_t)v120) * as_f32((uint32_t)v118)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v118)), 0, 32))) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != a1->f0x130_f32), v107, insert128(v104, as_u32(v106 * 0.5f), 0, 32)));
                    v122 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v76, v115), v120), 0, 0, 1, 2, 7);
                    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                    v125 = as_f32((uint32_t)(insert128(v124, (uint32_t)-(int32_t)(as_f32((uint32_t)v124) < 0.0f), 0, 32) & (v124 & local_138)));
                    if (!(v125 > v121) || !(v121 > 0.0f)) {
                        v126 = f32_unordered(v121, 0.0f);
                        if (f32_lessgreater(v121, 0.0f) || v126) {
                            v127 = v76;
                        } else {
                            v127 = 0;
                        }
                        if (!(v125 > v121)) {
                            v92 = v111;
                        } else {
                            v92 = v111;
                            v76 = v127;
                        }
                    } else {
                        v128 = (uint128_t)as_u32(v125 / v121);
                        v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
                        v130 = rcpps(v129);
                        v92 = v111;
                        v76 = v_fmul32x4(v76, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v130, v129, u128(0xbf800000bf800000, 0xbf800000bf800000))), v130, v130));
                    }
                }
            }
        }
    }
    local_f8 = v92;
    sub_14084f010(v9->f0x8_64, &local_f8);
    v131 = v9->f0x8_64;
    local_108 = v76;
    sub_14084f1f0(v131, &local_108);
    return;
}

void sub_143d09540(struct s_143d09540_0 *a1)
{
    uint64_t v1, v23, v26, v27, v28, v32, v34, v35;
    void *v2, *v20;
    struct s_143d09540_32 *v3;
    int64_t v4;
    float v5, v7, v17, v24, v33;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v15, v16, v18, v19, v21, v22, v25, v29, v30, v31, v36;
    uint32_t v14;
    uint8_t local_108[8];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = (struct s_143d09540_32 *)sub_144dd1230(*(uint32_u *)v2);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x10_8 & 1) == 0) {
        return;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = 1.0f - a1->f0x10_f32;
    v6 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v5 < 0.02f), 0, 32), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32));
    if (__builtin_expect(!!(a1->f0x42_8 != 0), 0)) {
        v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) * 0.3f), 0, 32);
    }
    v7 = (float)v4;
    if (v3->f0x14_32 != 2) {
        v8 = 0;
    } else {
        local_c8 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_c8, local_a8);
        sub_14534fd20(local_a8, local_108);
        v9 = v_shuffle32x4((uint128_t)*(uint64_u *)local_108, (uint128_t)*(uint32_u *)local_108, 0, 1, 5, 4);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    }
    local_d8 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_d8, local_b8);
    sub_141f90cf0(local_b8);
    v14 = *(uint32_u *)v2;
    v15 = sub_14380b390(v14);
    v16 = *(uint128_t *)(v1 + 64);
    v17 = as_f32((uint32_t)v6) * f32_max_x86(f32_fma(as_f32((uint32_t)v15), -0.3f, 1.0f), 0.0f);
    v18 = v_shuffle32x4(v_fmul32x4(v16, v8), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = (void *)(v1 + 80);
    v21 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = sub_1450bb780(v14) + 8;
    sub_140577660(*(uint64_u *)v23);
    v24 = v7 * 0.0065f;
    v25 = sinf(v24);
    v26 = *(uint64_u *)&g_146df5b88;
    v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
    *(uint64_u *)&g_146df5b88 = v27;
    v28 = *(uint64_u *)v23;
    v29 = (uint128_t)as_u32(f32_fma(0.15f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))), as_f32((uint32_t)v25)) * *(float_u *)local_108 * (v17 * 0.4f * f32_fma(v17, f32_fma(5.340739e-5f, (float)(int32_t)((uint32_t)v27 & 0x7fff), -0.5f), 1.0f)));
    local_e8 = v_fmul32x4(v16, v_shuffle32x4(v29, v29, 0, 0, 0, 0));
    sub_14084f1f0(v28, &local_e8);
    v30 = *(uint128_t *)v20;
    sub_140577660(*(uint64_u *)v23);
    v31 = cosf(v24);
    v32 = *(uint64_u *)&g_146df5b88;
    v33 = f32_fma(0.15f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), as_f32((uint32_t)v31)) * *(float_u *)&local_108[4];
    v34 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
    *(uint64_u *)&g_146df5b88 = v34;
    v35 = *(uint64_u *)v23;
    v36 = (uint128_t)as_u32(v33 * (v17 * 3.0f * f32_fma(v17, f32_fma(5.340739e-5f, (float)(int32_t)((uint32_t)v34 & 0x7fff), -0.5f), 1.0f)));
    local_f8 = v_fmul32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0));
    sub_14084f1f0(v35, &local_f8);
    return;
}

float sub_143d09890(float a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1, v2, v3;

    v1 = as_f32(a5);
    v2 = a2 / a1;
    if (v1 >= v2) {
        v3 = v2 / v1;
    } else {
        v3 = (v1 - v2) * (1.0f - a4) / (1.0f - v1) + 1.0f;
    }
    return f32_max_x86(a3, v3);
}

void sub_143d098d0(uint64_t a1, void *a2, void *a3)
{
    struct s_143d098d0_32 *v1;
    uint128_t v2, v3, v4;
    uint128_t local_78;
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143d098d0_32 *)sub_144e98ba0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_38 = *(uint128_t *)a3;
        sub_14534fd20(&local_38, local_60);
        v3 = (uint128_t)as_u32(v1->f0x24_f32 * 10.0f);
        local_48 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4((uint128_t)*(uint64_u *)local_60, (uint128_t)*(uint32_u *)local_60, 0, 1, 5, 4));
        sub_14534fdc0(&local_78, &local_48);
        v4 = local_78;
        sub_1405682b0(&local_78);
        local_58 = local_78;
        sub_14534fdc0(&local_78, &local_58);
        v2 = v_fadd32x4(v4, local_78);
    }
    *(uint128_t *)a2 = v2;
    return;
}

float sub_143d099a0(struct s_143d099a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_143d099a0_32 *v4;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 1.0f;
    }
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return 1.0f;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_1421f9b10_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v3 + 16)));
        if (v4 == NULL) goto continue_b6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0xad173297)   == 0) goto continue_b6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0xad173297)   == 0) {
            return 1.0f;
        }
        return as_f32(v4->f0xe4_32);
    continue_b6:
        v3 = v3 + 8;
    } while (v2 != v3);
    return 1.0f;
}

int32_t sub_143d09a30(uint64_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v53, *v75, *v78, *v87, *v103, *v116;
    uint32_t v3, v41, v121, v126, v131, v132, v133;
    uint64_t v4, v42, v51, v69, v71, v72, v79, v80, v82, v83, v88, v89, v90, v134;
    float v5, v10, v11, v13, v14, v57, v61, v77, v86, v91, v92, v93, v94, v95, v96, v97, v98, v100, v105,
        v107, v108, v109, v112, v113, v115, v117, v118, v119, v120, v122, v124, v125, v127, v129, v130;
    struct s_144e40a00_0 *v6;
    uint128_t v7, v8, v9, v12, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v49, v55, v56, v58, v59, v60, v62, v63, v64, v65,
        v66, v67, v68, v73, v74, v101, v106, v110, v111, v123, v128;
    struct s_143d09a30_32 *v16;
    struct s_143d09a30_33 *v17;
    v256_t v43, v44, v45, v46, v47, v48;
    int16_t v50, v85;
    struct s_143d09a30_35 *v52, *v54;
    uint8_t v70, v114;
    struct s_143d09a30_37 *v76;
    struct s_143d09a30_40 *v81;
    struct s_143d09a30_42 *v84;
    bool v99, v104;
    struct s_143d09a30_43 *v102;
    uint8_t local_1008[48];
    uint8_t local_fd8[144];
    uint8_t local_f48[32];
    uint128_t local_f28;
    uint8_t local_f18[128];
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint8_t local_e68[1296];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = sub_144eb3750(v3);
    if (__builtin_expect(!!(v4 != *(uint64_u *)&g_14ab56e38), 1)) {
        return 0;
    }
    if (sub_14082c910(v3, *(uint8_t *)(((char *)(v1)) + 250), 0) == 0) {
        return 0;
    }
    v5 = as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (1e-6f > v5) {
        return 0;
    }
    v6 = (struct s_144e40a00_0 *)sub_144db7a10(v3);
    if (v6 == NULL) {
        return 0;
    }
    sub_144e40a00(v6, &local_e78);
    v7 = local_e78;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    v13 = as_f32((uint32_t)v12) * 0.2f;
    v14 = v13 + -2.0f;
    v15 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v14), 0, 32) & insert128(0x40400000, as_u32(3.0f - v13), 0, 32));
    if (0.0f >= as_f32((uint32_t)v15)) {
        return 0;
    }
    v16 = (struct s_143d09a30_32 *)sub_144dd1230(*(uint32_u *)v2);
    if (v16 == NULL) {
        return 0;
    }
    if ((v16->f0x10_8 & 1) == 0) {
        return 0;
    }
    v17 = (struct s_143d09a30_33 *)a5;
    if (v17->f0x1f0_8 != 1) {
        return 0;
    }
    v18 = *(uint128_t *)(((char *)(v1)) + 112);
    if (v16->f0x14_32 == 0) {
        v19 = 0xccbebc20;
    } else {
        v19 = (uint128_t)as_u32(v16->f0x18_f32 + 0.8f);
    }
    local_e98 = v18;
    sub_144dc3790(&local_e98, &local_e88);
    v20 = insert128(v19, as_u32(as_f32((uint32_t)v19) + v17->f0x210_f32), 0, 32);
    *(uint128_t *)&local_fd8[48] = local_e88;
    *(uint128_t *)&local_fd8[96] = v20;
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_f18);
    v21 = *(uint32_u *)(((char *)(v1)) + 88);
    v22 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 80));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
        return 0;
    }
    v30 = *(uint32_u *)(((char *)(v1)) + 72);
    *(uint128_t *)&local_fd8[128] = v27;
    v31 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)(((char *)(v1)) + 64));
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) {
        return 0;
    }
    v39 = *(uint128_t *)&local_f18[16];
    *(uint128_t *)&local_fd8[112] = v36;
    v40 = v_fmul32x4(v_fsub32x4(v39, *(uint128_u *)local_f18), *(uint128_u *)(((char *)((void *)v17)) + 512));
    *(uint32_u *)&local_4b8[368] = 0;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e68)));
    if (*(uint8_t *)(*(uint64_u *)local_e68 + 30) != 3) {
        memcpy(local_958, local_e68, 1296);
    } else {
        v41 = *(uint32_u *)&local_e68[36];
        *(v256_u *)local_958 = *(v256_u *)local_e68;
        *(uint64_u *)&local_958[32] = 256;
        if (v41 != 0) {
            v42 = (uint64_t)v41 << 2;
            if (v41 >= 257) {
                *(uint32_u *)&local_958[32] = v41;
            }
            memcpy(local_930, &local_e68[40], v42);
            *(uint32_u *)&local_958[36] = v41;
        }
        v43 = *(v256_u *)&local_e68[1096];
        v44 = *(v256_u *)&local_e68[1128];
        v45 = *(v256_u *)&local_e68[1064];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_e68[1141];
        *(v256_u *)&local_930[1088] = v44;
        *(v256_u *)&local_930[1056] = v43;
        v46 = *(v256_u *)&local_e68[1184];
        v47 = *(v256_u *)&local_e68[1216];
        *(v256_u *)&local_930[1024] = v45;
        *(v256_u *)local_4b8 = v46;
        *(v256_u *)&local_4b8[32] = v47;
        v48 = *(v256_u *)&local_e68[1264];
        *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e68[1248];
        *(v256_u *)&local_4b8[80] = v48;
    }
    v49 = v_shuffle32x4(*(uint128_t *)&local_fd8[48], (uint128_t)*(uint32_u *)&local_fd8[96], 0, 1, 4, 3);
    *(ptr_u *)local_958 = local_4b8;
    *(uint64_u *)&local_fd8[16] = 0;
    *(ptr_u *)&local_4b8[376] = local_fd8;
    *(uint128_t *)local_fd8 = 0;
    *(uint64_u *)&local_fd8[24] = 0x1ffffffff;
    *(uint32_u *)&local_fd8[32] = 0;
    *(uint8_t *)&local_fd8[36] = 0;
    sub_144ec6720();
    v50 = *(uint16_u *)&local_fd8[28];
    v51 = (uint32_t)v50 << 6;
    v52 = (struct s_143d09a30_35 *)sub_144f97130(v51);
    if (__builtin_expect(!!(v50 != 0 && v52 != NULL), 1)) {
        v53 = ((char *)((void *)v52)) + v51;
        v54 = v52;
        do {
            *(v256_u *)(((char *)((void *)v54)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v54 = v256(0, 0, 0, 0);
            v54->f0x20_64 = 0xffffffff00000000;
            v54->f0x28_16 = 0xffff;
            v54 = ((struct s_1400dd220_37 *)(((char *)((void *)v54)) + 64));
        } while (v54 != v53);
    }
    v55 = v_shuffle32x4(v49, (uint128_t)*(uint32_u *)&local_fd8[48], 0, 1, 2, 4);
    *(ptr_u *)local_fd8 = v52;
    sub_144ec6670();
    *(uint8_t *)&local_fd8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_958)), ((void *)(*(uint64_u *)local_fd8)), *(uint16_u *)&local_fd8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_fd8;
    *(uint64_u *)&local_930[1096] = 96;
    ((void (*)(FD_ANYARGS))sub_1400d0320)(local_958, v1, 0, 0);
    v56 = *(uint128_t *)&local_fd8[128];
    *(uint128_t *)&local_fd8[48] = v40;
    v57 = f32_fma(as_f32((uint32_t)v15), 0.6f, f32_max_x86(f32_fma(as_f32((uint32_t)v40), 0.5f, -0.8f), 0.0f));
    v58 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_fd8[96] = v58;
    *(float_u *)&local_1008[44] = v57;
    v59 = (uint128_t)as_u32(v57 * as_f32((uint32_t)v58));
    v60 = v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)&local_fd8[112]);
    v61 = f32_fma(0.5f, as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3)), as_f32((uint32_t)v15) * 3.8f);
    v62 = v_fmul32x4(v56, v_shuffle32x4(v40, v40, 1, 1, 5, 5));
    *(uint128_t *)local_e68 = v60;
    *(uint128_t *)&local_e68[16] = v60;
    *(uint128_t *)&local_e68[32] = v60;
    *(uint128_t *)&local_e68[48] = v60;
    *(uint128_t *)&local_fd8[112] = insert128(v15, as_u32(v61), 0, 32);
    v63 = v_fmul32x4(v56, v_shuffle32x4((uint128_t)as_u32(v61), (uint128_t)as_u32(v61), 0, 0, 0, 0));
    *(uint128_t *)&local_e68[64] = v63;
    *(uint128_t *)&local_e68[80] = v63;
    *(uint128_t *)&local_e68[96] = v63;
    *(uint128_t *)&local_e68[112] = v63;
    v64 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v65 = v_fneg32x4(v64);
    v66 = v_fmul32x4(v62, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000))), v64, v65));
    *(uint128_t *)&local_f18[32] = v_fadd32x4(v66, u128(0x80000000be800000, 0x8000000080000000));
    *(uint128_t *)&local_f18[48] = v_fadd32x4(v66, u128(0x3e800000, 0x0));
    v67 = rcpps(u128(0x4080000040800000, 0x4080000040800000));
    v68 = v_fmul32x4(v62, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v67), u128(0x4080000040800000, 0x4080000040800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v67, v67));
    *(uint128_t *)&local_f18[64] = v_fadd32x4(v68, u128(0x80000000be800000, 0x8000000080000000));
    *(uint128_t *)&local_f18[80] = v_fadd32x4(v68, u128(0x3e800000, 0x0));
    *(uint64_u *)&local_f18[96] = 0;
    *(uint64_u *)&local_f18[104] = 0x3e800000;
    *(uint64_u *)&local_f18[112] = 0;
    *(uint64_u *)&local_f18[120] = 0x3e800000;
    v69 = 0;
    v70 = 0;
    do {
        v71 = (uint64_t)local_1008 + (v69 << 2) + 112;
        *(uint32_u *)v71 = 0x3f800000;
        if (v69 < 4 || (v70 & 1) != 0) {
            v72 = (uint64_t)local_1008 + (v69 << 4);
            v73 = v_fadd32x4(v55, *(uint128_u *)(v72 + 272));
            v74 = v_fadd32x4(v73, *(uint128_u *)(v72 + 416));
            v75 = (void *)sub_144febb80(local_958);
            *(uint128_t *)local_f48 = v73;
            *(uint128_t *)&local_f48[16] = v74;
            local_f28 = u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd);
            sub_1453159b0(v75, local_f48, &local_f28);
            if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0) != 0) {
                v76 = ((struct s_143d09a30_37 *)(*(ptr_u *)local_fd8));
                v77 = v76->f0x2c_f32;
                *(float_u *)v71 = v77;
                v78 = (void *)sub_14540d1f0(v76->f0x20_32);
                if (v78 == NULL) {
                    v70 = v70 | (1.0f > v77);
                } else {
                    v79 = *(uint64_u *)(*(uint64_u *)local_fd8 + 32);
                    v80 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v79 << 4);
                    if (*(uint16_u *)(v80 + 8) != (uint16_t)(v79 >> 16)) {
                        v70 = v70 | (1.0f > v77);
                    } else {
                        v81 = ((struct s_143d09a30_40 *)(*(ptr_u *)v80));
                        if (v81 == NULL) {
                            v70 = v70 | (1.0f > v77);
                        } else {
                            v82 = v81->f0xf8_64;
                            v83 = v79 >> 32;
                            if ((uint16_t)(v79 >> 32) != 0xfffe) {
                                v84 = ((struct s_14012c050_35 *)(*(ptr_u *)(v81->f0x8_64 + 32)));
                                if (v84->f0x10_8 == 6) {
                                    if (v84->f0x88_64 != 0) {
                                        *(ptr_u *)&local_fd8[128] = v78;
                                        v85 = (uint16_t)sub_1403dc2f0(v81, v83);
                                        if (v85 == 0xffff) {
                                            v70 = v70 | (1.0f > v77);
                                            goto L_b43;
                                        }
                                        v82 = v82 & *(uint64_u *)(v84->f0x88_64 + ((uint32_t)v85 << 4));
                                        v78 = *(ptr_u *)&local_fd8[128];
                                    }
                                }
                            }
                            if (((uint8_t)v82 & 0x40) == 0) {
                                v70 = v70 | (1.0f > v77);
                            } else {
                                VCALL(v78, 71)(v78, local_f48);
                                if (!(15.0f > (*(float_u *)&local_f48[20] - *(float_u *)&local_f48[4]) * 0.5f)) {
                                    v70 = v70 | (1.0f > v77);
                                } else {
                                    *(uint32_u *)v71 = 0x3f800000;
                                    v86 = 1.0f;
                                    v70 = v70 | (1.0f > v86);
                                }
                            }
                        }
                    }
                }
            }
        L_b43:
            sub_144e71130(*(uint32_u *)&local_fd8[24]);
            *(uint16_u *)&local_fd8[30] = 0;
            *(uint32_u *)&local_fd8[32] = 0;
            v87 = *(ptr_u *)local_fd8;
            if (v87 == NULL) goto continue_b47;
            memset(v87, 0, (uint32_t)*(uint16_u *)&local_fd8[28] << 6);
            if (*(uint16_u *)&local_fd8[28] == 0) goto continue_b47;
            v88 = 0;
            v89 = 42;
            do {
                v88 = v88 + 1;
                v90 = *(uint64_u *)local_fd8 + v89;
                *(uint64_u *)(v90 - 10) = 0xffffffff00000000;
                *(uint8_t *)v90 = 0;
                *(uint16_u *)(v90 - 2) = 0xffff;
                v89 = v89 + 64;
            } while (v88 < *(uint16_u *)&local_fd8[28]);
        } else {
            v70 = 0;
        }
    continue_b47:
        v69 = v69 + 1;
    } while (v69 != 6);
    v91 = *(float_u *)&local_fd8[64];
    v92 = *(float_u *)&local_fd8[68];
    v93 = *(float_u *)&local_1008[44];
    v94 = *(float_u *)&local_fd8[72];
    v95 = *(float_u *)&local_fd8[76];
    v96 = v93 + v93;
    v97 = 0.5f * (v92 + v91);
    v98 = 0.5f * (v95 + v94);
    v99 = 0.5f > v96 * as_f32(as_u32(v91 - v92) & 0x7fffffff);
    if (__builtin_expect(!!(v99), 0)) {
        v100 = 0.15f - v97 + v98;
    } else {
        v100 = 0.0f;
    }
    v101 = *(uint128_t *)&local_fd8[48];
    v102 = (struct s_143d09a30_43 *)a5;
    v103 = (void *)a6;
    v104 = 0.5f > v96 * as_f32(as_u32(v94 - v95) & 0x7fffffff);
    v105 = as_f32((uint32_t)v101) * (as_f32((uint32_t)v15) * (v5 * -0.1f * f32_sqrt(as_f32((uint32_t)a3 & 0x7fffffff)))) * v102->f0x214_f32 * (v100 * f32_fma(0.5f, v98 + v97, -1.0f)) / f32_max_x86(as_f32((uint32_t)a4), 1.0f);
    v106 = ~insert128(v101, (uint32_t)-(int32_t)(v105 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v105)), 0, 32);
    v107 = as_f32((uint32_t)v106) * 10.0f;
    v108 = v102->f0xbc_f32;
    v109 = *(float_u *)v103;
    if (__builtin_expect(!!(!(v107 > 0.0f)), 0)) {
        v110 = (uint128_t)as_u32(v109);
        v111 = *(uint128_t *)&local_fd8[96];
    } else {
        v111 = *(uint128_t *)&local_fd8[96];
        v112 = v108 * as_f32((uint32_t)v111 ^ 0x80000000);
        v113 = f32_fma(v112 - v109, v107, v109);
        if (!(v112 > v109)) {
            v110 = v_select32x4(insert128(v106, (uint32_t)-(int32_t)(v113 < v112), 0, 32), (uint128_t)as_u32(v112), (uint128_t)as_u32(f32_min_x86(v109, v113)));
        } else {
            v110 = v_select32x4(insert128(v106, (uint32_t)-(int32_t)(v113 < v109), 0, 32), (uint128_t)as_u32(v109), (uint128_t)as_u32(f32_min_x86(v112, v113)));
        }
    }
    v114 = v99 | v104;
    *(uint32_u *)v103 = v110;
    v115 = as_f32((uint32_t)v_select32x4(insert128(v110, (uint32_t)-(int32_t)(as_f32((uint32_t)v110) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v110, (uint32_t)-(int32_t)(as_f32((uint32_t)v110) == 0.0f), 0, 32) & 0x3f800000));
    if (f32_lessgreater(v115, as_f32((uint32_t)v111)) || f32_unordered(v115, as_f32((uint32_t)v111))) {
        *(uint32_u *)a7 = insert128(v110, as_u32(as_f32((uint32_t)v110) / v108), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    v116 = (void *)a8;
    *(uint32_u *)v116 = 0;
    if (v114 != 0) {
        v117 = v102->f0x218_f32;
        if (v117 > 0.0f) {
            v119 = *(float_u *)&local_fd8[84];
            v118 = *(float_u *)&local_fd8[80];
            v120 = as_f32(as_u32(v118 - v119) & 0x7fffffff);
            if (!(0.5f > (v120 + v120) * *(float_u *)&local_fd8[112])) {
                v121 = *(uint32_u *)v103;
                *(uint32_u *)v103 = v121;
            } else {
                v122 = f32_fma(v117 * -4.0f, f32_fma(v119 + v118, -0.5f, 1.0f), as_f32((uint32_t)a3));
                v123 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v122 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v122)), 0, 32));
                v124 = f32_min_x86(as_f32((uint32_t)v123) - as_f32((uint32_t)a3), 0.0f) * as_f32((uint32_t)a2);
                *(float_u *)v116 = v124;
                v125 = as_f32((uint32_t)(insert128(v123, as_u32(v124), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v106 = insert128(0x3f800000, as_u32((1.0f - v125) * as_f32((uint32_t)v106)), 0, 32);
                if (!f32_lessgreater(v124, 0.0f)) {
                    v126 = *(uint32_u *)v103;
                    *(uint32_u *)v103 = v126;
                } else {
                    v127 = as_f32((uint32_t)v111) * v108;
                    v128 = insert128(v111, as_u32(v127), 0, 32);
                    v129 = *(float_u *)v103;
                    v130 = f32_fma(v125, v127 - v129, v129);
                    if (!(v127 > v129)) {
                        v131 = v_select32x4(insert128(v111, (uint32_t)-(int32_t)(v130 < v127), 0, 32), v128, (uint128_t)as_u32(f32_min_x86(v129, v130)));
                        *(uint32_u *)v103 = v131;
                    } else {
                        v132 = v_select32x4(insert128(v111, (uint32_t)-(int32_t)(v130 < v129), 0, 32), (uint128_t)as_u32(v129), insert128(v111, as_u32(f32_min_x86(v127, v130)), 0, 32));
                        *(uint32_u *)v103 = v132;
                    }
                }
            }
        }
    }
    v133 = ((uint64_t)local_958 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v106) > 0.0f);
    sub_144e510e0(((struct class_1463708a0 *)(local_fd8)));
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v134 = *(uint64_u *)&local_4b8[392];
    if (__builtin_expect(!!((uint64_t)local_328 != v134 && v134 != 0), 1)) {
        sub_144d9c130(v134);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_958)));
    return v133;
}

void sub_143d0a6e0(struct s_143d0a6e0_0 *a1)
{
    void *v1;
    uint128_t v2, v4, v6, v7, v8, v20;
    struct s_144e40a00_0 *v3;
    float v5, v9, v10, v19;
    uint32_t v11, v22;
    uint64_t v12, v23, v24, v25, v26;
    v256_t v13, v14, v15, v16, v17, v18;
    struct s_140f0a560_0 *v21;
    uint8_t local_de8[32];
    uint128_t local_dc8;
    uint8_t local_db8[16];
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    a1->f0x668_8 = a1->f0x668_8 & 0xef;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = VCALL(v1, 67)(v1, &local_dc8);
    v3 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v1)) + 156));
    if (v3 != NULL) {
        sub_144e40a00(v3, local_8b8);
        v4 = *(uint32_u *)&g_14abbef4c;
        local_dc8 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_t *)local_8b8, local_dc8);
    }
    v5 = a1->f0x6f0_f32;
    if (v5 != 3.4028235e38f) {
        v6 = v_fsub32x4(local_dc8, *(uint128_u *)&a1->f0x6f0_32);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        if (as_f32((uint32_t)v2) * 0.2f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32)))) {
            return;
        }
    }
    *(uint128_t *)&a1->f0x6f0_32 = local_dc8;
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_da8)));
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v11 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v11 != 0) {
            v12 = (uint64_t)v11 << 2;
            if (v11 >= 257) {
                *(uint32_u *)&local_8b8[32] = v11;
            }
            memcpy(local_890, local_d80, v12);
            *(uint32_u *)&local_8b8[36] = v11;
        }
        v13 = *(v256_u *)&local_d80[1024];
        v14 = *(v256_u *)&local_d80[1101];
        v15 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v16 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v14;
        *(v256_u *)&local_890[1088] = v15;
        *(v256_u *)&local_890[1024] = v13;
        v17 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v16;
        v18 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v17;
        *(v256_u *)&local_418[48] = v18;
    }
    v19 = as_f32((uint32_t)v2) * 1.2f;
    v20 = local_dc8;
    *(ptr_u *)local_8b8 = local_418;
    *(uint64_u *)&local_890[1096] = 8224;
    v21 = (struct s_140f0a560_0 *)sub_144febb80(local_8b8);
    *(uint128_t *)local_da8 = v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0);
    *(uint128_t *)local_db8 = v20;
    sub_140f0a560(v21, local_db8, local_da8);
    *(uint64_u *)local_da8 = 96;
    sub_140549630(((struct s_1400016d0_33 *)(v1)), ((struct s_140005030_32 *)(local_da8)));
    v22 = *(uint32_u *)&local_da8[4];
    if (v22 != 0) {
        v23 = (uint64_t)v22 << 3;
        v24 = 0;
        do {
            sub_1400d0320(((struct s_140095710_0 *)(local_8b8)), ((struct s_1400016d0_33 *)(*(uint64_u *)(local_de8 + v24 + 72))), 0);
            v24 = v24 + 8;
        } while (v23 != v24);
    }
    *(uint64_u *)local_db8 = 0;
    *(ptr_u *)&local_db8[8] = (void *)sub_143d0aa90;
    sub_1451ae490(((struct s_140095710_0 *)(local_8b8)), local_db8);
    v25 = sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 0);
    a1->f0x668_8 = (a1->f0x668_8 & 0xf7) | ((uint8_t)v25 << 3);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v26 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v26 && v26 != 0), 0)) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return;
}
