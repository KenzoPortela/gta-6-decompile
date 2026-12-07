#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1770.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140132340.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1402251e0.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/system/system_14027f860.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a18f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/peds/peds_14031ec80.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_1403e20d0.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/control/control_14044f230.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_14049ba80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/renderer/renderer_140652e10.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/control/control_1406affb0.h"
#include "americas/src/sub_story/game/scene/scene_140739230.h"
#include "americas/src/sub_story/game/scene/scene_140742b00.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/audio/audio_1409d5020.h"
#include "americas/src/sub_story/game/system/system_140b17100.h"
#include "americas/src/sub_story/game/camera/camera_140b2a430.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/peds/peds_140fbb4a0.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1610.h"
#include "americas/src/sub_story/game/audio/audio_1411bc410.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/network/network_14123ece0.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/frontend/frontend_141291ab0.h"
#include "americas/src/sub_story/game/scene/scene_14133dca0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae800.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/animation/animation_141711b80.h"
#include "americas/src/sub_story/game/task/ai_141738400.h"
#include "americas/src/sub_story/game/network/network_14173b610.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/scene/scene_141d99460.h"
#include "americas/src/sub_story/game/network/network_1420b7180.h"
#include "americas/src/sub_story/game/animation/animation_1420b7320.h"
#include "americas/src/sub_story/game/scene/scene_142135ae0.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/vfx/vfx_142500380.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/audio/audio_14322d510.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/audio/audio_143237c40.h"
#include "americas/src/sub_story/game/frontend/frontend_143238a90.h"
#include "americas/src/sub_story/game/frontend/frontend_143238b60.h"
#include "americas/src/sub_story/game/frontend/frontend_143238bb0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_143533430.h"
#include "americas/src/sub_story/game/peds/peds_1439abee0.h"
#include "americas/src/sub_story/game/peds/peds_1439ac630.h"
#include "americas/src/sub_story/game/stats/stats_143ddc230.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/camera/camera_144161050.h"
#include "americas/src/sub_story/game/camera/camera_144161090.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/network/network_144990700.h"
#include "americas/src/sub_story/game/physics/physics_144b92d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e39140.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed86d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fa71f0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea4d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/audio/audio_1451d8c80.h"
#include "americas/src/sub_story/game/audio/audio_1451db5b0.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"
#include "americas/src/sub_story/game/peds/peds_14526aca0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1452e6d40.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/system/system_145327a30.h"
#include "americas/src/sub_story/game/audio/audio_145334cd0.h"
#include "americas/src/sub_story/game/audio/audio_14534af80.h"
#include "americas/src/sub_story/game/scene/scene_145383290.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"
#include "americas/src/sub_story/game/peds/peds_1453b0d80.h"
#include "americas/src/sub_story/game/peds/peds_1453b0df0.h"
#include "americas/src/sub_story/game/peds/peds_1453b0e70.h"
#include "americas/src/sub_story/game/peds/peds_1453b11f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453b1280.h"
#include "americas/src/sub_story/game/peds/peds_1453b1540.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/peds/peds_1453b1680.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/network/network_1453ebe50.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/system/system_1455998b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d4210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d4260.h"
#include "americas/src/sub_story/game/control/control_145714b60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/audio/audio_145720c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/physics/physics_1459ff5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02f40.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fe0.h"
#include "americas/src/sub_story/game/network/network_145d406f0.h"
#include "americas/src/sub_story/game/network/network_145d40710.h"
#include "americas/src/sub_story/game/network/network_145d40740.h"
#include "americas/src/sub_story/game/task/ai_145ed6a10.h"

uint64_t sub_14073a4f0(struct s_14073a4f0_0 *a1, void *a2)
{
    struct s_14152f9d0_0 *v1;
    uint32_t v2, v16, v20, v21;
    uint64_t v3, v15, v17, v18;
    struct s_14073a4f0_33 *v4;
    uint8_t v5, v22;
    float v6, v10, v56, v76, v94;
    uint128_t v7, v8, v9, v11, v12, v13, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93;
    void *v14;
    struct s_14073a4f0_32 *v19;
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (__builtin_expect(!!((a1->f0x8c_8 & 8) == 0), 0)) {
        if ((a1->f0xda_8 & 1) != 0) {
            v1 = (struct s_14152f9d0_0 *)sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)a2 + 156));
            if (v1 != NULL) {
                if ((uint8_t)sub_144eea7a0(v1, 2) != 0) {
                    return 4;
                }
            }
        }
        if ((uint32_t)sub_144fa4300(a1) != 0) {
            v2 = a1->f0x464_32;
            if (__builtin_expect(!!(v2 != 0), 0)) {
                v3 = (uint64_t)a1 + (uint64_t)v2 * 96 + 1136;
                v4 = ((struct s_14073a4f0_33 *)(((char *)((void *)a1)) + 1136));
                v5 = 0;
                for (;;) {
                    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v4))) != 0) {
                        v6 = v4->f0x44_f32;
                        if (v6 > 0.0f) {
                            if (!(v4->f0x48_f32 > v6 * v6)) break;
                            v4 = ((struct s_14073a4f0_33 *)(((char *)((void *)v4)) + 96));
                            if ((uint64_t)v4 != v3) {
                                v5 = 1;
                                continue;
                            }
                            return 5;
                        }
                    }
                    v4 = ((struct s_14073a4f0_33 *)(((char *)((void *)v4)) + 96));
                    if ((uint64_t)v4 != v3) continue;
                    if ((v5 & 1) == 0) break;
                    return 5;
                }
            }
        } else if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 97))(a1, *(uint64_u *)a2)) > 0.0f) {
            local_f8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
            sub_144dc3790(&local_f8, local_118);
            sub_144fa4390(a1, &local_d8);
            v7 = v_fsub32x4(*(uint128_t *)local_118, local_d8);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 97))(a1, *(uint64_u *)a2));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v10 * v10) {
                return 5;
            }
        }
        v11 = VCALL(a1, 104)(a1, a2);
        if (as_f32((uint32_t)v11) > 1e-6f) {
            if ((a1->f0x88_8 & 0x40) != 0) {
                v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + 0.005f), 0, 32);
            }
            if (__builtin_expect(!!((uint8_t)sub_14073bda0(((void *)(*(uint64_u *)&g_14a9b3e18)), a1, v11, local_118) == 0), 1)) {
                return 34;
            }
        }
        v12 = VCALL(a1, 102)(a1);
        v13 = VCALL(a1, 103)(a1);
        v14 = *(ptr_u *)&g_14ab56e38;
        if (v14 == NULL) {
            v15 = VCALL(a1, 78)(a1, a2);
            return v15;
        }
        v16 = a1->f0x58_32;
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 == 0x1ffff) {
            v18 = 0;
        } else {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v19 == NULL) {
                v18 = 0;
            } else {
                v20 = v19->f0x30_32;
                v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
                v18 = (((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64 : 0;
            }
        }
        if (!(as_f32((uint32_t)v12) > 1e-6f) || v18 == (uint64_t)v14) {
            v15 = VCALL(a1, 78)(a1, a2);
            return v15;
        }
        v22 = a1->f0x88_8 & 0x40;
        *(uint32_u *)local_128 = v13;
        if (__builtin_expect(!!(v22 == 0), 0)) {
            v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) * 0.95f), 0, 32);
        }
        v23 = *(uint128_t *)(((char *)(v14)) + 112);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
        sub_144fa4390(a1, local_118);
        v26 = v_fsub32x4(*(uint128_t *)local_118, v25);
        sub_144fa6c50(&local_e8);
        v27 = (uint64_t)v26;
        v28 = local_e8;
        v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v27);
        v34 = v_fmul32x4(v28, v28);
        v35 = v_fmul32x4(v33, v33);
        v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        *(uint128_t *)&local_118[16] = v37;
        v38 = (uint128_t)as_u32(as_f32((uint32_t)v37) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))));
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v40 = rsqrtps(v39);
        v41 = v_fmul32x4(v33, v28);
        v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v_shuffle32x4(v42, v42, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v44 = v_fmul32x4(v43, v43);
        v45 = v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v46 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45);
        v47 = v_fmuladd32x4(v_fmul32x4(v44, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v48 = rsqrtps(v46);
        v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v46);
        v50 = v_select32x4(v43, v_fmuladd32x4(v_fneg32x4(v47), v49, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v49, v47));
        v51 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
        v52 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
        v53 = v_fneg32x4(v52);
        v54 = v_fcmp_ole32x4(0, v_fmuladd32x4(v53, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v51)));
        v55 = v_select32x4(v_shuffle64x2(v54, v54, 1, 3), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
        if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)(v55 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v55)) > as_f32((uint32_t)v12) * 0.008726646f)), 0)) {
            v15 = VCALL(a1, 78)(a1, a2);
            return v15;
        }
        if (!(*(float_u *)local_128 > 1e-6f) || !(90.0f > as_f32((uint32_t)v12) * 0.017453292f)) {
            return 16;
        }
        v56 = *(float_u *)local_128 * 0.5f;
        v57 = *(uint128_t *)local_118;
        *(uint128_t *)local_128 = v57;
        v58 = v_fmul32x4(v_fmuladd32x4(v52, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v51, 0x3f800000)), v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0));
        v59 = v_fadd32x4(v_fsub32x4(v58, v25), v57);
        v60 = v_fmul32x4(v59, v59);
        v61 = (uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)&local_118[16]);
        v63 = rsqrtps(v62);
        v64 = v_fmul32x4(v59, v28);
        v65 = (uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v67 = v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v68 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67);
        v69 = v_fmul32x4(v66, v66);
        v70 = v_fmuladd32x4(v_fmul32x4(v69, v69), v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v71 = rsqrtps(v68);
        v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68) & v_fmul32x4(v68, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v68, v_fmul32x4(v71, v71)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71));
        v73 = v_select32x4(v66, v_fmuladd32x4(v_fneg32x4(v70), v72, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v72, v70));
        v74 = (uint64_t)v59;
        v75 = v_fcmp_ole32x4(0, v_fmuladd32x4(v53, v_shuffle32x4(v74, v74, 1, 2, 0, 3), v_fmul32x4(v51, v_shuffle32x4(v74, v74, 2, 0, 1, 3))));
        v76 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v75, v75, 1, 3), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000)));
        if (__builtin_expect(!!(!(-1.5707964f > v76) && !(v76 > 0.0f)), 0)) {
            v77 = v_fsub32x4(*(uint128_t *)local_128, v_fadd32x4(v25, v58));
            v78 = v_fmul32x4(v28, v77);
            v79 = (uint64_t)v77;
            v80 = v_fmul32x4(v77, v77);
            v81 = (uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)&local_118[16]);
            v83 = (uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v84 = rsqrtps(v82);
            v85 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v_shuffle32x4(v83, v83, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v86 = v85 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v87 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v86);
            v88 = v_fmul32x4(v85, v85);
            v89 = v_fmuladd32x4(v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v88, v88), v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v90 = rsqrtps(v87);
            v91 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v87) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v87);
            v92 = v_select32x4(v85, v_fmuladd32x4(v_fneg32x4(v91), v89, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v89, v91));
            v93 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v79, v79, 1, 2, 0, 3)), v52, v_fmul32x4(v51, v_shuffle32x4(v79, v79, 2, 0, 1, 3))));
            v94 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v93, v93, 1, 3), v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000)));
            if (v94 > 1.5707964f) {
                return 16;
            }
            if (!(0.0f > v94)) {
                v15 = VCALL(a1, 78)(a1, a2);
                return v15;
            }
            return 16;
        }
        return 16;
    }
    return 18;
}

float sub_14073ae10(struct s_14073ae10_0 *a1)
{
    return as_f32(a1->f0x10c_32);
}

float sub_14073ae20(struct s_14073ae20_0 *a1)
{
    return as_f32(a1->f0x108_32);
}

float sub_14073ae30(struct s_14073ae30_0 *a1)
{
    return as_f32(a1->f0xbc_32);
}

struct s_14073ae40_16 *class_1464a6520::vf104(void *a2)
{
    struct s_14073ae40_32 *v1;
    struct s_144fa46c0_1 *v2;
    struct s_144fa46c0_0 *v3;
    struct s_140fd6b60_0 *v4;
    struct s_14073ae40_16 *v5;
    struct s_14073ae40_33 *v6;
    uint128_t local_38;

    v1 = (struct s_14073ae40_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    v2 = (struct s_144fa46c0_1 *)this->f0xa28_64;
    v3 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    local_38 = 0;
    v5 = (struct s_14073ae40_16 *)sub_144fa46c0(v3, v2, v4, v1, __unset(stack_28), __unset(stack_30));
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return v5;
    }
    if (__builtin_expect(!!(v5->f0x30_f32 > 1e-6f), 1)) {
        if ((uint8_t)sub_140fd6b60(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 0, 1) != 0) {
            return v5;
        }
    }
    if (v1 == NULL) {
        if (v5->f0x2c_f32 > 1e-6f) {
            return v5;
        }
        return v5;
    }
    if (!(v5->f0x34_f32 > 1e-6f)) {
        if (v5->f0x2c_f32 > 1e-6f) {
            return v5;
        }
        return v5;
    }
    v6 = (struct s_14073ae40_33 *)sub_144de6230(v1->f0x9c_32);
    if (v6 != NULL && v6->f0x30_8 == 2) {
        if ((uint8_t)sub_144f9f020(v6->f0x9c_32) != 0) {
            return v5;
        }
    }
    if (v5->f0x2c_f32 > 1e-6f) {
        return v5;
    }
    return v5;
}

uint64_t sub_14073af30(struct s_144fa4520_0 *a1, void *a2)
{
    struct s_144fa06b0_0 *v1;
    uint128_t v2, v3, v4;
    float v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144fa06b0_0 *)sub_14073afe0(a1);
    local_68 = *(uint128_t *)(*(uint64_u *)a2 + 112);
    sub_144dc3790(&local_68, &local_48);
    sub_144fa06a0(v1, &local_58);
    v2 = v_fsub32x4(local_48, local_58);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)sub_144fa4520(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 0));
    return ((uint64_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > v5 * v5) << 2) + 1;
}

void *sub_14073afe0(void *a1)
{
    struct s_14073afe0_32 *v1;

    v1 = (struct s_14073afe0_32 *)sub_14073b010(((uint64_t)(a1)));
    return (void *)((v1->f0x10_32 & 0x7f) == 5 ? (uint64_t)a1 + 48 : (uint64_t)v1);
}

uint64_t sub_14073b010(uint64_t a1)
{
    return ((uint64_t)(sub_14073b020(((void *)(a1 + 2432)))));
}

void *sub_14073b020(void *a1)
{
    return ((char *)(a1)) + 16;
}

float sub_14073b030(struct s_14073b030_0 *a1)
{
    return as_f32(a1->f0x194_32);
}

int32_t class_1464a6520::vf78(void *a2)
{
    struct s_14073b040_32 *v1;
    bool v2;
    uint32_t v3;
    struct s_14073b040_36 *v4;
    struct s_14073b040_33 *v5, *v11;
    struct s_14073b040_34 *v6;
    struct s_1400ff2c0_3 *v7;
    struct s_144fa46c0_0 *v8;
    struct s_14073b040_35 *v9;
    uint8_t v10;
    uint8_t local_a8[16];
    uint32_t local_8c;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14073b040_32 *)this->f0xa28_64;
    v2 = v1 == NULL;
    if (__builtin_expect(!!(!v2), 0)) {
        v3 = v1->f0x8c_32;
        if (__builtin_expect(!!((v3 >> 17) & 1), 0)) {
            v4 = (struct s_14073b040_36 *)sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)a2 + 156));
            if (v4 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_144dc2170(v4->f0xf04_32) == 0), 1)) {
                    return 13;
                }
            }
        }
        if (__builtin_expect(!!((v3 >> 26) & 1), 0)) {
            if ((uint8_t)sub_140b2a430(*(uint32_u *)(*(uint64_u *)a2 + 156), ((uint64_t)a2 & 0xffffffffffffff00) | 1, 0) != 0) {
                return 32;
            }
        }
    }
    if ((this->f0x980_8 & 4) != 0 || (this->f0xbc0_8 & 4) != 0) {
        return 14;
    }
    if (v2) {
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    } else {
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        if ((v1->f0x92_8 & 8) != 0) goto L_b8;
    }
    v6 = (struct s_14073b040_34 *)sub_144e23bb0(v5->f0x9c_32);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if ((v6->f0x10_8 & 3) != 0) {
            return 33;
        }
    }
L_b8:
    v7 = (struct s_1400ff2c0_3 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    v8 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
    *(uint128_u *)local_a8 = 0;
    v9 = (struct s_14073b040_35 *)sub_144fa46c0(v8, ((struct s_140102410_32 *)(v1)), v5, v7, *(uint64_u *)local_a8, *(uint64_u *)&local_a8[8]);
    if (__builtin_expect(!!(!v2 && v7 != NULL && v9 != NULL), 0)) {
        if (v9->f0x5c_f32 > 0.0f && (v9->f0xa5_8 & 4) != 0) {
            *(uint128_t *)local_88 = 0;
            local_8c = 0;
            local_68 = *(uint128_t *)(*(uint64_u *)a2 + 112);
            sub_14073b8d0(local_88, &local_8c, &local_68, ((uint64_t)(((char *)((void *)this)) + 48)), ((uint64_t)(v7)), ((uint64_t)(v9)));
            if ((uint8_t)sub_14073b990(v7, v9, local_88, local_8c) == 0) {
                return 17;
            }
        }
        if (v9->f0x54_f32 > 0.0f && (v9->f0xa5_8 & 8) != 0) {
            *(uint128_t *)local_88 = 0;
            local_78 = *(uint128_t *)(*(uint64_u *)a2 + 112);
            sub_14073b8d0(local_88, &local_8c, &local_78, ((uint64_t)(((char *)((void *)this)) + 48)), ((uint64_t)(v7)), ((uint64_t)(v9)));
            if ((uint8_t)sub_14073c0e0(v9, local_88) == 0) {
                return 16;
            }
        }
    }
    this->vt->vf164(this, v7, *(uint64_u *)a2);
    *(uint8_t *)local_88 = 0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf165)(this, 1, local_88)   != 0), 0)) {
        if (*(uint8_t *)local_88 != 0) {
            return 1;
        }
        v10 = this->f0xbf4_8;
        if ((v10 & 0x14) == 16) {
            return (v10 & 8) == 0 ? (uint32_t)15 : 1;
        }
    }
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    if ((uint8_t)sub_14073b3e0(v11, ((struct s_140102410_32 *)(v1)), 0) == 0) {
        return 38;
    }
    if (__builtin_expect(!!((uint32_t)sub_14073b470(this, v11) == 1), 0)) {
        return 1;
    }
    this->f0xbda_8 = 0;
    this->f0xbdc_32 = 0xbf800000;
    return 2;
}

void class_1464a6520::vf164(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct s_1440c5a60_0 *v1;

    this->f0xbf4_8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_14003cf60(a2, a3, 4) != 0), 0)) {
        this->f0xbf4_8 = this->f0xbf4_8 | 1;
        v1 = (struct s_1440c5a60_0 *)sub_1450da490(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_1440c5a60(v1, a3, ((char *)((void *)this)) + 3060, this->f0x988_32); return;
        }
    }
    return;
}

int32_t sub_14073b3e0(struct s_14073b3e0_0 *a1, struct s_14073b3e0_1 *a2, uint8_t a3)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_14073b3e0_32 *v3;
    uint64_t v4;
    struct s_14073b3e0_33 *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    v2 = a2->f0x90_32;
    if ((v2 >> 8) & 1) {
        return v1;
    }
    if (((uint8_t)(v2 >> 9) & a3) != 0) {
        return v1;
    }
    v3 = (struct s_14073b3e0_32 *)sub_144e58980(a1->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return v1;
    }
    if (__builtin_expect(!!((v2 >> 10) & 1), 0)) {
        v4 = sub_1450e1ce0(v3->f0x9c_32, a1, 1, 1, 0);
        v5 = (struct s_14073b3e0_33 *)sub_145305070(v3, (uint32_t)v4);
        if (__builtin_expect(!!(v5 != NULL && (v5->f0x36_8 & 0x10) != 0), 0)) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_14073b470(struct class_1464a6520 *a1, struct s_14073b6a0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v8;
    void *v4, *v6;
    uint128_t v7;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 2896);
    sub_14073b6a0(&local_a8, a2, &local_88);
    if (__builtin_expect(!!((uint32_t)sub_144fa4300(((struct class_1464de9c0 *)(a1))) != 0), 1)) {
        v1 = a1->f0x464_32;
        if (v1 == 0) {
            return 2;
        }
        v2 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        v3 = 1136;
        for (;;) {
            v4 = ((char *)((void *)a1)) + v3;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v4))) != 0) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(v4)), local_78);
                local_98 = local_a8;
                ((void (*)(FD_ANYARGS))sub_14073b5c0)(a1, local_78, &local_98, a2,   &v5);
                if (__builtin_expect(!!((uint32_t)v5 == 1), 1)) {
                    return 1;
                }
            }
            if (__builtin_expect(!!(v3 - v2 == 1040), 1)) {
                return 2;
            }
            v3 = v3 + 96;
        }
    }
    sub_144fa4390(((struct class_1464de9c0 *)(a1)), &local_b8);
    v6 = ((char *)((void *)a1)) + 2928;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v6))) != 0) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v6)), &local_48);
        local_b8 = local_48;
    }
    v7 = local_b8;
    local_58 = local_a8;
    local_68 = v7;
    ((void (*)(FD_ANYARGS))sub_14073b5c0)(a1, &local_68, &local_58, a2,   &v8);
    if ((uint32_t)v8 != 1) {
        return 2;
    }
    return 1;
}

void sub_14073b5c0(struct class_1464a6520 *a1, void *a2, void *a3, struct s_142feecc0_0 *a4)
{
    uint128_t v1, v2, v3, v4, v6, v7;
    float v5, v8;
    uint128_t local_58;
    uint128_t local_48;

    local_58 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v1 = v_fsub32x4(local_48, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)sub_144fa4520(((struct class_1464de9c0 *)(a1)), a4, 0));
    v6 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v7 = v_fmul32x4(v6, v6);
    if (__builtin_expect(!!(!(v5 * v5 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))), 1)) {
        if (__builtin_expect(!!(a1->f0xbda_8 == 1), 0)) {
            v8 = a1->f0xbdc_f32;
            if (v8 >= as_f32((uint32_t)v4)) {
                a1->f0xbdc_32 = v4;
                return;
            }
            if (v8 + 0.1f >= as_f32((uint32_t)v4)) {
                return;
            }
        }
        return;
    }
    a1->f0xbda_8 = 1;
    a1->f0xbdc_32 = v4;
    return;
}

