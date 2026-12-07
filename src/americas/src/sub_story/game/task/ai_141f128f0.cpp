#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1400c54e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_140196c50.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/audio/audio_14027a0a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6480.h"
#include "americas/src/sub_story/game/camera/camera_1402e3f00.h"
#include "americas/src/sub_story/game/system/system_14032b350.h"
#include "americas/src/sub_story/game/text/text_140341690.h"
#include "americas/src/sub_story/game/text/text_1403416b0.h"
#include "americas/src/sub_story/game/text/text_1403416d0.h"
#include "americas/src/sub_story/game/text/text_1403416f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403ad9c0.h"
#include "americas/src/sub_story/game/task/ai_1403ad9e0.h"
#include "americas/src/sub_story/game/network/network_1403dd590.h"
#include "americas/src/sub_story/game/network/network_140423a30.h"
#include "americas/src/sub_story/game/peds/peds_140430460.h"
#include "americas/src/sub_story/game/peds/peds_14044d9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404660e0.h"
#include "americas/src/sub_story/game/system/system_14048a0a0.h"
#include "americas/src/sub_story/game/camera/camera_14049b970.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/scene/scene_1404ab570.h"
#include "americas/src/sub_story/game/network/network_1404e12f0.h"
#include "americas/src/sub_story/game/system/system_140512890.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_14053a3e0.h"
#include "americas/src/sub_story/game/scene/scene_140638650.h"
#include "americas/src/sub_story/game/scene/scene_140638750.h"
#include "americas/src/sub_story/game/audio/audio_14067b7d0.h"
#include "americas/src/sub_story/game/task/ai_14069bb30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b71c0.h"
#include "americas/src/sub_story/game/physics/physics_1406b9da0.h"
#include "americas/src/sub_story/game/scene/scene_140762500.h"
#include "americas/src/sub_story/game/network/network_140862350.h"
#include "americas/src/sub_story/game/physics/physics_14086db80.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14094e0b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5040.h"
#include "americas/src/sub_story/game/peds/peds_140ba3220.h"
#include "americas/src/sub_story/game/control/control_140bda5b0.h"
#include "americas/src/sub_story/game/network/network_140c2df60.h"
#include "americas/src/sub_story/game/task/ai_140c40680.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/system/system_140f26690.h"
#include "americas/src/sub_story/game/streaming/streaming_140f44c20.h"
#include "americas/src/sub_story/game/physics/physics_140fa2c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2680.h"
#include "americas/src/sub_story/game/audio/audio_141163960.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14185d360.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"
#include "americas/src/sub_story/game/system/system_141b74220.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_141c1a620.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_141d07dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/task/ai_141d3f780.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d942e0.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/system/system_141e20a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecb340.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed3b20.h"
#include "americas/src/sub_story/game/task/ai_141ef2910.h"
#include "americas/src/sub_story/game/task/ai_141ef8b50.h"
#include "americas/src/sub_story/game/task/ai_141f04cd0.h"
#include "americas/src/sub_story/game/task/ai_141f658a0.h"
#include "americas/src/sub_story/game/task/ai_142029870.h"
#include "americas/src/sub_story/game/task/ai_142065220.h"
#include "americas/src/sub_story/game/audio/audio_142065360.h"
#include "americas/src/sub_story/game/network/network_142097680.h"
#include "americas/src/sub_story/game/streaming/streaming_14209fc60.h"
#include "americas/src/sub_story/game/physics/physics_14209fc90.h"
#include "americas/src/sub_story/game/streaming/streaming_14209fcc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14209fd50.h"
#include "americas/src/sub_story/game/peds/peds_14209fdb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14209fdd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14209fdf0.h"
#include "americas/src/sub_story/game/script/script_1421c25a0.h"
#include "americas/src/sub_story/game/task/ai_1421c2730.h"
#include "americas/src/sub_story/game/script/script_1421c30d0.h"
#include "americas/src/sub_story/game/task/ai_1421c3a50.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/task/ai_14257f7f0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/task/ai_143238990.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_143922ce0.h"
#include "americas/src/sub_story/game/peds/peds_143cb2d50.h"
#include "americas/src/sub_story/game/physics/physics_143d75300.h"
#include "americas/src/sub_story/game/stats/stats_143d82d90.h"
#include "americas/src/sub_story/game/stats/stats_143d830a0.h"
#include "americas/src/sub_story/game/task/ai_143e5e070.h"
#include "americas/src/sub_story/game/camera/camera_143e5e080.h"
#include "americas/src/sub_story/game/camera/camera_143e5e090.h"
#include "americas/src/sub_story/game/camera/camera_143e5e0a0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e100.h"
#include "americas/src/sub_story/game/camera/camera_143e5e1c0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e1d0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e1e0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e260.h"
#include "americas/src/sub_story/game/camera/camera_143e5e290.h"
#include "americas/src/sub_story/game/physics/physics_143e5e2a0.h"
#include "americas/src/sub_story/game/task/ai_143e5e2b0.h"
#include "americas/src/sub_story/game/task/ai_143e5e2c0.h"
#include "americas/src/sub_story/game/task/ai_143e5e2d0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e2e0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e2f0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e310.h"
#include "americas/src/sub_story/game/camera/camera_143e5e330.h"
#include "americas/src/sub_story/game/camera/camera_143e5e3c0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e3e0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e3f0.h"
#include "americas/src/sub_story/game/task/ai_143e5e400.h"
#include "americas/src/sub_story/game/renderer/renderer_143e5e410.h"
#include "americas/src/sub_story/game/task/ai_143e5e490.h"
#include "americas/src/sub_story/game/camera/camera_143e5e4a0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e4c0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e500.h"
#include "americas/src/sub_story/game/camera/camera_143e5e510.h"
#include "americas/src/sub_story/game/task/ai_143e5e520.h"
#include "americas/src/sub_story/game/task/ai_143e5e530.h"
#include "americas/src/sub_story/game/task/ai_143e5e540.h"
#include "americas/src/sub_story/game/task/ai_143e5e550.h"
#include "americas/src/sub_story/game/task/ai_143e5e560.h"
#include "americas/src/sub_story/game/task/ai_143e5e570.h"
#include "americas/src/sub_story/game/task/ai_143e5e580.h"
#include "americas/src/sub_story/game/task/ai_143e5e590.h"
#include "americas/src/sub_story/game/camera/camera_143e5e5a0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e5c0.h"
#include "americas/src/sub_story/game/task/ai_143e5e5d0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e5e0.h"
#include "americas/src/sub_story/game/task/ai_143e5e670.h"
#include "americas/src/sub_story/game/task/ai_143e5e680.h"
#include "americas/src/sub_story/game/task/ai_143e5e690.h"
#include "americas/src/sub_story/game/task/ai_143e5e6a0.h"
#include "americas/src/sub_story/game/task/ai_143e5e6b0.h"
#include "americas/src/sub_story/game/task/ai_143e5e6c0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e6d0.h"
#include "americas/src/sub_story/game/task/ai_143e5e6e0.h"
#include "americas/src/sub_story/game/task/ai_143e5e6f0.h"
#include "americas/src/sub_story/game/task/ai_143e5e700.h"
#include "americas/src/sub_story/game/task/ai_143e5e710.h"
#include "americas/src/sub_story/game/camera/camera_143e5e720.h"
#include "americas/src/sub_story/game/task/ai_143e5e730.h"
#include "americas/src/sub_story/game/task/ai_143e5e740.h"
#include "americas/src/sub_story/game/task/ai_143e5e750.h"
#include "americas/src/sub_story/game/task/ai_143e5e760.h"
#include "americas/src/sub_story/game/camera/camera_143e5e770.h"
#include "americas/src/sub_story/game/camera/camera_143e5e790.h"
#include "americas/src/sub_story/game/camera/camera_143e5e7b0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e7d0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e7e0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e820.h"
#include "americas/src/sub_story/game/camera/camera_143e5e830.h"
#include "americas/src/sub_story/game/camera/camera_143e5e870.h"
#include "americas/src/sub_story/game/camera/camera_143e5e880.h"
#include "americas/src/sub_story/game/camera/camera_143e5e8a0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e8e0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e8f0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e910.h"
#include "americas/src/sub_story/game/camera/camera_143e5e920.h"
#include "americas/src/sub_story/game/camera/camera_143e5e930.h"
#include "americas/src/sub_story/game/camera/camera_143e5e970.h"
#include "americas/src/sub_story/game/task/ai_143e5e980.h"
#include "americas/src/sub_story/game/task/ai_143e5e990.h"
#include "americas/src/sub_story/game/task/ai_143e5e9a0.h"
#include "americas/src/sub_story/game/task/ai_143e5e9b0.h"
#include "americas/src/sub_story/game/task/ai_143e5e9c0.h"
#include "americas/src/sub_story/game/task/ai_143e5e9d0.h"
#include "americas/src/sub_story/game/task/ai_143e5e9e0.h"
#include "americas/src/sub_story/game/camera/camera_143e5e9f0.h"
#include "americas/src/sub_story/game/camera/camera_143e5ea00.h"
#include "americas/src/sub_story/game/camera/camera_143e5ea10.h"
#include "americas/src/sub_story/game/camera/camera_143e5ea20.h"
#include "americas/src/sub_story/game/camera/camera_143e5ea70.h"
#include "americas/src/sub_story/game/camera/camera_143e5ea80.h"
#include "americas/src/sub_story/game/camera/camera_143e5ea90.h"
#include "americas/src/sub_story/game/task/ai_143e5eaa0.h"
#include "americas/src/sub_story/game/task/ai_143e5eab0.h"
#include "americas/src/sub_story/game/camera/camera_143e5eac0.h"
#include "americas/src/sub_story/game/camera/camera_143e5eaf0.h"
#include "americas/src/sub_story/game/camera/camera_143e5eb10.h"
#include "americas/src/sub_story/game/renderer/renderer_143e5eb50.h"
#include "americas/src/sub_story/game/task/ai_143e5ebd0.h"
#include "americas/src/sub_story/game/camera/camera_143e5ebe0.h"
#include "americas/src/sub_story/game/camera/camera_143e5ec60.h"
#include "americas/src/sub_story/game/task/ai_143e5eca0.h"
#include "americas/src/sub_story/game/camera/camera_143e5ecb0.h"
#include "americas/src/sub_story/game/task/ai_143e5ece0.h"
#include "americas/src/sub_story/game/task/ai_143e5ecf0.h"
#include "americas/src/sub_story/game/task/ai_143e5ed00.h"
#include "americas/src/sub_story/game/camera/camera_143e5ed10.h"
#include "americas/src/sub_story/game/camera/camera_143e5ed90.h"
#include "americas/src/sub_story/game/camera/camera_143e5edb0.h"
#include "americas/src/sub_story/game/camera/camera_143e5edd0.h"
#include "americas/src/sub_story/game/control/control_143e5ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_143e5edf0.h"
#include "americas/src/sub_story/game/control/control_143e5ee00.h"
#include "americas/src/sub_story/game/control/control_143e5ee10.h"
#include "americas/src/sub_story/game/control/control_143e5ee20.h"
#include "americas/src/sub_story/game/control/control_143e5ee30.h"
#include "americas/src/sub_story/game/control/control_143e5ee40.h"
#include "americas/src/sub_story/game/control/control_143e5ee50.h"
#include "americas/src/sub_story/game/control/control_143e5ee60.h"
#include "americas/src/sub_story/game/task/ai_143e5ee80.h"
#include "americas/src/sub_story/game/task/ai_143e5ee90.h"
#include "americas/src/sub_story/game/task/ai_143e5eea0.h"
#include "americas/src/sub_story/game/task/ai_143e5eeb0.h"
#include "americas/src/sub_story/game/control/control_143e5eec0.h"
#include "americas/src/sub_story/game/task/ai_143e5eee0.h"
#include "americas/src/sub_story/game/task/ai_143e5eef0.h"
#include "americas/src/sub_story/game/task/ai_143e5ef00.h"
#include "americas/src/sub_story/game/control/control_143e5ef10.h"
#include "americas/src/sub_story/game/task/ai_143e5ef30.h"
#include "americas/src/sub_story/game/task/ai_143e5ef40.h"
#include "americas/src/sub_story/game/task/ai_143e5ef50.h"
#include "americas/src/sub_story/game/task/ai_143e5ef60.h"
#include "americas/src/sub_story/game/task/ai_1441166d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145129810.h"
#include "americas/src/sub_story/game/network/network_1451c4570.h"
#include "americas/src/sub_story/game/system/system_14555a640.h"
#include "americas/src/sub_story/game/network/network_1455c2640.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/frontend/frontend_145808c30.h"
#include "americas/src/sub_story/game/network/network_145866390.h"
#include "americas/src/sub_story/game/frontend/frontend_145887430.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a7a0.h"
#include "americas/src/sub_story/game/audio/audio_1458b98a0.h"
#include "americas/src/sub_story/game/audio/audio_1458be130.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/renderer/renderer_145a199c0.h"
#include "americas/src/sub_story/game/task/ai_145a62160.h"
#include "americas/src/sub_story/game/frontend/frontend_145aec020.h"
#include "americas/src/sub_story/game/task/ai_145b2c0d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3fcc0.h"
#include "americas/src/sub_story/game/scene/scene_145b4ab30.h"
#include "americas/src/sub_story/game/scene/scene_145b4ac50.h"
#include "americas/src/sub_story/game/scene/scene_145b4acf0.h"
#include "americas/src/sub_story/game/scene/scene_145b4ad70.h"
#include "americas/src/sub_story/game/scene/scene_145b4ae10.h"
#include "americas/src/sub_story/game/scene/scene_145b4ae90.h"
#include "americas/src/sub_story/game/scene/scene_145b4af30.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5e6b0.h"
#include "americas/src/sub_story/game/task/ai_145b5e910.h"
#include "americas/src/sub_story/game/task/ai_145b5f030.h"
#include "americas/src/sub_story/game/task/ai_145b619b0.h"
#include "americas/src/sub_story/game/network/network_145b77790.h"
#include "americas/src/sub_story/game/network/network_145b77900.h"
#include "americas/src/sub_story/game/network/network_145b77a70.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc1740.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc1850.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4ad0.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e970.h"
#include "americas/src/sub_story/game/task/ai_145d98fa0.h"
#include "americas/src/sub_story/game/task/ai_145d99550.h"
#include "americas/src/sub_story/game/task/ai_145d99650.h"
#include "americas/src/sub_story/game/task/ai_145d9fca0.h"
#include "americas/src/sub_story/game/task/ai_145dac7e0.h"
#include "americas/src/sub_story/game/task/ai_145dacbd0.h"
#include "americas/src/sub_story/game/task/ai_145db0a50.h"
#include "americas/src/sub_story/game/task/ai_145db12d0.h"
#include "americas/src/sub_story/game/task/ai_145dc2a90.h"
#include "americas/src/sub_story/game/scene/scene_145dc2b00.h"
#include "americas/src/sub_story/game/task/ai_145dc2c00.h"
#include "americas/src/sub_story/game/task/ai_145dc2c70.h"
#include "americas/src/sub_story/game/task/ai_145dc2d80.h"
#include "americas/src/sub_story/game/task/ai_145dc2e00.h"
#include "americas/src/sub_story/game/task/ai_145ed5390.h"
#include "americas/src/sub_story/game/task/ai_145ed6a00.h"

void class_14655cec0::sub_141f128f0()
{
    uint64_t v1, v4, v7, v11, v15, v21, v23, v28, v32, v38, v40, v45, v51, v53, v55, v60, v63, v66, v71,
        v75, v77, v79, v81, v84, v88, v92, v95, v100, v103, v109, v112, v117, v120, v125, v128, v133,
        v136, v141, v144, v149, v152, v157, v164, v167, v168, v170, v171, v176, v179, v185, v187, v191,
        v195, v200, v203, v208, v211, v214, v218, v223, v226, v227, v233, v235, v245, v251, v256, v259,
        v265, v268, v269, v270, v274, v279, v282, v288, v292, v293, v294, v298, v300, v302, v307, v310,
        v315, v318, v322, v327, v329, v334, v337, v342, v345, v351, v353, v357, v362, v366, v368, v372,
        v377, v380, v382, v384, v393, v396, v398, v405, v407, v408, v418, v420, v422, v427, v430, v431,
        v436, v439, v443, v449, v451, v453, v458, v461, v466, v468, v470, v473, v478, v485, v487, v488,
        v489, v494, v500, v513, v517, v522, v525, v530, v534, v536, v541, v544, v546, v547, v552, v555,
        v560, v567, v570, v577, v579, v580, v585, v587, v588, v593, v595, v600, v602, v603, v606, v611,
        v614, v619, v622, v623, v628, v631, v636, v639, v644, v647, v652, v655, v657, v659, v664, v669,
        v672, v677, v684, v687, v691, v696, v699, v705, v707, v708, v715, v717, v721, v726, v733, v736,
        v741, v744, v746, v754, v757, v763, v765, v769, v774, v778, v780, v784, v789, v792, v793, v798,
        v800, v801, v803, v806, v808, v814, v816, v819, v824, v827, v828, v833, v836, v837, v842, v845,
        v850, v852, v856, v861, v864, v869, v871, v876, v878, v883, v885, v886, v892, v895, v897, v902,
        v904, v910, v914, v915, v920, v923, v925, v926, v931, v934, v936, v941, v943, v947, v949, v951,
        v963, v977, v1003, v1008, v1011, v1017, v1019, v1020, v1021, v1022, v1030, v1034, v1035, v1037,
        v1049, v1051, v1057, v1062, v1065, v1071, v1074, v1079, v1082, v1087, v1090, v1095, v1097, v1109,
        v1111, v1123, v1126, v1131, v1134, v1139, v1141, v1142, v1147, v1149, v1153, v1158, v1161, v1167,
        v1169, v1170, v1175, v1177, v1183, v1188, v1191, v1197, v1199, v1205, v1210, v1213, v1219, v1226,
        v1229, v1231, v1237, v1239, v1246, v1248, v1250, v1255, v1258, v1259, v1264, v1267, v1272, v1279,
        v1282, v1286, v1295, v1297, v1299, v1300, v1305, v1308, v1313, v1316, v1317, v1322, v1325, v1330,
        v1337, v1341, v1346, v1349, v1352, v1356, v1361, v1362, v1368, v1370, v1371, v1373, v1378, v1381,
        v1384, v1386, v1388, v1391, v1396, v1401, v1403, v1406, v1411, v1414, v1417, v1419, v1421, v1424,
        v1429, v1433, v1435, v1437, v1439, v1441, v1443, v1448, v1451, v1452, v1454, v1461, v1467, v1470,
        v1475, v1478, v1483, v1486, v1491, v1493, v1498, v1500, v1505, v1507, v1512, v1514, v1521, v1523,
        v1528, v1530, v1538, v1541, v1544, v1549, v1551, v1554, v1559, v1563, v1568, v1571, v1572, v1577,
        v1579, v1580, v1585, v1587, v1592, v1594, v1599, v1601, v1604, v1609, v1612, v1617, v1620, v1622,
        v1623, v1628, v1635, v1638, v1643, v1646, v1650, v1653, v1658, v1662, v1664, v1667, v1669, v1674,
        v1677, v1683, v1686, v1691, v1694, v1696, v1698, v1703, v1706, v1710, v1717, v1722, v1728, v1730,
        v1732, v1734, v1740, v1742, v1747, v1749, v1753, v1758, v1761, v1766, v1769, v1774, v1781, v1785,
        v1790, v1795, v1797, v1807, v1809, v1811, v1812, v1817, v1819, v1820, v1822, v1825, v1830, v1833,
        v1838, v1841, v1846, v1849, v1854, v1857, v1862, v1864, v1874, v1880, v1883, v1887, v1892, v1895,
        v1901, v1905, v1907, v1912, v1915, v1920, v1923, v1924, v1927, v1932, v1939, v1942, v1949, v1955,
        v1960, v1963, v1972, v1973, v1974, v1975, v1977, v1978, v1982, v1990, v1999, v2004, v2007, v2013,
        v2015, v2016, v2017, v2020, v2024, v2029, v2031, v2036, v2038, v2043, v2045, v2050, v2052, v2057,
        v2059, v2061, v2063, v2065, v2070, v2072, v2077, v2079, v2084, v2086, v2091, v2093, v2098, v2100,
        v2101, v2103, v2106, v2111, v2114, v2119, v2122, v2124, v2126, v2132, v2135, v2137, v2141, v2146,
        v2148, v2153, v2155, v2160, v2162, v2163, v2165, v2167, v2171, v2176, v2183, v2187, v2192, v2195,
        v2200, v2202, v2209, v2211, v2216, v2218, v2220, v2222, v2228, v2230, v2232, v2234, v2238, v2240,
        v2246, v2248, v2252, v2257, v2260, v2265, v2272, v2275, v2276, v2281, v2284, v2294, v2296, v2306,
        v2308, v2312, v2315, v2317, v2323, v2325, v2331, v2333, v2334, v2336, v2343, v2345, v2349, v2354,
        v2357, v2363, v2365, v2367, v2368, v2371, v2376, v2379, v2381, v2384, v2386, v2389, v2394, v2397,
        v2402, v2410, v2415, v2417, v2420, v2426, v2430, v2435, v2439, v2444, v2448, v2449, v2454, v2457,
        v2458, v2459, v2461, v2468, v2470, v2475, v2477, v2480, v2485, v2488, v2494, v2497, v2502, v2505,
        v2510, v2513, v2518, v2525, v2528, v2530, v2535, v2538, v2543, v2546, v2551, v2554, v2559, v2562,
        v2567, v2570, v2575, v2578, v2580, v2585, v2588, v2593, v2600, v2604, v2605, v2606, v2608, v2610,
        v2612, v2615, v2620, v2622, v2629, v2632, v2637, v2639, v2641, v2642, v2647, v2650, v2655, v2658,
        v2659, v2664, v2671, v2674, v2679, v2682, v2684, v2692, v2694, v2702, v2705, v2708, v2714, v2716,
        v2719, v2724, v2728, v2733, v2736, v2737, v2742, v2745, v2750, v2754, v2756, v2757, v2759, v2761,
        v2766, v2768, v2773, v2775, v2780, v2782, v2787, v2789, v2790, v2795, v2797, v2801, v2806, v2808,
        v2811, v2814, v2819, v2822, v2827, v2830, v2835, v2837, v2838, v2840, v2844, v2849, v2852, v2857,
        v2860, v2865, v2868, v2870, v2873, v2878, v2881, v2883, v2884, v2889, v2892, v2893, v2901, v2908,
        v2912, v2917, v2919, v2922, v2927, v2930, v2933, v2938, v2940, v2943, v2948, v2951, v2952, v2959,
        v2962, v2966, v2973, v2975, v2979, v2983, v2988, v2991, v2996, v2998, v3001, v3003, v3008, v3012,
        v3015, v3020, v3023, v3028, v3030, v3032, v3034, v3039, v3044, v3048, v3053, v3056, v3060, v3065,
        v3070, v3073, v3078, v3084, v3089, v3094, v3097, v3102, v3108, v3112, v3117, v3120, v3124, v3126,
        v3128, v3133, v3136, v3142, v3145, v3150, v3157, v3161, v3164, v3166, v3171, v3174, v3179, v3182,
        v3183, v3184;
    struct s_141f128f0_33 *v2;
    void *v3, *v20, *v22, *v25, *v37, *v39, *v42, *v50, *v52, *v56, *v70, *v72, *v73, *v74, *v99, *v101,
        *v102, *v104, *v108, *v110, *v111, *v116, *v118, *v119, *v124, *v126, *v127, *v132, *v134, *v135,
        *v140, *v142, *v143, *v148, *v150, *v151, *v156, *v158, *v159, *v163, *v165, *v175, *v177, *v178,
        *v180, *v184, *v186, *v188, *v194, *v199, *v201, *v202, *v207, *v209, *v210, *v222, *v224, *v225,
        *v232, *v234, *v236, *v237, *v240, *v244, *v246, *v255, *v257, *v258, *v260, *v264, *v266, *v273,
        *v278, *v280, *v281, *v283, *v287, *v289, *v291, *v297, *v306, *v308, *v309, *v314, *v316, *v317,
        *v320, *v326, *v328, *v333, *v335, *v336, *v341, *v343, *v344, *v350, *v352, *v355, *v361, *v363,
        *v364, *v365, *v371, *v376, *v378, *v379, *v387, *v388, *v392, *v394, *v395, *v404, *v406, *v409,
        *v411, *v413, *v417, *v419, *v421, *v426, *v428, *v429, *v435, *v437, *v438, *v440, *v448, *v450,
        *v452, *v457, *v459, *v460, *v465, *v467, *v477, *v479, *v480, *v481, *v493, *v495, *v496, *v497,
        *v516, *v521, *v523, *v524, *v529, *v531, *v532, *v533, *v540, *v542, *v543, *v545, *v551, *v553,
        *v554, *v559, *v561, *v562, *v564, *v572, *v576, *v578, *v584, *v586, *v592, *v594, *v599, *v601,
        *v610, *v612, *v613, *v618, *v620, *v621, *v627, *v629, *v630, *v635, *v637, *v638, *v643, *v645,
        *v646, *v651, *v653, *v654, *v656, *v663, *v668, *v670, *v671, *v676, *v678, *v679, *v683, *v685,
        *v688, *v690, *v695, *v697, *v698, *v700, *v704, *v706, *v710, *v714, *v716, *v719, *v725, *v727,
        *v728, *v732, *v734, *v735, *v740, *v742, *v743, *v747, *v749, *v753, *v755, *v756, *v758, *v762,
        *v764, *v773, *v775, *v776, *v783, *v788, *v790, *v791, *v797, *v799, *v813, *v815, *v817, *v823,
        *v825, *v826, *v832, *v834, *v835, *v841, *v843, *v844, *v849, *v851, *v854, *v855, *v860, *v862,
        *v863, *v868, *v870, *v875, *v877, *v882, *v884, *v891, *v893, *v894, *v896, *v901, *v903, *v906,
        *v912, *v919, *v921, *v922, *v924, *v930, *v932, *v933, *v935, *v940, *v942, *v944, *v945, *v956,
        *v958, *v962, *v964, *v970, *v972, *v976, *v978, *v985, *v987, *v992, *v994, *v995, *v1000, *v1002,
        *v1007, *v1009, *v1010, *v1012, *v1016, *v1018, *v1025, *v1029, *v1031, *v1033, *v1043, *v1048,
        *v1050, *v1056, *v1061, *v1063, *v1064, *v1066, *v1070, *v1072, *v1073, *v1078, *v1080, *v1081,
        *v1086, *v1088, *v1089, *v1094, *v1096, *v1102, *v1104, *v1108, *v1110, *v1116, *v1118, *v1122,
        *v1124, *v1125, *v1130, *v1132, *v1133, *v1138, *v1140, *v1146, *v1148, *v1152, *v1157, *v1159,
        *v1160, *v1162, *v1166, *v1168, *v1174, *v1176, *v1182, *v1187, *v1189, *v1190, *v1192, *v1196,
        *v1198, *v1204, *v1209, *v1211, *v1212, *v1214, *v1218, *v1220, *v1221, *v1225, *v1227, *v1228,
        *v1236, *v1241, *v1245, *v1247, *v1249, *v1254, *v1256, *v1257, *v1263, *v1265, *v1266, *v1271,
        *v1273, *v1274, *v1278, *v1280, *v1281, *v1283, *v1290, *v1294, *v1296, *v1298, *v1304, *v1306,
        *v1307, *v1312, *v1314, *v1315, *v1321, *v1323, *v1324, *v1329, *v1331, *v1332, *v1336, *v1338,
        *v1340, *v1345, *v1347, *v1348, *v1360, *v1363, *v1364, *v1377, *v1379, *v1380, *v1383, *v1395,
        *v1397, *v1398, *v1399, *v1410, *v1412, *v1413, *v1416, *v1428, *v1430, *v1431, *v1432, *v1447,
        *v1449, *v1450, *v1460, *v1466, *v1468, *v1469, *v1474, *v1476, *v1477, *v1482, *v1484, *v1485,
        *v1490, *v1492, *v1497, *v1499, *v1504, *v1506, *v1511, *v1513, *v1516, *v1520, *v1522, *v1527,
        *v1529, *v1533, *v1537, *v1539, *v1540, *v1542, *v1548, *v1550, *v1552, *v1558, *v1560, *v1561,
        *v1567, *v1569, *v1570, *v1576, *v1578, *v1584, *v1586, *v1591, *v1593, *v1598, *v1600, *v1602,
        *v1608, *v1610, *v1611, *v1616, *v1618, *v1619, *v1621, *v1627, *v1629, *v1630, *v1634, *v1636,
        *v1637, *v1642, *v1644, *v1645, *v1647, *v1652, *v1657, *v1659, *v1660, *v1668, *v1673, *v1675,
        *v1676, *v1678, *v1682, *v1684, *v1685, *v1690, *v1692, *v1693, *v1695, *v1702, *v1704, *v1705,
        *v1708, *v1716, *v1718, *v1719, *v1727, *v1729, *v1731, *v1739, *v1741, *v1746, *v1748, *v1751,
        *v1757, *v1759, *v1760, *v1765, *v1767, *v1768, *v1773, *v1775, *v1776, *v1780, *v1782, *v1784,
        *v1789, *v1794, *v1796, *v1798, *v1799, *v1802, *v1806, *v1808, *v1810, *v1816, *v1818, *v1829,
        *v1831, *v1832, *v1837, *v1839, *v1840, *v1845, *v1847, *v1848, *v1853, *v1855, *v1856, *v1861,
        *v1863, *v1866, *v1867, *v1869, *v1873, *v1875, *v1879, *v1881, *v1891, *v1893, *v1894, *v1896,
        *v1900, *v1902, *v1903, *v1904, *v1911, *v1913, *v1914, *v1919, *v1921, *v1926, *v1931, *v1933,
        *v1938, *v1940, *v1947, *v1954, *v1956, *v1958, *v1971, *v1981, *v1989, *v1991, *v1993, *v1998,
        *v2003, *v2005, *v2006, *v2008, *v2012, *v2014, *v2028, *v2030, *v2035, *v2037, *v2042, *v2044,
        *v2049, *v2051, *v2056, *v2058, *v2060, *v2069, *v2071, *v2076, *v2078, *v2083, *v2085, *v2090,
        *v2092, *v2097, *v2099, *v2110, *v2112, *v2113, *v2118, *v2120, *v2121, *v2123, *v2131, *v2133,
        *v2134, *v2145, *v2147, *v2152, *v2154, *v2159, *v2161, *v2175, *v2177, *v2178, *v2182, *v2184,
        *v2186, *v2191, *v2193, *v2194, *v2199, *v2201, *v2208, *v2210, *v2215, *v2217, *v2219, *v2227,
        *v2229, *v2231, *v2236, *v2237, *v2245, *v2247, *v2250, *v2256, *v2258, *v2259, *v2264, *v2266,
        *v2267, *v2271, *v2273, *v2280, *v2282, *v2286, *v2293, *v2295, *v2298, *v2305, *v2307, *v2310,
        *v2314, *v2322, *v2324, *v2330, *v2332, *v2342, *v2344, *v2346, *v2348, *v2353, *v2355, *v2356,
        *v2358, *v2362, *v2364, *v2370, *v2375, *v2377, *v2378, *v2382, *v2383, *v2388, *v2393, *v2395,
        *v2396, *v2401, *v2403, *v2405, *v2407, *v2414, *v2416, *v2418, *v2421, *v2425, *v2427, *v2428,
        *v2434, *v2436, *v2437, *v2443, *v2445, *v2447, *v2453, *v2455, *v2456, *v2467, *v2469, *v2474,
        *v2476, *v2479, *v2484, *v2486, *v2487, *v2489, *v2493, *v2495, *v2496, *v2501, *v2503, *v2504,
        *v2509, *v2511, *v2512, *v2517, *v2519, *v2520, *v2524, *v2526, *v2527, *v2529, *v2534, *v2536,
        *v2537, *v2542, *v2544, *v2545, *v2550, *v2552, *v2553, *v2558, *v2560, *v2561, *v2566, *v2568,
        *v2569, *v2574, *v2576, *v2577, *v2579, *v2584, *v2586, *v2587, *v2592, *v2594, *v2595, *v2599,
        *v2601, *v2603, *v2614, *v2619, *v2621, *v2623, *v2628, *v2630, *v2631, *v2636, *v2638, *v2640,
        *v2646, *v2648, *v2649, *v2654, *v2656, *v2657, *v2663, *v2665, *v2666, *v2670, *v2672, *v2673,
        *v2678, *v2680, *v2681, *v2686, *v2691, *v2693, *v2697, *v2701, *v2703, *v2704, *v2706, *v2713,
        *v2715, *v2717, *v2723, *v2725, *v2726, *v2732, *v2734, *v2735, *v2741, *v2743, *v2744, *v2749,
        *v2751, *v2753, *v2755, *v2765, *v2767, *v2772, *v2774, *v2779, *v2781, *v2786, *v2788, *v2794,
        *v2796, *v2799, *v2805, *v2807, *v2818, *v2820, *v2821, *v2826, *v2828, *v2829, *v2834, *v2836,
        *v2848, *v2850, *v2851, *v2856, *v2858, *v2859, *v2864, *v2866, *v2867, *v2869, *v2877, *v2879,
        *v2880, *v2882, *v2888, *v2890, *v2891, *v2895, *v2896, *v2900, *v2902, *v2907, *v2909, *v2916,
        *v2918, *v2926, *v2928, *v2929, *v2937, *v2939, *v2947, *v2949, *v2958, *v2960, *v2961, *v2963,
        *v2972, *v2974, *v2976, *v2987, *v2989, *v2990, *v2995, *v2997, *v2999, *v3007, *v3009, *v3014,
        *v3019, *v3021, *v3022, *v3027, *v3029, *v3038, *v3040, *v3041, *v3047, *v3052, *v3054, *v3055,
        *v3057, *v3064, *v3069, *v3071, *v3072, *v3077, *v3079, *v3080, *v3081, *v3088, *v3093, *v3095,
        *v3096, *v3101, *v3103, *v3104, *v3105, *v3111, *v3116, *v3118, *v3119, *v3132, *v3134, *v3135,
        *v3137, *v3141, *v3143, *v3144, *v3149, *v3151, *v3152, *v3156, *v3158, *v3160, *v3170, *v3172,
        *v3173, *v3178, *v3180, *v3181;
    struct s_141f128f0_34 *v5;
    struct s_141f128f0_35 *v6, *v8;
    struct s_141f128f0_36 *v9;
    struct s_141f128f0_37 *v10, *v12;
    struct s_141f128f0_38 *v13;
    struct s_141f128f0_39 *v14, *v16;
    struct s_141f128f0_40 *v17;
    struct s_141f128f0_42 *v18;
    uint16_t v19, v36, v49, v69, v98, v107, v115, v123, v131, v139, v147, v155, v162, v174, v183, v198,
        v206, v221, v231, v243, v254, v263, v277, v286, v305, v313, v325, v332, v340, v349, v360, v375,
        v391, v403, v416, v425, v434, v447, v456, v464, v476, v492, v520, v528, v539, v550, v558, v575,
        v583, v591, v598, v609, v617, v626, v634, v642, v650, v667, v675, v682, v694, v703, v713, v724,
        v731, v739, v752, v761, v772, v787, v796, v812, v822, v831, v840, v848, v859, v867, v874, v881,
        v890, v900, v918, v929, v939, v961, v975, v1006, v1015, v1028, v1047, v1060, v1069, v1077, v1085,
        v1093, v1107, v1121, v1129, v1137, v1145, v1156, v1165, v1173, v1186, v1195, v1208, v1217, v1224,
        v1244, v1253, v1262, v1270, v1277, v1293, v1303, v1311, v1320, v1328, v1335, v1344, v1359, v1376,
        v1394, v1409, v1427, v1446, v1465, v1473, v1481, v1489, v1496, v1503, v1510, v1519, v1526, v1536,
        v1547, v1557, v1566, v1575, v1583, v1590, v1597, v1607, v1615, v1626, v1633, v1641, v1656, v1672,
        v1681, v1689, v1701, v1715, v1726, v1738, v1745, v1756, v1764, v1772, v1779, v1793, v1805, v1815,
        v1828, v1836, v1844, v1852, v1860, v1872, v1878, v1890, v1899, v1910, v1918, v1930, v1937, v1953,
        v1988, v2002, v2011, v2027, v2034, v2041, v2048, v2055, v2068, v2075, v2082, v2089, v2096, v2109,
        v2117, v2130, v2144, v2151, v2158, v2174, v2181, v2190, v2198, v2207, v2214, v2226, v2244, v2255,
        v2263, v2270, v2279, v2292, v2304, v2321, v2329, v2341, v2352, v2361, v2374, v2392, v2400, v2413,
        v2424, v2433, v2442, v2452, v2466, v2473, v2483, v2492, v2500, v2508, v2516, v2523, v2533, v2541,
        v2549, v2557, v2565, v2573, v2583, v2591, v2598, v2618, v2627, v2635, v2645, v2653, v2662, v2669,
        v2677, v2690, v2700, v2712, v2722, v2731, v2740, v2748, v2764, v2771, v2778, v2785, v2793, v2804,
        v2817, v2825, v2833, v2847, v2855, v2863, v2876, v2887, v2899, v2906, v2915, v2925, v2936, v2946,
        v2957, v2971, v2986, v2994, v3006, v3018, v3026, v3037, v3051, v3068, v3076, v3092, v3100, v3115,
        v3131, v3140, v3148, v3155, v3169, v3177;
    struct s_141c86590_16 *v24;
    struct s_141f128f0_43 *v26;
    struct s_141f128f0_44 *v27, *v29;
    struct s_141f128f0_45 *v30;
    struct s_141f128f0_46 *v31, *v33;
    struct s_141f128f0_47 *v34;
    struct s_141f128f0_49 *v35;
    struct s_141c86590_16 *v41;
    struct s_141f128f0_50 *v43;
    struct s_141f128f0_51 *v44, *v46;
    struct s_141f128f0_52 *v47;
    struct s_141f128f0_54 *v48;
    struct s_141c86590_16 *v54;
    struct class_14655cec0 *v57;
    struct s_141f128f0_55 *v58;
    struct s_141f128f0_56 *v59, *v61;
    struct class_14655cec0 *v62;
    struct s_141c86590_16 *v64;
    uint32_t v65, v76, v91, v94, v217, v239, v248, v250, v272, v295, v321, v356, v412, v444, v472, v506,
        v507, v511, v512, v515, v569, v571, v605, v662, v720, v768, v807, v818, v1024, v1032, v1240, v1289,
        v1355, v1390, v1423, v1543, v1553, v1562, v1752, v1788, v1801, v1882, v1885, v1941, v1948, v1957,
        v1959, v1976, v1985, v1992, v2023, v2140, v2170, v2251, v2409, v2419, v2429, v2438, v2613, v2624,
        v2707, v2718, v2727, v2800, v2843, v2872, v2982, v3000, v3002, v3031, v3033, v3063, v3087, v3127;
    struct s_141f128f0_57 *v67;
    struct s_141f128f0_59 *v68;
    struct s_141f128f0_62 *v78, *v80;
    struct s_141f128f0_63 *v82;
    struct s_141f128f0_64 *v83, *v85;
    struct s_141f128f0_65 *v86;
    struct s_141f128f0_66 *v87, *v89;
    struct class_14655cec0 *v90;
    struct s_141c86590_16 *v93;
    struct s_141f128f0_68 *v96;
    struct s_141f128f0_70 *v97;
    struct s_141f128f0_71 *v105;
    struct s_141f128f0_73 *v106;
    struct s_141f128f0_74 *v113;
    struct s_141f128f0_76 *v114;
    struct s_141f128f0_77 *v121;
    struct s_141f128f0_79 *v122;
    struct s_141f128f0_80 *v129;
    struct s_141f128f0_82 *v130;
    struct s_141f128f0_83 *v137;
    struct s_141f128f0_85 *v138;
    struct s_141f128f0_86 *v145;
    struct s_141f128f0_88 *v146;
    struct s_141f128f0_89 *v153;
    struct s_141f128f0_91 *v154;
    struct s_141f128f0_92 *v160;
    struct s_141f128f0_94 *v161;
    struct class_14655cec0 *v166;
    struct s_141c86590_16 *v169;
    struct s_141f128f0_95 *v172;
    struct s_141f128f0_97 *v173;
    struct s_141f128f0_98 *v181;
    struct s_141f128f0_100 *v182;
    struct s_141f128f0_101 *v189;
    struct s_141f128f0_102 *v190, *v192;
    struct s_141c86590_16 *v193;
    struct s_141f128f0_103 *v196;
    struct s_141f128f0_105 *v197;
    struct s_141f128f0_106 *v204;
    struct s_141f128f0_108 *v205;
    struct s_141f128f0_109 *v212;
    struct s_141f128f0_110 *v213, *v215;
    struct s_141c86590_16 *v216;
    struct s_141f128f0_111 *v219;
    struct s_141f128f0_113 *v220;
    struct s_141c86590_16 *v228;
    struct s_141f128f0_115 *v229;
    struct s_141f128f0_117 *v230;
    struct s_141c86590_16 *v238;
    struct s_141f128f0_119 *v241;
    struct s_141f128f0_121 *v242;
    struct class_14655cec0 *v247;
    struct s_141c86590_16 *v249;
    struct s_141f128f0_123 *v252;
    struct s_141f128f0_125 *v253;
    struct s_141f128f0_126 *v261;
    struct s_141f128f0_128 *v262;
    struct class_14655cec0 *v267;
    struct s_141c86590_16 *v271;
    struct s_141f128f0_129 *v275;
    struct s_141f128f0_131 *v276;
    struct s_141f128f0_132 *v284;
    struct s_141f128f0_134 *v285;
    struct class_14655cec0 *v290;
    struct s_141c86590_16 *v296;
    struct s_141f128f0_136 *v299, *v301;
    struct s_141f128f0_137 *v303;
    struct s_141f128f0_139 *v304;
    struct s_141f128f0_140 *v311;
    struct s_141f128f0_142 *v312;
    struct s_141c86590_16 *v319;
    struct s_141f128f0_143 *v323;
    struct s_141f128f0_145 *v324;
    struct s_141f128f0_146 *v330;
    struct s_141f128f0_148 *v331;
    struct s_141f128f0_149 *v338;
    struct s_141f128f0_151 *v339;
    struct s_141c86590_16 *v346;
    struct s_141f128f0_152 *v347;
    struct s_141f128f0_154 *v348;
    struct s_141c86590_16 *v354;
    struct s_141f128f0_155 *v358;
    struct s_141f128f0_157 *v359;
    struct s_141f128f0_159 *v367, *v369;
    struct s_141c86590_16 *v370;
    struct s_141f128f0_160 *v373;
    struct s_141f128f0_162 *v374;
    struct class_14655cec0 *v381;
    struct s_141f128f0_164 *v383, *v385;
    struct s_141c86590_16 *v386;
    struct s_141f128f0_165 *v389;
    struct s_141f128f0_167 *v390;
    struct s_141f128f0_169 *v397, *v399;
    struct s_141c86590_16 *v400;
    struct s_141f128f0_170 *v401;
    struct s_141f128f0_172 *v402;
    struct s_141f128f0_173 *v410;
    struct s_141f128f0_175 *v414;
    struct s_141f128f0_177 *v415;
    struct s_141f128f0_178 *v423;
    struct s_141f128f0_180 *v424;
    struct s_141f128f0_181 *v432;
    struct s_141f128f0_183 *v433;
    struct s_141f128f0_184 *v441;
    struct s_141c86590_16 *v442;
    struct s_141f128f0_185 *v445;
    struct s_141f128f0_187 *v446;
    struct s_141f128f0_188 *v454;
    struct s_141f128f0_190 *v455;
    struct s_141f128f0_191 *v462;
    struct s_141f128f0_193 *v463;
    struct s_141c86590_16 *v469;
    struct s_141c86590_16 *v471;
    struct s_141f128f0_195 *v474;
    struct s_141f128f0_197 *v475;
    struct class_14655cec0 *v482;
    struct s_141f128f0_198 *v483;
    struct s_141f128f0_199 *v484, *v486;
    struct s_141f128f0_200 *v490;
    struct s_141f128f0_202 *v491;
    struct s_141f128f0_203 *v498;
    struct s_141f128f0_204 *v499, *v501;
    struct s_141c86590_16 *v502;
    struct class_1466d09d0 *v503;
    struct class_14633d7c0 *v504;
    struct s_141f128f0_1220 *v505;
    struct class_1466d09d0 *v508;
    struct class_14633d7c0 *v509;
    struct s_141f128f0_1221 *v510;
    struct s_141c86590_16 *v514;
    struct s_141f128f0_205 *v518;
    struct s_141f128f0_207 *v519;
    struct s_141f128f0_208 *v526;
    struct s_141f128f0_210 *v527;
    struct s_141c86590_16 *v535;
    struct s_141f128f0_212 *v537;
    struct s_141f128f0_214 *v538;
    struct s_141f128f0_216 *v548;
    struct s_141f128f0_218 *v549;
    struct s_141f128f0_219 *v556;
    struct s_141f128f0_221 *v557;
    struct class_14655cec0 *v563;
    struct s_141f128f0_222 *v565;
    struct s_141f128f0_223 *v566, *v568;
    struct s_141f128f0_225 *v573;
    struct s_141f128f0_227 *v574;
    struct s_141f128f0_228 *v581;
    struct s_141f128f0_230 *v582;
    struct s_141f128f0_231 *v589;
    struct s_141f128f0_233 *v590;
    struct s_141f128f0_234 *v596;
    struct s_141f128f0_236 *v597;
    struct s_141c86590_16 *v604;
    struct s_141f128f0_238 *v607;
    struct s_141f128f0_240 *v608;
    struct s_141f128f0_241 *v615;
    struct s_141f128f0_243 *v616;
    struct s_141f128f0_244 *v624;
    struct s_141f128f0_246 *v625;
    struct s_141f128f0_247 *v632;
    struct s_141f128f0_249 *v633;
    struct s_141f128f0_250 *v640;
    struct s_141f128f0_252 *v641;
    struct s_141f128f0_253 *v648;
    struct s_141f128f0_255 *v649;
    struct s_141f128f0_257 *v658, *v660;
    struct s_141c86590_16 *v661;
    struct s_141f128f0_258 *v665;
    struct s_141f128f0_260 *v666;
    struct s_141f128f0_261 *v673;
    struct s_141f128f0_263 *v674;
    struct s_141f128f0_264 *v680;
    struct s_141f128f0_266 *v681;
    struct class_14655cec0 *v686;
    struct s_141f128f0_267 *v689;
    struct s_141f128f0_269 *v692;
    struct s_141f128f0_271 *v693;
    struct s_141f128f0_272 *v701;
    struct s_141f128f0_274 *v702;
    struct s_1421c25a0_16 *v709;
    struct s_141f128f0_276 *v711;
    struct s_141f128f0_278 *v712;
    struct s_141c86590_16 *v718;
    struct s_141f128f0_279 *v722;
    struct s_141f128f0_281 *v723;
    struct s_141f128f0_282 *v729;
    struct s_141f128f0_284 *v730;
    struct s_141f128f0_285 *v737;
    struct s_141f128f0_287 *v738;
    struct class_14655cec0 *v745;
    struct s_141f128f0_289 *v748;
    struct s_141f128f0_291 *v750;
    struct s_141f128f0_293 *v751;
    struct s_141f128f0_294 *v759;
    struct s_141f128f0_296 *v760;
    struct s_141d07dd0_16 *v766;
    struct s_141c86590_16 *v767;
    struct s_141f128f0_297 *v770;
    struct s_141f128f0_299 *v771;
    struct class_14655cec0 *v777;
    struct s_141f128f0_301 *v779, *v781;
    struct s_141c86590_16 *v782;
    struct s_141f128f0_302 *v785;
    struct s_141f128f0_304 *v786;
    struct s_141f128f0_306 *v794;
    struct s_141f128f0_308 *v795;
    struct s_141f128f0_310 *v802, *v804;
    struct s_141f128f0_312 *v805;
    struct s_141f128f0_314 *v809;
    struct s_141f128f0_315 *v810;
    struct s_141f128f0_316 *v811;
    struct s_141f128f0_318 *v820;
    struct s_141f128f0_320 *v821;
    struct s_141f128f0_321 *v829;
    struct s_141f128f0_323 *v830;
    struct s_141f128f0_324 *v838;
    struct s_141f128f0_326 *v839;
    struct s_141f128f0_327 *v846;
    struct s_141f128f0_329 *v847;
    struct s_141c86590_16 *v853;
    struct s_141f128f0_330 *v857;
    struct s_141f128f0_332 *v858;
    struct s_141f128f0_333 *v865;
    struct s_141f128f0_335 *v866;
    struct s_141f128f0_336 *v872;
    struct s_141f128f0_338 *v873;
    struct s_141f128f0_339 *v879;
    struct s_141f128f0_341 *v880;
    struct s_141f128f0_342 *v887;
    struct s_141f128f0_343 *v888;
    struct s_141f128f0_344 *v889;
    struct s_141f128f0_347 *v898;
    struct s_141f128f0_349 *v899;
    struct s_141f128f0_350 *v905;
    struct class_14655cec0 *v907;
    struct class_14655cec0 *v908;
    struct class_14655cec0 *v909;
    struct s_141f128f0_353 *v911;
    struct class_14655cec0 *v913;
    struct s_141f128f0_356 *v916;
    struct s_141f128f0_358 *v917;
    struct s_141f128f0_360 *v927;
    struct s_141f128f0_362 *v928;
    struct s_141f128f0_364 *v937;
    struct s_141f128f0_366 *v938;
    struct s_141c86590_16 *v946;
    struct s_141f128f0_369 *v948, *v950;
    struct s_141f128f0_370 *v952;
    struct s_1412b2e90_0 *v953;
    struct s_141f128f0_371 *v954;
    int32_t v955, v969, v984, v991, v999, v1042, v1055, v1101, v1115, v1181, v1203, v1235, v1459, v1946,
        v1997;
    struct s_141f128f0_372 *v957;
    struct s_141f128f0_373 *v959;
    struct s_141f128f0_375 *v960;
    struct class_14655cec0 *v965;
    struct s_141f128f0_376 *v966;
    struct s_1412b2e90_0 *v967;
    struct s_141f128f0_377 *v968;
    struct s_141f128f0_378 *v971;
    struct s_141f128f0_380 *v973;
    struct s_141f128f0_382 *v974;
    struct s_1412b2e90_0 *v979;
    struct class_14655cec0 *v980;
    struct s_141f128f0_383 *v981;
    struct s_1412b2e90_0 *v982;
    struct s_141f128f0_384 *v983;
    struct s_141f128f0_385 *v986;
    struct s_141f128f0_387 *v988;
    struct s_1412b2e90_0 *v989;
    struct s_141f128f0_388 *v990;
    struct s_141f128f0_389 *v993;
    struct s_141f128f0_390 *v996;
    struct s_1412b2e90_0 *v997;
    struct s_141f128f0_391 *v998;
    struct s_141f128f0_392 *v1001;
    struct s_141f128f0_393 *v1004;
    struct s_141f128f0_395 *v1005;
    struct s_141f128f0_396 *v1013;
    struct s_141f128f0_398 *v1014;
    struct s_141c86590_16 *v1023;
    struct s_141f128f0_401 *v1026;
    struct s_141f128f0_403 *v1027;
    struct s_141f128f0_405 *v1036, *v1038;
    struct s_141f128f0_406 *v1039;
    struct s_141d942e0_0 *v1040;
    struct s_141f128f0_407 *v1041;
    struct s_141f128f0_408 *v1044;
    struct s_141f128f0_409 *v1045;
    struct s_141f128f0_410 *v1046;
    struct s_141f128f0_412 *v1052;
    struct s_142029870_0 *v1053;
    struct s_141f128f0_413 *v1054;
    struct s_141f128f0_414 *v1058;
    struct s_141f128f0_416 *v1059;
    struct s_141f128f0_417 *v1067;
    struct s_141f128f0_419 *v1068;
    struct s_141f128f0_420 *v1075;
    struct s_141f128f0_422 *v1076;
    struct s_141f128f0_423 *v1083;
    struct s_141f128f0_425 *v1084;
    struct s_141f128f0_426 *v1091;
    struct s_141f128f0_428 *v1092;
    struct s_141f128f0_429 *v1098;
    struct s_1412b2e90_0 *v1099;
    struct s_141f128f0_430 *v1100;
    struct s_141f128f0_431 *v1103;
    struct s_141f128f0_432 *v1105;
    struct s_141f128f0_434 *v1106;
    struct s_141f128f0_435 *v1112;
    struct s_1412b2e90_0 *v1113;
    struct s_141f128f0_436 *v1114;
    struct s_141f128f0_437 *v1117;
    struct s_141f128f0_438 *v1119;
    struct s_141f128f0_440 *v1120;
    struct s_141f128f0_441 *v1127;
    struct s_141f128f0_443 *v1128;
    struct s_141f128f0_444 *v1135;
    struct s_141f128f0_446 *v1136;
    struct s_141f128f0_447 *v1143;
    struct s_141f128f0_449 *v1144;
    struct s_141f128f0_450 *v1150;
    struct s_141f128f0_451 *v1151;
    struct s_141f128f0_452 *v1154;
    struct s_141f128f0_454 *v1155;
    struct s_141f128f0_455 *v1163;
    struct s_141f128f0_457 *v1164;
    struct s_141f128f0_458 *v1171;
    struct s_141f128f0_460 *v1172;
    struct s_141f128f0_461 *v1178;
    struct s_1412b2e90_0 *v1179;
    struct s_141f128f0_462 *v1180;
    struct s_141f128f0_463 *v1184;
    struct s_141f128f0_465 *v1185;
    struct s_141f128f0_466 *v1193;
    struct s_141f128f0_468 *v1194;
    struct s_141f128f0_469 *v1200;
    struct s_1412b2e90_0 *v1201;
    struct s_141f128f0_470 *v1202;
    struct s_141f128f0_471 *v1206;
    struct s_141f128f0_473 *v1207;
    struct s_141f128f0_474 *v1215;
    struct s_141f128f0_476 *v1216;
    struct s_141f128f0_477 *v1222;
    struct s_141f128f0_479 *v1223;
    struct class_14655cec0 *v1230;
    struct s_141f128f0_481 *v1232;
    struct s_1412b2e90_0 *v1233;
    struct s_141f128f0_482 *v1234;
    struct s_141c86590_16 *v1238;
    struct s_141f128f0_483 *v1242;
    struct s_141f128f0_485 *v1243;
    struct s_141f128f0_486 *v1251;
    struct s_141f128f0_488 *v1252;
    struct s_141f128f0_489 *v1260;
    struct s_141f128f0_491 *v1261;
    struct s_141f128f0_492 *v1268;
    struct s_141f128f0_494 *v1269;
    struct s_141f128f0_495 *v1275;
    struct s_141f128f0_497 *v1276;
    struct s_141f128f0_498 *v1284;
    struct s_141f128f0_499 *v1285, *v1287;
    struct s_141c86590_16 *v1288;
    struct s_141f128f0_500 *v1291;
    struct s_141f128f0_502 *v1292;
    struct s_141f128f0_503 *v1301;
    struct s_141f128f0_505 *v1302;
    struct s_141f128f0_506 *v1309;
    struct s_141f128f0_508 *v1310;
    struct s_141f128f0_509 *v1318;
    struct s_141f128f0_511 *v1319;
    struct s_141f128f0_512 *v1326;
    struct s_141f128f0_514 *v1327;
    struct s_141f128f0_515 *v1333;
    struct s_141f128f0_517 *v1334;
    struct class_14655cec0 *v1339;
    struct s_141f128f0_518 *v1342;
    struct s_141f128f0_520 *v1343;
    struct s_141f128f0_521 *v1350;
    struct s_141f128f0_522 *v1351, *v1353;
    struct s_141c86590_16 *v1354;
    struct s_141f128f0_523 *v1357;
    struct s_141f128f0_525 *v1358;
    struct class_14655cec0 *v1365;
    struct s_141f128f0_526 *v1366;
    struct s_141f128f0_527 *v1367, *v1369;
    struct s_141c86590_16 *v1372;
    struct s_141f128f0_528 *v1374;
    struct s_141f128f0_530 *v1375;
    struct class_14655cec0 *v1382;
    struct s_141f128f0_532 *v1385, *v1387;
    struct s_141c86590_16 *v1389;
    struct s_141f128f0_533 *v1392;
    struct s_141f128f0_535 *v1393;
    struct class_14655cec0 *v1400;
    struct s_141f128f0_537 *v1402, *v1404;
    struct s_141c86590_16 *v1405;
    struct s_141f128f0_538 *v1407;
    struct s_141f128f0_540 *v1408;
    struct class_14655cec0 *v1415;
    struct s_141f128f0_542 *v1418, *v1420;
    struct s_141c86590_16 *v1422;
    struct s_141f128f0_543 *v1425;
    struct s_141f128f0_545 *v1426;
    struct class_14655cec0 *v1434;
    struct s_141f128f0_548 *v1436, *v1438;
    struct s_141f128f0_550 *v1440, *v1442;
    struct s_141f128f0_551 *v1444;
    struct s_141f128f0_553 *v1445;
    struct s_141f128f0_555 *v1453, *v1455;
    struct s_141f128f0_556 *v1456;
    struct s_1412b2e90_0 *v1457;
    struct s_141f128f0_557 *v1458;
    struct s_141f128f0_558 *v1462;
    struct s_141f128f0_559 *v1463;
    struct s_141f128f0_560 *v1464;
    struct s_141f128f0_562 *v1471;
    struct s_141f128f0_564 *v1472;
    struct s_141f128f0_565 *v1479;
    struct s_141f128f0_567 *v1480;
    struct s_141f128f0_568 *v1487;
    struct s_141f128f0_570 *v1488;
    struct s_141f128f0_571 *v1494;
    struct s_141f128f0_573 *v1495;
    struct s_141f128f0_574 *v1501;
    struct s_141f128f0_576 *v1502;
    struct s_141f128f0_577 *v1508;
    struct s_141f128f0_579 *v1509;
    struct s_141f128f0_580 *v1515;
    struct s_141f128f0_582 *v1517;
    struct s_141f128f0_584 *v1518;
    struct s_141f128f0_585 *v1524;
    struct s_141f128f0_587 *v1525;
    struct class_14655cec0 *v1531;
    struct s_141f128f0_588 *v1532;
    struct s_141f128f0_590 *v1534;
    struct s_141f128f0_592 *v1535;
    struct s_141f128f0_593 *v1545;
    struct s_141f128f0_595 *v1546;
    struct s_141f128f0_596 *v1555;
    struct s_141f128f0_598 *v1556;
    struct s_141f128f0_599 *v1564;
    struct s_141f128f0_601 *v1565;
    struct s_141f128f0_602 *v1573;
    struct s_141f128f0_604 *v1574;
    struct s_141f128f0_605 *v1581;
    struct s_141f128f0_607 *v1582;
    struct s_141f128f0_608 *v1588;
    struct s_141f128f0_610 *v1589;
    struct s_141f128f0_611 *v1595;
    struct s_141f128f0_613 *v1596;
    struct s_141c86590_16 *v1603;
    struct s_141f128f0_615 *v1605;
    struct s_141f128f0_617 *v1606;
    struct s_141f128f0_618 *v1613;
    struct s_141f128f0_620 *v1614;
    struct s_141f128f0_622 *v1624;
    struct s_141f128f0_624 *v1625;
    struct s_141f128f0_625 *v1631;
    struct s_141f128f0_627 *v1632;
    struct s_141f128f0_628 *v1639;
    struct s_141f128f0_630 *v1640;
    struct s_141f128f0_631 *v1648;
    struct s_141f128f0_632 *v1649, *v1651;
    struct s_141f128f0_633 *v1654;
    struct s_141f128f0_635 *v1655;
    struct class_14655cec0 *v1661;
    struct s_141f128f0_637 *v1663, *v1665;
    struct s_141c86590_16 *v1666;
    struct s_141f128f0_638 *v1670;
    struct s_141f128f0_640 *v1671;
    struct s_141f128f0_641 *v1679;
    struct s_141f128f0_643 *v1680;
    struct s_141f128f0_644 *v1687;
    struct s_141f128f0_646 *v1688;
    struct s_141c86590_16 *v1697;
    struct s_141f128f0_648 *v1699;
    struct s_141f128f0_650 *v1700;
    struct s_141f128f0_651 *v1707;
    struct s_141f128f0_652 *v1709, *v1711;
    struct s_141c86590_16 *v1712;
    struct s_141f128f0_653 *v1713;
    struct s_141f128f0_655 *v1714;
    struct s_141f128f0_656 *v1720;
    struct s_141f128f0_657 *v1721, *v1723;
    struct s_141f128f0_658 *v1724;
    struct s_141f128f0_660 *v1725;
    struct s_141f128f0_662 *v1733, *v1735;
    struct s_141f128f0_663 *v1736;
    struct s_141f128f0_665 *v1737;
    struct s_141f128f0_666 *v1743;
    struct s_141f128f0_668 *v1744;
    struct s_141c86590_16 *v1750;
    struct s_141f128f0_669 *v1754;
    struct s_141f128f0_671 *v1755;
    struct s_141f128f0_672 *v1762;
    struct s_141f128f0_674 *v1763;
    struct s_141f128f0_675 *v1770;
    struct s_141f128f0_677 *v1771;
    struct s_141f128f0_678 *v1777;
    struct s_141f128f0_680 *v1778;
    struct class_14655cec0 *v1783;
    uint8_t v1786;
    struct s_141c86590_16 *v1787;
    struct s_141f128f0_681 *v1791;
    struct s_141f128f0_683 *v1792;
    struct s_141c86590_16 *v1800;
    struct s_141f128f0_684 *v1803;
    struct s_141f128f0_686 *v1804;
    struct s_141f128f0_688 *v1813;
    struct s_141f128f0_690 *v1814;
    struct s_141f128f0_692 *v1821, *v1823;
    struct s_141c86590_16 *v1824;
    struct s_141f128f0_693 *v1826;
    struct s_141f128f0_695 *v1827;
    struct s_141f128f0_696 *v1834;
    struct s_141f128f0_698 *v1835;
    struct s_141f128f0_699 *v1842;
    struct s_141f128f0_701 *v1843;
    struct s_141f128f0_702 *v1850;
    struct s_141f128f0_704 *v1851;
    struct s_141f128f0_705 *v1858;
    struct s_141f128f0_707 *v1859;
    struct class_14655cec0 *v1865;
    struct s_141f128f0_708 *v1868;
    struct s_141f128f0_710 *v1870;
    struct s_141f128f0_712 *v1871;
    struct s_141f128f0_715 *v1876;
    struct s_141f128f0_717 *v1877;
    struct s_141d07dd0_16 *v1884;
    struct s_141d07dd0_16 *v1886;
    struct s_141f128f0_719 *v1888;
    struct s_141f128f0_721 *v1889;
    struct s_141f128f0_722 *v1897;
    struct s_141f128f0_724 *v1898;
    struct s_141c86590_16 *v1906;
    struct s_141f128f0_726 *v1908;
    struct s_141f128f0_728 *v1909;
    struct s_141f128f0_729 *v1916;
    struct s_141f128f0_731 *v1917;
    struct class_14655cec0 *v1922;
    struct s_141f128f0_733 *v1925;
    struct s_141f128f0_736 *v1928;
    struct s_141f128f0_738 *v1929;
    struct class_14655cec0 *v1934;
    struct s_141f128f0_739 *v1935;
    struct s_141f128f0_741 *v1936;
    struct s_141d07dd0_16 *v1943;
    struct s_141f128f0_743 *v1944;
    struct s_141f128f0_744 *v1945;
    struct s_141f128f0_745 *v1950;
    struct s_141f128f0_746 *v1951;
    struct s_141f128f0_747 *v1952;
    struct class_14655cec0 *v1961;
    struct s_141f128f0_748 *v1962;
    struct s_141c1a750_0 *v1964;
    struct s_141c1a750_0 *v1965;
    struct s_141c1a750_0 *v1966;
    struct s_141903010_0 *v1967;
    struct s_141c1a750_0 *v1968;
    struct s_141c1a750_0 *v1969;
    struct s_141c1a750_0 *v1970;
    struct s_141903010_0 *v1979;
    struct s_141f128f0_750 *v1980;
    struct s_141f128f0_752 *v1983;
    struct s_141f128f0_753 *v1984;
    struct s_141f128f0_754 *v1986;
    struct s_141f128f0_756 *v1987;
    struct class_14655cec0 *v1994;
    struct s_141f128f0_757 *v1995;
    struct s_141f128f0_758 *v1996;
    struct s_141f128f0_759 *v2000;
    struct s_141f128f0_761 *v2001;
    struct s_141f128f0_762 *v2009;
    struct s_141f128f0_764 *v2010;
    struct s_141f128f0_767 *v2018;
    struct s_141f128f0_768 *v2019, *v2021;
    struct s_141c86590_16 *v2022;
    struct s_141f128f0_769 *v2025;
    struct s_141f128f0_771 *v2026;
    struct s_141f128f0_772 *v2032;
    struct s_141f128f0_774 *v2033;
    struct s_141f128f0_775 *v2039;
    struct s_141f128f0_777 *v2040;
    struct s_141f128f0_778 *v2046;
    struct s_141f128f0_780 *v2047;
    struct s_141f128f0_781 *v2053;
    struct s_141f128f0_783 *v2054;
    struct s_141f128f0_785 *v2062, *v2064;
    struct s_141f128f0_786 *v2066;
    struct s_141f128f0_788 *v2067;
    struct s_141f128f0_789 *v2073;
    struct s_141f128f0_791 *v2074;
    struct s_141f128f0_792 *v2080;
    struct s_141f128f0_794 *v2081;
    struct s_141f128f0_795 *v2087;
    struct s_141f128f0_797 *v2088;
    struct s_141f128f0_798 *v2094;
    struct s_141f128f0_800 *v2095;
    struct s_141f128f0_802 *v2102, *v2104;
    struct s_141c86590_16 *v2105;
    struct s_141f128f0_804 *v2107;
    struct s_141f128f0_806 *v2108;
    struct s_141f128f0_807 *v2115;
    struct s_141f128f0_809 *v2116;
    struct s_141f128f0_811 *v2125, *v2127;
    struct s_141f128f0_812 *v2128;
    struct s_141f128f0_814 *v2129;
    struct s_141f128f0_816 *v2136, *v2138;
    struct s_141c86590_16 *v2139;
    struct s_141f128f0_817 *v2142;
    struct s_141f128f0_819 *v2143;
    struct s_141f128f0_820 *v2149;
    struct s_141f128f0_822 *v2150;
    struct s_141f128f0_823 *v2156;
    struct s_141f128f0_825 *v2157;
    struct s_141c86590_16 *v2164;
    struct s_141f128f0_828 *v2166, *v2168;
    struct s_141c86590_16 *v2169;
    struct s_141f128f0_829 *v2172;
    struct s_141f128f0_831 *v2173;
    struct s_141f128f0_832 *v2179;
    struct s_141f128f0_834 *v2180;
    struct class_14655cec0 *v2185;
    struct s_141f128f0_835 *v2188;
    struct s_141f128f0_837 *v2189;
    struct s_141f128f0_838 *v2196;
    struct s_141f128f0_840 *v2197;
    struct s_14588a820_0 *v2203;
    struct s_142065220_0 *v2204;
    struct s_141f128f0_841 *v2205;
    struct s_141f128f0_843 *v2206;
    struct s_141f128f0_844 *v2212;
    struct s_141f128f0_846 *v2213;
    struct s_141f128f0_848 *v2221, *v2223;
    struct s_141f128f0_849 *v2224;
    struct s_141f128f0_851 *v2225;
    struct s_141f128f0_853 *v2233, *v2235;
    struct s_141f128f0_855 *v2239, *v2241;
    struct s_141f128f0_856 *v2242;
    struct s_141f128f0_858 *v2243;
    struct s_141c86590_16 *v2249;
    struct s_141f128f0_859 *v2253;
    struct s_141f128f0_861 *v2254;
    struct s_141f128f0_862 *v2261;
    struct s_141f128f0_864 *v2262;
    struct s_141f128f0_865 *v2268;
    struct s_141f128f0_867 *v2269;
    struct class_14655cec0 *v2274;
    struct s_141f128f0_869 *v2277;
    struct s_141f128f0_871 *v2278;
    struct class_14655cec0 *v2283;
    struct s_141f128f0_872 *v2285;
    struct s_141f128f0_873 *v2287;
    struct s_1412b2e90_0 *v2288;
    struct s_141f128f0_875 *v2289;
    struct s_141f128f0_876 *v2290;
    struct s_141f128f0_878 *v2291;
    struct s_141f128f0_879 *v2297;
    struct s_141f128f0_880 *v2299;
    struct s_1412b2e90_0 *v2300;
    struct s_141f128f0_881 *v2301;
    struct s_141f128f0_882 *v2302;
    struct s_141f128f0_884 *v2303;
    struct s_141f128f0_885 *v2309;
    struct s_141f128f0_886 *v2311;
    struct s_141c86590_16 *v2313;
    struct s_141f128f0_888 *v2316, *v2318;
    struct s_141f128f0_889 *v2319;
    struct s_141f128f0_891 *v2320;
    struct s_141f128f0_892 *v2326;
    struct s_141f128f0_893 *v2327;
    struct s_141f128f0_894 *v2328;
    struct s_141f128f0_897 *v2335, *v2337;
    struct s_141f128f0_898 *v2338;
    struct s_141f128f0_899 *v2339;
    struct s_141f128f0_900 *v2340;
    struct s_141f128f0_902 *v2347;
    struct s_141f128f0_903 *v2350;
    struct s_141f128f0_905 *v2351;
    struct s_141f128f0_906 *v2359;
    struct s_141f128f0_908 *v2360;
    struct class_14655cec0 *v2366;
    struct s_141f128f0_910 *v2369;
    struct s_141f128f0_912 *v2372;
    struct s_141f128f0_914 *v2373;
    struct class_14655cec0 *v2380;
    struct s_141f128f0_917 *v2385, *v2387;
    struct s_141f128f0_918 *v2390;
    struct s_141f128f0_920 *v2391;
    struct s_141f128f0_921 *v2398;
    struct s_141f128f0_923 *v2399;
    struct class_14655cec0 *v2404;
    struct s_141f128f0_924 *v2406;
    struct s_141f128f0_925 *v2408;
    struct s_141f128f0_927 *v2411;
    struct s_141f128f0_929 *v2412;
    struct s_141f128f0_930 *v2422;
    struct s_141f128f0_932 *v2423;
    struct s_141f128f0_933 *v2431;
    struct s_141f128f0_935 *v2432;
    struct s_141f128f0_936 *v2440;
    struct s_141f128f0_938 *v2441;
    struct class_14655cec0 *v2446;
    struct s_141f128f0_939 *v2450;
    struct s_141f128f0_941 *v2451;
    struct s_141f128f0_944 *v2460, *v2462;
    struct s_141c86590_16 *v2463;
    struct s_141f128f0_946 *v2464;
    struct s_141f128f0_948 *v2465;
    struct s_141f128f0_949 *v2471;
    struct s_141f128f0_951 *v2472;
    struct s_141f128f0_952 *v2478;
    struct s_141f128f0_954 *v2481;
    struct s_141f128f0_956 *v2482;
    struct s_141f128f0_957 *v2490;
    struct s_141f128f0_959 *v2491;
    struct s_141f128f0_960 *v2498;
    struct s_141f128f0_962 *v2499;
    struct s_141f128f0_963 *v2506;
    struct s_141f128f0_965 *v2507;
    struct s_141f128f0_966 *v2514;
    struct s_141f128f0_968 *v2515;
    struct s_141f128f0_969 *v2521;
    struct s_141f128f0_971 *v2522;
    struct s_141f128f0_972 *v2531;
    struct s_141f128f0_974 *v2532;
    struct s_141f128f0_975 *v2539;
    struct s_141f128f0_977 *v2540;
    struct s_141f128f0_978 *v2547;
    struct s_141f128f0_980 *v2548;
    struct s_141f128f0_981 *v2555;
    struct s_141f128f0_983 *v2556;
    struct s_141f128f0_984 *v2563;
    struct s_141f128f0_986 *v2564;
    struct s_141f128f0_987 *v2571;
    struct s_141f128f0_989 *v2572;
    struct s_141f128f0_990 *v2581;
    struct s_141f128f0_992 *v2582;
    struct s_141f128f0_993 *v2589;
    struct s_141f128f0_995 *v2590;
    struct s_141f128f0_996 *v2596;
    struct s_141f128f0_998 *v2597;
    struct class_14655cec0 *v2602;
    struct s_141f128f0_1001 *v2607, *v2609;
    struct s_1421c25a0_16 *v2611;
    struct s_141f128f0_1003 *v2616;
    struct s_141f128f0_1005 *v2617;
    struct s_141f128f0_1006 *v2625;
    struct s_141f128f0_1007 *v2626;
    struct s_141f128f0_1008 *v2633;
    struct s_141f128f0_1010 *v2634;
    struct s_141f128f0_1011 *v2643;
    struct s_141f128f0_1013 *v2644;
    struct s_141f128f0_1014 *v2651;
    struct s_141f128f0_1016 *v2652;
    struct s_141f128f0_1017 *v2660;
    struct s_141f128f0_1019 *v2661;
    struct s_141f128f0_1020 *v2667;
    struct s_141f128f0_1022 *v2668;
    struct s_141f128f0_1023 *v2675;
    struct s_141f128f0_1025 *v2676;
    struct class_14655cec0 *v2683;
    struct s_141f128f0_1027 *v2685;
    struct s_141f128f0_1028 *v2687;
    struct s_141f128f0_1031 *v2688;
    struct s_141f128f0_1033 *v2689;
    struct class_14655cec0 *v2695;
    struct s_141f128f0_1034 *v2696;
    struct s_141f128f0_1036 *v2698;
    struct s_141f128f0_1038 *v2699;
    struct s_141f128f0_1039 *v2709;
    struct s_141f128f0_1040 *v2710;
    struct s_141f128f0_1041 *v2711;
    struct s_141f128f0_1043 *v2720;
    struct s_141f128f0_1045 *v2721;
    struct s_141f128f0_1046 *v2729;
    struct s_141f128f0_1048 *v2730;
    struct s_141f128f0_1049 *v2738;
    struct s_141f128f0_1051 *v2739;
    struct s_141f128f0_1052 *v2746;
    struct s_141f128f0_1054 *v2747;
    struct class_14655cec0 *v2752;
    struct s_141f128f0_1057 *v2758, *v2760;
    struct s_141f128f0_1058 *v2762;
    struct s_141f128f0_1060 *v2763;
    struct s_141f128f0_1061 *v2769;
    struct s_141f128f0_1063 *v2770;
    struct s_141f128f0_1064 *v2776;
    struct s_141f128f0_1066 *v2777;
    struct s_141f128f0_1067 *v2783;
    struct s_141f128f0_1069 *v2784;
    struct s_141f128f0_1071 *v2791;
    struct s_141f128f0_1073 *v2792;
    struct s_141c86590_16 *v2798;
    struct s_141f128f0_1074 *v2802;
    struct s_141f128f0_1076 *v2803;
    struct s_141f128f0_1077 *v2809;
    struct s_141f128f0_1078 *v2810, *v2812;
    struct s_141c86590_16 *v2813;
    struct s_141f128f0_1079 *v2815;
    struct s_141f128f0_1081 *v2816;
    struct s_141f128f0_1082 *v2823;
    struct s_141f128f0_1084 *v2824;
    struct s_141f128f0_1085 *v2831;
    struct s_141f128f0_1087 *v2832;
    struct s_141f128f0_1089 *v2839, *v2841;
    struct s_141c86590_16 *v2842;
    struct s_141f128f0_1090 *v2845;
    struct s_141f128f0_1092 *v2846;
    struct s_141f128f0_1093 *v2853;
    struct s_141f128f0_1095 *v2854;
    struct s_141f128f0_1096 *v2861;
    struct s_141f128f0_1098 *v2862;
    struct s_141c86590_16 *v2871;
    struct s_141f128f0_1100 *v2874;
    struct s_141f128f0_1102 *v2875;
    struct s_141f128f0_1104 *v2885;
    struct s_141f128f0_1106 *v2886;
    struct s_141c86590_16 *v2894;
    struct s_141f128f0_1108 *v2897;
    struct s_141f128f0_1110 *v2898;
    struct s_141f128f0_1111 *v2903;
    struct s_141f128f0_1112 *v2904;
    struct s_141f128f0_1114 *v2905;
    struct s_141f128f0_1115 *v2910;
    struct s_141f128f0_1116 *v2911, *v2913;
    struct s_141f128f0_1118 *v2914;
    struct s_141f128f0_1119 *v2920;
    struct s_141f128f0_1120 *v2921, *v2923;
    struct s_141f128f0_1122 *v2924;
    struct s_141f128f0_1124 *v2931;
    struct s_141f128f0_1125 *v2932, *v2934;
    struct s_141f128f0_1127 *v2935;
    struct s_141f128f0_1128 *v2941;
    struct s_141f128f0_1129 *v2942, *v2944;
    struct s_141f128f0_1131 *v2945;
    struct class_14655cec0 *v2950;
    struct class_14655cec0 *v2953;
    struct s_141f128f0_1133 *v2954;
    struct s_141f128f0_1134 *v2955;
    struct s_141f128f0_1136 *v2956;
    struct s_141f128f0_1137 *v2964;
    struct s_141f128f0_1138 *v2965;
    struct s_141f128f0_1139 *v2967;
    struct s_141f128f0_1141 *v2968;
    struct s_141f128f0_1142 *v2969;
    struct s_141f128f0_1144 *v2970;
    struct s_141f128f0_1145 *v2977;
    struct s_141f128f0_1146 *v2978;
    struct s_141f128f0_1147 *v2980;
    struct s_141c86590_16 *v2981;
    struct s_141f128f0_1149 *v2984;
    struct s_141f128f0_1151 *v2985;
    struct s_141f128f0_1152 *v2992;
    struct s_141f128f0_1154 *v2993;
    struct s_141f128f0_1155 *v3004;
    struct s_141f128f0_1157 *v3005;
    struct s_141f128f0_1158 *v3010;
    struct s_141f128f0_1159 *v3011, *v3013;
    struct s_141f128f0_1160 *v3016;
    struct s_141f128f0_1162 *v3017;
    struct s_141f128f0_1163 *v3024;
    struct s_141f128f0_1165 *v3025;
    struct s_141f128f0_1166 *v3035;
    struct s_141f128f0_1168 *v3036;
    struct s_141f128f0_1169 *v3042;
    struct s_141f128f0_1170 *v3043, *v3045;
    struct s_141c86590_16 *v3046;
    struct s_141f128f0_1171 *v3049;
    struct s_141f128f0_1173 *v3050;
    struct s_141f128f0_1174 *v3058;
    struct s_141f128f0_1175 *v3059, *v3061;
    struct s_141c86590_16 *v3062;
    struct s_141f128f0_1176 *v3066;
    struct s_141f128f0_1178 *v3067;
    struct s_141f128f0_1179 *v3074;
    struct s_141f128f0_1181 *v3075;
    struct s_141f128f0_1182 *v3082;
    struct s_141f128f0_1183 *v3083, *v3085;
    struct s_141c86590_16 *v3086;
    struct s_141f128f0_1184 *v3090;
    struct s_141f128f0_1186 *v3091;
    struct s_141f128f0_1187 *v3098;
    struct s_141f128f0_1189 *v3099;
    struct s_141f128f0_1190 *v3106;
    struct s_141f128f0_1191 *v3107, *v3109;
    struct s_141c86590_16 *v3110;
    struct s_141f128f0_1192 *v3113;
    struct s_141f128f0_1194 *v3114;
    struct class_14655cec0 *v3121;
    struct s_141f128f0_1195 *v3122;
    struct s_141f128f0_1196 *v3123, *v3125;
    struct s_141f128f0_1198 *v3129;
    struct s_141f128f0_1200 *v3130;
    struct s_141f128f0_1201 *v3138;
    struct s_141f128f0_1203 *v3139;
    struct s_141f128f0_1204 *v3146;
    struct s_141f128f0_1206 *v3147;
    struct s_141f128f0_1207 *v3153;
    struct s_141f128f0_1209 *v3154;
    struct class_14655cec0 *v3159;
    struct s_141f128f0_1210 *v3162;
    struct s_141f128f0_1211 *v3163, *v3165;
    struct s_141f128f0_1212 *v3167;
    struct s_141f128f0_1214 *v3168;
    struct s_141f128f0_1215 *v3175;
    struct s_141f128f0_1217 *v3176;
    uint8_t local_fc8[232];
    uint8_t local_ee0[216];
    uint8_t local_e08[32];
    uint64_t local_de8;
    uint8_t local_de0[8];
    uint8_t local_dd8[24];
    uint8_t local_dc0[32];
    uint8_t local_da0[32];
    uint8_t local_d80[32];
    uint8_t local_d60[32];
    uint8_t local_d40[32];
    uint8_t local_d20[32];
    uint8_t local_d00[32];
    uint8_t local_ce0[32];
    uint8_t local_cc0[32];
    uint8_t local_ca0[32];
    uint8_t local_c80[32];
    uint8_t local_c60[32];
    uint8_t local_c40[32];
    uint8_t local_c20[32];
    uint8_t local_c00[32];
    uint8_t local_be0[32];
    uint8_t local_bc0[32];
    uint8_t local_ba0[32];
    uint8_t local_b80[32];
    uint8_t local_b60[32];
    uint8_t local_b40[32];
    uint8_t local_b20[32];
    uint8_t local_b00[32];
    uint8_t local_ae0[32];
    uint8_t local_ac0[32];
    uint8_t local_aa0[32];
    uint8_t local_a80[32];
    uint8_t local_a60[32];
    uint8_t local_a40[32];
    uint8_t local_a20[32];
    uint8_t local_a00[32];
    uint8_t local_9e0[32];
    uint8_t local_9c0[32];
    uint8_t local_9a0[32];
    uint8_t local_980[32];
    uint8_t local_960[32];
    uint8_t local_940[32];
    uint8_t local_920[32];
    uint8_t local_900[32];
    uint8_t local_8e0[32];
    uint8_t local_8c0[32];
    uint8_t local_8a0[32];
    uint8_t local_880[32];
    uint8_t local_860[32];
    uint8_t local_840[32];
    uint8_t local_820[32];
    uint8_t local_800[32];
    uint8_t local_7e0[32];
    uint8_t local_7c0[32];
    uint8_t local_7a0[32];
    uint8_t local_780[32];
    uint8_t local_760[32];
    uint8_t local_740[32];
    uint8_t local_720[32];
    uint8_t local_700[32];
    uint8_t local_6e0[32];
    uint8_t local_6c0[32];
    uint8_t local_6a0[32];
    uint8_t local_680[32];
    uint8_t local_660[32];
    uint8_t local_640[32];
    uint8_t local_620[32];
    uint8_t local_600[32];
    uint8_t local_5e0[32];
    uint8_t local_5c0[32];
    uint8_t local_5a0[32];
    uint8_t local_580[32];
    uint8_t local_560[32];
    uint8_t local_540[32];
    uint8_t local_520[32];
    uint8_t local_500[32];
    uint8_t local_4e0[32];
    uint8_t local_4c0[32];
    uint8_t local_4a0[32];
    uint8_t local_480[32];
    uint8_t local_460[32];
    uint8_t local_440[32];
    uint8_t local_420[32];
    uint8_t local_400[32];
    uint8_t local_3e0[32];
    uint8_t local_3c0[32];
    uint8_t local_3a0[32];
    uint8_t local_380[32];
    uint8_t local_360[32];
    uint8_t local_340[32];
    uint8_t local_320[32];
    uint8_t local_300[32];
    uint8_t local_2e0[32];
    uint8_t local_2c0[32];
    uint8_t local_2a0[32];
    uint8_t local_280[32];
    uint8_t local_260[32];
    uint8_t local_240[32];
    uint8_t local_220[32];
    uint8_t local_200[32];
    uint8_t local_1e0[32];
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    sub_1401416f0(this);
    this->f0x121_8 = this->f0x121_8 | 0x80;
    sub_140141730(((struct s_140141730_0 *)(this)));
    sub_1458b98a0(3);
    sub_145866390(254);
    *(ptr_u *)local_60 = local_ee0;
    *(ptr_u *)&local_60[8] = (void *)sub_14086db80;
    *(ptr_u *)&local_60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(uint64_u *)&local_ee0[176] = ((uint64_u)(sub_141c86590(local_60, 0x7308098e, 0)));
    v1 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1 = *(uint32_u *)v1 | 0x4000;
    sub_143e5e070(((struct s_14179e3c0_0 *)(sub_145aedef0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(254);
    sub_1412ec180(254, 1, 0);
    v2 = ((struct s_141f128f0_33 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v3 = ((char *)((void *)v2)) + 192;
    v2->f0x110_32 = 1;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2->f0x160_64)), ((struct class_1461fd800 *)(v3)));
    v2->f0x197_8 = 1;
    v2->f0x195_8 = 1;
    sub_141704df0(1);
    v4 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    *(ptr_u *)local_80 = local_ee0;
    *(ptr_u *)&local_80[8] = (void *)sub_141b74220;
    *(ptr_u *)&local_80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fc8[104] = v4;
    *(uint64_u *)&local_fc8[88] = ((uint64_u)(sub_141c86590(local_80, 0xde4b0411, 0)));
    v5 = ((struct s_141f128f0_34 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v5->f0xf4_8 = 1;
    v6 = (struct s_141f128f0_35 *)v5->f0xe8_64;
    if (v6 != NULL) {
        v7 = v6->f0x60_64;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)v6 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 104);
    }
    v8 = (struct s_141f128f0_35 *)sub_144f97130(104);
    if (v8 != NULL) {
        v8->f0x50_64 = (uint64_t)sub_1403ad9c0;
        v8->f0x58_64 = (uint64_t)sub_140004380;
        v8->f0x60_64 = (uint64_t)sub_140004380;
    }
    v5->f0xe8_64 = (uint64_t)v8;
    *(ptr_u *)local_a0 = local_ee0;
    *(ptr_u *)&local_a0[8] = (void *)sub_143e5e080;
    *(ptr_u *)&local_a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fc8[136] = ((uint64_u)(sub_141c86590(local_a0, 0x3bc4c6e5, 0)));
    v9 = ((struct s_141f128f0_36 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v9->f0xf4_8 = 1;
    v10 = (struct s_141f128f0_37 *)v9->f0xe8_64;
    if (v10 != NULL) {
        v11 = v10->f0x60_64;
        if (v11 != 0) {
            ((fn_t)v11)(((uint64_t)v10 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 104);
    }
    v12 = (struct s_141f128f0_37 *)sub_144f97130(104);
    if (v12 != NULL) {
        v12->f0x50_64 = (uint64_t)sub_1402e3f00;
        v12->f0x58_64 = (uint64_t)sub_140004380;
        v12->f0x60_64 = (uint64_t)sub_140004380;
    }
    v9->f0xe8_64 = (uint64_t)v12;
    sub_141f658a0();
    *(ptr_u *)local_c0 = local_ee0;
    *(ptr_u *)&local_c0[8] = (void *)sub_145a199c0;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fc8[160] = ((uint64_u)(sub_141c86590(local_c0, 0xa3ea8788, 0)));
    v13 = ((struct s_141f128f0_38 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v13->f0xf4_8 = 1;
    v14 = (struct s_141f128f0_39 *)v13->f0xe8_64;
    if (v14 != NULL) {
        v15 = v14->f0x60_64;
        if (v15 != 0) {
            ((fn_t)v15)(((uint64_t)v14 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 104);
    }
    v16 = (struct s_141f128f0_39 *)sub_144f97130(104);
    if (v16 != NULL) {
        v16->f0x50_64 = (uint64_t)sub_140341690;
        v16->f0x58_64 = (uint64_t)sub_140004380;
        v16->f0x60_64 = (uint64_t)sub_140004380;
    }
    v13->f0xe8_64 = (uint64_t)v16;
    *(ptr_u *)&local_fc8[56] = ((char *)((void *)this)) + 64;
    v17 = ((struct s_141f128f0_40 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v18 = (struct s_141f128f0_42 *)sub_144f2e340(((void *)(*(uint64_u *)(v17->f0x80_64 + 32))), v17->f0x88_32);
    v19 = v18->f0xf08_16;
    v20 = (void *)v18->f0xf00_64;
    if (v19 != v18->f0xf0a_16) {
        v21 = v19;
        v22 = v20;
    } else {
        v22 = (void *)sub_144d9c140(8, ((uint64_t)v19 << 3) + 32);
        if (v19 != 0) {
            memcpy(v22, v20, (uint32_t)v19 << 3);
        }
        if (v20 != NULL) {
            sub_144d9c130(((uint64_t)(v20)));
        }
        v18->f0xf0a_16 = v19 + 4;
        v18->f0xf00_64 = (uint64_t)v22;
        v21 = v18->f0xf08_16;
    }
    v23 = *(uint64_u *)&local_fc8[88];
    v18->f0xf08_16 = v21 + 1;
    *(uint64_u *)(((char *)(v22)) + ((uint64_t)(uint16_t)v21 << 3)) = v23;
    v17->f0xf6_8 = 1;
    *(ptr_u *)local_e0 = local_ee0;
    *(ptr_u *)&local_e0[8] = (void *)sub_143e5e090;
    *(ptr_u *)&local_e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v24 = (struct s_141c86590_16 *)sub_141c86590(local_e0, 0x14015cbb, 0);
    v25 = *(ptr_u *)&local_fc8[56];
    *(ptr_u *)&local_fc8[128] = v24;
    v26 = ((struct s_141f128f0_43 *)(*(ptr_u *)(*(uint64_u *)v25 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v26->f0xf4_8 = 1;
    v27 = (struct s_141f128f0_44 *)v26->f0xe8_64;
    if (v27 != NULL) {
        v28 = v27->f0x60_64;
        if (v28 != 0) {
            ((fn_t)v28)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 104);
    }
    v29 = (struct s_141f128f0_44 *)sub_144f97130(104);
    if (v29 != NULL) {
        v29->f0x50_64 = (uint64_t)sub_1403416b0;
        v29->f0x58_64 = (uint64_t)sub_140004380;
        v29->f0x60_64 = (uint64_t)sub_140004380;
    }
    v26->f0xe8_64 = (uint64_t)v29;
    *(ptr_u *)local_100 = local_ee0;
    *(ptr_u *)&local_100[8] = (void *)sub_140f26690;
    *(ptr_u *)&local_100[16] = (void *)sub_145955790;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fc8[80] = ((uint64_u)(sub_141c86590(local_100, 0xfdc4d6e7, 0)));
    v30 = ((struct s_141f128f0_45 *)(*(ptr_u *)(*(uint64_u *)v25 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v30->f0xf4_8 = 1;
    v31 = (struct s_141f128f0_46 *)v30->f0xe8_64;
    if (v31 != NULL) {
        v32 = v31->f0x60_64;
        if (v32 != 0) {
            ((fn_t)v32)(((uint64_t)v31 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 104);
    }
    v33 = (struct s_141f128f0_46 *)sub_144f97130(104);
    if (v33 != NULL) {
        v33->f0x50_64 = (uint64_t)sub_1403416d0;
        v33->f0x58_64 = (uint64_t)sub_140004380;
        v33->f0x60_64 = (uint64_t)sub_140004380;
    }
    v30->f0xe8_64 = (uint64_t)v33;
    v34 = ((struct s_141f128f0_47 *)(*(ptr_u *)(*(uint64_u *)v25 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v35 = (struct s_141f128f0_49 *)sub_144f2e340(((void *)(*(uint64_u *)(v34->f0x80_64 + 32))), v34->f0x88_32);
    v36 = v35->f0xf08_16;
    v37 = (void *)v35->f0xf00_64;
    if (v36 != v35->f0xf0a_16) {
        v38 = v36;
        v39 = v37;
    } else {
        v39 = (void *)sub_144d9c140(8, ((uint64_t)v36 << 3) + 32);
        if (v36 != 0) {
            memcpy(v39, v37, (uint32_t)v36 << 3);
        }
        if (v37 != NULL) {
            sub_144d9c130(((uint64_t)(v37)));
        }
        v35->f0xf0a_16 = v36 + 4;
        v35->f0xf00_64 = (uint64_t)v39;
        v38 = v35->f0xf08_16;
    }
    v40 = *(uint64_u *)&local_fc8[88];
    v35->f0xf08_16 = v38 + 1;
    *(uint64_u *)(((char *)(v39)) + ((uint64_t)(uint16_t)v38 << 3)) = v40;
    v34->f0xf6_8 = 1;
    *(ptr_u *)local_120 = local_ee0;
    *(ptr_u *)&local_120[8] = (void *)sub_145808c30;
    *(ptr_u *)&local_120[16] = (void *)sub_145955790;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    v41 = (struct s_141c86590_16 *)sub_141c86590(local_120, 0x9f0104c9, 0);
    v42 = *(ptr_u *)&local_fc8[56];
    *(ptr_u *)&local_fc8[112] = v41;
    v43 = ((struct s_141f128f0_50 *)(*(ptr_u *)(*(uint64_u *)v42 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v43->f0xf4_8 = 1;
    v44 = (struct s_141f128f0_51 *)v43->f0xe8_64;
    if (v44 != NULL) {
        v45 = v44->f0x60_64;
        if (v45 != 0) {
            ((fn_t)v45)(((uint64_t)v44 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v44, 104);
    }
    v46 = (struct s_141f128f0_51 *)sub_144f97130(104);
    if (v46 != NULL) {
        v46->f0x50_64 = (uint64_t)sub_1403416f0;
        v46->f0x58_64 = (uint64_t)sub_140004380;
        v46->f0x60_64 = (uint64_t)sub_140004380;
    }
    v43->f0xe8_64 = (uint64_t)v46;
    v47 = ((struct s_141f128f0_52 *)(*(ptr_u *)(*(uint64_u *)v42 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v48 = (struct s_141f128f0_54 *)sub_144f2e340(((void *)(*(uint64_u *)(v47->f0x80_64 + 32))), v47->f0x88_32);
    v49 = v48->f0xf08_16;
    v50 = (void *)v48->f0xf00_64;
    *(ptr_u *)&local_fc8[64] = ((char *)((void *)this)) + 60;
    if (v49 != v48->f0xf0a_16) {
        v51 = v49;
        v52 = v50;
    } else {
        v52 = (void *)sub_144d9c140(8, ((uint64_t)v49 << 3) + 32);
        if (v49 != 0) {
            memcpy(v52, v50, (uint32_t)v49 << 3);
        }
        if (v50 != NULL) {
            sub_144d9c130(((uint64_t)(v50)));
        }
        v48->f0xf0a_16 = v49 + 4;
        v48->f0xf00_64 = (uint64_t)v52;
        v51 = v48->f0xf08_16;
    }
    v53 = *(uint64_u *)&local_fc8[88];
    v48->f0xf08_16 = v51 + 1;
    *(uint64_u *)(((char *)(v52)) + ((uint64_t)(uint16_t)v51 << 3)) = v53;
    v47->f0xf6_8 = 1;
    *(ptr_u *)local_ee0 = this;
    *(ptr_u *)local_140 = local_ee0;
    *(ptr_u *)&local_140[8] = (void *)sub_143e5e0a0;
    *(ptr_u *)&local_140[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    v54 = (struct s_141c86590_16 *)sub_141c86590(local_140, 0xe9369668, 0);
    v55 = this->f0x1010_64;
    *(ptr_u *)&local_fc8[72] = this;
    v56 = (void *)(((uint64_t)this + 4063) & 0xfffffffffffffff0);
    if (v55 != 0) {
        ((fn_t)v55)(v56);
    }
    if (v56 != NULL) {
        *(uint64_u *)v56 = *(uint64_u *)&local_fc8[72];
    }
    v57 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v57->f0x1000_64 = (uint64_t)sub_143e5e100;
    v57->f0x1008_64 = (uint64_t)sub_1401167b0;
    v57->f0x1010_64 = (uint64_t)sub_140004380;
    v57->f0x1078_64 = (uint64_t)v57;
    v57->f0x1080_64 = (uint64_t)v54;
    v58 = ((struct s_141f128f0_55 *)(*(ptr_u *)(v57->f0x40_64 + ((uint64_t)(v57->f0x3c_32 - 1) << 3))));
    v58->f0xf4_8 = 4;
    v59 = (struct s_141f128f0_56 *)v58->f0xe8_64;
    if (v59 != NULL) {
        v60 = v59->f0x60_64;
        if (v60 != 0) {
            ((fn_t)v60)(((uint64_t)v59 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v59, 104);
    }
    v61 = (struct s_141f128f0_56 *)sub_144f97130(104);
    if (v61 != NULL) {
        v61->f0x50_64 = (uint64_t)sub_143e5e1c0;
        v61->f0x58_64 = (uint64_t)sub_140004380;
        v61->f0x60_64 = (uint64_t)sub_140004380;
    }
    v62 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v58->f0xe8_64 = (uint64_t)v61;
    v63 = v62->f0x1058_64;
    if (v63 != 0) {
        ((fn_t)v63)(((uint64_t)v62 + 4135) & 0xfffffffffffffff0);
    }
    v62->f0x1048_64 = (uint64_t)sub_143e5e1d0;
    v62->f0x1050_64 = (uint64_t)sub_1422b2820;
    v62->f0x1058_64 = (uint64_t)sub_140004380;
    *(ptr_u *)local_ee0 = v62;
    *(ptr_u *)local_160 = local_ee0;
    *(ptr_u *)&local_160[8] = (void *)sub_143e5e1e0;
    *(ptr_u *)&local_160[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    v64 = (struct s_141c86590_16 *)sub_141c86590(local_160, 0x454c07f1, 0);
    v65 = v62->f0x3c_32;
    *(ptr_u *)&local_fc8[176] = v64;
    v66 = v65 - 1;
    v67 = ((struct s_141f128f0_57 *)(*(ptr_u *)(v62->f0x40_64 + (v66 << 3))));
    v68 = (struct s_141f128f0_59 *)sub_144f2e340(((void *)(*(uint64_u *)(v67->f0x80_64 + 32))), v67->f0x88_32);
    v69 = v68->f0xf08_16;
    v70 = (void *)v68->f0xf00_64;
    if (v69 != v68->f0xf0a_16) {
        v71 = v69;
        v72 = v70;
        v73 = *(ptr_u *)&local_fc8[64];
    } else {
        v72 = (void *)sub_144d9c140(8, ((uint64_t)v69 << 3) + 32);
        if (v69 != 0) {
            memcpy(v72, v70, (uint32_t)v69 << 3);
        }
        if (v70 != NULL) {
            sub_144d9c130(((uint64_t)(v70)));
        }
        v68->f0xf0a_16 = v69 + 4;
        v73 = *(ptr_u *)&local_fc8[64];
        v68->f0xf00_64 = (uint64_t)v72;
        v71 = v68->f0xf08_16;
        v66 = *(uint32_u *)v73 - 1;
    }
    v68->f0xf08_16 = v71 + 1;
    v74 = *(ptr_u *)&local_fc8[56];
    *(ptr_u *)(((char *)(v72)) + ((uint64_t)(uint16_t)v71 << 3)) = v54;
    v67->f0xf6_8 = 1;
    v75 = *(uint64_u *)(*(uint64_u *)v74 + (v66 << 3)) + 216;
    v76 = *(uint32_u *)v75;
    *(uint32_u *)v75 = (v76 & 0xffff3fff) | 0x4000;
    ((void (*)(FD_ANYARGS))sub_141f658a0)((uint8_t)v76);
    v77 = *(uint64_u *)(*(uint64_u *)v74 + ((uint64_t)(*(uint32_u *)v73 - 1) << 3)) + 232;
    v78 = ((struct s_141ecb340_63 *)(*(ptr_u *)v77));
    if (v78 != NULL) {
        v79 = v78->f0x60_64;
        if (v79 != 0) {
            ((fn_t)v79)(((uint64_t)v78 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v78, 104);
    }
    v80 = (struct s_141f128f0_62 *)sub_144f97130(104);
    if (v80 != NULL) {
        v81 = ((uint64_t)v80 + 15) & 0xfffffffffffffff0;
        if (v81 != 0) {
            *(uint64_u *)v81 = *(uint64_u *)&local_fc8[72];
        }
        v80->f0x50_64 = (uint64_t)sub_143e5e260;
        v80->f0x58_64 = (uint64_t)sub_1401167b0;
        v80->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v77 = v80;
    sub_1427c00d0(local_de0);
    *(ptr_u *)local_180 = local_ee0;
    *(ptr_u *)&local_180[8] = (void *)sub_143e5e290;
    *(ptr_u *)&local_180[16] = (void *)sub_145955790;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    sub_141c86590(local_180, 0x734905a8, 0);
    v82 = ((struct s_141f128f0_63 *)(*(ptr_u *)(*(uint64_u *)v74 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3))));
    v82->f0xd8_32 = v82->f0xd8_32 | 0x4000;
    v83 = (struct s_141f128f0_64 *)v82->f0xe8_64;
    if (v83 != NULL) {
        v84 = v83->f0x60_64;
        if (v84 != 0) {
            ((fn_t)v84)(((uint64_t)v83 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v83, 104);
    }
    v85 = (struct s_141f128f0_64 *)sub_144f97130(104);
    if (v85 != NULL) {
        v85->f0x50_64 = (uint64_t)sub_142065360;
        v85->f0x58_64 = (uint64_t)sub_140004380;
        v85->f0x60_64 = (uint64_t)sub_140004380;
    }
    v82->f0xe8_64 = (uint64_t)v85;
    *(ptr_u *)local_1a0 = local_ee0;
    *(ptr_u *)&local_1a0[8] = (void *)sub_140f0c770;
    *(ptr_u *)&local_1a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fc8[224] = ((uint64_u)(sub_141c86590(local_1a0, 0x71546d31, 0)));
    v86 = ((struct s_141f128f0_65 *)(*(ptr_u *)(*(uint64_u *)v74 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3))));
    v86->f0xd8_32 = v86->f0xd8_32 | 0x4000;
    v87 = (struct s_141f128f0_66 *)v86->f0xe8_64;
    if (v87 != NULL) {
        v88 = v87->f0x60_64;
        if (v88 != 0) {
            ((fn_t)v88)(((uint64_t)v87 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v87, 104);
    }
    v89 = (struct s_141f128f0_66 *)sub_144f97130(104);
    if (v89 != NULL) {
        v89->f0x50_64 = (uint64_t)sub_14069bb30;
        v89->f0x58_64 = (uint64_t)sub_140004380;
        v89->f0x60_64 = (uint64_t)sub_140004380;
    }
    v86->f0xe8_64 = (uint64_t)v89;
    *(ptr_u *)local_1c0 = local_ee0;
    *(ptr_u *)&local_1c0[8] = (void *)sub_14209fc60;
    *(ptr_u *)&local_1c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    sub_141c86590(local_1c0, 0xdfda928a, 0);
    v90 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v91 = v90->f0x3c_32;
    v92 = *(uint64_u *)(v90->f0x40_64 + ((uint64_t)(v91 - 1) << 3)) + 216;
    *(uint32_u *)v92 = *(uint32_u *)v92 | 0x4000;
    v90->f0x7d0_32 = v91;
    *(uint64_u *)&local_fc8[96] = ((uint64_u)(sub_141d07dd0(((struct s_140141730_0 *)(v90)), 0xaade48df)));
    *(ptr_u *)local_1e0 = local_ee0;
    *(ptr_u *)&local_1e0[8] = (void *)sub_140ba3220;
    *(ptr_u *)&local_1e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    v93 = (struct s_141c86590_16 *)sub_141c86590(local_1e0, 0x8b0644bf, 0);
    v94 = v90->f0x3c_32;
    *(ptr_u *)&local_fc8[152] = v93;
    v95 = v94 - 1;
    v96 = ((struct s_141ef8b50_164 *)(*(ptr_u *)(v90->f0x40_64 + (v95 << 3))));
    v97 = (struct s_141f128f0_70 *)sub_144f2e340(((void *)(*(uint64_u *)(v96->f0x80_64 + 32))), v96->f0x88_32);
    v98 = v97->f0xf08_16;
    v99 = (void *)v97->f0xf00_64;
    if (v98 != v97->f0xf0a_16) {
        v100 = v98;
        v101 = v99;
    } else {
        v101 = (void *)sub_144d9c140(8, ((uint64_t)v98 << 3) + 32);
        if (v98 != 0) {
            memcpy(v101, v99, (uint32_t)v98 << 3);
        }
        if (v99 != NULL) {
            sub_144d9c130(((uint64_t)(v99)));
        }
        v102 = *(ptr_u *)&local_fc8[64];
        v97->f0xf0a_16 = v98 + 4;
        v97->f0xf00_64 = (uint64_t)v101;
        v100 = v97->f0xf08_16;
        v95 = *(uint32_u *)v102 - 1;
    }
    v103 = *(uint64_u *)&local_fc8[224];
    v104 = *(ptr_u *)&local_fc8[56];
    v97->f0xf08_16 = v100 + 1;
    *(uint64_u *)(((char *)(v101)) + ((uint64_t)(uint16_t)v100 << 3)) = v103;
    v96->f0xf6_8 = 1;
    v105 = ((struct s_141f128f0_71 *)(*(ptr_u *)(*(uint64_u *)v104 + (v95 << 3))));
    v106 = (struct s_141f128f0_73 *)sub_144f2e340(((void *)(*(uint64_u *)(v105->f0x80_64 + 32))), v105->f0x88_32);
    v107 = v106->f0xf08_16;
    v108 = (void *)v106->f0xf00_64;
    if (v107 != v106->f0xf0a_16) {
        v109 = v107;
        v110 = v108;
    } else {
        v110 = (void *)sub_144d9c140(8, ((uint64_t)v107 << 3) + 32);
        if (v107 != 0) {
            memcpy(v110, v108, (uint32_t)v107 << 3);
        }
        if (v108 != NULL) {
            sub_144d9c130(((uint64_t)(v108)));
        }
        v111 = *(ptr_u *)&local_fc8[64];
        v106->f0xf0a_16 = v107 + 4;
        v106->f0xf00_64 = (uint64_t)v110;
        v109 = v106->f0xf08_16;
        v104 = *(ptr_u *)&local_fc8[56];
        v95 = *(uint32_u *)v111 - 1;
    }
    v112 = *(uint64_u *)&local_fc8[160];
    v106->f0xf08_16 = v109 + 1;
    *(uint64_u *)(((char *)(v110)) + ((uint64_t)(uint16_t)v109 << 3)) = v112;
    v105->f0xf6_8 = 1;
    v113 = ((struct s_141f128f0_74 *)(*(ptr_u *)(*(uint64_u *)v104 + (v95 << 3))));
    v114 = (struct s_141f128f0_76 *)sub_144f2e340(((void *)(*(uint64_u *)(v113->f0x80_64 + 32))), v113->f0x88_32);
    v115 = v114->f0xf08_16;
    v116 = (void *)v114->f0xf00_64;
    if (v115 != v114->f0xf0a_16) {
        v117 = v115;
        v118 = v116;
    } else {
        v118 = (void *)sub_144d9c140(8, ((uint64_t)v115 << 3) + 32);
        if (v115 != 0) {
            memcpy(v118, v116, (uint32_t)v115 << 3);
        }
        if (v116 != NULL) {
            sub_144d9c130(((uint64_t)(v116)));
        }
        v119 = *(ptr_u *)&local_fc8[64];
        v114->f0xf0a_16 = v115 + 4;
        v114->f0xf00_64 = (uint64_t)v118;
        v117 = v114->f0xf08_16;
        v104 = *(ptr_u *)&local_fc8[56];
        v95 = *(uint32_u *)v119 - 1;
    }
    v120 = *(uint64_u *)&local_fc8[136];
    v114->f0xf08_16 = v117 + 1;
    *(uint64_u *)(((char *)(v118)) + ((uint64_t)(uint16_t)v117 << 3)) = v120;
    v113->f0xf6_8 = 1;
    v121 = ((struct s_141f128f0_77 *)(*(ptr_u *)(*(uint64_u *)v104 + (v95 << 3))));
    v122 = (struct s_141f128f0_79 *)sub_144f2e340(((void *)(*(uint64_u *)(v121->f0x80_64 + 32))), v121->f0x88_32);
    v123 = v122->f0xf08_16;
    v124 = (void *)v122->f0xf00_64;
    if (v123 != v122->f0xf0a_16) {
        v125 = v123;
        v126 = v124;
    } else {
        v126 = (void *)sub_144d9c140(8, ((uint64_t)v123 << 3) + 32);
        if (v123 != 0) {
            memcpy(v126, v124, (uint32_t)v123 << 3);
        }
        if (v124 != NULL) {
            sub_144d9c130(((uint64_t)(v124)));
        }
        v127 = *(ptr_u *)&local_fc8[64];
        v122->f0xf0a_16 = v123 + 4;
        v122->f0xf00_64 = (uint64_t)v126;
        v125 = v122->f0xf08_16;
        v104 = *(ptr_u *)&local_fc8[56];
        v95 = *(uint32_u *)v127 - 1;
    }
    v128 = *(uint64_u *)&local_fc8[88];
    v122->f0xf08_16 = v125 + 1;
    *(uint64_u *)(((char *)(v126)) + ((uint64_t)(uint16_t)v125 << 3)) = v128;
    v121->f0xf6_8 = 1;
    v129 = ((struct s_141f128f0_80 *)(*(ptr_u *)(*(uint64_u *)v104 + (v95 << 3))));
    v130 = (struct s_141f128f0_82 *)sub_144f2e340(((void *)(*(uint64_u *)(v129->f0x80_64 + 32))), v129->f0x88_32);
    v131 = v130->f0xf08_16;
    v132 = (void *)v130->f0xf00_64;
    if (v131 != v130->f0xf0a_16) {
        v133 = v131;
        v134 = v132;
    } else {
        v134 = (void *)sub_144d9c140(8, ((uint64_t)v131 << 3) + 32);
        if (v131 != 0) {
            memcpy(v134, v132, (uint32_t)v131 << 3);
        }
        if (v132 != NULL) {
            sub_144d9c130(((uint64_t)(v132)));
        }
        v135 = *(ptr_u *)&local_fc8[64];
        v130->f0xf0a_16 = v131 + 4;
        v130->f0xf00_64 = (uint64_t)v134;
        v133 = v130->f0xf08_16;
        v104 = *(ptr_u *)&local_fc8[56];
        v95 = *(uint32_u *)v135 - 1;
    }
    v136 = *(uint64_u *)&local_fc8[128];
    v130->f0xf08_16 = v133 + 1;
    *(uint64_u *)(((char *)(v134)) + ((uint64_t)(uint16_t)v133 << 3)) = v136;
    v129->f0xf6_8 = 1;
    v137 = ((struct s_141f128f0_83 *)(*(ptr_u *)(*(uint64_u *)v104 + (v95 << 3))));
    v138 = (struct s_141f128f0_85 *)sub_144f2e340(((void *)(*(uint64_u *)(v137->f0x80_64 + 32))), v137->f0x88_32);
    v139 = v138->f0xf08_16;
    v140 = (void *)v138->f0xf00_64;
    if (v139 != v138->f0xf0a_16) {
        v141 = v139;
        v142 = v140;
    } else {
        v142 = (void *)sub_144d9c140(8, ((uint64_t)v139 << 3) + 32);
        if (v139 != 0) {
            memcpy(v142, v140, (uint32_t)v139 << 3);
        }
        if (v140 != NULL) {
            sub_144d9c130(((uint64_t)(v140)));
        }
        v143 = *(ptr_u *)&local_fc8[64];
        v138->f0xf0a_16 = v139 + 4;
        v138->f0xf00_64 = (uint64_t)v142;
        v141 = v138->f0xf08_16;
        v104 = *(ptr_u *)&local_fc8[56];
        v95 = *(uint32_u *)v143 - 1;
    }
    v144 = *(uint64_u *)&local_fc8[80];
    v138->f0xf08_16 = v141 + 1;
    *(uint64_u *)(((char *)(v142)) + ((uint64_t)(uint16_t)v141 << 3)) = v144;
    v137->f0xf6_8 = 1;
    v145 = ((struct s_141f128f0_86 *)(*(ptr_u *)(*(uint64_u *)v104 + (v95 << 3))));
    v146 = (struct s_141f128f0_88 *)sub_144f2e340(((void *)(*(uint64_u *)(v145->f0x80_64 + 32))), v145->f0x88_32);
    v147 = v146->f0xf08_16;
    v148 = (void *)v146->f0xf00_64;
    if (v147 != v146->f0xf0a_16) {
        v149 = v147;
        v150 = v148;
    } else {
        v150 = (void *)sub_144d9c140(8, ((uint64_t)v147 << 3) + 32);
        if (v147 != 0) {
            memcpy(v150, v148, (uint32_t)v147 << 3);
        }
        if (v148 != NULL) {
            sub_144d9c130(((uint64_t)(v148)));
        }
        v151 = *(ptr_u *)&local_fc8[64];
        v146->f0xf0a_16 = v147 + 4;
        v146->f0xf00_64 = (uint64_t)v150;
        v149 = v146->f0xf08_16;
        v104 = *(ptr_u *)&local_fc8[56];
        v95 = *(uint32_u *)v151 - 1;
    }
    v152 = *(uint64_u *)&local_fc8[112];
    v146->f0xf08_16 = v149 + 1;
    *(uint64_u *)(((char *)(v150)) + ((uint64_t)(uint16_t)v149 << 3)) = v152;
    v145->f0xf6_8 = 1;
    v153 = ((struct s_141f128f0_89 *)(*(ptr_u *)(*(uint64_u *)v104 + (v95 << 3))));
    v154 = (struct s_141f128f0_91 *)sub_144f2e340(((void *)(*(uint64_u *)(v153->f0x80_64 + 32))), v153->f0x88_32);
    v155 = v154->f0xf08_16;
    v156 = (void *)v154->f0xf00_64;
    if (v155 != v154->f0xf0a_16) {
        v157 = v155;
        v158 = v156;
    } else {
        v158 = (void *)sub_144d9c140(8, ((uint64_t)v155 << 3) + 32);
        if (v155 != 0) {
            memcpy(v158, v156, (uint32_t)v155 << 3);
        }
        if (v156 != NULL) {
            sub_144d9c130(((uint64_t)(v156)));
        }
        v159 = *(ptr_u *)&local_fc8[64];
        v154->f0xf0a_16 = v155 + 4;
        v154->f0xf00_64 = (uint64_t)v158;
        v157 = v154->f0xf08_16;
        v104 = *(ptr_u *)&local_fc8[56];
        v95 = *(uint32_u *)v159 - 1;
    }
    v154->f0xf08_16 = v157 + 1;
    *(ptr_u *)(((char *)(v158)) + ((uint64_t)(uint16_t)v157 << 3)) = v54;
    v153->f0xf6_8 = 1;
    v160 = ((struct s_141f128f0_92 *)(*(ptr_u *)(*(uint64_u *)v104 + (v95 << 3))));
    v161 = (struct s_141f128f0_94 *)sub_144f2e340(((void *)(*(uint64_u *)(v160->f0x80_64 + 32))), v160->f0x88_32);
    v162 = v161->f0xf08_16;
    v163 = (void *)v161->f0xf00_64;
    if (v162 != v161->f0xf0a_16) {
        v164 = v162;
        v165 = v163;
        v166 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    } else {
        v165 = (void *)sub_144d9c140(8, ((uint64_t)v162 << 3) + 32);
        v166 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
        if (v162 != 0) {
            memcpy(v165, v163, (uint32_t)v162 << 3);
        }
        if (v163 != NULL) {
            sub_144d9c130(((uint64_t)(v163)));
        }
        v161->f0xf0a_16 = v162 + 4;
        v161->f0xf00_64 = (uint64_t)v165;
        v164 = v161->f0xf08_16;
    }
    v167 = *(uint64_u *)&local_fc8[176];
    v168 = *(uint64_u *)&local_fc8[152];
    v161->f0xf08_16 = v164 + 1;
    *(uint64_u *)(((char *)(v165)) + ((uint64_t)(uint16_t)v164 << 3)) = v167;
    v160->f0xf6_8 = 1;
    sub_1441166d0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v168);
    *(ptr_u *)local_ee0 = v166;
    *(ptr_u *)local_200 = local_ee0;
    *(ptr_u *)&local_200[8] = (void *)sub_140512890;
    *(ptr_u *)&local_200[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    v169 = (struct s_141c86590_16 *)sub_141c86590(local_200, 0x518092c8, 0);
    v166->f0x8f8_64 = (uint64_t)v166;
    v166->f0x900_64 = (uint64_t)v169;
    *(ptr_u *)&local_ee0[208] = v169;
    v170 = v166->f0x890_64;
    if (v170 != 0) {
        ((fn_t)v170)(((uint64_t)v166 + 2143) & 0xfffffffffffffff0);
    }
    v166->f0x880_64 = (uint64_t)sub_1404e12f0;
    v166->f0x888_64 = (uint64_t)sub_1422b2820;
    v166->f0x890_64 = (uint64_t)sub_140004380;
    v171 = v166->f0x3c_32 - 1;
    v172 = ((struct s_141f128f0_95 *)(*(ptr_u *)(v166->f0x40_64 + (v171 << 3))));
    v173 = (struct s_141f128f0_97 *)sub_144f2e340(((void *)(*(uint64_u *)(v172->f0x80_64 + 32))), v172->f0x88_32);
    v174 = v173->f0xf08_16;
    v175 = (void *)v173->f0xf00_64;
    if (v174 != v173->f0xf0a_16) {
        v176 = v174;
        v177 = v175;
    } else {
        v177 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v174 << 3) + 32, 32);
        if (v174 != 0) {
            memcpy(v177, v175, (uint32_t)v174 << 3);
        }
        if (v175 != NULL) {
            sub_144d9c130(((uint64_t)(v175)));
        }
        v178 = *(ptr_u *)&local_fc8[64];
        v173->f0xf0a_16 = v174 + 4;
        v173->f0xf00_64 = (uint64_t)v177;
        v176 = v173->f0xf08_16;
        v171 = *(uint32_u *)v178 - 1;
    }
    v179 = *(uint64_u *)&local_fc8[152];
    v173->f0xf08_16 = v176 + 1;
    *(uint64_u *)(((char *)(v177)) + ((uint64_t)(uint16_t)v176 << 3)) = v179;
    v180 = *(ptr_u *)&local_fc8[56];
    v172->f0xf6_8 = 1;
    v181 = ((struct s_141f128f0_98 *)(*(ptr_u *)(*(uint64_u *)v180 + (v171 << 3))));
    v182 = (struct s_141f128f0_100 *)sub_144f2e340(((void *)(*(uint64_u *)(v181->f0x80_64 + 32))), v181->f0x88_32);
    v183 = v182->f0xf08_16;
    v184 = (void *)v182->f0xf00_64;
    if (v183 != v182->f0xf0a_16) {
        v185 = v183;
        v186 = v184;
    } else {
        v186 = (void *)sub_144d9c140(8, ((uint64_t)v183 << 3) + 32);
        if (v183 != 0) {
            memcpy(v186, v184, (uint32_t)v183 << 3);
        }
        if (v184 != NULL) {
            sub_144d9c130(((uint64_t)(v184)));
        }
        v182->f0xf0a_16 = v183 + 4;
        v182->f0xf00_64 = (uint64_t)v186;
        v185 = v182->f0xf08_16;
    }
    v187 = *(uint64_u *)&local_fc8[96];
    v182->f0xf08_16 = v185 + 1;
    *(uint64_u *)(((char *)(v186)) + ((uint64_t)(uint16_t)v185 << 3)) = v187;
    v181->f0xf6_8 = 1;
    sub_1412ec180(24, 0, 1);
    sub_1412ec180(82, 0, 1);
    sub_1412ec180(192, 0, 1);
    sub_1412ec180(192, 0, 1);
    sub_1412ec180(134, 0, 1);
    sub_1412ec180(229, 0, 1);
    sub_1412ec180(276, 0, 1);
    sub_1412ec180(264, 0, 1);
    sub_1412ec180(270, 0, 1);
    sub_1412ec180(295, 0, 1);
    sub_1412ec180(167, 0, 1);
    sub_1412ec180(169, 0, 1);
    v188 = *(ptr_u *)&local_fc8[56];
    v189 = ((struct s_141f128f0_101 *)(*(ptr_u *)(*(uint64_u *)v188 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3))));
    v189->f0x74_8 = 5;
    v189->f0xc8_8 = 5;
    v189->f0xd8_32 = v189->f0xd8_32 | 0x4400;
    v190 = (struct s_141f128f0_102 *)v189->f0xe8_64;
    if (v190 != NULL) {
        v191 = v190->f0x60_64;
        if (v191 != 0) {
            ((fn_t)v191)(((uint64_t)v190 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v190, 104);
    }
    v192 = (struct s_141f128f0_102 *)sub_144f97130(104);
    if (v192 != NULL) {
        v192->f0x50_64 = (uint64_t)sub_14209fc90;
        v192->f0x58_64 = (uint64_t)sub_140004380;
        v192->f0x60_64 = (uint64_t)sub_140004380;
    }
    v189->f0xe8_64 = (uint64_t)v192;
    *(ptr_u *)local_220 = local_ee0;
    *(ptr_u *)&local_220[8] = (void *)sub_140c40680;
    *(ptr_u *)&local_220[16] = (void *)sub_145955790;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    v193 = (struct s_141c86590_16 *)sub_141c86590(local_220, 0x7720c889, 0);
    v194 = *(ptr_u *)&local_fc8[64];
    *(ptr_u *)&local_fc8[88] = v193;
    v195 = *(uint32_u *)v194 - 1;
    v196 = ((struct s_141f128f0_103 *)(*(ptr_u *)(*(uint64_u *)v188 + (v195 << 3))));
    v197 = (struct s_141f128f0_105 *)sub_144f2e340(((void *)(*(uint64_u *)(v196->f0x80_64 + 32))), v196->f0x88_32);
    v198 = v197->f0xf08_16;
    v199 = (void *)v197->f0xf00_64;
    if (v198 != v197->f0xf0a_16) {
        v200 = v198;
        v201 = v199;
    } else {
        v201 = (void *)sub_144d9c140(8, ((uint64_t)v198 << 3) + 32);
        if (v198 != 0) {
            memcpy(v201, v199, (uint32_t)v198 << 3);
        }
        if (v199 != NULL) {
            sub_144d9c130(((uint64_t)(v199)));
        }
        v202 = *(ptr_u *)&local_fc8[64];
        v197->f0xf0a_16 = v198 + 4;
        v197->f0xf00_64 = (uint64_t)v201;
        v200 = v197->f0xf08_16;
        v188 = *(ptr_u *)&local_fc8[56];
        v195 = *(uint32_u *)v202 - 1;
    }
    v203 = *(uint64_u *)&local_fc8[104];
    v197->f0xf08_16 = v200 + 1;
    *(uint64_u *)(((char *)(v201)) + ((uint64_t)(uint16_t)v200 << 3)) = v203;
    v196->f0xf6_8 = 1;
    v204 = ((struct s_141f128f0_106 *)(*(ptr_u *)(*(uint64_u *)v188 + (v195 << 3))));
    v205 = (struct s_141f128f0_108 *)sub_144f2e340(((void *)(*(uint64_u *)(v204->f0x80_64 + 32))), v204->f0x88_32);
    v206 = v205->f0xf08_16;
    v207 = (void *)v205->f0xf00_64;
    if (v206 != v205->f0xf0a_16) {
        v208 = v206;
        v209 = v207;
    } else {
        v209 = (void *)sub_144d9c140(8, ((uint64_t)v206 << 3) + 32);
        if (v206 != 0) {
            memcpy(v209, v207, (uint32_t)v206 << 3);
        }
        if (v207 != NULL) {
            sub_144d9c130(((uint64_t)(v207)));
        }
        v210 = *(ptr_u *)&local_fc8[64];
        v205->f0xf0a_16 = v206 + 4;
        v205->f0xf00_64 = (uint64_t)v209;
        v208 = v205->f0xf08_16;
        v188 = *(ptr_u *)&local_fc8[56];
        v195 = *(uint32_u *)v210 - 1;
    }
    v211 = *(uint64_u *)&local_ee0[208];
    v205->f0xf08_16 = v208 + 1;
    *(uint64_u *)(((char *)(v209)) + ((uint64_t)(uint16_t)v208 << 3)) = v211;
    v204->f0xf6_8 = 1;
    v212 = ((struct s_141f128f0_109 *)(*(ptr_u *)(*(uint64_u *)v188 + (v195 << 3))));
    v212->f0xd8_32 = v212->f0xd8_32 | 0x4000;
    v213 = (struct s_141f128f0_110 *)v212->f0xe8_64;
    if (v213 != NULL) {
        v214 = v213->f0x60_64;
        if (v214 != 0) {
            ((fn_t)v214)(((uint64_t)v213 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v213, 104);
    }
    v215 = (struct s_141f128f0_110 *)sub_144f97130(104);
    if (v215 != NULL) {
        v215->f0x50_64 = (uint64_t)sub_14209fc90;
        v215->f0x58_64 = (uint64_t)sub_140004380;
        v215->f0x60_64 = (uint64_t)sub_140004380;
    }
    v212->f0xe8_64 = (uint64_t)v215;
    *(ptr_u *)local_ee0 = v166;
    *(ptr_u *)local_240 = local_ee0;
    *(ptr_u *)&local_240[8] = (void *)sub_14044d9a0;
    *(ptr_u *)&local_240[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_240[24] = (void *)sub_140004380;
    v216 = (struct s_141c86590_16 *)sub_141c86590(local_240, 0xa652d58f, 0);
    v217 = v166->f0x3c_32;
    *(ptr_u *)&local_fc8[152] = v216;
    v218 = v217 - 1;
    v219 = ((struct s_141f128f0_111 *)(*(ptr_u *)(v166->f0x40_64 + (v218 << 3))));
    v220 = (struct s_141f128f0_113 *)sub_144f2e340(((void *)(*(uint64_u *)(v219->f0x80_64 + 32))), v219->f0x88_32);
    v221 = v220->f0xf08_16;
    v222 = (void *)v220->f0xf00_64;
    if (v221 != v220->f0xf0a_16) {
        v223 = v221;
        v224 = v222;
        v225 = *(ptr_u *)&local_fc8[64];
    } else {
        v224 = (void *)sub_144d9c140(8, ((uint64_t)v221 << 3) + 32);
        v225 = *(ptr_u *)&local_fc8[64];
        if (v221 != 0) {
            memcpy(v224, v222, (uint32_t)v221 << 3);
        }
        if (v222 != NULL) {
            sub_144d9c130(((uint64_t)(v222)));
        }
        v220->f0xf0a_16 = v221 + 4;
        v220->f0xf00_64 = (uint64_t)v224;
        v223 = v220->f0xf08_16;
        v188 = *(ptr_u *)&local_fc8[56];
        v218 = *(uint32_u *)v225 - 1;
    }
    v226 = *(uint64_u *)&local_fc8[88];
    v220->f0xf08_16 = v223 + 1;
    *(uint64_u *)(((char *)(v224)) + ((uint64_t)(uint16_t)v223 << 3)) = v226;
    v219->f0xf6_8 = 1;
    v227 = *(uint64_u *)(*(uint64_u *)v188 + (v218 << 3)) + 216;
    *(uint32_u *)v227 = *(uint32_u *)v227 | 0x4000;
    *(ptr_u *)local_260 = local_ee0;
    *(ptr_u *)&local_260[8] = (void *)sub_14048a0a0;
    *(ptr_u *)&local_260[16] = (void *)sub_145955790;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    v228 = (struct s_141c86590_16 *)sub_141c86590(local_260, 0xf6966504, 0);
    v229 = ((struct s_141f128f0_115 *)(*(ptr_u *)(*(uint64_u *)v188 + ((uint64_t)(*(uint32_u *)v225 - 1) << 3))));
    v229->f0xd8_32 = v229->f0xd8_32 & 0xffffbfff;
    v230 = (struct s_141f128f0_117 *)sub_144f2e340(((void *)(*(uint64_u *)(v229->f0x80_64 + 32))), v229->f0x88_32);
    v231 = v230->f0xf08_16;
    v232 = (void *)v230->f0xf00_64;
    if (v231 != v230->f0xf0a_16) {
        v233 = v231;
        v234 = v232;
    } else {
        v234 = (void *)sub_144d9c140(8, ((uint64_t)v231 << 3) + 32);
        if (v231 != 0) {
            memcpy(v234, v232, (uint32_t)v231 << 3);
        }
        if (v232 != NULL) {
            sub_144d9c130(((uint64_t)(v232)));
        }
        v230->f0xf0a_16 = v231 + 4;
        v230->f0xf00_64 = (uint64_t)v234;
        v233 = v230->f0xf08_16;
    }
    v235 = *(uint64_u *)&local_fc8[88];
    v230->f0xf08_16 = v233 + 1;
    *(uint64_u *)(((char *)(v234)) + ((uint64_t)(uint16_t)v233 << 3)) = v235;
    v229->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    v236 = *(ptr_u *)&local_fc8[64];
    v237 = *(ptr_u *)&local_fc8[56];
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v237 + ((uint64_t)(*(uint32_u *)v236 - 1) << 3)) + 244) = 1;
    *(ptr_u *)local_280 = local_ee0;
    *(ptr_u *)&local_280[8] = (void *)sub_1400c54e0;
    *(ptr_u *)&local_280[16] = (void *)sub_145955790;
    *(ptr_u *)&local_280[24] = (void *)sub_140004380;
    v238 = (struct s_141c86590_16 *)sub_141c86590(local_280, 0xbf4a848d, 0);
    v239 = *(uint32_u *)v236;
    v240 = *(ptr_u *)v237;
    *(ptr_u *)&local_fc8[104] = v238;
    v241 = ((struct s_141f128f0_119 *)(*(ptr_u *)(((char *)(v240)) + ((uint64_t)(v239 - 1) << 3))));
    v241->f0xd8_32 = v241->f0xd8_32 & 0xffffbfff;
    v242 = (struct s_141f128f0_121 *)sub_144f2e340(((void *)(*(uint64_u *)(v241->f0x80_64 + 32))), v241->f0x88_32);
    v243 = v242->f0xf08_16;
    v244 = (void *)v242->f0xf00_64;
    if (v243 != v242->f0xf0a_16) {
        v245 = v243;
        v246 = v244;
    } else {
        v246 = (void *)sub_144d9c140(8, ((uint64_t)v243 << 3) + 32);
        if (v243 != 0) {
            memcpy(v246, v244, (uint32_t)v243 << 3);
        }
        if (v244 != NULL) {
            sub_144d9c130(((uint64_t)(v244)));
        }
        v242->f0xf0a_16 = v243 + 4;
        v242->f0xf00_64 = (uint64_t)v246;
        v245 = v242->f0xf08_16;
    }
    v242->f0xf08_16 = v245 + 1;
    *(ptr_u *)(((char *)(v246)) + ((uint64_t)(uint16_t)v245 << 3)) = v228;
    v241->f0xf6_8 = 1;
    sub_141c864b0();
    v247 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v248 = v247->f0x3c_32;
    *(uint8_t *)(*(uint64_u *)(v247->f0x40_64 + ((uint64_t)(v248 - 1) << 3)) + 244) = 1;
    v247->f0x7e8_32 = v248;
    *(ptr_u *)local_ee0 = v247;
    *(ptr_u *)local_2a0 = local_ee0;
    *(ptr_u *)&local_2a0[8] = (void *)sub_14209fcc0;
    *(ptr_u *)&local_2a0[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_2a0[24] = (void *)sub_140004380;
    v249 = (struct s_141c86590_16 *)sub_141c86590(local_2a0, 0x6c677f0d, 0);
    v250 = v247->f0x3c_32;
    *(ptr_u *)&local_fc8[176] = v249;
    v251 = v250 - 1;
    v252 = ((struct s_141f128f0_123 *)(*(ptr_u *)(v247->f0x40_64 + (v251 << 3))));
    v252->f0xd8_32 = v252->f0xd8_32 & 0xffffbfff;
    v252->f0x73_8 = 1;
    v253 = (struct s_141f128f0_125 *)sub_144f2e340(((void *)(*(uint64_u *)(v252->f0x80_64 + 32))), v252->f0x88_32);
    v254 = v253->f0xf08_16;
    v255 = (void *)v253->f0xf00_64;
    if (v254 != v253->f0xf0a_16) {
        v256 = v254;
        v257 = v255;
    } else {
        v257 = (void *)sub_144d9c140(8, ((uint64_t)v254 << 3) + 32);
        if (v254 != 0) {
            memcpy(v257, v255, (uint32_t)v254 << 3);
        }
        if (v255 != NULL) {
            sub_144d9c130(((uint64_t)(v255)));
        }
        v258 = *(ptr_u *)&local_fc8[64];
        v253->f0xf0a_16 = v254 + 4;
        v253->f0xf00_64 = (uint64_t)v257;
        v256 = v253->f0xf08_16;
        v251 = *(uint32_u *)v258 - 1;
    }
    v259 = *(uint64_u *)&local_fc8[104];
    v253->f0xf08_16 = v256 + 1;
    *(uint64_u *)(((char *)(v257)) + ((uint64_t)(uint16_t)v256 << 3)) = v259;
    v260 = *(ptr_u *)&local_fc8[56];
    v252->f0xf6_8 = 1;
    v261 = ((struct s_141f128f0_126 *)(*(ptr_u *)(*(uint64_u *)v260 + (v251 << 3))));
    v262 = (struct s_141f128f0_128 *)sub_144f2e340(((void *)(*(uint64_u *)(v261->f0x80_64 + 32))), v261->f0x88_32);
    v263 = v262->f0xf08_16;
    v264 = (void *)v262->f0xf00_64;
    if (v263 != v262->f0xf0a_16) {
        v265 = v263;
        v266 = v264;
        v267 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    } else {
        v266 = (void *)sub_144d9c140(8, ((uint64_t)v263 << 3) + 32);
        v267 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
        if (v263 != 0) {
            memcpy(v266, v264, (uint32_t)v263 << 3);
        }
        if (v264 != NULL) {
            sub_144d9c130(((uint64_t)(v264)));
        }
        v262->f0xf0a_16 = v263 + 4;
        v262->f0xf00_64 = (uint64_t)v266;
        v265 = v262->f0xf08_16;
    }
    v268 = *(uint64_u *)&local_fc8[152];
    v262->f0xf08_16 = v265 + 1;
    *(uint64_u *)(((char *)(v266)) + ((uint64_t)(uint16_t)v265 << 3)) = v268;
    v269 = *(uint64_u *)&local_fc8[176];
    v261->f0xf6_8 = 1;
    v267->f0xa78_64 = (uint64_t)v267;
    v267->f0xa80_64 = v269;
    v270 = v267->f0xa10_64;
    if (v270 != 0) {
        ((fn_t)v270)(((uint64_t)v267 + 2527) & 0xfffffffffffffff0);
    }
    v267->f0xa00_64 = (uint64_t)sub_140180c50;
    v267->f0xa08_64 = (uint64_t)sub_1422b2820;
    v267->f0xa10_64 = (uint64_t)sub_140004380;
    v267->f0x7ec_32 = v267->f0x3c_32;
    *(ptr_u *)local_2c0 = local_ee0;
    *(ptr_u *)&local_2c0[8] = (void *)sub_14209fd50;
    *(ptr_u *)local_ee0 = v267;
    *(ptr_u *)&local_2c0[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_2c0[24] = (void *)sub_140004380;
    v271 = (struct s_141c86590_16 *)sub_141c86590(local_2c0, 0x9a6bda15, 0);
    v272 = v267->f0x3c_32;
    v273 = (void *)v267->f0x40_64;
    *(ptr_u *)&local_fc8[184] = v271;
    v274 = v272 - 1;
    v275 = ((struct s_141f128f0_129 *)(*(ptr_u *)(((char *)(v273)) + (v274 << 3))));
    v275->f0xd8_32 = v275->f0xd8_32 & 0xffffbfff;
    v276 = (struct s_141f128f0_131 *)sub_144f2e340(((void *)(*(uint64_u *)(v275->f0x80_64 + 32))), v275->f0x88_32);
    v277 = v276->f0xf08_16;
    v278 = (void *)v276->f0xf00_64;
    if (v277 != v276->f0xf0a_16) {
        v279 = v277;
        v280 = v278;
    } else {
        v280 = (void *)sub_144d9c140(8, ((uint64_t)v277 << 3) + 32);
        if (v277 != 0) {
            memcpy(v280, v278, (uint32_t)v277 << 3);
        }
        if (v278 != NULL) {
            sub_144d9c130(((uint64_t)(v278)));
        }
        v281 = *(ptr_u *)&local_fc8[64];
        v276->f0xf0a_16 = v277 + 4;
        v276->f0xf00_64 = (uint64_t)v280;
        v279 = v276->f0xf08_16;
        v274 = *(uint32_u *)v281 - 1;
    }
    v282 = *(uint64_u *)&local_fc8[104];
    v276->f0xf08_16 = v279 + 1;
    *(uint64_u *)(((char *)(v280)) + ((uint64_t)(uint16_t)v279 << 3)) = v282;
    v283 = *(ptr_u *)&local_fc8[56];
    v275->f0xf6_8 = 1;
    v284 = ((struct s_141f128f0_132 *)(*(ptr_u *)(*(uint64_u *)v283 + (v274 << 3))));
    v285 = (struct s_141f128f0_134 *)sub_144f2e340(((void *)(*(uint64_u *)(v284->f0x80_64 + 32))), v284->f0x88_32);
    v286 = v285->f0xf08_16;
    v287 = (void *)v285->f0xf00_64;
    if (v286 != v285->f0xf0a_16) {
        v288 = v286;
        v289 = v287;
        v290 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
        v291 = *(ptr_u *)&local_fc8[64];
    } else {
        v289 = (void *)sub_144d9c140(8, ((uint64_t)v286 << 3) + 32);
        v290 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
        v291 = *(ptr_u *)&local_fc8[64];
        if (v286 != 0) {
            memcpy(v289, v287, (uint32_t)v286 << 3);
        }
        if (v287 != NULL) {
            sub_144d9c130(((uint64_t)(v287)));
        }
        v285->f0xf0a_16 = v286 + 4;
        v285->f0xf00_64 = (uint64_t)v289;
        v288 = v285->f0xf08_16;
    }
    v292 = *(uint64_u *)&local_fc8[152];
    v285->f0xf08_16 = v288 + 1;
    *(uint64_u *)(((char *)(v289)) + ((uint64_t)(uint16_t)v288 << 3)) = v292;
    v293 = *(uint64_u *)&local_fc8[184];
    v284->f0xf6_8 = 1;
    v290->f0x9b8_64 = (uint64_t)v290;
    v290->f0x9c0_64 = v293;
    v294 = v290->f0x950_64;
    if (v294 != 0) {
        ((fn_t)v294)(((uint64_t)v290 + 2335) & 0xfffffffffffffff0);
    }
    v290->f0x940_64 = (uint64_t)sub_140180c50;
    v290->f0x948_64 = (uint64_t)sub_1422b2820;
    v290->f0x950_64 = (uint64_t)sub_140004380;
    v295 = *(uint8_t *)&g_1498f14f8;
    *(ptr_u *)local_2e0 = local_ee0;
    *(ptr_u *)&local_2e0[8] = (void *)sub_140196c50;
    *(ptr_u *)&local_2e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2e0[24] = (void *)sub_140004380;
    v296 = (struct s_141c86590_16 *)sub_1421c3a50(v295 << 3, local_2e0, ((struct s_1421c3a50_2 *)(((char *)((void *)v290)) + 2704)), 0x13d1bd9b);
    v297 = *(ptr_u *)&local_fc8[56];
    v298 = *(uint64_u *)(v290->f0x40_64 + ((uint64_t)(v290->f0x3c_32 - 1) << 3)) + 232;
    v299 = ((struct s_141ecb340_72 *)(*(ptr_u *)v298));
    if (v299 != NULL) {
        v300 = v299->f0x60_64;
        if (v300 != 0) {
            ((fn_t)v300)(((uint64_t)v299 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v299, 104);
    }
    v301 = (struct s_141f128f0_136 *)sub_144f97130(104);
    if (v301 != NULL) {
        v301->f0x50_64 = (uint64_t)sub_140004870;
        v301->f0x58_64 = (uint64_t)sub_140004380;
        v301->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v298 = v301;
    v302 = *(uint32_u *)v291 - 1;
    v303 = ((struct s_141f128f0_137 *)(*(ptr_u *)(*(uint64_u *)v297 + (v302 << 3))));
    v303->f0xd8_32 = v303->f0xd8_32 & 0xffffbfff;
    v304 = (struct s_141f128f0_139 *)sub_144f2e340(((void *)(*(uint64_u *)(v303->f0x80_64 + 32))), v303->f0x88_32);
    v305 = v304->f0xf08_16;
    v306 = (void *)v304->f0xf00_64;
    *(ptr_u *)&local_fc8[136] = v296;
    if (v305 != v304->f0xf0a_16) {
        v307 = v305;
        v308 = v306;
    } else {
        v308 = (void *)sub_144d9c140(8, ((uint64_t)v305 << 3) + 32);
        if (v305 != 0) {
            memcpy(v308, v306, (uint32_t)v305 << 3);
        }
        v309 = *(ptr_u *)&local_fc8[64];
        if (v306 != NULL) {
            sub_144d9c130(((uint64_t)(v306)));
        }
        v304->f0xf0a_16 = v305 + 4;
        v304->f0xf00_64 = (uint64_t)v308;
        v307 = v304->f0xf08_16;
        v297 = *(ptr_u *)&local_fc8[56];
        v302 = *(uint32_u *)v309 - 1;
    }
    v310 = *(uint64_u *)&local_fc8[104];
    v304->f0xf08_16 = v307 + 1;
    *(uint64_u *)(((char *)(v308)) + ((uint64_t)(uint16_t)v307 << 3)) = v310;
    v303->f0xf6_8 = 1;
    v311 = ((struct s_141f128f0_140 *)(*(ptr_u *)(*(uint64_u *)v297 + (v302 << 3))));
    v312 = (struct s_141f128f0_142 *)sub_144f2e340(((void *)(*(uint64_u *)(v311->f0x80_64 + 32))), v311->f0x88_32);
    v313 = v312->f0xf08_16;
    v314 = (void *)v312->f0xf00_64;
    if (v313 != v312->f0xf0a_16) {
        v315 = v313;
        v316 = v314;
        v317 = *(ptr_u *)&local_fc8[64];
    } else {
        v316 = (void *)sub_144d9c140(8, ((uint64_t)v313 << 3) + 32);
        v317 = *(ptr_u *)&local_fc8[64];
        if (v313 != 0) {
            memcpy(v316, v314, (uint32_t)v313 << 3);
        }
        if (v314 != NULL) {
            sub_144d9c130(((uint64_t)(v314)));
        }
        v312->f0xf0a_16 = v313 + 4;
        v312->f0xf00_64 = (uint64_t)v316;
        v315 = v312->f0xf08_16;
    }
    v318 = *(uint64_u *)&local_fc8[152];
    v312->f0xf08_16 = v315 + 1;
    *(uint64_u *)(((char *)(v316)) + ((uint64_t)(uint16_t)v315 << 3)) = v318;
    v311->f0xf6_8 = 1;
    *(ptr_u *)local_300 = local_ee0;
    *(ptr_u *)&local_300[8] = (void *)sub_140638750;
    *(ptr_u *)&local_300[16] = (void *)sub_145955790;
    *(ptr_u *)&local_300[24] = (void *)sub_140004380;
    v319 = (struct s_141c86590_16 *)sub_141c86590(local_300, 0xef487191, 0);
    v320 = *(ptr_u *)&local_fc8[56];
    v321 = *(uint32_u *)v317;
    *(ptr_u *)&local_fc8[160] = v319;
    v322 = v321 - 1;
    v323 = ((struct s_141f128f0_143 *)(*(ptr_u *)(*(uint64_u *)v320 + (v322 << 3))));
    v323->f0xd8_32 = v323->f0xd8_32 & 0xffffbfff;
    v324 = (struct s_141f128f0_145 *)sub_144f2e340(((void *)(*(uint64_u *)(v323->f0x80_64 + 32))), v323->f0x88_32);
    v325 = v324->f0xf08_16;
    v326 = (void *)v324->f0xf00_64;
    if (v325 != v324->f0xf0a_16) {
        v327 = v325;
        v328 = v326;
    } else {
        v328 = (void *)sub_144d9c140(8, ((uint64_t)v325 << 3) + 32);
        if (v325 != 0) {
            memcpy(v328, v326, (uint32_t)v325 << 3);
        }
        if (v326 != NULL) {
            sub_144d9c130(((uint64_t)(v326)));
        }
        v324->f0xf0a_16 = v325 + 4;
        v324->f0xf00_64 = (uint64_t)v328;
        v327 = v324->f0xf08_16;
        v320 = *(ptr_u *)&local_fc8[56];
        v322 = *(uint32_u *)v317 - 1;
    }
    v329 = *(uint64_u *)&local_fc8[184];
    v324->f0xf08_16 = v327 + 1;
    *(uint64_u *)(((char *)(v328)) + ((uint64_t)(uint16_t)v327 << 3)) = v329;
    v323->f0xf6_8 = 1;
    v330 = ((struct s_141f128f0_146 *)(*(ptr_u *)(*(uint64_u *)v320 + (v322 << 3))));
    v331 = (struct s_141f128f0_148 *)sub_144f2e340(((void *)(*(uint64_u *)(v330->f0x80_64 + 32))), v330->f0x88_32);
    v332 = v331->f0xf08_16;
    v333 = (void *)v331->f0xf00_64;
    if (v332 != v331->f0xf0a_16) {
        v334 = v332;
        v335 = v333;
    } else {
        v335 = (void *)sub_144d9c140(8, ((uint64_t)v332 << 3) + 32);
        if (v332 != 0) {
            memcpy(v335, v333, (uint32_t)v332 << 3);
        }
        if (v333 != NULL) {
            sub_144d9c130(((uint64_t)(v333)));
        }
        v336 = *(ptr_u *)&local_fc8[64];
        v331->f0xf0a_16 = v332 + 4;
        v331->f0xf00_64 = (uint64_t)v335;
        v334 = v331->f0xf08_16;
        v320 = *(ptr_u *)&local_fc8[56];
        v322 = *(uint32_u *)v336 - 1;
    }
    v337 = *(uint64_u *)&local_fc8[176];
    v331->f0xf08_16 = v334 + 1;
    *(uint64_u *)(((char *)(v335)) + ((uint64_t)(uint16_t)v334 << 3)) = v337;
    v330->f0xf6_8 = 1;
    v338 = ((struct s_141f128f0_149 *)(*(ptr_u *)(*(uint64_u *)v320 + (v322 << 3))));
    v339 = (struct s_141f128f0_151 *)sub_144f2e340(((void *)(*(uint64_u *)(v338->f0x80_64 + 32))), v338->f0x88_32);
    v340 = v339->f0xf08_16;
    v341 = (void *)v339->f0xf00_64;
    if (v340 != v339->f0xf0a_16) {
        v342 = v340;
        v343 = v341;
        v344 = *(ptr_u *)&local_fc8[64];
    } else {
        v343 = (void *)sub_144d9c140(8, ((uint64_t)v340 << 3) + 32);
        v344 = *(ptr_u *)&local_fc8[64];
        if (v340 != 0) {
            memcpy(v343, v341, (uint32_t)v340 << 3);
        }
        if (v341 != NULL) {
            sub_144d9c130(((uint64_t)(v341)));
        }
        v339->f0xf0a_16 = v340 + 4;
        v339->f0xf00_64 = (uint64_t)v343;
        v342 = v339->f0xf08_16;
    }
    v345 = *(uint64_u *)&local_fc8[136];
    v339->f0xf08_16 = v342 + 1;
    *(uint64_u *)(((char *)(v343)) + ((uint64_t)(uint16_t)v342 << 3)) = v345;
    v338->f0xf6_8 = 1;
    sub_141c864b0();
    *(ptr_u *)local_320 = local_ee0;
    *(ptr_u *)&local_320[8] = (void *)sub_140aa5040;
    *(ptr_u *)&local_320[16] = (void *)sub_145955790;
    *(ptr_u *)&local_320[24] = (void *)sub_140004380;
    v346 = (struct s_141c86590_16 *)sub_141c86590(local_320, 0x7384e97e, 0);
    v347 = ((struct s_141f128f0_152 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_fc8[56] + ((uint64_t)(*(uint32_u *)v344 - 1) << 3))));
    v347->f0xd8_32 = v347->f0xd8_32 & 0xffffbfff;
    v348 = (struct s_141f128f0_154 *)sub_144f2e340(((void *)(*(uint64_u *)(v347->f0x80_64 + 32))), v347->f0x88_32);
    v349 = v348->f0xf08_16;
    v350 = (void *)v348->f0xf00_64;
    if (v349 != v348->f0xf0a_16) {
        v351 = v349;
        v352 = v350;
    } else {
        v352 = (void *)sub_144d9c140(8, ((uint64_t)v349 << 3) + 32);
        if (v349 != 0) {
            memcpy(v352, v350, (uint32_t)v349 << 3);
        }
        if (v350 != NULL) {
            sub_144d9c130(((uint64_t)(v350)));
        }
        v348->f0xf0a_16 = v349 + 4;
        v348->f0xf00_64 = (uint64_t)v352;
        v351 = v348->f0xf08_16;
    }
    v353 = *(uint64_u *)&local_fc8[160];
    v348->f0xf08_16 = v351 + 1;
    *(uint64_u *)(((char *)(v352)) + ((uint64_t)(uint16_t)v351 << 3)) = v353;
    v347->f0xf6_8 = 1;
    *(ptr_u *)local_340 = local_ee0;
    *(ptr_u *)&local_340[8] = (void *)sub_140165f30;
    *(ptr_u *)&local_340[16] = (void *)sub_145955790;
    *(ptr_u *)&local_340[24] = (void *)sub_140004380;
    v354 = (struct s_141c86590_16 *)sub_141c86590(local_340, 0x19afaa32, 0);
    v355 = *(ptr_u *)&local_fc8[56];
    v356 = *(uint32_u *)v344;
    *(ptr_u *)&local_fc8[104] = v354;
    v357 = v356 - 1;
    v358 = ((struct s_141f128f0_155 *)(*(ptr_u *)(*(uint64_u *)v355 + (v357 << 3))));
    v358->f0xd8_32 = v358->f0xd8_32 & 0xffffbfff;
    v359 = (struct s_141f128f0_157 *)sub_144f2e340(((void *)(*(uint64_u *)(v358->f0x80_64 + 32))), v358->f0x88_32);
    v360 = v359->f0xf08_16;
    v361 = (void *)v359->f0xf00_64;
    if (v360 != v359->f0xf0a_16) {
        v362 = v360;
        v363 = v361;
    } else {
        v363 = (void *)sub_144d9c140(8, ((uint64_t)v360 << 3) + 32);
        if (v360 != 0) {
            memcpy(v363, v361, (uint32_t)v360 << 3);
        }
        v364 = *(ptr_u *)&local_fc8[64];
        if (v361 != NULL) {
            sub_144d9c130(((uint64_t)(v361)));
        }
        v359->f0xf0a_16 = v360 + 4;
        v359->f0xf00_64 = (uint64_t)v363;
        v362 = v359->f0xf08_16;
        v355 = *(ptr_u *)&local_fc8[56];
        v357 = *(uint32_u *)v364 - 1;
    }
    v359->f0xf08_16 = v362 + 1;
    *(ptr_u *)(((char *)(v363)) + ((uint64_t)(uint16_t)v362 << 3)) = v346;
    v358->f0xf6_8 = 1;
    v365 = *(ptr_u *)&local_fc8[64];
    v366 = *(uint64_u *)(*(uint64_u *)v355 + (v357 << 3)) + 232;
    v367 = ((struct s_141f128f0_159 *)(*(ptr_u *)v366));
    if (v367 != NULL) {
        v368 = v367->f0x60_64;
        if (v368 != 0) {
            ((fn_t)v368)(((uint64_t)v367 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v367, 104);
    }
    v369 = (struct s_141f128f0_159 *)sub_144f97130(104);
    if (v369 != NULL) {
        v369->f0x50_64 = (uint64_t)sub_1403dd590;
        v369->f0x58_64 = (uint64_t)sub_140004380;
        v369->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v366 = v369;
    *(ptr_u *)local_360 = local_ee0;
    *(ptr_u *)&local_360[8] = (void *)sub_143e5e2a0;
    *(ptr_u *)&local_360[16] = (void *)sub_145955790;
    *(ptr_u *)&local_360[24] = (void *)sub_140004380;
    v370 = (struct s_141c86590_16 *)sub_141c86590(local_360, 0xb0d5d67, 0);
    v371 = *(ptr_u *)&local_fc8[56];
    v372 = *(uint32_u *)v365 - 1;
    v373 = ((struct s_141f128f0_160 *)(*(ptr_u *)(*(uint64_u *)v371 + (v372 << 3))));
    v373->f0xd8_32 = v373->f0xd8_32 & 0xffffbfff;
    v374 = (struct s_141f128f0_162 *)sub_144f2e340(((void *)(*(uint64_u *)(v373->f0x80_64 + 32))), v373->f0x88_32);
    v375 = v374->f0xf08_16;
    v376 = (void *)v374->f0xf00_64;
    if (v375 != v374->f0xf0a_16) {
        v377 = v375;
        v378 = v376;
    } else {
        v378 = (void *)sub_144d9c140(8, ((uint64_t)v375 << 3) + 32);
        if (v375 != 0) {
            memcpy(v378, v376, (uint32_t)v375 << 3);
        }
        v379 = *(ptr_u *)&local_fc8[64];
        if (v376 != NULL) {
            sub_144d9c130(((uint64_t)(v376)));
        }
        v374->f0xf0a_16 = v375 + 4;
        v374->f0xf00_64 = (uint64_t)v378;
        v377 = v374->f0xf08_16;
        v371 = *(ptr_u *)&local_fc8[56];
        v372 = *(uint32_u *)v379 - 1;
    }
    v380 = *(uint64_u *)&local_fc8[104];
    v374->f0xf08_16 = v377 + 1;
    *(uint64_u *)(((char *)(v378)) + ((uint64_t)(uint16_t)v377 << 3)) = v380;
    v373->f0xf6_8 = 1;
    v381 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v382 = *(uint64_u *)(*(uint64_u *)v371 + (v372 << 3)) + 232;
    v383 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v382));
    if (v383 != NULL) {
        v384 = v383->f0x60_64;
        if (v384 != 0) {
            ((fn_t)v384)(((uint64_t)v383 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v383, 104);
    }
    v385 = (struct s_141f128f0_164 *)sub_144f97130(104);
    if (v385 != NULL) {
        v385->f0x50_64 = (uint64_t)sub_1406b9da0;
        v385->f0x58_64 = (uint64_t)sub_140004380;
        v385->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v382 = v385;
    *(ptr_u *)local_380 = local_ee0;
    *(ptr_u *)&local_380[8] = (void *)sub_14185d360;
    *(ptr_u *)&local_380[16] = (void *)sub_145955790;
    *(ptr_u *)&local_380[24] = (void *)sub_140004380;
    v386 = (struct s_141c86590_16 *)sub_141c86590(local_380, 0xe0d68777, 0);
    v387 = *(ptr_u *)&local_fc8[64];
    v388 = *(ptr_u *)v371;
    *(ptr_u *)&local_fc8[216] = v386;
    v389 = ((struct s_141f128f0_165 *)(*(ptr_u *)(((char *)(v388)) + ((uint64_t)(*(uint32_u *)v387 - 1) << 3))));
    v389->f0xd8_32 = v389->f0xd8_32 & 0xffffbfff;
    v390 = (struct s_141f128f0_167 *)sub_144f2e340(((void *)(*(uint64_u *)(v389->f0x80_64 + 32))), v389->f0x88_32);
    v391 = v390->f0xf08_16;
    v392 = (void *)v390->f0xf00_64;
    if (v391 != v390->f0xf0a_16) {
        v393 = v391;
        v394 = v392;
    } else {
        v394 = (void *)sub_144d9c140(8, ((uint64_t)v391 << 3) + 32);
        if (v391 != 0) {
            memcpy(v394, v392, (uint32_t)v391 << 3);
        }
        if (v392 != NULL) {
            sub_144d9c130(((uint64_t)(v392)));
        }
        v390->f0xf0a_16 = v391 + 4;
        v390->f0xf00_64 = (uint64_t)v394;
        v393 = v390->f0xf08_16;
    }
    v390->f0xf08_16 = v393 + 1;
    *(ptr_u *)(((char *)(v394)) + ((uint64_t)(uint16_t)v393 << 3)) = v370;
    v389->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    v395 = *(ptr_u *)&local_fc8[56];
    v396 = *(uint64_u *)(*(uint64_u *)v395 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3)) + 232;
    v397 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v396));
    if (v397 != NULL) {
        v398 = v397->f0x60_64;
        if (v398 != 0) {
            ((fn_t)v398)(((uint64_t)v397 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v397, 104);
    }
    v399 = (struct s_141f128f0_169 *)sub_144f97130(104);
    if (v399 != NULL) {
        v399->f0x50_64 = (uint64_t)sub_140423a30;
        v399->f0x58_64 = (uint64_t)sub_140004380;
        v399->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v396 = v399;
    *(ptr_u *)local_3a0 = local_ee0;
    *(ptr_u *)&local_3a0[8] = (void *)sub_14094e0b0;
    *(ptr_u *)&local_3a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3a0[24] = (void *)sub_140004380;
    v400 = (struct s_141c86590_16 *)sub_141c86590(local_3a0, 0xaf86cab7, 0);
    v401 = ((struct s_141f128f0_170 *)(*(ptr_u *)(*(uint64_u *)v395 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3))));
    v401->f0xd8_32 = v401->f0xd8_32 & 0xffffbfff;
    v402 = (struct s_141f128f0_172 *)sub_144f2e340(((void *)(*(uint64_u *)(v401->f0x80_64 + 32))), v401->f0x88_32);
    v403 = v402->f0xf08_16;
    v404 = (void *)v402->f0xf00_64;
    if (v403 != v402->f0xf0a_16) {
        v405 = v403;
        v406 = v404;
    } else {
        v406 = (void *)sub_144d9c140(8, ((uint64_t)v403 << 3) + 32);
        if (v403 != 0) {
            memcpy(v406, v404, (uint32_t)v403 << 3);
        }
        if (v404 != NULL) {
            sub_144d9c130(((uint64_t)(v404)));
        }
        v402->f0xf0a_16 = v403 + 4;
        v402->f0xf00_64 = (uint64_t)v406;
        v405 = v402->f0xf08_16;
    }
    v407 = *(uint64_u *)&local_fc8[216];
    v402->f0xf08_16 = v405 + 1;
    *(uint64_u *)(((char *)(v406)) + ((uint64_t)(uint16_t)v405 << 3)) = v407;
    v401->f0xf6_8 = 1;
    sub_141c864b0();
    sub_143e5e2b0(((struct s_141f128f0_407 *)(sub_145d99550(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(257);
    sub_1412ec180(257, 0, 0);
    v408 = *(uint64_u *)(v381->f0x40_64 + ((uint64_t)(v381->f0x3c_32 - 1) << 3));
    sub_1421c30d0(((struct s_140141730_0 *)(v381)), 0x8c83e215);
    sub_143e5e2c0(((struct s_141f128f0_407 *)(sub_145d99650(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(264);
    sub_1412ec180(264, 0, 0);
    v409 = (void *)v381->f0x2b0_64;
    *(uint64_u *)&local_fc8[104] = *(uint64_u *)(v381->f0x40_64 + ((uint64_t)(v381->f0x3c_32 - 1) << 3));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(((char *)(v409)) + ((uint64_t)(v381->f0x2ac_32 - 1) << 3)))), 1);
    sub_143e5e2d0(((struct s_141f128f0_407 *)(sub_145b4ab30(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(290);
    sub_1412ec180(290, 0, 0);
    v410 = ((struct s_141f128f0_173 *)(*(ptr_u *)(v381->f0x2b0_64 + ((uint64_t)(v381->f0x2ac_32 - 1) << 3))));
    v411 = ((char *)((void *)v410)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v411)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v410->f0x160_64)), ((struct class_1461fd800 *)(v411)));
    v410->f0x197_8 = 1;
    v410->f0x195_8 = 0;
    *(uint64_u *)&local_fc8[136] = v408;
    *(ptr_u *)&local_fc8[200] = v400;
    *(uint64_u *)(v381->f0x440_64 + 200) = *(uint64_u *)(v381->f0x2b0_64 + ((uint64_t)(v381->f0x2ac_32 - 1) << 3));
    v412 = v381->f0x3c_32;
    if (v408 != 0) {
        v413 = *(ptr_u *)&local_fc8[56];
        v414 = ((struct s_141f128f0_175 *)(*(ptr_u *)(*(uint64_u *)v413 + ((uint64_t)(v412 - 1) << 3))));
        v415 = (struct s_141f128f0_177 *)sub_144f2e340(((void *)(*(uint64_u *)(v414->f0x80_64 + 32))), v414->f0x88_32);
        v416 = v415->f0xf08_16;
        v417 = (void *)v415->f0xf00_64;
        if (v416 != v415->f0xf0a_16) {
            v418 = v416;
            v419 = v417;
            v420 = v412;
        } else {
            v419 = (void *)sub_144d9c140(8, ((uint64_t)v416 << 3) + 32);
            if (v416 != 0) {
                memcpy(v419, v417, (uint32_t)v416 << 3);
            }
            if (v417 != NULL) {
                sub_144d9c130(((uint64_t)(v417)));
            }
            v421 = *(ptr_u *)&local_fc8[64];
            v415->f0xf0a_16 = v416 + 4;
            v415->f0xf00_64 = (uint64_t)v419;
            v418 = v415->f0xf08_16;
            v413 = *(ptr_u *)&local_fc8[56];
            v420 = *(uint32_u *)v421;
        }
        v422 = *(uint64_u *)&local_fc8[136];
        v415->f0xf08_16 = v418 + 1;
        *(uint64_u *)(((char *)(v419)) + ((uint64_t)(uint16_t)v418 << 3)) = v422;
        v414->f0xf6_8 = 1;
    } else {
        v413 = *(ptr_u *)&local_fc8[56];
        v420 = v412;
    }
    if (*(uint64_u *)&local_fc8[104] != 0) {
        v423 = ((struct s_141f128f0_178 *)(*(ptr_u *)(*(uint64_u *)v413 + ((uint64_t)(uint32_t)(v420 - 1) << 3))));
        v424 = (struct s_141f128f0_180 *)sub_144f2e340(((void *)(*(uint64_u *)(v423->f0x80_64 + 32))), v423->f0x88_32);
        v425 = v424->f0xf08_16;
        v426 = (void *)v424->f0xf00_64;
        if (v425 != v424->f0xf0a_16) {
            v427 = v425;
            v428 = v426;
        } else {
            v428 = (void *)sub_144d9c140(8, ((uint64_t)v425 << 3) + 32);
            if (v425 != 0) {
                memcpy(v428, v426, (uint32_t)v425 << 3);
            }
            if (v426 != NULL) {
                sub_144d9c130(((uint64_t)(v426)));
            }
            v429 = *(ptr_u *)&local_fc8[64];
            v424->f0xf0a_16 = v425 + 4;
            v424->f0xf00_64 = (uint64_t)v428;
            v427 = v424->f0xf08_16;
            v413 = *(ptr_u *)&local_fc8[56];
            v420 = *(uint32_u *)v429;
        }
        v430 = *(uint64_u *)&local_fc8[104];
        v424->f0xf08_16 = v427 + 1;
        *(uint64_u *)(((char *)(v428)) + ((uint64_t)(uint16_t)v427 << 3)) = v430;
        v423->f0xf6_8 = 1;
    }
    v431 = (uint32_t)v420 - 1;
    v432 = ((struct s_141f128f0_181 *)(*(ptr_u *)(*(uint64_u *)v413 + (v431 << 3))));
    v433 = (struct s_141f128f0_183 *)sub_144f2e340(((void *)(*(uint64_u *)(v432->f0x80_64 + 32))), v432->f0x88_32);
    v434 = v433->f0xf08_16;
    v435 = (void *)v433->f0xf00_64;
    if (v434 != v433->f0xf0a_16) {
        v436 = v434;
        v437 = v435;
        v438 = *(ptr_u *)&local_fc8[64];
    } else {
        v437 = (void *)sub_144d9c140(8, ((uint64_t)v434 << 3) + 32);
        if (v434 != 0) {
            memcpy(v437, v435, (uint32_t)v434 << 3);
        }
        if (v435 != NULL) {
            sub_144d9c130(((uint64_t)(v435)));
        }
        v433->f0xf0a_16 = v434 + 4;
        v438 = *(ptr_u *)&local_fc8[64];
        v433->f0xf00_64 = (uint64_t)v437;
        v436 = v433->f0xf08_16;
        v431 = *(uint32_u *)v438 - 1;
    }
    v439 = *(uint64_u *)&local_fc8[152];
    v433->f0xf08_16 = v436 + 1;
    *(uint64_u *)(((char *)(v437)) + ((uint64_t)(uint16_t)v436 << 3)) = v439;
    v440 = *(ptr_u *)&local_fc8[56];
    v432->f0xf6_8 = 1;
    v441 = ((struct s_141ecb340_77 *)(*(ptr_u *)(*(uint64_u *)v440 + (v431 << 3))));
    v441->f0xd8_32 = v441->f0xd8_32 | 0x400;
    *(ptr_u *)&local_fc8[112] = v441;
    *(ptr_u *)local_3c0 = local_ee0;
    *(ptr_u *)&local_3c0[8] = (void *)sub_14209fdb0;
    *(ptr_u *)&local_3c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3c0[24] = (void *)sub_140004380;
    v442 = (struct s_141c86590_16 *)sub_141c86590(local_3c0, 0xb83afa26, 0);
    v443 = *(uint64_u *)&local_fc8[136];
    v444 = *(uint32_u *)v438;
    *(ptr_u *)&local_fc8[144] = v442;
    if (v443 != 0) {
        v445 = ((struct s_141f128f0_185 *)(*(ptr_u *)(*(uint64_u *)v440 + ((uint64_t)(v444 - 1) << 3))));
        v446 = (struct s_141f128f0_187 *)sub_144f2e340(((void *)(*(uint64_u *)(v445->f0x80_64 + 32))), v445->f0x88_32);
        v447 = v446->f0xf08_16;
        v448 = (void *)v446->f0xf00_64;
        if (v447 != v446->f0xf0a_16) {
            v449 = v447;
            v450 = v448;
            v451 = v444;
        } else {
            v450 = (void *)sub_144d9c140(8, ((uint64_t)v447 << 3) + 32);
            if (v447 != 0) {
                memcpy(v450, v448, (uint32_t)v447 << 3);
            }
            if (v448 != NULL) {
                sub_144d9c130(((uint64_t)(v448)));
            }
            v452 = *(ptr_u *)&local_fc8[64];
            v446->f0xf0a_16 = v447 + 4;
            v446->f0xf00_64 = (uint64_t)v450;
            v449 = v446->f0xf08_16;
            v440 = *(ptr_u *)&local_fc8[56];
            v451 = *(uint32_u *)v452;
        }
        v453 = *(uint64_u *)&local_fc8[136];
        v446->f0xf08_16 = v449 + 1;
        *(uint64_u *)(((char *)(v450)) + ((uint64_t)(uint16_t)v449 << 3)) = v453;
        v445->f0xf6_8 = 1;
    } else {
        v451 = v444;
    }
    if (*(uint64_u *)&local_fc8[104] != 0) {
        v454 = ((struct s_141f128f0_188 *)(*(ptr_u *)(*(uint64_u *)v440 + ((uint64_t)(uint32_t)(v451 - 1) << 3))));
        v455 = (struct s_141f128f0_190 *)sub_144f2e340(((void *)(*(uint64_u *)(v454->f0x80_64 + 32))), v454->f0x88_32);
        v456 = v455->f0xf08_16;
        v457 = (void *)v455->f0xf00_64;
        if (v456 != v455->f0xf0a_16) {
            v458 = v456;
            v459 = v457;
        } else {
            v459 = (void *)sub_144d9c140(8, ((uint64_t)v456 << 3) + 32);
            if (v456 != 0) {
                memcpy(v459, v457, (uint32_t)v456 << 3);
            }
            if (v457 != NULL) {
                sub_144d9c130(((uint64_t)(v457)));
            }
            v460 = *(ptr_u *)&local_fc8[64];
            v455->f0xf0a_16 = v456 + 4;
            v455->f0xf00_64 = (uint64_t)v459;
            v458 = v455->f0xf08_16;
            v440 = *(ptr_u *)&local_fc8[56];
            v451 = *(uint32_u *)v460;
        }
        v461 = *(uint64_u *)&local_fc8[104];
        v455->f0xf08_16 = v458 + 1;
        *(uint64_u *)(((char *)(v459)) + ((uint64_t)(uint16_t)v458 << 3)) = v461;
        v454->f0xf6_8 = 1;
    }
    v462 = ((struct s_141f128f0_191 *)(*(ptr_u *)(*(uint64_u *)v440 + ((uint64_t)((uint32_t)v451 - 1) << 3))));
    v463 = (struct s_141f128f0_193 *)sub_144f2e340(((void *)(*(uint64_u *)(v462->f0x80_64 + 32))), v462->f0x88_32);
    v464 = v463->f0xf08_16;
    v465 = (void *)v463->f0xf00_64;
    if (v464 != v463->f0xf0a_16) {
        v466 = v464;
        v467 = v465;
    } else {
        v467 = (void *)sub_144d9c140(8, ((uint64_t)v464 << 3) + 32);
        if (v464 != 0) {
            memcpy(v467, v465, (uint32_t)v464 << 3);
        }
        if (v465 != NULL) {
            sub_144d9c130(((uint64_t)(v465)));
        }
        v463->f0xf0a_16 = v464 + 4;
        v463->f0xf00_64 = (uint64_t)v467;
        v466 = v463->f0xf08_16;
    }
    v468 = *(uint64_u *)&local_fc8[112];
    v463->f0xf08_16 = v466 + 1;
    *(uint64_u *)(((char *)(v467)) + ((uint64_t)(uint16_t)v466 << 3)) = v468;
    v462->f0xf6_8 = 1;
    *(ptr_u *)local_3e0 = local_ee0;
    *(ptr_u *)&local_3e0[8] = (void *)sub_140430460;
    *(ptr_u *)&local_3e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3e0[24] = (void *)sub_140004380;
    v469 = (struct s_141c86590_16 *)sub_141c86590(local_3e0, 0xd217a16b, 0);
    v470 = *(uint64_u *)(v381->f0x40_64 + ((uint64_t)(v381->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v470 = *(uint32_u *)v470 | 0x4000;
    *(ptr_u *)local_400 = local_ee0;
    *(ptr_u *)local_ee0 = v381;
    *(ptr_u *)&local_400[8] = (void *)sub_1402a6480;
    *(ptr_u *)&local_400[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_400[24] = (void *)sub_140004380;
    v471 = (struct s_141c86590_16 *)sub_141c86590(local_400, 0x40b620a1, 0);
    v472 = v381->f0x3c_32;
    *(ptr_u *)&local_fc8[128] = v471;
    v473 = v472 - 1;
    v474 = ((struct s_141f128f0_195 *)(*(ptr_u *)(v381->f0x40_64 + (v473 << 3))));
    v475 = (struct s_141f128f0_197 *)sub_144f2e340(((void *)(*(uint64_u *)(v474->f0x80_64 + 32))), v474->f0x88_32);
    v476 = v475->f0xf08_16;
    v477 = (void *)v475->f0xf00_64;
    if (v476 != v475->f0xf0a_16) {
        v478 = v476;
        v479 = v477;
    } else {
        v479 = (void *)sub_144d9c140(8, ((uint64_t)v476 << 3) + 32);
        if (v476 != 0) {
            memcpy(v479, v477, (uint32_t)v476 << 3);
        }
        if (v477 != NULL) {
            sub_144d9c130(((uint64_t)(v477)));
        }
        v480 = *(ptr_u *)&local_fc8[64];
        v475->f0xf0a_16 = v476 + 4;
        v475->f0xf00_64 = (uint64_t)v479;
        v478 = v475->f0xf08_16;
        v473 = *(uint32_u *)v480 - 1;
    }
    v481 = *(ptr_u *)&local_fc8[56];
    v482 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v475->f0xf08_16 = v478 + 1;
    *(ptr_u *)(((char *)(v479)) + ((uint64_t)(uint16_t)v478 << 3)) = v469;
    v474->f0xf6_8 = 1;
    v483 = ((struct s_141f128f0_198 *)(*(ptr_u *)(*(uint64_u *)v481 + (v473 << 3))));
    v483->f0xd8_32 = v483->f0xd8_32 | 0x4000;
    v484 = (struct s_141f128f0_199 *)v483->f0xe8_64;
    if (v484 != NULL) {
        v485 = v484->f0x60_64;
        if (v485 != 0) {
            ((fn_t)v485)(((uint64_t)v484 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v484, 104);
    }
    v486 = (struct s_141f128f0_199 *)sub_144f97130(104);
    if (v486 != NULL) {
        v486->f0x50_64 = (uint64_t)sub_143e5e2e0;
        v486->f0x58_64 = (uint64_t)sub_140004380;
        v486->f0x60_64 = (uint64_t)sub_140004380;
    }
    v487 = *(uint64_u *)&local_fc8[128];
    v483->f0xe8_64 = (uint64_t)v486;
    v482->f0xcb8_64 = (uint64_t)v482;
    v482->f0xcc0_64 = v487;
    v488 = v482->f0xc50_64;
    if (v488 != 0) {
        ((fn_t)v488)(((uint64_t)v482 + 3103) & 0xfffffffffffffff0);
    }
    v482->f0xc40_64 = (uint64_t)sub_14209fdd0;
    v482->f0xc48_64 = (uint64_t)sub_1422b2820;
    v482->f0xc50_64 = (uint64_t)sub_140004380;
    *(ptr_u *)local_420 = local_ee0;
    *(ptr_u *)&local_420[8] = (void *)sub_140f44c20;
    *(ptr_u *)&local_420[16] = (void *)sub_145955790;
    *(ptr_u *)&local_420[24] = (void *)sub_140004380;
    sub_141c86590(local_420, 0x85d87057, 0);
    v489 = v482->f0x3c_32 - 1;
    v490 = ((struct s_141f128f0_200 *)(*(ptr_u *)(v482->f0x40_64 + (v489 << 3))));
    v491 = (struct s_141f128f0_202 *)sub_144f2e340(((void *)(*(uint64_u *)(v490->f0x80_64 + 32))), v490->f0x88_32);
    v492 = v491->f0xf08_16;
    v493 = (void *)v491->f0xf00_64;
    if (v492 != v491->f0xf0a_16) {
        v494 = v492;
        v495 = v493;
        v496 = *(ptr_u *)&local_fc8[64];
    } else {
        v495 = (void *)sub_144d9c140(8, ((uint64_t)v492 << 3) + 32);
        if (v492 != 0) {
            memcpy(v495, v493, (uint32_t)v492 << 3);
        }
        if (v493 != NULL) {
            sub_144d9c130(((uint64_t)(v493)));
        }
        v491->f0xf0a_16 = v492 + 4;
        v496 = *(ptr_u *)&local_fc8[64];
        v491->f0xf00_64 = (uint64_t)v495;
        v494 = v491->f0xf08_16;
        v489 = *(uint32_u *)v496 - 1;
    }
    v497 = *(ptr_u *)&local_fc8[56];
    v491->f0xf08_16 = v494 + 1;
    *(ptr_u *)(((char *)(v495)) + ((uint64_t)(uint16_t)v494 << 3)) = v469;
    v490->f0xf6_8 = 1;
    v498 = ((struct s_141f128f0_203 *)(*(ptr_u *)(*(uint64_u *)v497 + (v489 << 3))));
    v498->f0xd8_32 = v498->f0xd8_32 | 0x4000;
    v499 = (struct s_141f128f0_204 *)v498->f0xe8_64;
    if (v499 != NULL) {
        v500 = v499->f0x60_64;
        if (v500 != 0) {
            ((fn_t)v500)(((uint64_t)v499 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v499, 104);
    }
    v501 = (struct s_141f128f0_204 *)sub_144f97130(104);
    if (v501 != NULL) {
        v501->f0x50_64 = (uint64_t)sub_143e5e2f0;
        v501->f0x58_64 = (uint64_t)sub_140004380;
        v501->f0x60_64 = (uint64_t)sub_140004380;
    }
    v498->f0xe8_64 = (uint64_t)v501;
    *(ptr_u *)local_440 = local_ee0;
    *(ptr_u *)&local_440[8] = (void *)sub_14027a0a0;
    *(ptr_u *)&local_440[16] = (void *)sub_145955790;
    *(ptr_u *)&local_440[24] = (void *)sub_140004380;
    v502 = (struct s_141c86590_16 *)sub_141c86590(local_440, 0xb2f9c3f2, 0);
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v503 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v503 == NULL) {
                v504 = NULL;
            } else {
                ((struct class_1466d09d0 *)(v503))->ctor();
                v504 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v504 != NULL) {
                    v504->f0x8_64 = 0x100000001;
                    v504->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v504->f0x10_64 = (uint64_t)v503;
                }
            }
            v505 = ((struct s_141f128f0_1220 *)(*(ptr_u *)&g_14abcdcb0));
            if (v505 != NULL) {
                v506 = atomic_add32((uint64_t)&v505->f0x8_32, 0xffffffff);
                if (v506 == 1) {
                    VCALL(v505, 1)(v505);
                    v507 = atomic_add32((uint64_t)&v505->f0xc_32, 0xffffffff);
                    if (v507 == 1) {
                        VCALL(v505, 2)(v505);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v503;
            *(ptr_u *)&g_14abcdcb0 = v504;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        v496 = *(ptr_u *)&local_fc8[64];
    }
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v508 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v508 == NULL) {
                v509 = NULL;
            } else {
                ((struct class_1466d09d0 *)(v508))->ctor();
                v509 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v509 != NULL) {
                    v509->f0x8_64 = 0x100000001;
                    v509->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v509->f0x10_64 = (uint64_t)v508;
                }
            }
            v510 = ((struct s_141f128f0_1221 *)(*(ptr_u *)&g_14abcdcb0));
            if (v510 != NULL) {
                v511 = atomic_add32((uint64_t)&v510->f0x8_32, 0xffffffff);
                if (v511 == 1) {
                    VCALL(v510, 1)(v510);
                    v512 = atomic_add32((uint64_t)&v510->f0xc_32, 0xffffffff);
                    if (v512 == 1) {
                        VCALL(v510, 2)(v510);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v508;
            *(ptr_u *)&g_14abcdcb0 = v509;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        v496 = *(ptr_u *)&local_fc8[64];
    }
    v513 = *(uint64_u *)&g_14abcdca8;
    sub_145ed5390(v513, ((uint64_t)(sub_1412ec210())), v502);
    *(ptr_u *)local_460 = local_ee0;
    *(ptr_u *)&local_460[8] = (void *)sub_1406b71c0;
    *(ptr_u *)&local_460[16] = (void *)sub_145955790;
    *(ptr_u *)&local_460[24] = (void *)sub_140004380;
    sub_141c86590(local_460, 0x13b41abb, 0);
    sub_1412ec180(88, 0, 1);
    *(ptr_u *)local_480 = local_ee0;
    *(ptr_u *)&local_480[8] = (void *)sub_140762500;
    *(ptr_u *)&local_480[16] = (void *)sub_145955790;
    *(ptr_u *)&local_480[24] = (void *)sub_140004380;
    v514 = (struct s_141c86590_16 *)sub_141c86590(local_480, 0x71fa0087, 0);
    v515 = *(uint32_u *)v496;
    v516 = *(ptr_u *)&local_fc8[56];
    *(ptr_u *)&local_fc8[80] = v514;
    v517 = v515 - 1;
    v518 = ((struct s_141f128f0_205 *)(*(ptr_u *)(*(uint64_u *)v516 + (v517 << 3))));
    v519 = (struct s_141f128f0_207 *)sub_144f2e340(((void *)(*(uint64_u *)(v518->f0x80_64 + 32))), v518->f0x88_32);
    v520 = v519->f0xf08_16;
    v521 = (void *)v519->f0xf00_64;
    if (v520 != v519->f0xf0a_16) {
        v522 = v520;
        v523 = v521;
    } else {
        v523 = (void *)sub_144d9c140(8, ((uint64_t)v520 << 3) + 32);
        if (v520 != 0) {
            memcpy(v523, v521, (uint32_t)v520 << 3);
        }
        if (v521 != NULL) {
            sub_144d9c130(((uint64_t)(v521)));
        }
        v524 = *(ptr_u *)&local_fc8[64];
        v519->f0xf0a_16 = v520 + 4;
        v519->f0xf00_64 = (uint64_t)v523;
        v522 = v519->f0xf08_16;
        v516 = *(ptr_u *)&local_fc8[56];
        v517 = *(uint32_u *)v524 - 1;
    }
    v525 = *(uint64_u *)&local_fc8[128];
    v519->f0xf08_16 = v522 + 1;
    *(uint64_u *)(((char *)(v523)) + ((uint64_t)(uint16_t)v522 << 3)) = v525;
    v518->f0xf6_8 = 1;
    v526 = ((struct s_141f128f0_208 *)(*(ptr_u *)(*(uint64_u *)v516 + (v517 << 3))));
    v527 = (struct s_141f128f0_210 *)sub_144f2e340(((void *)(*(uint64_u *)(v526->f0x80_64 + 32))), v526->f0x88_32);
    v528 = v527->f0xf08_16;
    v529 = (void *)v527->f0xf00_64;
    if (v528 != v527->f0xf0a_16) {
        v530 = v528;
        v531 = v529;
        v532 = *(ptr_u *)&local_fc8[64];
    } else {
        v531 = (void *)sub_144d9c140(8, ((uint64_t)v528 << 3) + 32);
        if (v528 != 0) {
            memcpy(v531, v529, (uint32_t)v528 << 3);
        }
        if (v529 != NULL) {
            sub_144d9c130(((uint64_t)(v529)));
        }
        v527->f0xf0a_16 = v528 + 4;
        v532 = *(ptr_u *)&local_fc8[64];
        v527->f0xf00_64 = (uint64_t)v531;
        v530 = v527->f0xf08_16;
        v517 = *(uint32_u *)v532 - 1;
    }
    v527->f0xf08_16 = v530 + 1;
    *(ptr_u *)(((char *)(v531)) + ((uint64_t)(uint16_t)v530 << 3)) = v502;
    v533 = *(ptr_u *)&local_fc8[56];
    v526->f0xf6_8 = 1;
    v534 = *(uint64_u *)(*(uint64_u *)v533 + (v517 << 3)) + 216;
    *(uint32_u *)v534 = *(uint32_u *)v534 | 0x4000;
    sub_141c864b0();
    *(ptr_u *)local_4a0 = local_ee0;
    *(ptr_u *)&local_4a0[8] = (void *)sub_140c2df60;
    *(ptr_u *)&local_4a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4a0[24] = (void *)sub_140004380;
    v535 = (struct s_141c86590_16 *)sub_141c86590(local_4a0, 0x1b8fac26, 0);
    v536 = *(uint32_u *)v532 - 1;
    v537 = ((struct s_141f128f0_212 *)(*(ptr_u *)(*(uint64_u *)v533 + (v536 << 3))));
    v538 = (struct s_141f128f0_214 *)sub_144f2e340(((void *)(*(uint64_u *)(v537->f0x80_64 + 32))), v537->f0x88_32);
    v539 = v538->f0xf08_16;
    v540 = (void *)v538->f0xf00_64;
    if (v539 != v538->f0xf0a_16) {
        v541 = v539;
        v542 = v540;
        v543 = *(ptr_u *)&local_fc8[64];
    } else {
        v542 = (void *)sub_144d9c140(8, ((uint64_t)v539 << 3) + 32);
        if (v539 != 0) {
            memcpy(v542, v540, (uint32_t)v539 << 3);
        }
        if (v540 != NULL) {
            sub_144d9c130(((uint64_t)(v540)));
        }
        v538->f0xf0a_16 = v539 + 4;
        v543 = *(ptr_u *)&local_fc8[64];
        v538->f0xf00_64 = (uint64_t)v542;
        v541 = v538->f0xf08_16;
        v536 = *(uint32_u *)v543 - 1;
    }
    v544 = *(uint64_u *)&local_fc8[80];
    v538->f0xf08_16 = v541 + 1;
    v545 = *(ptr_u *)&local_fc8[56];
    *(uint64_u *)(((char *)(v542)) + ((uint64_t)(uint16_t)v541 << 3)) = v544;
    v537->f0xf6_8 = 1;
    v546 = *(uint64_u *)(*(uint64_u *)v545 + (v536 << 3)) + 216;
    *(uint32_u *)v546 = *(uint32_u *)v546 | 0x4000;
    *(ptr_u *)local_4c0 = local_ee0;
    *(ptr_u *)&local_4c0[8] = (void *)sub_1404660e0;
    *(ptr_u *)&local_4c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4c0[24] = (void *)sub_140004380;
    sub_141c86590(local_4c0, 0x9acc9c01, 0);
    v547 = *(uint32_u *)v543 - 1;
    v548 = ((struct s_141f128f0_216 *)(*(ptr_u *)(*(uint64_u *)v545 + (v547 << 3))));
    v549 = (struct s_141f128f0_218 *)sub_144f2e340(((void *)(*(uint64_u *)(v548->f0x80_64 + 32))), v548->f0x88_32);
    v550 = v549->f0xf08_16;
    v551 = (void *)v549->f0xf00_64;
    if (v550 != v549->f0xf0a_16) {
        v552 = v550;
        v553 = v551;
    } else {
        v553 = (void *)sub_144d9c140(8, ((uint64_t)v550 << 3) + 32);
        if (v550 != 0) {
            memcpy(v553, v551, (uint32_t)v550 << 3);
        }
        if (v551 != NULL) {
            sub_144d9c130(((uint64_t)(v551)));
        }
        v554 = *(ptr_u *)&local_fc8[64];
        v549->f0xf0a_16 = v550 + 4;
        v549->f0xf00_64 = (uint64_t)v553;
        v552 = v549->f0xf08_16;
        v545 = *(ptr_u *)&local_fc8[56];
        v547 = *(uint32_u *)v554 - 1;
    }
    v555 = *(uint64_u *)&local_fc8[80];
    v549->f0xf08_16 = v552 + 1;
    *(uint64_u *)(((char *)(v553)) + ((uint64_t)(uint16_t)v552 << 3)) = v555;
    v548->f0xf6_8 = 1;
    v556 = ((struct s_141f128f0_219 *)(*(ptr_u *)(*(uint64_u *)v545 + (v547 << 3))));
    v557 = (struct s_141f128f0_221 *)sub_144f2e340(((void *)(*(uint64_u *)(v556->f0x80_64 + 32))), v556->f0x88_32);
    v558 = v557->f0xf08_16;
    v559 = (void *)v557->f0xf00_64;
    if (v558 != v557->f0xf0a_16) {
        v560 = v558;
        v561 = v559;
    } else {
        v561 = (void *)sub_144d9c140(8, ((uint64_t)v558 << 3) + 32);
        if (v558 != 0) {
            memcpy(v561, v559, (uint32_t)v558 << 3);
        }
        if (v559 != NULL) {
            sub_144d9c130(((uint64_t)(v559)));
        }
        v562 = *(ptr_u *)&local_fc8[64];
        v557->f0xf0a_16 = v558 + 4;
        v557->f0xf00_64 = (uint64_t)v561;
        v560 = v557->f0xf08_16;
        v545 = *(ptr_u *)&local_fc8[56];
        v547 = *(uint32_u *)v562 - 1;
    }
    v563 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v557->f0xf08_16 = v560 + 1;
    v564 = *(ptr_u *)&local_fc8[64];
    *(ptr_u *)(((char *)(v561)) + ((uint64_t)(uint16_t)v560 << 3)) = v535;
    v556->f0xf6_8 = 1;
    v565 = ((struct s_141f128f0_222 *)(*(ptr_u *)(*(uint64_u *)v545 + (v547 << 3))));
    v565->f0xd8_32 = v565->f0xd8_32 | 0x4000;
    v566 = (struct s_141f128f0_223 *)v565->f0xe8_64;
    if (v566 != NULL) {
        v567 = v566->f0x60_64;
        if (v567 != 0) {
            ((fn_t)v567)(((uint64_t)v566 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v566, 104);
    }
    v568 = (struct s_141f128f0_223 *)sub_144f97130(104);
    if (v568 != NULL) {
        v568->f0x50_64 = (uint64_t)sub_143e5e310;
        v568->f0x58_64 = (uint64_t)sub_140004380;
        v568->f0x60_64 = (uint64_t)sub_140004380;
    }
    v565->f0xe8_64 = (uint64_t)v568;
    v569 = v563->f0x3c_32;
    *(uint64_u *)&local_fc8[120] = ((uint64_u)(sub_141d07dd0(((struct s_140141730_0 *)(v563)), 0xf0dd54a3)));
    v570 = *(uint64_u *)(v563->f0x40_64 + ((uint64_t)(v563->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v570 = *(uint32_u *)v570 | 0x4000;
    *(ptr_u *)local_ee0 = v563;
    *(uint32_u *)&local_ee0[8] = v569;
    *(ptr_u *)local_4e0 = local_ee0;
    *(ptr_u *)&local_4e0[8] = (void *)sub_143e5e330;
    *(ptr_u *)&local_4e0[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_4e0[24] = (void *)sub_140004380;
    sub_141c86590(local_4e0, 0x8f9c7238, 0);
    v571 = v563->f0x3c_32;
    if (*(uint64_u *)&local_fc8[136] != 0) {
        v572 = *(ptr_u *)&local_fc8[56];
        v573 = ((struct s_141f128f0_225 *)(*(ptr_u *)(*(uint64_u *)v572 + ((uint64_t)(v571 - 1) << 3))));
        v574 = (struct s_141f128f0_227 *)sub_144f2e340(((void *)(*(uint64_u *)(v573->f0x80_64 + 32))), v573->f0x88_32);
        v575 = v574->f0xf08_16;
        v576 = (void *)v574->f0xf00_64;
        if (v575 != v574->f0xf0a_16) {
            v577 = v575;
            v578 = v576;
            v579 = v571;
        } else {
            v578 = (void *)sub_144d9c140(8, ((uint64_t)v575 << 3) + 32);
            if (v575 != 0) {
                memcpy(v578, v576, (uint32_t)v575 << 3);
            }
            if (v576 != NULL) {
                sub_144d9c130(((uint64_t)(v576)));
            }
            v574->f0xf0a_16 = v575 + 4;
            v574->f0xf00_64 = (uint64_t)v578;
            v577 = v574->f0xf08_16;
            v572 = *(ptr_u *)&local_fc8[56];
            v579 = *(uint32_u *)v564;
        }
        v580 = *(uint64_u *)&local_fc8[136];
        v574->f0xf08_16 = v577 + 1;
        *(uint64_u *)(((char *)(v578)) + ((uint64_t)(uint16_t)v577 << 3)) = v580;
        v573->f0xf6_8 = 1;
    } else {
        v572 = *(ptr_u *)&local_fc8[56];
        v579 = v571;
    }
    if (*(uint64_u *)&local_fc8[104] != 0) {
        v581 = ((struct s_141f128f0_228 *)(*(ptr_u *)(*(uint64_u *)v572 + ((uint64_t)(uint32_t)(v579 - 1) << 3))));
        v582 = (struct s_141f128f0_230 *)sub_144f2e340(((void *)(*(uint64_u *)(v581->f0x80_64 + 32))), v581->f0x88_32);
        v583 = v582->f0xf08_16;
        v584 = (void *)v582->f0xf00_64;
        if (v583 != v582->f0xf0a_16) {
            v585 = v583;
            v586 = v584;
        } else {
            v586 = (void *)sub_144d9c140(8, ((uint64_t)v583 << 3) + 32);
            if (v583 != 0) {
                memcpy(v586, v584, (uint32_t)v583 << 3);
            }
            if (v584 != NULL) {
                sub_144d9c130(((uint64_t)(v584)));
            }
            v582->f0xf0a_16 = v583 + 4;
            v582->f0xf00_64 = (uint64_t)v586;
            v585 = v582->f0xf08_16;
            v572 = *(ptr_u *)&local_fc8[56];
            v579 = *(uint32_u *)v564;
        }
        v587 = *(uint64_u *)&local_fc8[104];
        v582->f0xf08_16 = v585 + 1;
        *(uint64_u *)(((char *)(v586)) + ((uint64_t)(uint16_t)v585 << 3)) = v587;
        v581->f0xf6_8 = 1;
    }
    v588 = (uint32_t)v579 - 1;
    v589 = ((struct s_140141730_0 *)(*(ptr_u *)(*(uint64_u *)v572 + (v588 << 3))));
    v590 = (struct s_141f128f0_233 *)sub_144f2e340(((void *)(*(uint64_u *)(v589->f0x80_64 + 32))), v589->f0x88_32);
    v591 = v590->f0xf08_16;
    v592 = (void *)v590->f0xf00_64;
    if (v591 != v590->f0xf0a_16) {
        v593 = v591;
        v594 = v592;
    } else {
        v594 = (void *)sub_144d9c140(8, ((uint64_t)v591 << 3) + 32);
        if (v591 != 0) {
            memcpy(v594, v592, (uint32_t)v591 << 3);
        }
        if (v592 != NULL) {
            sub_144d9c130(((uint64_t)(v592)));
        }
        v590->f0xf0a_16 = v591 + 4;
        v590->f0xf00_64 = (uint64_t)v594;
        v593 = v590->f0xf08_16;
        v572 = *(ptr_u *)&local_fc8[56];
        v588 = *(uint32_u *)v564 - 1;
    }
    v595 = *(uint64_u *)&local_fc8[112];
    v590->f0xf08_16 = v593 + 1;
    *(uint64_u *)(((char *)(v594)) + ((uint64_t)(uint16_t)v593 << 3)) = v595;
    v589->f0xf6_8 = 1;
    v596 = ((struct s_141f128f0_234 *)(*(ptr_u *)(*(uint64_u *)v572 + (v588 << 3))));
    v597 = (struct s_141f128f0_236 *)sub_144f2e340(((void *)(*(uint64_u *)(v596->f0x80_64 + 32))), v596->f0x88_32);
    v598 = v597->f0xf08_16;
    v599 = (void *)v597->f0xf00_64;
    if (v598 != v597->f0xf0a_16) {
        v600 = v598;
        v601 = v599;
    } else {
        v601 = (void *)sub_144d9c140(8, ((uint64_t)v598 << 3) + 32);
        if (v598 != 0) {
            memcpy(v601, v599, (uint32_t)v598 << 3);
        }
        if (v599 != NULL) {
            sub_144d9c130(((uint64_t)(v599)));
        }
        v597->f0xf0a_16 = v598 + 4;
        v597->f0xf00_64 = (uint64_t)v601;
        v600 = v597->f0xf08_16;
        v572 = *(ptr_u *)&local_fc8[56];
        v588 = *(uint32_u *)v564 - 1;
    }
    v602 = *(uint64_u *)&local_fc8[88];
    v597->f0xf08_16 = v600 + 1;
    *(uint64_u *)(((char *)(v601)) + ((uint64_t)(uint16_t)v600 << 3)) = v602;
    v596->f0xf6_8 = 1;
    v603 = *(uint64_u *)(*(uint64_u *)v572 + (v588 << 3)) + 216;
    *(uint32_u *)v603 = *(uint32_u *)v603 | 0x4000;
    *(ptr_u *)local_500 = local_ee0;
    *(ptr_u *)&local_500[8] = (void *)sub_143e5e3c0;
    *(ptr_u *)&local_500[16] = (void *)sub_140004380;
    *(ptr_u *)&local_500[24] = (void *)sub_140004380;
    v604 = (struct s_141c86590_16 *)sub_141c86590(local_500, 0x6612a7a7, 0);
    v605 = *(uint32_u *)v564;
    if (*(uint64_u *)&local_fc8[136] == 0) {
        v606 = v605;
    } else {
        v607 = ((struct s_141f128f0_238 *)(*(ptr_u *)(*(uint64_u *)v572 + ((uint64_t)(v605 - 1) << 3))));
        v608 = (struct s_141f128f0_240 *)sub_144f2e340(((void *)(*(uint64_u *)(v607->f0x80_64 + 32))), v607->f0x88_32);
        v609 = v608->f0xf08_16;
        v610 = (void *)v608->f0xf00_64;
        if (v609 != v608->f0xf0a_16) {
            v611 = v609;
            v612 = v610;
            v606 = v605;
        } else {
            v612 = (void *)sub_144d9c140(8, ((uint64_t)v609 << 3) + 32);
            if (v609 != 0) {
                memcpy(v612, v610, (uint32_t)v609 << 3);
            }
            if (v610 != NULL) {
                sub_144d9c130(((uint64_t)(v610)));
            }
            v613 = *(ptr_u *)&local_fc8[64];
            v608->f0xf0a_16 = v609 + 4;
            v608->f0xf00_64 = (uint64_t)v612;
            v611 = v608->f0xf08_16;
            v572 = *(ptr_u *)&local_fc8[56];
            v606 = *(uint32_u *)v613;
        }
        v614 = *(uint64_u *)&local_fc8[136];
        v608->f0xf08_16 = v611 + 1;
        *(uint64_u *)(((char *)(v612)) + ((uint64_t)(uint16_t)v611 << 3)) = v614;
        v607->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_fc8[104] != 0) {
        v615 = ((struct s_141f128f0_241 *)(*(ptr_u *)(*(uint64_u *)v572 + ((uint64_t)(uint32_t)(v606 - 1) << 3))));
        v616 = (struct s_141f128f0_243 *)sub_144f2e340(((void *)(*(uint64_u *)(v615->f0x80_64 + 32))), v615->f0x88_32);
        v617 = v616->f0xf08_16;
        v618 = (void *)v616->f0xf00_64;
        if (v617 != v616->f0xf0a_16) {
            v619 = v617;
            v620 = v618;
        } else {
            v620 = (void *)sub_144d9c140(8, ((uint64_t)v617 << 3) + 32);
            if (v617 != 0) {
                memcpy(v620, v618, (uint32_t)v617 << 3);
            }
            if (v618 != NULL) {
                sub_144d9c130(((uint64_t)(v618)));
            }
            v621 = *(ptr_u *)&local_fc8[64];
            v616->f0xf0a_16 = v617 + 4;
            v616->f0xf00_64 = (uint64_t)v620;
            v619 = v616->f0xf08_16;
            v572 = *(ptr_u *)&local_fc8[56];
            v606 = *(uint32_u *)v621;
        }
        v622 = *(uint64_u *)&local_fc8[104];
        v616->f0xf08_16 = v619 + 1;
        *(uint64_u *)(((char *)(v620)) + ((uint64_t)(uint16_t)v619 << 3)) = v622;
        v615->f0xf6_8 = 1;
    }
    v623 = (uint32_t)v606 - 1;
    v624 = ((struct s_141f128f0_244 *)(*(ptr_u *)(*(uint64_u *)v572 + (v623 << 3))));
    v625 = (struct s_141f128f0_246 *)sub_144f2e340(((void *)(*(uint64_u *)(v624->f0x80_64 + 32))), v624->f0x88_32);
    v626 = v625->f0xf08_16;
    v627 = (void *)v625->f0xf00_64;
    if (v626 != v625->f0xf0a_16) {
        v628 = v626;
        v629 = v627;
    } else {
        v629 = (void *)sub_144d9c140(8, ((uint64_t)v626 << 3) + 32);
        if (v626 != 0) {
            memcpy(v629, v627, (uint32_t)v626 << 3);
        }
        if (v627 != NULL) {
            sub_144d9c130(((uint64_t)(v627)));
        }
        v630 = *(ptr_u *)&local_fc8[64];
        v625->f0xf0a_16 = v626 + 4;
        v625->f0xf00_64 = (uint64_t)v629;
        v628 = v625->f0xf08_16;
        v572 = *(ptr_u *)&local_fc8[56];
        v623 = *(uint32_u *)v630 - 1;
    }
    v631 = *(uint64_u *)&local_fc8[112];
    v625->f0xf08_16 = v628 + 1;
    *(uint64_u *)(((char *)(v629)) + ((uint64_t)(uint16_t)v628 << 3)) = v631;
    v624->f0xf6_8 = 1;
    v632 = ((struct s_141f128f0_247 *)(*(ptr_u *)(*(uint64_u *)v572 + (v623 << 3))));
    v633 = (struct s_141f128f0_249 *)sub_144f2e340(((void *)(*(uint64_u *)(v632->f0x80_64 + 32))), v632->f0x88_32);
    v634 = v633->f0xf08_16;
    v635 = (void *)v633->f0xf00_64;
    if (v634 != v633->f0xf0a_16) {
        v636 = v634;
        v637 = v635;
    } else {
        v637 = (void *)sub_144d9c140(8, ((uint64_t)v634 << 3) + 32);
        if (v634 != 0) {
            memcpy(v637, v635, (uint32_t)v634 << 3);
        }
        if (v635 != NULL) {
            sub_144d9c130(((uint64_t)(v635)));
        }
        v638 = *(ptr_u *)&local_fc8[64];
        v633->f0xf0a_16 = v634 + 4;
        v633->f0xf00_64 = (uint64_t)v637;
        v636 = v633->f0xf08_16;
        v572 = *(ptr_u *)&local_fc8[56];
        v623 = *(uint32_u *)v638 - 1;
    }
    v639 = *(uint64_u *)&local_fc8[144];
    v633->f0xf08_16 = v636 + 1;
    *(uint64_u *)(((char *)(v637)) + ((uint64_t)(uint16_t)v636 << 3)) = v639;
    v632->f0xf6_8 = 1;
    v640 = ((struct s_141f128f0_250 *)(*(ptr_u *)(*(uint64_u *)v572 + (v623 << 3))));
    v641 = (struct s_141f128f0_252 *)sub_144f2e340(((void *)(*(uint64_u *)(v640->f0x80_64 + 32))), v640->f0x88_32);
    v642 = v641->f0xf08_16;
    v643 = (void *)v641->f0xf00_64;
    if (v642 != v641->f0xf0a_16) {
        v644 = v642;
        v645 = v643;
    } else {
        v645 = (void *)sub_144d9c140(8, ((uint64_t)v642 << 3) + 32);
        if (v642 != 0) {
            memcpy(v645, v643, (uint32_t)v642 << 3);
        }
        if (v643 != NULL) {
            sub_144d9c130(((uint64_t)(v643)));
        }
        v646 = *(ptr_u *)&local_fc8[64];
        v641->f0xf0a_16 = v642 + 4;
        v641->f0xf00_64 = (uint64_t)v645;
        v644 = v641->f0xf08_16;
        v572 = *(ptr_u *)&local_fc8[56];
        v623 = *(uint32_u *)v646 - 1;
    }
    v647 = *(uint64_u *)&local_fc8[152];
    v641->f0xf08_16 = v644 + 1;
    *(uint64_u *)(((char *)(v645)) + ((uint64_t)(uint16_t)v644 << 3)) = v647;
    v640->f0xf6_8 = 1;
    v648 = ((struct s_141f128f0_253 *)(*(ptr_u *)(*(uint64_u *)v572 + (v623 << 3))));
    v649 = (struct s_141f128f0_255 *)sub_144f2e340(((void *)(*(uint64_u *)(v648->f0x80_64 + 32))), v648->f0x88_32);
    v650 = v649->f0xf08_16;
    v651 = (void *)v649->f0xf00_64;
    if (v650 != v649->f0xf0a_16) {
        v652 = v650;
        v653 = v651;
    } else {
        v653 = (void *)sub_144d9c140(8, ((uint64_t)v650 << 3) + 32);
        if (v650 != 0) {
            memcpy(v653, v651, (uint32_t)v650 << 3);
        }
        if (v651 != NULL) {
            sub_144d9c130(((uint64_t)(v651)));
        }
        v654 = *(ptr_u *)&local_fc8[64];
        v649->f0xf0a_16 = v650 + 4;
        v649->f0xf00_64 = (uint64_t)v653;
        v652 = v649->f0xf08_16;
        v572 = *(ptr_u *)&local_fc8[56];
        v623 = *(uint32_u *)v654 - 1;
    }
    v655 = *(uint64_u *)&local_fc8[120];
    v649->f0xf08_16 = v652 + 1;
    *(uint64_u *)(((char *)(v653)) + ((uint64_t)(uint16_t)v652 << 3)) = v655;
    v648->f0xf6_8 = 1;
    v656 = *(ptr_u *)&local_fc8[64];
    v657 = *(uint64_u *)(*(uint64_u *)v572 + (v623 << 3)) + 232;
    v658 = ((struct s_141f128f0_257 *)(*(ptr_u *)v657));
    if (v658 != NULL) {
        v659 = v658->f0x60_64;
        if (v659 != 0) {
            ((fn_t)v659)(((uint64_t)v658 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v658, 104);
    }
    v660 = (struct s_141f128f0_257 *)sub_144f97130(104);
    if (v660 != NULL) {
        v660->f0x50_64 = (uint64_t)sub_143e5e3e0;
        v660->f0x58_64 = (uint64_t)sub_145955790;
        v660->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v657 = v660;
    *(ptr_u *)local_520 = local_ee0;
    *(ptr_u *)&local_520[8] = (void *)sub_143e5e3f0;
    *(ptr_u *)&local_520[16] = (void *)sub_140004380;
    *(ptr_u *)&local_520[24] = (void *)sub_140004380;
    v661 = (struct s_141c86590_16 *)sub_141c86590(local_520, 0xef3395d6, 0);
    v662 = *(uint32_u *)v656;
    v663 = *(ptr_u *)&local_fc8[56];
    *(ptr_u *)&local_fc8[128] = v661;
    v664 = v662 - 1;
    v665 = ((struct s_141f128f0_258 *)(*(ptr_u *)(*(uint64_u *)v663 + (v664 << 3))));
    v666 = (struct s_141f128f0_260 *)sub_144f2e340(((void *)(*(uint64_u *)(v665->f0x80_64 + 32))), v665->f0x88_32);
    v667 = v666->f0xf08_16;
    v668 = (void *)v666->f0xf00_64;
    if (v667 != v666->f0xf0a_16) {
        v669 = v667;
        v670 = v668;
    } else {
        v670 = (void *)sub_144d9c140(8, ((uint64_t)v667 << 3) + 32);
        if (v667 != 0) {
            memcpy(v670, v668, (uint32_t)v667 << 3);
        }
        if (v668 != NULL) {
            sub_144d9c130(((uint64_t)(v668)));
        }
        v671 = *(ptr_u *)&local_fc8[64];
        v666->f0xf0a_16 = v667 + 4;
        v666->f0xf00_64 = (uint64_t)v670;
        v669 = v666->f0xf08_16;
        v663 = *(ptr_u *)&local_fc8[56];
        v664 = *(uint32_u *)v671 - 1;
    }
    v672 = *(uint64_u *)&local_fc8[160];
    v666->f0xf08_16 = v669 + 1;
    *(uint64_u *)(((char *)(v670)) + ((uint64_t)(uint16_t)v669 << 3)) = v672;
    v665->f0xf6_8 = 1;
    v673 = ((struct s_141f128f0_261 *)(*(ptr_u *)(*(uint64_u *)v663 + (v664 << 3))));
    v674 = (struct s_141f128f0_263 *)sub_144f2e340(((void *)(*(uint64_u *)(v673->f0x80_64 + 32))), v673->f0x88_32);
    v675 = v674->f0xf08_16;
    v676 = (void *)v674->f0xf00_64;
    if (v675 != v674->f0xf0a_16) {
        v677 = v675;
        v678 = v676;
    } else {
        v678 = (void *)sub_144d9c140(8, ((uint64_t)v675 << 3) + 32);
        if (v675 != 0) {
            memcpy(v678, v676, (uint32_t)v675 << 3);
        }
        if (v676 != NULL) {
            sub_144d9c130(((uint64_t)(v676)));
        }
        v679 = *(ptr_u *)&local_fc8[64];
        v674->f0xf0a_16 = v675 + 4;
        v674->f0xf00_64 = (uint64_t)v678;
        v677 = v674->f0xf08_16;
        v663 = *(ptr_u *)&local_fc8[56];
        v664 = *(uint32_u *)v679 - 1;
    }
    v674->f0xf08_16 = v677 + 1;
    *(ptr_u *)(((char *)(v678)) + ((uint64_t)(uint16_t)v677 << 3)) = v604;
    v673->f0xf6_8 = 1;
    v680 = ((struct s_141f128f0_264 *)(*(ptr_u *)(*(uint64_u *)v663 + (v664 << 3))));
    v681 = (struct s_141f128f0_266 *)sub_144f2e340(((void *)(*(uint64_u *)(v680->f0x80_64 + 32))), v680->f0x88_32);
    v682 = v681->f0xf08_16;
    v683 = (void *)v681->f0xf00_64;
    if (v682 != v681->f0xf0a_16) {
        v684 = v682;
        v685 = v683;
        v686 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    } else {
        v685 = (void *)sub_144d9c140(8, ((uint64_t)v682 << 3) + 32);
        v686 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
        if (v682 != 0) {
            memcpy(v685, v683, (uint32_t)v682 << 3);
        }
        if (v683 != NULL) {
            sub_144d9c130(((uint64_t)(v683)));
        }
        v681->f0xf0a_16 = v682 + 4;
        v681->f0xf00_64 = (uint64_t)v685;
        v684 = v681->f0xf08_16;
    }
    v687 = *(uint64_u *)&local_fc8[224];
    v681->f0xf08_16 = v684 + 1;
    *(uint64_u *)(((char *)(v685)) + ((uint64_t)(uint16_t)v684 << 3)) = v687;
    v680->f0xf6_8 = 1;
    sub_143e5e400(((struct s_141f128f0_407 *)(sub_145d99550(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(257);
    sub_1412ec180(257, 0, 0);
    v688 = (void *)v686->f0x2b0_64;
    *(uint64_u *)&local_fc8[160] = *(uint64_u *)(v686->f0x40_64 + ((uint64_t)(v686->f0x3c_32 - 1) << 3));
    v689 = ((struct s_141f128f0_267 *)(*(ptr_u *)(((char *)(v688)) + ((uint64_t)(v686->f0x2ac_32 - 1) << 3))));
    v690 = ((char *)((void *)v689)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v690)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v689->f0x160_64)), ((struct class_1461fd800 *)(v690)));
    v689->f0x197_8 = 1;
    v689->f0x195_8 = 0;
    *(uint64_u *)(v686->f0x440_64 + 128) = *(uint64_u *)(v686->f0x2b0_64 + ((uint64_t)(v686->f0x2ac_32 - 1) << 3));
    v691 = v686->f0x3c_32 - 1;
    v692 = ((struct s_141f128f0_269 *)(*(ptr_u *)(v686->f0x40_64 + (v691 << 3))));
    v693 = (struct s_141f128f0_271 *)sub_144f2e340(((void *)(*(uint64_u *)(v692->f0x80_64 + 32))), v692->f0x88_32);
    v694 = v693->f0xf08_16;
    v695 = (void *)v693->f0xf00_64;
    if (v694 != v693->f0xf0a_16) {
        v696 = v694;
        v697 = v695;
    } else {
        v697 = (void *)sub_144d9c140(8, ((uint64_t)v694 << 3) + 32);
        if (v694 != 0) {
            memcpy(v697, v695, (uint32_t)v694 << 3);
        }
        if (v695 != NULL) {
            sub_144d9c130(((uint64_t)(v695)));
        }
        v698 = *(ptr_u *)&local_fc8[64];
        v693->f0xf0a_16 = v694 + 4;
        v693->f0xf00_64 = (uint64_t)v697;
        v696 = v693->f0xf08_16;
        v691 = *(uint32_u *)v698 - 1;
    }
    v699 = *(uint64_u *)&local_fc8[88];
    v693->f0xf08_16 = v696 + 1;
    *(uint64_u *)(((char *)(v697)) + ((uint64_t)(uint16_t)v696 << 3)) = v699;
    v700 = *(ptr_u *)&local_fc8[56];
    v692->f0xf6_8 = 1;
    v701 = ((struct s_141f128f0_272 *)(*(ptr_u *)(*(uint64_u *)v700 + (v691 << 3))));
    v702 = (struct s_141f128f0_274 *)sub_144f2e340(((void *)(*(uint64_u *)(v701->f0x80_64 + 32))), v701->f0x88_32);
    v703 = v702->f0xf08_16;
    v704 = (void *)v702->f0xf00_64;
    if (v703 != v702->f0xf0a_16) {
        v705 = v703;
        v706 = v704;
    } else {
        v706 = (void *)sub_144d9c140(8, ((uint64_t)v703 << 3) + 32);
        if (v703 != 0) {
            memcpy(v706, v704, (uint32_t)v703 << 3);
        }
        if (v704 != NULL) {
            sub_144d9c130(((uint64_t)(v704)));
        }
        v702->f0xf0a_16 = v703 + 4;
        v702->f0xf00_64 = (uint64_t)v706;
        v705 = v702->f0xf08_16;
    }
    v707 = *(uint64_u *)&local_fc8[120];
    v702->f0xf08_16 = v705 + 1;
    *(uint64_u *)(((char *)(v706)) + ((uint64_t)(uint16_t)v705 << 3)) = v707;
    v701->f0xf6_8 = 1;
    sub_1412ec180(88, 0, 1);
    sub_1412ec180(40, 0, 1);
    sub_1412ec180(17, 0, 0);
    v708 = *(uint64_u *)(v686->f0x40_64 + ((uint64_t)(v686->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v708 = *(uint32_u *)v708 | 0x400;
    v709 = (struct s_1421c25a0_16 *)sub_1421c25a0(((struct s_140141730_0 *)(v686)), 0, 0x4694703f);
    v710 = *(ptr_u *)&local_fc8[64];
    if (*(uint64_u *)&local_fc8[160] != 0) {
        v711 = ((struct s_141ef2910_91 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_fc8[56] + ((uint64_t)(*(uint32_u *)v710 - 1) << 3))));
        v712 = (struct s_141f128f0_278 *)sub_144f2e340(((void *)(*(uint64_u *)(v711->f0x80_64 + 32))), v711->f0x88_32);
        v713 = v712->f0xf08_16;
        v714 = (void *)v712->f0xf00_64;
        if (v713 != v712->f0xf0a_16) {
            v715 = v713;
            v716 = v714;
        } else {
            v716 = (void *)sub_144d9c140(8, ((uint64_t)v713 << 3) + 32);
            if (v713 != 0) {
                memcpy(v716, v714, (uint32_t)v713 << 3);
            }
            if (v714 != NULL) {
                sub_144d9c130(((uint64_t)(v714)));
            }
            v712->f0xf0a_16 = v713 + 4;
            v712->f0xf00_64 = (uint64_t)v716;
            v715 = v712->f0xf08_16;
        }
        v717 = *(uint64_u *)&local_fc8[160];
        v712->f0xf08_16 = v715 + 1;
        *(uint64_u *)(((char *)(v716)) + ((uint64_t)(uint16_t)v715 << 3)) = v717;
        v711->f0xf6_8 = 1;
    }
    *(ptr_u *)local_540 = local_ee0;
    *(ptr_u *)&local_540[8] = (void *)sub_143e5e410;
    *(ptr_u *)&local_540[16] = (void *)sub_140004380;
    *(ptr_u *)&local_540[24] = (void *)sub_140004380;
    v718 = (struct s_141c86590_16 *)sub_141c86590(local_540, 0x563a0720, 0);
    v719 = *(ptr_u *)&local_fc8[56];
    v720 = *(uint32_u *)v710;
    *(ptr_u *)&local_fc8[104] = v718;
    v721 = v720 - 1;
    v722 = ((struct s_141f128f0_182 *)(*(ptr_u *)(*(uint64_u *)v719 + (v721 << 3))));
    v723 = (struct s_141f128f0_281 *)sub_144f2e340(((void *)(*(uint64_u *)(v722->f0x80_64 + 32))), v722->f0x88_32);
    v724 = v723->f0xf08_16;
    v725 = (void *)v723->f0xf00_64;
    if (v724 != v723->f0xf0a_16) {
        v726 = v724;
        v727 = v725;
    } else {
        v727 = (void *)sub_144d9c140(8, ((uint64_t)v724 << 3) + 32);
        if (v724 != 0) {
            memcpy(v727, v725, (uint32_t)v724 << 3);
        }
        if (v725 != NULL) {
            sub_144d9c130(((uint64_t)(v725)));
        }
        v728 = *(ptr_u *)&local_fc8[64];
        v723->f0xf0a_16 = v724 + 4;
        v723->f0xf00_64 = (uint64_t)v727;
        v726 = v723->f0xf08_16;
        v719 = *(ptr_u *)&local_fc8[56];
        v721 = *(uint32_u *)v728 - 1;
    }
    v723->f0xf08_16 = v726 + 1;
    *(ptr_u *)(((char *)(v727)) + ((uint64_t)(uint16_t)v726 << 3)) = v709;
    v722->f0xf6_8 = 1;
    v729 = ((struct s_141f128f0_282 *)(*(ptr_u *)(*(uint64_u *)v719 + (v721 << 3))));
    v730 = (struct s_141f128f0_284 *)sub_144f2e340(((void *)(*(uint64_u *)(v729->f0x80_64 + 32))), v729->f0x88_32);
    v731 = v730->f0xf08_16;
    v732 = (void *)v730->f0xf00_64;
    if (v731 != v730->f0xf0a_16) {
        v733 = v731;
        v734 = v732;
    } else {
        v734 = (void *)sub_144d9c140(8, ((uint64_t)v731 << 3) + 32);
        v735 = *(ptr_u *)&local_fc8[64];
        if (v731 != 0) {
            memcpy(v734, v732, (uint32_t)v731 << 3);
        }
        if (v732 != NULL) {
            sub_144d9c130(((uint64_t)(v732)));
        }
        v730->f0xf0a_16 = v731 + 4;
        v730->f0xf00_64 = (uint64_t)v734;
        v733 = v730->f0xf08_16;
        v719 = *(ptr_u *)&local_fc8[56];
        v721 = *(uint32_u *)v735 - 1;
    }
    v736 = *(uint64_u *)&local_fc8[96];
    v730->f0xf08_16 = v733 + 1;
    *(uint64_u *)(((char *)(v734)) + ((uint64_t)(uint16_t)v733 << 3)) = v736;
    v729->f0xf6_8 = 1;
    v737 = ((struct s_141f128f0_285 *)(*(ptr_u *)(*(uint64_u *)v719 + (v721 << 3))));
    v738 = (struct s_141f128f0_287 *)sub_144f2e340(((void *)(*(uint64_u *)(v737->f0x80_64 + 32))), v737->f0x88_32);
    v739 = v738->f0xf08_16;
    v740 = (void *)v738->f0xf00_64;
    if (v739 != v738->f0xf0a_16) {
        v741 = v739;
        v742 = v740;
    } else {
        v742 = (void *)sub_144d9c140(8, ((uint64_t)v739 << 3) + 32);
        if (v739 != 0) {
            memcpy(v742, v740, (uint32_t)v739 << 3);
        }
        if (v740 != NULL) {
            sub_144d9c130(((uint64_t)(v740)));
        }
        v743 = *(ptr_u *)&local_fc8[64];
        v738->f0xf0a_16 = v739 + 4;
        v738->f0xf00_64 = (uint64_t)v742;
        v741 = v738->f0xf08_16;
        v721 = *(uint32_u *)v743 - 1;
    }
    v744 = *(uint64_u *)&local_fc8[80];
    v738->f0xf08_16 = v741 + 1;
    *(uint64_u *)(((char *)(v742)) + ((uint64_t)(uint16_t)v741 << 3)) = v744;
    v737->f0xf6_8 = 1;
    v745 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v746 = *(uint64_u *)(v745->f0x40_64 + (v721 << 3)) + 216;
    *(uint32_u *)v746 = *(uint32_u *)v746 | 0x4000;
    sub_141c864b0();
    sub_143e5e490(((struct s_141f128f0_407 *)(sub_145db0a50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    v747 = (void *)v745->f0x2b0_64;
    *(uint64_u *)&local_fc8[80] = *(uint64_u *)(v745->f0x40_64 + ((uint64_t)(v745->f0x3c_32 - 1) << 3));
    v748 = ((struct s_141f128f0_278 *)(*(ptr_u *)(((char *)(v747)) + ((uint64_t)(v745->f0x2ac_32 - 1) << 3))));
    v749 = ((char *)((void *)v748)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v749)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v748->f0x160_64)), ((struct class_1461fd800 *)(v749)));
    v748->f0x197_8 = 1;
    v748->f0x195_8 = 0;
    *(uint64_u *)(v745->f0x440_64 + 80) = *(uint64_u *)(v745->f0x2b0_64 + ((uint64_t)(v745->f0x2ac_32 - 1) << 3));
    v750 = ((struct s_141f128f0_291 *)(*(ptr_u *)(v745->f0x40_64 + ((uint64_t)(v745->f0x3c_32 - 1) << 3))));
    v751 = (struct s_141f128f0_293 *)sub_144f2e340(((void *)(*(uint64_u *)(v750->f0x80_64 + 32))), v750->f0x88_32);
    v752 = v751->f0xf08_16;
    v753 = (void *)v751->f0xf00_64;
    if (v752 != v751->f0xf0a_16) {
        v754 = v752;
        v755 = v753;
        v756 = *(ptr_u *)&local_fc8[64];
    } else {
        v755 = (void *)sub_144d9c140(8, ((uint64_t)v752 << 3) + 32);
        v756 = *(ptr_u *)&local_fc8[64];
        if (v752 != 0) {
            memcpy(v755, v753, (uint32_t)v752 << 3);
        }
        if (v753 != NULL) {
            sub_144d9c130(((uint64_t)(v753)));
        }
        v751->f0xf0a_16 = v752 + 4;
        v751->f0xf00_64 = (uint64_t)v755;
        v754 = v751->f0xf08_16;
    }
    v757 = *(uint64_u *)&local_fc8[104];
    v751->f0xf08_16 = v754 + 1;
    *(uint64_u *)(((char *)(v755)) + ((uint64_t)(uint16_t)v754 << 3)) = v757;
    v750->f0xf6_8 = 1;
    *(ptr_u *)local_560 = local_ee0;
    *(ptr_u *)&local_560[8] = (void *)sub_143e5e4a0;
    *(ptr_u *)&local_560[16] = (void *)sub_140004380;
    *(ptr_u *)&local_560[24] = (void *)sub_140004380;
    sub_141c86590(local_560, 0x89e8c3e2, 0);
    v758 = *(ptr_u *)&local_fc8[56];
    v759 = ((struct s_141f128f0_294 *)(*(ptr_u *)(*(uint64_u *)v758 + ((uint64_t)(*(uint32_u *)v756 - 1) << 3))));
    v759->f0xd8_32 = v759->f0xd8_32 | 0x4000;
    if (*(uint64_u *)&local_fc8[80] != 0) {
        v760 = (struct s_141f128f0_296 *)sub_144f2e340(((void *)(*(uint64_u *)(v759->f0x80_64 + 32))), v759->f0x88_32);
        v761 = v760->f0xf08_16;
        v762 = (void *)v760->f0xf00_64;
        if (v761 != v760->f0xf0a_16) {
            v763 = v761;
            v764 = v762;
        } else {
            v764 = (void *)sub_144d9c140(8, ((uint64_t)v761 << 3) + 32);
            if (v761 != 0) {
                memcpy(v764, v762, (uint32_t)v761 << 3);
            }
            if (v762 != NULL) {
                sub_144d9c130(((uint64_t)(v762)));
            }
            v760->f0xf0a_16 = v761 + 4;
            v760->f0xf00_64 = (uint64_t)v764;
            v763 = v760->f0xf08_16;
        }
        v765 = *(uint64_u *)&local_fc8[80];
        v760->f0xf08_16 = v763 + 1;
        v758 = *(ptr_u *)&local_fc8[56];
        *(uint64_u *)(((char *)(v764)) + ((uint64_t)(uint16_t)v763 << 3)) = v765;
        v759->f0xf6_8 = 1;
    }
    sub_141c864b0();
    v745->f0x7d4_32 = v745->f0x3c_32;
    v766 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v745)), 0x54058b10);
    *(ptr_u *)local_580 = local_ee0;
    *(ptr_u *)&local_580[8] = (void *)sub_14032b350;
    *(ptr_u *)&local_580[16] = (void *)sub_145955790;
    *(ptr_u *)&local_580[24] = (void *)sub_140004380;
    v767 = (struct s_141c86590_16 *)sub_141c86590(local_580, 0x76dcbb4e, 0);
    v768 = v745->f0x3c_32;
    *(ptr_u *)&local_fc8[104] = v767;
    v769 = v768 - 1;
    v770 = ((struct s_141f128f0_297 *)(*(ptr_u *)(v745->f0x40_64 + (v769 << 3))));
    v771 = (struct s_141f128f0_299 *)sub_144f2e340(((void *)(*(uint64_u *)(v770->f0x80_64 + 32))), v770->f0x88_32);
    v772 = v771->f0xf08_16;
    v773 = (void *)v771->f0xf00_64;
    if (v772 != v771->f0xf0a_16) {
        v774 = v772;
        v775 = v773;
    } else {
        v775 = (void *)sub_144d9c140(8, ((uint64_t)v772 << 3) + 32);
        if (v772 != 0) {
            memcpy(v775, v773, (uint32_t)v772 << 3);
        }
        v776 = *(ptr_u *)&local_fc8[64];
        if (v773 != NULL) {
            sub_144d9c130(((uint64_t)(v773)));
        }
        v771->f0xf0a_16 = v772 + 4;
        v771->f0xf00_64 = (uint64_t)v775;
        v774 = v771->f0xf08_16;
        v758 = *(ptr_u *)&local_fc8[56];
        v769 = *(uint32_u *)v776 - 1;
    }
    v771->f0xf08_16 = v774 + 1;
    *(ptr_u *)(((char *)(v775)) + ((uint64_t)(uint16_t)v774 << 3)) = v766;
    v770->f0xf6_8 = 1;
    v777 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v778 = *(uint64_u *)(*(uint64_u *)v758 + (v769 << 3)) + 232;
    v779 = ((struct s_141f128f0_267 *)(*(ptr_u *)v778));
    if (v779 != NULL) {
        v780 = v779->f0x60_64;
        if (v780 != 0) {
            ((fn_t)v780)(((uint64_t)v779 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v779, 104);
    }
    v781 = (struct s_141f128f0_301 *)sub_144f97130(104);
    if (v781 != NULL) {
        v781->f0x50_64 = (uint64_t)sub_143d82d90;
        v781->f0x58_64 = (uint64_t)sub_145955790;
        v781->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v778 = v781;
    *(ptr_u *)local_5a0 = local_ee0;
    *(ptr_u *)&local_5a0[8] = (void *)sub_143e5e4c0;
    *(ptr_u *)&local_5a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_5a0[24] = (void *)sub_140004380;
    v782 = (struct s_141c86590_16 *)sub_141c86590(local_5a0, 0x160f1bf2, 0);
    v783 = *(ptr_u *)&local_fc8[64];
    *(ptr_u *)&local_ee0[200] = v782;
    v784 = *(uint32_u *)v783 - 1;
    v785 = ((struct s_141f128f0_182 *)(*(ptr_u *)(*(uint64_u *)v758 + (v784 << 3))));
    v786 = (struct s_141f128f0_304 *)sub_144f2e340(((void *)(*(uint64_u *)(v785->f0x80_64 + 32))), v785->f0x88_32);
    v787 = v786->f0xf08_16;
    v788 = (void *)v786->f0xf00_64;
    if (v787 != v786->f0xf0a_16) {
        v789 = v787;
        v790 = v788;
    } else {
        v790 = (void *)sub_144d9c140(8, ((uint64_t)v787 << 3) + 32);
        if (v787 != 0) {
            memcpy(v790, v788, (uint32_t)v787 << 3);
        }
        if (v788 != NULL) {
            sub_144d9c130(((uint64_t)(v788)));
        }
        v791 = *(ptr_u *)&local_fc8[64];
        v786->f0xf0a_16 = v787 + 4;
        v786->f0xf00_64 = (uint64_t)v790;
        v789 = v786->f0xf08_16;
        v784 = *(uint32_u *)v791 - 1;
        v758 = *(ptr_u *)&local_fc8[56];
    }
    v792 = *(uint64_u *)&local_fc8[104];
    v786->f0xf08_16 = v789 + 1;
    *(uint64_u *)(((char *)(v790)) + ((uint64_t)(uint16_t)v789 << 3)) = v792;
    v785->f0xf6_8 = 1;
    v793 = *(uint64_u *)(v777->f0x40_64 + (v784 << 3)) + 216;
    *(uint32_u *)v793 = *(uint32_u *)v793 | 0x4000;
    sub_141c864b0();
    sub_1412ec180(17, 0, 0);
    v777->f0x7d8_32 = v777->f0x3c_32;
    *(uint64_u *)&local_ee0[192] = ((uint64_u)(sub_141d07dd0(((struct s_140141730_0 *)(v777)), 0x85f53e57)));
    *(ptr_u *)local_5c0 = local_ee0;
    *(ptr_u *)&local_5c0[8] = (void *)sub_143e5e500;
    *(ptr_u *)&local_5c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_5c0[24] = (void *)sub_140004380;
    sub_141c86590(local_5c0, 0xda0548fa, 0);
    if (*(uint64_u *)&local_fc8[80] != 0) {
        v794 = ((struct s_141f128f0_306 *)(*(ptr_u *)(*(uint64_u *)v758 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3))));
        v795 = (struct s_141f128f0_308 *)sub_144f2e340(((void *)(*(uint64_u *)(v794->f0x80_64 + 32))), v794->f0x88_32);
        v796 = v795->f0xf08_16;
        v797 = (void *)v795->f0xf00_64;
        if (v796 != v795->f0xf0a_16) {
            v798 = v796;
            v799 = v797;
        } else {
            v799 = (void *)sub_144d9c140(8, ((uint64_t)v796 << 3) + 32);
            if (v796 != 0) {
                memcpy(v799, v797, (uint32_t)v796 << 3);
            }
            if (v797 != NULL) {
                sub_144d9c130(((uint64_t)(v797)));
            }
            v795->f0xf0a_16 = v796 + 4;
            v795->f0xf00_64 = (uint64_t)v799;
            v798 = v795->f0xf08_16;
        }
        v800 = *(uint64_u *)&local_fc8[80];
        v795->f0xf08_16 = v798 + 1;
        v758 = *(ptr_u *)&local_fc8[56];
        *(uint64_u *)(((char *)(v799)) + ((uint64_t)(uint16_t)v798 << 3)) = v800;
        v794->f0xf6_8 = 1;
    }
    sub_1412ec180(17, 0, 0);
    v801 = *(uint64_u *)(*(uint64_u *)v758 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3)) + 232;
    v802 = ((struct s_141ecb340_72 *)(*(ptr_u *)v801));
    if (v802 != NULL) {
        v803 = v802->f0x60_64;
        if (v803 != 0) {
            ((fn_t)v803)(((uint64_t)v802 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v802, 104);
    }
    v804 = (struct s_141f128f0_310 *)sub_144f97130(104);
    if (v804 != NULL) {
        v804->f0x50_64 = (uint64_t)sub_143e5e510;
        v804->f0x58_64 = (uint64_t)sub_145955790;
        v804->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v801 = v804;
    sub_141704df0(4);
    *(uint8_t *)(*(uint64_u *)(v777->f0x40_64 + ((uint64_t)(v777->f0x3c_32 - 1) << 3)) + 244) = 4;
    sub_143e5e520(((struct s_14179e3c0_0 *)(sub_145b77ad0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(158);
    sub_1412ec180(158, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v777->f0x2b0_64 + ((uint64_t)(v777->f0x2ac_32 - 1) << 3)))), 1);
    v805 = ((struct s_141f128f0_312 *)(*(ptr_u *)(v777->f0x2b0_64 + ((uint64_t)(v777->f0x2ac_32 - 1) << 3))));
    v805->f0x119_8 = 0;
    sub_14257f7f0(((struct s_14257f7f0_0 *)(v805)));
    v806 = *(uint64_u *)(v777->f0x40_64 + ((uint64_t)(v777->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v806 = *(uint32_u *)v806 | 0x400;
    sub_1412ec180(82, 0, 1);
    sub_1412ec180(116, 0, 1);
    v807 = v777->f0x3c_32;
    v808 = v807 - 1;
    v809 = ((struct s_141f128f0_314 *)(*(ptr_u *)(v777->f0x40_64 + (v808 << 3))));
    v810 = (struct s_141f128f0_315 *)v809->f0x80_64;
    *(ptr_u *)&local_fc8[96] = v809;
    v811 = (struct s_141f128f0_316 *)sub_144f2e340(((void *)(v810->f0x20_64)), v809->f0x88_32);
    v812 = v811->f0xf08_16;
    v813 = (void *)v811->f0xf00_64;
    if (v812 != v811->f0xf0a_16) {
        v814 = v812;
        v815 = v813;
        v816 = v807;
    } else {
        v815 = (void *)sub_144d9c140(8, ((uint64_t)v812 << 3) + 32);
        if (v812 != 0) {
            memcpy(v815, v813, (uint32_t)v812 << 3);
        }
        if (v813 != NULL) {
            sub_144d9c130(((uint64_t)(v813)));
        }
        v817 = *(ptr_u *)&local_fc8[64];
        v811->f0xf0a_16 = v812 + 4;
        v811->f0xf00_64 = (uint64_t)v815;
        v818 = *(uint32_u *)v817;
        v814 = v811->f0xf08_16;
        v758 = *(ptr_u *)&local_fc8[56];
        v808 = v818 - 1;
        v816 = v818;
    }
    v819 = *(uint64_u *)&local_fc8[224];
    v811->f0xf08_16 = v814 + 1;
    *(uint64_u *)(((char *)(v815)) + ((uint64_t)(uint16_t)v814 << 3)) = v819;
    *(uint8_t *)(*(uint64_u *)&local_fc8[96] + 246) = 1;
    v820 = ((struct s_141f128f0_318 *)(*(ptr_u *)(*(uint64_u *)v758 + (v808 << 3))));
    v821 = (struct s_141f128f0_320 *)sub_144f2e340(((void *)(*(uint64_u *)(v820->f0x80_64 + 32))), v820->f0x88_32);
    v822 = v821->f0xf08_16;
    v823 = (void *)v821->f0xf00_64;
    if (v822 != v821->f0xf0a_16) {
        v824 = v822;
        v825 = v823;
    } else {
        v825 = (void *)sub_144d9c140(8, ((uint64_t)v822 << 3) + 32);
        if (v822 != 0) {
            memcpy(v825, v823, (uint32_t)v822 << 3);
        }
        if (v823 != NULL) {
            sub_144d9c130(((uint64_t)(v823)));
        }
        v826 = *(ptr_u *)&local_fc8[64];
        v821->f0xf0a_16 = v822 + 4;
        v821->f0xf00_64 = (uint64_t)v825;
        v824 = v821->f0xf08_16;
        v758 = *(ptr_u *)&local_fc8[56];
        v816 = *(uint32_u *)v826;
    }
    v827 = *(uint64_u *)&local_fc8[80];
    v828 = *(uint64_u *)&local_fc8[88];
    v821->f0xf08_16 = v824 + 1;
    *(uint64_u *)(((char *)(v825)) + ((uint64_t)(uint16_t)v824 << 3)) = v828;
    v820->f0xf6_8 = 1;
    if (v827 != 0) {
        v829 = ((struct s_141f128f0_321 *)(*(ptr_u *)(*(uint64_u *)v758 + ((uint64_t)(uint32_t)(v816 - 1) << 3))));
        v830 = (struct s_141f128f0_323 *)sub_144f2e340(((void *)(*(uint64_u *)(v829->f0x80_64 + 32))), v829->f0x88_32);
        v831 = v830->f0xf08_16;
        v832 = (void *)v830->f0xf00_64;
        if (v831 != v830->f0xf0a_16) {
            v833 = v831;
            v834 = v832;
        } else {
            v834 = (void *)sub_144d9c140(8, ((uint64_t)v831 << 3) + 32);
            if (v831 != 0) {
                memcpy(v834, v832, (uint32_t)v831 << 3);
            }
            if (v832 != NULL) {
                sub_144d9c130(((uint64_t)(v832)));
            }
            v835 = *(ptr_u *)&local_fc8[64];
            v830->f0xf0a_16 = v831 + 4;
            v830->f0xf00_64 = (uint64_t)v834;
            v833 = v830->f0xf08_16;
            v758 = *(ptr_u *)&local_fc8[56];
            v816 = *(uint32_u *)v835;
        }
        v836 = *(uint64_u *)&local_fc8[80];
        v830->f0xf08_16 = v833 + 1;
        *(uint64_u *)(((char *)(v834)) + ((uint64_t)(uint16_t)v833 << 3)) = v836;
        v829->f0xf6_8 = 1;
    }
    v837 = (uint32_t)v816 - 1;
    v838 = ((struct s_141f128f0_324 *)(*(ptr_u *)(*(uint64_u *)v758 + (v837 << 3))));
    v839 = (struct s_141f128f0_326 *)sub_144f2e340(((void *)(*(uint64_u *)(v838->f0x80_64 + 32))), v838->f0x88_32);
    v840 = v839->f0xf08_16;
    v841 = (void *)v839->f0xf00_64;
    if (v840 != v839->f0xf0a_16) {
        v842 = v840;
        v843 = v841;
    } else {
        v843 = (void *)sub_144d9c140(8, ((uint64_t)v840 << 3) + 32);
        if (v840 != 0) {
            memcpy(v843, v841, (uint32_t)v840 << 3);
        }
        if (v841 != NULL) {
            sub_144d9c130(((uint64_t)(v841)));
        }
        v844 = *(ptr_u *)&local_fc8[64];
        v839->f0xf0a_16 = v840 + 4;
        v839->f0xf00_64 = (uint64_t)v843;
        v842 = v839->f0xf08_16;
        v758 = *(ptr_u *)&local_fc8[56];
        v837 = *(uint32_u *)v844 - 1;
    }
    v845 = *(uint64_u *)&local_fc8[128];
    v839->f0xf08_16 = v842 + 1;
    *(uint64_u *)(((char *)(v843)) + ((uint64_t)(uint16_t)v842 << 3)) = v845;
    v838->f0xf6_8 = 1;
    v846 = ((struct s_141f128f0_327 *)(*(ptr_u *)(*(uint64_u *)v758 + (v837 << 3))));
    v847 = (struct s_141f128f0_329 *)sub_144f2e340(((void *)(*(uint64_u *)(v846->f0x80_64 + 32))), v846->f0x88_32);
    v848 = v847->f0xf08_16;
    v849 = (void *)v847->f0xf00_64;
    if (v848 != v847->f0xf0a_16) {
        v850 = v848;
        v851 = v849;
    } else {
        v851 = (void *)sub_144d9c140(8, ((uint64_t)v848 << 3) + 32);
        if (v848 != 0) {
            memcpy(v851, v849, (uint32_t)v848 << 3);
        }
        if (v849 != NULL) {
            sub_144d9c130(((uint64_t)(v849)));
        }
        v847->f0xf0a_16 = v848 + 4;
        v847->f0xf00_64 = (uint64_t)v851;
        v850 = v847->f0xf08_16;
    }
    v852 = *(uint64_u *)&local_fc8[112];
    v847->f0xf08_16 = v850 + 1;
    *(uint64_u *)(((char *)(v851)) + ((uint64_t)(uint16_t)v850 << 3)) = v852;
    v846->f0xf6_8 = 1;
    *(ptr_u *)local_5e0 = local_ee0;
    *(ptr_u *)&local_5e0[8] = (void *)sub_14044d9a0;
    *(ptr_u *)&local_5e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_5e0[24] = (void *)sub_140004380;
    v853 = (struct s_141c86590_16 *)sub_141c86590(local_5e0, 0xa91aa754, 0);
    v854 = *(ptr_u *)&local_fc8[64];
    v855 = *(ptr_u *)&local_fc8[56];
    *(ptr_u *)&local_fc8[104] = v853;
    v856 = *(uint32_u *)v854 - 1;
    v857 = ((struct s_141f128f0_330 *)(*(ptr_u *)(*(uint64_u *)v855 + (v856 << 3))));
    v858 = (struct s_141f128f0_332 *)sub_144f2e340(((void *)(*(uint64_u *)(v857->f0x80_64 + 32))), v857->f0x88_32);
    v859 = v858->f0xf08_16;
    v860 = (void *)v858->f0xf00_64;
    if (v859 != v858->f0xf0a_16) {
        v861 = v859;
        v862 = v860;
    } else {
        v862 = (void *)sub_144d9c140(8, ((uint64_t)v859 << 3) + 32);
        if (v859 != 0) {
            memcpy(v862, v860, (uint32_t)v859 << 3);
        }
        if (v860 != NULL) {
            sub_144d9c130(((uint64_t)(v860)));
        }
        v863 = *(ptr_u *)&local_fc8[64];
        v858->f0xf0a_16 = v859 + 4;
        v858->f0xf00_64 = (uint64_t)v862;
        v861 = v858->f0xf08_16;
        v855 = *(ptr_u *)&local_fc8[56];
        v856 = *(uint32_u *)v863 - 1;
    }
    v864 = *(uint64_u *)&local_fc8[96];
    v858->f0xf08_16 = v861 + 1;
    *(uint64_u *)(((char *)(v862)) + ((uint64_t)(uint16_t)v861 << 3)) = v864;
    v857->f0xf6_8 = 1;
    v865 = ((struct s_141f128f0_333 *)(*(ptr_u *)(*(uint64_u *)v855 + (v856 << 3))));
    v866 = (struct s_141f128f0_335 *)sub_144f2e340(((void *)(*(uint64_u *)(v865->f0x80_64 + 32))), v865->f0x88_32);
    v867 = v866->f0xf08_16;
    v868 = (void *)v866->f0xf00_64;
    if (v867 != v866->f0xf0a_16) {
        v869 = v867;
        v870 = v868;
    } else {
        v870 = (void *)sub_144d9c140(8, ((uint64_t)v867 << 3) + 32);
        if (v867 != 0) {
            memcpy(v870, v868, (uint32_t)v867 << 3);
        }
        if (v868 != NULL) {
            sub_144d9c130(((uint64_t)(v868)));
        }
        v866->f0xf0a_16 = v867 + 4;
        v866->f0xf00_64 = (uint64_t)v870;
        v869 = v866->f0xf08_16;
    }
    v871 = *(uint64_u *)&local_fc8[128];
    v866->f0xf08_16 = v869 + 1;
    *(uint64_u *)(((char *)(v870)) + ((uint64_t)(uint16_t)v869 << 3)) = v871;
    v865->f0xf6_8 = 1;
    *(uint64_u *)&local_fc8[136] = ((uint64_u)(sub_1421c25a0(((struct s_140141730_0 *)(v777)), 0, 0x4888eb0a)));
    v872 = ((struct s_141f128f0_336 *)(*(ptr_u *)(v777->f0x40_64 + ((uint64_t)(v777->f0x3c_32 - 1) << 3))));
    v873 = (struct s_141f128f0_338 *)sub_144f2e340(((void *)(*(uint64_u *)(v872->f0x80_64 + 32))), v872->f0x88_32);
    v874 = v873->f0xf08_16;
    v875 = (void *)v873->f0xf00_64;
    if (v874 != v873->f0xf0a_16) {
        v876 = v874;
        v877 = v875;
    } else {
        v877 = (void *)sub_144d9c140(8, ((uint64_t)v874 << 3) + 32);
        if (v874 != 0) {
            memcpy(v877, v875, (uint32_t)v874 << 3);
        }
        if (v875 != NULL) {
            sub_144d9c130(((uint64_t)(v875)));
        }
        v873->f0xf0a_16 = v874 + 4;
        v873->f0xf00_64 = (uint64_t)v877;
        v876 = v873->f0xf08_16;
    }
    v878 = *(uint64_u *)&local_fc8[96];
    v873->f0xf08_16 = v876 + 1;
    *(uint64_u *)(((char *)(v877)) + ((uint64_t)(uint16_t)v876 << 3)) = v878;
    v872->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    sub_143e5e530(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v879 = ((struct s_141f128f0_339 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_fc8[56] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3))));
    v880 = (struct s_141f128f0_341 *)sub_144f2e340(((void *)(*(uint64_u *)(v879->f0x80_64 + 32))), v879->f0x88_32);
    v881 = v880->f0xf08_16;
    v882 = (void *)v880->f0xf00_64;
    if (v881 != v880->f0xf0a_16) {
        v883 = v881;
        v884 = v882;
    } else {
        v884 = (void *)sub_144d9c140(8, ((uint64_t)v881 << 3) + 32);
        if (v881 != 0) {
            memcpy(v884, v882, (uint32_t)v881 << 3);
        }
        if (v882 != NULL) {
            sub_144d9c130(((uint64_t)(v882)));
        }
        v880->f0xf0a_16 = v881 + 4;
        v880->f0xf00_64 = (uint64_t)v884;
        v883 = v880->f0xf08_16;
    }
    v885 = *(uint64_u *)&local_fc8[88];
    v880->f0xf08_16 = v883 + 1;
    *(uint64_u *)(((char *)(v884)) + ((uint64_t)(uint16_t)v883 << 3)) = v885;
    v879->f0xf6_8 = 1;
    sub_143e5e540(((struct s_141f128f0_407 *)(sub_145d99650(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(264);
    sub_1412ec180(264, 0, 0);
    v886 = *(uint32_u *)*(uint64_u *)&local_fc8[64] - 1;
    v887 = ((struct s_141f128f0_342 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_fc8[56] + (v886 << 3))));
    v888 = (struct s_141f128f0_343 *)v887->f0x80_64;
    *(ptr_u *)&local_fc8[192] = v887;
    v889 = (struct s_141f128f0_344 *)sub_144f2e340(((void *)(v888->f0x20_64)), v887->f0x88_32);
    v890 = v889->f0xf08_16;
    v891 = (void *)v889->f0xf00_64;
    if (v890 != v889->f0xf0a_16) {
        v892 = v890;
        v893 = v891;
        v894 = *(ptr_u *)&local_fc8[64];
    } else {
        v893 = (void *)sub_144d9c140(8, ((uint64_t)v890 << 3) + 32);
        if (v890 != 0) {
            memcpy(v893, v891, (uint32_t)v890 << 3);
        }
        if (v891 != NULL) {
            sub_144d9c130(((uint64_t)(v891)));
        }
        v889->f0xf0a_16 = v890 + 4;
        v894 = *(ptr_u *)&local_fc8[64];
        v889->f0xf00_64 = (uint64_t)v893;
        v892 = v889->f0xf08_16;
        v886 = *(uint32_u *)v894 - 1;
    }
    v895 = *(uint64_u *)&local_fc8[88];
    v889->f0xf08_16 = v892 + 1;
    v896 = *(ptr_u *)&local_fc8[56];
    *(uint64_u *)(((char *)(v893)) + ((uint64_t)(uint16_t)v892 << 3)) = v895;
    *(uint8_t *)(*(uint64_u *)&local_fc8[192] + 246) = 1;
    v897 = *(uint64_u *)(*(uint64_u *)v896 + (v886 << 3)) + 216;
    *(uint32_u *)v897 = *(uint32_u *)v897 | 0x400;
    sub_143e5e550(((struct s_14179e3c0_0 *)(sub_145aedef0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(254);
    sub_1412ec180(254, 0, 0);
    v898 = ((struct s_141f128f0_347 *)(*(ptr_u *)(*(uint64_u *)v896 + ((uint64_t)(*(uint32_u *)v894 - 1) << 3))));
    v899 = (struct s_141f128f0_349 *)sub_144f2e340(((void *)(*(uint64_u *)(v898->f0x80_64 + 32))), v898->f0x88_32);
    v900 = v899->f0xf08_16;
    v901 = (void *)v899->f0xf00_64;
    *(ptr_u *)&local_ee0[168] = v879;
    if (v900 != v899->f0xf0a_16) {
        v902 = v900;
        v903 = v901;
    } else {
        v903 = (void *)sub_144d9c140(8, ((uint64_t)v900 << 3) + 32);
        if (v900 != 0) {
            memcpy(v903, v901, (uint32_t)v900 << 3);
        }
        if (v901 != NULL) {
            sub_144d9c130(((uint64_t)(v901)));
        }
        v899->f0xf0a_16 = v900 + 4;
        v899->f0xf00_64 = (uint64_t)v903;
        v902 = v899->f0xf08_16;
    }
    v904 = *(uint64_u *)&local_fc8[88];
    v899->f0xf08_16 = v902 + 1;
    *(uint64_u *)(((char *)(v903)) + ((uint64_t)(uint16_t)v902 << 3)) = v904;
    v898->f0xf6_8 = 1;
    v905 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v777->f0x2b0_64 + ((uint64_t)(v777->f0x2ac_32 - 1) << 3))));
    v906 = ((char *)((void *)v905)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v906)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v905->f0x160_64)), ((struct class_1461fd800 *)(v906)));
    v907 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v908 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v905->f0x197_8 = 1;
    v909 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v905->f0x195_8 = 0;
    *(uint64_u *)(v909->f0x440_64 + 104) = *(uint64_u *)(v908->f0x2b0_64 + ((uint64_t)(v907->f0x2ac_32 - 1) << 3));
    v910 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_fc8[72] + 64) + ((uint64_t)(*(uint32_u *)(*(uint64_u *)&local_fc8[72] + 60) - 1) << 3)) + 216;
    *(uint32_u *)v910 = *(uint32_u *)v910 | 0x400;
    sub_143e5e560(((struct s_14179e3c0_0 *)(sub_145dc2a90(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(274);
    sub_1412ec180(274, 0, 0);
    v911 = ((struct s_141f128f0_350 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_fc8[72] + 688) + ((uint64_t)(*(uint32_u *)(*(uint64_u *)&local_fc8[72] + 684) - 1) << 3))));
    v912 = ((char *)((void *)v911)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v912)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v911->f0x160_64)), ((struct class_1461fd800 *)(v912)));
    v911->f0x197_8 = 1;
    v911->f0x195_8 = 0;
    v913 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    *(uint64_u *)(v913->f0x440_64 + 144) = *(uint64_u *)(v913->f0x2b0_64 + ((uint64_t)(v913->f0x2ac_32 - 1) << 3));
    v914 = *(uint64_u *)(v913->f0x40_64 + ((uint64_t)(v913->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v914 = *(uint32_u *)v914 | 0x400;
    sub_143e5e570(((struct s_141f128f0_407 *)(sub_145bc1740(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(230);
    sub_1412ec180(230, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v913->f0x2b0_64 + ((uint64_t)(v913->f0x2ac_32 - 1) << 3)))), 250);
    v915 = v913->f0x3c_32 - 1;
    v916 = ((struct s_141f128f0_356 *)(*(ptr_u *)(v913->f0x40_64 + (v915 << 3))));
    v917 = (struct s_141f128f0_358 *)sub_144f2e340(((void *)(*(uint64_u *)(v916->f0x80_64 + 32))), v916->f0x88_32);
    v918 = v917->f0xf08_16;
    v919 = (void *)v917->f0xf00_64;
    if (v918 != v917->f0xf0a_16) {
        v920 = v918;
        v921 = v919;
        v922 = *(ptr_u *)&local_fc8[64];
    } else {
        v921 = (void *)sub_144d9c140(8, ((uint64_t)v918 << 3) + 32);
        if (v918 != 0) {
            memcpy(v921, v919, (uint32_t)v918 << 3);
        }
        if (v919 != NULL) {
            sub_144d9c130(((uint64_t)(v919)));
        }
        v917->f0xf0a_16 = v918 + 4;
        v922 = *(ptr_u *)&local_fc8[64];
        v917->f0xf00_64 = (uint64_t)v921;
        v920 = v917->f0xf08_16;
        v915 = *(uint32_u *)v922 - 1;
    }
    v923 = *(uint64_u *)&local_fc8[88];
    v917->f0xf08_16 = v920 + 1;
    v924 = *(ptr_u *)&local_fc8[56];
    *(uint64_u *)(((char *)(v921)) + ((uint64_t)(uint16_t)v920 << 3)) = v923;
    v916->f0xf6_8 = 1;
    v925 = *(uint64_u *)(*(uint64_u *)v924 + (v915 << 3)) + 216;
    *(uint32_u *)v925 = *(uint32_u *)v925 | 0x400;
    sub_143e5e580(((struct s_14179e3c0_0 *)(sub_145b4ae10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(287);
    sub_1412ec180(287, 0, 0);
    v926 = *(uint32_u *)v922 - 1;
    v927 = ((struct s_141f128f0_360 *)(*(ptr_u *)(*(uint64_u *)v924 + (v926 << 3))));
    v928 = (struct s_141f128f0_362 *)sub_144f2e340(((void *)(*(uint64_u *)(v927->f0x80_64 + 32))), v927->f0x88_32);
    v929 = v928->f0xf08_16;
    v930 = (void *)v928->f0xf00_64;
    if (v929 != v928->f0xf0a_16) {
        v931 = v929;
        v932 = v930;
        v933 = *(ptr_u *)&local_fc8[64];
    } else {
        v932 = (void *)sub_144d9c140(8, ((uint64_t)v929 << 3) + 32);
        if (v929 != 0) {
            memcpy(v932, v930, (uint32_t)v929 << 3);
        }
        if (v930 != NULL) {
            sub_144d9c130(((uint64_t)(v930)));
        }
        v928->f0xf0a_16 = v929 + 4;
        v933 = *(ptr_u *)&local_fc8[64];
        v928->f0xf00_64 = (uint64_t)v932;
        v931 = v928->f0xf08_16;
        v926 = *(uint32_u *)v933 - 1;
    }
    v934 = *(uint64_u *)&local_fc8[88];
    v928->f0xf08_16 = v931 + 1;
    v935 = *(ptr_u *)&local_fc8[56];
    *(uint64_u *)(((char *)(v932)) + ((uint64_t)(uint16_t)v931 << 3)) = v934;
    v927->f0xf6_8 = 1;
    v936 = *(uint64_u *)(*(uint64_u *)v935 + (v926 << 3)) + 216;
    *(uint32_u *)v936 = *(uint32_u *)v936 | 0x400;
    sub_143e5e590(((struct s_141f128f0_407 *)(sub_145bc1850(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(344);
    sub_1412ec180(344, 0, 0);
    v937 = ((struct s_141f128f0_364 *)(*(ptr_u *)(*(uint64_u *)v935 + ((uint64_t)(*(uint32_u *)v933 - 1) << 3))));
    v938 = (struct s_141f128f0_366 *)sub_144f2e340(((void *)(*(uint64_u *)(v937->f0x80_64 + 32))), v937->f0x88_32);
    v939 = v938->f0xf08_16;
    v940 = (void *)v938->f0xf00_64;
    if (v939 != v938->f0xf0a_16) {
        v941 = v939;
        v942 = v940;
    } else {
        v942 = (void *)sub_144d9c140(8, ((uint64_t)v939 << 3) + 32);
        if (v939 != 0) {
            memcpy(v942, v940, (uint32_t)v939 << 3);
        }
        if (v940 != NULL) {
            sub_144d9c130(((uint64_t)(v940)));
        }
        v938->f0xf0a_16 = v939 + 4;
        v938->f0xf00_64 = (uint64_t)v942;
        v941 = v938->f0xf08_16;
    }
    v943 = *(uint64_u *)&local_fc8[88];
    v938->f0xf08_16 = v941 + 1;
    *(uint64_u *)(((char *)(v942)) + ((uint64_t)(uint16_t)v941 << 3)) = v943;
    v937->f0xf6_8 = 1;
    sub_141704df0(4);
    v944 = *(ptr_u *)&local_fc8[64];
    v945 = *(ptr_u *)&local_fc8[56];
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v945 + ((uint64_t)(*(uint32_u *)v944 - 1) << 3)) + 244) = 4;
    *(ptr_u *)local_600 = local_ee0;
    *(ptr_u *)&local_600[8] = (void *)sub_143e5e5a0;
    *(ptr_u *)&local_600[16] = (void *)sub_140004380;
    *(ptr_u *)&local_600[24] = (void *)sub_140004380;
    v946 = (struct s_141c86590_16 *)sub_141c86590(local_600, 0x9ee680e, 0);
    sub_141c864b0();
    v947 = *(uint64_u *)(*(uint64_u *)v945 + ((uint64_t)(*(uint32_u *)v944 - 1) << 3)) + 232;
    v948 = ((struct s_141f128f0_369 *)(*(ptr_u *)v947));
    if (v948 != NULL) {
        v949 = v948->f0x60_64;
        if (v949 != 0) {
            ((fn_t)v949)(((uint64_t)v948 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v948, 104);
    }
    v950 = (struct s_141f128f0_369 *)sub_144f97130(104);
    if (v950 != NULL) {
        v950->f0x50_64 = (uint64_t)sub_143e5e5c0;
        v950->f0x58_64 = (uint64_t)sub_145955790;
        v950->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v947 = v950;
    sub_143e5e5d0(((struct s_141f128f0_407 *)(sub_145b4ad70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(287);
    sub_1412ec180(287, 0, 0);
    v951 = *(uint64_u *)(v913->f0x40_64 + ((uint64_t)(v913->f0x3c_32 - 1) << 3));
    v952 = ((struct s_141f128f0_370 *)(*(ptr_u *)(v913->f0x2b0_64 + ((uint64_t)(v913->f0x2ac_32 - 1) << 3))));
    v953 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v954 = (struct s_141f128f0_371 *)sub_145dc2b00(v953, ((struct s_14179e3c0_0 *)(((char *)((void *)v953)) + 2152)));
    v955 = v952->f0x98_32;
    v952->f0x98_32 = v955 + 1;
    v956 = ((char *)((void *)v952)) + ((int64_t)v955 << 4);
    *(ptr_u *)(((char *)(v956)) + 80) = v954;
    *(ptr_u *)(((char *)(v956)) + 72) = (void *)sub_143e5e5e0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v954->f0x18_64)), ((struct class_1461fd800 *)(v952)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v954)) + 40)), ((struct class_1461fd800 *)(v952)));
    v957 = ((struct s_141f128f0_372 *)(*(ptr_u *)(v913->f0x2b0_64 + ((uint64_t)(v913->f0x2ac_32 - 1) << 3))));
    v958 = ((char *)((void *)v957)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v958)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v957->f0x160_64)), ((struct class_1461fd800 *)(v958)));
    v957->f0x197_8 = 1;
    v957->f0x195_8 = 0;
    *(uint64_u *)(v913->f0x440_64 + 152) = *(uint64_u *)(v913->f0x2b0_64 + ((uint64_t)(v913->f0x2ac_32 - 1) << 3));
    v959 = ((struct s_141f128f0_373 *)(*(ptr_u *)(v913->f0x40_64 + ((uint64_t)(v913->f0x3c_32 - 1) << 3))));
    v960 = (struct s_141f128f0_375 *)sub_144f2e340(((void *)(*(uint64_u *)(v959->f0x80_64 + 32))), v959->f0x88_32);
    v961 = v960->f0xf08_16;
    v962 = (void *)v960->f0xf00_64;
    if (v961 != v960->f0xf0a_16) {
        v963 = v961;
        v964 = v962;
    } else {
        v964 = (void *)sub_144d9c140(8, ((uint64_t)v961 << 3) + 32);
        if (v961 != 0) {
            memcpy(v964, v962, (uint32_t)v961 << 3);
        }
        if (v962 != NULL) {
            sub_144d9c130(((uint64_t)(v962)));
        }
        v960->f0xf0a_16 = v961 + 4;
        v960->f0xf00_64 = (uint64_t)v964;
        v963 = v960->f0xf08_16;
    }
    v960->f0xf08_16 = v963 + 1;
    *(ptr_u *)(((char *)(v964)) + ((uint64_t)(uint16_t)v963 << 3)) = v946;
    v959->f0xf6_8 = 1;
    sub_143e5e670(((struct s_141f128f0_407 *)(sub_145b4ad70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(287);
    sub_1412ec180(287, 0, 0);
    v965 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v966 = ((struct s_141f128f0_370 *)(*(ptr_u *)(v965->f0x2b0_64 + ((uint64_t)(v965->f0x2ac_32 - 1) << 3))));
    v967 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v968 = (struct s_141f128f0_377 *)sub_145dc2b00(v967, ((struct s_14179e3c0_0 *)(((char *)((void *)v967)) + 2152)));
    v969 = v966->f0x98_32;
    v966->f0x98_32 = v969 + 1;
    v970 = ((char *)((void *)v966)) + ((int64_t)v969 << 4);
    *(ptr_u *)(((char *)(v970)) + 80) = v968;
    *(ptr_u *)(((char *)(v970)) + 72) = (void *)sub_143e5e5e0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v968->f0x18_64)), ((struct class_1461fd800 *)(v966)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v968)) + 40)), ((struct class_1461fd800 *)(v966)));
    v971 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v965->f0x2b0_64 + ((uint64_t)(v965->f0x2ac_32 - 1) << 3))));
    v972 = ((char *)((void *)v971)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v972)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v971->f0x160_64)), ((struct class_1461fd800 *)(v972)));
    v971->f0x197_8 = 1;
    v971->f0x195_8 = 0;
    *(uint64_u *)(v965->f0x440_64 + 176) = *(uint64_u *)(v965->f0x2b0_64 + ((uint64_t)(v965->f0x2ac_32 - 1) << 3));
    if (v951 != 0) {
        v973 = ((struct s_141f128f0_380 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_fc8[56] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3))));
        v974 = (struct s_141f128f0_382 *)sub_144f2e340(((void *)(*(uint64_u *)(v973->f0x80_64 + 32))), v973->f0x88_32);
        v975 = v974->f0xf08_16;
        v976 = (void *)v974->f0xf00_64;
        if (v975 != v974->f0xf0a_16) {
            v977 = v975;
            v978 = v976;
        } else {
            v978 = (void *)sub_144d9c140(8, ((uint64_t)v975 << 3) + 32);
            if (v975 != 0) {
                memcpy(v978, v976, (uint32_t)v975 << 3);
            }
            if (v976 != NULL) {
                sub_144d9c130(((uint64_t)(v976)));
            }
            v974->f0xf0a_16 = v975 + 4;
            v974->f0xf00_64 = (uint64_t)v978;
            v977 = v974->f0xf08_16;
        }
        v974->f0xf08_16 = v977 + 1;
        *(uint64_u *)(((char *)(v978)) + ((uint64_t)(uint16_t)v977 << 3)) = v951;
        v973->f0xf6_8 = 1;
    }
    v979 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    *(ptr_u *)&local_fc8[120] = v946;
    sub_143e5e680(((struct s_141f128f0_407 *)(sub_145b4ad70(v979))));
    sub_141c864b0();
    sub_1412ec470(287);
    sub_1412ec180(287, 0, 0);
    v980 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v981 = ((struct s_141f128f0_383 *)(*(ptr_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3))));
    v982 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v983 = (struct s_141f128f0_384 *)sub_145dc2b00(v982, ((struct s_14179e3c0_0 *)(((char *)((void *)v982)) + 2152)));
    v984 = v981->f0x98_32;
    v981->f0x98_32 = v984 + 1;
    v985 = ((char *)((void *)v981)) + ((int64_t)v984 << 4);
    *(ptr_u *)(((char *)(v985)) + 80) = v983;
    *(ptr_u *)(((char *)(v985)) + 72) = (void *)sub_143e5e5e0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v983->f0x18_64)), ((struct class_1461fd800 *)(v981)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v983)) + 40)), ((struct class_1461fd800 *)(v981)));
    v986 = ((struct s_141f128f0_385 *)(*(ptr_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3))));
    v987 = ((char *)((void *)v986)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v987)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v986->f0x160_64)), ((struct class_1461fd800 *)(v987)));
    v986->f0x197_8 = 1;
    v986->f0x195_8 = 0;
    *(uint64_u *)(v980->f0x440_64 + 184) = *(uint64_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3));
    sub_143e5e690(((struct s_141f128f0_407 *)(sub_145b4ad70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(287);
    sub_1412ec180(287, 0, 0);
    v988 = ((struct s_141f128f0_383 *)(*(ptr_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3))));
    v989 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v990 = (struct s_141f128f0_388 *)sub_145dc2b00(v989, ((struct s_14179e3c0_0 *)(((char *)((void *)v989)) + 2152)));
    v991 = v988->f0x98_32;
    v988->f0x98_32 = v991 + 1;
    v992 = ((char *)((void *)v988)) + ((int64_t)v991 << 4);
    *(ptr_u *)(((char *)(v992)) + 80) = v990;
    *(ptr_u *)(((char *)(v992)) + 72) = (void *)sub_143e5e5e0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v990->f0x18_64)), ((struct class_1461fd800 *)(v988)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v990)) + 40)), ((struct class_1461fd800 *)(v988)));
    v993 = ((struct s_141f128f0_389 *)(*(ptr_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3))));
    v994 = ((char *)((void *)v993)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v994)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v993->f0x160_64)), ((struct class_1461fd800 *)(v994)));
    v993->f0x197_8 = 1;
    v993->f0x195_8 = 0;
    *(uint64_u *)(v980->f0x440_64 + 160) = *(uint64_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3));
    sub_143e5e6a0(((struct s_141f128f0_407 *)(sub_145b4ad70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(287);
    sub_1412ec180(287, 0, 0);
    v995 = (void *)v980->f0x2b0_64;
    *(uint64_u *)&local_fc8[168] = *(uint64_u *)(v980->f0x40_64 + ((uint64_t)(v980->f0x3c_32 - 1) << 3));
    v996 = ((struct s_141f128f0_390 *)(*(ptr_u *)(((char *)(v995)) + ((uint64_t)(v980->f0x2ac_32 - 1) << 3))));
    v997 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v998 = (struct s_141f128f0_391 *)sub_145dc2b00(v997, ((struct s_14179e3c0_0 *)(((char *)((void *)v997)) + 2152)));
    v999 = v996->f0x98_32;
    v996->f0x98_32 = v999 + 1;
    v1000 = ((char *)((void *)v996)) + ((int64_t)v999 << 4);
    *(ptr_u *)(((char *)(v1000)) + 80) = v998;
    *(ptr_u *)(((char *)(v1000)) + 72) = (void *)sub_143e5e5e0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v998->f0x18_64)), ((struct class_1461fd800 *)(v996)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v998)) + 40)), ((struct class_1461fd800 *)(v996)));
    v1001 = ((struct s_141f128f0_392 *)(*(ptr_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3))));
    v1002 = ((char *)((void *)v1001)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1002)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1001->f0x160_64)), ((struct class_1461fd800 *)(v1002)));
    v1001->f0x197_8 = 1;
    v1001->f0x195_8 = 0;
    *(uint64_u *)(v980->f0x440_64 + 168) = *(uint64_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3));
    v1003 = v980->f0x3c_32 - 1;
    v1004 = ((struct s_141f128f0_393 *)(*(ptr_u *)(v980->f0x40_64 + (v1003 << 3))));
    v1005 = (struct s_141f128f0_395 *)sub_144f2e340(((void *)(*(uint64_u *)(v1004->f0x80_64 + 32))), v1004->f0x88_32);
    v1006 = v1005->f0xf08_16;
    v1007 = (void *)v1005->f0xf00_64;
    if (v1006 != v1005->f0xf0a_16) {
        v1008 = v1006;
        v1009 = v1007;
    } else {
        v1009 = (void *)sub_144d9c140(8, ((uint64_t)v1006 << 3) + 32);
        if (v1006 != 0) {
            memcpy(v1009, v1007, (uint32_t)v1006 << 3);
        }
        if (v1007 != NULL) {
            sub_144d9c130(((uint64_t)(v1007)));
        }
        v1010 = *(ptr_u *)&local_fc8[64];
        v1005->f0xf0a_16 = v1006 + 4;
        v1005->f0xf00_64 = (uint64_t)v1009;
        v1008 = v1005->f0xf08_16;
        v1003 = *(uint32_u *)v1010 - 1;
    }
    v1011 = *(uint64_u *)&local_fc8[120];
    v1005->f0xf08_16 = v1008 + 1;
    *(uint64_u *)(((char *)(v1009)) + ((uint64_t)(uint16_t)v1008 << 3)) = v1011;
    v1012 = *(ptr_u *)&local_fc8[56];
    v1004->f0xf6_8 = 1;
    v1013 = ((struct s_141f128f0_396 *)(*(ptr_u *)(*(uint64_u *)v1012 + (v1003 << 3))));
    v1014 = (struct s_141f128f0_398 *)sub_144f2e340(((void *)(*(uint64_u *)(v1013->f0x80_64 + 32))), v1013->f0x88_32);
    v1015 = v1014->f0xf08_16;
    v1016 = (void *)v1014->f0xf00_64;
    if (v1015 != v1014->f0xf0a_16) {
        v1017 = v1015;
        v1018 = v1016;
    } else {
        v1018 = (void *)sub_144d9c140(8, ((uint64_t)v1015 << 3) + 32);
        if (v1015 != 0) {
            memcpy(v1018, v1016, (uint32_t)v1015 << 3);
        }
        if (v1016 != NULL) {
            sub_144d9c130(((uint64_t)(v1016)));
        }
        v1014->f0xf0a_16 = v1015 + 4;
        v1014->f0xf00_64 = (uint64_t)v1018;
        v1017 = v1014->f0xf08_16;
    }
    v1019 = *(uint64_u *)&local_fc8[88];
    v1014->f0xf08_16 = v1017 + 1;
    *(uint64_u *)(((char *)(v1018)) + ((uint64_t)(uint16_t)v1017 << 3)) = v1019;
    v1013->f0xf6_8 = 1;
    sub_1412ec180(82, 1, 1);
    v1020 = *(uint64_u *)(v980->f0x40_64 + ((uint64_t)(v980->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1020 = *(uint32_u *)v1020 | 0x400;
    sub_143e5e6b0(((struct s_14179e3c0_0 *)(sub_145dc2c00(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(168);
    sub_1412ec180(168, 0, 0);
    v1021 = *(uint64_u *)(v980->f0x40_64 + ((uint64_t)(v980->f0x3c_32 - 1) << 3));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3)))), 1);
    v1022 = *(uint64_u *)(v980->f0x40_64 + ((uint64_t)(v980->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1022 = *(uint32_u *)v1022 | 0x400;
    *(ptr_u *)local_620 = local_ee0;
    *(ptr_u *)&local_620[8] = (void *)sub_143e5e6c0;
    *(ptr_u *)&local_620[16] = (void *)sub_140004380;
    *(ptr_u *)&local_620[24] = (void *)sub_140004380;
    v1023 = (struct s_141c86590_16 *)sub_141c86590(local_620, 0x3b419b04, 0);
    v1024 = v980->f0x3c_32;
    *(ptr_u *)&local_fc8[208] = v1023;
    *(uint64_u *)&local_fc8[144] = v1021;
    if (v1021 != 0) {
        v1025 = *(ptr_u *)&local_fc8[56];
        v1026 = ((struct s_141f128f0_401 *)(*(ptr_u *)(*(uint64_u *)v1025 + ((uint64_t)(v1024 - 1) << 3))));
        v1027 = (struct s_141f128f0_403 *)sub_144f2e340(((void *)(*(uint64_u *)(v1026->f0x80_64 + 32))), v1026->f0x88_32);
        v1028 = v1027->f0xf08_16;
        v1029 = (void *)v1027->f0xf00_64;
        if (v1028 != v1027->f0xf0a_16) {
            v1030 = v1028;
            v1031 = v1029;
            v1032 = v1024;
        } else {
            v1031 = (void *)sub_144d9c140(8, ((uint64_t)v1028 << 3) + 32);
            if (v1028 != 0) {
                memcpy(v1031, v1029, (uint32_t)v1028 << 3);
            }
            if (v1029 != NULL) {
                sub_144d9c130(((uint64_t)(v1029)));
            }
            v1033 = *(ptr_u *)&local_fc8[64];
            v1027->f0xf0a_16 = v1028 + 4;
            v1027->f0xf00_64 = (uint64_t)v1031;
            v1030 = v1027->f0xf08_16;
            v1025 = *(ptr_u *)&local_fc8[56];
            v1032 = *(uint32_u *)v1033;
        }
        v1034 = *(uint64_u *)&local_fc8[144];
        v1027->f0xf08_16 = v1030 + 1;
        *(uint64_u *)(((char *)(v1031)) + ((uint64_t)(uint16_t)v1030 << 3)) = v1034;
        v1026->f0xf6_8 = 1;
    } else {
        v1025 = *(ptr_u *)&local_fc8[56];
        v1032 = v1024;
    }
    v1035 = *(uint64_u *)(*(uint64_u *)v1025 + ((uint64_t)(v1032 - 1) << 3)) + 232;
    v1036 = ((struct s_141f128f0_405 *)(*(ptr_u *)v1035));
    if (v1036 != NULL) {
        v1037 = v1036->f0x60_64;
        if (v1037 != 0) {
            ((fn_t)v1037)(((uint64_t)v1036 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1036, 104);
    }
    v1038 = (struct s_141f128f0_405 *)sub_144f97130(104);
    if (v1038 != NULL) {
        v1038->f0x50_64 = (uint64_t)sub_143e5e6d0;
        v1038->f0x58_64 = (uint64_t)sub_145955790;
        v1038->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1035 = v1038;
    sub_143e5e6e0(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v1039 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3))));
    v1040 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1041 = (struct s_141f128f0_407 *)sub_141d942e0(v1040, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v1040)) + 2232)));
    v1042 = v1039->f0x98_32;
    v1039->f0x98_32 = v1042 + 1;
    v1043 = ((char *)((void *)v1039)) + ((int64_t)v1042 << 4);
    *(ptr_u *)(((char *)(v1043)) + 80) = v1041;
    *(ptr_u *)(((char *)(v1043)) + 72) = (void *)sub_143cb4560;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1041->f0x18_64)), ((struct class_1461fd800 *)(v1039)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1041)) + 40)), ((struct class_1461fd800 *)(v1039)));
    *(uint64_u *)(v980->f0x440_64 + 208) = *(uint64_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3));
    v1044 = ((struct s_141f128f0_408 *)(*(ptr_u *)(v980->f0x40_64 + ((uint64_t)(v980->f0x3c_32 - 1) << 3))));
    v1045 = (struct s_141f128f0_409 *)v1044->f0x80_64;
    *(ptr_u *)&local_fc8[120] = v1044;
    v1046 = (struct s_141f128f0_410 *)sub_144f2e340(((void *)(v1045->f0x20_64)), v1044->f0x88_32);
    v1047 = v1046->f0xf08_16;
    v1048 = (void *)v1046->f0xf00_64;
    if (v1047 != v1046->f0xf0a_16) {
        v1049 = v1047;
        v1050 = v1048;
    } else {
        v1050 = (void *)sub_144d9c140(8, ((uint64_t)v1047 << 3) + 32);
        if (v1047 != 0) {
            memcpy(v1050, v1048, (uint32_t)v1047 << 3);
        }
        if (v1048 != NULL) {
            sub_144d9c130(((uint64_t)(v1048)));
        }
        v1046->f0xf0a_16 = v1047 + 4;
        v1046->f0xf00_64 = (uint64_t)v1050;
        v1049 = v1046->f0xf08_16;
    }
    v1051 = *(uint64_u *)&local_fc8[88];
    v1046->f0xf08_16 = v1049 + 1;
    *(uint64_u *)(((char *)(v1050)) + ((uint64_t)(uint16_t)v1049 << 3)) = v1051;
    *(uint8_t *)(*(uint64_u *)&local_fc8[120] + 246) = 1;
    sub_143e5e6f0(((struct s_141f128f0_407 *)(sub_145b619b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(463);
    sub_1412ec180(463, 0, 0);
    v1052 = ((struct s_141f128f0_412 *)(*(ptr_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3))));
    v1053 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1054 = (struct s_141f128f0_413 *)sub_142029870(v1053, ((struct s_14179e3c0_0 *)(((char *)((void *)v1053)) + 2232)));
    v1055 = v1052->f0x98_32;
    v1052->f0x98_32 = v1055 + 1;
    v1056 = ((char *)((void *)v1052)) + ((int64_t)v1055 << 4);
    *(ptr_u *)(((char *)(v1056)) + 80) = v1054;
    *(ptr_u *)(((char *)(v1056)) + 72) = (void *)sub_143519540;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1054->f0x18_64)), ((struct class_1461fd800 *)(v1052)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1054)) + 40)), ((struct class_1461fd800 *)(v1052)));
    v1057 = v980->f0x3c_32 - 1;
    v1058 = ((struct s_141f128f0_414 *)(*(ptr_u *)(v980->f0x40_64 + (v1057 << 3))));
    v1059 = (struct s_141f128f0_416 *)sub_144f2e340(((void *)(*(uint64_u *)(v1058->f0x80_64 + 32))), v1058->f0x88_32);
    v1060 = v1059->f0xf08_16;
    v1061 = (void *)v1059->f0xf00_64;
    if (v1060 != v1059->f0xf0a_16) {
        v1062 = v1060;
        v1063 = v1061;
    } else {
        v1063 = (void *)sub_144d9c140(8, ((uint64_t)v1060 << 3) + 32);
        if (v1060 != 0) {
            memcpy(v1063, v1061, (uint32_t)v1060 << 3);
        }
        if (v1061 != NULL) {
            sub_144d9c130(((uint64_t)(v1061)));
        }
        v1064 = *(ptr_u *)&local_fc8[64];
        v1059->f0xf0a_16 = v1060 + 4;
        v1059->f0xf00_64 = (uint64_t)v1063;
        v1062 = v1059->f0xf08_16;
        v1057 = *(uint32_u *)v1064 - 1;
    }
    v1065 = *(uint64_u *)&local_fc8[120];
    v1066 = *(ptr_u *)&local_fc8[56];
    v1059->f0xf08_16 = v1062 + 1;
    *(uint64_u *)(((char *)(v1063)) + ((uint64_t)(uint16_t)v1062 << 3)) = v1065;
    v1058->f0xf6_8 = 1;
    v1067 = ((struct s_141f128f0_417 *)(*(ptr_u *)(*(uint64_u *)v1066 + (v1057 << 3))));
    v1068 = (struct s_141f128f0_419 *)sub_144f2e340(((void *)(*(uint64_u *)(v1067->f0x80_64 + 32))), v1067->f0x88_32);
    v1069 = v1068->f0xf08_16;
    v1070 = (void *)v1068->f0xf00_64;
    if (v1069 != v1068->f0xf0a_16) {
        v1071 = v1069;
        v1072 = v1070;
    } else {
        v1072 = (void *)sub_144d9c140(8, ((uint64_t)v1069 << 3) + 32);
        if (v1069 != 0) {
            memcpy(v1072, v1070, (uint32_t)v1069 << 3);
        }
        if (v1070 != NULL) {
            sub_144d9c130(((uint64_t)(v1070)));
        }
        v1073 = *(ptr_u *)&local_fc8[64];
        v1068->f0xf0a_16 = v1069 + 4;
        v1068->f0xf00_64 = (uint64_t)v1072;
        v1071 = v1068->f0xf08_16;
        v1066 = *(ptr_u *)&local_fc8[56];
        v1057 = *(uint32_u *)v1073 - 1;
    }
    v1074 = *(uint64_u *)&local_fc8[88];
    v1068->f0xf08_16 = v1071 + 1;
    *(uint64_u *)(((char *)(v1072)) + ((uint64_t)(uint16_t)v1071 << 3)) = v1074;
    v1067->f0xf6_8 = 1;
    v1075 = ((struct s_141f128f0_420 *)(*(ptr_u *)(*(uint64_u *)v1066 + (v1057 << 3))));
    v1076 = (struct s_141f128f0_422 *)sub_144f2e340(((void *)(*(uint64_u *)(v1075->f0x80_64 + 32))), v1075->f0x88_32);
    v1077 = v1076->f0xf08_16;
    v1078 = (void *)v1076->f0xf00_64;
    if (v1077 != v1076->f0xf0a_16) {
        v1079 = v1077;
        v1080 = v1078;
    } else {
        v1080 = (void *)sub_144d9c140(8, ((uint64_t)v1077 << 3) + 32);
        if (v1077 != 0) {
            memcpy(v1080, v1078, (uint32_t)v1077 << 3);
        }
        if (v1078 != NULL) {
            sub_144d9c130(((uint64_t)(v1078)));
        }
        v1081 = *(ptr_u *)&local_fc8[64];
        v1076->f0xf0a_16 = v1077 + 4;
        v1076->f0xf00_64 = (uint64_t)v1080;
        v1079 = v1076->f0xf08_16;
        v1066 = *(ptr_u *)&local_fc8[56];
        v1057 = *(uint32_u *)v1081 - 1;
    }
    v1082 = *(uint64_u *)&local_fc8[96];
    v1076->f0xf08_16 = v1079 + 1;
    *(uint64_u *)(((char *)(v1080)) + ((uint64_t)(uint16_t)v1079 << 3)) = v1082;
    v1075->f0xf6_8 = 1;
    v1083 = ((struct s_141f128f0_423 *)(*(ptr_u *)(*(uint64_u *)v1066 + (v1057 << 3))));
    v1084 = (struct s_141f128f0_425 *)sub_144f2e340(((void *)(*(uint64_u *)(v1083->f0x80_64 + 32))), v1083->f0x88_32);
    v1085 = v1084->f0xf08_16;
    v1086 = (void *)v1084->f0xf00_64;
    if (v1085 != v1084->f0xf0a_16) {
        v1087 = v1085;
        v1088 = v1086;
    } else {
        v1088 = (void *)sub_144d9c140(8, ((uint64_t)v1085 << 3) + 32);
        if (v1085 != 0) {
            memcpy(v1088, v1086, (uint32_t)v1085 << 3);
        }
        if (v1086 != NULL) {
            sub_144d9c130(((uint64_t)(v1086)));
        }
        v1089 = *(ptr_u *)&local_fc8[64];
        v1084->f0xf0a_16 = v1085 + 4;
        v1084->f0xf00_64 = (uint64_t)v1088;
        v1087 = v1084->f0xf08_16;
        v1066 = *(ptr_u *)&local_fc8[56];
        v1057 = *(uint32_u *)v1089 - 1;
    }
    v1090 = *(uint64_u *)&local_fc8[136];
    v1084->f0xf08_16 = v1087 + 1;
    *(uint64_u *)(((char *)(v1088)) + ((uint64_t)(uint16_t)v1087 << 3)) = v1090;
    v1083->f0xf6_8 = 1;
    v1091 = ((struct s_141f128f0_426 *)(*(ptr_u *)(*(uint64_u *)v1066 + (v1057 << 3))));
    v1092 = (struct s_141f128f0_428 *)sub_144f2e340(((void *)(*(uint64_u *)(v1091->f0x80_64 + 32))), v1091->f0x88_32);
    v1093 = v1092->f0xf08_16;
    v1094 = (void *)v1092->f0xf00_64;
    if (v1093 != v1092->f0xf0a_16) {
        v1095 = v1093;
        v1096 = v1094;
    } else {
        v1096 = (void *)sub_144d9c140(8, ((uint64_t)v1093 << 3) + 32);
        if (v1093 != 0) {
            memcpy(v1096, v1094, (uint32_t)v1093 << 3);
        }
        if (v1094 != NULL) {
            sub_144d9c130(((uint64_t)(v1094)));
        }
        v1092->f0xf0a_16 = v1093 + 4;
        v1092->f0xf00_64 = (uint64_t)v1096;
        v1095 = v1092->f0xf08_16;
    }
    v1097 = *(uint64_u *)&local_fc8[104];
    v1092->f0xf08_16 = v1095 + 1;
    *(uint64_u *)(((char *)(v1096)) + ((uint64_t)(uint16_t)v1095 << 3)) = v1097;
    v1091->f0xf6_8 = 1;
    sub_143e5e700(((struct s_141f128f0_407 *)(sub_145b5e6b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(460);
    sub_1412ec180(460, 0, 0);
    v1098 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3))));
    v1099 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1100 = (struct s_141f128f0_430 *)sub_145dac7e0(v1099, ((struct s_14179e3c0_0 *)(((char *)((void *)v1099)) + 2232)));
    v1101 = v1098->f0x98_32;
    v1098->f0x98_32 = v1101 + 1;
    v1102 = ((char *)((void *)v1098)) + ((int64_t)v1101 << 4);
    *(ptr_u *)(((char *)(v1102)) + 80) = v1100;
    *(ptr_u *)(((char *)(v1102)) + 72) = (void *)sub_143cb4460;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1100->f0x18_64)), ((struct class_1461fd800 *)(v1098)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1100)) + 40)), ((struct class_1461fd800 *)(v1098)));
    v1103 = ((struct s_141f128f0_431 *)(*(ptr_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3))));
    v1104 = ((char *)((void *)v1103)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1104)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1103->f0x160_64)), ((struct class_1461fd800 *)(v1104)));
    v1103->f0x197_8 = 1;
    v1103->f0x195_8 = 0;
    *(uint64_u *)(v980->f0x440_64 + 16) = *(uint64_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3));
    v1105 = ((struct s_141f128f0_432 *)(*(ptr_u *)(v980->f0x40_64 + ((uint64_t)(v980->f0x3c_32 - 1) << 3))));
    v1106 = (struct s_141f128f0_434 *)sub_144f2e340(((void *)(*(uint64_u *)(v1105->f0x80_64 + 32))), v1105->f0x88_32);
    v1107 = v1106->f0xf08_16;
    v1108 = (void *)v1106->f0xf00_64;
    if (v1107 != v1106->f0xf0a_16) {
        v1109 = v1107;
        v1110 = v1108;
    } else {
        v1110 = (void *)sub_144d9c140(8, ((uint64_t)v1107 << 3) + 32);
        if (v1107 != 0) {
            memcpy(v1110, v1108, (uint32_t)v1107 << 3);
        }
        if (v1108 != NULL) {
            sub_144d9c130(((uint64_t)(v1108)));
        }
        v1106->f0xf0a_16 = v1107 + 4;
        v1106->f0xf00_64 = (uint64_t)v1110;
        v1109 = v1106->f0xf08_16;
        v980 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    }
    v1111 = *(uint64_u *)&local_fc8[120];
    v1106->f0xf08_16 = v1109 + 1;
    *(uint64_u *)(((char *)(v1110)) + ((uint64_t)(uint16_t)v1109 << 3)) = v1111;
    v1105->f0xf6_8 = 1;
    sub_143e5e710(((struct s_141f128f0_407 *)(sub_145b5e6b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(460);
    sub_1412ec180(460, 0, 0);
    v1112 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3))));
    v1113 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1114 = (struct s_141f128f0_436 *)sub_145dac7e0(v1113, ((struct s_14179e3c0_0 *)(((char *)((void *)v1113)) + 2232)));
    v1115 = v1112->f0x98_32;
    v1112->f0x98_32 = v1115 + 1;
    v1116 = ((char *)((void *)v1112)) + ((int64_t)v1115 << 4);
    *(ptr_u *)(((char *)(v1116)) + 80) = v1114;
    *(ptr_u *)(((char *)(v1116)) + 72) = (void *)sub_143cb4460;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1114->f0x18_64)), ((struct class_1461fd800 *)(v1112)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1114)) + 40)), ((struct class_1461fd800 *)(v1112)));
    v1117 = ((struct s_141f128f0_437 *)(*(ptr_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3))));
    v1118 = ((char *)((void *)v1117)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1118)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1117->f0x160_64)), ((struct class_1461fd800 *)(v1118)));
    v1117->f0x197_8 = 1;
    v1117->f0x195_8 = 0;
    *(uint64_u *)v980->f0x440_64 = *(uint64_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3));
    v1119 = ((struct s_141f128f0_438 *)(*(ptr_u *)(v980->f0x40_64 + ((uint64_t)(v980->f0x3c_32 - 1) << 3))));
    v1120 = (struct s_141f128f0_440 *)sub_144f2e340(((void *)(*(uint64_u *)(v1119->f0x80_64 + 32))), v1119->f0x88_32);
    v1121 = v1120->f0xf08_16;
    v1122 = (void *)v1120->f0xf00_64;
    if (v1121 != v1120->f0xf0a_16) {
        v1123 = v1121;
        v1124 = v1122;
    } else {
        v1124 = (void *)sub_144d9c140(8, ((uint64_t)v1121 << 3) + 32);
        if (v1121 != 0) {
            memcpy(v1124, v1122, (uint32_t)v1121 << 3);
        }
        if (v1122 != NULL) {
            sub_144d9c130(((uint64_t)(v1122)));
        }
        v1120->f0xf0a_16 = v1121 + 4;
        v1120->f0xf00_64 = (uint64_t)v1124;
        v1123 = v1120->f0xf08_16;
    }
    v1120->f0xf08_16 = v1123 + 1;
    *(ptr_u *)(((char *)(v1124)) + ((uint64_t)(uint16_t)v1123 << 3)) = v1105;
    v1119->f0xf6_8 = 1;
    *(ptr_u *)local_640 = local_ee0;
    *(ptr_u *)&local_640[8] = (void *)sub_143e5e720;
    *(ptr_u *)&local_640[16] = (void *)sub_140004380;
    *(ptr_u *)&local_640[24] = (void *)sub_140004380;
    sub_141c86590(local_640, 0xf7745cf0, 0);
    v1125 = *(ptr_u *)&local_fc8[56];
    v1126 = *(uint32_u *)*(uint64_u *)&local_fc8[64] - 1;
    v1127 = ((struct s_141f128f0_441 *)(*(ptr_u *)(*(uint64_u *)v1125 + (v1126 << 3))));
    v1128 = (struct s_141f128f0_443 *)sub_144f2e340(((void *)(*(uint64_u *)(v1127->f0x80_64 + 32))), v1127->f0x88_32);
    v1129 = v1128->f0xf08_16;
    v1130 = (void *)v1128->f0xf00_64;
    if (v1129 != v1128->f0xf0a_16) {
        v1131 = v1129;
        v1132 = v1130;
    } else {
        v1132 = (void *)sub_144d9c140(8, ((uint64_t)v1129 << 3) + 32);
        if (v1129 != 0) {
            memcpy(v1132, v1130, (uint32_t)v1129 << 3);
        }
        if (v1130 != NULL) {
            sub_144d9c130(((uint64_t)(v1130)));
        }
        v1133 = *(ptr_u *)&local_fc8[64];
        v1128->f0xf0a_16 = v1129 + 4;
        v1128->f0xf00_64 = (uint64_t)v1132;
        v1131 = v1128->f0xf08_16;
        v1125 = *(ptr_u *)&local_fc8[56];
        v1126 = *(uint32_u *)v1133 - 1;
    }
    v1134 = *(uint64_u *)&local_fc8[88];
    v1128->f0xf08_16 = v1131 + 1;
    *(uint64_u *)(((char *)(v1132)) + ((uint64_t)(uint16_t)v1131 << 3)) = v1134;
    v1127->f0xf6_8 = 1;
    v1135 = ((struct s_141f128f0_444 *)(*(ptr_u *)(*(uint64_u *)v1125 + (v1126 << 3))));
    v1136 = (struct s_141f128f0_446 *)sub_144f2e340(((void *)(*(uint64_u *)(v1135->f0x80_64 + 32))), v1135->f0x88_32);
    v1137 = v1136->f0xf08_16;
    v1138 = (void *)v1136->f0xf00_64;
    if (v1137 != v1136->f0xf0a_16) {
        v1139 = v1137;
        v1140 = v1138;
    } else {
        v1140 = (void *)sub_144d9c140(8, ((uint64_t)v1137 << 3) + 32);
        if (v1137 != 0) {
            memcpy(v1140, v1138, (uint32_t)v1137 << 3);
        }
        if (v1138 != NULL) {
            sub_144d9c130(((uint64_t)(v1138)));
        }
        v1136->f0xf0a_16 = v1137 + 4;
        v1136->f0xf00_64 = (uint64_t)v1140;
        v1139 = v1136->f0xf08_16;
    }
    v1141 = *(uint64_u *)&local_fc8[144];
    v1142 = *(uint64_u *)&local_fc8[208];
    v1136->f0xf08_16 = v1139 + 1;
    *(uint64_u *)(((char *)(v1140)) + ((uint64_t)(uint16_t)v1139 << 3)) = v1142;
    v1135->f0xf6_8 = 1;
    if (v1141 != 0) {
        v1143 = ((struct s_141f128f0_447 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_fc8[56] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3))));
        v1144 = (struct s_141f128f0_449 *)sub_144f2e340(((void *)(*(uint64_u *)(v1143->f0x80_64 + 32))), v1143->f0x88_32);
        v1145 = v1144->f0xf08_16;
        v1146 = (void *)v1144->f0xf00_64;
        if (v1145 != v1144->f0xf0a_16) {
            v1147 = v1145;
            v1148 = v1146;
        } else {
            v1148 = (void *)sub_144d9c140(8, ((uint64_t)v1145 << 3) + 32);
            if (v1145 != 0) {
                memcpy(v1148, v1146, (uint32_t)v1145 << 3);
            }
            if (v1146 != NULL) {
                sub_144d9c130(((uint64_t)(v1146)));
            }
            v1144->f0xf0a_16 = v1145 + 4;
            v1144->f0xf00_64 = (uint64_t)v1148;
            v1147 = v1144->f0xf08_16;
        }
        v1149 = *(uint64_u *)&local_fc8[144];
        v1144->f0xf08_16 = v1147 + 1;
        *(uint64_u *)(((char *)(v1148)) + ((uint64_t)(uint16_t)v1147 << 3)) = v1149;
        v1143->f0xf6_8 = 1;
    }
    sub_143e5e730(((struct s_14179e3c0_0 *)(sub_145d9fca0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(200);
    sub_1412ec180(200, 0, 0);
    v1150 = ((struct s_141ecb340_77 *)(*(ptr_u *)(v980->f0x40_64 + ((uint64_t)(v980->f0x3c_32 - 1) << 3))));
    v1150->f0xd8_32 = v1150->f0xd8_32 | 0x400;
    *(ptr_u *)&local_fc8[96] = v1150;
    v1151 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3))));
    v1152 = ((char *)((void *)v1151)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1152)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1151->f0x160_64)), ((struct class_1461fd800 *)(v1152)));
    v1151->f0x197_8 = 1;
    v1151->f0x195_8 = 0;
    *(uint64_u *)(v980->f0x440_64 + 64) = *(uint64_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3));
    v1153 = v980->f0x3c_32 - 1;
    v1154 = ((struct s_141f128f0_452 *)(*(ptr_u *)(v980->f0x40_64 + (v1153 << 3))));
    v1155 = (struct s_141f128f0_454 *)sub_144f2e340(((void *)(*(uint64_u *)(v1154->f0x80_64 + 32))), v1154->f0x88_32);
    v1156 = v1155->f0xf08_16;
    v1157 = (void *)v1155->f0xf00_64;
    if (v1156 != v1155->f0xf0a_16) {
        v1158 = v1156;
        v1159 = v1157;
    } else {
        v1159 = (void *)sub_144d9c140(8, ((uint64_t)v1156 << 3) + 32);
        if (v1156 != 0) {
            memcpy(v1159, v1157, (uint32_t)v1156 << 3);
        }
        if (v1157 != NULL) {
            sub_144d9c130(((uint64_t)(v1157)));
        }
        v1160 = *(ptr_u *)&local_fc8[64];
        v1155->f0xf0a_16 = v1156 + 4;
        v1155->f0xf00_64 = (uint64_t)v1159;
        v1158 = v1155->f0xf08_16;
        v1153 = *(uint32_u *)v1160 - 1;
    }
    v1161 = *(uint64_u *)&local_fc8[88];
    v1155->f0xf08_16 = v1158 + 1;
    *(uint64_u *)(((char *)(v1159)) + ((uint64_t)(uint16_t)v1158 << 3)) = v1161;
    v1162 = *(ptr_u *)&local_fc8[56];
    v1154->f0xf6_8 = 1;
    v1163 = ((struct s_141f128f0_455 *)(*(ptr_u *)(*(uint64_u *)v1162 + (v1153 << 3))));
    v1164 = (struct s_141f128f0_457 *)sub_144f2e340(((void *)(*(uint64_u *)(v1163->f0x80_64 + 32))), v1163->f0x88_32);
    v1165 = v1164->f0xf08_16;
    v1166 = (void *)v1164->f0xf00_64;
    if (v1165 != v1164->f0xf0a_16) {
        v1167 = v1165;
        v1168 = v1166;
    } else {
        v1168 = (void *)sub_144d9c140(8, ((uint64_t)v1165 << 3) + 32);
        if (v1165 != 0) {
            memcpy(v1168, v1166, (uint32_t)v1165 << 3);
        }
        if (v1166 != NULL) {
            sub_144d9c130(((uint64_t)(v1166)));
        }
        v1164->f0xf0a_16 = v1165 + 4;
        v1164->f0xf00_64 = (uint64_t)v1168;
        v1167 = v1164->f0xf08_16;
    }
    v1169 = *(uint64_u *)&local_fc8[144];
    v1170 = *(uint64_u *)&local_fc8[208];
    v1164->f0xf08_16 = v1167 + 1;
    *(uint64_u *)(((char *)(v1168)) + ((uint64_t)(uint16_t)v1167 << 3)) = v1170;
    v1163->f0xf6_8 = 1;
    if (v1169 != 0) {
        v1171 = ((struct s_141f128f0_458 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_fc8[56] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3))));
        v1172 = (struct s_141f128f0_460 *)sub_144f2e340(((void *)(*(uint64_u *)(v1171->f0x80_64 + 32))), v1171->f0x88_32);
        v1173 = v1172->f0xf08_16;
        v1174 = (void *)v1172->f0xf00_64;
        if (v1173 != v1172->f0xf0a_16) {
            v1175 = v1173;
            v1176 = v1174;
        } else {
            v1176 = (void *)sub_144d9c140(8, ((uint64_t)v1173 << 3) + 32);
            if (v1173 != 0) {
                memcpy(v1176, v1174, (uint32_t)v1173 << 3);
            }
            if (v1174 != NULL) {
                sub_144d9c130(((uint64_t)(v1174)));
            }
            v1172->f0xf0a_16 = v1173 + 4;
            v1172->f0xf00_64 = (uint64_t)v1176;
            v1175 = v1172->f0xf08_16;
        }
        v1177 = *(uint64_u *)&local_fc8[144];
        v1172->f0xf08_16 = v1175 + 1;
        *(uint64_u *)(((char *)(v1176)) + ((uint64_t)(uint16_t)v1175 << 3)) = v1177;
        v1171->f0xf6_8 = 1;
    }
    sub_1412ec180(88, 0, 1);
    sub_143e5e740(((struct s_141f128f0_407 *)(sub_145b5f030(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(457);
    sub_1412ec180(457, 0, 0);
    v1178 = ((struct s_141f128f0_461 *)(*(ptr_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3))));
    v1179 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1180 = (struct s_141f128f0_462 *)sub_145dc2c70(v1179, ((struct s_14179e3c0_0 *)(((char *)((void *)v1179)) + 2232)));
    v1181 = v1178->f0x98_32;
    v1178->f0x98_32 = v1181 + 1;
    v1182 = ((char *)((void *)v1178)) + ((int64_t)v1181 << 4);
    *(ptr_u *)(((char *)(v1182)) + 80) = v1180;
    *(ptr_u *)(((char *)(v1182)) + 72) = (void *)sub_145887430;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1180->f0x18_64)), ((struct class_1461fd800 *)(v1178)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1180)) + 40)), ((struct class_1461fd800 *)(v1178)));
    v1183 = v980->f0x3c_32 - 1;
    v1184 = ((struct s_141f128f0_463 *)(*(ptr_u *)(v980->f0x40_64 + (v1183 << 3))));
    v1185 = (struct s_141f128f0_465 *)sub_144f2e340(((void *)(*(uint64_u *)(v1184->f0x80_64 + 32))), v1184->f0x88_32);
    v1186 = v1185->f0xf08_16;
    v1187 = (void *)v1185->f0xf00_64;
    if (v1186 != v1185->f0xf0a_16) {
        v1188 = v1186;
        v1189 = v1187;
    } else {
        v1189 = (void *)sub_144d9c140(8, ((uint64_t)v1186 << 3) + 32);
        if (v1186 != 0) {
            memcpy(v1189, v1187, (uint32_t)v1186 << 3);
        }
        if (v1187 != NULL) {
            sub_144d9c130(((uint64_t)(v1187)));
        }
        v1190 = *(ptr_u *)&local_fc8[64];
        v1185->f0xf0a_16 = v1186 + 4;
        v1185->f0xf00_64 = (uint64_t)v1189;
        v1188 = v1185->f0xf08_16;
        v1183 = *(uint32_u *)v1190 - 1;
    }
    v1191 = *(uint64_u *)&local_fc8[120];
    v1185->f0xf08_16 = v1188 + 1;
    *(uint64_u *)(((char *)(v1189)) + ((uint64_t)(uint16_t)v1188 << 3)) = v1191;
    v1192 = *(ptr_u *)&local_fc8[56];
    v1184->f0xf6_8 = 1;
    v1193 = ((struct s_141f128f0_466 *)(*(ptr_u *)(*(uint64_u *)v1192 + (v1183 << 3))));
    v1194 = (struct s_141f128f0_468 *)sub_144f2e340(((void *)(*(uint64_u *)(v1193->f0x80_64 + 32))), v1193->f0x88_32);
    v1195 = v1194->f0xf08_16;
    v1196 = (void *)v1194->f0xf00_64;
    if (v1195 != v1194->f0xf0a_16) {
        v1197 = v1195;
        v1198 = v1196;
    } else {
        v1198 = (void *)sub_144d9c140(8, ((uint64_t)v1195 << 3) + 32);
        if (v1195 != 0) {
            memcpy(v1198, v1196, (uint32_t)v1195 << 3);
        }
        if (v1196 != NULL) {
            sub_144d9c130(((uint64_t)(v1196)));
        }
        v1194->f0xf0a_16 = v1195 + 4;
        v1194->f0xf00_64 = (uint64_t)v1198;
        v1197 = v1194->f0xf08_16;
    }
    v1199 = *(uint64_u *)&local_fc8[88];
    v1194->f0xf08_16 = v1197 + 1;
    *(uint64_u *)(((char *)(v1198)) + ((uint64_t)(uint16_t)v1197 << 3)) = v1199;
    v1193->f0xf6_8 = 1;
    sub_143e5e750(((struct s_141f128f0_407 *)(sub_145b5f030(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(457);
    sub_1412ec180(457, 0, 0);
    v1200 = ((struct s_141f128f0_383 *)(*(ptr_u *)(v980->f0x2b0_64 + ((uint64_t)(v980->f0x2ac_32 - 1) << 3))));
    v1201 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1202 = (struct s_141f128f0_470 *)sub_145dc2c70(v1201, ((struct s_14179e3c0_0 *)(((char *)((void *)v1201)) + 2232)));
    v1203 = v1200->f0x98_32;
    v1200->f0x98_32 = v1203 + 1;
    v1204 = ((char *)((void *)v1200)) + ((int64_t)v1203 << 4);
    *(ptr_u *)(((char *)(v1204)) + 80) = v1202;
    *(ptr_u *)(((char *)(v1204)) + 72) = (void *)sub_145887430;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1202->f0x18_64)), ((struct class_1461fd800 *)(v1200)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1202)) + 40)), ((struct class_1461fd800 *)(v1200)));
    v1205 = v980->f0x3c_32 - 1;
    v1206 = ((struct s_141f128f0_471 *)(*(ptr_u *)(v980->f0x40_64 + (v1205 << 3))));
    v1207 = (struct s_141f128f0_473 *)sub_144f2e340(((void *)(*(uint64_u *)(v1206->f0x80_64 + 32))), v1206->f0x88_32);
    v1208 = v1207->f0xf08_16;
    v1209 = (void *)v1207->f0xf00_64;
    if (v1208 != v1207->f0xf0a_16) {
        v1210 = v1208;
        v1211 = v1209;
    } else {
        v1211 = (void *)sub_144d9c140(8, ((uint64_t)v1208 << 3) + 32);
        v1212 = *(ptr_u *)&local_fc8[64];
        if (v1208 != 0) {
            memcpy(v1211, v1209, (uint32_t)v1208 << 3);
        }
        if (v1209 != NULL) {
            sub_144d9c130(((uint64_t)(v1209)));
        }
        v1207->f0xf0a_16 = v1208 + 4;
        v1207->f0xf00_64 = (uint64_t)v1211;
        v1210 = v1207->f0xf08_16;
        v1205 = *(uint32_u *)v1212 - 1;
    }
    v1213 = *(uint64_u *)&local_fc8[96];
    v1214 = *(ptr_u *)&local_fc8[56];
    *(ptr_u *)&local_fc8[144] = v1206;
    v1207->f0xf08_16 = v1210 + 1;
    *(uint64_u *)(((char *)(v1211)) + ((uint64_t)(uint16_t)v1210 << 3)) = v1213;
    v1206->f0xf6_8 = 1;
    v1215 = ((struct s_141f128f0_474 *)(*(ptr_u *)(*(uint64_u *)v1214 + (v1205 << 3))));
    v1216 = (struct s_141f128f0_476 *)sub_144f2e340(((void *)(*(uint64_u *)(v1215->f0x80_64 + 32))), v1215->f0x88_32);
    v1217 = v1216->f0xf08_16;
    v1218 = (void *)v1216->f0xf00_64;
    if (v1217 != v1216->f0xf0a_16) {
        v1219 = v1217;
        v1220 = v1218;
    } else {
        v1220 = (void *)sub_144d9c140(8, ((uint64_t)v1217 << 3) + 32);
        if (v1217 != 0) {
            memcpy(v1220, v1218, (uint32_t)v1217 << 3);
        }
        if (v1218 != NULL) {
            sub_144d9c130(((uint64_t)(v1218)));
        }
        v1221 = *(ptr_u *)&local_fc8[64];
        v1216->f0xf0a_16 = v1217 + 4;
        v1216->f0xf00_64 = (uint64_t)v1220;
        v1219 = v1216->f0xf08_16;
        v1214 = *(ptr_u *)&local_fc8[56];
        v1205 = *(uint32_u *)v1221 - 1;
    }
    v1216->f0xf08_16 = v1219 + 1;
    *(ptr_u *)(((char *)(v1220)) + ((uint64_t)(uint16_t)v1219 << 3)) = v1184;
    v1215->f0xf6_8 = 1;
    v1222 = ((struct s_141f128f0_477 *)(*(ptr_u *)(*(uint64_u *)v1214 + (v1205 << 3))));
    v1223 = (struct s_141f128f0_479 *)sub_144f2e340(((void *)(*(uint64_u *)(v1222->f0x80_64 + 32))), v1222->f0x88_32);
    v1224 = v1223->f0xf08_16;
    v1225 = (void *)v1223->f0xf00_64;
    if (v1224 != v1223->f0xf0a_16) {
        v1226 = v1224;
        v1227 = v1225;
    } else {
        v1227 = (void *)sub_144d9c140(8, ((uint64_t)v1224 << 3) + 32);
        if (v1224 != 0) {
            memcpy(v1227, v1225, (uint32_t)v1224 << 3);
        }
        if (v1225 != NULL) {
            sub_144d9c130(((uint64_t)(v1225)));
        }
        v1228 = *(ptr_u *)&local_fc8[64];
        v1223->f0xf0a_16 = v1224 + 4;
        v1223->f0xf00_64 = (uint64_t)v1227;
        v1226 = v1223->f0xf08_16;
        v1205 = *(uint32_u *)v1228 - 1;
    }
    v1229 = *(uint64_u *)&local_fc8[88];
    v1230 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v1223->f0xf08_16 = v1226 + 1;
    *(uint64_u *)(((char *)(v1227)) + ((uint64_t)(uint16_t)v1226 << 3)) = v1229;
    v1222->f0xf6_8 = 1;
    v1231 = *(uint64_u *)(v1230->f0x40_64 + (v1205 << 3)) + 216;
    *(uint32_u *)v1231 = *(uint32_u *)v1231 | 0x400;
    sub_143e5e760(((struct s_141f128f0_407 *)(sub_145b5e910(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(458);
    sub_1412ec180(458, 0, 0);
    v1232 = ((struct s_141f128f0_481 *)(*(ptr_u *)(v1230->f0x2b0_64 + ((uint64_t)(v1230->f0x2ac_32 - 1) << 3))));
    v1233 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1234 = (struct s_141f128f0_482 *)sub_145dacbd0(v1233, ((struct s_14179e3c0_0 *)(((char *)((void *)v1233)) + 2232)));
    v1235 = v1232->f0x98_32;
    v1232->f0x98_32 = v1235 + 1;
    v1236 = ((char *)((void *)v1232)) + ((int64_t)v1235 << 4);
    *(ptr_u *)(((char *)(v1236)) + 80) = v1234;
    *(ptr_u *)(((char *)(v1236)) + 72) = (void *)sub_1458be130;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1234->f0x18_64)), ((struct class_1461fd800 *)(v1232)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1234)) + 40)), ((struct class_1461fd800 *)(v1232)));
    v1237 = *(uint64_u *)(v1230->f0x40_64 + ((uint64_t)(v1230->f0x3c_32 - 1) << 3));
    *(ptr_u *)local_660 = local_ee0;
    *(ptr_u *)&local_660[8] = (void *)sub_143e5e770;
    *(ptr_u *)&local_660[16] = (void *)sub_140004380;
    *(ptr_u *)&local_660[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fc8[120] = v1237;
    v1238 = (struct s_141c86590_16 *)sub_141c86590(local_660, 0x215f7e17, 0);
    v1239 = *(uint64_u *)&local_fc8[160];
    v1240 = v1230->f0x3c_32;
    *(ptr_u *)&local_ee0[184] = v1238;
    if (v1239 != 0) {
        v1241 = *(ptr_u *)&local_fc8[56];
        v1242 = ((struct s_141f128f0_483 *)(*(ptr_u *)(*(uint64_u *)v1241 + ((uint64_t)(v1240 - 1) << 3))));
        v1243 = (struct s_141f128f0_485 *)sub_144f2e340(((void *)(*(uint64_u *)(v1242->f0x80_64 + 32))), v1242->f0x88_32);
        v1244 = v1243->f0xf08_16;
        v1245 = (void *)v1243->f0xf00_64;
        if (v1244 != v1243->f0xf0a_16) {
            v1246 = v1244;
            v1247 = v1245;
            v1248 = v1240;
        } else {
            v1247 = (void *)sub_144d9c140(8, ((uint64_t)v1244 << 3) + 32);
            if (v1244 != 0) {
                memcpy(v1247, v1245, (uint32_t)v1244 << 3);
            }
            if (v1245 != NULL) {
                sub_144d9c130(((uint64_t)(v1245)));
            }
            v1249 = *(ptr_u *)&local_fc8[64];
            v1243->f0xf0a_16 = v1244 + 4;
            v1243->f0xf00_64 = (uint64_t)v1247;
            v1246 = v1243->f0xf08_16;
            v1241 = *(ptr_u *)&local_fc8[56];
            v1248 = *(uint32_u *)v1249;
        }
        v1250 = *(uint64_u *)&local_fc8[160];
        v1243->f0xf08_16 = v1246 + 1;
        *(uint64_u *)(((char *)(v1247)) + ((uint64_t)(uint16_t)v1246 << 3)) = v1250;
        v1242->f0xf6_8 = 1;
    } else {
        v1241 = *(ptr_u *)&local_fc8[56];
        v1248 = v1240;
    }
    if (*(uint64_u *)&local_fc8[168] != 0) {
        v1251 = ((struct s_141f128f0_486 *)(*(ptr_u *)(*(uint64_u *)v1241 + ((uint64_t)(uint32_t)(v1248 - 1) << 3))));
        v1252 = (struct s_141f128f0_488 *)sub_144f2e340(((void *)(*(uint64_u *)(v1251->f0x80_64 + 32))), v1251->f0x88_32);
        v1253 = v1252->f0xf08_16;
        v1254 = (void *)v1252->f0xf00_64;
        if (v1253 != v1252->f0xf0a_16) {
            v1255 = v1253;
            v1256 = v1254;
        } else {
            v1256 = (void *)sub_144d9c140(8, ((uint64_t)v1253 << 3) + 32);
            if (v1253 != 0) {
                memcpy(v1256, v1254, (uint32_t)v1253 << 3);
            }
            if (v1254 != NULL) {
                sub_144d9c130(((uint64_t)(v1254)));
            }
            v1257 = *(ptr_u *)&local_fc8[64];
            v1252->f0xf0a_16 = v1253 + 4;
            v1252->f0xf00_64 = (uint64_t)v1256;
            v1255 = v1252->f0xf08_16;
            v1241 = *(ptr_u *)&local_fc8[56];
            v1248 = *(uint32_u *)v1257;
        }
        v1258 = *(uint64_u *)&local_fc8[168];
        v1252->f0xf08_16 = v1255 + 1;
        *(uint64_u *)(((char *)(v1256)) + ((uint64_t)(uint16_t)v1255 << 3)) = v1258;
        v1251->f0xf6_8 = 1;
    }
    v1259 = (uint32_t)v1248 - 1;
    v1260 = ((struct s_141f128f0_489 *)(*(ptr_u *)(*(uint64_u *)v1241 + (v1259 << 3))));
    v1261 = (struct s_141f128f0_491 *)sub_144f2e340(((void *)(*(uint64_u *)(v1260->f0x80_64 + 32))), v1260->f0x88_32);
    v1262 = v1261->f0xf08_16;
    v1263 = (void *)v1261->f0xf00_64;
    if (v1262 != v1261->f0xf0a_16) {
        v1264 = v1262;
        v1265 = v1263;
    } else {
        v1265 = (void *)sub_144d9c140(8, ((uint64_t)v1262 << 3) + 32);
        if (v1262 != 0) {
            memcpy(v1265, v1263, (uint32_t)v1262 << 3);
        }
        if (v1263 != NULL) {
            sub_144d9c130(((uint64_t)(v1263)));
        }
        v1266 = *(ptr_u *)&local_fc8[64];
        v1261->f0xf0a_16 = v1262 + 4;
        v1261->f0xf00_64 = (uint64_t)v1265;
        v1264 = v1261->f0xf08_16;
        v1241 = *(ptr_u *)&local_fc8[56];
        v1259 = *(uint32_u *)v1266 - 1;
    }
    v1267 = *(uint64_u *)&local_fc8[96];
    v1261->f0xf08_16 = v1264 + 1;
    *(uint64_u *)(((char *)(v1265)) + ((uint64_t)(uint16_t)v1264 << 3)) = v1267;
    v1260->f0xf6_8 = 1;
    v1268 = ((struct s_141f128f0_492 *)(*(ptr_u *)(*(uint64_u *)v1241 + (v1259 << 3))));
    v1269 = (struct s_141f128f0_494 *)sub_144f2e340(((void *)(*(uint64_u *)(v1268->f0x80_64 + 32))), v1268->f0x88_32);
    v1270 = v1269->f0xf08_16;
    v1271 = (void *)v1269->f0xf00_64;
    if (v1270 != v1269->f0xf0a_16) {
        v1272 = v1270;
        v1273 = v1271;
    } else {
        v1273 = (void *)sub_144d9c140(8, ((uint64_t)v1270 << 3) + 32);
        if (v1270 != 0) {
            memcpy(v1273, v1271, (uint32_t)v1270 << 3);
        }
        if (v1271 != NULL) {
            sub_144d9c130(((uint64_t)(v1271)));
        }
        v1274 = *(ptr_u *)&local_fc8[64];
        v1269->f0xf0a_16 = v1270 + 4;
        v1269->f0xf00_64 = (uint64_t)v1273;
        v1272 = v1269->f0xf08_16;
        v1241 = *(ptr_u *)&local_fc8[56];
        v1259 = *(uint32_u *)v1274 - 1;
    }
    v1269->f0xf08_16 = v1272 + 1;
    *(ptr_u *)(((char *)(v1273)) + ((uint64_t)(uint16_t)v1272 << 3)) = v1184;
    v1268->f0xf6_8 = 1;
    v1275 = ((struct s_141f128f0_495 *)(*(ptr_u *)(*(uint64_u *)v1241 + (v1259 << 3))));
    v1276 = (struct s_141f128f0_497 *)sub_144f2e340(((void *)(*(uint64_u *)(v1275->f0x80_64 + 32))), v1275->f0x88_32);
    v1277 = v1276->f0xf08_16;
    v1278 = (void *)v1276->f0xf00_64;
    if (v1277 != v1276->f0xf0a_16) {
        v1279 = v1277;
        v1280 = v1278;
    } else {
        v1280 = (void *)sub_144d9c140(8, ((uint64_t)v1277 << 3) + 32);
        if (v1277 != 0) {
            memcpy(v1280, v1278, (uint32_t)v1277 << 3);
        }
        if (v1278 != NULL) {
            sub_144d9c130(((uint64_t)(v1278)));
        }
        v1281 = *(ptr_u *)&local_fc8[64];
        v1276->f0xf0a_16 = v1277 + 4;
        v1276->f0xf00_64 = (uint64_t)v1280;
        v1279 = v1276->f0xf08_16;
        v1241 = *(ptr_u *)&local_fc8[56];
        v1259 = *(uint32_u *)v1281 - 1;
    }
    v1282 = *(uint64_u *)&local_fc8[120];
    v1276->f0xf08_16 = v1279 + 1;
    *(uint64_u *)(((char *)(v1280)) + ((uint64_t)(uint16_t)v1279 << 3)) = v1282;
    v1275->f0xf6_8 = 1;
    v1283 = *(ptr_u *)&local_fc8[64];
    v1284 = ((struct s_141f128f0_498 *)(*(ptr_u *)(*(uint64_u *)v1241 + (v1259 << 3))));
    v1284->f0xd8_32 = v1284->f0xd8_32 | 0x400;
    v1285 = (struct s_141f128f0_499 *)v1284->f0xe8_64;
    if (v1285 != NULL) {
        v1286 = v1285->f0x60_64;
        if (v1286 != 0) {
            ((fn_t)v1286)(((uint64_t)v1285 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1285, 104);
    }
    v1287 = (struct s_141f128f0_499 *)sub_144f97130(104);
    if (v1287 != NULL) {
        v1287->f0x50_64 = (uint64_t)sub_143e5e790;
        v1287->f0x58_64 = (uint64_t)sub_145955790;
        v1287->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1284->f0xe8_64 = (uint64_t)v1287;
    *(ptr_u *)local_680 = local_ee0;
    *(ptr_u *)&local_680[8] = (void *)sub_143e5e7b0;
    *(ptr_u *)&local_680[16] = (void *)sub_140004380;
    *(ptr_u *)&local_680[24] = (void *)sub_140004380;
    v1288 = (struct s_141c86590_16 *)sub_141c86590(local_680, 0x76a7a9ec, 0);
    v1289 = *(uint32_u *)v1283;
    v1290 = *(ptr_u *)&local_fc8[56];
    *(ptr_u *)&local_fc8[208] = v1288;
    v1291 = ((struct s_141f128f0_500 *)(*(ptr_u *)(*(uint64_u *)v1290 + ((uint64_t)(v1289 - 1) << 3))));
    v1292 = (struct s_141f128f0_502 *)sub_144f2e340(((void *)(*(uint64_u *)(v1291->f0x80_64 + 32))), v1291->f0x88_32);
    v1293 = v1292->f0xf08_16;
    v1294 = (void *)v1292->f0xf00_64;
    if (v1293 != v1292->f0xf0a_16) {
        v1295 = v1293;
        v1296 = v1294;
        v1297 = v1289;
    } else {
        v1296 = (void *)sub_144d9c140(8, ((uint64_t)v1293 << 3) + 32);
        if (v1293 != 0) {
            memcpy(v1296, v1294, (uint32_t)v1293 << 3);
        }
        if (v1294 != NULL) {
            sub_144d9c130(((uint64_t)(v1294)));
        }
        v1298 = *(ptr_u *)&local_fc8[64];
        v1292->f0xf0a_16 = v1293 + 4;
        v1292->f0xf00_64 = (uint64_t)v1296;
        v1295 = v1292->f0xf08_16;
        v1290 = *(ptr_u *)&local_fc8[56];
        v1297 = *(uint32_u *)v1298;
    }
    v1299 = *(uint64_u *)&local_fc8[160];
    v1300 = *(uint64_u *)&local_ee0[184];
    v1292->f0xf08_16 = v1295 + 1;
    *(uint64_u *)(((char *)(v1296)) + ((uint64_t)(uint16_t)v1295 << 3)) = v1300;
    v1291->f0xf6_8 = 1;
    if (v1299 != 0) {
        v1301 = ((struct s_141f128f0_503 *)(*(ptr_u *)(*(uint64_u *)v1290 + ((uint64_t)(uint32_t)(v1297 - 1) << 3))));
        v1302 = (struct s_141f128f0_505 *)sub_144f2e340(((void *)(*(uint64_u *)(v1301->f0x80_64 + 32))), v1301->f0x88_32);
        v1303 = v1302->f0xf08_16;
        v1304 = (void *)v1302->f0xf00_64;
        if (v1303 != v1302->f0xf0a_16) {
            v1305 = v1303;
            v1306 = v1304;
        } else {
            v1306 = (void *)sub_144d9c140(8, ((uint64_t)v1303 << 3) + 32);
            if (v1303 != 0) {
                memcpy(v1306, v1304, (uint32_t)v1303 << 3);
            }
            if (v1304 != NULL) {
                sub_144d9c130(((uint64_t)(v1304)));
            }
            v1307 = *(ptr_u *)&local_fc8[64];
            v1302->f0xf0a_16 = v1303 + 4;
            v1302->f0xf00_64 = (uint64_t)v1306;
            v1305 = v1302->f0xf08_16;
            v1290 = *(ptr_u *)&local_fc8[56];
            v1297 = *(uint32_u *)v1307;
        }
        v1308 = *(uint64_u *)&local_fc8[160];
        v1302->f0xf08_16 = v1305 + 1;
        *(uint64_u *)(((char *)(v1306)) + ((uint64_t)(uint16_t)v1305 << 3)) = v1308;
        v1301->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_fc8[168] != 0) {
        v1309 = ((struct s_141f128f0_506 *)(*(ptr_u *)(*(uint64_u *)v1290 + ((uint64_t)(uint32_t)(v1297 - 1) << 3))));
        v1310 = (struct s_141f128f0_508 *)sub_144f2e340(((void *)(*(uint64_u *)(v1309->f0x80_64 + 32))), v1309->f0x88_32);
        v1311 = v1310->f0xf08_16;
        v1312 = (void *)v1310->f0xf00_64;
        if (v1311 != v1310->f0xf0a_16) {
            v1313 = v1311;
            v1314 = v1312;
        } else {
            v1314 = (void *)sub_144d9c140(8, ((uint64_t)v1311 << 3) + 32);
            if (v1311 != 0) {
                memcpy(v1314, v1312, (uint32_t)v1311 << 3);
            }
            if (v1312 != NULL) {
                sub_144d9c130(((uint64_t)(v1312)));
            }
            v1315 = *(ptr_u *)&local_fc8[64];
            v1310->f0xf0a_16 = v1311 + 4;
            v1310->f0xf00_64 = (uint64_t)v1314;
            v1313 = v1310->f0xf08_16;
            v1290 = *(ptr_u *)&local_fc8[56];
            v1297 = *(uint32_u *)v1315;
        }
        v1316 = *(uint64_u *)&local_fc8[168];
        v1310->f0xf08_16 = v1313 + 1;
        *(uint64_u *)(((char *)(v1314)) + ((uint64_t)(uint16_t)v1313 << 3)) = v1316;
        v1309->f0xf6_8 = 1;
    }
    v1317 = (uint32_t)v1297 - 1;
    v1318 = ((struct s_141f128f0_509 *)(*(ptr_u *)(*(uint64_u *)v1290 + (v1317 << 3))));
    v1319 = (struct s_141f128f0_511 *)sub_144f2e340(((void *)(*(uint64_u *)(v1318->f0x80_64 + 32))), v1318->f0x88_32);
    v1320 = v1319->f0xf08_16;
    v1321 = (void *)v1319->f0xf00_64;
    if (v1320 != v1319->f0xf0a_16) {
        v1322 = v1320;
        v1323 = v1321;
    } else {
        v1323 = (void *)sub_144d9c140(8, ((uint64_t)v1320 << 3) + 32);
        if (v1320 != 0) {
            memcpy(v1323, v1321, (uint32_t)v1320 << 3);
        }
        if (v1321 != NULL) {
            sub_144d9c130(((uint64_t)(v1321)));
        }
        v1324 = *(ptr_u *)&local_fc8[64];
        v1319->f0xf0a_16 = v1320 + 4;
        v1319->f0xf00_64 = (uint64_t)v1323;
        v1322 = v1319->f0xf08_16;
        v1290 = *(ptr_u *)&local_fc8[56];
        v1317 = *(uint32_u *)v1324 - 1;
    }
    v1325 = *(uint64_u *)&local_fc8[96];
    v1319->f0xf08_16 = v1322 + 1;
    *(uint64_u *)(((char *)(v1323)) + ((uint64_t)(uint16_t)v1322 << 3)) = v1325;
    v1318->f0xf6_8 = 1;
    v1326 = ((struct s_141f128f0_512 *)(*(ptr_u *)(*(uint64_u *)v1290 + (v1317 << 3))));
    v1327 = (struct s_141f128f0_514 *)sub_144f2e340(((void *)(*(uint64_u *)(v1326->f0x80_64 + 32))), v1326->f0x88_32);
    v1328 = v1327->f0xf08_16;
    v1329 = (void *)v1327->f0xf00_64;
    if (v1328 != v1327->f0xf0a_16) {
        v1330 = v1328;
        v1331 = v1329;
    } else {
        v1331 = (void *)sub_144d9c140(8, ((uint64_t)v1328 << 3) + 32);
        if (v1328 != 0) {
            memcpy(v1331, v1329, (uint32_t)v1328 << 3);
        }
        if (v1329 != NULL) {
            sub_144d9c130(((uint64_t)(v1329)));
        }
        v1332 = *(ptr_u *)&local_fc8[64];
        v1327->f0xf0a_16 = v1328 + 4;
        v1327->f0xf00_64 = (uint64_t)v1331;
        v1330 = v1327->f0xf08_16;
        v1290 = *(ptr_u *)&local_fc8[56];
        v1317 = *(uint32_u *)v1332 - 1;
    }
    v1327->f0xf08_16 = v1330 + 1;
    *(ptr_u *)(((char *)(v1331)) + ((uint64_t)(uint16_t)v1330 << 3)) = v1184;
    v1326->f0xf6_8 = 1;
    v1333 = ((struct s_141f128f0_515 *)(*(ptr_u *)(*(uint64_u *)v1290 + (v1317 << 3))));
    v1334 = (struct s_141f128f0_517 *)sub_144f2e340(((void *)(*(uint64_u *)(v1333->f0x80_64 + 32))), v1333->f0x88_32);
    v1335 = v1334->f0xf08_16;
    v1336 = (void *)v1334->f0xf00_64;
    if (v1335 != v1334->f0xf0a_16) {
        v1337 = v1335;
        v1338 = v1336;
        v1339 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    } else {
        v1338 = (void *)sub_144d9c140(8, ((uint64_t)v1335 << 3) + 32);
        v1339 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
        if (v1335 != 0) {
            memcpy(v1338, v1336, (uint32_t)v1335 << 3);
        }
        if (v1336 != NULL) {
            sub_144d9c130(((uint64_t)(v1336)));
        }
        v1340 = *(ptr_u *)&local_fc8[64];
        v1334->f0xf0a_16 = v1335 + 4;
        v1334->f0xf00_64 = (uint64_t)v1338;
        v1337 = v1334->f0xf08_16;
        v1290 = *(ptr_u *)&local_fc8[56];
        v1317 = *(uint32_u *)v1340 - 1;
    }
    v1341 = *(uint64_u *)&local_fc8[120];
    v1334->f0xf08_16 = v1337 + 1;
    *(uint64_u *)(((char *)(v1338)) + ((uint64_t)(uint16_t)v1337 << 3)) = v1341;
    v1333->f0xf6_8 = 1;
    v1342 = ((struct s_141f128f0_518 *)(*(ptr_u *)(*(uint64_u *)v1290 + (v1317 << 3))));
    v1343 = (struct s_141f128f0_520 *)sub_144f2e340(((void *)(*(uint64_u *)(v1342->f0x80_64 + 32))), v1342->f0x88_32);
    v1344 = v1343->f0xf08_16;
    v1345 = (void *)v1343->f0xf00_64;
    if (v1344 != v1343->f0xf0a_16) {
        v1346 = v1344;
        v1347 = v1345;
    } else {
        v1347 = (void *)sub_144d9c140(8, ((uint64_t)v1344 << 3) + 32);
        if (v1344 != 0) {
            memcpy(v1347, v1345, (uint32_t)v1344 << 3);
        }
        if (v1345 != NULL) {
            sub_144d9c130(((uint64_t)(v1345)));
        }
        v1348 = *(ptr_u *)&local_fc8[64];
        v1343->f0xf0a_16 = v1344 + 4;
        v1343->f0xf00_64 = (uint64_t)v1347;
        v1346 = v1343->f0xf08_16;
        v1290 = *(ptr_u *)&local_fc8[56];
        v1317 = *(uint32_u *)v1348 - 1;
    }
    v1349 = *(uint64_u *)&local_fc8[112];
    v1343->f0xf08_16 = v1346 + 1;
    *(uint64_u *)(((char *)(v1347)) + ((uint64_t)(uint16_t)v1346 << 3)) = v1349;
    v1342->f0xf6_8 = 1;
    v1350 = ((struct s_141f128f0_521 *)(*(ptr_u *)(*(uint64_u *)v1290 + (v1317 << 3))));
    v1350->f0xd8_32 = v1350->f0xd8_32 | 0x400;
    v1351 = (struct s_141f128f0_522 *)v1350->f0xe8_64;
    if (v1351 != NULL) {
        v1352 = v1351->f0x60_64;
        if (v1352 != 0) {
            ((fn_t)v1352)(((uint64_t)v1351 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1351, 104);
    }
    v1353 = (struct s_141f128f0_522 *)sub_144f97130(104);
    if (v1353 != NULL) {
        v1353->f0x50_64 = (uint64_t)sub_143e5e7d0;
        v1353->f0x58_64 = (uint64_t)sub_145955790;
        v1353->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1350->f0xe8_64 = (uint64_t)v1353;
    *(ptr_u *)local_ee0 = v1339;
    *(ptr_u *)local_6a0 = local_ee0;
    *(ptr_u *)&local_6a0[8] = (void *)sub_143e5e7e0;
    *(ptr_u *)&local_6a0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_6a0[24] = (void *)sub_140004380;
    v1354 = (struct s_141c86590_16 *)sub_141c86590(local_6a0, 0x781c0fb, 0);
    v1355 = v1339->f0x3c_32;
    *(ptr_u *)&local_fc8[112] = v1354;
    v1356 = v1355 - 1;
    v1357 = ((struct s_141f128f0_523 *)(*(ptr_u *)(v1339->f0x40_64 + (v1356 << 3))));
    v1358 = (struct s_141f128f0_525 *)sub_144f2e340(((void *)(*(uint64_u *)(v1357->f0x80_64 + 32))), v1357->f0x88_32);
    v1359 = v1358->f0xf08_16;
    v1360 = (void *)v1358->f0xf00_64;
    v1361 = *(uint64_u *)&local_fc8[208];
    if (v1359 != v1358->f0xf0a_16) {
        v1362 = v1359;
        v1363 = v1360;
    } else {
        v1363 = (void *)sub_144d9c140(8, ((uint64_t)v1359 << 3) + 32);
        if (v1359 != 0) {
            memcpy(v1363, v1360, (uint32_t)v1359 << 3);
        }
        if (v1360 != NULL) {
            sub_144d9c130(((uint64_t)(v1360)));
        }
        v1364 = *(ptr_u *)&local_fc8[64];
        v1358->f0xf0a_16 = v1359 + 4;
        v1358->f0xf00_64 = (uint64_t)v1363;
        v1362 = v1358->f0xf08_16;
        v1290 = *(ptr_u *)&local_fc8[56];
        v1356 = *(uint32_u *)v1364 - 1;
    }
    v1358->f0xf08_16 = v1362 + 1;
    *(uint64_u *)(((char *)(v1363)) + ((uint64_t)(uint16_t)v1362 << 3)) = v1361;
    v1357->f0xf6_8 = 1;
    v1365 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v1366 = ((struct s_141f128f0_526 *)(*(ptr_u *)(*(uint64_u *)v1290 + (v1356 << 3))));
    v1366->f0xd8_32 = v1366->f0xd8_32 | 0x400;
    v1367 = (struct s_141f128f0_527 *)v1366->f0xe8_64;
    if (v1367 != NULL) {
        v1368 = v1367->f0x60_64;
        if (v1368 != 0) {
            ((fn_t)v1368)(((uint64_t)v1367 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1367, 104);
    }
    v1369 = (struct s_141f128f0_527 *)sub_144f97130(104);
    if (v1369 != NULL) {
        v1369->f0x50_64 = (uint64_t)sub_143e5e7d0;
        v1369->f0x58_64 = (uint64_t)sub_140004380;
        v1369->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1370 = *(uint64_u *)&local_fc8[112];
    v1366->f0xe8_64 = (uint64_t)v1369;
    v1365->f0xd78_64 = (uint64_t)v1365;
    v1365->f0xd80_64 = v1370;
    v1371 = v1365->f0xd10_64;
    if (v1371 != 0) {
        ((fn_t)v1371)(((uint64_t)v1365 + 3295) & 0xfffffffffffffff0);
    }
    v1365->f0xd00_64 = (uint64_t)sub_143e5e820;
    v1365->f0xd08_64 = (uint64_t)sub_1422b2820;
    v1365->f0xd10_64 = (uint64_t)sub_140004380;
    *(ptr_u *)local_ee0 = v1365;
    *(ptr_u *)local_6c0 = local_ee0;
    *(ptr_u *)&local_6c0[8] = (void *)sub_143e5e830;
    *(ptr_u *)&local_6c0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_6c0[24] = (void *)sub_140004380;
    v1372 = (struct s_141c86590_16 *)sub_141c86590(local_6c0, 0x7a606442, 0);
    v1373 = v1365->f0x3c_32 - 1;
    v1374 = ((struct s_141f128f0_528 *)(*(ptr_u *)(v1365->f0x40_64 + (v1373 << 3))));
    v1375 = (struct s_141f128f0_530 *)sub_144f2e340(((void *)(*(uint64_u *)(v1374->f0x80_64 + 32))), v1374->f0x88_32);
    v1376 = v1375->f0xf08_16;
    v1377 = (void *)v1375->f0xf00_64;
    if (v1376 != v1375->f0xf0a_16) {
        v1378 = v1376;
        v1379 = v1377;
    } else {
        v1379 = (void *)sub_144d9c140(8, ((uint64_t)v1376 << 3) + 32);
        if (v1376 != 0) {
            memcpy(v1379, v1377, (uint32_t)v1376 << 3);
        }
        v1380 = *(ptr_u *)&local_fc8[64];
        if (v1377 != NULL) {
            sub_144d9c130(((uint64_t)(v1377)));
        }
        v1375->f0xf0a_16 = v1376 + 4;
        v1375->f0xf00_64 = (uint64_t)v1379;
        v1378 = v1375->f0xf08_16;
        v1373 = *(uint32_u *)v1380 - 1;
    }
    v1381 = *(uint64_u *)&local_fc8[112];
    v1382 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v1375->f0xf08_16 = v1378 + 1;
    *(uint64_u *)(((char *)(v1379)) + ((uint64_t)(uint16_t)v1378 << 3)) = v1381;
    v1383 = *(ptr_u *)&local_fc8[56];
    v1374->f0xf6_8 = 1;
    v1384 = *(uint64_u *)(*(uint64_u *)v1383 + (v1373 << 3)) + 232;
    v1385 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v1384));
    if (v1385 != NULL) {
        v1386 = v1385->f0x60_64;
        if (v1386 != 0) {
            ((fn_t)v1386)(((uint64_t)v1385 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1385, 104);
    }
    v1387 = (struct s_141f128f0_532 *)sub_144f97130(104);
    if (v1387 != NULL) {
        v1387->f0x50_64 = (uint64_t)sub_143e5e7d0;
        v1387->f0x58_64 = (uint64_t)sub_140004380;
        v1387->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1384 = v1387;
    v1382->f0xe38_64 = (uint64_t)v1382;
    v1382->f0xe40_64 = (uint64_t)v1372;
    v1388 = v1382->f0xdd0_64;
    if (v1388 != 0) {
        ((fn_t)v1388)(((uint64_t)v1382 + 3487) & 0xfffffffffffffff0);
    }
    v1382->f0xdc0_64 = (uint64_t)sub_143e5e870;
    v1382->f0xdc8_64 = (uint64_t)sub_1422b2820;
    v1382->f0xdd0_64 = (uint64_t)sub_140004380;
    *(ptr_u *)local_6e0 = local_ee0;
    *(ptr_u *)&local_6e0[8] = (void *)sub_143e5e880;
    *(ptr_u *)&local_6e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_6e0[24] = (void *)sub_140004380;
    v1389 = (struct s_141c86590_16 *)sub_141c86590(local_6e0, 0x32d5e76a, 0);
    v1390 = v1382->f0x3c_32;
    *(ptr_u *)&local_fc8[112] = v1389;
    v1391 = v1390 - 1;
    v1392 = ((struct s_141f128f0_533 *)(*(ptr_u *)(v1382->f0x40_64 + (v1391 << 3))));
    v1393 = (struct s_141f128f0_535 *)sub_144f2e340(((void *)(*(uint64_u *)(v1392->f0x80_64 + 32))), v1392->f0x88_32);
    v1394 = v1393->f0xf08_16;
    v1395 = (void *)v1393->f0xf00_64;
    if (v1394 != v1393->f0xf0a_16) {
        v1396 = v1394;
        v1397 = v1395;
    } else {
        v1397 = (void *)sub_144d9c140(8, ((uint64_t)v1394 << 3) + 32);
        if (v1394 != 0) {
            memcpy(v1397, v1395, (uint32_t)v1394 << 3);
        }
        v1398 = *(ptr_u *)&local_fc8[64];
        if (v1395 != NULL) {
            sub_144d9c130(((uint64_t)(v1395)));
        }
        v1393->f0xf0a_16 = v1394 + 4;
        v1393->f0xf00_64 = (uint64_t)v1397;
        v1396 = v1393->f0xf08_16;
        v1391 = *(uint32_u *)v1398 - 1;
    }
    v1399 = *(ptr_u *)&local_fc8[56];
    v1400 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v1393->f0xf08_16 = v1396 + 1;
    *(ptr_u *)(((char *)(v1397)) + ((uint64_t)(uint16_t)v1396 << 3)) = v1372;
    v1392->f0xf6_8 = 1;
    v1401 = *(uint64_u *)(*(uint64_u *)v1399 + (v1391 << 3)) + 232;
    v1402 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1401));
    if (v1402 != NULL) {
        v1403 = v1402->f0x60_64;
        if (v1403 != 0) {
            ((fn_t)v1403)(((uint64_t)v1402 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1402, 104);
    }
    v1404 = (struct s_141f128f0_537 *)sub_144f97130(104);
    if (v1404 != NULL) {
        v1404->f0x50_64 = (uint64_t)sub_143e5e7d0;
        v1404->f0x58_64 = (uint64_t)sub_145955790;
        v1404->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1401 = v1404;
    *(ptr_u *)local_ee0 = v1400;
    *(ptr_u *)local_700 = local_ee0;
    *(ptr_u *)&local_700[8] = (void *)sub_143e5e8a0;
    *(ptr_u *)&local_700[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_700[24] = (void *)sub_140004380;
    v1405 = (struct s_141c86590_16 *)sub_141c86590(local_700, 0xaff3025f, 0);
    v1406 = v1400->f0x3c_32 - 1;
    v1407 = ((struct s_141f128f0_538 *)(*(ptr_u *)(v1400->f0x40_64 + (v1406 << 3))));
    v1408 = (struct s_141f128f0_540 *)sub_144f2e340(((void *)(*(uint64_u *)(v1407->f0x80_64 + 32))), v1407->f0x88_32);
    v1409 = v1408->f0xf08_16;
    v1410 = (void *)v1408->f0xf00_64;
    if (v1409 != v1408->f0xf0a_16) {
        v1411 = v1409;
        v1412 = v1410;
    } else {
        v1412 = (void *)sub_144d9c140(8, ((uint64_t)v1409 << 3) + 32);
        if (v1409 != 0) {
            memcpy(v1412, v1410, (uint32_t)v1409 << 3);
        }
        v1413 = *(ptr_u *)&local_fc8[64];
        if (v1410 != NULL) {
            sub_144d9c130(((uint64_t)(v1410)));
        }
        v1408->f0xf0a_16 = v1409 + 4;
        v1408->f0xf00_64 = (uint64_t)v1412;
        v1411 = v1408->f0xf08_16;
        v1406 = *(uint32_u *)v1413 - 1;
    }
    v1414 = *(uint64_u *)&local_fc8[112];
    v1415 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v1408->f0xf08_16 = v1411 + 1;
    *(uint64_u *)(((char *)(v1412)) + ((uint64_t)(uint16_t)v1411 << 3)) = v1414;
    v1416 = *(ptr_u *)&local_fc8[56];
    v1407->f0xf6_8 = 1;
    v1417 = *(uint64_u *)(*(uint64_u *)v1416 + (v1406 << 3)) + 232;
    v1418 = ((struct s_141ecb340_58 *)(*(ptr_u *)v1417));
    if (v1418 != NULL) {
        v1419 = v1418->f0x60_64;
        if (v1419 != 0) {
            ((fn_t)v1419)(((uint64_t)v1418 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1418, 104);
    }
    v1420 = (struct s_141f128f0_542 *)sub_144f97130(104);
    if (v1420 != NULL) {
        v1420->f0x50_64 = (uint64_t)sub_143e5e7d0;
        v1420->f0x58_64 = (uint64_t)sub_140004380;
        v1420->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1417 = v1420;
    v1415->f0xef8_64 = (uint64_t)v1415;
    v1415->f0xf00_64 = (uint64_t)v1405;
    v1421 = v1415->f0xe90_64;
    if (v1421 != 0) {
        ((fn_t)v1421)(((uint64_t)v1415 + 3679) & 0xfffffffffffffff0);
    }
    v1415->f0xe80_64 = (uint64_t)sub_143e5e8e0;
    v1415->f0xe88_64 = (uint64_t)sub_1422b2820;
    v1415->f0xe90_64 = (uint64_t)sub_140004380;
    *(ptr_u *)local_720 = local_ee0;
    *(ptr_u *)&local_720[8] = (void *)sub_143e5e8f0;
    *(ptr_u *)&local_720[16] = (void *)sub_140004380;
    *(ptr_u *)&local_720[24] = (void *)sub_140004380;
    v1422 = (struct s_141c86590_16 *)sub_141c86590(local_720, 0x59c9588, 0);
    v1423 = v1415->f0x3c_32;
    *(ptr_u *)&local_fc8[112] = v1422;
    v1424 = v1423 - 1;
    v1425 = ((struct s_141f128f0_543 *)(*(ptr_u *)(v1415->f0x40_64 + (v1424 << 3))));
    v1426 = (struct s_141f128f0_545 *)sub_144f2e340(((void *)(*(uint64_u *)(v1425->f0x80_64 + 32))), v1425->f0x88_32);
    v1427 = v1426->f0xf08_16;
    v1428 = (void *)v1426->f0xf00_64;
    if (v1427 != v1426->f0xf0a_16) {
        v1429 = v1427;
        v1430 = v1428;
        v1431 = *(ptr_u *)&local_fc8[64];
    } else {
        v1430 = (void *)sub_144d9c140(8, ((uint64_t)v1427 << 3) + 32);
        if (v1427 != 0) {
            memcpy(v1430, v1428, (uint32_t)v1427 << 3);
        }
        v1431 = *(ptr_u *)&local_fc8[64];
        if (v1428 != NULL) {
            sub_144d9c130(((uint64_t)(v1428)));
        }
        v1426->f0xf0a_16 = v1427 + 4;
        v1426->f0xf00_64 = (uint64_t)v1430;
        v1429 = v1426->f0xf08_16;
        v1424 = *(uint32_u *)v1431 - 1;
    }
    v1426->f0xf08_16 = v1429 + 1;
    *(ptr_u *)(((char *)(v1430)) + ((uint64_t)(uint16_t)v1429 << 3)) = v1405;
    v1432 = *(ptr_u *)&local_fc8[56];
    v1425->f0xf6_8 = 1;
    v1433 = *(uint64_u *)(*(uint64_u *)v1432 + (v1424 << 3)) + 216;
    *(uint32_u *)v1433 = *(uint32_u *)v1433 | 0x400;
    sub_1412ec180(88, 0, 1);
    v1434 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v1435 = *(uint64_u *)(*(uint64_u *)v1432 + ((uint64_t)(*(uint32_u *)v1431 - 1) << 3)) + 232;
    v1436 = ((struct s_141f128f0_548 *)(*(ptr_u *)v1435));
    if (v1436 != NULL) {
        v1437 = v1436->f0x60_64;
        if (v1437 != 0) {
            ((fn_t)v1437)(((uint64_t)v1436 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1436, 104);
    }
    v1438 = (struct s_141f128f0_548 *)sub_144f97130(104);
    if (v1438 != NULL) {
        v1438->f0x50_64 = (uint64_t)sub_143e5e7d0;
        v1438->f0x58_64 = (uint64_t)sub_145955790;
        v1438->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1435 = v1438;
    *(ptr_u *)local_740 = local_ee0;
    *(ptr_u *)&local_740[8] = (void *)sub_143e5e910;
    *(ptr_u *)&local_740[16] = (void *)sub_140004380;
    *(ptr_u *)&local_740[24] = (void *)sub_140004380;
    sub_141c86590(local_740, 0x7fe8bf88, 0);
    v1439 = *(uint64_u *)(*(uint64_u *)v1432 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3)) + 232;
    v1440 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v1439));
    if (v1440 != NULL) {
        v1441 = v1440->f0x60_64;
        if (v1441 != 0) {
            ((fn_t)v1441)(((uint64_t)v1440 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1440, 104);
    }
    v1442 = (struct s_141f128f0_550 *)sub_144f97130(104);
    if (v1442 != NULL) {
        v1442->f0x50_64 = (uint64_t)sub_143e5e920;
        v1442->f0x58_64 = (uint64_t)sub_145955790;
        v1442->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1439 = v1442;
    *(ptr_u *)local_760 = local_ee0;
    *(ptr_u *)&local_760[8] = (void *)sub_143e5e930;
    *(ptr_u *)&local_760[16] = (void *)sub_140004380;
    *(ptr_u *)&local_760[24] = (void *)sub_140004380;
    sub_141c86590(local_760, 0xb64431e4, 0);
    v1443 = *(uint32_u *)*(uint64_u *)&local_fc8[64] - 1;
    v1444 = ((struct s_141f128f0_551 *)(*(ptr_u *)(*(uint64_u *)v1432 + (v1443 << 3))));
    v1445 = (struct s_141f128f0_553 *)sub_144f2e340(((void *)(*(uint64_u *)(v1444->f0x80_64 + 32))), v1444->f0x88_32);
    v1446 = v1445->f0xf08_16;
    v1447 = (void *)v1445->f0xf00_64;
    if (v1446 != v1445->f0xf0a_16) {
        v1448 = v1446;
        v1449 = v1447;
    } else {
        v1449 = (void *)sub_144d9c140(8, ((uint64_t)v1446 << 3) + 32);
        if (v1446 != 0) {
            memcpy(v1449, v1447, (uint32_t)v1446 << 3);
        }
        if (v1447 != NULL) {
            sub_144d9c130(((uint64_t)(v1447)));
        }
        v1450 = *(ptr_u *)&local_fc8[64];
        v1445->f0xf0a_16 = v1446 + 4;
        v1445->f0xf00_64 = (uint64_t)v1449;
        v1448 = v1445->f0xf08_16;
        v1432 = *(ptr_u *)&local_fc8[56];
        v1443 = *(uint32_u *)v1450 - 1;
    }
    v1451 = *(uint64_u *)&local_fc8[88];
    v1445->f0xf08_16 = v1448 + 1;
    *(uint64_u *)(((char *)(v1449)) + ((uint64_t)(uint16_t)v1448 << 3)) = v1451;
    v1444->f0xf6_8 = 1;
    v1452 = *(uint64_u *)(*(uint64_u *)v1432 + (v1443 << 3)) + 232;
    v1453 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1452));
    if (v1453 != NULL) {
        v1454 = v1453->f0x60_64;
        if (v1454 != 0) {
            ((fn_t)v1454)(((uint64_t)v1453 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1453, 104);
    }
    v1455 = (struct s_141f128f0_555 *)sub_144f97130(104);
    if (v1455 != NULL) {
        v1455->f0x50_64 = (uint64_t)sub_143e5e970;
        v1455->f0x58_64 = (uint64_t)sub_145955790;
        v1455->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1452 = v1455;
    sub_143e5e980(((struct s_141f128f0_407 *)(sub_145b5f030(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(457);
    sub_1412ec180(457, 0, 0);
    v1456 = ((struct s_141f128f0_383 *)(*(ptr_u *)(v1434->f0x2b0_64 + ((uint64_t)(v1434->f0x2ac_32 - 1) << 3))));
    v1457 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v1458 = (struct s_141f128f0_557 *)sub_145dc2c70(v1457, ((struct s_14179e3c0_0 *)(((char *)((void *)v1457)) + 2232)));
    v1459 = v1456->f0x98_32;
    v1456->f0x98_32 = v1459 + 1;
    v1460 = ((char *)((void *)v1456)) + ((int64_t)v1459 << 4);
    *(ptr_u *)(((char *)(v1460)) + 80) = v1458;
    *(ptr_u *)(((char *)(v1460)) + 72) = (void *)sub_145887430;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1458->f0x18_64)), ((struct class_1461fd800 *)(v1456)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1458)) + 40)), ((struct class_1461fd800 *)(v1456)));
    v1461 = v1434->f0x3c_32 - 1;
    v1462 = ((struct s_141f128f0_558 *)(*(ptr_u *)(v1434->f0x40_64 + (v1461 << 3))));
    v1463 = (struct s_141f128f0_559 *)v1462->f0x80_64;
    *(ptr_u *)&local_fc8[160] = v1462;
    v1464 = (struct s_141f128f0_560 *)sub_144f2e340(((void *)(v1463->f0x20_64)), v1462->f0x88_32);
    v1465 = v1464->f0xf08_16;
    v1466 = (void *)v1464->f0xf00_64;
    if (v1465 != v1464->f0xf0a_16) {
        v1467 = v1465;
        v1468 = v1466;
    } else {
        v1468 = (void *)sub_144d9c140(8, ((uint64_t)v1465 << 3) + 32);
        if (v1465 != 0) {
            memcpy(v1468, v1466, (uint32_t)v1465 << 3);
        }
        if (v1466 != NULL) {
            sub_144d9c130(((uint64_t)(v1466)));
        }
        v1469 = *(ptr_u *)&local_fc8[64];
        v1464->f0xf0a_16 = v1465 + 4;
        v1464->f0xf00_64 = (uint64_t)v1468;
        v1467 = v1464->f0xf08_16;
        v1432 = *(ptr_u *)&local_fc8[56];
        v1461 = *(uint32_u *)v1469 - 1;
    }
    v1470 = *(uint64_u *)&local_fc8[144];
    v1464->f0xf08_16 = v1467 + 1;
    *(uint64_u *)(((char *)(v1468)) + ((uint64_t)(uint16_t)v1467 << 3)) = v1470;
    *(uint8_t *)(*(uint64_u *)&local_fc8[160] + 246) = 1;
    v1471 = ((struct s_141f128f0_562 *)(*(ptr_u *)(*(uint64_u *)v1432 + (v1461 << 3))));
    v1472 = (struct s_141f128f0_564 *)sub_144f2e340(((void *)(*(uint64_u *)(v1471->f0x80_64 + 32))), v1471->f0x88_32);
    v1473 = v1472->f0xf08_16;
    v1474 = (void *)v1472->f0xf00_64;
    if (v1473 != v1472->f0xf0a_16) {
        v1475 = v1473;
        v1476 = v1474;
    } else {
        v1476 = (void *)sub_144d9c140(8, ((uint64_t)v1473 << 3) + 32);
        if (v1473 != 0) {
            memcpy(v1476, v1474, (uint32_t)v1473 << 3);
        }
        if (v1474 != NULL) {
            sub_144d9c130(((uint64_t)(v1474)));
        }
        v1477 = *(ptr_u *)&local_fc8[64];
        v1472->f0xf0a_16 = v1473 + 4;
        v1472->f0xf00_64 = (uint64_t)v1476;
        v1475 = v1472->f0xf08_16;
        v1432 = *(ptr_u *)&local_fc8[56];
        v1461 = *(uint32_u *)v1477 - 1;
    }
    v1478 = *(uint64_u *)&local_fc8[112];
    v1472->f0xf08_16 = v1475 + 1;
    *(uint64_u *)(((char *)(v1476)) + ((uint64_t)(uint16_t)v1475 << 3)) = v1478;
    v1471->f0xf6_8 = 1;
    v1479 = ((struct s_141f128f0_565 *)(*(ptr_u *)(*(uint64_u *)v1432 + (v1461 << 3))));
    v1480 = (struct s_141f128f0_567 *)sub_144f2e340(((void *)(*(uint64_u *)(v1479->f0x80_64 + 32))), v1479->f0x88_32);
    v1481 = v1480->f0xf08_16;
    v1482 = (void *)v1480->f0xf00_64;
    if (v1481 != v1480->f0xf0a_16) {
        v1483 = v1481;
        v1484 = v1482;
    } else {
        v1484 = (void *)sub_144d9c140(8, ((uint64_t)v1481 << 3) + 32);
        if (v1481 != 0) {
            memcpy(v1484, v1482, (uint32_t)v1481 << 3);
        }
        if (v1482 != NULL) {
            sub_144d9c130(((uint64_t)(v1482)));
        }
        v1485 = *(ptr_u *)&local_fc8[64];
        v1480->f0xf0a_16 = v1481 + 4;
        v1480->f0xf00_64 = (uint64_t)v1484;
        v1483 = v1480->f0xf08_16;
        v1432 = *(ptr_u *)&local_fc8[56];
        v1461 = *(uint32_u *)v1485 - 1;
    }
    v1486 = *(uint64_u *)&local_fc8[136];
    v1480->f0xf08_16 = v1483 + 1;
    *(uint64_u *)(((char *)(v1484)) + ((uint64_t)(uint16_t)v1483 << 3)) = v1486;
    v1479->f0xf6_8 = 1;
    v1487 = ((struct s_141f128f0_568 *)(*(ptr_u *)(*(uint64_u *)v1432 + (v1461 << 3))));
    v1488 = (struct s_141f128f0_570 *)sub_144f2e340(((void *)(*(uint64_u *)(v1487->f0x80_64 + 32))), v1487->f0x88_32);
    v1489 = v1488->f0xf08_16;
    v1490 = (void *)v1488->f0xf00_64;
    if (v1489 != v1488->f0xf0a_16) {
        v1491 = v1489;
        v1492 = v1490;
    } else {
        v1492 = (void *)sub_144d9c140(8, ((uint64_t)v1489 << 3) + 32);
        if (v1489 != 0) {
            memcpy(v1492, v1490, (uint32_t)v1489 << 3);
        }
        if (v1490 != NULL) {
            sub_144d9c130(((uint64_t)(v1490)));
        }
        v1488->f0xf0a_16 = v1489 + 4;
        v1488->f0xf00_64 = (uint64_t)v1492;
        v1491 = v1488->f0xf08_16;
    }
    v1493 = *(uint64_u *)&local_fc8[104];
    v1488->f0xf08_16 = v1491 + 1;
    *(uint64_u *)(((char *)(v1492)) + ((uint64_t)(uint16_t)v1491 << 3)) = v1493;
    v1487->f0xf6_8 = 1;
    sub_1412ec180(88, 0, 1);
    sub_143e5e990(((struct s_141f128f0_407 *)(sub_145b3fcc0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(285);
    sub_1412ec180(285, 0, 0);
    v1494 = ((struct s_141f128f0_571 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_fc8[56] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3))));
    v1495 = (struct s_141f128f0_573 *)sub_144f2e340(((void *)(*(uint64_u *)(v1494->f0x80_64 + 32))), v1494->f0x88_32);
    v1496 = v1495->f0xf08_16;
    v1497 = (void *)v1495->f0xf00_64;
    if (v1496 != v1495->f0xf0a_16) {
        v1498 = v1496;
        v1499 = v1497;
    } else {
        v1499 = (void *)sub_144d9c140(8, ((uint64_t)v1496 << 3) + 32);
        if (v1496 != 0) {
            memcpy(v1499, v1497, (uint32_t)v1496 << 3);
        }
        if (v1497 != NULL) {
            sub_144d9c130(((uint64_t)(v1497)));
        }
        v1495->f0xf0a_16 = v1496 + 4;
        v1495->f0xf00_64 = (uint64_t)v1499;
        v1498 = v1495->f0xf08_16;
    }
    v1500 = *(uint64_u *)&local_fc8[88];
    v1495->f0xf08_16 = v1498 + 1;
    *(uint64_u *)(((char *)(v1499)) + ((uint64_t)(uint16_t)v1498 << 3)) = v1500;
    v1494->f0xf6_8 = 1;
    sub_143e5e9a0(((struct s_14179e3c0_0 *)(sub_145dc2d80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(150);
    sub_1412ec180(150, 0, 0);
    v1501 = ((struct s_141f128f0_574 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_fc8[56] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3))));
    v1502 = (struct s_141f128f0_576 *)sub_144f2e340(((void *)(*(uint64_u *)(v1501->f0x80_64 + 32))), v1501->f0x88_32);
    v1503 = v1502->f0xf08_16;
    v1504 = (void *)v1502->f0xf00_64;
    if (v1503 != v1502->f0xf0a_16) {
        v1505 = v1503;
        v1506 = v1504;
    } else {
        v1506 = (void *)sub_144d9c140(8, ((uint64_t)v1503 << 3) + 32);
        if (v1503 != 0) {
            memcpy(v1506, v1504, (uint32_t)v1503 << 3);
        }
        if (v1504 != NULL) {
            sub_144d9c130(((uint64_t)(v1504)));
        }
        v1502->f0xf0a_16 = v1503 + 4;
        v1502->f0xf00_64 = (uint64_t)v1506;
        v1505 = v1502->f0xf08_16;
    }
    v1507 = *(uint64_u *)&local_fc8[88];
    v1502->f0xf08_16 = v1505 + 1;
    *(uint64_u *)(((char *)(v1506)) + ((uint64_t)(uint16_t)v1505 << 3)) = v1507;
    v1501->f0xf6_8 = 1;
    sub_143e5e9b0(((struct s_141f128f0_407 *)(sub_145b4ae90(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(341);
    sub_1412ec180(341, 0, 0);
    v1508 = ((struct s_141f128f0_577 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_fc8[56] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3))));
    v1509 = (struct s_141f128f0_579 *)sub_144f2e340(((void *)(*(uint64_u *)(v1508->f0x80_64 + 32))), v1508->f0x88_32);
    v1510 = v1509->f0xf08_16;
    v1511 = (void *)v1509->f0xf00_64;
    if (v1510 != v1509->f0xf0a_16) {
        v1512 = v1510;
        v1513 = v1511;
    } else {
        v1513 = (void *)sub_144d9c140(8, ((uint64_t)v1510 << 3) + 32);
        if (v1510 != 0) {
            memcpy(v1513, v1511, (uint32_t)v1510 << 3);
        }
        if (v1511 != NULL) {
            sub_144d9c130(((uint64_t)(v1511)));
        }
        v1509->f0xf0a_16 = v1510 + 4;
        v1509->f0xf00_64 = (uint64_t)v1513;
        v1512 = v1509->f0xf08_16;
    }
    v1514 = *(uint64_u *)&local_fc8[88];
    v1509->f0xf08_16 = v1512 + 1;
    *(uint64_u *)(((char *)(v1513)) + ((uint64_t)(uint16_t)v1512 << 3)) = v1514;
    v1508->f0xf6_8 = 1;
    v1515 = ((struct s_141f128f0_267 *)(*(ptr_u *)(v1434->f0x2b0_64 + ((uint64_t)(v1434->f0x2ac_32 - 1) << 3))));
    v1516 = ((char *)((void *)v1515)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1516)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1515->f0x160_64)), ((struct class_1461fd800 *)(v1516)));
    v1515->f0x197_8 = 1;
    v1515->f0x195_8 = 0;
    *(uint64_u *)(v1434->f0x440_64 + 232) = *(uint64_u *)(v1434->f0x2b0_64 + ((uint64_t)(v1434->f0x2ac_32 - 1) << 3));
    sub_143e5e9c0(((struct s_1437d8190_0 *)(sub_145b77790(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(153);
    sub_1412ec180(153, 1, 0);
    v1517 = ((struct s_141f128f0_582 *)(*(ptr_u *)(v1434->f0x40_64 + ((uint64_t)(v1434->f0x3c_32 - 1) << 3))));
    v1518 = (struct s_141f128f0_584 *)sub_144f2e340(((void *)(*(uint64_u *)(v1517->f0x80_64 + 32))), v1517->f0x88_32);
    v1519 = v1518->f0xf08_16;
    v1520 = (void *)v1518->f0xf00_64;
    if (v1519 != v1518->f0xf0a_16) {
        v1521 = v1519;
        v1522 = v1520;
    } else {
        v1522 = (void *)sub_144d9c140(8, ((uint64_t)v1519 << 3) + 32);
        if (v1519 != 0) {
            memcpy(v1522, v1520, (uint32_t)v1519 << 3);
        }
        if (v1520 != NULL) {
            sub_144d9c130(((uint64_t)(v1520)));
        }
        v1518->f0xf0a_16 = v1519 + 4;
        v1518->f0xf00_64 = (uint64_t)v1522;
        v1521 = v1518->f0xf08_16;
    }
    v1523 = *(uint64_u *)&local_fc8[88];
    v1518->f0xf08_16 = v1521 + 1;
    *(uint64_u *)(((char *)(v1522)) + ((uint64_t)(uint16_t)v1521 << 3)) = v1523;
    v1517->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1434->f0x2b0_64 + ((uint64_t)(v1434->f0x2ac_32 - 1) << 3)))), 1);
    sub_141704df0(4);
    sub_143e5e9d0(((struct s_141f128f0_407 *)(sub_145b4ac50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(213);
    sub_1412ec180(213, 0, 0);
    v1524 = ((struct s_141f128f0_585 *)(*(ptr_u *)(v1434->f0x40_64 + ((uint64_t)(v1434->f0x3c_32 - 1) << 3))));
    v1524->f0xd8_32 = v1524->f0xd8_32 | 0x400;
    v1525 = (struct s_141f128f0_587 *)sub_144f2e340(((void *)(*(uint64_u *)(v1524->f0x80_64 + 32))), v1524->f0x88_32);
    v1526 = v1525->f0xf08_16;
    v1527 = (void *)v1525->f0xf00_64;
    *(ptr_u *)&local_fc8[96] = v1517;
    if (v1526 != v1525->f0xf0a_16) {
        v1528 = v1526;
        v1529 = v1527;
    } else {
        v1529 = (void *)sub_144d9c140(8, ((uint64_t)v1526 << 3) + 32);
        if (v1526 != 0) {
            memcpy(v1529, v1527, (uint32_t)v1526 << 3);
        }
        if (v1527 != NULL) {
            sub_144d9c130(((uint64_t)(v1527)));
        }
        v1525->f0xf0a_16 = v1526 + 4;
        v1525->f0xf00_64 = (uint64_t)v1529;
        v1528 = v1525->f0xf08_16;
    }
    v1530 = *(uint64_u *)&local_fc8[88];
    *(ptr_u *)&local_fc8[120] = v1524;
    v1525->f0xf08_16 = v1528 + 1;
    *(uint64_u *)(((char *)(v1529)) + ((uint64_t)(uint16_t)v1528 << 3)) = v1530;
    v1524->f0xf6_8 = 1;
    sub_143e5e9e0(((struct s_14179e3c0_0 *)(sub_145b77960(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(154);
    sub_1412ec180(154, 0, 0);
    v1531 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v1532 = ((struct s_141f128f0_588 *)(*(ptr_u *)(v1531->f0x2b0_64 + ((uint64_t)(v1531->f0x2ac_32 - 1) << 3))));
    v1533 = ((char *)((void *)v1532)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1533)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1532->f0x160_64)), ((struct class_1461fd800 *)(v1533)));
    v1532->f0x197_8 = 1;
    v1532->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1531->f0x2b0_64 + ((uint64_t)(v1531->f0x2ac_32 - 1) << 3)))), 1);
    *(uint64_u *)(v1531->f0x440_64 + 8) = *(uint64_u *)(v1531->f0x2b0_64 + ((uint64_t)(v1531->f0x2ac_32 - 1) << 3));
    v1534 = ((struct s_141f128f0_590 *)(*(ptr_u *)(v1531->f0x40_64 + ((uint64_t)(v1531->f0x3c_32 - 1) << 3))));
    v1535 = (struct s_141f128f0_592 *)sub_144f2e340(((void *)(*(uint64_u *)(v1534->f0x80_64 + 32))), v1534->f0x88_32);
    v1536 = v1535->f0xf08_16;
    v1537 = (void *)v1535->f0xf00_64;
    if (v1536 != v1535->f0xf0a_16) {
        v1538 = v1536;
        v1539 = v1537;
        v1540 = *(ptr_u *)&local_fc8[64];
    } else {
        v1539 = (void *)sub_144d9c140(8, ((uint64_t)v1536 << 3) + 32);
        v1540 = *(ptr_u *)&local_fc8[64];
        if (v1536 != 0) {
            memcpy(v1539, v1537, (uint32_t)v1536 << 3);
        }
        if (v1537 != NULL) {
            sub_144d9c130(((uint64_t)(v1537)));
        }
        v1535->f0xf0a_16 = v1536 + 4;
        v1535->f0xf00_64 = (uint64_t)v1539;
        v1538 = v1535->f0xf08_16;
    }
    v1541 = *(uint64_u *)&local_fc8[112];
    v1535->f0xf08_16 = v1538 + 1;
    *(uint64_u *)(((char *)(v1539)) + ((uint64_t)(uint16_t)v1538 << 3)) = v1541;
    v1534->f0xf6_8 = 1;
    sub_1412ec180(88, 0, 1);
    sub_1412ec180(22, 0, 1);
    *(ptr_u *)local_780 = local_ee0;
    *(ptr_u *)&local_780[8] = (void *)sub_143e5e9f0;
    *(ptr_u *)&local_780[16] = (void *)sub_140004380;
    *(ptr_u *)&local_780[24] = (void *)sub_140004380;
    sub_141c86590(local_780, 0xaeb95834, 0);
    v1542 = *(ptr_u *)&local_fc8[56];
    v1543 = *(uint32_u *)v1540;
    v1544 = v1543 - 1;
    v1545 = ((struct s_141f128f0_593 *)(*(ptr_u *)(*(uint64_u *)v1542 + (v1544 << 3))));
    v1546 = (struct s_141f128f0_595 *)sub_144f2e340(((void *)(*(uint64_u *)(v1545->f0x80_64 + 32))), v1545->f0x88_32);
    v1547 = v1546->f0xf08_16;
    v1548 = (void *)v1546->f0xf00_64;
    if (v1547 != v1546->f0xf0a_16) {
        v1549 = v1547;
        v1550 = v1548;
        v1551 = v1543;
    } else {
        v1550 = (void *)sub_144d9c140(8, ((uint64_t)v1547 << 3) + 32);
        if (v1547 != 0) {
            memcpy(v1550, v1548, (uint32_t)v1547 << 3);
        }
        v1552 = *(ptr_u *)&local_fc8[64];
        if (v1548 != NULL) {
            sub_144d9c130(((uint64_t)(v1548)));
        }
        v1546->f0xf0a_16 = v1547 + 4;
        v1546->f0xf00_64 = (uint64_t)v1550;
        v1553 = *(uint32_u *)v1552;
        v1549 = v1546->f0xf08_16;
        v1542 = *(ptr_u *)&local_fc8[56];
        v1544 = v1553 - 1;
        v1551 = v1553;
    }
    v1554 = *(uint64_u *)&local_fc8[128];
    v1546->f0xf08_16 = v1549 + 1;
    *(uint64_u *)(((char *)(v1550)) + ((uint64_t)(uint16_t)v1549 << 3)) = v1554;
    v1545->f0xf6_8 = 1;
    v1555 = ((struct s_141f128f0_596 *)(*(ptr_u *)(*(uint64_u *)v1542 + (v1544 << 3))));
    v1556 = (struct s_141f128f0_598 *)sub_144f2e340(((void *)(*(uint64_u *)(v1555->f0x80_64 + 32))), v1555->f0x88_32);
    v1557 = v1556->f0xf08_16;
    v1558 = (void *)v1556->f0xf00_64;
    if (v1557 != v1556->f0xf0a_16) {
        v1559 = v1557;
        v1560 = v1558;
    } else {
        v1560 = (void *)sub_144d9c140(8, ((uint64_t)v1557 << 3) + 32);
        if (v1557 != 0) {
            memcpy(v1560, v1558, (uint32_t)v1557 << 3);
        }
        v1561 = *(ptr_u *)&local_fc8[64];
        if (v1558 != NULL) {
            sub_144d9c130(((uint64_t)(v1558)));
        }
        v1556->f0xf0a_16 = v1557 + 4;
        v1556->f0xf00_64 = (uint64_t)v1560;
        v1562 = *(uint32_u *)v1561;
        v1559 = v1556->f0xf08_16;
        v1542 = *(ptr_u *)&local_fc8[56];
        v1544 = v1562 - 1;
        v1551 = v1562;
    }
    v1563 = *(uint64_u *)&local_ee0[168];
    v1556->f0xf08_16 = v1559 + 1;
    *(uint64_u *)(((char *)(v1560)) + ((uint64_t)(uint16_t)v1559 << 3)) = v1563;
    v1555->f0xf6_8 = 1;
    v1564 = ((struct s_141f128f0_599 *)(*(ptr_u *)(*(uint64_u *)v1542 + (v1544 << 3))));
    v1565 = (struct s_141f128f0_601 *)sub_144f2e340(((void *)(*(uint64_u *)(v1564->f0x80_64 + 32))), v1564->f0x88_32);
    v1566 = v1565->f0xf08_16;
    v1567 = (void *)v1565->f0xf00_64;
    if (v1566 != v1565->f0xf0a_16) {
        v1568 = v1566;
        v1569 = v1567;
        v1570 = *(ptr_u *)&local_fc8[64];
    } else {
        v1569 = (void *)sub_144d9c140(8, ((uint64_t)v1566 << 3) + 32);
        v1570 = *(ptr_u *)&local_fc8[64];
        if (v1566 != 0) {
            memcpy(v1569, v1567, (uint32_t)v1566 << 3);
        }
        if (v1567 != NULL) {
            sub_144d9c130(((uint64_t)(v1567)));
        }
        v1565->f0xf0a_16 = v1566 + 4;
        v1565->f0xf00_64 = (uint64_t)v1569;
        v1568 = v1565->f0xf08_16;
        v1542 = *(ptr_u *)&local_fc8[56];
        v1551 = *(uint32_u *)v1570;
    }
    v1571 = *(uint64_u *)&local_fc8[80];
    v1572 = *(uint64_u *)&local_fc8[192];
    v1565->f0xf08_16 = v1568 + 1;
    *(uint64_u *)(((char *)(v1569)) + ((uint64_t)(uint16_t)v1568 << 3)) = v1572;
    v1564->f0xf6_8 = 1;
    if (v1571 != 0) {
        v1573 = ((struct s_141f128f0_602 *)(*(ptr_u *)(*(uint64_u *)v1542 + ((uint64_t)(uint32_t)(v1551 - 1) << 3))));
        v1574 = (struct s_141f128f0_604 *)sub_144f2e340(((void *)(*(uint64_u *)(v1573->f0x80_64 + 32))), v1573->f0x88_32);
        v1575 = v1574->f0xf08_16;
        v1576 = (void *)v1574->f0xf00_64;
        if (v1575 != v1574->f0xf0a_16) {
            v1577 = v1575;
            v1578 = v1576;
        } else {
            v1578 = (void *)sub_144d9c140(8, ((uint64_t)v1575 << 3) + 32);
            if (v1575 != 0) {
                memcpy(v1578, v1576, (uint32_t)v1575 << 3);
            }
            if (v1576 != NULL) {
                sub_144d9c130(((uint64_t)(v1576)));
            }
            v1574->f0xf0a_16 = v1575 + 4;
            v1574->f0xf00_64 = (uint64_t)v1578;
            v1577 = v1574->f0xf08_16;
            v1542 = *(ptr_u *)&local_fc8[56];
            v1551 = *(uint32_u *)v1570;
        }
        v1579 = *(uint64_u *)&local_fc8[80];
        v1574->f0xf08_16 = v1577 + 1;
        *(uint64_u *)(((char *)(v1578)) + ((uint64_t)(uint16_t)v1577 << 3)) = v1579;
        v1573->f0xf6_8 = 1;
    }
    v1580 = (uint32_t)v1551 - 1;
    v1581 = ((struct s_141f128f0_605 *)(*(ptr_u *)(*(uint64_u *)v1542 + (v1580 << 3))));
    v1582 = (struct s_141f128f0_607 *)sub_144f2e340(((void *)(*(uint64_u *)(v1581->f0x80_64 + 32))), v1581->f0x88_32);
    v1583 = v1582->f0xf08_16;
    v1584 = (void *)v1582->f0xf00_64;
    if (v1583 != v1582->f0xf0a_16) {
        v1585 = v1583;
        v1586 = v1584;
    } else {
        v1586 = (void *)sub_144d9c140(8, ((uint64_t)v1583 << 3) + 32);
        if (v1583 != 0) {
            memcpy(v1586, v1584, (uint32_t)v1583 << 3);
        }
        if (v1584 != NULL) {
            sub_144d9c130(((uint64_t)(v1584)));
        }
        v1582->f0xf0a_16 = v1583 + 4;
        v1582->f0xf00_64 = (uint64_t)v1586;
        v1585 = v1582->f0xf08_16;
        v1542 = *(ptr_u *)&local_fc8[56];
        v1580 = *(uint32_u *)v1570 - 1;
    }
    v1587 = *(uint64_u *)&local_fc8[160];
    v1582->f0xf08_16 = v1585 + 1;
    *(uint64_u *)(((char *)(v1586)) + ((uint64_t)(uint16_t)v1585 << 3)) = v1587;
    v1581->f0xf6_8 = 1;
    v1588 = ((struct s_141f128f0_608 *)(*(ptr_u *)(*(uint64_u *)v1542 + (v1580 << 3))));
    v1589 = (struct s_141f128f0_610 *)sub_144f2e340(((void *)(*(uint64_u *)(v1588->f0x80_64 + 32))), v1588->f0x88_32);
    v1590 = v1589->f0xf08_16;
    v1591 = (void *)v1589->f0xf00_64;
    if (v1590 != v1589->f0xf0a_16) {
        v1592 = v1590;
        v1593 = v1591;
    } else {
        v1593 = (void *)sub_144d9c140(8, ((uint64_t)v1590 << 3) + 32);
        if (v1590 != 0) {
            memcpy(v1593, v1591, (uint32_t)v1590 << 3);
        }
        if (v1591 != NULL) {
            sub_144d9c130(((uint64_t)(v1591)));
        }
        v1589->f0xf0a_16 = v1590 + 4;
        v1589->f0xf00_64 = (uint64_t)v1593;
        v1592 = v1589->f0xf08_16;
        v1542 = *(ptr_u *)&local_fc8[56];
        v1580 = *(uint32_u *)v1570 - 1;
    }
    v1594 = *(uint64_u *)&local_fc8[120];
    v1589->f0xf08_16 = v1592 + 1;
    *(uint64_u *)(((char *)(v1593)) + ((uint64_t)(uint16_t)v1592 << 3)) = v1594;
    v1588->f0xf6_8 = 1;
    v1595 = ((struct s_141f128f0_611 *)(*(ptr_u *)(*(uint64_u *)v1542 + (v1580 << 3))));
    v1596 = (struct s_141f128f0_613 *)sub_144f2e340(((void *)(*(uint64_u *)(v1595->f0x80_64 + 32))), v1595->f0x88_32);
    v1597 = v1596->f0xf08_16;
    v1598 = (void *)v1596->f0xf00_64;
    if (v1597 != v1596->f0xf0a_16) {
        v1599 = v1597;
        v1600 = v1598;
    } else {
        v1600 = (void *)sub_144d9c140(8, ((uint64_t)v1597 << 3) + 32);
        if (v1597 != 0) {
            memcpy(v1600, v1598, (uint32_t)v1597 << 3);
        }
        if (v1598 != NULL) {
            sub_144d9c130(((uint64_t)(v1598)));
        }
        v1596->f0xf0a_16 = v1597 + 4;
        v1596->f0xf00_64 = (uint64_t)v1600;
        v1599 = v1596->f0xf08_16;
    }
    v1601 = *(uint64_u *)&local_fc8[96];
    v1596->f0xf08_16 = v1599 + 1;
    *(uint64_u *)(((char *)(v1600)) + ((uint64_t)(uint16_t)v1599 << 3)) = v1601;
    v1595->f0xf6_8 = 1;
    sub_141704df0(4);
    v1602 = *(ptr_u *)&local_fc8[56];
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v1602 + ((uint64_t)(*(uint32_u *)v1570 - 1) << 3)) + 244) = 4;
    *(ptr_u *)local_7a0 = local_ee0;
    *(ptr_u *)&local_7a0[8] = (void *)sub_141163960;
    *(ptr_u *)&local_7a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_7a0[24] = (void *)sub_140004380;
    v1603 = (struct s_141c86590_16 *)sub_141c86590(local_7a0, 0xb9cb3a46, 0);
    v1604 = *(uint32_u *)v1570 - 1;
    v1605 = ((struct s_141f128f0_615 *)(*(ptr_u *)(*(uint64_u *)v1602 + (v1604 << 3))));
    v1606 = (struct s_141f128f0_617 *)sub_144f2e340(((void *)(*(uint64_u *)(v1605->f0x80_64 + 32))), v1605->f0x88_32);
    v1607 = v1606->f0xf08_16;
    v1608 = (void *)v1606->f0xf00_64;
    if (v1607 != v1606->f0xf0a_16) {
        v1609 = v1607;
        v1610 = v1608;
    } else {
        v1610 = (void *)sub_144d9c140(8, ((uint64_t)v1607 << 3) + 32);
        if (v1607 != 0) {
            memcpy(v1610, v1608, (uint32_t)v1607 << 3);
        }
        if (v1608 != NULL) {
            sub_144d9c130(((uint64_t)(v1608)));
        }
        v1611 = *(ptr_u *)&local_fc8[64];
        v1606->f0xf0a_16 = v1607 + 4;
        v1606->f0xf00_64 = (uint64_t)v1610;
        v1609 = v1606->f0xf08_16;
        v1602 = *(ptr_u *)&local_fc8[56];
        v1604 = *(uint32_u *)v1611 - 1;
    }
    v1612 = *(uint64_u *)&local_ee0[176];
    v1606->f0xf08_16 = v1609 + 1;
    *(uint64_u *)(((char *)(v1610)) + ((uint64_t)(uint16_t)v1609 << 3)) = v1612;
    v1605->f0xf6_8 = 1;
    v1613 = ((struct s_141f128f0_618 *)(*(ptr_u *)(*(uint64_u *)v1602 + (v1604 << 3))));
    v1614 = (struct s_141f128f0_620 *)sub_144f2e340(((void *)(*(uint64_u *)(v1613->f0x80_64 + 32))), v1613->f0x88_32);
    v1615 = v1614->f0xf08_16;
    v1616 = (void *)v1614->f0xf00_64;
    if (v1615 != v1614->f0xf0a_16) {
        v1617 = v1615;
        v1618 = v1616;
        v1619 = *(ptr_u *)&local_fc8[64];
    } else {
        v1618 = (void *)sub_144d9c140(8, ((uint64_t)v1615 << 3) + 32);
        if (v1615 != 0) {
            memcpy(v1618, v1616, (uint32_t)v1615 << 3);
        }
        if (v1616 != NULL) {
            sub_144d9c130(((uint64_t)(v1616)));
        }
        v1614->f0xf0a_16 = v1615 + 4;
        v1619 = *(ptr_u *)&local_fc8[64];
        v1614->f0xf00_64 = (uint64_t)v1618;
        v1617 = v1614->f0xf08_16;
        v1604 = *(uint32_u *)v1619 - 1;
    }
    v1620 = *(uint64_u *)&local_fc8[152];
    v1614->f0xf08_16 = v1617 + 1;
    v1621 = *(ptr_u *)&local_fc8[56];
    *(uint64_u *)(((char *)(v1618)) + ((uint64_t)(uint16_t)v1617 << 3)) = v1620;
    v1613->f0xf6_8 = 1;
    v1622 = *(uint64_u *)(*(uint64_u *)v1621 + (v1604 << 3)) + 216;
    *(uint32_u *)v1622 = *(uint32_u *)v1622 | 0x4400;
    *(ptr_u *)local_7c0 = local_ee0;
    *(ptr_u *)&local_7c0[8] = (void *)sub_140638650;
    *(ptr_u *)&local_7c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_7c0[24] = (void *)sub_140004380;
    sub_141c86590(local_7c0, 0x10faf119, 0);
    v1623 = *(uint32_u *)v1619 - 1;
    v1624 = ((struct s_141f128f0_622 *)(*(ptr_u *)(*(uint64_u *)v1621 + (v1623 << 3))));
    v1625 = (struct s_141f128f0_624 *)sub_144f2e340(((void *)(*(uint64_u *)(v1624->f0x80_64 + 32))), v1624->f0x88_32);
    v1626 = v1625->f0xf08_16;
    v1627 = (void *)v1625->f0xf00_64;
    if (v1626 != v1625->f0xf0a_16) {
        v1628 = v1626;
        v1629 = v1627;
    } else {
        v1629 = (void *)sub_144d9c140(8, ((uint64_t)v1626 << 3) + 32);
        if (v1626 != 0) {
            memcpy(v1629, v1627, (uint32_t)v1626 << 3);
        }
        if (v1627 != NULL) {
            sub_144d9c130(((uint64_t)(v1627)));
        }
        v1630 = *(ptr_u *)&local_fc8[64];
        v1625->f0xf0a_16 = v1626 + 4;
        v1625->f0xf00_64 = (uint64_t)v1629;
        v1628 = v1625->f0xf08_16;
        v1621 = *(ptr_u *)&local_fc8[56];
        v1623 = *(uint32_u *)v1630 - 1;
    }
    v1625->f0xf08_16 = v1628 + 1;
    *(ptr_u *)(((char *)(v1629)) + ((uint64_t)(uint16_t)v1628 << 3)) = v1603;
    v1624->f0xf6_8 = 1;
    v1631 = ((struct s_141f128f0_625 *)(*(ptr_u *)(*(uint64_u *)v1621 + (v1623 << 3))));
    v1632 = (struct s_141f128f0_627 *)sub_144f2e340(((void *)(*(uint64_u *)(v1631->f0x80_64 + 32))), v1631->f0x88_32);
    v1633 = v1632->f0xf08_16;
    v1634 = (void *)v1632->f0xf00_64;
    if (v1633 != v1632->f0xf0a_16) {
        v1635 = v1633;
        v1636 = v1634;
    } else {
        v1636 = (void *)sub_144d9c140(8, ((uint64_t)v1633 << 3) + 32);
        if (v1633 != 0) {
            memcpy(v1636, v1634, (uint32_t)v1633 << 3);
        }
        if (v1634 != NULL) {
            sub_144d9c130(((uint64_t)(v1634)));
        }
        v1637 = *(ptr_u *)&local_fc8[64];
        v1632->f0xf0a_16 = v1633 + 4;
        v1632->f0xf00_64 = (uint64_t)v1636;
        v1635 = v1632->f0xf08_16;
        v1621 = *(ptr_u *)&local_fc8[56];
        v1623 = *(uint32_u *)v1637 - 1;
    }
    v1638 = *(uint64_u *)&local_fc8[136];
    v1632->f0xf08_16 = v1635 + 1;
    *(uint64_u *)(((char *)(v1636)) + ((uint64_t)(uint16_t)v1635 << 3)) = v1638;
    v1631->f0xf6_8 = 1;
    v1639 = ((struct s_141f128f0_628 *)(*(ptr_u *)(*(uint64_u *)v1621 + (v1623 << 3))));
    v1640 = (struct s_141f128f0_630 *)sub_144f2e340(((void *)(*(uint64_u *)(v1639->f0x80_64 + 32))), v1639->f0x88_32);
    v1641 = v1640->f0xf08_16;
    v1642 = (void *)v1640->f0xf00_64;
    if (v1641 != v1640->f0xf0a_16) {
        v1643 = v1641;
        v1644 = v1642;
    } else {
        v1644 = (void *)sub_144d9c140(8, ((uint64_t)v1641 << 3) + 32);
        if (v1641 != 0) {
            memcpy(v1644, v1642, (uint32_t)v1641 << 3);
        }
        if (v1642 != NULL) {
            sub_144d9c130(((uint64_t)(v1642)));
        }
        v1645 = *(ptr_u *)&local_fc8[64];
        v1640->f0xf0a_16 = v1641 + 4;
        v1640->f0xf00_64 = (uint64_t)v1644;
        v1643 = v1640->f0xf08_16;
        v1621 = *(ptr_u *)&local_fc8[56];
        v1623 = *(uint32_u *)v1645 - 1;
    }
    v1646 = *(uint64_u *)&local_fc8[104];
    v1640->f0xf08_16 = v1643 + 1;
    *(uint64_u *)(((char *)(v1644)) + ((uint64_t)(uint16_t)v1643 << 3)) = v1646;
    v1639->f0xf6_8 = 1;
    v1647 = *(ptr_u *)&local_fc8[64];
    v1648 = ((struct s_141f128f0_631 *)(*(ptr_u *)(*(uint64_u *)v1621 + (v1623 << 3))));
    v1648->f0xd8_32 = v1648->f0xd8_32 | 0x400;
    v1649 = (struct s_141f128f0_632 *)v1648->f0xe8_64;
    if (v1649 != NULL) {
        v1650 = v1649->f0x60_64;
        if (v1650 != 0) {
            ((fn_t)v1650)(((uint64_t)v1649 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1649, 104);
    }
    v1651 = (struct s_141f128f0_632 *)sub_144f97130(104);
    if (v1651 != NULL) {
        v1651->f0x50_64 = (uint64_t)sub_143e5ea00;
        v1651->f0x58_64 = (uint64_t)sub_145955790;
        v1651->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1648->f0xe8_64 = (uint64_t)v1651;
    *(ptr_u *)local_7e0 = local_ee0;
    *(ptr_u *)&local_7e0[8] = (void *)sub_143e5ea10;
    *(ptr_u *)&local_7e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_7e0[24] = (void *)sub_140004380;
    sub_141c86590(local_7e0, 0xfd71bf14, 0);
    v1652 = *(ptr_u *)&local_fc8[56];
    v1653 = *(uint32_u *)v1647 - 1;
    v1654 = ((struct s_141f128f0_633 *)(*(ptr_u *)(*(uint64_u *)v1652 + (v1653 << 3))));
    v1655 = (struct s_141f128f0_635 *)sub_144f2e340(((void *)(*(uint64_u *)(v1654->f0x80_64 + 32))), v1654->f0x88_32);
    v1656 = v1655->f0xf08_16;
    v1657 = (void *)v1655->f0xf00_64;
    if (v1656 != v1655->f0xf0a_16) {
        v1658 = v1656;
        v1659 = v1657;
    } else {
        v1659 = (void *)sub_144d9c140(8, ((uint64_t)v1656 << 3) + 32);
        if (v1656 != 0) {
            memcpy(v1659, v1657, (uint32_t)v1656 << 3);
        }
        if (v1657 != NULL) {
            sub_144d9c130(((uint64_t)(v1657)));
        }
        v1660 = *(ptr_u *)&local_fc8[64];
        v1655->f0xf0a_16 = v1656 + 4;
        v1655->f0xf00_64 = (uint64_t)v1659;
        v1658 = v1655->f0xf08_16;
        v1652 = *(ptr_u *)&local_fc8[56];
        v1653 = *(uint32_u *)v1660 - 1;
    }
    v1655->f0xf08_16 = v1658 + 1;
    *(ptr_u *)(((char *)(v1659)) + ((uint64_t)(uint16_t)v1658 << 3)) = v1603;
    v1654->f0xf6_8 = 1;
    v1661 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v1662 = *(uint64_u *)(*(uint64_u *)v1652 + (v1653 << 3)) + 232;
    v1663 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1662));
    if (v1663 != NULL) {
        v1664 = v1663->f0x60_64;
        if (v1664 != 0) {
            ((fn_t)v1664)(((uint64_t)v1663 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1663, 104);
    }
    v1665 = (struct s_141f128f0_637 *)sub_144f97130(104);
    if (v1665 != NULL) {
        v1665->f0x50_64 = (uint64_t)sub_143e5ea00;
        v1665->f0x58_64 = (uint64_t)sub_145955790;
        v1665->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1662 = v1665;
    *(ptr_u *)local_ee0 = local_e08;
    *(ptr_u *)&local_ee0[8] = (void *)sub_143e5ea20;
    *(uint32_u *)local_e08 = 8;
    *(ptr_u *)&local_ee0[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_e08[8] = ((char *)((void *)v1661)) + 3856;
    *(ptr_u *)&local_ee0[24] = (void *)sub_140004380;
    v1666 = (struct s_141c86590_16 *)sub_141c86590(local_ee0, 0xf86e1caf, 0);
    v1667 = v1661->f0xf50_64;
    v1668 = (void *)(((uint64_t)v1661 + 3871) & 0xfffffffffffffff0);
    if (v1667 != 0) {
        ((fn_t)v1667)(v1668);
    }
    if (v1668 != NULL) {
        *(ptr_u *)v1668 = local_e08;
        *(ptr_u *)(((char *)(v1668)) + 8) = (void *)sub_143e5ea70;
        *(ptr_u *)(((char *)(v1668)) + 16) = (void *)sub_140004380;
        *(ptr_u *)(((char *)(v1668)) + 24) = (void *)sub_140004380;
    }
    v1661->f0xf40_64 = (uint64_t)sub_145129810;
    v1661->f0xf48_64 = (uint64_t)sub_1403a85f0;
    v1661->f0xf50_64 = (uint64_t)sub_140004380;
    v1661->f0xfb8_64 = ((uint64_t)(sub_1412ec210()));
    v1661->f0xfc0_64 = (uint64_t)v1666;
    *(ptr_u *)&local_fc8[80] = v1666;
    v1669 = v1661->f0x3c_32 - 1;
    v1670 = ((struct s_141f128f0_638 *)(*(ptr_u *)(v1661->f0x40_64 + (v1669 << 3))));
    v1671 = (struct s_141f128f0_640 *)sub_144f2e340(((void *)(*(uint64_u *)(v1670->f0x80_64 + 32))), v1670->f0x88_32);
    v1672 = v1671->f0xf08_16;
    v1673 = (void *)v1671->f0xf00_64;
    if (v1672 != v1671->f0xf0a_16) {
        v1674 = v1672;
        v1675 = v1673;
    } else {
        v1675 = (void *)sub_144d9c140(8, ((uint64_t)v1672 << 3) + 32);
        if (v1672 != 0) {
            memcpy(v1675, v1673, (uint32_t)v1672 << 3);
        }
        if (v1673 != NULL) {
            sub_144d9c130(((uint64_t)(v1673)));
        }
        v1676 = *(ptr_u *)&local_fc8[64];
        v1671->f0xf0a_16 = v1672 + 4;
        v1671->f0xf00_64 = (uint64_t)v1675;
        v1674 = v1671->f0xf08_16;
        v1669 = *(uint32_u *)v1676 - 1;
    }
    v1677 = *(uint64_u *)&local_fc8[152];
    v1678 = *(ptr_u *)&local_fc8[56];
    v1671->f0xf08_16 = v1674 + 1;
    *(uint64_u *)(((char *)(v1675)) + ((uint64_t)(uint16_t)v1674 << 3)) = v1677;
    v1670->f0xf6_8 = 1;
    v1679 = ((struct s_141f128f0_641 *)(*(ptr_u *)(*(uint64_u *)v1678 + (v1669 << 3))));
    v1680 = (struct s_141f128f0_643 *)sub_144f2e340(((void *)(*(uint64_u *)(v1679->f0x80_64 + 32))), v1679->f0x88_32);
    v1681 = v1680->f0xf08_16;
    v1682 = (void *)v1680->f0xf00_64;
    if (v1681 != v1680->f0xf0a_16) {
        v1683 = v1681;
        v1684 = v1682;
    } else {
        v1684 = (void *)sub_144d9c140(8, ((uint64_t)v1681 << 3) + 32);
        if (v1681 != 0) {
            memcpy(v1684, v1682, (uint32_t)v1681 << 3);
        }
        if (v1682 != NULL) {
            sub_144d9c130(((uint64_t)(v1682)));
        }
        v1685 = *(ptr_u *)&local_fc8[64];
        v1680->f0xf0a_16 = v1681 + 4;
        v1680->f0xf00_64 = (uint64_t)v1684;
        v1683 = v1680->f0xf08_16;
        v1678 = *(ptr_u *)&local_fc8[56];
        v1669 = *(uint32_u *)v1685 - 1;
    }
    v1686 = *(uint64_u *)&local_fc8[136];
    v1680->f0xf08_16 = v1683 + 1;
    *(uint64_u *)(((char *)(v1684)) + ((uint64_t)(uint16_t)v1683 << 3)) = v1686;
    v1679->f0xf6_8 = 1;
    v1687 = ((struct s_141f128f0_644 *)(*(ptr_u *)(*(uint64_u *)v1678 + (v1669 << 3))));
    v1688 = (struct s_141f128f0_646 *)sub_144f2e340(((void *)(*(uint64_u *)(v1687->f0x80_64 + 32))), v1687->f0x88_32);
    v1689 = v1688->f0xf08_16;
    v1690 = (void *)v1688->f0xf00_64;
    if (v1689 != v1688->f0xf0a_16) {
        v1691 = v1689;
        v1692 = v1690;
        v1693 = *(ptr_u *)&local_fc8[64];
    } else {
        v1692 = (void *)sub_144d9c140(8, ((uint64_t)v1689 << 3) + 32);
        if (v1689 != 0) {
            memcpy(v1692, v1690, (uint32_t)v1689 << 3);
        }
        if (v1690 != NULL) {
            sub_144d9c130(((uint64_t)(v1690)));
        }
        v1688->f0xf0a_16 = v1689 + 4;
        v1693 = *(ptr_u *)&local_fc8[64];
        v1688->f0xf00_64 = (uint64_t)v1692;
        v1691 = v1688->f0xf08_16;
        v1669 = *(uint32_u *)v1693 - 1;
    }
    v1694 = *(uint64_u *)&local_fc8[104];
    v1695 = *(ptr_u *)&local_fc8[56];
    v1688->f0xf08_16 = v1691 + 1;
    *(uint64_u *)(((char *)(v1692)) + ((uint64_t)(uint16_t)v1691 << 3)) = v1694;
    v1687->f0xf6_8 = 1;
    v1696 = *(uint64_u *)(*(uint64_u *)v1695 + (v1669 << 3)) + 216;
    *(uint32_u *)v1696 = *(uint32_u *)v1696 | 0x4400;
    *(ptr_u *)local_800 = local_ee0;
    *(ptr_u *)&local_800[8] = (void *)sub_143e5ea80;
    *(ptr_u *)&local_800[16] = (void *)sub_140004380;
    *(ptr_u *)&local_800[24] = (void *)sub_140004380;
    v1697 = (struct s_141c86590_16 *)sub_141c86590(local_800, 0xc17e5bb3, 0);
    v1698 = *(uint32_u *)v1693 - 1;
    v1699 = ((struct s_141f128f0_648 *)(*(ptr_u *)(*(uint64_u *)v1695 + (v1698 << 3))));
    v1700 = (struct s_141f128f0_650 *)sub_144f2e340(((void *)(*(uint64_u *)(v1699->f0x80_64 + 32))), v1699->f0x88_32);
    v1701 = v1700->f0xf08_16;
    v1702 = (void *)v1700->f0xf00_64;
    if (v1701 != v1700->f0xf0a_16) {
        v1703 = v1701;
        v1704 = v1702;
    } else {
        v1704 = (void *)sub_144d9c140(8, ((uint64_t)v1701 << 3) + 32);
        if (v1701 != 0) {
            memcpy(v1704, v1702, (uint32_t)v1701 << 3);
        }
        v1705 = *(ptr_u *)&local_fc8[64];
        if (v1702 != NULL) {
            sub_144d9c130(((uint64_t)(v1702)));
        }
        v1700->f0xf0a_16 = v1701 + 4;
        v1700->f0xf00_64 = (uint64_t)v1704;
        v1703 = v1700->f0xf08_16;
        v1695 = *(ptr_u *)&local_fc8[56];
        v1698 = *(uint32_u *)v1705 - 1;
    }
    v1706 = *(uint64_u *)&local_fc8[80];
    v1700->f0xf08_16 = v1703 + 1;
    *(uint64_u *)(((char *)(v1704)) + ((uint64_t)(uint16_t)v1703 << 3)) = v1706;
    v1699->f0xf6_8 = 1;
    v1707 = ((struct s_141f128f0_651 *)(*(ptr_u *)(*(uint64_u *)v1695 + (v1698 << 3))));
    v1708 = *(ptr_u *)&local_fc8[64];
    v1707->f0xd8_32 = v1707->f0xd8_32 | 0x4400;
    v1709 = (struct s_141f128f0_652 *)v1707->f0xe8_64;
    if (v1709 != NULL) {
        v1710 = v1709->f0x60_64;
        if (v1710 != 0) {
            ((fn_t)v1710)(((uint64_t)v1709 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1709, 104);
    }
    v1711 = (struct s_141f128f0_652 *)sub_144f97130(104);
    if (v1711 != NULL) {
        v1711->f0x50_64 = (uint64_t)sub_143e5ea90;
        v1711->f0x58_64 = (uint64_t)sub_145955790;
        v1711->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1707->f0xe8_64 = (uint64_t)v1711;
    *(ptr_u *)local_820 = local_ee0;
    *(ptr_u *)&local_820[8] = (void *)sub_140862350;
    *(ptr_u *)&local_820[16] = (void *)sub_140004380;
    *(ptr_u *)&local_820[24] = (void *)sub_140004380;
    v1712 = (struct s_141c86590_16 *)sub_141c86590(local_820, 0x8f9e76c1, 0);
    v1713 = ((struct s_141f128f0_653 *)(*(ptr_u *)(*(uint64_u *)v1695 + ((uint64_t)(*(uint32_u *)v1708 - 1) << 3))));
    v1713->f0xd8_32 = v1713->f0xd8_32 | 0x4000;
    v1714 = (struct s_141f128f0_655 *)sub_144f2e340(((void *)(*(uint64_u *)(v1713->f0x80_64 + 32))), v1713->f0x88_32);
    v1715 = v1714->f0xf08_16;
    v1716 = (void *)v1714->f0xf00_64;
    if (v1715 != v1714->f0xf0a_16) {
        v1717 = v1715;
        v1718 = v1716;
    } else {
        v1718 = (void *)sub_144d9c140(8, ((uint64_t)v1715 << 3) + 32);
        if (v1715 != 0) {
            memcpy(v1718, v1716, (uint32_t)v1715 << 3);
        }
        if (v1716 != NULL) {
            sub_144d9c130(((uint64_t)(v1716)));
        }
        v1714->f0xf0a_16 = v1715 + 4;
        v1714->f0xf00_64 = (uint64_t)v1718;
        v1717 = v1714->f0xf08_16;
        v1708 = *(ptr_u *)&local_fc8[64];
    }
    v1714->f0xf08_16 = v1717 + 1;
    *(ptr_u *)(((char *)(v1718)) + ((uint64_t)(uint16_t)v1717 << 3)) = v1697;
    v1713->f0xf6_8 = 1;
    sub_1412ec180(82, 0, 1);
    v1719 = *(ptr_u *)&local_fc8[56];
    v1720 = ((struct s_141f128f0_656 *)(*(ptr_u *)(*(uint64_u *)v1719 + ((uint64_t)(*(uint32_u *)v1708 - 1) << 3))));
    v1720->f0xd8_32 = v1720->f0xd8_32 | 0x400;
    v1721 = (struct s_141f128f0_657 *)v1720->f0xe8_64;
    if (v1721 != NULL) {
        v1722 = v1721->f0x60_64;
        if (v1722 != 0) {
            ((fn_t)v1722)(((uint64_t)v1721 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1721, 104);
    }
    v1723 = (struct s_141f128f0_657 *)sub_144f97130(104);
    if (v1723 != NULL) {
        v1723->f0x50_64 = (uint64_t)sub_14053a3e0;
        v1723->f0x58_64 = (uint64_t)sub_145955790;
        v1723->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1720->f0xe8_64 = (uint64_t)v1723;
    *(ptr_u *)local_840 = local_ee0;
    *(ptr_u *)&local_840[8] = (void *)sub_143e5eaa0;
    *(ptr_u *)&local_840[16] = (void *)sub_140004380;
    *(ptr_u *)&local_840[24] = (void *)sub_140004380;
    sub_141c86590(local_840, 0xfebdd2e3, 0);
    v1724 = ((struct s_141f128f0_658 *)(*(ptr_u *)(*(uint64_u *)v1719 + ((uint64_t)(*(uint32_u *)v1708 - 1) << 3))));
    v1725 = (struct s_141f128f0_660 *)sub_144f2e340(((void *)(*(uint64_u *)(v1724->f0x80_64 + 32))), v1724->f0x88_32);
    v1726 = v1725->f0xf08_16;
    v1727 = (void *)v1725->f0xf00_64;
    if (v1726 != v1725->f0xf0a_16) {
        v1728 = v1726;
        v1729 = v1727;
    } else {
        v1729 = (void *)sub_144d9c140(8, ((uint64_t)v1726 << 3) + 32);
        if (v1726 != 0) {
            memcpy(v1729, v1727, (uint32_t)v1726 << 3);
        }
        if (v1727 != NULL) {
            sub_144d9c130(((uint64_t)(v1727)));
        }
        v1725->f0xf0a_16 = v1726 + 4;
        v1725->f0xf00_64 = (uint64_t)v1729;
        v1728 = v1725->f0xf08_16;
    }
    v1730 = *(uint64_u *)&local_fc8[88];
    v1725->f0xf08_16 = v1728 + 1;
    *(uint64_u *)(((char *)(v1729)) + ((uint64_t)(uint16_t)v1728 << 3)) = v1730;
    v1724->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    v1731 = *(ptr_u *)&local_fc8[56];
    v1732 = *(uint64_u *)(*(uint64_u *)v1731 + ((uint64_t)(*(uint32_u *)v1708 - 1) << 3)) + 232;
    v1733 = ((struct s_141f128f0_662 *)(*(ptr_u *)v1732));
    if (v1733 != NULL) {
        v1734 = v1733->f0x60_64;
        if (v1734 != 0) {
            ((fn_t)v1734)(((uint64_t)v1733 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1733, 104);
    }
    v1735 = (struct s_141f128f0_662 *)sub_144f97130(104);
    if (v1735 != NULL) {
        v1735->f0x50_64 = (uint64_t)sub_143e5eab0;
        v1735->f0x58_64 = (uint64_t)sub_145955790;
        v1735->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1732 = v1735;
    *(ptr_u *)local_860 = local_ee0;
    *(ptr_u *)&local_860[8] = (void *)sub_143923020;
    *(ptr_u *)&local_860[16] = (void *)sub_140004380;
    *(ptr_u *)&local_860[24] = (void *)sub_140004380;
    sub_141c86590(local_860, 0x9daa9177, 0);
    v1736 = ((struct s_141f128f0_663 *)(*(ptr_u *)(*(uint64_u *)v1731 + ((uint64_t)(*(uint32_u *)v1708 - 1) << 3))));
    v1737 = (struct s_141f128f0_665 *)sub_144f2e340(((void *)(*(uint64_u *)(v1736->f0x80_64 + 32))), v1736->f0x88_32);
    v1738 = v1737->f0xf08_16;
    v1739 = (void *)v1737->f0xf00_64;
    if (v1738 != v1737->f0xf0a_16) {
        v1740 = v1738;
        v1741 = v1739;
    } else {
        v1741 = (void *)sub_144d9c140(8, ((uint64_t)v1738 << 3) + 32);
        if (v1738 != 0) {
            memcpy(v1741, v1739, (uint32_t)v1738 << 3);
        }
        if (v1739 != NULL) {
            sub_144d9c130(((uint64_t)(v1739)));
        }
        v1737->f0xf0a_16 = v1738 + 4;
        v1737->f0xf00_64 = (uint64_t)v1741;
        v1740 = v1737->f0xf08_16;
    }
    v1742 = *(uint64_u *)&local_fc8[88];
    v1737->f0xf08_16 = v1740 + 1;
    *(uint64_u *)(((char *)(v1741)) + ((uint64_t)(uint16_t)v1740 << 3)) = v1742;
    v1736->f0xf6_8 = 1;
    *(ptr_u *)local_880 = local_ee0;
    *(ptr_u *)&local_880[8] = (void *)sub_1403ad9e0;
    *(ptr_u *)&local_880[16] = (void *)sub_145955790;
    *(ptr_u *)&local_880[24] = (void *)sub_140004380;
    sub_141c86590(local_880, 0x877fbafc, 0);
    v1743 = ((struct s_141f128f0_666 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_fc8[56] + ((uint64_t)(*(uint32_u *)v1708 - 1) << 3))));
    v1744 = (struct s_141f128f0_668 *)sub_144f2e340(((void *)(*(uint64_u *)(v1743->f0x80_64 + 32))), v1743->f0x88_32);
    v1745 = v1744->f0xf08_16;
    v1746 = (void *)v1744->f0xf00_64;
    if (v1745 != v1744->f0xf0a_16) {
        v1747 = v1745;
        v1748 = v1746;
    } else {
        v1748 = (void *)sub_144d9c140(8, ((uint64_t)v1745 << 3) + 32);
        if (v1745 != 0) {
            memcpy(v1748, v1746, (uint32_t)v1745 << 3);
        }
        if (v1746 != NULL) {
            sub_144d9c130(((uint64_t)(v1746)));
        }
        v1744->f0xf0a_16 = v1745 + 4;
        v1744->f0xf00_64 = (uint64_t)v1748;
        v1747 = v1744->f0xf08_16;
    }
    v1749 = *(uint64_u *)&local_fc8[88];
    v1744->f0xf08_16 = v1747 + 1;
    *(uint64_u *)(((char *)(v1748)) + ((uint64_t)(uint16_t)v1747 << 3)) = v1749;
    v1743->f0xf6_8 = 1;
    *(ptr_u *)local_8a0 = local_ee0;
    *(ptr_u *)&local_8a0[8] = (void *)sub_140fa2c30;
    *(ptr_u *)&local_8a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_8a0[24] = (void *)sub_140004380;
    v1750 = (struct s_141c86590_16 *)sub_141c86590(local_8a0, 0x1d1efb1c, 0);
    v1751 = *(ptr_u *)&local_fc8[56];
    v1752 = *(uint32_u *)v1708;
    *(ptr_u *)&local_fc8[168] = v1750;
    v1753 = v1752 - 1;
    v1754 = ((struct s_141f128f0_669 *)(*(ptr_u *)(*(uint64_u *)v1751 + (v1753 << 3))));
    v1754->f0xd8_32 = v1754->f0xd8_32 | 0x4000;
    v1755 = (struct s_141f128f0_671 *)sub_144f2e340(((void *)(*(uint64_u *)(v1754->f0x80_64 + 32))), v1754->f0x88_32);
    v1756 = v1755->f0xf08_16;
    v1757 = (void *)v1755->f0xf00_64;
    if (v1756 != v1755->f0xf0a_16) {
        v1758 = v1756;
        v1759 = v1757;
    } else {
        v1759 = (void *)sub_144d9c140(8, ((uint64_t)v1756 << 3) + 32);
        if (v1756 != 0) {
            memcpy(v1759, v1757, (uint32_t)v1756 << 3);
        }
        if (v1757 != NULL) {
            sub_144d9c130(((uint64_t)(v1757)));
        }
        v1760 = *(ptr_u *)&local_fc8[64];
        v1755->f0xf0a_16 = v1756 + 4;
        v1755->f0xf00_64 = (uint64_t)v1759;
        v1758 = v1755->f0xf08_16;
        v1751 = *(ptr_u *)&local_fc8[56];
        v1753 = *(uint32_u *)v1760 - 1;
    }
    v1761 = *(uint64_u *)&local_fc8[136];
    v1755->f0xf08_16 = v1758 + 1;
    *(uint64_u *)(((char *)(v1759)) + ((uint64_t)(uint16_t)v1758 << 3)) = v1761;
    v1754->f0xf6_8 = 1;
    v1762 = ((struct s_141f128f0_672 *)(*(ptr_u *)(*(uint64_u *)v1751 + (v1753 << 3))));
    v1763 = (struct s_141f128f0_674 *)sub_144f2e340(((void *)(*(uint64_u *)(v1762->f0x80_64 + 32))), v1762->f0x88_32);
    v1764 = v1763->f0xf08_16;
    v1765 = (void *)v1763->f0xf00_64;
    if (v1764 != v1763->f0xf0a_16) {
        v1766 = v1764;
        v1767 = v1765;
    } else {
        v1767 = (void *)sub_144d9c140(8, ((uint64_t)v1764 << 3) + 32);
        if (v1764 != 0) {
            memcpy(v1767, v1765, (uint32_t)v1764 << 3);
        }
        if (v1765 != NULL) {
            sub_144d9c130(((uint64_t)(v1765)));
        }
        v1768 = *(ptr_u *)&local_fc8[64];
        v1763->f0xf0a_16 = v1764 + 4;
        v1763->f0xf00_64 = (uint64_t)v1767;
        v1766 = v1763->f0xf08_16;
        v1751 = *(ptr_u *)&local_fc8[56];
        v1753 = *(uint32_u *)v1768 - 1;
    }
    v1769 = *(uint64_u *)&local_fc8[104];
    v1763->f0xf08_16 = v1766 + 1;
    *(uint64_u *)(((char *)(v1767)) + ((uint64_t)(uint16_t)v1766 << 3)) = v1769;
    v1762->f0xf6_8 = 1;
    v1770 = ((struct s_141f128f0_675 *)(*(ptr_u *)(*(uint64_u *)v1751 + (v1753 << 3))));
    v1771 = (struct s_141f128f0_677 *)sub_144f2e340(((void *)(*(uint64_u *)(v1770->f0x80_64 + 32))), v1770->f0x88_32);
    v1772 = v1771->f0xf08_16;
    v1773 = (void *)v1771->f0xf00_64;
    if (v1772 != v1771->f0xf0a_16) {
        v1774 = v1772;
        v1775 = v1773;
    } else {
        v1775 = (void *)sub_144d9c140(8, ((uint64_t)v1772 << 3) + 32);
        if (v1772 != 0) {
            memcpy(v1775, v1773, (uint32_t)v1772 << 3);
        }
        if (v1773 != NULL) {
            sub_144d9c130(((uint64_t)(v1773)));
        }
        v1776 = *(ptr_u *)&local_fc8[64];
        v1771->f0xf0a_16 = v1772 + 4;
        v1771->f0xf00_64 = (uint64_t)v1775;
        v1774 = v1771->f0xf08_16;
        v1751 = *(ptr_u *)&local_fc8[56];
        v1753 = *(uint32_u *)v1776 - 1;
    }
    v1771->f0xf08_16 = v1774 + 1;
    *(ptr_u *)(((char *)(v1775)) + ((uint64_t)(uint16_t)v1774 << 3)) = v1712;
    v1770->f0xf6_8 = 1;
    v1777 = ((struct s_141f128f0_678 *)(*(ptr_u *)(*(uint64_u *)v1751 + (v1753 << 3))));
    v1778 = (struct s_141f128f0_680 *)sub_144f2e340(((void *)(*(uint64_u *)(v1777->f0x80_64 + 32))), v1777->f0x88_32);
    v1779 = v1778->f0xf08_16;
    v1780 = (void *)v1778->f0xf00_64;
    if (v1779 != v1778->f0xf0a_16) {
        v1781 = v1779;
        v1782 = v1780;
        v1783 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
        v1784 = *(ptr_u *)&local_fc8[64];
    } else {
        v1782 = (void *)sub_144d9c140(8, ((uint64_t)v1779 << 3) + 32);
        v1783 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
        v1784 = *(ptr_u *)&local_fc8[64];
        if (v1779 != 0) {
            memcpy(v1782, v1780, (uint32_t)v1779 << 3);
        }
        if (v1780 != NULL) {
            sub_144d9c130(((uint64_t)(v1780)));
        }
        v1778->f0xf0a_16 = v1779 + 4;
        v1778->f0xf00_64 = (uint64_t)v1782;
        v1781 = v1778->f0xf08_16;
    }
    v1785 = *(uint64_u *)&local_fc8[200];
    v1778->f0xf08_16 = v1781 + 1;
    *(uint64_u *)(((char *)(v1782)) + ((uint64_t)(uint16_t)v1781 << 3)) = v1785;
    v1777->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    v1786 = *(uint8_t *)&g_1498f14fc;
    *(ptr_u *)local_8c0 = local_ee0;
    *(ptr_u *)&local_8c0[8] = (void *)sub_143e5eac0;
    *(ptr_u *)&local_8c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_8c0[24] = (void *)sub_140004380;
    v1787 = (struct s_141c86590_16 *)sub_1421c3a50(v1786 == 0 ? (uint32_t)0 : 6, local_8c0, ((struct s_1421c3a50_2 *)(((char *)((void *)v1783)) + 2896)), 0x93746c1b);
    v1788 = v1783->f0x3c_32;
    v1789 = (void *)v1783->f0x40_64;
    *(ptr_u *)&local_fc8[80] = v1787;
    v1790 = v1788 - 1;
    v1791 = ((struct s_141f128f0_681 *)(*(ptr_u *)(((char *)(v1789)) + (v1790 << 3))));
    v1791->f0xd8_32 = v1791->f0xd8_32 | 0x4000;
    v1792 = (struct s_141f128f0_683 *)sub_144f2e340(((void *)(*(uint64_u *)(v1791->f0x80_64 + 32))), v1791->f0x88_32);
    v1793 = v1792->f0xf08_16;
    v1794 = (void *)v1792->f0xf00_64;
    if (v1793 != v1792->f0xf0a_16) {
        v1795 = v1793;
        v1796 = v1794;
    } else {
        v1796 = (void *)sub_144d9c140(8, ((uint64_t)v1793 << 3) + 32);
        if (v1793 != 0) {
            memcpy(v1796, v1794, (uint32_t)v1793 << 3);
        }
        if (v1794 != NULL) {
            sub_144d9c130(((uint64_t)(v1794)));
        }
        v1792->f0xf0a_16 = v1793 + 4;
        v1792->f0xf00_64 = (uint64_t)v1796;
        v1795 = v1792->f0xf08_16;
        v1790 = *(uint32_u *)v1784 - 1;
    }
    v1797 = *(uint64_u *)&local_fc8[168];
    v1798 = *(ptr_u *)&local_fc8[56];
    v1792->f0xf08_16 = v1795 + 1;
    *(uint64_u *)(((char *)(v1796)) + ((uint64_t)(uint16_t)v1795 << 3)) = v1797;
    v1791->f0xf6_8 = 1;
    v1799 = *(ptr_u *)(*(uint64_u *)v1798 + (v1790 << 3));
    *(uint8_t *)(((char *)(v1799)) + 116) = 3;
    *(uint8_t *)(((char *)(v1799)) + 200) = 3;
    *(ptr_u *)local_8e0 = local_ee0;
    *(ptr_u *)&local_8e0[8] = (void *)sub_143e5eaf0;
    *(ptr_u *)&local_8e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_8e0[24] = (void *)sub_140004380;
    v1800 = (struct s_141c86590_16 *)sub_141c86590(local_8e0, 0x2fb3906, 0);
    v1801 = *(uint32_u *)v1784;
    v1802 = *(ptr_u *)v1798;
    *(ptr_u *)&local_fc8[144] = v1800;
    v1803 = ((struct s_141f128f0_684 *)(*(ptr_u *)(((char *)(v1802)) + ((uint64_t)(v1801 - 1) << 3))));
    v1803->f0xd8_32 = v1803->f0xd8_32 | 0x4000;
    v1804 = (struct s_141f128f0_686 *)sub_144f2e340(((void *)(*(uint64_u *)(v1803->f0x80_64 + 32))), v1803->f0x88_32);
    v1805 = v1804->f0xf08_16;
    v1806 = (void *)v1804->f0xf00_64;
    if (v1805 != v1804->f0xf0a_16) {
        v1807 = v1805;
        v1808 = v1806;
    } else {
        v1808 = (void *)sub_144d9c140(8, ((uint64_t)v1805 << 3) + 32);
        if (v1805 != 0) {
            memcpy(v1808, v1806, (uint32_t)v1805 << 3);
        }
        if (v1806 != NULL) {
            sub_144d9c130(((uint64_t)(v1806)));
        }
        v1804->f0xf0a_16 = v1805 + 4;
        v1804->f0xf00_64 = (uint64_t)v1808;
        v1807 = v1804->f0xf08_16;
    }
    v1809 = *(uint64_u *)&local_fc8[80];
    v1804->f0xf08_16 = v1807 + 1;
    *(uint64_u *)(((char *)(v1808)) + ((uint64_t)(uint16_t)v1807 << 3)) = v1809;
    v1803->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_900 = local_ee0;
    *(ptr_u *)&local_900[8] = (void *)sub_1410c2680;
    *(ptr_u *)&local_900[16] = (void *)sub_145955790;
    *(ptr_u *)&local_900[24] = (void *)sub_140004380;
    sub_141c86590(local_900, 0x8d614914, 0);
    v1810 = *(ptr_u *)&local_fc8[56];
    v1811 = *(uint64_u *)(*(uint64_u *)v1810 + ((uint64_t)(*(uint32_u *)v1784 - 1) << 3)) + 216;
    *(uint32_u *)v1811 = *(uint32_u *)v1811 | 0x4000;
    sub_1412ec180(88, 0, 1);
    v1812 = *(uint32_u *)v1784 - 1;
    v1813 = ((struct s_141f128f0_688 *)(*(ptr_u *)(*(uint64_u *)v1810 + (v1812 << 3))));
    v1814 = (struct s_141f128f0_690 *)sub_144f2e340(((void *)(*(uint64_u *)(v1813->f0x80_64 + 32))), v1813->f0x88_32);
    v1815 = v1814->f0xf08_16;
    v1816 = (void *)v1814->f0xf00_64;
    if (v1815 != v1814->f0xf0a_16) {
        v1817 = v1815;
        v1818 = v1816;
    } else {
        v1818 = (void *)sub_144d9c140(8, ((uint64_t)v1815 << 3) + 32);
        if (v1815 != 0) {
            memcpy(v1818, v1816, (uint32_t)v1815 << 3);
        }
        if (v1816 != NULL) {
            sub_144d9c130(((uint64_t)(v1816)));
        }
        v1814->f0xf0a_16 = v1815 + 4;
        v1814->f0xf00_64 = (uint64_t)v1818;
        v1817 = v1814->f0xf08_16;
        v1810 = *(ptr_u *)&local_fc8[56];
        v1812 = *(uint32_u *)v1784 - 1;
    }
    v1819 = *(uint64_u *)&local_fc8[88];
    v1814->f0xf08_16 = v1817 + 1;
    *(uint64_u *)(((char *)(v1818)) + ((uint64_t)(uint16_t)v1817 << 3)) = v1819;
    v1813->f0xf6_8 = 1;
    v1820 = *(uint64_u *)(*(uint64_u *)v1810 + (v1812 << 3)) + 232;
    v1821 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v1820));
    if (v1821 != NULL) {
        v1822 = v1821->f0x60_64;
        if (v1822 != 0) {
            ((fn_t)v1822)(((uint64_t)v1821 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1821, 104);
    }
    v1823 = (struct s_141f128f0_692 *)sub_144f97130(104);
    if (v1823 != NULL) {
        v1823->f0x50_64 = (uint64_t)sub_143e5eb10;
        v1823->f0x58_64 = (uint64_t)sub_145955790;
        v1823->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1820 = v1823;
    *(ptr_u *)local_920 = local_ee0;
    *(ptr_u *)&local_920[8] = (void *)sub_143e5eb50;
    *(ptr_u *)&local_920[16] = (void *)sub_140004380;
    *(ptr_u *)&local_920[24] = (void *)sub_140004380;
    v1824 = (struct s_141c86590_16 *)sub_141c86590(local_920, 0x5180688a, 0);
    v1825 = *(uint32_u *)v1784 - 1;
    v1826 = ((struct s_141f128f0_693 *)(*(ptr_u *)(*(uint64_u *)v1810 + (v1825 << 3))));
    v1827 = (struct s_141f128f0_695 *)sub_144f2e340(((void *)(*(uint64_u *)(v1826->f0x80_64 + 32))), v1826->f0x88_32);
    v1828 = v1827->f0xf08_16;
    v1829 = (void *)v1827->f0xf00_64;
    if (v1828 != v1827->f0xf0a_16) {
        v1830 = v1828;
        v1831 = v1829;
    } else {
        v1831 = (void *)sub_144d9c140(8, ((uint64_t)v1828 << 3) + 32);
        if (v1828 != 0) {
            memcpy(v1831, v1829, (uint32_t)v1828 << 3);
        }
        if (v1829 != NULL) {
            sub_144d9c130(((uint64_t)(v1829)));
        }
        v1832 = *(ptr_u *)&local_fc8[64];
        v1827->f0xf0a_16 = v1828 + 4;
        v1827->f0xf00_64 = (uint64_t)v1831;
        v1830 = v1827->f0xf08_16;
        v1810 = *(ptr_u *)&local_fc8[56];
        v1825 = *(uint32_u *)v1832 - 1;
    }
    v1833 = *(uint64_u *)&local_ee0[200];
    v1827->f0xf08_16 = v1830 + 1;
    *(uint64_u *)(((char *)(v1831)) + ((uint64_t)(uint16_t)v1830 << 3)) = v1833;
    v1826->f0xf6_8 = 1;
    v1834 = ((struct s_141f128f0_696 *)(*(ptr_u *)(*(uint64_u *)v1810 + (v1825 << 3))));
    v1835 = (struct s_141f128f0_698 *)sub_144f2e340(((void *)(*(uint64_u *)(v1834->f0x80_64 + 32))), v1834->f0x88_32);
    v1836 = v1835->f0xf08_16;
    v1837 = (void *)v1835->f0xf00_64;
    if (v1836 != v1835->f0xf0a_16) {
        v1838 = v1836;
        v1839 = v1837;
    } else {
        v1839 = (void *)sub_144d9c140(8, ((uint64_t)v1836 << 3) + 32);
        if (v1836 != 0) {
            memcpy(v1839, v1837, (uint32_t)v1836 << 3);
        }
        if (v1837 != NULL) {
            sub_144d9c130(((uint64_t)(v1837)));
        }
        v1840 = *(ptr_u *)&local_fc8[64];
        v1835->f0xf0a_16 = v1836 + 4;
        v1835->f0xf00_64 = (uint64_t)v1839;
        v1838 = v1835->f0xf08_16;
        v1810 = *(ptr_u *)&local_fc8[56];
        v1825 = *(uint32_u *)v1840 - 1;
    }
    v1841 = *(uint64_u *)&local_ee0[192];
    v1835->f0xf08_16 = v1838 + 1;
    *(uint64_u *)(((char *)(v1839)) + ((uint64_t)(uint16_t)v1838 << 3)) = v1841;
    v1834->f0xf6_8 = 1;
    v1842 = ((struct s_141f128f0_699 *)(*(ptr_u *)(*(uint64_u *)v1810 + (v1825 << 3))));
    v1843 = (struct s_141f128f0_701 *)sub_144f2e340(((void *)(*(uint64_u *)(v1842->f0x80_64 + 32))), v1842->f0x88_32);
    v1844 = v1843->f0xf08_16;
    v1845 = (void *)v1843->f0xf00_64;
    if (v1844 != v1843->f0xf0a_16) {
        v1846 = v1844;
        v1847 = v1845;
    } else {
        v1847 = (void *)sub_144d9c140(8, ((uint64_t)v1844 << 3) + 32);
        if (v1844 != 0) {
            memcpy(v1847, v1845, (uint32_t)v1844 << 3);
        }
        if (v1845 != NULL) {
            sub_144d9c130(((uint64_t)(v1845)));
        }
        v1848 = *(ptr_u *)&local_fc8[64];
        v1843->f0xf0a_16 = v1844 + 4;
        v1843->f0xf00_64 = (uint64_t)v1847;
        v1846 = v1843->f0xf08_16;
        v1810 = *(ptr_u *)&local_fc8[56];
        v1825 = *(uint32_u *)v1848 - 1;
    }
    v1849 = *(uint64_u *)&local_fc8[88];
    v1843->f0xf08_16 = v1846 + 1;
    *(uint64_u *)(((char *)(v1847)) + ((uint64_t)(uint16_t)v1846 << 3)) = v1849;
    v1842->f0xf6_8 = 1;
    v1850 = ((struct s_141f128f0_702 *)(*(ptr_u *)(*(uint64_u *)v1810 + (v1825 << 3))));
    v1851 = (struct s_141f128f0_704 *)sub_144f2e340(((void *)(*(uint64_u *)(v1850->f0x80_64 + 32))), v1850->f0x88_32);
    v1852 = v1851->f0xf08_16;
    v1853 = (void *)v1851->f0xf00_64;
    if (v1852 != v1851->f0xf0a_16) {
        v1854 = v1852;
        v1855 = v1853;
    } else {
        v1855 = (void *)sub_144d9c140(8, ((uint64_t)v1852 << 3) + 32);
        if (v1852 != 0) {
            memcpy(v1855, v1853, (uint32_t)v1852 << 3);
        }
        if (v1853 != NULL) {
            sub_144d9c130(((uint64_t)(v1853)));
        }
        v1856 = *(ptr_u *)&local_fc8[64];
        v1851->f0xf0a_16 = v1852 + 4;
        v1851->f0xf00_64 = (uint64_t)v1855;
        v1854 = v1851->f0xf08_16;
        v1810 = *(ptr_u *)&local_fc8[56];
        v1825 = *(uint32_u *)v1856 - 1;
    }
    v1857 = *(uint64_u *)&local_fc8[136];
    v1851->f0xf08_16 = v1854 + 1;
    *(uint64_u *)(((char *)(v1855)) + ((uint64_t)(uint16_t)v1854 << 3)) = v1857;
    v1850->f0xf6_8 = 1;
    v1858 = ((struct s_141f128f0_705 *)(*(ptr_u *)(*(uint64_u *)v1810 + (v1825 << 3))));
    v1859 = (struct s_141f128f0_707 *)sub_144f2e340(((void *)(*(uint64_u *)(v1858->f0x80_64 + 32))), v1858->f0x88_32);
    v1860 = v1859->f0xf08_16;
    v1861 = (void *)v1859->f0xf00_64;
    if (v1860 != v1859->f0xf0a_16) {
        v1862 = v1860;
        v1863 = v1861;
    } else {
        v1863 = (void *)sub_144d9c140(8, ((uint64_t)v1860 << 3) + 32);
        if (v1860 != 0) {
            memcpy(v1863, v1861, (uint32_t)v1860 << 3);
        }
        if (v1861 != NULL) {
            sub_144d9c130(((uint64_t)(v1861)));
        }
        v1859->f0xf0a_16 = v1860 + 4;
        v1859->f0xf00_64 = (uint64_t)v1863;
        v1862 = v1859->f0xf08_16;
    }
    v1864 = *(uint64_u *)&local_fc8[104];
    v1859->f0xf08_16 = v1862 + 1;
    *(uint64_u *)(((char *)(v1863)) + ((uint64_t)(uint16_t)v1862 << 3)) = v1864;
    v1858->f0xf6_8 = 1;
    sub_141c864b0();
    v1865 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v1866 = *(ptr_u *)(v1865->f0x40_64 + ((uint64_t)(v1865->f0x3c_32 - 1) << 3));
    *(uint8_t *)(((char *)(v1866)) + 244) = 2;
    v1867 = ((char *)(v1866)) + 217;
    *(uint8_t *)v1867 = *(uint8_t *)v1867 | 0x40;
    sub_143e5ebd0(((struct s_14179e3c0_0 *)(sub_141d3f780(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    v1868 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v1865->f0x2b0_64 + ((uint64_t)(v1865->f0x2ac_32 - 1) << 3))));
    v1869 = ((char *)((void *)v1868)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1869)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1868->f0x160_64)), ((struct class_1461fd800 *)(v1869)));
    v1868->f0x197_8 = 1;
    v1868->f0x195_8 = 1;
    sub_14257f7f0(((struct s_14257f7f0_0 *)(*(uint64_u *)(v1865->f0x2b0_64 + ((uint64_t)(v1865->f0x2ac_32 - 1) << 3)))));
    *(uint64_u *)(v1865->f0x440_64 + 88) = *(uint64_u *)(v1865->f0x2b0_64 + ((uint64_t)(v1865->f0x2ac_32 - 1) << 3));
    v1870 = ((struct s_141f128f0_710 *)(*(ptr_u *)(v1865->f0x40_64 + ((uint64_t)(v1865->f0x3c_32 - 1) << 3))));
    v1871 = (struct s_141f128f0_712 *)sub_144f2e340(((void *)(*(uint64_u *)(v1870->f0x80_64 + 32))), v1870->f0x88_32);
    v1872 = v1871->f0xf08_16;
    v1873 = (void *)v1871->f0xf00_64;
    if (v1872 != v1871->f0xf0a_16) {
        v1874 = v1872;
        v1875 = v1873;
    } else {
        v1875 = (void *)sub_144d9c140(8, ((uint64_t)v1872 << 3) + 32);
        if (v1872 != 0) {
            memcpy(v1875, v1873, (uint32_t)v1872 << 3);
        }
        if (v1873 != NULL) {
            sub_144d9c130(((uint64_t)(v1873)));
        }
        v1871->f0xf0a_16 = v1872 + 4;
        v1871->f0xf00_64 = (uint64_t)v1875;
        v1874 = v1871->f0xf08_16;
    }
    v1871->f0xf08_16 = v1874 + 1;
    *(ptr_u *)(((char *)(v1875)) + ((uint64_t)(uint16_t)v1874 << 3)) = v1824;
    v1870->f0xf6_8 = 1;
    sub_141c864b0();
    *(uint8_t *)(*(uint64_u *)(v1865->f0x40_64 + ((uint64_t)(v1865->f0x3c_32 - 1) << 3)) + 244) = 2;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1865->f0x2b0_64 + ((uint64_t)(v1865->f0x2ac_32 - 1) << 3)))), 1);
    *(uint32_u *)(*(uint64_u *)(v1865->f0x2b0_64 + ((uint64_t)(v1865->f0x2ac_32 - 1) << 3)) + 272) = 16;
    *(ptr_u *)local_940 = local_ee0;
    *(ptr_u *)&local_940[8] = (void *)sub_143e5ebe0;
    *(ptr_u *)&local_940[16] = (void *)sub_140004380;
    *(ptr_u *)&local_940[24] = (void *)sub_140004380;
    sub_141c86590(local_940, 0xc18bc16b, 0);
    v1876 = ((struct s_141f128f0_715 *)(*(ptr_u *)(v1865->f0x40_64 + ((uint64_t)(v1865->f0x3c_32 - 1) << 3))));
    v1877 = (struct s_141f128f0_717 *)sub_144f2e340(((void *)(*(uint64_u *)(v1876->f0x80_64 + 32))), v1876->f0x88_32);
    v1878 = v1877->f0xf08_16;
    v1879 = (void *)v1877->f0xf00_64;
    if (v1878 != v1877->f0xf0a_16) {
        v1880 = v1878;
        v1881 = v1879;
    } else {
        v1881 = (void *)sub_144d9c140(8, ((uint64_t)v1878 << 3) + 32);
        if (v1878 != 0) {
            memcpy(v1881, v1879, (uint32_t)v1878 << 3);
        }
        if (v1879 != NULL) {
            sub_144d9c130(((uint64_t)(v1879)));
        }
        v1877->f0xf0a_16 = v1878 + 4;
        v1877->f0xf00_64 = (uint64_t)v1881;
        v1880 = v1877->f0xf08_16;
    }
    v1877->f0xf08_16 = v1880 + 1;
    *(ptr_u *)(((char *)(v1881)) + ((uint64_t)(uint16_t)v1880 << 3)) = v1870;
    v1876->f0xf6_8 = 1;
    sub_141c864b0();
    v1882 = v1865->f0x3c_32;
    v1883 = *(uint64_u *)(v1865->f0x40_64 + ((uint64_t)(v1882 - 1) << 3)) + 216;
    *(uint32_u *)v1883 = *(uint32_u *)v1883 | 0x4000;
    v1865->f0x7dc_32 = v1882;
    v1884 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v1865)), 0xbf22148a);
    v1885 = v1865->f0x3c_32;
    *(ptr_u *)&local_fc8[112] = v1884;
    v1865->f0x7e0_32 = v1885;
    v1886 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v1865)), 0x74cb20c1);
    *(ptr_u *)local_960 = local_ee0;
    *(ptr_u *)&local_960[8] = (void *)sub_143d830a0;
    *(ptr_u *)&local_960[16] = (void *)sub_145955790;
    *(ptr_u *)&local_960[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fc8[96] = ((uint64_u)(sub_141c86590(local_960, 0x2f9e9057, 0)));
    sub_141c864b0();
    v1887 = v1865->f0x3c_32 - 1;
    v1888 = ((struct s_141f128f0_719 *)(*(ptr_u *)(v1865->f0x40_64 + (v1887 << 3))));
    v1889 = (struct s_141f128f0_721 *)sub_144f2e340(((void *)(*(uint64_u *)(v1888->f0x80_64 + 32))), v1888->f0x88_32);
    v1890 = v1889->f0xf08_16;
    v1891 = (void *)v1889->f0xf00_64;
    if (v1890 != v1889->f0xf0a_16) {
        v1892 = v1890;
        v1893 = v1891;
    } else {
        v1893 = (void *)sub_144d9c140(8, ((uint64_t)v1890 << 3) + 32);
        if (v1890 != 0) {
            memcpy(v1893, v1891, (uint32_t)v1890 << 3);
        }
        if (v1891 != NULL) {
            sub_144d9c130(((uint64_t)(v1891)));
        }
        v1894 = *(ptr_u *)&local_fc8[64];
        v1889->f0xf0a_16 = v1890 + 4;
        v1889->f0xf00_64 = (uint64_t)v1893;
        v1892 = v1889->f0xf08_16;
        v1887 = *(uint32_u *)v1894 - 1;
    }
    v1895 = *(uint64_u *)&local_fc8[112];
    v1889->f0xf08_16 = v1892 + 1;
    *(uint64_u *)(((char *)(v1893)) + ((uint64_t)(uint16_t)v1892 << 3)) = v1895;
    v1896 = *(ptr_u *)&local_fc8[56];
    v1888->f0xf6_8 = 1;
    v1897 = ((struct s_141f128f0_722 *)(*(ptr_u *)(*(uint64_u *)v1896 + (v1887 << 3))));
    v1898 = (struct s_141f128f0_724 *)sub_144f2e340(((void *)(*(uint64_u *)(v1897->f0x80_64 + 32))), v1897->f0x88_32);
    v1899 = v1898->f0xf08_16;
    v1900 = (void *)v1898->f0xf00_64;
    if (v1899 != v1898->f0xf0a_16) {
        v1901 = v1899;
        v1902 = v1900;
        v1903 = *(ptr_u *)&local_fc8[64];
    } else {
        v1902 = (void *)sub_144d9c140(8, ((uint64_t)v1899 << 3) + 32);
        if (v1899 != 0) {
            memcpy(v1902, v1900, (uint32_t)v1899 << 3);
        }
        if (v1900 != NULL) {
            sub_144d9c130(((uint64_t)(v1900)));
        }
        v1898->f0xf0a_16 = v1899 + 4;
        v1903 = *(ptr_u *)&local_fc8[64];
        v1898->f0xf00_64 = (uint64_t)v1902;
        v1901 = v1898->f0xf08_16;
        v1887 = *(uint32_u *)v1903 - 1;
    }
    v1898->f0xf08_16 = v1901 + 1;
    v1904 = *(ptr_u *)&local_fc8[56];
    *(ptr_u *)(((char *)(v1902)) + ((uint64_t)(uint16_t)v1901 << 3)) = v1886;
    v1897->f0xf6_8 = 1;
    v1905 = *(uint64_u *)(*(uint64_u *)v1904 + (v1887 << 3)) + 216;
    *(uint32_u *)v1905 = *(uint32_u *)v1905 | 0x4000;
    *(ptr_u *)local_980 = local_ee0;
    *(ptr_u *)&local_980[8] = (void *)sub_143e5ec60;
    *(ptr_u *)&local_980[16] = (void *)sub_145955790;
    *(ptr_u *)&local_980[24] = (void *)sub_140004380;
    v1906 = (struct s_141c86590_16 *)sub_141c86590(local_980, 0x9c7b1855, 0);
    v1907 = *(uint32_u *)v1903 - 1;
    v1908 = ((struct s_141f128f0_726 *)(*(ptr_u *)(*(uint64_u *)v1904 + (v1907 << 3))));
    v1909 = (struct s_141f128f0_728 *)sub_144f2e340(((void *)(*(uint64_u *)(v1908->f0x80_64 + 32))), v1908->f0x88_32);
    v1910 = v1909->f0xf08_16;
    v1911 = (void *)v1909->f0xf00_64;
    if (v1910 != v1909->f0xf0a_16) {
        v1912 = v1910;
        v1913 = v1911;
    } else {
        v1913 = (void *)sub_144d9c140(8, ((uint64_t)v1910 << 3) + 32);
        if (v1910 != 0) {
            memcpy(v1913, v1911, (uint32_t)v1910 << 3);
        }
        if (v1911 != NULL) {
            sub_144d9c130(((uint64_t)(v1911)));
        }
        v1914 = *(ptr_u *)&local_fc8[64];
        v1909->f0xf0a_16 = v1910 + 4;
        v1909->f0xf00_64 = (uint64_t)v1913;
        v1912 = v1909->f0xf08_16;
        v1904 = *(ptr_u *)&local_fc8[56];
        v1907 = *(uint32_u *)v1914 - 1;
    }
    v1915 = *(uint64_u *)&local_fc8[96];
    v1909->f0xf08_16 = v1912 + 1;
    *(uint64_u *)(((char *)(v1913)) + ((uint64_t)(uint16_t)v1912 << 3)) = v1915;
    v1908->f0xf6_8 = 1;
    v1916 = ((struct s_141f128f0_729 *)(*(ptr_u *)(*(uint64_u *)v1904 + (v1907 << 3))));
    v1917 = (struct s_141f128f0_731 *)sub_144f2e340(((void *)(*(uint64_u *)(v1916->f0x80_64 + 32))), v1916->f0x88_32);
    v1918 = v1917->f0xf08_16;
    v1919 = (void *)v1917->f0xf00_64;
    if (v1918 != v1917->f0xf0a_16) {
        v1920 = v1918;
        v1921 = v1919;
        v1922 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    } else {
        v1921 = (void *)sub_144d9c140(8, ((uint64_t)v1918 << 3) + 32);
        v1922 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
        if (v1918 != 0) {
            memcpy(v1921, v1919, (uint32_t)v1918 << 3);
        }
        if (v1919 != NULL) {
            sub_144d9c130(((uint64_t)(v1919)));
        }
        v1917->f0xf0a_16 = v1918 + 4;
        v1917->f0xf00_64 = (uint64_t)v1921;
        v1920 = v1917->f0xf08_16;
    }
    v1923 = *(uint64_u *)&local_fc8[144];
    v1917->f0xf08_16 = v1920 + 1;
    *(uint64_u *)(((char *)(v1921)) + ((uint64_t)(uint16_t)v1920 << 3)) = v1923;
    v1916->f0xf6_8 = 1;
    sub_141c864b0();
    v1924 = *(uint64_u *)(v1922->f0x40_64 + ((uint64_t)(v1922->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1924 = *(uint32_u *)v1924 | 0x4000;
    sub_143e5eca0(((struct s_14179e3c0_0 *)(sub_141d3f780(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    v1925 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v1922->f0x2b0_64 + ((uint64_t)(v1922->f0x2ac_32 - 1) << 3))));
    v1926 = ((char *)((void *)v1925)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1926)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1925->f0x160_64)), ((struct class_1461fd800 *)(v1926)));
    v1925->f0x197_8 = 1;
    v1925->f0x195_8 = 0;
    v1927 = (uint64_t)(v1922->f0x2ac_32 - 1) << 3;
    *(uint64_u *)(v1922->f0x440_64 + 112) = *(uint64_u *)(v1922->f0x2b0_64 + v1927);
    v1928 = ((struct s_141f128f0_736 *)(*(ptr_u *)(v1922->f0x40_64 + ((uint64_t)(v1922->f0x3c_32 - 1) << 3))));
    *(uint8_t *)(*(uint64_u *)(v1922->f0x2b0_64 + v1927) + 281) = 0;
    v1929 = (struct s_141f128f0_738 *)sub_144f2e340(((void *)(*(uint64_u *)(v1928->f0x80_64 + 32))), v1928->f0x88_32);
    v1930 = v1929->f0xf08_16;
    v1931 = (void *)v1929->f0xf00_64;
    if (v1930 != v1929->f0xf0a_16) {
        v1932 = v1930;
        v1933 = v1931;
        v1934 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    } else {
        v1933 = (void *)sub_144d9c140(8, ((uint64_t)v1930 << 3) + 32);
        if (v1930 != 0) {
            memcpy(v1933, v1931, (uint32_t)v1930 << 3);
        }
        v1934 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
        if (v1931 != NULL) {
            sub_144d9c130(((uint64_t)(v1931)));
        }
        v1929->f0xf0a_16 = v1930 + 4;
        v1929->f0xf00_64 = (uint64_t)v1933;
        v1932 = v1929->f0xf08_16;
    }
    v1929->f0xf08_16 = v1932 + 1;
    *(ptr_u *)(((char *)(v1933)) + ((uint64_t)(uint16_t)v1932 << 3)) = v1906;
    v1928->f0xf6_8 = 1;
    *(ptr_u *)local_9a0 = local_ee0;
    *(ptr_u *)&local_9a0[8] = (void *)sub_143e5ecb0;
    *(ptr_u *)&local_9a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_9a0[24] = (void *)sub_140004380;
    sub_141c86590(local_9a0, 0x30578c68, 0);
    v1935 = ((struct s_141f128f0_739 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_fc8[56] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3))));
    v1936 = (struct s_141f128f0_741 *)sub_144f2e340(((void *)(*(uint64_u *)(v1935->f0x80_64 + 32))), v1935->f0x88_32);
    v1937 = v1936->f0xf08_16;
    v1938 = (void *)v1936->f0xf00_64;
    if (v1937 != v1936->f0xf0a_16) {
        v1939 = v1937;
        v1940 = v1938;
    } else {
        v1940 = (void *)sub_144d9c140(8, ((uint64_t)v1937 << 3) + 32);
        if (v1937 != 0) {
            memcpy(v1940, v1938, (uint32_t)v1937 << 3);
        }
        if (v1938 != NULL) {
            sub_144d9c130(((uint64_t)(v1938)));
        }
        v1936->f0xf0a_16 = v1937 + 4;
        v1936->f0xf00_64 = (uint64_t)v1940;
        v1939 = v1936->f0xf08_16;
    }
    v1936->f0xf08_16 = v1939 + 1;
    *(ptr_u *)(((char *)(v1940)) + ((uint64_t)(uint16_t)v1939 << 3)) = v1928;
    v1935->f0xf6_8 = 1;
    sub_141c864b0();
    v1941 = v1934->f0x3c_32;
    v1942 = *(uint64_u *)(v1934->f0x40_64 + ((uint64_t)(v1941 - 1) << 3)) + 216;
    *(uint32_u *)v1942 = *(uint32_u *)v1942 | 0x4000;
    v1934->f0x7e4_32 = v1941;
    v1943 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v1934)), 0xfba63065);
    sub_143e5ece0(((struct s_141f128f0_407 *)(sub_145d98fa0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(276);
    sub_1412ec180(276, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1934->f0x2b0_64 + ((uint64_t)(v1934->f0x2ac_32 - 1) << 3)))), 1);
    v1944 = ((struct s_141f128f0_182 *)(*(ptr_u *)&g_14a9b3db0));
    v1945 = ((struct s_141f128f0_744 *)(*(ptr_u *)(v1934->f0x2b0_64 + ((uint64_t)(v1934->f0x2ac_32 - 1) << 3))));
    v1946 = v1945->f0x98_32;
    v1945->f0x98_32 = v1946 + 1;
    v1947 = ((char *)((void *)v1945)) + ((int64_t)v1946 << 4);
    *(ptr_u *)(((char *)(v1947)) + 80) = ((char *)((void *)v1944)) + 952;
    *(ptr_u *)(((char *)(v1947)) + 72) = (void *)sub_1455c2640;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1944->f0x3d0_64)), ((struct class_1461fd800 *)(v1945)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1944)) + 992)), ((struct class_1461fd800 *)(v1945)));
    v1948 = v1934->f0x3c_32;
    v1949 = v1948 - 1;
    v1950 = ((struct s_141f128f0_745 *)(*(ptr_u *)(v1934->f0x40_64 + (v1949 << 3))));
    v1951 = (struct s_141f128f0_746 *)v1950->f0x80_64;
    *(ptr_u *)&local_fc8[192] = v1950;
    v1952 = (struct s_141f128f0_747 *)sub_144f2e340(((void *)(v1951->f0x20_64)), v1950->f0x88_32);
    v1953 = v1952->f0xf08_16;
    v1954 = (void *)v1952->f0xf00_64;
    *(ptr_u *)&local_ee0[200] = v1943;
    if (v1953 != v1952->f0xf0a_16) {
        v1955 = v1953;
        v1956 = v1954;
        v1957 = v1948;
    } else {
        v1956 = (void *)sub_144d9c140(8, ((uint64_t)v1953 << 3) + 32);
        if (v1953 != 0) {
            memcpy(v1956, v1954, (uint32_t)v1953 << 3);
        }
        v1958 = *(ptr_u *)&local_fc8[64];
        if (v1954 != NULL) {
            sub_144d9c130(((uint64_t)(v1954)));
        }
        v1952->f0xf0a_16 = v1953 + 4;
        v1952->f0xf00_64 = (uint64_t)v1956;
        v1959 = *(uint32_u *)v1958;
        v1955 = v1952->f0xf08_16;
        v1949 = v1959 - 1;
        v1957 = v1959;
    }
    v1960 = *(uint64_u *)&local_fc8[96];
    v1961 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v1952->f0xf08_16 = v1955 + 1;
    v1962 = ((struct s_141f128f0_748 *)(*(ptr_u *)&local_fc8[192]));
    *(uint64_u *)(((char *)(v1956)) + ((uint64_t)(uint16_t)v1955 << 3)) = v1960;
    v1962->f0xf6_8 = 1;
    v1963 = *(uint64_u *)(v1961->f0x40_64 + (v1949 << 3)) + 216;
    *(uint32_u *)v1963 = *(uint32_u *)v1963 | 0x400;
    v1961->f0x7f4_32 = v1957;
    ((void (*)(FD_ANYARGS))sub_145a62160)(1);
    v1964 = (struct s_141c1a750_0 *)sub_143238990();
    sub_141c1a750(v1964, ((struct s_141c1a680_32 *)(*(uint64_u *)&local_fc8[160])));
    v1965 = (struct s_141c1a750_0 *)sub_143238990();
    sub_141c1a750(v1965, ((struct s_141c1a680_32 *)(*(uint64_u *)&local_fc8[112])));
    v1966 = (struct s_141c1a750_0 *)sub_143238990();
    v1967 = ((struct s_140147100_32 *)(*(ptr_u *)&local_fc8[80]));
    sub_141c1a750(v1966, ((struct s_141c1a680_32 *)(v1967)));
    sub_141c1a750(((struct s_141c1a750_0 *)(sub_143238990())), ((struct s_141c1a680_32 *)(v1962)));
    v1968 = (struct s_141c1a750_0 *)sub_143238990();
    sub_141c1a750(v1968, ((struct s_141c1a680_32 *)(*(uint64_u *)&local_fc8[184])));
    v1969 = (struct s_141c1a750_0 *)sub_143238990();
    sub_141c1a750(v1969, ((struct s_141c1a680_32 *)(*(uint64_u *)&local_fc8[176])));
    v1970 = (struct s_141c1a750_0 *)sub_143238990();
    sub_141c1a750(v1970, ((struct s_141c1a680_32 *)(*(uint64_u *)&local_fc8[128])));
    sub_141c1a620(((struct s_140001550_33 *)(sub_143238990())), v1961);
    v1971 = (void *)sub_143238990();
    v1972 = ((uint64_t)(sub_145ed6a00(v1971, 3)));
    v1973 = ((uint64_t)(sub_145ed6a00(v1971, 22)));
    v1974 = ((uint64_t)(sub_145ed6a00(v1971, 12)));
    v1975 = *(uint64_u *)sub_145ed6a00(v1971, 16);
    v1976 = v1961->f0x3c_32;
    v1977 = *(uint64_u *)v1974;
    v1978 = *(uint64_u *)v1972;
    *(uint64_u *)&local_fc8[112] = *(uint64_u *)v1973;
    *(uint64_u *)&local_fc8[120] = v1977;
    v1961->f0x7f8_32 = v1976 - 1;
    sub_141903010(v1967, ((void *)(v1978)), 0);
    v1961->f0x7f0_32 = v1961->f0x3c_32;
    sub_143e5ecf0(((struct s_14179e3c0_0 *)(sub_145dc2e00(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(139);
    sub_1412ec180(139, 0, 0);
    v1979 = ((struct s_140147100_32 *)(*(ptr_u *)(v1961->f0x40_64 + ((uint64_t)(v1961->f0x3c_32 - 1) << 3))));
    sub_141903010(v1979, ((void *)(v1975)), 0);
    sub_1412ec180(213, 1, 1);
    v1980 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v1961->f0x2b0_64 + ((uint64_t)(v1961->f0x2ac_32 - 1) << 3))));
    v1981 = ((char *)((void *)v1980)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1981)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1980->f0x160_64)), ((struct class_1461fd800 *)(v1981)));
    v1980->f0x197_8 = 1;
    v1980->f0x195_8 = 1;
    v1982 = (uint64_t)(v1961->f0x2ac_32 - 1) << 3;
    *(uint64_u *)(v1961->f0x440_64 + 240) = *(uint64_u *)(v1961->f0x2b0_64 + v1982);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1961->f0x2b0_64 + v1982))), 1);
    sub_1412ec180(97, 0, 1);
    sub_1412ec180(139, 0, 1);
    v1983 = ((struct s_141f128f0_752 *)(*(ptr_u *)(v1961->f0x40_64 + ((uint64_t)(v1961->f0x3c_32 - 1) << 3))));
    v1983->f0xd8_32 = v1983->f0xd8_32 | 0x400;
    v1983->f0x74_8 = 2;
    v1983->f0xc8_8 = 2;
    v1984 = ((struct s_141f128f0_753 *)(*(ptr_u *)(v1961->f0x2b0_64 + ((uint64_t)(v1961->f0x2ac_32 - 1) << 3))));
    v1984->f0x118_8 = 2;
    ((void (*)(FD_ANYARGS))sub_14257f7f0)(v1984, 2);
    *(ptr_u *)local_9c0 = local_ee0;
    *(ptr_u *)&local_9c0[8] = (void *)sub_14044d9a0;
    *(ptr_u *)&local_9c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_9c0[24] = (void *)sub_140004380;
    sub_141c86590(local_9c0, 0xab6087d6, 0);
    v1985 = v1961->f0x3c_32;
    v1986 = ((struct s_141f128f0_754 *)(*(ptr_u *)(v1961->f0x40_64 + ((uint64_t)(v1985 - 1) << 3))));
    v1987 = (struct s_141f128f0_756 *)sub_144f2e340(((void *)(*(uint64_u *)(v1986->f0x80_64 + 32))), v1986->f0x88_32);
    v1988 = v1987->f0xf08_16;
    v1989 = (void *)v1987->f0xf00_64;
    if (v1988 != v1987->f0xf0a_16) {
        v1990 = v1988;
        v1991 = v1989;
        v1992 = v1985;
    } else {
        v1991 = (void *)sub_144d9c140(8, ((uint64_t)v1988 << 3) + 32);
        if (v1988 != 0) {
            memcpy(v1991, v1989, (uint32_t)v1988 << 3);
        }
        if (v1989 != NULL) {
            sub_144d9c130(((uint64_t)(v1989)));
        }
        v1993 = *(ptr_u *)&local_fc8[64];
        v1987->f0xf0a_16 = v1988 + 4;
        v1987->f0xf00_64 = (uint64_t)v1991;
        v1990 = v1987->f0xf08_16;
        v1992 = *(uint32_u *)v1993;
    }
    v1994 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v1987->f0xf08_16 = v1990 + 1;
    *(ptr_u *)(((char *)(v1991)) + ((uint64_t)(uint16_t)v1990 << 3)) = v1979;
    v1986->f0xf6_8 = 1;
    v1994->f0x7fc_32 = v1992;
    sub_143e5ed00(((struct s_141f128f0_407 *)(sub_145d98fa0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(276);
    sub_1412ec180(276, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1994->f0x2b0_64 + ((uint64_t)(v1994->f0x2ac_32 - 1) << 3)))), 1);
    sub_14257f7f0(((struct s_14257f7f0_0 *)(*(uint64_u *)(v1994->f0x2b0_64 + ((uint64_t)(v1994->f0x2ac_32 - 1) << 3)))));
    v1995 = ((struct s_141f128f0_757 *)(*(ptr_u *)&g_14a9b3db0));
    v1996 = ((struct s_141f128f0_383 *)(*(ptr_u *)(v1994->f0x2b0_64 + ((uint64_t)(v1994->f0x2ac_32 - 1) << 3))));
    v1997 = v1996->f0x98_32;
    v1996->f0x98_32 = v1997 + 1;
    v1998 = ((char *)((void *)v1996)) + ((int64_t)v1997 << 4);
    *(ptr_u *)(((char *)(v1998)) + 80) = ((char *)((void *)v1995)) + 1008;
    *(ptr_u *)(((char *)(v1998)) + 72) = (void *)sub_143e5ed10;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1995->f0x408_64)), ((struct class_1461fd800 *)(v1996)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1995)) + 1048)), ((struct class_1461fd800 *)(v1996)));
    v1999 = v1994->f0x3c_32 - 1;
    v2000 = ((struct s_141f128f0_759 *)(*(ptr_u *)(v1994->f0x40_64 + (v1999 << 3))));
    v2001 = (struct s_141f128f0_761 *)sub_144f2e340(((void *)(*(uint64_u *)(v2000->f0x80_64 + 32))), v2000->f0x88_32);
    v2002 = v2001->f0xf08_16;
    v2003 = (void *)v2001->f0xf00_64;
    if (v2002 != v2001->f0xf0a_16) {
        v2004 = v2002;
        v2005 = v2003;
        v2006 = *(ptr_u *)&local_fc8[64];
    } else {
        v2005 = (void *)sub_144d9c140(8, ((uint64_t)v2002 << 3) + 32);
        v2006 = *(ptr_u *)&local_fc8[64];
        if (v2002 != 0) {
            memcpy(v2005, v2003, (uint32_t)v2002 << 3);
        }
        if (v2003 != NULL) {
            sub_144d9c130(((uint64_t)(v2003)));
        }
        v2001->f0xf0a_16 = v2002 + 4;
        v2001->f0xf00_64 = (uint64_t)v2005;
        v2004 = v2001->f0xf08_16;
        v1999 = *(uint32_u *)v2006 - 1;
    }
    v2007 = *(uint64_u *)&local_fc8[120];
    v2008 = *(ptr_u *)&local_fc8[56];
    *(ptr_u *)&local_fc8[184] = v2000;
    v2001->f0xf08_16 = v2004 + 1;
    *(uint64_u *)(((char *)(v2005)) + ((uint64_t)(uint16_t)v2004 << 3)) = v2007;
    v2000->f0xf6_8 = 1;
    v2009 = ((struct s_141f128f0_762 *)(*(ptr_u *)(*(uint64_u *)v2008 + (v1999 << 3))));
    v2010 = (struct s_141f128f0_764 *)sub_144f2e340(((void *)(*(uint64_u *)(v2009->f0x80_64 + 32))), v2009->f0x88_32);
    v2011 = v2010->f0xf08_16;
    v2012 = (void *)v2010->f0xf00_64;
    if (v2011 != v2010->f0xf0a_16) {
        v2013 = v2011;
        v2014 = v2012;
    } else {
        v2014 = (void *)sub_144d9c140(8, ((uint64_t)v2011 << 3) + 32);
        if (v2011 != 0) {
            memcpy(v2014, v2012, (uint32_t)v2011 << 3);
        }
        if (v2012 != NULL) {
            sub_144d9c130(((uint64_t)(v2012)));
        }
        v2010->f0xf0a_16 = v2011 + 4;
        v2010->f0xf00_64 = (uint64_t)v2014;
        v2013 = v2010->f0xf08_16;
        v2008 = *(ptr_u *)&local_fc8[56];
        v1999 = *(uint32_u *)v2006 - 1;
    }
    v2015 = *(uint64_u *)&local_fc8[96];
    v2010->f0xf08_16 = v2013 + 1;
    *(uint64_u *)(((char *)(v2014)) + ((uint64_t)(uint16_t)v2013 << 3)) = v2015;
    v2009->f0xf6_8 = 1;
    v2016 = *(uint64_u *)(*(uint64_u *)v2008 + (v1999 << 3)) + 216;
    *(uint32_u *)v2016 = *(uint32_u *)v2016 | 0x400;
    *(ptr_u *)local_9e0 = local_ee0;
    *(ptr_u *)&local_9e0[8] = (void *)sub_143e5ed90;
    *(ptr_u *)&local_9e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_9e0[24] = (void *)sub_140004380;
    sub_141c86590(local_9e0, 0x82fbc998, 0);
    v2017 = *(uint64_u *)(*(uint64_u *)v2008 + ((uint64_t)(*(uint32_u *)v2006 - 1) << 3)) + 216;
    *(uint32_u *)v2017 = *(uint32_u *)v2017 & 0xffff7fff;
    sub_141c864b0();
    sub_1412ec180(46, 0, 0);
    sub_141704df0(4);
    v2018 = ((struct s_141f128f0_767 *)(*(ptr_u *)(*(uint64_u *)v2008 + ((uint64_t)(*(uint32_u *)v2006 - 1) << 3))));
    v2018->f0x73_8 = 1;
    v2019 = (struct s_141f128f0_768 *)v2018->f0xe8_64;
    if (v2019 != NULL) {
        v2020 = v2019->f0x60_64;
        if (v2020 != 0) {
            ((fn_t)v2020)(((uint64_t)v2019 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2019, 104);
    }
    v2021 = (struct s_141f128f0_768 *)sub_144f97130(104);
    if (v2021 != NULL) {
        v2021->f0x50_64 = (uint64_t)sub_143e5edb0;
        v2021->f0x58_64 = (uint64_t)sub_145955790;
        v2021->f0x60_64 = (uint64_t)sub_140004380;
    }
    v2018->f0xe8_64 = (uint64_t)v2021;
    *(ptr_u *)local_a00 = local_ee0;
    *(ptr_u *)&local_a00[8] = (void *)sub_143e5edd0;
    *(ptr_u *)&local_a00[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a00[24] = (void *)sub_140004380;
    v2022 = (struct s_141c86590_16 *)sub_141c86590(local_a00, 0x5c227fa3, 0);
    v2023 = *(uint32_u *)v2006;
    *(ptr_u *)&local_fc8[96] = v2022;
    v2024 = v2023 - 1;
    v2025 = ((struct s_141f128f0_769 *)(*(ptr_u *)(*(uint64_u *)v2008 + (v2024 << 3))));
    v2026 = (struct s_141f128f0_771 *)sub_144f2e340(((void *)(*(uint64_u *)(v2025->f0x80_64 + 32))), v2025->f0x88_32);
    v2027 = v2026->f0xf08_16;
    v2028 = (void *)v2026->f0xf00_64;
    if (v2027 != v2026->f0xf0a_16) {
        v2029 = v2027;
        v2030 = v2028;
    } else {
        v2030 = (void *)sub_144d9c140(8, ((uint64_t)v2027 << 3) + 32);
        if (v2027 != 0) {
            memcpy(v2030, v2028, (uint32_t)v2027 << 3);
        }
        if (v2028 != NULL) {
            sub_144d9c130(((uint64_t)(v2028)));
        }
        v2026->f0xf0a_16 = v2027 + 4;
        v2026->f0xf00_64 = (uint64_t)v2030;
        v2029 = v2026->f0xf08_16;
        v2008 = *(ptr_u *)&local_fc8[56];
        v2024 = *(uint32_u *)v2006 - 1;
    }
    v2031 = *(uint64_u *)&local_fc8[120];
    v2026->f0xf08_16 = v2029 + 1;
    *(uint64_u *)(((char *)(v2030)) + ((uint64_t)(uint16_t)v2029 << 3)) = v2031;
    v2025->f0xf6_8 = 1;
    v2032 = ((struct s_141f128f0_772 *)(*(ptr_u *)(*(uint64_u *)v2008 + (v2024 << 3))));
    v2033 = (struct s_141f128f0_774 *)sub_144f2e340(((void *)(*(uint64_u *)(v2032->f0x80_64 + 32))), v2032->f0x88_32);
    v2034 = v2033->f0xf08_16;
    v2035 = (void *)v2033->f0xf00_64;
    if (v2034 != v2033->f0xf0a_16) {
        v2036 = v2034;
        v2037 = v2035;
    } else {
        v2037 = (void *)sub_144d9c140(8, ((uint64_t)v2034 << 3) + 32);
        if (v2034 != 0) {
            memcpy(v2037, v2035, (uint32_t)v2034 << 3);
        }
        if (v2035 != NULL) {
            sub_144d9c130(((uint64_t)(v2035)));
        }
        v2033->f0xf0a_16 = v2034 + 4;
        v2033->f0xf00_64 = (uint64_t)v2037;
        v2036 = v2033->f0xf08_16;
        v2008 = *(ptr_u *)&local_fc8[56];
        v2024 = *(uint32_u *)v2006 - 1;
    }
    v2038 = *(uint64_u *)&local_fc8[80];
    v2033->f0xf08_16 = v2036 + 1;
    *(uint64_u *)(((char *)(v2037)) + ((uint64_t)(uint16_t)v2036 << 3)) = v2038;
    v2032->f0xf6_8 = 1;
    v2039 = ((struct s_141f128f0_775 *)(*(ptr_u *)(*(uint64_u *)v2008 + (v2024 << 3))));
    v2040 = (struct s_141f128f0_777 *)sub_144f2e340(((void *)(*(uint64_u *)(v2039->f0x80_64 + 32))), v2039->f0x88_32);
    v2041 = v2040->f0xf08_16;
    v2042 = (void *)v2040->f0xf00_64;
    if (v2041 != v2040->f0xf0a_16) {
        v2043 = v2041;
        v2044 = v2042;
    } else {
        v2044 = (void *)sub_144d9c140(8, ((uint64_t)v2041 << 3) + 32);
        if (v2041 != 0) {
            memcpy(v2044, v2042, (uint32_t)v2041 << 3);
        }
        if (v2042 != NULL) {
            sub_144d9c130(((uint64_t)(v2042)));
        }
        v2040->f0xf0a_16 = v2041 + 4;
        v2040->f0xf00_64 = (uint64_t)v2044;
        v2043 = v2040->f0xf08_16;
        v2008 = *(ptr_u *)&local_fc8[56];
        v2024 = *(uint32_u *)v2006 - 1;
    }
    v2045 = *(uint64_u *)&local_fc8[192];
    v2040->f0xf08_16 = v2043 + 1;
    *(uint64_u *)(((char *)(v2044)) + ((uint64_t)(uint16_t)v2043 << 3)) = v2045;
    v2039->f0xf6_8 = 1;
    v2046 = ((struct s_141f128f0_778 *)(*(ptr_u *)(*(uint64_u *)v2008 + (v2024 << 3))));
    v2047 = (struct s_141f128f0_780 *)sub_144f2e340(((void *)(*(uint64_u *)(v2046->f0x80_64 + 32))), v2046->f0x88_32);
    v2048 = v2047->f0xf08_16;
    v2049 = (void *)v2047->f0xf00_64;
    if (v2048 != v2047->f0xf0a_16) {
        v2050 = v2048;
        v2051 = v2049;
    } else {
        v2051 = (void *)sub_144d9c140(8, ((uint64_t)v2048 << 3) + 32);
        if (v2048 != 0) {
            memcpy(v2051, v2049, (uint32_t)v2048 << 3);
        }
        if (v2049 != NULL) {
            sub_144d9c130(((uint64_t)(v2049)));
        }
        v2047->f0xf0a_16 = v2048 + 4;
        v2047->f0xf00_64 = (uint64_t)v2051;
        v2050 = v2047->f0xf08_16;
        v2008 = *(ptr_u *)&local_fc8[56];
        v2024 = *(uint32_u *)v2006 - 1;
    }
    v2052 = *(uint64_u *)&local_fc8[176];
    v2047->f0xf08_16 = v2050 + 1;
    *(uint64_u *)(((char *)(v2051)) + ((uint64_t)(uint16_t)v2050 << 3)) = v2052;
    v2046->f0xf6_8 = 1;
    v2053 = ((struct s_141f128f0_781 *)(*(ptr_u *)(*(uint64_u *)v2008 + (v2024 << 3))));
    v2054 = (struct s_141f128f0_783 *)sub_144f2e340(((void *)(*(uint64_u *)(v2053->f0x80_64 + 32))), v2053->f0x88_32);
    v2055 = v2054->f0xf08_16;
    v2056 = (void *)v2054->f0xf00_64;
    if (v2055 != v2054->f0xf0a_16) {
        v2057 = v2055;
        v2058 = v2056;
    } else {
        v2058 = (void *)sub_144d9c140(8, ((uint64_t)v2055 << 3) + 32);
        if (v2055 != 0) {
            memcpy(v2058, v2056, (uint32_t)v2055 << 3);
        }
        if (v2056 != NULL) {
            sub_144d9c130(((uint64_t)(v2056)));
        }
        v2054->f0xf0a_16 = v2055 + 4;
        v2054->f0xf00_64 = (uint64_t)v2058;
        v2057 = v2054->f0xf08_16;
    }
    v2059 = *(uint64_u *)&local_fc8[128];
    v2054->f0xf08_16 = v2057 + 1;
    *(uint64_u *)(((char *)(v2058)) + ((uint64_t)(uint16_t)v2057 << 3)) = v2059;
    v2053->f0xf6_8 = 1;
    sub_1412ec180(15, 1, 0);
    v2060 = *(ptr_u *)&local_fc8[56];
    v2061 = *(uint64_u *)(*(uint64_u *)v2060 + ((uint64_t)(*(uint32_u *)v2006 - 1) << 3)) + 232;
    v2062 = ((struct s_141f128f0_785 *)(*(ptr_u *)v2061));
    if (v2062 != NULL) {
        v2063 = v2062->f0x60_64;
        if (v2063 != 0) {
            ((fn_t)v2063)(((uint64_t)v2062 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2062, 104);
    }
    v2064 = (struct s_141f128f0_785 *)sub_144f97130(104);
    if (v2064 != NULL) {
        v2064->f0x50_64 = (uint64_t)sub_143e5ede0;
        v2064->f0x58_64 = (uint64_t)sub_145955790;
        v2064->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2061 = v2064;
    *(ptr_u *)local_a20 = local_ee0;
    *(ptr_u *)&local_a20[8] = (void *)sub_143e5edf0;
    *(ptr_u *)&local_a20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a20[24] = (void *)sub_140004380;
    sub_141c86590(local_a20, 0x7b80500e, 0);
    v2065 = *(uint32_u *)v2006 - 1;
    v2066 = ((struct s_141f128f0_786 *)(*(ptr_u *)(*(uint64_u *)v2060 + (v2065 << 3))));
    v2067 = (struct s_141f128f0_788 *)sub_144f2e340(((void *)(*(uint64_u *)(v2066->f0x80_64 + 32))), v2066->f0x88_32);
    v2068 = v2067->f0xf08_16;
    v2069 = (void *)v2067->f0xf00_64;
    if (v2068 != v2067->f0xf0a_16) {
        v2070 = v2068;
        v2071 = v2069;
    } else {
        v2071 = (void *)sub_144d9c140(8, ((uint64_t)v2068 << 3) + 32);
        if (v2068 != 0) {
            memcpy(v2071, v2069, (uint32_t)v2068 << 3);
        }
        if (v2069 != NULL) {
            sub_144d9c130(((uint64_t)(v2069)));
        }
        v2067->f0xf0a_16 = v2068 + 4;
        v2067->f0xf00_64 = (uint64_t)v2071;
        v2070 = v2067->f0xf08_16;
        v2060 = *(ptr_u *)&local_fc8[56];
        v2065 = *(uint32_u *)v2006 - 1;
    }
    v2072 = *(uint64_u *)&local_fc8[152];
    v2067->f0xf08_16 = v2070 + 1;
    *(uint64_u *)(((char *)(v2071)) + ((uint64_t)(uint16_t)v2070 << 3)) = v2072;
    v2066->f0xf6_8 = 1;
    v2073 = ((struct s_141f128f0_789 *)(*(ptr_u *)(*(uint64_u *)v2060 + (v2065 << 3))));
    v2074 = (struct s_141f128f0_791 *)sub_144f2e340(((void *)(*(uint64_u *)(v2073->f0x80_64 + 32))), v2073->f0x88_32);
    v2075 = v2074->f0xf08_16;
    v2076 = (void *)v2074->f0xf00_64;
    if (v2075 != v2074->f0xf0a_16) {
        v2077 = v2075;
        v2078 = v2076;
    } else {
        v2078 = (void *)sub_144d9c140(8, ((uint64_t)v2075 << 3) + 32);
        if (v2075 != 0) {
            memcpy(v2078, v2076, (uint32_t)v2075 << 3);
        }
        if (v2076 != NULL) {
            sub_144d9c130(((uint64_t)(v2076)));
        }
        v2074->f0xf0a_16 = v2075 + 4;
        v2074->f0xf00_64 = (uint64_t)v2078;
        v2077 = v2074->f0xf08_16;
        v2060 = *(ptr_u *)&local_fc8[56];
        v2065 = *(uint32_u *)v2006 - 1;
    }
    v2079 = *(uint64_u *)&local_fc8[120];
    v2074->f0xf08_16 = v2077 + 1;
    *(uint64_u *)(((char *)(v2078)) + ((uint64_t)(uint16_t)v2077 << 3)) = v2079;
    v2073->f0xf6_8 = 1;
    v2080 = ((struct s_141f128f0_792 *)(*(ptr_u *)(*(uint64_u *)v2060 + (v2065 << 3))));
    v2081 = (struct s_141f128f0_794 *)sub_144f2e340(((void *)(*(uint64_u *)(v2080->f0x80_64 + 32))), v2080->f0x88_32);
    v2082 = v2081->f0xf08_16;
    v2083 = (void *)v2081->f0xf00_64;
    if (v2082 != v2081->f0xf0a_16) {
        v2084 = v2082;
        v2085 = v2083;
    } else {
        v2085 = (void *)sub_144d9c140(8, ((uint64_t)v2082 << 3) + 32);
        if (v2082 != 0) {
            memcpy(v2085, v2083, (uint32_t)v2082 << 3);
        }
        if (v2083 != NULL) {
            sub_144d9c130(((uint64_t)(v2083)));
        }
        v2081->f0xf0a_16 = v2082 + 4;
        v2081->f0xf00_64 = (uint64_t)v2085;
        v2084 = v2081->f0xf08_16;
        v2060 = *(ptr_u *)&local_fc8[56];
        v2065 = *(uint32_u *)v2006 - 1;
    }
    v2086 = *(uint64_u *)&local_fc8[144];
    v2081->f0xf08_16 = v2084 + 1;
    *(uint64_u *)(((char *)(v2085)) + ((uint64_t)(uint16_t)v2084 << 3)) = v2086;
    v2080->f0xf6_8 = 1;
    v2087 = ((struct s_141f128f0_795 *)(*(ptr_u *)(*(uint64_u *)v2060 + (v2065 << 3))));
    v2088 = (struct s_141f128f0_797 *)sub_144f2e340(((void *)(*(uint64_u *)(v2087->f0x80_64 + 32))), v2087->f0x88_32);
    v2089 = v2088->f0xf08_16;
    v2090 = (void *)v2088->f0xf00_64;
    if (v2089 != v2088->f0xf0a_16) {
        v2091 = v2089;
        v2092 = v2090;
    } else {
        v2092 = (void *)sub_144d9c140(8, ((uint64_t)v2089 << 3) + 32);
        if (v2089 != 0) {
            memcpy(v2092, v2090, (uint32_t)v2089 << 3);
        }
        if (v2090 != NULL) {
            sub_144d9c130(((uint64_t)(v2090)));
        }
        v2088->f0xf0a_16 = v2089 + 4;
        v2088->f0xf00_64 = (uint64_t)v2092;
        v2091 = v2088->f0xf08_16;
        v2060 = *(ptr_u *)&local_fc8[56];
        v2065 = *(uint32_u *)v2006 - 1;
    }
    v2093 = *(uint64_u *)&local_fc8[96];
    v2088->f0xf08_16 = v2091 + 1;
    *(uint64_u *)(((char *)(v2092)) + ((uint64_t)(uint16_t)v2091 << 3)) = v2093;
    v2087->f0xf6_8 = 1;
    v2094 = ((struct s_141f128f0_798 *)(*(ptr_u *)(*(uint64_u *)v2060 + (v2065 << 3))));
    v2095 = (struct s_141f128f0_800 *)sub_144f2e340(((void *)(*(uint64_u *)(v2094->f0x80_64 + 32))), v2094->f0x88_32);
    v2096 = v2095->f0xf08_16;
    v2097 = (void *)v2095->f0xf00_64;
    if (v2096 != v2095->f0xf0a_16) {
        v2098 = v2096;
        v2099 = v2097;
    } else {
        v2099 = (void *)sub_144d9c140(8, ((uint64_t)v2096 << 3) + 32);
        if (v2096 != 0) {
            memcpy(v2099, v2097, (uint32_t)v2096 << 3);
        }
        if (v2097 != NULL) {
            sub_144d9c130(((uint64_t)(v2097)));
        }
        v2095->f0xf0a_16 = v2096 + 4;
        v2095->f0xf00_64 = (uint64_t)v2099;
        v2098 = v2095->f0xf08_16;
        v2060 = *(ptr_u *)&local_fc8[56];
        v2065 = *(uint32_u *)v2006 - 1;
    }
    v2100 = *(uint64_u *)&local_fc8[112];
    v2095->f0xf08_16 = v2098 + 1;
    *(uint64_u *)(((char *)(v2099)) + ((uint64_t)(uint16_t)v2098 << 3)) = v2100;
    v2094->f0xf6_8 = 1;
    v2101 = *(uint64_u *)(*(uint64_u *)v2060 + (v2065 << 3)) + 232;
    v2102 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v2101));
    if (v2102 != NULL) {
        v2103 = v2102->f0x60_64;
        if (v2103 != 0) {
            ((fn_t)v2103)(((uint64_t)v2102 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2102, 104);
    }
    v2104 = (struct s_141f128f0_802 *)sub_144f97130(104);
    if (v2104 != NULL) {
        v2104->f0x50_64 = (uint64_t)sub_140004870;
        v2104->f0x58_64 = (uint64_t)sub_145955790;
        v2104->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2101 = v2104;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v2060 + ((uint64_t)(*(uint32_u *)v2006 - 1) << 3)) + 244) = 4;
    *(ptr_u *)local_a40 = local_ee0;
    *(ptr_u *)&local_a40[8] = (void *)sub_143e5ee00;
    *(ptr_u *)&local_a40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a40[24] = (void *)sub_140004380;
    v2105 = (struct s_141c86590_16 *)sub_141c86590(local_a40, 0xd612202c, 0);
    v2106 = *(uint32_u *)v2006 - 1;
    v2107 = ((struct s_141f128f0_804 *)(*(ptr_u *)(*(uint64_u *)v2060 + (v2106 << 3))));
    v2108 = (struct s_141f128f0_806 *)sub_144f2e340(((void *)(*(uint64_u *)(v2107->f0x80_64 + 32))), v2107->f0x88_32);
    v2109 = v2108->f0xf08_16;
    v2110 = (void *)v2108->f0xf00_64;
    if (v2109 != v2108->f0xf0a_16) {
        v2111 = v2109;
        v2112 = v2110;
    } else {
        v2112 = (void *)sub_144d9c140(8, ((uint64_t)v2109 << 3) + 32);
        if (v2109 != 0) {
            memcpy(v2112, v2110, (uint32_t)v2109 << 3);
        }
        if (v2110 != NULL) {
            sub_144d9c130(((uint64_t)(v2110)));
        }
        v2113 = *(ptr_u *)&local_fc8[64];
        v2108->f0xf0a_16 = v2109 + 4;
        v2108->f0xf00_64 = (uint64_t)v2112;
        v2111 = v2108->f0xf08_16;
        v2060 = *(ptr_u *)&local_fc8[56];
        v2106 = *(uint32_u *)v2113 - 1;
    }
    v2114 = *(uint64_u *)&local_fc8[96];
    v2108->f0xf08_16 = v2111 + 1;
    *(uint64_u *)(((char *)(v2112)) + ((uint64_t)(uint16_t)v2111 << 3)) = v2114;
    v2107->f0xf6_8 = 1;
    v2115 = ((struct s_141f128f0_807 *)(*(ptr_u *)(*(uint64_u *)v2060 + (v2106 << 3))));
    v2116 = (struct s_141f128f0_809 *)sub_144f2e340(((void *)(*(uint64_u *)(v2115->f0x80_64 + 32))), v2115->f0x88_32);
    v2117 = v2116->f0xf08_16;
    v2118 = (void *)v2116->f0xf00_64;
    if (v2117 != v2116->f0xf0a_16) {
        v2119 = v2117;
        v2120 = v2118;
    } else {
        v2120 = (void *)sub_144d9c140(8, ((uint64_t)v2117 << 3) + 32);
        if (v2117 != 0) {
            memcpy(v2120, v2118, (uint32_t)v2117 << 3);
        }
        if (v2118 != NULL) {
            sub_144d9c130(((uint64_t)(v2118)));
        }
        v2121 = *(ptr_u *)&local_fc8[64];
        v2116->f0xf0a_16 = v2117 + 4;
        v2116->f0xf00_64 = (uint64_t)v2120;
        v2119 = v2116->f0xf08_16;
        v2060 = *(ptr_u *)&local_fc8[56];
        v2106 = *(uint32_u *)v2121 - 1;
    }
    v2122 = *(uint64_u *)&local_fc8[112];
    v2116->f0xf08_16 = v2119 + 1;
    v2123 = *(ptr_u *)&local_fc8[64];
    *(uint64_u *)(((char *)(v2120)) + ((uint64_t)(uint16_t)v2119 << 3)) = v2122;
    v2115->f0xf6_8 = 1;
    v2124 = *(uint64_u *)(*(uint64_u *)v2060 + (v2106 << 3)) + 232;
    v2125 = ((struct s_141ecb340_72 *)(*(ptr_u *)v2124));
    if (v2125 != NULL) {
        v2126 = v2125->f0x60_64;
        if (v2126 != 0) {
            ((fn_t)v2126)(((uint64_t)v2125 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2125, 104);
    }
    v2127 = (struct s_141f128f0_811 *)sub_144f97130(104);
    if (v2127 != NULL) {
        v2127->f0x50_64 = (uint64_t)sub_143e5ee10;
        v2127->f0x58_64 = (uint64_t)sub_145955790;
        v2127->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2124 = v2127;
    *(ptr_u *)local_a60 = local_ee0;
    *(ptr_u *)&local_a60[8] = (void *)sub_143e5ee20;
    *(ptr_u *)&local_a60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a60[24] = (void *)sub_140004380;
    sub_141c86590(local_a60, 0x7301c5c4, 0);
    v2128 = ((struct s_141f128f0_812 *)(*(ptr_u *)(*(uint64_u *)v2060 + ((uint64_t)(*(uint32_u *)v2123 - 1) << 3))));
    v2129 = (struct s_141f128f0_814 *)sub_144f2e340(((void *)(*(uint64_u *)(v2128->f0x80_64 + 32))), v2128->f0x88_32);
    v2130 = v2129->f0xf08_16;
    v2131 = (void *)v2129->f0xf00_64;
    if (v2130 != v2129->f0xf0a_16) {
        v2132 = v2130;
        v2133 = v2131;
    } else {
        v2133 = (void *)sub_144d9c140(8, ((uint64_t)v2130 << 3) + 32);
        if (v2130 != 0) {
            memcpy(v2133, v2131, (uint32_t)v2130 << 3);
        }
        if (v2131 != NULL) {
            sub_144d9c130(((uint64_t)(v2131)));
        }
        v2129->f0xf0a_16 = v2130 + 4;
        v2129->f0xf00_64 = (uint64_t)v2133;
        v2132 = v2129->f0xf08_16;
    }
    v2129->f0xf08_16 = v2132 + 1;
    *(ptr_u *)(((char *)(v2133)) + ((uint64_t)(uint16_t)v2132 << 3)) = v2105;
    v2128->f0xf6_8 = 1;
    sub_1412ec180(290, 0, 1);
    sub_1412ec180(264, 0, 1);
    sub_1412ec180(257, 0, 1);
    v2134 = *(ptr_u *)&local_fc8[56];
    v2135 = *(uint64_u *)(*(uint64_u *)v2134 + ((uint64_t)(*(uint32_u *)v2123 - 1) << 3)) + 232;
    v2136 = ((struct s_141f128f0_816 *)(*(ptr_u *)v2135));
    if (v2136 != NULL) {
        v2137 = v2136->f0x60_64;
        if (v2137 != 0) {
            ((fn_t)v2137)(((uint64_t)v2136 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2136, 104);
    }
    v2138 = (struct s_141f128f0_816 *)sub_144f97130(104);
    if (v2138 != NULL) {
        v2138->f0x50_64 = (uint64_t)sub_143e5ee30;
        v2138->f0x58_64 = (uint64_t)sub_145955790;
        v2138->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2135 = v2138;
    *(ptr_u *)local_a80 = local_ee0;
    *(ptr_u *)&local_a80[8] = (void *)sub_143e5ee40;
    *(ptr_u *)&local_a80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a80[24] = (void *)sub_140004380;
    v2139 = (struct s_141c86590_16 *)sub_141c86590(local_a80, 0x4e53af70, 0);
    v2140 = *(uint32_u *)v2123;
    *(ptr_u *)&local_fc8[80] = v2139;
    v2141 = v2140 - 1;
    v2142 = ((struct s_141f128f0_817 *)(*(ptr_u *)(*(uint64_u *)v2134 + (v2141 << 3))));
    v2143 = (struct s_141f128f0_819 *)sub_144f2e340(((void *)(*(uint64_u *)(v2142->f0x80_64 + 32))), v2142->f0x88_32);
    v2144 = v2143->f0xf08_16;
    v2145 = (void *)v2143->f0xf00_64;
    if (v2144 != v2143->f0xf0a_16) {
        v2146 = v2144;
        v2147 = v2145;
    } else {
        v2147 = (void *)sub_144d9c140(8, ((uint64_t)v2144 << 3) + 32);
        if (v2144 != 0) {
            memcpy(v2147, v2145, (uint32_t)v2144 << 3);
        }
        if (v2145 != NULL) {
            sub_144d9c130(((uint64_t)(v2145)));
        }
        v2143->f0xf0a_16 = v2144 + 4;
        v2143->f0xf00_64 = (uint64_t)v2147;
        v2146 = v2143->f0xf08_16;
        v2134 = *(ptr_u *)&local_fc8[56];
        v2141 = *(uint32_u *)v2123 - 1;
    }
    v2148 = *(uint64_u *)&local_fc8[112];
    v2143->f0xf08_16 = v2146 + 1;
    *(uint64_u *)(((char *)(v2147)) + ((uint64_t)(uint16_t)v2146 << 3)) = v2148;
    v2142->f0xf6_8 = 1;
    v2149 = ((struct s_141f128f0_820 *)(*(ptr_u *)(*(uint64_u *)v2134 + (v2141 << 3))));
    v2150 = (struct s_141f128f0_822 *)sub_144f2e340(((void *)(*(uint64_u *)(v2149->f0x80_64 + 32))), v2149->f0x88_32);
    v2151 = v2150->f0xf08_16;
    v2152 = (void *)v2150->f0xf00_64;
    if (v2151 != v2150->f0xf0a_16) {
        v2153 = v2151;
        v2154 = v2152;
    } else {
        v2154 = (void *)sub_144d9c140(8, ((uint64_t)v2151 << 3) + 32);
        if (v2151 != 0) {
            memcpy(v2154, v2152, (uint32_t)v2151 << 3);
        }
        if (v2152 != NULL) {
            sub_144d9c130(((uint64_t)(v2152)));
        }
        v2150->f0xf0a_16 = v2151 + 4;
        v2150->f0xf00_64 = (uint64_t)v2154;
        v2153 = v2150->f0xf08_16;
        v2134 = *(ptr_u *)&local_fc8[56];
        v2141 = *(uint32_u *)v2123 - 1;
    }
    v2155 = *(uint64_u *)&local_fc8[184];
    v2150->f0xf08_16 = v2153 + 1;
    *(uint64_u *)(((char *)(v2154)) + ((uint64_t)(uint16_t)v2153 << 3)) = v2155;
    v2149->f0xf6_8 = 1;
    v2156 = ((struct s_141f128f0_823 *)(*(ptr_u *)(*(uint64_u *)v2134 + (v2141 << 3))));
    v2157 = (struct s_141f128f0_825 *)sub_144f2e340(((void *)(*(uint64_u *)(v2156->f0x80_64 + 32))), v2156->f0x88_32);
    v2158 = v2157->f0xf08_16;
    v2159 = (void *)v2157->f0xf00_64;
    if (v2158 != v2157->f0xf0a_16) {
        v2160 = v2158;
        v2161 = v2159;
    } else {
        v2161 = (void *)sub_144d9c140(8, ((uint64_t)v2158 << 3) + 32);
        if (v2158 != 0) {
            memcpy(v2161, v2159, (uint32_t)v2158 << 3);
        }
        if (v2159 != NULL) {
            sub_144d9c130(((uint64_t)(v2159)));
        }
        v2157->f0xf0a_16 = v2158 + 4;
        v2157->f0xf00_64 = (uint64_t)v2161;
        v2160 = v2157->f0xf08_16;
        v2134 = *(ptr_u *)&local_fc8[56];
        v2141 = *(uint32_u *)v2123 - 1;
    }
    v2162 = *(uint64_u *)&local_fc8[96];
    v2157->f0xf08_16 = v2160 + 1;
    *(uint64_u *)(((char *)(v2161)) + ((uint64_t)(uint16_t)v2160 << 3)) = v2162;
    v2156->f0xf6_8 = 1;
    v2163 = *(uint64_u *)(*(uint64_u *)v2134 + (v2141 << 3)) + 216;
    *(uint32_u *)v2163 = *(uint32_u *)v2163 | 0x4000;
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_aa0 = local_ee0;
    *(ptr_u *)&local_aa0[8] = (void *)sub_14049b970;
    *(ptr_u *)&local_aa0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_aa0[24] = (void *)sub_140004380;
    v2164 = (struct s_141c86590_16 *)sub_141c86590(local_aa0, 0x5c1fa2b, 0);
    sub_141704df0(4);
    v2165 = *(uint64_u *)(*(uint64_u *)v2134 + ((uint64_t)(*(uint32_u *)v2123 - 1) << 3)) + 232;
    v2166 = ((struct s_141ecb340_72 *)(*(ptr_u *)v2165));
    if (v2166 != NULL) {
        v2167 = v2166->f0x60_64;
        if (v2167 != 0) {
            ((fn_t)v2167)(((uint64_t)v2166 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2166, 104);
    }
    v2168 = (struct s_141f128f0_828 *)sub_144f97130(104);
    if (v2168 != NULL) {
        v2168->f0x50_64 = (uint64_t)sub_143e5ee50;
        v2168->f0x58_64 = (uint64_t)sub_145955790;
        v2168->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2165 = v2168;
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_ac0 = local_ee0;
    *(ptr_u *)&local_ac0[8] = (void *)sub_143e5ee60;
    *(ptr_u *)&local_ac0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_ac0[24] = (void *)sub_140004380;
    v2169 = (struct s_141c86590_16 *)sub_141c86590(local_ac0, 0x79850375, 0);
    v2170 = *(uint32_u *)v2123;
    *(ptr_u *)&local_fc8[176] = v2169;
    v2171 = v2170 - 1;
    v2172 = ((struct s_141f128f0_829 *)(*(ptr_u *)(*(uint64_u *)v2134 + (v2171 << 3))));
    v2172->f0x73_8 = 1;
    v2172->f0xd8_32 = (v2172->f0xd8_32 & 0xffff3fff) | 0x4000;
    v2173 = (struct s_141f128f0_831 *)sub_144f2e340(((void *)(*(uint64_u *)(v2172->f0x80_64 + 32))), v2172->f0x88_32);
    v2174 = v2173->f0xf08_16;
    v2175 = (void *)v2173->f0xf00_64;
    if (v2174 != v2173->f0xf0a_16) {
        v2176 = v2174;
        v2177 = v2175;
    } else {
        v2177 = (void *)sub_144d9c140(8, ((uint64_t)v2174 << 3) + 32);
        if (v2174 != 0) {
            memcpy(v2177, v2175, (uint32_t)v2174 << 3);
        }
        if (v2175 != NULL) {
            sub_144d9c130(((uint64_t)(v2175)));
        }
        v2178 = *(ptr_u *)&local_fc8[64];
        v2173->f0xf0a_16 = v2174 + 4;
        v2173->f0xf00_64 = (uint64_t)v2177;
        v2176 = v2173->f0xf08_16;
        v2134 = *(ptr_u *)&local_fc8[56];
        v2171 = *(uint32_u *)v2178 - 1;
    }
    v2173->f0xf08_16 = v2176 + 1;
    *(ptr_u *)(((char *)(v2177)) + ((uint64_t)(uint16_t)v2176 << 3)) = v2164;
    v2172->f0xf6_8 = 1;
    v2179 = ((struct s_141f128f0_832 *)(*(ptr_u *)(*(uint64_u *)v2134 + (v2171 << 3))));
    v2180 = (struct s_141f128f0_834 *)sub_144f2e340(((void *)(*(uint64_u *)(v2179->f0x80_64 + 32))), v2179->f0x88_32);
    v2181 = v2180->f0xf08_16;
    v2182 = (void *)v2180->f0xf00_64;
    if (v2181 != v2180->f0xf0a_16) {
        v2183 = v2181;
        v2184 = v2182;
        v2185 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    } else {
        v2184 = (void *)sub_144d9c140(8, ((uint64_t)v2181 << 3) + 32);
        v2185 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
        if (v2181 != 0) {
            memcpy(v2184, v2182, (uint32_t)v2181 << 3);
        }
        if (v2182 != NULL) {
            sub_144d9c130(((uint64_t)(v2182)));
        }
        v2186 = *(ptr_u *)&local_fc8[64];
        v2180->f0xf0a_16 = v2181 + 4;
        v2180->f0xf00_64 = (uint64_t)v2184;
        v2183 = v2180->f0xf08_16;
        v2134 = *(ptr_u *)&local_fc8[56];
        v2171 = *(uint32_u *)v2186 - 1;
    }
    v2187 = *(uint64_u *)&local_fc8[112];
    v2180->f0xf08_16 = v2183 + 1;
    *(uint64_u *)(((char *)(v2184)) + ((uint64_t)(uint16_t)v2183 << 3)) = v2187;
    v2179->f0xf6_8 = 1;
    v2188 = ((struct s_141f128f0_835 *)(*(ptr_u *)(*(uint64_u *)v2134 + (v2171 << 3))));
    v2189 = (struct s_141f128f0_837 *)sub_144f2e340(((void *)(*(uint64_u *)(v2188->f0x80_64 + 32))), v2188->f0x88_32);
    v2190 = v2189->f0xf08_16;
    v2191 = (void *)v2189->f0xf00_64;
    if (v2190 != v2189->f0xf0a_16) {
        v2192 = v2190;
        v2193 = v2191;
    } else {
        v2193 = (void *)sub_144d9c140(8, ((uint64_t)v2190 << 3) + 32);
        if (v2190 != 0) {
            memcpy(v2193, v2191, (uint32_t)v2190 << 3);
        }
        if (v2191 != NULL) {
            sub_144d9c130(((uint64_t)(v2191)));
        }
        v2194 = *(ptr_u *)&local_fc8[64];
        v2189->f0xf0a_16 = v2190 + 4;
        v2189->f0xf00_64 = (uint64_t)v2193;
        v2192 = v2189->f0xf08_16;
        v2134 = *(ptr_u *)&local_fc8[56];
        v2171 = *(uint32_u *)v2194 - 1;
    }
    v2195 = *(uint64_u *)&local_fc8[80];
    v2189->f0xf08_16 = v2192 + 1;
    *(uint64_u *)(((char *)(v2193)) + ((uint64_t)(uint16_t)v2192 << 3)) = v2195;
    v2188->f0xf6_8 = 1;
    v2196 = ((struct s_141f128f0_838 *)(*(ptr_u *)(*(uint64_u *)v2134 + (v2171 << 3))));
    v2197 = (struct s_141f128f0_840 *)sub_144f2e340(((void *)(*(uint64_u *)(v2196->f0x80_64 + 32))), v2196->f0x88_32);
    v2198 = v2197->f0xf08_16;
    v2199 = (void *)v2197->f0xf00_64;
    if (v2198 != v2197->f0xf0a_16) {
        v2200 = v2198;
        v2201 = v2199;
    } else {
        v2201 = (void *)sub_144d9c140(8, ((uint64_t)v2198 << 3) + 32);
        if (v2198 != 0) {
            memcpy(v2201, v2199, (uint32_t)v2198 << 3);
        }
        if (v2199 != NULL) {
            sub_144d9c130(((uint64_t)(v2199)));
        }
        v2197->f0xf0a_16 = v2198 + 4;
        v2197->f0xf00_64 = (uint64_t)v2201;
        v2200 = v2197->f0xf08_16;
    }
    v2202 = *(uint64_u *)&local_fc8[216];
    v2197->f0xf08_16 = v2200 + 1;
    *(uint64_u *)(((char *)(v2201)) + ((uint64_t)(uint16_t)v2200 << 3)) = v2202;
    v2196->f0xf6_8 = 1;
    v2203 = (struct s_14588a820_0 *)sub_14588a7a0(((struct s_140141730_0 *)(v2185)));
    v2204 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    *(ptr_u *)&local_fc8[216] = v2203;
    sub_143e5ee80(((struct s_141f128f0_407 *)(sub_142065220(v2204))));
    sub_141c864b0();
    sub_1412ec470(271);
    sub_1412ec180(271, 0, 0);
    v2205 = ((struct s_141f128f0_841 *)(*(ptr_u *)(v2185->f0x40_64 + ((uint64_t)(v2185->f0x3c_32 - 1) << 3))));
    v2206 = (struct s_141f128f0_843 *)sub_144f2e340(((void *)(*(uint64_u *)(v2205->f0x80_64 + 32))), v2205->f0x88_32);
    v2207 = v2206->f0xf08_16;
    v2208 = (void *)v2206->f0xf00_64;
    if (v2207 != v2206->f0xf0a_16) {
        v2209 = v2207;
        v2210 = v2208;
    } else {
        v2210 = (void *)sub_144d9c140(8, ((uint64_t)v2207 << 3) + 32);
        if (v2207 != 0) {
            memcpy(v2210, v2208, (uint32_t)v2207 << 3);
        }
        if (v2208 != NULL) {
            sub_144d9c130(((uint64_t)(v2208)));
        }
        v2206->f0xf0a_16 = v2207 + 4;
        v2206->f0xf00_64 = (uint64_t)v2210;
        v2209 = v2206->f0xf08_16;
    }
    v2211 = *(uint64_u *)&local_fc8[80];
    v2206->f0xf08_16 = v2209 + 1;
    *(uint64_u *)(((char *)(v2210)) + ((uint64_t)(uint16_t)v2209 << 3)) = v2211;
    v2205->f0xf6_8 = 1;
    sub_143e5ee90(((struct s_14179e3c0_0 *)(sub_141d3f780(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 1, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v2185->f0x2b0_64 + ((uint64_t)(v2185->f0x2ac_32 - 1) << 3)))), 1);
    v2212 = ((struct s_141f128f0_844 *)(*(ptr_u *)(v2185->f0x40_64 + ((uint64_t)(v2185->f0x3c_32 - 1) << 3))));
    v2213 = (struct s_141f128f0_846 *)sub_144f2e340(((void *)(*(uint64_u *)(v2212->f0x80_64 + 32))), v2212->f0x88_32);
    v2214 = v2213->f0xf08_16;
    v2215 = (void *)v2213->f0xf00_64;
    if (v2214 != v2213->f0xf0a_16) {
        v2216 = v2214;
        v2217 = v2215;
    } else {
        v2217 = (void *)sub_144d9c140(8, ((uint64_t)v2214 << 3) + 32);
        if (v2214 != 0) {
            memcpy(v2217, v2215, (uint32_t)v2214 << 3);
        }
        if (v2215 != NULL) {
            sub_144d9c130(((uint64_t)(v2215)));
        }
        v2213->f0xf0a_16 = v2214 + 4;
        v2213->f0xf00_64 = (uint64_t)v2217;
        v2216 = v2213->f0xf08_16;
    }
    v2218 = *(uint64_u *)&local_fc8[80];
    v2213->f0xf08_16 = v2216 + 1;
    v2219 = *(ptr_u *)&local_fc8[56];
    *(uint64_u *)(((char *)(v2217)) + ((uint64_t)(uint16_t)v2216 << 3)) = v2218;
    v2212->f0xf6_8 = 1;
    v2220 = *(uint64_u *)(v2185->f0x2b0_64 + ((uint64_t)(v2185->f0x2ac_32 - 1) << 3)) + 328;
    v2221 = ((struct s_141f128f0_848 *)(*(ptr_u *)v2220));
    if (v2221 != NULL) {
        v2222 = v2221->f0x60_64;
        if (v2222 != 0) {
            ((fn_t)v2222)(((uint64_t)v2221 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2221, 104);
    }
    *(ptr_u *)&local_fc8[96] = v2212;
    v2223 = (struct s_141f128f0_848 *)sub_144f97130(104);
    if (v2223 != NULL) {
        v2223->f0x50_64 = (uint64_t)sub_142097680;
        v2223->f0x58_64 = (uint64_t)sub_140004380;
        v2223->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2220 = v2223;
    sub_143e5eea0(((struct s_14179e3c0_0 *)(sub_145aeddf0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(305);
    sub_1412ec180(305, 1, 0);
    v2224 = ((struct s_141f128f0_849 *)(*(ptr_u *)(*(uint64_u *)v2219 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3))));
    v2225 = (struct s_141f128f0_851 *)sub_144f2e340(((void *)(*(uint64_u *)(v2224->f0x80_64 + 32))), v2224->f0x88_32);
    v2226 = v2225->f0xf08_16;
    v2227 = (void *)v2225->f0xf00_64;
    if (v2226 != v2225->f0xf0a_16) {
        v2228 = v2226;
        v2229 = v2227;
    } else {
        v2229 = (void *)sub_144d9c140(8, ((uint64_t)v2226 << 3) + 32);
        if (v2226 != 0) {
            memcpy(v2229, v2227, (uint32_t)v2226 << 3);
        }
        if (v2227 != NULL) {
            sub_144d9c130(((uint64_t)(v2227)));
        }
        v2225->f0xf0a_16 = v2226 + 4;
        v2225->f0xf00_64 = (uint64_t)v2229;
        v2228 = v2225->f0xf08_16;
    }
    v2230 = *(uint64_u *)&local_fc8[80];
    v2225->f0xf08_16 = v2228 + 1;
    v2231 = *(ptr_u *)&local_fc8[56];
    *(uint64_u *)(((char *)(v2229)) + ((uint64_t)(uint16_t)v2228 << 3)) = v2230;
    v2224->f0xf6_8 = 1;
    v2232 = *(uint64_u *)(v2185->f0x2b0_64 + ((uint64_t)(v2185->f0x2ac_32 - 1) << 3)) + 328;
    v2233 = ((struct s_141f128f0_853 *)(*(ptr_u *)v2232));
    if (v2233 != NULL) {
        v2234 = v2233->f0x60_64;
        if (v2234 != 0) {
            ((fn_t)v2234)(((uint64_t)v2233 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2233, 104);
    }
    v2235 = (struct s_141f128f0_853 *)sub_144f97130(104);
    if (v2235 != NULL) {
        v2235->f0x50_64 = (uint64_t)sub_142097680;
        v2235->f0x58_64 = (uint64_t)sub_140004380;
        v2235->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2232 = v2235;
    sub_143e5eeb0(((struct s_14179e3c0_0 *)(sub_145aede70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(190);
    sub_1412ec180(190, 1, 0);
    v2236 = (void *)v2185->f0x2b0_64;
    *(uint64_u *)&local_fc8[120] = *(uint64_u *)(v2185->f0x40_64 + ((uint64_t)(v2185->f0x3c_32 - 1) << 3));
    v2237 = *(ptr_u *)&local_fc8[64];
    v2238 = *(uint64_u *)(((char *)(v2236)) + ((uint64_t)(v2185->f0x2ac_32 - 1) << 3)) + 328;
    v2239 = ((struct s_141f128f0_855 *)(*(ptr_u *)v2238));
    if (v2239 != NULL) {
        v2240 = v2239->f0x60_64;
        if (v2240 != 0) {
            ((fn_t)v2240)(((uint64_t)v2239 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2239, 104);
    }
    v2241 = (struct s_141f128f0_855 *)sub_144f97130(104);
    if (v2241 != NULL) {
        v2241->f0x50_64 = (uint64_t)sub_142097680;
        v2241->f0x58_64 = (uint64_t)sub_140004380;
        v2241->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2238 = v2241;
    v2242 = ((struct s_141f128f0_856 *)(*(ptr_u *)(*(uint64_u *)v2231 + ((uint64_t)(*(uint32_u *)v2237 - 1) << 3))));
    v2243 = (struct s_141f128f0_858 *)sub_144f2e340(((void *)(*(uint64_u *)(v2242->f0x80_64 + 32))), v2242->f0x88_32);
    v2244 = v2243->f0xf08_16;
    v2245 = (void *)v2243->f0xf00_64;
    *(ptr_u *)&local_fc8[192] = v2205;
    if (v2244 != v2243->f0xf0a_16) {
        v2246 = v2244;
        v2247 = v2245;
    } else {
        v2247 = (void *)sub_144d9c140(8, ((uint64_t)v2244 << 3) + 32);
        if (v2244 != 0) {
            memcpy(v2247, v2245, (uint32_t)v2244 << 3);
        }
        if (v2245 != NULL) {
            sub_144d9c130(((uint64_t)(v2245)));
        }
        v2243->f0xf0a_16 = v2244 + 4;
        v2243->f0xf00_64 = (uint64_t)v2247;
        v2246 = v2243->f0xf08_16;
    }
    v2248 = *(uint64_u *)&local_fc8[80];
    v2243->f0xf08_16 = v2246 + 1;
    *(uint64_u *)(((char *)(v2247)) + ((uint64_t)(uint16_t)v2246 << 3)) = v2248;
    v2242->f0xf6_8 = 1;
    *(ptr_u *)local_ae0 = local_ee0;
    *(ptr_u *)&local_ae0[8] = (void *)sub_143e5eec0;
    *(ptr_u *)&local_ae0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_ae0[24] = (void *)sub_140004380;
    v2249 = (struct s_141c86590_16 *)sub_141c86590(local_ae0, 0x1cac32f, 0);
    v2250 = *(ptr_u *)&local_fc8[56];
    v2251 = *(uint32_u *)v2237;
    *(ptr_u *)&local_fc8[128] = v2249;
    v2252 = v2251 - 1;
    v2253 = ((struct s_141f128f0_859 *)(*(ptr_u *)(*(uint64_u *)v2250 + (v2252 << 3))));
    v2254 = (struct s_141f128f0_861 *)sub_144f2e340(((void *)(*(uint64_u *)(v2253->f0x80_64 + 32))), v2253->f0x88_32);
    v2255 = v2254->f0xf08_16;
    v2256 = (void *)v2254->f0xf00_64;
    if (v2255 != v2254->f0xf0a_16) {
        v2257 = v2255;
        v2258 = v2256;
    } else {
        v2258 = (void *)sub_144d9c140(8, ((uint64_t)v2255 << 3) + 32);
        if (v2255 != 0) {
            memcpy(v2258, v2256, (uint32_t)v2255 << 3);
        }
        if (v2256 != NULL) {
            sub_144d9c130(((uint64_t)(v2256)));
        }
        v2259 = *(ptr_u *)&local_fc8[64];
        v2254->f0xf0a_16 = v2255 + 4;
        v2254->f0xf00_64 = (uint64_t)v2258;
        v2257 = v2254->f0xf08_16;
        v2250 = *(ptr_u *)&local_fc8[56];
        v2252 = *(uint32_u *)v2259 - 1;
    }
    v2260 = *(uint64_u *)&local_fc8[96];
    v2254->f0xf08_16 = v2257 + 1;
    *(uint64_u *)(((char *)(v2258)) + ((uint64_t)(uint16_t)v2257 << 3)) = v2260;
    v2253->f0xf6_8 = 1;
    v2261 = ((struct s_141f128f0_862 *)(*(ptr_u *)(*(uint64_u *)v2250 + (v2252 << 3))));
    v2262 = (struct s_141f128f0_864 *)sub_144f2e340(((void *)(*(uint64_u *)(v2261->f0x80_64 + 32))), v2261->f0x88_32);
    v2263 = v2262->f0xf08_16;
    v2264 = (void *)v2262->f0xf00_64;
    if (v2263 != v2262->f0xf0a_16) {
        v2265 = v2263;
        v2266 = v2264;
    } else {
        v2266 = (void *)sub_144d9c140(8, ((uint64_t)v2263 << 3) + 32);
        if (v2263 != 0) {
            memcpy(v2266, v2264, (uint32_t)v2263 << 3);
        }
        if (v2264 != NULL) {
            sub_144d9c130(((uint64_t)(v2264)));
        }
        v2267 = *(ptr_u *)&local_fc8[64];
        v2262->f0xf0a_16 = v2263 + 4;
        v2262->f0xf00_64 = (uint64_t)v2266;
        v2265 = v2262->f0xf08_16;
        v2250 = *(ptr_u *)&local_fc8[56];
        v2252 = *(uint32_u *)v2267 - 1;
    }
    v2262->f0xf08_16 = v2265 + 1;
    *(ptr_u *)(((char *)(v2266)) + ((uint64_t)(uint16_t)v2265 << 3)) = v2224;
    v2261->f0xf6_8 = 1;
    v2268 = ((struct s_141f128f0_865 *)(*(ptr_u *)(*(uint64_u *)v2250 + (v2252 << 3))));
    v2269 = (struct s_141f128f0_867 *)sub_144f2e340(((void *)(*(uint64_u *)(v2268->f0x80_64 + 32))), v2268->f0x88_32);
    v2270 = v2269->f0xf08_16;
    v2271 = (void *)v2269->f0xf00_64;
    if (v2270 != v2269->f0xf0a_16) {
        v2272 = v2270;
        v2273 = v2271;
        v2274 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    } else {
        v2273 = (void *)sub_144d9c140(8, ((uint64_t)v2270 << 3) + 32);
        v2274 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
        if (v2270 != 0) {
            memcpy(v2273, v2271, (uint32_t)v2270 << 3);
        }
        if (v2271 != NULL) {
            sub_144d9c130(((uint64_t)(v2271)));
        }
        v2269->f0xf0a_16 = v2270 + 4;
        v2269->f0xf00_64 = (uint64_t)v2273;
        v2272 = v2269->f0xf08_16;
    }
    v2275 = *(uint64_u *)&local_fc8[120];
    v2269->f0xf08_16 = v2272 + 1;
    *(uint64_u *)(((char *)(v2273)) + ((uint64_t)(uint16_t)v2272 << 3)) = v2275;
    v2268->f0xf6_8 = 1;
    sub_1412ec180(0, 0, 1);
    sub_143e5eee0(((struct s_14179e3c0_0 *)(sub_141d3f780(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v2274->f0x2b0_64 + ((uint64_t)(v2274->f0x2ac_32 - 1) << 3)))), 1);
    v2276 = v2274->f0x2ac_32 - 1;
    *(uint32_u *)(*(uint64_u *)(v2274->f0x2b0_64 + (v2276 << 3)) + 272) = 16;
    v2277 = ((struct s_141f128f0_869 *)(*(ptr_u *)(v2274->f0x40_64 + ((uint64_t)(v2274->f0x3c_32 - 1) << 3))));
    v2278 = (struct s_141f128f0_871 *)sub_144f2e340(((void *)(*(uint64_u *)(v2277->f0x80_64 + 32))), v2277->f0x88_32);
    v2279 = v2278->f0xf08_16;
    v2280 = (void *)v2278->f0xf00_64;
    if (v2279 != v2278->f0xf0a_16) {
        v2281 = v2279;
        v2282 = v2280;
        v2283 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    } else {
        v2282 = (void *)sub_144d9c140(8, ((uint64_t)v2279 << 3) + 32);
        if (v2279 != 0) {
            memcpy(v2282, v2280, (uint32_t)v2279 << 3);
        }
        if (v2280 != NULL) {
            sub_144d9c130(((uint64_t)(v2280)));
        }
        v2283 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
        v2278->f0xf0a_16 = v2279 + 4;
        v2278->f0xf00_64 = (uint64_t)v2282;
        v2281 = v2278->f0xf08_16;
        v2276 = v2283->f0x2ac_32 - 1;
    }
    v2284 = *(uint64_u *)&local_fc8[128];
    v2278->f0xf08_16 = v2281 + 1;
    *(uint64_u *)(((char *)(v2282)) + ((uint64_t)(uint16_t)v2281 << 3)) = v2284;
    v2277->f0xf6_8 = 1;
    v2285 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v2283->f0x2b0_64 + (v2276 << 3))));
    v2286 = ((char *)((void *)v2285)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2286)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2285->f0x160_64)), ((struct class_1461fd800 *)(v2286)));
    v2285->f0x197_8 = 1;
    v2285->f0x195_8 = 0;
    v2287 = ((struct s_141f128f0_873 *)(*(ptr_u *)(v2283->f0x2b0_64 + ((uint64_t)(v2283->f0x2ac_32 - 1) << 3))));
    v2287->f0x119_8 = 0;
    *(ptr_u *)(v2283->f0x440_64 + 136) = v2287;
    v2288 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    *(uint64_u *)&local_ee0[176] = *(uint64_u *)(v2283->f0x40_64 + ((uint64_t)(v2283->f0x3c_32 - 1) << 3));
    sub_143e5eef0(((struct s_14179e3c0_0 *)(sub_145aeddf0(v2288))));
    sub_141c864b0();
    sub_1412ec470(305);
    sub_1412ec180(305, 0, 0);
    v2289 = ((struct s_141f128f0_868 *)(*(ptr_u *)(v2283->f0x2b0_64 + ((uint64_t)(v2283->f0x2ac_32 - 1) << 3))));
    v2289->f0x110_32 = 16;
    sub_1412ec4f0(((struct s_140141810_41 *)(v2289)), 1);
    v2290 = ((struct s_141f128f0_876 *)(*(ptr_u *)(v2283->f0x40_64 + ((uint64_t)(v2283->f0x3c_32 - 1) << 3))));
    v2291 = (struct s_141f128f0_878 *)sub_144f2e340(((void *)(*(uint64_u *)(v2290->f0x80_64 + 32))), v2290->f0x88_32);
    v2292 = v2291->f0xf08_16;
    v2293 = (void *)v2291->f0xf00_64;
    if (v2292 != v2291->f0xf0a_16) {
        v2294 = v2292;
        v2295 = v2293;
    } else {
        v2295 = (void *)sub_144d9c140(8, ((uint64_t)v2292 << 3) + 32);
        if (v2292 != 0) {
            memcpy(v2295, v2293, (uint32_t)v2292 << 3);
        }
        if (v2293 != NULL) {
            sub_144d9c130(((uint64_t)(v2293)));
        }
        v2291->f0xf0a_16 = v2292 + 4;
        v2291->f0xf00_64 = (uint64_t)v2295;
        v2294 = v2291->f0xf08_16;
    }
    v2296 = *(uint64_u *)&local_fc8[128];
    v2291->f0xf08_16 = v2294 + 1;
    *(uint64_u *)(((char *)(v2295)) + ((uint64_t)(uint16_t)v2294 << 3)) = v2296;
    v2290->f0xf6_8 = 1;
    v2297 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v2283->f0x2b0_64 + ((uint64_t)(v2283->f0x2ac_32 - 1) << 3))));
    v2298 = ((char *)((void *)v2297)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2298)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2297->f0x160_64)), ((struct class_1461fd800 *)(v2298)));
    v2297->f0x197_8 = 1;
    v2297->f0x195_8 = 0;
    v2299 = ((struct s_141f128f0_880 *)(*(ptr_u *)(v2283->f0x2b0_64 + ((uint64_t)(v2283->f0x2ac_32 - 1) << 3))));
    v2299->f0x119_8 = 0;
    *(ptr_u *)(v2283->f0x440_64 + 216) = v2299;
    v2300 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    *(uint64_u *)&local_fc8[120] = *(uint64_u *)(v2283->f0x40_64 + ((uint64_t)(v2283->f0x3c_32 - 1) << 3));
    sub_143e5ef00(((struct s_14179e3c0_0 *)(sub_145aede70(v2300))));
    sub_141c864b0();
    sub_1412ec470(190);
    sub_1412ec180(190, 0, 0);
    v2301 = ((struct s_141f128f0_868 *)(*(ptr_u *)(v2283->f0x2b0_64 + ((uint64_t)(v2283->f0x2ac_32 - 1) << 3))));
    v2301->f0x110_32 = 16;
    sub_1412ec4f0(((struct s_140141810_41 *)(v2301)), 1);
    v2302 = ((struct s_141f128f0_882 *)(*(ptr_u *)(v2283->f0x40_64 + ((uint64_t)(v2283->f0x3c_32 - 1) << 3))));
    v2303 = (struct s_141f128f0_884 *)sub_144f2e340(((void *)(*(uint64_u *)(v2302->f0x80_64 + 32))), v2302->f0x88_32);
    v2304 = v2303->f0xf08_16;
    v2305 = (void *)v2303->f0xf00_64;
    if (v2304 != v2303->f0xf0a_16) {
        v2306 = v2304;
        v2307 = v2305;
    } else {
        v2307 = (void *)sub_144d9c140(8, ((uint64_t)v2304 << 3) + 32);
        if (v2304 != 0) {
            memcpy(v2307, v2305, (uint32_t)v2304 << 3);
        }
        if (v2305 != NULL) {
            sub_144d9c130(((uint64_t)(v2305)));
        }
        v2303->f0xf0a_16 = v2304 + 4;
        v2303->f0xf00_64 = (uint64_t)v2307;
        v2306 = v2303->f0xf08_16;
    }
    v2308 = *(uint64_u *)&local_fc8[128];
    v2303->f0xf08_16 = v2306 + 1;
    *(uint64_u *)(((char *)(v2307)) + ((uint64_t)(uint16_t)v2306 << 3)) = v2308;
    v2302->f0xf6_8 = 1;
    v2309 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v2283->f0x2b0_64 + ((uint64_t)(v2283->f0x2ac_32 - 1) << 3))));
    v2310 = ((char *)((void *)v2309)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2310)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2309->f0x160_64)), ((struct class_1461fd800 *)(v2310)));
    v2309->f0x197_8 = 1;
    v2309->f0x195_8 = 0;
    v2311 = ((struct s_141f128f0_886 *)(*(ptr_u *)(v2283->f0x2b0_64 + ((uint64_t)(v2283->f0x2ac_32 - 1) << 3))));
    v2311->f0x119_8 = 0;
    *(ptr_u *)(v2283->f0x440_64 + 56) = v2311;
    v2312 = *(uint64_u *)(v2283->f0x40_64 + ((uint64_t)(v2283->f0x3c_32 - 1) << 3));
    *(ptr_u *)local_b00 = local_ee0;
    *(ptr_u *)&local_b00[8] = (void *)sub_143e5ef10;
    *(ptr_u *)&local_b00[16] = (void *)sub_140004380;
    *(ptr_u *)&local_b00[24] = (void *)sub_140004380;
    *(uint64_u *)&local_fc8[200] = v2312;
    v2313 = (struct s_141c86590_16 *)sub_141c86590(local_b00, 0x8bb1f56c, 0);
    v2314 = *(ptr_u *)&local_fc8[56];
    v2315 = *(uint64_u *)(v2283->f0x40_64 + ((uint64_t)(v2283->f0x3c_32 - 1) << 3)) + 232;
    v2316 = ((struct s_141f128f0_888 *)(*(ptr_u *)v2315));
    if (v2316 != NULL) {
        v2317 = v2316->f0x60_64;
        if (v2317 != 0) {
            ((fn_t)v2317)(((uint64_t)v2316 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2316, 104);
    }
    v2318 = (struct s_141f128f0_888 *)sub_144f97130(104);
    if (v2318 != NULL) {
        v2318->f0x50_64 = (uint64_t)sub_142097680;
        v2318->f0x58_64 = (uint64_t)sub_145955790;
        v2318->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2315 = v2318;
    v2319 = ((struct s_141f128f0_889 *)(*(ptr_u *)(*(uint64_u *)v2314 + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3))));
    v2320 = (struct s_141f128f0_891 *)sub_144f2e340(((void *)(*(uint64_u *)(v2319->f0x80_64 + 32))), v2319->f0x88_32);
    v2321 = v2320->f0xf08_16;
    v2322 = (void *)v2320->f0xf00_64;
    if (v2321 != v2320->f0xf0a_16) {
        v2323 = v2321;
        v2324 = v2322;
    } else {
        v2324 = (void *)sub_144d9c140(8, ((uint64_t)v2321 << 3) + 32);
        if (v2321 != 0) {
            memcpy(v2324, v2322, (uint32_t)v2321 << 3);
        }
        if (v2322 != NULL) {
            sub_144d9c130(((uint64_t)(v2322)));
        }
        v2320->f0xf0a_16 = v2321 + 4;
        v2320->f0xf00_64 = (uint64_t)v2324;
        v2323 = v2320->f0xf08_16;
    }
    v2325 = *(uint64_u *)&local_fc8[128];
    v2320->f0xf08_16 = v2323 + 1;
    *(uint64_u *)(((char *)(v2324)) + ((uint64_t)(uint16_t)v2323 << 3)) = v2325;
    v2319->f0xf6_8 = 1;
    sub_1412ec180(0, 0, 1);
    sub_143e5ef30(((struct s_14179e3c0_0 *)(sub_141d3f780(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    v2326 = ((struct s_141f128f0_892 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_fc8[56] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3))));
    v2327 = (struct s_141f128f0_893 *)v2326->f0x80_64;
    *(ptr_u *)&local_fc8[96] = v2326;
    v2328 = (struct s_141f128f0_894 *)sub_144f2e340(((void *)(v2327->f0x20_64)), v2326->f0x88_32);
    v2329 = v2328->f0xf08_16;
    v2330 = (void *)v2328->f0xf00_64;
    if (v2329 != v2328->f0xf0a_16) {
        v2331 = v2329;
        v2332 = v2330;
    } else {
        v2332 = (void *)sub_144d9c140(8, ((uint64_t)v2329 << 3) + 32);
        if (v2329 != 0) {
            memcpy(v2332, v2330, (uint32_t)v2329 << 3);
        }
        if (v2330 != NULL) {
            sub_144d9c130(((uint64_t)(v2330)));
        }
        v2328->f0xf0a_16 = v2329 + 4;
        v2328->f0xf00_64 = (uint64_t)v2332;
        v2331 = v2328->f0xf08_16;
    }
    v2333 = *(uint64_u *)&local_fc8[128];
    v2328->f0xf08_16 = v2331 + 1;
    *(uint64_u *)(((char *)(v2332)) + ((uint64_t)(uint16_t)v2331 << 3)) = v2333;
    *(uint8_t *)(*(uint64_u *)&local_fc8[96] + 246) = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v2283->f0x2b0_64 + ((uint64_t)(v2283->f0x2ac_32 - 1) << 3)))), 1);
    v2334 = *(uint64_u *)(v2283->f0x2b0_64 + ((uint64_t)(v2283->f0x2ac_32 - 1) << 3)) + 328;
    v2335 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v2334));
    if (v2335 != NULL) {
        v2336 = v2335->f0x60_64;
        if (v2336 != 0) {
            ((fn_t)v2336)(((uint64_t)v2335 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2335, 104);
    }
    v2337 = (struct s_141f128f0_897 *)sub_144f97130(104);
    if (v2337 != NULL) {
        v2337->f0x50_64 = (uint64_t)sub_142097680;
        v2337->f0x58_64 = (uint64_t)sub_140004380;
        v2337->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2334 = v2337;
    sub_145c8e970(((struct s_14016e410_0 *)(*(uint64_u *)&local_fc8[216])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v2283->f0x2b0_64 + ((uint64_t)(v2283->f0x2ac_32 - 1) << 3)))), 1);
    sub_143e5ef40(((struct s_14179e3c0_0 *)(sub_145b2c0d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 0, 0);
    v2338 = ((struct s_141f128f0_898 *)(*(ptr_u *)(v2283->f0x40_64 + ((uint64_t)(v2283->f0x3c_32 - 1) << 3))));
    v2339 = (struct s_141f128f0_899 *)v2338->f0x80_64;
    *(ptr_u *)&local_fc8[144] = v2338;
    v2340 = (struct s_141f128f0_900 *)sub_144f2e340(((void *)(v2339->f0x20_64)), v2338->f0x88_32);
    v2341 = v2340->f0xf08_16;
    v2342 = (void *)v2340->f0xf00_64;
    *(ptr_u *)&local_ee0[168] = v2313;
    if (v2341 != v2340->f0xf0a_16) {
        v2343 = v2341;
        v2344 = v2342;
    } else {
        v2344 = (void *)sub_144d9c140(8, ((uint64_t)v2341 << 3) + 32);
        if (v2341 != 0) {
            memcpy(v2344, v2342, (uint32_t)v2341 << 3);
        }
        if (v2342 != NULL) {
            sub_144d9c130(((uint64_t)(v2342)));
        }
        v2340->f0xf0a_16 = v2341 + 4;
        v2340->f0xf00_64 = (uint64_t)v2344;
        v2343 = v2340->f0xf08_16;
    }
    v2345 = *(uint64_u *)&local_fc8[80];
    v2340->f0xf08_16 = v2343 + 1;
    *(uint64_u *)(((char *)(v2344)) + ((uint64_t)(uint16_t)v2343 << 3)) = v2345;
    *(uint8_t *)(*(uint64_u *)&local_fc8[144] + 246) = 1;
    sub_143e5ef50(((struct s_141f128f0_407 *)(sub_145b4ab30(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(290);
    sub_1412ec180(290, 0, 0);
    v2346 = (void *)v2283->f0x2b0_64;
    *(uint64_u *)&local_fc8[184] = *(uint64_u *)(v2283->f0x40_64 + ((uint64_t)(v2283->f0x3c_32 - 1) << 3));
    v2347 = ((struct s_141f128f0_350 *)(*(ptr_u *)(((char *)(v2346)) + ((uint64_t)(v2283->f0x2ac_32 - 1) << 3))));
    v2348 = ((char *)((void *)v2347)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2348)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2347->f0x160_64)), ((struct class_1461fd800 *)(v2348)));
    v2347->f0x197_8 = 1;
    v2347->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v2283->f0x2b0_64 + ((uint64_t)(v2283->f0x2ac_32 - 1) << 3)))), 1);
    *(uint64_u *)(v2283->f0x440_64 + 192) = *(uint64_u *)(v2283->f0x2b0_64 + ((uint64_t)(v2283->f0x2ac_32 - 1) << 3));
    v2349 = v2283->f0x3c_32 - 1;
    v2350 = ((struct s_141f128f0_903 *)(*(ptr_u *)(v2283->f0x40_64 + (v2349 << 3))));
    v2351 = (struct s_141f128f0_905 *)sub_144f2e340(((void *)(*(uint64_u *)(v2350->f0x80_64 + 32))), v2350->f0x88_32);
    v2352 = v2351->f0xf08_16;
    v2353 = (void *)v2351->f0xf00_64;
    if (v2352 != v2351->f0xf0a_16) {
        v2354 = v2352;
        v2355 = v2353;
        v2356 = *(ptr_u *)&local_fc8[64];
    } else {
        v2355 = (void *)sub_144d9c140(8, ((uint64_t)v2352 << 3) + 32);
        v2356 = *(ptr_u *)&local_fc8[64];
        if (v2352 != 0) {
            memcpy(v2355, v2353, (uint32_t)v2352 << 3);
        }
        if (v2353 != NULL) {
            sub_144d9c130(((uint64_t)(v2353)));
        }
        v2351->f0xf0a_16 = v2352 + 4;
        v2351->f0xf00_64 = (uint64_t)v2355;
        v2354 = v2351->f0xf08_16;
        v2349 = *(uint32_u *)v2356 - 1;
    }
    v2357 = *(uint64_u *)&local_fc8[168];
    v2351->f0xf08_16 = v2354 + 1;
    *(uint64_u *)(((char *)(v2355)) + ((uint64_t)(uint16_t)v2354 << 3)) = v2357;
    v2358 = *(ptr_u *)&local_fc8[56];
    v2350->f0xf6_8 = 1;
    v2359 = ((struct s_141f128f0_906 *)(*(ptr_u *)(*(uint64_u *)v2358 + (v2349 << 3))));
    v2360 = (struct s_141f128f0_908 *)sub_144f2e340(((void *)(*(uint64_u *)(v2359->f0x80_64 + 32))), v2359->f0x88_32);
    v2361 = v2360->f0xf08_16;
    v2362 = (void *)v2360->f0xf00_64;
    if (v2361 != v2360->f0xf0a_16) {
        v2363 = v2361;
        v2364 = v2362;
    } else {
        v2364 = (void *)sub_144d9c140(8, ((uint64_t)v2361 << 3) + 32);
        if (v2361 != 0) {
            memcpy(v2364, v2362, (uint32_t)v2361 << 3);
        }
        if (v2362 != NULL) {
            sub_144d9c130(((uint64_t)(v2362)));
        }
        v2360->f0xf0a_16 = v2361 + 4;
        v2360->f0xf00_64 = (uint64_t)v2364;
        v2363 = v2360->f0xf08_16;
        v2349 = *(uint32_u *)v2356 - 1;
    }
    v2365 = *(uint64_u *)&local_fc8[80];
    v2366 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v2360->f0xf08_16 = v2363 + 1;
    *(uint64_u *)(((char *)(v2364)) + ((uint64_t)(uint16_t)v2363 << 3)) = v2365;
    v2359->f0xf6_8 = 1;
    v2367 = *(uint64_u *)(v2366->f0x40_64 + (v2349 << 3)) + 216;
    *(uint32_u *)v2367 = *(uint32_u *)v2367 | 0x400;
    sub_1412ec180(22, 0, 1);
    sub_143e5ef60(((struct s_14179e3c0_0 *)(sub_145b4acf0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(213);
    sub_1412ec180(213, 0, 0);
    v2368 = *(uint64_u *)(v2366->f0x40_64 + ((uint64_t)(v2366->f0x3c_32 - 1) << 3));
    v2369 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v2366->f0x2b0_64 + ((uint64_t)(v2366->f0x2ac_32 - 1) << 3))));
    v2370 = ((char *)((void *)v2369)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2370)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2369->f0x160_64)), ((struct class_1461fd800 *)(v2370)));
    v2369->f0x197_8 = 1;
    v2369->f0x195_8 = 0;
    *(uint64_u *)(v2366->f0x440_64 + 72) = *(uint64_u *)(v2366->f0x2b0_64 + ((uint64_t)(v2366->f0x2ac_32 - 1) << 3));
    v2371 = v2366->f0x3c_32 - 1;
    v2372 = ((struct s_141f128f0_912 *)(*(ptr_u *)(v2366->f0x40_64 + (v2371 << 3))));
    v2373 = (struct s_141f128f0_914 *)sub_144f2e340(((void *)(*(uint64_u *)(v2372->f0x80_64 + 32))), v2372->f0x88_32);
    v2374 = v2373->f0xf08_16;
    v2375 = (void *)v2373->f0xf00_64;
    if (v2374 != v2373->f0xf0a_16) {
        v2376 = v2374;
        v2377 = v2375;
    } else {
        v2377 = (void *)sub_144d9c140(8, ((uint64_t)v2374 << 3) + 32);
        if (v2374 != 0) {
            memcpy(v2377, v2375, (uint32_t)v2374 << 3);
        }
        if (v2375 != NULL) {
            sub_144d9c130(((uint64_t)(v2375)));
        }
        v2378 = *(ptr_u *)&local_fc8[64];
        v2373->f0xf0a_16 = v2374 + 4;
        v2373->f0xf00_64 = (uint64_t)v2377;
        v2376 = v2373->f0xf08_16;
        v2371 = *(uint32_u *)v2378 - 1;
    }
    v2379 = *(uint64_u *)&local_fc8[80];
    v2380 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v2373->f0xf08_16 = v2376 + 1;
    *(uint64_u *)(((char *)(v2377)) + ((uint64_t)(uint16_t)v2376 << 3)) = v2379;
    v2372->f0xf6_8 = 1;
    v2381 = *(uint64_u *)(v2380->f0x40_64 + (v2371 << 3)) + 216;
    *(uint32_u *)v2381 = *(uint32_u *)v2381 | 0x400;
    sub_143e5ef70(((struct s_14179e3c0_0 *)(sub_145aede70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(190);
    sub_1412ec180(190, 0, 0);
    v2382 = (void *)v2380->f0x2b0_64;
    *(uint64_u *)&local_fc8[168] = *(uint64_u *)(v2380->f0x40_64 + ((uint64_t)(v2380->f0x3c_32 - 1) << 3));
    v2383 = *(ptr_u *)&local_fc8[64];
    v2384 = *(uint64_u *)(((char *)(v2382)) + ((uint64_t)(v2380->f0x2ac_32 - 1) << 3)) + 328;
    v2385 = ((struct s_141f128f0_917 *)(*(ptr_u *)v2384));
    if (v2385 != NULL) {
        v2386 = v2385->f0x60_64;
        if (v2386 != 0) {
            ((fn_t)v2386)(((uint64_t)v2385 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2385, 104);
    }
    v2387 = (struct s_141f128f0_917 *)sub_144f97130(104);
    if (v2387 != NULL) {
        v2387->f0x50_64 = (uint64_t)sub_142097680;
        v2387->f0x58_64 = (uint64_t)sub_140004380;
        v2387->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2384 = v2387;
    v2388 = *(ptr_u *)&local_fc8[56];
    v2389 = *(uint32_u *)v2383 - 1;
    v2390 = ((struct s_141f128f0_918 *)(*(ptr_u *)(*(uint64_u *)v2388 + (v2389 << 3))));
    v2391 = (struct s_141f128f0_920 *)sub_144f2e340(((void *)(*(uint64_u *)(v2390->f0x80_64 + 32))), v2390->f0x88_32);
    v2392 = v2391->f0xf08_16;
    v2393 = (void *)v2391->f0xf00_64;
    if (v2392 != v2391->f0xf0a_16) {
        v2394 = v2392;
        v2395 = v2393;
    } else {
        v2395 = (void *)sub_144d9c140(8, ((uint64_t)v2392 << 3) + 32);
        if (v2392 != 0) {
            memcpy(v2395, v2393, (uint32_t)v2392 << 3);
        }
        v2396 = *(ptr_u *)&local_fc8[64];
        if (v2393 != NULL) {
            sub_144d9c130(((uint64_t)(v2393)));
        }
        v2391->f0xf0a_16 = v2392 + 4;
        v2391->f0xf00_64 = (uint64_t)v2395;
        v2394 = v2391->f0xf08_16;
        v2388 = *(ptr_u *)&local_fc8[56];
        v2389 = *(uint32_u *)v2396 - 1;
    }
    v2397 = *(uint64_u *)&local_fc8[128];
    v2391->f0xf08_16 = v2394 + 1;
    *(uint64_u *)(((char *)(v2395)) + ((uint64_t)(uint16_t)v2394 << 3)) = v2397;
    v2390->f0xf6_8 = 1;
    v2398 = ((struct s_141f128f0_921 *)(*(ptr_u *)(*(uint64_u *)v2388 + (v2389 << 3))));
    v2399 = (struct s_141f128f0_923 *)sub_144f2e340(((void *)(*(uint64_u *)(v2398->f0x80_64 + 32))), v2398->f0x88_32);
    v2400 = v2399->f0xf08_16;
    v2401 = (void *)v2399->f0xf00_64;
    if (v2400 != v2399->f0xf0a_16) {
        v2402 = v2400;
        v2403 = v2401;
    } else {
        v2403 = (void *)sub_144d9c140(8, ((uint64_t)v2400 << 3) + 32);
        if (v2400 != 0) {
            memcpy(v2403, v2401, (uint32_t)v2400 << 3);
        }
        if (v2401 != NULL) {
            sub_144d9c130(((uint64_t)(v2401)));
        }
        v2399->f0xf0a_16 = v2400 + 4;
        v2399->f0xf00_64 = (uint64_t)v2403;
        v2402 = v2399->f0xf08_16;
    }
    v2399->f0xf08_16 = v2402 + 1;
    *(uint64_u *)(((char *)(v2403)) + ((uint64_t)(uint16_t)v2402 << 3)) = v2368;
    v2398->f0xf6_8 = 1;
    sub_143e5ef80(((struct s_14179e3c0_0 *)(sub_145aede70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(190);
    sub_1412ec180(190, 0, 0);
    v2404 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v2405 = (void *)v2404->f0x2b0_64;
    *(uint64_u *)&local_ee0[192] = *(uint64_u *)(v2404->f0x40_64 + ((uint64_t)(v2404->f0x3c_32 - 1) << 3));
    v2406 = ((struct s_141f128f0_350 *)(*(ptr_u *)(((char *)(v2405)) + ((uint64_t)(v2404->f0x2ac_32 - 1) << 3))));
    v2407 = ((char *)((void *)v2406)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2407)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2406->f0x160_64)), ((struct class_1461fd800 *)(v2407)));
    v2406->f0x197_8 = 1;
    v2406->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v2404->f0x2b0_64 + ((uint64_t)(v2404->f0x2ac_32 - 1) << 3)))), 1);
    v2408 = ((struct s_141f128f0_914 *)(*(ptr_u *)(v2404->f0x2b0_64 + ((uint64_t)(v2404->f0x2ac_32 - 1) << 3))));
    v2408->f0x119_8 = 0;
    *(ptr_u *)(v2404->f0x440_64 + 48) = v2408;
    v2409 = v2404->f0x3c_32;
    v2410 = v2409 - 1;
    v2411 = ((struct s_141f128f0_927 *)(*(ptr_u *)(v2404->f0x40_64 + (v2410 << 3))));
    v2412 = (struct s_141f128f0_929 *)sub_144f2e340(((void *)(*(uint64_u *)(v2411->f0x80_64 + 32))), v2411->f0x88_32);
    v2413 = v2412->f0xf08_16;
    v2414 = (void *)v2412->f0xf00_64;
    if (v2413 != v2412->f0xf0a_16) {
        v2415 = v2413;
        v2416 = v2414;
        v2417 = v2409;
    } else {
        v2416 = (void *)sub_144d9c140(8, ((uint64_t)v2413 << 3) + 32);
        if (v2413 != 0) {
            memcpy(v2416, v2414, (uint32_t)v2413 << 3);
        }
        if (v2414 != NULL) {
            sub_144d9c130(((uint64_t)(v2414)));
        }
        v2418 = *(ptr_u *)&local_fc8[64];
        v2412->f0xf0a_16 = v2413 + 4;
        v2412->f0xf00_64 = (uint64_t)v2416;
        v2419 = *(uint32_u *)v2418;
        v2415 = v2412->f0xf08_16;
        v2410 = v2419 - 1;
        v2417 = v2419;
    }
    v2420 = *(uint64_u *)&local_fc8[168];
    v2421 = *(ptr_u *)&local_fc8[56];
    v2412->f0xf08_16 = v2415 + 1;
    *(uint64_u *)(((char *)(v2416)) + ((uint64_t)(uint16_t)v2415 << 3)) = v2420;
    v2411->f0xf6_8 = 1;
    v2422 = ((struct s_141f128f0_930 *)(*(ptr_u *)(*(uint64_u *)v2421 + (v2410 << 3))));
    v2423 = (struct s_141f128f0_932 *)sub_144f2e340(((void *)(*(uint64_u *)(v2422->f0x80_64 + 32))), v2422->f0x88_32);
    v2424 = v2423->f0xf08_16;
    v2425 = (void *)v2423->f0xf00_64;
    if (v2424 != v2423->f0xf0a_16) {
        v2426 = v2424;
        v2427 = v2425;
    } else {
        v2427 = (void *)sub_144d9c140(8, ((uint64_t)v2424 << 3) + 32);
        if (v2424 != 0) {
            memcpy(v2427, v2425, (uint32_t)v2424 << 3);
        }
        if (v2425 != NULL) {
            sub_144d9c130(((uint64_t)(v2425)));
        }
        v2428 = *(ptr_u *)&local_fc8[64];
        v2423->f0xf0a_16 = v2424 + 4;
        v2423->f0xf00_64 = (uint64_t)v2427;
        v2429 = *(uint32_u *)v2428;
        v2426 = v2423->f0xf08_16;
        v2421 = *(ptr_u *)&local_fc8[56];
        v2410 = v2429 - 1;
        v2417 = v2429;
    }
    v2430 = *(uint64_u *)&local_fc8[176];
    v2423->f0xf08_16 = v2426 + 1;
    *(uint64_u *)(((char *)(v2427)) + ((uint64_t)(uint16_t)v2426 << 3)) = v2430;
    v2422->f0xf6_8 = 1;
    v2431 = ((struct s_141f128f0_933 *)(*(ptr_u *)(*(uint64_u *)v2421 + (v2410 << 3))));
    v2432 = (struct s_141f128f0_935 *)sub_144f2e340(((void *)(*(uint64_u *)(v2431->f0x80_64 + 32))), v2431->f0x88_32);
    v2433 = v2432->f0xf08_16;
    v2434 = (void *)v2432->f0xf00_64;
    if (v2433 != v2432->f0xf0a_16) {
        v2435 = v2433;
        v2436 = v2434;
    } else {
        v2436 = (void *)sub_144d9c140(8, ((uint64_t)v2433 << 3) + 32);
        if (v2433 != 0) {
            memcpy(v2436, v2434, (uint32_t)v2433 << 3);
        }
        if (v2434 != NULL) {
            sub_144d9c130(((uint64_t)(v2434)));
        }
        v2437 = *(ptr_u *)&local_fc8[64];
        v2432->f0xf0a_16 = v2433 + 4;
        v2432->f0xf00_64 = (uint64_t)v2436;
        v2438 = *(uint32_u *)v2437;
        v2435 = v2432->f0xf08_16;
        v2421 = *(ptr_u *)&local_fc8[56];
        v2410 = v2438 - 1;
        v2417 = v2438;
    }
    v2439 = *(uint64_u *)&local_fc8[136];
    v2432->f0xf08_16 = v2435 + 1;
    *(uint64_u *)(((char *)(v2436)) + ((uint64_t)(uint16_t)v2435 << 3)) = v2439;
    v2431->f0xf6_8 = 1;
    v2440 = ((struct s_141f128f0_936 *)(*(ptr_u *)(*(uint64_u *)v2421 + (v2410 << 3))));
    v2441 = (struct s_141f128f0_938 *)sub_144f2e340(((void *)(*(uint64_u *)(v2440->f0x80_64 + 32))), v2440->f0x88_32);
    v2442 = v2441->f0xf08_16;
    v2443 = (void *)v2441->f0xf00_64;
    if (v2442 != v2441->f0xf0a_16) {
        v2444 = v2442;
        v2445 = v2443;
        v2446 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    } else {
        v2445 = (void *)sub_144d9c140(8, ((uint64_t)v2442 << 3) + 32);
        v2446 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
        if (v2442 != 0) {
            memcpy(v2445, v2443, (uint32_t)v2442 << 3);
        }
        if (v2443 != NULL) {
            sub_144d9c130(((uint64_t)(v2443)));
        }
        v2447 = *(ptr_u *)&local_fc8[64];
        v2441->f0xf0a_16 = v2442 + 4;
        v2441->f0xf00_64 = (uint64_t)v2445;
        v2444 = v2441->f0xf08_16;
        v2421 = *(ptr_u *)&local_fc8[56];
        v2417 = *(uint32_u *)v2447;
    }
    v2448 = *(uint64_u *)&local_fc8[200];
    v2449 = *(uint64_u *)&local_fc8[104];
    v2441->f0xf08_16 = v2444 + 1;
    *(uint64_u *)(((char *)(v2445)) + ((uint64_t)(uint16_t)v2444 << 3)) = v2449;
    v2440->f0xf6_8 = 1;
    if (v2448 != 0) {
        v2450 = ((struct s_141f128f0_939 *)(*(ptr_u *)(*(uint64_u *)v2421 + ((uint64_t)(uint32_t)(v2417 - 1) << 3))));
        v2451 = (struct s_141f128f0_941 *)sub_144f2e340(((void *)(*(uint64_u *)(v2450->f0x80_64 + 32))), v2450->f0x88_32);
        v2452 = v2451->f0xf08_16;
        v2453 = (void *)v2451->f0xf00_64;
        if (v2452 != v2451->f0xf0a_16) {
            v2454 = v2452;
            v2455 = v2453;
        } else {
            v2455 = (void *)sub_144d9c140(8, ((uint64_t)v2452 << 3) + 32);
            if (v2452 != 0) {
                memcpy(v2455, v2453, (uint32_t)v2452 << 3);
            }
            if (v2453 != NULL) {
                sub_144d9c130(((uint64_t)(v2453)));
            }
            v2456 = *(ptr_u *)&local_fc8[64];
            v2451->f0xf0a_16 = v2452 + 4;
            v2451->f0xf00_64 = (uint64_t)v2455;
            v2454 = v2451->f0xf08_16;
            v2417 = *(uint32_u *)v2456;
        }
        v2457 = *(uint64_u *)&local_fc8[200];
        v2451->f0xf08_16 = v2454 + 1;
        *(uint64_u *)(((char *)(v2455)) + ((uint64_t)(uint16_t)v2454 << 3)) = v2457;
        v2450->f0xf6_8 = 1;
    }
    v2458 = *(uint64_u *)(v2446->f0x40_64 + ((uint64_t)((uint32_t)v2417 - 1) << 3)) + 216;
    *(uint32_u *)v2458 = *(uint32_u *)v2458 | 0x4000;
    v2459 = *(uint64_u *)(v2446->f0x2b0_64 + ((uint64_t)(v2446->f0x2ac_32 - 1) << 3)) + 328;
    v2460 = ((struct s_141f128f0_944 *)(*(ptr_u *)v2459));
    if (v2460 != NULL) {
        v2461 = v2460->f0x60_64;
        if (v2461 != 0) {
            ((fn_t)v2461)(((uint64_t)v2460 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2460, 104);
    }
    v2462 = (struct s_141f128f0_944 *)sub_144f97130(104);
    if (v2462 != NULL) {
        v2462->f0x50_64 = (uint64_t)sub_143d75300;
        v2462->f0x58_64 = (uint64_t)sub_140004380;
        v2462->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2459 = v2462;
    *(ptr_u *)(*(uint64_u *)(v2446->f0x2b0_64 + ((uint64_t)(v2446->f0x2ac_32 - 1) << 3)) + 344) = (void *)&g_14ab5d010;
    *(ptr_u *)local_b20 = local_ee0;
    *(ptr_u *)&local_b20[8] = (void *)sub_144e7c8a0;
    *(ptr_u *)&local_b20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_b20[24] = (void *)sub_140004380;
    v2463 = (struct s_141c86590_16 *)sub_141c86590(local_b20, 0x611038d7, 0);
    v2464 = ((struct s_141f128f0_946 *)(*(ptr_u *)(v2446->f0x40_64 + ((uint64_t)(v2446->f0x3c_32 - 1) << 3))));
    v2465 = (struct s_141f128f0_948 *)sub_144f2e340(((void *)(*(uint64_u *)(v2464->f0x80_64 + 32))), v2464->f0x88_32);
    v2466 = v2465->f0xf08_16;
    v2467 = (void *)v2465->f0xf00_64;
    if (v2466 != v2465->f0xf0a_16) {
        v2468 = v2466;
        v2469 = v2467;
    } else {
        v2469 = (void *)sub_144d9c140(8, ((uint64_t)v2466 << 3) + 32);
        if (v2466 != 0) {
            memcpy(v2469, v2467, (uint32_t)v2466 << 3);
        }
        if (v2467 != NULL) {
            sub_144d9c130(((uint64_t)(v2467)));
        }
        v2465->f0xf0a_16 = v2466 + 4;
        v2465->f0xf00_64 = (uint64_t)v2469;
        v2468 = v2465->f0xf08_16;
    }
    v2470 = *(uint64_u *)&local_fc8[184];
    v2465->f0xf08_16 = v2468 + 1;
    *(uint64_u *)(((char *)(v2469)) + ((uint64_t)(uint16_t)v2468 << 3)) = v2470;
    v2464->f0xf6_8 = 1;
    sub_143e5ef90(((struct s_14179e3c0_0 *)(sub_145aeda00(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(257);
    sub_1412ec180(257, 0, 0);
    v2471 = ((struct s_141f128f0_949 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_fc8[56] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3))));
    v2472 = (struct s_141f128f0_951 *)sub_144f2e340(((void *)(*(uint64_u *)(v2471->f0x80_64 + 32))), v2471->f0x88_32);
    v2473 = v2472->f0xf08_16;
    v2474 = (void *)v2472->f0xf00_64;
    if (v2473 != v2472->f0xf0a_16) {
        v2475 = v2473;
        v2476 = v2474;
    } else {
        v2476 = (void *)sub_144d9c140(8, ((uint64_t)v2473 << 3) + 32);
        if (v2473 != 0) {
            memcpy(v2476, v2474, (uint32_t)v2473 << 3);
        }
        if (v2474 != NULL) {
            sub_144d9c130(((uint64_t)(v2474)));
        }
        v2472->f0xf0a_16 = v2473 + 4;
        v2472->f0xf00_64 = (uint64_t)v2476;
        v2475 = v2472->f0xf08_16;
    }
    v2477 = *(uint64_u *)&local_fc8[96];
    *(ptr_u *)&local_fc8[168] = v2471;
    v2472->f0xf08_16 = v2475 + 1;
    *(uint64_u *)(((char *)(v2476)) + ((uint64_t)(uint16_t)v2475 << 3)) = v2477;
    v2471->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    v2478 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v2446->f0x2b0_64 + ((uint64_t)(v2446->f0x2ac_32 - 1) << 3))));
    v2479 = ((char *)((void *)v2478)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2479)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2478->f0x160_64)), ((struct class_1461fd800 *)(v2479)));
    v2478->f0x197_8 = 1;
    v2478->f0x195_8 = 0;
    *(uint64_u *)(v2446->f0x440_64 + 120) = *(uint64_u *)(v2446->f0x2b0_64 + ((uint64_t)(v2446->f0x2ac_32 - 1) << 3));
    sub_143e5efa0(((struct s_14179e3c0_0 *)(sub_145aeda00(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(257);
    sub_1412ec180(257, 0, 0);
    v2480 = v2446->f0x3c_32 - 1;
    v2481 = ((struct s_141f128f0_954 *)(*(ptr_u *)(v2446->f0x40_64 + (v2480 << 3))));
    v2482 = (struct s_141f128f0_956 *)sub_144f2e340(((void *)(*(uint64_u *)(v2481->f0x80_64 + 32))), v2481->f0x88_32);
    v2483 = v2482->f0xf08_16;
    v2484 = (void *)v2482->f0xf00_64;
    if (v2483 != v2482->f0xf0a_16) {
        v2485 = v2483;
        v2486 = v2484;
    } else {
        v2486 = (void *)sub_144d9c140(8, ((uint64_t)v2483 << 3) + 32);
        v2487 = *(ptr_u *)&local_fc8[64];
        if (v2483 != 0) {
            memcpy(v2486, v2484, (uint32_t)v2483 << 3);
        }
        if (v2484 != NULL) {
            sub_144d9c130(((uint64_t)(v2484)));
        }
        v2482->f0xf0a_16 = v2483 + 4;
        v2482->f0xf00_64 = (uint64_t)v2486;
        v2485 = v2482->f0xf08_16;
        v2480 = *(uint32_u *)v2487 - 1;
    }
    v2488 = *(uint64_u *)&local_fc8[192];
    v2489 = *(ptr_u *)&local_fc8[56];
    *(ptr_u *)&local_ee0[184] = v2481;
    v2482->f0xf08_16 = v2485 + 1;
    *(uint64_u *)(((char *)(v2486)) + ((uint64_t)(uint16_t)v2485 << 3)) = v2488;
    v2481->f0xf6_8 = 1;
    v2490 = ((struct s_141f128f0_957 *)(*(ptr_u *)(*(uint64_u *)v2489 + (v2480 << 3))));
    v2491 = (struct s_141f128f0_959 *)sub_144f2e340(((void *)(*(uint64_u *)(v2490->f0x80_64 + 32))), v2490->f0x88_32);
    v2492 = v2491->f0xf08_16;
    v2493 = (void *)v2491->f0xf00_64;
    if (v2492 != v2491->f0xf0a_16) {
        v2494 = v2492;
        v2495 = v2493;
    } else {
        v2495 = (void *)sub_144d9c140(8, ((uint64_t)v2492 << 3) + 32);
        if (v2492 != 0) {
            memcpy(v2495, v2493, (uint32_t)v2492 << 3);
        }
        if (v2493 != NULL) {
            sub_144d9c130(((uint64_t)(v2493)));
        }
        v2496 = *(ptr_u *)&local_fc8[64];
        v2491->f0xf0a_16 = v2492 + 4;
        v2491->f0xf00_64 = (uint64_t)v2495;
        v2494 = v2491->f0xf08_16;
        v2489 = *(ptr_u *)&local_fc8[56];
        v2480 = *(uint32_u *)v2496 - 1;
    }
    v2497 = *(uint64_u *)&local_fc8[96];
    v2491->f0xf08_16 = v2494 + 1;
    *(uint64_u *)(((char *)(v2495)) + ((uint64_t)(uint16_t)v2494 << 3)) = v2497;
    v2490->f0xf6_8 = 1;
    v2498 = ((struct s_141f128f0_960 *)(*(ptr_u *)(*(uint64_u *)v2489 + (v2480 << 3))));
    v2499 = (struct s_141f128f0_962 *)sub_144f2e340(((void *)(*(uint64_u *)(v2498->f0x80_64 + 32))), v2498->f0x88_32);
    v2500 = v2499->f0xf08_16;
    v2501 = (void *)v2499->f0xf00_64;
    if (v2500 != v2499->f0xf0a_16) {
        v2502 = v2500;
        v2503 = v2501;
    } else {
        v2503 = (void *)sub_144d9c140(8, ((uint64_t)v2500 << 3) + 32);
        if (v2500 != 0) {
            memcpy(v2503, v2501, (uint32_t)v2500 << 3);
        }
        if (v2501 != NULL) {
            sub_144d9c130(((uint64_t)(v2501)));
        }
        v2504 = *(ptr_u *)&local_fc8[64];
        v2499->f0xf0a_16 = v2500 + 4;
        v2499->f0xf00_64 = (uint64_t)v2503;
        v2502 = v2499->f0xf08_16;
        v2489 = *(ptr_u *)&local_fc8[56];
        v2480 = *(uint32_u *)v2504 - 1;
    }
    v2505 = *(uint64_u *)&local_fc8[144];
    v2499->f0xf08_16 = v2502 + 1;
    *(uint64_u *)(((char *)(v2503)) + ((uint64_t)(uint16_t)v2502 << 3)) = v2505;
    v2498->f0xf6_8 = 1;
    v2506 = ((struct s_141f128f0_963 *)(*(ptr_u *)(*(uint64_u *)v2489 + (v2480 << 3))));
    v2507 = (struct s_141f128f0_965 *)sub_144f2e340(((void *)(*(uint64_u *)(v2506->f0x80_64 + 32))), v2506->f0x88_32);
    v2508 = v2507->f0xf08_16;
    v2509 = (void *)v2507->f0xf00_64;
    if (v2508 != v2507->f0xf0a_16) {
        v2510 = v2508;
        v2511 = v2509;
    } else {
        v2511 = (void *)sub_144d9c140(8, ((uint64_t)v2508 << 3) + 32);
        if (v2508 != 0) {
            memcpy(v2511, v2509, (uint32_t)v2508 << 3);
        }
        if (v2509 != NULL) {
            sub_144d9c130(((uint64_t)(v2509)));
        }
        v2512 = *(ptr_u *)&local_fc8[64];
        v2507->f0xf0a_16 = v2508 + 4;
        v2507->f0xf00_64 = (uint64_t)v2511;
        v2510 = v2507->f0xf08_16;
        v2489 = *(ptr_u *)&local_fc8[56];
        v2480 = *(uint32_u *)v2512 - 1;
    }
    v2513 = *(uint64_u *)&local_fc8[184];
    v2507->f0xf08_16 = v2510 + 1;
    *(uint64_u *)(((char *)(v2511)) + ((uint64_t)(uint16_t)v2510 << 3)) = v2513;
    v2506->f0xf6_8 = 1;
    v2514 = ((struct s_141f128f0_966 *)(*(ptr_u *)(*(uint64_u *)v2489 + (v2480 << 3))));
    v2515 = (struct s_141f128f0_968 *)sub_144f2e340(((void *)(*(uint64_u *)(v2514->f0x80_64 + 32))), v2514->f0x88_32);
    v2516 = v2515->f0xf08_16;
    v2517 = (void *)v2515->f0xf00_64;
    if (v2516 != v2515->f0xf0a_16) {
        v2518 = v2516;
        v2519 = v2517;
    } else {
        v2519 = (void *)sub_144d9c140(8, ((uint64_t)v2516 << 3) + 32);
        if (v2516 != 0) {
            memcpy(v2519, v2517, (uint32_t)v2516 << 3);
        }
        if (v2517 != NULL) {
            sub_144d9c130(((uint64_t)(v2517)));
        }
        v2520 = *(ptr_u *)&local_fc8[64];
        v2515->f0xf0a_16 = v2516 + 4;
        v2515->f0xf00_64 = (uint64_t)v2519;
        v2518 = v2515->f0xf08_16;
        v2489 = *(ptr_u *)&local_fc8[56];
        v2480 = *(uint32_u *)v2520 - 1;
    }
    *(ptr_u *)&local_fc8[200] = v2463;
    v2515->f0xf08_16 = v2518 + 1;
    *(ptr_u *)(((char *)(v2519)) + ((uint64_t)(uint16_t)v2518 << 3)) = v2463;
    v2514->f0xf6_8 = 1;
    v2521 = ((struct s_141f128f0_969 *)(*(ptr_u *)(*(uint64_u *)v2489 + (v2480 << 3))));
    v2522 = (struct s_141f128f0_971 *)sub_144f2e340(((void *)(*(uint64_u *)(v2521->f0x80_64 + 32))), v2521->f0x88_32);
    v2523 = v2522->f0xf08_16;
    v2524 = (void *)v2522->f0xf00_64;
    if (v2523 != v2522->f0xf0a_16) {
        v2525 = v2523;
        v2526 = v2524;
        v2527 = *(ptr_u *)&local_fc8[64];
    } else {
        v2526 = (void *)sub_144d9c140(8, ((uint64_t)v2523 << 3) + 32);
        v2527 = *(ptr_u *)&local_fc8[64];
        if (v2523 != 0) {
            memcpy(v2526, v2524, (uint32_t)v2523 << 3);
        }
        if (v2524 != NULL) {
            sub_144d9c130(((uint64_t)(v2524)));
        }
        v2522->f0xf0a_16 = v2523 + 4;
        v2522->f0xf00_64 = (uint64_t)v2526;
        v2525 = v2522->f0xf08_16;
    }
    v2528 = *(uint64_u *)&local_fc8[168];
    v2522->f0xf08_16 = v2525 + 1;
    *(uint64_u *)(((char *)(v2526)) + ((uint64_t)(uint16_t)v2525 << 3)) = v2528;
    v2521->f0xf6_8 = 1;
    sub_143e5efb0(((struct s_14179e3c0_0 *)(sub_145aedc00(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(270);
    sub_1412ec180(270, 0, 0);
    v2529 = *(ptr_u *)&local_fc8[56];
    v2530 = *(uint32_u *)v2527 - 1;
    v2531 = ((struct s_141f128f0_972 *)(*(ptr_u *)(*(uint64_u *)v2529 + (v2530 << 3))));
    v2532 = (struct s_141f128f0_974 *)sub_144f2e340(((void *)(*(uint64_u *)(v2531->f0x80_64 + 32))), v2531->f0x88_32);
    v2533 = v2532->f0xf08_16;
    v2534 = (void *)v2532->f0xf00_64;
    if (v2533 != v2532->f0xf0a_16) {
        v2535 = v2533;
        v2536 = v2534;
    } else {
        v2536 = (void *)sub_144d9c140(8, ((uint64_t)v2533 << 3) + 32);
        if (v2533 != 0) {
            memcpy(v2536, v2534, (uint32_t)v2533 << 3);
        }
        if (v2534 != NULL) {
            sub_144d9c130(((uint64_t)(v2534)));
        }
        v2537 = *(ptr_u *)&local_fc8[64];
        v2532->f0xf0a_16 = v2533 + 4;
        v2532->f0xf00_64 = (uint64_t)v2536;
        v2535 = v2532->f0xf08_16;
        v2529 = *(ptr_u *)&local_fc8[56];
        v2530 = *(uint32_u *)v2537 - 1;
    }
    v2538 = *(uint64_u *)&local_fc8[192];
    v2532->f0xf08_16 = v2535 + 1;
    *(uint64_u *)(((char *)(v2536)) + ((uint64_t)(uint16_t)v2535 << 3)) = v2538;
    v2531->f0xf6_8 = 1;
    v2539 = ((struct s_141f128f0_975 *)(*(ptr_u *)(*(uint64_u *)v2529 + (v2530 << 3))));
    v2540 = (struct s_141f128f0_977 *)sub_144f2e340(((void *)(*(uint64_u *)(v2539->f0x80_64 + 32))), v2539->f0x88_32);
    v2541 = v2540->f0xf08_16;
    v2542 = (void *)v2540->f0xf00_64;
    if (v2541 != v2540->f0xf0a_16) {
        v2543 = v2541;
        v2544 = v2542;
    } else {
        v2544 = (void *)sub_144d9c140(8, ((uint64_t)v2541 << 3) + 32);
        if (v2541 != 0) {
            memcpy(v2544, v2542, (uint32_t)v2541 << 3);
        }
        if (v2542 != NULL) {
            sub_144d9c130(((uint64_t)(v2542)));
        }
        v2545 = *(ptr_u *)&local_fc8[64];
        v2540->f0xf0a_16 = v2541 + 4;
        v2540->f0xf00_64 = (uint64_t)v2544;
        v2543 = v2540->f0xf08_16;
        v2529 = *(ptr_u *)&local_fc8[56];
        v2530 = *(uint32_u *)v2545 - 1;
    }
    v2546 = *(uint64_u *)&local_fc8[96];
    v2540->f0xf08_16 = v2543 + 1;
    *(uint64_u *)(((char *)(v2544)) + ((uint64_t)(uint16_t)v2543 << 3)) = v2546;
    v2539->f0xf6_8 = 1;
    v2547 = ((struct s_141f128f0_978 *)(*(ptr_u *)(*(uint64_u *)v2529 + (v2530 << 3))));
    v2548 = (struct s_141f128f0_980 *)sub_144f2e340(((void *)(*(uint64_u *)(v2547->f0x80_64 + 32))), v2547->f0x88_32);
    v2549 = v2548->f0xf08_16;
    v2550 = (void *)v2548->f0xf00_64;
    if (v2549 != v2548->f0xf0a_16) {
        v2551 = v2549;
        v2552 = v2550;
    } else {
        v2552 = (void *)sub_144d9c140(8, ((uint64_t)v2549 << 3) + 32);
        if (v2549 != 0) {
            memcpy(v2552, v2550, (uint32_t)v2549 << 3);
        }
        if (v2550 != NULL) {
            sub_144d9c130(((uint64_t)(v2550)));
        }
        v2553 = *(ptr_u *)&local_fc8[64];
        v2548->f0xf0a_16 = v2549 + 4;
        v2548->f0xf00_64 = (uint64_t)v2552;
        v2551 = v2548->f0xf08_16;
        v2529 = *(ptr_u *)&local_fc8[56];
        v2530 = *(uint32_u *)v2553 - 1;
    }
    v2554 = *(uint64_u *)&local_fc8[144];
    v2548->f0xf08_16 = v2551 + 1;
    *(uint64_u *)(((char *)(v2552)) + ((uint64_t)(uint16_t)v2551 << 3)) = v2554;
    v2547->f0xf6_8 = 1;
    v2555 = ((struct s_141f128f0_981 *)(*(ptr_u *)(*(uint64_u *)v2529 + (v2530 << 3))));
    v2556 = (struct s_141f128f0_983 *)sub_144f2e340(((void *)(*(uint64_u *)(v2555->f0x80_64 + 32))), v2555->f0x88_32);
    v2557 = v2556->f0xf08_16;
    v2558 = (void *)v2556->f0xf00_64;
    if (v2557 != v2556->f0xf0a_16) {
        v2559 = v2557;
        v2560 = v2558;
    } else {
        v2560 = (void *)sub_144d9c140(8, ((uint64_t)v2557 << 3) + 32);
        if (v2557 != 0) {
            memcpy(v2560, v2558, (uint32_t)v2557 << 3);
        }
        if (v2558 != NULL) {
            sub_144d9c130(((uint64_t)(v2558)));
        }
        v2561 = *(ptr_u *)&local_fc8[64];
        v2556->f0xf0a_16 = v2557 + 4;
        v2556->f0xf00_64 = (uint64_t)v2560;
        v2559 = v2556->f0xf08_16;
        v2529 = *(ptr_u *)&local_fc8[56];
        v2530 = *(uint32_u *)v2561 - 1;
    }
    v2562 = *(uint64_u *)&local_fc8[184];
    v2556->f0xf08_16 = v2559 + 1;
    *(uint64_u *)(((char *)(v2560)) + ((uint64_t)(uint16_t)v2559 << 3)) = v2562;
    v2555->f0xf6_8 = 1;
    v2563 = ((struct s_141f128f0_984 *)(*(ptr_u *)(*(uint64_u *)v2529 + (v2530 << 3))));
    v2564 = (struct s_141f128f0_986 *)sub_144f2e340(((void *)(*(uint64_u *)(v2563->f0x80_64 + 32))), v2563->f0x88_32);
    v2565 = v2564->f0xf08_16;
    v2566 = (void *)v2564->f0xf00_64;
    if (v2565 != v2564->f0xf0a_16) {
        v2567 = v2565;
        v2568 = v2566;
    } else {
        v2568 = (void *)sub_144d9c140(8, ((uint64_t)v2565 << 3) + 32);
        if (v2565 != 0) {
            memcpy(v2568, v2566, (uint32_t)v2565 << 3);
        }
        if (v2566 != NULL) {
            sub_144d9c130(((uint64_t)(v2566)));
        }
        v2569 = *(ptr_u *)&local_fc8[64];
        v2564->f0xf0a_16 = v2565 + 4;
        v2564->f0xf00_64 = (uint64_t)v2568;
        v2567 = v2564->f0xf08_16;
        v2529 = *(ptr_u *)&local_fc8[56];
        v2530 = *(uint32_u *)v2569 - 1;
    }
    v2570 = *(uint64_u *)&local_fc8[200];
    v2564->f0xf08_16 = v2567 + 1;
    *(uint64_u *)(((char *)(v2568)) + ((uint64_t)(uint16_t)v2567 << 3)) = v2570;
    v2563->f0xf6_8 = 1;
    v2571 = ((struct s_141f128f0_987 *)(*(ptr_u *)(*(uint64_u *)v2529 + (v2530 << 3))));
    v2572 = (struct s_141f128f0_989 *)sub_144f2e340(((void *)(*(uint64_u *)(v2571->f0x80_64 + 32))), v2571->f0x88_32);
    v2573 = v2572->f0xf08_16;
    v2574 = (void *)v2572->f0xf00_64;
    if (v2573 != v2572->f0xf0a_16) {
        v2575 = v2573;
        v2576 = v2574;
        v2577 = *(ptr_u *)&local_fc8[64];
    } else {
        v2576 = (void *)sub_144d9c140(8, ((uint64_t)v2573 << 3) + 32);
        v2577 = *(ptr_u *)&local_fc8[64];
        if (v2573 != 0) {
            memcpy(v2576, v2574, (uint32_t)v2573 << 3);
        }
        if (v2574 != NULL) {
            sub_144d9c130(((uint64_t)(v2574)));
        }
        v2572->f0xf0a_16 = v2573 + 4;
        v2572->f0xf00_64 = (uint64_t)v2576;
        v2575 = v2572->f0xf08_16;
    }
    v2578 = *(uint64_u *)&local_fc8[168];
    v2572->f0xf08_16 = v2575 + 1;
    *(uint64_u *)(((char *)(v2576)) + ((uint64_t)(uint16_t)v2575 << 3)) = v2578;
    v2571->f0xf6_8 = 1;
    sub_143e5efc0(((struct s_14179e3c0_0 *)(sub_141d3f780(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    v2579 = *(ptr_u *)&local_fc8[56];
    v2580 = *(uint32_u *)v2577 - 1;
    v2581 = ((struct s_141f128f0_990 *)(*(ptr_u *)(*(uint64_u *)v2579 + (v2580 << 3))));
    v2582 = (struct s_141f128f0_992 *)sub_144f2e340(((void *)(*(uint64_u *)(v2581->f0x80_64 + 32))), v2581->f0x88_32);
    v2583 = v2582->f0xf08_16;
    v2584 = (void *)v2582->f0xf00_64;
    if (v2583 != v2582->f0xf0a_16) {
        v2585 = v2583;
        v2586 = v2584;
    } else {
        v2586 = (void *)sub_144d9c140(8, ((uint64_t)v2583 << 3) + 32);
        if (v2583 != 0) {
            memcpy(v2586, v2584, (uint32_t)v2583 << 3);
        }
        if (v2584 != NULL) {
            sub_144d9c130(((uint64_t)(v2584)));
        }
        v2587 = *(ptr_u *)&local_fc8[64];
        v2582->f0xf0a_16 = v2583 + 4;
        v2582->f0xf00_64 = (uint64_t)v2586;
        v2585 = v2582->f0xf08_16;
        v2579 = *(ptr_u *)&local_fc8[56];
        v2580 = *(uint32_u *)v2587 - 1;
    }
    v2588 = *(uint64_u *)&local_ee0[184];
    v2582->f0xf08_16 = v2585 + 1;
    *(uint64_u *)(((char *)(v2586)) + ((uint64_t)(uint16_t)v2585 << 3)) = v2588;
    v2581->f0xf6_8 = 1;
    v2589 = ((struct s_141f128f0_993 *)(*(ptr_u *)(*(uint64_u *)v2579 + (v2580 << 3))));
    v2590 = (struct s_141f128f0_995 *)sub_144f2e340(((void *)(*(uint64_u *)(v2589->f0x80_64 + 32))), v2589->f0x88_32);
    v2591 = v2590->f0xf08_16;
    v2592 = (void *)v2590->f0xf00_64;
    if (v2591 != v2590->f0xf0a_16) {
        v2593 = v2591;
        v2594 = v2592;
    } else {
        v2594 = (void *)sub_144d9c140(8, ((uint64_t)v2591 << 3) + 32);
        if (v2591 != 0) {
            memcpy(v2594, v2592, (uint32_t)v2591 << 3);
        }
        if (v2592 != NULL) {
            sub_144d9c130(((uint64_t)(v2592)));
        }
        v2595 = *(ptr_u *)&local_fc8[64];
        v2590->f0xf0a_16 = v2591 + 4;
        v2590->f0xf00_64 = (uint64_t)v2594;
        v2593 = v2590->f0xf08_16;
        v2579 = *(ptr_u *)&local_fc8[56];
        v2580 = *(uint32_u *)v2595 - 1;
    }
    v2590->f0xf08_16 = v2593 + 1;
    *(ptr_u *)(((char *)(v2594)) + ((uint64_t)(uint16_t)v2593 << 3)) = v2531;
    v2589->f0xf6_8 = 1;
    v2596 = ((struct s_141f128f0_996 *)(*(ptr_u *)(*(uint64_u *)v2579 + (v2580 << 3))));
    v2597 = (struct s_141f128f0_998 *)sub_144f2e340(((void *)(*(uint64_u *)(v2596->f0x80_64 + 32))), v2596->f0x88_32);
    v2598 = v2597->f0xf08_16;
    v2599 = (void *)v2597->f0xf00_64;
    if (v2598 != v2597->f0xf0a_16) {
        v2600 = v2598;
        v2601 = v2599;
        v2602 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    } else {
        v2601 = (void *)sub_144d9c140(8, ((uint64_t)v2598 << 3) + 32);
        v2602 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
        if (v2598 != 0) {
            memcpy(v2601, v2599, (uint32_t)v2598 << 3);
        }
        if (v2599 != NULL) {
            sub_144d9c130(((uint64_t)(v2599)));
        }
        v2603 = *(ptr_u *)&local_fc8[64];
        v2597->f0xf0a_16 = v2598 + 4;
        v2597->f0xf00_64 = (uint64_t)v2601;
        v2600 = v2597->f0xf08_16;
        v2580 = *(uint32_u *)v2603 - 1;
        v2579 = *(ptr_u *)&local_fc8[56];
    }
    v2604 = *(uint64_u *)&local_ee0[200];
    v2597->f0xf08_16 = v2600 + 1;
    *(uint64_u *)(((char *)(v2601)) + ((uint64_t)(uint16_t)v2600 << 3)) = v2604;
    v2596->f0xf6_8 = 1;
    v2605 = *(uint64_u *)(v2602->f0x40_64 + (v2580 << 3)) + 216;
    *(uint32_u *)v2605 = *(uint32_u *)v2605 | 0x4000;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v2602->f0x2b0_64 + ((uint64_t)(v2602->f0x2ac_32 - 1) << 3)))), 1);
    sub_14257f7f0(((struct s_14257f7f0_0 *)(*(uint64_u *)(v2602->f0x2b0_64 + ((uint64_t)(v2602->f0x2ac_32 - 1) << 3)))));
    v2606 = *(uint64_u *)(v2602->f0x2b0_64 + ((uint64_t)(v2602->f0x2ac_32 - 1) << 3)) + 328;
    v2607 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v2606));
    if (v2607 != NULL) {
        v2608 = v2607->f0x60_64;
        if (v2608 != 0) {
            ((fn_t)v2608)(((uint64_t)v2607 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2607, 104);
    }
    v2609 = (struct s_141f128f0_1001 *)sub_144f97130(104);
    if (v2609 != NULL) {
        v2609->f0x50_64 = (uint64_t)sub_14209fc90;
        v2609->f0x58_64 = (uint64_t)sub_140004380;
        v2609->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2606 = v2609;
    v2610 = *(uint64_u *)(v2602->f0x40_64 + ((uint64_t)(v2602->f0x3c_32 - 1) << 3));
    v2611 = (struct s_1421c25a0_16 *)sub_1421c25a0(((struct s_140141730_0 *)(v2602)), 1, 0x4fd8f2cd);
    v2612 = *(uint64_u *)(v2602->f0x40_64 + ((uint64_t)(v2602->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2612 = *(uint32_u *)v2612 | 0x4000;
    sub_143e5efd0(((struct s_14179e3c0_0 *)(sub_141d3f780(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    v2613 = v2602->f0x3c_32;
    v2614 = (void *)v2602->f0x40_64;
    *(ptr_u *)&local_fc8[144] = v2611;
    v2615 = v2613 - 1;
    v2616 = ((struct s_141f128f0_1003 *)(*(ptr_u *)(((char *)(v2614)) + (v2615 << 3))));
    *(ptr_u *)&local_fc8[96] = v2616;
    if (v2610 != 0) {
        v2617 = (struct s_141f128f0_1005 *)sub_144f2e340(((void *)(*(uint64_u *)(v2616->f0x80_64 + 32))), v2616->f0x88_32);
        v2618 = v2617->f0xf08_16;
        v2619 = (void *)v2617->f0xf00_64;
        if (v2618 != v2617->f0xf0a_16) {
            v2620 = v2618;
            v2621 = v2619;
            v2622 = v2613;
        } else {
            v2621 = (void *)sub_144d9c140(8, ((uint64_t)v2618 << 3) + 32);
            if (v2618 != 0) {
                memcpy(v2621, v2619, (uint32_t)v2618 << 3);
            }
            if (v2619 != NULL) {
                sub_144d9c130(((uint64_t)(v2619)));
            }
            v2623 = *(ptr_u *)&local_fc8[64];
            v2617->f0xf0a_16 = v2618 + 4;
            v2617->f0xf00_64 = (uint64_t)v2621;
            v2624 = *(uint32_u *)v2623;
            v2620 = v2617->f0xf08_16;
            v2579 = *(ptr_u *)&local_fc8[56];
            v2615 = v2624 - 1;
            v2622 = v2624;
        }
        v2625 = ((struct s_141f128f0_561 *)(*(ptr_u *)&local_fc8[96]));
        v2617->f0xf08_16 = v2620 + 1;
        *(uint64_u *)(((char *)(v2621)) + ((uint64_t)(uint16_t)v2620 << 3)) = v2610;
        v2625->f0xf6_8 = 1;
        v2616 = ((struct s_141f128f0_1003 *)(*(ptr_u *)(*(uint64_u *)v2579 + (v2615 << 3))));
    } else {
        v2622 = v2613;
    }
    v2626 = (struct s_141f128f0_1007 *)sub_144f2e340(((void *)(*(uint64_u *)(v2616->f0x80_64 + 32))), v2616->f0x88_32);
    v2627 = v2626->f0xf08_16;
    v2628 = (void *)v2626->f0xf00_64;
    if (v2627 != v2626->f0xf0a_16) {
        v2629 = v2627;
        v2630 = v2628;
    } else {
        v2630 = (void *)sub_144d9c140(8, ((uint64_t)v2627 << 3) + 32);
        if (v2627 != 0) {
            memcpy(v2630, v2628, (uint32_t)v2627 << 3);
        }
        if (v2628 != NULL) {
            sub_144d9c130(((uint64_t)(v2628)));
        }
        v2631 = *(ptr_u *)&local_fc8[64];
        v2626->f0xf0a_16 = v2627 + 4;
        v2626->f0xf00_64 = (uint64_t)v2630;
        v2629 = v2626->f0xf08_16;
        v2622 = *(uint32_u *)v2631;
        v2579 = *(ptr_u *)&local_fc8[56];
    }
    v2632 = *(uint64_u *)&local_fc8[176];
    v2626->f0xf08_16 = v2629 + 1;
    *(uint64_u *)(((char *)(v2630)) + ((uint64_t)(uint16_t)v2629 << 3)) = v2632;
    v2616->f0xf6_8 = 1;
    v2633 = ((struct s_141f128f0_1008 *)(*(ptr_u *)(*(uint64_u *)v2579 + ((uint64_t)(uint32_t)(v2622 - 1) << 3))));
    v2634 = (struct s_141f128f0_1010 *)sub_144f2e340(((void *)(*(uint64_u *)(v2633->f0x80_64 + 32))), v2633->f0x88_32);
    v2635 = v2634->f0xf08_16;
    v2636 = (void *)v2634->f0xf00_64;
    if (v2635 != v2634->f0xf0a_16) {
        v2637 = v2635;
        v2638 = v2636;
        v2639 = *(uint64_u *)&local_ee0[168];
    } else {
        v2638 = (void *)sub_144d9c140(8, ((uint64_t)v2635 << 3) + 32);
        v2639 = *(uint64_u *)&local_ee0[168];
        if (v2635 != 0) {
            memcpy(v2638, v2636, (uint32_t)v2635 << 3);
        }
        if (v2636 != NULL) {
            sub_144d9c130(((uint64_t)(v2636)));
        }
        v2640 = *(ptr_u *)&local_fc8[64];
        v2634->f0xf0a_16 = v2635 + 4;
        v2634->f0xf00_64 = (uint64_t)v2638;
        v2637 = v2634->f0xf08_16;
        v2579 = *(ptr_u *)&local_fc8[56];
        v2622 = *(uint32_u *)v2640;
    }
    v2641 = *(uint64_u *)&local_ee0[176];
    v2642 = *(uint64_u *)&local_fc8[136];
    v2634->f0xf08_16 = v2637 + 1;
    *(uint64_u *)(((char *)(v2638)) + ((uint64_t)(uint16_t)v2637 << 3)) = v2642;
    v2633->f0xf6_8 = 1;
    if (v2641 != 0) {
        v2643 = ((struct s_141f128f0_1011 *)(*(ptr_u *)(*(uint64_u *)v2579 + ((uint64_t)(uint32_t)(v2622 - 1) << 3))));
        v2644 = (struct s_141f128f0_1013 *)sub_144f2e340(((void *)(*(uint64_u *)(v2643->f0x80_64 + 32))), v2643->f0x88_32);
        v2645 = v2644->f0xf08_16;
        v2646 = (void *)v2644->f0xf00_64;
        if (v2645 != v2644->f0xf0a_16) {
            v2647 = v2645;
            v2648 = v2646;
        } else {
            v2648 = (void *)sub_144d9c140(8, ((uint64_t)v2645 << 3) + 32);
            if (v2645 != 0) {
                memcpy(v2648, v2646, (uint32_t)v2645 << 3);
            }
            if (v2646 != NULL) {
                sub_144d9c130(((uint64_t)(v2646)));
            }
            v2649 = *(ptr_u *)&local_fc8[64];
            v2644->f0xf0a_16 = v2645 + 4;
            v2644->f0xf00_64 = (uint64_t)v2648;
            v2647 = v2644->f0xf08_16;
            v2579 = *(ptr_u *)&local_fc8[56];
            v2622 = *(uint32_u *)v2649;
        }
        v2650 = *(uint64_u *)&local_ee0[176];
        v2644->f0xf08_16 = v2647 + 1;
        *(uint64_u *)(((char *)(v2648)) + ((uint64_t)(uint16_t)v2647 << 3)) = v2650;
        v2643->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_fc8[120] != 0) {
        v2651 = ((struct s_141f128f0_1014 *)(*(ptr_u *)(*(uint64_u *)v2579 + ((uint64_t)(uint32_t)(v2622 - 1) << 3))));
        v2652 = (struct s_141f128f0_1016 *)sub_144f2e340(((void *)(*(uint64_u *)(v2651->f0x80_64 + 32))), v2651->f0x88_32);
        v2653 = v2652->f0xf08_16;
        v2654 = (void *)v2652->f0xf00_64;
        if (v2653 != v2652->f0xf0a_16) {
            v2655 = v2653;
            v2656 = v2654;
        } else {
            v2656 = (void *)sub_144d9c140(8, ((uint64_t)v2653 << 3) + 32);
            if (v2653 != 0) {
                memcpy(v2656, v2654, (uint32_t)v2653 << 3);
            }
            if (v2654 != NULL) {
                sub_144d9c130(((uint64_t)(v2654)));
            }
            v2657 = *(ptr_u *)&local_fc8[64];
            v2652->f0xf0a_16 = v2653 + 4;
            v2652->f0xf00_64 = (uint64_t)v2656;
            v2655 = v2652->f0xf08_16;
            v2579 = *(ptr_u *)&local_fc8[56];
            v2622 = *(uint32_u *)v2657;
        }
        v2658 = *(uint64_u *)&local_fc8[120];
        v2652->f0xf08_16 = v2655 + 1;
        *(uint64_u *)(((char *)(v2656)) + ((uint64_t)(uint16_t)v2655 << 3)) = v2658;
        v2651->f0xf6_8 = 1;
    }
    v2659 = (uint32_t)v2622 - 1;
    v2660 = ((struct s_141f128f0_1017 *)(*(ptr_u *)(*(uint64_u *)v2579 + (v2659 << 3))));
    v2661 = (struct s_141f128f0_1019 *)sub_144f2e340(((void *)(*(uint64_u *)(v2660->f0x80_64 + 32))), v2660->f0x88_32);
    v2662 = v2661->f0xf08_16;
    v2663 = (void *)v2661->f0xf00_64;
    if (v2662 != v2661->f0xf0a_16) {
        v2664 = v2662;
        v2665 = v2663;
    } else {
        v2665 = (void *)sub_144d9c140(8, ((uint64_t)v2662 << 3) + 32);
        if (v2662 != 0) {
            memcpy(v2665, v2663, (uint32_t)v2662 << 3);
        }
        if (v2663 != NULL) {
            sub_144d9c130(((uint64_t)(v2663)));
        }
        v2666 = *(ptr_u *)&local_fc8[64];
        v2661->f0xf0a_16 = v2662 + 4;
        v2661->f0xf00_64 = (uint64_t)v2665;
        v2664 = v2661->f0xf08_16;
        v2579 = *(ptr_u *)&local_fc8[56];
        v2659 = *(uint32_u *)v2666 - 1;
    }
    v2661->f0xf08_16 = v2664 + 1;
    *(uint64_u *)(((char *)(v2665)) + ((uint64_t)(uint16_t)v2664 << 3)) = v2639;
    v2660->f0xf6_8 = 1;
    v2667 = ((struct s_141f128f0_1020 *)(*(ptr_u *)(*(uint64_u *)v2579 + (v2659 << 3))));
    v2668 = (struct s_141f128f0_1022 *)sub_144f2e340(((void *)(*(uint64_u *)(v2667->f0x80_64 + 32))), v2667->f0x88_32);
    v2669 = v2668->f0xf08_16;
    v2670 = (void *)v2668->f0xf00_64;
    if (v2669 != v2668->f0xf0a_16) {
        v2671 = v2669;
        v2672 = v2670;
    } else {
        v2672 = (void *)sub_144d9c140(8, ((uint64_t)v2669 << 3) + 32);
        if (v2669 != 0) {
            memcpy(v2672, v2670, (uint32_t)v2669 << 3);
        }
        if (v2670 != NULL) {
            sub_144d9c130(((uint64_t)(v2670)));
        }
        v2673 = *(ptr_u *)&local_fc8[64];
        v2668->f0xf0a_16 = v2669 + 4;
        v2668->f0xf00_64 = (uint64_t)v2672;
        v2671 = v2668->f0xf08_16;
        v2579 = *(ptr_u *)&local_fc8[56];
        v2659 = *(uint32_u *)v2673 - 1;
    }
    v2674 = *(uint64_u *)&local_fc8[104];
    v2668->f0xf08_16 = v2671 + 1;
    *(uint64_u *)(((char *)(v2672)) + ((uint64_t)(uint16_t)v2671 << 3)) = v2674;
    v2667->f0xf6_8 = 1;
    v2675 = ((struct s_141f128f0_1023 *)(*(ptr_u *)(*(uint64_u *)v2579 + (v2659 << 3))));
    v2676 = (struct s_141f128f0_1025 *)sub_144f2e340(((void *)(*(uint64_u *)(v2675->f0x80_64 + 32))), v2675->f0x88_32);
    v2677 = v2676->f0xf08_16;
    v2678 = (void *)v2676->f0xf00_64;
    if (v2677 != v2676->f0xf0a_16) {
        v2679 = v2677;
        v2680 = v2678;
    } else {
        v2680 = (void *)sub_144d9c140(8, ((uint64_t)v2677 << 3) + 32);
        if (v2677 != 0) {
            memcpy(v2680, v2678, (uint32_t)v2677 << 3);
        }
        if (v2678 != NULL) {
            sub_144d9c130(((uint64_t)(v2678)));
        }
        v2681 = *(ptr_u *)&local_fc8[64];
        v2676->f0xf0a_16 = v2677 + 4;
        v2676->f0xf00_64 = (uint64_t)v2680;
        v2679 = v2676->f0xf08_16;
        v2659 = *(uint32_u *)v2681 - 1;
    }
    v2682 = *(uint64_u *)&local_fc8[144];
    v2683 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v2676->f0xf08_16 = v2679 + 1;
    *(uint64_u *)(((char *)(v2680)) + ((uint64_t)(uint16_t)v2679 << 3)) = v2682;
    v2675->f0xf6_8 = 1;
    v2684 = *(uint64_u *)(v2683->f0x40_64 + (v2659 << 3)) + 216;
    *(uint32_u *)v2684 = *(uint32_u *)v2684 | 0x4400;
    v2685 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v2683->f0x2b0_64 + ((uint64_t)(v2683->f0x2ac_32 - 1) << 3))));
    v2686 = ((char *)((void *)v2685)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2686)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2685->f0x160_64)), ((struct class_1461fd800 *)(v2686)));
    v2685->f0x197_8 = 1;
    v2685->f0x195_8 = 0;
    v2687 = ((struct s_141f128f0_1028 *)(*(ptr_u *)(v2683->f0x2b0_64 + ((uint64_t)(v2683->f0x2ac_32 - 1) << 3))));
    v2687->f0x196_8 = 1;
    *(ptr_u *)(v2683->f0x440_64 + 96) = v2687;
    sub_143e5efe0(((struct s_141f128f0_407 *)(sub_145bc4ad0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(227);
    sub_1412ec180(227, 1, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v2683->f0x2b0_64 + ((uint64_t)(v2683->f0x2ac_32 - 1) << 3)))), 1);
    *(uint8_t *)(*(uint64_u *)(v2683->f0x2b0_64 + ((uint64_t)(v2683->f0x2ac_32 - 1) << 3)) + 281) = 0;
    sub_143e5eff0(((struct s_14179e3c0_0 *)(sub_145c8e4f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(310);
    sub_1412ec180(310, 1, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v2683->f0x2b0_64 + ((uint64_t)(v2683->f0x2ac_32 - 1) << 3)))), 1);
    sub_14257f7f0(((struct s_14257f7f0_0 *)(*(uint64_u *)(v2683->f0x2b0_64 + ((uint64_t)(v2683->f0x2ac_32 - 1) << 3)))));
    v2688 = ((struct s_141f128f0_1031 *)(*(ptr_u *)(v2683->f0x40_64 + ((uint64_t)(v2683->f0x3c_32 - 1) << 3))));
    v2689 = (struct s_141f128f0_1033 *)sub_144f2e340(((void *)(*(uint64_u *)(v2688->f0x80_64 + 32))), v2688->f0x88_32);
    v2690 = v2689->f0xf08_16;
    v2691 = (void *)v2689->f0xf00_64;
    if (v2690 != v2689->f0xf0a_16) {
        v2692 = v2690;
        v2693 = v2691;
    } else {
        v2693 = (void *)sub_144d9c140(8, ((uint64_t)v2690 << 3) + 32);
        if (v2690 != 0) {
            memcpy(v2693, v2691, (uint32_t)v2690 << 3);
        }
        if (v2691 != NULL) {
            sub_144d9c130(((uint64_t)(v2691)));
        }
        v2689->f0xf0a_16 = v2690 + 4;
        v2689->f0xf00_64 = (uint64_t)v2693;
        v2692 = v2689->f0xf08_16;
    }
    v2694 = *(uint64_u *)&local_fc8[80];
    v2689->f0xf08_16 = v2692 + 1;
    *(uint64_u *)(((char *)(v2693)) + ((uint64_t)(uint16_t)v2692 << 3)) = v2694;
    v2688->f0xf6_8 = 1;
    sub_143e5f000(((struct s_14179e3c0_0 *)(sub_145b4af30(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(341);
    sub_1412ec180(341, 0, 0);
    v2695 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v2696 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v2695->f0x2b0_64 + ((uint64_t)(v2695->f0x2ac_32 - 1) << 3))));
    v2697 = ((char *)((void *)v2696)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2697)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2696->f0x160_64)), ((struct class_1461fd800 *)(v2697)));
    v2696->f0x197_8 = 1;
    v2696->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v2695->f0x2b0_64 + ((uint64_t)(v2695->f0x2ac_32 - 1) << 3)))), 1);
    *(uint64_u *)(v2695->f0x440_64 + 224) = *(uint64_u *)(v2695->f0x2b0_64 + ((uint64_t)(v2695->f0x2ac_32 - 1) << 3));
    v2698 = ((struct s_141f128f0_1036 *)(*(ptr_u *)(v2695->f0x40_64 + ((uint64_t)(v2695->f0x3c_32 - 1) << 3))));
    v2699 = (struct s_141f128f0_1038 *)sub_144f2e340(((void *)(*(uint64_u *)(v2698->f0x80_64 + 32))), v2698->f0x88_32);
    v2700 = v2699->f0xf08_16;
    v2701 = (void *)v2699->f0xf00_64;
    if (v2700 != v2699->f0xf0a_16) {
        v2702 = v2700;
        v2703 = v2701;
        v2704 = *(ptr_u *)&local_fc8[64];
    } else {
        v2703 = (void *)sub_144d9c140(8, ((uint64_t)v2700 << 3) + 32);
        v2704 = *(ptr_u *)&local_fc8[64];
        if (v2700 != 0) {
            memcpy(v2703, v2701, (uint32_t)v2700 << 3);
        }
        if (v2701 != NULL) {
            sub_144d9c130(((uint64_t)(v2701)));
        }
        v2699->f0xf0a_16 = v2700 + 4;
        v2699->f0xf00_64 = (uint64_t)v2703;
        v2702 = v2699->f0xf08_16;
    }
    v2705 = *(uint64_u *)&local_fc8[112];
    v2699->f0xf08_16 = v2702 + 1;
    *(uint64_u *)(((char *)(v2703)) + ((uint64_t)(uint16_t)v2702 << 3)) = v2705;
    v2698->f0xf6_8 = 1;
    sub_143e5f010(((struct s_14179e3c0_0 *)(sub_145aeddf0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(305);
    sub_1412ec180(305, 0, 0);
    v2706 = *(ptr_u *)&local_fc8[56];
    v2707 = *(uint32_u *)v2704;
    v2708 = v2707 - 1;
    v2709 = ((struct s_141f128f0_1039 *)(*(ptr_u *)(*(uint64_u *)v2706 + (v2708 << 3))));
    v2710 = (struct s_141f128f0_1040 *)v2709->f0x80_64;
    *(ptr_u *)&local_fc8[80] = v2709;
    v2711 = (struct s_141f128f0_1041 *)sub_144f2e340(((void *)(v2710->f0x20_64)), v2709->f0x88_32);
    v2712 = v2711->f0xf08_16;
    v2713 = (void *)v2711->f0xf00_64;
    if (v2712 != v2711->f0xf0a_16) {
        v2714 = v2712;
        v2715 = v2713;
        v2716 = v2707;
    } else {
        v2715 = (void *)sub_144d9c140(8, ((uint64_t)v2712 << 3) + 32);
        if (v2712 != 0) {
            memcpy(v2715, v2713, (uint32_t)v2712 << 3);
        }
        v2717 = *(ptr_u *)&local_fc8[64];
        if (v2713 != NULL) {
            sub_144d9c130(((uint64_t)(v2713)));
        }
        v2711->f0xf0a_16 = v2712 + 4;
        v2711->f0xf00_64 = (uint64_t)v2715;
        v2718 = *(uint32_u *)v2717;
        v2714 = v2711->f0xf08_16;
        v2706 = *(ptr_u *)&local_fc8[56];
        v2708 = v2718 - 1;
        v2716 = v2718;
    }
    v2719 = *(uint64_u *)&local_fc8[128];
    v2711->f0xf08_16 = v2714 + 1;
    *(uint64_u *)(((char *)(v2715)) + ((uint64_t)(uint16_t)v2714 << 3)) = v2719;
    *(uint8_t *)(*(uint64_u *)&local_fc8[80] + 246) = 1;
    v2720 = ((struct s_141ef2910_91 *)(*(ptr_u *)(*(uint64_u *)v2706 + (v2708 << 3))));
    v2721 = (struct s_141f128f0_1045 *)sub_144f2e340(((void *)(*(uint64_u *)(v2720->f0x80_64 + 32))), v2720->f0x88_32);
    v2722 = v2721->f0xf08_16;
    v2723 = (void *)v2721->f0xf00_64;
    if (v2722 != v2721->f0xf0a_16) {
        v2724 = v2722;
        v2725 = v2723;
    } else {
        v2725 = (void *)sub_144d9c140(8, ((uint64_t)v2722 << 3) + 32);
        if (v2722 != 0) {
            memcpy(v2725, v2723, (uint32_t)v2722 << 3);
        }
        v2726 = *(ptr_u *)&local_fc8[64];
        if (v2723 != NULL) {
            sub_144d9c130(((uint64_t)(v2723)));
        }
        v2721->f0xf0a_16 = v2722 + 4;
        v2721->f0xf00_64 = (uint64_t)v2725;
        v2727 = *(uint32_u *)v2726;
        v2724 = v2721->f0xf08_16;
        v2706 = *(ptr_u *)&local_fc8[56];
        v2708 = v2727 - 1;
        v2716 = v2727;
    }
    v2728 = *(uint64_u *)&local_fc8[176];
    v2721->f0xf08_16 = v2724 + 1;
    *(uint64_u *)(((char *)(v2725)) + ((uint64_t)(uint16_t)v2724 << 3)) = v2728;
    v2720->f0xf6_8 = 1;
    v2729 = ((struct s_141f128f0_1046 *)(*(ptr_u *)(*(uint64_u *)v2706 + (v2708 << 3))));
    v2730 = (struct s_141f128f0_1048 *)sub_144f2e340(((void *)(*(uint64_u *)(v2729->f0x80_64 + 32))), v2729->f0x88_32);
    v2731 = v2730->f0xf08_16;
    v2732 = (void *)v2730->f0xf00_64;
    if (v2731 != v2730->f0xf0a_16) {
        v2733 = v2731;
        v2734 = v2732;
    } else {
        v2734 = (void *)sub_144d9c140(8, ((uint64_t)v2731 << 3) + 32);
        if (v2731 != 0) {
            memcpy(v2734, v2732, (uint32_t)v2731 << 3);
        }
        v2735 = *(ptr_u *)&local_fc8[64];
        if (v2732 != NULL) {
            sub_144d9c130(((uint64_t)(v2732)));
        }
        v2730->f0xf0a_16 = v2731 + 4;
        v2730->f0xf00_64 = (uint64_t)v2734;
        v2733 = v2730->f0xf08_16;
        v2706 = *(ptr_u *)&local_fc8[56];
        v2716 = *(uint32_u *)v2735;
    }
    v2736 = *(uint64_u *)&local_fc8[120];
    v2737 = *(uint64_u *)&local_fc8[136];
    v2730->f0xf08_16 = v2733 + 1;
    *(uint64_u *)(((char *)(v2734)) + ((uint64_t)(uint16_t)v2733 << 3)) = v2737;
    v2729->f0xf6_8 = 1;
    if (v2736 != 0) {
        v2738 = ((struct s_141f128f0_1049 *)(*(ptr_u *)(*(uint64_u *)v2706 + ((uint64_t)(uint32_t)(v2716 - 1) << 3))));
        v2739 = (struct s_141f128f0_1051 *)sub_144f2e340(((void *)(*(uint64_u *)(v2738->f0x80_64 + 32))), v2738->f0x88_32);
        v2740 = v2739->f0xf08_16;
        v2741 = (void *)v2739->f0xf00_64;
        if (v2740 != v2739->f0xf0a_16) {
            v2742 = v2740;
            v2743 = v2741;
        } else {
            v2743 = (void *)sub_144d9c140(8, ((uint64_t)v2740 << 3) + 32);
            if (v2740 != 0) {
                memcpy(v2743, v2741, (uint32_t)v2740 << 3);
            }
            v2744 = *(ptr_u *)&local_fc8[64];
            if (v2741 != NULL) {
                sub_144d9c130(((uint64_t)(v2741)));
            }
            v2739->f0xf0a_16 = v2740 + 4;
            v2739->f0xf00_64 = (uint64_t)v2743;
            v2742 = v2739->f0xf08_16;
            v2706 = *(ptr_u *)&local_fc8[56];
            v2716 = *(uint32_u *)v2744;
        }
        v2745 = *(uint64_u *)&local_fc8[120];
        v2739->f0xf08_16 = v2742 + 1;
        *(uint64_u *)(((char *)(v2743)) + ((uint64_t)(uint16_t)v2742 << 3)) = v2745;
        v2738->f0xf6_8 = 1;
    }
    v2746 = ((struct s_141f128f0_1052 *)(*(ptr_u *)(*(uint64_u *)v2706 + ((uint64_t)((uint32_t)v2716 - 1) << 3))));
    v2747 = (struct s_141f128f0_1054 *)sub_144f2e340(((void *)(*(uint64_u *)(v2746->f0x80_64 + 32))), v2746->f0x88_32);
    v2748 = v2747->f0xf08_16;
    v2749 = (void *)v2747->f0xf00_64;
    if (v2748 != v2747->f0xf0a_16) {
        v2750 = v2748;
        v2751 = v2749;
        v2752 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
        v2753 = *(ptr_u *)&local_fc8[64];
    } else {
        v2751 = (void *)sub_144d9c140(8, ((uint64_t)v2748 << 3) + 32);
        v2752 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
        v2753 = *(ptr_u *)&local_fc8[64];
        if (v2748 != 0) {
            memcpy(v2751, v2749, (uint32_t)v2748 << 3);
        }
        if (v2749 != NULL) {
            sub_144d9c130(((uint64_t)(v2749)));
        }
        v2747->f0xf0a_16 = v2748 + 4;
        v2747->f0xf00_64 = (uint64_t)v2751;
        v2750 = v2747->f0xf08_16;
    }
    v2754 = *(uint64_u *)&local_fc8[104];
    v2747->f0xf08_16 = v2750 + 1;
    *(uint64_u *)(((char *)(v2751)) + ((uint64_t)(uint16_t)v2750 << 3)) = v2754;
    v2746->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v2752->f0x2b0_64 + ((uint64_t)(v2752->f0x2ac_32 - 1) << 3)))), 1);
    sub_14257f7f0(((struct s_14257f7f0_0 *)(*(uint64_u *)(v2752->f0x2b0_64 + ((uint64_t)(v2752->f0x2ac_32 - 1) << 3)))));
    sub_145db12d0(((struct s_14016e410_0 *)(*(uint64_u *)&local_fc8[216])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v2752->f0x2b0_64 + ((uint64_t)(v2752->f0x2ac_32 - 1) << 3)))), 0);
    v2755 = *(ptr_u *)&local_fc8[56];
    v2756 = *(uint64_u *)&local_fc8[80] + 217;
    *(uint8_t *)v2756 = *(uint8_t *)v2756 | 0x40;
    v2757 = *(uint64_u *)(v2752->f0x2b0_64 + ((uint64_t)(v2752->f0x2ac_32 - 1) << 3)) + 328;
    v2758 = ((struct s_141f128f0_1057 *)(*(ptr_u *)v2757));
    if (v2758 != NULL) {
        v2759 = v2758->f0x60_64;
        if (v2759 != 0) {
            ((fn_t)v2759)(((uint64_t)v2758 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2758, 104);
    }
    v2760 = (struct s_141f128f0_1057 *)sub_144f97130(104);
    if (v2760 != NULL) {
        v2760->f0x50_64 = (uint64_t)sub_143d75300;
        v2760->f0x58_64 = (uint64_t)sub_145955790;
        v2760->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2757 = v2760;
    *(ptr_u *)local_b40 = local_ee0;
    *(ptr_u *)&local_b40[8] = (void *)sub_14209fdf0;
    *(ptr_u *)&local_b40[16] = (void *)sub_145955790;
    *(ptr_u *)&local_b40[24] = (void *)sub_140004380;
    sub_141c86590(local_b40, 0x8448a241, 0);
    v2761 = *(uint32_u *)v2753 - 1;
    v2762 = ((struct s_141f128f0_1058 *)(*(ptr_u *)(*(uint64_u *)v2755 + (v2761 << 3))));
    v2763 = (struct s_141f128f0_1060 *)sub_144f2e340(((void *)(*(uint64_u *)(v2762->f0x80_64 + 32))), v2762->f0x88_32);
    v2764 = v2763->f0xf08_16;
    v2765 = (void *)v2763->f0xf00_64;
    if (v2764 != v2763->f0xf0a_16) {
        v2766 = v2764;
        v2767 = v2765;
    } else {
        v2767 = (void *)sub_144d9c140(8, ((uint64_t)v2764 << 3) + 32);
        if (v2764 != 0) {
            memcpy(v2767, v2765, (uint32_t)v2764 << 3);
        }
        if (v2765 != NULL) {
            sub_144d9c130(((uint64_t)(v2765)));
        }
        v2763->f0xf0a_16 = v2764 + 4;
        v2763->f0xf00_64 = (uint64_t)v2767;
        v2766 = v2763->f0xf08_16;
        v2755 = *(ptr_u *)&local_fc8[56];
        v2761 = *(uint32_u *)v2753 - 1;
    }
    v2768 = *(uint64_u *)&local_fc8[176];
    v2763->f0xf08_16 = v2766 + 1;
    *(uint64_u *)(((char *)(v2767)) + ((uint64_t)(uint16_t)v2766 << 3)) = v2768;
    v2762->f0xf6_8 = 1;
    v2769 = ((struct s_141f128f0_1061 *)(*(ptr_u *)(*(uint64_u *)v2755 + (v2761 << 3))));
    v2770 = (struct s_141f128f0_1063 *)sub_144f2e340(((void *)(*(uint64_u *)(v2769->f0x80_64 + 32))), v2769->f0x88_32);
    v2771 = v2770->f0xf08_16;
    v2772 = (void *)v2770->f0xf00_64;
    if (v2771 != v2770->f0xf0a_16) {
        v2773 = v2771;
        v2774 = v2772;
    } else {
        v2774 = (void *)sub_144d9c140(8, ((uint64_t)v2771 << 3) + 32);
        if (v2771 != 0) {
            memcpy(v2774, v2772, (uint32_t)v2771 << 3);
        }
        if (v2772 != NULL) {
            sub_144d9c130(((uint64_t)(v2772)));
        }
        v2770->f0xf0a_16 = v2771 + 4;
        v2770->f0xf00_64 = (uint64_t)v2774;
        v2773 = v2770->f0xf08_16;
        v2755 = *(ptr_u *)&local_fc8[56];
        v2761 = *(uint32_u *)v2753 - 1;
    }
    v2775 = *(uint64_u *)&local_ee0[192];
    v2770->f0xf08_16 = v2773 + 1;
    *(uint64_u *)(((char *)(v2774)) + ((uint64_t)(uint16_t)v2773 << 3)) = v2775;
    v2769->f0xf6_8 = 1;
    v2776 = ((struct s_141f128f0_1064 *)(*(ptr_u *)(*(uint64_u *)v2755 + (v2761 << 3))));
    v2777 = (struct s_141f128f0_1066 *)sub_144f2e340(((void *)(*(uint64_u *)(v2776->f0x80_64 + 32))), v2776->f0x88_32);
    v2778 = v2777->f0xf08_16;
    v2779 = (void *)v2777->f0xf00_64;
    if (v2778 != v2777->f0xf0a_16) {
        v2780 = v2778;
        v2781 = v2779;
    } else {
        v2781 = (void *)sub_144d9c140(8, ((uint64_t)v2778 << 3) + 32);
        if (v2778 != 0) {
            memcpy(v2781, v2779, (uint32_t)v2778 << 3);
        }
        if (v2779 != NULL) {
            sub_144d9c130(((uint64_t)(v2779)));
        }
        v2777->f0xf0a_16 = v2778 + 4;
        v2777->f0xf00_64 = (uint64_t)v2781;
        v2780 = v2777->f0xf08_16;
        v2755 = *(ptr_u *)&local_fc8[56];
        v2761 = *(uint32_u *)v2753 - 1;
    }
    v2782 = *(uint64_u *)&local_fc8[96];
    v2777->f0xf08_16 = v2780 + 1;
    *(uint64_u *)(((char *)(v2781)) + ((uint64_t)(uint16_t)v2780 << 3)) = v2782;
    v2776->f0xf6_8 = 1;
    v2783 = ((struct s_141f128f0_1067 *)(*(ptr_u *)(*(uint64_u *)v2755 + (v2761 << 3))));
    v2784 = (struct s_141f128f0_1069 *)sub_144f2e340(((void *)(*(uint64_u *)(v2783->f0x80_64 + 32))), v2783->f0x88_32);
    v2785 = v2784->f0xf08_16;
    v2786 = (void *)v2784->f0xf00_64;
    if (v2785 != v2784->f0xf0a_16) {
        v2787 = v2785;
        v2788 = v2786;
    } else {
        v2788 = (void *)sub_144d9c140(8, ((uint64_t)v2785 << 3) + 32);
        if (v2785 != 0) {
            memcpy(v2788, v2786, (uint32_t)v2785 << 3);
        }
        if (v2786 != NULL) {
            sub_144d9c130(((uint64_t)(v2786)));
        }
        v2784->f0xf0a_16 = v2785 + 4;
        v2784->f0xf00_64 = (uint64_t)v2788;
        v2787 = v2784->f0xf08_16;
        v2755 = *(ptr_u *)&local_fc8[56];
        v2761 = *(uint32_u *)v2753 - 1;
    }
    v2789 = *(uint64_u *)&local_fc8[80];
    v2784->f0xf08_16 = v2787 + 1;
    *(uint64_u *)(((char *)(v2788)) + ((uint64_t)(uint16_t)v2787 << 3)) = v2789;
    v2783->f0xf6_8 = 1;
    v2790 = *(uint64_u *)(*(uint64_u *)v2755 + (v2761 << 3)) + 216;
    *(uint32_u *)v2790 = (*(uint32_u *)v2790 & 0xffff3fff) | 0x4000;
    *(ptr_u *)local_b60 = local_ee0;
    *(ptr_u *)&local_b60[8] = (void *)sub_143e5f020;
    *(ptr_u *)&local_b60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_b60[24] = (void *)sub_140004380;
    sub_141c86590(local_b60, 0x4c291d4, 0);
    v2791 = ((struct s_141f128f0_1071 *)(*(ptr_u *)(*(uint64_u *)v2755 + ((uint64_t)(*(uint32_u *)v2753 - 1) << 3))));
    v2792 = (struct s_141f128f0_1073 *)sub_144f2e340(((void *)(*(uint64_u *)(v2791->f0x80_64 + 32))), v2791->f0x88_32);
    v2793 = v2792->f0xf08_16;
    v2794 = (void *)v2792->f0xf00_64;
    if (v2793 != v2792->f0xf0a_16) {
        v2795 = v2793;
        v2796 = v2794;
    } else {
        v2796 = (void *)sub_144d9c140(8, ((uint64_t)v2793 << 3) + 32);
        if (v2793 != 0) {
            memcpy(v2796, v2794, (uint32_t)v2793 << 3);
        }
        if (v2794 != NULL) {
            sub_144d9c130(((uint64_t)(v2794)));
        }
        v2792->f0xf0a_16 = v2793 + 4;
        v2792->f0xf00_64 = (uint64_t)v2796;
        v2795 = v2792->f0xf08_16;
    }
    v2797 = *(uint64_u *)&local_fc8[112];
    v2792->f0xf08_16 = v2795 + 1;
    *(uint64_u *)(((char *)(v2796)) + ((uint64_t)(uint16_t)v2795 << 3)) = v2797;
    v2791->f0xf6_8 = 1;
    *(ptr_u *)local_b80 = local_ee0;
    *(ptr_u *)&local_b80[8] = (void *)sub_143e5f030;
    *(ptr_u *)&local_b80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_b80[24] = (void *)sub_140004380;
    v2798 = (struct s_141c86590_16 *)sub_141c86590(local_b80, 0x3ad81966, 0);
    v2799 = *(ptr_u *)&local_fc8[56];
    v2800 = *(uint32_u *)v2753;
    *(ptr_u *)&local_fc8[80] = v2798;
    v2801 = v2800 - 1;
    v2802 = ((struct s_141f128f0_1074 *)(*(ptr_u *)(*(uint64_u *)v2799 + (v2801 << 3))));
    v2803 = (struct s_141f128f0_1076 *)sub_144f2e340(((void *)(*(uint64_u *)(v2802->f0x80_64 + 32))), v2802->f0x88_32);
    v2804 = v2803->f0xf08_16;
    v2805 = (void *)v2803->f0xf00_64;
    if (v2804 != v2803->f0xf0a_16) {
        v2806 = v2804;
        v2807 = v2805;
    } else {
        v2807 = (void *)sub_144d9c140(8, ((uint64_t)v2804 << 3) + 32);
        if (v2804 != 0) {
            memcpy(v2807, v2805, (uint32_t)v2804 << 3);
        }
        if (v2805 != NULL) {
            sub_144d9c130(((uint64_t)(v2805)));
        }
        v2803->f0xf0a_16 = v2804 + 4;
        v2803->f0xf00_64 = (uint64_t)v2807;
        v2806 = v2803->f0xf08_16;
        v2799 = *(ptr_u *)&local_fc8[56];
        v2801 = *(uint32_u *)v2753 - 1;
    }
    v2808 = *(uint64_u *)&local_fc8[224];
    v2803->f0xf08_16 = v2806 + 1;
    *(uint64_u *)(((char *)(v2807)) + ((uint64_t)(uint16_t)v2806 << 3)) = v2808;
    v2802->f0xf6_8 = 1;
    v2809 = ((struct s_141f128f0_1077 *)(*(ptr_u *)(*(uint64_u *)v2799 + (v2801 << 3))));
    v2809->f0xd8_32 = v2809->f0xd8_32 | 0x4000;
    v2810 = (struct s_141f128f0_1078 *)v2809->f0xe8_64;
    if (v2810 != NULL) {
        v2811 = v2810->f0x60_64;
        if (v2811 != 0) {
            ((fn_t)v2811)(((uint64_t)v2810 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2810, 104);
    }
    v2812 = (struct s_141f128f0_1078 *)sub_144f97130(104);
    if (v2812 != NULL) {
        v2812->f0x50_64 = (uint64_t)sub_143e5f050;
        v2812->f0x58_64 = (uint64_t)sub_145955790;
        v2812->f0x60_64 = (uint64_t)sub_140004380;
    }
    v2809->f0xe8_64 = (uint64_t)v2812;
    *(ptr_u *)local_ba0 = local_ee0;
    *(ptr_u *)&local_ba0[8] = (void *)sub_143e5f060;
    *(ptr_u *)&local_ba0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_ba0[24] = (void *)sub_140004380;
    v2813 = (struct s_141c86590_16 *)sub_141c86590(local_ba0, 0x8e4d62a7, 0);
    v2814 = *(uint32_u *)v2753 - 1;
    v2815 = ((struct s_141f128f0_1079 *)(*(ptr_u *)(*(uint64_u *)v2799 + (v2814 << 3))));
    v2815->f0xd8_32 = v2815->f0xd8_32 | 0x4000;
    v2816 = (struct s_141f128f0_1081 *)sub_144f2e340(((void *)(*(uint64_u *)(v2815->f0x80_64 + 32))), v2815->f0x88_32);
    v2817 = v2816->f0xf08_16;
    v2818 = (void *)v2816->f0xf00_64;
    *(ptr_u *)&local_fc8[128] = v2813;
    if (v2817 != v2816->f0xf0a_16) {
        v2819 = v2817;
        v2820 = v2818;
    } else {
        v2820 = (void *)sub_144d9c140(8, ((uint64_t)v2817 << 3) + 32);
        if (v2817 != 0) {
            memcpy(v2820, v2818, (uint32_t)v2817 << 3);
        }
        if (v2818 != NULL) {
            sub_144d9c130(((uint64_t)(v2818)));
        }
        v2821 = *(ptr_u *)&local_fc8[64];
        v2816->f0xf0a_16 = v2817 + 4;
        v2816->f0xf00_64 = (uint64_t)v2820;
        v2819 = v2816->f0xf08_16;
        v2799 = *(ptr_u *)&local_fc8[56];
        v2814 = *(uint32_u *)v2821 - 1;
    }
    v2822 = *(uint64_u *)&local_fc8[80];
    v2816->f0xf08_16 = v2819 + 1;
    *(uint64_u *)(((char *)(v2820)) + ((uint64_t)(uint16_t)v2819 << 3)) = v2822;
    v2815->f0xf6_8 = 1;
    v2823 = ((struct s_141f128f0_1082 *)(*(ptr_u *)(*(uint64_u *)v2799 + (v2814 << 3))));
    v2824 = (struct s_141f128f0_1084 *)sub_144f2e340(((void *)(*(uint64_u *)(v2823->f0x80_64 + 32))), v2823->f0x88_32);
    v2825 = v2824->f0xf08_16;
    v2826 = (void *)v2824->f0xf00_64;
    if (v2825 != v2824->f0xf0a_16) {
        v2827 = v2825;
        v2828 = v2826;
        v2829 = *(ptr_u *)&local_fc8[64];
    } else {
        v2828 = (void *)sub_144d9c140(8, ((uint64_t)v2825 << 3) + 32);
        v2829 = *(ptr_u *)&local_fc8[64];
        if (v2825 != 0) {
            memcpy(v2828, v2826, (uint32_t)v2825 << 3);
        }
        if (v2826 != NULL) {
            sub_144d9c130(((uint64_t)(v2826)));
        }
        v2824->f0xf0a_16 = v2825 + 4;
        v2824->f0xf00_64 = (uint64_t)v2828;
        v2827 = v2824->f0xf08_16;
        v2799 = *(ptr_u *)&local_fc8[56];
        v2814 = *(uint32_u *)v2829 - 1;
    }
    v2830 = *(uint64_u *)&local_fc8[224];
    v2824->f0xf08_16 = v2827 + 1;
    *(uint64_u *)(((char *)(v2828)) + ((uint64_t)(uint16_t)v2827 << 3)) = v2830;
    v2823->f0xf6_8 = 1;
    v2831 = ((struct s_141f128f0_1085 *)(*(ptr_u *)(*(uint64_u *)v2799 + (v2814 << 3))));
    v2832 = (struct s_141f128f0_1087 *)sub_144f2e340(((void *)(*(uint64_u *)(v2831->f0x80_64 + 32))), v2831->f0x88_32);
    v2833 = v2832->f0xf08_16;
    v2834 = (void *)v2832->f0xf00_64;
    if (v2833 != v2832->f0xf0a_16) {
        v2835 = v2833;
        v2836 = v2834;
    } else {
        v2836 = (void *)sub_144d9c140(8, ((uint64_t)v2833 << 3) + 32);
        if (v2833 != 0) {
            memcpy(v2836, v2834, (uint32_t)v2833 << 3);
        }
        if (v2834 != NULL) {
            sub_144d9c130(((uint64_t)(v2834)));
        }
        v2832->f0xf0a_16 = v2833 + 4;
        v2832->f0xf00_64 = (uint64_t)v2836;
        v2835 = v2832->f0xf08_16;
        v2799 = *(ptr_u *)&local_fc8[56];
        v2814 = *(uint32_u *)v2829 - 1;
    }
    v2837 = *(uint64_u *)&local_fc8[160];
    v2832->f0xf08_16 = v2835 + 1;
    *(uint64_u *)(((char *)(v2836)) + ((uint64_t)(uint16_t)v2835 << 3)) = v2837;
    v2831->f0xf6_8 = 1;
    v2838 = *(uint64_u *)(*(uint64_u *)v2799 + (v2814 << 3)) + 232;
    v2839 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v2838));
    if (v2839 != NULL) {
        v2840 = v2839->f0x60_64;
        if (v2840 != 0) {
            ((fn_t)v2840)(((uint64_t)v2839 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2839, 104);
    }
    v2841 = (struct s_141f128f0_1089 *)sub_144f97130(104);
    if (v2841 != NULL) {
        v2841->f0x50_64 = (uint64_t)sub_143e5f080;
        v2841->f0x58_64 = (uint64_t)sub_145955790;
        v2841->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2838 = v2841;
    *(ptr_u *)local_bc0 = local_ee0;
    *(ptr_u *)&local_bc0[8] = (void *)sub_143e5f090;
    *(ptr_u *)&local_bc0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_bc0[24] = (void *)sub_140004380;
    v2842 = (struct s_141c86590_16 *)sub_141c86590(local_bc0, 0x26cd7022, 0);
    v2843 = *(uint32_u *)v2829;
    *(ptr_u *)&local_fc8[112] = v2842;
    v2844 = v2843 - 1;
    v2845 = ((struct s_141f128f0_1090 *)(*(ptr_u *)(*(uint64_u *)v2799 + (v2844 << 3))));
    v2846 = (struct s_141f128f0_1092 *)sub_144f2e340(((void *)(*(uint64_u *)(v2845->f0x80_64 + 32))), v2845->f0x88_32);
    v2847 = v2846->f0xf08_16;
    v2848 = (void *)v2846->f0xf00_64;
    if (v2847 != v2846->f0xf0a_16) {
        v2849 = v2847;
        v2850 = v2848;
    } else {
        v2850 = (void *)sub_144d9c140(8, ((uint64_t)v2847 << 3) + 32);
        if (v2847 != 0) {
            memcpy(v2850, v2848, (uint32_t)v2847 << 3);
        }
        v2851 = *(ptr_u *)&local_fc8[64];
        if (v2848 != NULL) {
            sub_144d9c130(((uint64_t)(v2848)));
        }
        v2846->f0xf0a_16 = v2847 + 4;
        v2846->f0xf00_64 = (uint64_t)v2850;
        v2849 = v2846->f0xf08_16;
        v2799 = *(ptr_u *)&local_fc8[56];
        v2844 = *(uint32_u *)v2851 - 1;
    }
    v2852 = *(uint64_u *)&local_fc8[88];
    v2846->f0xf08_16 = v2849 + 1;
    *(uint64_u *)(((char *)(v2850)) + ((uint64_t)(uint16_t)v2849 << 3)) = v2852;
    v2845->f0xf6_8 = 1;
    v2853 = ((struct s_141f128f0_1093 *)(*(ptr_u *)(*(uint64_u *)v2799 + (v2844 << 3))));
    v2854 = (struct s_141f128f0_1095 *)sub_144f2e340(((void *)(*(uint64_u *)(v2853->f0x80_64 + 32))), v2853->f0x88_32);
    v2855 = v2854->f0xf08_16;
    v2856 = (void *)v2854->f0xf00_64;
    if (v2855 != v2854->f0xf0a_16) {
        v2857 = v2855;
        v2858 = v2856;
    } else {
        v2858 = (void *)sub_144d9c140(8, ((uint64_t)v2855 << 3) + 32);
        if (v2855 != 0) {
            memcpy(v2858, v2856, (uint32_t)v2855 << 3);
        }
        v2859 = *(ptr_u *)&local_fc8[64];
        if (v2856 != NULL) {
            sub_144d9c130(((uint64_t)(v2856)));
        }
        v2854->f0xf0a_16 = v2855 + 4;
        v2854->f0xf00_64 = (uint64_t)v2858;
        v2857 = v2854->f0xf08_16;
        v2799 = *(ptr_u *)&local_fc8[56];
        v2844 = *(uint32_u *)v2859 - 1;
    }
    v2860 = *(uint64_u *)&local_fc8[80];
    v2854->f0xf08_16 = v2857 + 1;
    *(uint64_u *)(((char *)(v2858)) + ((uint64_t)(uint16_t)v2857 << 3)) = v2860;
    v2853->f0xf6_8 = 1;
    v2861 = ((struct s_141f128f0_1096 *)(*(ptr_u *)(*(uint64_u *)v2799 + (v2844 << 3))));
    v2862 = (struct s_141f128f0_1098 *)sub_144f2e340(((void *)(*(uint64_u *)(v2861->f0x80_64 + 32))), v2861->f0x88_32);
    v2863 = v2862->f0xf08_16;
    v2864 = (void *)v2862->f0xf00_64;
    if (v2863 != v2862->f0xf0a_16) {
        v2865 = v2863;
        v2866 = v2864;
        v2867 = *(ptr_u *)&local_fc8[64];
    } else {
        v2866 = (void *)sub_144d9c140(8, ((uint64_t)v2863 << 3) + 32);
        if (v2863 != 0) {
            memcpy(v2866, v2864, (uint32_t)v2863 << 3);
        }
        v2867 = *(ptr_u *)&local_fc8[64];
        if (v2864 != NULL) {
            sub_144d9c130(((uint64_t)(v2864)));
        }
        v2862->f0xf0a_16 = v2863 + 4;
        v2862->f0xf00_64 = (uint64_t)v2866;
        v2865 = v2862->f0xf08_16;
        v2844 = *(uint32_u *)v2867 - 1;
    }
    v2868 = *(uint64_u *)&local_fc8[128];
    v2862->f0xf08_16 = v2865 + 1;
    v2869 = *(ptr_u *)&local_fc8[56];
    *(uint64_u *)(((char *)(v2866)) + ((uint64_t)(uint16_t)v2865 << 3)) = v2868;
    v2861->f0xf6_8 = 1;
    v2870 = *(uint64_u *)(*(uint64_u *)v2869 + (v2844 << 3)) + 216;
    *(uint32_u *)v2870 = *(uint32_u *)v2870 | 0x4400;
    *(ptr_u *)local_be0 = local_ee0;
    *(ptr_u *)&local_be0[8] = (void *)sub_143e5f0a0;
    *(ptr_u *)&local_be0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_be0[24] = (void *)sub_140004380;
    v2871 = (struct s_141c86590_16 *)sub_141c86590(local_be0, 0xa01445f8, 0);
    v2872 = *(uint32_u *)v2867;
    *(ptr_u *)&local_fc8[88] = v2871;
    v2873 = v2872 - 1;
    v2874 = ((struct s_141f128f0_1100 *)(*(ptr_u *)(*(uint64_u *)v2869 + (v2873 << 3))));
    v2875 = (struct s_141f128f0_1102 *)sub_144f2e340(((void *)(*(uint64_u *)(v2874->f0x80_64 + 32))), v2874->f0x88_32);
    v2876 = v2875->f0xf08_16;
    v2877 = (void *)v2875->f0xf00_64;
    if (v2876 != v2875->f0xf0a_16) {
        v2878 = v2876;
        v2879 = v2877;
        v2880 = *(ptr_u *)&local_fc8[64];
    } else {
        v2879 = (void *)sub_144d9c140(8, ((uint64_t)v2876 << 3) + 32);
        if (v2876 != 0) {
            memcpy(v2879, v2877, (uint32_t)v2876 << 3);
        }
        v2880 = *(ptr_u *)&local_fc8[64];
        if (v2877 != NULL) {
            sub_144d9c130(((uint64_t)(v2877)));
        }
        v2875->f0xf0a_16 = v2876 + 4;
        v2875->f0xf00_64 = (uint64_t)v2879;
        v2878 = v2875->f0xf08_16;
        v2873 = *(uint32_u *)v2880 - 1;
    }
    v2881 = *(uint64_u *)&local_fc8[112];
    v2882 = *(ptr_u *)&local_fc8[56];
    v2875->f0xf08_16 = v2878 + 1;
    *(uint64_u *)(((char *)(v2879)) + ((uint64_t)(uint16_t)v2878 << 3)) = v2881;
    v2874->f0xf6_8 = 1;
    v2883 = *(uint64_u *)(*(uint64_u *)v2882 + (v2873 << 3)) + 216;
    *(uint32_u *)v2883 = *(uint32_u *)v2883 | 0x4400;
    *(ptr_u *)local_c00 = local_ee0;
    *(ptr_u *)&local_c00[8] = (void *)sub_14067b7d0;
    *(ptr_u *)&local_c00[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c00[24] = (void *)sub_140004380;
    sub_141c86590(local_c00, 0x1e2e474c, 0);
    v2884 = *(uint32_u *)v2880 - 1;
    v2885 = ((struct s_141f128f0_1104 *)(*(ptr_u *)(*(uint64_u *)v2882 + (v2884 << 3))));
    v2886 = (struct s_141f128f0_1106 *)sub_144f2e340(((void *)(*(uint64_u *)(v2885->f0x80_64 + 32))), v2885->f0x88_32);
    v2887 = v2886->f0xf08_16;
    v2888 = (void *)v2886->f0xf00_64;
    if (v2887 != v2886->f0xf0a_16) {
        v2889 = v2887;
        v2890 = v2888;
        v2891 = *(ptr_u *)&local_fc8[64];
    } else {
        v2890 = (void *)sub_144d9c140(8, ((uint64_t)v2887 << 3) + 32);
        if (v2887 != 0) {
            memcpy(v2890, v2888, (uint32_t)v2887 << 3);
        }
        if (v2888 != NULL) {
            sub_144d9c130(((uint64_t)(v2888)));
        }
        v2891 = *(ptr_u *)&local_fc8[64];
        v2886->f0xf0a_16 = v2887 + 4;
        v2886->f0xf00_64 = (uint64_t)v2890;
        v2889 = v2886->f0xf08_16;
        v2882 = *(ptr_u *)&local_fc8[56];
        v2884 = *(uint32_u *)v2891 - 1;
    }
    v2892 = *(uint64_u *)&local_fc8[88];
    v2886->f0xf08_16 = v2889 + 1;
    *(uint64_u *)(((char *)(v2890)) + ((uint64_t)(uint16_t)v2889 << 3)) = v2892;
    v2885->f0xf6_8 = 1;
    v2893 = *(uint64_u *)(*(uint64_u *)v2882 + (v2884 << 3)) + 216;
    *(uint32_u *)v2893 = *(uint32_u *)v2893 | 0x4400;
    *(ptr_u *)local_c20 = local_ee0;
    *(ptr_u *)&local_c20[8] = (void *)sub_140bda5b0;
    *(ptr_u *)&local_c20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c20[24] = (void *)sub_140004380;
    v2894 = (struct s_141c86590_16 *)sub_141c86590(local_c20, 0x5cea7236, 0);
    v2895 = *(ptr_u *)(*(uint64_u *)v2882 + ((uint64_t)(*(uint32_u *)v2891 - 1) << 3));
    *(uint8_t *)(((char *)(v2895)) + 115) = 1;
    v2896 = ((char *)(v2895)) + 217;
    *(uint8_t *)v2896 = *(uint8_t *)v2896 | 0x40;
    *(uint8_t *)(((char *)(v2895)) + 244) = 1;
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(270, 1, 1);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(298, 1, 1);
    sub_1412ec180(342, 1, 0);
    v2897 = ((struct s_141f128f0_1108 *)(*(ptr_u *)&local_ee0[208]));
    v2898 = (struct s_141f128f0_1110 *)sub_144f2e340(((void *)(*(uint64_u *)(v2897->f0x80_64 + 32))), v2897->f0x88_32);
    v2899 = v2898->f0xf08_16;
    v2900 = (void *)v2898->f0xf00_64;
    if (v2899 != v2898->f0xf0a_16) {
        v2901 = v2899;
        v2902 = v2900;
        v2903 = ((struct s_141f128f0_1111 *)(*(ptr_u *)&local_fc8[208]));
    } else {
        v2902 = (void *)sub_144d9c140(8, ((uint64_t)v2899 << 3) + 32);
        v2903 = ((struct s_141f128f0_1111 *)(*(ptr_u *)&local_fc8[208]));
        if (v2899 != 0) {
            memcpy(v2902, v2900, (uint32_t)v2899 << 3);
        }
        if (v2900 != NULL) {
            sub_144d9c130(((uint64_t)(v2900)));
        }
        v2898->f0xf0a_16 = v2899 + 4;
        v2898->f0xf00_64 = (uint64_t)v2902;
        v2901 = v2898->f0xf08_16;
    }
    v2904 = ((struct s_141ef8b50_258 *)(*(ptr_u *)&local_ee0[208]));
    v2898->f0xf08_16 = v2901 + 1;
    *(ptr_u *)(((char *)(v2902)) + ((uint64_t)(uint16_t)v2901 << 3)) = v2894;
    v2904->f0xf6_8 = 1;
    v2905 = (struct s_141f128f0_1114 *)sub_144f2e340(((void *)(*(uint64_u *)(v2903->f0x80_64 + 32))), v2903->f0x88_32);
    v2906 = v2905->f0xf08_16;
    v2907 = (void *)v2905->f0xf00_64;
    if (v2906 != v2905->f0xf0a_16) {
        v2908 = v2906;
        v2909 = v2907;
    } else {
        v2909 = (void *)sub_144d9c140(8, ((uint64_t)v2906 << 3) + 32);
        if (v2906 != 0) {
            memcpy(v2909, v2907, (uint32_t)v2906 << 3);
        }
        if (v2907 != NULL) {
            sub_144d9c130(((uint64_t)(v2907)));
        }
        v2905->f0xf0a_16 = v2906 + 4;
        v2905->f0xf00_64 = (uint64_t)v2909;
        v2908 = v2905->f0xf08_16;
    }
    v2905->f0xf08_16 = v2908 + 1;
    *(ptr_u *)(((char *)(v2909)) + ((uint64_t)(uint16_t)v2908 << 3)) = v2894;
    v2903->f0xf6_8 = 1;
    *(ptr_u *)local_c40 = local_ee0;
    *(ptr_u *)&local_c40[8] = (void *)sub_143e5f190;
    *(ptr_u *)&local_c40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c40[24] = (void *)sub_140004380;
    v2910 = (struct s_141f128f0_1115 *)sub_141c86590(local_c40, 0xa73c830b, 0);
    v2911 = (struct s_141f128f0_1116 *)v2910->f0xe8_64;
    if (v2911 != NULL) {
        v2912 = v2911->f0x60_64;
        if (v2912 != 0) {
            ((fn_t)v2912)(((uint64_t)v2911 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2911, 104);
    }
    v2913 = (struct s_141f128f0_1116 *)sub_144f97130(104);
    if (v2913 != NULL) {
        v2913->f0x50_64 = (uint64_t)sub_140004870;
        v2913->f0x58_64 = (uint64_t)sub_145955790;
        v2913->f0x60_64 = (uint64_t)sub_140004380;
    }
    v2910->f0xe8_64 = (uint64_t)v2913;
    v2914 = (struct s_141f128f0_1118 *)sub_144f2e340(((void *)(*(uint64_u *)(v2910->f0x80_64 + 32))), v2910->f0x88_32);
    v2915 = v2914->f0xf08_16;
    v2916 = (void *)v2914->f0xf00_64;
    if (v2915 != v2914->f0xf0a_16) {
        v2917 = v2915;
        v2918 = v2916;
    } else {
        v2918 = (void *)sub_144d9c140(8, ((uint64_t)v2915 << 3) + 32);
        if (v2915 != 0) {
            memcpy(v2918, v2916, (uint32_t)v2915 << 3);
        }
        if (v2916 != NULL) {
            sub_144d9c130(((uint64_t)(v2916)));
        }
        v2914->f0xf0a_16 = v2915 + 4;
        v2914->f0xf00_64 = (uint64_t)v2918;
        v2917 = v2914->f0xf08_16;
    }
    v2919 = *(uint64_u *)&local_fc8[152];
    v2914->f0xf08_16 = v2917 + 1;
    *(uint64_u *)(((char *)(v2918)) + ((uint64_t)(uint16_t)v2917 << 3)) = v2919;
    v2910->f0xf6_8 = 1;
    v2910->f0x73_8 = 0;
    *(ptr_u *)local_c60 = local_ee0;
    *(ptr_u *)&local_c60[8] = (void *)sub_143e5f1a0;
    *(ptr_u *)&local_c60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c60[24] = (void *)sub_140004380;
    v2920 = (struct s_141f128f0_1119 *)sub_141c86590(local_c60, 0x4e9a1fd3, 0);
    v2921 = (struct s_141f128f0_1120 *)v2920->f0xe8_64;
    if (v2921 != NULL) {
        v2922 = v2921->f0x60_64;
        if (v2922 != 0) {
            ((fn_t)v2922)(((uint64_t)v2921 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2921, 104);
    }
    v2923 = (struct s_141f128f0_1120 *)sub_144f97130(104);
    if (v2923 != NULL) {
        v2923->f0x50_64 = (uint64_t)sub_143e5f1b0;
        v2923->f0x58_64 = (uint64_t)sub_145955790;
        v2923->f0x60_64 = (uint64_t)sub_140004380;
    }
    v2920->f0xe8_64 = (uint64_t)v2923;
    v2924 = (struct s_141f128f0_1122 *)sub_144f2e340(((void *)(*(uint64_u *)(v2920->f0x80_64 + 32))), v2920->f0x88_32);
    v2925 = v2924->f0xf08_16;
    v2926 = (void *)v2924->f0xf00_64;
    if (v2925 != v2924->f0xf0a_16) {
        v2927 = v2925;
        v2928 = v2926;
    } else {
        v2928 = (void *)sub_144d9c140(8, ((uint64_t)v2925 << 3) + 32);
        if (v2925 != 0) {
            memcpy(v2928, v2926, (uint32_t)v2925 << 3);
        }
        if (v2926 != NULL) {
            sub_144d9c130(((uint64_t)(v2926)));
        }
        v2924->f0xf0a_16 = v2925 + 4;
        v2924->f0xf00_64 = (uint64_t)v2928;
        v2927 = v2924->f0xf08_16;
    }
    v2929 = *(ptr_u *)&local_fc8[56];
    v2924->f0xf08_16 = v2927 + 1;
    *(ptr_u *)(((char *)(v2928)) + ((uint64_t)(uint16_t)v2927 << 3)) = v2910;
    v2920->f0xf6_8 = 1;
    v2930 = *(uint64_u *)(*(uint64_u *)v2929 + ((uint64_t)(*(uint32_u *)v2891 - 1) << 3)) + 216;
    *(uint32_u *)v2930 = *(uint32_u *)v2930 & 0xffff7fff;
    v2920->f0x73_8 = 1;
    *(ptr_u *)local_c80 = local_ee0;
    *(ptr_u *)&local_c80[8] = (void *)sub_143e5f1c0;
    *(ptr_u *)&local_c80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c80[24] = (void *)sub_140004380;
    v2931 = (struct s_141f128f0_1124 *)((struct s_141c86590_16 * (*)(FD_ANYARGS))sub_141c86590)(local_c80, 0x74d3195c, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    v2932 = (struct s_141f128f0_1125 *)v2931->f0xe8_64;
    if (v2932 != NULL) {
        v2933 = v2932->f0x60_64;
        if (v2933 != 0) {
            ((fn_t)v2933)(((uint64_t)v2932 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2932, 104);
    }
    v2934 = (struct s_141f128f0_1125 *)sub_144f97130(104);
    if (v2934 != NULL) {
        v2934->f0x50_64 = (uint64_t)sub_140004870;
        v2934->f0x58_64 = (uint64_t)sub_145955790;
        v2934->f0x60_64 = (uint64_t)sub_140004380;
    }
    v2931->f0xe8_64 = (uint64_t)v2934;
    v2935 = (struct s_141f128f0_1127 *)sub_144f2e340(((void *)(*(uint64_u *)(v2931->f0x80_64 + 32))), v2931->f0x88_32);
    v2936 = v2935->f0xf08_16;
    v2937 = (void *)v2935->f0xf00_64;
    if (v2936 != v2935->f0xf0a_16) {
        v2938 = v2936;
        v2939 = v2937;
    } else {
        v2939 = (void *)sub_144d9c140(8, ((uint64_t)v2936 << 3) + 32);
        if (v2936 != 0) {
            memcpy(v2939, v2937, (uint32_t)v2936 << 3);
        }
        if (v2937 != NULL) {
            sub_144d9c130(((uint64_t)(v2937)));
        }
        v2935->f0xf0a_16 = v2936 + 4;
        v2935->f0xf00_64 = (uint64_t)v2939;
        v2938 = v2935->f0xf08_16;
    }
    v2940 = *(uint64_u *)&local_fc8[152];
    v2935->f0xf08_16 = v2938 + 1;
    *(uint64_u *)(((char *)(v2939)) + ((uint64_t)(uint16_t)v2938 << 3)) = v2940;
    v2931->f0xf6_8 = 1;
    v2931->f0x73_8 = 1;
    *(ptr_u *)local_ca0 = local_ee0;
    *(ptr_u *)&local_ca0[8] = (void *)sub_143e5f1d0;
    *(ptr_u *)&local_ca0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_ca0[24] = (void *)sub_140004380;
    v2941 = (struct s_141f128f0_1128 *)sub_141c86590(local_ca0, 0x8587406c, 0);
    v2942 = (struct s_141f128f0_1129 *)v2941->f0xe8_64;
    if (v2942 != NULL) {
        v2943 = v2942->f0x60_64;
        if (v2943 != 0) {
            ((fn_t)v2943)(((uint64_t)v2942 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2942, 104);
    }
    v2944 = (struct s_141f128f0_1129 *)sub_144f97130(104);
    if (v2944 != NULL) {
        v2944->f0x50_64 = (uint64_t)sub_143e5f1e0;
        v2944->f0x58_64 = (uint64_t)sub_140004380;
        v2944->f0x60_64 = (uint64_t)sub_140004380;
    }
    v2941->f0xe8_64 = (uint64_t)v2944;
    v2945 = (struct s_141f128f0_1131 *)sub_144f2e340(((void *)(*(uint64_u *)(v2941->f0x80_64 + 32))), v2941->f0x88_32);
    v2946 = v2945->f0xf08_16;
    v2947 = (void *)v2945->f0xf00_64;
    if (v2946 != v2945->f0xf0a_16) {
        v2948 = v2946;
        v2949 = v2947;
    } else {
        v2949 = (void *)sub_144d9c140(8, ((uint64_t)v2946 << 3) + 32);
        if (v2946 != 0) {
            memcpy(v2949, v2947, (uint32_t)v2946 << 3);
        }
        if (v2947 != NULL) {
            sub_144d9c130(((uint64_t)(v2947)));
        }
        v2945->f0xf0a_16 = v2946 + 4;
        v2945->f0xf00_64 = (uint64_t)v2949;
        v2948 = v2945->f0xf08_16;
    }
    v2950 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v2945->f0xf08_16 = v2948 + 1;
    v2951 = *(uint64_u *)&local_fc8[152];
    *(ptr_u *)(((char *)(v2949)) + ((uint64_t)(uint16_t)v2948 << 3)) = v2931;
    v2941->f0xf6_8 = 1;
    v2952 = *(uint64_u *)(v2950->f0x40_64 + ((uint64_t)(v2950->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2952 = *(uint32_u *)v2952 & 0xffff7fff;
    v2941->f0x73_8 = 1;
    *(ptr_u *)local_dd8 = v2950;
    *(ptr_u *)&local_dd8[8] = v2950;
    *(uint64_u *)local_ee0 = 20;
    *(ptr_u *)&local_dd8[16] = local_ee0;
    sub_143e5f1f0(((struct s_143e5f1f0_0 *)(local_dd8)), ((void *)(v2951)), 0, ((uint64_t)(sub_142202ce0)), 0xf9133773, 255);
    sub_143e5f1f0(((struct s_143e5f1f0_0 *)(local_dd8)), ((void *)(v2951)), 1, ((uint64_t)(sub_142202df0)), 0x3f4593be, 255);
    sub_143e5f1f0(((struct s_143e5f1f0_0 *)(local_dd8)), ((void *)(v2951)), 2, ((uint64_t)(sub_142202bd0)), 0x3b2f8fd3, 255);
    sub_143e5f1f0(((struct s_143e5f1f0_0 *)(local_dd8)), v2920, 3, ((uint64_t)(sub_142201e90)), 0x7fe9e1d4, 2);
    sub_143e5f1f0(((struct s_143e5f1f0_0 *)(local_dd8)), ((void *)(v2951)), 4, ((uint64_t)(sub_142202660)), 0x65073c2d, 255);
    sub_143e5f1f0(((struct s_143e5f1f0_0 *)(local_dd8)), ((void *)(v2951)), 5, ((uint64_t)(sub_142202890)), 0x9592c002, 255);
    sub_143e5f1f0(((struct s_143e5f1f0_0 *)(local_dd8)), v2941, 6, ((uint64_t)(sub_142202ac0)), 0x170e7e44, 2);
    sub_143e5f1f0(((struct s_143e5f1f0_0 *)(local_dd8)), ((void *)(v2951)), 7, ((uint64_t)(sub_1451c4570)), 0x60a4e5b7, 255);
    sub_143e5f1f0(((struct s_143e5f1f0_0 *)(local_dd8)), ((void *)(v2951)), 8, ((uint64_t)(sub_14555a640)), 0x18eefec1, 255);
    v2953 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    sub_143e5f1f0(((struct s_143e5f1f0_0 *)(local_dd8)), ((void *)(v2951)), 9, ((uint64_t)(sub_142202f00)), 0x717454a9, 255);
    *(ptr_u *)local_e08 = &local_de8;
    *(ptr_u *)&local_e08[8] = (void *)sub_143e5f5d0;
    *(ptr_u *)&local_e08[16] = (void *)sub_1401167b0;
    local_de8 = 0;
    *(ptr_u *)&local_e08[24] = (void *)sub_140004380;
    v2954 = (struct s_141f128f0_1133 *)sub_141c86590(local_e08, 0x9e5690a0, 0);
    v2954->f0x73_8 = 0;
    v2954->f0xd9_8 = v2954->f0xd9_8 | 0x40;
    *(ptr_u *)&local_fc8[80] = v2954;
    v2955 = ((struct s_141f128f0_1134 *)(*(ptr_u *)(v2953->f0x40_64 + ((uint64_t)(v2953->f0x3c_32 - 1) << 3))));
    v2956 = (struct s_141f128f0_1136 *)sub_144f2e340(((void *)(*(uint64_u *)(v2955->f0x80_64 + 32))), v2955->f0x88_32);
    v2957 = v2956->f0xf08_16;
    v2958 = (void *)v2956->f0xf00_64;
    if (v2957 != v2956->f0xf0a_16) {
        v2959 = v2957;
        v2960 = v2958;
        v2961 = *(ptr_u *)&local_fc8[64];
    } else {
        v2960 = (void *)sub_144d9c140(8, ((uint64_t)v2957 << 3) + 32);
        if (v2957 != 0) {
            memcpy(v2960, v2958, (uint32_t)v2957 << 3);
        }
        if (v2958 != NULL) {
            sub_144d9c130(((uint64_t)(v2958)));
        }
        v2956->f0xf0a_16 = v2957 + 4;
        v2956->f0xf00_64 = (uint64_t)v2960;
        v2959 = v2956->f0xf08_16;
        v2961 = *(ptr_u *)&local_fc8[64];
    }
    v2962 = *(uint64_u *)&local_fc8[152];
    v2956->f0xf08_16 = v2959 + 1;
    v2963 = *(ptr_u *)&local_fc8[56];
    *(uint64_u *)(((char *)(v2960)) + ((uint64_t)(uint16_t)v2959 << 3)) = v2962;
    v2964 = ((struct s_141f128f0_1137 *)(*(ptr_u *)&local_fc8[80]));
    v2955->f0xf6_8 = 1;
    v2965 = (struct s_141f128f0_1138 *)v2964->f0xe8_64;
    if (v2965 != NULL) {
        v2966 = v2965->f0x60_64;
        if (v2966 != 0) {
            ((fn_t)v2966)(((uint64_t)v2965 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2965, 104);
    }
    v2967 = (struct s_141f128f0_1139 *)sub_144f97130(104);
    if (v2967 != NULL) {
        v2967->f0x50_64 = (uint64_t)sub_143e5f690;
        v2967->f0x58_64 = (uint64_t)sub_140004380;
        v2967->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)(*(uint64_u *)&local_fc8[80] + 232) = v2967;
    local_de8 = 0x100000001;
    *(ptr_u *)local_e08 = &local_de8;
    *(ptr_u *)&local_e08[8] = (void *)sub_143e5f5d0;
    *(ptr_u *)&local_e08[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_e08[24] = (void *)sub_140004380;
    v2968 = (struct s_141f128f0_1141 *)sub_141c86590(local_e08, 0x9e5690a0, 0);
    v2968->f0x73_8 = 1;
    v2968->f0xd9_8 = v2968->f0xd9_8 | 0x40;
    *(ptr_u *)&local_fc8[128] = v2968;
    v2969 = ((struct s_141f128f0_1142 *)(*(ptr_u *)(*(uint64_u *)v2963 + ((uint64_t)(*(uint32_u *)v2961 - 1) << 3))));
    v2970 = (struct s_141f128f0_1144 *)sub_144f2e340(((void *)(*(uint64_u *)(v2969->f0x80_64 + 32))), v2969->f0x88_32);
    v2971 = v2970->f0xf08_16;
    v2972 = (void *)v2970->f0xf00_64;
    if (v2971 != v2970->f0xf0a_16) {
        v2973 = v2971;
        v2974 = v2972;
    } else {
        v2974 = (void *)sub_144d9c140(8, ((uint64_t)v2971 << 3) + 32);
        if (v2971 != 0) {
            memcpy(v2974, v2972, (uint32_t)v2971 << 3);
        }
        if (v2972 != NULL) {
            sub_144d9c130(((uint64_t)(v2972)));
        }
        v2970->f0xf0a_16 = v2971 + 4;
        v2970->f0xf00_64 = (uint64_t)v2974;
        v2973 = v2970->f0xf08_16;
    }
    v2975 = *(uint64_u *)&local_fc8[152];
    v2970->f0xf08_16 = v2973 + 1;
    v2976 = *(ptr_u *)&local_fc8[56];
    *(uint64_u *)(((char *)(v2974)) + ((uint64_t)(uint16_t)v2973 << 3)) = v2975;
    v2977 = ((struct s_141f128f0_1145 *)(*(ptr_u *)&local_fc8[128]));
    v2969->f0xf6_8 = 1;
    v2978 = (struct s_141f128f0_1146 *)v2977->f0xe8_64;
    if (v2978 != NULL) {
        v2979 = v2978->f0x60_64;
        if (v2979 != 0) {
            ((fn_t)v2979)(((uint64_t)v2978 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2978, 104);
    }
    v2980 = (struct s_141f128f0_1147 *)sub_144f97130(104);
    if (v2980 != NULL) {
        v2980->f0x50_64 = (uint64_t)sub_143e5f690;
        v2980->f0x58_64 = (uint64_t)sub_145955790;
        v2980->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)(*(uint64_u *)&local_fc8[128] + 232) = v2980;
    *(ptr_u *)local_cc0 = local_e08;
    *(ptr_u *)&local_cc0[8] = (void *)sub_140004870;
    *(ptr_u *)&local_cc0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_cc0[24] = (void *)sub_140004380;
    v2981 = (struct s_141c86590_16 *)sub_141c86590(local_cc0, 0x59fd0e18, 0);
    v2982 = *(uint32_u *)v2961;
    *(ptr_u *)&local_fc8[88] = v2981;
    v2983 = v2982 - 1;
    v2984 = ((struct s_141f128f0_1149 *)(*(ptr_u *)(*(uint64_u *)v2976 + (v2983 << 3))));
    v2985 = (struct s_141f128f0_1151 *)sub_144f2e340(((void *)(*(uint64_u *)(v2984->f0x80_64 + 32))), v2984->f0x88_32);
    v2986 = v2985->f0xf08_16;
    v2987 = (void *)v2985->f0xf00_64;
    if (v2986 != v2985->f0xf0a_16) {
        v2988 = v2986;
        v2989 = v2987;
    } else {
        v2989 = (void *)sub_144d9c140(8, ((uint64_t)v2986 << 3) + 32);
        if (v2986 != 0) {
            memcpy(v2989, v2987, (uint32_t)v2986 << 3);
        }
        if (v2987 != NULL) {
            sub_144d9c130(((uint64_t)(v2987)));
        }
        v2990 = *(ptr_u *)&local_fc8[64];
        v2985->f0xf0a_16 = v2986 + 4;
        v2985->f0xf00_64 = (uint64_t)v2989;
        v2988 = v2985->f0xf08_16;
        v2976 = *(ptr_u *)&local_fc8[56];
        v2983 = *(uint32_u *)v2990 - 1;
    }
    v2991 = *(uint64_u *)&local_fc8[80];
    v2985->f0xf08_16 = v2988 + 1;
    *(uint64_u *)(((char *)(v2989)) + ((uint64_t)(uint16_t)v2988 << 3)) = v2991;
    v2984->f0xf6_8 = 1;
    v2992 = ((struct s_141f128f0_1152 *)(*(ptr_u *)(*(uint64_u *)v2976 + (v2983 << 3))));
    v2993 = (struct s_141f128f0_1154 *)sub_144f2e340(((void *)(*(uint64_u *)(v2992->f0x80_64 + 32))), v2992->f0x88_32);
    v2994 = v2993->f0xf08_16;
    v2995 = (void *)v2993->f0xf00_64;
    if (v2994 != v2993->f0xf0a_16) {
        v2996 = v2994;
        v2997 = v2995;
    } else {
        v2997 = (void *)sub_144d9c140(8, ((uint64_t)v2994 << 3) + 32);
        if (v2994 != 0) {
            memcpy(v2997, v2995, (uint32_t)v2994 << 3);
        }
        if (v2995 != NULL) {
            sub_144d9c130(((uint64_t)(v2995)));
        }
        v2993->f0xf0a_16 = v2994 + 4;
        v2993->f0xf00_64 = (uint64_t)v2997;
        v2996 = v2993->f0xf08_16;
    }
    v2998 = *(uint64_u *)&local_fc8[128];
    v2993->f0xf08_16 = v2996 + 1;
    v2999 = *(ptr_u *)&local_fc8[64];
    *(uint64_u *)(((char *)(v2997)) + ((uint64_t)(uint16_t)v2996 << 3)) = v2998;
    v2992->f0xf6_8 = 1;
    v3000 = *(uint32_u *)&local_ee0[4];
    if (v3000 != 0) {
        v3001 = 0;
        v3002 = v3000;
        do {
            v3003 = *(uint64_u *)(local_fc8 + (v3001 << 3) + 240);
            if (v3003 == 0) goto continue_b2436;
            v3004 = ((struct s_141f128f0_1155 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_fc8[56] + ((uint64_t)(*(uint32_u *)v2999 - 1) << 3))));
            v3005 = (struct s_141f128f0_1157 *)sub_144f2e340(((void *)(*(uint64_u *)(v3004->f0x80_64 + 32))), v3004->f0x88_32);
            v3006 = v3005->f0xf08_16;
            v3007 = (void *)v3005->f0xf00_64;
            if (v3006 != v3005->f0xf0a_16) {
                v3008 = v3006;
                v3009 = v3007;
            } else {
                v3009 = (void *)sub_144d9c140(8, ((uint64_t)v3006 << 3) + 32);
                if (v3006 != 0) {
                    memcpy(v3009, v3007, (uint32_t)v3006 << 3);
                }
                if (v3007 != NULL) {
                    sub_144d9c130(((uint64_t)(v3007)));
                }
                v3005->f0xf0a_16 = v3006 + 4;
                v3005->f0xf00_64 = (uint64_t)v3009;
                v3008 = v3005->f0xf08_16;
                v3002 = *(uint32_u *)&local_ee0[4];
            }
            v3005->f0xf08_16 = v3008 + 1;
            v2999 = *(ptr_u *)&local_fc8[64];
            *(uint64_u *)(((char *)(v3009)) + ((uint64_t)(uint16_t)v3008 << 3)) = v3003;
            v3004->f0xf6_8 = 1;
        continue_b2436:
            v3001 = v3001 + 1;
        } while (v3001 < v3002);
    }
    v3010 = ((struct s_141f128f0_1158 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_fc8[56] + ((uint64_t)(*(uint32_u *)v2999 - 1) << 3))));
    v3010->f0xd8_32 = v3010->f0xd8_32 | 0x4000;
    v3010->f0x73_16 = 513;
    v3010->f0x75_8 = 16;
    v3010->f0xc8_8 = 2;
    v3011 = (struct s_141f128f0_1159 *)v3010->f0xe8_64;
    if (v3011 != NULL) {
        v3012 = v3011->f0x60_64;
        if (v3012 != 0) {
            ((fn_t)v3012)(((uint64_t)v3011 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3011, 104);
    }
    v3013 = (struct s_141f128f0_1159 *)sub_144f97130(104);
    if (v3013 != NULL) {
        v3013->f0x50_64 = (uint64_t)sub_140004810;
        v3013->f0x58_64 = (uint64_t)sub_145955790;
        v3013->f0x60_64 = (uint64_t)sub_140004380;
    }
    v3010->f0xe8_64 = (uint64_t)v3013;
    *(ptr_u *)local_ce0 = local_e08;
    *(ptr_u *)&local_ce0[8] = (void *)sub_143e5f6a0;
    *(ptr_u *)&local_ce0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_ce0[24] = (void *)sub_140004380;
    sub_141c86590(local_ce0, 0xdbc1d9db, 0);
    v3014 = *(ptr_u *)&local_fc8[56];
    v3015 = *(uint32_u *)v2999 - 1;
    v3016 = ((struct s_141f128f0_1160 *)(*(ptr_u *)(*(uint64_u *)v3014 + (v3015 << 3))));
    v3017 = (struct s_141f128f0_1162 *)sub_144f2e340(((void *)(*(uint64_u *)(v3016->f0x80_64 + 32))), v3016->f0x88_32);
    v3018 = v3017->f0xf08_16;
    v3019 = (void *)v3017->f0xf00_64;
    if (v3018 != v3017->f0xf0a_16) {
        v3020 = v3018;
        v3021 = v3019;
    } else {
        v3021 = (void *)sub_144d9c140(8, ((uint64_t)v3018 << 3) + 32);
        if (v3018 != 0) {
            memcpy(v3021, v3019, (uint32_t)v3018 << 3);
        }
        if (v3019 != NULL) {
            sub_144d9c130(((uint64_t)(v3019)));
        }
        v3022 = *(ptr_u *)&local_fc8[64];
        v3017->f0xf0a_16 = v3018 + 4;
        v3017->f0xf00_64 = (uint64_t)v3021;
        v3020 = v3017->f0xf08_16;
        v3014 = *(ptr_u *)&local_fc8[56];
        v3015 = *(uint32_u *)v3022 - 1;
    }
    v3023 = *(uint64_u *)&local_fc8[80];
    v3017->f0xf08_16 = v3020 + 1;
    *(uint64_u *)(((char *)(v3021)) + ((uint64_t)(uint16_t)v3020 << 3)) = v3023;
    v3016->f0xf6_8 = 1;
    v3024 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(*(uint64_u *)v3014 + (v3015 << 3))));
    v3025 = (struct s_141f128f0_1165 *)sub_144f2e340(((void *)(*(uint64_u *)(v3024->f0x80_64 + 32))), v3024->f0x88_32);
    v3026 = v3025->f0xf08_16;
    v3027 = (void *)v3025->f0xf00_64;
    if (v3026 != v3025->f0xf0a_16) {
        v3028 = v3026;
        v3029 = v3027;
    } else {
        v3029 = (void *)sub_144d9c140(8, ((uint64_t)v3026 << 3) + 32);
        if (v3026 != 0) {
            memcpy(v3029, v3027, (uint32_t)v3026 << 3);
        }
        if (v3027 != NULL) {
            sub_144d9c130(((uint64_t)(v3027)));
        }
        v3025->f0xf0a_16 = v3026 + 4;
        v3025->f0xf00_64 = (uint64_t)v3029;
        v3028 = v3025->f0xf08_16;
    }
    v3030 = *(uint64_u *)&local_fc8[128];
    v3025->f0xf08_16 = v3028 + 1;
    *(uint64_u *)(((char *)(v3029)) + ((uint64_t)(uint16_t)v3028 << 3)) = v3030;
    v3024->f0xf6_8 = 1;
    v3031 = *(uint32_u *)&local_ee0[4];
    if (v3031 != 0) {
        v3032 = 0;
        v3033 = v3031;
        do {
            v3034 = *(uint64_u *)(local_fc8 + (v3032 << 3) + 240);
            if (v3034 == 0) goto continue_b2468;
            v3035 = ((struct s_140141730_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_fc8[56] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_fc8[64] - 1) << 3))));
            v3036 = (struct s_141f128f0_1168 *)sub_144f2e340(((void *)(*(uint64_u *)(v3035->f0x80_64 + 32))), v3035->f0x88_32);
            v3037 = v3036->f0xf08_16;
            v3038 = (void *)v3036->f0xf00_64;
            if (v3037 != v3036->f0xf0a_16) {
                v3039 = v3037;
                v3040 = v3038;
            } else {
                v3040 = (void *)sub_144d9c140(8, ((uint64_t)v3037 << 3) + 32);
                if (v3037 != 0) {
                    memcpy(v3040, v3038, (uint32_t)v3037 << 3);
                }
                if (v3038 != NULL) {
                    sub_144d9c130(((uint64_t)(v3038)));
                }
                v3036->f0xf0a_16 = v3037 + 4;
                v3036->f0xf00_64 = (uint64_t)v3040;
                v3039 = v3036->f0xf08_16;
                v3033 = *(uint32_u *)&local_ee0[4];
            }
            v3036->f0xf08_16 = v3039 + 1;
            *(uint64_u *)(((char *)(v3040)) + ((uint64_t)(uint16_t)v3039 << 3)) = v3034;
            v3035->f0xf6_8 = 1;
        continue_b2468:
            v3032 = v3032 + 1;
        } while (v3032 < v3033);
    }
    v3041 = *(ptr_u *)&local_fc8[64];
    v3042 = ((struct s_141e20720_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_fc8[56] + ((uint64_t)(*(uint32_u *)v3041 - 1) << 3))));
    v3042->f0xd8_32 = (v3042->f0xd8_32 & 0xffff3fff) | 0x4000;
    v3042->f0x73_16 = 1;
    v3042->f0x75_8 = 1;
    v3042->f0xc8_8 = 0;
    v3043 = (struct s_141f128f0_1170 *)v3042->f0xe8_64;
    if (v3043 != NULL) {
        v3044 = v3043->f0x60_64;
        if (v3044 != 0) {
            ((fn_t)v3044)(((uint64_t)v3043 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3043, 104);
    }
    v3045 = (struct s_141f128f0_1170 *)sub_144f97130(104);
    if (v3045 != NULL) {
        v3045->f0x50_64 = (uint64_t)sub_143e5f6b0;
        v3045->f0x58_64 = (uint64_t)sub_145955790;
        v3045->f0x60_64 = (uint64_t)sub_140004380;
    }
    v3042->f0xe8_64 = (uint64_t)v3045;
    *(ptr_u *)local_d00 = local_e08;
    *(ptr_u *)&local_d00[8] = (void *)sub_143e5f6c0;
    *(ptr_u *)&local_d00[16] = (void *)sub_140004380;
    *(ptr_u *)&local_d00[24] = (void *)sub_140004380;
    v3046 = (struct s_141c86590_16 *)sub_141c86590(local_d00, 0x9bd42cf, 0);
    v3047 = *(ptr_u *)&local_fc8[56];
    v3048 = *(uint32_u *)v3041 - 1;
    v3049 = ((struct s_141f128f0_1171 *)(*(ptr_u *)(*(uint64_u *)v3047 + (v3048 << 3))));
    v3050 = (struct s_141f128f0_1173 *)sub_144f2e340(((void *)(*(uint64_u *)(v3049->f0x80_64 + 32))), v3049->f0x88_32);
    v3051 = v3050->f0xf08_16;
    v3052 = (void *)v3050->f0xf00_64;
    if (v3051 != v3050->f0xf0a_16) {
        v3053 = v3051;
        v3054 = v3052;
    } else {
        v3054 = (void *)sub_144d9c140(8, ((uint64_t)v3051 << 3) + 32);
        if (v3051 != 0) {
            memcpy(v3054, v3052, (uint32_t)v3051 << 3);
        }
        if (v3052 != NULL) {
            sub_144d9c130(((uint64_t)(v3052)));
        }
        v3055 = *(ptr_u *)&local_fc8[64];
        v3050->f0xf0a_16 = v3051 + 4;
        v3050->f0xf00_64 = (uint64_t)v3054;
        v3053 = v3050->f0xf08_16;
        v3047 = *(ptr_u *)&local_fc8[56];
        v3048 = *(uint32_u *)v3055 - 1;
    }
    v3056 = *(uint64_u *)&local_fc8[88];
    v3050->f0xf08_16 = v3053 + 1;
    *(uint64_u *)(((char *)(v3054)) + ((uint64_t)(uint16_t)v3053 << 3)) = v3056;
    v3049->f0xf6_8 = 1;
    v3057 = *(ptr_u *)&local_fc8[64];
    v3058 = ((struct s_141e20720_36 *)(*(ptr_u *)(*(uint64_u *)v3047 + (v3048 << 3))));
    v3058->f0xd8_32 = (v3058->f0xd8_32 & 0xffff3fff) | 0x4000;
    v3058->f0x73_16 = 513;
    v3058->f0x75_8 = 16;
    v3058->f0xc8_8 = 2;
    v3059 = (struct s_141f128f0_1175 *)v3058->f0xe8_64;
    if (v3059 != NULL) {
        v3060 = v3059->f0x60_64;
        if (v3060 != 0) {
            ((fn_t)v3060)(((uint64_t)v3059 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3059, 104);
    }
    v3061 = (struct s_141f128f0_1175 *)sub_144f97130(104);
    if (v3061 != NULL) {
        v3061->f0x50_64 = (uint64_t)sub_143e5f6d0;
        v3061->f0x58_64 = (uint64_t)sub_145955790;
        v3061->f0x60_64 = (uint64_t)sub_140004380;
    }
    v3058->f0xe8_64 = (uint64_t)v3061;
    *(ptr_u *)local_d20 = local_e08;
    *(ptr_u *)&local_d20[8] = (void *)sub_143e5f6e0;
    *(ptr_u *)&local_d20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_d20[24] = (void *)sub_140004380;
    v3062 = (struct s_141c86590_16 *)sub_141c86590(local_d20, 0xef45fb3a, 0);
    v3063 = *(uint32_u *)v3057;
    v3064 = *(ptr_u *)&local_fc8[56];
    *(ptr_u *)&local_fc8[152] = v3062;
    v3065 = v3063 - 1;
    v3066 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(*(uint64_u *)v3064 + (v3065 << 3))));
    v3067 = (struct s_141f128f0_1178 *)sub_144f2e340(((void *)(*(uint64_u *)(v3066->f0x80_64 + 32))), v3066->f0x88_32);
    v3068 = v3067->f0xf08_16;
    v3069 = (void *)v3067->f0xf00_64;
    if (v3068 != v3067->f0xf0a_16) {
        v3070 = v3068;
        v3071 = v3069;
    } else {
        v3071 = (void *)sub_144d9c140(8, ((uint64_t)v3068 << 3) + 32);
        if (v3068 != 0) {
            memcpy(v3071, v3069, (uint32_t)v3068 << 3);
        }
        if (v3069 != NULL) {
            sub_144d9c130(((uint64_t)(v3069)));
        }
        v3072 = *(ptr_u *)&local_fc8[64];
        v3067->f0xf0a_16 = v3068 + 4;
        v3067->f0xf00_64 = (uint64_t)v3071;
        v3070 = v3067->f0xf08_16;
        v3064 = *(ptr_u *)&local_fc8[56];
        v3065 = *(uint32_u *)v3072 - 1;
    }
    v3073 = *(uint64_u *)&local_fc8[88];
    v3067->f0xf08_16 = v3070 + 1;
    *(uint64_u *)(((char *)(v3071)) + ((uint64_t)(uint16_t)v3070 << 3)) = v3073;
    v3066->f0xf6_8 = 1;
    v3074 = ((struct s_140141730_0 *)(*(ptr_u *)(*(uint64_u *)v3064 + (v3065 << 3))));
    v3075 = (struct s_141f128f0_1181 *)sub_144f2e340(((void *)(*(uint64_u *)(v3074->f0x80_64 + 32))), v3074->f0x88_32);
    v3076 = v3075->f0xf08_16;
    v3077 = (void *)v3075->f0xf00_64;
    if (v3076 != v3075->f0xf0a_16) {
        v3078 = v3076;
        v3079 = v3077;
        v3080 = *(ptr_u *)&local_fc8[64];
    } else {
        v3079 = (void *)sub_144d9c140(8, ((uint64_t)v3076 << 3) + 32);
        if (v3076 != 0) {
            memcpy(v3079, v3077, (uint32_t)v3076 << 3);
        }
        if (v3077 != NULL) {
            sub_144d9c130(((uint64_t)(v3077)));
        }
        v3075->f0xf0a_16 = v3076 + 4;
        v3080 = *(ptr_u *)&local_fc8[64];
        v3075->f0xf00_64 = (uint64_t)v3079;
        v3078 = v3075->f0xf08_16;
        v3065 = *(uint32_u *)v3080 - 1;
    }
    v3081 = *(ptr_u *)&local_fc8[56];
    v3075->f0xf08_16 = v3078 + 1;
    *(ptr_u *)(((char *)(v3079)) + ((uint64_t)(uint16_t)v3078 << 3)) = v3046;
    v3074->f0xf6_8 = 1;
    v3082 = ((struct s_141f128f0_1182 *)(*(ptr_u *)(*(uint64_u *)v3081 + (v3065 << 3))));
    v3082->f0xd8_32 = (v3082->f0xd8_32 & 0xffff3fff) | 0x4000;
    v3082->f0x73_16 = 1;
    v3082->f0x75_8 = 16;
    v3082->f0xc8_8 = 0;
    v3083 = (struct s_141f128f0_1183 *)v3082->f0xe8_64;
    if (v3083 != NULL) {
        v3084 = v3083->f0x60_64;
        if (v3084 != 0) {
            ((fn_t)v3084)(((uint64_t)v3083 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3083, 104);
    }
    v3085 = (struct s_141f128f0_1183 *)sub_144f97130(104);
    if (v3085 != NULL) {
        v3085->f0x50_64 = (uint64_t)sub_143e5f6d0;
        v3085->f0x58_64 = (uint64_t)sub_145955790;
        v3085->f0x60_64 = (uint64_t)sub_140004380;
    }
    v3082->f0xe8_64 = (uint64_t)v3085;
    *(ptr_u *)local_d40 = local_e08;
    *(ptr_u *)&local_d40[8] = (void *)sub_143e5f6f0;
    *(ptr_u *)&local_d40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_d40[24] = (void *)sub_140004380;
    v3086 = (struct s_141c86590_16 *)sub_141c86590(local_d40, 0x60df726b, 0);
    v3087 = *(uint32_u *)v3080;
    v3088 = *(ptr_u *)&local_fc8[56];
    *(ptr_u *)&local_fc8[80] = v3086;
    v3089 = v3087 - 1;
    v3090 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)v3088 + (v3089 << 3))));
    v3091 = (struct s_141f128f0_1186 *)sub_144f2e340(((void *)(*(uint64_u *)(v3090->f0x80_64 + 32))), v3090->f0x88_32);
    v3092 = v3091->f0xf08_16;
    v3093 = (void *)v3091->f0xf00_64;
    if (v3092 != v3091->f0xf0a_16) {
        v3094 = v3092;
        v3095 = v3093;
    } else {
        v3095 = (void *)sub_144d9c140(8, ((uint64_t)v3092 << 3) + 32);
        if (v3092 != 0) {
            memcpy(v3095, v3093, (uint32_t)v3092 << 3);
        }
        if (v3093 != NULL) {
            sub_144d9c130(((uint64_t)(v3093)));
        }
        v3096 = *(ptr_u *)&local_fc8[64];
        v3091->f0xf0a_16 = v3092 + 4;
        v3091->f0xf00_64 = (uint64_t)v3095;
        v3094 = v3091->f0xf08_16;
        v3088 = *(ptr_u *)&local_fc8[56];
        v3089 = *(uint32_u *)v3096 - 1;
    }
    v3097 = *(uint64_u *)&local_fc8[88];
    v3091->f0xf08_16 = v3094 + 1;
    *(uint64_u *)(((char *)(v3095)) + ((uint64_t)(uint16_t)v3094 << 3)) = v3097;
    v3090->f0xf6_8 = 1;
    v3098 = ((struct s_141f128f0_1187 *)(*(ptr_u *)(*(uint64_u *)v3088 + (v3089 << 3))));
    v3099 = (struct s_141f128f0_1189 *)sub_144f2e340(((void *)(*(uint64_u *)(v3098->f0x80_64 + 32))), v3098->f0x88_32);
    v3100 = v3099->f0xf08_16;
    v3101 = (void *)v3099->f0xf00_64;
    if (v3100 != v3099->f0xf0a_16) {
        v3102 = v3100;
        v3103 = v3101;
    } else {
        v3103 = (void *)sub_144d9c140(8, ((uint64_t)v3100 << 3) + 32);
        if (v3100 != 0) {
            memcpy(v3103, v3101, (uint32_t)v3100 << 3);
        }
        if (v3101 != NULL) {
            sub_144d9c130(((uint64_t)(v3101)));
        }
        v3104 = *(ptr_u *)&local_fc8[64];
        v3099->f0xf0a_16 = v3100 + 4;
        v3099->f0xf00_64 = (uint64_t)v3103;
        v3102 = v3099->f0xf08_16;
        v3088 = *(ptr_u *)&local_fc8[56];
        v3089 = *(uint32_u *)v3104 - 1;
    }
    v3099->f0xf08_16 = v3102 + 1;
    *(ptr_u *)(((char *)(v3103)) + ((uint64_t)(uint16_t)v3102 << 3)) = v3046;
    v3098->f0xf6_8 = 1;
    v3105 = *(ptr_u *)&local_fc8[64];
    v3106 = ((struct s_141f128f0_1190 *)(*(ptr_u *)(*(uint64_u *)v3088 + (v3089 << 3))));
    v3106->f0xd8_32 = (v3106->f0xd8_32 & 0xffff3fff) | 0x4000;
    v3106->f0x73_16 = 1;
    v3106->f0x75_8 = 5;
    v3106->f0xc8_8 = 0;
    v3107 = (struct s_141f128f0_1191 *)v3106->f0xe8_64;
    if (v3107 != NULL) {
        v3108 = v3107->f0x60_64;
        if (v3108 != 0) {
            ((fn_t)v3108)(((uint64_t)v3107 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3107, 104);
    }
    v3109 = (struct s_141f128f0_1191 *)sub_144f97130(104);
    if (v3109 != NULL) {
        v3109->f0x50_64 = (uint64_t)sub_143e5f700;
        v3109->f0x58_64 = (uint64_t)sub_145955790;
        v3109->f0x60_64 = (uint64_t)sub_140004380;
    }
    v3106->f0xe8_64 = (uint64_t)v3109;
    *(ptr_u *)local_d60 = local_e08;
    *(ptr_u *)&local_d60[8] = (void *)sub_143e5f710;
    *(ptr_u *)&local_d60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_d60[24] = (void *)sub_140004380;
    v3110 = (struct s_141c86590_16 *)sub_141c86590(local_d60, 0x415d92b1, 0);
    v3111 = *(ptr_u *)&local_fc8[56];
    v3112 = *(uint32_u *)v3105 - 1;
    v3113 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)v3111 + (v3112 << 3))));
    v3114 = (struct s_141f128f0_1194 *)sub_144f2e340(((void *)(*(uint64_u *)(v3113->f0x80_64 + 32))), v3113->f0x88_32);
    v3115 = v3114->f0xf08_16;
    v3116 = (void *)v3114->f0xf00_64;
    if (v3115 != v3114->f0xf0a_16) {
        v3117 = v3115;
        v3118 = v3116;
    } else {
        v3118 = (void *)sub_144d9c140(8, ((uint64_t)v3115 << 3) + 32);
        if (v3115 != 0) {
            memcpy(v3118, v3116, (uint32_t)v3115 << 3);
        }
        if (v3116 != NULL) {
            sub_144d9c130(((uint64_t)(v3116)));
        }
        v3119 = *(ptr_u *)&local_fc8[64];
        v3114->f0xf0a_16 = v3115 + 4;
        v3114->f0xf00_64 = (uint64_t)v3118;
        v3117 = v3114->f0xf08_16;
        v3111 = *(ptr_u *)&local_fc8[56];
        v3112 = *(uint32_u *)v3119 - 1;
    }
    v3120 = *(uint64_u *)&local_fc8[88];
    v3114->f0xf08_16 = v3117 + 1;
    *(uint64_u *)(((char *)(v3118)) + ((uint64_t)(uint16_t)v3117 << 3)) = v3120;
    v3113->f0xf6_8 = 1;
    v3121 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    v3122 = ((struct s_141f128f0_1195 *)(*(ptr_u *)(*(uint64_u *)v3111 + (v3112 << 3))));
    v3122->f0xd8_32 = (v3122->f0xd8_32 & 0xffff3fff) | 0x4000;
    v3122->f0x73_16 = 1;
    v3122->f0x75_8 = 16;
    v3122->f0xc8_8 = 0;
    v3123 = (struct s_141f128f0_1196 *)v3122->f0xe8_64;
    if (v3123 != NULL) {
        v3124 = v3123->f0x60_64;
        if (v3124 != 0) {
            ((fn_t)v3124)(((uint64_t)v3123 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3123, 104);
    }
    v3125 = (struct s_141f128f0_1196 *)sub_144f97130(104);
    if (v3125 != NULL) {
        v3125->f0x50_64 = (uint64_t)sub_143e5f720;
        v3125->f0x58_64 = (uint64_t)sub_145955790;
        v3125->f0x60_64 = (uint64_t)sub_140004380;
    }
    v3122->f0xe8_64 = (uint64_t)v3125;
    sub_1421c25a0(((struct s_140141730_0 *)(v3121)), 1, 0xf846ada3);
    v3126 = *(uint64_u *)(v3121->f0x40_64 + ((uint64_t)(v3121->f0x3c_32 - 1) << 3)) + 216;
    v3127 = *(uint32_u *)v3126;
    *(uint32_u *)v3126 = (v3127 & 0xffff3fff) | 0x4000;
    ((void (*)(FD_ANYARGS))sub_141f658a0)((uint8_t)v3127);
    *(ptr_u *)local_d80 = local_e08;
    *(ptr_u *)&local_d80[8] = (void *)sub_140004870;
    *(ptr_u *)&local_d80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_d80[24] = (void *)sub_140004380;
    sub_141c86590(local_d80, 0xd3ea6f43, 0);
    v3128 = v3121->f0x3c_32 - 1;
    v3129 = ((struct s_141f128f0_1198 *)(*(ptr_u *)(v3121->f0x40_64 + (v3128 << 3))));
    v3130 = (struct s_141f128f0_1200 *)sub_144f2e340(((void *)(*(uint64_u *)(v3129->f0x80_64 + 32))), v3129->f0x88_32);
    v3131 = v3130->f0xf08_16;
    v3132 = (void *)v3130->f0xf00_64;
    if (v3131 != v3130->f0xf0a_16) {
        v3133 = v3131;
        v3134 = v3132;
    } else {
        v3134 = (void *)sub_144d9c140(8, ((uint64_t)v3131 << 3) + 32);
        if (v3131 != 0) {
            memcpy(v3134, v3132, (uint32_t)v3131 << 3);
        }
        if (v3132 != NULL) {
            sub_144d9c130(((uint64_t)(v3132)));
        }
        v3135 = *(ptr_u *)&local_fc8[64];
        v3130->f0xf0a_16 = v3131 + 4;
        v3130->f0xf00_64 = (uint64_t)v3134;
        v3133 = v3130->f0xf08_16;
        v3128 = *(uint32_u *)v3135 - 1;
    }
    v3136 = *(uint64_u *)&local_fc8[88];
    v3137 = *(ptr_u *)&local_fc8[56];
    v3130->f0xf08_16 = v3133 + 1;
    *(uint64_u *)(((char *)(v3134)) + ((uint64_t)(uint16_t)v3133 << 3)) = v3136;
    v3129->f0xf6_8 = 1;
    v3138 = ((struct s_141f128f0_1201 *)(*(ptr_u *)(*(uint64_u *)v3137 + (v3128 << 3))));
    v3139 = (struct s_141f128f0_1203 *)sub_144f2e340(((void *)(*(uint64_u *)(v3138->f0x80_64 + 32))), v3138->f0x88_32);
    v3140 = v3139->f0xf08_16;
    v3141 = (void *)v3139->f0xf00_64;
    if (v3140 != v3139->f0xf0a_16) {
        v3142 = v3140;
        v3143 = v3141;
    } else {
        v3143 = (void *)sub_144d9c140(8, ((uint64_t)v3140 << 3) + 32);
        if (v3140 != 0) {
            memcpy(v3143, v3141, (uint32_t)v3140 << 3);
        }
        if (v3141 != NULL) {
            sub_144d9c130(((uint64_t)(v3141)));
        }
        v3144 = *(ptr_u *)&local_fc8[64];
        v3139->f0xf0a_16 = v3140 + 4;
        v3139->f0xf00_64 = (uint64_t)v3143;
        v3142 = v3139->f0xf08_16;
        v3137 = *(ptr_u *)&local_fc8[56];
        v3128 = *(uint32_u *)v3144 - 1;
    }
    v3145 = *(uint64_u *)&local_fc8[80];
    v3139->f0xf08_16 = v3142 + 1;
    *(uint64_u *)(((char *)(v3143)) + ((uint64_t)(uint16_t)v3142 << 3)) = v3145;
    v3138->f0xf6_8 = 1;
    v3146 = ((struct s_141f128f0_1204 *)(*(ptr_u *)(*(uint64_u *)v3137 + (v3128 << 3))));
    v3147 = (struct s_141f128f0_1206 *)sub_144f2e340(((void *)(*(uint64_u *)(v3146->f0x80_64 + 32))), v3146->f0x88_32);
    v3148 = v3147->f0xf08_16;
    v3149 = (void *)v3147->f0xf00_64;
    if (v3148 != v3147->f0xf0a_16) {
        v3150 = v3148;
        v3151 = v3149;
    } else {
        v3151 = (void *)sub_144d9c140(8, ((uint64_t)v3148 << 3) + 32);
        if (v3148 != 0) {
            memcpy(v3151, v3149, (uint32_t)v3148 << 3);
        }
        if (v3149 != NULL) {
            sub_144d9c130(((uint64_t)(v3149)));
        }
        v3152 = *(ptr_u *)&local_fc8[64];
        v3147->f0xf0a_16 = v3148 + 4;
        v3147->f0xf00_64 = (uint64_t)v3151;
        v3150 = v3147->f0xf08_16;
        v3137 = *(ptr_u *)&local_fc8[56];
        v3128 = *(uint32_u *)v3152 - 1;
    }
    v3147->f0xf08_16 = v3150 + 1;
    *(ptr_u *)(((char *)(v3151)) + ((uint64_t)(uint16_t)v3150 << 3)) = v3110;
    v3146->f0xf6_8 = 1;
    v3153 = ((struct s_141f128f0_1207 *)(*(ptr_u *)(*(uint64_u *)v3137 + (v3128 << 3))));
    v3154 = (struct s_141f128f0_1209 *)sub_144f2e340(((void *)(*(uint64_u *)(v3153->f0x80_64 + 32))), v3153->f0x88_32);
    v3155 = v3154->f0xf08_16;
    v3156 = (void *)v3154->f0xf00_64;
    if (v3155 != v3154->f0xf0a_16) {
        v3157 = v3155;
        v3158 = v3156;
        v3159 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
    } else {
        v3158 = (void *)sub_144d9c140(8, ((uint64_t)v3155 << 3) + 32);
        v3159 = ((struct class_14655cec0 *)(*(ptr_u *)&local_fc8[72]));
        if (v3155 != 0) {
            memcpy(v3158, v3156, (uint32_t)v3155 << 3);
        }
        if (v3156 != NULL) {
            sub_144d9c130(((uint64_t)(v3156)));
        }
        v3160 = *(ptr_u *)&local_fc8[64];
        v3154->f0xf0a_16 = v3155 + 4;
        v3154->f0xf00_64 = (uint64_t)v3158;
        v3157 = v3154->f0xf08_16;
        v3137 = *(ptr_u *)&local_fc8[56];
        v3128 = *(uint32_u *)v3160 - 1;
    }
    v3161 = *(uint64_u *)&local_fc8[152];
    v3154->f0xf08_16 = v3157 + 1;
    *(uint64_u *)(((char *)(v3158)) + ((uint64_t)(uint16_t)v3157 << 3)) = v3161;
    v3153->f0xf6_8 = 1;
    v3162 = ((struct s_141f128f0_1210 *)(*(ptr_u *)(*(uint64_u *)v3137 + (v3128 << 3))));
    v3162->f0xd8_32 = v3162->f0xd8_32 | 0x4000;
    v3162->f0x73_16 = 1;
    v3162->f0x75_8 = 16;
    v3162->f0xc8_8 = 0;
    v3163 = (struct s_141f128f0_1211 *)v3162->f0xe8_64;
    if (v3163 != NULL) {
        v3164 = v3163->f0x60_64;
        if (v3164 != 0) {
            ((fn_t)v3164)(((uint64_t)v3163 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3163, 104);
    }
    v3165 = (struct s_141f128f0_1211 *)sub_144f97130(104);
    if (v3165 != NULL) {
        v3165->f0x50_64 = (uint64_t)sub_140004810;
        v3165->f0x58_64 = (uint64_t)sub_145955790;
        v3165->f0x60_64 = (uint64_t)sub_140004380;
    }
    v3162->f0xe8_64 = (uint64_t)v3165;
    *(ptr_u *)local_da0 = local_e08;
    *(ptr_u *)&local_da0[8] = (void *)sub_14088add0;
    *(ptr_u *)&local_da0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_da0[24] = (void *)sub_140004380;
    sub_141c86590(local_da0, 0x1a13fcab, 0);
    v3166 = *(uint32_u *)*(uint64_u *)&local_fc8[64] - 1;
    v3167 = ((struct s_141f128f0_1212 *)(*(ptr_u *)(*(uint64_u *)v3137 + (v3166 << 3))));
    v3168 = (struct s_141f128f0_1214 *)sub_144f2e340(((void *)(*(uint64_u *)(v3167->f0x80_64 + 32))), v3167->f0x88_32);
    v3169 = v3168->f0xf08_16;
    v3170 = (void *)v3168->f0xf00_64;
    if (v3169 != v3168->f0xf0a_16) {
        v3171 = v3169;
        v3172 = v3170;
    } else {
        v3172 = (void *)sub_144d9c140(8, ((uint64_t)v3169 << 3) + 32);
        if (v3169 != 0) {
            memcpy(v3172, v3170, (uint32_t)v3169 << 3);
        }
        if (v3170 != NULL) {
            sub_144d9c130(((uint64_t)(v3170)));
        }
        v3173 = *(ptr_u *)&local_fc8[64];
        v3168->f0xf0a_16 = v3169 + 4;
        v3168->f0xf00_64 = (uint64_t)v3172;
        v3171 = v3168->f0xf08_16;
        v3137 = *(ptr_u *)&local_fc8[56];
        v3166 = *(uint32_u *)v3173 - 1;
    }
    v3174 = *(uint64_u *)&local_fc8[136];
    v3168->f0xf08_16 = v3171 + 1;
    *(uint64_u *)(((char *)(v3172)) + ((uint64_t)(uint16_t)v3171 << 3)) = v3174;
    v3167->f0xf6_8 = 1;
    v3175 = ((struct s_141f128f0_1215 *)(*(ptr_u *)(*(uint64_u *)v3137 + (v3166 << 3))));
    v3176 = (struct s_141f128f0_1217 *)sub_144f2e340(((void *)(*(uint64_u *)(v3175->f0x80_64 + 32))), v3175->f0x88_32);
    v3177 = v3176->f0xf08_16;
    v3178 = (void *)v3176->f0xf00_64;
    if (v3177 != v3176->f0xf0a_16) {
        v3179 = v3177;
        v3180 = v3178;
    } else {
        v3180 = (void *)sub_144d9c140(8, ((uint64_t)v3177 << 3) + 32);
        if (v3177 != 0) {
            memcpy(v3180, v3178, (uint32_t)v3177 << 3);
        }
        if (v3178 != NULL) {
            sub_144d9c130(((uint64_t)(v3178)));
        }
        v3181 = *(ptr_u *)&local_fc8[64];
        v3176->f0xf0a_16 = v3177 + 4;
        v3176->f0xf00_64 = (uint64_t)v3180;
        v3179 = v3176->f0xf08_16;
        v3166 = *(uint32_u *)v3181 - 1;
    }
    v3182 = *(uint64_u *)&local_fc8[104];
    v3176->f0xf08_16 = v3179 + 1;
    *(uint64_u *)(((char *)(v3180)) + ((uint64_t)(uint16_t)v3179 << 3)) = v3182;
    v3175->f0xf6_8 = 1;
    v3183 = *(uint64_u *)(v3159->f0x40_64 + (v3166 << 3)) + 216;
    *(uint32_u *)v3183 = *(uint32_u *)v3183 | 0x4000;
    *(ptr_u *)local_dc0 = local_e08;
    *(ptr_u *)&local_dc0[8] = (void *)sub_143e5f730;
    *(ptr_u *)&local_dc0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_dc0[24] = (void *)sub_140004380;
    sub_141c86590(local_dc0, 0xd0e6083e, 0);
    v3184 = *(uint64_u *)(v3159->f0x40_64 + ((uint64_t)(v3159->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v3184 = *(uint32_u *)v3184 | 0x4000;
    sub_1421c2730(((struct s_140141730_0 *)(v3159)), ((struct class_146186550 *)(v3159)), 0x1694bab);
    sub_140141810(((struct s_140141730_0 *)(v3159)));
    sub_140141710();
    return;
}