uint64_t sub_14073b6a0(void *a1, struct s_14073b6a0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26;
    uint64_t v6;
    struct s_14073b6a0_32 *v7;
    uint32_t v8;
    uint128_t local_78;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v6 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v6 != 0 && *(uint8_t *)&g_1499f72c4 != 0) {
        v7 = (struct s_14073b6a0_32 *)sub_144edcb10(((void *)(v6)));
        local_78 = *(uint128_t *)v7;
        v8 = v7->f0x10_32;
        v6 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v8, 1,   &v9)).reg[0]);
        v10 = (uint32_t)v9;
        v11 = (uint128_t)as_u32(as_f32((uint32_t)v9) * 0.63661975f);
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v14 = v_ftosi_rtz32x4(v_fadd32x4(v12, v13));
        v15 = v_sitof32x4(v14);
        v16 = v_fmuladd32x4(v15, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v10, v10, 0, 0, 0, 0)));
        v17 = v_fmul32x4(v16, v16);
        v18 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
        v19 = v14 & u128(0x100000001, 0x100000001);
        v20 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = v_select32x4(v_eq32x4(v19, 0), v18, v20);
        v22 = v_select32x4(v_sub32x4(0, v19), v18, v20);
        v23 = v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
        v24 = v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
        v2 = v_shuffle32x4(v_shuffle32x4(0, v24, 4, 1, 2, 3), v23, 0, 4, 1, 5);
        v3 = v_shuffle32x4(v_shuffle32x4(0, v23 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v24, 0, 4, 1, 5);
        v4 = u128(0x3f8000003f800000, 0x0);
    }
    v25 = (uint32_t)v1;
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a1 = v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmuladd32x4(v2, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v5))));
    return v6;
}

int32_t sub_14073b8d0(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14073b8d0_32 *v1;
    uint128_t v2, v7;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_141029040_1 *v5;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_14073b8d0_32 *)a6;
    v2 = *(uint128_t *)a3;
    *(uint32_u *)a2 = v1->f0x74_32;
    v3 = v1->f0x78_32;
    if (v3 == 0) {
        v4 = (uint64_t)local_78;
    } else {
        v5 = (struct s_141029040_1 *)a5;
        *(uint32_u *)a2 = v3;
        sub_145071840(((struct s_1400ff690_0 *)(local_78)));
        local_88 = 0;
        sub_141029040(((struct s_1400ff690_0 *)(local_78)), v5, v3, &local_88);
        v4 = (uint64_t)local_98;
        a4 = (uint64_t)local_78;
    }
    v6 = sub_144fa06a0(((struct s_1401013c0_1 *)(a4)), ((void *)(v4)));
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint64_u *)a1 = v_fadd32x4(*(uint128_t *)v4, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)));
    *(uint64_u *)(((char *)(a1)) + 8) = 0;
    return v6;
}

int8_t sub_14073b990(void *a1, struct s_14073b990_1 *a2, void *a3, uint32_t a4)
{
    v256_t v1;
    uint128_t v2, v3, v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43;
    uint32_t v5, v7;
    float v26, v32, v38;
    uint8_t local_110[8];
    uint8_t local_108[64];

    v1 = *(v256_u *)(((char *)(a1)) + 64);
    *(v256_u *)&local_108[16] = *(v256_u *)(((char *)(a1)) + 80);
    *(v256_u *)local_108 = v1;
    v2 = *(uint128_t *)(((char *)(a1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    *(uint128_t *)&local_108[48] = v4;
    if (((a4 != 0) & ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, v4)) == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   != 0) {
            sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_110)), a4);
            if (*(uint8_t *)local_110 != 0) {
                v5 = *(uint32_u *)&local_110[4];
                if (v5 != -1) {
                    VCALL(a1, 29)(a1, v5, local_108);
                }
            }
        }
    }
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v7 = a2->f0xa4_32;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v6), 0x3f80000000000000);
    v13 = (uint32_t)v12;
    v14 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)&local_108[16], v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_108)));
    if (((uint8_t)v7 & 8) != 0) {
        v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v15 = *(uint128_t *)a3;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    v21 = v_fmul32x4(v20, v14);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = (uint32_t)v22;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v26 = as_f32((uint32_t)v24) * as_f32((uint32_t)v24);
    v27 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25);
    v28 = (uint128_t)as_u32(v26 * v26);
    v29 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v30 = rsqrtps(v27);
    v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v27, v_fmul32x4(v30, v30)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
    v32 = a2->f0x5c_f32 * 0.008726646f;
    if (as_f32((uint32_t)v_select32x4(v22, v_fmuladd32x4(v_fneg32x4(v29), v31, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v31, v29))) > v32) {
        if ((v7 >> 8) & 1) {
            v33 = v_fmul32x4(v20, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = (uint32_t)v34;
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v38 = as_f32((uint32_t)v36) * as_f32((uint32_t)v36);
            v39 = (uint128_t)as_u32(v38 * v38);
            v40 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v41 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37);
            v42 = rsqrtps(v41);
            v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41);
            if (!(as_f32((uint32_t)v_select32x4(v34, v_fmuladd32x4(v_fneg32x4(v40), v43, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v40, v43))) > v32)) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

int8_t sub_14073bda0(void *a1, struct s_14073bda0_1 *a2, uint128_t a3, void *a4)
{
    struct s_14073bda0_32 *v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v12;
    uint32_t v8;
    struct s_144fa06b0_0 *v9;
    uint64_t v10;
    float v11, v13, v14, v15, v17, v18, v19, v20, v21, v22;
    uint8_t v16;
    uint8_t local_119;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[64];

    sub_14520bd90(local_d8);
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)sub_144fa02d0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ((char *)(a1)) + 6784;
            v4 = *(uint128_t *)v3;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0 || (v5 = *(uint128_t *)(((char *)(a1)) + 6800), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) || (v6 = *(uint128_t *)(((char *)(a1)) + 6816), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v6, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) || (v7 = *(uint128_t *)(((char *)(a1)) + 6832), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v7, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0)) {
                local_119 = 0;
                *(uint128_t *)local_118 = 0;
                sub_144fa71f0(local_118, local_e8, &local_119, v2, ((uint64_t)(v3)), 0);
                if (local_119 == 1) {
                    *(uint128_t *)&local_d8[48] = *(uint128_t *)local_118;
                }
            }
        }
    }
    if ((uint32_t)sub_144fa4300(a2) != 0) {
        v8 = a2->f0x464_32;
        if (v8 == 0) {
            *(uint32_u *)a4 = 0;
            return 0;
        }
        v9 = ((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 1136));
        v10 = ((uint64_t)v8 << 5) + ((uint64_t)v8 << 6);
        do {
            if ((uint8_t)sub_145311e80(v9) == 0) goto continue_b11;
            sub_144fa06a0(v9, local_108);
            sub_144fa0300(((struct s_1400044d0_16 *)(local_118)), local_d8, local_108);
            v11 = -0.5f + *(float_u *)local_118;
            v12 = insert128(0xbf000000, as_u32(v11), 0, 32);
            v13 = 0.5f - *(float_u *)&local_118[4];
            v14 = as_f32((uint32_t)sub_14073c0d0());
            v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v14), insert128(0xbf000000, as_u32(v11 * v14), 0, 32), v12));
            if (as_f32((uint32_t)a3) >= f32_sqrt(f32_fma(v15, v15, v13 * v13))) {
                return 1;
            }
        continue_b11:
            v9 = ((struct s_1401013c0_1 *)(((char *)((void *)v9)) + 96));
            v10 = v10 - 96;
        } while (v10 != 0);
        *(uint32_u *)a4 = 0;
        v16 = 0;
    } else {
        VCALL(a2, 39)(a2, local_f8);
        sub_144fa0300(((struct s_1400044d0_16 *)(local_118)), local_d8, local_f8);
        v17 = *(float_u *)local_118 + -0.5f;
        v18 = 0.5f - *(float_u *)&local_118[4];
        v19 = as_f32((uint32_t)sub_14073c0d0());
        v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v19), (uint128_t)as_u32(v17 * v19), (uint128_t)as_u32(v17)));
        v21 = f32_sqrt(f32_fma(v20, v20, v18 * v18));
        v16 = as_f32((uint32_t)a3) >= v21;
        if (!(as_f32((uint32_t)a3) >= v21)) {
            v22 = 0.0f;
        } else {
            v22 = (as_f32((uint32_t)a3) - v21) / as_f32((uint32_t)a3);
        }
        *(float_u *)a4 = v22;
    }
    return v16;
}

float sub_14073c0d0(void)
{
    return *(float_u *)&g_146c32270;
}

int8_t sub_14073c0e0(struct s_14073c0e0_0 *a1, void *a2)
{
    uint64_t rax;
    float v1, v14;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19;
    uint128_t local_38;

    if (!(a1->f0x54_f32 > 0.0f)) {
        return 1;
    }
    v1 = a1->f0x58_f32;
    if (v1 > 0.0f) {
        v2 = *(uint128_t *)a2;
        v3 = v_fmul32x4(v2, v2);
        if (v1 * v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144fa6c50)(&local_38,   &rax);
    v4 = *(uint128_t *)a2;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), local_38);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = (uint32_t)v10;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v14 = as_f32((uint32_t)v12) * as_f32((uint32_t)v12);
    v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13);
    v16 = rsqrtps(v15);
    v17 = (uint128_t)as_u32(v14 * v14);
    v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
    v19 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    if (as_f32((uint32_t)v_select32x4(v10, v_fmuladd32x4(v_fneg32x4(v19), v18, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v18, v19))) > a1->f0x54_f32 * 0.008726646f) {
        return 0;
    }
    return 1;
}

uint64_t class_1465c7390::vf4(struct s_1400016d0_33 *a2, struct s_14073c2a0_2 *a3)
{
    struct s_144ec2da0_0 *v1;
    uint128_t v2, v6, v9, v11;
    uint32_t v3;
    void *v4;
    float v5;
    struct s_14073c2a0_32 *v7;
    struct s_14073c2a0_34 *v8;
    uint8_t v10;
    uint8_t local_60[8];

    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a3->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_144ec2da0(v1, ((struct s_140005030_32 *)(local_60)), 0x74d5e09100000000);
    v2 = sub_144ec2d90(*(uint32_u *)local_60, *(uint32_u *)&local_60[4]);
    v3 = this->f0xc_32;
    v4 = (void *)this->f0x10_64;
    v5 = f32_fma(as_f32((uint32_t)v2), 0.5f, 0.5f);
    v6 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v5)), 0, 32));
    v7 = (struct s_14073c2a0_32 *)sub_1451db9f0(v3, v4, 0x50f90a63);
    if (v7 != NULL) {
        if (*(uint64_u *)(v7->f0x28_64 + 24) != 0) goto L_b5;
    }
    v8 = (struct s_14073c2a0_34 *)sub_140561350(((struct s_140007210_32 *)(sub_144eb3780(a3->f0x9c_32))), a2);
    if (v8 == NULL) {
        v6 = 0;
    } else {
        ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v3, v4, 0x50f90a63, 1, 1,   &v9);
        v6 = insert128(v6, as_u32(f32_fma(v8->f0x24_f32 * 4.0f, as_f32((uint32_t)v6) - as_f32((uint32_t)v9), as_f32((uint32_t)v9))), 0, 32);
    }
L_b5:
    v10 = a3->f0xfa_8;
    if (v10 <= 6) {
        if (__builtin_expect(!!(((uint32_t)98 >> ((uint32_t)v10 & 0x1f)) & 1), 0)) {
            v11 = sub_145334cd0(v1);
            goto L_b11;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14073c470(((struct class_1463e5de0 *)(a3->f0x20_64)), v10) != 0), 0)) {
        sub_144ec2da0(v1, ((struct s_140005030_32 *)(local_60)), 0xaec0682700000000);
        v11 = sub_144ec2d90(*(uint32_u *)local_60, *(uint32_u *)&local_60[4]);
    L_b11:;
    } else {
        v11 = 0;
    }
    sub_1451db8e0(((struct class_1465c7450 *)(this)), 0x50f90a63, v6, a2, 0);
    v1 = (struct s_144ec2da0_0 *)sub_1451db8e0(((struct class_1465c7450 *)(this)), 0xc3226eb8, v11, a2, 0);
    return (uint64_t)v1;
}

int32_t sub_14073c470(struct s_144e24560_0 *a1, uint8_t a2)
{
    if (a2 > 8) {
        return sub_144e24560(a1, a2);
    }
    if (((uint32_t)388 >> ((uint32_t)a2 & 0x1f)) & 1) {
        return 1;
    }
    return ((int8_t (*)(FD_ANYARGS))sub_144e24560)(a1, a2, 132);
}

int8_t sub_14073c490(void)
{
    sub_14073c810();
    return 1;
}

int8_t sub_14073c4a0(void)
{
    sub_14073c4d0(((struct s_140096f50_193 *)(sub_1454a7930())));
    sub_1453b0df0();
    sub_1453b0d80();
    return 1;
}

void sub_14073c4d0(struct s_14073c5a0_0 *a1)
{
    sub_14073c5a0(a1, 0, 0); return;
}

int8_t sub_14073c4e0(void)
{
    sub_14073c520();
    sub_14073c530();
    sub_14073c540();
    sub_14073c730();
    sub_14073c510();
    return 1;
}

void sub_14073c510(void)
{
    sub_14073c560(); return;
}

void sub_14073c520(void)
{
    sub_14073c580(); return;
}

void sub_14073c530(void)
{
    sub_14073c550(); return;
}

void sub_14073c540(void)
{
    sub_14073cd40(); return;
}

void sub_14073c550(void)
{
    sub_14073d040(); return;
}

void sub_14073c560(void)
{
    sub_14073de60(((struct class_1465b7c80 *)(sub_1453b11f0()))); return;
}

void sub_14073c580(void)
{
    sub_14073d550();
    sub_140740e60();
    sub_14073c860();
    sub_1453b1280(); return;
}

uint64_t sub_14073c5a0(struct s_14073c5a0_0 *a1, uint64_t a2, struct s_14073c5a0_2 *a3)
{
    uint64_t v1, v2, v18;
    int32_t v3, v5, v6, v7, v9, v10, v11, v12, v14, v15, v16, v17;
    uint8_t v4;
    uint16_t v8, v13;
    void *v19;

    v1 = (uint32_t)a2;
    v2 = v1 << 4;
    v3 = *(uint32_u *)(((char *)((void *)a1)) + v2 + 4);
    if (v3 == 0) {
        return v2;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_149a62728 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149a62728);
        if (*(uint32_u *)&g_149a62728 != -1) {
            a2 = v1;
        } else {
            *(uint64_u *)g_149a62720 = 0x50a0a0301030501;
            sub_1455db934(&g_149a62728);
            a2 = v1;
        }
    }
    v4 = *(uint8_t *)(g_149a62720 + (uint8_t)a2);
    v5 = v3 / v4;
    v6 = v3 % v4;
    a1->f0x80_32 = a2;
    v7 = (int32_t)v5 > 1 ? v5 : 1;
    if (v4 == 0) {
        v2 = v5;
    } else if (a3 == NULL) {
        v8 = 0;
        v9 = 0;
        v2 = v5;
        do {
            v10 = v7 + v8 + (v9 < v6);
            v11 = (uint16_t)v10 >= (uint16_t)v3 ? v3 : v10;
            if (v8 >= (uint16_t)v11) break;
            v2 = sub_1402251e0(a1, ((uint32_t)v8 << 16) | (uint16_t)v11);
            v12 = v9 + 1;
            v8 = v11;
            v9 = v12;
        } while (v4 != v9);
    } else {
        v13 = 0;
        v14 = 0;
        v2 = v5;
        for (;;) {
            v15 = v7 + v13 + (v14 < v6);
            v16 = (uint16_t)v15 >= (uint16_t)v3 ? v3 : v15;
            if (v13 >= (uint16_t)v16) break;
            v2 = sub_1452e6d40(((struct s_1401424c0_35 *)(a3)), ((uint32_t)v13 << 16) | (uint16_t)v16, 7);
            v17 = v14 + 1;
            if (v4 == v17) break;
            v13 = v16;
            v14 = v17;
        }
    }
    if (a3 == NULL) {
        return v2;
    }
    v18 = a3->f0x40_64;
    v19 = (void *)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    if (v18 != 0) {
        ((fn_t)v18)(v19);
    }
    if (v19 != NULL) {
        *(ptr_u *)v19 = a1;
    }
    a3->f0x30_64 = (uint64_t)sub_1450ea4d0;
    a3->f0x40_64 = (uint64_t)sub_140004380;
    a3->f0x38_64 = (uint64_t)sub_1401167b0;
    return (uint64_t)sub_1450ea4d0;
}

void sub_14073c730(void)
{
    int64_t v1;

    sub_14073d260();
    sub_14073c7e0();
    sub_14073c770();
    sub_14073ca00();
    sub_14073cb30();
    v1 = ((uint64_t)(sub_145073c10()));
    if (v1 == 0) {
        return;
    }
    sub_14073cbd0(((struct s_14073cbd0_0 *)(v1 + 752))); return;
}

void sub_14073c770(void)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_14073c790)(  &v1);
    *(uint32_u *)&g_146c32270 = v1;
    return;
}

void sub_14073c790(void)
{
    (void)((uint8_t)sub_14073c7c0() != 0);
    return;
}

uint64_t sub_14073c7c0(void)
{
    uint64_t rax;

    return (rax & 0xffffffffffffff00) | (uint8_t)((float)*(int32_u *)&g_1492d7924 / (float)*(int32_u *)&g_1492d7928 > 1.5f);
}

void sub_14073c7e0(void)
{
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_1480129a8)));
    *(uint32_u *)&g_14801298c = 0;
    sub_140522430(((struct s_1400716e0_0 *)(&g_1480129a8))); return;
}

void sub_14073c810(void)
{
    struct s_14073c810_32 *v1;

    sub_14073c950(((struct s_1400095e0_32 *)(*(uint64_u *)&g_14ab5d090)));
    if (__builtin_expect(!!(*(uint8_t *)&g_1480129e1 == 1), 0)) {
        v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
        if ((uint8_t)sub_1432344d0(v1->f0x4_32, ((void *)(v1->f0x8_64))) != 0) {
            sub_145714b60();
            *(uint8_t *)&g_1480129e1 = 0;
        }
    }
    return;
}

void sub_14073c860(void)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    sub_14073c8b0();
    sub_14073d450();
    v1 = *(uint32_u *)&g_149e38474;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_149e38478;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 8)(v5);
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    return;
}

void sub_14073c8b0(void)
{
    uint32_t v1;
    struct s_1411e2dd0_0 *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_149e38494;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_140740e60_36 *)(*(ptr_u *)&g_149e38498));
        v3 = (uint64_t)v1 << 3;
        for (;;) {
            sub_1411e2dd0(v2);
            v2 = ((struct s_140740e60_36 *)(((char *)((void *)v2)) + 8));
            v4 = v3 - 8;
            if (v3 == 8) break;
            v3 = v4;
        }
    }
    *(uint32_u *)&g_149e38494 = 0;
    return;
}

void sub_14073c900(struct s_14073c900_0 *a1)
{
    if (*(uint8_t *)(a1->f0x248_64 + 44) == 1) {
        if ((uint8_t)sub_1451d8c80() != 0) {
            return;
        }
    }
    VCALL(a1, 21)(a1); return;
}

void class_1465addd0::vf21()
{
    this->f0x29c_8 = this->f0x29c_8 & 0xfc;
    return;
}

void sub_14073c950(struct s_14073c950_0 *a1)
{
    int32_t v1, v3, v6;
    uint32_t v2;
    uint64_t v4;
    struct class_1463da560 *v5;

    sub_1403731f0(((struct s_140373280_0 *)(((char *)((void *)a1)) + 128)));
    v1 = a1->f0x4_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2;
        v5 = ((struct class_1463da560 *)(*(ptr_u *)(a1->f0x8_64 + (v4 << 3))));
        if (v5 != NULL) {
            if (v5->f0x10_16 != 5 || v5->f0x60_32 != 0) {
                sub_1453ebe50(v5);
                goto continue_b9;
            }
        }
        sub_141738400(a1, v5, v4);
        v3 = v3 - 1;
        v2 = v2 - 1;
    continue_b9:
        v6 = v2 + 1;
        v2 = v6;
    } while ((int32_t)v2 < v3);
    return;
}

void sub_14073c9c0(struct s_14073c9c0_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x248_64 + 44) == 1), 0)) {
        if ((uint8_t)sub_1451d8c80() != 0) {
            return;
        }
    }
    sub_1453b0e70(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 488)), a1); return;
}

void sub_14073ca00(void)
{
    struct s_144fdb1c0_1 *v1, *v2, *v4, *v5, *v8, *v9;
    struct s_14073ca00_32 *v3;
    struct s_14073ca00_33 *v6;
    uint8_t v7;

    v1 = (struct s_144fdb1c0_1 *)sub_1402ec830();
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_148012960));
    v3 = ((struct s_14073ca00_32 *)(*(ptr_u *)&g_149a62df0));
    v4 = v2 != NULL ? v2 : v1;
    if (v3 != NULL && (v3->f0x48_8 & 1) != 0) {
        v5 = (struct s_144fdb1c0_1 *)v3->f0x28_64;
        v4 = (struct s_144fdb1c0_1 *)((int32_t)v3->f0x40_32 > 0 ? (v5 == NULL ? (uint64_t)v4 : (uint64_t)v5) : (uint64_t)v4);
    }
    v6 = (struct s_14073ca00_33 *)sub_1402a18f0();
    v7 = v6->f0x5c_8;
    if ((v7 & 1) != 0) {
        v8 = (struct s_144fdb1c0_1 *)v6->f0x30_64;
        if (((v8 == NULL) | ((v7 & 2) == 0)) != 1) {
            sub_144fdb1c0(((struct s_140c8d450_0 *)(&g_149a631d0)), v8); return;
        }
        v9 = (struct s_144fdb1c0_1 *)v6->f0x38_64;
        v4 = v9 != NULL ? v9 : v4;
    }
    v8 = v4;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(&g_149a631d0)), v8); return;
}

uint64_t class_1465b60b0::vf21()
{
    struct s_14073fdf0_0 *v1;
    struct s_14073ca90_32 *v2;
    struct s_14073ca90_34 *v3;
    uint128_t local_18;

    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->vf21();
    v1 = (struct s_14073fdf0_0 *)this->f0x258_64;
    if (v1 != NULL) {
        sub_14073cb20(((char *)((void *)this)) + 0x5c10, v1);
    }
    v2 = (struct s_14073ca90_32 *)sub_144e6be00();
    if (v2 != NULL) {
        if ((v2->f0x436_8 & 8) != 0) {
            v2 = (struct s_14073ca90_32 *)sub_144e6be00();
            if (*(uint64_u *)(((char *)((void *)v2)) + 568) == (uint64_t)this) {
                v3 = (struct s_14073ca90_34 *)sub_144e6be00();
                v3->f0x436_8 = v3->f0x436_8 & 0xf7;
                local_18 = *(uint128_t *)(((char *)((void *)v3)) + 704);
                sub_145720c90(((struct class_1465b8c00 *)(((char *)((void *)this)) + 4688)), &local_18);
                return sub_144b92d60(((struct s_14092ccb0_0 *)(((char *)((void *)this)) + 0x69a0)));
            }
        }
    }
    return (uint64_t)v2;
}

void sub_14073cb20(void *a1, struct s_14073fdf0_0 *a2)
{
    sub_14073fa00(((struct s_140351490_0 *)(((char *)(a1)) + 1776)), a2); return;
}

void sub_14073cb30(void)
{
    struct s_14073cb30_32 *v1;
    struct s_14073da00_1 *v2;
    uint32_t v3;
    struct s_1453fb7b0_0 *v4;
    struct s_14073cb30_33 *v5;
    struct s_144f3ea40_0 *v6;
    struct s_14073cb30_34 *v7;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_149a631d8));
    if (v1 == NULL) {
        v2 = NULL;
        sub_14073da00(((struct s_140351ea0_33 *)(&g_1498c16b8)), v2); return;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1453fb7b0_0 *)sub_144dd7540(v3);
    if (v4 != NULL) {
        v2 = (struct s_14073da00_1 *)sub_1453fb7b0(v4);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_14073da00(((struct s_140351ea0_33 *)(&g_1498c16b8)), v2); return;
        }
    }
    v5 = (struct s_14073cb30_33 *)sub_144da10f0(v3);
    if (v5 == NULL) {
        v2 = NULL;
        sub_14073da00(((struct s_140351ea0_33 *)(&g_1498c16b8)), v2); return;
    }
    v6 = (struct s_144f3ea40_0 *)v5->f0x650_64;
    v7 = (struct s_14073cb30_34 *)sub_144f3ea40(v6, 157);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v2 = (struct s_14073da00_1 *)sub_1411d14d0(v7->f0x140_32);
    } else {
        v2 = NULL;
    }
    if (__builtin_expect(!!(sub_144f3ea40(v6, 160) != 0), 0)) {
        return;
    }
    sub_14073da00(((struct s_140351ea0_33 *)(&g_1498c16b8)), v2); return;
}

void sub_14073cbd0(struct s_14073cbd0_0 *a1)
{
    struct s_144fdb1c0_1 *v1;
    void *v2;
    uint8_t v3, v5, v8;
    uint32_t v4, v6, v7, v10;
    uint64_t v9;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149a631d8));
    if ((uint64_t)v1 != a1->f0x10_64) {
        v2 = ((char *)((void *)a1)) + 8;
        sub_1456d4480(a1);
        sub_144fdb1c0(((struct s_140c8d450_0 *)(v2)), v1);
    }
    sub_14073cc80(a1);
    a1->f0x25_8 = 0;
    v3 = a1->f0x18_8;
    if (__builtin_expect(!!(v3 == 255), 1)) {
        return;
    }
    v4 = *(uint32_u *)&g_14a958358;
    if (!(v3 == 0)) {
        if (v3 != 3) {
            return;
        }
        v9 = sub_140741b80(a1);
        a1->f0x25_8 = v9;
        if ((uint8_t)v9 == 0) {
            v10 = a1->f0x1c_32;
        } else {
            a1->f0x1c_32 = v4;
            v10 = v4;
        }
        v8 = 255;
        if (__builtin_expect(!!(v4 < v10 + a1->f0x20_32), 1)) {
            return;
        }
    } else {
        v5 = (uint8_t)sub_140741b80(a1);
        a1->f0x25_8 = v5;
        if (v5 != 0) {
            a1->f0x1c_32 = v4;
            v6 = v4;
        } else {
            v6 = a1->f0x1c_32;
        }
        v7 = v6 + a1->f0x20_32;
        if (v4 < v7) {
            return;
        }
        v8 = 1;
    }
    a1->f0x18_8 = v8;
    return;
}

void sub_14073cc80(struct s_14073cc80_0 *a1)
{
    struct s_14073cc80_32 *v1;
    void *v2, *v5, *v7;
    struct s_14073cc80_33 *v3;
    uint16_t v4;
    uint64_t v6, v8;
    uint8_t local_28[16];

    v1 = (struct s_14073cc80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_1451cada0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14073cc80_33 *)sub_144f3a0f0(v2, 0, 0);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    *(uint128_t *)local_28 = 0;
    sub_14073cd30(a1, &local_28[8]);
    v4 = v3->f0x138_16;
    if (v4 == 0) {
        a1->f0x18_8 = 255;
        sub_1456d42f0(v3, a1); return;
    }
    v5 = (void *)v3->f0x130_64;
    v6 = *(uint64_u *)&local_28[8];
    v7 = v5;
    v8 = (uint32_t)v4 << 4;
    while (*(uint64_u *)v7 != (uint64_t)a1 || *(uint64_u *)(((char *)(v7)) + 8) != v6) {
        if (v8 == 16) {
            a1->f0x18_8 = 255;
            sub_1456d42f0(v3, a1); return;
        }
        v7 = ((char *)(v7)) + 16;
        v8 = v8 - 16;
    }
    if (!((((uint64_t)v7 - (uint64_t)v5) >> 35) & 1)) {
        return;
    }
    a1->f0x18_8 = 255;
    sub_1456d42f0(v3, a1); return;
}

void *sub_14073cd30(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_141d99460;
    return a1;
}

void sub_14073cd40(void)
{
    uint16_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_14073cd40_32 *v5;
    float v6;
    uint32_t v7;
    uint8_t v8;

    v1 = *(uint16_u *)&g_14a94d9d8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a94d9d0;
        v3 = 0;
        v4 = v1;
        do {
            v5 = ((struct s_140312bb0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if ((v5->f0x8a0_8 & 1) != 0) {
                sub_14073ce00(v5);
                v4 = *(uint16_u *)&g_14a94d9d8;
                v2 = *(ptr_u *)&g_14a94d9d0;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    sub_14073d1a0();
    if (__builtin_expect(!!((uint8_t)sub_145073ad0(1, 1, 0) != 0 && *(uint8_t *)&g_14a94e170 == 1), 0)) {
        v6 = *(float_u *)&g_14a94e16c;
        if (!(1.0f > v6)) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)&g_14ab43358;
        }
        v8 = v6 > 0.0f ? v7 : 0;
    } else {
        v8 = 0;
    }
    *(uint8_t *)(g_14a94e171 + *(int32_u *)&g_14a210d10) = v8;
    return;
}

void sub_14073ce00(void *a1)
{
    sub_14073ce10(a1); return;
}

void sub_14073ce10(void *a1)
{
    struct s_14073ce10_32 *v1;
    uint32_t v2, v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11;
    float v12;
    bool v13, v14, v15, v16;
    uint8_t local_98[8];
    uint8_t local_90[8];

    v1 = (struct s_14073ce10_32 *)sub_144e3bfa0(a1);
    v2 = v1->f0x718_32;
    v3 = v1->f0x720_32;
    v4 = v1->f0x724_32;
    v5 = sub_14073cfc0(v1->f0x71c_32);
    v6 = sub_14073d000(v2);
    *(uint32_u *)local_98 = v6;
    *(uint32_u *)&local_98[4] = v5;
    v7 = sub_14073cfc0(v4);
    v8 = sub_14073d000(v3);
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 2060) == 1), 0)) {
        sub_143238a90(((struct s_143238a90_0 *)(((char *)(a1)) + 2032)), local_98);
        v9 = *(uint32_u *)local_98;
        v10 = *(uint32_u *)&local_98[4];
    } else {
        v9 = v6;
        v10 = v5;
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 2092) == 1), 0)) {
        sub_143238a90(((struct s_143238a90_0 *)(((char *)(a1)) + 2064)), local_90);
        v11 = (uint128_t)as_u32(*(float_u *)local_90 - as_f32((uint32_t)v9));
        v12 = *(float_u *)&local_90[4] - as_f32((uint32_t)v10);
    } else {
        v11 = v8;
        v12 = as_f32((uint32_t)v7);
    }
    v13 = f32_unordered(as_f32((uint32_t)v6), as_f32((uint32_t)v9));
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v6), as_f32((uint32_t)v9)) && !v13), 1)) {
        v14 = f32_unordered(as_f32((uint32_t)v5), as_f32((uint32_t)v10));
        if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v5), as_f32((uint32_t)v10)) && !v14), 1)) {
            v15 = f32_unordered(as_f32((uint32_t)v11), as_f32((uint32_t)v8));
            if (!f32_lessgreater(as_f32((uint32_t)v11), as_f32((uint32_t)v8)) && !v15) {
                v16 = f32_unordered(v12, as_f32((uint32_t)v7));
                if (!f32_lessgreater(v12, as_f32((uint32_t)v7)) && !v16) {
                    return;
                }
            }
        }
    }
    sub_145b02f40(((struct s_140031a00_35 *)(sub_14073b020(a1))), v9, v10, v11, v12);
    return;
}

float sub_14073cfc0(float a1)
{
    struct s_14073cfc0_34 *v1;
    float v2;

    v1 = ((struct s_14073cfc0_34 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = as_f32(v1->f0x126f0_32);
    } else {
        v2 = 1.0f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9438d0;
    }
    return v2 * a1;
}

float sub_14073d000(float a1)
{
    struct s_14073d000_34 *v1;
    float v2;

    v1 = ((struct s_14073d000_34 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = as_f32(v1->f0x126ec_32);
    } else {
        v2 = 1.0f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9438cc;
    }
    return v2 * a1;
}

void sub_14073d040(void)
{
    uint32_t v1;
    struct class_1462b0740 *v2;
    uint8_t local_b8[164];

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_1480129f8)));
    *(uint32_u *)&g_1498c1430 = *(uint32_u *)&g_1498c142c;
    sub_14073d100(-1.0f);
    v1 = (uint32_t)sub_14073d140();
    *(uint32_u *)&g_1498c142c = v1;
    if (__builtin_expect(!!(*(uint32_u *)&g_1498c1430 != v1), 0)) {
        ((struct class_146209880 *)((struct class_146209880 *)local_b8))->ctor();
        v2 = ((struct class_1462b0740 *)(*(ptr_u *)&g_149df7888));
        *(uint32_u *)&local_b8[16] = 0x40d713cc;
        *(ptr_u *)local_b8 = (void *)&g_1463dbb00;
        *(uint32_u *)&local_b8[160] = v1;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            sub_145bd9120();
            v2 = ((struct class_1462b0740 *)(*(ptr_u *)&g_149df7888));
        }
        ((struct class_1462b0740 *)(v2))->vf1(((struct s_1401b3190_35 *)(local_b8)), 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_b8))->dtor();
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_1480129f8)));
    return;
}

void sub_14073d100(uint128_t a1)
{
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_1480129f8)));
    sub_14073d690(a1);
    sub_140522430(((struct s_1400716e0_0 *)(&g_1480129f8))); return;
}

uint64_t sub_14073d140(void)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144f86360() != 0), 0)) {
        if ((uint8_t)sub_14049ba80() != 0) {
            return 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144f86360() != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14049ba80() == 0), 1)) {
            return 2;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144f86360() != 0), 0)) {
        return 0;
    }
    v1 = (uint64_t)(uint8_t)sub_144f86710() * 3;
    return v1;
}

void sub_14073d1a0(void)
{
    uint64_t v1, v2, v5;
    struct s_14073d1a0_32 *v3;
    uint16_t v4;
    void *v6;

    *(uint16_u *)&g_14a94d9e8 = 0;
    if (__builtin_expect(!!(*(uint16_u *)&g_14a94d9d8 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = ((struct s_14073d1a0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a94d9d0 + (v2 << 3))));
            if ((v3->f0x8a0_8 & 1) == 0) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 7))(v3)   == 0) goto continue_b6;
            v4 = *(uint16_u *)&g_14a94d9e8;
            if (__builtin_expect(!!(v4 == *(uint16_u *)&g_14a94d9ea), 0)) {
                sub_1411a1610(((struct s_140145b90_0 *)(&g_14a94d9e0)), (uint64_t)v4 + 16, v4);
                v5 = *(uint16_u *)&g_14a94d9e8;
            } else {
                v5 = v4;
            }
            v6 = *(ptr_u *)&g_14a94d9e0;
            *(uint16_u *)&g_14a94d9e8 = v5 + 1;
            *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 2)) = v2;
        continue_b6:
            v2 = v2 + 1;
        } while (v2 < *(uint16_u *)&g_14a94d9d8);
        v1 = *(uint16_u *)&g_14a94d9e8;
    }
    qsort(((void *)(*(uint64_u *)&g_14a94d9e0)), v1, 4, sub_143238b60); return;
}

void sub_14073d260(void)
{
    uint64_t v1, v3, v5, v7, v10, v12;
    int8_t v2, v4, v6, v8, v9, v11;

    *(uint32_u *)&g_14a02cf10 = *(uint32_u *)&g_14a95835c;
    *(uint64_u *)&g_14a02cf08 = ((uint64_u)(sub_1407c8510()));
    *(uint8_t *)&g_14a02cf1c = *(uint8_t *)&g_14a02cf1c & 0xfc;
    v1 = sub_14073d340();
    v2 = (*(uint8_t *)&g_14a02cf1c & 0xf7) | ((uint8_t)v1 << 3);
    *(uint8_t *)&g_14a02cf1c = v2;
    v3 = ((int8_t (*)(FD_ANYARGS))sub_14073d3b0)(v2);
    v4 = (*(uint8_t *)&g_14a02cf1c & 0xcf) | ((uint8_t)v3 << 4);
    *(uint8_t *)&g_14a02cf1c = ((uint8_t)sub_14073d330() << 5) | v4;
    v5 = sub_14073d3f0();
    v6 = (*(uint8_t *)&g_14a02cf1c & 0xfb) | ((uint8_t)v5 << 2);
    *(uint8_t *)&g_14a02cf1c = v6;
    ((void (*)(FD_ANYARGS))sub_14073dcb0)(v6,   &v7);
    v8 = *(uint8_t *)&g_14a02cf1c;
    v9 = (uint8_t)(((v7 & 0xffffffffffffff00) | v8) << 1) & 0x80;
    *(uint8_t *)&g_14a02cf1c = (v8 & 0x7f) | v9;
    v10 = ((int32_t (*)(FD_ANYARGS))sub_14073d8d0)(v9);
    v11 = (*(uint8_t *)&g_14a02cf1c & 0xbf) | ((uint8_t)v10 << 6);
    *(uint8_t *)&g_14a02cf1c = v11;
    v12 = ((int32_t (*)(FD_ANYARGS))sub_14073d370)(v11);
    *(uint8_t *)&g_14a02cf1d = (*(uint8_t *)&g_14a02cf1d & 0xfe) | (uint8_t)v12;
    return;
}

int8_t sub_14073d330(void)
{
    return *(uint32_u *)*(uint64_u *)&g_14a02d000 == 2;
}

int32_t sub_14073d340(void)
{
    struct s_14073d340_32 *v1;

    sub_144ec8b40();
    v1 = (struct s_14073d340_32 *)sub_144ec8b50();
    return sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0x1c46ad2);
}

int32_t sub_14073d370(void)
{
    uint64_t rsi;
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1400f1770() == 0), 1)) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e0 == 0) {
            v1 = (rsi & 0xffffffffffffff00) | *(uint8_t *)&g_14abbe2e1;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_14073d3b0(void)
{
    struct s_14073d3b0_32 *v1;
    uint32_t local_c;

    sub_144ec8b40();
    v1 = (struct s_14073d3b0_32 *)sub_144ec8b50();
    sub_1406affb0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, &local_c, 0x1c46ad2);
    return local_c == 0xa6d965b7;
}

int8_t sub_14073d3f0(void)
{
    struct s_14073d3f0_32 *v1;
    uint64_t v2, v3;
    struct s_14073d3f0_33 *v4;
    uint8_t v5;

    sub_144ec8b40();
    v1 = (struct s_14073d3f0_32 *)sub_144ec8b50();
    v2 = sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0x1c46ad2);
    sub_144ec8b40();
    v3 = sub_14012ac20();
    v4 = ((struct s_140450750_33 *)(*(ptr_u *)&g_14a02d008));
    v5 = (uint8_t)sub_140450900(((struct s_140005030_32 *)(v4->f0x8_64)), v4->f0x10_16, 0xa69693e6) | ((uint8_t)v3 | (uint8_t)v2);
    return v5;
}

void sub_14073d450(void)
{
    struct s_14073d450_32 *v1;
    struct s_14073d450_33 *v2, *v5;
    uint32_t v3, v9;
    uint64_t v4, v6, v8, v10;
    struct s_14073d450_34 *v7;

    v1 = ((struct s_14008eee0_37 *)(*(ptr_u *)&g_149e38468));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_14073d540(v1->f0x178_8) == 0) {
        return;
    }
    v2 = ((struct s_14073d450_33 *)(*(ptr_u *)&g_149e38488));
    v3 = *(uint32_u *)&g_149e38484;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 24;
        v5 = ((struct s_14073d450_33 *)(((char *)((void *)v2)) + v4));
        v6 = v4 - 24;
        for (;;) {
            if ((uint8_t)sub_140741eb0(v2) != 0) break;
            if (v6 == 0) {
                v2 = v5;
                goto L_b3;
            }
            v2 = ((struct s_14073d450_33 *)(((char *)((void *)v2)) + 24));
            v6 = v6 - 24;
        }
        if (v6 != 0) {
            v7 = ((struct s_14073d450_33 *)(((char *)((void *)v2)) + 24));
            for (;;) {
                if ((uint8_t)sub_140741eb0(v7) == 0) {
                    v2->f0x10_32 = v7->f0x10_32;
                    v2->f0x14_32 = v7->f0x14_32;
                    v2->f0x8_64 = v7->f0x8_64;
                    v2->f0x0_64 = v7->f0x0_64;
                    v2 = ((struct s_14073d450_33 *)(((char *)((void *)v2)) + 24));
                }
                v7 = ((struct s_14073d450_33 *)(((char *)((void *)v7)) + 24));
                v8 = v6 - 24;
                if (v6 == 24) break;
                v6 = v8;
            }
        }
    }
L_b3:
    v9 = *(uint32_u *)&g_149e38484;
    v10 = (uint64_t)v9 * 24 + *(uint64_u *)&g_149e38488;
    if ((uint64_t)v2 != v10) {
        *(uint32_u *)&g_149e38484 = (uint32_t)((v10 - (uint64_t)v2) >> 3) * 0x55555555 + v9;
    }
    return;
}

int8_t sub_14073d540(uint8_t a1)
{
    return sub_14073f9f0(a1);
}

void sub_14073d550(void)
{
    struct s_144d9e2f0_0 *v1;
    uint32_t v2, v3, v4;
    struct s_14073d550_32 *v5;
    uint64_t v6, v7;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_2c;
    uint32_t local_28;
    uint8_t local_24[12];

    sub_1407411f0();
    v1 = (struct s_144d9e2f0_0 *)sub_14073d650();
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14073d7a0();
        return;
    }
    sub_144161050(&local_28, 0x51ec6a50, v1);
    sub_144161050(&local_2c, 0xf4b267dc, v1);
    v2 = local_28;
    v3 = local_2c;
    if (((v3 != 0) & (v2 != 0)) != 1) {
        sub_14073d7a0();
        return;
    }
    v4 = *(uint32_u *)&g_148012924;
    *(uint32_u *)local_40 = v2;
    *(uint32_u *)&local_40[4] = v3;
    local_38 = (uint64_t)&g_14670dcd0;
    if (v4 != 0) {
        v5 = ((struct s_140536990_0 *)(*(ptr_u *)&g_148012928));
        v6 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3);
        do {
            if (v5->f0x4_32 == v2 && v5->f0x8_32 == v3) {
                v5->f0x0_8 = 1;
                sub_14073d7a0();
                return;
            }
            v5 = ((struct s_140536990_0 *)(((char *)((void *)v5)) + 12));
            v6 = v6 - 12;
        } while (v6 != 0);
    }
    if ((uint8_t)sub_143238060(local_40) == 0) {
        sub_1432137a0(((struct s_140196350_32 *)(local_40)), ((struct s_140741eb0_33 *)(&local_38)));
        v7 = *(uint64_u *)local_40;
        *(uint8_t *)local_24 = 1;
        *(uint64_u *)&local_24[4] = v7;
        sub_144161090(((struct s_140536990_0 *)(local_24)));
    }
    sub_14073d7a0();
    return;
}

uint64_t sub_14073d650(void)
{
    struct s_14073d650_32 *v1;
    void *v2;

    v1 = (struct s_14073d650_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = (void *)sub_144d9fa40(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_145146ef0(v2, 0x30660ce0, 1, 1);
        }
    }
    return 0;
}

int32_t sub_14073d690(uint128_t a1)
{
    uint32_t v1;
    float v2, v6;
    uint128_t v3, v5;
    uint64_t v4;
    uint8_t v7, v8, v9, v10;

    if (__builtin_expect(!!(*(uint32_u *)&g_1498c1420 == -1), 0)) {
        sub_143238d40();
        v1 = *(uint32_u *)&g_1498c1420;
        if (v1 == -1) {
            return v1;
        }
        sub_145ed6a10(((struct s_145ed6a10_0 *)((uint64_t)v1 * 20 + 0x1498c13d0)));
    }
    v2 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), (uint128_t)*(uint32_u *)&g_14ab73144, insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.001f), 0, 32))), *(float_u *)&g_1498c1428, *(float_u *)&g_1498c1438);
    v3 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    *(uint32_u *)&g_1498c1438 = v3;
    v4 = ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)&g_1498c1434, v3,   &v5);
    *(uint32_u *)&g_1498c143c = v5;
    v6 = *(float_u *)&g_1498c1424;
    v7 = *(uint8_t *)&g_1498c1444;
    v8 = (f32_lessgreater(as_f32((uint32_t)v5), v6) | f32_unordered(as_f32((uint32_t)v5), v6)) & v7;
    v9 = (v7 >> 1) & (v6 > 0.0f);
    v10 = v9 | v8;
    *(uint8_t *)&g_1498c1444 = (uint8_t)(((v4 & 0xffffffffffffff00) | v9) << 1) | ((v7 & 0xfc) | v8);
    if (v10 != 0) {
        return (v4 & 0xffffffffffffff00) | v10;
    }
    return sub_1459ff5e0();
}

void sub_14073d7a0(void)
{
    uint32_t v1;
    struct s_14073d7a0_32 *v2, *v7;
    uint64_t v3, v5, v6, v8, v12, v13;
    struct s_14073d7a0_33 *v4, *v14, *v16;
    void *v9, *v10, *v11, *v15;

    v1 = *(uint32_u *)&g_148012924;
    v2 = ((struct s_140536990_0 *)(*(ptr_u *)&g_148012928));
    v3 = (uint64_t)v1 * 12;
    v4 = ((struct s_140536990_0 *)(((char *)((void *)v2)) + v3));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v5 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v6 = 0;
        for (;;) {
            v7 = ((struct s_140536990_0 *)(((char *)((void *)v2)) + v6));
            if (v7->f0x0_8 == 0) break;
            v6 = v6 + 12;
            if (v5 == v6) {
                return;
            }
        }
        sub_1411e2db0(((struct s_140740e60_36 *)(((char *)((void *)v7)) + 4)));
        if ((uint64_t)v7 + 12 == (uint64_t)v4) {
            v2 = v7;
        } else {
            v8 = v3 - 12;
            v9 = ((char *)((void *)v2)) + 16;
            do {
                v10 = ((char *)((void *)v2)) + v6;
                v11 = ((char *)(v10)) + 12;
                if (*(uint8_t *)v11 == 0) {
                    sub_1411e2db0(((struct s_140740e60_36 *)(((char *)(v9)) + v6)));
                } else {
                    v7->f0x4_32 = *(uint32_u *)(((char *)(v10)) + 16);
                    v7->f0x8_32 = *(uint32_u *)(((char *)(v10)) + 20);
                    v7->f0x0_8 = *(uint8_t *)v11;
                    v7 = ((struct s_140536990_0 *)(((char *)((void *)v7)) + 12));
                }
                v6 = v6 + 12;
            } while (v8 != v6);
            v2 = v7;
        }
    }
    if (__builtin_expect(!!((void *)v2 == v4), 1)) {
        return;
    }
    v12 = *(uint32_u *)&g_148012924;
    v13 = v12 * 12 + *(uint64_u *)&g_148012928;
    if (__builtin_expect(!!((uint64_t)v4 != v13), 1)) {
        v14 = v4;
        v15 = ((char *)((void *)v2)) + 8;
        do {
            v16 = ((struct s_140536990_0 *)(((char *)((void *)v14)) + 12));
            *(uint32_u *)(((char *)(v15)) - 4) = v14->f0x4_32;
            *(uint32_u *)v15 = v14->f0x8_32;
            *(uint8_t *)(((char *)(v15)) - 8) = v14->f0x0_8;
            v14 = v16;
            v15 = ((char *)(v15)) + 12;
        } while ((uint64_t)v14 != v13);
        v12 = *(uint32_u *)&g_148012924;
    }
    *(uint32_u *)&g_148012924 = (uint32_t)(((uint64_t)v4 - (uint64_t)v2) >> 2) * 0x55555555 + (uint32_t)v12;
    return;
}

int32_t sub_14073d8d0(void)
{
    struct s_14073d8d0_32 *v1;
    uint32_t v2, v4, v11;
    struct s_14073d8d0_34 *v3;
    int32_t v5, v7, v9;
    uint64_t v6, v8, v10;
    struct s_1418a65d0_0 *v12;

    v1 = (struct s_14073d8d0_32 *)sub_14520d610();
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v2) == 0) {
        return 0;
    }
    if (*(uint64_u *)(((char *)(sub_145073c10())) + 2656) == 0) {
        return 0;
    }
    v3 = (struct s_14073d8d0_34 *)sub_144da10f0(v2);
    v4 = v3->f0x3c0_64;
    if ((v4 >> 18) & 1) {
        v5 = v3->f0x3b8_32;
        if (v5 >= 1) {
            v6 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v6 << 2) + 850) << 16 == 0x120000) {
                    return 0;
                }
                v6 = v6 + 1;
            } while ((uint64_t)v5 != v6);
        }
    }
    if (((uint8_t)v4 & 0x10) != 0) {
        v7 = v3->f0x3b8_32;
        if (v7 >= 1) {
            v8 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v8 << 2) + 850) << 16 == 0x840000) {
                    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                }
                v8 = v8 + 1;
            } while ((uint64_t)v7 != v8);
        }
    }
    if (((uint8_t)v4 & 0x20) != 0) {
        v9 = v3->f0x3b8_32;
        if (v9 >= 1) {
            v10 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v10 << 2) + 850) << 16 == 0x850000) {
                    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                }
                v10 = v10 + 1;
            } while ((uint64_t)v9 != v10);
        }
    }
    v11 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    v12 = (struct s_1418a65d0_0 *)sub_1450718b0(v1, 1);
    if (v12 != NULL) {
        if ((uint8_t)sub_140b79480(0) != 0) {
            return v11;
        }
        return sub_1418a65d0(v12);
    }
    return 0;
}

void sub_14073da00(struct s_14073da00_0 *a1, struct s_14073da00_1 *a2)
{
    struct s_14073da00_1 *v1;
    struct s_14073da00_34 *v2;
    uint32_t v3, v4, v10, v12, v13, v17, v25, v32;
    void *v5, *v7, *v14, *v28, *v29;
    uint64_t v6, v16, v18, v21, v22, v23, v26, v31;
    uint16_t v8, v9, v11, v33, v34;
    uint8_t v15, v27;
    bool v19, v24;
    struct s_14073da00_32 *v20;
    struct s_14073da00_33 *v30;

    if (a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_14073da00_1 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v5)) + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + v6 : 0);
        v8 = *(uint16_u *)(((char *)(v7)) + 8);
        if (v8 == 0xffff) {
            v9 = *(uint16_u *)(((char *)(v7)) + 10);
            v1->f0x8_16 = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(((char *)(v7)) + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? v4 * v8 + v6 : 0) + 10) = v11;
            v10 = v11;
        }
        if ((uint16_t)v10 != 0xffff) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        v13 = ((uint64_t)v7 - v6) / v4;
        v14 = ((char *)(v5)) + (v13 >> 3);
        v15 = atomic_and8((uint64_t)v14, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7)));
        v16 = v2->f0x20_64;
        v17 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v13) = v16;
            v18 = atomic_cas64((uint64_t)&v2->f0x20_64, v16, (v16 & 0xffffffff00000000) + v13 + 0x100000000);
            v19 = v16 == v18;
            if (v16 != v18) {
                v16 = v19 ? v16 : v18;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == -2) break;
        v22 = *(uint32_u *)(v20->f0x0_64 + v20->f0x8_32 * (uint32_t)v21) | (v21 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v22);
        v24 = v21 == v23;
        if (v21 == v23) {
            v25 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v26 = v20->f0x28_64 + ((uint32_t)v21 >> 3);
            v27 = atomic_or8(v26, (uint8_t)((uint32_t)1 << ((uint8_t)v21 & 7)));
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) break;
            v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v20, v29, 1);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v29)), ((char *)((void *)a1)) + 8, a2->f0x8_16);
            v30 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v31 = v30->f0x0_64;
            v32 = v30->f0x8_32;
            v33 = ((uint64_t)v29 - v31) / v32;
            v34 = a2->f0x8_16;
            if (v34 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v30->f0x28_64 + ((uint32_t)v34 >> 3)) >> ((uint32_t)v34 & 7)) & 1 ? v31 + v32 * v34 : 0) + 8) = v33;
            }
            a2->f0x8_16 = v33;
            a1->f0x0_16 = v33;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v21 = v24 ? v21 : v23;
    }
    __trap("bp");
}

void sub_14073dcb0(void)
{
    struct s_14073dcb0_32 *v1;
    uint32_t v2, v10, v12, v13;
    uint128_t v3, v4, v5, v8;
    float v6, v7;
    uint64_t v9, v11, v14;
    struct s_14073dcb0_33 *v15;
    struct s_144e2d5a0_0 *v16;
    uint128_t local_58;
    uint32_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_14073dcb0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144efcdd0(v2) != 0), 0)) {
        sub_145404590(v2, &local_58);
        v3 = local_58;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
        v9 = sub_1409d5020(v1, v8);
        *(uint32_u *)local_38 = v8;
        *(uint32_u *)&local_38[12] = v9;
        *(uint64_u *)&local_38[4] = 0x23f000000;
        sub_1451280a0(((struct s_140341340_1 *)(local_38)), ((struct s_140341340_1 *)(&local_48)), v1, 0, 0);
        v10 = local_48;
        *(uint32_u *)&g_14a02cf14 = v10;
        *(uint32_u *)&g_14a02cf18 = v10;
    } else {
        v11 = sub_144e6ea40(v2);
        if (v11 == 0) {
            v12 = v2;
        } else {
            v13 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v11))))), 0x3458a5c9a);
            if (__builtin_expect(!!(v13 == 1), 0)) {
                v14 = 0x3f4ccccd3f4ccccd;
                *(uint64_u *)&g_14a02cf14 = v14;
                return;
            }
            if (__builtin_expect(!!(v13 == 2), 0)) {
                v14 = 0x3f99999a3f99999a;
                *(uint64_u *)&g_14a02cf14 = v14;
                return;
            }
            v12 = v1->f0x9c_32;
        }
        v15 = (struct s_14073dcb0_33 *)sub_144d9f7c0(v12);
        if (v15 != NULL) {
            v16 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v15);
            *(uint32_u *)&g_14a02cf18 = (uint32_t)sub_144e2d5a0(v16, ((struct s_1400016d0_33 *)(v15->f0x8_64 & 0xfffffffffffffff0)), &local_58, 0, 0);
            *(uint32_u *)&g_14a02cf14 = v15->f0x14a0_32;
        }
    }
    return;
}

void sub_14073de60(struct s_14073de60_0 *a1)
{
    void *v1, *v2, *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12;
    uint32_t v4, v13;
    uint64_t v14;
    uint8_t local_e8[88];
    uint32_t local_8c;
    uint8_t local_88[72];

    v1 = *(ptr_u *)&g_14a02d000;
    *(ptr_u *)&local_e8[72] = ((char *)((void *)a1)) + 472;
    v2 = ((char *)((void *)a1)) + 424;
    v3 = ((char *)((void *)a1)) + 160;
    *(ptr_u *)&local_e8[80] = ((char *)((void *)a1)) + 448;
    *(ptr_u *)&local_e8[48] = ((char *)((void *)a1)) + 436;
    *(ptr_u *)&local_e8[64] = ((char *)((void *)a1)) + 144;
    v4 = *(uint32_u *)v1;
    *(ptr_u *)&local_e8[56] = ((char *)((void *)a1)) + 460;
    sub_14073e220(((struct s_1400016d0_33 *)(a1->f0xa8_64)), ((char *)((void *)a1)) + 425, ((char *)((void *)a1)) + 437, ((char *)((void *)a1)) + 449, ((uint64_t)(((char *)((void *)a1)) + 461)), ((uint64_t)(((char *)((void *)a1)) + 473)));
    v5 = ((char *)((void *)a1)) + 412;
    v6 = ((char *)((void *)a1)) + 16;
    a1->f0x191_8 = (uint8_t)sub_14073ece0(((char *)((void *)a1)) + 32, ((struct s_140030be0_0 *)(v3)), ((char *)((void *)a1)) + 413);
    v7 = ((char *)((void *)a1)) + 176;
    sub_14073e220(((struct s_1400016d0_33 *)(a1->f0xb8_64)), ((char *)((void *)a1)) + 426, ((char *)((void *)a1)) + 438, ((char *)((void *)a1)) + 450, ((uint64_t)(((char *)((void *)a1)) + 462)), ((uint64_t)(((char *)((void *)a1)) + 474)));
    v8 = ((char *)((void *)a1)) + 536;
    v9 = ((char *)((void *)a1)) + 512;
    a1->f0x192_8 = (uint8_t)sub_14073ef60(((struct s_14073ef60_0 *)(a1)), ((struct s_1400044d0_16 *)(((char *)((void *)a1)) + 48)), ((struct s_140030be0_0 *)(v7)), ((char *)((void *)a1)) + 414, ((uint64_t)(v9)), ((uint64_t)(v8)));
    sub_14073e1e0(a1);
    v10 = ((char *)((void *)a1)) + 208;
    sub_14073e220(((struct s_1400016d0_33 *)(a1->f0xd8_64)), ((char *)((void *)a1)) + 428, ((char *)((void *)a1)) + 440, ((char *)((void *)a1)) + 452, ((uint64_t)(((char *)((void *)a1)) + 464)), ((uint64_t)(((char *)((void *)a1)) + 476)));
    a1->f0x194_8 = (uint8_t)sub_14073e810(((char *)((void *)a1)) + 80, ((struct s_140030be0_0 *)(v10)), ((char *)((void *)a1)) + 416);
    v11 = ((char *)((void *)a1)) + 192;
    sub_14073e220(((struct s_1400016d0_33 *)(a1->f0xc8_64)), ((char *)((void *)a1)) + 427, ((char *)((void *)a1)) + 439, ((char *)((void *)a1)) + 451, ((uint64_t)(((char *)((void *)a1)) + 463)), ((uint64_t)(((char *)((void *)a1)) + 475)));
    a1->f0x193_8 = (uint8_t)sub_14073f2a0(((struct s_14073ef60_0 *)(a1)), ((struct s_1400044d0_16 *)(((char *)((void *)a1)) + 64)), ((struct s_140030be0_0 *)(v11)), ((char *)((void *)a1)) + 415, ((uint64_t)(v9)), ((uint64_t)(v8)));
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 1)) {
        if ((uint8_t)sub_144f7b6a0() == 0 && v4 == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            a1->f0x195_8 = (uint8_t)sub_14073e540(((char *)((void *)a1)) + 96, ((struct s_140030be0_0 *)(((char *)((void *)a1)) + 224)));
        }
    }
    sub_14073e220(((struct s_1400016d0_33 *)(a1->f0x98_64)), v2, ((void *)(*(uint64_u *)&local_e8[48])), ((void *)(*(uint64_u *)&local_e8[80])), *(uint64_u *)&local_e8[56], *(uint64_u *)&local_e8[72]);
    a1->f0x190_8 = (uint8_t)sub_14073e450(v6, ((struct s_140030be0_0 *)(*(uint64_u *)&local_e8[64])), v5);
    v12 = ((char *)((void *)a1)) + 240;
    sub_14073e220(((struct s_1400016d0_33 *)(a1->f0xf8_64)), ((char *)((void *)a1)) + 430, ((char *)((void *)a1)) + 442, ((char *)((void *)a1)) + 454, ((uint64_t)(((char *)((void *)a1)) + 466)), ((uint64_t)(((char *)((void *)a1)) + 478)));
    a1->f0x196_8 = (uint8_t)sub_14073e9b0(((char *)((void *)a1)) + 112, ((struct s_140030be0_0 *)(v12)), ((char *)((void *)a1)) + 418);
    sub_14073e220(((struct s_1400016d0_33 *)(a1->f0xe8_64)), ((char *)((void *)a1)) + 429, ((char *)((void *)a1)) + 441, ((char *)((void *)a1)) + 453, ((uint64_t)(((char *)((void *)a1)) + 465)), ((uint64_t)(((char *)((void *)a1)) + 477)));
    if (__builtin_expect(!!(a1->f0x195_8 == 1), 0)) {
        sub_140741a40(((struct class_1465b6020 *)(sub_145073c10())), ((char *)((void *)a1)) + 96);
    }
    local_8c = 0;
    sub_14073e400(((struct s_1401a8fa0_52 *)(a1)));
    sub_14073e5c0(local_88, &local_8c);
    v13 = local_8c;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = 0;
        for (;;) {
            sub_1441f7930(((struct s_1401a8fa0_52 *)(a1)), ((struct s_1400016d0_33 *)(*(uint64_u *)(local_e8 + (v14 << 3) + 96))));
            v14 = v14 + 1;
            if (v13 == v14) break;
        }
    }
    return;
}

void sub_14073e1e0(struct s_14073e1e0_0 *a1)
{
    uint8_t v1, v2;

    v1 = a1->f0x222_8;
    v2 = (uint8_t)sub_14073eaf0(((struct s_14073eaf0_0 *)(a1)), ((struct s_1400016d0_33 *)(a1->f0xb8_64)), ((char *)((void *)a1)) + 496);
    a1->f0x222_8 = v2;
    a1->f0x223_8 = v1 != v2;
    return;
}

void sub_14073e220(struct s_14073e220_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v19;
    struct s_14073e220_32 *v3;
    uint8_t v4, v8, v11, v15;
    uint32_t v5, v7, v12, v18;
    struct s_14073e220_33 *v6;
    float v9;
    uint64_t v10, v13, v14, v20;
    struct s_14073e220_34 *v16;
    struct s_14073e220_35 *v17;
    uint8_t local_43;
    uint8_t local_42;
    uint8_t local_41;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v2 = 0;
    *(uint8_t *)v1 = 0;
    if (__builtin_expect(!!(((a1 == NULL) | (sub_144f96b80() != 0)) != 0), 1)) {
        return;
    }
    if (sub_14520d610() == 0 || a1->f0x30_8 != 3) {
        return;
    }
    v3 = (struct s_14073e220_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_142135ae0(((struct class_146628a10 *)(v3->f0x650_64)));
    }
    local_41 = 0;
    local_42 = 0;
    local_43 = 0;
    sub_14173b610(a1, &local_41, &local_42, &local_43);
    v5 = a1->f0x9c_32;
    v6 = (struct s_14073e220_33 *)sub_144dd1230(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else {
        if ((v6->f0x10_8 & 1) == 0) {
            v8 = 0;
        } else {
            if (v6->f0x14_32 == 0) {
                v9 = -100000000.0f;
            } else {
                v9 = v6->f0x18_f32;
            }
            v8 = v9 > a1->f0x78_f32;
        }
        *(uint8_t *)a4 = v8;
        v7 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_144e72530(v7) != 0) {
        local_43 = 0;
        *(uint8_t *)v2 = 1;
        v7 = a1->f0x9c_32;
    }
    v10 = sub_144f988c0(v7);
    v11 = local_42;
    v12 = (uint8_t)v10 == 0 ? (v4 != 0 ? (uint32_t)(v11 ^ 1) : 1) : 0;
    v13 = ((int32_t (*)(FD_ANYARGS))sub_1420b7180)(a1, __noarg);
    v14 = (v13 & 0xffffffffffffff00) | 1;
    v15 = 1;
    if ((uint8_t)v13 == 0 && local_41 == 0) {
        v15 = (v11 & 1) != 0 ? v12 : 0;
    }
    *(uint8_t *)a2 = v15;
    if (local_43 == 0) {
        v14 = sub_1420b7320(a1->f0x9c_32);
    }
    *(uint8_t *)a3 = v14;
    v16 = (struct s_14073e220_34 *)sub_144e59150(a1->f0x9c_32);
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_14073e220_35 *)sub_144ef6450(v16->f0x15c_16);
    v18 = v17->f0xc_32;
    if (v18 == 0) {
        return;
    }
    v19 = (void *)v17->f0x10_64;
    v20 = 0;
    while (*(uint32_u *)(((char *)(v19)) + (v20 << 2)) != 0xc254e0af) {
        v20 = v20 + 1;
        if (v18 == v20) {
            return;
        }
    }
    *(uint8_t *)v1 = 1;
    return;
}

void sub_14073e400(struct s_14073e400_0 *a1)
{
    int32_t v1;
    struct s_1450bc1b0_0 *v2;
    uint64_t v3, v4;

    v1 = a1->f0x188_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = ((struct s_140030be0_0 *)(((char *)((void *)a1)) + 264));
        v3 = (uint32_t)v1;
        for (;;) {
            sub_1450bc1b0(v2, 0);
            v2 = ((struct s_140030be0_0 *)(((char *)((void *)v2)) + 16));
            v4 = v3 - 1;
            if (v3 == 1) break;
            v3 = v4;
        }
    }
    a1->f0x188_32 = 0;
    return;
}

int8_t sub_14073e450(void *a1, struct s_1450bc1b0_0 *a2, void *a3)
{
    struct s_14073e450_32 *v1;
    bool v2;
    struct s_1450bc1b0_1 *v3;

    sub_1453e9f50();
    *(uint128_t *)a1 = *(uint128_t *)&g_1498c13b0;
    v1 = (struct s_14073e450_32 *)sub_14073e4d0();
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = (struct s_1450bc1b0_1 *)v1->f0x38_64;
        if (v3 == NULL) {
            *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)v1)) + 64);
            *(uint8_t *)a3 = v1->f0x54_8;
        } else {
            *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            *(uint8_t *)a3 = v1->f0x54_8;
            sub_1450bc1b0(a2, ((struct s_1400016d0_33 *)(v1->f0x38_64)));
        }
    }
    return v2;
}

uint64_t sub_14073e4d0(void)
{
    return sub_14073e4e0();
}

uint64_t sub_14073e4e0(void)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;

    v1 = *(uint32_u *)&g_149e38474;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_149e38478;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(((char *)(v2)) + v4);
            v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0xc1732c1b)   != 0 ? (uint64_t)v6 : v5;
            v4 = v4 + 8;
            if (v3 == v4) {
                return v5;
            }
        }
    }
    return 0;
}

int32_t sub_14073e540(void *a1, struct s_1450bc1b0_0 *a2)
{
    struct s_14073e540_32 *v1;
    struct s_14073e540_33 *v2;
    struct s_14073e540_34 *v3;
    struct s_1450bc1b0_1 *v4;

    sub_1453e9f50();
    *(uint128_t *)a1 = *(uint128_t *)&g_1498c13b0;
    v1 = (struct s_14073e540_32 *)sub_14520d610();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14073e540_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14073e540_34 *)v2->f0x10b0_64;
        if (v3 != NULL) {
            v4 = (struct s_1450bc1b0_1 *)v3->f0xf80_64;
            sub_1450bc1b0(a2, v4);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                return sub_140ea73f0(a1);
            }
        }
    }
    return 0;
}

void sub_14073e5c0(void *a1, void *a2)
{
    uint32_t v1, v2, v8;
    void *v3, *v4;
    uint64_t v5, v6, v7;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_14073e6a0(((struct s_14065f9a0_0 *)(local_28)));
    sub_14073e660(((struct s_140003fc0_0 *)(local_28)));
    v1 = *(uint32_u *)&local_28[4];
    v2 = *(uint32_u *)a2;
    v3 = *(ptr_u *)&local_28[8];
    if (__builtin_expect(!!(((v2 < 8) & (v1 != 0)) == 1), 0)) {
        v4 = ((char *)(a1)) + ((uint64_t)v2 << 3);
        v5 = 0;
        do {
            v6 = v5 << 3;
            v7 = v2 + v5;
            *(uint64_u *)(((char *)(v4)) + v6) = *(uint64_u *)(((char *)(v3)) + v6);
            v8 = v7 + 1;
            v5 = v5 + 1;
        } while (((v5 < v1) & (v7 < 7)) != 0);
        *(uint32_u *)a2 = v8;
    } else if (v3 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v3))); return;
}

void sub_14073e660(struct s_14322d510_2 *a1)
{
    struct s_14073e660_32 *v1;

    v1 = (struct s_14073e660_32 *)sub_14073e690();
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14322d510(v1->f0x3c_32, ((void *)(v1->f0x40_64)), a1); return;
    }
    return;
}

uint64_t sub_14073e690(void)
{
    return sub_14073e6e0();
}

uint64_t sub_14073e6a0(struct s_14073e740_0 *a1)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[8] = (void *)sub_140004870;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14073e740(a1, ((struct s_140007b80_0 *)(local_20)));
}

uint64_t sub_14073e6e0(void)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;

    v1 = *(uint32_u *)&g_149e38474;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_149e38478;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(((char *)(v2)) + v4);
            v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x4d9ea409)   != 0 ? (uint64_t)v6 : v5;
            v4 = v4 + 8;
            if (v3 == v4) {
                return v5;
            }
        }
    }
    return 0;
}

uint64_t sub_14073e740(struct s_14073e740_0 *a1, struct s_14073e740_1 *a2)
{
    struct s_14073e740_32 *v1;
    struct s_14073e740_34 *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11;
    uint32_t v10;
    void *v12;

    v1 = (struct s_14073e740_32 *)sub_14520d610();
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14073e740_32 *)sub_144da6540(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_1405af910_44 *)(*(ptr_u *)(((char *)((void *)v1)) + 4288)));
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    if (v2->f0x6e0_16 == 0) {
        return (uint64_t)v1;
    }
    v3 = 0;
    for (;;) {
        v4 = a2->f0x0_64;
        v5 = v3 << 3;
        v6 = *(uint64_u *)(v2->f0x6d8_64 + v5);
        v7 = a2->f0x8_64;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v8 = ((fn_t)v7)(v6);
        } else {
            v8 = ((fn_t)v7)(v4, v6);
        }
        if ((uint8_t)v8 != 0) {
            v9 = *(uint64_u *)(v2->f0x6d8_64 + v5);
            v10 = a1->f0x4_32;
            if (v10 != a1->f0x0_32) {
                v11 = v10;
            } else {
                sub_140fdaec0(a1, (v10 < 2 ? 1 : v10 >> 1) + v10);
                v11 = a1->f0x4_32;
            }
            v12 = (void *)a1->f0x8_64;
            a1->f0x4_32 = v11 + 1;
            *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v9;
        }
        v1 = (struct s_14073e740_32 *)(uint64_t)v2->f0x6e0_16;
        v3 = v3 + 1;
        if (v3 >= (uint64_t)v1) break;
    }
    return (uint64_t)v1;
}

int32_t sub_14073e810(void *a1, struct s_1450bc1b0_0 *a2, void *a3)
{
    struct s_14073e810_32 *v1;
    struct s_14073e810_33 *v2;
    int32_t v3;
    uint128_t v4, v5, v6;
    uint64_t v7;
    uint128_t local_48;

    sub_1453e9f50();
    *(uint128_t *)a1 = *(uint128_t *)&g_1498c13b0;
    sub_1450bc1b0(a2, 0);
    *(uint8_t *)a3 = 0;
    v1 = (struct s_14073e810_32 *)sub_14073e930();
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14073e970(((struct s_140001140_16 *)(v1->f0x18_64))) != 0), 0)) {
        v2 = (struct s_14073e810_33 *)sub_1403744e0(v1);
        v3 = v2->f0x60_32;
        if ((uint8_t)sub_14501bbd0(v3, v2->f0xb0_8) != 0) {
            if ((uint8_t)sub_143533430(v3, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x10e_8) == 0) {
                sub_1450bc1b0(a2, ((struct s_1400016d0_33 *)(sub_144de7c70(v2->f0x60_32))));
                sub_14351aad0(v2, ((struct s_140005a50_0 *)(&local_48)), 0);
                v4 = local_48;
                v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v4));
                v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
                *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
                *(uint8_t *)a3 = v1->f0x196_8;
                return sub_140ea73f0(a1);
            }
        }
    }
    return 0;
}

void *sub_14073e930(void)
{
    struct s_14073e930_32 *v1;
    struct s_14073e930_33 *v2;
    struct s_14073e930_34 *v3;

    v1 = (struct s_14073e930_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = (struct s_14073e930_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14073e930_34 *)v2->f0x10c0_64;
            if (v3 != NULL) {
                return (void *)v3->f0x10_64;
            }
        }
    }
    return NULL;
}

int8_t sub_14073e970(struct s_14073f790_0 *a1)
{
    struct s_14073e970_32 *v1;
    struct s_14073e970_33 *v2;

    v1 = (struct s_14073e970_32 *)sub_14073f770(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14073e970_33 *)sub_145069ef0(a1);
        if (v2 != NULL && v2->f0xd8_8 == 1) {
            return v1->f0x65_8;
        }
    }
    return 0;
}

int8_t sub_14073e9b0(void *a1, struct s_14073e9b0_1 *a2, void *a3)
{
    struct s_14073e9b0_32 *v1;
    struct s_1450bc1b0_1 *v2;
    uint128_t v3, v4, v5, v6, v7, v9, v10;
    uint64_t v8, v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_1453e9f50();
    *(uint128_t *)a1 = *(uint128_t *)&g_1498c13b0;
    v1 = (struct s_14073e9b0_32 *)sub_14031fd00(((struct s_1400016d0_33 *)(sub_14520d610())));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_1450bc1b0_1 *)v1->f0x8b0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4);
    if (__builtin_expect(!!((uint64_t)v2 == a2->f0x8_64), 0)) {
        local_78 = v3;
        sub_144dc3790(&local_78, &local_48);
        v6 = local_48;
        v7 = v_fround_rtz32x4(v_fmul32x4(v5, v6));
        v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
        *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v7, u128(0xc2000000c2000000, 0xc2000000c2000000), v6), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
        *(uint8_t *)a3 = 0;
    } else {
        local_68 = v3;
        sub_144dc3790(&local_68, &local_58);
        v9 = local_58;
        v10 = v_fround_rtz32x4(v_fmul32x4(v5, v9));
        v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v10, u128(0xc2000000c2000000, 0xc2000000c2000000), v9), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
        *(uint8_t *)a3 = 1;
        ((void (*)(FD_ANYARGS))sub_1450bc1b0)(a2, v2,   &v1);
    }
    return 1;
}

int32_t sub_14073eaf0(struct s_14073eaf0_0 *a1, struct s_14073eaf0_1 *a2, void *a3)
{
    uint128_t v1, v2, v10, v20, v21, v22, v23, v24, v25;
    uint64_t v3, v6, v8, v11, v15;
    struct s_14073eaf0_1 *v4;
    void *v5, *v19;
    uint32_t v7, v9, v16, v17, v18;
    float v12, v14;
    struct s_14073eaf0_33 *v13;
    uint8_t local_58[32];
    uint64_t local_30;

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)a3 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    if (a2 == NULL) {
        v4 = NULL;
    } else {
        v4 = a2->f0x30_8 == 3 ? a2 : NULL;
    }
    *(uint32_u *)&local_58[4] = 0;
    sub_144fd9dd0(&local_30, sub_14023cb90());
    v5 = (void *)sub_144d9c140(4, 800);
    v6 = local_30;
    *(ptr_u *)&local_58[8] = v5;
    *(uint32_u *)local_58 = 200;
    sub_144fd9d80(v6);
    if (v4 == NULL) {
        v7 = 0;
    } else {
        v8 = sub_140c79770(v4, a3, ((struct s_140003fc0_0 *)(local_58)), *(uint32_u *)(a1->f0x8_64 + 28));
        v5 = *(ptr_u *)&local_58[8];
        if ((uint8_t)v8 == 0) {
            v7 = 0;
        } else {
            v9 = *(uint32_u *)&local_58[4];
            v7 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            if (v9 != 0) {
                v10 = *(uint128_t *)a3;
                v11 = (uint64_t)v9 << 2;
                v12 = *(float_u *)(a1->f0x8_64 + 136);
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v14 = v12 * v12;
                v15 = 0;
                do {
                    v16 = *(uint32_u *)(((char *)(v5)) + v15);
                    if (v16 == 0x1ffff) goto continue_b11;
                    v17 = v16 & 0x1ffff;
                    v18 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v17 << 2));
                    if ((~v18 & v13->f0x30_32) != 0) goto continue_b11;
                    if ((v18 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_b11;
                    v19 = (void *)v13->f0x0_64;
                    if (v19 == NULL) goto continue_b11;
                    v20 = *(uint128_t *)(((char *)(v19)) + v17 * v13->f0x8_32 + 112);
                    *(uint128_t *)&local_58[16] = v_sub16x8(v20, v10);
                    v21 = v_shuffle32x4(v_fsub32x4(v20, v10), *(uint128_u *)&local_58[16], 0, 1, 2, 7);
                    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > v14) {
                        v7 = 0;
                        goto L_b14;
                    }
                continue_b11:
                    v15 = v15 + 4;
                } while (v11 != v15);
            }
        }
    }
L_b14:
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return v7;
}

int32_t sub_14073ece0(void *a1, struct s_14073ece0_1 *a2, void *a3)
{
    uint64_t v1, v10, v14, v16;
    struct s_14073ece0_32 *v2;
    uint32_t v3, v9, v17;
    struct s_14073ece0_33 *v4;
    struct s_14073ece0_34 *v5;
    struct s_14073ece0_35 *v6;
    struct s_14073ece0_36 *v7;
    void *v8;
    uint128_t v11, v12, v13;
    struct s_14073ece0_37 *v15;
    uint8_t local_68[16];
    uint8_t local_58[24];

    sub_1453e9f50();
    *(uint128_t *)a1 = *(uint128_t *)&g_1498c13b0;
    v1 = a2->f0x8_64;
    sub_1450bc1b0(a2, 0);
    *(uint8_t *)a3 = 0;
    v2 = (struct s_14073ece0_32 *)sub_14520d610();
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_14073ece0_33 *)sub_144da6540(v3);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_14073ece0_34 *)v4->f0x10b8_64;
    }
    v6 = (struct s_14073ece0_35 *)sub_144da6540(v3);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_14073ece0_36 *)v6->f0x10c8_64;
    if (v7 == NULL || v7->f0x1709_8 != 0 || (v5 != NULL && (v5->f0x14_8 & 8) != 0)) {
        return 0;
    }
    v8 = ((char *)((void *)v7)) + 5008;
    *(uint8_t *)a3 = (v7->f0x16b0_8 >> 6) & 1;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v8))) == 0) {
        v9 = v7->f0xfc0_32;
        if ((uint8_t)sub_14501bbd0(v9, v7->f0x1010_8) == 0 || (v7->f0x106e_8 & 2) != 0) {
            return 0;
        }
        sub_1450bc1b0(a2, ((struct s_1400016d0_33 *)(sub_144de7c70(v9))));
        *(uint8_t *)a3 = *(uint8_t *)a3 | (v1 != a2->f0x8_64);
        sub_14352e440(v7, ((struct s_140005a50_0 *)(local_68)));
        if (sub_144de7c70(v7->f0xfc0_32) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_14123ece0(local_68) != 0), 0)) {
                v10 = (uint64_t)local_68;
                v11 = *(uint128_t *)v10;
                v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v11));
                v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
                *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
                return sub_140ea73f0(a1);
            }
        }
        v10 = (uint64_t)v7 + 5104;
        v11 = *(uint128_t *)v10;
        v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v11));
        v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
        *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
        return sub_140ea73f0(a1);
    }
    v15 = (struct s_14073ece0_37 *)sub_144dd0bd0(v7->f0x13b8_32);
    if (v15 == NULL) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v8)), local_58);
        v16 = (uint64_t)local_58;
    } else {
        sub_1450bc1b0(a2, v15);
        *(uint8_t *)a3 = *(uint8_t *)a3 | (v1 != a2->f0x8_64);
        if (v15->f0x30_8 == 3) {
            v17 = v7->f0x13d4_32;
            if (v17 != 0) {
                if ((uint8_t)sub_1439abee0(((struct s_141cc44c0_32 *)(sub_144fa1020(v15->f0x9c_32))), v17, a1) != 0) {
                    return sub_140ea73f0(a1);
                }
            }
        }
        if (__builtin_expect(!!(sub_144de7c70(v7->f0xfc0_32) == (uint64_t)v15), 0)) {
            sub_14352e440(v7, ((struct s_140005a50_0 *)(local_68)));
            v16 = (uint8_t)sub_14123ece0(local_68) != 0 ? (uint64_t)local_68 : (uint64_t)v7 + 5104;
        } else {
            sub_144fa0c80(v15, local_68, v2, 0);
            v16 = (uint64_t)local_68;
        }
    }
    v11 = *(uint128_t *)v16;
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v11));
    v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
    return sub_140ea73f0(a1);
}

int32_t sub_14073ef60(struct s_14073ef60_0 *a1, struct s_1441f7960_2 *a2, struct s_14073ef60_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v7, v13, v16, v28, v29;
    struct s_14073ef60_32 *v2;
    int32_t v3;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v12, v14, v15, v21, v22, v23, v24, v25;
    uint8_t v17, v18, v19;
    struct s_1441f7960_3 *v20;
    struct s_1441f8400_1 *v26;
    struct s_1441f81e0_0 *v27;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_1453e9f50();
    *(uint128_t *)a2 = *(uint128_t *)&g_1498c13b0;
    v1 = a3->f0x8_64;
    sub_1450bc1b0(a3, 0);
    *(uint8_t *)a4 = 0;
    v2 = (struct s_14073ef60_32 *)sub_14073f270();
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    *(uint8_t *)a4 = (v2->f0x16b0_8 >> 6) & 1;
    v3 = v2->f0x14f0_32;
    if ((uint8_t)sub_14501bbd0(v3, v2->f0x1540_8) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143533430(v3, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x159e_8) != 0) {
        return 0;
    }
    sub_1450bc1b0(a3, ((struct s_1400016d0_33 *)(sub_144de7c70(v2->f0x14f0_32))));
    *(uint8_t *)a4 = *(uint8_t *)a4 | (v1 != a3->f0x8_64);
    if (sub_144de7c70(v2->f0x14f0_32) == 0) {
        v4 = *(uint128_t *)(((char *)((void *)v2)) + 5104);
        v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v4));
        v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
        v8 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    } else {
        sub_14352e5a0(v2, ((struct s_140005a50_0 *)(&local_68)));
        v9 = local_68;
        v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v11 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10);
        v12 = v_fround_rtz32x4(v_fmul32x4(v11, v9));
        v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
        if ((uint8_t)sub_140ea73f0(a2) == 0) {
            sub_14351aad0(((struct s_1400028d0_0 *)(((char *)((void *)v2)) + 5264)), ((struct s_140005a50_0 *)(&local_78)), 0);
            v14 = local_78;
            v15 = v_fround_rtz32x4(v_fmul32x4(v14, v11));
            v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v15, u128(0xc2000000c2000000, 0xc2000000c2000000), v14), 4, 5, 2, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
        }
        v17 = a1->f0x1da_8;
        v18 = a1->f0x1aa_8;
        v19 = a1->f0x1ce_8;
        v20 = (struct s_1441f7960_3 *)sub_144de7c70(v2->f0x14f0_32);
        sub_1441f7960(a1, ((struct s_140014c20_0 *)(local_a8)), a2, v20, a6, v19, v18, v17);
        if ((int8_t)v2->f0x159e_8 <= -1) {
            *(uint32_u *)&local_a8[8] = 0;
        }
        *(uint32_u *)&local_a8[8] = (uint32_t)sub_1441f81e0(((struct s_14073f2a0_36 *)(a1->f0x8_64)), ((struct s_1401994f0_36 *)(a5)), ((struct s_1400044d0_16 *)(local_a8)), *(uint8_t *)a4, a1->f0x1ce_8, a1->f0x1da_8);
        v21 = *(uint128_t *)a2;
        v22 = v_fadd32x4(v21, *(uint128_u *)local_a8);
        *(uint128_t *)&local_a8[16] = v21;
        v23 = v_shuffle32x4(v22, *(uint128_u *)&local_a8[16], 0, 1, 2, 7);
        v24 = v_fround_rtz32x4(v_fmul32x4(v23, v11));
        v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
        v8 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v24, u128(0xc2000000c2000000, 0xc2000000c2000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v23), 0, 1, 2, 7);
    }
    *(uint128_t *)a2 = v8;
    v26 = (struct s_1441f8400_1 *)a3->f0x8_64;
    v27 = (struct s_1441f81e0_0 *)a1->f0x8_64;
    local_88 = v8;
    v28 = sub_1441f8400(((struct s_1441f8400_0 *)(v27)), v26, &local_88);
    v29 = sub_140ea73f0(a2);
    return ((uint64_t)(uint32_t)v29 & 0xffffffffffffff00) | ((uint8_t)v29 & (uint8_t)v28);
}

void *sub_14073f270(void)
{
    struct s_14073f270_32 *v1;
    struct s_14073f270_33 *v2;

    v1 = (struct s_14073f270_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = (struct s_14073f270_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            return (void *)v2->f0x10c8_64;
        }
    }
    return NULL;
}

int32_t sub_14073f2a0(struct s_14073f2a0_0 *a1, struct s_1441f7960_2 *a2, struct s_14073f2a0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14073f2a0_32 *v1;
    uint64_t v2, v7, v9, v14, v16, v20, v29;
    struct s_14073f2a0_33 *v3;
    uint32_t v4, v6;
    struct s_1450caf90_0 *v5;
    uint8_t v8, v21, v22, v23;
    uint128_t v10, v11, v12, v13, v18, v19, v24, v25, v26, v27, v28;
    struct s_14073f2a0_34 *v15;
    struct s_14073f2a0_35 *v17;
    struct s_1452e2b10_0 *v30;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[228];
    uint16_t local_90;
    uint64_t local_88;
    uint8_t local_80[25];

    sub_1453e9f50();
    *(uint128_t *)a2 = *(uint128_t *)&g_1498c13b0;
    sub_1450bc1b0(a3, 0);
    *(uint8_t *)a4 = 0;
    v1 = (struct s_14073f2a0_32 *)sub_14073e930();
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_14073f710(((struct s_140001140_16 *)(v1->f0x18_64)), (__clobbered_rdx & 0xffffffffffffff00) | v1->f0x197_8) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14073f2a0_33 *)sub_1403744e0(v1);
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
    *(ptr_u *)local_178 = (void *)&g_1466e4b68;
    *(uint128_t *)&local_178[48] = 0;
    *(uint128_t *)&local_178[64] = *(uint128_t *)(((char *)((void *)v3)) + 64);
    *(uint128_t *)&local_178[80] = 0;
    *(uint32_u *)&local_178[100] = v3->f0x64_32;
    *(uint32_u *)&local_178[96] = v3->f0x60_32;
    *(uint128_u *)&local_178[104] = 0;
    *(uint128_u *)&local_178[120] = *(uint128_u *)(((char *)((void *)v3)) + 120);
    v4 = v3->f0x98_32;
    *(uint128_u *)&local_178[136] = 0;
    *(uint32_u *)&local_178[152] = v4;
    *(uint128_t *)&local_178[160] = 0;
    *(uint8_t *)&local_178[176] = v3->f0xb0_8;
    *(uint128_u *)&local_178[184] = 0;
    *(uint8_t *)&local_178[200] = v3->f0xc8_8;
    *(uint128_t *)&local_178[208] = 0;
    *(uint32_u *)&local_178[224] = v3->f0xe0_32;
    v5 = (struct s_1450caf90_0 *)v3->f0xf0_64;
    local_88 = (uint64_t)v5;
    if (v5 != NULL) {
        local_90 = (uint16_t)sub_1450caf90(v5, &local_88);
    }
    sub_141711b80(((struct s_1409cd730_32 *)(local_80)), ((struct s_1400095e0_32 *)(((char *)((void *)v3)) + 248)));
    *(uint64_u *)&local_80[16] = v3->f0x108_64;
    *(uint8_t *)&local_80[24] = v3->f0x110_8;
    v6 = *(uint32_u *)&local_178[96];
    v7 = sub_14501bbd0(v6, *(uint8_t *)&local_178[176]);
    v8 = 1;
    if ((uint8_t)v7 == 0) {
        v2 = v6;
    } else if ((uint8_t)sub_143533430(v6, (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_80[22]) != 0) {
        v2 = v6;
    } else {
        sub_144fdb1c0(((struct s_140c8d450_0 *)(&local_90)), ((struct s_1400016d0_33 *)(sub_143ddc230())));
        sub_1450bc1b0(a3, ((struct s_1400016d0_33 *)(sub_144de7c70(*(uint32_u *)&local_178[96]))));
        v9 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        sub_14351aad0(((struct s_1400028d0_0 *)(local_178)), ((struct s_140005a50_0 *)(&local_188)), v9);
        v10 = local_188;
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
        v13 = v_fround_rtz32x4(v_fmul32x4(v12, v10));
        v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
        v15 = (struct s_14073f2a0_34 *)a3->f0x8_64;
        if (v15 != NULL) {
            if (v15->f0x30_8 == 3) {
                v16 = a6;
                v17 = (struct s_14073f2a0_35 *)sub_144fa1050(v15->f0x9c_32);
                sub_1439ac630(v17->f0x8_64, *(uint32_u *)(a1->f0x8_64 + 24), a2);
                if ((uint8_t)sub_140ea73f0(a2) == 0) {
                    sub_14351aad0(((struct s_1400028d0_0 *)(local_178)), ((struct s_140005a50_0 *)(&local_1a8)), v9);
                    v18 = local_1a8;
                    v19 = v_fround_rtz32x4(v_fmul32x4(v18, v12));
                    v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
                    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v19, u128(0xc2000000c2000000, 0xc2000000c2000000), v18), 4, 5, 2, 3), ((uint128_t)v20 << 64) | v20, 0, 1, 2, 4);
                }
                v21 = a1->f0x1db_8;
                v22 = a1->f0x1ab_8;
                v23 = a1->f0x1cf_8;
                sub_1441f7960(a1, ((struct s_140014c20_0 *)(local_198)), a2, ((struct s_1400016d0_33 *)(sub_144de7c70(*(uint32_u *)&local_178[96]))), v16, v23, v22, v21);
                *(uint32_u *)&local_198[8] = (uint32_t)sub_1441f81e0(((struct s_14073f2a0_36 *)(a1->f0x8_64)), ((struct s_1401994f0_36 *)(a5)), ((struct s_1400044d0_16 *)(local_198)), *(uint8_t *)a4, a1->f0x1cf_8, a1->f0x1db_8);
                v24 = *(uint128_t *)a2;
                v25 = v_fadd32x4(v24, *(uint128_u *)local_198);
                local_1b8 = v24;
                v26 = v_shuffle32x4(v25, local_1b8, 0, 1, 2, 7);
                v27 = v_fround_rtz32x4(v_fmul32x4(v26, v12));
                v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
                *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v27, u128(0xc2000000c2000000, 0xc2000000c2000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v26), 0, 1, 2, 7);
            }
        }
        *(uint8_t *)a4 = v1->f0x196_8;
        v2 = (uint32_t)sub_140ea73f0(a2);
        v8 = 0;
    }
    *(ptr_u *)local_178 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_80[4] = 0;
    v29 = *(uint64_u *)&local_80[8];
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)local_80 = 0;
    *(uint64_u *)&local_80[8] = 0;
    v30 = (struct s_1452e2b10_0 *)local_88;
    if (v30 != NULL) {
        sub_1452e2b10(v30, local_90);
    }
    if (v8 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_14073f710(struct s_14073f790_0 *a1, uint64_t a2)
{
    struct s_14073f710_32 *v1;
    uint64_t v2, v6;
    uint8_t v3, v4, v5;

    v1 = (struct s_14073f710_32 *)sub_14073f770(a1);
    v2 = ((uint64_t)(sub_145069ef0(a1)));
    if (v1 != NULL) {
        v3 = v1->f0x5c_8;
    } else {
        v3 = 0;
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = *(uint8_t *)(v2 + 212);
        v5 = *(uint8_t *)(v2 + 216);
    } else {
        v4 = 0;
        v5 = 0;
    }
    if (v3 != 0) {
        v6 = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | (((uint8_t)a2 ^ 1) & (v4 | v5));
    } else {
        v6 = 0;
    }
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

void *sub_14073f770(struct s_14073f790_0 *a1)
{
    struct s_14073f770_32 *v1;
    void *v2;

    v1 = (struct s_14073f770_32 *)sub_14073f790(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x8_64;
    } else {
        v2 = NULL;
    }
    return v2;
}

void *sub_14073f790(struct s_14073f790_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return (void *)a1->f0x8_64;
    }
    return NULL;
}

void sub_14073f7a0(struct s_14073f7a0_0 *a1)
{
    void *v1, *v3, *v5, *v8, *v10, *v12, *v15, *v18, *v19;
    uint64_t v2, v7, v9, v16, v17, v20, v21, v22;
    struct s_14073f7a0_32 *v4;
    int32_t v6, v11;
    struct s_14073f7a0_34 *v13;
    uint16_t v14;
    uint64_t local_68;

    if (__builtin_expect(!!((uint8_t)sub_14073f9f0(*(uint8_t *)&g_14ab83cf8) != 0), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab83ce0;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + (v2 << 2);
        v4 = ((struct s_14073f7a0_32 *)(*(ptr_u *)v3));
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v4 = (struct s_14073f7a0_32 *)sub_140f31970(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14ab5d090)), *(uint32_u *)(g_1465b5e30 + v2));
            *(ptr_u *)v3 = v4;
            v1 = *(ptr_u *)&g_14ab83ce0;
            if (v4 == NULL) goto continue_b5;
        }
        if (v4->f0x10_16 != 3) goto continue_b5;
        v5 = ((char *)(v3)) + 8;
        if (*(uint8_t *)v5 == 0) {
            *(uint8_t *)v5 = v4->f0x30_64 != 0;
            *(uint8_t *)&g_14ab83cf8 = *(uint8_t *)&g_14ab83cf8 + 1;
        }
    continue_b5:
        v2 = v2 + 4;
    } while (v2 != 224);
    if (__builtin_expect(!!((uint8_t)sub_14073f9f0(*(uint8_t *)&g_14ab83cf8) == 0), 1)) {
        return;
    }
    v6 = *(uint32_u *)&g_14ab83cdc;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = 0;
        v8 = NULL;
    } else {
        v9 = ((uint64_t)v6 << 4) + (uint64_t)v1;
        local_68 = 0;
        v10 = NULL;
        v7 = 0;
        v11 = 0;
        v8 = NULL;
        v12 = NULL;
        do {
            v13 = ((struct s_140073030_34 *)(*(ptr_u *)(*(uint64_u *)v1 + 48)));
            v14 = v13->f0x18_16;
            if (v14 == 0) goto continue_b28;
            v15 = (void *)v13->f0x10_64;
            v16 = (uint32_t)v14 << 3;
            v17 = 0;
            for (;;) {
                v18 = *(ptr_u *)(((char *)(v15)) + v17);
                if (__builtin_expect(!!(v18 != NULL), 1)) {
                    v19 = *(ptr_u *)&g_146d5c810;
                    if (__builtin_expect(!!(v19 != NULL), 1)) {
                        if ((uint8_t)sub_140741b20(v18, ((struct class_14659e650 *)(v19))) != 0) {
                            if (__builtin_expect(!!((uint32_t)v7 == v11), 0)) {
                                v20 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                                v8 = (void *)sub_144d9c140(8, v20 << 3);
                                local_68 = (uint64_t)v8;
                                if (v11 != 0) {
                                    memcpy(v8, v10, (uint64_t)v11 << 3);
                                }
                                if (v10 != NULL) {
                                    sub_144d9c130(((uint64_t)(v10)));
                                }
                                v12 = v8;
                            } else {
                                v20 = v11;
                            }
                            *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v7 << 3)) = v18;
                            v10 = v12;
                            v7 = (uint32_t)v7 + 1;
                            v11 = v20;
                        }
                    }
                }
                v17 = v17 + 8;
                if (v16 == v17) break;
            }
        continue_b28:
            v1 = ((char *)(v1)) + 16;
        } while ((uint64_t)v1 != v9);
    }
    sub_140742130(v7, v8);
    v21 = a1->f0x8_64;
    if (v21 != 0) {
        v22 = a1->f0x0_64;
        if (v22 == 0) {
            ((fn_t)v21)(v22);
        } else {
            ((fn_t)v21)(v22);
        }
    }
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8))); return;
    }
    return;
}

int8_t sub_14073f9f0(uint8_t a1)
{
    return a1 == 56;
}

void sub_14073fa00(struct s_14073fa00_0 *a1, struct s_14073fdf0_0 *a2)
{
    void *v1, *v14, *v19, *v23, *v26, *v30;
    uint128_t v2, v3, v4, v8, v9, v10;
    uint64_t v5, v7, v11, v18, v22, v25, v29, v31;
    v256_t v6;
    struct s_140740520_0 *v12;
    struct s_14073fa00_33 *v13;
    struct s_14073fdf0_1 *v15;
    bool v16;
    uint32_t v17, v20, v21, v24, v27, v28;
    uint64_t local_2188;
    uint64_t local_2180;
    uint64_t local_2178;
    uint64_t local_2170;
    uint64_t local_2168;
    uint8_t local_2160[16];
    uint128_t local_2148;
    uint128_t local_2138;
    uint8_t local_2128[208];
    uint8_t local_2058[8192];

    __chkstk();
    a1->f0xc_32 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x6c_32 = 0;
    a1->f0x9c_32 = 0;
    a1->f0xcc_32 = 0;
    v1 = ((char *)((void *)a1)) + 320;
    v2 = *(uint128_t *)v1;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (1e-12f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
        return;
    }
    v5 = sub_14073fd80();
    v6 = *(v256_u *)(((char *)((void *)a1)) + 256);
    v7 = v5 | 0x1000080000;
    *(v256_u *)&local_2128[16] = *(v256_u *)(((char *)((void *)a1)) + 272);
    *(v256_u *)local_2128 = v6;
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    local_2148 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_2148, &local_2138);
    v9 = v_fadd32x4(v8, local_2138);
    v10 = *(uint128_t *)v1;
    v11 = *(uint64_u *)&g_14abbf348;
    *(uint32_u *)&local_2128[128] = 4;
    *(uint128_t *)&local_2128[48] = v9;
    *(uint128_t *)&local_2128[64] = v10;
    *(uint64_u *)&local_2128[144] = v7;
    *(uint64_u *)&local_2128[152] = 0;
    *(uint64_u *)&local_2128[160] = 0x400000;
    *(uint8_t *)&local_2128[168] = 14;
    *(uint32_u *)&local_2128[172] = 0;
    *(uint16_u *)&local_2128[176] = 1;
    *(ptr_u *)&local_2128[200] = local_2058;
    *(uint64_u *)&local_2128[192] = 1024;
    sub_1453b1680(((struct s_1453b1680_0 *)(local_2160)), ((struct class_1466228f0 *)(v11)), ((uint64_t)(local_2128)));
    v12 = ((struct s_140740520_0 *)(*(ptr_u *)&local_2160[8]));
    v13 = (struct s_14073fa00_33 *)sub_1453b1570(((struct s_1400ce820_33 *)(*(uint64_u *)(*(uint64_u *)local_2160 + 0x141a8))), v12);
    if (v13 != NULL) {
        v14 = ((char *)((void *)a1)) + 216;
        local_2168 = (uint64_t)a1 + 200;
        local_2170 = (uint64_t)&a1->f0x68_32;
        local_2178 = (uint64_t)&a1->f0x8_32;
        local_2180 = (uint64_t)&a1->f0x98_32;
        local_2188 = (uint64_t)&a1->f0x38_32;
        do {
            if ((uint8_t)sub_140740140(a1, a2, ((struct s_14002cd70_0 *)(v13))) != 0) goto continue_b14;
            v15 = (struct s_14073fdf0_1 *)sub_1453b1540(((struct class_146208640 *)(v13)));
            v16 = v15 == NULL;
            if (__builtin_expect(!!(!v16), 1)) {
                if ((uint8_t)sub_14073fdf0(a2, v15) != 0) goto continue_b14;
                if ((void *)v15 == a2) goto L_b12;
            }
            v17 = a1->f0x6c_32;
            if (v17 == a1->f0x68_32) {
                sub_145791040(((struct s_140a7ac70_2 *)(local_2170)), v17 + 32);
                v18 = a1->f0x6c_32;
            } else {
                v18 = v17;
            }
            v19 = (void *)a1->f0x70_64;
            a1->f0x6c_32 = v18 + 1;
            *(ptr_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 3)) = v13;
            v20 = v13->f0x10_32;
            v21 = a1->f0xc_32;
            if (v21 == a1->f0x8_32) {
                sub_14571fe80(((struct s_140196e10_32 *)(local_2178)), v21 + 32);
                v22 = a1->f0xc_32;
            } else {
                v22 = v21;
            }
            v23 = (void *)a1->f0x10_64;
            a1->f0xc_32 = v22 + 1;
            *(uint32_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 2)) = v20;
            v24 = a1->f0x9c_32;
            if (__builtin_expect(!!(v24 == a1->f0x98_32), 1)) {
                sub_145791040(((struct s_140a7ac70_2 *)(local_2180)), v24 + 32);
                v25 = a1->f0x9c_32;
            } else {
                v25 = v24;
            }
            v26 = (void *)a1->f0xa0_64;
            a1->f0x9c_32 = v25 + 1;
            *(ptr_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 3)) = v13;
            v27 = v13->f0x10_32;
            v28 = a1->f0x3c_32;
            if (__builtin_expect(!!(v28 == a1->f0x38_32), 1)) {
                sub_14571fe80(((struct s_140196e10_32 *)(local_2188)), v28 + 32);
                v29 = a1->f0x3c_32;
            } else {
                v29 = v28;
            }
            v30 = (void *)a1->f0x40_64;
            a1->f0x3c_32 = v29 + 1;
            *(uint32_u *)(((char *)(v30)) + ((uint64_t)(uint32_t)v29 << 2)) = v27;
        L_b12:
            if ((((void *)v15 == a2) | v16) != 0) goto continue_b14;
            if ((uint8_t)sub_14073fe80(a1->f0x150_8, v15) != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(v14)));
                sub_1453ab2d0(v15, 0, ((struct s_140003fc0_0 *)(local_2168)));
                sub_144d9dab0(((struct s_140004b40_0 *)(v14)));
            }
        continue_b14:
            v13 = (struct s_14073fa00_33 *)sub_140740520(v12);
        } while (v13 != NULL);
    }
    a1->f0x154_32 = *(uint32_u *)&g_14abbef44;
    sub_140740bc0(((struct s_140740bc0_0 *)(local_2160)));
    *(uint32_u *)&local_2128[196] = 0;
    v31 = *(uint64_u *)&local_2128[200];
    if (__builtin_expect(!!((uint64_t)local_2058 != v31 && v31 != 0), 0)) {
        sub_144d9c130(v31);
    }
    return;
}

uint64_t sub_14073fd80(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_14a9582f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a9582f0);
        if (*(uint32_u *)&g_14a9582f0 == -1) {
            *(uint64_u *)&g_14a9582e8 = 0x28840035c4;
            sub_1455db934(&g_14a9582f0);
        }
    }
    return *(uint64_u *)&g_14a9582e8;
}

int8_t sub_14073fdf0(struct s_14073fdf0_0 *a1, struct s_14073fdf0_1 *a2)
{
    uint32_t v1;
    struct s_14073fdf0_32 *v2;
    uint64_t v3;
    struct s_14073fdf0_33 *v4;
    struct s_14073fdf0_34 *v5;
    struct s_14073fdf0_35 *v6;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14073fdf0_32 *)sub_1450bb780(v1);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_144e67260(v2->f0x120_32)));
        if (v3 == (uint64_t)a1) {
            return 1;
        }
    }
    v4 = (struct s_14073fdf0_33 *)sub_1450ed6c0(v1);
    if (v4 != NULL) {
        v5 = (struct s_14073fdf0_34 *)v4->f0x10_64;
        if (v5 != NULL) {
            if (v5->f0x30_8 == 3) {
                return 1;
            }
        }
    }
    if (a1->f0x30_8 != 3 || a2->f0x30_8 != 3) {
        return 0;
    }
    v6 = (struct s_14073fdf0_35 *)sub_1411bc470(((struct s_1400016d0_33 *)(a1)));
    if (v6 != NULL) {
        v3 = ((uint64_t)(sub_14167ee90(v6->f0x240_32)));
        if (v3 == (uint64_t)a2) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14073fe80(uint8_t a1, struct s_14073fe80_1 *a2)
{
    struct s_14073fe80_32 *v1;
    uint64_t v2;

    v1 = (struct s_14073fe80_32 *)sub_145073c10();
    if ((uint8_t)sub_14073ff00(v1->f0x958_32, ((void *)(v1->f0x960_64)), a2) != 0) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = (uint32_t)sub_140740020(v1->f0x968_32, ((void *)(v1->f0x970_64)), a2);
    }
    if (__builtin_expect(!!(a2->f0x30_8 == 3), 0)) {
        if (sub_144fab120(a2->f0x9c_32) != 0) {
            v2 = 0;
        } else {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | a1);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_14073ff00(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v9, v13;
    uint64_t v4, v5, v6, v7, v11, v12;
    void *v8, *v10;
    bool v14;
    uint8_t v15;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (__builtin_expect(!!(v5 != v4), 0)) {
        v6 = v4 + 16;
        v7 = v5 + 16;
        for (;;) {
            v8 = ((char *)(a2)) + v7;
            v9 = *(uint32_u *)(((char *)(v8)) + 12);
            if (v9 != 0) {
                v10 = *(ptr_u *)(((char *)(v8)) + 16);
                v11 = (uint64_t)v9 << 4;
                v12 = 0;
                do {
                    if (*(uint64_u *)(((char *)(v10)) + v12 + 8) == (uint64_t)a3) {
                        return 1;
                    }
                    v12 = v12 + 16;
                } while (v11 != v12);
            }
            if (__builtin_expect(!!(v2 != v1), 0)) {
                v13 = v2 + 1;
                for (;;) {
                    v14 = v13 == v1;
                    if (v13 >= v1) {
                        if (v14) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) goto L_b14;
                    v13 = v13 + 1;
                }
                v13 = v1;
            } else {
                v13 = v1;
            }
        L_b14:
            v7 = (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf) * 24 + 16;
            if (__builtin_expect(!!(v7 == v6), 1)) {
                v15 = 0;
                break;
            }
            v2 = v13;
        }
    } else {
        v15 = 0;
    }
    return v15;
}

int8_t sub_140740020(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v9, v13;
    uint64_t v4, v5, v6, v7, v11, v12;
    void *v8, *v10;
    bool v14;

    if (a3 == NULL) {
        return 0;
    }
    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (__builtin_expect(!!(v5 == v4), 1)) {
        return 0;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    for (;;) {
        v8 = ((char *)(a2)) + v7;
        v9 = *(uint32_u *)(((char *)(v8)) + 12);
        if (v9 != 0) {
            v10 = *(ptr_u *)(((char *)(v8)) + 16);
            v11 = (uint64_t)v9 << 4;
            v12 = 0;
            do {
                if (*(uint64_u *)(((char *)(v10)) + v12 + 8) == (uint64_t)a3) {
                    return 1;
                }
                v12 = v12 + 16;
            } while (v11 != v12);
        }
        if (__builtin_expect(!!(v2 != v1), 0)) {
            v13 = v2 + 1;
            for (;;) {
                v14 = v13 == v1;
                if (v13 >= v1) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) goto L_b15;
                v13 = v13 + 1;
            }
            v13 = v1;
        } else {
            v13 = v1;
        }
    L_b15:
        v7 = (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf) * 24 + 16;
        if (__builtin_expect(!!(v7 == v6), 1)) {
            return 0;
        }
        v2 = v13;
    }
}

uint64_t sub_140740140(void *a1, void *a2, struct s_140740140_2 *a3)
{
    struct s_140740140_32 *v1;
    struct s_140740140_33 *v2;
    struct s_140740140_34 *v3;
    struct s_140740140_35 *v4;
    void *v5, *v7, *v9, *v10;
    uint128_t v6, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v33, v34, v36, v37, v38, v39, v40;
    v256_t v8;
    float v32;
    struct s_140740140_36 *v35;
    uint32_t v41;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[12];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = (struct s_140740140_32 *)a3->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x20_64 == 0) {
        return 0;
    }
    v2 = (struct s_140740140_33 *)sub_1453b1540(((struct class_146208640 *)(a3)));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if (sub_144f96b80() == 0) {
        return 0;
    }
    if ((uint8_t)sub_144dd11b0(v2->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140740490(v2) != 0) {
        return 0;
    }
    v3 = (struct s_140740140_34 *)v2->f0x20_64;
    if (v3 != NULL && v3->f0xa0_8 == 2) {
        return 0;
    }
    if ((uint8_t)(v2->f0x30_8 - 1) < 3) {
        return 0;
    }
    v4 = (struct s_140740140_35 *)sub_144e258f0(v2);
    if (v4 != NULL) {
        if ((uint8_t)sub_144ed86d0(v4) == 0 || (v4->f0x1b9_8 & 0x10) != 0) {
            v5 = *(ptr_u *)(a3->f0x8_64 + 32);
            v6 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + 32), *(uint128_u *)(((char *)(v5)) + 48));
            if (*(float_u *)(*(uint64_u *)a1 + 20) > f32_min_x86(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)))) {
                v7 = ((char *)((void *)v2)) + 64;
                v8 = *(v256_u *)v7;
                v9 = ((char *)((void *)v2)) + 80;
                *(v256_u *)&local_d8[16] = *(v256_u *)v9;
                *(v256_u *)local_d8 = v8;
                v10 = ((char *)((void *)v2)) + 112;
                v11 = *(uint128_t *)v10;
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_d8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v11);
                sub_145383290(a3, local_d8, &local_e8, &local_f8, 0);
                v13 = *(uint128_t *)v9;
                v14 = *(uint128_t *)(((char *)((void *)v2)) + 96);
                v15 = local_f8;
                v16 = *(uint128_t *)v10;
                v17 = local_e8;
                v18 = v_fadd32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v13, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v19 = v_fmul32x4(v18, *(uint128_u *)v7);
                local_118 = v16;
                v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v21 = v_fmul32x4(v18, v13);
                v22 = v_fmul32x4(v18, v14);
                v23 = v_fmul32x4(v_fadd32x4(v17, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v24 = v_fmul32x4(v_fsub32x4(v15, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v25 = (uint32_t)v23;
                v26 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v27 = v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v19, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v16))));
                v28 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v29 = (uint32_t)v24;
                v30 = v_fmuladd32x4(v28, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
                v31 = v_fadd32x4(v27, v30);
                sub_144dc3790(&local_118, local_d8);
                v32 = as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2)) + *(float_u *)&local_d8[8];
                local_128 = v16;
                sub_144dc3790(&local_128, local_108);
                if (v32 > *(float_u *)&local_108[8]) {
                    VCALL(a2, 71)(a2, local_d8, v26, v28);
                    v33 = *(uint128_t *)local_d8;
                    v34 = *(uint128_t *)&local_d8[16];
                    v35 = ((struct s_140740140_36 *)(*(ptr_u *)a1));
                    v36 = v_fsub32x4(v34, v33);
                    v37 = v35->f0x18_32;
                    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                    v39 = v_shuffle64x2(v36, v36, 1, 2);
                    v40 = v_fmul32x4(v_fadd32x4(v34, v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v41 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v40, v_shuffle32x4(v38, 0, 0, 1, 6, 3)), v31) & v_fcmp_ole32x4(v_fsub32x4(v27, v30), v_fadd32x4(v_shuffle32x4(v38, insert128(v39, as_u32(as_f32((uint32_t)v39) * 0.5f * v35->f0x1c_f32), 0, 32), 0, 1, 4, 3), v40)));
                    return ((uint64_t)v41 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v41 & 7) == 0);
                }
            }
        }
    }
    return 0;
}

int8_t sub_140740490(struct s_1407404a0_0 *a1)
{
    return sub_1407404a0(a1);
}

int8_t sub_1407404a0(struct s_1407404a0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3;
    struct s_1407404a0_32 *v4;
    void *v5;
    struct s_1407404a0_33 *v6;

    v1 = a1->f0x30_8;
    if (v1 != 4 && v1 != 1) {
        return 0;
    }
    v2 = (a1->f0xb4_32 >> 1) & 0x1f;
    if (v2 > 23 || !(lshr32(0x820100, v2) & 1)) {
        return 0;
    }
    v3 = a1->f0xd0_32;
    if (!((v3 >> 17) & 1)) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec948));
    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(uint16_t)v3 << 2)) & v4->f0x30_32) == 0) {
        v5 = (void *)v4->f0x0_64;
        if (v5 != NULL) {
            v6 = ((struct s_14003d620_32 *)(*(ptr_u *)(((char *)(v5)) + (uint16_t)v3 * v4->f0x8_32 + 32)));
            if ((v6->f0xa4_8 & 0x40) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void *sub_140740520(struct s_140740520_0 *a1)
{
    uint32_t v1, v6, v10, v13, v31, v32, v33, v49, v50, v51, v53, v54, v55, v56, v57, v58, v61;
    void *v2, *v5, *v14, *v21, *v25, *v34, *v35, *v38, *v43, *v44, *v45, *v52, *v59, *v60;
    uint64_t v3, v4, v20, v22, v24, v26, v28, v30, v36, v37, v41, v42, v47, v48;
    struct s_140740520_33 *v7;
    uint128_t v8, v9;
    struct s_140740520_34 *v11;
    struct s_140740520_35 *v12, *v29;
    uint16_t v15, v16, v39, v46;
    struct s_140740520_36 *v17;
    uint8_t v18, v19;
    struct s_140740520_38 *v23;
    struct s_140740520_39 *v27;
    struct s_140740520_41 *v40;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];
    uint128_t local_68;

    v1 = a1->f0xc4_32;
    if (v1 == 0) {
        return NULL;
    }
    local_a8 = (uint64_t)a1 + 208;
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2;
    local_90 = v3 + 4840;
    *(uint64_u *)&local_88[24] = v3 + 4976;
    local_a0 = v3 + 4842;
    local_98 = v3 + 5176;
    v4 = v1;
    do {
        v5 = (void *)a1->f0xc8_64;
        v6 = v4 - 1;
        v7 = ((struct s_140740520_33 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v6 << 3))));
        a1->f0xc4_32 = v6;
        v8 = *(uint128_t *)v7;
        v9 = *(uint128_t *)(((char *)((void *)v7)) + 16);
        *(uint128_t *)local_88 = v_fmul32x4(v_fsub32x4(v9, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        local_68 = v_fmul32x4(v_fadd32x4(v9, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if ((uint8_t)sub_144e39140(((struct s_1407800a0_0 *)(a1)), &local_68, local_88) == 0) {
            v10 = v6;
            goto continue_b60;
        }
        if (__builtin_expect(!!(v7->f0x38_64 == 0), 1)) {
            v11 = (struct s_140740520_34 *)sub_145329b50((uint16_t)v7->f0x30_32);
            if (__builtin_expect(!!(a1->f0xb1_8 == 0), 1)) {
                v12 = (struct s_140740520_35 *)v11->f0x38_64;
                if (v12 != NULL && (v11->f0x1c_8 & 8) == 0) {
                    if (*(uint16_u *)local_90 != 0) {
                        v13 = 0xffffffff;
                    } else {
                        v14 = *(ptr_u *)&local_88[24];
                        v15 = *(uint16_u *)v14;
                        if (v15 == 0) {
                            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                            v12 = (struct s_140740520_35 *)v11->f0x38_64;
                            *(uint16_u *)v14 = *(uint16_u *)v14 + 1;
                            if (v12 == NULL) {
                                if (*(uint16_u *)local_90 == 0) goto L_b52;
                                goto L_140740968;
                            }
                        } else {
                            *(uint16_u *)v14 = v15 + 1;
                        }
                        v16 = *(uint16_u *)local_a0;
                        v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v18 = v17->f0x8_8;
                        v19 = v18;
                        if (v16 != 0) {
                            v20 = v12->f0xa8_64;
                            if (__builtin_expect(!!(v18 == 0), 1)) {
                                v19 = 0;
                                v21 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                v22 = 0;
                                for (;;) {
                                    if (v19 == 0) {
                                        sub_1455db994();
                                        v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        v19 = v23->f0x8_8;
                                    }
                                    if (*(uint64_u *)v21 == v20) break;
                                    v22 = v22 + 1;
                                    v24 = *(uint16_u *)local_a0;
                                    if (v22 >= v24) goto L_b31;
                                    v21 = ((char *)(v21)) + 16;
                                }
                            } else {
                                v25 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                v22 = 0;
                                while (*(uint64_u *)v25 != v20) {
                                    v22 = v22 + 1;
                                    if (v16 == v22) {
                                        *(uint16_u *)local_a0 = v16 + 1;
                                        v24 = v16;
                                        goto L_b33;
                                    }
                                    v25 = ((char *)(v25)) + 16;
                                }
                            }
                            v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v22 << 4) + 4856;
                            *(uint16_u *)v26 = *(uint16_u *)v26 + 1;
                            v13 = (uint16_t)v22;
                            goto L_b35;
                        }
                        v24 = 0;
                    L_b31:
                        *(uint16_u *)local_a0 = v24 + 1;
                        if (v19 == 0) {
                            sub_1455db994();
                        }
                    L_b33:
                        v27 = (struct s_140740520_39 *)v12->f0xa8_64;
                        v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v24 << 4);
                        *(ptr_u *)(v28 + 4848) = v27;
                        *(uint16_u *)(v28 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v27)) + 8)));
                        v13 = (uint16_t)v24;
                    }
                L_b35:
                    v29 = (struct s_140740520_35 *)v11->f0x38_64;
                    if (__builtin_expect(!!(v29 != NULL && v29->f0x90_64 != 0 && v29->f0x88_64 == 0), 0)) {
                        v30 = *(uint64_u *)(v29->f0xa8_64 + 48);
                        v31 = a1->f0xc4_32;
                        if (v31 == a1->f0xc0_32) {
                            v32 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                            if (v32 < 1025) {
                                v33 = v31;
                                v34 = (void *)local_a8;
                            } else {
                                v34 = (void *)sub_144d9c140(8, (uint64_t)v32 << 3);
                                v33 = a1->f0xc4_32;
                            }
                            v35 = (void *)a1->f0xc8_64;
                            if (v33 != 0) {
                                memcpy(v34, v35, (uint64_t)v33 << 3);
                                v35 = (void *)a1->f0xc8_64;
                            }
                            if (((v35 == NULL) | (local_a8 == (uint64_t)v35)) == 0) {
                                sub_144d9c130(((uint64_t)(v35)));
                            }
                            a1->f0xc8_64 = (uint64_t)v34;
                            a1->f0xc0_32 = v32;
                            v36 = a1->f0xc4_32;
                        } else {
                            v36 = v31;
                            v34 = (void *)a1->f0xc8_64;
                        }
                        a1->f0xc4_32 = v36 + 1;
                        if (v34 != NULL) {
                            *(uint64_u *)(((char *)(v34)) + ((uint64_t)(uint32_t)v36 << 3)) = v30;
                        }
                    }
                    if (*(uint16_u *)local_90 != 0) goto L_140740968;
                    if ((int32_t)v13 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v13 << 4);
                        v38 = (void *)(v37 + 4856);
                        v39 = *(uint16_u *)v38;
                        *(uint16_u *)v38 = v39 - 1;
                        if (v39 == 1) {
                            v40 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v37 + 4848)));
                            v41 = v40->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v42 = sub_1400063f0();
                                *(uint64_u *)local_98 = v42;
                            } else {
                                v42 = *(uint64_u *)local_98;
                            }
                            if (v42 == v41) {
                                v43 = (void *)local_a0;
                                *(uint16_u *)v43 = *(uint16_u *)v43 - 1;
                            } else {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v40)) + 8)));
                                v44 = (void *)local_a0;
                                *(uint16_u *)v44 = *(uint16_u *)v44 - 1;
                            }
                        }
                    }
                L_b52:
                    v45 = *(ptr_u *)&local_88[24];
                    v46 = *(uint16_u *)v45;
                    *(uint16_u *)v45 = v46 - 1;
                    if (v46 == 1) {
                        v47 = *(uint64_u *)&g_14a95ded0;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v48 = sub_1400063f0();
                            *(uint64_u *)local_98 = v48;
                        } else {
                            v48 = *(uint64_u *)local_98;
                        }
                        if (v48 != v47) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                        }
                    }
                }
            }
        L_140740968:
            if ((uint8_t)sub_1455998b0(a1, ((struct s_1455998b0_1 *)(v11))) != 0) {
                return (void *)v11;
            }
            v10 = a1->f0xc4_32;
        } else {
            v49 = a1->f0xc0_32;
            if (v6 == v49) {
                v50 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                if (v50 < 1025) {
                    v51 = v6;
                    v52 = (void *)local_a8;
                } else {
                    v52 = (void *)sub_144d9c140(8, (uint64_t)v50 << 3);
                    v51 = a1->f0xc4_32;
                    v5 = (void *)a1->f0xc8_64;
                }
                if (__builtin_expect(!!(v51 != 0), 1)) {
                    memcpy(v52, v5, (uint64_t)v51 << 3);
                    v5 = (void *)a1->f0xc8_64;
                }
                if (((v5 == NULL) | (local_a8 == (uint64_t)v5)) == 0) {
                    sub_144d9c130(((uint64_t)(v5)));
                }
                a1->f0xc8_64 = (uint64_t)v52;
                a1->f0xc0_32 = v50;
                v53 = a1->f0xc4_32;
                v54 = v53 + 1;
                a1->f0xc4_32 = v54;
                if (__builtin_expect(!!(v52 != NULL), 0)) {
                    v55 = v53;
                    v4 = v54;
                    v56 = v50;
                    *(uint64_u *)(((char *)(v52)) + ((uint64_t)v55 << 3)) = v7->f0x30_64;
                } else {
                    v4 = v54;
                    v56 = v50;
                }
            } else {
                a1->f0xc4_32 = v4;
                v57 = v6;
                v56 = v49;
                *(uint64_u *)(((char *)(v5)) + ((uint64_t)v57 << 3)) = v7->f0x30_64;
            }
            if ((uint32_t)v4 == v56) {
                v58 = (v56 < 2 ? 1 : v56 >> 1) + v56;
                if (v58 < 1025) {
                    v59 = (void *)local_a8;
                } else {
                    v59 = (void *)sub_144d9c140(8, (uint64_t)v58 << 3);
                    v56 = a1->f0xc4_32;
                }
                v60 = (void *)a1->f0xc8_64;
                if (v56 != 0) {
                    memcpy(v59, v60, (uint64_t)v56 << 3);
                    v60 = (void *)a1->f0xc8_64;
                }
                if (((v60 == NULL) | (local_a8 == (uint64_t)v60)) == 0) {
                    sub_144d9c130(((uint64_t)(v60)));
                }
                a1->f0xc8_64 = (uint64_t)v59;
                a1->f0xc0_32 = v58;
                v4 = a1->f0xc4_32;
            } else {
                v59 = (void *)a1->f0xc8_64;
            }
            v61 = v4 + 1;
            a1->f0xc4_32 = v61;
            if (v59 == NULL) {
                v10 = v61;
            } else {
                *(uint64_u *)(((char *)(v59)) + ((uint64_t)(uint32_t)v4 << 3)) = v7->f0x38_64;
                v10 = v61;
            }
        }
    continue_b60:
        v4 = v10;
    } while (v10 != 0);
    return NULL;
}

void sub_140740bc0(struct s_140740bc0_0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v7, v14, v16, v19, v21, v23, v24, v26, v28;
    uint32_t v3, v8, v11, v12, v13, v15, v17, v18, v20;
    uint8_t v4, v9;
    struct s_140740bc0_40 *v6;
    uint16_t v10, v25;
    struct s_140740bc0_34 *v22, *v27;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) != 0) {
        sub_1425040a0(((struct s_1425040a0_0 *)(*(uint64_u *)(a1->f0x0_64 + 0x141a8))));
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0) {
            sub_1425040a0(((struct s_1425040a0_0 *)(*(uint64_u *)(a1->f0x0_64 + 0x141a8))));
        }
    }
    if (a1->f0x10_8 == 1) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            v1 = (void *)*(uint64_t __seg_gs *)0x58;
            v2 = *(uint64_u *)v1 + 4976;
            v3 = (uint32_t)*(uint16_u *)v2 - 1;
            v4 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v2 = v3;
            if (v4 == 0) {
                sub_1455db994();
                v5 = (void *)*(uint64_t __seg_gs *)0x58;
                v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v7 = *(uint64_u *)v5 + 4840;
                *(uint16_u *)v7 = *(uint16_u *)v7 - 1;
                if (v6->f0x8_8 == 0) {
                    sub_1455db994();
                    v8 = (uint32_t)*(uint16_u *)v2 - 1;
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v2 = v8;
                    if (v9 != 0) {
                        v10 = v8;
                    } else {
                        sub_1455db994();
                        v10 = *(uint16_u *)v2;
                    }
                } else {
                    v11 = *(uint16_u *)v2;
                    v12 = v11 - 1;
                    *(uint16_u *)v2 = v12;
                    v10 = v12;
                }
            } else {
                v13 = v3;
                v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                *(uint16_u *)v14 = *(uint16_u *)v14 - 1;
                v15 = v13 - 1;
                *(uint16_u *)v2 = v15;
                v10 = v15;
            }
        } else {
            v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v17 = (uint32_t)*(uint16_u *)v16 - 1;
            *(uint16_u *)v16 = v17;
            v18 = v17;
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            *(uint16_u *)v19 = *(uint16_u *)v19 - 1;
            v20 = v18 - 1;
            *(uint16_u *)v16 = v20;
            v10 = v20;
        }
        if (v10 == 0) {
            v21 = *(uint64_u *)&g_14a95ded0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v22 = ((struct s_140740bc0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v22->f0x1440_8 = 1;
                v23 = sub_1400063f0();
                v22->f0x1438_64 = v23;
            } else {
                v23 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v23 != v21) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v25 = *(uint16_u *)v24;
    *(uint16_u *)v24 = v25 - 1;
    if (v25 != 1) {
        return;
    }
    v26 = *(uint64_u *)&g_14aad4580;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v27 = ((struct s_140740bc0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v27->f0x1440_8 = 1;
        v28 = sub_1400063f0();
        v27->f0x1438_64 = v28;
    } else {
        v28 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v28 != v26) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14aad4568))); return;
    }
    return;
}

void sub_140740e60(void)
{
    uint32_t v1, v7, v12, v13, v14, v19;
    struct s_140740e60_33 *v2;
    void *v3, *v15, *v29, *v31;
    uint64_t v4, v8, v11, v16, v20, v22, v24, v25, v26, v27, v28, v30;
    struct s_140740e60_35 *v5;
    struct s_140740e60_37 *v6;
    uint16_t v9;
    struct s_140740e60_38 *v10;
    struct s_1452e2b10_0 *v17;
    struct s_140740e60_36 *v18, *v21;
    struct s_140740e60_39 *v23;
    struct s_1452e2b10_0 *v32;
    uint8_t local_298[8];
    uint8_t local_290[8];
    uint8_t local_288[28];
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[32];
    uint8_t local_228[72];

    v1 = *(uint32_u *)&g_14a958358;
    v2 = (struct s_140740e60_33 *)sub_14520d610();
    *(uint8_t *)&g_149e38450 = 0;
    if (v2 != NULL) {
        v3 = ((char *)((void *)v2)) + 112;
        local_258 = *(uint128_t *)v3;
        sub_144dc3790(&local_258, local_228);
        *(v256_u *)local_248 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_228[16] = 0;
        *(uint8_t *)&local_228[24] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)&g_14ab76ecc;
        *(uint32_u *)&local_228[56] = 109;
        *(uint128_u *)&local_228[40] = 0;
        *(uint128_u *)&local_228[28] = 0;
        *(uint32_u *)&local_228[32] = 2;
        *(uint32_u *)&local_228[60] = 2;
        *(uint64_u *)&local_228[64] = v4;
        v5 = (struct s_140740e60_35 *)sub_1452afc90(((struct s_140004850_16 *)(local_248)));
        if (v5 != NULL) {
            v6 = (struct s_140740e60_37 *)sub_144f93d60(v5->f0x24_32, ((void *)(v5->f0x28_64)), 33);
            if (v6 != NULL) {
                if (__builtin_expect(!!(v6->f0x18_8 == 1), 0)) {
                    local_268 = *(uint128_t *)v3;
                    v7 = v2->f0x9c_32;
                    v8 = sub_144f68bd0(&local_268, v7, 5);
                    *(uint8_t *)&g_149e38450 = v6->f0x19_8;
                    if ((uint8_t)v8 == 0) goto L_b3;
                } else {
                    *(uint8_t *)&g_149e38450 = v6->f0x19_8;
                }
                v9 = v6->f0x10_16;
                if (v9 != 0) {
                    v10 = (struct s_140740e60_38 *)v6->f0x8_64;
                    v11 = ((uint32_t)v9 << 5) + (uint64_t)v10;
                    for (;;) {
                        v12 = v10->f0x8_32;
                        if (v12 != 0) {
                            v13 = v10->f0xc_32;
                            if (v13 != 0 && v10->f0x18_64 != 0) {
                                v14 = *(uint32_u *)&g_149e38444;
                                *(uint32_u *)local_298 = v13;
                                *(uint32_u *)&local_298[4] = v12;
                                if (v14 != 0) {
                                    v15 = *(ptr_u *)&g_149e38448;
                                    v16 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 5);
                                    do {
                                        if (*(uint32_u *)v15 == v13 && *(uint32_u *)(((char *)(v15)) + 4) == v12) {
                                            *(uint32_u *)(((char *)(v15)) + 32) = v1;
                                            goto L_b24;
                                        }
                                        v15 = ((char *)(v15)) + 40;
                                        v16 = v16 - 40;
                                    } while (v16 != 0);
                                }
                                *(uint64_u *)&local_288[8] = 0;
                                *(ptr_u *)&local_288[16] = (void *)&g_14670dcd0;
                                *(uint32_u *)&local_288[24] = 0;
                                *(uint32_u *)local_290 = v13;
                                *(uint32_u *)&local_290[4] = v12;
                                sub_14012fa30(((struct s_140019720_0 *)(local_288)), ((struct s_1400016d0_33 *)(v5)));
                                *(uint32_u *)&local_288[24] = v1;
                                sub_1456d4260(((struct s_1456d4260_0 *)(local_290)));
                                sub_1456d4210(((struct s_140196350_32 *)(local_298)), v10, ((struct s_140741eb0_33 *)(*(uint64_u *)&g_149e38448 + (uint64_t)(*(uint32_u *)&g_149e38444 - 1) * 40 + 24)));
                                v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_288[8]));
                                if (v17 != NULL) {
                                    sub_1452e2b10(v17, *(uint16_u *)local_288);
                                }
                            }
                        }
                    L_b24:
                        v10 = ((struct s_140740e60_38 *)(((char *)((void *)v10)) + 32));
                        if ((uint64_t)v10 == v11) break;
                    }
                }
            }
        }
    }
L_b3:
    v18 = ((struct s_140740e60_36 *)(*(ptr_u *)&g_149e38448));
    v19 = *(uint32_u *)&g_149e38444;
    if (v19 != 0) {
        v20 = (uint64_t)v19 * 40;
        v21 = ((struct s_140740e60_36 *)(((char *)((void *)v18)) + v20));
        v22 = v20 - 40;
        for (;;) {
            if (v18->f0x10_64 == 0 || v1 - v18->f0x20_32 > 500) break;
            if (v22 == 0) {
                v18 = v21;
                goto L_b4;
            }
            v18 = ((struct s_140740e60_36 *)(((char *)((void *)v18)) + 40));
            v22 = v22 - 40;
        }
        sub_1411e2db0(v18);
        v23 = ((struct s_140740e60_36 *)(((char *)((void *)v18)) + 40));
        if ((void *)v23 != v21) {
            for (;;) {
                if (v23->f0x10_64 == 0) {
                    sub_1411e2db0(v23);
                } else if (v1 - v23->f0x20_32 > 500) {
                    sub_1411e2db0(v23);
                } else {
                    v18->f0x0_32 = v23->f0x0_32;
                    v18->f0x4_32 = v23->f0x4_32;
                    if ((void *)v23 != v18) {
                        sub_14012fa30(((struct s_140019720_0 *)(((char *)((void *)v18)) + 8)), ((struct s_1400016d0_33 *)(v23->f0x10_64)));
                    }
                    v18->f0x20_32 = v23->f0x20_32;
                    v18 = ((struct s_140740e60_36 *)(((char *)((void *)v18)) + 40));
                }
                v23 = ((struct s_140740e60_36 *)(((char *)((void *)v23)) + 40));
                v24 = v22 - 40;
                if (v22 == 40) break;
                v22 = v24;
            }
        }
    }
L_b4:
    v25 = *(uint32_u *)&g_149e38444;
    v26 = *(uint64_u *)&g_149e38448 + v25 * 40;
    if ((uint64_t)v18 == v26) {
        return;
    }
    v27 = ((int64_t)(v26 - (uint64_t)v18) >> 3) * -3689348814741910323;
    v28 = v27 & 0xffffffff;
    if (v28 == 0) {
        *(uint32_u *)&g_149e38444 = (uint32_t)v25 - (uint32_t)v27;
        return;
    }
    v29 = (void *)(v26 + 16);
    v30 = -((v28 << 3) + (v28 << 5));
    do {
        v31 = ((char *)(v29)) + v30;
        v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)v31));
        if (v32 != NULL) {
            sub_1452e2b10(v32, *(uint16_u *)(((char *)(v31)) - 8));
        }
        *(uint64_u *)v31 = 0;
        v30 = v30 + 40;
    } while (v30 != 0);
    v25 = *(uint32_u *)&g_149e38444;
    *(uint32_u *)&g_149e38444 = (uint32_t)v25 - (uint32_t)v27;
    return;
}

void sub_1407411f0(void)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    uint32_t v1;
    uint128_t v2, v12, v19, v24, v27, v29, v32, v40, v41, v45, v54, v73, v78, v82, v85, v93, v97, v106;
    v256_t v3, v4, v7, v8, v11, v13, v17, v18, v23, v26, v28, v30, v31, v33, v34, v37, v42, v43, v44,
        v47, v48, v51, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v72,
        v77, v80, v81, v83, v84, v86, v87, v90, v94, v95, v96, v99, v100, v103, v104, v105, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119;
    uint64_t v5, v6, v9, v14, v15, v16, v20, v21, v22, v25, v35, v36, v38, v39, v46, v49, v50, v55, v69,
        v70, v71, v74, v75, v76, v79, v88, v89, v91, v92, v98, v101, v102, v107;
    void *v10;

    v1 = *(uint32_u *)&g_148012924;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = v_eq32x4(xmm10, xmm10);
    v3 = concat256_128(ymm12h, xmm12);
    v4 = v_eq32x8(v3, v3);
    v5 = (uint64_t)v1 * 12 - 12;
    v6 = (v5 / 12 + 32) & 0xffffffffffffffe0;
    v7 = zext256_64(mulhi_u64(v5, 0xaaaaaaaaaaaaaaab));
    v8 = v_lshr64x4(v_shuffle64x4(v7, v7, 0, 0, 0, 0), 3);
    v9 = 0;
    v10 = *(ptr_u *)&g_148012928;
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v12 = trunc128_256(v8) | u128(0x8000000000000000, 0x8000000000000000);
        v13 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v15 = v_truncsats32to16x4(v2 ^ (((uint128_t)v14 << 64) | v14));
        v16 = v_truncsats16to8x8(((uint128_t)v15 << 64) | v15);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint8_t *)v10 = 0;
        }
        if (((uint8_t)(v16 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 12) = 0;
        }
        v17 = or256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v18 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v19 = extract32_256(v_shuffle16x16(v18, v18, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v20 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v19, v19, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v20 << 64) | v20) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 24) = 0;
        }
        v21 = v_truncsats32to16x4(extract128_256(v18, 128));
        v22 = v_truncsats32to16x4(v2 ^ (((uint128_t)v21 << 64) | v21));
        if (__builtin_expect(!!(((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 24) & 1) != 0), 0)) {
            *(uint8_t *)(((char *)(v10)) + 36) = 0;
        }
        v23 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v24 = v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v25 = v_truncsats32to16x4(v24);
        v26 = zext256_128(v2 ^ (((uint128_t)v25 << 64) | v25));
        v27 = v_truncsats32to16x8(v8);
        v28 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v26, v26, 1, 1, 1, 1)));
        v29 = extract16_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 48) = 0;
        }
        v30 = zext256_128(v2 ^ v_shuffle16x8(v24, v24, 0, 1, 2, 3, 4, 5, 4, 6));
        v31 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
        v32 = extract32_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 60) = 0;
        }
        v33 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v34 = concat256_128(v_truncsats32to16x8(v33), v27);
        v35 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 72) = 0;
        }
        v36 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle16x16(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v36 << 64) | v36) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 84) = 0;
        }
        v37 = or256(v11, v256(0xb, 0xa, 0x9, 0x8));
        v38 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v39 = v_truncsats32to16x4(v2 ^ (((uint128_t)v38 << 64) | v38));
        v40 = ((uint128_t)v39 << 64) | v39;
        v41 = v_truncsats16to8x16(v8);
        v42 = concat256_128(v41, v_truncsats16to8x16(v_zext16to32x8(v40)));
        if ((extract8_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 96) = 0;
        }
        v43 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v40), zext256_128(v40), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 108) = 0;
        }
        v44 = v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v45 = extract32_256(v_shuffle16x16(v44, v44, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v46 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v45, v45, 0, 0, 0, 0));
        v47 = zext256_128(((uint128_t)v46 << 64) | v46);
        v48 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v47, v47, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 120) = 0;
        }
        v49 = v_truncsats32to16x4(extract128_256(v44, 128));
        v50 = v_truncsats32to16x4(v2 ^ (((uint128_t)v49 << 64) | v49));
        v51 = zext256_128(((uint128_t)v50 << 64) | v50);
        v52 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v51, v51, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 132) = 0;
        }
        v53 = or256(v11, v256(0xf, 0xe, 0xd, 0xc));
        v54 = v_sgt64x2(trunc128_256(v53) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v55 = v_truncsats32to16x4(v54);
        v56 = zext256_128(v2 ^ (((uint128_t)v55 << 64) | v55));
        v57 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v56, v56, 1, 1, 1, 1)), v27);
        v58 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v57, v57, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 144) = 0;
        }
        v59 = zext256_128(v2 ^ v_shuffle16x8(v54, v54, 0, 1, 2, 3, 4, 5, 4, 6));
        v60 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v59, v59, 1, 1, 1, 1)), v27);
        v61 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v60, v60, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 156) = 0;
        }
        v62 = v_sgt64x4(xor256(v53, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v63 = concat256_128(v_truncsats32to16x8(v62), v27);
        v64 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle64x4(v63, v63, 0, 2, 1, 3))), v27);
        v65 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 168) = 0;
        }
        v66 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle16x16(v62, v62, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v27);
        v67 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v66, v66, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 180) = 0;
        }
        v68 = or256(v11, v256(0x13, 0x12, 0x11, 0x10));
        v69 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v68) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v70 = v_truncsats32to16x4(v2 ^ (((uint128_t)v69 << 64) | v69));
        v71 = v_truncsats16to8x8(((uint128_t)v70 << 64) | v70);
        if (((uint8_t)v71 & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 192) = 0;
        }
        if (((uint8_t)(v71 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 204) = 0;
        }
        v72 = v_sgt64x4(xor256(v68, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v73 = extract32_256(v_shuffle16x16(v72, v72, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v74 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v73, v73, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v74 << 64) | v74) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 216) = 0;
        }
        v75 = v_truncsats32to16x4(extract128_256(v72, 128));
        v76 = v_truncsats32to16x4(v2 ^ (((uint128_t)v75 << 64) | v75));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v76 << 64) | v76) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 228) = 0;
        }
        v77 = or256(v11, v256(0x17, 0x16, 0x15, 0x14));
        v78 = v_sgt64x2(trunc128_256(v77) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v79 = v_truncsats32to16x4(v78);
        v80 = zext256_128(v2 ^ (((uint128_t)v79 << 64) | v79));
        v81 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v80, v80, 1, 1, 1, 1)));
        v82 = extract16_256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 240) = 0;
        }
        v83 = zext256_128(v2 ^ v_shuffle16x8(v78, v78, 0, 1, 2, 3, 4, 5, 4, 6));
        v84 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v83, v83, 1, 1, 1, 1)));
        v85 = extract32_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v85, v85, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 252) = 0;
        }
        v86 = v_sgt64x4(xor256(v77, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v87 = concat256_128(v_truncsats32to16x8(v86), v27);
        v88 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v88 << 64) | v88) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 264) = 0;
        }
        v89 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle16x16(v86, v86, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v89 << 64) | v89) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 276) = 0;
        }
        v90 = or256(v11, *(v256_u *)&g_145fc3c80);
        v91 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v90) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v92 = v_truncsats32to16x4(v2 ^ (((uint128_t)v91 << 64) | v91));
        v93 = ((uint128_t)v92 << 64) | v92;
        v94 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v93)), v41);
        if ((extract8_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 288) = 0;
        }
        v95 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v93), zext256_128(v93), 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 300) = 0;
        }
        v96 = v_sgt64x4(xor256(v90, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v97 = extract32_256(v_shuffle16x16(v96, v96, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v98 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v97, v97, 0, 0, 0, 0));
        v99 = zext256_128(((uint128_t)v98 << 64) | v98);
        v100 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v99, v99, 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 312) = 0;
        }
        v101 = v_truncsats32to16x4(extract128_256(v96, 128));
        v102 = v_truncsats32to16x4(v2 ^ (((uint128_t)v101 << 64) | v101));
        v103 = zext256_128(((uint128_t)v102 << 64) | v102);
        v104 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v103, v103, 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 324) = 0;
        }
        v105 = or256(v11, *(v256_u *)&g_145fc3c60);
        v106 = v_sgt64x2(trunc128_256(v105) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v107 = v_truncsats32to16x4(v106);
        v108 = zext256_128(v2 ^ (((uint128_t)v107 << 64) | v107));
        v109 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v108, v108, 1, 1, 1, 1)), v27);
        v110 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v109, v109, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 336) = 0;
        }
        v111 = zext256_128(v2 ^ v_shuffle16x8(v106, v106, 0, 1, 2, 3, 4, 5, 4, 6));
        v112 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v111, v111, 1, 1, 1, 1)), v27);
        v113 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v112, v112, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 348) = 0;
        }
        v114 = v_sgt64x4(xor256(v105, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v115 = concat256_128(v_truncsats32to16x8(v114), v27);
        v116 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle64x4(v115, v115, 0, 2, 1, 3))), v27);
        v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 360) = 0;
        }
        v118 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle16x16(v114, v114, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v27);
        v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) + 372) = 0;
        }
        v9 = v9 + 32;
        v10 = ((char *)(v10)) + 384;
    } while (v6 != v9);
    return;
}

void sub_140741a40(struct s_140741a40_0 *a1, void *a2)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v16;

    v1 = ((char *)((void *)a1)) + 2544;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v2 = (void *)a1->f0xa40_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = *(uint128_t *)v1;
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = *(uint128_t *)(((char *)(v2)) + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v3), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v6, v6, 1, 3), v_fneg32x4(v5)));
        v8 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)(((char *)(v2)) + 64)), 0, 0, 1, 2, 7);
        v9 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)(((char *)(v2)) + 80)), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)(((char *)(v2)) + 96)), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
        v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v13));
        v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
    }
    return;
}

int32_t sub_140741b20(void *a1, struct class_14659e650 *a2)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, a2);
}

struct class_14659e650 *class_146640af8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dc8e60));
}

struct class_14659e650 *class_1466409b0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dc8df0));
}

struct class_14659e650 *class_146640b18__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dc8e38));
}

int32_t sub_140741b80(struct s_140741b80_0 *a1)
{
    struct s_140741b80_32 *v1;
    struct s_140741b80_33 *v2;
    uint64_t v3, v6, v8;
    void *v4;
    uint8_t v5;
    struct s_140741b80_34 *v7;
    uint32_t v9, v10;

    v1 = (struct s_140741b80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140741b80_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_140741c50(((struct s_140741c50_0 *)(v2)));
    v4 = (void *)sub_144f3a1d0(*(uint32_u *)(a1->f0x10_64 + 156));
    v5 = 1;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v6 = 0;
    } else {
        v7 = (struct s_140741b80_34 *)sub_144f3a100(v4, 0, 0);
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = (uint32_t)sub_1450aae20(v7->f0xc4_32);
            v8 = sub_1450903f0(v7->f0x150_32);
            v5 = (uint8_t)v8 ^ 1;
        }
    }
    v9 = v2->f0x1b8_32;
    v10 = (v6 & 0xffffffffffffff00) | ((((uint8_t)v6 & v5) ^ 1) & (uint8_t)sub_145126dc0(v9, (uint8_t)v2->f0x1bc_32) & (((uint8_t)v3 & ((~v9 & 0xc0000) == 0)) ^ 1));
    return v10;
}

int32_t sub_140741c50(struct s_140741c50_0 *a1)
{
    void *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_14534af80_0 *v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_140627870(((struct s_1400016d0_33 *)(v1)));
    if ((uint8_t)v2 == 0) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v4 = (struct s_14534af80_0 *)a1->f0x1eb0_64;
        if (v4 != NULL) {
            v5 = ((uint64_t)(sub_14089add0(v4)));
            if (v5 != 0) {
                return sub_140741cb0(v1, v5);
            }
        }
        v3 = 0;
    }
    return v3;
}

int32_t sub_140741cb0(void *a1, uint64_t a2)
{
    int32_t v1, v7;
    uint64_t v2, v3, v5, v8, v9, v11;
    uint32_t v4, v6, v10;
    uint8_t local_2d8[32];
    uint8_t local_2b8[9];
    uint8_t local_2a8[204];

    if (__builtin_expect(!!(a1 != NULL), 1)) {
        ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->ctor();
        sub_140741e30(((struct s_140741e30_0 *)(local_2a8)), ((struct s_14006aff0_33 *)(*(uint64_u *)(a2 + 16))), ((struct s_140001550_33 *)(*(uint64_u *)(a2 + 24))));
        v1 = *(uint32_u *)&local_2a8[148];
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
            v3 = 0;
            for (;;) {
                v4 = *(uint32_u *)(local_2d8 + v3 + 148);
                if (v4 != 0) {
                    *(uint64_u *)local_2b8 = 0;
                    *(uint8_t *)&local_2b8[8] = 0;
                    sub_14027f860(((struct s_140018d40_0 *)(local_2b8)), v4);
                    v5 = sub_14526ac60(((struct s_140018d40_0 *)(local_2b8)));
                    sub_144de8220(((struct s_140018d40_0 *)(local_2b8)));
                    if ((uint8_t)v5 == 0) {
                        v6 = 0;
                        ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->dtor();
                        return v6;
                    }
                }
                v3 = v3 + 12;
                if (__builtin_expect(!!(v2 == v3), 1)) {
                    a2 = (uint64_t)local_2b8;
                    break;
                }
            }
        }
        v7 = *(uint32_u *)&local_2a8[200];
        v6 = (a2 & 0xffffffffffffff00) | 1;
        if (v7 == 0) {
            ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->dtor();
            return v6;
        }
        v8 = ((int64_t)v7 << 2) + ((int64_t)v7 << 3);
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)(local_2d8 + v9 + 200);
            if (__builtin_expect(!!(v10 != 0), 0)) {
                *(uint64_u *)local_2b8 = 0;
                *(uint8_t *)&local_2b8[8] = 0;
                sub_140741de0(((struct s_140018d40_0 *)(local_2b8)), v10);
                v11 = sub_14526aca0(((struct s_140018d40_0 *)(local_2b8)));
                sub_140018d40(((struct s_140018d40_0 *)(local_2b8)));
                if ((uint8_t)v11 == 0) {
                    v6 = 0;
                    ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->dtor();
                    return v6;
                }
            }
            v9 = v9 + 12;
            if (v8 == v9) {
                ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->dtor();
                return v6;
            }
        }
    }
    return 0;
}

void sub_140741de0(struct s_140741de0_0 *a1, uint32_t a2)
{
    struct s_140741de0_32 *v1;

    v1 = (struct s_140741de0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (v1->f0x30_32 == a2) {
            return;
        }
        sub_140018d40(a1);
    }
    if (a2 == 0) {
        return;
    }
    if ((uint8_t)sub_142278360(a2) == 0) {
        return;
    }
    sub_141255580(a1, a2);
    a1->f0x8_8 = 1;
    return;
}

void sub_140741e30(struct s_140741e30_0 *a1, struct s_140741e30_1 *a2, struct s_144990700_1 *a3)
{
    a1->f0x94_32 = 0;
    a1->f0xc8_32 = 0;
    if (a2 == NULL) {
        if (__builtin_expect(!!(a1->f0x58_32 == 0), 0)) {
            a1->f0x58_32 = 0xfc1be516;
        }
    } else {
        sub_14133e030(a1, ((struct s_140001550_33 *)(a2)), 0x774caabb, 0x4f0d7889);
        a1->f0x58_32 = a2->f0x0_32;
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_14133e030(a1, a3, 0x655b86d9, 0xe676a75d); return;
    }
    return;
}

int8_t sub_140741eb0(struct s_140741eb0_0 *a1)
{
    struct s_140741eb0_32 *v1;
    uint32_t v2, v6, v10;
    struct s_140741eb0_33 *v3;
    struct s_140741eb0_34 *v4;
    struct s_140741eb0_38 *v5;
    uint64_t v7;
    struct s_140741eb0_36 *v8;
    struct s_140741eb0_37 *v9;

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
    v2 = a1->f0x10_32;
    v3 = (struct s_140741eb0_33 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_140b17100(v1->f0x4_32, ((void *)(v1->f0x8_64)), v2) == 0), 1)) {
        return 0;
    }
    v4 = (struct s_140741eb0_34 *)a1->f0x0_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v4 = (struct s_140741eb0_34 *)sub_1415ae800(v2, a1->f0x14_32, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddf5f0)));
        if (v4 == NULL) {
            v5 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
            v6 = a1->f0x10_32;
            sub_140739230(v5->f0x4_32, ((void *)(v5->f0x8_64)), v6);
            if (v3 != NULL) {
                v7 = v6;
                VCALL(v3, 3)(v3, 1, v7);
                return 1;
            }
            return 1;
        }
    }
    if ((uint8_t)sub_1456d4380(((void *)(v4->f0x18_64))) != 0) {
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
        if ((uint8_t)sub_140b17100(v8->f0x4_32, ((void *)(v8->f0x8_64)), *(uint32_u *)(v4->f0x18_64 + 8)) == 0) {
            return 0;
        }
    }
    sub_140741f90(((struct s_140196350_32 *)(((char *)((void *)a1)) + 16)), v4, v3);
    v9 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
    v10 = a1->f0x10_32;
    sub_140739230(v9->f0x4_32, ((void *)(v9->f0x8_64)), v10);
    v7 = v10;
    VCALL(v3, 3)(v3, 1, v7);
    return 1;
}

uint64_t sub_140741f90(struct s_140741f90_0 *a1, struct s_140741f90_1 *a2, struct s_140741f90_2 *a3)
{
    uint64_t v1, v6, v10, v12;
    struct s_140741f90_32 *v2, *v4;
    struct s_140741f90_33 *v3;
    struct s_140741f90_34 *v5;
    struct s_1441f7890_0 *v7;
    uint32_t v8, v9;
    void *v11;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = sub_1456d4380(((void *)(a2->f0x18_64)));
    v2 = (struct s_140741f90_32 *)a2->f0x18_64;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
        if (__builtin_expect(!!((uint8_t)sub_140b17100(v3->f0x4_32, ((void *)(v3->f0x8_64)), v2->f0x8_32) == 0), 1)) {
            return sub_143213970(a1, a3, a2);
        }
    }
    if ((uint8_t)sub_145d406f0(v2) != 0) {
        v4 = (struct s_140741f90_32 *)a2->f0x18_64;
        v5 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
        a2 = (struct s_140741f90_1 *)sub_140fbb4a0(v5->f0x4_32, ((void *)(v5->f0x8_64)), v4->f0x8_32, v4->f0xc_32);
        if (a2 == NULL) {
            return (uint64_t)a2;
        }
        if ((uint8_t)sub_145d40710(a2) == 0) {
            if ((uint8_t)sub_143213a80(a2) == 0) {
                if ((uint8_t)sub_143213ab0(a2) == 0) {
                    v6 = sub_143213ae0(a2);
                    if ((uint8_t)v6 == 0) {
                        a2 = (struct s_140741f90_1 *)v6;
                        return (uint64_t)a2;
                    }
                }
            }
        }
    }
    a2 = (struct s_140741f90_1 *)VCALL(a2, 2)(a2);
    if (a2 == NULL) {
        return (uint64_t)a2;
    }
    VCALL(a2, 14)(a2, &local_2c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, local_2c)   == 0) {
        a2 = (struct s_140741f90_1 *)VCALL(a2, 0)(a2, 1);
        return (uint64_t)a2;
    }
    local_28 = a1->f0x0_64;
    VCALL(a2, 12)(a2, &local_28);
    VCALL(a2, 4)(a2, a3);
    if (VCALL(a2, 15)(a2)   != 0) {
        v7 = ((struct s_141292b30_32 *)(*(ptr_u *)&g_149e38468));
        sub_1441f8c60(v7, VCALL(a2, 15)(a2));
    }
    v8 = *(uint32_u *)&g_149e38474;
    if (__builtin_expect(!!(v8 == *(uint32_u *)&g_149e38470), 0)) {
        v9 = v8 >> 1;
        ((void (*)(FD_ANYARGS))sub_145d40740)((v8 > 1 ? v9 : 1) + v8, (uint8_t)v9);
        v10 = *(uint32_u *)&g_149e38474;
    } else {
        v10 = v8;
    }
    v11 = *(ptr_u *)&g_149e38478;
    *(uint32_u *)&g_149e38474 = v10 + 1;
    v12 = (uint32_t)v10;
    *(ptr_u *)(((char *)(v11)) + (v12 << 3)) = a2;
    a2 = (struct s_140741f90_1 *)v12;
    return (uint64_t)a2;
}

void sub_140742130(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)(a2)) + v2);
        if (v3 != NULL) {
            sub_140742170(v3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void sub_140742170(void *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = VCALL(a1, 2)(a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)&g_14ab83cec;
        if (v2 == *(uint32_u *)&g_14ab83ce8) {
            sub_1456d44f0((v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = *(uint32_u *)&g_14ab83cec;
        } else {
            v3 = v2;
        }
        v4 = *(ptr_u *)&g_14ab83cf0;
        *(uint32_u *)&g_14ab83cec = v3 + 1;
        *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    }
    return;
}
