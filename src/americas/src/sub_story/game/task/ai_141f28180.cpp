#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f28180.h"
#include "americas/src/sub_story/game/scene/scene_140004200.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/renderer/renderer_140034460.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/audio/audio_14004bd50.h"
#include "americas/src/sub_story/game/audio/audio_140073460.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_14008e710.h"
#include "americas/src/sub_story/game/system/system_1400ea3f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140229330.h"
#include "americas/src/sub_story/game/network/network_1402665b0.h"
#include "americas/src/sub_story/game/task/ai_1402b7e10.h"
#include "americas/src/sub_story/game/network/network_140307120.h"
#include "americas/src/sub_story/game/streaming/streaming_140310fe0.h"
#include "americas/src/sub_story/game/audio/audio_140327de0.h"
#include "americas/src/sub_story/game/system/system_14032a820.h"
#include "americas/src/sub_story/game/system/system_14032b3d0.h"
#include "americas/src/sub_story/game/system/system_14032cd60.h"
#include "americas/src/sub_story/game/physics/physics_14032cde0.h"
#include "americas/src/sub_story/game/physics/physics_14032ce60.h"
#include "americas/src/sub_story/game/physics/physics_140330950.h"
#include "americas/src/sub_story/game/physics/physics_140334170.h"
#include "americas/src/sub_story/game/scene/scene_140344780.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/network/network_140421810.h"
#include "americas/src/sub_story/game/camera/camera_140440690.h"
#include "americas/src/sub_story/game/camera/camera_1404406b0.h"
#include "americas/src/sub_story/game/task/ai_14045f410.h"
#include "americas/src/sub_story/game/peds/peds_1404b7920.h"
#include "americas/src/sub_story/game/scene/scene_14052f370.h"
#include "americas/src/sub_story/game/scene/scene_140536860.h"
#include "americas/src/sub_story/game/task/ai_140547ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_140550ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c7ea0.h"
#include "americas/src/sub_story/game/physics/physics_14060a3e0.h"
#include "americas/src/sub_story/game/script/script_140651d00.h"
#include "americas/src/sub_story/game/stats/stats_140653990.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_140793f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793f90.h"
#include "americas/src/sub_story/game/network/network_14079be10.h"
#include "americas/src/sub_story/game/network/network_14079be70.h"
#include "americas/src/sub_story/game/network/network_14079bed0.h"
#include "americas/src/sub_story/game/network/network_14079bf30.h"
#include "americas/src/sub_story/game/network/network_14079bf90.h"
#include "americas/src/sub_story/game/animation/animation_1407ce880.h"
#include "americas/src/sub_story/game/audio/audio_14089b680.h"
#include "americas/src/sub_story/game/script/script_14089ff00.h"
#include "americas/src/sub_story/game/frontend/frontend_1408aadb0.h"
#include "americas/src/sub_story/game/system/system_1408b9290.h"
#include "americas/src/sub_story/game/camera/camera_140a0fbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a763a0.h"
#include "americas/src/sub_story/game/scene/scene_140a79080.h"
#include "americas/src/sub_story/game/scene/scene_140a82980.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/script/script_140aee410.h"
#include "americas/src/sub_story/game/script/script_140aef550.h"
#include "americas/src/sub_story/game/audio/audio_140b479d0.h"
#include "americas/src/sub_story/game/text/text_140b5f960.h"
#include "americas/src/sub_story/game/renderer/renderer_140b9b100.h"
#include "americas/src/sub_story/game/peds/peds_140bb47c0.h"
#include "americas/src/sub_story/game/physics/physics_140c12c70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c14b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70270.h"
#include "americas/src/sub_story/game/frontend/frontend_140c88c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9d70.h"
#include "americas/src/sub_story/game/audio/audio_140d31100.h"
#include "americas/src/sub_story/game/network/network_140d34dc0.h"
#include "americas/src/sub_story/game/network/network_140d44010.h"
#include "americas/src/sub_story/game/audio/audio_140d7fbd0.h"
#include "americas/src/sub_story/game/audio/audio_140d86140.h"
#include "americas/src/sub_story/game/physics/physics_140dbfcc0.h"
#include "americas/src/sub_story/game/camera/camera_140dc48a0.h"
#include "americas/src/sub_story/game/audio/audio_140dc5570.h"
#include "americas/src/sub_story/game/peds/peds_140de1d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea1b00.h"
#include "americas/src/sub_story/game/system/system_140f2e3e0.h"
#include "americas/src/sub_story/game/task/ai_140fe5830.h"
#include "americas/src/sub_story/game/audio/audio_1410e0c50.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_141d07dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/task/ai_141d3f780.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecb340.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed3b20.h"
#include "americas/src/sub_story/game/task/ai_141ef2910.h"
#include "americas/src/sub_story/game/task/ai_141ef8b50.h"
#include "americas/src/sub_story/game/task/ai_141f04cd0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420356a0.h"
#include "americas/src/sub_story/game/network/network_142096e10.h"
#include "americas/src/sub_story/game/network/network_142096e40.h"
#include "americas/src/sub_story/game/scene/scene_142096ec0.h"
#include "americas/src/sub_story/game/scene/scene_142096ee0.h"
#include "americas/src/sub_story/game/scene/scene_142096f00.h"
#include "americas/src/sub_story/game/network/network_142096f20.h"
#include "americas/src/sub_story/game/network/network_142096f50.h"
#include "americas/src/sub_story/game/task/ai_142096f80.h"
#include "americas/src/sub_story/game/network/network_1420970c0.h"
#include "americas/src/sub_story/game/physics/physics_142097130.h"
#include "americas/src/sub_story/game/script/script_1421c25a0.h"
#include "americas/src/sub_story/game/task/ai_1421c2730.h"
#include "americas/src/sub_story/game/task/ai_1421c3a50.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/audio/audio_1429ed110.h"
#include "americas/src/sub_story/game/scene/scene_142e7aea0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/task/ai_143d74bf0.h"
#include "americas/src/sub_story/game/task/ai_143d751c0.h"
#include "americas/src/sub_story/game/task/ai_143d751d0.h"
#include "americas/src/sub_story/game/task/ai_143d751e0.h"
#include "americas/src/sub_story/game/camera/camera_143d751f0.h"
#include "americas/src/sub_story/game/camera/camera_143d75200.h"
#include "americas/src/sub_story/game/camera/camera_143d75210.h"
#include "americas/src/sub_story/game/camera/camera_143d75240.h"
#include "americas/src/sub_story/game/physics/physics_143d75250.h"
#include "americas/src/sub_story/game/physics/physics_143d75260.h"
#include "americas/src/sub_story/game/physics/physics_143d75280.h"
#include "americas/src/sub_story/game/physics/physics_143d752a0.h"
#include "americas/src/sub_story/game/physics/physics_143d752b0.h"
#include "americas/src/sub_story/game/physics/physics_143d752c0.h"
#include "americas/src/sub_story/game/physics/physics_143d752f0.h"
#include "americas/src/sub_story/game/physics/physics_143d75300.h"
#include "americas/src/sub_story/game/physics/physics_143d75330.h"
#include "americas/src/sub_story/game/audio/audio_143d75390.h"
#include "americas/src/sub_story/game/audio/audio_143d753e0.h"
#include "americas/src/sub_story/game/stats/stats_143d75400.h"
#include "americas/src/sub_story/game/stats/stats_143d75410.h"
#include "americas/src/sub_story/game/stats/stats_143d75420.h"
#include "americas/src/sub_story/game/task/ai_143d75430.h"
#include "americas/src/sub_story/game/task/ai_143d75440.h"
#include "americas/src/sub_story/game/task/ai_143d75450.h"
#include "americas/src/sub_story/game/frontend/frontend_143d75460.h"
#include "americas/src/sub_story/game/frontend/frontend_143d75470.h"
#include "americas/src/sub_story/game/frontend/frontend_143d75490.h"
#include "americas/src/sub_story/game/frontend/frontend_143d754f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143d75500.h"
#include "americas/src/sub_story/game/task/ai_143d75510.h"
#include "americas/src/sub_story/game/task/ai_143d75520.h"
#include "americas/src/sub_story/game/task/ai_143d75530.h"
#include "americas/src/sub_story/game/task/ai_143d75540.h"
#include "americas/src/sub_story/game/task/ai_143d75550.h"
#include "americas/src/sub_story/game/task/ai_143d75560.h"
#include "americas/src/sub_story/game/task/ai_143d75570.h"
#include "americas/src/sub_story/game/task/ai_143d75580.h"
#include "americas/src/sub_story/game/task/ai_143d75590.h"
#include "americas/src/sub_story/game/task/ai_143d755a0.h"
#include "americas/src/sub_story/game/task/ai_143d755b0.h"
#include "americas/src/sub_story/game/task/ai_143d755c0.h"
#include "americas/src/sub_story/game/task/ai_143d755d0.h"
#include "americas/src/sub_story/game/task/ai_143d755e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143d755f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143d75600.h"
#include "americas/src/sub_story/game/frontend/frontend_143d75630.h"
#include "americas/src/sub_story/game/frontend/frontend_143d75640.h"
#include "americas/src/sub_story/game/task/ai_143d75690.h"
#include "americas/src/sub_story/game/task/ai_143d756a0.h"
#include "americas/src/sub_story/game/task/ai_143d756b0.h"
#include "americas/src/sub_story/game/task/ai_143d756c0.h"
#include "americas/src/sub_story/game/task/ai_143d756d0.h"
#include "americas/src/sub_story/game/task/ai_143d75700.h"
#include "americas/src/sub_story/game/task/ai_143d75710.h"
#include "americas/src/sub_story/game/peds/peds_143d75720.h"
#include "americas/src/sub_story/game/peds/peds_143d75730.h"
#include "americas/src/sub_story/game/peds/peds_143d75750.h"
#include "americas/src/sub_story/game/peds/peds_143d75760.h"
#include "americas/src/sub_story/game/peds/peds_143d757d0.h"
#include "americas/src/sub_story/game/peds/peds_143d757f0.h"
#include "americas/src/sub_story/game/peds/peds_143d75810.h"
#include "americas/src/sub_story/game/audio/audio_143d75820.h"
#include "americas/src/sub_story/game/audio/audio_143d758a0.h"
#include "americas/src/sub_story/game/audio/audio_143d75920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75940.h"
#include "americas/src/sub_story/game/renderer/renderer_143d75950.h"
#include "americas/src/sub_story/game/renderer/renderer_143d75960.h"
#include "americas/src/sub_story/game/renderer/renderer_143d75970.h"
#include "americas/src/sub_story/game/renderer/renderer_143d75980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d759a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d759b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d759c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d759d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d759e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d759f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75a00.h"
#include "americas/src/sub_story/game/vfx/vfx_143d75a10.h"
#include "americas/src/sub_story/game/vfx/vfx_143d75a20.h"
#include "americas/src/sub_story/game/vfx/vfx_143d75a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143d75ba0.h"
#include "americas/src/sub_story/game/physics/physics_143d75bb0.h"
#include "americas/src/sub_story/game/physics/physics_143d75c80.h"
#include "americas/src/sub_story/game/physics/physics_143d75c90.h"
#include "americas/src/sub_story/game/stats/stats_143d75d60.h"
#include "americas/src/sub_story/game/physics/physics_143d75d70.h"
#include "americas/src/sub_story/game/physics/physics_143d75eb0.h"
#include "americas/src/sub_story/game/physics/physics_143d75ec0.h"
#include "americas/src/sub_story/game/physics/physics_143d75ed0.h"
#include "americas/src/sub_story/game/physics/physics_143d75ee0.h"
#include "americas/src/sub_story/game/physics/physics_143d75ef0.h"
#include "americas/src/sub_story/game/physics/physics_143d75f10.h"
#include "americas/src/sub_story/game/physics/physics_143d75f20.h"
#include "americas/src/sub_story/game/stats/stats_143d75f30.h"
#include "americas/src/sub_story/game/physics/physics_143d75f40.h"
#include "americas/src/sub_story/game/physics/physics_143d75f90.h"
#include "americas/src/sub_story/game/physics/physics_143d75fa0.h"
#include "americas/src/sub_story/game/physics/physics_143d75fb0.h"
#include "americas/src/sub_story/game/system/system_143d75fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d75fd0.h"
#include "americas/src/sub_story/game/audio/audio_143d75fe0.h"
#include "americas/src/sub_story/game/physics/physics_143d75ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d76020.h"
#include "americas/src/sub_story/game/stats/stats_143d76030.h"
#include "americas/src/sub_story/game/animation/animation_143d76040.h"
#include "americas/src/sub_story/game/stats/stats_143d76060.h"
#include "americas/src/sub_story/game/camera/camera_143d76090.h"
#include "americas/src/sub_story/game/stats/stats_143d760a0.h"
#include "americas/src/sub_story/game/stats/stats_143d76430.h"
#include "americas/src/sub_story/game/stats/stats_143d76440.h"
#include "americas/src/sub_story/game/stats/stats_143d76450.h"
#include "americas/src/sub_story/game/stats/stats_143d76460.h"
#include "americas/src/sub_story/game/stats/stats_143d76470.h"
#include "americas/src/sub_story/game/stats/stats_143d76480.h"
#include "americas/src/sub_story/game/stats/stats_143d76490.h"
#include "americas/src/sub_story/game/stats/stats_143d764a0.h"
#include "americas/src/sub_story/game/stats/stats_143d764b0.h"
#include "americas/src/sub_story/game/stats/stats_143d764c0.h"
#include "americas/src/sub_story/game/stats/stats_143d764d0.h"
#include "americas/src/sub_story/game/stats/stats_143d764e0.h"
#include "americas/src/sub_story/game/stats/stats_143d764f0.h"
#include "americas/src/sub_story/game/stats/stats_143d76500.h"
#include "americas/src/sub_story/game/stats/stats_143d76510.h"
#include "americas/src/sub_story/game/task/ai_143d76520.h"
#include "americas/src/sub_story/game/task/ai_143d76530.h"
#include "americas/src/sub_story/game/task/ai_143d76540.h"
#include "americas/src/sub_story/game/task/ai_143d76560.h"
#include "americas/src/sub_story/game/task/ai_143d76570.h"
#include "americas/src/sub_story/game/task/ai_143d76580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145129810.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/frontend/frontend_145aec020.h"
#include "americas/src/sub_story/game/task/ai_145b4a1b0.h"
#include "americas/src/sub_story/game/scene/scene_145b4a630.h"
#include "americas/src/sub_story/game/scene/scene_145b4ab30.h"
#include "americas/src/sub_story/game/scene/scene_145b4ac50.h"
#include "americas/src/sub_story/game/task/ai_145b741d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc43d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4600.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc49b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e780.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e9d0.h"
#include "americas/src/sub_story/game/task/ai_145d98fa0.h"
#include "americas/src/sub_story/game/task/ai_145d99550.h"
#include "americas/src/sub_story/game/task/ai_145db0a50.h"

void class_146546b40::sub_141f28180()
{
    struct class_146546b40 *self = this;
    void *v1, *v7, *v11, *v13, *v15, *v21, *v23, *v24, *v27, *v31, *v33, *v39, *v41, *v43, *v48, *v50,
        *v59, *v63, *v65, *v70, *v74, *v76, *v77, *v82, *v86, *v88, *v94, *v97, *v103, *v105, *v106, *v108,
        *v112, *v115, *v126, *v128, *v136, *v138, *v148, *v150, *v159, *v161, *v166, *v168, *v174, *v176,
        *v181, *v183, *v187, *v189, *v195, *v200, *v202, *v203, *v205, *v209, *v211, *v212, *v214, *v218,
        *v220, *v221, *v223, *v227, *v229, *v230, *v232, *v236, *v238, *v239, *v240, *v244, *v246, *v248,
        *v250, *v254, *v256, *v257, *v259, *v263, *v265, *v272, *v274, *v286, *v288, *v289, *v291, *v292,
        *v297, *v299, *v305, *v307, *v313, *v315, *v321, *v323, *v330, *v332, *v337, *v339, *v341, *v345,
        *v347, *v349, *v353, *v355, *v358, *v364, *v366, *v367, *v368, *v372, *v374, *v375, *v377, *v381,
        *v383, *v389, *v391, *v393, *v397, *v399, *v404, *v406, *v409, *v413, *v415, *v420, *v422, *v433,
        *v437, *v439, *v442, *v447, *v451, *v453, *v455, *v460, *v464, *v466, *v471, *v476, *v478, *v480,
        *v484, *v486, *v489, *v494, *v496, *v503, *v505, *v506, *v508, *v512, *v514, *v518, *v520, *v527,
        *v529, *v531, *v540, *v542, *v543, *v545, *v549, *v551, *v552, *v554, *v563, *v565, *v566, *v567,
        *v571, *v573, *v574, *v576, *v580, *v582, *v583, *v585, *v589, *v591, *v592, *v594, *v598, *v600,
        *v615, *v617, *v627, *v629, *v638, *v640, *v644, *v649, *v651, *v652, *v654, *v658, *v660, *v662,
        *v665, *v670, *v672, *v673, *v675, *v680, *v682, *v686, *v691, *v693, *v694, *v697, *v701, *v703,
        *v710, *v712, *v715, *v716, *v721, *v723, *v724, *v726, *v731, *v733, *v736, *v737, *v742, *v744,
        *v745, *v747, *v751, *v753, *v756, *v757, *v762, *v764, *v765, *v767, *v771, *v773, *v774, *v776,
        *v786, *v788, *v793, *v795, *v796, *v801, *v803, *v810, *v812, *v813, *v819, *v821, *v831, *v833,
        *v834, *v838, *v843, *v845, *v854, *v856, *v857, *v867, *v869, *v870, *v871, *v880, *v882, *v883,
        *v890, *v892, *v893, *v895, *v899, *v901, *v909, *v911, *v912, *v914, *v918, *v920, *v928, *v930,
        *v931, *v936, *v941, *v943, *v949, *v953, *v955, *v960, *v964, *v966, *v970, *v974, *v976, *v981,
        *v983, *v989, *v991, *v992, *v994, *v998, *v1000, *v1001, *v1003, *v1007, *v1009, *v1016, *v1018,
        *v1026, *v1028, *v1029, *v1035, *v1037, *v1043, *v1045, *v1054, *v1056, *v1061, *v1065, *v1067,
        *v1074, *v1076, *v1077, *v1080, *v1087, *v1089, *v1090, *v1091, *v1092, *v1097, *v1103, *v1108,
        *v1110, *v1111, *v1121, *v1123, *v1125, *v1127, *v1131, *v1133, *v1134, *v1136, *v1141, *v1142,
        *v1147, *v1149, *v1150, *v1152, *v1156, *v1159, *v1165, *v1167, *v1168, *v1174, *v1176, *v1178,
        *v1184, *v1186, *v1188, *v1192, *v1194, *v1201, *v1203, *v1204, *v1206, *v1210, *v1212, *v1221,
        *v1223, *v1224, *v1225, *v1229, *v1231, *v1232, *v1234, *v1238, *v1240, *v1242, *v1246, *v1248,
        *v1252, *v1257, *v1259, *v1262, *v1268, *v1273, *v1275, *v1277, *v1281, *v1283, *v1290, *v1294,
        *v1296, *v1303, *v1307, *v1309, *v1311, *v1315, *v1317, *v1320, *v1326, *v1331, *v1333, *v1334,
        *v1336, *v1340, *v1342, *v1345, *v1350, *v1354, *v1356, *v1363, *v1368, *v1370, *v1371, *v1373,
        *v1377, *v1379, *v1380, *v1386, *v1390, *v1392, *v1399, *v1403, *v1405, *v1411, *v1416, *v1418,
        *v1419, *v1421, *v1425, *v1427, *v1428, *v1435, *v1440, *v1442, *v1443, *v1445, *v1449, *v1451,
        *v1452, *v1459, *v1464, *v1466, *v1467, *v1469, *v1473, *v1475, *v1476, *v1478, *v1482, *v1484,
        *v1485, *v1491, *v1495, *v1497, *v1504, *v1508, *v1510, *v1516, *v1520, *v1522, *v1529, *v1533,
        *v1535, *v1541, *v1545, *v1547, *v1554, *v1558, *v1560, *v1566, *v1570, *v1572, *v1579, *v1583,
        *v1585, *v1591, *v1595, *v1597, *v1604, *v1608, *v1610, *v1616, *v1620, *v1622, *v1629, *v1633,
        *v1635, *v1641, *v1645, *v1647, *v1654, *v1658, *v1660, *v1666, *v1670, *v1672, *v1679, *v1683,
        *v1685, *v1690, *v1694, *v1696, *v1702, *v1706, *v1708, *v1713, *v1715, *v1720, *v1722, *v1727,
        *v1729, *v1731, *v1737, *v1739, *v1740, *v1741, *v1745, *v1747, *v1748, *v1754, *v1756, *v1763,
        *v1765, *v1771, *v1773, *v1777, *v1779, *v1784, *v1786, *v1793, *v1795, *v1796, *v1798, *v1802,
        *v1804, *v1805, *v1807, *v1811, *v1813, *v1818, *v1823, *v1825, *v1826, *v1828, *v1832, *v1834,
        *v1835, *v1837, *v1841, *v1843, *v1844, *v1846, *v1850, *v1852, *v1853, *v1855, *v1859, *v1861,
        *v1862, *v1864, *v1868, *v1870, *v1873, *v1874, *v1879, *v1881, *v1882, *v1884, *v1888, *v1891,
        *v1895, *v1900, *v1902, *v1903, *v1905, *v1909, *v1911, *v1916, *v1918, *v1923, *v1927, *v1929,
        *v1933, *v1938, *v1940, *v1941, *v1943, *v1947, *v1949, *v1950, *v1952, *v1956, *v1958, *v1959,
        *v1961, *v1965, *v1967, *v1968, *v1970, *v1974, *v1976, *v1982, *v1984, *v1988, *v1992, *v1994,
        *v2000, *v2002, *v2005, *v2006, *v2010, *v2012, *v2016, *v2021, *v2023, *v2024, *v2025, *v2029,
        *v2031, *v2032, *v2034, *v2038, *v2040, *v2043, *v2049, *v2051, *v2053, *v2060, *v2062, *v2063,
        *v2065, *v2069, *v2071, *v2072, *v2074, *v2078, *v2080, *v2081, *v2083, *v2087, *v2089, *v2090,
        *v2092, *v2096, *v2098, *v2099, *v2102, *v2108, *v2110, *v2111, *v2113, *v2117, *v2119, *v2120,
        *v2121, *v2125, *v2127, *v2129, *v2131, *v2135, *v2137, *v2138, *v2140, *v2144, *v2146, *v2151,
        *v2156, *v2158, *v2159, *v2161, *v2165, *v2167, *v2168, *v2170, *v2174, *v2176, *v2182, *v2183,
        *v2188, *v2190, *v2191, *v2193, *v2197, *v2200, *v2202, *v2203, *v2208, *v2210, *v2211, *v2213,
        *v2217, *v2219, *v2220, *v2222, *v2226, *v2228, *v2236, *v2238, *v2239, *v2241, *v2245, *v2247,
        *v2255, *v2257, *v2258, *v2260, *v2266, *v2268, *v2269, *v2271, *v2275, *v2277, *v2278, *v2279,
        *v2283, *v2286, *v2287, *v2288, *v2292, *v2294, *v2300, *v2302, *v2312, *v2314, *v2315, *v2317,
        *v2321, *v2323, *v2331, *v2333, *v2338, *v2340, *v2347, *v2349, *v2356, *v2358, *v2363, *v2365,
        *v2370, *v2372, *v2377, *v2379, *v2386, *v2388, *v2395, *v2397, *v2402, *v2404, *v2409, *v2411,
        *v2416, *v2418, *v2423, *v2425, *v2430, *v2432, *v2437, *v2439, *v2444, *v2446, *v2451, *v2453,
        *v2459, *v2461, *v2470, *v2472, *v2478, *v2480, *v2481, *v2482, *v2486, *v2488, *v2489, *v2496,
        *v2498, *v2499, *v2501, *v2505, *v2508, *v2511, *v2516, *v2520, *v2522, *v2527, *v2532, *v2534,
        *v2536, *v2543, *v2545, *v2546, *v2548, *v2553, *v2556, *v2557, *v2558, *v2566, *v2568, *v2570,
        *v2574, *v2576, *v2582, *v2584, *v2586, *v2590, *v2592, *v2594, *v2598, *v2600, *v2605, *v2607,
        *v2612, *v2614, *v2617, *v2619, *v2623, *v2625, *v2630, *v2632, *v2638, *v2641, *v2646, *v2648,
        *v2653, *v2655, *v2660, *v2662, *v2663, *v2664, *v2668, *v2671, *v2678, *v2683, *v2685, *v2686,
        *v2687, *v2691, *v2694, *v2703, *v2705, *v2706, *v2716, *v2718, *v2719, *v2721, *v2730, *v2735,
        *v2737, *v2739, *v2743, *v2745, *v2749, *v2754, *v2756, *v2757, *v2759, *v2763, *v2765, *v2766,
        *v2768, *v2772, *v2774, *v2776, *v2779, *v2783, *v2786, *v2790, *v2792, *v2795, *v2801, *v2803,
        *v2804, *v2806, *v2810, *v2815, *v2817, *v2819, *v2822, *v2826, *v2828, *v2829, *v2834, *v2838,
        *v2840, *v2843, *v2844, *v2849, *v2854, *v2856, *v2857, *v2859, *v2863, *v2865, *v2866, *v2868,
        *v2872, *v2874, *v2875, *v2877, *v2881, *v2883, *v2884, *v2886, *v2890, *v2892, *v2893, *v2895,
        *v2899, *v2901, *v2902, *v2904, *v2908, *v2910, *v2911, *v2913, *v2917, *v2919, *v2926, *v2928,
        *v2929, *v2931, *v2935, *v2937, *v2943, *v2945, *v2946, *v2948, *v2957, *v2959, *v2960, *v2962,
        *v2966, *v2968, *v2970, *v2974, *v2976, *v2981, *v2983, *v2988, *v2990, *v2997, *v3002, *v3004,
        *v3005, *v3007, *v3011, *v3013, *v3014, *v3017, *v3021, *v3023, *v3025, *v3030, *v3034, *v3036,
        *v3039, *v3044, *v3049, *v3051, *v3053, *v3057, *v3059, *v3061, *v3065, *v3067, *v3070, *v3076,
        *v3078, *v3080, *v3083, *v3087, *v3089, *v3090, *v3093, *v3097, *v3100, *v3101, *v3107, *v3109,
        *v3110, *v3113, *v3119, *v3121, *v3122, *v3124, *v3128, *v3130, *v3131, *v3133, *v3137, *v3139,
        *v3140, *v3142, *v3146, *v3148, *v3149, *v3151, *v3155, *v3157, *v3158, *v3159, *v3163, *v3165,
        *v3168, *v3173, *v3175, *v3178, *v3183, *v3185, *v3192, *v3194, *v3195, *v3197, *v3201, *v3204,
        *v3215, *v3217, *v3227, *v3229, *v3232, *v3237, *v3239, *v3240, *v3242, *v3246, *v3248, *v3249,
        *v3251, *v3255, *v3257, *v3258, *v3260, *v3264, *v3266, *v3267, *v3269, *v3273, *v3275, *v3276,
        *v3278, *v3282, *v3284, *v3285, *v3291, *v3293, *v3298, *v3302, *v3304, *v3305, *v3311, *v3313,
        *v3314, *v3316, *v3320, *v3322, *v3323, *v3325, *v3329, *v3331, *v3332, *v3334, *v3338, *v3340,
        *v3341, *v3343, *v3347, *v3350, *v3355, *v3359, *v3361, *v3362, *v3367, *v3369, *v3375, *v3377,
        *v3384, *v3386, *v3391, *v3393, *v3395, *v3396, *v3401, *v3403, *v3404, *v3406, *v3410, *v3412,
        *v3413, *v3415, *v3419, *v3421, *v3422, *v3424, *v3428, *v3430, *v3431, *v3433, *v3437, *v3439,
        *v3440, *v3442, *v3446, *v3449, *v3455, *v3457, *v3458, *v3464, *v3466, *v3468, *v3469, *v3474,
        *v3476, *v3477, *v3480, *v3481, *v3490, *v3492, *v3503, *v3505, *v3509, *v3513, *v3515, *v3522,
        *v3524, *v3525, *v3527, *v3531, *v3533, *v3534, *v3536, *v3540, *v3542, *v3543, *v3544, *v3548,
        *v3551, *v3552, *v3554, *v3558, *v3560, *v3568, *v3570, *v3571, *v3573, *v3577, *v3579, *v3580,
        *v3582, *v3586, *v3588, *v3589, *v3591, *v3595, *v3597, *v3598, *v3600, *v3604, *v3607, *v3612,
        *v3614, *v3620, *v3621, *v3626, *v3628, *v3629, *v3631, *v3635, *v3637, *v3638, *v3640, *v3644,
        *v3646, *v3647, *v3649, *v3653, *v3655, *v3656, *v3658, *v3662, *v3664, *v3672, *v3674, *v3675,
        *v3677, *v3681, *v3683, *v3685, *v3689, *v3691, *v3693, *v3697, *v3699, *v3701, *v3705, *v3707,
        *v3709, *v3713, *v3715, *v3717, *v3721, *v3723, *v3725, *v3729, *v3731, *v3734, *v3740, *v3742,
        *v3743, *v3745, *v3749, *v3751, *v3752, *v3755, *v3761, *v3763, *v3764, *v3766, *v3770, *v3772,
        *v3773, *v3775, *v3779, *v3781, *v3782, *v3784, *v3788, *v3790, *v3791, *v3793, *v3797, *v3799,
        *v3800, *v3802, *v3806, *v3808, *v3811, *v3817, *v3819, *v3820, *v3822, *v3826, *v3828, *v3829,
        *v3836, *v3838, *v3839, *v3841, *v3845, *v3847, *v3848, *v3850, *v3854, *v3856, *v3857, *v3859,
        *v3863, *v3865, *v3866, *v3868, *v3872, *v3874, *v3882, *v3884, *v3889, *v3891, *v3896, *v3898,
        *v3903, *v3905, *v3910, *v3912, *v3919, *v3921, *v3926, *v3928, *v3929, *v3933, *v3935, *v3940,
        *v3945, *v3947, *v3948, *v3950, *v3954, *v3956, *v3957, *v3959, *v3963, *v3965, *v3966, *v3968,
        *v3972, *v3974, *v3975, *v3977, *v3981, *v3983, *v3984, *v3987, *v3993, *v3995, *v3996, *v3997,
        *v4001, *v4003, *v4005, *v4009, *v4011, *v4015, *v4021, *v4023, *v4024, *v4026, *v4030, *v4032,
        *v4033, *v4034, *v4038, *v4040, *v4041, *v4048, *v4050, *v4051, *v4053, *v4057, *v4059, *v4060,
        *v4062, *v4066, *v4068, *v4069, *v4071, *v4075, *v4077, *v4078, *v4080, *v4084, *v4086, *v4087,
        *v4089, *v4093, *v4096, *v4104, *v4106, *v4107, *v4109, *v4113, *v4115, *v4116, *v4118, *v4122,
        *v4124, *v4125, *v4127, *v4131, *v4133, *v4134, *v4135, *v4139, *v4141, *v4147, *v4149, *v4155,
        *v4156, *v4161, *v4163, *v4164, *v4166, *v4170, *v4172, *v4177, *v4181, *v4182, *v4183, *v4184,
        *v4185, *v4186;
    uint64_t v2, v12, v17, v22, v25, v32, v34, v40, v49, v52, v54, v64, v75, v78, v87, v89, v95, v96,
        v99, v104, v107, v113, v116, v119, v121, v127, v129, v131, v137, v141, v143, v149, v151, v152,
        v154, v160, v167, v169, v175, v182, v188, v191, v196, v201, v204, v210, v213, v219, v222, v228,
        v231, v237, v245, v249, v255, v258, v264, v266, v273, v275, v278, v282, v287, v298, v306, v314,
        v322, v331, v338, v346, v354, v356, v360, v365, v373, v376, v382, v384, v385, v390, v392, v398,
        v400, v405, v407, v414, v416, v421, v423, v424, v426, v429, v431, v438, v440, v443, v445, v452,
        v456, v458, v465, v467, v469, v472, v477, v479, v485, v487, v495, v497, v499, v504, v507, v513,
        v519, v522, v528, v532, v536, v541, v544, v550, v557, v559, v564, v572, v575, v581, v584, v590,
        v593, v599, v602, v605, v607, v610, v616, v618, v622, v628, v630, v633, v639, v645, v650, v653,
        v659, v661, v666, v671, v674, v681, v684, v687, v692, v695, v702, v711, v713, v717, v722, v725,
        v727, v732, v734, v738, v743, v746, v752, v754, v758, v763, v766, v772, v775, v777, v779, v787,
        v789, v794, v797, v802, v804, v811, v815, v820, v822, v823, v827, v832, v836, v839, v844, v846,
        v847, v850, v855, v859, v863, v868, v872, v873, v876, v881, v885, v886, v891, v894, v900, v903,
        v904, v905, v910, v913, v919, v921, v923, v924, v929, v932, v934, v937, v942, v944, v945, v954,
        v956, v965, v975, v977, v982, v984, v985, v990, v993, v999, v1002, v1008, v1010, v1017, v1019,
        v1027, v1030, v1036, v1044, v1047, v1049, v1055, v1057, v1058, v1059, v1066, v1068, v1069, v1070,
        v1075, v1078, v1079, v1083, v1088, v1093, v1095, v1099, v1101, v1104, v1109, v1112, v1117, v1122,
        v1126, v1132, v1135, v1137, v1139, v1143, v1148, v1151, v1157, v1158, v1161, v1166, v1169, v1175,
        v1180, v1185, v1187, v1193, v1195, v1197, v1202, v1205, v1211, v1214, v1216, v1217, v1222, v1230,
        v1233, v1239, v1241, v1247, v1249, v1250, v1258, v1263, v1265, v1269, v1274, v1276, v1282, v1284,
        v1286, v1288, v1295, v1297, v1299, v1301, v1308, v1316, v1318, v1321, v1323, v1327, v1332, v1335,
        v1341, v1346, v1348, v1355, v1357, v1359, v1361, v1364, v1369, v1372, v1378, v1382, v1384, v1391,
        v1393, v1395, v1397, v1404, v1407, v1409, v1412, v1417, v1420, v1426, v1429, v1431, v1433, v1436,
        v1441, v1444, v1450, v1453, v1455, v1457, v1460, v1465, v1468, v1474, v1477, v1483, v1487, v1489,
        v1496, v1498, v1500, v1502, v1509, v1512, v1514, v1521, v1523, v1525, v1527, v1534, v1537, v1539,
        v1546, v1548, v1550, v1552, v1559, v1562, v1564, v1571, v1573, v1575, v1577, v1584, v1587, v1589,
        v1596, v1598, v1600, v1602, v1609, v1612, v1614, v1621, v1623, v1625, v1627, v1634, v1637, v1639,
        v1646, v1648, v1650, v1652, v1659, v1662, v1664, v1671, v1673, v1675, v1677, v1684, v1688, v1695,
        v1697, v1700, v1707, v1714, v1716, v1721, v1728, v1733, v1738, v1746, v1750, v1755, v1757, v1764,
        v1766, v1772, v1778, v1785, v1787, v1789, v1794, v1797, v1803, v1806, v1812, v1814, v1819, v1824,
        v1827, v1833, v1836, v1842, v1845, v1851, v1854, v1860, v1863, v1869, v1871, v1875, v1880, v1883,
        v1889, v1890, v1896, v1901, v1904, v1910, v1912, v1917, v1919, v1928, v1930, v1932, v1934, v1939,
        v1942, v1948, v1951, v1957, v1960, v1966, v1969, v1975, v1978, v1983, v1993, v1995, v2001, v2003,
        v2011, v2017, v2022, v2030, v2033, v2039, v2041, v2045, v2050, v2052, v2054, v2056, v2061, v2064,
        v2070, v2073, v2079, v2082, v2088, v2091, v2097, v2100, v2104, v2109, v2112, v2118, v2126, v2130,
        v2136, v2139, v2145, v2147, v2152, v2157, v2160, v2166, v2169, v2175, v2177, v2178, v2180, v2184,
        v2189, v2192, v2198, v2199, v2204, v2209, v2212, v2218, v2221, v2227, v2229, v2232, v2237, v2240,
        v2246, v2249, v2256, v2262, v2267, v2270, v2276, v2284, v2285, v2293, v2295, v2301, v2303, v2308,
        v2313, v2316, v2322, v2326, v2332, v2334, v2339, v2341, v2348, v2350, v2357, v2359, v2364, v2366,
        v2371, v2373, v2378, v2380, v2387, v2389, v2396, v2398, v2403, v2405, v2410, v2412, v2417, v2419,
        v2424, v2426, v2431, v2433, v2438, v2440, v2445, v2447, v2452, v2454, v2460, v2462, v2465, v2471,
        v2473, v2474, v2479, v2487, v2490, v2492, v2497, v2500, v2507, v2509, v2512, v2514, v2521, v2523,
        v2525, v2528, v2533, v2535, v2539, v2544, v2547, v2549, v2554, v2555, v2559, v2562, v2567, v2569,
        v2575, v2577, v2578, v2583, v2585, v2591, v2593, v2599, v2601, v2606, v2608, v2613, v2615, v2624,
        v2626, v2631, v2633, v2639, v2640, v2647, v2654, v2656, v2661, v2669, v2670, v2674, v2679, v2684,
        v2692, v2695, v2696, v2699, v2704, v2708, v2712, v2717, v2720, v2724, v2726, v2728, v2731, v2736,
        v2738, v2744, v2746, v2750, v2755, v2758, v2764, v2767, v2773, v2777, v2784, v2785, v2791, v2797,
        v2802, v2805, v2807, v2811, v2816, v2821, v2827, v2830, v2839, v2841, v2845, v2847, v2850, v2855,
        v2858, v2864, v2867, v2873, v2876, v2882, v2885, v2891, v2894, v2900, v2903, v2909, v2912, v2918,
        v2921, v2922, v2927, v2930, v2936, v2938, v2939, v2944, v2947, v2949, v2951, v2953, v2958, v2961,
        v2967, v2969, v2975, v2977, v2982, v2984, v2989, v2991, v2993, v2995, v2998, v3003, v3006, v3012,
        v3015, v3022, v3026, v3028, v3035, v3037, v3040, v3042, v3045, v3050, v3052, v3058, v3060, v3066,
        v3068, v3072, v3077, v3082, v3088, v3092, v3099, v3102, v3108, v3111, v3114, v3115, v3120, v3123,
        v3129, v3132, v3138, v3141, v3147, v3150, v3156, v3164, v3166, v3174, v3176, v3184, v3186, v3188,
        v3193, v3196, v3203, v3205, v3207, v3208, v3210, v3216, v3219, v3220, v3222, v3228, v3231, v3233,
        v3238, v3241, v3247, v3250, v3256, v3259, v3265, v3268, v3274, v3277, v3283, v3286, v3292, v3303,
        v3307, v3312, v3315, v3321, v3324, v3330, v3333, v3339, v3342, v3348, v3351, v3360, v3368, v3370,
        v3376, v3385, v3392, v3397, v3402, v3405, v3411, v3414, v3420, v3423, v3429, v3432, v3438, v3441,
        v3448, v3456, v3459, v3465, v3470, v3475, v3478, v3483, v3485, v3491, v3493, v3496, v3498, v3504,
        v3506, v3508, v3514, v3516, v3518, v3523, v3526, v3532, v3535, v3541, v3550, v3553, v3559, v3561,
        v3564, v3569, v3572, v3578, v3581, v3587, v3590, v3596, v3599, v3606, v3608, v3613, v3616, v3618,
        v3622, v3627, v3630, v3636, v3639, v3645, v3648, v3654, v3657, v3663, v3665, v3668, v3673, v3676,
        v3682, v3684, v3690, v3692, v3698, v3700, v3706, v3708, v3714, v3716, v3722, v3724, v3730, v3732,
        v3736, v3741, v3744, v3750, v3753, v3757, v3762, v3765, v3771, v3774, v3780, v3783, v3789, v3792,
        v3798, v3801, v3807, v3809, v3813, v3818, v3821, v3827, v3830, v3832, v3837, v3840, v3846, v3849,
        v3855, v3858, v3864, v3867, v3873, v3875, v3883, v3890, v3897, v3904, v3911, v3920, v3927, v3934,
        v3936, v3938, v3941, v3946, v3949, v3955, v3958, v3964, v3967, v3973, v3976, v3982, v3985, v3989,
        v3994, v4002, v4004, v4010, v4012, v4013, v4017, v4022, v4025, v4031, v4039, v4042, v4044, v4049,
        v4052, v4058, v4061, v4067, v4070, v4076, v4079, v4085, v4088, v4094, v4097, v4099, v4100, v4105,
        v4108, v4114, v4117, v4123, v4126, v4132, v4140, v4143, v4148, v4150, v4151, v4153, v4157, v4162,
        v4165, v4171, v4173, v4174, v4176, v4178, v4180;
    struct s_141d07dd0_16 *v3;
    struct s_141d07dd0_16 *v4;
    uint32_t v5, v6, v14, v44, v56, v58, v67, v69, v79, v81, v117, v139, v170, v177, v194, v267, v281,
        v359, v490, v523, v530, v535, v641, v643, v664, v706, v781, v806, v824, v826, v849, v860, v862,
        v875, v946, v948, v957, v959, v967, v969, v1011, v1021, v1039, v1082, v1114, v1116, v1179, v1253,
        v1732, v1758, v1788, v1815, v1817, v1892, v1894, v1920, v1922, v1985, v1987, v2013, v2015, v2044,
        v2103, v2148, v2150, v2230, v2250, v2261, v2304, v2307, v2342, v2351, v2381, v2390, v2466, v2510,
        v2538, v2561, v2635, v2673, v2677, v2698, v2709, v2711, v2809, v2818, v2820, v2833, v3071, v3079,
        v3081, v3091, v3169, v3179, v3295, v3297, v3352, v3354, v3378, v3450, v3482, v3494, v3517, v3562,
        v3615, v3667, v3735, v3756, v3812, v3877, v3914, v3988, v4016, v4175;
    struct s_141f28180_33 *v8;
    struct s_141f28180_35 *v9;
    uint16_t v10, v20, v30, v38, v47, v62, v73, v85, v93, v102, v111, v125, v135, v147, v158, v165, v173,
        v180, v186, v199, v208, v217, v226, v235, v243, v253, v262, v271, v285, v296, v304, v312, v320,
        v329, v336, v344, v352, v363, v371, v380, v388, v396, v403, v412, v419, v436, v450, v463, v475,
        v483, v493, v502, v511, v517, v526, v539, v548, v562, v570, v579, v588, v597, v614, v626, v637,
        v648, v657, v669, v679, v690, v700, v709, v720, v730, v741, v750, v761, v770, v785, v792, v800,
        v809, v818, v830, v842, v853, v866, v879, v889, v898, v908, v917, v927, v940, v952, v963, v973,
        v980, v988, v997, v1006, v1015, v1025, v1034, v1042, v1053, v1064, v1073, v1086, v1107, v1120,
        v1130, v1146, v1155, v1164, v1173, v1183, v1191, v1200, v1209, v1220, v1228, v1237, v1245, v1256,
        v1272, v1280, v1293, v1306, v1314, v1330, v1339, v1353, v1367, v1376, v1389, v1402, v1415, v1424,
        v1439, v1448, v1463, v1472, v1481, v1494, v1507, v1519, v1532, v1544, v1557, v1569, v1582, v1594,
        v1607, v1619, v1632, v1644, v1657, v1669, v1682, v1693, v1705, v1712, v1719, v1726, v1736, v1744,
        v1753, v1762, v1770, v1776, v1783, v1792, v1801, v1810, v1822, v1831, v1840, v1849, v1858, v1867,
        v1878, v1887, v1899, v1908, v1915, v1926, v1937, v1946, v1955, v1964, v1973, v1981, v1991, v1999,
        v2009, v2020, v2028, v2037, v2048, v2059, v2068, v2077, v2086, v2095, v2107, v2116, v2124, v2134,
        v2143, v2155, v2164, v2173, v2187, v2196, v2207, v2216, v2225, v2235, v2244, v2254, v2265, v2274,
        v2282, v2291, v2299, v2311, v2320, v2330, v2337, v2346, v2355, v2362, v2369, v2376, v2385, v2394,
        v2401, v2408, v2415, v2422, v2429, v2436, v2443, v2450, v2458, v2469, v2477, v2485, v2495, v2504,
        v2519, v2531, v2542, v2552, v2565, v2573, v2581, v2589, v2597, v2604, v2611, v2622, v2629, v2637,
        v2645, v2652, v2659, v2667, v2682, v2690, v2702, v2715, v2734, v2742, v2753, v2762, v2771, v2782,
        v2789, v2800, v2814, v2825, v2837, v2853, v2862, v2871, v2880, v2889, v2898, v2907, v2916, v2925,
        v2934, v2942, v2956, v2965, v2973, v2980, v2987, v3001, v3010, v3020, v3033, v3048, v3056, v3064,
        v3075, v3086, v3096, v3106, v3118, v3127, v3136, v3145, v3154, v3162, v3172, v3182, v3191, v3200,
        v3214, v3226, v3236, v3245, v3254, v3263, v3272, v3281, v3290, v3301, v3310, v3319, v3328, v3337,
        v3346, v3358, v3366, v3374, v3383, v3390, v3400, v3409, v3418, v3427, v3436, v3445, v3454, v3463,
        v3473, v3489, v3502, v3512, v3521, v3530, v3539, v3547, v3557, v3567, v3576, v3585, v3594, v3603,
        v3611, v3625, v3634, v3643, v3652, v3661, v3671, v3680, v3688, v3696, v3704, v3712, v3720, v3728,
        v3739, v3748, v3760, v3769, v3778, v3787, v3796, v3805, v3816, v3825, v3835, v3844, v3853, v3862,
        v3871, v3881, v3888, v3895, v3902, v3909, v3918, v3925, v3932, v3944, v3953, v3962, v3971, v3980,
        v3992, v4000, v4008, v4020, v4029, v4037, v4047, v4056, v4065, v4074, v4083, v4092, v4103, v4112,
        v4121, v4130, v4138, v4146, v4160, v4169;
    struct class_146546b40 *v16;
    struct s_141f28180_36 *v18;
    struct s_141f28180_38 *v19;
    struct s_141c86590_16 *v26;
    struct s_141f28180_39 *v28;
    struct s_141f28180_41 *v29;
    struct s_141c86590_16 *v35;
    struct s_141f28180_42 *v36;
    struct s_141f28180_44 *v37;
    struct s_141c86590_16 *v42;
    struct s_141f28180_45 *v45;
    struct s_141f28180_47 *v46;
    struct class_146546b40 *v51;
    struct s_141f28180_49 *v53, *v55;
    struct s_141c86590_16 *v57;
    struct s_141f28180_50 *v60;
    struct s_141f28180_52 *v61;
    struct class_146546b40 *v66;
    struct s_141c86590_16 *v68;
    struct s_141f28180_53 *v71;
    struct s_141f28180_55 *v72;
    struct s_141c86590_16 *v80;
    struct s_141f28180_56 *v83;
    struct s_141f28180_58 *v84;
    struct s_141c86590_16 *v90;
    struct s_141f28180_59 *v91;
    struct s_141f28180_61 *v92;
    struct s_141c86590_16 *v98;
    struct s_141f28180_62 *v100;
    struct s_141f28180_64 *v101;
    struct s_141f28180_65 *v109;
    struct s_141f28180_67 *v110;
    struct class_146546b40 *v114;
    struct s_141c86590_16 *v118;
    struct s_141f28180_69 *v120, *v122;
    struct s_141f28180_70 *v123;
    struct s_141f28180_72 *v124;
    struct s_141f28180_74 *v130, *v132;
    struct s_141f28180_75 *v133;
    struct s_141f28180_77 *v134;
    struct s_141c86590_16 *v140;
    struct s_141f28180_79 *v142, *v144;
    struct s_141f28180_80 *v145;
    struct s_141f28180_82 *v146;
    struct s_141f28180_84 *v153, *v155;
    struct s_141f28180_85 *v156;
    struct s_141f28180_87 *v157;
    struct s_141c86590_16 *v162;
    struct s_141f28180_88 *v163;
    struct s_141f28180_90 *v164;
    struct s_141f28180_91 *v171;
    struct s_141f28180_93 *v172;
    struct s_141f28180_94 *v178;
    struct s_141f28180_96 *v179;
    struct s_141f28180_97 *v184;
    struct s_141f28180_99 *v185;
    struct class_146546b40 *v190;
    struct s_141d07dd0_16 *v192;
    struct s_141c86590_16 *v193;
    struct s_141f28180_100 *v197;
    struct s_141f28180_102 *v198;
    struct s_141f28180_103 *v206;
    struct s_141f28180_105 *v207;
    struct s_141f28180_106 *v215;
    struct s_141f28180_108 *v216;
    struct s_141f28180_109 *v224;
    struct s_141f28180_111 *v225;
    struct s_141f28180_112 *v233;
    struct s_141f28180_114 *v234;
    struct s_141f28180_115 *v241;
    struct s_141f28180_117 *v242;
    struct class_146546b40 *v247;
    struct s_141f28180_118 *v251;
    struct s_141f28180_120 *v252;
    struct s_141f28180_121 *v260;
    struct s_141f28180_123 *v261;
    struct s_141c86590_16 *v268;
    struct s_141f28180_124 *v269;
    struct s_141f28180_126 *v270;
    struct s_141f28180_127 *v276;
    struct s_141f28180_128 *v277, *v279;
    struct s_143d74c10_16 *v280;
    struct s_141f28180_129 *v283;
    struct s_141f28180_131 *v284;
    struct class_146546b40 *v290;
    struct s_143d74c10_16 *v293;
    struct s_141f28180_132 *v294;
    struct s_141f28180_134 *v295;
    struct class_146546b40 *v300;
    struct s_143d74c10_16 *v301;
    struct s_141f28180_135 *v302;
    struct s_141f28180_137 *v303;
    struct class_146546b40 *v308;
    struct s_143d74c10_16 *v309;
    struct s_141f28180_138 *v310;
    struct s_141f28180_140 *v311;
    struct class_146546b40 *v316;
    struct s_143d74c10_16 *v317;
    struct s_141f28180_141 *v318;
    struct s_141f28180_143 *v319;
    struct class_146546b40 *v324;
    struct s_143d74c10_3 *v325;
    struct s_143d74c10_16 *v326;
    struct s_141f28180_144 *v327;
    struct s_141f28180_146 *v328;
    struct s_143d74c10_16 *v333;
    struct s_141f28180_147 *v334;
    struct s_141f28180_149 *v335;
    struct s_141c86590_16 *v340;
    struct s_141f28180_150 *v342;
    struct s_141f28180_152 *v343;
    struct s_141c86590_16 *v348;
    struct s_141f28180_153 *v350;
    struct s_141f28180_155 *v351;
    struct s_141c86590_16 *v357;
    struct s_141f28180_156 *v361;
    struct s_141f28180_158 *v362;
    struct s_141f28180_159 *v369;
    struct s_141f28180_161 *v370;
    struct s_141f28180_162 *v378;
    struct s_141f28180_164 *v379;
    struct s_141f28180_165 *v386;
    struct s_141f28180_167 *v387;
    struct s_141f28180_168 *v394;
    struct s_141f28180_170 *v395;
    struct s_141f28180_171 *v401;
    struct s_141f28180_173 *v402;
    struct s_141c86590_16 *v408;
    struct s_141f28180_174 *v410;
    struct s_141f28180_176 *v411;
    struct s_141f28180_177 *v417;
    struct s_141f28180_179 *v418;
    struct s_141f28180_181 *v425, *v427;
    struct s_141c86590_16 *v428;
    struct s_141f28180_183 *v430, *v432;
    struct s_141f28180_184 *v434;
    struct s_141f28180_186 *v435;
    struct s_141c86590_16 *v441;
    struct s_141f28180_188 *v444, *v446;
    struct s_141f28180_189 *v448;
    struct s_141f28180_191 *v449;
    struct s_141c86590_16 *v454;
    struct s_141f28180_193 *v457, *v459;
    struct s_141f28180_194 *v461;
    struct s_141f28180_196 *v462;
    struct s_141f28180_198 *v468, *v470;
    struct s_141f28180_199 *v473;
    struct s_141f28180_201 *v474;
    struct s_141f28180_202 *v481;
    struct s_141f28180_204 *v482;
    struct s_141c86590_16 *v488;
    struct s_141f28180_205 *v491;
    struct s_141f28180_207 *v492;
    struct s_141c86590_16 *v498;
    struct s_141f28180_208 *v500;
    struct s_141f28180_210 *v501;
    struct s_141f28180_212 *v509;
    struct s_141f28180_214 *v510;
    struct s_141f28180_215 *v515;
    struct s_141f28180_217 *v516;
    struct class_146546b40 *v521;
    struct s_141f28180_218 *v524;
    struct s_141f28180_220 *v525;
    struct s_141d07dd0_16 *v533;
    struct s_141c86590_16 *v534;
    struct s_141f28180_221 *v537;
    struct s_141f28180_223 *v538;
    struct s_141f28180_224 *v546;
    struct s_141f28180_226 *v547;
    struct s_141c86590_16 *v553;
    struct s_141f28180_227 *v555;
    struct s_141f28180_228 *v556, *v558;
    struct s_141f28180_229 *v560;
    struct s_141f28180_231 *v561;
    struct s_141f28180_232 *v568;
    struct s_141f28180_234 *v569;
    struct s_141f28180_235 *v577;
    struct s_141f28180_237 *v578;
    struct s_141f28180_238 *v586;
    struct s_141f28180_240 *v587;
    struct s_141f28180_241 *v595;
    struct s_141f28180_243 *v596;
    struct class_146546b40 *v601;
    struct s_141f28180_244 *v603;
    struct s_141f28180_245 *v604, *v606;
    struct s_141f28180_246 *v608;
    struct s_141f28180_247 *v609, *v611;
    struct s_141f28180_248 *v612;
    struct s_141f28180_250 *v613;
    struct s_141c86590_16 *v619;
    struct s_141f28180_251 *v620;
    struct s_141f28180_252 *v621, *v623;
    struct s_141f28180_253 *v624;
    struct s_141f28180_255 *v625;
    struct s_141f28180_256 *v631;
    struct s_141f28180_257 *v632, *v634;
    struct s_141f28180_258 *v635;
    struct s_141f28180_260 *v636;
    struct s_141c86590_16 *v642;
    struct s_141f28180_261 *v646;
    struct s_141f28180_263 *v647;
    struct s_141f28180_264 *v655;
    struct s_141f28180_266 *v656;
    struct s_141c86590_16 *v663;
    struct s_141f28180_268 *v667;
    struct s_141f28180_270 *v668;
    struct s_141c86590_16 *v676;
    struct s_141f28180_272 *v677;
    struct s_141f28180_274 *v678;
    struct class_146546b40 *v683;
    struct s_141f28180_276 *v685;
    struct s_141f28180_278 *v688;
    struct s_141f28180_280 *v689;
    struct s_141f28180_281 *v696;
    struct s_141f28180_282 *v698;
    struct s_141f28180_284 *v699;
    struct s_145c8e6b0_0 *v704;
    struct s_145c8e780_0 *v705;
    struct s_141f28180_286 *v707;
    struct s_141f28180_288 *v708;
    struct s_141c86590_16 *v714;
    struct s_141f28180_289 *v718;
    struct s_141f28180_291 *v719;
    struct s_141f28180_293 *v728;
    struct s_141f28180_295 *v729;
    struct s_141c86590_16 *v735;
    struct s_141f28180_296 *v739;
    struct s_141f28180_298 *v740;
    struct s_141f28180_299 *v748;
    struct s_141f28180_301 *v749;
    struct s_141c86590_16 *v755;
    struct s_141f28180_302 *v759;
    struct s_141f28180_304 *v760;
    struct s_141f28180_305 *v768;
    struct s_141f28180_307 *v769;
    struct s_141f28180_309 *v778, *v780;
    struct s_141c86590_16 *v782;
    struct s_141f28180_310 *v783;
    struct s_141f28180_312 *v784;
    struct s_141f28180_313 *v790;
    struct s_141f28180_315 *v791;
    struct s_141f28180_316 *v798;
    struct s_141f28180_318 *v799;
    struct class_146546b40 *v805;
    struct s_141f28180_319 *v807;
    struct s_141f28180_321 *v808;
    struct class_146546b40 *v814;
    struct s_141f28180_322 *v816;
    struct s_141f28180_324 *v817;
    struct s_141c86590_16 *v825;
    struct s_141f28180_327 *v828;
    struct s_141f28180_329 *v829;
    struct class_146546b40 *v835;
    struct s_141f28180_331 *v837;
    struct s_141f28180_333 *v840;
    struct s_141f28180_335 *v841;
    struct s_141c86590_16 *v848;
    struct s_141f28180_338 *v851;
    struct s_141f28180_340 *v852;
    struct class_146546b40 *v858;
    struct s_141c86590_16 *v861;
    struct s_141f28180_342 *v864;
    struct s_141f28180_344 *v865;
    struct s_141c86590_16 *v874;
    struct s_141f28180_346 *v877;
    struct s_141f28180_348 *v878;
    struct class_146546b40 *v884;
    struct s_141f28180_351 *v887;
    struct s_141f28180_353 *v888;
    struct s_141f28180_354 *v896;
    struct s_141f28180_356 *v897;
    struct class_146546b40 *v902;
    struct s_141f28180_359 *v906;
    struct s_141f28180_361 *v907;
    struct s_141f28180_362 *v915;
    struct s_141f28180_364 *v916;
    struct class_146546b40 *v922;
    struct s_141f28180_366 *v925;
    struct s_141f28180_368 *v926;
    struct class_146546b40 *v933;
    struct s_141f28180_370 *v935;
    struct s_141f28180_371 *v938;
    struct s_141f28180_373 *v939;
    struct s_141c86590_16 *v947;
    struct s_141f28180_376 *v950;
    struct s_141f28180_378 *v951;
    struct s_141c86590_16 *v958;
    struct s_141f28180_379 *v961;
    struct s_141f28180_381 *v962;
    struct s_141c86590_16 *v968;
    struct s_141f28180_382 *v971;
    struct s_141f28180_384 *v972;
    struct s_141f28180_385 *v978;
    struct s_141f28180_387 *v979;
    struct s_141f28180_388 *v986;
    struct s_141f28180_390 *v987;
    struct s_141f28180_391 *v995;
    struct s_141f28180_393 *v996;
    struct s_141f28180_394 *v1004;
    struct s_141f28180_396 *v1005;
    struct s_141c86590_16 *v1012;
    struct s_141f28180_397 *v1013;
    struct s_141f28180_399 *v1014;
    struct class_146546b40 *v1020;
    struct s_141c86590_16 *v1022;
    struct s_141f28180_400 *v1023;
    struct s_141f28180_402 *v1024;
    struct s_141c86590_16 *v1031;
    struct s_141f28180_403 *v1032;
    struct s_141f28180_405 *v1033;
    struct class_146546b40 *v1038;
    struct s_141f28180_406 *v1040;
    struct s_141f28180_408 *v1041;
    struct s_141c86590_16 *v1046;
    struct s_141f28180_410 *v1048, *v1050;
    struct s_141f28180_411 *v1051;
    struct s_141f28180_413 *v1052;
    struct s_141f28180_415 *v1060;
    struct s_141f28180_417 *v1062;
    struct s_141f28180_419 *v1063;
    struct s_141f28180_420 *v1071;
    struct s_141f28180_422 *v1072;
    struct s_141c86590_16 *v1081;
    struct s_141f28180_424 *v1084;
    struct s_141f28180_426 *v1085;
    struct s_141f28180_428 *v1094, *v1096;
    struct s_141f28180_429 *v1098;
    struct s_141f28180_431 *v1100, *v1102;
    struct s_141f28180_432 *v1105;
    struct s_141f28180_434 *v1106;
    struct class_146546b40 *v1113;
    struct s_141c86590_16 *v1115;
    struct s_141f28180_436 *v1118;
    struct s_141f28180_438 *v1119;
    struct class_146546b40 *v1124;
    struct s_141f28180_439 *v1128;
    struct s_141f28180_441 *v1129;
    struct s_141f28180_444 *v1138, *v1140;
    struct s_141f28180_445 *v1144;
    struct s_141f28180_447 *v1145;
    struct s_141f28180_448 *v1153;
    struct s_141f28180_450 *v1154;
    struct s_141c86590_16 *v1160;
    struct s_141f28180_451 *v1162;
    struct s_141f28180_453 *v1163;
    struct s_141c86590_16 *v1170;
    struct s_141f28180_454 *v1171;
    struct s_141f28180_456 *v1172;
    struct s_141c86590_16 *v1177;
    struct s_141f28180_457 *v1181;
    struct s_141f28180_459 *v1182;
    struct s_141f28180_460 *v1189;
    struct s_141f28180_462 *v1190;
    struct s_141f28180_463 *v1196;
    struct s_141f28180_464 *v1198;
    struct s_141f28180_466 *v1199;
    struct s_141f28180_467 *v1207;
    struct s_141f28180_469 *v1208;
    struct class_146546b40 *v1213;
    struct s_141f28180_470 *v1215;
    struct s_141f28180_471 *v1218;
    struct s_141f28180_473 *v1219;
    struct s_141f28180_474 *v1226;
    struct s_141f28180_476 *v1227;
    struct s_141f28180_477 *v1235;
    struct s_141f28180_479 *v1236;
    struct s_141f28180_480 *v1243;
    struct s_141f28180_482 *v1244;
    struct s_141c86590_16 *v1251;
    struct s_141f28180_483 *v1254;
    struct s_141f28180_485 *v1255;
    struct s_141f28180_486 *v1260;
    struct s_141c86590_16 *v1261;
    struct s_141f28180_488 *v1264, *v1266;
    struct s_141f28180_489 *v1267;
    struct s_141f28180_490 *v1270;
    struct s_141f28180_492 *v1271;
    struct s_141f28180_493 *v1278;
    struct s_141f28180_495 *v1279;
    struct s_141f28180_496 *v1285;
    struct s_141f28180_498 *v1287, *v1289;
    struct s_141f28180_499 *v1291;
    struct s_141f28180_501 *v1292;
    struct s_141f28180_502 *v1298;
    struct s_141f28180_504 *v1300, *v1302;
    struct s_141f28180_505 *v1304;
    struct s_141f28180_507 *v1305;
    struct s_141f28180_508 *v1310;
    struct s_141f28180_509 *v1312;
    struct s_141f28180_511 *v1313;
    struct s_141c86590_16 *v1319;
    struct s_141f28180_513 *v1322, *v1324;
    struct s_141f28180_514 *v1325;
    struct s_141f28180_515 *v1328;
    struct s_141f28180_517 *v1329;
    struct s_141f28180_518 *v1337;
    struct s_141f28180_520 *v1338;
    struct class_146546b40 *v1343;
    struct s_141c86590_16 *v1344;
    struct s_141f28180_522 *v1347, *v1349;
    struct s_141f28180_524 *v1351;
    struct s_141f28180_526 *v1352;
    struct s_141f28180_527 *v1358;
    struct s_141f28180_529 *v1360, *v1362;
    struct s_141f28180_530 *v1365;
    struct s_141f28180_532 *v1366;
    struct s_141f28180_533 *v1374;
    struct s_141f28180_535 *v1375;
    struct s_141f28180_536 *v1381;
    struct s_141f28180_538 *v1383, *v1385;
    struct s_141f28180_539 *v1387;
    struct s_141f28180_541 *v1388;
    struct s_141f28180_542 *v1394;
    struct s_141f28180_544 *v1396, *v1398;
    struct s_141f28180_545 *v1400;
    struct s_141f28180_547 *v1401;
    struct s_141f28180_548 *v1406;
    struct s_141f28180_550 *v1408, *v1410;
    struct s_141f28180_551 *v1413;
    struct s_141f28180_553 *v1414;
    struct s_141f28180_554 *v1422;
    struct s_141f28180_556 *v1423;
    struct s_141f28180_557 *v1430;
    struct s_141f28180_559 *v1432, *v1434;
    struct s_141f28180_560 *v1437;
    struct s_141f28180_562 *v1438;
    struct s_141f28180_563 *v1446;
    struct s_141f28180_565 *v1447;
    struct s_141f28180_566 *v1454;
    struct s_141f28180_568 *v1456, *v1458;
    struct s_141f28180_569 *v1461;
    struct s_141f28180_571 *v1462;
    struct s_141f28180_572 *v1470;
    struct s_141f28180_574 *v1471;
    struct s_141f28180_575 *v1479;
    struct s_141f28180_577 *v1480;
    struct s_141f28180_578 *v1486;
    struct s_141f28180_580 *v1488, *v1490;
    struct s_141f28180_581 *v1492;
    struct s_141f28180_583 *v1493;
    struct s_141f28180_584 *v1499;
    struct s_141f28180_586 *v1501, *v1503;
    struct s_141f28180_587 *v1505;
    struct s_141f28180_589 *v1506;
    struct s_141f28180_590 *v1511;
    struct s_141f28180_592 *v1513, *v1515;
    struct s_141f28180_593 *v1517;
    struct s_141f28180_595 *v1518;
    struct s_141f28180_596 *v1524;
    struct s_141f28180_598 *v1526, *v1528;
    struct s_141f28180_599 *v1530;
    struct s_141f28180_601 *v1531;
    struct s_141f28180_602 *v1536;
    struct s_141f28180_604 *v1538, *v1540;
    struct s_141f28180_605 *v1542;
    struct s_141f28180_607 *v1543;
    struct s_141f28180_608 *v1549;
    struct s_141f28180_610 *v1551, *v1553;
    struct s_141f28180_611 *v1555;
    struct s_141f28180_613 *v1556;
    struct s_141f28180_614 *v1561;
    struct s_141f28180_616 *v1563, *v1565;
    struct s_141f28180_617 *v1567;
    struct s_141f28180_619 *v1568;
    struct s_141f28180_620 *v1574;
    struct s_141f28180_622 *v1576, *v1578;
    struct s_141f28180_623 *v1580;
    struct s_141f28180_625 *v1581;
    struct s_141f28180_626 *v1586;
    struct s_141f28180_628 *v1588, *v1590;
    struct s_141f28180_629 *v1592;
    struct s_141f28180_631 *v1593;
    struct s_141f28180_632 *v1599;
    struct s_141f28180_634 *v1601, *v1603;
    struct s_141f28180_635 *v1605;
    struct s_141f28180_637 *v1606;
    struct s_141f28180_638 *v1611;
    struct s_141f28180_640 *v1613, *v1615;
    struct s_141f28180_641 *v1617;
    struct s_141f28180_643 *v1618;
    struct s_141f28180_644 *v1624;
    struct s_141f28180_646 *v1626, *v1628;
    struct s_141f28180_647 *v1630;
    struct s_141f28180_649 *v1631;
    struct s_141f28180_650 *v1636;
    struct s_141f28180_652 *v1638, *v1640;
    struct s_141f28180_653 *v1642;
    struct s_141f28180_655 *v1643;
    struct s_141f28180_656 *v1649;
    struct s_141f28180_658 *v1651, *v1653;
    struct s_141f28180_659 *v1655;
    struct s_141f28180_661 *v1656;
    struct s_141f28180_662 *v1661;
    struct s_141f28180_664 *v1663, *v1665;
    struct s_141f28180_665 *v1667;
    struct s_141f28180_667 *v1668;
    struct s_141f28180_668 *v1674;
    struct s_141f28180_670 *v1676, *v1678;
    struct s_141f28180_671 *v1680;
    struct s_141f28180_673 *v1681;
    struct s_141f28180_674 *v1686;
    struct s_141f28180_675 *v1687, *v1689;
    struct s_141f28180_676 *v1691;
    struct s_141f28180_678 *v1692;
    struct s_141f28180_679 *v1698;
    struct s_141f28180_680 *v1699, *v1701;
    struct s_141f28180_681 *v1703;
    struct s_141f28180_683 *v1704;
    struct s_141c86590_16 *v1709;
    struct s_141f28180_684 *v1710;
    struct s_141f28180_686 *v1711;
    struct s_141f28180_687 *v1717;
    struct s_141f28180_689 *v1718;
    struct s_141c86590_16 *v1723;
    struct s_141f28180_690 *v1724;
    struct s_141f28180_692 *v1725;
    struct s_141c86590_16 *v1730;
    struct s_141f28180_693 *v1734;
    struct s_141f28180_695 *v1735;
    struct s_141f28180_696 *v1742;
    struct s_141f28180_698 *v1743;
    struct class_146546b40 *v1749;
    struct s_141f28180_699 *v1751;
    struct s_141f28180_701 *v1752;
    struct s_141c86590_16 *v1759;
    struct s_141f28180_702 *v1760;
    struct s_141f28180_704 *v1761;
    struct s_141c86590_16 *v1767;
    struct s_141f28180_705 *v1768;
    struct s_141f28180_707 *v1769;
    struct s_141f28180_708 *v1774;
    struct s_141f28180_710 *v1775;
    struct class_146546b40 *v1780;
    struct s_141f28180_711 *v1781;
    struct s_141f28180_713 *v1782;
    struct s_141f28180_714 *v1790;
    struct s_141f28180_716 *v1791;
    struct s_141f28180_717 *v1799;
    struct s_141f28180_719 *v1800;
    struct s_141f28180_720 *v1808;
    struct s_141f28180_722 *v1809;
    struct s_141c86590_16 *v1816;
    struct s_141f28180_723 *v1820;
    struct s_141f28180_725 *v1821;
    struct s_141f28180_726 *v1829;
    struct s_141f28180_728 *v1830;
    struct s_141f28180_729 *v1838;
    struct s_141f28180_731 *v1839;
    struct s_141f28180_732 *v1847;
    struct s_141f28180_734 *v1848;
    struct s_141f28180_735 *v1856;
    struct s_141f28180_737 *v1857;
    struct s_141f28180_738 *v1865;
    struct s_141f28180_740 *v1866;
    struct s_141c86590_16 *v1872;
    struct s_141f28180_741 *v1876;
    struct s_141f28180_743 *v1877;
    struct s_141f28180_744 *v1885;
    struct s_141f28180_746 *v1886;
    struct s_141c86590_16 *v1893;
    struct s_141f28180_747 *v1897;
    struct s_141f28180_749 *v1898;
    struct s_141f28180_750 *v1906;
    struct s_141f28180_752 *v1907;
    struct s_141f28180_753 *v1913;
    struct s_141f28180_755 *v1914;
    struct s_141c86590_16 *v1921;
    struct s_141f28180_756 *v1924;
    struct s_141f28180_758 *v1925;
    struct s_141c86590_16 *v1931;
    struct s_141f28180_759 *v1935;
    struct s_141f28180_761 *v1936;
    struct s_141f28180_762 *v1944;
    struct s_141f28180_764 *v1945;
    struct s_141f28180_765 *v1953;
    struct s_141f28180_767 *v1954;
    struct s_141f28180_768 *v1962;
    struct s_141f28180_770 *v1963;
    struct s_141f28180_771 *v1971;
    struct s_141f28180_773 *v1972;
    struct class_146546b40 *v1977;
    struct s_141f28180_774 *v1979;
    struct s_141f28180_776 *v1980;
    struct s_141c86590_16 *v1986;
    struct s_141f28180_777 *v1989;
    struct s_141f28180_779 *v1990;
    struct s_141c86590_16 *v1996;
    struct s_141f28180_780 *v1997;
    struct s_141f28180_782 *v1998;
    struct s_141c86590_16 *v2004;
    struct s_141f28180_783 *v2007;
    struct s_141f28180_785 *v2008;
    struct s_141c86590_16 *v2014;
    struct s_141f28180_786 *v2018;
    struct s_141f28180_788 *v2019;
    struct s_141f28180_789 *v2026;
    struct s_141f28180_791 *v2027;
    struct s_141f28180_792 *v2035;
    struct s_141f28180_794 *v2036;
    struct s_141c86590_16 *v2042;
    struct s_141f28180_795 *v2046;
    struct s_141f28180_797 *v2047;
    struct s_141c86590_16 *v2055;
    struct s_141f28180_799 *v2057;
    struct s_141f28180_801 *v2058;
    struct s_141f28180_802 *v2066;
    struct s_141f28180_804 *v2067;
    struct s_141f28180_805 *v2075;
    struct s_141f28180_807 *v2076;
    struct s_141f28180_808 *v2084;
    struct s_141f28180_810 *v2085;
    struct s_141f28180_811 *v2093;
    struct s_141f28180_813 *v2094;
    struct s_141c86590_16 *v2101;
    struct s_141f28180_814 *v2105;
    struct s_141f28180_816 *v2106;
    struct s_141f28180_817 *v2114;
    struct s_141f28180_819 *v2115;
    struct s_141f28180_820 *v2122;
    struct s_141f28180_822 *v2123;
    struct class_146546b40 *v2128;
    struct s_141f28180_823 *v2132;
    struct s_141f28180_825 *v2133;
    struct s_141f28180_826 *v2141;
    struct s_141f28180_828 *v2142;
    struct s_141c86590_16 *v2149;
    struct s_141f28180_829 *v2153;
    struct s_141f28180_831 *v2154;
    struct s_141f28180_832 *v2162;
    struct s_141f28180_834 *v2163;
    struct s_141f28180_835 *v2171;
    struct s_141f28180_837 *v2172;
    struct s_141f28180_839 *v2179, *v2181;
    struct s_141f28180_840 *v2185;
    struct s_141f28180_842 *v2186;
    struct s_141f28180_843 *v2194;
    struct s_141f28180_845 *v2195;
    struct s_141c86590_16 *v2201;
    struct s_141f28180_846 *v2205;
    struct s_141f28180_848 *v2206;
    struct s_141f28180_849 *v2214;
    struct s_141f28180_851 *v2215;
    struct s_141f28180_852 *v2223;
    struct s_141f28180_854 *v2224;
    struct s_141c86590_16 *v2231;
    struct s_141f28180_855 *v2233;
    struct s_141f28180_857 *v2234;
    struct s_141f28180_858 *v2242;
    struct s_141f28180_860 *v2243;
    struct class_146546b40 *v2248;
    struct s_141c86590_16 *v2251;
    struct s_141f28180_861 *v2252;
    struct s_141f28180_863 *v2253;
    struct s_141c86590_16 *v2259;
    struct s_141f28180_864 *v2263;
    struct s_141f28180_866 *v2264;
    struct s_141f28180_867 *v2272;
    struct s_141f28180_869 *v2273;
    struct s_141f28180_870 *v2280;
    struct s_141f28180_872 *v2281;
    struct s_141f28180_873 *v2289;
    struct s_141f28180_875 *v2290;
    struct s_141c86590_16 *v2296;
    struct s_141f28180_876 *v2297;
    struct s_141f28180_878 *v2298;
    struct class_146546b40 *v2305;
    struct s_141c86590_16 *v2306;
    struct s_141f28180_879 *v2309;
    struct s_141f28180_881 *v2310;
    struct s_141f28180_882 *v2318;
    struct s_141f28180_884 *v2319;
    struct s_141f28180_885 *v2324;
    struct s_141f28180_886 *v2325, *v2327;
    struct s_141f28180_887 *v2328;
    struct s_141f28180_889 *v2329;
    struct s_141f28180_890 *v2335;
    struct s_141f28180_892 *v2336;
    struct class_146546b40 *v2343;
    struct s_141f28180_893 *v2344;
    struct s_141f28180_895 *v2345;
    struct class_146546b40 *v2352;
    struct s_141f28180_896 *v2353;
    struct s_141f28180_898 *v2354;
    struct s_141f28180_899 *v2360;
    struct s_141f28180_901 *v2361;
    struct s_141f28180_902 *v2367;
    struct s_141f28180_904 *v2368;
    struct s_141f28180_905 *v2374;
    struct s_141f28180_907 *v2375;
    struct class_146546b40 *v2382;
    struct s_141f28180_908 *v2383;
    struct s_141f28180_910 *v2384;
    struct class_146546b40 *v2391;
    struct s_141f28180_911 *v2392;
    struct s_141f28180_913 *v2393;
    struct s_141f28180_914 *v2399;
    struct s_141f28180_916 *v2400;
    struct s_141f28180_917 *v2406;
    struct s_141f28180_919 *v2407;
    struct s_141f28180_920 *v2413;
    struct s_141f28180_922 *v2414;
    struct s_141f28180_923 *v2420;
    struct s_141f28180_925 *v2421;
    struct s_141f28180_926 *v2427;
    struct s_141f28180_928 *v2428;
    struct s_141f28180_929 *v2434;
    struct s_141f28180_931 *v2435;
    struct s_141f28180_932 *v2441;
    struct s_141f28180_934 *v2442;
    struct s_141f28180_935 *v2448;
    struct s_141f28180_937 *v2449;
    struct s_141c86590_16 *v2455;
    struct s_141f28180_938 *v2456;
    struct s_141f28180_940 *v2457;
    struct s_141c86590_16 *v2463;
    struct class_146546b40 *v2464;
    struct s_141f28180_942 *v2467;
    struct s_141f28180_944 *v2468;
    struct s_141f28180_945 *v2475;
    struct s_141f28180_947 *v2476;
    struct s_141f28180_948 *v2483;
    struct s_141f28180_950 *v2484;
    struct s_141c86590_16 *v2491;
    struct s_141f28180_951 *v2493;
    struct s_141f28180_953 *v2494;
    struct s_141f28180_954 *v2502;
    struct s_141f28180_956 *v2503;
    struct class_146546b40 *v2506;
    struct s_141f28180_958 *v2513, *v2515;
    struct s_141f28180_959 *v2517;
    struct s_141f28180_961 *v2518;
    struct s_141f28180_963 *v2524, *v2526;
    struct s_141f28180_964 *v2529;
    struct s_141f28180_966 *v2530;
    struct s_141c86590_16 *v2537;
    struct s_141f28180_968 *v2540;
    struct s_141f28180_970 *v2541;
    struct s_141f28180_972 *v2550;
    struct s_141f28180_974 *v2551;
    struct s_141c86590_16 *v2560;
    struct s_141f28180_977 *v2563;
    struct s_141f28180_979 *v2564;
    struct s_141f28180_980 *v2571;
    struct s_141f28180_982 *v2572;
    struct s_141f28180_983 *v2579;
    struct s_141f28180_985 *v2580;
    struct s_141f28180_986 *v2587;
    struct s_141f28180_988 *v2588;
    struct s_141f28180_989 *v2595;
    struct s_141f28180_991 *v2596;
    struct s_141f28180_992 *v2602;
    struct s_141f28180_994 *v2603;
    struct s_141f28180_995 *v2609;
    struct s_141f28180_997 *v2610;
    struct class_146546b40 *v2616;
    struct s_141f28180_998 *v2618;
    struct s_141f28180_1000 *v2620;
    struct s_141f28180_1002 *v2621;
    struct s_141f28180_1003 *v2627;
    struct s_141f28180_1005 *v2628;
    struct s_141f28180_1006 *v2634;
    struct s_141f28180_1008 *v2636;
    struct s_141f28180_1009 *v2642;
    struct s_141f28180_1010 *v2643;
    struct s_141f28180_1012 *v2644;
    struct s_141f28180_1013 *v2649;
    struct s_141f28180_1014 *v2650;
    struct s_141f28180_1016 *v2651;
    struct s_141f28180_1017 *v2657;
    struct s_141f28180_1019 *v2658;
    struct s_141f28180_1020 *v2665;
    struct s_141f28180_1022 *v2666;
    struct class_146546b40 *v2672;
    struct s_141d07dd0_16 *v2675;
    struct s_141c86590_16 *v2676;
    struct s_141f28180_1023 *v2680;
    struct s_141f28180_1025 *v2681;
    struct s_141f28180_1026 *v2688;
    struct s_141f28180_1028 *v2689;
    struct class_146546b40 *v2693;
    struct s_141c86590_16 *v2697;
    struct s_141f28180_1029 *v2700;
    struct s_141f28180_1031 *v2701;
    struct class_146546b40 *v2707;
    struct s_141c86590_16 *v2710;
    struct s_141f28180_1033 *v2713;
    struct s_141f28180_1035 *v2714;
    struct s_141f28180_1036 *v2722;
    struct s_141f28180_1037 *v2723, *v2725;
    struct s_141f28180_1039 *v2727, *v2729;
    struct s_141f28180_1040 *v2732;
    struct s_141f28180_1042 *v2733;
    struct s_141f28180_1043 *v2740;
    struct s_141f28180_1045 *v2741;
    struct class_146546b40 *v2747;
    struct s_141f28180_1046 *v2748;
    struct s_141f28180_1048 *v2751;
    struct s_141f28180_1050 *v2752;
    struct s_141f28180_1051 *v2760;
    struct s_141f28180_1053 *v2761;
    struct s_141f28180_1054 *v2769;
    struct s_141f28180_1056 *v2770;
    struct class_146546b40 *v2775;
    struct s_141f28180_1057 *v2778;
    struct s_141f28180_1059 *v2780;
    struct s_141f28180_1061 *v2781;
    struct s_141f28180_1062 *v2787;
    struct s_141f28180_1064 *v2788;
    struct class_146546b40 *v2793;
    struct s_141f28180_1065 *v2794;
    struct s_141f28180_1066 *v2796;
    struct s_141f28180_1068 *v2798;
    struct s_141f28180_1070 *v2799;
    struct s_141c86590_16 *v2808;
    struct s_141f28180_1071 *v2812;
    struct s_141f28180_1073 *v2813;
    struct s_141f28180_1074 *v2823;
    struct s_141f28180_1076 *v2824;
    struct class_146546b40 *v2831;
    struct s_141c86590_16 *v2832;
    struct s_141f28180_1077 *v2835;
    struct s_141f28180_1079 *v2836;
    struct s_141c86590_16 *v2842;
    struct s_141f28180_1081 *v2846, *v2848;
    struct s_141f28180_1082 *v2851;
    struct s_141f28180_1084 *v2852;
    struct s_141f28180_1085 *v2860;
    struct s_141f28180_1087 *v2861;
    struct s_141f28180_1088 *v2869;
    struct s_141f28180_1090 *v2870;
    struct s_141f28180_1091 *v2878;
    struct s_141f28180_1093 *v2879;
    struct s_141f28180_1094 *v2887;
    struct s_141f28180_1096 *v2888;
    struct s_141f28180_1097 *v2896;
    struct s_141f28180_1099 *v2897;
    struct s_141f28180_1100 *v2905;
    struct s_141f28180_1102 *v2906;
    struct s_141f28180_1103 *v2914;
    struct s_141f28180_1105 *v2915;
    struct class_146546b40 *v2920;
    struct s_141f28180_1106 *v2923;
    struct s_141f28180_1108 *v2924;
    struct s_141f28180_1109 *v2932;
    struct s_141f28180_1111 *v2933;
    struct s_141f28180_1112 *v2940;
    struct s_141f28180_1114 *v2941;
    struct s_141f28180_1116 *v2950, *v2952;
    struct s_141f28180_1117 *v2954;
    struct s_141f28180_1119 *v2955;
    struct s_141f28180_1120 *v2963;
    struct s_141f28180_1122 *v2964;
    struct s_141f28180_1123 *v2971;
    struct s_141f28180_1125 *v2972;
    struct s_141f28180_1126 *v2978;
    struct s_141f28180_1128 *v2979;
    struct s_141f28180_1129 *v2985;
    struct s_141f28180_1131 *v2986;
    struct s_141c86590_16 *v2992;
    struct s_141f28180_1133 *v2994, *v2996;
    struct s_141f28180_1134 *v2999;
    struct s_141f28180_1136 *v3000;
    struct s_141f28180_1137 *v3008;
    struct s_141f28180_1139 *v3009;
    struct s_141c86590_16 *v3016;
    struct s_141f28180_1140 *v3018;
    struct s_141f28180_1142 *v3019;
    struct s_141c86590_16 *v3024;
    struct s_141f28180_1144 *v3027, *v3029;
    struct s_141f28180_1145 *v3031;
    struct s_141f28180_1147 *v3032;
    struct s_141c86590_16 *v3038;
    struct s_141f28180_1149 *v3041, *v3043;
    struct s_141f28180_1150 *v3046;
    struct s_141f28180_1152 *v3047;
    struct s_141f28180_1153 *v3054;
    struct s_141f28180_1155 *v3055;
    struct s_141f28180_1156 *v3062;
    struct s_141f28180_1158 *v3063;
    struct s_141c86590_16 *v3069;
    struct s_141f28180_1159 *v3073;
    struct s_141f28180_1161 *v3074;
    struct s_141f28180_1162 *v3084;
    struct s_141f28180_1164 *v3085;
    struct s_141f28180_1165 *v3094;
    struct s_141f28180_1167 *v3095;
    struct class_146546b40 *v3098;
    struct s_141c86590_16 *v3103;
    struct s_141f28180_1168 *v3104;
    struct s_141f28180_1170 *v3105;
    struct s_141c86590_16 *v3112;
    struct s_141f28180_1172 *v3116;
    struct s_141f28180_1174 *v3117;
    struct s_141f28180_1175 *v3125;
    struct s_141f28180_1177 *v3126;
    struct s_141f28180_1178 *v3134;
    struct s_141f28180_1180 *v3135;
    struct s_141f28180_1181 *v3143;
    struct s_141f28180_1183 *v3144;
    struct s_141f28180_1184 *v3152;
    struct s_141f28180_1186 *v3153;
    struct s_141f28180_1187 *v3160;
    struct s_141f28180_1189 *v3161;
    struct s_141c86590_16 *v3167;
    struct s_141f28180_1190 *v3170;
    struct s_141f28180_1192 *v3171;
    struct s_141c86590_16 *v3177;
    struct s_141f28180_1193 *v3180;
    struct s_141f28180_1195 *v3181;
    struct s_141c86590_16 *v3187;
    struct s_141f28180_1196 *v3189;
    struct s_141f28180_1198 *v3190;
    struct s_141f28180_1199 *v3198;
    struct s_141f28180_1201 *v3199;
    struct class_146546b40 *v3202;
    struct s_141c86590_16 *v3206;
    struct s_141f28180_1203 *v3209, *v3211;
    struct s_141f28180_1204 *v3212;
    struct s_141f28180_1206 *v3213;
    struct s_141c86590_16 *v3218;
    struct s_141f28180_1208 *v3221, *v3223;
    struct s_141f28180_1209 *v3224;
    struct s_141f28180_1211 *v3225;
    struct s_141c86590_16 *v3230;
    struct s_141f28180_1212 *v3234;
    struct s_141f28180_1214 *v3235;
    struct s_141f28180_1215 *v3243;
    struct s_141f28180_1217 *v3244;
    struct s_141f28180_1218 *v3252;
    struct s_141f28180_1220 *v3253;
    struct s_141f28180_1221 *v3261;
    struct s_141f28180_1223 *v3262;
    struct s_141f28180_1224 *v3270;
    struct s_141f28180_1226 *v3271;
    struct s_141f28180_1227 *v3279;
    struct s_141f28180_1229 *v3280;
    struct s_141c86590_16 *v3287;
    struct s_141f28180_1230 *v3288;
    struct s_141f28180_1232 *v3289;
    struct class_146546b40 *v3294;
    struct s_141c86590_16 *v3296;
    struct s_141f28180_1233 *v3299;
    struct s_141f28180_1235 *v3300;
    struct s_141c86590_16 *v3306;
    struct s_141f28180_1236 *v3308;
    struct s_141f28180_1238 *v3309;
    struct s_141f28180_1239 *v3317;
    struct s_141f28180_1241 *v3318;
    struct s_141f28180_1242 *v3326;
    struct s_141f28180_1244 *v3327;
    struct s_141f28180_1245 *v3335;
    struct s_141f28180_1247 *v3336;
    struct s_141f28180_1248 *v3344;
    struct s_141f28180_1250 *v3345;
    struct class_146546b40 *v3349;
    struct s_141c86590_16 *v3353;
    struct s_141f28180_1251 *v3356;
    struct s_141f28180_1253 *v3357;
    struct s_141c86590_16 *v3363;
    struct s_141f28180_1254 *v3364;
    struct s_141f28180_1256 *v3365;
    struct s_141c86590_16 *v3371;
    struct s_141f28180_1257 *v3372;
    struct s_141f28180_1259 *v3373;
    struct class_146546b40 *v3379;
    struct s_141c86590_16 *v3380;
    struct s_141f28180_1260 *v3381;
    struct s_141f28180_1262 *v3382;
    struct s_141c86590_16 *v3387;
    struct s_141f28180_1263 *v3388;
    struct s_141f28180_1265 *v3389;
    struct s_141c86590_16 *v3394;
    struct s_141f28180_1266 *v3398;
    struct s_141f28180_1268 *v3399;
    struct s_141f28180_1269 *v3407;
    struct s_141f28180_1271 *v3408;
    struct s_141f28180_1272 *v3416;
    struct s_141f28180_1274 *v3417;
    struct s_141f28180_1275 *v3425;
    struct s_141f28180_1277 *v3426;
    struct s_141f28180_1278 *v3434;
    struct s_141f28180_1280 *v3435;
    struct s_141f28180_1281 *v3443;
    struct s_141f28180_1283 *v3444;
    struct class_146546b40 *v3447;
    struct s_141c86590_16 *v3451;
    struct s_141f28180_1284 *v3452;
    struct s_141f28180_1286 *v3453;
    struct s_141c86590_16 *v3460;
    struct s_141f28180_1287 *v3461;
    struct s_141f28180_1289 *v3462;
    struct s_141c86590_16 *v3467;
    struct s_141f28180_1290 *v3471;
    struct s_141f28180_1292 *v3472;
    struct class_146546b40 *v3479;
    struct s_141f28180_1294 *v3484, *v3486;
    struct s_141f28180_1295 *v3487;
    struct s_141f28180_1297 *v3488;
    struct s_141c86590_16 *v3495;
    struct s_141f28180_1299 *v3497, *v3499;
    struct s_141f28180_1300 *v3500;
    struct s_141f28180_1302 *v3501;
    struct s_141c86590_16 *v3507;
    struct s_141f28180_1303 *v3510;
    struct s_141f28180_1305 *v3511;
    struct s_141f28180_1306 *v3519;
    struct s_141f28180_1308 *v3520;
    struct s_141f28180_1309 *v3528;
    struct s_141f28180_1311 *v3529;
    struct s_141f28180_1312 *v3537;
    struct s_141f28180_1314 *v3538;
    struct s_141f28180_1315 *v3545;
    struct s_141f28180_1317 *v3546;
    struct class_146546b40 *v3549;
    struct s_141f28180_1318 *v3555;
    struct s_141f28180_1320 *v3556;
    struct s_141c86590_16 *v3563;
    struct s_141f28180_1321 *v3565;
    struct s_141f28180_1323 *v3566;
    struct s_141f28180_1324 *v3574;
    struct s_141f28180_1326 *v3575;
    struct s_141f28180_1327 *v3583;
    struct s_141f28180_1329 *v3584;
    struct s_141f28180_1330 *v3592;
    struct s_141f28180_1332 *v3593;
    struct s_141f28180_1333 *v3601;
    struct s_141f28180_1335 *v3602;
    struct class_146546b40 *v3605;
    struct s_141f28180_1336 *v3609;
    struct s_141f28180_1338 *v3610;
    struct s_141f28180_1340 *v3617, *v3619;
    struct s_141f28180_1341 *v3623;
    struct s_141f28180_1343 *v3624;
    struct s_141f28180_1344 *v3632;
    struct s_141f28180_1346 *v3633;
    struct s_141f28180_1347 *v3641;
    struct s_141f28180_1349 *v3642;
    struct s_141f28180_1350 *v3650;
    struct s_141f28180_1352 *v3651;
    struct s_141f28180_1353 *v3659;
    struct s_141f28180_1355 *v3660;
    struct s_1421c25a0_16 *v3666;
    struct s_141f28180_1356 *v3669;
    struct s_141f28180_1358 *v3670;
    struct s_141f28180_1359 *v3678;
    struct s_141f28180_1361 *v3679;
    struct s_141f28180_1362 *v3686;
    struct s_141f28180_1364 *v3687;
    struct s_141f28180_1365 *v3694;
    struct s_141f28180_1367 *v3695;
    struct s_141f28180_1368 *v3702;
    struct s_141f28180_1370 *v3703;
    struct s_141f28180_1371 *v3710;
    struct s_141f28180_1373 *v3711;
    struct s_141f28180_1374 *v3718;
    struct s_141f28180_1376 *v3719;
    struct s_141f28180_1377 *v3726;
    struct s_141f28180_1379 *v3727;
    struct s_141c86590_16 *v3733;
    struct s_141f28180_1380 *v3737;
    struct s_141f28180_1382 *v3738;
    struct s_141f28180_1383 *v3746;
    struct s_141f28180_1385 *v3747;
    struct s_141c86590_16 *v3754;
    struct s_141f28180_1386 *v3758;
    struct s_141f28180_1388 *v3759;
    struct s_141f28180_1389 *v3767;
    struct s_141f28180_1391 *v3768;
    struct s_141f28180_1392 *v3776;
    struct s_141f28180_1394 *v3777;
    struct s_141f28180_1395 *v3785;
    struct s_141f28180_1397 *v3786;
    struct s_141f28180_1398 *v3794;
    struct s_141f28180_1400 *v3795;
    struct s_141f28180_1401 *v3803;
    struct s_141f28180_1403 *v3804;
    struct s_141c86590_16 *v3810;
    struct s_141f28180_1404 *v3814;
    struct s_141f28180_1406 *v3815;
    struct s_141f28180_1407 *v3823;
    struct s_141f28180_1409 *v3824;
    struct s_141c86590_16 *v3831;
    struct s_141f28180_1410 *v3833;
    struct s_141f28180_1412 *v3834;
    struct s_141f28180_1413 *v3842;
    struct s_141f28180_1415 *v3843;
    struct s_141f28180_1416 *v3851;
    struct s_141f28180_1418 *v3852;
    struct s_141f28180_1419 *v3860;
    struct s_141f28180_1421 *v3861;
    struct s_141f28180_1422 *v3869;
    struct s_141f28180_1424 *v3870;
    struct class_146546b40 *v3876;
    struct s_141c86590_16 *v3878;
    struct s_141f28180_1425 *v3879;
    struct s_141f28180_1427 *v3880;
    struct s_141c86590_16 *v3885;
    struct s_141f28180_1428 *v3886;
    struct s_141f28180_1430 *v3887;
    struct s_141c86590_16 *v3892;
    struct s_141f28180_1431 *v3893;
    struct s_141f28180_1433 *v3894;
    struct s_141c86590_16 *v3899;
    struct s_141f28180_1434 *v3900;
    struct s_141f28180_1436 *v3901;
    struct s_141c86590_16 *v3906;
    struct s_141f28180_1437 *v3907;
    struct s_141f28180_1439 *v3908;
    struct class_146546b40 *v3913;
    struct s_141c86590_16 *v3915;
    struct s_141f28180_1440 *v3916;
    struct s_141f28180_1442 *v3917;
    struct s_141c86590_16 *v3922;
    struct s_141f28180_1443 *v3923;
    struct s_141f28180_1445 *v3924;
    struct s_141f28180_1446 *v3930;
    struct s_141f28180_1448 *v3931;
    struct s_141f28180_1450 *v3937, *v3939;
    struct s_141f28180_1451 *v3942;
    struct s_141f28180_1453 *v3943;
    struct s_141f28180_1454 *v3951;
    struct s_141f28180_1456 *v3952;
    struct s_141f28180_1457 *v3960;
    struct s_141f28180_1459 *v3961;
    struct s_141f28180_1460 *v3969;
    struct s_141f28180_1462 *v3970;
    struct s_141f28180_1463 *v3978;
    struct s_141f28180_1465 *v3979;
    struct s_141c86590_16 *v3986;
    struct s_141f28180_1466 *v3990;
    struct s_141f28180_1468 *v3991;
    struct s_141f28180_1469 *v3998;
    struct s_141f28180_1471 *v3999;
    struct s_141f28180_1472 *v4006;
    struct s_141f28180_1474 *v4007;
    struct s_141c86590_16 *v4014;
    struct s_141f28180_1475 *v4018;
    struct s_141f28180_1477 *v4019;
    struct s_141f28180_1478 *v4027;
    struct s_141f28180_1480 *v4028;
    struct s_141f28180_1481 *v4035;
    struct s_141f28180_1483 *v4036;
    struct s_141c86590_16 *v4043;
    struct s_141f28180_1484 *v4045;
    struct s_141f28180_1486 *v4046;
    struct s_141f28180_1487 *v4054;
    struct s_141f28180_1489 *v4055;
    struct s_141f28180_1490 *v4063;
    struct s_141f28180_1492 *v4064;
    struct s_141f28180_1493 *v4072;
    struct s_141f28180_1495 *v4073;
    struct s_141f28180_1496 *v4081;
    struct s_141f28180_1498 *v4082;
    struct s_141f28180_1499 *v4090;
    struct s_141f28180_1501 *v4091;
    struct class_146546b40 *v4095;
    struct s_141c86590_16 *v4098;
    struct s_141f28180_1502 *v4101;
    struct s_141f28180_1504 *v4102;
    struct s_141f28180_1505 *v4110;
    struct s_141f28180_1507 *v4111;
    struct s_141f28180_1508 *v4119;
    struct s_141f28180_1510 *v4120;
    struct s_141f28180_1511 *v4128;
    struct s_141f28180_1513 *v4129;
    struct s_141f28180_1514 *v4136;
    struct s_141f28180_1516 *v4137;
    struct class_146546b40 *v4142;
    struct s_141f28180_1517 *v4144;
    struct s_141f28180_1519 *v4145;
    struct s_141f28180_1521 *v4152, *v4154;
    struct s_141f28180_1522 *v4158;
    struct s_141f28180_1524 *v4159;
    struct s_141f28180_1525 *v4167;
    struct s_141f28180_1527 *v4168;
    struct s_141f28180_1528 *v4179;
    uint64_t local_1f78;
    uint64_t local_1f70;
    uint64_t local_1f68;
    uint8_t local_1f60[352];
    uint8_t local_1e00[64];
    uint8_t local_1dc0[32];
    uint8_t local_1da0[32];
    uint8_t local_1d80[32];
    uint8_t local_1d60[32];
    uint8_t local_1d40[32];
    uint8_t local_1d20[32];
    uint8_t local_1d00[32];
    uint8_t local_1ce0[32];
    uint8_t local_1cc0[32];
    uint8_t local_1ca0[32];
    uint8_t local_1c80[32];
    uint8_t local_1c60[32];
    uint8_t local_1c40[32];
    uint8_t local_1c20[32];
    uint8_t local_1c00[32];
    uint8_t local_1be0[32];
    uint8_t local_1bc0[32];
    uint8_t local_1ba0[32];
    uint8_t local_1b80[32];
    uint8_t local_1b60[32];
    uint8_t local_1b40[32];
    uint8_t local_1b20[32];
    uint8_t local_1b00[32];
    uint8_t local_1ae0[32];
    uint8_t local_1ac0[32];
    uint8_t local_1aa0[32];
    uint8_t local_1a80[32];
    uint8_t local_1a60[32];
    uint8_t local_1a40[32];
    uint8_t local_1a20[32];
    uint8_t local_1a00[32];
    uint8_t local_19e0[32];
    uint8_t local_19c0[32];
    uint8_t local_19a0[32];
    uint8_t local_1980[32];
    uint8_t local_1960[32];
    uint8_t local_1940[32];
    uint8_t local_1920[32];
    uint8_t local_1900[32];
    uint8_t local_18e0[32];
    uint8_t local_18c0[32];
    uint8_t local_18a0[32];
    uint8_t local_1880[32];
    uint8_t local_1860[32];
    uint8_t local_1840[32];
    uint8_t local_1820[32];
    uint8_t local_1800[32];
    uint8_t local_17e0[32];
    uint8_t local_17c0[32];
    uint8_t local_17a0[32];
    uint8_t local_1780[32];
    uint8_t local_1760[32];
    uint8_t local_1740[32];
    uint8_t local_1720[32];
    uint8_t local_1700[32];
    uint8_t local_16e0[32];
    uint8_t local_16c0[32];
    uint8_t local_16a0[32];
    uint8_t local_1680[32];
    uint8_t local_1660[32];
    uint8_t local_1640[32];
    uint8_t local_1620[32];
    uint8_t local_1600[32];
    uint8_t local_15e0[32];
    uint8_t local_15c0[32];
    uint8_t local_15a0[32];
    uint8_t local_1580[32];
    uint8_t local_1560[32];
    uint8_t local_1540[32];
    uint8_t local_1520[32];
    uint8_t local_1500[32];
    uint8_t local_14e0[32];
    uint8_t local_14c0[32];
    uint8_t local_14a0[32];
    uint8_t local_1480[32];
    uint8_t local_1460[32];
    uint8_t local_1440[32];
    uint8_t local_1420[32];
    uint8_t local_1400[32];
    uint8_t local_13e0[32];
    uint8_t local_13c0[32];
    uint8_t local_13a0[32];
    uint8_t local_1380[32];
    uint8_t local_1360[32];
    uint8_t local_1340[32];
    uint8_t local_1320[32];
    uint8_t local_1300[32];
    uint8_t local_12e0[32];
    uint8_t local_12c0[32];
    uint8_t local_12a0[32];
    uint8_t local_1280[32];
    uint8_t local_1260[32];
    uint8_t local_1240[32];
    uint8_t local_1220[32];
    uint8_t local_1200[32];
    uint8_t local_11e0[32];
    uint8_t local_11c0[32];
    uint8_t local_11a0[32];
    uint8_t local_1180[32];
    uint8_t local_1160[32];
    uint8_t local_1140[32];
    uint8_t local_1120[32];
    uint8_t local_1100[32];
    uint8_t local_10e0[32];
    uint8_t local_10c0[32];
    uint8_t local_10a0[32];
    uint8_t local_1080[32];
    uint8_t local_1060[32];
    uint8_t local_1040[32];
    uint8_t local_1020[32];
    uint8_t local_1000[32];
    uint8_t local_fe0[32];
    uint8_t local_fc0[32];
    uint8_t local_fa0[32];
    uint8_t local_f80[32];
    uint8_t local_f60[32];
    uint8_t local_f40[32];
    uint8_t local_f20[32];
    uint8_t local_f00[32];
    uint8_t local_ee0[32];
    uint8_t local_ec0[32];
    uint8_t local_ea0[32];
    uint8_t local_e80[32];
    uint8_t local_e60[32];
    uint8_t local_e40[32];
    uint8_t local_e20[32];
    uint8_t local_e00[32];
    uint8_t local_de0[32];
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

    __chkstk();
    sub_1401416f0(self);
    self->f0x121_8 = self->f0x121_8 | 0x40;
    sub_140141730(((struct s_140141730_0 *)(self)));
    sub_143d751c0(((struct s_14179e3c0_0 *)(sub_145b74230(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(128);
    sub_1412ec180(128, 0, 0);
    v1 = (void *)self->f0x40_64;
    local_1f70 = (uint64_t)&self->f0x3c_32;
    v2 = *(uint64_u *)(((char *)(v1)) + ((uint64_t)(self->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2 = *(uint32_u *)v2 | 0x8000;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(self->f0x2b0_64 + ((uint64_t)(self->f0x2ac_32 - 1) << 3)))), 1);
    self->f0x38c8_32 = self->f0x3c_32;
    v3 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(self)), 0x143af12c);
    self->f0x38cc_32 = self->f0x3c_32;
    v4 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(self)), 0x5cf6fe7f);
    v5 = self->f0x3c_32;
    *(ptr_u *)&local_1f60[120] = v4;
    self->f0x38d4_32 = v5;
    *(uint64_u *)&local_1f60[56] = ((uint64_u)(sub_141d07dd0(((struct s_140141730_0 *)(self)), 0x42078c97)));
    *(ptr_u *)local_60 = local_1f60;
    *(ptr_u *)&local_60[8] = (void *)sub_142096e10;
    *(ptr_u *)&local_60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0x6af638c, 0);
    v6 = self->f0x3c_32;
    v7 = (void *)self->f0x40_64;
    local_1f68 = (uint64_t)self;
    v8 = ((struct s_141f28180_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(v6 - 1) << 3))));
    v9 = (struct s_141f28180_35 *)sub_144f2e340(((void *)(*(uint64_u *)(v8->f0x80_64 + 32))), v8->f0x88_32);
    v10 = v9->f0xf08_16;
    v11 = (void *)v9->f0xf00_64;
    if (v10 != v9->f0xf0a_16) {
        v12 = v10;
        v13 = v11;
        v14 = v6;
    } else {
        v13 = (void *)sub_144d9c140(8, ((uint64_t)v10 << 3) + 32);
        if (v10 != 0) {
            memcpy(v13, v11, (uint32_t)v10 << 3);
        }
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        v15 = (void *)local_1f70;
        v9->f0xf0a_16 = v10 + 4;
        v9->f0xf00_64 = (uint64_t)v13;
        v12 = v9->f0xf08_16;
        v14 = *(uint32_u *)v15;
    }
    v16 = (struct class_146546b40 *)local_1f68;
    v17 = *(uint64_u *)&local_1f60[56];
    local_1f78 = (uint64_t)&v16->f0x40_64;
    v9->f0xf08_16 = v12 + 1;
    *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint16_t)v12 << 3)) = v17;
    v8->f0xf6_8 = 1;
    v16->f0x38d8_32 = v14;
    *(uint64_u *)&local_1f60[272] = ((uint64_u)(sub_141d07dd0(((struct s_140141730_0 *)(v16)), 0xfc82e972)));
    *(ptr_u *)local_80 = local_1f60;
    *(ptr_u *)&local_80[8] = (void *)sub_142096e40;
    *(ptr_u *)&local_80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_141c86590(local_80, 0xc43760e6, 0);
    v18 = ((struct s_140141730_0 *)(*(ptr_u *)(v16->f0x40_64 + ((uint64_t)(v16->f0x3c_32 - 1) << 3))));
    v19 = (struct s_141f28180_38 *)sub_144f2e340(((void *)(*(uint64_u *)(v18->f0x80_64 + 32))), v18->f0x88_32);
    v20 = v19->f0xf08_16;
    v21 = (void *)v19->f0xf00_64;
    if (v20 != v19->f0xf0a_16) {
        v22 = v20;
        v23 = v21;
        v24 = (void *)local_1f70;
    } else {
        v23 = (void *)sub_144d9c140(8, ((uint64_t)v20 << 3) + 32);
        v24 = (void *)local_1f70;
        if (v20 != 0) {
            memcpy(v23, v21, (uint32_t)v20 << 3);
        }
        if (v21 != NULL) {
            sub_144d9c130(((uint64_t)(v21)));
        }
        v19->f0xf0a_16 = v20 + 4;
        v19->f0xf00_64 = (uint64_t)v23;
        v22 = v19->f0xf08_16;
    }
    v25 = *(uint64_u *)&local_1f60[56];
    v19->f0xf08_16 = v22 + 1;
    *(uint64_u *)(((char *)(v23)) + ((uint64_t)(uint16_t)v22 << 3)) = v25;
    v18->f0xf6_8 = 1;
    *(ptr_u *)local_a0 = local_1f60;
    *(ptr_u *)&local_a0[8] = (void *)sub_140d31100;
    *(ptr_u *)&local_a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v26 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0x4714af7c, 0);
    v27 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[32] = v26;
    v28 = ((struct s_141f28180_39 *)(*(ptr_u *)(*(uint64_u *)v27 + ((uint64_t)(*(uint32_u *)v24 - 1) << 3))));
    v29 = (struct s_141f28180_41 *)sub_144f2e340(((void *)(*(uint64_u *)(v28->f0x80_64 + 32))), v28->f0x88_32);
    v30 = v29->f0xf08_16;
    v31 = (void *)v29->f0xf00_64;
    if (v30 != v29->f0xf0a_16) {
        v32 = v30;
        v33 = v31;
    } else {
        v33 = (void *)sub_144d9c140(8, ((uint64_t)v30 << 3) + 32);
        if (v30 != 0) {
            memcpy(v33, v31, (uint32_t)v30 << 3);
        }
        if (v31 != NULL) {
            sub_144d9c130(((uint64_t)(v31)));
        }
        v29->f0xf0a_16 = v30 + 4;
        v29->f0xf00_64 = (uint64_t)v33;
        v32 = v29->f0xf08_16;
    }
    v34 = *(uint64_u *)&local_1f60[120];
    v29->f0xf08_16 = v32 + 1;
    *(uint64_u *)(((char *)(v33)) + ((uint64_t)(uint16_t)v32 << 3)) = v34;
    v28->f0xf6_8 = 1;
    *(ptr_u *)local_c0 = local_1f60;
    *(ptr_u *)&local_c0[8] = (void *)sub_14052f370;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v35 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0xf807c934, 0);
    v36 = ((struct s_141f28180_42 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v24 - 1) << 3))));
    v37 = (struct s_141f28180_44 *)sub_144f2e340(((void *)(*(uint64_u *)(v36->f0x80_64 + 32))), v36->f0x88_32);
    v38 = v37->f0xf08_16;
    v39 = (void *)v37->f0xf00_64;
    if (v38 != v37->f0xf0a_16) {
        v40 = v38;
        v41 = v39;
    } else {
        v41 = (void *)sub_144d9c140(8, ((uint64_t)v38 << 3) + 32);
        if (v38 != 0) {
            memcpy(v41, v39, (uint32_t)v38 << 3);
        }
        if (v39 != NULL) {
            sub_144d9c130(((uint64_t)(v39)));
        }
        v37->f0xf0a_16 = v38 + 4;
        v37->f0xf00_64 = (uint64_t)v41;
        v40 = v37->f0xf08_16;
        v24 = (void *)local_1f70;
    }
    v37->f0xf08_16 = v40 + 1;
    *(ptr_u *)(((char *)(v41)) + ((uint64_t)(uint16_t)v40 << 3)) = v3;
    v36->f0xf6_8 = 1;
    *(ptr_u *)local_e0 = local_1f60;
    *(ptr_u *)&local_e0[8] = (void *)sub_142096ec0;
    *(ptr_u *)&local_e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v42 = (struct s_141c86590_16 *)sub_141c86590(local_e0, 0xaf25bccc, 0);
    v43 = (void *)local_1f78;
    v44 = *(uint32_u *)v24;
    *(ptr_u *)&local_1f60[72] = v42;
    v45 = ((struct s_141f28180_45 *)(*(ptr_u *)(*(uint64_u *)v43 + ((uint64_t)(v44 - 1) << 3))));
    v45->f0xd8_32 = v45->f0xd8_32 | 0x8000;
    v46 = (struct s_141f28180_47 *)sub_144f2e340(((void *)(*(uint64_u *)(v45->f0x80_64 + 32))), v45->f0x88_32);
    v47 = v46->f0xf08_16;
    v48 = (void *)v46->f0xf00_64;
    if (v47 != v46->f0xf0a_16) {
        v49 = v47;
        v50 = v48;
    } else {
        v50 = (void *)sub_144d9c140(8, ((uint64_t)v47 << 3) + 32);
        if (v47 != 0) {
            memcpy(v50, v48, (uint32_t)v47 << 3);
        }
        if (v48 != NULL) {
            sub_144d9c130(((uint64_t)(v48)));
        }
        v46->f0xf0a_16 = v47 + 4;
        v46->f0xf00_64 = (uint64_t)v50;
        v49 = v46->f0xf08_16;
    }
    v46->f0xf08_16 = v49 + 1;
    *(ptr_u *)(((char *)(v50)) + ((uint64_t)(uint16_t)v49 << 3)) = v3;
    v45->f0xf6_8 = 1;
    *(ptr_u *)local_100 = local_1f60;
    *(ptr_u *)&local_100[8] = (void *)sub_140b479d0;
    *(ptr_u *)&local_100[16] = (void *)sub_145955790;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[48] = ((uint64_u)(sub_141c86590(local_100, 0xbf64d537, 0)));
    v51 = (struct class_146546b40 *)local_1f68;
    v52 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3)) + 232;
    v53 = ((struct s_141ecb340_58 *)(*(ptr_u *)v52));
    if (v53 != NULL) {
        v54 = v53->f0x60_64;
        if (v54 != 0) {
            ((fn_t)v54)(((uint64_t)v53 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v53, 104);
    }
    v55 = (struct s_141f28180_49 *)sub_144f97130(104);
    if (v55 != NULL) {
        v55->f0x50_64 = (uint64_t)sub_140004870;
        v55->f0x58_64 = (uint64_t)sub_140004380;
        v55->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v52 = v55;
    v56 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_120 = local_1f60;
    *(ptr_u *)&local_120[8] = (void *)sub_14032cde0;
    *(ptr_u *)&local_120[16] = (void *)sub_140004380;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    v57 = (struct s_141c86590_16 *)sub_1421c3a50(v56 << 3, local_120, ((struct s_1421c3a50_2 *)(((char *)((void *)v51)) + 1480)), 0x4849220d);
    v58 = v51->f0x3c_32;
    v59 = (void *)v51->f0x40_64;
    *(ptr_u *)&local_1f60[40] = v57;
    v60 = ((struct s_141f28180_50 *)(*(ptr_u *)(((char *)(v59)) + ((uint64_t)(v58 - 1) << 3))));
    v60->f0xd8_32 = v60->f0xd8_32 | 0x8000;
    v61 = (struct s_141f28180_52 *)sub_144f2e340(((void *)(*(uint64_u *)(v60->f0x80_64 + 32))), v60->f0x88_32);
    v62 = v61->f0xf08_16;
    v63 = (void *)v61->f0xf00_64;
    if (v62 != v61->f0xf0a_16) {
        v64 = v62;
        v65 = v63;
    } else {
        v65 = (void *)sub_144d9c140(8, ((uint64_t)v62 << 3) + 32);
        if (v62 != 0) {
            memcpy(v65, v63, (uint32_t)v62 << 3);
        }
        if (v63 != NULL) {
            sub_144d9c130(((uint64_t)(v63)));
        }
        v61->f0xf0a_16 = v62 + 4;
        v61->f0xf00_64 = (uint64_t)v65;
        v64 = v61->f0xf08_16;
    }
    v66 = (struct class_146546b40 *)local_1f68;
    v61->f0xf08_16 = v64 + 1;
    *(ptr_u *)(((char *)(v65)) + ((uint64_t)(uint16_t)v64 << 3)) = v35;
    v60->f0xf6_8 = 1;
    v67 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_140 = local_1f60;
    *(ptr_u *)&local_140[8] = (void *)sub_1402665b0;
    *(ptr_u *)&local_140[16] = (void *)sub_140004380;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    v68 = (struct s_141c86590_16 *)sub_1421c3a50(v67 << 3, local_140, ((struct s_1421c3a50_2 *)(((char *)((void *)v66)) + 1672)), 0x10921487);
    v69 = v66->f0x3c_32;
    v70 = (void *)v66->f0x40_64;
    *(ptr_u *)&local_1f60[136] = v68;
    v71 = ((struct s_141f28180_53 *)(*(ptr_u *)(((char *)(v70)) + ((uint64_t)(v69 - 1) << 3))));
    v71->f0xd8_32 = v71->f0xd8_32 | 0x8000;
    v72 = (struct s_141f28180_55 *)sub_144f2e340(((void *)(*(uint64_u *)(v71->f0x80_64 + 32))), v71->f0x88_32);
    v73 = v72->f0xf08_16;
    v74 = (void *)v72->f0xf00_64;
    if (v73 != v72->f0xf0a_16) {
        v75 = v73;
        v76 = v74;
        v77 = (void *)local_1f70;
    } else {
        v76 = (void *)sub_144d9c140(8, ((uint64_t)v73 << 3) + 32);
        v77 = (void *)local_1f70;
        if (v73 != 0) {
            memcpy(v76, v74, (uint32_t)v73 << 3);
        }
        if (v74 != NULL) {
            sub_144d9c130(((uint64_t)(v74)));
        }
        v72->f0xf0a_16 = v73 + 4;
        v72->f0xf00_64 = (uint64_t)v76;
        v75 = v72->f0xf08_16;
    }
    v78 = *(uint64_u *)&local_1f60[40];
    v72->f0xf08_16 = v75 + 1;
    *(uint64_u *)(((char *)(v76)) + ((uint64_t)(uint16_t)v75 << 3)) = v78;
    v71->f0xf6_8 = 1;
    v79 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_160 = local_1f60;
    *(ptr_u *)&local_160[8] = (void *)sub_14032a820;
    *(ptr_u *)&local_160[16] = (void *)sub_140004380;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    v80 = (struct s_141c86590_16 *)sub_1421c3a50(v79 << 3, local_160, ((struct s_1421c3a50_2 *)(((char *)((void *)v66)) + 1864)), 0xe2011067);
    v81 = v66->f0x3c_32;
    v82 = (void *)v66->f0x40_64;
    *(ptr_u *)&local_1f60[288] = v80;
    v83 = ((struct s_141f28180_56 *)(*(ptr_u *)(((char *)(v82)) + ((uint64_t)(v81 - 1) << 3))));
    v83->f0xd8_32 = v83->f0xd8_32 | 0x8000;
    v84 = (struct s_141f28180_58 *)sub_144f2e340(((void *)(*(uint64_u *)(v83->f0x80_64 + 32))), v83->f0x88_32);
    v85 = v84->f0xf08_16;
    v86 = (void *)v84->f0xf00_64;
    if (v85 != v84->f0xf0a_16) {
        v87 = v85;
        v88 = v86;
    } else {
        v88 = (void *)sub_144d9c140(8, ((uint64_t)v85 << 3) + 32);
        if (v85 != 0) {
            memcpy(v88, v86, (uint32_t)v85 << 3);
        }
        if (v86 != NULL) {
            sub_144d9c130(((uint64_t)(v86)));
        }
        v84->f0xf0a_16 = v85 + 4;
        v84->f0xf00_64 = (uint64_t)v88;
        v87 = v84->f0xf08_16;
    }
    v89 = *(uint64_u *)&local_1f60[40];
    v84->f0xf08_16 = v87 + 1;
    *(uint64_u *)(((char *)(v88)) + ((uint64_t)(uint16_t)v87 << 3)) = v89;
    v83->f0xf6_8 = 1;
    *(ptr_u *)local_180 = local_1f60;
    *(ptr_u *)&local_180[8] = (void *)sub_140793c00;
    *(ptr_u *)&local_180[16] = (void *)sub_145955790;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    v90 = (struct s_141c86590_16 *)sub_141c86590(local_180, 0xc0297016, 0);
    v91 = ((struct s_141f28180_59 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v77 - 1) << 3))));
    v91->f0xd8_32 = v91->f0xd8_32 | 0x8000;
    v92 = (struct s_141f28180_61 *)sub_144f2e340(((void *)(*(uint64_u *)(v91->f0x80_64 + 32))), v91->f0x88_32);
    v93 = v92->f0xf08_16;
    v94 = (void *)v92->f0xf00_64;
    *(ptr_u *)&local_1f60[64] = v90;
    if (v93 != v92->f0xf0a_16) {
        v95 = v93;
        v96 = *(uint64_u *)&local_1f60[72];
        v97 = v94;
    } else {
        v97 = (void *)sub_144d9c140(8, ((uint64_t)v93 << 3) + 32);
        v96 = *(uint64_u *)&local_1f60[72];
        if (v93 != 0) {
            memcpy(v97, v94, (uint32_t)v93 << 3);
        }
        if (v94 != NULL) {
            sub_144d9c130(((uint64_t)(v94)));
        }
        v92->f0xf0a_16 = v93 + 4;
        v92->f0xf00_64 = (uint64_t)v97;
        v95 = v92->f0xf08_16;
    }
    v92->f0xf08_16 = v95 + 1;
    *(uint64_u *)(((char *)(v97)) + ((uint64_t)(uint16_t)v95 << 3)) = v96;
    v91->f0xf6_8 = 1;
    *(ptr_u *)local_1a0 = local_1f60;
    *(ptr_u *)&local_1a0[8] = (void *)sub_140c14b20;
    *(ptr_u *)&local_1a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    v98 = (struct s_141c86590_16 *)sub_141c86590(local_1a0, 0xf402d334, 0);
    v99 = *(uint32_u *)v77 - 1;
    v100 = ((struct s_141f28180_62 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + (v99 << 3))));
    v100->f0xd8_32 = v100->f0xd8_32 | 0x8000;
    v101 = (struct s_141f28180_64 *)sub_144f2e340(((void *)(*(uint64_u *)(v100->f0x80_64 + 32))), v100->f0x88_32);
    v102 = v101->f0xf08_16;
    v103 = (void *)v101->f0xf00_64;
    if (v102 != v101->f0xf0a_16) {
        v104 = v102;
        v105 = v103;
    } else {
        v105 = (void *)sub_144d9c140(8, ((uint64_t)v102 << 3) + 32);
        if (v102 != 0) {
            memcpy(v105, v103, (uint32_t)v102 << 3);
        }
        if (v103 != NULL) {
            sub_144d9c130(((uint64_t)(v103)));
        }
        v106 = (void *)local_1f70;
        v101->f0xf0a_16 = v102 + 4;
        v101->f0xf00_64 = (uint64_t)v105;
        v104 = v101->f0xf08_16;
        v99 = *(uint32_u *)v106 - 1;
    }
    v107 = *(uint64_u *)&local_1f60[120];
    v101->f0xf08_16 = v104 + 1;
    *(uint64_u *)(((char *)(v105)) + ((uint64_t)(uint16_t)v104 << 3)) = v107;
    v108 = (void *)local_1f78;
    v100->f0xf6_8 = 1;
    v109 = ((struct s_141f28180_65 *)(*(ptr_u *)(*(uint64_u *)v108 + (v99 << 3))));
    v110 = (struct s_141f28180_67 *)sub_144f2e340(((void *)(*(uint64_u *)(v109->f0x80_64 + 32))), v109->f0x88_32);
    v111 = v110->f0xf08_16;
    v112 = (void *)v110->f0xf00_64;
    if (v111 != v110->f0xf0a_16) {
        v113 = v111;
        v114 = (struct class_146546b40 *)local_1f68;
        v115 = v112;
    } else {
        v115 = (void *)sub_144d9c140(8, ((uint64_t)v111 << 3) + 32);
        v114 = (struct class_146546b40 *)local_1f68;
        if (v111 != 0) {
            memcpy(v115, v112, (uint32_t)v111 << 3);
        }
        if (v112 != NULL) {
            sub_144d9c130(((uint64_t)(v112)));
        }
        v110->f0xf0a_16 = v111 + 4;
        v110->f0xf00_64 = (uint64_t)v115;
        v113 = v110->f0xf08_16;
    }
    v116 = *(uint64_u *)&local_1f60[32];
    v110->f0xf08_16 = v113 + 1;
    *(uint64_u *)(((char *)(v115)) + ((uint64_t)(uint16_t)v113 << 3)) = v116;
    v109->f0xf6_8 = 1;
    v117 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_1c0 = local_1f60;
    *(ptr_u *)&local_1c0[8] = (void *)sub_140344780;
    *(ptr_u *)&local_1c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    v118 = (struct s_141c86590_16 *)sub_1421c3a50(v117 << 3, local_1c0, ((struct s_1421c3a50_2 *)(((char *)((void *)v114)) + 7048)), 0xae78d013);
    v119 = *(uint64_u *)(v114->f0x40_64 + ((uint64_t)(v114->f0x3c_32 - 1) << 3)) + 232;
    v120 = ((struct s_141ecb340_72 *)(*(ptr_u *)v119));
    if (v120 != NULL) {
        v121 = v120->f0x60_64;
        if (v121 != 0) {
            ((fn_t)v121)(((uint64_t)v120 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v120, 104);
    }
    v122 = (struct s_141f28180_69 *)sub_144f97130(104);
    if (v122 != NULL) {
        v122->f0x50_64 = (uint64_t)sub_143d751d0;
        v122->f0x58_64 = (uint64_t)sub_140004380;
        v122->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v119 = v122;
    v123 = ((struct s_141f28180_70 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v123->f0xd8_32 = v123->f0xd8_32 | 0x8000;
    v124 = (struct s_141f28180_72 *)sub_144f2e340(((void *)(*(uint64_u *)(v123->f0x80_64 + 32))), v123->f0x88_32);
    v125 = v124->f0xf08_16;
    v126 = (void *)v124->f0xf00_64;
    if (v125 != v124->f0xf0a_16) {
        v127 = v125;
        v128 = v126;
    } else {
        v128 = (void *)sub_144d9c140(8, ((uint64_t)v125 << 3) + 32);
        if (v125 != 0) {
            memcpy(v128, v126, (uint32_t)v125 << 3);
        }
        if (v126 != NULL) {
            sub_144d9c130(((uint64_t)(v126)));
        }
        v124->f0xf0a_16 = v125 + 4;
        v124->f0xf00_64 = (uint64_t)v128;
        v127 = v124->f0xf08_16;
        v114 = (struct class_146546b40 *)local_1f68;
    }
    v124->f0xf08_16 = v127 + 1;
    *(ptr_u *)(((char *)(v128)) + ((uint64_t)(uint16_t)v127 << 3)) = v98;
    v123->f0xf6_8 = 1;
    sub_1412ec180(118, 1, 0);
    v114->f0x38e8_32 = v114->f0x3c_32;
    *(ptr_u *)local_1e0 = local_1f60;
    *(ptr_u *)&local_1e0[8] = (void *)sub_1408aadb0;
    *(ptr_u *)&local_1e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[72] = ((uint64_u)(sub_141c86590(local_1e0, 0xdec70d20, 0)));
    v129 = *(uint64_u *)(v114->f0x40_64 + ((uint64_t)(v114->f0x3c_32 - 1) << 3)) + 232;
    v130 = ((struct s_141f28180_74 *)(*(ptr_u *)v129));
    if (v130 != NULL) {
        v131 = v130->f0x60_64;
        if (v131 != 0) {
            ((fn_t)v131)(((uint64_t)v130 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v130, 104);
    }
    v132 = (struct s_141f28180_74 *)sub_144f97130(104);
    if (v132 != NULL) {
        v132->f0x50_64 = (uint64_t)sub_143d751d0;
        v132->f0x58_64 = (uint64_t)sub_140004380;
        v132->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v129 = v132;
    v133 = ((struct s_141f28180_75 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v133->f0xd8_32 = v133->f0xd8_32 | 0x8000;
    v134 = (struct s_141f28180_77 *)sub_144f2e340(((void *)(*(uint64_u *)(v133->f0x80_64 + 32))), v133->f0x88_32);
    v135 = v134->f0xf08_16;
    v136 = (void *)v134->f0xf00_64;
    if (v135 != v134->f0xf0a_16) {
        v137 = v135;
        v138 = v136;
    } else {
        v138 = (void *)sub_144d9c140(8, ((uint64_t)v135 << 3) + 32);
        if (v135 != 0) {
            memcpy(v138, v136, (uint32_t)v135 << 3);
        }
        if (v136 != NULL) {
            sub_144d9c130(((uint64_t)(v136)));
        }
        v134->f0xf0a_16 = v135 + 4;
        v134->f0xf00_64 = (uint64_t)v138;
        v137 = v134->f0xf08_16;
    }
    v134->f0xf08_16 = v137 + 1;
    *(ptr_u *)(((char *)(v138)) + ((uint64_t)(uint16_t)v137 << 3)) = v118;
    v133->f0xf6_8 = 1;
    v139 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_200 = local_1f60;
    *(ptr_u *)&local_200[8] = (void *)sub_1402b7e10;
    *(ptr_u *)&local_200[16] = (void *)sub_140004380;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    v140 = (struct s_141c86590_16 *)sub_1421c3a50(v139 << 3, local_200, ((struct s_1421c3a50_2 *)(((char *)((void *)v114)) + 7240)), 0xc99a2ee5);
    v141 = *(uint64_u *)(v114->f0x40_64 + ((uint64_t)(v114->f0x3c_32 - 1) << 3)) + 232;
    v142 = ((struct s_141f28180_79 *)(*(ptr_u *)v141));
    if (v142 != NULL) {
        v143 = v142->f0x60_64;
        if (v143 != 0) {
            ((fn_t)v143)(((uint64_t)v142 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v142, 104);
    }
    v144 = (struct s_141f28180_79 *)sub_144f97130(104);
    if (v144 != NULL) {
        v144->f0x50_64 = (uint64_t)sub_143d751e0;
        v144->f0x58_64 = (uint64_t)sub_140004380;
        v144->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v141 = v144;
    v145 = ((struct s_141f28180_80 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v145->f0xd8_32 = v145->f0xd8_32 | 0x8400;
    v146 = (struct s_141f28180_82 *)sub_144f2e340(((void *)(*(uint64_u *)(v145->f0x80_64 + 32))), v145->f0x88_32);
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
        v146->f0xf0a_16 = v147 + 4;
        v146->f0xf00_64 = (uint64_t)v150;
        v149 = v146->f0xf08_16;
    }
    v151 = *(uint64_u *)&local_1f60[72];
    v146->f0xf08_16 = v149 + 1;
    *(uint64_u *)(((char *)(v150)) + ((uint64_t)(uint16_t)v149 << 3)) = v151;
    v145->f0xf6_8 = 1;
    *(ptr_u *)local_220 = local_1f60;
    *(ptr_u *)&local_220[8] = (void *)sub_1407ce880;
    *(ptr_u *)&local_220[16] = (void *)sub_145955790;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    sub_141c86590(local_220, 0x534120d0, 0);
    v152 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3)) + 232;
    v153 = ((struct s_141f28180_84 *)(*(ptr_u *)v152));
    if (v153 != NULL) {
        v154 = v153->f0x60_64;
        if (v154 != 0) {
            ((fn_t)v154)(((uint64_t)v153 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v153, 104);
    }
    v155 = (struct s_141f28180_84 *)sub_144f97130(104);
    if (v155 != NULL) {
        v155->f0x50_64 = (uint64_t)sub_143d751e0;
        v155->f0x58_64 = (uint64_t)sub_140004380;
        v155->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v152 = v155;
    sub_1412ec180(17, 0, 0);
    v156 = ((struct s_141f28180_85 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v156->f0xd8_32 = v156->f0xd8_32 | 0x8000;
    v157 = (struct s_141f28180_87 *)sub_144f2e340(((void *)(*(uint64_u *)(v156->f0x80_64 + 32))), v156->f0x88_32);
    v158 = v157->f0xf08_16;
    v159 = (void *)v157->f0xf00_64;
    if (v158 != v157->f0xf0a_16) {
        v160 = v158;
        v161 = v159;
    } else {
        v161 = (void *)sub_144d9c140(8, ((uint64_t)v158 << 3) + 32);
        if (v158 != 0) {
            memcpy(v161, v159, (uint32_t)v158 << 3);
        }
        if (v159 != NULL) {
            sub_144d9c130(((uint64_t)(v159)));
        }
        v157->f0xf0a_16 = v158 + 4;
        v157->f0xf00_64 = (uint64_t)v161;
        v160 = v157->f0xf08_16;
    }
    v157->f0xf08_16 = v160 + 1;
    *(ptr_u *)(((char *)(v161)) + ((uint64_t)(uint16_t)v160 << 3)) = v140;
    v156->f0xf6_8 = 1;
    *(ptr_u *)local_240 = local_1f60;
    *(ptr_u *)&local_240[8] = (void *)sub_142096ee0;
    *(ptr_u *)&local_240[16] = (void *)sub_145955790;
    *(ptr_u *)&local_240[24] = (void *)sub_140004380;
    v162 = (struct s_141c86590_16 *)sub_141c86590(local_240, 0xd203fca7, 0);
    v163 = ((struct s_141f28180_88 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v164 = (struct s_141f28180_90 *)sub_144f2e340(((void *)(*(uint64_u *)(v163->f0x80_64 + 32))), v163->f0x88_32);
    v165 = v164->f0xf08_16;
    v166 = (void *)v164->f0xf00_64;
    if (v165 != v164->f0xf0a_16) {
        v167 = v165;
        v168 = v166;
    } else {
        v168 = (void *)sub_144d9c140(8, ((uint64_t)v165 << 3) + 32);
        if (v165 != 0) {
            memcpy(v168, v166, (uint32_t)v165 << 3);
        }
        if (v166 != NULL) {
            sub_144d9c130(((uint64_t)(v166)));
        }
        v164->f0xf0a_16 = v165 + 4;
        v164->f0xf00_64 = (uint64_t)v168;
        v167 = v164->f0xf08_16;
    }
    v169 = *(uint64_u *)&local_1f60[72];
    v164->f0xf08_16 = v167 + 1;
    *(uint64_u *)(((char *)(v168)) + ((uint64_t)(uint16_t)v167 << 3)) = v169;
    v163->f0xf6_8 = 1;
    v170 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_260 = local_1f60;
    *(ptr_u *)&local_260[8] = (void *)sub_140307120;
    *(ptr_u *)&local_260[16] = (void *)sub_140004380;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[112] = ((uint64_u)(sub_1421c3a50(v170 << 3, local_260, ((struct s_1421c3a50_2 *)(((char *)((void *)v114)) + 7432)), 0x1327e20e)));
    v171 = ((struct s_141f28180_91 *)(*(ptr_u *)(v114->f0x40_64 + ((uint64_t)(v114->f0x3c_32 - 1) << 3))));
    v171->f0xd8_32 = (v171->f0xd8_32 & 0xffff3fff) | 0x8000;
    v172 = (struct s_141f28180_93 *)sub_144f2e340(((void *)(*(uint64_u *)(v171->f0x80_64 + 32))), v171->f0x88_32);
    v173 = v172->f0xf08_16;
    v174 = (void *)v172->f0xf00_64;
    if (v173 != v172->f0xf0a_16) {
        v175 = v173;
        v176 = v174;
    } else {
        v176 = (void *)sub_144d9c140(8, ((uint64_t)v173 << 3) + 32);
        if (v173 != 0) {
            memcpy(v176, v174, (uint32_t)v173 << 3);
        }
        if (v174 != NULL) {
            sub_144d9c130(((uint64_t)(v174)));
        }
        v172->f0xf0a_16 = v173 + 4;
        v172->f0xf00_64 = (uint64_t)v176;
        v175 = v172->f0xf08_16;
        v114 = (struct class_146546b40 *)local_1f68;
    }
    v172->f0xf08_16 = v175 + 1;
    *(ptr_u *)(((char *)(v176)) + ((uint64_t)(uint16_t)v175 << 3)) = v162;
    v171->f0xf6_8 = 1;
    v177 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_280 = local_1f60;
    *(ptr_u *)&local_280[8] = (void *)sub_14032cd60;
    *(ptr_u *)&local_280[16] = (void *)sub_140004380;
    *(ptr_u *)&local_280[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[104] = ((uint64_u)(sub_1421c3a50(v177 << 3, local_280, ((struct s_1421c3a50_2 *)(((char *)((void *)v114)) + 7624)), 0xaf293042)));
    v178 = ((struct s_141f28180_94 *)(*(ptr_u *)(v114->f0x40_64 + ((uint64_t)(v114->f0x3c_32 - 1) << 3))));
    v178->f0xd8_32 = (v178->f0xd8_32 & 0xffff3fff) | 0x8000;
    v179 = (struct s_141f28180_96 *)sub_144f2e340(((void *)(*(uint64_u *)(v178->f0x80_64 + 32))), v178->f0x88_32);
    v180 = v179->f0xf08_16;
    v181 = (void *)v179->f0xf00_64;
    if (v180 != v179->f0xf0a_16) {
        v182 = v180;
        v183 = v181;
    } else {
        v183 = (void *)sub_144d9c140(8, ((uint64_t)v180 << 3) + 32);
        if (v180 != 0) {
            memcpy(v183, v181, (uint32_t)v180 << 3);
        }
        if (v181 != NULL) {
            sub_144d9c130(((uint64_t)(v181)));
        }
        v179->f0xf0a_16 = v180 + 4;
        v179->f0xf00_64 = (uint64_t)v183;
        v182 = v179->f0xf08_16;
    }
    v179->f0xf08_16 = v182 + 1;
    *(ptr_u *)(((char *)(v183)) + ((uint64_t)(uint16_t)v182 << 3)) = v162;
    v178->f0xf6_8 = 1;
    *(ptr_u *)local_2a0 = local_1f60;
    *(ptr_u *)&local_2a0[8] = (void *)sub_142096f00;
    *(ptr_u *)&local_2a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[32] = ((uint64_u)(sub_141c86590(local_2a0, 0xcaecd81b, 0)));
    v184 = ((struct s_141f28180_97 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v185 = (struct s_141f28180_99 *)sub_144f2e340(((void *)(*(uint64_u *)(v184->f0x80_64 + 32))), v184->f0x88_32);
    v186 = v185->f0xf08_16;
    v187 = (void *)v185->f0xf00_64;
    if (v186 != v185->f0xf0a_16) {
        v188 = v186;
        v189 = v187;
        v190 = (struct class_146546b40 *)local_1f68;
    } else {
        v189 = (void *)sub_144d9c140(8, ((uint64_t)v186 << 3) + 32);
        v190 = (struct class_146546b40 *)local_1f68;
        if (v186 != 0) {
            memcpy(v189, v187, (uint32_t)v186 << 3);
        }
        if (v187 != NULL) {
            sub_144d9c130(((uint64_t)(v187)));
        }
        v185->f0xf0a_16 = v186 + 4;
        v185->f0xf00_64 = (uint64_t)v189;
        v188 = v185->f0xf08_16;
    }
    v191 = *(uint64_u *)&local_1f60[120];
    v185->f0xf08_16 = v188 + 1;
    *(uint64_u *)(((char *)(v189)) + ((uint64_t)(uint16_t)v188 << 3)) = v191;
    v184->f0xf6_8 = 1;
    *(ptr_u *)local_2c0 = local_1f60;
    *(ptr_u *)&local_2c0[8] = (void *)sub_142096f20;
    *(ptr_u *)&local_2c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2c0[24] = (void *)sub_140004380;
    sub_141c86590(local_2c0, 0x1890bb76, 0);
    v190->f0x38d0_32 = v190->f0x3c_32;
    v192 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v190)), 0xdb958ae5);
    *(ptr_u *)local_2e0 = local_1f60;
    *(ptr_u *)&local_2e0[8] = (void *)sub_142096f50;
    *(ptr_u *)&local_2e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2e0[24] = (void *)sub_140004380;
    v193 = (struct s_141c86590_16 *)sub_141c86590(local_2e0, 0xc7fee845, 0);
    v194 = v190->f0x3c_32;
    v195 = (void *)v190->f0x40_64;
    *(ptr_u *)&local_1f60[168] = v193;
    v196 = v194 - 1;
    v197 = ((struct s_141f28180_100 *)(*(ptr_u *)(((char *)(v195)) + (v196 << 3))));
    v197->f0xd8_32 = v197->f0xd8_32 | 0x4000;
    v198 = (struct s_141f28180_102 *)sub_144f2e340(((void *)(*(uint64_u *)(v197->f0x80_64 + 32))), v197->f0x88_32);
    v199 = v198->f0xf08_16;
    v200 = (void *)v198->f0xf00_64;
    if (v199 != v198->f0xf0a_16) {
        v201 = v199;
        v202 = v200;
    } else {
        v202 = (void *)sub_144d9c140(8, ((uint64_t)v199 << 3) + 32);
        if (v199 != 0) {
            memcpy(v202, v200, (uint32_t)v199 << 3);
        }
        if (v200 != NULL) {
            sub_144d9c130(((uint64_t)(v200)));
        }
        v203 = (void *)local_1f70;
        v198->f0xf0a_16 = v199 + 4;
        v198->f0xf00_64 = (uint64_t)v202;
        v201 = v198->f0xf08_16;
        v196 = *(uint32_u *)v203 - 1;
    }
    v204 = *(uint64_u *)&local_1f60[32];
    v198->f0xf08_16 = v201 + 1;
    *(uint64_u *)(((char *)(v202)) + ((uint64_t)(uint16_t)v201 << 3)) = v204;
    v205 = (void *)local_1f78;
    v197->f0xf6_8 = 1;
    v206 = ((struct s_141ef2910_91 *)(*(ptr_u *)(*(uint64_u *)v205 + (v196 << 3))));
    v207 = (struct s_141f28180_105 *)sub_144f2e340(((void *)(*(uint64_u *)(v206->f0x80_64 + 32))), v206->f0x88_32);
    v208 = v207->f0xf08_16;
    v209 = (void *)v207->f0xf00_64;
    if (v208 != v207->f0xf0a_16) {
        v210 = v208;
        v211 = v209;
    } else {
        v211 = (void *)sub_144d9c140(8, ((uint64_t)v208 << 3) + 32);
        if (v208 != 0) {
            memcpy(v211, v209, (uint32_t)v208 << 3);
        }
        if (v209 != NULL) {
            sub_144d9c130(((uint64_t)(v209)));
        }
        v212 = (void *)local_1f70;
        v207->f0xf0a_16 = v208 + 4;
        v207->f0xf00_64 = (uint64_t)v211;
        v210 = v207->f0xf08_16;
        v196 = *(uint32_u *)v212 - 1;
    }
    v213 = *(uint64_u *)&local_1f60[40];
    v207->f0xf08_16 = v210 + 1;
    *(uint64_u *)(((char *)(v211)) + ((uint64_t)(uint16_t)v210 << 3)) = v213;
    v214 = (void *)local_1f78;
    v206->f0xf6_8 = 1;
    v215 = ((struct s_141f28180_106 *)(*(ptr_u *)(*(uint64_u *)v214 + (v196 << 3))));
    v216 = (struct s_141f28180_108 *)sub_144f2e340(((void *)(*(uint64_u *)(v215->f0x80_64 + 32))), v215->f0x88_32);
    v217 = v216->f0xf08_16;
    v218 = (void *)v216->f0xf00_64;
    if (v217 != v216->f0xf0a_16) {
        v219 = v217;
        v220 = v218;
    } else {
        v220 = (void *)sub_144d9c140(8, ((uint64_t)v217 << 3) + 32);
        if (v217 != 0) {
            memcpy(v220, v218, (uint32_t)v217 << 3);
        }
        if (v218 != NULL) {
            sub_144d9c130(((uint64_t)(v218)));
        }
        v221 = (void *)local_1f70;
        v216->f0xf0a_16 = v217 + 4;
        v216->f0xf00_64 = (uint64_t)v220;
        v219 = v216->f0xf08_16;
        v196 = *(uint32_u *)v221 - 1;
    }
    v222 = *(uint64_u *)&local_1f60[136];
    v216->f0xf08_16 = v219 + 1;
    *(uint64_u *)(((char *)(v220)) + ((uint64_t)(uint16_t)v219 << 3)) = v222;
    v223 = (void *)local_1f78;
    v215->f0xf6_8 = 1;
    v224 = ((struct s_141f28180_109 *)(*(ptr_u *)(*(uint64_u *)v223 + (v196 << 3))));
    v225 = (struct s_141f28180_111 *)sub_144f2e340(((void *)(*(uint64_u *)(v224->f0x80_64 + 32))), v224->f0x88_32);
    v226 = v225->f0xf08_16;
    v227 = (void *)v225->f0xf00_64;
    if (v226 != v225->f0xf0a_16) {
        v228 = v226;
        v229 = v227;
    } else {
        v229 = (void *)sub_144d9c140(8, ((uint64_t)v226 << 3) + 32);
        if (v226 != 0) {
            memcpy(v229, v227, (uint32_t)v226 << 3);
        }
        if (v227 != NULL) {
            sub_144d9c130(((uint64_t)(v227)));
        }
        v230 = (void *)local_1f70;
        v225->f0xf0a_16 = v226 + 4;
        v225->f0xf00_64 = (uint64_t)v229;
        v228 = v225->f0xf08_16;
        v196 = *(uint32_u *)v230 - 1;
    }
    v231 = *(uint64_u *)&local_1f60[288];
    v225->f0xf08_16 = v228 + 1;
    *(uint64_u *)(((char *)(v229)) + ((uint64_t)(uint16_t)v228 << 3)) = v231;
    v232 = (void *)local_1f78;
    v224->f0xf6_8 = 1;
    v233 = ((struct s_141f28180_112 *)(*(ptr_u *)(*(uint64_u *)v232 + (v196 << 3))));
    v234 = (struct s_141f28180_114 *)sub_144f2e340(((void *)(*(uint64_u *)(v233->f0x80_64 + 32))), v233->f0x88_32);
    v235 = v234->f0xf08_16;
    v236 = (void *)v234->f0xf00_64;
    if (v235 != v234->f0xf0a_16) {
        v237 = v235;
        v238 = v236;
    } else {
        v238 = (void *)sub_144d9c140(8, ((uint64_t)v235 << 3) + 32);
        if (v235 != 0) {
            memcpy(v238, v236, (uint32_t)v235 << 3);
        }
        if (v236 != NULL) {
            sub_144d9c130(((uint64_t)(v236)));
        }
        v239 = (void *)local_1f70;
        v234->f0xf0a_16 = v235 + 4;
        v234->f0xf00_64 = (uint64_t)v238;
        v237 = v234->f0xf08_16;
        v196 = *(uint32_u *)v239 - 1;
    }
    v240 = (void *)local_1f78;
    v234->f0xf08_16 = v237 + 1;
    *(ptr_u *)(((char *)(v238)) + ((uint64_t)(uint16_t)v237 << 3)) = v192;
    v233->f0xf6_8 = 1;
    v241 = ((struct s_141f28180_115 *)(*(ptr_u *)(*(uint64_u *)v240 + (v196 << 3))));
    v242 = (struct s_141f28180_117 *)sub_144f2e340(((void *)(*(uint64_u *)(v241->f0x80_64 + 32))), v241->f0x88_32);
    v243 = v242->f0xf08_16;
    v244 = (void *)v242->f0xf00_64;
    if (v243 != v242->f0xf0a_16) {
        v245 = v243;
        v246 = v244;
        v247 = (struct class_146546b40 *)local_1f68;
    } else {
        v246 = (void *)sub_144d9c140(8, ((uint64_t)v243 << 3) + 32);
        v247 = (struct class_146546b40 *)local_1f68;
        if (v243 != 0) {
            memcpy(v246, v244, (uint32_t)v243 << 3);
        }
        if (v244 != NULL) {
            sub_144d9c130(((uint64_t)(v244)));
        }
        v248 = (void *)local_1f70;
        v242->f0xf0a_16 = v243 + 4;
        v242->f0xf00_64 = (uint64_t)v246;
        v245 = v242->f0xf08_16;
        v196 = *(uint32_u *)v248 - 1;
    }
    v249 = *(uint64_u *)&local_1f60[64];
    v242->f0xf08_16 = v245 + 1;
    *(uint64_u *)(((char *)(v246)) + ((uint64_t)(uint16_t)v245 << 3)) = v249;
    v250 = (void *)local_1f78;
    v241->f0xf6_8 = 1;
    v251 = ((struct s_141f28180_118 *)(*(ptr_u *)(*(uint64_u *)v250 + (v196 << 3))));
    v252 = (struct s_141f28180_120 *)sub_144f2e340(((void *)(*(uint64_u *)(v251->f0x80_64 + 32))), v251->f0x88_32);
    v253 = v252->f0xf08_16;
    v254 = (void *)v252->f0xf00_64;
    if (v253 != v252->f0xf0a_16) {
        v255 = v253;
        v256 = v254;
    } else {
        v256 = (void *)sub_144d9c140(8, ((uint64_t)v253 << 3) + 32);
        if (v253 != 0) {
            memcpy(v256, v254, (uint32_t)v253 << 3);
        }
        if (v254 != NULL) {
            sub_144d9c130(((uint64_t)(v254)));
        }
        v257 = (void *)local_1f70;
        v252->f0xf0a_16 = v253 + 4;
        v252->f0xf00_64 = (uint64_t)v256;
        v255 = v252->f0xf08_16;
        v196 = *(uint32_u *)v257 - 1;
    }
    v258 = *(uint64_u *)&local_1f60[112];
    v252->f0xf08_16 = v255 + 1;
    *(uint64_u *)(((char *)(v256)) + ((uint64_t)(uint16_t)v255 << 3)) = v258;
    v259 = (void *)local_1f78;
    v251->f0xf6_8 = 1;
    v260 = ((struct s_141f28180_121 *)(*(ptr_u *)(*(uint64_u *)v259 + (v196 << 3))));
    v261 = (struct s_141f28180_123 *)sub_144f2e340(((void *)(*(uint64_u *)(v260->f0x80_64 + 32))), v260->f0x88_32);
    v262 = v261->f0xf08_16;
    v263 = (void *)v261->f0xf00_64;
    if (v262 != v261->f0xf0a_16) {
        v264 = v262;
        v265 = v263;
    } else {
        v265 = (void *)sub_144d9c140(8, ((uint64_t)v262 << 3) + 32);
        if (v262 != 0) {
            memcpy(v265, v263, (uint32_t)v262 << 3);
        }
        if (v263 != NULL) {
            sub_144d9c130(((uint64_t)(v263)));
        }
        v261->f0xf0a_16 = v262 + 4;
        v261->f0xf00_64 = (uint64_t)v265;
        v264 = v261->f0xf08_16;
    }
    v266 = *(uint64_u *)&local_1f60[104];
    v261->f0xf08_16 = v264 + 1;
    *(uint64_u *)(((char *)(v265)) + ((uint64_t)(uint16_t)v264 << 3)) = v266;
    v260->f0xf6_8 = 1;
    v267 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_300 = local_1f60;
    *(ptr_u *)&local_300[8] = (void *)sub_143d751f0;
    *(ptr_u *)&local_300[16] = (void *)sub_145955790;
    *(ptr_u *)&local_300[24] = (void *)sub_140004380;
    v268 = (struct s_141c86590_16 *)sub_1421c3a50(v267 << 3, local_300, ((struct s_1421c3a50_2 *)(((char *)((void *)v247)) + 6664)), 0x263fcd43);
    v269 = ((struct s_141f28180_124 *)(*(ptr_u *)(v247->f0x40_64 + ((uint64_t)(v247->f0x3c_32 - 1) << 3))));
    v270 = (struct s_141f28180_126 *)sub_144f2e340(((void *)(*(uint64_u *)(v269->f0x80_64 + 32))), v269->f0x88_32);
    v271 = v270->f0xf08_16;
    v272 = (void *)v270->f0xf00_64;
    if (v271 != v270->f0xf0a_16) {
        v273 = v271;
        v274 = v272;
    } else {
        v274 = (void *)sub_144d9c140(8, ((uint64_t)v271 << 3) + 32);
        if (v271 != 0) {
            memcpy(v274, v272, (uint32_t)v271 << 3);
        }
        if (v272 != NULL) {
            sub_144d9c130(((uint64_t)(v272)));
        }
        v270->f0xf0a_16 = v271 + 4;
        v270->f0xf00_64 = (uint64_t)v274;
        v273 = v270->f0xf08_16;
    }
    v275 = *(uint64_u *)&local_1f60[72];
    v270->f0xf08_16 = v273 + 1;
    *(uint64_u *)(((char *)(v274)) + ((uint64_t)(uint16_t)v273 << 3)) = v275;
    v269->f0xf6_8 = 1;
    sub_1412ec180(68, 0, 1);
    sub_1412ec180(327, 0, 1);
    sub_1412ec180(185, 0, 1);
    sub_1412ec180(216, 0, 1);
    sub_1412ec180(319, 0, 1);
    v276 = ((struct s_141f28180_127 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v276->f0xd8_32 = v276->f0xd8_32 | 0xc400;
    v277 = (struct s_141f28180_128 *)v276->f0xe8_64;
    if (v277 != NULL) {
        v278 = v277->f0x60_64;
        if (v278 != 0) {
            ((fn_t)v278)(((uint64_t)v277 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v277, 104);
    }
    v279 = (struct s_141f28180_128 *)sub_144f97130(104);
    if (v279 != NULL) {
        v279->f0x50_64 = (uint64_t)sub_143d75200;
        v279->f0x58_64 = (uint64_t)sub_140004380;
        v279->f0x60_64 = (uint64_t)sub_140004380;
    }
    v276->f0xe8_64 = (uint64_t)v279;
    v280 = (struct s_143d74c10_16 *)sub_143d74c10(5, (uint32_t)*(uint8_t *)&g_1493f35e0 << 3, 1000, ((struct s_1421c3a50_2 *)(((char *)((void *)v247)) + 3016)), 0x991ae0d0);
    v281 = v247->f0x3c_32;
    *(ptr_u *)&local_1f60[64] = v280;
    v282 = v281 - 1;
    v283 = ((struct s_141f28180_129 *)(*(ptr_u *)(v247->f0x40_64 + (v282 << 3))));
    v284 = (struct s_141f28180_131 *)sub_144f2e340(((void *)(*(uint64_u *)(v283->f0x80_64 + 32))), v283->f0x88_32);
    v285 = v284->f0xf08_16;
    v286 = (void *)v284->f0xf00_64;
    if (v285 != v284->f0xf0a_16) {
        v287 = v285;
        v288 = v286;
    } else {
        v288 = (void *)sub_144d9c140(8, ((uint64_t)v285 << 3) + 32);
        if (v285 != 0) {
            memcpy(v288, v286, (uint32_t)v285 << 3);
        }
        if (v286 != NULL) {
            sub_144d9c130(((uint64_t)(v286)));
        }
        v289 = (void *)local_1f70;
        v284->f0xf0a_16 = v285 + 4;
        v284->f0xf00_64 = (uint64_t)v288;
        v287 = v284->f0xf08_16;
        v282 = *(uint32_u *)v289 - 1;
    }
    v290 = (struct class_146546b40 *)local_1f68;
    v284->f0xf08_16 = v287 + 1;
    *(ptr_u *)(((char *)(v288)) + ((uint64_t)(uint16_t)v287 << 3)) = v268;
    v283->f0xf6_8 = 1;
    v291 = *(ptr_u *)(v290->f0x40_64 + (v282 << 3));
    *(uint8_t *)(((char *)(v291)) + 115) = 1;
    v292 = ((char *)(v291)) + 217;
    *(uint8_t *)v292 = *(uint8_t *)v292 | 0x80;
    v293 = (struct s_143d74c10_16 *)sub_143d74c10(6, (uint32_t)*(uint8_t *)&g_1493f35e0 << 3, 1000, ((struct s_1421c3a50_2 *)(((char *)((void *)v290)) + 3208)), 0x859ac944);
    v294 = ((struct s_141f28180_132 *)(*(ptr_u *)(v290->f0x40_64 + ((uint64_t)(v290->f0x3c_32 - 1) << 3))));
    v295 = (struct s_141f28180_134 *)sub_144f2e340(((void *)(*(uint64_u *)(v294->f0x80_64 + 32))), v294->f0x88_32);
    v296 = v295->f0xf08_16;
    v297 = (void *)v295->f0xf00_64;
    if (v296 != v295->f0xf0a_16) {
        v298 = v296;
        v299 = v297;
    } else {
        v299 = (void *)sub_144d9c140(8, ((uint64_t)v296 << 3) + 32);
        if (v296 != 0) {
            memcpy(v299, v297, (uint32_t)v296 << 3);
        }
        if (v297 != NULL) {
            sub_144d9c130(((uint64_t)(v297)));
        }
        v295->f0xf0a_16 = v296 + 4;
        v295->f0xf00_64 = (uint64_t)v299;
        v298 = v295->f0xf08_16;
    }
    v300 = (struct class_146546b40 *)local_1f68;
    v295->f0xf08_16 = v298 + 1;
    *(ptr_u *)(((char *)(v299)) + ((uint64_t)(uint16_t)v298 << 3)) = v268;
    v294->f0xf6_8 = 1;
    v301 = (struct s_143d74c10_16 *)sub_143d74c10(4, (uint32_t)*(uint8_t *)&g_1493f35e0 << 3, 1000, ((struct s_1421c3a50_2 *)(((char *)((void *)v300)) + 2824)), 0x936ce4e8);
    v302 = ((struct s_141f28180_135 *)(*(ptr_u *)(v300->f0x40_64 + ((uint64_t)(v300->f0x3c_32 - 1) << 3))));
    v303 = (struct s_141f28180_137 *)sub_144f2e340(((void *)(*(uint64_u *)(v302->f0x80_64 + 32))), v302->f0x88_32);
    v304 = v303->f0xf08_16;
    v305 = (void *)v303->f0xf00_64;
    if (v304 != v303->f0xf0a_16) {
        v306 = v304;
        v307 = v305;
    } else {
        v307 = (void *)sub_144d9c140(8, ((uint64_t)v304 << 3) + 32);
        if (v304 != 0) {
            memcpy(v307, v305, (uint32_t)v304 << 3);
        }
        if (v305 != NULL) {
            sub_144d9c130(((uint64_t)(v305)));
        }
        v303->f0xf0a_16 = v304 + 4;
        v303->f0xf00_64 = (uint64_t)v307;
        v306 = v303->f0xf08_16;
    }
    v308 = (struct class_146546b40 *)local_1f68;
    v303->f0xf08_16 = v306 + 1;
    *(ptr_u *)(((char *)(v307)) + ((uint64_t)(uint16_t)v306 << 3)) = v293;
    v302->f0xf6_8 = 1;
    v309 = (struct s_143d74c10_16 *)sub_143d74c10(3, (uint32_t)*(uint8_t *)&g_1493f35e0 << 3, 1000, ((struct s_1421c3a50_2 *)(((char *)((void *)v308)) + 2632)), 0x81484093);
    v310 = ((struct s_141f28180_138 *)(*(ptr_u *)(v308->f0x40_64 + ((uint64_t)(v308->f0x3c_32 - 1) << 3))));
    v311 = (struct s_141f28180_140 *)sub_144f2e340(((void *)(*(uint64_u *)(v310->f0x80_64 + 32))), v310->f0x88_32);
    v312 = v311->f0xf08_16;
    v313 = (void *)v311->f0xf00_64;
    if (v312 != v311->f0xf0a_16) {
        v314 = v312;
        v315 = v313;
    } else {
        v315 = (void *)sub_144d9c140(8, ((uint64_t)v312 << 3) + 32);
        if (v312 != 0) {
            memcpy(v315, v313, (uint32_t)v312 << 3);
        }
        if (v313 != NULL) {
            sub_144d9c130(((uint64_t)(v313)));
        }
        v311->f0xf0a_16 = v312 + 4;
        v311->f0xf00_64 = (uint64_t)v315;
        v314 = v311->f0xf08_16;
    }
    v316 = (struct class_146546b40 *)local_1f68;
    v311->f0xf08_16 = v314 + 1;
    *(ptr_u *)(((char *)(v315)) + ((uint64_t)(uint16_t)v314 << 3)) = v301;
    v310->f0xf6_8 = 1;
    v317 = (struct s_143d74c10_16 *)sub_143d74c10(2, (uint32_t)*(uint8_t *)&g_1493f35e0 << 3, 1000, ((struct s_1421c3a50_2 *)(((char *)((void *)v316)) + 2440)), 0xae7f9b01);
    v318 = ((struct s_141f28180_141 *)(*(ptr_u *)(v316->f0x40_64 + ((uint64_t)(v316->f0x3c_32 - 1) << 3))));
    v319 = (struct s_141f28180_143 *)sub_144f2e340(((void *)(*(uint64_u *)(v318->f0x80_64 + 32))), v318->f0x88_32);
    v320 = v319->f0xf08_16;
    v321 = (void *)v319->f0xf00_64;
    if (v320 != v319->f0xf0a_16) {
        v322 = v320;
        v323 = v321;
    } else {
        v323 = (void *)sub_144d9c140(8, ((uint64_t)v320 << 3) + 32);
        if (v320 != 0) {
            memcpy(v323, v321, (uint32_t)v320 << 3);
        }
        if (v321 != NULL) {
            sub_144d9c130(((uint64_t)(v321)));
        }
        v319->f0xf0a_16 = v320 + 4;
        v319->f0xf00_64 = (uint64_t)v323;
        v322 = v319->f0xf08_16;
    }
    v324 = (struct class_146546b40 *)local_1f68;
    v319->f0xf08_16 = v322 + 1;
    *(ptr_u *)(((char *)(v323)) + ((uint64_t)(uint16_t)v322 << 3)) = v309;
    v318->f0xf6_8 = 1;
    v325 = ((struct s_1421c3a50_2 *)(((char *)((void *)v324)) + 2056));
    sub_1412ec180(161, 1, 0);
    v326 = (struct s_143d74c10_16 *)sub_143d74c10(1, (uint32_t)*(uint8_t *)&g_1493f35e0 << 3, 1000, ((struct s_1421c3a50_2 *)(((char *)((void *)v324)) + 2248)), 0x97352176);
    v327 = ((struct s_141f28180_144 *)(*(ptr_u *)(v324->f0x40_64 + ((uint64_t)(v324->f0x3c_32 - 1) << 3))));
    v328 = (struct s_141f28180_146 *)sub_144f2e340(((void *)(*(uint64_u *)(v327->f0x80_64 + 32))), v327->f0x88_32);
    v329 = v328->f0xf08_16;
    v330 = (void *)v328->f0xf00_64;
    if (v329 != v328->f0xf0a_16) {
        v331 = v329;
        v332 = v330;
    } else {
        *(ptr_u *)&local_1f60[136] = v325;
        v332 = (void *)sub_144d9c140(8, ((uint64_t)v329 << 3) + 32);
        if (v329 != 0) {
            memcpy(v332, v330, (uint32_t)v329 << 3);
        }
        if (v330 != NULL) {
            sub_144d9c130(((uint64_t)(v330)));
        }
        v328->f0xf0a_16 = v329 + 4;
        v328->f0xf00_64 = (uint64_t)v332;
        v331 = v328->f0xf08_16;
        v325 = ((struct s_1421c3a50_2 *)(*(ptr_u *)&local_1f60[136]));
    }
    v328->f0xf08_16 = v331 + 1;
    *(ptr_u *)(((char *)(v332)) + ((uint64_t)(uint16_t)v331 << 3)) = v317;
    v327->f0xf6_8 = 1;
    sub_1412ec180(161, 1, 0);
    v333 = (struct s_143d74c10_16 *)sub_143d74c10(0, (uint32_t)*(uint8_t *)&g_1493f35e0 << 3, 500, v325, 0x966df3d5);
    v334 = ((struct s_141f28180_147 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v334->f0xd8_32 = v334->f0xd8_32 | 0x8000;
    v335 = (struct s_141f28180_149 *)sub_144f2e340(((void *)(*(uint64_u *)(v334->f0x80_64 + 32))), v334->f0x88_32);
    v336 = v335->f0xf08_16;
    v337 = (void *)v335->f0xf00_64;
    if (v336 != v335->f0xf0a_16) {
        v338 = v336;
        v339 = v337;
    } else {
        v339 = (void *)sub_144d9c140(8, ((uint64_t)v336 << 3) + 32);
        if (v336 != 0) {
            memcpy(v339, v337, (uint32_t)v336 << 3);
        }
        if (v337 != NULL) {
            sub_144d9c130(((uint64_t)(v337)));
        }
        v335->f0xf0a_16 = v336 + 4;
        v335->f0xf00_64 = (uint64_t)v339;
        v338 = v335->f0xf08_16;
    }
    v335->f0xf08_16 = v338 + 1;
    *(ptr_u *)(((char *)(v339)) + ((uint64_t)(uint16_t)v338 << 3)) = v326;
    v334->f0xf6_8 = 1;
    *(ptr_u *)local_320 = local_1f60;
    *(ptr_u *)&local_320[8] = (void *)sub_143d75210;
    *(ptr_u *)&local_320[16] = (void *)sub_140004380;
    *(ptr_u *)&local_320[24] = (void *)sub_140004380;
    v340 = (struct s_141c86590_16 *)sub_141c86590(local_320, 0x3667fbc7, 0);
    v341 = (void *)local_1f70;
    v342 = ((struct s_141f28180_150 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v341 - 1) << 3))));
    v343 = (struct s_141f28180_152 *)sub_144f2e340(((void *)(*(uint64_u *)(v342->f0x80_64 + 32))), v342->f0x88_32);
    v344 = v343->f0xf08_16;
    v345 = (void *)v343->f0xf00_64;
    if (v344 != v343->f0xf0a_16) {
        v346 = v344;
        v347 = v345;
    } else {
        v347 = (void *)sub_144d9c140(8, ((uint64_t)v344 << 3) + 32);
        if (v344 != 0) {
            memcpy(v347, v345, (uint32_t)v344 << 3);
        }
        if (v345 != NULL) {
            sub_144d9c130(((uint64_t)(v345)));
        }
        v343->f0xf0a_16 = v344 + 4;
        v343->f0xf00_64 = (uint64_t)v347;
        v346 = v343->f0xf08_16;
        v341 = (void *)local_1f70;
    }
    v343->f0xf08_16 = v346 + 1;
    *(ptr_u *)(((char *)(v347)) + ((uint64_t)(uint16_t)v346 << 3)) = v333;
    v342->f0xf6_8 = 1;
    *(ptr_u *)local_340 = local_1f60;
    *(ptr_u *)&local_340[8] = (void *)sub_140aef550;
    *(ptr_u *)&local_340[16] = (void *)sub_145955790;
    *(ptr_u *)&local_340[24] = (void *)sub_140004380;
    v348 = (struct s_141c86590_16 *)sub_141c86590(local_340, 0x9c062853, 0);
    v349 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[184] = v348;
    v350 = ((struct s_141f28180_153 *)(*(ptr_u *)(*(uint64_u *)v349 + ((uint64_t)(*(uint32_u *)v341 - 1) << 3))));
    v351 = (struct s_141f28180_155 *)sub_144f2e340(((void *)(*(uint64_u *)(v350->f0x80_64 + 32))), v350->f0x88_32);
    v352 = v351->f0xf08_16;
    v353 = (void *)v351->f0xf00_64;
    if (v352 != v351->f0xf0a_16) {
        v354 = v352;
        v355 = v353;
    } else {
        v355 = (void *)sub_144d9c140(8, ((uint64_t)v352 << 3) + 32);
        if (v352 != 0) {
            memcpy(v355, v353, (uint32_t)v352 << 3);
        }
        if (v353 != NULL) {
            sub_144d9c130(((uint64_t)(v353)));
        }
        v351->f0xf0a_16 = v352 + 4;
        v351->f0xf00_64 = (uint64_t)v355;
        v354 = v351->f0xf08_16;
    }
    v356 = *(uint64_u *)&local_1f60[64];
    v351->f0xf08_16 = v354 + 1;
    *(uint64_u *)(((char *)(v355)) + ((uint64_t)(uint16_t)v354 << 3)) = v356;
    v350->f0xf6_8 = 1;
    *(ptr_u *)local_360 = local_1f60;
    *(ptr_u *)&local_360[8] = (void *)sub_140a82980;
    *(ptr_u *)&local_360[16] = (void *)sub_145955790;
    *(ptr_u *)&local_360[24] = (void *)sub_140004380;
    v357 = (struct s_141c86590_16 *)sub_141c86590(local_360, 0x2a185f96, 0);
    v358 = (void *)local_1f78;
    v359 = *(uint32_u *)v341;
    *(ptr_u *)&local_1f60[96] = v357;
    v360 = v359 - 1;
    v361 = ((struct s_141f28180_156 *)(*(ptr_u *)(*(uint64_u *)v358 + (v360 << 3))));
    v361->f0xd8_32 = v361->f0xd8_32 | 0x8000;
    v362 = (struct s_141f28180_158 *)sub_144f2e340(((void *)(*(uint64_u *)(v361->f0x80_64 + 32))), v361->f0x88_32);
    v363 = v362->f0xf08_16;
    v364 = (void *)v362->f0xf00_64;
    if (v363 != v362->f0xf0a_16) {
        v365 = v363;
        v366 = v364;
    } else {
        v366 = (void *)sub_144d9c140(8, ((uint64_t)v363 << 3) + 32);
        if (v363 != 0) {
            memcpy(v366, v364, (uint32_t)v363 << 3);
        }
        if (v364 != NULL) {
            sub_144d9c130(((uint64_t)(v364)));
        }
        v367 = (void *)local_1f70;
        v362->f0xf0a_16 = v363 + 4;
        v362->f0xf00_64 = (uint64_t)v366;
        v365 = v362->f0xf08_16;
        v360 = *(uint32_u *)v367 - 1;
    }
    v368 = (void *)local_1f78;
    v362->f0xf08_16 = v365 + 1;
    *(ptr_u *)(((char *)(v366)) + ((uint64_t)(uint16_t)v365 << 3)) = v340;
    v361->f0xf6_8 = 1;
    v369 = ((struct s_141f28180_159 *)(*(ptr_u *)(*(uint64_u *)v368 + (v360 << 3))));
    v370 = (struct s_141f28180_161 *)sub_144f2e340(((void *)(*(uint64_u *)(v369->f0x80_64 + 32))), v369->f0x88_32);
    v371 = v370->f0xf08_16;
    v372 = (void *)v370->f0xf00_64;
    if (v371 != v370->f0xf0a_16) {
        v373 = v371;
        v374 = v372;
        v375 = (void *)local_1f70;
    } else {
        v374 = (void *)sub_144d9c140(8, ((uint64_t)v371 << 3) + 32);
        v375 = (void *)local_1f70;
        if (v371 != 0) {
            memcpy(v374, v372, (uint32_t)v371 << 3);
        }
        if (v372 != NULL) {
            sub_144d9c130(((uint64_t)(v372)));
        }
        v370->f0xf0a_16 = v371 + 4;
        v370->f0xf00_64 = (uint64_t)v374;
        v373 = v370->f0xf08_16;
        v360 = *(uint32_u *)v375 - 1;
    }
    v376 = *(uint64_u *)&local_1f60[64];
    v370->f0xf08_16 = v373 + 1;
    *(uint64_u *)(((char *)(v374)) + ((uint64_t)(uint16_t)v373 << 3)) = v376;
    v377 = (void *)local_1f78;
    v369->f0xf6_8 = 1;
    v378 = ((struct s_141f28180_162 *)(*(ptr_u *)(*(uint64_u *)v377 + (v360 << 3))));
    v379 = (struct s_141f28180_164 *)sub_144f2e340(((void *)(*(uint64_u *)(v378->f0x80_64 + 32))), v378->f0x88_32);
    v380 = v379->f0xf08_16;
    v381 = (void *)v379->f0xf00_64;
    if (v380 != v379->f0xf0a_16) {
        v382 = v380;
        v383 = v381;
    } else {
        v383 = (void *)sub_144d9c140(8, ((uint64_t)v380 << 3) + 32);
        if (v380 != 0) {
            memcpy(v383, v381, (uint32_t)v380 << 3);
        }
        if (v381 != NULL) {
            sub_144d9c130(((uint64_t)(v381)));
        }
        v379->f0xf0a_16 = v380 + 4;
        v379->f0xf00_64 = (uint64_t)v383;
        v382 = v379->f0xf08_16;
    }
    v384 = *(uint64_u *)&local_1f60[184];
    v379->f0xf08_16 = v382 + 1;
    *(uint64_u *)(((char *)(v383)) + ((uint64_t)(uint16_t)v382 << 3)) = v384;
    v378->f0xf6_8 = 1;
    *(ptr_u *)local_380 = local_1f60;
    *(ptr_u *)&local_380[8] = (void *)sub_140de1d10;
    *(ptr_u *)&local_380[16] = (void *)sub_145955790;
    *(ptr_u *)&local_380[24] = (void *)sub_140004380;
    sub_141c86590(local_380, 0x2a7b3577, 0);
    v385 = *(uint32_u *)v375 - 1;
    v386 = ((struct s_141f28180_165 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + (v385 << 3))));
    v386->f0x73_8 = 1;
    v387 = (struct s_141f28180_167 *)sub_144f2e340(((void *)(*(uint64_u *)(v386->f0x80_64 + 32))), v386->f0x88_32);
    v388 = v387->f0xf08_16;
    v389 = (void *)v387->f0xf00_64;
    if (v388 != v387->f0xf0a_16) {
        v390 = v388;
        v391 = v389;
    } else {
        v391 = (void *)sub_144d9c140(8, ((uint64_t)v388 << 3) + 32);
        if (v388 != 0) {
            memcpy(v391, v389, (uint32_t)v388 << 3);
        }
        if (v389 != NULL) {
            sub_144d9c130(((uint64_t)(v389)));
        }
        v387->f0xf0a_16 = v388 + 4;
        v387->f0xf00_64 = (uint64_t)v391;
        v390 = v387->f0xf08_16;
        v385 = *(uint32_u *)v375 - 1;
    }
    v392 = *(uint64_u *)&local_1f60[72];
    v387->f0xf08_16 = v390 + 1;
    *(uint64_u *)(((char *)(v391)) + ((uint64_t)(uint16_t)v390 << 3)) = v392;
    v393 = (void *)local_1f78;
    v386->f0xf6_8 = 1;
    v394 = ((struct s_141f28180_168 *)(*(ptr_u *)(*(uint64_u *)v393 + (v385 << 3))));
    v395 = (struct s_141f28180_170 *)sub_144f2e340(((void *)(*(uint64_u *)(v394->f0x80_64 + 32))), v394->f0x88_32);
    v396 = v395->f0xf08_16;
    v397 = (void *)v395->f0xf00_64;
    if (v396 != v395->f0xf0a_16) {
        v398 = v396;
        v399 = v397;
    } else {
        v399 = (void *)sub_144d9c140(8, ((uint64_t)v396 << 3) + 32);
        if (v396 != 0) {
            memcpy(v399, v397, (uint32_t)v396 << 3);
        }
        if (v397 != NULL) {
            sub_144d9c130(((uint64_t)(v397)));
        }
        v395->f0xf0a_16 = v396 + 4;
        v395->f0xf00_64 = (uint64_t)v399;
        v398 = v395->f0xf08_16;
    }
    v400 = *(uint64_u *)&local_1f60[32];
    v395->f0xf08_16 = v398 + 1;
    *(uint64_u *)(((char *)(v399)) + ((uint64_t)(uint16_t)v398 << 3)) = v400;
    v394->f0xf6_8 = 1;
    *(ptr_u *)local_3a0 = local_1f60;
    *(ptr_u *)&local_3a0[8] = (void *)sub_140d34dc0;
    *(ptr_u *)&local_3a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3a0[24] = (void *)sub_140004380;
    sub_141c86590(local_3a0, 0x66436fa7, 0);
    v401 = ((struct s_141f28180_171 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v375 - 1) << 3))));
    v401->f0x73_8 = 1;
    v402 = (struct s_141f28180_173 *)sub_144f2e340(((void *)(*(uint64_u *)(v401->f0x80_64 + 32))), v401->f0x88_32);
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
    v407 = *(uint64_u *)&local_1f60[72];
    v402->f0xf08_16 = v405 + 1;
    *(uint64_u *)(((char *)(v406)) + ((uint64_t)(uint16_t)v405 << 3)) = v407;
    v401->f0xf6_8 = 1;
    *(ptr_u *)local_3c0 = local_1f60;
    *(ptr_u *)&local_3c0[8] = (void *)sub_140b5f960;
    *(ptr_u *)&local_3c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3c0[24] = (void *)sub_140004380;
    v408 = (struct s_141c86590_16 *)sub_141c86590(local_3c0, 0xd1f7fd47, 0);
    v409 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[136] = v408;
    v410 = ((struct s_141f28180_174 *)(*(ptr_u *)(*(uint64_u *)v409 + ((uint64_t)(*(uint32_u *)v375 - 1) << 3))));
    v411 = (struct s_141f28180_176 *)sub_144f2e340(((void *)(*(uint64_u *)(v410->f0x80_64 + 32))), v410->f0x88_32);
    v412 = v411->f0xf08_16;
    v413 = (void *)v411->f0xf00_64;
    if (v412 != v411->f0xf0a_16) {
        v414 = v412;
        v415 = v413;
    } else {
        v415 = (void *)sub_144d9c140(8, ((uint64_t)v412 << 3) + 32);
        if (v412 != 0) {
            memcpy(v415, v413, (uint32_t)v412 << 3);
        }
        if (v413 != NULL) {
            sub_144d9c130(((uint64_t)(v413)));
        }
        v411->f0xf0a_16 = v412 + 4;
        v411->f0xf00_64 = (uint64_t)v415;
        v414 = v411->f0xf08_16;
    }
    v416 = *(uint64_u *)&local_1f60[96];
    v411->f0xf08_16 = v414 + 1;
    *(uint64_u *)(((char *)(v415)) + ((uint64_t)(uint16_t)v414 << 3)) = v416;
    v410->f0xf6_8 = 1;
    *(ptr_u *)local_3e0 = local_1f60;
    *(ptr_u *)&local_3e0[8] = (void *)sub_140a0fbf0;
    *(ptr_u *)&local_3e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3e0[24] = (void *)sub_140004380;
    sub_141c86590(local_3e0, 0x3b2e3eb1, 0);
    v417 = ((struct s_141f28180_177 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v375 - 1) << 3))));
    v418 = (struct s_141f28180_179 *)sub_144f2e340(((void *)(*(uint64_u *)(v417->f0x80_64 + 32))), v417->f0x88_32);
    v419 = v418->f0xf08_16;
    v420 = (void *)v418->f0xf00_64;
    if (v419 != v418->f0xf0a_16) {
        v421 = v419;
        v422 = v420;
    } else {
        v422 = (void *)sub_144d9c140(8, ((uint64_t)v419 << 3) + 32);
        if (v419 != 0) {
            memcpy(v422, v420, (uint32_t)v419 << 3);
        }
        if (v420 != NULL) {
            sub_144d9c130(((uint64_t)(v420)));
        }
        v418->f0xf0a_16 = v419 + 4;
        v418->f0xf00_64 = (uint64_t)v422;
        v421 = v418->f0xf08_16;
    }
    v423 = *(uint64_u *)&local_1f60[136];
    v418->f0xf08_16 = v421 + 1;
    *(uint64_u *)(((char *)(v422)) + ((uint64_t)(uint16_t)v421 << 3)) = v423;
    v417->f0xf6_8 = 1;
    *(ptr_u *)local_400 = local_1f60;
    *(ptr_u *)&local_400[8] = (void *)sub_140651d00;
    *(ptr_u *)&local_400[16] = (void *)sub_145955790;
    *(ptr_u *)&local_400[24] = (void *)sub_140004380;
    sub_141c86590(local_400, 0xfa7d43c, 0);
    v424 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v375 - 1) << 3)) + 232;
    v425 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v424));
    if (v425 != NULL) {
        v426 = v425->f0x60_64;
        if (v426 != 0) {
            ((fn_t)v426)(((uint64_t)v425 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v425, 104);
    }
    v427 = (struct s_141f28180_181 *)sub_144f97130(104);
    if (v427 != NULL) {
        v427->f0x50_64 = (uint64_t)sub_143d75240;
        v427->f0x58_64 = (uint64_t)sub_145955790;
        v427->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v424 = v427;
    *(ptr_u *)local_420 = local_1f60;
    *(ptr_u *)&local_420[8] = (void *)sub_143d75250;
    *(ptr_u *)&local_420[16] = (void *)sub_140004380;
    *(ptr_u *)&local_420[24] = (void *)sub_140004380;
    v428 = (struct s_141c86590_16 *)sub_141c86590(local_420, 0x7c10bab0, 0);
    v429 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v375 - 1) << 3)) + 232;
    v430 = ((struct s_141ecb340_72 *)(*(ptr_u *)v429));
    if (v430 != NULL) {
        v431 = v430->f0x60_64;
        if (v431 != 0) {
            ((fn_t)v431)(((uint64_t)v430 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v430, 104);
    }
    v432 = (struct s_141f28180_183 *)sub_144f97130(104);
    if (v432 != NULL) {
        v432->f0x50_64 = (uint64_t)sub_140004870;
        v432->f0x58_64 = (uint64_t)sub_145955790;
        v432->f0x60_64 = (uint64_t)sub_140004380;
    }
    v433 = (void *)local_1f78;
    *(ptr_u *)v429 = v432;
    v434 = ((struct s_141f28180_184 *)(*(ptr_u *)(*(uint64_u *)v433 + ((uint64_t)(*(uint32_u *)v375 - 1) << 3))));
    v435 = (struct s_141f28180_186 *)sub_144f2e340(((void *)(*(uint64_u *)(v434->f0x80_64 + 32))), v434->f0x88_32);
    v436 = v435->f0xf08_16;
    v437 = (void *)v435->f0xf00_64;
    if (v436 != v435->f0xf0a_16) {
        v438 = v436;
        v439 = v437;
    } else {
        v439 = (void *)sub_144d9c140(8, ((uint64_t)v436 << 3) + 32);
        if (v436 != 0) {
            memcpy(v439, v437, (uint32_t)v436 << 3);
        }
        if (v437 != NULL) {
            sub_144d9c130(((uint64_t)(v437)));
        }
        v435->f0xf0a_16 = v436 + 4;
        v435->f0xf00_64 = (uint64_t)v439;
        v438 = v435->f0xf08_16;
    }
    v440 = *(uint64_u *)&local_1f60[136];
    v435->f0xf08_16 = v438 + 1;
    *(uint64_u *)(((char *)(v439)) + ((uint64_t)(uint16_t)v438 << 3)) = v440;
    v434->f0xf6_8 = 1;
    *(ptr_u *)local_440 = local_1f60;
    *(ptr_u *)&local_440[8] = (void *)sub_143d75260;
    *(ptr_u *)&local_440[16] = (void *)sub_140004380;
    *(ptr_u *)&local_440[24] = (void *)sub_140004380;
    v441 = (struct s_141c86590_16 *)sub_141c86590(local_440, 0xe5fcfb48, 0);
    v442 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[160] = v441;
    v443 = *(uint64_u *)(*(uint64_u *)v442 + ((uint64_t)(*(uint32_u *)v375 - 1) << 3)) + 232;
    v444 = ((struct s_141f28180_188 *)(*(ptr_u *)v443));
    if (v444 != NULL) {
        v445 = v444->f0x60_64;
        if (v445 != 0) {
            ((fn_t)v445)(((uint64_t)v444 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v444, 104);
    }
    v446 = (struct s_141f28180_188 *)sub_144f97130(104);
    if (v446 != NULL) {
        v446->f0x50_64 = (uint64_t)sub_140004870;
        v446->f0x58_64 = (uint64_t)sub_145955790;
        v446->f0x60_64 = (uint64_t)sub_140004380;
    }
    v447 = (void *)local_1f78;
    *(ptr_u *)v443 = v446;
    v448 = ((struct s_141f28180_189 *)(*(ptr_u *)(*(uint64_u *)v447 + ((uint64_t)(*(uint32_u *)v375 - 1) << 3))));
    v449 = (struct s_141f28180_191 *)sub_144f2e340(((void *)(*(uint64_u *)(v448->f0x80_64 + 32))), v448->f0x88_32);
    v450 = v449->f0xf08_16;
    v451 = (void *)v449->f0xf00_64;
    if (v450 != v449->f0xf0a_16) {
        v452 = v450;
        v453 = v451;
    } else {
        v453 = (void *)sub_144d9c140(8, ((uint64_t)v450 << 3) + 32);
        if (v450 != 0) {
            memcpy(v453, v451, (uint32_t)v450 << 3);
        }
        if (v451 != NULL) {
            sub_144d9c130(((uint64_t)(v451)));
        }
        v449->f0xf0a_16 = v450 + 4;
        v449->f0xf00_64 = (uint64_t)v453;
        v452 = v449->f0xf08_16;
    }
    v449->f0xf08_16 = v452 + 1;
    *(ptr_u *)(((char *)(v453)) + ((uint64_t)(uint16_t)v452 << 3)) = v428;
    v448->f0xf6_8 = 1;
    *(ptr_u *)local_460 = local_1f60;
    *(ptr_u *)&local_460[8] = (void *)sub_143d75280;
    *(ptr_u *)&local_460[16] = (void *)sub_140004380;
    *(ptr_u *)&local_460[24] = (void *)sub_140004380;
    v454 = (struct s_141c86590_16 *)sub_141c86590(local_460, 0xf01606ca, 0);
    v455 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[216] = v454;
    v456 = *(uint64_u *)(*(uint64_u *)v455 + ((uint64_t)(*(uint32_u *)v375 - 1) << 3)) + 232;
    v457 = ((struct s_141f28180_193 *)(*(ptr_u *)v456));
    if (v457 != NULL) {
        v458 = v457->f0x60_64;
        if (v458 != 0) {
            ((fn_t)v458)(((uint64_t)v457 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v457, 104);
    }
    v459 = (struct s_141f28180_193 *)sub_144f97130(104);
    if (v459 != NULL) {
        v459->f0x50_64 = (uint64_t)sub_140004870;
        v459->f0x58_64 = (uint64_t)sub_145955790;
        v459->f0x60_64 = (uint64_t)sub_140004380;
    }
    v460 = (void *)local_1f78;
    *(ptr_u *)v456 = v459;
    v461 = ((struct s_141f28180_194 *)(*(ptr_u *)(*(uint64_u *)v460 + ((uint64_t)(*(uint32_u *)v375 - 1) << 3))));
    v462 = (struct s_141f28180_196 *)sub_144f2e340(((void *)(*(uint64_u *)(v461->f0x80_64 + 32))), v461->f0x88_32);
    v463 = v462->f0xf08_16;
    v464 = (void *)v462->f0xf00_64;
    if (v463 != v462->f0xf0a_16) {
        v465 = v463;
        v466 = v464;
    } else {
        v466 = (void *)sub_144d9c140(8, ((uint64_t)v463 << 3) + 32);
        if (v463 != 0) {
            memcpy(v466, v464, (uint32_t)v463 << 3);
        }
        if (v464 != NULL) {
            sub_144d9c130(((uint64_t)(v464)));
        }
        v462->f0xf0a_16 = v463 + 4;
        v462->f0xf00_64 = (uint64_t)v466;
        v465 = v462->f0xf08_16;
    }
    v462->f0xf08_16 = v465 + 1;
    *(ptr_u *)(((char *)(v466)) + ((uint64_t)(uint16_t)v465 << 3)) = v428;
    v461->f0xf6_8 = 1;
    *(ptr_u *)local_480 = local_1f60;
    *(ptr_u *)&local_480[8] = (void *)sub_143d752a0;
    *(ptr_u *)&local_480[16] = (void *)sub_140004380;
    *(ptr_u *)&local_480[24] = (void *)sub_140004380;
    sub_141c86590(local_480, 0x6dc3a0c0, 0);
    v467 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v375 - 1) << 3)) + 232;
    v468 = ((struct s_141f28180_198 *)(*(ptr_u *)v467));
    if (v468 != NULL) {
        v469 = v468->f0x60_64;
        if (v469 != 0) {
            ((fn_t)v469)(((uint64_t)v468 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v468, 104);
    }
    v470 = (struct s_141f28180_198 *)sub_144f97130(104);
    if (v470 != NULL) {
        v470->f0x50_64 = (uint64_t)sub_140004870;
        v470->f0x58_64 = (uint64_t)sub_145955790;
        v470->f0x60_64 = (uint64_t)sub_140004380;
    }
    v471 = (void *)local_1f78;
    *(ptr_u *)v467 = v470;
    v472 = *(uint32_u *)v375 - 1;
    v473 = ((struct s_141f28180_199 *)(*(ptr_u *)(*(uint64_u *)v471 + (v472 << 3))));
    v474 = (struct s_141f28180_201 *)sub_144f2e340(((void *)(*(uint64_u *)(v473->f0x80_64 + 32))), v473->f0x88_32);
    v475 = v474->f0xf08_16;
    v476 = (void *)v474->f0xf00_64;
    if (v475 != v474->f0xf0a_16) {
        v477 = v475;
        v478 = v476;
    } else {
        v478 = (void *)sub_144d9c140(8, ((uint64_t)v475 << 3) + 32);
        if (v475 != 0) {
            memcpy(v478, v476, (uint32_t)v475 << 3);
        }
        if (v476 != NULL) {
            sub_144d9c130(((uint64_t)(v476)));
        }
        v474->f0xf0a_16 = v475 + 4;
        v474->f0xf00_64 = (uint64_t)v478;
        v477 = v474->f0xf08_16;
        v472 = *(uint32_u *)v375 - 1;
    }
    v479 = *(uint64_u *)&local_1f60[160];
    v474->f0xf08_16 = v477 + 1;
    *(uint64_u *)(((char *)(v478)) + ((uint64_t)(uint16_t)v477 << 3)) = v479;
    v480 = (void *)local_1f78;
    v473->f0xf6_8 = 1;
    v481 = ((struct s_141f28180_202 *)(*(ptr_u *)(*(uint64_u *)v480 + (v472 << 3))));
    v482 = (struct s_141f28180_204 *)sub_144f2e340(((void *)(*(uint64_u *)(v481->f0x80_64 + 32))), v481->f0x88_32);
    v483 = v482->f0xf08_16;
    v484 = (void *)v482->f0xf00_64;
    if (v483 != v482->f0xf0a_16) {
        v485 = v483;
        v486 = v484;
    } else {
        v486 = (void *)sub_144d9c140(8, ((uint64_t)v483 << 3) + 32);
        if (v483 != 0) {
            memcpy(v486, v484, (uint32_t)v483 << 3);
        }
        if (v484 != NULL) {
            sub_144d9c130(((uint64_t)(v484)));
        }
        v482->f0xf0a_16 = v483 + 4;
        v482->f0xf00_64 = (uint64_t)v486;
        v485 = v482->f0xf08_16;
    }
    v487 = *(uint64_u *)&local_1f60[216];
    v482->f0xf08_16 = v485 + 1;
    *(uint64_u *)(((char *)(v486)) + ((uint64_t)(uint16_t)v485 << 3)) = v487;
    v481->f0xf6_8 = 1;
    *(ptr_u *)local_4a0 = local_1f60;
    *(ptr_u *)&local_4a0[8] = (void *)sub_143d752b0;
    *(ptr_u *)&local_4a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_4a0[24] = (void *)sub_140004380;
    v488 = (struct s_141c86590_16 *)sub_141c86590(local_4a0, 0x3d991981, 0);
    v489 = (void *)local_1f78;
    v490 = *(uint32_u *)v375;
    *(ptr_u *)&local_1f60[200] = v488;
    v491 = ((struct s_141f28180_205 *)(*(ptr_u *)(*(uint64_u *)v489 + ((uint64_t)(v490 - 1) << 3))));
    v491->f0xd8_32 = v491->f0xd8_32 | 0x8000;
    v492 = (struct s_141f28180_207 *)sub_144f2e340(((void *)(*(uint64_u *)(v491->f0x80_64 + 32))), v491->f0x88_32);
    v493 = v492->f0xf08_16;
    v494 = (void *)v492->f0xf00_64;
    if (v493 != v492->f0xf0a_16) {
        v495 = v493;
        v496 = v494;
    } else {
        v496 = (void *)sub_144d9c140(8, ((uint64_t)v493 << 3) + 32);
        if (v493 != 0) {
            memcpy(v496, v494, (uint32_t)v493 << 3);
        }
        if (v494 != NULL) {
            sub_144d9c130(((uint64_t)(v494)));
        }
        v492->f0xf0a_16 = v493 + 4;
        v492->f0xf00_64 = (uint64_t)v496;
        v495 = v492->f0xf08_16;
    }
    v497 = *(uint64_u *)&local_1f60[56];
    v492->f0xf08_16 = v495 + 1;
    *(uint64_u *)(((char *)(v496)) + ((uint64_t)(uint16_t)v495 << 3)) = v497;
    v491->f0xf6_8 = 1;
    *(ptr_u *)local_4c0 = local_1f60;
    *(ptr_u *)&local_4c0[8] = (void *)sub_140dc5570;
    *(ptr_u *)&local_4c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4c0[24] = (void *)sub_140004380;
    v498 = (struct s_141c86590_16 *)sub_141c86590(local_4c0, 0xf64f26f2, 0);
    v499 = *(uint32_u *)v375 - 1;
    v500 = ((struct s_141f28180_208 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + (v499 << 3))));
    v500->f0xd8_32 = v500->f0xd8_32 | 0x8000;
    v501 = (struct s_141f28180_210 *)sub_144f2e340(((void *)(*(uint64_u *)(v500->f0x80_64 + 32))), v500->f0x88_32);
    v502 = v501->f0xf08_16;
    v503 = (void *)v501->f0xf00_64;
    if (v502 != v501->f0xf0a_16) {
        v504 = v502;
        v505 = v503;
        v506 = (void *)local_1f70;
    } else {
        v505 = (void *)sub_144d9c140(8, ((uint64_t)v502 << 3) + 32);
        if (v502 != 0) {
            memcpy(v505, v503, (uint32_t)v502 << 3);
        }
        if (v503 != NULL) {
            sub_144d9c130(((uint64_t)(v503)));
        }
        v501->f0xf0a_16 = v502 + 4;
        v506 = (void *)local_1f70;
        v501->f0xf00_64 = (uint64_t)v505;
        v504 = v501->f0xf08_16;
        v499 = *(uint32_u *)v506 - 1;
    }
    v507 = *(uint64_u *)&local_1f60[120];
    v501->f0xf08_16 = v504 + 1;
    v508 = (void *)local_1f78;
    *(uint64_u *)(((char *)(v505)) + ((uint64_t)(uint16_t)v504 << 3)) = v507;
    v500->f0xf6_8 = 1;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v508 + (v499 << 3)) + 115) = 1;
    *(ptr_u *)local_4e0 = local_1f60;
    *(ptr_u *)&local_4e0[8] = (void *)sub_140ea1b00;
    *(ptr_u *)&local_4e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[32] = ((uint64_u)(sub_141c86590(local_4e0, 0xd40f629, 0)));
    v509 = ((struct s_141f28180_212 *)(*(ptr_u *)(*(uint64_u *)v508 + ((uint64_t)(*(uint32_u *)v506 - 1) << 3))));
    v509->f0x73_8 = 1;
    v510 = (struct s_141f28180_214 *)sub_144f2e340(((void *)(*(uint64_u *)(v509->f0x80_64 + 32))), v509->f0x88_32);
    v511 = v510->f0xf08_16;
    v512 = (void *)v510->f0xf00_64;
    if (v511 != v510->f0xf0a_16) {
        v513 = v511;
        v514 = v512;
    } else {
        v514 = (void *)sub_144d9c140(8, ((uint64_t)v511 << 3) + 32);
        if (v511 != 0) {
            memcpy(v514, v512, (uint32_t)v511 << 3);
        }
        if (v512 != NULL) {
            sub_144d9c130(((uint64_t)(v512)));
        }
        v510->f0xf0a_16 = v511 + 4;
        v510->f0xf00_64 = (uint64_t)v514;
        v513 = v510->f0xf08_16;
    }
    v510->f0xf08_16 = v513 + 1;
    *(ptr_u *)(((char *)(v514)) + ((uint64_t)(uint16_t)v513 << 3)) = v498;
    v509->f0xf6_8 = 1;
    *(ptr_u *)local_500 = local_1f60;
    *(ptr_u *)&local_500[8] = (void *)sub_140c70270;
    *(ptr_u *)&local_500[16] = (void *)sub_145955790;
    *(ptr_u *)&local_500[24] = (void *)sub_140004380;
    sub_141c86590(local_500, 0x3a8eecb5, 0);
    v515 = ((struct s_141f28180_215 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v515->f0x73_8 = 1;
    v516 = (struct s_141f28180_217 *)sub_144f2e340(((void *)(*(uint64_u *)(v515->f0x80_64 + 32))), v515->f0x88_32);
    v517 = v516->f0xf08_16;
    v518 = (void *)v516->f0xf00_64;
    if (v517 != v516->f0xf0a_16) {
        v519 = v517;
        v520 = v518;
        v521 = (struct class_146546b40 *)local_1f68;
    } else {
        v520 = (void *)sub_144d9c140(8, ((uint64_t)v517 << 3) + 32);
        v521 = (struct class_146546b40 *)local_1f68;
        if (v517 != 0) {
            memcpy(v520, v518, (uint32_t)v517 << 3);
        }
        if (v518 != NULL) {
            sub_144d9c130(((uint64_t)(v518)));
        }
        v516->f0xf0a_16 = v517 + 4;
        v516->f0xf00_64 = (uint64_t)v520;
        v519 = v516->f0xf08_16;
    }
    v522 = *(uint64_u *)&local_1f60[32];
    v516->f0xf08_16 = v519 + 1;
    *(uint64_u *)(((char *)(v520)) + ((uint64_t)(uint16_t)v519 << 3)) = v522;
    v515->f0xf6_8 = 1;
    *(ptr_u *)local_520 = local_1f60;
    *(ptr_u *)&local_520[8] = (void *)sub_143d752c0;
    *(ptr_u *)&local_520[16] = (void *)sub_145955790;
    *(ptr_u *)&local_520[24] = (void *)sub_140004380;
    sub_141c86590(local_520, 0xb7556964, 0);
    v523 = *(uint32_u *)local_1f70;
    v524 = ((struct s_141f28180_218 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(v523 - 1) << 3))));
    v525 = (struct s_141f28180_220 *)sub_144f2e340(((void *)(*(uint64_u *)(v524->f0x80_64 + 32))), v524->f0x88_32);
    v526 = v525->f0xf08_16;
    v527 = (void *)v525->f0xf00_64;
    if (v526 != v525->f0xf0a_16) {
        v528 = v526;
        v529 = v527;
        v530 = v523;
    } else {
        v529 = (void *)sub_144d9c140(8, ((uint64_t)v526 << 3) + 32);
        if (v526 != 0) {
            memcpy(v529, v527, (uint32_t)v526 << 3);
        }
        if (v527 != NULL) {
            sub_144d9c130(((uint64_t)(v527)));
        }
        v531 = (void *)local_1f70;
        v525->f0xf0a_16 = v526 + 4;
        v525->f0xf00_64 = (uint64_t)v529;
        v528 = v525->f0xf08_16;
        v530 = *(uint32_u *)v531;
    }
    v532 = *(uint64_u *)&local_1f60[168];
    v525->f0xf08_16 = v528 + 1;
    *(uint64_u *)(((char *)(v529)) + ((uint64_t)(uint16_t)v528 << 3)) = v532;
    v524->f0xf6_8 = 1;
    v521->f0x38dc_32 = v530;
    v533 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v521)), 0x3f5eea56);
    *(ptr_u *)local_540 = local_1f60;
    *(ptr_u *)&local_540[8] = (void *)sub_14008e710;
    *(ptr_u *)&local_540[16] = (void *)sub_145955790;
    *(ptr_u *)&local_540[24] = (void *)sub_140004380;
    v534 = (struct s_141c86590_16 *)sub_141c86590(local_540, 0xb916cfbc, 0);
    v535 = v521->f0x3c_32;
    *(ptr_u *)&local_1f60[264] = v534;
    v536 = v535 - 1;
    v537 = ((struct s_141f28180_221 *)(*(ptr_u *)(v521->f0x40_64 + (v536 << 3))));
    v537->f0xd8_32 = v537->f0xd8_32 | 0x8000;
    v538 = (struct s_141f28180_223 *)sub_144f2e340(((void *)(*(uint64_u *)(v537->f0x80_64 + 32))), v537->f0x88_32);
    v539 = v538->f0xf08_16;
    v540 = (void *)v538->f0xf00_64;
    if (v539 != v538->f0xf0a_16) {
        v541 = v539;
        v542 = v540;
    } else {
        v542 = (void *)sub_144d9c140(8, ((uint64_t)v539 << 3) + 32);
        if (v539 != 0) {
            memcpy(v542, v540, (uint32_t)v539 << 3);
        }
        v543 = (void *)local_1f70;
        if (v540 != NULL) {
            sub_144d9c130(((uint64_t)(v540)));
        }
        v538->f0xf0a_16 = v539 + 4;
        v538->f0xf00_64 = (uint64_t)v542;
        v541 = v538->f0xf08_16;
        v536 = *(uint32_u *)v543 - 1;
    }
    v544 = *(uint64_u *)&local_1f60[200];
    v538->f0xf08_16 = v541 + 1;
    *(uint64_u *)(((char *)(v542)) + ((uint64_t)(uint16_t)v541 << 3)) = v544;
    v545 = (void *)local_1f78;
    v537->f0xf6_8 = 1;
    v546 = ((struct s_141f28180_224 *)(*(ptr_u *)(*(uint64_u *)v545 + (v536 << 3))));
    v547 = (struct s_141f28180_226 *)sub_144f2e340(((void *)(*(uint64_u *)(v546->f0x80_64 + 32))), v546->f0x88_32);
    v548 = v547->f0xf08_16;
    v549 = (void *)v547->f0xf00_64;
    if (v548 != v547->f0xf0a_16) {
        v550 = v548;
        v551 = v549;
        v552 = (void *)local_1f70;
    } else {
        v551 = (void *)sub_144d9c140(8, ((uint64_t)v548 << 3) + 32);
        v552 = (void *)local_1f70;
        if (v548 != 0) {
            memcpy(v551, v549, (uint32_t)v548 << 3);
        }
        if (v549 != NULL) {
            sub_144d9c130(((uint64_t)(v549)));
        }
        v547->f0xf0a_16 = v548 + 4;
        v547->f0xf00_64 = (uint64_t)v551;
        v550 = v547->f0xf08_16;
    }
    v547->f0xf08_16 = v550 + 1;
    *(ptr_u *)(((char *)(v551)) + ((uint64_t)(uint16_t)v550 << 3)) = v533;
    v546->f0xf6_8 = 1;
    *(ptr_u *)local_560 = local_1f60;
    *(ptr_u *)&local_560[8] = (void *)sub_143d752f0;
    *(ptr_u *)&local_560[16] = (void *)sub_145955790;
    *(ptr_u *)&local_560[24] = (void *)sub_140004380;
    v553 = (struct s_141c86590_16 *)sub_141c86590(local_560, 0x4649e441, 0);
    v554 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[64] = v553;
    v555 = ((struct s_141f28180_227 *)(*(ptr_u *)(*(uint64_u *)v554 + ((uint64_t)(*(uint32_u *)v552 - 1) << 3))));
    v555->f0xd8_32 = v555->f0xd8_32 | 0xc000;
    v556 = (struct s_141f28180_228 *)v555->f0xe8_64;
    if (v556 != NULL) {
        v557 = v556->f0x60_64;
        if (v557 != 0) {
            ((fn_t)v557)(((uint64_t)v556 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v556, 104);
    }
    v558 = (struct s_141f28180_228 *)sub_144f97130(104);
    if (v558 != NULL) {
        v558->f0x50_64 = (uint64_t)sub_143d75300;
        v558->f0x58_64 = (uint64_t)sub_145955790;
        v558->f0x60_64 = (uint64_t)sub_140004380;
    }
    v555->f0xe8_64 = (uint64_t)v558;
    sub_1412ec180(17, 0, 0);
    v559 = *(uint32_u *)v552 - 1;
    v560 = ((struct s_140141730_0 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + (v559 << 3))));
    v561 = (struct s_141f28180_231 *)sub_144f2e340(((void *)(*(uint64_u *)(v560->f0x80_64 + 32))), v560->f0x88_32);
    v562 = v561->f0xf08_16;
    v563 = (void *)v561->f0xf00_64;
    if (v562 != v561->f0xf0a_16) {
        v564 = v562;
        v565 = v563;
    } else {
        v565 = (void *)sub_144d9c140(8, ((uint64_t)v562 << 3) + 32);
        if (v562 != 0) {
            memcpy(v565, v563, (uint32_t)v562 << 3);
        }
        v566 = (void *)local_1f70;
        if (v563 != NULL) {
            sub_144d9c130(((uint64_t)(v563)));
        }
        v561->f0xf0a_16 = v562 + 4;
        v561->f0xf00_64 = (uint64_t)v565;
        v564 = v561->f0xf08_16;
        v559 = *(uint32_u *)v566 - 1;
    }
    v567 = (void *)local_1f78;
    v561->f0xf08_16 = v564 + 1;
    *(ptr_u *)(((char *)(v565)) + ((uint64_t)(uint16_t)v564 << 3)) = v533;
    v560->f0xf6_8 = 1;
    v568 = ((struct s_141f28180_232 *)(*(ptr_u *)(*(uint64_u *)v567 + (v559 << 3))));
    v569 = (struct s_141f28180_234 *)sub_144f2e340(((void *)(*(uint64_u *)(v568->f0x80_64 + 32))), v568->f0x88_32);
    v570 = v569->f0xf08_16;
    v571 = (void *)v569->f0xf00_64;
    if (v570 != v569->f0xf0a_16) {
        v572 = v570;
        v573 = v571;
    } else {
        v573 = (void *)sub_144d9c140(8, ((uint64_t)v570 << 3) + 32);
        if (v570 != 0) {
            memcpy(v573, v571, (uint32_t)v570 << 3);
        }
        v574 = (void *)local_1f70;
        if (v571 != NULL) {
            sub_144d9c130(((uint64_t)(v571)));
        }
        v569->f0xf0a_16 = v570 + 4;
        v569->f0xf00_64 = (uint64_t)v573;
        v572 = v569->f0xf08_16;
        v559 = *(uint32_u *)v574 - 1;
    }
    v575 = *(uint64_u *)&local_1f60[32];
    v569->f0xf08_16 = v572 + 1;
    *(uint64_u *)(((char *)(v573)) + ((uint64_t)(uint16_t)v572 << 3)) = v575;
    v576 = (void *)local_1f78;
    v568->f0xf6_8 = 1;
    v577 = ((struct s_141f28180_235 *)(*(ptr_u *)(*(uint64_u *)v576 + (v559 << 3))));
    v578 = (struct s_141f28180_237 *)sub_144f2e340(((void *)(*(uint64_u *)(v577->f0x80_64 + 32))), v577->f0x88_32);
    v579 = v578->f0xf08_16;
    v580 = (void *)v578->f0xf00_64;
    if (v579 != v578->f0xf0a_16) {
        v581 = v579;
        v582 = v580;
    } else {
        v582 = (void *)sub_144d9c140(8, ((uint64_t)v579 << 3) + 32);
        if (v579 != 0) {
            memcpy(v582, v580, (uint32_t)v579 << 3);
        }
        v583 = (void *)local_1f70;
        if (v580 != NULL) {
            sub_144d9c130(((uint64_t)(v580)));
        }
        v578->f0xf0a_16 = v579 + 4;
        v578->f0xf00_64 = (uint64_t)v582;
        v581 = v578->f0xf08_16;
        v559 = *(uint32_u *)v583 - 1;
    }
    v584 = *(uint64_u *)&local_1f60[264];
    v578->f0xf08_16 = v581 + 1;
    *(uint64_u *)(((char *)(v582)) + ((uint64_t)(uint16_t)v581 << 3)) = v584;
    v585 = (void *)local_1f78;
    v577->f0xf6_8 = 1;
    v586 = ((struct s_141f28180_238 *)(*(ptr_u *)(*(uint64_u *)v585 + (v559 << 3))));
    v587 = (struct s_141f28180_240 *)sub_144f2e340(((void *)(*(uint64_u *)(v586->f0x80_64 + 32))), v586->f0x88_32);
    v588 = v587->f0xf08_16;
    v589 = (void *)v587->f0xf00_64;
    if (v588 != v587->f0xf0a_16) {
        v590 = v588;
        v591 = v589;
    } else {
        v591 = (void *)sub_144d9c140(8, ((uint64_t)v588 << 3) + 32);
        if (v588 != 0) {
            memcpy(v591, v589, (uint32_t)v588 << 3);
        }
        v592 = (void *)local_1f70;
        if (v589 != NULL) {
            sub_144d9c130(((uint64_t)(v589)));
        }
        v587->f0xf0a_16 = v588 + 4;
        v587->f0xf00_64 = (uint64_t)v591;
        v590 = v587->f0xf08_16;
        v559 = *(uint32_u *)v592 - 1;
    }
    v593 = *(uint64_u *)&local_1f60[200];
    v587->f0xf08_16 = v590 + 1;
    *(uint64_u *)(((char *)(v591)) + ((uint64_t)(uint16_t)v590 << 3)) = v593;
    v594 = (void *)local_1f78;
    v586->f0xf6_8 = 1;
    v595 = ((struct s_141f28180_241 *)(*(ptr_u *)(*(uint64_u *)v594 + (v559 << 3))));
    v596 = (struct s_141f28180_243 *)sub_144f2e340(((void *)(*(uint64_u *)(v595->f0x80_64 + 32))), v595->f0x88_32);
    v597 = v596->f0xf08_16;
    v598 = (void *)v596->f0xf00_64;
    if (v597 != v596->f0xf0a_16) {
        v599 = v597;
        v600 = v598;
        v601 = (struct class_146546b40 *)local_1f68;
    } else {
        v600 = (void *)sub_144d9c140(8, ((uint64_t)v597 << 3) + 32);
        v601 = (struct class_146546b40 *)local_1f68;
        if (v597 != 0) {
            memcpy(v600, v598, (uint32_t)v597 << 3);
        }
        if (v598 != NULL) {
            sub_144d9c130(((uint64_t)(v598)));
        }
        v596->f0xf0a_16 = v597 + 4;
        v596->f0xf00_64 = (uint64_t)v600;
        v599 = v596->f0xf08_16;
    }
    v602 = *(uint64_u *)&local_1f60[96];
    v596->f0xf08_16 = v599 + 1;
    *(uint64_u *)(((char *)(v600)) + ((uint64_t)(uint16_t)v599 << 3)) = v602;
    v595->f0xf6_8 = 1;
    *(ptr_u *)local_1f60 = v601;
    *(ptr_u *)local_580 = local_1f60;
    *(ptr_u *)&local_580[8] = (void *)sub_143d75330;
    *(ptr_u *)&local_580[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_580[24] = (void *)sub_140004380;
    v603 = (struct s_141f28180_244 *)sub_141c86590(local_580, 0x502c11d8, 0);
    v603->f0xd9_8 = v603->f0xd9_8 | 0x40;
    v604 = (struct s_141f28180_245 *)v603->f0xe8_64;
    if (v604 != NULL) {
        v605 = v604->f0x60_64;
        if (v605 != 0) {
            ((fn_t)v605)(((uint64_t)v604 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v604, 104);
    }
    v606 = (struct s_141f28180_245 *)sub_144f97130(104);
    if (v606 != NULL) {
        v606->f0x50_64 = (uint64_t)sub_143d75300;
        v606->f0x58_64 = (uint64_t)sub_140004380;
        v606->f0x60_64 = (uint64_t)sub_140004380;
    }
    v603->f0xe8_64 = (uint64_t)v606;
    v607 = v601->f0x1088_64;
    if (v607 != 0) {
        ((fn_t)v607)(((uint64_t)v601 + 4183) & 0xfffffffffffffff0);
    }
    v601->f0x1078_64 = (uint64_t)sub_143d75390;
    v601->f0x1080_64 = (uint64_t)sub_1422b2820;
    v601->f0x1088_64 = (uint64_t)sub_140004380;
    v601->f0x10f0_64 = (uint64_t)v601;
    v601->f0x10f8_64 = (uint64_t)v603;
    v608 = ((struct s_141f28180_246 *)(*(ptr_u *)(v601->f0x40_64 + ((uint64_t)(v601->f0x3c_32 - 1) << 3))));
    v608->f0xd8_32 = v608->f0xd8_32 | 0xc400;
    v609 = (struct s_141f28180_247 *)v608->f0xe8_64;
    if (v609 != NULL) {
        v610 = v609->f0x60_64;
        if (v610 != 0) {
            ((fn_t)v610)(((uint64_t)v609 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v609, 104);
    }
    v611 = (struct s_141f28180_247 *)sub_144f97130(104);
    if (v611 != NULL) {
        v611->f0x50_64 = (uint64_t)sub_143d75300;
        v611->f0x58_64 = (uint64_t)sub_140004380;
        v611->f0x60_64 = (uint64_t)sub_140004380;
    }
    v608->f0xe8_64 = (uint64_t)v611;
    v612 = ((struct s_141f28180_248 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v613 = (struct s_141f28180_250 *)sub_144f2e340(((void *)(*(uint64_u *)(v612->f0x80_64 + 32))), v612->f0x88_32);
    v614 = v613->f0xf08_16;
    v615 = (void *)v613->f0xf00_64;
    if (v614 != v613->f0xf0a_16) {
        v616 = v614;
        v617 = v615;
    } else {
        v617 = (void *)sub_144d9c140(8, ((uint64_t)v614 << 3) + 32);
        if (v614 != 0) {
            memcpy(v617, v615, (uint32_t)v614 << 3);
        }
        if (v615 != NULL) {
            sub_144d9c130(((uint64_t)(v615)));
        }
        v613->f0xf0a_16 = v614 + 4;
        v613->f0xf00_64 = (uint64_t)v617;
        v616 = v613->f0xf08_16;
    }
    v618 = *(uint64_u *)&local_1f60[64];
    v613->f0xf08_16 = v616 + 1;
    *(uint64_u *)(((char *)(v617)) + ((uint64_t)(uint16_t)v616 << 3)) = v618;
    v612->f0xf6_8 = 1;
    sub_1412ec180(24, 0, 1);
    *(ptr_u *)local_5a0 = local_1f60;
    *(ptr_u *)&local_5a0[8] = (void *)sub_143d753e0;
    *(ptr_u *)&local_5a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_5a0[24] = (void *)sub_140004380;
    v619 = (struct s_141c86590_16 *)sub_141c86590(local_5a0, 0x52fd6af8, 0);
    v620 = ((struct s_141f28180_251 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v620->f0xd8_32 = v620->f0xd8_32 | 0xc000;
    v621 = (struct s_141f28180_252 *)v620->f0xe8_64;
    if (v621 != NULL) {
        v622 = v621->f0x60_64;
        if (v622 != 0) {
            ((fn_t)v622)(((uint64_t)v621 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v621, 104);
    }
    *(ptr_u *)&local_1f60[328] = v603;
    v623 = (struct s_141f28180_252 *)sub_144f97130(104);
    if (v623 != NULL) {
        v623->f0x50_64 = (uint64_t)sub_143d75300;
        v623->f0x58_64 = (uint64_t)sub_145955790;
        v623->f0x60_64 = (uint64_t)sub_140004380;
    }
    v620->f0xe8_64 = (uint64_t)v623;
    v624 = ((struct s_141f28180_253 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v625 = (struct s_141f28180_255 *)sub_144f2e340(((void *)(*(uint64_u *)(v624->f0x80_64 + 32))), v624->f0x88_32);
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
        v625->f0xf0a_16 = v626 + 4;
        v625->f0xf00_64 = (uint64_t)v629;
        v628 = v625->f0xf08_16;
    }
    v630 = *(uint64_u *)&local_1f60[328];
    v625->f0xf08_16 = v628 + 1;
    *(uint64_u *)(((char *)(v629)) + ((uint64_t)(uint16_t)v628 << 3)) = v630;
    v624->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_5c0 = local_1f60;
    *(ptr_u *)&local_5c0[8] = (void *)sub_143d75400;
    *(ptr_u *)&local_5c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_5c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[32] = ((uint64_u)(sub_141c86590(local_5c0, 0xa652d58f, 0)));
    v631 = ((struct s_141f28180_256 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v631->f0xd8_32 = v631->f0xd8_32 | 0xc000;
    v632 = (struct s_141f28180_257 *)v631->f0xe8_64;
    if (v632 != NULL) {
        v633 = v632->f0x60_64;
        if (v633 != 0) {
            ((fn_t)v633)(((uint64_t)v632 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v632, 104);
    }
    v634 = (struct s_141f28180_257 *)sub_144f97130(104);
    if (v634 != NULL) {
        v634->f0x50_64 = (uint64_t)sub_143d75300;
        v634->f0x58_64 = (uint64_t)sub_145955790;
        v634->f0x60_64 = (uint64_t)sub_140004380;
    }
    v631->f0xe8_64 = (uint64_t)v634;
    v635 = ((struct s_141e20720_36 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v636 = (struct s_141f28180_260 *)sub_144f2e340(((void *)(*(uint64_u *)(v635->f0x80_64 + 32))), v635->f0x88_32);
    v637 = v636->f0xf08_16;
    v638 = (void *)v636->f0xf00_64;
    if (v637 != v636->f0xf0a_16) {
        v639 = v637;
        v640 = v638;
    } else {
        v640 = (void *)sub_144d9c140(8, ((uint64_t)v637 << 3) + 32);
        if (v637 != 0) {
            memcpy(v640, v638, (uint32_t)v637 << 3);
        }
        if (v638 != NULL) {
            sub_144d9c130(((uint64_t)(v638)));
        }
        v636->f0xf0a_16 = v637 + 4;
        v636->f0xf00_64 = (uint64_t)v640;
        v639 = v636->f0xf08_16;
    }
    v636->f0xf08_16 = v639 + 1;
    *(ptr_u *)(((char *)(v640)) + ((uint64_t)(uint16_t)v639 << 3)) = v619;
    v635->f0xf6_8 = 1;
    v641 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_5e0 = local_1f60;
    *(ptr_u *)&local_5e0[8] = (void *)sub_143d75410;
    *(ptr_u *)&local_5e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_5e0[24] = (void *)sub_140004380;
    v642 = (struct s_141c86590_16 *)sub_1421c3a50(v641 << 3, local_5e0, ((struct s_1421c3a50_2 *)(((char *)((void *)v601)) + 0x3088)), 0x370df89);
    v643 = v601->f0x3c_32;
    v644 = (void *)v601->f0x40_64;
    *(ptr_u *)&local_1f60[320] = v642;
    v645 = v643 - 1;
    v646 = ((struct s_141f28180_261 *)(*(ptr_u *)(((char *)(v644)) + (v645 << 3))));
    v646->f0xd8_32 = v646->f0xd8_32 | 0x8000;
    v647 = (struct s_141f28180_263 *)sub_144f2e340(((void *)(*(uint64_u *)(v646->f0x80_64 + 32))), v646->f0x88_32);
    v648 = v647->f0xf08_16;
    v649 = (void *)v647->f0xf00_64;
    if (v648 != v647->f0xf0a_16) {
        v650 = v648;
        v651 = v649;
        v652 = (void *)local_1f70;
    } else {
        v651 = (void *)sub_144d9c140(8, ((uint64_t)v648 << 3) + 32);
        v652 = (void *)local_1f70;
        if (v648 != 0) {
            memcpy(v651, v649, (uint32_t)v648 << 3);
        }
        if (v649 != NULL) {
            sub_144d9c130(((uint64_t)(v649)));
        }
        v647->f0xf0a_16 = v648 + 4;
        v647->f0xf00_64 = (uint64_t)v651;
        v650 = v647->f0xf08_16;
        v645 = *(uint32_u *)v652 - 1;
    }
    v653 = *(uint64_u *)&local_1f60[136];
    v647->f0xf08_16 = v650 + 1;
    *(uint64_u *)(((char *)(v651)) + ((uint64_t)(uint16_t)v650 << 3)) = v653;
    v654 = (void *)local_1f78;
    v646->f0xf6_8 = 1;
    v655 = ((struct s_141f28180_264 *)(*(ptr_u *)(*(uint64_u *)v654 + (v645 << 3))));
    v656 = (struct s_141f28180_266 *)sub_144f2e340(((void *)(*(uint64_u *)(v655->f0x80_64 + 32))), v655->f0x88_32);
    v657 = v656->f0xf08_16;
    v658 = (void *)v656->f0xf00_64;
    if (v657 != v656->f0xf0a_16) {
        v659 = v657;
        v660 = v658;
    } else {
        v660 = (void *)sub_144d9c140(8, ((uint64_t)v657 << 3) + 32);
        if (v657 != 0) {
            memcpy(v660, v658, (uint32_t)v657 << 3);
        }
        if (v658 != NULL) {
            sub_144d9c130(((uint64_t)(v658)));
        }
        v656->f0xf0a_16 = v657 + 4;
        v656->f0xf00_64 = (uint64_t)v660;
        v659 = v656->f0xf08_16;
        v645 = *(uint32_u *)v652 - 1;
    }
    v661 = *(uint64_u *)&local_1f60[32];
    v656->f0xf08_16 = v659 + 1;
    v662 = (void *)local_1f78;
    *(uint64_u *)(((char *)(v660)) + ((uint64_t)(uint16_t)v659 << 3)) = v661;
    v655->f0xf6_8 = 1;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v662 + (v645 << 3)) + 115) = 1;
    *(ptr_u *)local_600 = local_1f60;
    *(ptr_u *)&local_600[8] = (void *)sub_143d75420;
    *(ptr_u *)&local_600[16] = (void *)sub_140004380;
    *(ptr_u *)&local_600[24] = (void *)sub_140004380;
    v663 = (struct s_141c86590_16 *)sub_141c86590(local_600, 0xebf584ee, 0);
    v664 = *(uint32_u *)v652;
    v665 = *(ptr_u *)v662;
    *(ptr_u *)&local_1f60[104] = v663;
    v666 = v664 - 1;
    v667 = ((struct s_141f28180_268 *)(*(ptr_u *)(((char *)(v665)) + (v666 << 3))));
    v667->f0xd8_32 = v667->f0xd8_32 | 0x8400;
    v668 = (struct s_141f28180_270 *)sub_144f2e340(((void *)(*(uint64_u *)(v667->f0x80_64 + 32))), v667->f0x88_32);
    v669 = v668->f0xf08_16;
    v670 = (void *)v668->f0xf00_64;
    if (v669 != v668->f0xf0a_16) {
        v671 = v669;
        v672 = v670;
        v673 = (void *)local_1f70;
    } else {
        v672 = (void *)sub_144d9c140(8, ((uint64_t)v669 << 3) + 32);
        if (v669 != 0) {
            memcpy(v672, v670, (uint32_t)v669 << 3);
        }
        if (v670 != NULL) {
            sub_144d9c130(((uint64_t)(v670)));
        }
        v668->f0xf0a_16 = v669 + 4;
        v673 = (void *)local_1f70;
        v668->f0xf00_64 = (uint64_t)v672;
        v671 = v668->f0xf08_16;
        v666 = *(uint32_u *)v673 - 1;
    }
    v674 = *(uint64_u *)&local_1f60[32];
    v668->f0xf08_16 = v671 + 1;
    v675 = (void *)local_1f78;
    *(uint64_u *)(((char *)(v672)) + ((uint64_t)(uint16_t)v671 << 3)) = v674;
    v667->f0xf6_8 = 1;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v675 + (v666 << 3)) + 244) = 1;
    *(ptr_u *)local_620 = local_1f60;
    *(ptr_u *)&local_620[8] = (void *)sub_140dbfcc0;
    *(ptr_u *)&local_620[16] = (void *)sub_145955790;
    *(ptr_u *)&local_620[24] = (void *)sub_140004380;
    v676 = (struct s_141c86590_16 *)sub_141c86590(local_620, 0xf038904b, 0);
    v677 = ((struct s_141f28180_272 *)(*(ptr_u *)(*(uint64_u *)v675 + ((uint64_t)(*(uint32_u *)v673 - 1) << 3))));
    v677->f0xd8_32 = v677->f0xd8_32 | 0xa400;
    v678 = (struct s_141f28180_274 *)sub_144f2e340(((void *)(*(uint64_u *)(v677->f0x80_64 + 32))), v677->f0x88_32);
    v679 = v678->f0xf08_16;
    v680 = (void *)v678->f0xf00_64;
    if (v679 != v678->f0xf0a_16) {
        v681 = v679;
        v682 = v680;
        v683 = (struct class_146546b40 *)local_1f68;
    } else {
        v682 = (void *)sub_144d9c140(8, ((uint64_t)v679 << 3) + 32);
        v683 = (struct class_146546b40 *)local_1f68;
        if (v679 != 0) {
            memcpy(v682, v680, (uint32_t)v679 << 3);
        }
        if (v680 != NULL) {
            sub_144d9c130(((uint64_t)(v680)));
        }
        v678->f0xf0a_16 = v679 + 4;
        v678->f0xf00_64 = (uint64_t)v682;
        v681 = v678->f0xf08_16;
    }
    v684 = *(uint64_u *)&local_1f60[104];
    v678->f0xf08_16 = v681 + 1;
    *(uint64_u *)(((char *)(v682)) + ((uint64_t)(uint16_t)v681 << 3)) = v684;
    v677->f0xf6_8 = 1;
    sub_1412ec180(199, 0, 1);
    *(uint8_t *)(*(uint64_u *)(v683->f0x40_64 + ((uint64_t)(v683->f0x3c_32 - 1) << 3)) + 244) = 1;
    sub_143d75430(((struct s_141f128f0_407 *)(sub_145b4ab30(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(290);
    sub_1412ec180(290, 0, 0);
    v685 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v683->f0x2b0_64 + ((uint64_t)(v683->f0x2ac_32 - 1) << 3))));
    v686 = ((char *)((void *)v685)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v686)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v685->f0x160_64)), ((struct class_1461fd800 *)(v686)));
    v685->f0x197_8 = 1;
    v685->f0x195_8 = 0;
    *(uint64_u *)(v683->f0x440_64 + 32) = *(uint64_u *)(v683->f0x2b0_64 + ((uint64_t)(v683->f0x2ac_32 - 1) << 3));
    v687 = v683->f0x3c_32 - 1;
    v688 = ((struct s_141f28180_278 *)(*(ptr_u *)(v683->f0x40_64 + (v687 << 3))));
    v688->f0xd8_32 = v688->f0xd8_32 | 0x8400;
    *(ptr_u *)&local_1f60[144] = v688;
    v689 = (struct s_141f28180_280 *)sub_144f2e340(((void *)(*(uint64_u *)(v688->f0x80_64 + 32))), v688->f0x88_32);
    v690 = v689->f0xf08_16;
    v691 = (void *)v689->f0xf00_64;
    if (v690 != v689->f0xf0a_16) {
        v692 = v690;
        v693 = v691;
    } else {
        v693 = (void *)sub_144d9c140(8, ((uint64_t)v690 << 3) + 32);
        if (v690 != 0) {
            memcpy(v693, v691, (uint32_t)v690 << 3);
        }
        if (v691 != NULL) {
            sub_144d9c130(((uint64_t)(v691)));
        }
        v694 = (void *)local_1f70;
        v689->f0xf0a_16 = v690 + 4;
        v689->f0xf00_64 = (uint64_t)v693;
        v692 = v689->f0xf08_16;
        v687 = *(uint32_u *)v694 - 1;
    }
    v695 = *(uint64_u *)&local_1f60[32];
    v696 = ((struct s_141f28180_281 *)(*(ptr_u *)&local_1f60[144]));
    v689->f0xf08_16 = v692 + 1;
    *(uint64_u *)(((char *)(v693)) + ((uint64_t)(uint16_t)v692 << 3)) = v695;
    v697 = (void *)local_1f78;
    v696->f0xf6_8 = 1;
    v698 = ((struct s_141f28180_282 *)(*(ptr_u *)(*(uint64_u *)v697 + (v687 << 3))));
    v699 = (struct s_141f28180_284 *)sub_144f2e340(((void *)(*(uint64_u *)(v698->f0x80_64 + 32))), v698->f0x88_32);
    v700 = v699->f0xf08_16;
    v701 = (void *)v699->f0xf00_64;
    if (v700 != v699->f0xf0a_16) {
        v702 = v700;
        v703 = v701;
    } else {
        v703 = (void *)sub_144d9c140(8, ((uint64_t)v700 << 3) + 32);
        if (v700 != 0) {
            memcpy(v703, v701, (uint32_t)v700 << 3);
        }
        if (v701 != NULL) {
            sub_144d9c130(((uint64_t)(v701)));
        }
        v699->f0xf0a_16 = v700 + 4;
        v699->f0xf00_64 = (uint64_t)v703;
        v702 = v699->f0xf08_16;
    }
    v699->f0xf08_16 = v702 + 1;
    *(ptr_u *)(((char *)(v703)) + ((uint64_t)(uint16_t)v702 << 3)) = v676;
    v698->f0xf6_8 = 1;
    v704 = ((struct s_145c8e6b0_0 *)(*(ptr_u *)(v683->f0x2b0_64 + ((uint64_t)(v683->f0x2ac_32 - 1) << 3))));
    *(ptr_u *)local_640 = local_1f60;
    *(ptr_u *)&local_640[8] = (void *)sub_143d75440;
    *(ptr_u *)&local_640[16] = (void *)sub_140004380;
    *(ptr_u *)&local_640[24] = (void *)sub_140004380;
    sub_145c8e6b0(v704, ((struct s_1400548c0_2 *)(local_640)));
    v705 = ((struct s_145c8e780_0 *)(*(ptr_u *)(v683->f0x2b0_64 + ((uint64_t)(v683->f0x2ac_32 - 1) << 3))));
    *(ptr_u *)local_660 = local_1f60;
    *(ptr_u *)&local_660[8] = (void *)sub_143d75450;
    *(ptr_u *)&local_660[16] = (void *)sub_145955790;
    *(ptr_u *)&local_660[24] = (void *)sub_140004380;
    sub_145c8e780(v705, ((struct s_1400548c0_2 *)(local_660)));
    *(uint8_t *)(*(uint64_u *)(v683->f0x40_64 + ((uint64_t)(v683->f0x3c_32 - 1) << 3)) + 244) = 0;
    *(ptr_u *)local_680 = local_1f60;
    v706 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)&local_680[8] = (void *)sub_143d75460;
    *(ptr_u *)&local_680[16] = (void *)sub_145955790;
    *(ptr_u *)&local_680[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[296] = ((uint64_u)(sub_1421c3a50(v706 << 3, local_680, ((struct s_1421c3a50_2 *)(((char *)((void *)v683)) + 5704)), 0x97d03621)));
    v707 = ((struct s_141f28180_286 *)(*(ptr_u *)(v683->f0x40_64 + ((uint64_t)(v683->f0x3c_32 - 1) << 3))));
    v707->f0xd8_32 = (v707->f0xd8_32 & 0xffff3fff) | 0x8000;
    v708 = (struct s_141f28180_288 *)sub_144f2e340(((void *)(*(uint64_u *)(v707->f0x80_64 + 32))), v707->f0x88_32);
    v709 = v708->f0xf08_16;
    v710 = (void *)v708->f0xf00_64;
    *(ptr_u *)&local_1f60[176] = v676;
    if (v709 != v708->f0xf0a_16) {
        v711 = v709;
        v712 = v710;
    } else {
        v712 = (void *)sub_144d9c140(8, ((uint64_t)v709 << 3) + 32);
        if (v709 != 0) {
            memcpy(v712, v710, (uint32_t)v709 << 3);
        }
        if (v710 != NULL) {
            sub_144d9c130(((uint64_t)(v710)));
        }
        v708->f0xf0a_16 = v709 + 4;
        v708->f0xf00_64 = (uint64_t)v712;
        v711 = v708->f0xf08_16;
    }
    v713 = *(uint64_u *)&local_1f60[32];
    v708->f0xf08_16 = v711 + 1;
    *(uint64_u *)(((char *)(v712)) + ((uint64_t)(uint16_t)v711 << 3)) = v713;
    v707->f0xf6_8 = 1;
    *(ptr_u *)local_6a0 = local_1f60;
    *(ptr_u *)&local_6a0[8] = (void *)sub_143d75470;
    *(ptr_u *)&local_6a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_6a0[24] = (void *)sub_140004380;
    v714 = (struct s_141c86590_16 *)sub_141c86590(local_6a0, 0x2ff11bf1, 0);
    v715 = (void *)local_1f70;
    v716 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[192] = v714;
    v717 = *(uint32_u *)v715 - 1;
    v718 = ((struct s_141f28180_289 *)(*(ptr_u *)(*(uint64_u *)v716 + (v717 << 3))));
    v719 = (struct s_141f28180_291 *)sub_144f2e340(((void *)(*(uint64_u *)(v718->f0x80_64 + 32))), v718->f0x88_32);
    v720 = v719->f0xf08_16;
    v721 = (void *)v719->f0xf00_64;
    if (v720 != v719->f0xf0a_16) {
        v722 = v720;
        v723 = v721;
        v724 = (void *)local_1f70;
    } else {
        v723 = (void *)sub_144d9c140(8, ((uint64_t)v720 << 3) + 32);
        if (v720 != 0) {
            memcpy(v723, v721, (uint32_t)v720 << 3);
        }
        if (v721 != NULL) {
            sub_144d9c130(((uint64_t)(v721)));
        }
        v719->f0xf0a_16 = v720 + 4;
        v724 = (void *)local_1f70;
        v719->f0xf00_64 = (uint64_t)v723;
        v722 = v719->f0xf08_16;
        v717 = *(uint32_u *)v724 - 1;
    }
    v725 = *(uint64_u *)&local_1f60[296];
    v719->f0xf08_16 = v722 + 1;
    v726 = (void *)local_1f78;
    *(uint64_u *)(((char *)(v723)) + ((uint64_t)(uint16_t)v722 << 3)) = v725;
    v718->f0xf6_8 = 1;
    v727 = *(uint64_u *)(*(uint64_u *)v726 + (v717 << 3)) + 216;
    *(uint32_u *)v727 = *(uint32_u *)v727 & 0xffffbfff;
    *(ptr_u *)local_6c0 = local_1f60;
    *(ptr_u *)&local_6c0[8] = (void *)sub_140bb47c0;
    *(ptr_u *)&local_6c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_6c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[336] = ((uint64_u)(sub_141c86590(local_6c0, 0xb8cdb3bd, 0)));
    v728 = ((struct s_141f28180_293 *)(*(ptr_u *)(*(uint64_u *)v726 + ((uint64_t)(*(uint32_u *)v724 - 1) << 3))));
    v729 = (struct s_141f28180_295 *)sub_144f2e340(((void *)(*(uint64_u *)(v728->f0x80_64 + 32))), v728->f0x88_32);
    v730 = v729->f0xf08_16;
    v731 = (void *)v729->f0xf00_64;
    if (v730 != v729->f0xf0a_16) {
        v732 = v730;
        v733 = v731;
    } else {
        v733 = (void *)sub_144d9c140(8, ((uint64_t)v730 << 3) + 32);
        if (v730 != 0) {
            memcpy(v733, v731, (uint32_t)v730 << 3);
        }
        if (v731 != NULL) {
            sub_144d9c130(((uint64_t)(v731)));
        }
        v729->f0xf0a_16 = v730 + 4;
        v729->f0xf00_64 = (uint64_t)v733;
        v732 = v729->f0xf08_16;
    }
    v734 = *(uint64_u *)&local_1f60[32];
    v729->f0xf08_16 = v732 + 1;
    *(uint64_u *)(((char *)(v733)) + ((uint64_t)(uint16_t)v732 << 3)) = v734;
    v728->f0xf6_8 = 1;
    sub_1412ec180(22, 0, 0);
    sub_1412ec180(8, 0, 0);
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(128, 0, 0);
    sub_1412ec180(132, 0, 0);
    sub_1412ec180(161, 0, 0);
    sub_1412ec180(167, 0, 0);
    sub_1412ec180(305, 0, 0);
    sub_1412ec180(325, 0, 0);
    sub_1412ec180(4, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(137, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(195, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(327, 1, 0);
    *(ptr_u *)local_6e0 = local_1f60;
    *(ptr_u *)&local_6e0[8] = (void *)sub_140793c60;
    *(ptr_u *)&local_6e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_6e0[24] = (void *)sub_140004380;
    v735 = (struct s_141c86590_16 *)sub_141c86590(local_6e0, 0x1ff10970, 0);
    v736 = (void *)local_1f70;
    v737 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[224] = v735;
    v738 = *(uint32_u *)v736 - 1;
    v739 = ((struct s_141f28180_296 *)(*(ptr_u *)(*(uint64_u *)v737 + (v738 << 3))));
    v739->f0xd8_32 = v739->f0xd8_32 | 0x8400;
    v740 = (struct s_141f28180_298 *)sub_144f2e340(((void *)(*(uint64_u *)(v739->f0x80_64 + 32))), v739->f0x88_32);
    v741 = v740->f0xf08_16;
    v742 = (void *)v740->f0xf00_64;
    if (v741 != v740->f0xf0a_16) {
        v743 = v741;
        v744 = v742;
    } else {
        v744 = (void *)sub_144d9c140(8, ((uint64_t)v741 << 3) + 32);
        if (v741 != 0) {
            memcpy(v744, v742, (uint32_t)v741 << 3);
        }
        if (v742 != NULL) {
            sub_144d9c130(((uint64_t)(v742)));
        }
        v745 = (void *)local_1f70;
        v740->f0xf0a_16 = v741 + 4;
        v740->f0xf00_64 = (uint64_t)v744;
        v743 = v740->f0xf08_16;
        v738 = *(uint32_u *)v745 - 1;
    }
    v746 = *(uint64_u *)&local_1f60[32];
    v740->f0xf08_16 = v743 + 1;
    *(uint64_u *)(((char *)(v744)) + ((uint64_t)(uint16_t)v743 << 3)) = v746;
    v747 = (void *)local_1f78;
    v739->f0xf6_8 = 1;
    v748 = ((struct s_141f28180_299 *)(*(ptr_u *)(*(uint64_u *)v747 + (v738 << 3))));
    v749 = (struct s_141f28180_301 *)sub_144f2e340(((void *)(*(uint64_u *)(v748->f0x80_64 + 32))), v748->f0x88_32);
    v750 = v749->f0xf08_16;
    v751 = (void *)v749->f0xf00_64;
    if (v750 != v749->f0xf0a_16) {
        v752 = v750;
        v753 = v751;
    } else {
        v753 = (void *)sub_144d9c140(8, ((uint64_t)v750 << 3) + 32);
        if (v750 != 0) {
            memcpy(v753, v751, (uint32_t)v750 << 3);
        }
        if (v751 != NULL) {
            sub_144d9c130(((uint64_t)(v751)));
        }
        v749->f0xf0a_16 = v750 + 4;
        v749->f0xf00_64 = (uint64_t)v753;
        v752 = v749->f0xf08_16;
    }
    v754 = *(uint64_u *)&local_1f60[56];
    v749->f0xf08_16 = v752 + 1;
    *(uint64_u *)(((char *)(v753)) + ((uint64_t)(uint16_t)v752 << 3)) = v754;
    v748->f0xf6_8 = 1;
    sub_1412ec180(57, 1, 0);
    sub_1412ec180(169, 1, 0);
    *(ptr_u *)local_700 = local_1f60;
    *(ptr_u *)&local_700[8] = (void *)sub_143d75490;
    *(ptr_u *)&local_700[16] = (void *)sub_145955790;
    *(ptr_u *)&local_700[24] = (void *)sub_140004380;
    v755 = (struct s_141c86590_16 *)sub_141c86590(local_700, 0x67efa032, 0);
    v756 = (void *)local_1f70;
    v757 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[80] = v755;
    v758 = *(uint32_u *)v756 - 1;
    v759 = ((struct s_141f28180_302 *)(*(ptr_u *)(*(uint64_u *)v757 + (v758 << 3))));
    v759->f0xd8_32 = v759->f0xd8_32 | 0x8000;
    v760 = (struct s_141f28180_304 *)sub_144f2e340(((void *)(*(uint64_u *)(v759->f0x80_64 + 32))), v759->f0x88_32);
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
        v765 = (void *)local_1f70;
        v760->f0xf0a_16 = v761 + 4;
        v760->f0xf00_64 = (uint64_t)v764;
        v763 = v760->f0xf08_16;
        v758 = *(uint32_u *)v765 - 1;
    }
    v766 = *(uint64_u *)&local_1f60[56];
    v760->f0xf08_16 = v763 + 1;
    *(uint64_u *)(((char *)(v764)) + ((uint64_t)(uint16_t)v763 << 3)) = v766;
    v767 = (void *)local_1f78;
    v759->f0xf6_8 = 1;
    v768 = ((struct s_141f28180_305 *)(*(ptr_u *)(*(uint64_u *)v767 + (v758 << 3))));
    v769 = (struct s_141f28180_307 *)sub_144f2e340(((void *)(*(uint64_u *)(v768->f0x80_64 + 32))), v768->f0x88_32);
    v770 = v769->f0xf08_16;
    v771 = (void *)v769->f0xf00_64;
    if (v770 != v769->f0xf0a_16) {
        v772 = v770;
        v773 = v771;
    } else {
        v773 = (void *)sub_144d9c140(8, ((uint64_t)v770 << 3) + 32);
        if (v770 != 0) {
            memcpy(v773, v771, (uint32_t)v770 << 3);
        }
        if (v771 != NULL) {
            sub_144d9c130(((uint64_t)(v771)));
        }
        v774 = (void *)local_1f70;
        v769->f0xf0a_16 = v770 + 4;
        v769->f0xf00_64 = (uint64_t)v773;
        v772 = v769->f0xf08_16;
        v758 = *(uint32_u *)v774 - 1;
    }
    v775 = *(uint64_u *)&local_1f60[32];
    v769->f0xf08_16 = v772 + 1;
    *(uint64_u *)(((char *)(v773)) + ((uint64_t)(uint16_t)v772 << 3)) = v775;
    v776 = (void *)local_1f78;
    v768->f0xf6_8 = 1;
    v777 = *(uint64_u *)(*(uint64_u *)v776 + (v758 << 3)) + 232;
    v778 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v777));
    if (v778 != NULL) {
        v779 = v778->f0x60_64;
        if (v779 != 0) {
            ((fn_t)v779)(((uint64_t)v778 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v778, 104);
    }
    v780 = (struct s_141f28180_309 *)sub_144f97130(104);
    if (v780 != NULL) {
        v780->f0x50_64 = (uint64_t)sub_143d754f0;
        v780->f0x58_64 = (uint64_t)sub_145955790;
        v780->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v777 = v780;
    v781 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_720 = local_1f60;
    *(ptr_u *)&local_720[8] = (void *)sub_143d75500;
    *(ptr_u *)&local_720[16] = (void *)sub_140004380;
    *(ptr_u *)&local_720[24] = (void *)sub_140004380;
    v782 = (struct s_141c86590_16 *)sub_1421c3a50(v781 << 3, local_720, ((struct s_1421c3a50_2 *)(((char *)((void *)v683)) + 5128)), 0xa2840161);
    v783 = ((struct s_141f28180_310 *)(*(ptr_u *)(v683->f0x40_64 + ((uint64_t)(v683->f0x3c_32 - 1) << 3))));
    v783->f0xd8_32 = (v783->f0xd8_32 & 0xffff3fff) | 0x8000;
    v784 = (struct s_141f28180_312 *)sub_144f2e340(((void *)(*(uint64_u *)(v783->f0x80_64 + 32))), v783->f0x88_32);
    v785 = v784->f0xf08_16;
    v786 = (void *)v784->f0xf00_64;
    if (v785 != v784->f0xf0a_16) {
        v787 = v785;
        v788 = v786;
    } else {
        v788 = (void *)sub_144d9c140(8, ((uint64_t)v785 << 3) + 32);
        if (v785 != 0) {
            memcpy(v788, v786, (uint32_t)v785 << 3);
        }
        if (v786 != NULL) {
            sub_144d9c130(((uint64_t)(v786)));
        }
        v784->f0xf0a_16 = v785 + 4;
        v784->f0xf00_64 = (uint64_t)v788;
        v787 = v784->f0xf08_16;
    }
    v789 = *(uint64_u *)&local_1f60[296];
    v784->f0xf08_16 = v787 + 1;
    *(uint64_u *)(((char *)(v788)) + ((uint64_t)(uint16_t)v787 << 3)) = v789;
    v783->f0xf6_8 = 1;
    sub_1412ec180(270, 0, 1);
    sub_1412ec180(276, 0, 1);
    *(ptr_u *)local_740 = local_1f60;
    *(ptr_u *)&local_740[8] = (void *)sub_143d75510;
    *(ptr_u *)&local_740[16] = (void *)sub_140004380;
    *(ptr_u *)&local_740[24] = (void *)sub_140004380;
    sub_141c86590(local_740, 0xbd505ef4, 0);
    v790 = ((struct s_141f28180_313 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v790->f0xd8_32 = (v790->f0xd8_32 & 0xffff3fff) | 0x8000;
    v791 = (struct s_141f28180_315 *)sub_144f2e340(((void *)(*(uint64_u *)(v790->f0x80_64 + 32))), v790->f0x88_32);
    v792 = v791->f0xf08_16;
    v793 = (void *)v791->f0xf00_64;
    if (v792 != v791->f0xf0a_16) {
        v794 = v792;
        v795 = v793;
        v796 = (void *)local_1f70;
    } else {
        v795 = (void *)sub_144d9c140(8, ((uint64_t)v792 << 3) + 32);
        if (v792 != 0) {
            memcpy(v795, v793, (uint32_t)v792 << 3);
        }
        v796 = (void *)local_1f70;
        if (v793 != NULL) {
            sub_144d9c130(((uint64_t)(v793)));
        }
        v791->f0xf0a_16 = v792 + 4;
        v791->f0xf00_64 = (uint64_t)v795;
        v794 = v791->f0xf08_16;
    }
    v797 = *(uint64_u *)&local_1f60[32];
    v791->f0xf08_16 = v794 + 1;
    *(uint64_u *)(((char *)(v795)) + ((uint64_t)(uint16_t)v794 << 3)) = v797;
    v790->f0xf6_8 = 1;
    sub_1412ec180(270, 0, 1);
    *(ptr_u *)local_760 = local_1f60;
    *(ptr_u *)&local_760[8] = (void *)sub_140793e10;
    *(ptr_u *)&local_760[16] = (void *)sub_145955790;
    *(ptr_u *)&local_760[24] = (void *)sub_140004380;
    sub_141c86590(local_760, 0xb7617afb, 0);
    v798 = ((struct s_141f28180_316 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v796 - 1) << 3))));
    v798->f0xd8_32 = (v798->f0xd8_32 & 0xffff3fff) | 0x8000;
    v799 = (struct s_141f28180_318 *)sub_144f2e340(((void *)(*(uint64_u *)(v798->f0x80_64 + 32))), v798->f0x88_32);
    v800 = v799->f0xf08_16;
    v801 = (void *)v799->f0xf00_64;
    if (v800 != v799->f0xf0a_16) {
        v802 = v800;
        v803 = v801;
    } else {
        v803 = (void *)sub_144d9c140(8, ((uint64_t)v800 << 3) + 32);
        if (v800 != 0) {
            memcpy(v803, v801, (uint32_t)v800 << 3);
        }
        if (v801 != NULL) {
            sub_144d9c130(((uint64_t)(v801)));
        }
        v799->f0xf0a_16 = v800 + 4;
        v799->f0xf00_64 = (uint64_t)v803;
        v802 = v799->f0xf08_16;
    }
    v804 = *(uint64_u *)&local_1f60[32];
    v799->f0xf08_16 = v802 + 1;
    v805 = (struct class_146546b40 *)local_1f68;
    *(uint64_u *)(((char *)(v803)) + ((uint64_t)(uint16_t)v802 << 3)) = v804;
    v798->f0xf6_8 = 1;
    v806 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_780 = local_1f60;
    *(ptr_u *)&local_780[8] = (void *)sub_143d75520;
    *(ptr_u *)&local_780[16] = (void *)sub_145955790;
    *(ptr_u *)&local_780[24] = (void *)sub_140004380;
    sub_1421c3a50(v806 << 3, local_780, ((struct s_1421c3a50_2 *)(((char *)((void *)v805)) + 5320)), 0x4a6cc3b2);
    v807 = ((struct s_141f28180_319 *)(*(ptr_u *)(v805->f0x40_64 + ((uint64_t)(v805->f0x3c_32 - 1) << 3))));
    v807->f0xd8_32 = (v807->f0xd8_32 & 0xffff3fff) | 0x8000;
    v808 = (struct s_141f28180_321 *)sub_144f2e340(((void *)(*(uint64_u *)(v807->f0x80_64 + 32))), v807->f0x88_32);
    v809 = v808->f0xf08_16;
    v810 = (void *)v808->f0xf00_64;
    *(ptr_u *)&local_1f60[152] = v782;
    if (v809 != v808->f0xf0a_16) {
        v811 = v809;
        v812 = v810;
        v813 = (void *)local_1f70;
        v814 = (struct class_146546b40 *)local_1f68;
    } else {
        v812 = (void *)sub_144d9c140(8, ((uint64_t)v809 << 3) + 32);
        v813 = (void *)local_1f70;
        if (v809 != 0) {
            memcpy(v812, v810, (uint32_t)v809 << 3);
        }
        v814 = (struct class_146546b40 *)local_1f68;
        if (v810 != NULL) {
            sub_144d9c130(((uint64_t)(v810)));
        }
        v808->f0xf0a_16 = v809 + 4;
        v808->f0xf00_64 = (uint64_t)v812;
        v811 = v808->f0xf08_16;
    }
    v815 = *(uint64_u *)&local_1f60[32];
    v808->f0xf08_16 = v811 + 1;
    *(uint64_u *)(((char *)(v812)) + ((uint64_t)(uint16_t)v811 << 3)) = v815;
    v807->f0xf6_8 = 1;
    sub_143d75530(((struct s_14179e3c0_0 *)(sub_141d3f780(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    v816 = ((struct s_141f28180_322 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v813 - 1) << 3))));
    v817 = (struct s_141f28180_324 *)sub_144f2e340(((void *)(*(uint64_u *)(v816->f0x80_64 + 32))), v816->f0x88_32);
    v818 = v817->f0xf08_16;
    v819 = (void *)v817->f0xf00_64;
    if (v818 != v817->f0xf0a_16) {
        v820 = v818;
        v821 = v819;
    } else {
        v821 = (void *)sub_144d9c140(8, ((uint64_t)v818 << 3) + 32);
        if (v818 != 0) {
            memcpy(v821, v819, (uint32_t)v818 << 3);
        }
        if (v819 != NULL) {
            sub_144d9c130(((uint64_t)(v819)));
        }
        v817->f0xf0a_16 = v818 + 4;
        v817->f0xf00_64 = (uint64_t)v821;
        v820 = v817->f0xf08_16;
    }
    v822 = *(uint64_u *)&local_1f60[32];
    v817->f0xf08_16 = v820 + 1;
    *(uint64_u *)(((char *)(v821)) + ((uint64_t)(uint16_t)v820 << 3)) = v822;
    v816->f0xf6_8 = 1;
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(1, 0, 0);
    sub_1412ec180(98, 0, 0);
    sub_1412ec180(226, 0, 0);
    sub_1412ec180(250, 0, 0);
    sub_1412ec180(290, 0, 0);
    sub_1412ec180(15, 1, 0);
    sub_1412ec180(161, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v814->f0x2b0_64 + ((uint64_t)(v814->f0x2ac_32 - 1) << 3)))), 1);
    *(uint32_u *)(*(uint64_u *)(v814->f0x2b0_64 + ((uint64_t)(v814->f0x2ac_32 - 1) << 3)) + 272) = 1;
    v823 = *(uint64_u *)(v814->f0x40_64 + ((uint64_t)(v814->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v823 = *(uint32_u *)v823 & 0xffffbfff;
    v824 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_7a0 = local_1f60;
    *(ptr_u *)&local_7a0[8] = (void *)sub_143d75540;
    *(ptr_u *)&local_7a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_7a0[24] = (void *)sub_140004380;
    v825 = (struct s_141c86590_16 *)sub_1421c3a50(v824 << 3, local_7a0, ((struct s_1421c3a50_2 *)(((char *)((void *)v814)) + 4936)), 0x67b83b8e);
    v826 = v814->f0x3c_32;
    *(ptr_u *)&local_1f60[64] = v825;
    v827 = v826 - 1;
    v828 = ((struct s_141f28180_327 *)(*(ptr_u *)(v814->f0x40_64 + (v827 << 3))));
    v829 = (struct s_141f28180_329 *)sub_144f2e340(((void *)(*(uint64_u *)(v828->f0x80_64 + 32))), v828->f0x88_32);
    v830 = v829->f0xf08_16;
    v831 = (void *)v829->f0xf00_64;
    if (v830 != v829->f0xf0a_16) {
        v832 = v830;
        v833 = v831;
    } else {
        v833 = (void *)sub_144d9c140(8, ((uint64_t)v830 << 3) + 32);
        if (v830 != 0) {
            memcpy(v833, v831, (uint32_t)v830 << 3);
        }
        if (v831 != NULL) {
            sub_144d9c130(((uint64_t)(v831)));
        }
        v834 = (void *)local_1f70;
        v829->f0xf0a_16 = v830 + 4;
        v829->f0xf00_64 = (uint64_t)v833;
        v832 = v829->f0xf08_16;
        v827 = *(uint32_u *)v834 - 1;
    }
    v829->f0xf08_16 = v832 + 1;
    v835 = (struct class_146546b40 *)local_1f68;
    *(ptr_u *)(((char *)(v833)) + ((uint64_t)(uint16_t)v832 << 3)) = v816;
    v828->f0xf6_8 = 1;
    v836 = *(uint64_u *)(v835->f0x40_64 + (v827 << 3)) + 216;
    *(uint32_u *)v836 = *(uint32_u *)v836 | 0x8000;
    sub_1412ec180(162, 0, 1);
    sub_143d75550(((struct s_14179e3c0_0 *)(sub_145aeddf0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(305);
    sub_1412ec180(305, 0, 0);
    v837 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v835->f0x2b0_64 + ((uint64_t)(v835->f0x2ac_32 - 1) << 3))));
    v838 = ((char *)((void *)v837)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v838)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v837->f0x160_64)), ((struct class_1461fd800 *)(v838)));
    v837->f0x197_8 = 1;
    v837->f0x195_8 = 1;
    v839 = v835->f0x2ac_32 - 1;
    *(uint64_u *)(v835->f0x440_64 + 48) = *(uint64_u *)(v835->f0x2b0_64 + (v839 << 3));
    v840 = ((struct s_141f28180_333 *)(*(ptr_u *)(v835->f0x40_64 + ((uint64_t)(v835->f0x3c_32 - 1) << 3))));
    v841 = (struct s_141f28180_335 *)sub_144f2e340(((void *)(*(uint64_u *)(v840->f0x80_64 + 32))), v840->f0x88_32);
    v842 = v841->f0xf08_16;
    v843 = (void *)v841->f0xf00_64;
    if (v842 != v841->f0xf0a_16) {
        v844 = v842;
        v845 = v843;
    } else {
        v845 = (void *)sub_144d9c140(8, ((uint64_t)v842 << 3) + 32);
        if (v842 != 0) {
            memcpy(v845, v843, (uint32_t)v842 << 3);
        }
        if (v843 != NULL) {
            sub_144d9c130(((uint64_t)(v843)));
        }
        v841->f0xf0a_16 = v842 + 4;
        v841->f0xf00_64 = (uint64_t)v845;
        v844 = v841->f0xf08_16;
        v839 = v835->f0x2ac_32 - 1;
    }
    v846 = *(uint64_u *)&local_1f60[32];
    v841->f0xf08_16 = v844 + 1;
    *(uint64_u *)(((char *)(v845)) + ((uint64_t)(uint16_t)v844 << 3)) = v846;
    v840->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v835->f0x2b0_64 + (v839 << 3)))), 1);
    *(uint32_u *)(*(uint64_u *)(v835->f0x2b0_64 + ((uint64_t)(v835->f0x2ac_32 - 1) << 3)) + 272) = 1;
    v847 = *(uint64_u *)(v835->f0x40_64 + ((uint64_t)(v835->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v847 = (*(uint32_u *)v847 & 0xffff3fff) | 0x8000;
    *(ptr_u *)local_7c0 = local_1f60;
    *(ptr_u *)&local_7c0[8] = (void *)sub_143d75560;
    *(ptr_u *)&local_7c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_7c0[24] = (void *)sub_140004380;
    v848 = (struct s_141c86590_16 *)sub_141c86590(local_7c0, 0x7230f6c, 0);
    v849 = v835->f0x3c_32;
    *(ptr_u *)&local_1f60[240] = v848;
    v850 = v849 - 1;
    v851 = ((struct s_141f28180_338 *)(*(ptr_u *)(v835->f0x40_64 + (v850 << 3))));
    v852 = (struct s_141f28180_340 *)sub_144f2e340(((void *)(*(uint64_u *)(v851->f0x80_64 + 32))), v851->f0x88_32);
    v853 = v852->f0xf08_16;
    v854 = (void *)v852->f0xf00_64;
    if (v853 != v852->f0xf0a_16) {
        v855 = v853;
        v856 = v854;
    } else {
        v856 = (void *)sub_144d9c140(8, ((uint64_t)v853 << 3) + 32);
        if (v853 != 0) {
            memcpy(v856, v854, (uint32_t)v853 << 3);
        }
        if (v854 != NULL) {
            sub_144d9c130(((uint64_t)(v854)));
        }
        v857 = (void *)local_1f70;
        v852->f0xf0a_16 = v853 + 4;
        v852->f0xf00_64 = (uint64_t)v856;
        v855 = v852->f0xf08_16;
        v850 = *(uint32_u *)v857 - 1;
    }
    v858 = (struct class_146546b40 *)local_1f68;
    v852->f0xf08_16 = v855 + 1;
    *(ptr_u *)(((char *)(v856)) + ((uint64_t)(uint16_t)v855 << 3)) = v840;
    v851->f0xf6_8 = 1;
    v859 = *(uint64_u *)(v858->f0x40_64 + (v850 << 3)) + 216;
    *(uint32_u *)v859 = *(uint32_u *)v859 | 0x8000;
    sub_1412ec180(162, 0, 1);
    v860 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_7e0 = local_1f60;
    *(ptr_u *)&local_7e0[8] = (void *)sub_143d75570;
    *(ptr_u *)&local_7e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_7e0[24] = (void *)sub_140004380;
    v861 = (struct s_141c86590_16 *)sub_1421c3a50(v860 << 3, local_7e0, ((struct s_1421c3a50_2 *)(((char *)((void *)v858)) + 6280)), 0x1b58af2d);
    v862 = v858->f0x3c_32;
    *(ptr_u *)&local_1f60[168] = v861;
    v863 = v862 - 1;
    v864 = ((struct s_141f28180_342 *)(*(ptr_u *)(v858->f0x40_64 + (v863 << 3))));
    v865 = (struct s_141f28180_344 *)sub_144f2e340(((void *)(*(uint64_u *)(v864->f0x80_64 + 32))), v864->f0x88_32);
    v866 = v865->f0xf08_16;
    v867 = (void *)v865->f0xf00_64;
    if (v866 != v865->f0xf0a_16) {
        v868 = v866;
        v869 = v867;
        v870 = (void *)local_1f70;
    } else {
        v869 = (void *)sub_144d9c140(8, ((uint64_t)v866 << 3) + 32);
        v870 = (void *)local_1f70;
        if (v866 != 0) {
            memcpy(v869, v867, (uint32_t)v866 << 3);
        }
        if (v867 != NULL) {
            sub_144d9c130(((uint64_t)(v867)));
        }
        v865->f0xf0a_16 = v866 + 4;
        v865->f0xf00_64 = (uint64_t)v869;
        v868 = v865->f0xf08_16;
        v863 = *(uint32_u *)v870 - 1;
    }
    v871 = (void *)local_1f78;
    v865->f0xf08_16 = v868 + 1;
    v872 = *(uint64_u *)&local_1f60[240];
    *(uint64_u *)(((char *)(v869)) + ((uint64_t)(uint16_t)v868 << 3)) = v872;
    v864->f0xf6_8 = 1;
    v873 = *(uint64_u *)(*(uint64_u *)v871 + (v863 << 3)) + 216;
    *(uint32_u *)v873 = *(uint32_u *)v873 | 0x8000;
    sub_1412ec180(162, 0, 1);
    *(ptr_u *)local_800 = local_1f60;
    *(ptr_u *)&local_800[8] = (void *)sub_143d75580;
    *(ptr_u *)&local_800[16] = (void *)sub_140004380;
    *(ptr_u *)&local_800[24] = (void *)sub_140004380;
    v874 = (struct s_141c86590_16 *)sub_141c86590(local_800, 0x43db5d6a, 0);
    v875 = *(uint32_u *)v870;
    *(ptr_u *)&local_1f60[112] = v874;
    v876 = v875 - 1;
    v877 = ((struct s_141f28180_346 *)(*(ptr_u *)(*(uint64_u *)v871 + (v876 << 3))));
    v878 = (struct s_141f28180_348 *)sub_144f2e340(((void *)(*(uint64_u *)(v877->f0x80_64 + 32))), v877->f0x88_32);
    v879 = v878->f0xf08_16;
    v880 = (void *)v878->f0xf00_64;
    if (v879 != v878->f0xf0a_16) {
        v881 = v879;
        v882 = v880;
    } else {
        v882 = (void *)sub_144d9c140(8, ((uint64_t)v879 << 3) + 32);
        if (v879 != 0) {
            memcpy(v882, v880, (uint32_t)v879 << 3);
        }
        if (v880 != NULL) {
            sub_144d9c130(((uint64_t)(v880)));
        }
        v883 = (void *)local_1f70;
        v878->f0xf0a_16 = v879 + 4;
        v878->f0xf00_64 = (uint64_t)v882;
        v881 = v878->f0xf08_16;
        v876 = *(uint32_u *)v883 - 1;
    }
    v884 = (struct class_146546b40 *)local_1f68;
    v878->f0xf08_16 = v881 + 1;
    *(uint64_u *)(((char *)(v882)) + ((uint64_t)(uint16_t)v881 << 3)) = v872;
    v877->f0xf6_8 = 1;
    v885 = *(uint64_u *)(v884->f0x40_64 + (v876 << 3)) + 216;
    *(uint32_u *)v885 = *(uint32_u *)v885 | 0x4000;
    sub_143d75590(((struct s_14179e3c0_0 *)(sub_145bc4600(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(327);
    sub_1412ec180(327, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v884->f0x2b0_64 + ((uint64_t)(v884->f0x2ac_32 - 1) << 3)))), 1);
    *(ptr_u *)(*(uint64_u *)(v884->f0x2b0_64 + ((uint64_t)(v884->f0x2ac_32 - 1) << 3)) + 344) = (void *)&g_14a943788;
    v886 = v884->f0x3c_32 - 1;
    v887 = ((struct s_141f28180_351 *)(*(ptr_u *)(v884->f0x40_64 + (v886 << 3))));
    v888 = (struct s_141f28180_353 *)sub_144f2e340(((void *)(*(uint64_u *)(v887->f0x80_64 + 32))), v887->f0x88_32);
    v889 = v888->f0xf08_16;
    v890 = (void *)v888->f0xf00_64;
    if (v889 != v888->f0xf0a_16) {
        v891 = v889;
        v892 = v890;
    } else {
        v892 = (void *)sub_144d9c140(8, ((uint64_t)v889 << 3) + 32);
        if (v889 != 0) {
            memcpy(v892, v890, (uint32_t)v889 << 3);
        }
        if (v890 != NULL) {
            sub_144d9c130(((uint64_t)(v890)));
        }
        v893 = (void *)local_1f70;
        v888->f0xf0a_16 = v889 + 4;
        v888->f0xf00_64 = (uint64_t)v892;
        v891 = v888->f0xf08_16;
        v886 = *(uint32_u *)v893 - 1;
    }
    v894 = *(uint64_u *)&local_1f60[168];
    v888->f0xf08_16 = v891 + 1;
    *(uint64_u *)(((char *)(v892)) + ((uint64_t)(uint16_t)v891 << 3)) = v894;
    v895 = (void *)local_1f78;
    v887->f0xf6_8 = 1;
    v896 = ((struct s_141f28180_354 *)(*(ptr_u *)(*(uint64_u *)v895 + (v886 << 3))));
    v897 = (struct s_141f28180_356 *)sub_144f2e340(((void *)(*(uint64_u *)(v896->f0x80_64 + 32))), v896->f0x88_32);
    v898 = v897->f0xf08_16;
    v899 = (void *)v897->f0xf00_64;
    if (v898 != v897->f0xf0a_16) {
        v900 = v898;
        v901 = v899;
        v902 = (struct class_146546b40 *)local_1f68;
    } else {
        v901 = (void *)sub_144d9c140(8, ((uint64_t)v898 << 3) + 32);
        v902 = (struct class_146546b40 *)local_1f68;
        if (v898 != 0) {
            memcpy(v901, v899, (uint32_t)v898 << 3);
        }
        if (v899 != NULL) {
            sub_144d9c130(((uint64_t)(v899)));
        }
        v897->f0xf0a_16 = v898 + 4;
        v897->f0xf00_64 = (uint64_t)v901;
        v900 = v897->f0xf08_16;
    }
    v903 = *(uint64_u *)&local_1f60[112];
    v897->f0xf08_16 = v900 + 1;
    *(uint64_u *)(((char *)(v901)) + ((uint64_t)(uint16_t)v900 << 3)) = v903;
    v896->f0xf6_8 = 1;
    sub_1412ec180(310, 0, 0);
    sub_1412ec180(116, 0, 1);
    sub_1412ec180(87, 1, 0);
    sub_1412ec180(0, 1, 0);
    sub_1412ec180(335, 1, 0);
    v904 = *(uint64_u *)(v902->f0x40_64 + ((uint64_t)(v902->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v904 = *(uint32_u *)v904 | 0xc000;
    sub_143d755a0(((struct s_14179e3c0_0 *)(sub_145c8e9d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(216);
    sub_1412ec180(216, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v902->f0x2b0_64 + ((uint64_t)(v902->f0x2ac_32 - 1) << 3)))), 1);
    *(ptr_u *)(*(uint64_u *)(v902->f0x2b0_64 + ((uint64_t)(v902->f0x2ac_32 - 1) << 3)) + 344) = (void *)&g_14a943788;
    v905 = v902->f0x3c_32 - 1;
    v906 = ((struct s_141f28180_359 *)(*(ptr_u *)(v902->f0x40_64 + (v905 << 3))));
    v907 = (struct s_141f28180_361 *)sub_144f2e340(((void *)(*(uint64_u *)(v906->f0x80_64 + 32))), v906->f0x88_32);
    v908 = v907->f0xf08_16;
    v909 = (void *)v907->f0xf00_64;
    if (v908 != v907->f0xf0a_16) {
        v910 = v908;
        v911 = v909;
    } else {
        v911 = (void *)sub_144d9c140(8, ((uint64_t)v908 << 3) + 32);
        v912 = (void *)local_1f70;
        if (v908 != 0) {
            memcpy(v911, v909, (uint32_t)v908 << 3);
        }
        if (v909 != NULL) {
            sub_144d9c130(((uint64_t)(v909)));
        }
        v907->f0xf0a_16 = v908 + 4;
        v907->f0xf00_64 = (uint64_t)v911;
        v910 = v907->f0xf08_16;
        v905 = *(uint32_u *)v912 - 1;
    }
    v913 = *(uint64_u *)&local_1f60[168];
    v907->f0xf08_16 = v910 + 1;
    *(uint64_u *)(((char *)(v911)) + ((uint64_t)(uint16_t)v910 << 3)) = v913;
    v914 = (void *)local_1f78;
    v906->f0xf6_8 = 1;
    v915 = ((struct s_141f28180_362 *)(*(ptr_u *)(*(uint64_u *)v914 + (v905 << 3))));
    v916 = (struct s_141f28180_364 *)sub_144f2e340(((void *)(*(uint64_u *)(v915->f0x80_64 + 32))), v915->f0x88_32);
    v917 = v916->f0xf08_16;
    v918 = (void *)v916->f0xf00_64;
    if (v917 != v916->f0xf0a_16) {
        v919 = v917;
        v920 = v918;
    } else {
        v920 = (void *)sub_144d9c140(8, ((uint64_t)v917 << 3) + 32);
        if (v917 != 0) {
            memcpy(v920, v918, (uint32_t)v917 << 3);
        }
        if (v918 != NULL) {
            sub_144d9c130(((uint64_t)(v918)));
        }
        v916->f0xf0a_16 = v917 + 4;
        v916->f0xf00_64 = (uint64_t)v920;
        v919 = v916->f0xf08_16;
    }
    v921 = *(uint64_u *)&local_1f60[112];
    v916->f0xf08_16 = v919 + 1;
    *(uint64_u *)(((char *)(v920)) + ((uint64_t)(uint16_t)v919 << 3)) = v921;
    v915->f0xf6_8 = 1;
    sub_1412ec180(116, 0, 1);
    v922 = (struct class_146546b40 *)local_1f68;
    v923 = *(uint64_u *)(v922->f0x40_64 + ((uint64_t)(v922->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v923 = *(uint32_u *)v923 | 0xc000;
    sub_143d755b0(((struct s_14179e3c0_0 *)(sub_145bc43d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(337);
    sub_1412ec180(337, 0, 0);
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v922->f0x2b0_64 + ((uint64_t)(v922->f0x2ac_32 - 1) << 3)))), 1);
    v924 = v922->f0x3c_32 - 1;
    v925 = ((struct s_141f28180_366 *)(*(ptr_u *)(v922->f0x40_64 + (v924 << 3))));
    v926 = (struct s_141f28180_368 *)sub_144f2e340(((void *)(*(uint64_u *)(v925->f0x80_64 + 32))), v925->f0x88_32);
    v927 = v926->f0xf08_16;
    v928 = (void *)v926->f0xf00_64;
    if (v927 != v926->f0xf0a_16) {
        v929 = v927;
        v930 = v928;
    } else {
        v930 = (void *)sub_144d9c140(8, ((uint64_t)v927 << 3) + 32);
        if (v927 != 0) {
            memcpy(v930, v928, (uint32_t)v927 << 3);
        }
        if (v928 != NULL) {
            sub_144d9c130(((uint64_t)(v928)));
        }
        v931 = (void *)local_1f70;
        v926->f0xf0a_16 = v927 + 4;
        v926->f0xf00_64 = (uint64_t)v930;
        v929 = v926->f0xf08_16;
        v924 = *(uint32_u *)v931 - 1;
    }
    v932 = *(uint64_u *)&local_1f60[32];
    v926->f0xf08_16 = v929 + 1;
    v933 = (struct class_146546b40 *)local_1f68;
    *(uint64_u *)(((char *)(v930)) + ((uint64_t)(uint16_t)v929 << 3)) = v932;
    v925->f0xf6_8 = 1;
    v934 = *(uint64_u *)(v933->f0x40_64 + (v924 << 3)) + 216;
    *(uint32_u *)v934 = *(uint32_u *)v934 | 0x8000;
    sub_143d755c0(((struct s_14179e3c0_0 *)(sub_145aede70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(190);
    sub_1412ec180(190, 0, 0);
    v935 = ((struct s_141f28180_370 *)(*(ptr_u *)(v933->f0x2b0_64 + ((uint64_t)(v933->f0x2ac_32 - 1) << 3))));
    v936 = ((char *)((void *)v935)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v936)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v935->f0x160_64)), ((struct class_1461fd800 *)(v936)));
    v935->f0x197_8 = 1;
    v935->f0x195_8 = 1;
    v937 = v933->f0x2ac_32 - 1;
    *(uint64_u *)v933->f0x440_64 = *(uint64_u *)(v933->f0x2b0_64 + (v937 << 3));
    v938 = ((struct s_141f28180_371 *)(*(ptr_u *)(v933->f0x40_64 + ((uint64_t)(v933->f0x3c_32 - 1) << 3))));
    v939 = (struct s_141f28180_373 *)sub_144f2e340(((void *)(*(uint64_u *)(v938->f0x80_64 + 32))), v938->f0x88_32);
    v940 = v939->f0xf08_16;
    v941 = (void *)v939->f0xf00_64;
    if (v940 != v939->f0xf0a_16) {
        v942 = v940;
        v943 = v941;
    } else {
        v943 = (void *)sub_144d9c140(8, ((uint64_t)v940 << 3) + 32);
        if (v940 != 0) {
            memcpy(v943, v941, (uint32_t)v940 << 3);
        }
        if (v941 != NULL) {
            sub_144d9c130(((uint64_t)(v941)));
        }
        v939->f0xf0a_16 = v940 + 4;
        v939->f0xf00_64 = (uint64_t)v943;
        v942 = v939->f0xf08_16;
        v937 = v933->f0x2ac_32 - 1;
    }
    v944 = *(uint64_u *)&local_1f60[32];
    v939->f0xf08_16 = v942 + 1;
    *(uint64_u *)(((char *)(v943)) + ((uint64_t)(uint16_t)v942 << 3)) = v944;
    v938->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v933->f0x2b0_64 + (v937 << 3)))), 1);
    *(uint32_u *)(*(uint64_u *)(v933->f0x2b0_64 + ((uint64_t)(v933->f0x2ac_32 - 1) << 3)) + 272) = 1;
    v945 = *(uint64_u *)(v933->f0x40_64 + ((uint64_t)(v933->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v945 = (*(uint32_u *)v945 & 0xffff3fff) | 0x8000;
    v946 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_820 = local_1f60;
    *(ptr_u *)&local_820[8] = (void *)sub_143d755d0;
    *(ptr_u *)&local_820[16] = (void *)sub_140004380;
    *(ptr_u *)&local_820[24] = (void *)sub_140004380;
    v947 = (struct s_141c86590_16 *)sub_1421c3a50(v946 << 3, local_820, ((struct s_1421c3a50_2 *)(((char *)((void *)v933)) + 0x3448)), 0xa3c93cf1);
    v948 = v933->f0x3c_32;
    v949 = (void *)v933->f0x40_64;
    *(ptr_u *)&local_1f60[344] = v947;
    v950 = ((struct s_141f28180_376 *)(*(ptr_u *)(((char *)(v949)) + ((uint64_t)(v948 - 1) << 3))));
    v950->f0xd8_32 = v950->f0xd8_32 | 0x8400;
    v951 = (struct s_141f28180_378 *)sub_144f2e340(((void *)(*(uint64_u *)(v950->f0x80_64 + 32))), v950->f0x88_32);
    v952 = v951->f0xf08_16;
    v953 = (void *)v951->f0xf00_64;
    if (v952 != v951->f0xf0a_16) {
        v954 = v952;
        v955 = v953;
    } else {
        v955 = (void *)sub_144d9c140(8, ((uint64_t)v952 << 3) + 32);
        if (v952 != 0) {
            memcpy(v955, v953, (uint32_t)v952 << 3);
        }
        if (v953 != NULL) {
            sub_144d9c130(((uint64_t)(v953)));
        }
        v951->f0xf0a_16 = v952 + 4;
        v951->f0xf00_64 = (uint64_t)v955;
        v954 = v951->f0xf08_16;
    }
    v956 = *(uint64_u *)&local_1f60[32];
    v951->f0xf08_16 = v954 + 1;
    *(uint64_u *)(((char *)(v955)) + ((uint64_t)(uint16_t)v954 << 3)) = v956;
    v950->f0xf6_8 = 1;
    v957 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_840 = local_1f60;
    *(ptr_u *)&local_840[8] = (void *)sub_14032ce60;
    *(ptr_u *)&local_840[16] = (void *)sub_140004380;
    *(ptr_u *)&local_840[24] = (void *)sub_140004380;
    v958 = (struct s_141c86590_16 *)sub_1421c3a50(v957 << 3, local_840, ((struct s_1421c3a50_2 *)(((char *)((void *)v933)) + 4552)), 0x86813fe2);
    v959 = v933->f0x3c_32;
    v960 = (void *)v933->f0x40_64;
    *(ptr_u *)&local_1f60[256] = v958;
    v961 = ((struct s_141f28180_379 *)(*(ptr_u *)(((char *)(v960)) + ((uint64_t)(v959 - 1) << 3))));
    v961->f0xd8_32 = v961->f0xd8_32 | 0x8400;
    v962 = (struct s_141f28180_381 *)sub_144f2e340(((void *)(*(uint64_u *)(v961->f0x80_64 + 32))), v961->f0x88_32);
    v963 = v962->f0xf08_16;
    v964 = (void *)v962->f0xf00_64;
    if (v963 != v962->f0xf0a_16) {
        v965 = v963;
        v966 = v964;
    } else {
        v966 = (void *)sub_144d9c140(8, ((uint64_t)v963 << 3) + 32);
        if (v963 != 0) {
            memcpy(v966, v964, (uint32_t)v963 << 3);
        }
        if (v964 != NULL) {
            sub_144d9c130(((uint64_t)(v964)));
        }
        v962->f0xf0a_16 = v963 + 4;
        v962->f0xf00_64 = (uint64_t)v966;
        v965 = v962->f0xf08_16;
    }
    v962->f0xf08_16 = v965 + 1;
    *(ptr_u *)(((char *)(v966)) + ((uint64_t)(uint16_t)v965 << 3)) = v938;
    v961->f0xf6_8 = 1;
    v967 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_860 = local_1f60;
    *(ptr_u *)&local_860[8] = (void *)sub_140034460;
    *(ptr_u *)&local_860[16] = (void *)sub_140004380;
    *(ptr_u *)&local_860[24] = (void *)sub_140004380;
    v968 = (struct s_141c86590_16 *)sub_1421c3a50(v967 << 3, local_860, ((struct s_1421c3a50_2 *)(((char *)((void *)v933)) + 4744)), 0xe6fa831a);
    v969 = v933->f0x3c_32;
    v970 = (void *)v933->f0x40_64;
    *(ptr_u *)&local_1f60[240] = v968;
    v971 = ((struct s_141f28180_382 *)(*(ptr_u *)(((char *)(v970)) + ((uint64_t)(v969 - 1) << 3))));
    v971->f0xd8_32 = v971->f0xd8_32 | 0x8000;
    v972 = (struct s_141f28180_384 *)sub_144f2e340(((void *)(*(uint64_u *)(v971->f0x80_64 + 32))), v971->f0x88_32);
    v973 = v972->f0xf08_16;
    v974 = (void *)v972->f0xf00_64;
    if (v973 != v972->f0xf0a_16) {
        v975 = v973;
        v976 = v974;
    } else {
        v976 = (void *)sub_144d9c140(8, ((uint64_t)v973 << 3) + 32);
        if (v973 != 0) {
            memcpy(v976, v974, (uint32_t)v973 << 3);
        }
        if (v974 != NULL) {
            sub_144d9c130(((uint64_t)(v974)));
        }
        v972->f0xf0a_16 = v973 + 4;
        v972->f0xf00_64 = (uint64_t)v976;
        v975 = v972->f0xf08_16;
    }
    v977 = *(uint64_u *)&local_1f60[256];
    v972->f0xf08_16 = v975 + 1;
    *(uint64_u *)(((char *)(v976)) + ((uint64_t)(uint16_t)v975 << 3)) = v977;
    v971->f0xf6_8 = 1;
    *(ptr_u *)local_880 = local_1f60;
    *(ptr_u *)&local_880[8] = (void *)sub_143d755e0;
    *(ptr_u *)&local_880[16] = (void *)sub_140004380;
    *(ptr_u *)&local_880[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[88] = ((uint64_u)(sub_141c86590(local_880, 0xba7a0a5a, 0)));
    v978 = ((struct s_141f28180_385 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v979 = (struct s_141f28180_387 *)sub_144f2e340(((void *)(*(uint64_u *)(v978->f0x80_64 + 32))), v978->f0x88_32);
    v980 = v979->f0xf08_16;
    v981 = (void *)v979->f0xf00_64;
    if (v980 != v979->f0xf0a_16) {
        v982 = v980;
        v983 = v981;
    } else {
        v983 = (void *)sub_144d9c140(8, ((uint64_t)v980 << 3) + 32);
        if (v980 != 0) {
            memcpy(v983, v981, (uint32_t)v980 << 3);
        }
        if (v981 != NULL) {
            sub_144d9c130(((uint64_t)(v981)));
        }
        v979->f0xf0a_16 = v980 + 4;
        v979->f0xf00_64 = (uint64_t)v983;
        v982 = v979->f0xf08_16;
    }
    v984 = *(uint64_u *)&local_1f60[240];
    v979->f0xf08_16 = v982 + 1;
    *(uint64_u *)(((char *)(v983)) + ((uint64_t)(uint16_t)v982 << 3)) = v984;
    v978->f0xf6_8 = 1;
    sub_1412ec180(199, 0, 0);
    sub_1412ec180(197, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(9, 1, 0);
    *(ptr_u *)local_8a0 = local_1f60;
    *(ptr_u *)&local_8a0[8] = (void *)sub_140547ae0;
    *(ptr_u *)&local_8a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_8a0[24] = (void *)sub_140004380;
    sub_141c86590(local_8a0, 0x892cbc6f, 0);
    v985 = *(uint32_u *)local_1f70 - 1;
    v986 = ((struct s_141f28180_388 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + (v985 << 3))));
    v987 = (struct s_141f28180_390 *)sub_144f2e340(((void *)(*(uint64_u *)(v986->f0x80_64 + 32))), v986->f0x88_32);
    v988 = v987->f0xf08_16;
    v989 = (void *)v987->f0xf00_64;
    if (v988 != v987->f0xf0a_16) {
        v990 = v988;
        v991 = v989;
    } else {
        v991 = (void *)sub_144d9c140(8, ((uint64_t)v988 << 3) + 32);
        if (v988 != 0) {
            memcpy(v991, v989, (uint32_t)v988 << 3);
        }
        if (v989 != NULL) {
            sub_144d9c130(((uint64_t)(v989)));
        }
        v992 = (void *)local_1f70;
        v987->f0xf0a_16 = v988 + 4;
        v987->f0xf00_64 = (uint64_t)v991;
        v990 = v987->f0xf08_16;
        v985 = *(uint32_u *)v992 - 1;
    }
    v993 = *(uint64_u *)&local_1f60[64];
    v987->f0xf08_16 = v990 + 1;
    *(uint64_u *)(((char *)(v991)) + ((uint64_t)(uint16_t)v990 << 3)) = v993;
    v994 = (void *)local_1f78;
    v986->f0xf6_8 = 1;
    v995 = ((struct s_141f28180_391 *)(*(ptr_u *)(*(uint64_u *)v994 + (v985 << 3))));
    v996 = (struct s_141f28180_393 *)sub_144f2e340(((void *)(*(uint64_u *)(v995->f0x80_64 + 32))), v995->f0x88_32);
    v997 = v996->f0xf08_16;
    v998 = (void *)v996->f0xf00_64;
    if (v997 != v996->f0xf0a_16) {
        v999 = v997;
        v1000 = v998;
    } else {
        v1000 = (void *)sub_144d9c140(8, ((uint64_t)v997 << 3) + 32);
        if (v997 != 0) {
            memcpy(v1000, v998, (uint32_t)v997 << 3);
        }
        if (v998 != NULL) {
            sub_144d9c130(((uint64_t)(v998)));
        }
        v1001 = (void *)local_1f70;
        v996->f0xf0a_16 = v997 + 4;
        v996->f0xf00_64 = (uint64_t)v1000;
        v999 = v996->f0xf08_16;
        v985 = *(uint32_u *)v1001 - 1;
    }
    v1002 = *(uint64_u *)&local_1f60[168];
    v996->f0xf08_16 = v999 + 1;
    *(uint64_u *)(((char *)(v1000)) + ((uint64_t)(uint16_t)v999 << 3)) = v1002;
    v1003 = (void *)local_1f78;
    v995->f0xf6_8 = 1;
    v1004 = ((struct s_141f28180_394 *)(*(ptr_u *)(*(uint64_u *)v1003 + (v985 << 3))));
    v1005 = (struct s_141f28180_396 *)sub_144f2e340(((void *)(*(uint64_u *)(v1004->f0x80_64 + 32))), v1004->f0x88_32);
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
        v1005->f0xf0a_16 = v1006 + 4;
        v1005->f0xf00_64 = (uint64_t)v1009;
        v1008 = v1005->f0xf08_16;
    }
    v1010 = *(uint64_u *)&local_1f60[240];
    v1005->f0xf08_16 = v1008 + 1;
    *(uint64_u *)(((char *)(v1009)) + ((uint64_t)(uint16_t)v1008 << 3)) = v1010;
    v1004->f0xf6_8 = 1;
    v1011 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_8c0 = local_1f60;
    *(ptr_u *)&local_8c0[8] = (void *)sub_143d755f0;
    *(ptr_u *)&local_8c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_8c0[24] = (void *)sub_140004380;
    v1012 = (struct s_141c86590_16 *)sub_1421c3a50(v1011 << 3, local_8c0, ((struct s_1421c3a50_2 *)(((char *)((void *)v933)) + 5896)), 0xd92bbee0);
    v1013 = ((struct s_141f28180_397 *)(*(ptr_u *)(v933->f0x40_64 + ((uint64_t)(v933->f0x3c_32 - 1) << 3))));
    v1013->f0xd8_32 = (v1013->f0xd8_32 & 0xffff3fff) | 0x8000;
    v1014 = (struct s_141f28180_399 *)sub_144f2e340(((void *)(*(uint64_u *)(v1013->f0x80_64 + 32))), v1013->f0x88_32);
    v1015 = v1014->f0xf08_16;
    v1016 = (void *)v1014->f0xf00_64;
    *(ptr_u *)&local_1f60[280] = v1012;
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
    v1019 = *(uint64_u *)&local_1f60[296];
    v1014->f0xf08_16 = v1017 + 1;
    v1020 = (struct class_146546b40 *)local_1f68;
    *(uint64_u *)(((char *)(v1018)) + ((uint64_t)(uint16_t)v1017 << 3)) = v1019;
    v1013->f0xf6_8 = 1;
    v1021 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_8e0 = local_1f60;
    *(ptr_u *)&local_8e0[8] = (void *)sub_14032b3d0;
    *(ptr_u *)&local_8e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_8e0[24] = (void *)sub_140004380;
    v1022 = (struct s_141c86590_16 *)sub_1421c3a50(v1021 << 3, local_8e0, ((struct s_1421c3a50_2 *)(((char *)((void *)v1020)) + 5512)), 0x6b21129f);
    v1023 = ((struct s_141f28180_400 *)(*(ptr_u *)(v1020->f0x40_64 + ((uint64_t)(v1020->f0x3c_32 - 1) << 3))));
    v1023->f0xd8_32 = (v1023->f0xd8_32 & 0xffff3fff) | 0x8000;
    v1024 = (struct s_141f28180_402 *)sub_144f2e340(((void *)(*(uint64_u *)(v1023->f0x80_64 + 32))), v1023->f0x88_32);
    v1025 = v1024->f0xf08_16;
    v1026 = (void *)v1024->f0xf00_64;
    if (v1025 != v1024->f0xf0a_16) {
        v1027 = v1025;
        v1028 = v1026;
        v1029 = (void *)local_1f70;
    } else {
        v1028 = (void *)sub_144d9c140(8, ((uint64_t)v1025 << 3) + 32);
        v1029 = (void *)local_1f70;
        if (v1025 != 0) {
            memcpy(v1028, v1026, (uint32_t)v1025 << 3);
        }
        if (v1026 != NULL) {
            sub_144d9c130(((uint64_t)(v1026)));
        }
        v1024->f0xf0a_16 = v1025 + 4;
        v1024->f0xf00_64 = (uint64_t)v1028;
        v1027 = v1024->f0xf08_16;
    }
    v1030 = *(uint64_u *)&local_1f60[64];
    v1024->f0xf08_16 = v1027 + 1;
    *(uint64_u *)(((char *)(v1028)) + ((uint64_t)(uint16_t)v1027 << 3)) = v1030;
    v1023->f0xf6_8 = 1;
    *(ptr_u *)local_900 = local_1f60;
    *(ptr_u *)&local_900[8] = (void *)sub_143d75600;
    *(ptr_u *)&local_900[16] = (void *)sub_140004380;
    *(ptr_u *)&local_900[24] = (void *)sub_140004380;
    v1031 = (struct s_141c86590_16 *)sub_141c86590(local_900, 0x525fd9ec, 0);
    v1032 = ((struct s_141f28180_403 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1029 - 1) << 3))));
    v1032->f0xd8_32 = v1032->f0xd8_32 & 0xffffbfff;
    v1033 = (struct s_141f28180_405 *)sub_144f2e340(((void *)(*(uint64_u *)(v1032->f0x80_64 + 32))), v1032->f0x88_32);
    v1034 = v1033->f0xf08_16;
    v1035 = (void *)v1033->f0xf00_64;
    if (v1034 != v1033->f0xf0a_16) {
        v1036 = v1034;
        v1037 = v1035;
    } else {
        v1037 = (void *)sub_144d9c140(8, ((uint64_t)v1034 << 3) + 32);
        if (v1034 != 0) {
            memcpy(v1037, v1035, (uint32_t)v1034 << 3);
        }
        if (v1035 != NULL) {
            sub_144d9c130(((uint64_t)(v1035)));
        }
        v1033->f0xf0a_16 = v1034 + 4;
        v1033->f0xf00_64 = (uint64_t)v1037;
        v1036 = v1033->f0xf08_16;
    }
    v1038 = (struct class_146546b40 *)local_1f68;
    v1033->f0xf08_16 = v1036 + 1;
    *(ptr_u *)(((char *)(v1037)) + ((uint64_t)(uint16_t)v1036 << 3)) = v1022;
    v1032->f0xf6_8 = 1;
    v1039 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_920 = local_1f60;
    *(ptr_u *)&local_920[8] = (void *)sub_143d75630;
    *(ptr_u *)&local_920[16] = (void *)sub_145955790;
    *(ptr_u *)&local_920[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[112] = ((uint64_u)(sub_1421c3a50(v1039 << 3, local_920, ((struct s_1421c3a50_2 *)(((char *)((void *)v1038)) + 6088)), 0xd1336f02)));
    v1040 = ((struct s_141f28180_406 *)(*(ptr_u *)(v1038->f0x40_64 + ((uint64_t)(v1038->f0x3c_32 - 1) << 3))));
    v1040->f0xd8_32 = (v1040->f0xd8_32 & 0xffff3bff) | 0x8400;
    v1041 = (struct s_141f28180_408 *)sub_144f2e340(((void *)(*(uint64_u *)(v1040->f0x80_64 + 32))), v1040->f0x88_32);
    v1042 = v1041->f0xf08_16;
    v1043 = (void *)v1041->f0xf00_64;
    if (v1042 != v1041->f0xf0a_16) {
        v1044 = v1042;
        v1045 = v1043;
    } else {
        v1045 = (void *)sub_144d9c140(8, ((uint64_t)v1042 << 3) + 32);
        if (v1042 != 0) {
            memcpy(v1045, v1043, (uint32_t)v1042 << 3);
        }
        if (v1043 != NULL) {
            sub_144d9c130(((uint64_t)(v1043)));
        }
        v1041->f0xf0a_16 = v1042 + 4;
        v1041->f0xf00_64 = (uint64_t)v1045;
        v1044 = v1041->f0xf08_16;
    }
    v1041->f0xf08_16 = v1044 + 1;
    *(ptr_u *)(((char *)(v1045)) + ((uint64_t)(uint16_t)v1044 << 3)) = v1031;
    v1040->f0xf6_8 = 1;
    sub_1412ec180(270, 0, 1);
    *(ptr_u *)local_940 = local_1f60;
    *(ptr_u *)&local_940[8] = (void *)sub_143d75640;
    *(ptr_u *)&local_940[16] = (void *)sub_140004380;
    *(ptr_u *)&local_940[24] = (void *)sub_140004380;
    v1046 = (struct s_141c86590_16 *)sub_141c86590(local_940, 0x67d94fd0, 0);
    v1047 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3)) + 232;
    v1048 = ((struct s_141f28180_410 *)(*(ptr_u *)v1047));
    if (v1048 != NULL) {
        v1049 = v1048->f0x60_64;
        if (v1049 != 0) {
            ((fn_t)v1049)(((uint64_t)v1048 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1048, 104);
    }
    v1050 = (struct s_141f28180_410 *)sub_144f97130(104);
    if (v1050 != NULL) {
        v1050->f0x50_64 = (uint64_t)sub_143d75690;
        v1050->f0x58_64 = (uint64_t)sub_145955790;
        v1050->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1047 = v1050;
    v1051 = ((struct s_141f28180_411 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v1051->f0xd8_32 = v1051->f0xd8_32 | 0x8400;
    v1052 = (struct s_141f28180_413 *)sub_144f2e340(((void *)(*(uint64_u *)(v1051->f0x80_64 + 32))), v1051->f0x88_32);
    v1053 = v1052->f0xf08_16;
    v1054 = (void *)v1052->f0xf00_64;
    if (v1053 != v1052->f0xf0a_16) {
        v1055 = v1053;
        v1056 = v1054;
    } else {
        v1056 = (void *)sub_144d9c140(8, ((uint64_t)v1053 << 3) + 32);
        if (v1053 != 0) {
            memcpy(v1056, v1054, (uint32_t)v1053 << 3);
        }
        if (v1054 != NULL) {
            sub_144d9c130(((uint64_t)(v1054)));
        }
        v1052->f0xf0a_16 = v1053 + 4;
        v1052->f0xf00_64 = (uint64_t)v1056;
        v1055 = v1052->f0xf08_16;
    }
    v1057 = *(uint64_u *)&local_1f60[32];
    v1052->f0xf08_16 = v1055 + 1;
    *(uint64_u *)(((char *)(v1056)) + ((uint64_t)(uint16_t)v1055 << 3)) = v1057;
    v1051->f0xf6_8 = 1;
    sub_143d756a0(((struct s_14179e3c0_0 *)(sub_145b4a1b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(346);
    sub_1412ec180(346, 0, 0);
    v1058 = *(uint64_u *)(v1038->f0x40_64 + ((uint64_t)(v1038->f0x3c_32 - 1) << 3));
    v1059 = (uint64_t)(v1038->f0x2ac_32 - 1) << 3;
    *(uint64_u *)(v1038->f0x440_64 + 56) = *(uint64_u *)(v1038->f0x2b0_64 + v1059);
    v1060 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v1038->f0x2b0_64 + v1059)));
    v1061 = ((char *)((void *)v1060)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v1061)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1060->f0x160_64)), ((struct class_1461fd800 *)(v1061)));
    v1060->f0x197_8 = 1;
    v1060->f0x195_8 = 0;
    *(uint8_t *)(*(uint64_u *)(v1038->f0x2b0_64 + ((uint64_t)(v1038->f0x2ac_32 - 1) << 3)) + 406) = 1;
    v1062 = ((struct s_141f28180_417 *)(*(ptr_u *)(v1038->f0x40_64 + ((uint64_t)(v1038->f0x3c_32 - 1) << 3))));
    v1063 = (struct s_141f28180_419 *)sub_144f2e340(((void *)(*(uint64_u *)(v1062->f0x80_64 + 32))), v1062->f0x88_32);
    v1064 = v1063->f0xf08_16;
    v1065 = (void *)v1063->f0xf00_64;
    *(ptr_u *)&local_1f60[312] = v1046;
    *(uint64_u *)&local_1f60[128] = v1058;
    if (v1064 != v1063->f0xf0a_16) {
        v1066 = v1064;
        v1067 = v1065;
    } else {
        v1067 = (void *)sub_144d9c140(8, ((uint64_t)v1064 << 3) + 32);
        if (v1064 != 0) {
            memcpy(v1067, v1065, (uint32_t)v1064 << 3);
        }
        if (v1065 != NULL) {
            sub_144d9c130(((uint64_t)(v1065)));
        }
        v1063->f0xf0a_16 = v1064 + 4;
        v1063->f0xf00_64 = (uint64_t)v1067;
        v1066 = v1063->f0xf08_16;
    }
    v1068 = *(uint64_u *)&local_1f60[104];
    v1063->f0xf08_16 = v1066 + 1;
    *(uint64_u *)(((char *)(v1067)) + ((uint64_t)(uint16_t)v1066 << 3)) = v1068;
    v1062->f0xf6_8 = 1;
    sub_1412ec180(346, 0, 0);
    sub_1412ec180(295, 0, 0);
    sub_1412ec180(285, 0, 0);
    sub_1412ec180(235, 0, 0);
    sub_1412ec180(459, 0, 0);
    sub_1412ec180(199, 0, 0);
    sub_1412ec180(188, 0, 0);
    sub_1412ec180(202, 0, 0);
    sub_1412ec180(197, 0, 0);
    sub_1412ec180(219, 0, 0);
    sub_1412ec180(139, 0, 0);
    sub_1412ec180(169, 0, 0);
    sub_1412ec180(193, 0, 0);
    sub_1412ec180(195, 0, 0);
    sub_1412ec180(217, 0, 0);
    sub_1412ec180(207, 0, 0);
    sub_1412ec180(167, 0, 0);
    sub_1412ec180(258, 0, 0);
    sub_1412ec180(125, 0, 0);
    sub_1412ec180(133, 0, 0);
    sub_1412ec180(218, 0, 0);
    sub_1412ec180(252, 0, 0);
    sub_1412ec180(15, 0, 0);
    sub_1412ec180(98, 0, 0);
    sub_1412ec180(6, 0, 0);
    sub_1412ec180(81, 1, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(90, 1, 0);
    sub_1412ec180(79, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(35, 1, 0);
    sub_1412ec180(4, 1, 0);
    sub_1412ec180(14, 1, 0);
    sub_1412ec180(85, 1, 0);
    sub_1412ec180(46, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(463, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(264, 1, 0);
    sub_1412ec180(238, 1, 0);
    sub_1412ec180(454, 1, 0);
    sub_1412ec180(464, 1, 0);
    sub_1412ec180(461, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(290, 1, 0);
    sub_1412ec180(239, 1, 0);
    sub_1412ec180(460, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(257, 1, 0);
    sub_1412ec180(271, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(174, 1, 0);
    sub_1412ec180(151, 1, 0);
    sub_1412ec180(255, 1, 0);
    sub_1412ec180(180, 1, 0);
    sub_1412ec180(294, 1, 0);
    sub_1412ec180(279, 1, 0);
    sub_1412ec180(265, 1, 0);
    sub_1412ec180(296, 1, 0);
    sub_1412ec180(289, 1, 0);
    sub_1412ec180(134, 1, 0);
    sub_1412ec180(232, 1, 0);
    sub_1412ec180(222, 1, 0);
    v1069 = sub_143d756b0();
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1038->f0x2b0_64 + ((uint64_t)(v1038->f0x2ac_32 - 1) << 3)))), 1);
    v1070 = v1038->f0x3c_32 - 1;
    v1071 = ((struct s_141f28180_420 *)(*(ptr_u *)(v1038->f0x40_64 + (v1070 << 3))));
    v1071->f0xd8_32 = (v1071->f0xd8_32 & 0xffff3fff) | 0x8000;
    v1072 = (struct s_141f28180_422 *)sub_144f2e340(((void *)(*(uint64_u *)(v1071->f0x80_64 + 32))), v1071->f0x88_32);
    v1073 = v1072->f0xf08_16;
    v1074 = (void *)v1072->f0xf00_64;
    if (v1073 != v1072->f0xf0a_16) {
        v1075 = v1073;
        v1076 = v1074;
        v1077 = (void *)local_1f70;
    } else {
        v1076 = (void *)sub_144d9c140(8, ((uint64_t)v1073 << 3) + 32);
        if (v1073 != 0) {
            memcpy(v1076, v1074, (uint32_t)v1073 << 3);
        }
        if (v1074 != NULL) {
            sub_144d9c130(((uint64_t)(v1074)));
        }
        v1072->f0xf0a_16 = v1073 + 4;
        v1077 = (void *)local_1f70;
        v1072->f0xf00_64 = (uint64_t)v1076;
        v1075 = v1072->f0xf08_16;
        v1070 = *(uint32_u *)v1077 - 1;
    }
    v1078 = *(uint64_u *)&local_1f60[144];
    v1079 = *(uint64_u *)&local_1f60[128];
    v1072->f0xf08_16 = v1075 + 1;
    *(uint64_u *)(((char *)(v1076)) + ((uint64_t)(uint16_t)v1075 << 3)) = v1078;
    v1080 = (void *)local_1f78;
    v1071->f0xf6_8 = 1;
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(*(uint64_u *)v1080 + (v1070 << 3)))), ((void *)(v1079)), 0);
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v1080 + ((uint64_t)(*(uint32_u *)v1077 - 1) << 3)) + 244) = 0;
    *(ptr_u *)local_960 = local_1f60;
    *(ptr_u *)&local_960[8] = (void *)sub_143d756c0;
    *(ptr_u *)&local_960[16] = (void *)sub_140004380;
    *(ptr_u *)&local_960[24] = (void *)sub_140004380;
    v1081 = (struct s_141c86590_16 *)sub_141c86590(local_960, 0x4b6f71c9, 0);
    v1082 = *(uint32_u *)v1077;
    *(ptr_u *)&local_1f60[104] = v1081;
    v1083 = v1082 - 1;
    v1084 = ((struct s_141f28180_424 *)(*(ptr_u *)(*(uint64_u *)v1080 + (v1083 << 3))));
    v1085 = (struct s_141f28180_426 *)sub_144f2e340(((void *)(*(uint64_u *)(v1084->f0x80_64 + 32))), v1084->f0x88_32);
    v1086 = v1085->f0xf08_16;
    v1087 = (void *)v1085->f0xf00_64;
    if (v1086 != v1085->f0xf0a_16) {
        v1088 = v1086;
        v1089 = v1087;
    } else {
        v1089 = (void *)sub_144d9c140(8, ((uint64_t)v1086 << 3) + 32);
        if (v1086 != 0) {
            memcpy(v1089, v1087, (uint32_t)v1086 << 3);
        }
        if (v1087 != NULL) {
            sub_144d9c130(((uint64_t)(v1087)));
        }
        v1090 = (void *)local_1f70;
        v1085->f0xf0a_16 = v1086 + 4;
        v1085->f0xf00_64 = (uint64_t)v1089;
        v1088 = v1085->f0xf08_16;
        v1083 = *(uint32_u *)v1090 - 1;
    }
    v1091 = (void *)local_1f78;
    v1092 = (void *)local_1f70;
    v1085->f0xf08_16 = v1088 + 1;
    *(uint64_u *)(((char *)(v1089)) + ((uint64_t)(uint16_t)v1088 << 3)) = v1069;
    v1084->f0xf6_8 = 1;
    v1093 = *(uint64_u *)(*(uint64_u *)v1091 + (v1083 << 3)) + 232;
    v1094 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v1093));
    if (v1094 != NULL) {
        v1095 = v1094->f0x60_64;
        if (v1095 != 0) {
            ((fn_t)v1095)(((uint64_t)v1094 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1094, 104);
    }
    v1096 = (struct s_141f28180_428 *)sub_144f97130(104);
    if (v1096 != NULL) {
        v1096->f0x50_64 = (uint64_t)sub_143d756d0;
        v1096->f0x58_64 = (uint64_t)sub_145955790;
        v1096->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1097 = (void *)local_1f78;
    *(ptr_u *)v1093 = v1096;
    v1098 = ((struct s_141f28180_429 *)(*(ptr_u *)(*(uint64_u *)v1097 + ((uint64_t)(*(uint32_u *)v1092 - 1) << 3))));
    v1098->f0xd8_32 = v1098->f0xd8_32 | 0x8000;
    v1098->f0xf4_8 = 0;
    *(ptr_u *)local_980 = local_1f60;
    *(ptr_u *)&local_980[8] = (void *)sub_143d75700;
    *(ptr_u *)&local_980[16] = (void *)sub_140004380;
    *(ptr_u *)&local_980[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[232] = ((uint64_u)(sub_141c86590(local_980, 0xa76b79fd, 0)));
    v1099 = *(uint64_u *)(*(uint64_u *)v1097 + ((uint64_t)(*(uint32_u *)v1092 - 1) << 3)) + 232;
    v1100 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1099));
    if (v1100 != NULL) {
        v1101 = v1100->f0x60_64;
        if (v1101 != 0) {
            ((fn_t)v1101)(((uint64_t)v1100 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1100, 104);
    }
    v1102 = (struct s_141f28180_431 *)sub_144f97130(104);
    if (v1102 != NULL) {
        v1102->f0x50_64 = (uint64_t)sub_143d75710;
        v1102->f0x58_64 = (uint64_t)sub_145955790;
        v1102->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1103 = (void *)local_1f78;
    *(ptr_u *)v1099 = v1102;
    v1104 = *(uint32_u *)v1092 - 1;
    v1105 = ((struct s_141f28180_432 *)(*(ptr_u *)(*(uint64_u *)v1103 + (v1104 << 3))));
    v1105->f0xd8_32 = (v1105->f0xd8_32 & 0xffff3bff) | 0x8400;
    v1106 = (struct s_141f28180_434 *)sub_144f2e340(((void *)(*(uint64_u *)(v1105->f0x80_64 + 32))), v1105->f0x88_32);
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
        v1111 = (void *)local_1f70;
        v1106->f0xf0a_16 = v1107 + 4;
        v1106->f0xf00_64 = (uint64_t)v1110;
        v1109 = v1106->f0xf08_16;
        v1104 = *(uint32_u *)v1111 - 1;
    }
    v1112 = *(uint64_u *)&local_1f60[104];
    v1113 = (struct class_146546b40 *)local_1f68;
    v1106->f0xf08_16 = v1109 + 1;
    *(uint64_u *)(((char *)(v1110)) + ((uint64_t)(uint16_t)v1109 << 3)) = v1112;
    v1105->f0xf6_8 = 1;
    *(uint8_t *)(*(uint64_u *)(v1113->f0x40_64 + (v1104 << 3)) + 244) = 0;
    v1114 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_9a0 = local_1f60;
    *(ptr_u *)&local_9a0[8] = (void *)sub_143d75720;
    *(ptr_u *)&local_9a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_9a0[24] = (void *)sub_140004380;
    v1115 = (struct s_141c86590_16 *)sub_1421c3a50(v1114 << 3, local_9a0, ((struct s_1421c3a50_2 *)(((char *)((void *)v1113)) + 0x3208)), 0x7e805cb7);
    v1116 = v1113->f0x3c_32;
    *(ptr_u *)&local_1f60[128] = v1115;
    v1117 = v1116 - 1;
    v1118 = ((struct s_141f28180_436 *)(*(ptr_u *)(v1113->f0x40_64 + (v1117 << 3))));
    v1118->f0xd8_32 = (v1118->f0xd8_32 & 0xffff3bff) | 0x8400;
    v1119 = (struct s_141f28180_438 *)sub_144f2e340(((void *)(*(uint64_u *)(v1118->f0x80_64 + 32))), v1118->f0x88_32);
    v1120 = v1119->f0xf08_16;
    v1121 = (void *)v1119->f0xf00_64;
    if (v1120 != v1119->f0xf0a_16) {
        v1122 = v1120;
        v1123 = v1121;
        v1124 = (struct class_146546b40 *)local_1f68;
    } else {
        v1123 = (void *)sub_144d9c140(8, ((uint64_t)v1120 << 3) + 32);
        if (v1120 != 0) {
            memcpy(v1123, v1121, (uint32_t)v1120 << 3);
        }
        v1124 = (struct class_146546b40 *)local_1f68;
        if (v1121 != NULL) {
            sub_144d9c130(((uint64_t)(v1121)));
        }
        v1125 = (void *)local_1f70;
        v1119->f0xf0a_16 = v1120 + 4;
        v1119->f0xf00_64 = (uint64_t)v1123;
        v1122 = v1119->f0xf08_16;
        v1117 = *(uint32_u *)v1125 - 1;
    }
    v1126 = *(uint64_u *)&local_1f60[192];
    v1119->f0xf08_16 = v1122 + 1;
    *(uint64_u *)(((char *)(v1123)) + ((uint64_t)(uint16_t)v1122 << 3)) = v1126;
    v1127 = (void *)local_1f78;
    v1118->f0xf6_8 = 1;
    v1128 = ((struct s_141f28180_439 *)(*(ptr_u *)(*(uint64_u *)v1127 + (v1117 << 3))));
    v1129 = (struct s_141f28180_441 *)sub_144f2e340(((void *)(*(uint64_u *)(v1128->f0x80_64 + 32))), v1128->f0x88_32);
    v1130 = v1129->f0xf08_16;
    v1131 = (void *)v1129->f0xf00_64;
    if (v1130 != v1129->f0xf0a_16) {
        v1132 = v1130;
        v1133 = v1131;
        v1134 = (void *)local_1f70;
    } else {
        v1133 = (void *)sub_144d9c140(8, ((uint64_t)v1130 << 3) + 32);
        if (v1130 != 0) {
            memcpy(v1133, v1131, (uint32_t)v1130 << 3);
        }
        if (v1131 != NULL) {
            sub_144d9c130(((uint64_t)(v1131)));
        }
        v1129->f0xf0a_16 = v1130 + 4;
        v1134 = (void *)local_1f70;
        v1129->f0xf00_64 = (uint64_t)v1133;
        v1132 = v1129->f0xf08_16;
        v1117 = *(uint32_u *)v1134 - 1;
    }
    v1135 = *(uint64_u *)&local_1f60[232];
    v1129->f0xf08_16 = v1132 + 1;
    *(uint64_u *)(((char *)(v1133)) + ((uint64_t)(uint16_t)v1132 << 3)) = v1135;
    v1136 = (void *)local_1f78;
    v1128->f0xf6_8 = 1;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v1136 + (v1117 << 3)) + 244) = 1;
    *(ptr_u *)local_9c0 = local_1f60;
    *(ptr_u *)&local_9c0[8] = (void *)sub_143d75730;
    *(ptr_u *)&local_9c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_9c0[24] = (void *)sub_140004380;
    sub_141c86590(local_9c0, 0xca39c943, 0);
    v1137 = *(uint64_u *)(*(uint64_u *)v1136 + ((uint64_t)(*(uint32_u *)v1134 - 1) << 3)) + 232;
    v1138 = ((struct s_141f28180_444 *)(*(ptr_u *)v1137));
    if (v1138 != NULL) {
        v1139 = v1138->f0x60_64;
        if (v1139 != 0) {
            ((fn_t)v1139)(((uint64_t)v1138 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1138, 104);
    }
    v1140 = (struct s_141f28180_444 *)sub_144f97130(104);
    if (v1140 != NULL) {
        v1140->f0x50_64 = (uint64_t)sub_143d75750;
        v1140->f0x58_64 = (uint64_t)sub_145955790;
        v1140->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1141 = (void *)local_1f70;
    v1142 = (void *)local_1f78;
    *(ptr_u *)v1137 = v1140;
    v1143 = *(uint32_u *)v1141 - 1;
    v1144 = ((struct s_141f28180_445 *)(*(ptr_u *)(*(uint64_u *)v1142 + (v1143 << 3))));
    v1144->f0xd8_32 = v1144->f0xd8_32 | 0x8000;
    v1145 = (struct s_141f28180_447 *)sub_144f2e340(((void *)(*(uint64_u *)(v1144->f0x80_64 + 32))), v1144->f0x88_32);
    v1146 = v1145->f0xf08_16;
    v1147 = (void *)v1145->f0xf00_64;
    if (v1146 != v1145->f0xf0a_16) {
        v1148 = v1146;
        v1149 = v1147;
    } else {
        v1149 = (void *)sub_144d9c140(8, ((uint64_t)v1146 << 3) + 32);
        if (v1146 != 0) {
            memcpy(v1149, v1147, (uint32_t)v1146 << 3);
        }
        if (v1147 != NULL) {
            sub_144d9c130(((uint64_t)(v1147)));
        }
        v1150 = (void *)local_1f70;
        v1145->f0xf0a_16 = v1146 + 4;
        v1145->f0xf00_64 = (uint64_t)v1149;
        v1148 = v1145->f0xf08_16;
        v1143 = *(uint32_u *)v1150 - 1;
    }
    v1151 = *(uint64_u *)&local_1f60[280];
    v1145->f0xf08_16 = v1148 + 1;
    *(uint64_u *)(((char *)(v1149)) + ((uint64_t)(uint16_t)v1148 << 3)) = v1151;
    v1152 = (void *)local_1f78;
    v1144->f0xf6_8 = 1;
    v1153 = ((struct s_141f28180_448 *)(*(ptr_u *)(*(uint64_u *)v1152 + (v1143 << 3))));
    v1154 = (struct s_141f28180_450 *)sub_144f2e340(((void *)(*(uint64_u *)(v1153->f0x80_64 + 32))), v1153->f0x88_32);
    v1155 = v1154->f0xf08_16;
    v1156 = (void *)v1154->f0xf00_64;
    if (v1155 != v1154->f0xf0a_16) {
        v1157 = v1155;
        v1158 = *(uint64_u *)&local_1f60[152];
        v1159 = v1156;
    } else {
        v1159 = (void *)sub_144d9c140(8, ((uint64_t)v1155 << 3) + 32);
        v1158 = *(uint64_u *)&local_1f60[152];
        if (v1155 != 0) {
            memcpy(v1159, v1156, (uint32_t)v1155 << 3);
        }
        if (v1156 != NULL) {
            sub_144d9c130(((uint64_t)(v1156)));
        }
        v1154->f0xf0a_16 = v1155 + 4;
        v1154->f0xf00_64 = (uint64_t)v1159;
        v1157 = v1154->f0xf08_16;
    }
    v1154->f0xf08_16 = v1157 + 1;
    *(uint64_u *)(((char *)(v1159)) + ((uint64_t)(uint16_t)v1157 << 3)) = v1158;
    v1153->f0xf6_8 = 1;
    *(ptr_u *)local_9e0 = local_1f60;
    *(ptr_u *)&local_9e0[8] = (void *)sub_143d75760;
    *(ptr_u *)local_1f60 = v1124;
    *(ptr_u *)&local_9e0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_9e0[24] = (void *)sub_140004380;
    v1160 = (struct s_141c86590_16 *)sub_141c86590(local_9e0, 0xe56fdc79, 0);
    v1161 = v1124->f0x1148_64;
    if (v1161 != 0) {
        ((fn_t)v1161)(((uint64_t)v1124 + 4375) & 0xfffffffffffffff0);
    }
    v1124->f0x1138_64 = (uint64_t)sub_143d757d0;
    v1124->f0x1140_64 = (uint64_t)sub_1422b2820;
    v1124->f0x1148_64 = (uint64_t)sub_140004380;
    v1124->f0x11b0_64 = (uint64_t)v1124;
    v1124->f0x11b8_64 = (uint64_t)v1160;
    v1162 = ((struct s_141f28180_451 *)(*(ptr_u *)(v1124->f0x40_64 + ((uint64_t)(v1124->f0x3c_32 - 1) << 3))));
    v1162->f0xd8_32 = v1162->f0xd8_32 | 0x8000;
    v1163 = (struct s_141f28180_453 *)sub_144f2e340(((void *)(*(uint64_u *)(v1162->f0x80_64 + 32))), v1162->f0x88_32);
    v1164 = v1163->f0xf08_16;
    v1165 = (void *)v1163->f0xf00_64;
    if (v1164 != v1163->f0xf0a_16) {
        v1166 = v1164;
        v1167 = v1165;
        v1168 = (void *)local_1f70;
    } else {
        v1167 = (void *)sub_144d9c140(8, ((uint64_t)v1164 << 3) + 32);
        v1168 = (void *)local_1f70;
        if (v1164 != 0) {
            memcpy(v1167, v1165, (uint32_t)v1164 << 3);
        }
        if (v1165 != NULL) {
            sub_144d9c130(((uint64_t)(v1165)));
        }
        v1163->f0xf0a_16 = v1164 + 4;
        v1163->f0xf00_64 = (uint64_t)v1167;
        v1166 = v1163->f0xf08_16;
    }
    v1169 = *(uint64_u *)&local_1f60[32];
    v1163->f0xf08_16 = v1166 + 1;
    *(uint64_u *)(((char *)(v1167)) + ((uint64_t)(uint16_t)v1166 << 3)) = v1169;
    v1162->f0xf6_8 = 1;
    *(ptr_u *)local_a00 = local_1f60;
    *(ptr_u *)&local_a00[8] = (void *)sub_143d757f0;
    *(ptr_u *)&local_a00[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a00[24] = (void *)sub_140004380;
    v1170 = (struct s_141c86590_16 *)sub_141c86590(local_a00, 0xc0813cf7, 0);
    v1171 = ((struct s_141f28180_454 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1168 - 1) << 3))));
    v1171->f0xd8_32 = v1171->f0xd8_32 | 0x8000;
    v1172 = (struct s_141f28180_456 *)sub_144f2e340(((void *)(*(uint64_u *)(v1171->f0x80_64 + 32))), v1171->f0x88_32);
    v1173 = v1172->f0xf08_16;
    v1174 = (void *)v1172->f0xf00_64;
    *(ptr_u *)&local_1f60[248] = v1170;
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
    v1172->f0xf08_16 = v1175 + 1;
    *(ptr_u *)(((char *)(v1176)) + ((uint64_t)(uint16_t)v1175 << 3)) = v1160;
    v1171->f0xf6_8 = 1;
    *(ptr_u *)local_a20 = local_1f60;
    *(ptr_u *)&local_a20[8] = (void *)sub_143d75810;
    *(ptr_u *)&local_a20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a20[24] = (void *)sub_140004380;
    v1177 = (struct s_141c86590_16 *)sub_141c86590(local_a20, 0xaf56780e, 0);
    v1178 = (void *)local_1f78;
    v1179 = *(uint32_u *)v1168;
    *(ptr_u *)&local_1f60[280] = v1177;
    v1180 = v1179 - 1;
    v1181 = ((struct s_141f28180_457 *)(*(ptr_u *)(*(uint64_u *)v1178 + (v1180 << 3))));
    v1182 = (struct s_141f28180_459 *)sub_144f2e340(((void *)(*(uint64_u *)(v1181->f0x80_64 + 32))), v1181->f0x88_32);
    v1183 = v1182->f0xf08_16;
    v1184 = (void *)v1182->f0xf00_64;
    if (v1183 != v1182->f0xf0a_16) {
        v1185 = v1183;
        v1186 = v1184;
    } else {
        v1186 = (void *)sub_144d9c140(8, ((uint64_t)v1183 << 3) + 32);
        if (v1183 != 0) {
            memcpy(v1186, v1184, (uint32_t)v1183 << 3);
        }
        if (v1184 != NULL) {
            sub_144d9c130(((uint64_t)(v1184)));
        }
        v1182->f0xf0a_16 = v1183 + 4;
        v1182->f0xf00_64 = (uint64_t)v1186;
        v1185 = v1182->f0xf08_16;
        v1180 = *(uint32_u *)v1168 - 1;
    }
    v1187 = *(uint64_u *)&local_1f60[96];
    v1182->f0xf08_16 = v1185 + 1;
    *(uint64_u *)(((char *)(v1186)) + ((uint64_t)(uint16_t)v1185 << 3)) = v1187;
    v1188 = (void *)local_1f78;
    v1181->f0xf6_8 = 1;
    v1189 = ((struct s_141f28180_460 *)(*(ptr_u *)(*(uint64_u *)v1188 + (v1180 << 3))));
    v1190 = (struct s_141f28180_462 *)sub_144f2e340(((void *)(*(uint64_u *)(v1189->f0x80_64 + 32))), v1189->f0x88_32);
    v1191 = v1190->f0xf08_16;
    v1192 = (void *)v1190->f0xf00_64;
    if (v1191 != v1190->f0xf0a_16) {
        v1193 = v1191;
        v1194 = v1192;
    } else {
        v1194 = (void *)sub_144d9c140(8, ((uint64_t)v1191 << 3) + 32);
        if (v1191 != 0) {
            memcpy(v1194, v1192, (uint32_t)v1191 << 3);
        }
        if (v1192 != NULL) {
            sub_144d9c130(((uint64_t)(v1192)));
        }
        v1190->f0xf0a_16 = v1191 + 4;
        v1190->f0xf00_64 = (uint64_t)v1194;
        v1193 = v1190->f0xf08_16;
    }
    v1195 = *(uint64_u *)&local_1f60[32];
    v1190->f0xf08_16 = v1193 + 1;
    *(uint64_u *)(((char *)(v1194)) + ((uint64_t)(uint16_t)v1193 << 3)) = v1195;
    v1189->f0xf6_8 = 1;
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_a40 = local_1f60;
    *(ptr_u *)&local_a40[8] = (void *)sub_140aee410;
    *(ptr_u *)&local_a40[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a40[24] = (void *)sub_140004380;
    v1196 = (struct s_141f28180_463 *)sub_141c86590(local_a40, 0x9f372a42, 0);
    v1197 = *(uint32_u *)v1168 - 1;
    v1198 = ((struct s_141f28180_464 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + (v1197 << 3))));
    v1198->f0xd8_32 = v1198->f0xd8_32 | 0x8000;
    v1199 = (struct s_141f28180_466 *)sub_144f2e340(((void *)(*(uint64_u *)(v1198->f0x80_64 + 32))), v1198->f0x88_32);
    v1200 = v1199->f0xf08_16;
    v1201 = (void *)v1199->f0xf00_64;
    if (v1200 != v1199->f0xf0a_16) {
        v1202 = v1200;
        v1203 = v1201;
    } else {
        v1203 = (void *)sub_144d9c140(8, ((uint64_t)v1200 << 3) + 32);
        if (v1200 != 0) {
            memcpy(v1203, v1201, (uint32_t)v1200 << 3);
        }
        if (v1201 != NULL) {
            sub_144d9c130(((uint64_t)(v1201)));
        }
        v1204 = (void *)local_1f70;
        v1199->f0xf0a_16 = v1200 + 4;
        v1199->f0xf00_64 = (uint64_t)v1203;
        v1202 = v1199->f0xf08_16;
        v1197 = *(uint32_u *)v1204 - 1;
    }
    v1205 = *(uint64_u *)&local_1f60[32];
    v1199->f0xf08_16 = v1202 + 1;
    *(uint64_u *)(((char *)(v1203)) + ((uint64_t)(uint16_t)v1202 << 3)) = v1205;
    v1206 = (void *)local_1f78;
    v1198->f0xf6_8 = 1;
    v1207 = ((struct s_141f28180_467 *)(*(ptr_u *)(*(uint64_u *)v1206 + (v1197 << 3))));
    v1208 = (struct s_141f28180_469 *)sub_144f2e340(((void *)(*(uint64_u *)(v1207->f0x80_64 + 32))), v1207->f0x88_32);
    v1209 = v1208->f0xf08_16;
    v1210 = (void *)v1208->f0xf00_64;
    if (v1209 != v1208->f0xf0a_16) {
        v1211 = v1209;
        v1212 = v1210;
        v1213 = (struct class_146546b40 *)local_1f68;
    } else {
        v1212 = (void *)sub_144d9c140(8, ((uint64_t)v1209 << 3) + 32);
        v1213 = (struct class_146546b40 *)local_1f68;
        if (v1209 != 0) {
            memcpy(v1212, v1210, (uint32_t)v1209 << 3);
        }
        if (v1210 != NULL) {
            sub_144d9c130(((uint64_t)(v1210)));
        }
        v1208->f0xf0a_16 = v1209 + 4;
        v1208->f0xf00_64 = (uint64_t)v1212;
        v1211 = v1208->f0xf08_16;
    }
    v1214 = *(uint64_u *)&local_1f60[80];
    v1208->f0xf08_16 = v1211 + 1;
    *(uint64_u *)(((char *)(v1212)) + ((uint64_t)(uint16_t)v1211 << 3)) = v1214;
    v1207->f0xf6_8 = 1;
    v1196->f0x73_8 = 1;
    *(ptr_u *)local_1f60 = v1213;
    *(ptr_u *)local_a60 = local_1f60;
    *(ptr_u *)&local_a60[8] = (void *)sub_143d75820;
    *(ptr_u *)&local_a60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_a60[24] = (void *)sub_140004380;
    v1215 = (struct s_141f28180_470 *)sub_141c86590(local_a60, 0x54f380ea, 0);
    v1215->f0x73_8 = 1;
    v1216 = v1213->f0x2b88_64;
    if (v1216 != 0) {
        ((fn_t)v1216)(((uint64_t)v1213 + 0x2b57) & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_1f60[208] = v1215;
    v1213->f0x2b78_64 = (uint64_t)sub_143d758a0;
    v1213->f0x2b80_64 = (uint64_t)sub_1422b2820;
    v1213->f0x2b88_64 = (uint64_t)sub_140004380;
    v1213->f0x2bf0_64 = (uint64_t)v1213;
    v1213->f0x2bf8_64 = (uint64_t)v1215;
    v1217 = v1213->f0x3c_32 - 1;
    v1218 = ((struct s_141f28180_471 *)(*(ptr_u *)(v1213->f0x40_64 + (v1217 << 3))));
    v1219 = (struct s_141f28180_473 *)sub_144f2e340(((void *)(*(uint64_u *)(v1218->f0x80_64 + 32))), v1218->f0x88_32);
    v1220 = v1219->f0xf08_16;
    v1221 = (void *)v1219->f0xf00_64;
    if (v1220 != v1219->f0xf0a_16) {
        v1222 = v1220;
        v1223 = v1221;
    } else {
        v1223 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v1220 << 3) + 32, 32);
        if (v1220 != 0) {
            memcpy(v1223, v1221, (uint32_t)v1220 << 3);
        }
        if (v1221 != NULL) {
            sub_144d9c130(((uint64_t)(v1221)));
        }
        v1224 = (void *)local_1f70;
        v1219->f0xf0a_16 = v1220 + 4;
        v1219->f0xf00_64 = (uint64_t)v1223;
        v1222 = v1219->f0xf08_16;
        v1217 = *(uint32_u *)v1224 - 1;
    }
    v1225 = (void *)local_1f78;
    v1219->f0xf08_16 = v1222 + 1;
    *(ptr_u *)(((char *)(v1223)) + ((uint64_t)(uint16_t)v1222 << 3)) = v1196;
    v1218->f0xf6_8 = 1;
    v1226 = ((struct s_141f28180_474 *)(*(ptr_u *)(*(uint64_u *)v1225 + (v1217 << 3))));
    v1227 = (struct s_141f28180_476 *)sub_144f2e340(((void *)(*(uint64_u *)(v1226->f0x80_64 + 32))), v1226->f0x88_32);
    v1228 = v1227->f0xf08_16;
    v1229 = (void *)v1227->f0xf00_64;
    if (v1228 != v1227->f0xf0a_16) {
        v1230 = v1228;
        v1231 = v1229;
        v1232 = (void *)local_1f70;
    } else {
        v1231 = (void *)sub_144d9c140(8, ((uint64_t)v1228 << 3) + 32);
        v1232 = (void *)local_1f70;
        if (v1228 != 0) {
            memcpy(v1231, v1229, (uint32_t)v1228 << 3);
        }
        if (v1229 != NULL) {
            sub_144d9c130(((uint64_t)(v1229)));
        }
        v1227->f0xf0a_16 = v1228 + 4;
        v1227->f0xf00_64 = (uint64_t)v1231;
        v1230 = v1227->f0xf08_16;
        v1217 = *(uint32_u *)v1232 - 1;
    }
    v1233 = *(uint64_u *)&local_1f60[280];
    v1227->f0xf08_16 = v1230 + 1;
    *(uint64_u *)(((char *)(v1231)) + ((uint64_t)(uint16_t)v1230 << 3)) = v1233;
    v1234 = (void *)local_1f78;
    v1226->f0xf6_8 = 1;
    v1235 = ((struct s_141f28180_477 *)(*(ptr_u *)(*(uint64_u *)v1234 + (v1217 << 3))));
    v1236 = (struct s_141f28180_479 *)sub_144f2e340(((void *)(*(uint64_u *)(v1235->f0x80_64 + 32))), v1235->f0x88_32);
    v1237 = v1236->f0xf08_16;
    v1238 = (void *)v1236->f0xf00_64;
    if (v1237 != v1236->f0xf0a_16) {
        v1239 = v1237;
        v1240 = v1238;
    } else {
        v1240 = (void *)sub_144d9c140(8, ((uint64_t)v1237 << 3) + 32);
        if (v1237 != 0) {
            memcpy(v1240, v1238, (uint32_t)v1237 << 3);
        }
        if (v1238 != NULL) {
            sub_144d9c130(((uint64_t)(v1238)));
        }
        v1236->f0xf0a_16 = v1237 + 4;
        v1236->f0xf00_64 = (uint64_t)v1240;
        v1239 = v1236->f0xf08_16;
        v1217 = *(uint32_u *)v1232 - 1;
    }
    v1241 = *(uint64_u *)&local_1f60[136];
    v1236->f0xf08_16 = v1239 + 1;
    *(uint64_u *)(((char *)(v1240)) + ((uint64_t)(uint16_t)v1239 << 3)) = v1241;
    v1242 = (void *)local_1f78;
    v1235->f0xf6_8 = 1;
    v1243 = ((struct s_141f28180_480 *)(*(ptr_u *)(*(uint64_u *)v1242 + (v1217 << 3))));
    v1244 = (struct s_141f28180_482 *)sub_144f2e340(((void *)(*(uint64_u *)(v1243->f0x80_64 + 32))), v1243->f0x88_32);
    v1245 = v1244->f0xf08_16;
    v1246 = (void *)v1244->f0xf00_64;
    if (v1245 != v1244->f0xf0a_16) {
        v1247 = v1245;
        v1248 = v1246;
        v1249 = *(uint64_u *)&local_1f60[208];
    } else {
        v1248 = (void *)sub_144d9c140(8, ((uint64_t)v1245 << 3) + 32);
        v1249 = *(uint64_u *)&local_1f60[208];
        if (v1245 != 0) {
            memcpy(v1248, v1246, (uint32_t)v1245 << 3);
        }
        if (v1246 != NULL) {
            sub_144d9c130(((uint64_t)(v1246)));
        }
        v1244->f0xf0a_16 = v1245 + 4;
        v1244->f0xf00_64 = (uint64_t)v1248;
        v1247 = v1244->f0xf08_16;
    }
    v1250 = *(uint64_u *)&local_1f60[40];
    v1244->f0xf08_16 = v1247 + 1;
    *(uint64_u *)(((char *)(v1248)) + ((uint64_t)(uint16_t)v1247 << 3)) = v1250;
    v1243->f0xf6_8 = 1;
    *(ptr_u *)local_a80 = local_1f60;
    *(ptr_u *)&local_a80[8] = (void *)sub_143d75920;
    *(ptr_u *)&local_a80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a80[24] = (void *)sub_140004380;
    v1251 = (struct s_141c86590_16 *)sub_141c86590(local_a80, 0x835a7af, 0);
    v1252 = (void *)local_1f78;
    v1253 = *(uint32_u *)v1232;
    *(ptr_u *)&local_1f60[40] = v1251;
    v1254 = ((struct s_141f28180_483 *)(*(ptr_u *)(*(uint64_u *)v1252 + ((uint64_t)(v1253 - 1) << 3))));
    v1254->f0xd8_32 = v1254->f0xd8_32 | 0x8000;
    v1255 = (struct s_141f28180_485 *)sub_144f2e340(((void *)(*(uint64_u *)(v1254->f0x80_64 + 32))), v1254->f0x88_32);
    v1256 = v1255->f0xf08_16;
    v1257 = (void *)v1255->f0xf00_64;
    if (v1256 != v1255->f0xf0a_16) {
        v1258 = v1256;
        v1259 = v1257;
    } else {
        v1259 = (void *)sub_144d9c140(8, ((uint64_t)v1256 << 3) + 32);
        if (v1256 != 0) {
            memcpy(v1259, v1257, (uint32_t)v1256 << 3);
        }
        if (v1257 != NULL) {
            sub_144d9c130(((uint64_t)(v1257)));
        }
        v1255->f0xf0a_16 = v1256 + 4;
        v1255->f0xf00_64 = (uint64_t)v1259;
        v1258 = v1255->f0xf08_16;
    }
    v1260 = ((struct s_141f28180_486 *)(*(ptr_u *)&local_1f60[40]));
    v1255->f0xf08_16 = v1258 + 1;
    *(uint64_u *)(((char *)(v1259)) + ((uint64_t)(uint16_t)v1258 << 3)) = v1249;
    v1254->f0xf6_8 = 1;
    v1260->f0x73_8 = 1;
    *(ptr_u *)local_aa0 = local_1f60;
    *(ptr_u *)&local_aa0[8] = (void *)sub_140440690;
    *(ptr_u *)&local_aa0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_aa0[24] = (void *)sub_140004380;
    v1261 = (struct s_141c86590_16 *)sub_141c86590(local_aa0, 0xe1b67912, 0);
    v1262 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[80] = v1261;
    v1263 = *(uint64_u *)(*(uint64_u *)v1262 + ((uint64_t)(*(uint32_u *)v1232 - 1) << 3)) + 232;
    v1264 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v1263));
    if (v1264 != NULL) {
        v1265 = v1264->f0x60_64;
        if (v1265 != 0) {
            ((fn_t)v1265)(((uint64_t)v1264 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1264, 104);
    }
    v1266 = (struct s_141f28180_488 *)sub_144f97130(104);
    if (v1266 != NULL) {
        v1266->f0x50_64 = (uint64_t)sub_143d75930;
        v1266->f0x58_64 = (uint64_t)sub_145955790;
        v1266->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1267 = ((struct s_140147100_32 *)(*(ptr_u *)&local_1f60[80]));
    v1268 = (void *)local_1f78;
    *(ptr_u *)v1263 = v1266;
    v1267->f0x73_8 = 1;
    v1269 = *(uint32_u *)v1232 - 1;
    v1270 = ((struct s_141f28180_490 *)(*(ptr_u *)(*(uint64_u *)v1268 + (v1269 << 3))));
    v1270->f0xd8_32 = v1270->f0xd8_32 | 0x8000;
    v1271 = (struct s_141f28180_492 *)sub_144f2e340(((void *)(*(uint64_u *)(v1270->f0x80_64 + 32))), v1270->f0x88_32);
    v1272 = v1271->f0xf08_16;
    v1273 = (void *)v1271->f0xf00_64;
    if (v1272 != v1271->f0xf0a_16) {
        v1274 = v1272;
        v1275 = v1273;
    } else {
        v1275 = (void *)sub_144d9c140(8, ((uint64_t)v1272 << 3) + 32);
        if (v1272 != 0) {
            memcpy(v1275, v1273, (uint32_t)v1272 << 3);
        }
        if (v1273 != NULL) {
            sub_144d9c130(((uint64_t)(v1273)));
        }
        v1271->f0xf0a_16 = v1272 + 4;
        v1271->f0xf00_64 = (uint64_t)v1275;
        v1274 = v1271->f0xf08_16;
        v1269 = *(uint32_u *)v1232 - 1;
    }
    v1276 = *(uint64_u *)&local_1f60[40];
    v1271->f0xf08_16 = v1274 + 1;
    *(uint64_u *)(((char *)(v1275)) + ((uint64_t)(uint16_t)v1274 << 3)) = v1276;
    v1277 = (void *)local_1f78;
    v1270->f0xf6_8 = 1;
    v1278 = ((struct s_141f28180_493 *)(*(ptr_u *)(*(uint64_u *)v1277 + (v1269 << 3))));
    v1279 = (struct s_141f28180_495 *)sub_144f2e340(((void *)(*(uint64_u *)(v1278->f0x80_64 + 32))), v1278->f0x88_32);
    v1280 = v1279->f0xf08_16;
    v1281 = (void *)v1279->f0xf00_64;
    if (v1280 != v1279->f0xf0a_16) {
        v1282 = v1280;
        v1283 = v1281;
    } else {
        v1283 = (void *)sub_144d9c140(8, ((uint64_t)v1280 << 3) + 32);
        if (v1280 != 0) {
            memcpy(v1283, v1281, (uint32_t)v1280 << 3);
        }
        if (v1281 != NULL) {
            sub_144d9c130(((uint64_t)(v1281)));
        }
        v1279->f0xf0a_16 = v1280 + 4;
        v1279->f0xf00_64 = (uint64_t)v1283;
        v1282 = v1279->f0xf08_16;
    }
    v1284 = *(uint64_u *)&local_1f60[48];
    v1279->f0xf08_16 = v1282 + 1;
    *(uint64_u *)(((char *)(v1283)) + ((uint64_t)(uint16_t)v1282 << 3)) = v1284;
    v1278->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(167, 1, 0);
    *(ptr_u *)local_ac0 = local_1f60;
    *(ptr_u *)&local_ac0[8] = (void *)sub_143d75940;
    *(ptr_u *)&local_ac0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_ac0[24] = (void *)sub_140004380;
    v1285 = (struct s_141f28180_496 *)sub_141c86590(local_ac0, 0x246bd542, 0);
    v1286 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1232 - 1) << 3)) + 232;
    v1287 = ((struct s_141e20720_36 *)(*(ptr_u *)v1286));
    if (v1287 != NULL) {
        v1288 = v1287->f0x60_64;
        if (v1288 != 0) {
            ((fn_t)v1288)(((uint64_t)v1287 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1287, 104);
    }
    v1289 = (struct s_141f28180_498 *)sub_144f97130(104);
    if (v1289 != NULL) {
        v1289->f0x50_64 = (uint64_t)sub_143d75930;
        v1289->f0x58_64 = (uint64_t)sub_145955790;
        v1289->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1290 = (void *)local_1f78;
    *(ptr_u *)v1286 = v1289;
    v1285->f0x73_8 = 1;
    v1291 = ((struct s_140141730_0 *)(*(ptr_u *)(*(uint64_u *)v1290 + ((uint64_t)(*(uint32_u *)v1232 - 1) << 3))));
    v1291->f0xd8_32 = v1291->f0xd8_32 | 0x8000;
    v1292 = (struct s_141f28180_501 *)sub_144f2e340(((void *)(*(uint64_u *)(v1291->f0x80_64 + 32))), v1291->f0x88_32);
    v1293 = v1292->f0xf08_16;
    v1294 = (void *)v1292->f0xf00_64;
    if (v1293 != v1292->f0xf0a_16) {
        v1295 = v1293;
        v1296 = v1294;
    } else {
        v1296 = (void *)sub_144d9c140(8, ((uint64_t)v1293 << 3) + 32);
        if (v1293 != 0) {
            memcpy(v1296, v1294, (uint32_t)v1293 << 3);
        }
        if (v1294 != NULL) {
            sub_144d9c130(((uint64_t)(v1294)));
        }
        v1292->f0xf0a_16 = v1293 + 4;
        v1292->f0xf00_64 = (uint64_t)v1296;
        v1295 = v1292->f0xf08_16;
    }
    v1297 = *(uint64_u *)&local_1f60[80];
    v1292->f0xf08_16 = v1295 + 1;
    *(uint64_u *)(((char *)(v1296)) + ((uint64_t)(uint16_t)v1295 << 3)) = v1297;
    v1291->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_ae0 = local_1f60;
    *(ptr_u *)&local_ae0[8] = (void *)sub_143d75950;
    *(ptr_u *)&local_ae0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_ae0[24] = (void *)sub_140004380;
    v1298 = (struct s_141f28180_502 *)sub_141c86590(local_ae0, 0xa6c1f5bc, 0);
    v1299 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1232 - 1) << 3)) + 232;
    v1300 = ((struct s_141f28180_504 *)(*(ptr_u *)v1299));
    if (v1300 != NULL) {
        v1301 = v1300->f0x60_64;
        if (v1301 != 0) {
            ((fn_t)v1301)(((uint64_t)v1300 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1300, 104);
    }
    v1302 = (struct s_141f28180_504 *)sub_144f97130(104);
    if (v1302 != NULL) {
        v1302->f0x50_64 = (uint64_t)sub_143d75930;
        v1302->f0x58_64 = (uint64_t)sub_145955790;
        v1302->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1303 = (void *)local_1f78;
    *(ptr_u *)v1299 = v1302;
    v1304 = ((struct s_141f28180_505 *)(*(ptr_u *)(*(uint64_u *)v1303 + ((uint64_t)(*(uint32_u *)v1232 - 1) << 3))));
    v1304->f0xd8_32 = v1304->f0xd8_32 | 0x8400;
    v1298->f0x73_8 = 1;
    v1305 = (struct s_141f28180_507 *)sub_144f2e340(((void *)(*(uint64_u *)(v1304->f0x80_64 + 32))), v1304->f0x88_32);
    v1306 = v1305->f0xf08_16;
    v1307 = (void *)v1305->f0xf00_64;
    *(ptr_u *)&local_1e00[48] = v1298;
    if (v1306 != v1305->f0xf0a_16) {
        v1308 = v1306;
        v1309 = v1307;
    } else {
        v1309 = (void *)sub_144d9c140(8, ((uint64_t)v1306 << 3) + 32);
        if (v1306 != 0) {
            memcpy(v1309, v1307, (uint32_t)v1306 << 3);
        }
        if (v1307 != NULL) {
            sub_144d9c130(((uint64_t)(v1307)));
        }
        v1305->f0xf0a_16 = v1306 + 4;
        v1305->f0xf00_64 = (uint64_t)v1309;
        v1308 = v1305->f0xf08_16;
    }
    v1305->f0xf08_16 = v1308 + 1;
    *(ptr_u *)(((char *)(v1309)) + ((uint64_t)(uint16_t)v1308 << 3)) = v1285;
    v1304->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    sub_1412ec180(291, 1, 0);
    *(ptr_u *)local_b00 = local_1f60;
    *(ptr_u *)&local_b00[8] = (void *)sub_143d75960;
    *(ptr_u *)&local_b00[16] = (void *)sub_140004380;
    *(ptr_u *)&local_b00[24] = (void *)sub_140004380;
    v1310 = (struct s_141f28180_508 *)sub_141c86590(local_b00, 0xf96d0ae3, 0);
    v1311 = (void *)local_1f78;
    v1310->f0x73_8 = 1;
    v1312 = ((struct s_141f28180_509 *)(*(ptr_u *)(*(uint64_u *)v1311 + ((uint64_t)(*(uint32_u *)v1232 - 1) << 3))));
    v1312->f0xd8_32 = v1312->f0xd8_32 | 0x8000;
    v1313 = (struct s_141f28180_511 *)sub_144f2e340(((void *)(*(uint64_u *)(v1312->f0x80_64 + 32))), v1312->f0x88_32);
    v1314 = v1313->f0xf08_16;
    v1315 = (void *)v1313->f0xf00_64;
    *(ptr_u *)&local_1e00[56] = v1285;
    if (v1314 != v1313->f0xf0a_16) {
        v1316 = v1314;
        v1317 = v1315;
    } else {
        v1317 = (void *)sub_144d9c140(8, ((uint64_t)v1314 << 3) + 32);
        if (v1314 != 0) {
            memcpy(v1317, v1315, (uint32_t)v1314 << 3);
        }
        if (v1315 != NULL) {
            sub_144d9c130(((uint64_t)(v1315)));
        }
        v1313->f0xf0a_16 = v1314 + 4;
        v1313->f0xf00_64 = (uint64_t)v1317;
        v1316 = v1313->f0xf08_16;
    }
    v1318 = *(uint64_u *)&local_1f60[40];
    v1313->f0xf08_16 = v1316 + 1;
    *(uint64_u *)(((char *)(v1317)) + ((uint64_t)(uint16_t)v1316 << 3)) = v1318;
    v1312->f0xf6_8 = 1;
    *(ptr_u *)local_b20 = local_1f60;
    *(ptr_u *)&local_b20[8] = (void *)sub_1404406b0;
    *(ptr_u *)&local_b20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_b20[24] = (void *)sub_140004380;
    v1319 = (struct s_141c86590_16 *)sub_141c86590(local_b20, 0xdfcc81ec, 0);
    v1320 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[104] = v1319;
    v1321 = *(uint64_u *)(*(uint64_u *)v1320 + ((uint64_t)(*(uint32_u *)v1232 - 1) << 3)) + 232;
    v1322 = ((struct s_141ef8b50_47 *)(*(ptr_u *)v1321));
    if (v1322 != NULL) {
        v1323 = v1322->f0x60_64;
        if (v1323 != 0) {
            ((fn_t)v1323)(((uint64_t)v1322 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1322, 104);
    }
    v1324 = (struct s_141f28180_513 *)sub_144f97130(104);
    if (v1324 != NULL) {
        v1324->f0x50_64 = (uint64_t)sub_143d75970;
        v1324->f0x58_64 = (uint64_t)sub_145955790;
        v1324->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1325 = ((struct s_141f28180_514 *)(*(ptr_u *)&local_1f60[104]));
    v1326 = (void *)local_1f78;
    *(ptr_u *)v1321 = v1324;
    v1325->f0x73_8 = 1;
    v1327 = *(uint32_u *)v1232 - 1;
    v1328 = ((struct s_141f28180_515 *)(*(ptr_u *)(*(uint64_u *)v1326 + (v1327 << 3))));
    v1328->f0xd8_32 = v1328->f0xd8_32 | 0x8000;
    v1329 = (struct s_141f28180_517 *)sub_144f2e340(((void *)(*(uint64_u *)(v1328->f0x80_64 + 32))), v1328->f0x88_32);
    v1330 = v1329->f0xf08_16;
    v1331 = (void *)v1329->f0xf00_64;
    if (v1330 != v1329->f0xf0a_16) {
        v1332 = v1330;
        v1333 = v1331;
    } else {
        v1333 = (void *)sub_144d9c140(8, ((uint64_t)v1330 << 3) + 32);
        if (v1330 != 0) {
            memcpy(v1333, v1331, (uint32_t)v1330 << 3);
        }
        if (v1331 != NULL) {
            sub_144d9c130(((uint64_t)(v1331)));
        }
        v1334 = (void *)local_1f70;
        v1329->f0xf0a_16 = v1330 + 4;
        v1329->f0xf00_64 = (uint64_t)v1333;
        v1332 = v1329->f0xf08_16;
        v1327 = *(uint32_u *)v1334 - 1;
    }
    v1335 = *(uint64_u *)&local_1f60[40];
    v1329->f0xf08_16 = v1332 + 1;
    *(uint64_u *)(((char *)(v1333)) + ((uint64_t)(uint16_t)v1332 << 3)) = v1335;
    v1336 = (void *)local_1f78;
    v1328->f0xf6_8 = 1;
    v1337 = ((struct s_141f28180_518 *)(*(ptr_u *)(*(uint64_u *)v1336 + (v1327 << 3))));
    v1338 = (struct s_141f28180_520 *)sub_144f2e340(((void *)(*(uint64_u *)(v1337->f0x80_64 + 32))), v1337->f0x88_32);
    v1339 = v1338->f0xf08_16;
    v1340 = (void *)v1338->f0xf00_64;
    if (v1339 != v1338->f0xf0a_16) {
        v1341 = v1339;
        v1342 = v1340;
        v1343 = (struct class_146546b40 *)local_1f68;
    } else {
        v1342 = (void *)sub_144d9c140(8, ((uint64_t)v1339 << 3) + 32);
        v1343 = (struct class_146546b40 *)local_1f68;
        if (v1339 != 0) {
            memcpy(v1342, v1340, (uint32_t)v1339 << 3);
        }
        if (v1340 != NULL) {
            sub_144d9c130(((uint64_t)(v1340)));
        }
        v1338->f0xf0a_16 = v1339 + 4;
        v1338->f0xf00_64 = (uint64_t)v1342;
        v1341 = v1338->f0xf08_16;
    }
    v1338->f0xf08_16 = v1341 + 1;
    *(ptr_u *)(((char *)(v1342)) + ((uint64_t)(uint16_t)v1341 << 3)) = v1310;
    v1337->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    sub_1401467d0(((void *)(v1343->f0xb8_64)), ((void *)(*(uint64_u *)&local_1f60[88])), ((void *)(*(uint64_u *)&local_1f60[104])));
    *(ptr_u *)local_b40 = local_1f60;
    *(ptr_u *)&local_b40[8] = (void *)sub_143d75980;
    *(ptr_u *)&local_b40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_b40[24] = (void *)sub_140004380;
    v1344 = (struct s_141c86590_16 *)sub_141c86590(local_b40, 0x5b7946d8, 0);
    v1345 = (void *)local_1f70;
    v1346 = *(uint64_u *)(v1343->f0x40_64 + ((uint64_t)(v1343->f0x3c_32 - 1) << 3)) + 232;
    v1347 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v1346));
    if (v1347 != NULL) {
        v1348 = v1347->f0x60_64;
        if (v1348 != 0) {
            ((fn_t)v1348)(((uint64_t)v1347 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1347, 104);
    }
    v1349 = (struct s_141f28180_522 *)sub_144f97130(104);
    if (v1349 != NULL) {
        v1349->f0x50_64 = (uint64_t)sub_143d75990;
        v1349->f0x58_64 = (uint64_t)sub_145955790;
        v1349->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1346 = v1349;
    v1350 = (void *)local_1f78;
    *(uint8_t *)(*(uint64_u *)&local_1f60[104] + 115) = 1;
    v1351 = ((struct s_141f28180_524 *)(*(ptr_u *)(*(uint64_u *)v1350 + ((uint64_t)(*(uint32_u *)v1345 - 1) << 3))));
    v1351->f0xd8_32 = v1351->f0xd8_32 | 0x8000;
    v1352 = (struct s_141f28180_526 *)sub_144f2e340(((void *)(*(uint64_u *)(v1351->f0x80_64 + 32))), v1351->f0x88_32);
    v1353 = v1352->f0xf08_16;
    v1354 = (void *)v1352->f0xf00_64;
    if (v1353 != v1352->f0xf0a_16) {
        v1355 = v1353;
        v1356 = v1354;
    } else {
        v1356 = (void *)sub_144d9c140(8, ((uint64_t)v1353 << 3) + 32);
        if (v1353 != 0) {
            memcpy(v1356, v1354, (uint32_t)v1353 << 3);
        }
        if (v1354 != NULL) {
            sub_144d9c130(((uint64_t)(v1354)));
        }
        v1352->f0xf0a_16 = v1353 + 4;
        v1352->f0xf00_64 = (uint64_t)v1356;
        v1355 = v1352->f0xf08_16;
    }
    v1357 = *(uint64_u *)&local_1f60[104];
    v1352->f0xf08_16 = v1355 + 1;
    *(uint64_u *)(((char *)(v1356)) + ((uint64_t)(uint16_t)v1355 << 3)) = v1357;
    v1351->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_b60 = local_1f60;
    *(ptr_u *)&local_b60[8] = (void *)sub_143d759a0;
    *(ptr_u *)&local_b60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_b60[24] = (void *)sub_140004380;
    v1358 = (struct s_141f28180_527 *)sub_141c86590(local_b60, 0xde8d76bd, 0);
    v1359 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1345 - 1) << 3)) + 232;
    v1360 = ((struct s_140147100_32 *)(*(ptr_u *)v1359));
    if (v1360 != NULL) {
        v1361 = v1360->f0x60_64;
        if (v1361 != 0) {
            ((fn_t)v1361)(((uint64_t)v1360 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1360, 104);
    }
    v1362 = (struct s_141f28180_529 *)sub_144f97130(104);
    if (v1362 != NULL) {
        v1362->f0x50_64 = (uint64_t)sub_143d75970;
        v1362->f0x58_64 = (uint64_t)sub_145955790;
        v1362->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1363 = (void *)local_1f78;
    *(ptr_u *)v1359 = v1362;
    v1358->f0x73_8 = 1;
    v1364 = *(uint32_u *)v1345 - 1;
    v1365 = ((struct s_141f28180_530 *)(*(ptr_u *)(*(uint64_u *)v1363 + (v1364 << 3))));
    v1365->f0xd8_32 = v1365->f0xd8_32 | 0x8000;
    v1366 = (struct s_141f28180_532 *)sub_144f2e340(((void *)(*(uint64_u *)(v1365->f0x80_64 + 32))), v1365->f0x88_32);
    v1367 = v1366->f0xf08_16;
    v1368 = (void *)v1366->f0xf00_64;
    if (v1367 != v1366->f0xf0a_16) {
        v1369 = v1367;
        v1370 = v1368;
    } else {
        v1370 = (void *)sub_144d9c140(8, ((uint64_t)v1367 << 3) + 32);
        if (v1367 != 0) {
            memcpy(v1370, v1368, (uint32_t)v1367 << 3);
        }
        if (v1368 != NULL) {
            sub_144d9c130(((uint64_t)(v1368)));
        }
        v1371 = (void *)local_1f70;
        v1366->f0xf0a_16 = v1367 + 4;
        v1366->f0xf00_64 = (uint64_t)v1370;
        v1369 = v1366->f0xf08_16;
        v1364 = *(uint32_u *)v1371 - 1;
    }
    v1372 = *(uint64_u *)&local_1f60[104];
    v1366->f0xf08_16 = v1369 + 1;
    *(uint64_u *)(((char *)(v1370)) + ((uint64_t)(uint16_t)v1369 << 3)) = v1372;
    v1373 = (void *)local_1f78;
    v1365->f0xf6_8 = 1;
    v1374 = ((struct s_141f28180_533 *)(*(ptr_u *)(*(uint64_u *)v1373 + (v1364 << 3))));
    v1375 = (struct s_141f28180_535 *)sub_144f2e340(((void *)(*(uint64_u *)(v1374->f0x80_64 + 32))), v1374->f0x88_32);
    v1376 = v1375->f0xf08_16;
    v1377 = (void *)v1375->f0xf00_64;
    if (v1376 != v1375->f0xf0a_16) {
        v1378 = v1376;
        v1379 = v1377;
        v1380 = (void *)local_1f70;
    } else {
        v1379 = (void *)sub_144d9c140(8, ((uint64_t)v1376 << 3) + 32);
        v1380 = (void *)local_1f70;
        if (v1376 != 0) {
            memcpy(v1379, v1377, (uint32_t)v1376 << 3);
        }
        if (v1377 != NULL) {
            sub_144d9c130(((uint64_t)(v1377)));
        }
        v1375->f0xf0a_16 = v1376 + 4;
        v1375->f0xf00_64 = (uint64_t)v1379;
        v1378 = v1375->f0xf08_16;
    }
    v1375->f0xf08_16 = v1378 + 1;
    *(ptr_u *)(((char *)(v1379)) + ((uint64_t)(uint16_t)v1378 << 3)) = v1344;
    v1374->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_b80 = local_1f60;
    *(ptr_u *)&local_b80[8] = (void *)sub_143d759b0;
    *(ptr_u *)&local_b80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_b80[24] = (void *)sub_140004380;
    v1381 = (struct s_141f28180_536 *)sub_141c86590(local_b80, 0x909ee8c7, 0);
    v1382 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1380 - 1) << 3)) + 232;
    v1383 = ((struct s_141f04cd0_670 *)(*(ptr_u *)v1382));
    if (v1383 != NULL) {
        v1384 = v1383->f0x60_64;
        if (v1384 != 0) {
            ((fn_t)v1384)(((uint64_t)v1383 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1383, 104);
    }
    v1385 = (struct s_141f28180_538 *)sub_144f97130(104);
    if (v1385 != NULL) {
        v1385->f0x50_64 = (uint64_t)sub_143d759c0;
        v1385->f0x58_64 = (uint64_t)sub_145955790;
        v1385->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1386 = (void *)local_1f78;
    *(ptr_u *)v1382 = v1385;
    v1381->f0x73_8 = 1;
    v1387 = ((struct s_141f28180_539 *)(*(ptr_u *)(*(uint64_u *)v1386 + ((uint64_t)(*(uint32_u *)v1380 - 1) << 3))));
    v1387->f0xd8_32 = v1387->f0xd8_32 | 0x8000;
    v1388 = (struct s_141f28180_541 *)sub_144f2e340(((void *)(*(uint64_u *)(v1387->f0x80_64 + 32))), v1387->f0x88_32);
    v1389 = v1388->f0xf08_16;
    v1390 = (void *)v1388->f0xf00_64;
    if (v1389 != v1388->f0xf0a_16) {
        v1391 = v1389;
        v1392 = v1390;
    } else {
        v1392 = (void *)sub_144d9c140(8, ((uint64_t)v1389 << 3) + 32);
        if (v1389 != 0) {
            memcpy(v1392, v1390, (uint32_t)v1389 << 3);
        }
        if (v1390 != NULL) {
            sub_144d9c130(((uint64_t)(v1390)));
        }
        v1388->f0xf0a_16 = v1389 + 4;
        v1388->f0xf00_64 = (uint64_t)v1392;
        v1391 = v1388->f0xf08_16;
    }
    v1393 = *(uint64_u *)&local_1f60[40];
    v1388->f0xf08_16 = v1391 + 1;
    *(uint64_u *)(((char *)(v1392)) + ((uint64_t)(uint16_t)v1391 << 3)) = v1393;
    v1387->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_ba0 = local_1f60;
    *(ptr_u *)&local_ba0[8] = (void *)sub_143d759d0;
    *(ptr_u *)&local_ba0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_ba0[24] = (void *)sub_140004380;
    v1394 = (struct s_141f28180_542 *)sub_141c86590(local_ba0, 0x310af8c5, 0);
    v1395 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1380 - 1) << 3)) + 232;
    v1396 = ((struct s_141f04cd0_670 *)(*(ptr_u *)v1395));
    if (v1396 != NULL) {
        v1397 = v1396->f0x60_64;
        if (v1397 != 0) {
            ((fn_t)v1397)(((uint64_t)v1396 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1396, 104);
    }
    v1398 = (struct s_141f28180_544 *)sub_144f97130(104);
    if (v1398 != NULL) {
        v1398->f0x50_64 = (uint64_t)sub_143d759c0;
        v1398->f0x58_64 = (uint64_t)sub_145955790;
        v1398->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1399 = (void *)local_1f78;
    *(ptr_u *)v1395 = v1398;
    v1394->f0x73_8 = 1;
    v1400 = ((struct s_141f28180_545 *)(*(ptr_u *)(*(uint64_u *)v1399 + ((uint64_t)(*(uint32_u *)v1380 - 1) << 3))));
    v1400->f0xd8_32 = v1400->f0xd8_32 | 0x8000;
    v1401 = (struct s_141f28180_547 *)sub_144f2e340(((void *)(*(uint64_u *)(v1400->f0x80_64 + 32))), v1400->f0x88_32);
    v1402 = v1401->f0xf08_16;
    v1403 = (void *)v1401->f0xf00_64;
    if (v1402 != v1401->f0xf0a_16) {
        v1404 = v1402;
        v1405 = v1403;
    } else {
        v1405 = (void *)sub_144d9c140(8, ((uint64_t)v1402 << 3) + 32);
        if (v1402 != 0) {
            memcpy(v1405, v1403, (uint32_t)v1402 << 3);
        }
        if (v1403 != NULL) {
            sub_144d9c130(((uint64_t)(v1403)));
        }
        v1401->f0xf0a_16 = v1402 + 4;
        v1401->f0xf00_64 = (uint64_t)v1405;
        v1404 = v1401->f0xf08_16;
    }
    v1401->f0xf08_16 = v1404 + 1;
    *(ptr_u *)(((char *)(v1405)) + ((uint64_t)(uint16_t)v1404 << 3)) = v1381;
    v1400->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_bc0 = local_1f60;
    *(ptr_u *)&local_bc0[8] = (void *)sub_143d759e0;
    *(ptr_u *)&local_bc0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_bc0[24] = (void *)sub_140004380;
    v1406 = (struct s_141f28180_548 *)sub_141c86590(local_bc0, 0xe4a8bac6, 0);
    v1407 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1380 - 1) << 3)) + 232;
    v1408 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1407));
    if (v1408 != NULL) {
        v1409 = v1408->f0x60_64;
        if (v1409 != 0) {
            ((fn_t)v1409)(((uint64_t)v1408 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1408, 104);
    }
    *(ptr_u *)&local_1f60[152] = v1381;
    v1410 = (struct s_141f28180_550 *)sub_144f97130(104);
    if (v1410 != NULL) {
        v1410->f0x50_64 = (uint64_t)sub_143d759f0;
        v1410->f0x58_64 = (uint64_t)sub_145955790;
        v1410->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1411 = (void *)local_1f78;
    *(ptr_u *)v1407 = v1410;
    v1406->f0x73_8 = 1;
    *(ptr_u *)&local_1f60[304] = v1406;
    v1412 = *(uint32_u *)v1380 - 1;
    v1413 = ((struct s_141f28180_551 *)(*(ptr_u *)(*(uint64_u *)v1411 + (v1412 << 3))));
    v1413->f0xd8_32 = v1413->f0xd8_32 | 0x8000;
    v1414 = (struct s_141f28180_553 *)sub_144f2e340(((void *)(*(uint64_u *)(v1413->f0x80_64 + 32))), v1413->f0x88_32);
    v1415 = v1414->f0xf08_16;
    v1416 = (void *)v1414->f0xf00_64;
    if (v1415 != v1414->f0xf0a_16) {
        v1417 = v1415;
        v1418 = v1416;
    } else {
        v1418 = (void *)sub_144d9c140(8, ((uint64_t)v1415 << 3) + 32);
        if (v1415 != 0) {
            memcpy(v1418, v1416, (uint32_t)v1415 << 3);
        }
        if (v1416 != NULL) {
            sub_144d9c130(((uint64_t)(v1416)));
        }
        v1419 = (void *)local_1f70;
        v1414->f0xf0a_16 = v1415 + 4;
        v1414->f0xf00_64 = (uint64_t)v1418;
        v1417 = v1414->f0xf08_16;
        v1412 = *(uint32_u *)v1419 - 1;
    }
    v1420 = *(uint64_u *)&local_1f60[40];
    v1414->f0xf08_16 = v1417 + 1;
    *(uint64_u *)(((char *)(v1418)) + ((uint64_t)(uint16_t)v1417 << 3)) = v1420;
    v1421 = (void *)local_1f78;
    v1413->f0xf6_8 = 1;
    v1422 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(*(uint64_u *)v1421 + (v1412 << 3))));
    v1423 = (struct s_141f28180_556 *)sub_144f2e340(((void *)(*(uint64_u *)(v1422->f0x80_64 + 32))), v1422->f0x88_32);
    v1424 = v1423->f0xf08_16;
    v1425 = (void *)v1423->f0xf00_64;
    if (v1424 != v1423->f0xf0a_16) {
        v1426 = v1424;
        v1427 = v1425;
        v1428 = (void *)local_1f70;
    } else {
        v1427 = (void *)sub_144d9c140(8, ((uint64_t)v1424 << 3) + 32);
        v1428 = (void *)local_1f70;
        if (v1424 != 0) {
            memcpy(v1427, v1425, (uint32_t)v1424 << 3);
        }
        if (v1425 != NULL) {
            sub_144d9c130(((uint64_t)(v1425)));
        }
        v1423->f0xf0a_16 = v1424 + 4;
        v1423->f0xf00_64 = (uint64_t)v1427;
        v1426 = v1423->f0xf08_16;
    }
    v1429 = *(uint64_u *)&local_1f60[48];
    v1423->f0xf08_16 = v1426 + 1;
    *(uint64_u *)(((char *)(v1427)) + ((uint64_t)(uint16_t)v1426 << 3)) = v1429;
    v1422->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    sub_1412ec180(291, 1, 0);
    *(ptr_u *)local_be0 = local_1f60;
    *(ptr_u *)&local_be0[8] = (void *)sub_143d75a00;
    *(ptr_u *)&local_be0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_be0[24] = (void *)sub_140004380;
    v1430 = (struct s_141f28180_557 *)sub_141c86590(local_be0, 0xd078b4db, 0);
    v1431 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1428 - 1) << 3)) + 232;
    v1432 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1431));
    if (v1432 != NULL) {
        v1433 = v1432->f0x60_64;
        if (v1433 != 0) {
            ((fn_t)v1433)(((uint64_t)v1432 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1432, 104);
    }
    v1434 = (struct s_141f28180_559 *)sub_144f97130(104);
    if (v1434 != NULL) {
        v1434->f0x50_64 = (uint64_t)sub_143d75a10;
        v1434->f0x58_64 = (uint64_t)sub_145955790;
        v1434->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1435 = (void *)local_1f78;
    *(ptr_u *)v1431 = v1434;
    v1430->f0x73_8 = 1;
    v1436 = *(uint32_u *)v1428 - 1;
    v1437 = ((struct s_141f28180_560 *)(*(ptr_u *)(*(uint64_u *)v1435 + (v1436 << 3))));
    v1437->f0xd8_32 = v1437->f0xd8_32 | 0x8000;
    v1438 = (struct s_141f28180_562 *)sub_144f2e340(((void *)(*(uint64_u *)(v1437->f0x80_64 + 32))), v1437->f0x88_32);
    v1439 = v1438->f0xf08_16;
    v1440 = (void *)v1438->f0xf00_64;
    if (v1439 != v1438->f0xf0a_16) {
        v1441 = v1439;
        v1442 = v1440;
    } else {
        v1442 = (void *)sub_144d9c140(8, ((uint64_t)v1439 << 3) + 32);
        if (v1439 != 0) {
            memcpy(v1442, v1440, (uint32_t)v1439 << 3);
        }
        v1443 = (void *)local_1f70;
        if (v1440 != NULL) {
            sub_144d9c130(((uint64_t)(v1440)));
        }
        v1438->f0xf0a_16 = v1439 + 4;
        v1438->f0xf00_64 = (uint64_t)v1442;
        v1441 = v1438->f0xf08_16;
        v1436 = *(uint32_u *)v1443 - 1;
    }
    v1444 = *(uint64_u *)&local_1f60[40];
    v1438->f0xf08_16 = v1441 + 1;
    *(uint64_u *)(((char *)(v1442)) + ((uint64_t)(uint16_t)v1441 << 3)) = v1444;
    v1445 = (void *)local_1f78;
    v1437->f0xf6_8 = 1;
    v1446 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(*(uint64_u *)v1445 + (v1436 << 3))));
    v1447 = (struct s_141f28180_565 *)sub_144f2e340(((void *)(*(uint64_u *)(v1446->f0x80_64 + 32))), v1446->f0x88_32);
    v1448 = v1447->f0xf08_16;
    v1449 = (void *)v1447->f0xf00_64;
    if (v1448 != v1447->f0xf0a_16) {
        v1450 = v1448;
        v1451 = v1449;
        v1452 = (void *)local_1f70;
    } else {
        v1451 = (void *)sub_144d9c140(8, ((uint64_t)v1448 << 3) + 32);
        v1452 = (void *)local_1f70;
        if (v1448 != 0) {
            memcpy(v1451, v1449, (uint32_t)v1448 << 3);
        }
        if (v1449 != NULL) {
            sub_144d9c130(((uint64_t)(v1449)));
        }
        v1447->f0xf0a_16 = v1448 + 4;
        v1447->f0xf00_64 = (uint64_t)v1451;
        v1450 = v1447->f0xf08_16;
    }
    v1453 = *(uint64_u *)&local_1f60[48];
    v1447->f0xf08_16 = v1450 + 1;
    *(uint64_u *)(((char *)(v1451)) + ((uint64_t)(uint16_t)v1450 << 3)) = v1453;
    v1446->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    sub_1412ec180(291, 1, 0);
    *(ptr_u *)local_c00 = local_1f60;
    *(ptr_u *)&local_c00[8] = (void *)sub_143d75a20;
    *(ptr_u *)&local_c00[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c00[24] = (void *)sub_140004380;
    v1454 = (struct s_141f28180_566 *)sub_141c86590(local_c00, 0xcdc3ed6a, 0);
    v1455 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1452 - 1) << 3)) + 232;
    v1456 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1455));
    if (v1456 != NULL) {
        v1457 = v1456->f0x60_64;
        if (v1457 != 0) {
            ((fn_t)v1457)(((uint64_t)v1456 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1456, 104);
    }
    v1458 = (struct s_141f28180_568 *)sub_144f97130(104);
    if (v1458 != NULL) {
        v1458->f0x50_64 = (uint64_t)sub_143d75a30;
        v1458->f0x58_64 = (uint64_t)sub_145955790;
        v1458->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1459 = (void *)local_1f78;
    *(ptr_u *)v1455 = v1458;
    v1454->f0x73_8 = 1;
    v1460 = *(uint32_u *)v1452 - 1;
    v1461 = ((struct s_141f28180_526 *)(*(ptr_u *)(*(uint64_u *)v1459 + (v1460 << 3))));
    v1461->f0xd8_32 = v1461->f0xd8_32 | 0x8000;
    v1462 = (struct s_141f28180_571 *)sub_144f2e340(((void *)(*(uint64_u *)(v1461->f0x80_64 + 32))), v1461->f0x88_32);
    v1463 = v1462->f0xf08_16;
    v1464 = (void *)v1462->f0xf00_64;
    if (v1463 != v1462->f0xf0a_16) {
        v1465 = v1463;
        v1466 = v1464;
    } else {
        v1466 = (void *)sub_144d9c140(8, ((uint64_t)v1463 << 3) + 32);
        if (v1463 != 0) {
            memcpy(v1466, v1464, (uint32_t)v1463 << 3);
        }
        if (v1464 != NULL) {
            sub_144d9c130(((uint64_t)(v1464)));
        }
        v1467 = (void *)local_1f70;
        v1462->f0xf0a_16 = v1463 + 4;
        v1462->f0xf00_64 = (uint64_t)v1466;
        v1465 = v1462->f0xf08_16;
        v1460 = *(uint32_u *)v1467 - 1;
    }
    v1468 = *(uint64_u *)&local_1f60[152];
    v1462->f0xf08_16 = v1465 + 1;
    *(uint64_u *)(((char *)(v1466)) + ((uint64_t)(uint16_t)v1465 << 3)) = v1468;
    v1469 = (void *)local_1f78;
    v1461->f0xf6_8 = 1;
    v1470 = ((struct s_141f28180_572 *)(*(ptr_u *)(*(uint64_u *)v1469 + (v1460 << 3))));
    v1471 = (struct s_141f28180_574 *)sub_144f2e340(((void *)(*(uint64_u *)(v1470->f0x80_64 + 32))), v1470->f0x88_32);
    v1472 = v1471->f0xf08_16;
    v1473 = (void *)v1471->f0xf00_64;
    if (v1472 != v1471->f0xf0a_16) {
        v1474 = v1472;
        v1475 = v1473;
    } else {
        v1475 = (void *)sub_144d9c140(8, ((uint64_t)v1472 << 3) + 32);
        if (v1472 != 0) {
            memcpy(v1475, v1473, (uint32_t)v1472 << 3);
        }
        if (v1473 != NULL) {
            sub_144d9c130(((uint64_t)(v1473)));
        }
        v1476 = (void *)local_1f70;
        v1471->f0xf0a_16 = v1472 + 4;
        v1471->f0xf00_64 = (uint64_t)v1475;
        v1474 = v1471->f0xf08_16;
        v1460 = *(uint32_u *)v1476 - 1;
    }
    v1477 = *(uint64_u *)&local_1f60[80];
    v1471->f0xf08_16 = v1474 + 1;
    *(uint64_u *)(((char *)(v1475)) + ((uint64_t)(uint16_t)v1474 << 3)) = v1477;
    v1478 = (void *)local_1f78;
    v1470->f0xf6_8 = 1;
    v1479 = ((struct s_141f128f0_1163 *)(*(ptr_u *)(*(uint64_u *)v1478 + (v1460 << 3))));
    v1480 = (struct s_141f28180_577 *)sub_144f2e340(((void *)(*(uint64_u *)(v1479->f0x80_64 + 32))), v1479->f0x88_32);
    v1481 = v1480->f0xf08_16;
    v1482 = (void *)v1480->f0xf00_64;
    if (v1481 != v1480->f0xf0a_16) {
        v1483 = v1481;
        v1484 = v1482;
        v1485 = (void *)local_1f70;
    } else {
        v1484 = (void *)sub_144d9c140(8, ((uint64_t)v1481 << 3) + 32);
        v1485 = (void *)local_1f70;
        if (v1481 != 0) {
            memcpy(v1484, v1482, (uint32_t)v1481 << 3);
        }
        if (v1482 != NULL) {
            sub_144d9c130(((uint64_t)(v1482)));
        }
        v1480->f0xf0a_16 = v1481 + 4;
        v1480->f0xf00_64 = (uint64_t)v1484;
        v1483 = v1480->f0xf08_16;
    }
    v1480->f0xf08_16 = v1483 + 1;
    *(ptr_u *)(((char *)(v1484)) + ((uint64_t)(uint16_t)v1483 << 3)) = v1430;
    v1479->f0xf6_8 = 1;
    *(ptr_u *)local_c20 = local_1f60;
    *(ptr_u *)&local_c20[8] = (void *)sub_143d75a40;
    *(ptr_u *)&local_c20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c20[24] = (void *)sub_140004380;
    v1486 = (struct s_141f28180_578 *)sub_141c86590(local_c20, 0xe6bbc55, 0);
    v1487 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3)) + 232;
    v1488 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1487));
    if (v1488 != NULL) {
        v1489 = v1488->f0x60_64;
        if (v1489 != 0) {
            ((fn_t)v1489)(((uint64_t)v1488 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1488, 104);
    }
    v1490 = (struct s_141f28180_580 *)sub_144f97130(104);
    if (v1490 != NULL) {
        v1490->f0x50_64 = (uint64_t)sub_143d759f0;
        v1490->f0x58_64 = (uint64_t)sub_145955790;
        v1490->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1491 = (void *)local_1f78;
    *(ptr_u *)v1487 = v1490;
    v1486->f0x73_8 = 1;
    v1492 = ((struct s_141f28180_581 *)(*(ptr_u *)(*(uint64_u *)v1491 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1492->f0xd8_32 = v1492->f0xd8_32 | 0x8000;
    v1493 = (struct s_141f28180_583 *)sub_144f2e340(((void *)(*(uint64_u *)(v1492->f0x80_64 + 32))), v1492->f0x88_32);
    v1494 = v1493->f0xf08_16;
    v1495 = (void *)v1493->f0xf00_64;
    if (v1494 != v1493->f0xf0a_16) {
        v1496 = v1494;
        v1497 = v1495;
    } else {
        v1497 = (void *)sub_144d9c140(8, ((uint64_t)v1494 << 3) + 32);
        if (v1494 != 0) {
            memcpy(v1497, v1495, (uint32_t)v1494 << 3);
        }
        if (v1495 != NULL) {
            sub_144d9c130(((uint64_t)(v1495)));
        }
        v1493->f0xf0a_16 = v1494 + 4;
        v1493->f0xf00_64 = (uint64_t)v1497;
        v1496 = v1493->f0xf08_16;
    }
    v1498 = *(uint64_u *)&local_1f60[304];
    v1493->f0xf08_16 = v1496 + 1;
    *(uint64_u *)(((char *)(v1497)) + ((uint64_t)(uint16_t)v1496 << 3)) = v1498;
    v1492->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_c40 = local_1f60;
    *(ptr_u *)&local_c40[8] = (void *)sub_143d75a50;
    *(ptr_u *)&local_c40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c40[24] = (void *)sub_140004380;
    v1499 = (struct s_141f28180_584 *)sub_141c86590(local_c40, 0x1adada1b, 0);
    v1500 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3)) + 232;
    v1501 = ((struct s_141e20720_36 *)(*(ptr_u *)v1500));
    if (v1501 != NULL) {
        v1502 = v1501->f0x60_64;
        if (v1502 != 0) {
            ((fn_t)v1502)(((uint64_t)v1501 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1501, 104);
    }
    v1503 = (struct s_141f28180_586 *)sub_144f97130(104);
    if (v1503 != NULL) {
        v1503->f0x50_64 = (uint64_t)sub_143d75a10;
        v1503->f0x58_64 = (uint64_t)sub_145955790;
        v1503->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1504 = (void *)local_1f78;
    *(ptr_u *)v1500 = v1503;
    v1499->f0x73_8 = 1;
    v1505 = ((struct s_141f128f0_1170 *)(*(ptr_u *)(*(uint64_u *)v1504 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1505->f0xd8_32 = v1505->f0xd8_32 | 0x8000;
    v1506 = (struct s_141f28180_589 *)sub_144f2e340(((void *)(*(uint64_u *)(v1505->f0x80_64 + 32))), v1505->f0x88_32);
    v1507 = v1506->f0xf08_16;
    v1508 = (void *)v1506->f0xf00_64;
    if (v1507 != v1506->f0xf0a_16) {
        v1509 = v1507;
        v1510 = v1508;
    } else {
        v1510 = (void *)sub_144d9c140(8, ((uint64_t)v1507 << 3) + 32);
        if (v1507 != 0) {
            memcpy(v1510, v1508, (uint32_t)v1507 << 3);
        }
        if (v1508 != NULL) {
            sub_144d9c130(((uint64_t)(v1508)));
        }
        v1506->f0xf0a_16 = v1507 + 4;
        v1506->f0xf00_64 = (uint64_t)v1510;
        v1509 = v1506->f0xf08_16;
    }
    v1506->f0xf08_16 = v1509 + 1;
    *(ptr_u *)(((char *)(v1510)) + ((uint64_t)(uint16_t)v1509 << 3)) = v1430;
    v1505->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_c60 = local_1f60;
    *(ptr_u *)&local_c60[8] = (void *)sub_143d75a60;
    *(ptr_u *)&local_c60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c60[24] = (void *)sub_140004380;
    v1511 = (struct s_141f28180_590 *)sub_141c86590(local_c60, 0x55b30f6a, 0);
    v1512 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3)) + 232;
    v1513 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1512));
    if (v1513 != NULL) {
        v1514 = v1513->f0x60_64;
        if (v1514 != 0) {
            ((fn_t)v1514)(((uint64_t)v1513 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1513, 104);
    }
    v1515 = (struct s_141f28180_592 *)sub_144f97130(104);
    if (v1515 != NULL) {
        v1515->f0x50_64 = (uint64_t)sub_143d75a70;
        v1515->f0x58_64 = (uint64_t)sub_145955790;
        v1515->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1516 = (void *)local_1f78;
    *(ptr_u *)v1512 = v1515;
    v1511->f0x73_8 = 1;
    v1517 = ((struct s_141f28180_526 *)(*(ptr_u *)(*(uint64_u *)v1516 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1517->f0xd8_32 = v1517->f0xd8_32 | 0x8000;
    v1518 = (struct s_141f28180_595 *)sub_144f2e340(((void *)(*(uint64_u *)(v1517->f0x80_64 + 32))), v1517->f0x88_32);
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
    v1523 = *(uint64_u *)&local_1f60[40];
    v1518->f0xf08_16 = v1521 + 1;
    *(uint64_u *)(((char *)(v1522)) + ((uint64_t)(uint16_t)v1521 << 3)) = v1523;
    v1517->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_c80 = local_1f60;
    *(ptr_u *)&local_c80[8] = (void *)sub_143d75a80;
    *(ptr_u *)&local_c80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c80[24] = (void *)sub_140004380;
    v1524 = (struct s_141f28180_596 *)sub_141c86590(local_c80, 0xccabc601, 0);
    v1525 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3)) + 232;
    v1526 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1525));
    if (v1526 != NULL) {
        v1527 = v1526->f0x60_64;
        if (v1527 != 0) {
            ((fn_t)v1527)(((uint64_t)v1526 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1526, 104);
    }
    v1528 = (struct s_141f28180_598 *)sub_144f97130(104);
    if (v1528 != NULL) {
        v1528->f0x50_64 = (uint64_t)sub_143d75a70;
        v1528->f0x58_64 = (uint64_t)sub_145955790;
        v1528->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1529 = (void *)local_1f78;
    *(ptr_u *)v1525 = v1528;
    v1524->f0x73_8 = 1;
    v1530 = ((struct s_141f28180_599 *)(*(ptr_u *)(*(uint64_u *)v1529 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1530->f0xd8_32 = v1530->f0xd8_32 | 0x8000;
    v1531 = (struct s_141f28180_601 *)sub_144f2e340(((void *)(*(uint64_u *)(v1530->f0x80_64 + 32))), v1530->f0x88_32);
    v1532 = v1531->f0xf08_16;
    v1533 = (void *)v1531->f0xf00_64;
    if (v1532 != v1531->f0xf0a_16) {
        v1534 = v1532;
        v1535 = v1533;
    } else {
        v1535 = (void *)sub_144d9c140(8, ((uint64_t)v1532 << 3) + 32);
        if (v1532 != 0) {
            memcpy(v1535, v1533, (uint32_t)v1532 << 3);
        }
        if (v1533 != NULL) {
            sub_144d9c130(((uint64_t)(v1533)));
        }
        v1531->f0xf0a_16 = v1532 + 4;
        v1531->f0xf00_64 = (uint64_t)v1535;
        v1534 = v1531->f0xf08_16;
    }
    v1531->f0xf08_16 = v1534 + 1;
    *(ptr_u *)(((char *)(v1535)) + ((uint64_t)(uint16_t)v1534 << 3)) = v1511;
    v1530->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_ca0 = local_1f60;
    *(ptr_u *)&local_ca0[8] = (void *)sub_143d75a90;
    *(ptr_u *)&local_ca0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_ca0[24] = (void *)sub_140004380;
    v1536 = (struct s_141f28180_602 *)sub_141c86590(local_ca0, 0x91ba3165, 0);
    v1537 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3)) + 232;
    v1538 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1537));
    if (v1538 != NULL) {
        v1539 = v1538->f0x60_64;
        if (v1539 != 0) {
            ((fn_t)v1539)(((uint64_t)v1538 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1538, 104);
    }
    v1540 = (struct s_141f28180_604 *)sub_144f97130(104);
    if (v1540 != NULL) {
        v1540->f0x50_64 = (uint64_t)sub_143d75aa0;
        v1540->f0x58_64 = (uint64_t)sub_145955790;
        v1540->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1541 = (void *)local_1f78;
    *(ptr_u *)v1537 = v1540;
    v1536->f0x73_8 = 1;
    v1542 = ((struct s_141f28180_526 *)(*(ptr_u *)(*(uint64_u *)v1541 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1542->f0xd8_32 = v1542->f0xd8_32 | 0x8000;
    v1543 = (struct s_141f28180_607 *)sub_144f2e340(((void *)(*(uint64_u *)(v1542->f0x80_64 + 32))), v1542->f0x88_32);
    v1544 = v1543->f0xf08_16;
    v1545 = (void *)v1543->f0xf00_64;
    if (v1544 != v1543->f0xf0a_16) {
        v1546 = v1544;
        v1547 = v1545;
    } else {
        v1547 = (void *)sub_144d9c140(8, ((uint64_t)v1544 << 3) + 32);
        if (v1544 != 0) {
            memcpy(v1547, v1545, (uint32_t)v1544 << 3);
        }
        if (v1545 != NULL) {
            sub_144d9c130(((uint64_t)(v1545)));
        }
        v1543->f0xf0a_16 = v1544 + 4;
        v1543->f0xf00_64 = (uint64_t)v1547;
        v1546 = v1543->f0xf08_16;
    }
    v1548 = *(uint64_u *)&local_1f60[40];
    v1543->f0xf08_16 = v1546 + 1;
    *(uint64_u *)(((char *)(v1547)) + ((uint64_t)(uint16_t)v1546 << 3)) = v1548;
    v1542->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_cc0 = local_1f60;
    *(ptr_u *)&local_cc0[8] = (void *)sub_143d75ab0;
    *(ptr_u *)&local_cc0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_cc0[24] = (void *)sub_140004380;
    v1549 = (struct s_141f28180_608 *)sub_141c86590(local_cc0, 0x67524464, 0);
    v1550 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3)) + 232;
    v1551 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1550));
    if (v1551 != NULL) {
        v1552 = v1551->f0x60_64;
        if (v1552 != 0) {
            ((fn_t)v1552)(((uint64_t)v1551 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1551, 104);
    }
    v1553 = (struct s_141f28180_610 *)sub_144f97130(104);
    if (v1553 != NULL) {
        v1553->f0x50_64 = (uint64_t)sub_143d75aa0;
        v1553->f0x58_64 = (uint64_t)sub_145955790;
        v1553->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1554 = (void *)local_1f78;
    *(ptr_u *)v1550 = v1553;
    v1549->f0x73_8 = 1;
    v1555 = ((struct s_141f28180_526 *)(*(ptr_u *)(*(uint64_u *)v1554 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1555->f0xd8_32 = v1555->f0xd8_32 | 0x8000;
    v1556 = (struct s_141f28180_613 *)sub_144f2e340(((void *)(*(uint64_u *)(v1555->f0x80_64 + 32))), v1555->f0x88_32);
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
        if (v1558 != NULL) {
            sub_144d9c130(((uint64_t)(v1558)));
        }
        v1556->f0xf0a_16 = v1557 + 4;
        v1556->f0xf00_64 = (uint64_t)v1560;
        v1559 = v1556->f0xf08_16;
    }
    v1556->f0xf08_16 = v1559 + 1;
    *(ptr_u *)(((char *)(v1560)) + ((uint64_t)(uint16_t)v1559 << 3)) = v1536;
    v1555->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_ce0 = local_1f60;
    *(ptr_u *)&local_ce0[8] = (void *)sub_143d75ac0;
    *(ptr_u *)&local_ce0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_ce0[24] = (void *)sub_140004380;
    v1561 = (struct s_141f28180_614 *)sub_141c86590(local_ce0, 0xd12caf0, 0);
    v1562 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3)) + 232;
    v1563 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1562));
    if (v1563 != NULL) {
        v1564 = v1563->f0x60_64;
        if (v1564 != 0) {
            ((fn_t)v1564)(((uint64_t)v1563 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1563, 104);
    }
    v1565 = (struct s_141f28180_616 *)sub_144f97130(104);
    if (v1565 != NULL) {
        v1565->f0x50_64 = (uint64_t)sub_143d75ad0;
        v1565->f0x58_64 = (uint64_t)sub_145955790;
        v1565->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1566 = (void *)local_1f78;
    *(ptr_u *)v1562 = v1565;
    v1561->f0x73_8 = 1;
    v1567 = ((struct s_141f28180_526 *)(*(ptr_u *)(*(uint64_u *)v1566 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1567->f0xd8_32 = v1567->f0xd8_32 | 0x8000;
    v1568 = (struct s_141f28180_619 *)sub_144f2e340(((void *)(*(uint64_u *)(v1567->f0x80_64 + 32))), v1567->f0x88_32);
    v1569 = v1568->f0xf08_16;
    v1570 = (void *)v1568->f0xf00_64;
    if (v1569 != v1568->f0xf0a_16) {
        v1571 = v1569;
        v1572 = v1570;
    } else {
        v1572 = (void *)sub_144d9c140(8, ((uint64_t)v1569 << 3) + 32);
        if (v1569 != 0) {
            memcpy(v1572, v1570, (uint32_t)v1569 << 3);
        }
        if (v1570 != NULL) {
            sub_144d9c130(((uint64_t)(v1570)));
        }
        v1568->f0xf0a_16 = v1569 + 4;
        v1568->f0xf00_64 = (uint64_t)v1572;
        v1571 = v1568->f0xf08_16;
    }
    v1573 = *(uint64_u *)&local_1f60[40];
    v1568->f0xf08_16 = v1571 + 1;
    *(uint64_u *)(((char *)(v1572)) + ((uint64_t)(uint16_t)v1571 << 3)) = v1573;
    v1567->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_d00 = local_1f60;
    *(ptr_u *)&local_d00[8] = (void *)sub_143d75ae0;
    *(ptr_u *)&local_d00[16] = (void *)sub_140004380;
    *(ptr_u *)&local_d00[24] = (void *)sub_140004380;
    v1574 = (struct s_141f28180_620 *)sub_141c86590(local_d00, 0x36cd2a91, 0);
    v1575 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3)) + 232;
    v1576 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1575));
    if (v1576 != NULL) {
        v1577 = v1576->f0x60_64;
        if (v1577 != 0) {
            ((fn_t)v1577)(((uint64_t)v1576 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1576, 104);
    }
    v1578 = (struct s_141f28180_622 *)sub_144f97130(104);
    if (v1578 != NULL) {
        v1578->f0x50_64 = (uint64_t)sub_143d75ad0;
        v1578->f0x58_64 = (uint64_t)sub_145955790;
        v1578->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1579 = (void *)local_1f78;
    *(ptr_u *)v1575 = v1578;
    v1580 = ((struct s_141f28180_526 *)(*(ptr_u *)(*(uint64_u *)v1579 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1580->f0xd8_32 = v1580->f0xd8_32 | 0x8000;
    v1574->f0x73_8 = 1;
    v1581 = (struct s_141f28180_625 *)sub_144f2e340(((void *)(*(uint64_u *)(v1580->f0x80_64 + 32))), v1580->f0x88_32);
    v1582 = v1581->f0xf08_16;
    v1583 = (void *)v1581->f0xf00_64;
    if (v1582 != v1581->f0xf0a_16) {
        v1584 = v1582;
        v1585 = v1583;
    } else {
        v1585 = (void *)sub_144d9c140(8, ((uint64_t)v1582 << 3) + 32);
        if (v1582 != 0) {
            memcpy(v1585, v1583, (uint32_t)v1582 << 3);
        }
        if (v1583 != NULL) {
            sub_144d9c130(((uint64_t)(v1583)));
        }
        v1581->f0xf0a_16 = v1582 + 4;
        v1581->f0xf00_64 = (uint64_t)v1585;
        v1584 = v1581->f0xf08_16;
    }
    v1581->f0xf08_16 = v1584 + 1;
    *(ptr_u *)(((char *)(v1585)) + ((uint64_t)(uint16_t)v1584 << 3)) = v1561;
    v1580->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_d20 = local_1f60;
    *(ptr_u *)&local_d20[8] = (void *)sub_143d75af0;
    *(ptr_u *)&local_d20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_d20[24] = (void *)sub_140004380;
    v1586 = (struct s_141f28180_626 *)sub_141c86590(local_d20, 0x8766f437, 0);
    v1587 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3)) + 232;
    v1588 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1587));
    if (v1588 != NULL) {
        v1589 = v1588->f0x60_64;
        if (v1589 != 0) {
            ((fn_t)v1589)(((uint64_t)v1588 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1588, 104);
    }
    v1590 = (struct s_141f28180_628 *)sub_144f97130(104);
    if (v1590 != NULL) {
        v1590->f0x50_64 = (uint64_t)sub_143d75b00;
        v1590->f0x58_64 = (uint64_t)sub_145955790;
        v1590->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1591 = (void *)local_1f78;
    *(ptr_u *)v1587 = v1590;
    v1586->f0x73_8 = 1;
    v1592 = ((struct s_141f28180_526 *)(*(ptr_u *)(*(uint64_u *)v1591 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1592->f0xd8_32 = v1592->f0xd8_32 | 0x8000;
    v1593 = (struct s_141f28180_631 *)sub_144f2e340(((void *)(*(uint64_u *)(v1592->f0x80_64 + 32))), v1592->f0x88_32);
    v1594 = v1593->f0xf08_16;
    v1595 = (void *)v1593->f0xf00_64;
    if (v1594 != v1593->f0xf0a_16) {
        v1596 = v1594;
        v1597 = v1595;
    } else {
        v1597 = (void *)sub_144d9c140(8, ((uint64_t)v1594 << 3) + 32);
        if (v1594 != 0) {
            memcpy(v1597, v1595, (uint32_t)v1594 << 3);
        }
        if (v1595 != NULL) {
            sub_144d9c130(((uint64_t)(v1595)));
        }
        v1593->f0xf0a_16 = v1594 + 4;
        v1593->f0xf00_64 = (uint64_t)v1597;
        v1596 = v1593->f0xf08_16;
    }
    v1598 = *(uint64_u *)&local_1f60[40];
    v1593->f0xf08_16 = v1596 + 1;
    *(uint64_u *)(((char *)(v1597)) + ((uint64_t)(uint16_t)v1596 << 3)) = v1598;
    v1592->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_d40 = local_1f60;
    *(ptr_u *)&local_d40[8] = (void *)sub_143d75b10;
    *(ptr_u *)&local_d40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_d40[24] = (void *)sub_140004380;
    v1599 = (struct s_141f28180_632 *)sub_141c86590(local_d40, 0xf98eb32c, 0);
    v1600 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3)) + 232;
    v1601 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1600));
    if (v1601 != NULL) {
        v1602 = v1601->f0x60_64;
        if (v1602 != 0) {
            ((fn_t)v1602)(((uint64_t)v1601 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1601, 104);
    }
    v1603 = (struct s_141f28180_634 *)sub_144f97130(104);
    if (v1603 != NULL) {
        v1603->f0x50_64 = (uint64_t)sub_143d75b00;
        v1603->f0x58_64 = (uint64_t)sub_145955790;
        v1603->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1604 = (void *)local_1f78;
    *(ptr_u *)v1600 = v1603;
    v1605 = ((struct s_141f28180_526 *)(*(ptr_u *)(*(uint64_u *)v1604 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1605->f0xd8_32 = v1605->f0xd8_32 | 0x8000;
    v1599->f0x73_8 = 1;
    v1606 = (struct s_141f28180_637 *)sub_144f2e340(((void *)(*(uint64_u *)(v1605->f0x80_64 + 32))), v1605->f0x88_32);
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
        v1606->f0xf0a_16 = v1607 + 4;
        v1606->f0xf00_64 = (uint64_t)v1610;
        v1609 = v1606->f0xf08_16;
    }
    v1606->f0xf08_16 = v1609 + 1;
    *(ptr_u *)(((char *)(v1610)) + ((uint64_t)(uint16_t)v1609 << 3)) = v1586;
    v1605->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_d60 = local_1f60;
    *(ptr_u *)&local_d60[8] = (void *)sub_143d75b20;
    *(ptr_u *)&local_d60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_d60[24] = (void *)sub_140004380;
    v1611 = (struct s_141f28180_638 *)sub_141c86590(local_d60, 0x546233bc, 0);
    v1612 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3)) + 232;
    v1613 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1612));
    if (v1613 != NULL) {
        v1614 = v1613->f0x60_64;
        if (v1614 != 0) {
            ((fn_t)v1614)(((uint64_t)v1613 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1613, 104);
    }
    v1615 = (struct s_141f28180_640 *)sub_144f97130(104);
    if (v1615 != NULL) {
        v1615->f0x50_64 = (uint64_t)sub_143d75b30;
        v1615->f0x58_64 = (uint64_t)sub_145955790;
        v1615->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1616 = (void *)local_1f78;
    *(ptr_u *)v1612 = v1615;
    v1611->f0x73_8 = 1;
    v1617 = ((struct s_141f28180_526 *)(*(ptr_u *)(*(uint64_u *)v1616 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1617->f0xd8_32 = v1617->f0xd8_32 | 0x8000;
    v1618 = (struct s_141f28180_643 *)sub_144f2e340(((void *)(*(uint64_u *)(v1617->f0x80_64 + 32))), v1617->f0x88_32);
    v1619 = v1618->f0xf08_16;
    v1620 = (void *)v1618->f0xf00_64;
    if (v1619 != v1618->f0xf0a_16) {
        v1621 = v1619;
        v1622 = v1620;
    } else {
        v1622 = (void *)sub_144d9c140(8, ((uint64_t)v1619 << 3) + 32);
        if (v1619 != 0) {
            memcpy(v1622, v1620, (uint32_t)v1619 << 3);
        }
        if (v1620 != NULL) {
            sub_144d9c130(((uint64_t)(v1620)));
        }
        v1618->f0xf0a_16 = v1619 + 4;
        v1618->f0xf00_64 = (uint64_t)v1622;
        v1621 = v1618->f0xf08_16;
    }
    v1623 = *(uint64_u *)&local_1f60[40];
    v1618->f0xf08_16 = v1621 + 1;
    *(uint64_u *)(((char *)(v1622)) + ((uint64_t)(uint16_t)v1621 << 3)) = v1623;
    v1617->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_d80 = local_1f60;
    *(ptr_u *)&local_d80[8] = (void *)sub_143d75b40;
    *(ptr_u *)&local_d80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_d80[24] = (void *)sub_140004380;
    v1624 = (struct s_141f28180_644 *)sub_141c86590(local_d80, 0x7f3615e3, 0);
    v1625 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3)) + 232;
    v1626 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1625));
    if (v1626 != NULL) {
        v1627 = v1626->f0x60_64;
        if (v1627 != 0) {
            ((fn_t)v1627)(((uint64_t)v1626 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1626, 104);
    }
    v1628 = (struct s_141f28180_646 *)sub_144f97130(104);
    if (v1628 != NULL) {
        v1628->f0x50_64 = (uint64_t)sub_143d75b30;
        v1628->f0x58_64 = (uint64_t)sub_145955790;
        v1628->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1629 = (void *)local_1f78;
    *(ptr_u *)v1625 = v1628;
    v1624->f0x73_8 = 1;
    v1630 = ((struct s_141f28180_526 *)(*(ptr_u *)(*(uint64_u *)v1629 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1630->f0xd8_32 = v1630->f0xd8_32 | 0x8000;
    v1631 = (struct s_141f28180_649 *)sub_144f2e340(((void *)(*(uint64_u *)(v1630->f0x80_64 + 32))), v1630->f0x88_32);
    v1632 = v1631->f0xf08_16;
    v1633 = (void *)v1631->f0xf00_64;
    if (v1632 != v1631->f0xf0a_16) {
        v1634 = v1632;
        v1635 = v1633;
    } else {
        v1635 = (void *)sub_144d9c140(8, ((uint64_t)v1632 << 3) + 32);
        if (v1632 != 0) {
            memcpy(v1635, v1633, (uint32_t)v1632 << 3);
        }
        if (v1633 != NULL) {
            sub_144d9c130(((uint64_t)(v1633)));
        }
        v1631->f0xf0a_16 = v1632 + 4;
        v1631->f0xf00_64 = (uint64_t)v1635;
        v1634 = v1631->f0xf08_16;
    }
    v1631->f0xf08_16 = v1634 + 1;
    *(ptr_u *)(((char *)(v1635)) + ((uint64_t)(uint16_t)v1634 << 3)) = v1611;
    v1630->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_da0 = local_1f60;
    *(ptr_u *)&local_da0[8] = (void *)sub_143d75b50;
    *(ptr_u *)&local_da0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_da0[24] = (void *)sub_140004380;
    v1636 = (struct s_141f28180_650 *)sub_141c86590(local_da0, 0x5d976b24, 0);
    v1637 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3)) + 232;
    v1638 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1637));
    if (v1638 != NULL) {
        v1639 = v1638->f0x60_64;
        if (v1639 != 0) {
            ((fn_t)v1639)(((uint64_t)v1638 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1638, 104);
    }
    v1640 = (struct s_141f28180_652 *)sub_144f97130(104);
    if (v1640 != NULL) {
        v1640->f0x50_64 = (uint64_t)sub_143d75b60;
        v1640->f0x58_64 = (uint64_t)sub_145955790;
        v1640->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1641 = (void *)local_1f78;
    *(ptr_u *)v1637 = v1640;
    v1636->f0x73_8 = 1;
    v1642 = ((struct s_141f28180_526 *)(*(ptr_u *)(*(uint64_u *)v1641 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1642->f0xd8_32 = v1642->f0xd8_32 | 0x8000;
    v1643 = (struct s_141f28180_655 *)sub_144f2e340(((void *)(*(uint64_u *)(v1642->f0x80_64 + 32))), v1642->f0x88_32);
    v1644 = v1643->f0xf08_16;
    v1645 = (void *)v1643->f0xf00_64;
    if (v1644 != v1643->f0xf0a_16) {
        v1646 = v1644;
        v1647 = v1645;
    } else {
        v1647 = (void *)sub_144d9c140(8, ((uint64_t)v1644 << 3) + 32);
        if (v1644 != 0) {
            memcpy(v1647, v1645, (uint32_t)v1644 << 3);
        }
        if (v1645 != NULL) {
            sub_144d9c130(((uint64_t)(v1645)));
        }
        v1643->f0xf0a_16 = v1644 + 4;
        v1643->f0xf00_64 = (uint64_t)v1647;
        v1646 = v1643->f0xf08_16;
    }
    v1648 = *(uint64_u *)&local_1f60[40];
    v1643->f0xf08_16 = v1646 + 1;
    *(uint64_u *)(((char *)(v1647)) + ((uint64_t)(uint16_t)v1646 << 3)) = v1648;
    v1642->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_dc0 = local_1f60;
    *(ptr_u *)&local_dc0[8] = (void *)sub_143d75b70;
    *(ptr_u *)&local_dc0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_dc0[24] = (void *)sub_140004380;
    v1649 = (struct s_141f28180_656 *)sub_141c86590(local_dc0, 0xed9c40c5, 0);
    v1650 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3)) + 232;
    v1651 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1650));
    if (v1651 != NULL) {
        v1652 = v1651->f0x60_64;
        if (v1652 != 0) {
            ((fn_t)v1652)(((uint64_t)v1651 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1651, 104);
    }
    v1653 = (struct s_141f28180_658 *)sub_144f97130(104);
    if (v1653 != NULL) {
        v1653->f0x50_64 = (uint64_t)sub_143d75b60;
        v1653->f0x58_64 = (uint64_t)sub_145955790;
        v1653->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1654 = (void *)local_1f78;
    *(ptr_u *)v1650 = v1653;
    v1649->f0x73_8 = 1;
    v1655 = ((struct s_141f28180_526 *)(*(ptr_u *)(*(uint64_u *)v1654 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1655->f0xd8_32 = v1655->f0xd8_32 | 0x8000;
    v1656 = (struct s_141f28180_661 *)sub_144f2e340(((void *)(*(uint64_u *)(v1655->f0x80_64 + 32))), v1655->f0x88_32);
    v1657 = v1656->f0xf08_16;
    v1658 = (void *)v1656->f0xf00_64;
    if (v1657 != v1656->f0xf0a_16) {
        v1659 = v1657;
        v1660 = v1658;
    } else {
        v1660 = (void *)sub_144d9c140(8, ((uint64_t)v1657 << 3) + 32);
        if (v1657 != 0) {
            memcpy(v1660, v1658, (uint32_t)v1657 << 3);
        }
        if (v1658 != NULL) {
            sub_144d9c130(((uint64_t)(v1658)));
        }
        v1656->f0xf0a_16 = v1657 + 4;
        v1656->f0xf00_64 = (uint64_t)v1660;
        v1659 = v1656->f0xf08_16;
    }
    v1656->f0xf08_16 = v1659 + 1;
    *(ptr_u *)(((char *)(v1660)) + ((uint64_t)(uint16_t)v1659 << 3)) = v1636;
    v1655->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_de0 = local_1f60;
    *(ptr_u *)&local_de0[8] = (void *)sub_143d75b80;
    *(ptr_u *)&local_de0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_de0[24] = (void *)sub_140004380;
    v1661 = (struct s_141f28180_662 *)sub_141c86590(local_de0, 0x21760a05, 0);
    v1662 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3)) + 232;
    v1663 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1662));
    if (v1663 != NULL) {
        v1664 = v1663->f0x60_64;
        if (v1664 != 0) {
            ((fn_t)v1664)(((uint64_t)v1663 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1663, 104);
    }
    v1665 = (struct s_141f28180_664 *)sub_144f97130(104);
    if (v1665 != NULL) {
        v1665->f0x50_64 = (uint64_t)sub_143d75b90;
        v1665->f0x58_64 = (uint64_t)sub_145955790;
        v1665->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1666 = (void *)local_1f78;
    *(ptr_u *)v1662 = v1665;
    v1661->f0x73_8 = 1;
    v1667 = ((struct s_141f28180_526 *)(*(ptr_u *)(*(uint64_u *)v1666 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1667->f0xd8_32 = v1667->f0xd8_32 | 0x8000;
    v1668 = (struct s_141f28180_667 *)sub_144f2e340(((void *)(*(uint64_u *)(v1667->f0x80_64 + 32))), v1667->f0x88_32);
    v1669 = v1668->f0xf08_16;
    v1670 = (void *)v1668->f0xf00_64;
    if (v1669 != v1668->f0xf0a_16) {
        v1671 = v1669;
        v1672 = v1670;
    } else {
        v1672 = (void *)sub_144d9c140(8, ((uint64_t)v1669 << 3) + 32);
        if (v1669 != 0) {
            memcpy(v1672, v1670, (uint32_t)v1669 << 3);
        }
        if (v1670 != NULL) {
            sub_144d9c130(((uint64_t)(v1670)));
        }
        v1668->f0xf0a_16 = v1669 + 4;
        v1668->f0xf00_64 = (uint64_t)v1672;
        v1671 = v1668->f0xf08_16;
    }
    v1673 = *(uint64_u *)&local_1f60[40];
    v1668->f0xf08_16 = v1671 + 1;
    *(uint64_u *)(((char *)(v1672)) + ((uint64_t)(uint16_t)v1671 << 3)) = v1673;
    v1667->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_e00 = local_1f60;
    *(ptr_u *)&local_e00[8] = (void *)sub_143d75ba0;
    *(ptr_u *)&local_e00[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e00[24] = (void *)sub_140004380;
    v1674 = (struct s_141f28180_668 *)sub_141c86590(local_e00, 0xa6f16fe4, 0);
    v1675 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3)) + 232;
    v1676 = ((struct s_141ecb340_72 *)(*(ptr_u *)v1675));
    if (v1676 != NULL) {
        v1677 = v1676->f0x60_64;
        if (v1677 != 0) {
            ((fn_t)v1677)(((uint64_t)v1676 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1676, 104);
    }
    v1678 = (struct s_141f28180_670 *)sub_144f97130(104);
    if (v1678 != NULL) {
        v1678->f0x50_64 = (uint64_t)sub_143d75b90;
        v1678->f0x58_64 = (uint64_t)sub_145955790;
        v1678->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1679 = (void *)local_1f78;
    *(ptr_u *)v1675 = v1678;
    v1674->f0x73_8 = 1;
    v1680 = ((struct s_141f28180_526 *)(*(ptr_u *)(*(uint64_u *)v1679 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1680->f0xd8_32 = v1680->f0xd8_32 | 0x8000;
    v1681 = (struct s_141f28180_673 *)sub_144f2e340(((void *)(*(uint64_u *)(v1680->f0x80_64 + 32))), v1680->f0x88_32);
    v1682 = v1681->f0xf08_16;
    v1683 = (void *)v1681->f0xf00_64;
    if (v1682 != v1681->f0xf0a_16) {
        v1684 = v1682;
        v1685 = v1683;
    } else {
        v1685 = (void *)sub_144d9c140(8, ((uint64_t)v1682 << 3) + 32);
        if (v1682 != 0) {
            memcpy(v1685, v1683, (uint32_t)v1682 << 3);
        }
        if (v1683 != NULL) {
            sub_144d9c130(((uint64_t)(v1683)));
        }
        v1681->f0xf0a_16 = v1682 + 4;
        v1681->f0xf00_64 = (uint64_t)v1685;
        v1684 = v1681->f0xf08_16;
    }
    v1681->f0xf08_16 = v1684 + 1;
    *(ptr_u *)(((char *)(v1685)) + ((uint64_t)(uint16_t)v1684 << 3)) = v1661;
    v1680->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_e20 = local_1f60;
    *(ptr_u *)&local_e20[8] = (void *)sub_143d75bb0;
    *(ptr_u *)&local_e20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e20[24] = (void *)sub_140004380;
    v1686 = (struct s_141f28180_674 *)sub_141c86590(local_e20, 0xe724e3e3, 0);
    v1687 = (struct s_141f28180_675 *)v1686->f0xe8_64;
    if (v1687 != NULL) {
        v1688 = v1687->f0x60_64;
        if (v1688 != 0) {
            ((fn_t)v1688)(((uint64_t)v1687 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1687, 104);
    }
    v1689 = (struct s_141f28180_675 *)sub_144f97130(104);
    if (v1689 != NULL) {
        v1689->f0x50_64 = (uint64_t)sub_143d75c80;
        v1689->f0x58_64 = (uint64_t)sub_145955790;
        v1689->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1690 = (void *)local_1f78;
    v1686->f0xe8_64 = (uint64_t)v1689;
    v1686->f0x73_8 = 1;
    v1691 = ((struct s_140141730_0 *)(*(ptr_u *)(*(uint64_u *)v1690 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1691->f0xd8_32 = v1691->f0xd8_32 | 0x8000;
    v1692 = (struct s_141f28180_678 *)sub_144f2e340(((void *)(*(uint64_u *)(v1691->f0x80_64 + 32))), v1691->f0x88_32);
    v1693 = v1692->f0xf08_16;
    v1694 = (void *)v1692->f0xf00_64;
    if (v1693 != v1692->f0xf0a_16) {
        v1695 = v1693;
        v1696 = v1694;
    } else {
        v1696 = (void *)sub_144d9c140(8, ((uint64_t)v1693 << 3) + 32);
        if (v1693 != 0) {
            memcpy(v1696, v1694, (uint32_t)v1693 << 3);
        }
        if (v1694 != NULL) {
            sub_144d9c130(((uint64_t)(v1694)));
        }
        v1692->f0xf0a_16 = v1693 + 4;
        v1692->f0xf00_64 = (uint64_t)v1696;
        v1695 = v1692->f0xf08_16;
    }
    v1697 = *(uint64_u *)&local_1f60[40];
    v1692->f0xf08_16 = v1695 + 1;
    *(uint64_u *)(((char *)(v1696)) + ((uint64_t)(uint16_t)v1695 << 3)) = v1697;
    v1691->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_e40 = local_1f60;
    *(ptr_u *)&local_e40[8] = (void *)sub_143d75c90;
    *(ptr_u *)&local_e40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e40[24] = (void *)sub_140004380;
    v1698 = (struct s_141f28180_679 *)sub_141c86590(local_e40, 0x35de67fa, 0);
    v1699 = (struct s_141f28180_680 *)v1698->f0xe8_64;
    if (v1699 != NULL) {
        v1700 = v1699->f0x60_64;
        if (v1700 != 0) {
            ((fn_t)v1700)(((uint64_t)v1699 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1699, 104);
    }
    v1701 = (struct s_141f28180_680 *)sub_144f97130(104);
    if (v1701 != NULL) {
        v1701->f0x50_64 = (uint64_t)sub_143d75c80;
        v1701->f0x58_64 = (uint64_t)sub_145955790;
        v1701->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1702 = (void *)local_1f78;
    v1698->f0xe8_64 = (uint64_t)v1701;
    v1698->f0x73_8 = 1;
    v1703 = ((struct s_141f28180_681 *)(*(ptr_u *)(*(uint64_u *)v1702 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1703->f0xd8_32 = v1703->f0xd8_32 | 0x8000;
    v1704 = (struct s_141f28180_683 *)sub_144f2e340(((void *)(*(uint64_u *)(v1703->f0x80_64 + 32))), v1703->f0x88_32);
    v1705 = v1704->f0xf08_16;
    v1706 = (void *)v1704->f0xf00_64;
    if (v1705 != v1704->f0xf0a_16) {
        v1707 = v1705;
        v1708 = v1706;
    } else {
        v1708 = (void *)sub_144d9c140(8, ((uint64_t)v1705 << 3) + 32);
        if (v1705 != 0) {
            memcpy(v1708, v1706, (uint32_t)v1705 << 3);
        }
        if (v1706 != NULL) {
            sub_144d9c130(((uint64_t)(v1706)));
        }
        v1704->f0xf0a_16 = v1705 + 4;
        v1704->f0xf00_64 = (uint64_t)v1708;
        v1707 = v1704->f0xf08_16;
    }
    v1704->f0xf08_16 = v1707 + 1;
    *(ptr_u *)(((char *)(v1708)) + ((uint64_t)(uint16_t)v1707 << 3)) = v1686;
    v1703->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    *(ptr_u *)local_e60 = local_1f60;
    *(ptr_u *)&local_e60[8] = (void *)sub_143d75d60;
    *(ptr_u *)&local_e60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e60[24] = (void *)sub_140004380;
    v1709 = (struct s_141c86590_16 *)sub_141c86590(local_e60, 0x4f031b7d, 0);
    v1710 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1710->f0x73_8 = 1;
    v1710->f0xd9_8 = v1710->f0xd9_8 | 0x80;
    v1711 = (struct s_141f28180_686 *)sub_144f2e340(((void *)(*(uint64_u *)(v1710->f0x80_64 + 32))), v1710->f0x88_32);
    v1712 = v1711->f0xf08_16;
    v1713 = (void *)v1711->f0xf00_64;
    if (v1712 != v1711->f0xf0a_16) {
        v1714 = v1712;
        v1715 = v1713;
    } else {
        v1715 = (void *)sub_144d9c140(8, ((uint64_t)v1712 << 3) + 32);
        if (v1712 != 0) {
            memcpy(v1715, v1713, (uint32_t)v1712 << 3);
        }
        if (v1713 != NULL) {
            sub_144d9c130(((uint64_t)(v1713)));
        }
        v1711->f0xf0a_16 = v1712 + 4;
        v1711->f0xf00_64 = (uint64_t)v1715;
        v1714 = v1711->f0xf08_16;
    }
    v1716 = *(uint64_u *)&local_1f60[72];
    v1711->f0xf08_16 = v1714 + 1;
    *(uint64_u *)(((char *)(v1715)) + ((uint64_t)(uint16_t)v1714 << 3)) = v1716;
    v1710->f0xf6_8 = 1;
    *(ptr_u *)local_e80 = local_1f60;
    *(ptr_u *)&local_e80[8] = (void *)sub_14089ff00;
    *(ptr_u *)&local_e80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e80[24] = (void *)sub_140004380;
    sub_141c86590(local_e80, 0xb6cdcd06, 0);
    v1717 = ((struct s_141f28180_687 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1717->f0xd8_32 = v1717->f0xd8_32 | 0x8000;
    v1718 = (struct s_141f28180_689 *)sub_144f2e340(((void *)(*(uint64_u *)(v1717->f0x80_64 + 32))), v1717->f0x88_32);
    v1719 = v1718->f0xf08_16;
    v1720 = (void *)v1718->f0xf00_64;
    if (v1719 != v1718->f0xf0a_16) {
        v1721 = v1719;
        v1722 = v1720;
    } else {
        v1722 = (void *)sub_144d9c140(8, ((uint64_t)v1719 << 3) + 32);
        if (v1719 != 0) {
            memcpy(v1722, v1720, (uint32_t)v1719 << 3);
        }
        if (v1720 != NULL) {
            sub_144d9c130(((uint64_t)(v1720)));
        }
        v1718->f0xf0a_16 = v1719 + 4;
        v1718->f0xf00_64 = (uint64_t)v1722;
        v1721 = v1718->f0xf08_16;
    }
    v1718->f0xf08_16 = v1721 + 1;
    *(ptr_u *)(((char *)(v1722)) + ((uint64_t)(uint16_t)v1721 << 3)) = v1709;
    v1717->f0xf6_8 = 1;
    *(ptr_u *)local_ea0 = local_1f60;
    *(ptr_u *)&local_ea0[8] = (void *)sub_140cde4f0;
    *(ptr_u *)&local_ea0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_ea0[24] = (void *)sub_140004380;
    v1723 = (struct s_141c86590_16 *)sub_141c86590(local_ea0, 0xfa1586e, 0);
    v1724 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1485 - 1) << 3))));
    v1724->f0x73_8 = 1;
    v1725 = (struct s_141f28180_692 *)sub_144f2e340(((void *)(*(uint64_u *)(v1724->f0x80_64 + 32))), v1724->f0x88_32);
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
        v1485 = (void *)local_1f70;
    }
    *(ptr_u *)&local_1e00[32] = v1709;
    v1725->f0xf08_16 = v1728 + 1;
    *(ptr_u *)(((char *)(v1729)) + ((uint64_t)(uint16_t)v1728 << 3)) = v1709;
    v1724->f0xf6_8 = 1;
    *(ptr_u *)local_ec0 = local_1f60;
    *(ptr_u *)&local_ec0[8] = (void *)sub_143d75d70;
    *(ptr_u *)&local_ec0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_ec0[24] = (void *)sub_140004380;
    v1730 = (struct s_141c86590_16 *)sub_141c86590(local_ec0, 0x3c050c8e, 0);
    v1731 = (void *)local_1f78;
    v1732 = *(uint32_u *)v1485;
    *(ptr_u *)&local_1f60[40] = v1730;
    v1733 = v1732 - 1;
    v1734 = ((struct s_141f28180_693 *)(*(ptr_u *)(*(uint64_u *)v1731 + (v1733 << 3))));
    v1734->f0xd8_32 = v1734->f0xd8_32 | 0x8000;
    v1735 = (struct s_141f28180_695 *)sub_144f2e340(((void *)(*(uint64_u *)(v1734->f0x80_64 + 32))), v1734->f0x88_32);
    v1736 = v1735->f0xf08_16;
    v1737 = (void *)v1735->f0xf00_64;
    if (v1736 != v1735->f0xf0a_16) {
        v1738 = v1736;
        v1739 = v1737;
    } else {
        v1739 = (void *)sub_144d9c140(8, ((uint64_t)v1736 << 3) + 32);
        if (v1736 != 0) {
            memcpy(v1739, v1737, (uint32_t)v1736 << 3);
        }
        v1740 = (void *)local_1f70;
        if (v1737 != NULL) {
            sub_144d9c130(((uint64_t)(v1737)));
        }
        v1735->f0xf0a_16 = v1736 + 4;
        v1735->f0xf00_64 = (uint64_t)v1739;
        v1738 = v1735->f0xf08_16;
        v1733 = *(uint32_u *)v1740 - 1;
    }
    v1741 = (void *)local_1f78;
    v1735->f0xf08_16 = v1738 + 1;
    *(ptr_u *)(((char *)(v1739)) + ((uint64_t)(uint16_t)v1738 << 3)) = v1723;
    v1734->f0xf6_8 = 1;
    v1742 = ((struct s_140147100_32 *)(*(ptr_u *)(*(uint64_u *)v1741 + (v1733 << 3))));
    v1743 = (struct s_141f28180_698 *)sub_144f2e340(((void *)(*(uint64_u *)(v1742->f0x80_64 + 32))), v1742->f0x88_32);
    v1744 = v1743->f0xf08_16;
    v1745 = (void *)v1743->f0xf00_64;
    if (v1744 != v1743->f0xf0a_16) {
        v1746 = v1744;
        v1747 = v1745;
        v1748 = (void *)local_1f70;
        v1749 = (struct class_146546b40 *)local_1f68;
    } else {
        v1747 = (void *)sub_144d9c140(8, ((uint64_t)v1744 << 3) + 32);
        v1749 = (struct class_146546b40 *)local_1f68;
        v1748 = (void *)local_1f70;
        if (v1744 != 0) {
            memcpy(v1747, v1745, (uint32_t)v1744 << 3);
        }
        if (v1745 != NULL) {
            sub_144d9c130(((uint64_t)(v1745)));
        }
        v1743->f0xf0a_16 = v1744 + 4;
        v1743->f0xf00_64 = (uint64_t)v1747;
        v1746 = v1743->f0xf08_16;
    }
    v1750 = *(uint64_u *)&local_1f60[136];
    v1743->f0xf08_16 = v1746 + 1;
    *(uint64_u *)(((char *)(v1747)) + ((uint64_t)(uint16_t)v1746 << 3)) = v1750;
    v1742->f0xf6_8 = 1;
    *(ptr_u *)local_ee0 = local_1f60;
    *(ptr_u *)&local_ee0[8] = (void *)sub_143d75eb0;
    *(ptr_u *)&local_ee0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_ee0[24] = (void *)sub_140004380;
    sub_141c86590(local_ee0, 0x7bb4ac23, 0);
    v1751 = ((struct s_141f28180_699 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1748 - 1) << 3))));
    v1752 = (struct s_141f28180_701 *)sub_144f2e340(((void *)(*(uint64_u *)(v1751->f0x80_64 + 32))), v1751->f0x88_32);
    v1753 = v1752->f0xf08_16;
    v1754 = (void *)v1752->f0xf00_64;
    if (v1753 != v1752->f0xf0a_16) {
        v1755 = v1753;
        v1756 = v1754;
    } else {
        v1756 = (void *)sub_144d9c140(8, ((uint64_t)v1753 << 3) + 32);
        if (v1753 != 0) {
            memcpy(v1756, v1754, (uint32_t)v1753 << 3);
        }
        if (v1754 != NULL) {
            sub_144d9c130(((uint64_t)(v1754)));
        }
        v1752->f0xf0a_16 = v1753 + 4;
        v1752->f0xf00_64 = (uint64_t)v1756;
        v1755 = v1752->f0xf08_16;
    }
    v1757 = *(uint64_u *)&local_1f60[40];
    v1752->f0xf08_16 = v1755 + 1;
    *(uint64_u *)(((char *)(v1756)) + ((uint64_t)(uint16_t)v1755 << 3)) = v1757;
    v1751->f0xf6_8 = 1;
    v1758 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_f00 = local_1f60;
    *(ptr_u *)&local_f00[8] = (void *)sub_143d75ec0;
    *(ptr_u *)&local_f00[16] = (void *)sub_145955790;
    *(ptr_u *)&local_f00[24] = (void *)sub_140004380;
    v1759 = (struct s_141c86590_16 *)sub_1421c3a50(v1758 << 3, local_f00, ((struct s_1421c3a50_2 *)(((char *)((void *)v1749)) + 0x2c08)), 0xb0064138);
    v1760 = ((struct s_140147100_32 *)(*(ptr_u *)(v1749->f0x40_64 + ((uint64_t)(v1749->f0x3c_32 - 1) << 3))));
    v1760->f0xd8_32 = v1760->f0xd8_32 | 0x8000;
    v1761 = (struct s_141f28180_704 *)sub_144f2e340(((void *)(*(uint64_u *)(v1760->f0x80_64 + 32))), v1760->f0x88_32);
    v1762 = v1761->f0xf08_16;
    v1763 = (void *)v1761->f0xf00_64;
    if (v1762 != v1761->f0xf0a_16) {
        v1764 = v1762;
        v1765 = v1763;
    } else {
        v1765 = (void *)sub_144d9c140(8, ((uint64_t)v1762 << 3) + 32);
        if (v1762 != 0) {
            memcpy(v1765, v1763, (uint32_t)v1762 << 3);
        }
        if (v1763 != NULL) {
            sub_144d9c130(((uint64_t)(v1763)));
        }
        v1761->f0xf0a_16 = v1762 + 4;
        v1761->f0xf00_64 = (uint64_t)v1765;
        v1764 = v1761->f0xf08_16;
    }
    v1766 = *(uint64_u *)&local_1f60[32];
    v1761->f0xf08_16 = v1764 + 1;
    *(uint64_u *)(((char *)(v1765)) + ((uint64_t)(uint16_t)v1764 << 3)) = v1766;
    v1760->f0xf6_8 = 1;
    *(ptr_u *)local_f20 = local_1f60;
    *(ptr_u *)&local_f20[8] = (void *)sub_143d75ed0;
    *(ptr_u *)&local_f20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_f20[24] = (void *)sub_140004380;
    v1767 = (struct s_141c86590_16 *)sub_141c86590(local_f20, 0x1f7b858c, 0);
    v1768 = ((struct s_141f28180_705 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v1748 - 1) << 3))));
    v1768->f0xd8_32 = v1768->f0xd8_32 | 0x8000;
    v1769 = (struct s_141f28180_707 *)sub_144f2e340(((void *)(*(uint64_u *)(v1768->f0x80_64 + 32))), v1768->f0x88_32);
    v1770 = v1769->f0xf08_16;
    v1771 = (void *)v1769->f0xf00_64;
    if (v1770 != v1769->f0xf0a_16) {
        v1772 = v1770;
        v1773 = v1771;
    } else {
        v1773 = (void *)sub_144d9c140(8, ((uint64_t)v1770 << 3) + 32);
        if (v1770 != 0) {
            memcpy(v1773, v1771, (uint32_t)v1770 << 3);
        }
        if (v1771 != NULL) {
            sub_144d9c130(((uint64_t)(v1771)));
        }
        v1769->f0xf0a_16 = v1770 + 4;
        v1769->f0xf00_64 = (uint64_t)v1773;
        v1772 = v1769->f0xf08_16;
    }
    v1769->f0xf08_16 = v1772 + 1;
    *(ptr_u *)(((char *)(v1773)) + ((uint64_t)(uint16_t)v1772 << 3)) = v1759;
    v1768->f0xf6_8 = 1;
    *(ptr_u *)local_f40 = local_1f60;
    *(ptr_u *)&local_f40[8] = (void *)sub_140c5ef50;
    *(ptr_u *)&local_f40[16] = (void *)sub_145955790;
    *(ptr_u *)&local_f40[24] = (void *)sub_140004380;
    sub_141c86590(local_f40, 0x544369ff, 0);
    v1774 = ((struct s_141e20720_36 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v1774->f0xd8_32 = v1774->f0xd8_32 | 0x8000;
    v1775 = (struct s_141f28180_710 *)sub_144f2e340(((void *)(*(uint64_u *)(v1774->f0x80_64 + 32))), v1774->f0x88_32);
    v1776 = v1775->f0xf08_16;
    v1777 = (void *)v1775->f0xf00_64;
    if (v1776 != v1775->f0xf0a_16) {
        v1778 = v1776;
        v1779 = v1777;
        v1780 = (struct class_146546b40 *)local_1f68;
    } else {
        v1779 = (void *)sub_144d9c140(8, ((uint64_t)v1776 << 3) + 32);
        v1780 = (struct class_146546b40 *)local_1f68;
        if (v1776 != 0) {
            memcpy(v1779, v1777, (uint32_t)v1776 << 3);
        }
        if (v1777 != NULL) {
            sub_144d9c130(((uint64_t)(v1777)));
        }
        v1775->f0xf0a_16 = v1776 + 4;
        v1775->f0xf00_64 = (uint64_t)v1779;
        v1778 = v1775->f0xf08_16;
    }
    v1775->f0xf08_16 = v1778 + 1;
    *(ptr_u *)(((char *)(v1779)) + ((uint64_t)(uint16_t)v1778 << 3)) = v1767;
    v1774->f0xf6_8 = 1;
    *(ptr_u *)local_f60 = local_1f60;
    *(ptr_u *)&local_f60[8] = (void *)sub_1410e0c50;
    *(ptr_u *)&local_f60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_f60[24] = (void *)sub_140004380;
    sub_141c86590(local_f60, 0x99914ac3, 0);
    v1781 = ((struct s_141f28180_711 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v1781->f0xd8_32 = v1781->f0xd8_32 | 0x8000;
    v1782 = (struct s_141f28180_713 *)sub_144f2e340(((void *)(*(uint64_u *)(v1781->f0x80_64 + 32))), v1781->f0x88_32);
    v1783 = v1782->f0xf08_16;
    v1784 = (void *)v1782->f0xf00_64;
    if (v1783 != v1782->f0xf0a_16) {
        v1785 = v1783;
        v1786 = v1784;
    } else {
        v1786 = (void *)sub_144d9c140(8, ((uint64_t)v1783 << 3) + 32);
        if (v1783 != 0) {
            memcpy(v1786, v1784, (uint32_t)v1783 << 3);
        }
        if (v1784 != NULL) {
            sub_144d9c130(((uint64_t)(v1784)));
        }
        v1782->f0xf0a_16 = v1783 + 4;
        v1782->f0xf00_64 = (uint64_t)v1786;
        v1785 = v1782->f0xf08_16;
    }
    v1787 = *(uint64_u *)&local_1f60[136];
    v1782->f0xf08_16 = v1785 + 1;
    *(uint64_u *)(((char *)(v1786)) + ((uint64_t)(uint16_t)v1785 << 3)) = v1787;
    v1781->f0xf6_8 = 1;
    *(ptr_u *)local_f80 = local_1f60;
    v1788 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)&local_f80[8] = (void *)sub_143d75ee0;
    *(ptr_u *)&local_f80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_f80[24] = (void *)sub_140004380;
    sub_1421c3a50(v1788 << 3, local_f80, ((struct s_1421c3a50_2 *)(((char *)((void *)v1780)) + 3976)), 0xe248b8f4);
    v1789 = v1780->f0x3c_32 - 1;
    v1790 = ((struct s_141f28180_714 *)(*(ptr_u *)(v1780->f0x40_64 + (v1789 << 3))));
    v1790->f0x73_8 = 1;
    v1790->f0xd9_8 = v1790->f0xd9_8 | 0x80;
    v1791 = (struct s_141f28180_716 *)sub_144f2e340(((void *)(*(uint64_u *)(v1790->f0x80_64 + 32))), v1790->f0x88_32);
    v1792 = v1791->f0xf08_16;
    v1793 = (void *)v1791->f0xf00_64;
    if (v1792 != v1791->f0xf0a_16) {
        v1794 = v1792;
        v1795 = v1793;
    } else {
        v1795 = (void *)sub_144d9c140(8, ((uint64_t)v1792 << 3) + 32);
        if (v1792 != 0) {
            memcpy(v1795, v1793, (uint32_t)v1792 << 3);
        }
        if (v1793 != NULL) {
            sub_144d9c130(((uint64_t)(v1793)));
        }
        v1796 = (void *)local_1f70;
        v1791->f0xf0a_16 = v1792 + 4;
        v1791->f0xf00_64 = (uint64_t)v1795;
        v1794 = v1791->f0xf08_16;
        v1789 = *(uint32_u *)v1796 - 1;
    }
    v1797 = *(uint64_u *)&local_1f60[136];
    v1791->f0xf08_16 = v1794 + 1;
    *(uint64_u *)(((char *)(v1795)) + ((uint64_t)(uint16_t)v1794 << 3)) = v1797;
    v1798 = (void *)local_1f78;
    v1790->f0xf6_8 = 1;
    v1799 = ((struct s_141f28180_717 *)(*(ptr_u *)(*(uint64_u *)v1798 + (v1789 << 3))));
    v1800 = (struct s_141f28180_719 *)sub_144f2e340(((void *)(*(uint64_u *)(v1799->f0x80_64 + 32))), v1799->f0x88_32);
    v1801 = v1800->f0xf08_16;
    v1802 = (void *)v1800->f0xf00_64;
    if (v1801 != v1800->f0xf0a_16) {
        v1803 = v1801;
        v1804 = v1802;
    } else {
        v1804 = (void *)sub_144d9c140(8, ((uint64_t)v1801 << 3) + 32);
        if (v1801 != 0) {
            memcpy(v1804, v1802, (uint32_t)v1801 << 3);
        }
        if (v1802 != NULL) {
            sub_144d9c130(((uint64_t)(v1802)));
        }
        v1805 = (void *)local_1f70;
        v1800->f0xf0a_16 = v1801 + 4;
        v1800->f0xf00_64 = (uint64_t)v1804;
        v1803 = v1800->f0xf08_16;
        v1789 = *(uint32_u *)v1805 - 1;
    }
    v1806 = *(uint64_u *)&local_1f60[192];
    v1800->f0xf08_16 = v1803 + 1;
    *(uint64_u *)(((char *)(v1804)) + ((uint64_t)(uint16_t)v1803 << 3)) = v1806;
    v1807 = (void *)local_1f78;
    v1799->f0xf6_8 = 1;
    v1808 = ((struct s_141f28180_720 *)(*(ptr_u *)(*(uint64_u *)v1807 + (v1789 << 3))));
    v1809 = (struct s_141f28180_722 *)sub_144f2e340(((void *)(*(uint64_u *)(v1808->f0x80_64 + 32))), v1808->f0x88_32);
    v1810 = v1809->f0xf08_16;
    v1811 = (void *)v1809->f0xf00_64;
    if (v1810 != v1809->f0xf0a_16) {
        v1812 = v1810;
        v1813 = v1811;
    } else {
        v1813 = (void *)sub_144d9c140(8, ((uint64_t)v1810 << 3) + 32);
        if (v1810 != 0) {
            memcpy(v1813, v1811, (uint32_t)v1810 << 3);
        }
        if (v1811 != NULL) {
            sub_144d9c130(((uint64_t)(v1811)));
        }
        v1809->f0xf0a_16 = v1810 + 4;
        v1809->f0xf00_64 = (uint64_t)v1813;
        v1812 = v1809->f0xf08_16;
    }
    v1814 = *(uint64_u *)&local_1f60[40];
    v1809->f0xf08_16 = v1812 + 1;
    *(uint64_u *)(((char *)(v1813)) + ((uint64_t)(uint16_t)v1812 << 3)) = v1814;
    v1808->f0xf6_8 = 1;
    sub_1412ec180(118, 1, 0);
    v1815 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_fa0 = local_1f60;
    *(ptr_u *)&local_fa0[8] = (void *)sub_140550ba0;
    *(ptr_u *)&local_fa0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_fa0[24] = (void *)sub_140004380;
    v1816 = (struct s_141c86590_16 *)sub_1421c3a50(v1815 << 3, local_fa0, ((struct s_1421c3a50_2 *)(((char *)((void *)v1780)) + 3400)), 0xe6d62d88);
    v1817 = v1780->f0x3c_32;
    v1818 = (void *)v1780->f0x40_64;
    *(ptr_u *)&local_1f60[152] = v1816;
    v1819 = v1817 - 1;
    v1820 = ((struct s_141f28180_723 *)(*(ptr_u *)(((char *)(v1818)) + (v1819 << 3))));
    v1820->f0xd8_32 = v1820->f0xd8_32 | 0x8000;
    v1821 = (struct s_141f28180_725 *)sub_144f2e340(((void *)(*(uint64_u *)(v1820->f0x80_64 + 32))), v1820->f0x88_32);
    v1822 = v1821->f0xf08_16;
    v1823 = (void *)v1821->f0xf00_64;
    if (v1822 != v1821->f0xf0a_16) {
        v1824 = v1822;
        v1825 = v1823;
    } else {
        v1825 = (void *)sub_144d9c140(8, ((uint64_t)v1822 << 3) + 32);
        if (v1822 != 0) {
            memcpy(v1825, v1823, (uint32_t)v1822 << 3);
        }
        if (v1823 != NULL) {
            sub_144d9c130(((uint64_t)(v1823)));
        }
        v1826 = (void *)local_1f70;
        v1821->f0xf0a_16 = v1822 + 4;
        v1821->f0xf00_64 = (uint64_t)v1825;
        v1824 = v1821->f0xf08_16;
        v1819 = *(uint32_u *)v1826 - 1;
    }
    v1827 = *(uint64_u *)&local_1f60[184];
    v1821->f0xf08_16 = v1824 + 1;
    *(uint64_u *)(((char *)(v1825)) + ((uint64_t)(uint16_t)v1824 << 3)) = v1827;
    v1828 = (void *)local_1f78;
    v1820->f0xf6_8 = 1;
    v1829 = ((struct s_141f28180_726 *)(*(ptr_u *)(*(uint64_u *)v1828 + (v1819 << 3))));
    v1830 = (struct s_141f28180_728 *)sub_144f2e340(((void *)(*(uint64_u *)(v1829->f0x80_64 + 32))), v1829->f0x88_32);
    v1831 = v1830->f0xf08_16;
    v1832 = (void *)v1830->f0xf00_64;
    if (v1831 != v1830->f0xf0a_16) {
        v1833 = v1831;
        v1834 = v1832;
    } else {
        v1834 = (void *)sub_144d9c140(8, ((uint64_t)v1831 << 3) + 32);
        if (v1831 != 0) {
            memcpy(v1834, v1832, (uint32_t)v1831 << 3);
        }
        if (v1832 != NULL) {
            sub_144d9c130(((uint64_t)(v1832)));
        }
        v1835 = (void *)local_1f70;
        v1830->f0xf0a_16 = v1831 + 4;
        v1830->f0xf00_64 = (uint64_t)v1834;
        v1833 = v1830->f0xf08_16;
        v1819 = *(uint32_u *)v1835 - 1;
    }
    v1836 = *(uint64_u *)&local_1f60[344];
    v1830->f0xf08_16 = v1833 + 1;
    *(uint64_u *)(((char *)(v1834)) + ((uint64_t)(uint16_t)v1833 << 3)) = v1836;
    v1837 = (void *)local_1f78;
    v1829->f0xf6_8 = 1;
    v1838 = ((struct s_141f28180_729 *)(*(ptr_u *)(*(uint64_u *)v1837 + (v1819 << 3))));
    v1839 = (struct s_141f28180_731 *)sub_144f2e340(((void *)(*(uint64_u *)(v1838->f0x80_64 + 32))), v1838->f0x88_32);
    v1840 = v1839->f0xf08_16;
    v1841 = (void *)v1839->f0xf00_64;
    if (v1840 != v1839->f0xf0a_16) {
        v1842 = v1840;
        v1843 = v1841;
    } else {
        v1843 = (void *)sub_144d9c140(8, ((uint64_t)v1840 << 3) + 32);
        if (v1840 != 0) {
            memcpy(v1843, v1841, (uint32_t)v1840 << 3);
        }
        if (v1841 != NULL) {
            sub_144d9c130(((uint64_t)(v1841)));
        }
        v1844 = (void *)local_1f70;
        v1839->f0xf0a_16 = v1840 + 4;
        v1839->f0xf00_64 = (uint64_t)v1843;
        v1842 = v1839->f0xf08_16;
        v1819 = *(uint32_u *)v1844 - 1;
    }
    v1845 = *(uint64_u *)&local_1f60[32];
    v1839->f0xf08_16 = v1842 + 1;
    *(uint64_u *)(((char *)(v1843)) + ((uint64_t)(uint16_t)v1842 << 3)) = v1845;
    v1846 = (void *)local_1f78;
    v1838->f0xf6_8 = 1;
    v1847 = ((struct s_141f28180_732 *)(*(ptr_u *)(*(uint64_u *)v1846 + (v1819 << 3))));
    v1848 = (struct s_141f28180_734 *)sub_144f2e340(((void *)(*(uint64_u *)(v1847->f0x80_64 + 32))), v1847->f0x88_32);
    v1849 = v1848->f0xf08_16;
    v1850 = (void *)v1848->f0xf00_64;
    if (v1849 != v1848->f0xf0a_16) {
        v1851 = v1849;
        v1852 = v1850;
    } else {
        v1852 = (void *)sub_144d9c140(8, ((uint64_t)v1849 << 3) + 32);
        if (v1849 != 0) {
            memcpy(v1852, v1850, (uint32_t)v1849 << 3);
        }
        if (v1850 != NULL) {
            sub_144d9c130(((uint64_t)(v1850)));
        }
        v1853 = (void *)local_1f70;
        v1848->f0xf0a_16 = v1849 + 4;
        v1848->f0xf00_64 = (uint64_t)v1852;
        v1851 = v1848->f0xf08_16;
        v1819 = *(uint32_u *)v1853 - 1;
    }
    v1854 = *(uint64_u *)&local_1f60[224];
    v1848->f0xf08_16 = v1851 + 1;
    *(uint64_u *)(((char *)(v1852)) + ((uint64_t)(uint16_t)v1851 << 3)) = v1854;
    v1855 = (void *)local_1f78;
    v1847->f0xf6_8 = 1;
    v1856 = ((struct s_141f28180_735 *)(*(ptr_u *)(*(uint64_u *)v1855 + (v1819 << 3))));
    v1857 = (struct s_141f28180_737 *)sub_144f2e340(((void *)(*(uint64_u *)(v1856->f0x80_64 + 32))), v1856->f0x88_32);
    v1858 = v1857->f0xf08_16;
    v1859 = (void *)v1857->f0xf00_64;
    if (v1858 != v1857->f0xf0a_16) {
        v1860 = v1858;
        v1861 = v1859;
    } else {
        v1861 = (void *)sub_144d9c140(8, ((uint64_t)v1858 << 3) + 32);
        if (v1858 != 0) {
            memcpy(v1861, v1859, (uint32_t)v1858 << 3);
        }
        if (v1859 != NULL) {
            sub_144d9c130(((uint64_t)(v1859)));
        }
        v1862 = (void *)local_1f70;
        v1857->f0xf0a_16 = v1858 + 4;
        v1857->f0xf00_64 = (uint64_t)v1861;
        v1860 = v1857->f0xf08_16;
        v1819 = *(uint32_u *)v1862 - 1;
    }
    v1863 = *(uint64_u *)&local_1f60[256];
    v1857->f0xf08_16 = v1860 + 1;
    *(uint64_u *)(((char *)(v1861)) + ((uint64_t)(uint16_t)v1860 << 3)) = v1863;
    v1864 = (void *)local_1f78;
    v1856->f0xf6_8 = 1;
    v1865 = ((struct s_141f28180_738 *)(*(ptr_u *)(*(uint64_u *)v1864 + (v1819 << 3))));
    v1866 = (struct s_141f28180_740 *)sub_144f2e340(((void *)(*(uint64_u *)(v1865->f0x80_64 + 32))), v1865->f0x88_32);
    v1867 = v1866->f0xf08_16;
    v1868 = (void *)v1866->f0xf00_64;
    if (v1867 != v1866->f0xf0a_16) {
        v1869 = v1867;
        v1870 = v1868;
    } else {
        v1870 = (void *)sub_144d9c140(8, ((uint64_t)v1867 << 3) + 32);
        if (v1867 != 0) {
            memcpy(v1870, v1868, (uint32_t)v1867 << 3);
        }
        if (v1868 != NULL) {
            sub_144d9c130(((uint64_t)(v1868)));
        }
        v1866->f0xf0a_16 = v1867 + 4;
        v1866->f0xf00_64 = (uint64_t)v1870;
        v1869 = v1866->f0xf08_16;
    }
    v1871 = *(uint64_u *)&local_1f60[72];
    v1866->f0xf08_16 = v1869 + 1;
    *(uint64_u *)(((char *)(v1870)) + ((uint64_t)(uint16_t)v1869 << 3)) = v1871;
    v1865->f0xf6_8 = 1;
    *(ptr_u *)local_fc0 = local_1f60;
    *(ptr_u *)&local_fc0[8] = (void *)sub_143d75ef0;
    *(ptr_u *)&local_fc0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_fc0[24] = (void *)sub_140004380;
    v1872 = (struct s_141c86590_16 *)sub_141c86590(local_fc0, 0x5e9b2c1, 0);
    v1873 = (void *)local_1f70;
    v1874 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[184] = v1872;
    v1875 = *(uint32_u *)v1873 - 1;
    v1876 = ((struct s_141f28180_741 *)(*(ptr_u *)(*(uint64_u *)v1874 + (v1875 << 3))));
    v1876->f0xd8_32 = v1876->f0xd8_32 | 0x8000;
    v1877 = (struct s_141f28180_743 *)sub_144f2e340(((void *)(*(uint64_u *)(v1876->f0x80_64 + 32))), v1876->f0x88_32);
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
        v1882 = (void *)local_1f70;
        v1877->f0xf0a_16 = v1878 + 4;
        v1877->f0xf00_64 = (uint64_t)v1881;
        v1880 = v1877->f0xf08_16;
        v1875 = *(uint32_u *)v1882 - 1;
    }
    v1883 = *(uint64_u *)&local_1f60[152];
    v1877->f0xf08_16 = v1880 + 1;
    *(uint64_u *)(((char *)(v1881)) + ((uint64_t)(uint16_t)v1880 << 3)) = v1883;
    v1884 = (void *)local_1f78;
    v1876->f0xf6_8 = 1;
    v1885 = ((struct s_141f28180_744 *)(*(ptr_u *)(*(uint64_u *)v1884 + (v1875 << 3))));
    v1886 = (struct s_141f28180_746 *)sub_144f2e340(((void *)(*(uint64_u *)(v1885->f0x80_64 + 32))), v1885->f0x88_32);
    v1887 = v1886->f0xf08_16;
    v1888 = (void *)v1886->f0xf00_64;
    if (v1887 != v1886->f0xf0a_16) {
        v1889 = v1887;
        v1890 = *(uint64_u *)&local_1f60[176];
        v1891 = v1888;
    } else {
        v1891 = (void *)sub_144d9c140(8, ((uint64_t)v1887 << 3) + 32);
        v1890 = *(uint64_u *)&local_1f60[176];
        if (v1887 != 0) {
            memcpy(v1891, v1888, (uint32_t)v1887 << 3);
        }
        if (v1888 != NULL) {
            sub_144d9c130(((uint64_t)(v1888)));
        }
        v1886->f0xf0a_16 = v1887 + 4;
        v1886->f0xf00_64 = (uint64_t)v1891;
        v1889 = v1886->f0xf08_16;
    }
    v1886->f0xf08_16 = v1889 + 1;
    *(uint64_u *)(((char *)(v1891)) + ((uint64_t)(uint16_t)v1889 << 3)) = v1890;
    v1885->f0xf6_8 = 1;
    v1892 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_fe0 = local_1f60;
    *(ptr_u *)&local_fe0[8] = (void *)sub_143d75f10;
    *(ptr_u *)&local_fe0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_fe0[24] = (void *)sub_140004380;
    v1893 = (struct s_141c86590_16 *)sub_1421c3a50(v1892 << 3, local_fe0, ((struct s_1421c3a50_2 *)(((char *)((void *)v1780)) + 0x3508)), 0xd3663a8c);
    v1894 = v1780->f0x3c_32;
    v1895 = (void *)v1780->f0x40_64;
    *(ptr_u *)&local_1f60[176] = v1893;
    v1896 = v1894 - 1;
    v1897 = ((struct s_141f28180_747 *)(*(ptr_u *)(((char *)(v1895)) + (v1896 << 3))));
    v1897->f0xd8_32 = v1897->f0xd8_32 | 0x8000;
    v1898 = (struct s_141f28180_749 *)sub_144f2e340(((void *)(*(uint64_u *)(v1897->f0x80_64 + 32))), v1897->f0x88_32);
    v1899 = v1898->f0xf08_16;
    v1900 = (void *)v1898->f0xf00_64;
    if (v1899 != v1898->f0xf0a_16) {
        v1901 = v1899;
        v1902 = v1900;
    } else {
        v1902 = (void *)sub_144d9c140(8, ((uint64_t)v1899 << 3) + 32);
        if (v1899 != 0) {
            memcpy(v1902, v1900, (uint32_t)v1899 << 3);
        }
        if (v1900 != NULL) {
            sub_144d9c130(((uint64_t)(v1900)));
        }
        v1903 = (void *)local_1f70;
        v1898->f0xf0a_16 = v1899 + 4;
        v1898->f0xf00_64 = (uint64_t)v1902;
        v1901 = v1898->f0xf08_16;
        v1896 = *(uint32_u *)v1903 - 1;
    }
    v1904 = *(uint64_u *)&local_1f60[184];
    v1898->f0xf08_16 = v1901 + 1;
    *(uint64_u *)(((char *)(v1902)) + ((uint64_t)(uint16_t)v1901 << 3)) = v1904;
    v1905 = (void *)local_1f78;
    v1897->f0xf6_8 = 1;
    v1906 = ((struct s_141f28180_750 *)(*(ptr_u *)(*(uint64_u *)v1905 + (v1896 << 3))));
    v1907 = (struct s_141f28180_752 *)sub_144f2e340(((void *)(*(uint64_u *)(v1906->f0x80_64 + 32))), v1906->f0x88_32);
    v1908 = v1907->f0xf08_16;
    v1909 = (void *)v1907->f0xf00_64;
    if (v1908 != v1907->f0xf0a_16) {
        v1910 = v1908;
        v1911 = v1909;
    } else {
        v1911 = (void *)sub_144d9c140(8, ((uint64_t)v1908 << 3) + 32);
        if (v1908 != 0) {
            memcpy(v1911, v1909, (uint32_t)v1908 << 3);
        }
        if (v1909 != NULL) {
            sub_144d9c130(((uint64_t)(v1909)));
        }
        v1907->f0xf0a_16 = v1908 + 4;
        v1907->f0xf00_64 = (uint64_t)v1911;
        v1910 = v1907->f0xf08_16;
    }
    v1912 = *(uint64_u *)&local_1f60[128];
    v1907->f0xf08_16 = v1910 + 1;
    *(uint64_u *)(((char *)(v1911)) + ((uint64_t)(uint16_t)v1910 << 3)) = v1912;
    v1906->f0xf6_8 = 1;
    *(ptr_u *)local_1000 = local_1f60;
    *(ptr_u *)&local_1000[8] = (void *)sub_143d75f20;
    *(ptr_u *)&local_1000[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1000[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[224] = ((uint64_u)(sub_141c86590(local_1000, 0xa9dd286e, 0)));
    v1913 = ((struct s_141f28180_753 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v1914 = (struct s_141f28180_755 *)sub_144f2e340(((void *)(*(uint64_u *)(v1913->f0x80_64 + 32))), v1913->f0x88_32);
    v1915 = v1914->f0xf08_16;
    v1916 = (void *)v1914->f0xf00_64;
    if (v1915 != v1914->f0xf0a_16) {
        v1917 = v1915;
        v1918 = v1916;
    } else {
        v1918 = (void *)sub_144d9c140(8, ((uint64_t)v1915 << 3) + 32);
        if (v1915 != 0) {
            memcpy(v1918, v1916, (uint32_t)v1915 << 3);
        }
        if (v1916 != NULL) {
            sub_144d9c130(((uint64_t)(v1916)));
        }
        v1914->f0xf0a_16 = v1915 + 4;
        v1914->f0xf00_64 = (uint64_t)v1918;
        v1917 = v1914->f0xf08_16;
    }
    v1919 = *(uint64_u *)&local_1f60[176];
    v1914->f0xf08_16 = v1917 + 1;
    *(uint64_u *)(((char *)(v1918)) + ((uint64_t)(uint16_t)v1917 << 3)) = v1919;
    v1913->f0xf6_8 = 1;
    v1920 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_1020 = local_1f60;
    *(ptr_u *)&local_1020[8] = (void *)sub_143d75f30;
    *(ptr_u *)&local_1020[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1020[24] = (void *)sub_140004380;
    v1921 = (struct s_141c86590_16 *)sub_1421c3a50(v1920 << 3, local_1020, ((struct s_1421c3a50_2 *)(((char *)((void *)v1780)) + 3592)), 0x4ad58dfa);
    v1922 = v1780->f0x3c_32;
    v1923 = (void *)v1780->f0x40_64;
    *(ptr_u *)&local_1f60[80] = v1921;
    v1924 = ((struct s_141f28180_756 *)(*(ptr_u *)(((char *)(v1923)) + ((uint64_t)(v1922 - 1) << 3))));
    v1924->f0xd8_32 = v1924->f0xd8_32 | 0x8000;
    v1925 = (struct s_141f28180_758 *)sub_144f2e340(((void *)(*(uint64_u *)(v1924->f0x80_64 + 32))), v1924->f0x88_32);
    v1926 = v1925->f0xf08_16;
    v1927 = (void *)v1925->f0xf00_64;
    if (v1926 != v1925->f0xf0a_16) {
        v1928 = v1926;
        v1929 = v1927;
    } else {
        v1929 = (void *)sub_144d9c140(8, ((uint64_t)v1926 << 3) + 32);
        if (v1926 != 0) {
            memcpy(v1929, v1927, (uint32_t)v1926 << 3);
        }
        if (v1927 != NULL) {
            sub_144d9c130(((uint64_t)(v1927)));
        }
        v1925->f0xf0a_16 = v1926 + 4;
        v1925->f0xf00_64 = (uint64_t)v1929;
        v1928 = v1925->f0xf08_16;
    }
    v1930 = *(uint64_u *)&local_1f60[152];
    v1925->f0xf08_16 = v1928 + 1;
    *(uint64_u *)(((char *)(v1929)) + ((uint64_t)(uint16_t)v1928 << 3)) = v1930;
    v1924->f0xf6_8 = 1;
    *(uint32_u *)local_1e00 = (uint32_t)*(uint8_t *)&g_1493f35e0 << 3;
    *(ptr_u *)&local_1e00[8] = ((char *)((void *)v1780)) + 0x35c8;
    *(ptr_u *)local_1f60 = local_1e00;
    *(ptr_u *)&local_1f60[8] = (void *)sub_143d75f40;
    *(ptr_u *)&local_1f60[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_1f60[24] = (void *)sub_140004380;
    v1931 = (struct s_141c86590_16 *)sub_141c86590(local_1f60, 0x49753362, 0);
    v1932 = v1780->f0x3608_64;
    v1933 = (void *)(((uint64_t)v1780 + 0x35d7) & 0xfffffffffffffff0);
    if (v1932 != 0) {
        ((fn_t)v1932)(v1933);
    }
    if (v1933 != NULL) {
        *(ptr_u *)v1933 = local_1e00;
        *(ptr_u *)(((char *)(v1933)) + 8) = (void *)sub_143d75f90;
        *(ptr_u *)(((char *)(v1933)) + 16) = (void *)sub_140004380;
        *(ptr_u *)(((char *)(v1933)) + 24) = (void *)sub_140004380;
    }
    v1780->f0x35f8_64 = (uint64_t)sub_145129810;
    v1780->f0x3600_64 = (uint64_t)sub_1403a85f0;
    v1780->f0x3608_64 = (uint64_t)sub_140004380;
    v1780->f0x3670_64 = ((uint64_t)(sub_1412ec210()));
    v1780->f0x3678_64 = (uint64_t)v1931;
    v1934 = v1780->f0x3c_32 - 1;
    v1935 = ((struct s_141f28180_759 *)(*(ptr_u *)(v1780->f0x40_64 + (v1934 << 3))));
    v1935->f0xd8_32 = v1935->f0xd8_32 | 0x8000;
    v1936 = (struct s_141f28180_761 *)sub_144f2e340(((void *)(*(uint64_u *)(v1935->f0x80_64 + 32))), v1935->f0x88_32);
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
        v1941 = (void *)local_1f70;
        v1936->f0xf0a_16 = v1937 + 4;
        v1936->f0xf00_64 = (uint64_t)v1940;
        v1939 = v1936->f0xf08_16;
        v1934 = *(uint32_u *)v1941 - 1;
    }
    v1942 = *(uint64_u *)&local_1f60[224];
    v1936->f0xf08_16 = v1939 + 1;
    *(uint64_u *)(((char *)(v1940)) + ((uint64_t)(uint16_t)v1939 << 3)) = v1942;
    v1943 = (void *)local_1f78;
    v1935->f0xf6_8 = 1;
    v1944 = ((struct s_141f28180_762 *)(*(ptr_u *)(*(uint64_u *)v1943 + (v1934 << 3))));
    v1945 = (struct s_141f28180_764 *)sub_144f2e340(((void *)(*(uint64_u *)(v1944->f0x80_64 + 32))), v1944->f0x88_32);
    v1946 = v1945->f0xf08_16;
    v1947 = (void *)v1945->f0xf00_64;
    if (v1946 != v1945->f0xf0a_16) {
        v1948 = v1946;
        v1949 = v1947;
    } else {
        v1949 = (void *)sub_144d9c140(8, ((uint64_t)v1946 << 3) + 32);
        if (v1946 != 0) {
            memcpy(v1949, v1947, (uint32_t)v1946 << 3);
        }
        if (v1947 != NULL) {
            sub_144d9c130(((uint64_t)(v1947)));
        }
        v1950 = (void *)local_1f70;
        v1945->f0xf0a_16 = v1946 + 4;
        v1945->f0xf00_64 = (uint64_t)v1949;
        v1948 = v1945->f0xf08_16;
        v1934 = *(uint32_u *)v1950 - 1;
    }
    v1951 = *(uint64_u *)&local_1f60[312];
    v1945->f0xf08_16 = v1948 + 1;
    *(uint64_u *)(((char *)(v1949)) + ((uint64_t)(uint16_t)v1948 << 3)) = v1951;
    v1952 = (void *)local_1f78;
    v1944->f0xf6_8 = 1;
    v1953 = ((struct s_141f28180_765 *)(*(ptr_u *)(*(uint64_u *)v1952 + (v1934 << 3))));
    v1954 = (struct s_141f28180_767 *)sub_144f2e340(((void *)(*(uint64_u *)(v1953->f0x80_64 + 32))), v1953->f0x88_32);
    v1955 = v1954->f0xf08_16;
    v1956 = (void *)v1954->f0xf00_64;
    if (v1955 != v1954->f0xf0a_16) {
        v1957 = v1955;
        v1958 = v1956;
    } else {
        v1958 = (void *)sub_144d9c140(8, ((uint64_t)v1955 << 3) + 32);
        if (v1955 != 0) {
            memcpy(v1958, v1956, (uint32_t)v1955 << 3);
        }
        if (v1956 != NULL) {
            sub_144d9c130(((uint64_t)(v1956)));
        }
        v1959 = (void *)local_1f70;
        v1954->f0xf0a_16 = v1955 + 4;
        v1954->f0xf00_64 = (uint64_t)v1958;
        v1957 = v1954->f0xf08_16;
        v1934 = *(uint32_u *)v1959 - 1;
    }
    v1960 = *(uint64_u *)&local_1f60[80];
    v1954->f0xf08_16 = v1957 + 1;
    *(uint64_u *)(((char *)(v1958)) + ((uint64_t)(uint16_t)v1957 << 3)) = v1960;
    v1961 = (void *)local_1f78;
    v1953->f0xf6_8 = 1;
    v1962 = ((struct s_141f28180_768 *)(*(ptr_u *)(*(uint64_u *)v1961 + (v1934 << 3))));
    v1963 = (struct s_141f28180_770 *)sub_144f2e340(((void *)(*(uint64_u *)(v1962->f0x80_64 + 32))), v1962->f0x88_32);
    v1964 = v1963->f0xf08_16;
    v1965 = (void *)v1963->f0xf00_64;
    if (v1964 != v1963->f0xf0a_16) {
        v1966 = v1964;
        v1967 = v1965;
    } else {
        v1967 = (void *)sub_144d9c140(8, ((uint64_t)v1964 << 3) + 32);
        if (v1964 != 0) {
            memcpy(v1967, v1965, (uint32_t)v1964 << 3);
        }
        if (v1965 != NULL) {
            sub_144d9c130(((uint64_t)(v1965)));
        }
        v1968 = (void *)local_1f70;
        v1963->f0xf0a_16 = v1964 + 4;
        v1963->f0xf00_64 = (uint64_t)v1967;
        v1966 = v1963->f0xf08_16;
        v1934 = *(uint32_u *)v1968 - 1;
    }
    v1969 = *(uint64_u *)&local_1f60[160];
    v1963->f0xf08_16 = v1966 + 1;
    *(uint64_u *)(((char *)(v1967)) + ((uint64_t)(uint16_t)v1966 << 3)) = v1969;
    v1970 = (void *)local_1f78;
    v1962->f0xf6_8 = 1;
    v1971 = ((struct s_141f28180_771 *)(*(ptr_u *)(*(uint64_u *)v1970 + (v1934 << 3))));
    v1972 = (struct s_141f28180_773 *)sub_144f2e340(((void *)(*(uint64_u *)(v1971->f0x80_64 + 32))), v1971->f0x88_32);
    v1973 = v1972->f0xf08_16;
    v1974 = (void *)v1972->f0xf00_64;
    if (v1973 != v1972->f0xf0a_16) {
        v1975 = v1973;
        v1976 = v1974;
        v1977 = (struct class_146546b40 *)local_1f68;
    } else {
        v1976 = (void *)sub_144d9c140(8, ((uint64_t)v1973 << 3) + 32);
        v1977 = (struct class_146546b40 *)local_1f68;
        if (v1973 != 0) {
            memcpy(v1976, v1974, (uint32_t)v1973 << 3);
        }
        if (v1974 != NULL) {
            sub_144d9c130(((uint64_t)(v1974)));
        }
        v1972->f0xf0a_16 = v1973 + 4;
        v1972->f0xf00_64 = (uint64_t)v1976;
        v1975 = v1972->f0xf08_16;
    }
    v1978 = *(uint64_u *)&local_1f60[216];
    v1972->f0xf08_16 = v1975 + 1;
    *(uint64_u *)(((char *)(v1976)) + ((uint64_t)(uint16_t)v1975 << 3)) = v1978;
    v1971->f0xf6_8 = 1;
    *(ptr_u *)local_1040 = local_1f60;
    *(ptr_u *)&local_1040[8] = (void *)sub_143d75fa0;
    *(ptr_u *)&local_1040[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1040[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[40] = ((uint64_u)(sub_141c86590(local_1040, 0x8ce06ec5, 0)));
    v1979 = ((struct s_141f28180_774 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v1980 = (struct s_141f28180_776 *)sub_144f2e340(((void *)(*(uint64_u *)(v1979->f0x80_64 + 32))), v1979->f0x88_32);
    v1981 = v1980->f0xf08_16;
    v1982 = (void *)v1980->f0xf00_64;
    if (v1981 != v1980->f0xf0a_16) {
        v1983 = v1981;
        v1984 = v1982;
    } else {
        v1984 = (void *)sub_144d9c140(8, ((uint64_t)v1981 << 3) + 32);
        if (v1981 != 0) {
            memcpy(v1984, v1982, (uint32_t)v1981 << 3);
        }
        if (v1982 != NULL) {
            sub_144d9c130(((uint64_t)(v1982)));
        }
        v1980->f0xf0a_16 = v1981 + 4;
        v1980->f0xf00_64 = (uint64_t)v1984;
        v1983 = v1980->f0xf08_16;
    }
    v1980->f0xf08_16 = v1983 + 1;
    *(ptr_u *)(((char *)(v1984)) + ((uint64_t)(uint16_t)v1983 << 3)) = v1931;
    v1979->f0xf6_8 = 1;
    v1985 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_1060 = local_1f60;
    *(ptr_u *)&local_1060[8] = (void *)sub_143d75fb0;
    *(ptr_u *)&local_1060[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1060[24] = (void *)sub_140004380;
    v1986 = (struct s_141c86590_16 *)sub_1421c3a50(v1985 << 3, local_1060, ((struct s_1421c3a50_2 *)(((char *)((void *)v1977)) + 3784)), 0x70a9c73);
    v1987 = v1977->f0x3c_32;
    v1988 = (void *)v1977->f0x40_64;
    *(ptr_u *)&local_1f60[256] = v1986;
    v1989 = ((struct s_141f28180_777 *)(*(ptr_u *)(((char *)(v1988)) + ((uint64_t)(v1987 - 1) << 3))));
    v1989->f0xd8_32 = v1989->f0xd8_32 | 0x8000;
    v1990 = (struct s_141f28180_779 *)sub_144f2e340(((void *)(*(uint64_u *)(v1989->f0x80_64 + 32))), v1989->f0x88_32);
    v1991 = v1990->f0xf08_16;
    v1992 = (void *)v1990->f0xf00_64;
    if (v1991 != v1990->f0xf0a_16) {
        v1993 = v1991;
        v1994 = v1992;
    } else {
        v1994 = (void *)sub_144d9c140(8, ((uint64_t)v1991 << 3) + 32);
        if (v1991 != 0) {
            memcpy(v1994, v1992, (uint32_t)v1991 << 3);
        }
        if (v1992 != NULL) {
            sub_144d9c130(((uint64_t)(v1992)));
        }
        v1990->f0xf0a_16 = v1991 + 4;
        v1990->f0xf00_64 = (uint64_t)v1994;
        v1993 = v1990->f0xf08_16;
    }
    v1995 = *(uint64_u *)&local_1f60[224];
    v1990->f0xf08_16 = v1993 + 1;
    *(uint64_u *)(((char *)(v1994)) + ((uint64_t)(uint16_t)v1993 << 3)) = v1995;
    v1989->f0xf6_8 = 1;
    *(ptr_u *)local_1080 = local_1f60;
    *(ptr_u *)&local_1080[8] = (void *)sub_143d75fc0;
    *(ptr_u *)&local_1080[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1080[24] = (void *)sub_140004380;
    v1996 = (struct s_141c86590_16 *)sub_141c86590(local_1080, 0xfc856560, 0);
    v1997 = ((struct s_141f28180_780 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v1998 = (struct s_141f28180_782 *)sub_144f2e340(((void *)(*(uint64_u *)(v1997->f0x80_64 + 32))), v1997->f0x88_32);
    v1999 = v1998->f0xf08_16;
    v2000 = (void *)v1998->f0xf00_64;
    if (v1999 != v1998->f0xf0a_16) {
        v2001 = v1999;
        v2002 = v2000;
    } else {
        v2002 = (void *)sub_144d9c140(8, ((uint64_t)v1999 << 3) + 32);
        if (v1999 != 0) {
            memcpy(v2002, v2000, (uint32_t)v1999 << 3);
        }
        if (v2000 != NULL) {
            sub_144d9c130(((uint64_t)(v2000)));
        }
        v1998->f0xf0a_16 = v1999 + 4;
        v1998->f0xf00_64 = (uint64_t)v2002;
        v2001 = v1998->f0xf08_16;
    }
    v2003 = *(uint64_u *)&local_1f60[176];
    v1998->f0xf08_16 = v2001 + 1;
    *(uint64_u *)(((char *)(v2002)) + ((uint64_t)(uint16_t)v2001 << 3)) = v2003;
    v1997->f0xf6_8 = 1;
    *(ptr_u *)local_10a0 = local_1f60;
    *(ptr_u *)&local_10a0[8] = (void *)sub_140d7fbd0;
    *(ptr_u *)&local_10a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_10a0[24] = (void *)sub_140004380;
    v2004 = (struct s_141c86590_16 *)sub_141c86590(local_10a0, 0x19cf6073, 0);
    v2005 = (void *)local_1f70;
    v2006 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[160] = v2004;
    v2007 = ((struct s_141f28180_783 *)(*(ptr_u *)(*(uint64_u *)v2006 + ((uint64_t)(*(uint32_u *)v2005 - 1) << 3))));
    v2007->f0xd8_32 = v2007->f0xd8_32 | 0x8000;
    v2008 = (struct s_141f28180_785 *)sub_144f2e340(((void *)(*(uint64_u *)(v2007->f0x80_64 + 32))), v2007->f0x88_32);
    v2009 = v2008->f0xf08_16;
    v2010 = (void *)v2008->f0xf00_64;
    if (v2009 != v2008->f0xf0a_16) {
        v2011 = v2009;
        v2012 = v2010;
    } else {
        v2012 = (void *)sub_144d9c140(8, ((uint64_t)v2009 << 3) + 32);
        if (v2009 != 0) {
            memcpy(v2012, v2010, (uint32_t)v2009 << 3);
        }
        if (v2010 != NULL) {
            sub_144d9c130(((uint64_t)(v2010)));
        }
        v2008->f0xf0a_16 = v2009 + 4;
        v2008->f0xf00_64 = (uint64_t)v2012;
        v2011 = v2008->f0xf08_16;
    }
    v2008->f0xf08_16 = v2011 + 1;
    *(ptr_u *)(((char *)(v2012)) + ((uint64_t)(uint16_t)v2011 << 3)) = v1996;
    v2007->f0xf6_8 = 1;
    v2013 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_10c0 = local_1f60;
    *(ptr_u *)&local_10c0[8] = (void *)sub_143d75fd0;
    *(ptr_u *)&local_10c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_10c0[24] = (void *)sub_140004380;
    v2014 = (struct s_141c86590_16 *)sub_1421c3a50(v2013 << 3, local_10c0, ((struct s_1421c3a50_2 *)(((char *)((void *)v1977)) + 0x3688)), 0xd028ad82);
    v2015 = v1977->f0x3c_32;
    v2016 = (void *)v1977->f0x40_64;
    *(ptr_u *)&local_1f60[176] = v2014;
    v2017 = v2015 - 1;
    v2018 = ((struct s_141f28180_786 *)(*(ptr_u *)(((char *)(v2016)) + (v2017 << 3))));
    v2018->f0xd8_32 = v2018->f0xd8_32 | 0x8000;
    v2019 = (struct s_141f28180_788 *)sub_144f2e340(((void *)(*(uint64_u *)(v2018->f0x80_64 + 32))), v2018->f0x88_32);
    v2020 = v2019->f0xf08_16;
    v2021 = (void *)v2019->f0xf00_64;
    if (v2020 != v2019->f0xf0a_16) {
        v2022 = v2020;
        v2023 = v2021;
    } else {
        v2023 = (void *)sub_144d9c140(8, ((uint64_t)v2020 << 3) + 32);
        if (v2020 != 0) {
            memcpy(v2023, v2021, (uint32_t)v2020 << 3);
        }
        if (v2021 != NULL) {
            sub_144d9c130(((uint64_t)(v2021)));
        }
        v2024 = (void *)local_1f70;
        v2019->f0xf0a_16 = v2020 + 4;
        v2019->f0xf00_64 = (uint64_t)v2023;
        v2022 = v2019->f0xf08_16;
        v2017 = *(uint32_u *)v2024 - 1;
    }
    v2025 = (void *)local_1f78;
    v2019->f0xf08_16 = v2022 + 1;
    *(ptr_u *)(((char *)(v2023)) + ((uint64_t)(uint16_t)v2022 << 3)) = v1996;
    v2018->f0xf6_8 = 1;
    v2026 = ((struct s_141f28180_789 *)(*(ptr_u *)(*(uint64_u *)v2025 + (v2017 << 3))));
    v2027 = (struct s_141f28180_791 *)sub_144f2e340(((void *)(*(uint64_u *)(v2026->f0x80_64 + 32))), v2026->f0x88_32);
    v2028 = v2027->f0xf08_16;
    v2029 = (void *)v2027->f0xf00_64;
    if (v2028 != v2027->f0xf0a_16) {
        v2030 = v2028;
        v2031 = v2029;
        v2032 = (void *)local_1f70;
    } else {
        v2031 = (void *)sub_144d9c140(8, ((uint64_t)v2028 << 3) + 32);
        v2032 = (void *)local_1f70;
        if (v2028 != 0) {
            memcpy(v2031, v2029, (uint32_t)v2028 << 3);
        }
        if (v2029 != NULL) {
            sub_144d9c130(((uint64_t)(v2029)));
        }
        v2027->f0xf0a_16 = v2028 + 4;
        v2027->f0xf00_64 = (uint64_t)v2031;
        v2030 = v2027->f0xf08_16;
        v2017 = *(uint32_u *)v2032 - 1;
    }
    v2033 = *(uint64_u *)&local_1f60[184];
    v2027->f0xf08_16 = v2030 + 1;
    *(uint64_u *)(((char *)(v2031)) + ((uint64_t)(uint16_t)v2030 << 3)) = v2033;
    v2034 = (void *)local_1f78;
    v2026->f0xf6_8 = 1;
    v2035 = ((struct s_141f28180_792 *)(*(ptr_u *)(*(uint64_u *)v2034 + (v2017 << 3))));
    v2036 = (struct s_141f28180_794 *)sub_144f2e340(((void *)(*(uint64_u *)(v2035->f0x80_64 + 32))), v2035->f0x88_32);
    v2037 = v2036->f0xf08_16;
    v2038 = (void *)v2036->f0xf00_64;
    if (v2037 != v2036->f0xf0a_16) {
        v2039 = v2037;
        v2040 = v2038;
    } else {
        v2040 = (void *)sub_144d9c140(8, ((uint64_t)v2037 << 3) + 32);
        if (v2037 != 0) {
            memcpy(v2040, v2038, (uint32_t)v2037 << 3);
        }
        if (v2038 != NULL) {
            sub_144d9c130(((uint64_t)(v2038)));
        }
        v2036->f0xf0a_16 = v2037 + 4;
        v2036->f0xf00_64 = (uint64_t)v2040;
        v2039 = v2036->f0xf08_16;
    }
    v2041 = *(uint64_u *)&local_1f60[80];
    v2036->f0xf08_16 = v2039 + 1;
    *(uint64_u *)(((char *)(v2040)) + ((uint64_t)(uint16_t)v2039 << 3)) = v2041;
    v2035->f0xf6_8 = 1;
    *(ptr_u *)local_10e0 = local_1f60;
    *(ptr_u *)&local_10e0[8] = (void *)sub_143d75fe0;
    *(ptr_u *)&local_10e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_10e0[24] = (void *)sub_140004380;
    v2042 = (struct s_141c86590_16 *)sub_141c86590(local_10e0, 0xd04da691, 0);
    v2043 = (void *)local_1f78;
    v2044 = *(uint32_u *)v2032;
    *(ptr_u *)&local_1f60[216] = v2042;
    v2045 = v2044 - 1;
    v2046 = ((struct s_141f28180_795 *)(*(ptr_u *)(*(uint64_u *)v2043 + (v2045 << 3))));
    v2047 = (struct s_141f28180_797 *)sub_144f2e340(((void *)(*(uint64_u *)(v2046->f0x80_64 + 32))), v2046->f0x88_32);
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
        v2045 = *(uint32_u *)v2032 - 1;
    }
    v2052 = *(uint64_u *)&local_1f60[176];
    v2053 = (void *)local_1f78;
    v2047->f0xf08_16 = v2050 + 1;
    *(uint64_u *)(((char *)(v2051)) + ((uint64_t)(uint16_t)v2050 << 3)) = v2052;
    v2046->f0xf6_8 = 1;
    v2054 = *(uint64_u *)(*(uint64_u *)v2053 + (v2045 << 3)) + 216;
    *(uint32_u *)v2054 = *(uint32_u *)v2054 | 0x8000;
    *(ptr_u *)local_1100 = local_1f60;
    *(ptr_u *)&local_1100[8] = (void *)sub_143d75ff0;
    *(ptr_u *)&local_1100[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1100[24] = (void *)sub_140004380;
    v2055 = (struct s_141c86590_16 *)sub_141c86590(local_1100, 0x1d2d24a1, 0);
    v2056 = *(uint32_u *)v2032 - 1;
    v2057 = ((struct s_141f28180_799 *)(*(ptr_u *)(*(uint64_u *)v2053 + (v2056 << 3))));
    v2057->f0xd8_32 = (v2057->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2058 = (struct s_141f28180_801 *)sub_144f2e340(((void *)(*(uint64_u *)(v2057->f0x80_64 + 32))), v2057->f0x88_32);
    v2059 = v2058->f0xf08_16;
    v2060 = (void *)v2058->f0xf00_64;
    if (v2059 != v2058->f0xf0a_16) {
        v2061 = v2059;
        v2062 = v2060;
    } else {
        v2062 = (void *)sub_144d9c140(8, ((uint64_t)v2059 << 3) + 32);
        if (v2059 != 0) {
            memcpy(v2062, v2060, (uint32_t)v2059 << 3);
        }
        if (v2060 != NULL) {
            sub_144d9c130(((uint64_t)(v2060)));
        }
        v2063 = (void *)local_1f70;
        v2058->f0xf0a_16 = v2059 + 4;
        v2058->f0xf00_64 = (uint64_t)v2062;
        v2061 = v2058->f0xf08_16;
        v2056 = *(uint32_u *)v2063 - 1;
    }
    v2064 = *(uint64_u *)&local_1f60[48];
    v2058->f0xf08_16 = v2061 + 1;
    *(uint64_u *)(((char *)(v2062)) + ((uint64_t)(uint16_t)v2061 << 3)) = v2064;
    v2065 = (void *)local_1f78;
    v2057->f0xf6_8 = 1;
    v2066 = ((struct s_141f28180_802 *)(*(ptr_u *)(*(uint64_u *)v2065 + (v2056 << 3))));
    v2067 = (struct s_141f28180_804 *)sub_144f2e340(((void *)(*(uint64_u *)(v2066->f0x80_64 + 32))), v2066->f0x88_32);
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
        v2072 = (void *)local_1f70;
        v2067->f0xf0a_16 = v2068 + 4;
        v2067->f0xf00_64 = (uint64_t)v2071;
        v2070 = v2067->f0xf08_16;
        v2056 = *(uint32_u *)v2072 - 1;
    }
    v2073 = *(uint64_u *)&local_1f60[160];
    v2067->f0xf08_16 = v2070 + 1;
    *(uint64_u *)(((char *)(v2071)) + ((uint64_t)(uint16_t)v2070 << 3)) = v2073;
    v2074 = (void *)local_1f78;
    v2066->f0xf6_8 = 1;
    v2075 = ((struct s_141f28180_805 *)(*(ptr_u *)(*(uint64_u *)v2074 + (v2056 << 3))));
    v2076 = (struct s_141f28180_807 *)sub_144f2e340(((void *)(*(uint64_u *)(v2075->f0x80_64 + 32))), v2075->f0x88_32);
    v2077 = v2076->f0xf08_16;
    v2078 = (void *)v2076->f0xf00_64;
    if (v2077 != v2076->f0xf0a_16) {
        v2079 = v2077;
        v2080 = v2078;
    } else {
        v2080 = (void *)sub_144d9c140(8, ((uint64_t)v2077 << 3) + 32);
        if (v2077 != 0) {
            memcpy(v2080, v2078, (uint32_t)v2077 << 3);
        }
        if (v2078 != NULL) {
            sub_144d9c130(((uint64_t)(v2078)));
        }
        v2081 = (void *)local_1f70;
        v2076->f0xf0a_16 = v2077 + 4;
        v2076->f0xf00_64 = (uint64_t)v2080;
        v2079 = v2076->f0xf08_16;
        v2056 = *(uint32_u *)v2081 - 1;
    }
    v2082 = *(uint64_u *)&local_1f60[40];
    v2076->f0xf08_16 = v2079 + 1;
    *(uint64_u *)(((char *)(v2080)) + ((uint64_t)(uint16_t)v2079 << 3)) = v2082;
    v2083 = (void *)local_1f78;
    v2075->f0xf6_8 = 1;
    v2084 = ((struct s_141f28180_808 *)(*(ptr_u *)(*(uint64_u *)v2083 + (v2056 << 3))));
    v2085 = (struct s_141f28180_810 *)sub_144f2e340(((void *)(*(uint64_u *)(v2084->f0x80_64 + 32))), v2084->f0x88_32);
    v2086 = v2085->f0xf08_16;
    v2087 = (void *)v2085->f0xf00_64;
    if (v2086 != v2085->f0xf0a_16) {
        v2088 = v2086;
        v2089 = v2087;
    } else {
        v2089 = (void *)sub_144d9c140(8, ((uint64_t)v2086 << 3) + 32);
        if (v2086 != 0) {
            memcpy(v2089, v2087, (uint32_t)v2086 << 3);
        }
        if (v2087 != NULL) {
            sub_144d9c130(((uint64_t)(v2087)));
        }
        v2090 = (void *)local_1f70;
        v2085->f0xf0a_16 = v2086 + 4;
        v2085->f0xf00_64 = (uint64_t)v2089;
        v2088 = v2085->f0xf08_16;
        v2056 = *(uint32_u *)v2090 - 1;
    }
    v2091 = *(uint64_u *)&local_1f60[216];
    v2085->f0xf08_16 = v2088 + 1;
    *(uint64_u *)(((char *)(v2089)) + ((uint64_t)(uint16_t)v2088 << 3)) = v2091;
    v2092 = (void *)local_1f78;
    v2084->f0xf6_8 = 1;
    v2093 = ((struct s_141f28180_811 *)(*(ptr_u *)(*(uint64_u *)v2092 + (v2056 << 3))));
    v2094 = (struct s_141f28180_813 *)sub_144f2e340(((void *)(*(uint64_u *)(v2093->f0x80_64 + 32))), v2093->f0x88_32);
    v2095 = v2094->f0xf08_16;
    v2096 = (void *)v2094->f0xf00_64;
    if (v2095 != v2094->f0xf0a_16) {
        v2097 = v2095;
        v2098 = v2096;
        v2099 = (void *)local_1f70;
    } else {
        v2098 = (void *)sub_144d9c140(8, ((uint64_t)v2095 << 3) + 32);
        v2099 = (void *)local_1f70;
        if (v2095 != 0) {
            memcpy(v2098, v2096, (uint32_t)v2095 << 3);
        }
        if (v2096 != NULL) {
            sub_144d9c130(((uint64_t)(v2096)));
        }
        v2094->f0xf0a_16 = v2095 + 4;
        v2094->f0xf00_64 = (uint64_t)v2098;
        v2097 = v2094->f0xf08_16;
    }
    v2100 = *(uint64_u *)&local_1f60[256];
    v2094->f0xf08_16 = v2097 + 1;
    *(uint64_u *)(((char *)(v2098)) + ((uint64_t)(uint16_t)v2097 << 3)) = v2100;
    v2093->f0xf6_8 = 1;
    *(ptr_u *)local_1120 = local_1f60;
    *(ptr_u *)&local_1120[8] = (void *)sub_143d76020;
    *(ptr_u *)&local_1120[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1120[24] = (void *)sub_140004380;
    v2101 = (struct s_141c86590_16 *)sub_141c86590(local_1120, 0x759d6635, 0);
    v2102 = (void *)local_1f78;
    v2103 = *(uint32_u *)v2099;
    *(ptr_u *)&local_1f60[184] = v2101;
    v2104 = v2103 - 1;
    v2105 = ((struct s_141f28180_814 *)(*(ptr_u *)(*(uint64_u *)v2102 + (v2104 << 3))));
    v2105->f0xd8_32 = v2105->f0xd8_32 | 0x8000;
    v2106 = (struct s_141f28180_816 *)sub_144f2e340(((void *)(*(uint64_u *)(v2105->f0x80_64 + 32))), v2105->f0x88_32);
    v2107 = v2106->f0xf08_16;
    v2108 = (void *)v2106->f0xf00_64;
    if (v2107 != v2106->f0xf0a_16) {
        v2109 = v2107;
        v2110 = v2108;
    } else {
        v2110 = (void *)sub_144d9c140(8, ((uint64_t)v2107 << 3) + 32);
        if (v2107 != 0) {
            memcpy(v2110, v2108, (uint32_t)v2107 << 3);
        }
        if (v2108 != NULL) {
            sub_144d9c130(((uint64_t)(v2108)));
        }
        v2111 = (void *)local_1f70;
        v2106->f0xf0a_16 = v2107 + 4;
        v2106->f0xf00_64 = (uint64_t)v2110;
        v2109 = v2106->f0xf08_16;
        v2104 = *(uint32_u *)v2111 - 1;
    }
    v2112 = *(uint64_u *)&local_1f60[336];
    v2106->f0xf08_16 = v2109 + 1;
    *(uint64_u *)(((char *)(v2110)) + ((uint64_t)(uint16_t)v2109 << 3)) = v2112;
    v2113 = (void *)local_1f78;
    v2105->f0xf6_8 = 1;
    v2114 = ((struct s_141f28180_817 *)(*(ptr_u *)(*(uint64_u *)v2113 + (v2104 << 3))));
    v2115 = (struct s_141f28180_819 *)sub_144f2e340(((void *)(*(uint64_u *)(v2114->f0x80_64 + 32))), v2114->f0x88_32);
    v2116 = v2115->f0xf08_16;
    v2117 = (void *)v2115->f0xf00_64;
    if (v2116 != v2115->f0xf0a_16) {
        v2118 = v2116;
        v2119 = v2117;
    } else {
        v2119 = (void *)sub_144d9c140(8, ((uint64_t)v2116 << 3) + 32);
        if (v2116 != 0) {
            memcpy(v2119, v2117, (uint32_t)v2116 << 3);
        }
        if (v2117 != NULL) {
            sub_144d9c130(((uint64_t)(v2117)));
        }
        v2120 = (void *)local_1f70;
        v2115->f0xf0a_16 = v2116 + 4;
        v2115->f0xf00_64 = (uint64_t)v2119;
        v2118 = v2115->f0xf08_16;
        v2104 = *(uint32_u *)v2120 - 1;
    }
    v2121 = (void *)local_1f78;
    v2115->f0xf08_16 = v2118 + 1;
    *(ptr_u *)(((char *)(v2119)) + ((uint64_t)(uint16_t)v2118 << 3)) = v2055;
    v2114->f0xf6_8 = 1;
    v2122 = ((struct s_141f28180_820 *)(*(ptr_u *)(*(uint64_u *)v2121 + (v2104 << 3))));
    v2123 = (struct s_141f28180_822 *)sub_144f2e340(((void *)(*(uint64_u *)(v2122->f0x80_64 + 32))), v2122->f0x88_32);
    v2124 = v2123->f0xf08_16;
    v2125 = (void *)v2123->f0xf00_64;
    if (v2124 != v2123->f0xf0a_16) {
        v2126 = v2124;
        v2127 = v2125;
        v2128 = (struct class_146546b40 *)local_1f68;
    } else {
        v2127 = (void *)sub_144d9c140(8, ((uint64_t)v2124 << 3) + 32);
        v2128 = (struct class_146546b40 *)local_1f68;
        if (v2124 != 0) {
            memcpy(v2127, v2125, (uint32_t)v2124 << 3);
        }
        if (v2125 != NULL) {
            sub_144d9c130(((uint64_t)(v2125)));
        }
        v2129 = (void *)local_1f70;
        v2123->f0xf0a_16 = v2124 + 4;
        v2123->f0xf00_64 = (uint64_t)v2127;
        v2126 = v2123->f0xf08_16;
        v2104 = *(uint32_u *)v2129 - 1;
    }
    v2130 = *(uint64_u *)&local_1f60[160];
    v2123->f0xf08_16 = v2126 + 1;
    *(uint64_u *)(((char *)(v2127)) + ((uint64_t)(uint16_t)v2126 << 3)) = v2130;
    v2131 = (void *)local_1f78;
    v2122->f0xf6_8 = 1;
    v2132 = ((struct s_141f28180_823 *)(*(ptr_u *)(*(uint64_u *)v2131 + (v2104 << 3))));
    v2133 = (struct s_141f28180_825 *)sub_144f2e340(((void *)(*(uint64_u *)(v2132->f0x80_64 + 32))), v2132->f0x88_32);
    v2134 = v2133->f0xf08_16;
    v2135 = (void *)v2133->f0xf00_64;
    if (v2134 != v2133->f0xf0a_16) {
        v2136 = v2134;
        v2137 = v2135;
    } else {
        v2137 = (void *)sub_144d9c140(8, ((uint64_t)v2134 << 3) + 32);
        if (v2134 != 0) {
            memcpy(v2137, v2135, (uint32_t)v2134 << 3);
        }
        if (v2135 != NULL) {
            sub_144d9c130(((uint64_t)(v2135)));
        }
        v2138 = (void *)local_1f70;
        v2133->f0xf0a_16 = v2134 + 4;
        v2133->f0xf00_64 = (uint64_t)v2137;
        v2136 = v2133->f0xf08_16;
        v2104 = *(uint32_u *)v2138 - 1;
    }
    v2139 = *(uint64_u *)&local_1f60[40];
    v2133->f0xf08_16 = v2136 + 1;
    *(uint64_u *)(((char *)(v2137)) + ((uint64_t)(uint16_t)v2136 << 3)) = v2139;
    v2140 = (void *)local_1f78;
    v2132->f0xf6_8 = 1;
    v2141 = ((struct s_141f28180_826 *)(*(ptr_u *)(*(uint64_u *)v2140 + (v2104 << 3))));
    v2142 = (struct s_141f28180_828 *)sub_144f2e340(((void *)(*(uint64_u *)(v2141->f0x80_64 + 32))), v2141->f0x88_32);
    v2143 = v2142->f0xf08_16;
    v2144 = (void *)v2142->f0xf00_64;
    if (v2143 != v2142->f0xf0a_16) {
        v2145 = v2143;
        v2146 = v2144;
    } else {
        v2146 = (void *)sub_144d9c140(8, ((uint64_t)v2143 << 3) + 32);
        if (v2143 != 0) {
            memcpy(v2146, v2144, (uint32_t)v2143 << 3);
        }
        if (v2144 != NULL) {
            sub_144d9c130(((uint64_t)(v2144)));
        }
        v2142->f0xf0a_16 = v2143 + 4;
        v2142->f0xf00_64 = (uint64_t)v2146;
        v2145 = v2142->f0xf08_16;
    }
    v2147 = *(uint64_u *)&local_1f60[216];
    v2142->f0xf08_16 = v2145 + 1;
    *(uint64_u *)(((char *)(v2146)) + ((uint64_t)(uint16_t)v2145 << 3)) = v2147;
    v2141->f0xf6_8 = 1;
    v2148 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_1140 = local_1f60;
    *(ptr_u *)&local_1140[8] = (void *)sub_143d76030;
    *(ptr_u *)&local_1140[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1140[24] = (void *)sub_140004380;
    v2149 = (struct s_141c86590_16 *)sub_1421c3a50(v2148 << 3, local_1140, ((struct s_1421c3a50_2 *)(((char *)((void *)v2128)) + 6472)), 0x923c3947);
    v2150 = v2128->f0x3c_32;
    v2151 = (void *)v2128->f0x40_64;
    *(ptr_u *)&local_1f60[160] = v2149;
    v2152 = v2150 - 1;
    v2153 = ((struct s_141f28180_829 *)(*(ptr_u *)(((char *)(v2151)) + (v2152 << 3))));
    v2153->f0xd8_32 = v2153->f0xd8_32 | 0x8400;
    v2154 = (struct s_141f28180_831 *)sub_144f2e340(((void *)(*(uint64_u *)(v2153->f0x80_64 + 32))), v2153->f0x88_32);
    v2155 = v2154->f0xf08_16;
    v2156 = (void *)v2154->f0xf00_64;
    if (v2155 != v2154->f0xf0a_16) {
        v2157 = v2155;
        v2158 = v2156;
    } else {
        v2158 = (void *)sub_144d9c140(8, ((uint64_t)v2155 << 3) + 32);
        if (v2155 != 0) {
            memcpy(v2158, v2156, (uint32_t)v2155 << 3);
        }
        if (v2156 != NULL) {
            sub_144d9c130(((uint64_t)(v2156)));
        }
        v2159 = (void *)local_1f70;
        v2154->f0xf0a_16 = v2155 + 4;
        v2154->f0xf00_64 = (uint64_t)v2158;
        v2157 = v2154->f0xf08_16;
        v2152 = *(uint32_u *)v2159 - 1;
    }
    v2160 = *(uint64_u *)&local_1f60[48];
    v2154->f0xf08_16 = v2157 + 1;
    *(uint64_u *)(((char *)(v2158)) + ((uint64_t)(uint16_t)v2157 << 3)) = v2160;
    v2161 = (void *)local_1f78;
    v2153->f0xf6_8 = 1;
    v2162 = ((struct s_141f28180_832 *)(*(ptr_u *)(*(uint64_u *)v2161 + (v2152 << 3))));
    v2163 = (struct s_141f28180_834 *)sub_144f2e340(((void *)(*(uint64_u *)(v2162->f0x80_64 + 32))), v2162->f0x88_32);
    v2164 = v2163->f0xf08_16;
    v2165 = (void *)v2163->f0xf00_64;
    if (v2164 != v2163->f0xf0a_16) {
        v2166 = v2164;
        v2167 = v2165;
    } else {
        v2167 = (void *)sub_144d9c140(8, ((uint64_t)v2164 << 3) + 32);
        if (v2164 != 0) {
            memcpy(v2167, v2165, (uint32_t)v2164 << 3);
        }
        if (v2165 != NULL) {
            sub_144d9c130(((uint64_t)(v2165)));
        }
        v2168 = (void *)local_1f70;
        v2163->f0xf0a_16 = v2164 + 4;
        v2163->f0xf00_64 = (uint64_t)v2167;
        v2166 = v2163->f0xf08_16;
        v2152 = *(uint32_u *)v2168 - 1;
    }
    v2169 = *(uint64_u *)&local_1f60[32];
    v2163->f0xf08_16 = v2166 + 1;
    *(uint64_u *)(((char *)(v2167)) + ((uint64_t)(uint16_t)v2166 << 3)) = v2169;
    v2170 = (void *)local_1f78;
    v2162->f0xf6_8 = 1;
    v2171 = ((struct s_141f28180_835 *)(*(ptr_u *)(*(uint64_u *)v2170 + (v2152 << 3))));
    v2172 = (struct s_141f28180_837 *)sub_144f2e340(((void *)(*(uint64_u *)(v2171->f0x80_64 + 32))), v2171->f0x88_32);
    v2173 = v2172->f0xf08_16;
    v2174 = (void *)v2172->f0xf00_64;
    if (v2173 != v2172->f0xf0a_16) {
        v2175 = v2173;
        v2176 = v2174;
    } else {
        v2176 = (void *)sub_144d9c140(8, ((uint64_t)v2173 << 3) + 32);
        if (v2173 != 0) {
            memcpy(v2176, v2174, (uint32_t)v2173 << 3);
        }
        if (v2174 != NULL) {
            sub_144d9c130(((uint64_t)(v2174)));
        }
        v2172->f0xf0a_16 = v2173 + 4;
        v2172->f0xf00_64 = (uint64_t)v2176;
        v2175 = v2172->f0xf08_16;
    }
    v2177 = *(uint64_u *)&local_1f60[168];
    v2172->f0xf08_16 = v2175 + 1;
    *(uint64_u *)(((char *)(v2176)) + ((uint64_t)(uint16_t)v2175 << 3)) = v2177;
    v2171->f0xf6_8 = 1;
    sub_1412ec180(319, 0, 1);
    *(ptr_u *)local_1160 = local_1f60;
    *(ptr_u *)&local_1160[8] = (void *)sub_143d76040;
    *(ptr_u *)&local_1160[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1160[24] = (void *)sub_140004380;
    sub_141c86590(local_1160, 0xfd102589, 0);
    v2178 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3)) + 232;
    v2179 = ((struct s_141f28180_839 *)(*(ptr_u *)v2178));
    if (v2179 != NULL) {
        v2180 = v2179->f0x60_64;
        if (v2180 != 0) {
            ((fn_t)v2180)(((uint64_t)v2179 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2179, 104);
    }
    v2181 = (struct s_141f28180_839 *)sub_144f97130(104);
    if (v2181 != NULL) {
        v2181->f0x50_64 = (uint64_t)sub_1429ed4e0;
        v2181->f0x58_64 = (uint64_t)sub_145955790;
        v2181->f0x60_64 = (uint64_t)sub_140004380;
    }
    v2182 = (void *)local_1f70;
    v2183 = (void *)local_1f78;
    *(ptr_u *)v2178 = v2181;
    v2184 = *(uint32_u *)v2182 - 1;
    v2185 = ((struct s_141f28180_840 *)(*(ptr_u *)(*(uint64_u *)v2183 + (v2184 << 3))));
    v2185->f0xd8_32 = (v2185->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2186 = (struct s_141f28180_842 *)sub_144f2e340(((void *)(*(uint64_u *)(v2185->f0x80_64 + 32))), v2185->f0x88_32);
    v2187 = v2186->f0xf08_16;
    v2188 = (void *)v2186->f0xf00_64;
    if (v2187 != v2186->f0xf0a_16) {
        v2189 = v2187;
        v2190 = v2188;
    } else {
        v2190 = (void *)sub_144d9c140(8, ((uint64_t)v2187 << 3) + 32);
        if (v2187 != 0) {
            memcpy(v2190, v2188, (uint32_t)v2187 << 3);
        }
        if (v2188 != NULL) {
            sub_144d9c130(((uint64_t)(v2188)));
        }
        v2191 = (void *)local_1f70;
        v2186->f0xf0a_16 = v2187 + 4;
        v2186->f0xf00_64 = (uint64_t)v2190;
        v2189 = v2186->f0xf08_16;
        v2184 = *(uint32_u *)v2191 - 1;
    }
    v2192 = *(uint64_u *)&local_1f60[128];
    v2186->f0xf08_16 = v2189 + 1;
    *(uint64_u *)(((char *)(v2190)) + ((uint64_t)(uint16_t)v2189 << 3)) = v2192;
    v2193 = (void *)local_1f78;
    v2185->f0xf6_8 = 1;
    v2194 = ((struct s_141f28180_843 *)(*(ptr_u *)(*(uint64_u *)v2193 + (v2184 << 3))));
    v2195 = (struct s_141f28180_845 *)sub_144f2e340(((void *)(*(uint64_u *)(v2194->f0x80_64 + 32))), v2194->f0x88_32);
    v2196 = v2195->f0xf08_16;
    v2197 = (void *)v2195->f0xf00_64;
    if (v2196 != v2195->f0xf0a_16) {
        v2198 = v2196;
        v2199 = *(uint64_u *)&local_1f60[208];
        v2200 = v2197;
    } else {
        v2200 = (void *)sub_144d9c140(8, ((uint64_t)v2196 << 3) + 32);
        v2199 = *(uint64_u *)&local_1f60[208];
        if (v2196 != 0) {
            memcpy(v2200, v2197, (uint32_t)v2196 << 3);
        }
        if (v2197 != NULL) {
            sub_144d9c130(((uint64_t)(v2197)));
        }
        v2195->f0xf0a_16 = v2196 + 4;
        v2195->f0xf00_64 = (uint64_t)v2200;
        v2198 = v2195->f0xf08_16;
    }
    v2195->f0xf08_16 = v2198 + 1;
    *(uint64_u *)(((char *)(v2200)) + ((uint64_t)(uint16_t)v2198 << 3)) = v2199;
    v2194->f0xf6_8 = 1;
    *(ptr_u *)local_1180 = local_1f60;
    *(ptr_u *)&local_1180[8] = (void *)sub_143d76060;
    *(ptr_u *)&local_1180[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1180[24] = (void *)sub_140004380;
    v2201 = (struct s_141c86590_16 *)sub_141c86590(local_1180, 0xcebad67d, 0);
    v2202 = (void *)local_1f70;
    v2203 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[48] = v2201;
    v2204 = *(uint32_u *)v2202 - 1;
    v2205 = ((struct s_141f28180_846 *)(*(ptr_u *)(*(uint64_u *)v2203 + (v2204 << 3))));
    v2206 = (struct s_141f28180_848 *)sub_144f2e340(((void *)(*(uint64_u *)(v2205->f0x80_64 + 32))), v2205->f0x88_32);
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
        v2211 = (void *)local_1f70;
        v2206->f0xf0a_16 = v2207 + 4;
        v2206->f0xf00_64 = (uint64_t)v2210;
        v2209 = v2206->f0xf08_16;
        v2204 = *(uint32_u *)v2211 - 1;
    }
    v2212 = *(uint64_u *)&local_1f60[88];
    v2206->f0xf08_16 = v2209 + 1;
    *(uint64_u *)(((char *)(v2210)) + ((uint64_t)(uint16_t)v2209 << 3)) = v2212;
    v2213 = (void *)local_1f78;
    v2205->f0xf6_8 = 1;
    v2214 = ((struct s_141f28180_849 *)(*(ptr_u *)(*(uint64_u *)v2213 + (v2204 << 3))));
    v2215 = (struct s_141f28180_851 *)sub_144f2e340(((void *)(*(uint64_u *)(v2214->f0x80_64 + 32))), v2214->f0x88_32);
    v2216 = v2215->f0xf08_16;
    v2217 = (void *)v2215->f0xf00_64;
    if (v2216 != v2215->f0xf0a_16) {
        v2218 = v2216;
        v2219 = v2217;
    } else {
        v2219 = (void *)sub_144d9c140(8, ((uint64_t)v2216 << 3) + 32);
        if (v2216 != 0) {
            memcpy(v2219, v2217, (uint32_t)v2216 << 3);
        }
        if (v2217 != NULL) {
            sub_144d9c130(((uint64_t)(v2217)));
        }
        v2220 = (void *)local_1f70;
        v2215->f0xf0a_16 = v2216 + 4;
        v2215->f0xf00_64 = (uint64_t)v2219;
        v2218 = v2215->f0xf08_16;
        v2204 = *(uint32_u *)v2220 - 1;
    }
    v2221 = *(uint64_u *)&local_1f60[32];
    v2215->f0xf08_16 = v2218 + 1;
    *(uint64_u *)(((char *)(v2219)) + ((uint64_t)(uint16_t)v2218 << 3)) = v2221;
    v2222 = (void *)local_1f78;
    v2214->f0xf6_8 = 1;
    v2223 = ((struct s_141f28180_852 *)(*(ptr_u *)(*(uint64_u *)v2222 + (v2204 << 3))));
    v2224 = (struct s_141f28180_854 *)sub_144f2e340(((void *)(*(uint64_u *)(v2223->f0x80_64 + 32))), v2223->f0x88_32);
    v2225 = v2224->f0xf08_16;
    v2226 = (void *)v2224->f0xf00_64;
    if (v2225 != v2224->f0xf0a_16) {
        v2227 = v2225;
        v2228 = v2226;
    } else {
        v2228 = (void *)sub_144d9c140(8, ((uint64_t)v2225 << 3) + 32);
        if (v2225 != 0) {
            memcpy(v2228, v2226, (uint32_t)v2225 << 3);
        }
        if (v2226 != NULL) {
            sub_144d9c130(((uint64_t)(v2226)));
        }
        v2224->f0xf0a_16 = v2225 + 4;
        v2224->f0xf00_64 = (uint64_t)v2228;
        v2227 = v2224->f0xf08_16;
    }
    v2229 = *(uint64_u *)&local_1f60[192];
    v2224->f0xf08_16 = v2227 + 1;
    *(uint64_u *)(((char *)(v2228)) + ((uint64_t)(uint16_t)v2227 << 3)) = v2229;
    v2223->f0xf6_8 = 1;
    v2230 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_11a0 = local_1f60;
    *(ptr_u *)&local_11a0[8] = (void *)sub_143d76090;
    *(ptr_u *)&local_11a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_11a0[24] = (void *)sub_140004380;
    v2231 = (struct s_141c86590_16 *)sub_1421c3a50(v2230 << 3, local_11a0, ((struct s_1421c3a50_2 *)(((char *)((void *)v2128)) + 8776)), 0xdd7cced0);
    v2232 = v2128->f0x3c_32 - 1;
    v2233 = ((struct s_141f28180_855 *)(*(ptr_u *)(v2128->f0x40_64 + (v2232 << 3))));
    v2233->f0xd8_32 = v2233->f0xd8_32 | 0x8000;
    v2234 = (struct s_141f28180_857 *)sub_144f2e340(((void *)(*(uint64_u *)(v2233->f0x80_64 + 32))), v2233->f0x88_32);
    v2235 = v2234->f0xf08_16;
    v2236 = (void *)v2234->f0xf00_64;
    if (v2235 != v2234->f0xf0a_16) {
        v2237 = v2235;
        v2238 = v2236;
    } else {
        v2238 = (void *)sub_144d9c140(8, ((uint64_t)v2235 << 3) + 32);
        if (v2235 != 0) {
            memcpy(v2238, v2236, (uint32_t)v2235 << 3);
        }
        v2239 = (void *)local_1f70;
        if (v2236 != NULL) {
            sub_144d9c130(((uint64_t)(v2236)));
        }
        v2234->f0xf0a_16 = v2235 + 4;
        v2234->f0xf00_64 = (uint64_t)v2238;
        v2237 = v2234->f0xf08_16;
        v2232 = *(uint32_u *)v2239 - 1;
    }
    v2240 = *(uint64_u *)&local_1f60[32];
    v2234->f0xf08_16 = v2237 + 1;
    *(uint64_u *)(((char *)(v2238)) + ((uint64_t)(uint16_t)v2237 << 3)) = v2240;
    v2241 = (void *)local_1f78;
    v2233->f0xf6_8 = 1;
    v2242 = ((struct s_141f28180_858 *)(*(ptr_u *)(*(uint64_u *)v2241 + (v2232 << 3))));
    v2243 = (struct s_141f28180_860 *)sub_144f2e340(((void *)(*(uint64_u *)(v2242->f0x80_64 + 32))), v2242->f0x88_32);
    v2244 = v2243->f0xf08_16;
    v2245 = (void *)v2243->f0xf00_64;
    if (v2244 != v2243->f0xf0a_16) {
        v2246 = v2244;
        v2247 = v2245;
        v2248 = (struct class_146546b40 *)local_1f68;
    } else {
        v2247 = (void *)sub_144d9c140(8, ((uint64_t)v2244 << 3) + 32);
        v2248 = (struct class_146546b40 *)local_1f68;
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
    v2249 = *(uint64_u *)&local_1f60[48];
    v2243->f0xf08_16 = v2246 + 1;
    *(uint64_u *)(((char *)(v2247)) + ((uint64_t)(uint16_t)v2246 << 3)) = v2249;
    v2242->f0xf6_8 = 1;
    sub_1412ec180(186, 0, 1);
    v2250 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_11c0 = local_1f60;
    *(ptr_u *)&local_11c0[8] = (void *)sub_140327de0;
    *(ptr_u *)&local_11c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_11c0[24] = (void *)sub_140004380;
    v2251 = (struct s_141c86590_16 *)sub_1421c3a50(v2250 << 3, local_11c0, ((struct s_1421c3a50_2 *)(((char *)((void *)v2248)) + 8968)), 0xf9733b28);
    v2252 = ((struct s_141f28180_861 *)(*(ptr_u *)(v2248->f0x40_64 + ((uint64_t)(v2248->f0x3c_32 - 1) << 3))));
    v2252->f0xd8_32 = v2252->f0xd8_32 | 0x8000;
    v2253 = (struct s_141f28180_863 *)sub_144f2e340(((void *)(*(uint64_u *)(v2252->f0x80_64 + 32))), v2252->f0x88_32);
    v2254 = v2253->f0xf08_16;
    v2255 = (void *)v2253->f0xf00_64;
    if (v2254 != v2253->f0xf0a_16) {
        v2256 = v2254;
        v2257 = v2255;
    } else {
        v2257 = (void *)sub_144d9c140(8, ((uint64_t)v2254 << 3) + 32);
        if (v2254 != 0) {
            memcpy(v2257, v2255, (uint32_t)v2254 << 3);
        }
        if (v2255 != NULL) {
            sub_144d9c130(((uint64_t)(v2255)));
        }
        v2253->f0xf0a_16 = v2254 + 4;
        v2253->f0xf00_64 = (uint64_t)v2257;
        v2256 = v2253->f0xf08_16;
    }
    v2258 = (void *)local_1f70;
    v2253->f0xf08_16 = v2256 + 1;
    *(ptr_u *)(((char *)(v2257)) + ((uint64_t)(uint16_t)v2256 << 3)) = v2231;
    v2252->f0xf6_8 = 1;
    sub_1412ec180(186, 0, 1);
    *(ptr_u *)local_11e0 = local_1f60;
    *(ptr_u *)&local_11e0[8] = (void *)sub_143d760a0;
    *(ptr_u *)&local_11e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_11e0[24] = (void *)sub_140004380;
    v2259 = (struct s_141c86590_16 *)sub_141c86590(local_11e0, 0x390114e, 0);
    v2260 = (void *)local_1f78;
    v2261 = *(uint32_u *)v2258;
    *(ptr_u *)&local_1f60[192] = v2259;
    v2262 = v2261 - 1;
    v2263 = ((struct s_141f28180_864 *)(*(ptr_u *)(*(uint64_u *)v2260 + (v2262 << 3))));
    v2264 = (struct s_141f28180_866 *)sub_144f2e340(((void *)(*(uint64_u *)(v2263->f0x80_64 + 32))), v2263->f0x88_32);
    v2265 = v2264->f0xf08_16;
    v2266 = (void *)v2264->f0xf00_64;
    if (v2265 != v2264->f0xf0a_16) {
        v2267 = v2265;
        v2268 = v2266;
    } else {
        v2268 = (void *)sub_144d9c140(8, ((uint64_t)v2265 << 3) + 32);
        if (v2265 != 0) {
            memcpy(v2268, v2266, (uint32_t)v2265 << 3);
        }
        if (v2266 != NULL) {
            sub_144d9c130(((uint64_t)(v2266)));
        }
        v2269 = (void *)local_1f70;
        v2264->f0xf0a_16 = v2265 + 4;
        v2264->f0xf00_64 = (uint64_t)v2268;
        v2267 = v2264->f0xf08_16;
        v2262 = *(uint32_u *)v2269 - 1;
    }
    v2270 = *(uint64_u *)&local_1f60[32];
    v2264->f0xf08_16 = v2267 + 1;
    *(uint64_u *)(((char *)(v2268)) + ((uint64_t)(uint16_t)v2267 << 3)) = v2270;
    v2271 = (void *)local_1f78;
    v2263->f0xf6_8 = 1;
    v2272 = ((struct s_141f28180_867 *)(*(ptr_u *)(*(uint64_u *)v2271 + (v2262 << 3))));
    v2273 = (struct s_141f28180_869 *)sub_144f2e340(((void *)(*(uint64_u *)(v2272->f0x80_64 + 32))), v2272->f0x88_32);
    v2274 = v2273->f0xf08_16;
    v2275 = (void *)v2273->f0xf00_64;
    if (v2274 != v2273->f0xf0a_16) {
        v2276 = v2274;
        v2277 = v2275;
    } else {
        v2277 = (void *)sub_144d9c140(8, ((uint64_t)v2274 << 3) + 32);
        if (v2274 != 0) {
            memcpy(v2277, v2275, (uint32_t)v2274 << 3);
        }
        if (v2275 != NULL) {
            sub_144d9c130(((uint64_t)(v2275)));
        }
        v2278 = (void *)local_1f70;
        v2273->f0xf0a_16 = v2274 + 4;
        v2273->f0xf00_64 = (uint64_t)v2277;
        v2276 = v2273->f0xf08_16;
        v2262 = *(uint32_u *)v2278 - 1;
    }
    v2279 = (void *)local_1f78;
    v2273->f0xf08_16 = v2276 + 1;
    *(ptr_u *)(((char *)(v2277)) + ((uint64_t)(uint16_t)v2276 << 3)) = v2251;
    v2272->f0xf6_8 = 1;
    v2280 = ((struct s_141f28180_870 *)(*(ptr_u *)(*(uint64_u *)v2279 + (v2262 << 3))));
    v2281 = (struct s_141f28180_872 *)sub_144f2e340(((void *)(*(uint64_u *)(v2280->f0x80_64 + 32))), v2280->f0x88_32);
    v2282 = v2281->f0xf08_16;
    v2283 = (void *)v2281->f0xf00_64;
    if (v2282 != v2281->f0xf0a_16) {
        v2284 = v2282;
        v2285 = *(uint64_u *)&local_1f60[272];
        v2286 = v2283;
    } else {
        v2286 = (void *)sub_144d9c140(8, ((uint64_t)v2282 << 3) + 32);
        v2287 = (void *)local_1f70;
        v2285 = *(uint64_u *)&local_1f60[272];
        if (v2282 != 0) {
            memcpy(v2286, v2283, (uint32_t)v2282 << 3);
        }
        if (v2283 != NULL) {
            sub_144d9c130(((uint64_t)(v2283)));
        }
        v2281->f0xf0a_16 = v2282 + 4;
        v2281->f0xf00_64 = (uint64_t)v2286;
        v2284 = v2281->f0xf08_16;
        v2262 = *(uint32_u *)v2287 - 1;
    }
    v2288 = (void *)local_1f78;
    v2281->f0xf08_16 = v2284 + 1;
    *(uint64_u *)(((char *)(v2286)) + ((uint64_t)(uint16_t)v2284 << 3)) = v2285;
    v2280->f0xf6_8 = 1;
    v2289 = ((struct s_141f28180_873 *)(*(ptr_u *)(*(uint64_u *)v2288 + (v2262 << 3))));
    v2290 = (struct s_141f28180_875 *)sub_144f2e340(((void *)(*(uint64_u *)(v2289->f0x80_64 + 32))), v2289->f0x88_32);
    v2291 = v2290->f0xf08_16;
    v2292 = (void *)v2290->f0xf00_64;
    if (v2291 != v2290->f0xf0a_16) {
        v2293 = v2291;
        v2294 = v2292;
    } else {
        v2294 = (void *)sub_144d9c140(8, ((uint64_t)v2291 << 3) + 32);
        if (v2291 != 0) {
            memcpy(v2294, v2292, (uint32_t)v2291 << 3);
        }
        if (v2292 != NULL) {
            sub_144d9c130(((uint64_t)(v2292)));
        }
        v2290->f0xf0a_16 = v2291 + 4;
        v2290->f0xf00_64 = (uint64_t)v2294;
        v2293 = v2290->f0xf08_16;
    }
    v2295 = *(uint64_u *)&local_1f60[128];
    v2290->f0xf08_16 = v2293 + 1;
    *(uint64_u *)(((char *)(v2294)) + ((uint64_t)(uint16_t)v2293 << 3)) = v2295;
    v2289->f0xf6_8 = 1;
    *(ptr_u *)local_1200 = local_1f60;
    *(ptr_u *)&local_1200[8] = (void *)sub_143d76430;
    *(ptr_u *)&local_1200[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1200[24] = (void *)sub_140004380;
    v2296 = (struct s_141c86590_16 *)sub_141c86590(local_1200, 0x52d916bb, 0);
    v2297 = ((struct s_141f28180_876 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2297->f0xd8_32 = (v2297->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2298 = (struct s_141f28180_878 *)sub_144f2e340(((void *)(*(uint64_u *)(v2297->f0x80_64 + 32))), v2297->f0x88_32);
    v2299 = v2298->f0xf08_16;
    v2300 = (void *)v2298->f0xf00_64;
    if (v2299 != v2298->f0xf0a_16) {
        v2301 = v2299;
        v2302 = v2300;
    } else {
        v2302 = (void *)sub_144d9c140(8, ((uint64_t)v2299 << 3) + 32);
        if (v2299 != 0) {
            memcpy(v2302, v2300, (uint32_t)v2299 << 3);
        }
        if (v2300 != NULL) {
            sub_144d9c130(((uint64_t)(v2300)));
        }
        v2298->f0xf0a_16 = v2299 + 4;
        v2298->f0xf00_64 = (uint64_t)v2302;
        v2301 = v2298->f0xf08_16;
    }
    v2303 = *(uint64_u *)&local_1f60[64];
    v2298->f0xf08_16 = v2301 + 1;
    *(uint64_u *)(((char *)(v2302)) + ((uint64_t)(uint16_t)v2301 << 3)) = v2303;
    v2297->f0xf6_8 = 1;
    sub_1412ec180(293, 0, 1);
    v2304 = *(uint8_t *)&g_1493f35e0;
    v2305 = (struct class_146546b40 *)local_1f68;
    *(ptr_u *)local_1220 = local_1f60;
    *(ptr_u *)&local_1220[8] = (void *)sub_143d76440;
    *(ptr_u *)&local_1220[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1220[24] = (void *)sub_140004380;
    v2306 = (struct s_141c86590_16 *)sub_1421c3a50(v2304 << 3, local_1220, ((struct s_1421c3a50_2 *)(((char *)((void *)v2305)) + 9160)), 0x1051debb);
    v2307 = v2305->f0x3c_32;
    *(ptr_u *)&local_1f60[48] = v2306;
    v2308 = v2307 - 1;
    v2309 = ((struct s_141f28180_879 *)(*(ptr_u *)(v2305->f0x40_64 + (v2308 << 3))));
    v2309->f0xd8_32 = (v2309->f0xd8_32 & 0xffff3bff) | 0x8400;
    v2310 = (struct s_141f28180_881 *)sub_144f2e340(((void *)(*(uint64_u *)(v2309->f0x80_64 + 32))), v2309->f0x88_32);
    v2311 = v2310->f0xf08_16;
    v2312 = (void *)v2310->f0xf00_64;
    if (v2311 != v2310->f0xf0a_16) {
        v2313 = v2311;
        v2314 = v2312;
    } else {
        v2314 = (void *)sub_144d9c140(8, ((uint64_t)v2311 << 3) + 32);
        if (v2311 != 0) {
            memcpy(v2314, v2312, (uint32_t)v2311 << 3);
        }
        if (v2312 != NULL) {
            sub_144d9c130(((uint64_t)(v2312)));
        }
        v2315 = (void *)local_1f70;
        v2310->f0xf0a_16 = v2311 + 4;
        v2310->f0xf00_64 = (uint64_t)v2314;
        v2313 = v2310->f0xf08_16;
        v2308 = *(uint32_u *)v2315 - 1;
    }
    v2316 = *(uint64_u *)&local_1f60[168];
    v2310->f0xf08_16 = v2313 + 1;
    *(uint64_u *)(((char *)(v2314)) + ((uint64_t)(uint16_t)v2313 << 3)) = v2316;
    v2317 = (void *)local_1f78;
    v2309->f0xf6_8 = 1;
    v2318 = ((struct s_141f28180_882 *)(*(ptr_u *)(*(uint64_u *)v2317 + (v2308 << 3))));
    v2319 = (struct s_141f28180_884 *)sub_144f2e340(((void *)(*(uint64_u *)(v2318->f0x80_64 + 32))), v2318->f0x88_32);
    v2320 = v2319->f0xf08_16;
    v2321 = (void *)v2319->f0xf00_64;
    if (v2320 != v2319->f0xf0a_16) {
        v2322 = v2320;
        v2323 = v2321;
    } else {
        v2323 = (void *)sub_144d9c140(8, ((uint64_t)v2320 << 3) + 32);
        if (v2320 != 0) {
            memcpy(v2323, v2321, (uint32_t)v2320 << 3);
        }
        if (v2321 != NULL) {
            sub_144d9c130(((uint64_t)(v2321)));
        }
        v2319->f0xf0a_16 = v2320 + 4;
        v2319->f0xf00_64 = (uint64_t)v2323;
        v2322 = v2319->f0xf08_16;
    }
    v2319->f0xf08_16 = v2322 + 1;
    *(ptr_u *)(((char *)(v2323)) + ((uint64_t)(uint16_t)v2322 << 3)) = v2296;
    v2318->f0xf6_8 = 1;
    *(ptr_u *)local_1240 = local_1f60;
    *(ptr_u *)&local_1240[8] = (void *)sub_143d76450;
    *(ptr_u *)&local_1240[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1240[24] = (void *)sub_140004380;
    sub_141c86590(local_1240, 0xc2e64a98, 0);
    v2324 = ((struct s_141f28180_885 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2324->f0xd8_32 = (v2324->f0xd8_32 & 0xffff3bff) | 0x8400;
    v2325 = (struct s_141f28180_886 *)v2324->f0xe8_64;
    if (v2325 != NULL) {
        v2326 = v2325->f0x60_64;
        if (v2326 != 0) {
            ((fn_t)v2326)(((uint64_t)v2325 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2325, 104);
    }
    v2327 = (struct s_141f28180_886 *)sub_144f97130(104);
    if (v2327 != NULL) {
        v2327->f0x50_64 = (uint64_t)sub_143d76460;
        v2327->f0x58_64 = (uint64_t)sub_145955790;
        v2327->f0x60_64 = (uint64_t)sub_140004380;
    }
    v2324->f0xe8_64 = (uint64_t)v2327;
    v2328 = ((struct s_141f28180_887 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2329 = (struct s_141f28180_889 *)sub_144f2e340(((void *)(*(uint64_u *)(v2328->f0x80_64 + 32))), v2328->f0x88_32);
    v2330 = v2329->f0xf08_16;
    v2331 = (void *)v2329->f0xf00_64;
    if (v2330 != v2329->f0xf0a_16) {
        v2332 = v2330;
        v2333 = v2331;
    } else {
        v2333 = (void *)sub_144d9c140(8, ((uint64_t)v2330 << 3) + 32);
        if (v2330 != 0) {
            memcpy(v2333, v2331, (uint32_t)v2330 << 3);
        }
        if (v2331 != NULL) {
            sub_144d9c130(((uint64_t)(v2331)));
        }
        v2329->f0xf0a_16 = v2330 + 4;
        v2329->f0xf00_64 = (uint64_t)v2333;
        v2332 = v2329->f0xf08_16;
    }
    v2334 = *(uint64_u *)&local_1f60[48];
    v2329->f0xf08_16 = v2332 + 1;
    *(uint64_u *)(((char *)(v2333)) + ((uint64_t)(uint16_t)v2332 << 3)) = v2334;
    v2328->f0xf6_8 = 1;
    *(ptr_u *)local_1260 = local_1f60;
    *(ptr_u *)&local_1260[8] = (void *)sub_143d76470;
    *(ptr_u *)&local_1260[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1260[24] = (void *)sub_140004380;
    sub_141c86590(local_1260, 0xf019288a, 0);
    v2335 = ((struct s_141f28180_890 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2335->f0xd8_32 = (v2335->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2336 = (struct s_141f28180_892 *)sub_144f2e340(((void *)(*(uint64_u *)(v2335->f0x80_64 + 32))), v2335->f0x88_32);
    v2337 = v2336->f0xf08_16;
    v2338 = (void *)v2336->f0xf00_64;
    if (v2337 != v2336->f0xf0a_16) {
        v2339 = v2337;
        v2340 = v2338;
    } else {
        v2340 = (void *)sub_144d9c140(8, ((uint64_t)v2337 << 3) + 32);
        if (v2337 != 0) {
            memcpy(v2340, v2338, (uint32_t)v2337 << 3);
        }
        if (v2338 != NULL) {
            sub_144d9c130(((uint64_t)(v2338)));
        }
        v2336->f0xf0a_16 = v2337 + 4;
        v2336->f0xf00_64 = (uint64_t)v2340;
        v2339 = v2336->f0xf08_16;
    }
    v2341 = *(uint64_u *)&local_1f60[112];
    v2336->f0xf08_16 = v2339 + 1;
    *(uint64_u *)(((char *)(v2340)) + ((uint64_t)(uint16_t)v2339 << 3)) = v2341;
    v2335->f0xf6_8 = 1;
    sub_1412ec180(293, 0, 1);
    v2342 = *(uint8_t *)&g_1493f35e0;
    v2343 = (struct class_146546b40 *)local_1f68;
    *(ptr_u *)local_1280 = local_1f60;
    *(ptr_u *)&local_1280[8] = (void *)sub_143d76480;
    *(ptr_u *)&local_1280[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1280[24] = (void *)sub_140004380;
    sub_1421c3a50(v2342 << 3, local_1280, ((struct s_1421c3a50_2 *)(((char *)((void *)v2343)) + 7816)), 0xcd379e8b);
    v2344 = ((struct s_141f28180_893 *)(*(ptr_u *)(v2343->f0x40_64 + ((uint64_t)(v2343->f0x3c_32 - 1) << 3))));
    v2344->f0xd8_32 = (v2344->f0xd8_32 & 0xffff3bff) | 0x8400;
    v2345 = (struct s_141f28180_895 *)sub_144f2e340(((void *)(*(uint64_u *)(v2344->f0x80_64 + 32))), v2344->f0x88_32);
    v2346 = v2345->f0xf08_16;
    v2347 = (void *)v2345->f0xf00_64;
    if (v2346 != v2345->f0xf0a_16) {
        v2348 = v2346;
        v2349 = v2347;
    } else {
        v2349 = (void *)sub_144d9c140(8, ((uint64_t)v2346 << 3) + 32);
        if (v2346 != 0) {
            memcpy(v2349, v2347, (uint32_t)v2346 << 3);
        }
        if (v2347 != NULL) {
            sub_144d9c130(((uint64_t)(v2347)));
        }
        v2345->f0xf0a_16 = v2346 + 4;
        v2345->f0xf00_64 = (uint64_t)v2349;
        v2348 = v2345->f0xf08_16;
    }
    v2350 = *(uint64_u *)&local_1f60[64];
    v2345->f0xf08_16 = v2348 + 1;
    *(uint64_u *)(((char *)(v2349)) + ((uint64_t)(uint16_t)v2348 << 3)) = v2350;
    v2344->f0xf6_8 = 1;
    sub_1412ec180(293, 0, 1);
    v2351 = *(uint8_t *)&g_1493f35e0;
    v2352 = (struct class_146546b40 *)local_1f68;
    *(ptr_u *)local_12a0 = local_1f60;
    *(ptr_u *)&local_12a0[8] = (void *)sub_140330950;
    *(ptr_u *)&local_12a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_12a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[176] = ((uint64_u)(sub_1421c3a50(v2351 << 3, local_12a0, ((struct s_1421c3a50_2 *)(((char *)((void *)v2352)) + 8008)), 0x5c2816d0)));
    v2353 = ((struct s_141f28180_896 *)(*(ptr_u *)(v2352->f0x40_64 + ((uint64_t)(v2352->f0x3c_32 - 1) << 3))));
    v2353->f0xd8_32 = (v2353->f0xd8_32 & 0xffff3bff) | 0x8400;
    v2354 = (struct s_141f28180_898 *)sub_144f2e340(((void *)(*(uint64_u *)(v2353->f0x80_64 + 32))), v2353->f0x88_32);
    v2355 = v2354->f0xf08_16;
    v2356 = (void *)v2354->f0xf00_64;
    if (v2355 != v2354->f0xf0a_16) {
        v2357 = v2355;
        v2358 = v2356;
    } else {
        v2358 = (void *)sub_144d9c140(8, ((uint64_t)v2355 << 3) + 32);
        if (v2355 != 0) {
            memcpy(v2358, v2356, (uint32_t)v2355 << 3);
        }
        if (v2356 != NULL) {
            sub_144d9c130(((uint64_t)(v2356)));
        }
        v2354->f0xf0a_16 = v2355 + 4;
        v2354->f0xf00_64 = (uint64_t)v2358;
        v2357 = v2354->f0xf08_16;
    }
    v2359 = *(uint64_u *)&local_1f60[112];
    v2354->f0xf08_16 = v2357 + 1;
    *(uint64_u *)(((char *)(v2358)) + ((uint64_t)(uint16_t)v2357 << 3)) = v2359;
    v2353->f0xf6_8 = 1;
    sub_1412ec180(293, 0, 1);
    *(ptr_u *)local_12c0 = local_1f60;
    *(ptr_u *)&local_12c0[8] = (void *)sub_143d76490;
    *(ptr_u *)&local_12c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_12c0[24] = (void *)sub_140004380;
    sub_141c86590(local_12c0, 0x5a1ff5e2, 0);
    v2360 = ((struct s_141f28180_899 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2360->f0xd8_32 = (v2360->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2361 = (struct s_141f28180_901 *)sub_144f2e340(((void *)(*(uint64_u *)(v2360->f0x80_64 + 32))), v2360->f0x88_32);
    v2362 = v2361->f0xf08_16;
    v2363 = (void *)v2361->f0xf00_64;
    if (v2362 != v2361->f0xf0a_16) {
        v2364 = v2362;
        v2365 = v2363;
    } else {
        v2365 = (void *)sub_144d9c140(8, ((uint64_t)v2362 << 3) + 32);
        if (v2362 != 0) {
            memcpy(v2365, v2363, (uint32_t)v2362 << 3);
        }
        if (v2363 != NULL) {
            sub_144d9c130(((uint64_t)(v2363)));
        }
        v2361->f0xf0a_16 = v2362 + 4;
        v2361->f0xf00_64 = (uint64_t)v2365;
        v2364 = v2361->f0xf08_16;
    }
    v2366 = *(uint64_u *)&local_1f60[64];
    v2361->f0xf08_16 = v2364 + 1;
    *(uint64_u *)(((char *)(v2365)) + ((uint64_t)(uint16_t)v2364 << 3)) = v2366;
    v2360->f0xf6_8 = 1;
    sub_1412ec180(293, 0, 1);
    *(ptr_u *)local_12e0 = local_1f60;
    *(ptr_u *)&local_12e0[8] = (void *)sub_140793e70;
    *(ptr_u *)&local_12e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_12e0[24] = (void *)sub_140004380;
    sub_141c86590(local_12e0, 0x20553669, 0);
    v2367 = ((struct s_141f28180_902 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2367->f0xd8_32 = (v2367->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2368 = (struct s_141f28180_904 *)sub_144f2e340(((void *)(*(uint64_u *)(v2367->f0x80_64 + 32))), v2367->f0x88_32);
    v2369 = v2368->f0xf08_16;
    v2370 = (void *)v2368->f0xf00_64;
    if (v2369 != v2368->f0xf0a_16) {
        v2371 = v2369;
        v2372 = v2370;
    } else {
        v2372 = (void *)sub_144d9c140(8, ((uint64_t)v2369 << 3) + 32);
        if (v2369 != 0) {
            memcpy(v2372, v2370, (uint32_t)v2369 << 3);
        }
        if (v2370 != NULL) {
            sub_144d9c130(((uint64_t)(v2370)));
        }
        v2368->f0xf0a_16 = v2369 + 4;
        v2368->f0xf00_64 = (uint64_t)v2372;
        v2371 = v2368->f0xf08_16;
    }
    v2373 = *(uint64_u *)&local_1f60[64];
    v2368->f0xf08_16 = v2371 + 1;
    *(uint64_u *)(((char *)(v2372)) + ((uint64_t)(uint16_t)v2371 << 3)) = v2373;
    v2367->f0xf6_8 = 1;
    sub_1412ec180(293, 0, 1);
    *(ptr_u *)local_1300 = local_1f60;
    *(ptr_u *)&local_1300[8] = (void *)sub_14079be10;
    *(ptr_u *)&local_1300[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1300[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[272] = ((uint64_u)(sub_141c86590(local_1300, 0x861d318a, 0)));
    v2374 = ((struct s_141f28180_905 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2374->f0xd8_32 = (v2374->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2375 = (struct s_141f28180_907 *)sub_144f2e340(((void *)(*(uint64_u *)(v2374->f0x80_64 + 32))), v2374->f0x88_32);
    v2376 = v2375->f0xf08_16;
    v2377 = (void *)v2375->f0xf00_64;
    if (v2376 != v2375->f0xf0a_16) {
        v2378 = v2376;
        v2379 = v2377;
    } else {
        v2379 = (void *)sub_144d9c140(8, ((uint64_t)v2376 << 3) + 32);
        if (v2376 != 0) {
            memcpy(v2379, v2377, (uint32_t)v2376 << 3);
        }
        if (v2377 != NULL) {
            sub_144d9c130(((uint64_t)(v2377)));
        }
        v2375->f0xf0a_16 = v2376 + 4;
        v2375->f0xf00_64 = (uint64_t)v2379;
        v2378 = v2375->f0xf08_16;
    }
    v2380 = *(uint64_u *)&local_1f60[112];
    v2375->f0xf08_16 = v2378 + 1;
    *(uint64_u *)(((char *)(v2379)) + ((uint64_t)(uint16_t)v2378 << 3)) = v2380;
    v2374->f0xf6_8 = 1;
    sub_1412ec180(293, 0, 1);
    v2381 = *(uint8_t *)&g_1493f35e0;
    v2382 = (struct class_146546b40 *)local_1f68;
    *(ptr_u *)local_1320 = local_1f60;
    *(ptr_u *)&local_1320[8] = (void *)sub_143d764a0;
    *(ptr_u *)&local_1320[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1320[24] = (void *)sub_140004380;
    sub_1421c3a50(v2381 << 3, local_1320, ((struct s_1421c3a50_2 *)(((char *)((void *)v2382)) + 8200)), 0xef148771);
    v2383 = ((struct s_141f28180_908 *)(*(ptr_u *)(v2382->f0x40_64 + ((uint64_t)(v2382->f0x3c_32 - 1) << 3))));
    v2383->f0xd8_32 = (v2383->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2384 = (struct s_141f28180_910 *)sub_144f2e340(((void *)(*(uint64_u *)(v2383->f0x80_64 + 32))), v2383->f0x88_32);
    v2385 = v2384->f0xf08_16;
    v2386 = (void *)v2384->f0xf00_64;
    if (v2385 != v2384->f0xf0a_16) {
        v2387 = v2385;
        v2388 = v2386;
    } else {
        v2388 = (void *)sub_144d9c140(8, ((uint64_t)v2385 << 3) + 32);
        if (v2385 != 0) {
            memcpy(v2388, v2386, (uint32_t)v2385 << 3);
        }
        if (v2386 != NULL) {
            sub_144d9c130(((uint64_t)(v2386)));
        }
        v2384->f0xf0a_16 = v2385 + 4;
        v2384->f0xf00_64 = (uint64_t)v2388;
        v2387 = v2384->f0xf08_16;
    }
    v2389 = *(uint64_u *)&local_1f60[64];
    v2384->f0xf08_16 = v2387 + 1;
    *(uint64_u *)(((char *)(v2388)) + ((uint64_t)(uint16_t)v2387 << 3)) = v2389;
    v2383->f0xf6_8 = 1;
    sub_1412ec180(293, 0, 1);
    v2390 = *(uint8_t *)&g_1493f35e0;
    v2391 = (struct class_146546b40 *)local_1f68;
    *(ptr_u *)local_1340 = local_1f60;
    *(ptr_u *)&local_1340[8] = (void *)sub_140334170;
    *(ptr_u *)&local_1340[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1340[24] = (void *)sub_140004380;
    sub_1421c3a50(v2390 << 3, local_1340, ((struct s_1421c3a50_2 *)(((char *)((void *)v2391)) + 8392)), 0x65b924af);
    v2392 = ((struct s_141f28180_911 *)(*(ptr_u *)(v2391->f0x40_64 + ((uint64_t)(v2391->f0x3c_32 - 1) << 3))));
    v2392->f0xd8_32 = (v2392->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2393 = (struct s_141f28180_913 *)sub_144f2e340(((void *)(*(uint64_u *)(v2392->f0x80_64 + 32))), v2392->f0x88_32);
    v2394 = v2393->f0xf08_16;
    v2395 = (void *)v2393->f0xf00_64;
    if (v2394 != v2393->f0xf0a_16) {
        v2396 = v2394;
        v2397 = v2395;
    } else {
        v2397 = (void *)sub_144d9c140(8, ((uint64_t)v2394 << 3) + 32);
        if (v2394 != 0) {
            memcpy(v2397, v2395, (uint32_t)v2394 << 3);
        }
        if (v2395 != NULL) {
            sub_144d9c130(((uint64_t)(v2395)));
        }
        v2393->f0xf0a_16 = v2394 + 4;
        v2393->f0xf00_64 = (uint64_t)v2397;
        v2396 = v2393->f0xf08_16;
    }
    v2398 = *(uint64_u *)&local_1f60[168];
    v2393->f0xf08_16 = v2396 + 1;
    *(uint64_u *)(((char *)(v2397)) + ((uint64_t)(uint16_t)v2396 << 3)) = v2398;
    v2392->f0xf6_8 = 1;
    sub_1412ec180(293, 0, 1);
    *(ptr_u *)local_1360 = local_1f60;
    *(ptr_u *)&local_1360[8] = (void *)sub_143d764b0;
    *(ptr_u *)&local_1360[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1360[24] = (void *)sub_140004380;
    sub_141c86590(local_1360, 0xb0120030, 0);
    v2399 = ((struct s_141f28180_914 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2399->f0xd8_32 = (v2399->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2400 = (struct s_141f28180_916 *)sub_144f2e340(((void *)(*(uint64_u *)(v2399->f0x80_64 + 32))), v2399->f0x88_32);
    v2401 = v2400->f0xf08_16;
    v2402 = (void *)v2400->f0xf00_64;
    if (v2401 != v2400->f0xf0a_16) {
        v2403 = v2401;
        v2404 = v2402;
    } else {
        v2404 = (void *)sub_144d9c140(8, ((uint64_t)v2401 << 3) + 32);
        if (v2401 != 0) {
            memcpy(v2404, v2402, (uint32_t)v2401 << 3);
        }
        if (v2402 != NULL) {
            sub_144d9c130(((uint64_t)(v2402)));
        }
        v2400->f0xf0a_16 = v2401 + 4;
        v2400->f0xf00_64 = (uint64_t)v2404;
        v2403 = v2400->f0xf08_16;
    }
    v2405 = *(uint64_u *)&local_1f60[64];
    v2400->f0xf08_16 = v2403 + 1;
    *(uint64_u *)(((char *)(v2404)) + ((uint64_t)(uint16_t)v2403 << 3)) = v2405;
    v2399->f0xf6_8 = 1;
    sub_1412ec180(293, 0, 1);
    *(ptr_u *)local_1380 = local_1f60;
    *(ptr_u *)&local_1380[8] = (void *)sub_14079be70;
    *(ptr_u *)&local_1380[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1380[24] = (void *)sub_140004380;
    sub_141c86590(local_1380, 0xda0fa9f5, 0);
    v2406 = ((struct s_141f28180_917 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2406->f0xd8_32 = (v2406->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2407 = (struct s_141f28180_919 *)sub_144f2e340(((void *)(*(uint64_u *)(v2406->f0x80_64 + 32))), v2406->f0x88_32);
    v2408 = v2407->f0xf08_16;
    v2409 = (void *)v2407->f0xf00_64;
    if (v2408 != v2407->f0xf0a_16) {
        v2410 = v2408;
        v2411 = v2409;
    } else {
        v2411 = (void *)sub_144d9c140(8, ((uint64_t)v2408 << 3) + 32);
        if (v2408 != 0) {
            memcpy(v2411, v2409, (uint32_t)v2408 << 3);
        }
        if (v2409 != NULL) {
            sub_144d9c130(((uint64_t)(v2409)));
        }
        v2407->f0xf0a_16 = v2408 + 4;
        v2407->f0xf00_64 = (uint64_t)v2411;
        v2410 = v2407->f0xf08_16;
    }
    v2412 = *(uint64_u *)&local_1f60[64];
    v2407->f0xf08_16 = v2410 + 1;
    *(uint64_u *)(((char *)(v2411)) + ((uint64_t)(uint16_t)v2410 << 3)) = v2412;
    v2406->f0xf6_8 = 1;
    sub_1412ec180(293, 0, 1);
    *(ptr_u *)local_13a0 = local_1f60;
    *(ptr_u *)&local_13a0[8] = (void *)sub_14079bed0;
    *(ptr_u *)&local_13a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_13a0[24] = (void *)sub_140004380;
    sub_141c86590(local_13a0, 0x2194562c, 0);
    v2413 = ((struct s_141f28180_920 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2413->f0xd8_32 = (v2413->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2414 = (struct s_141f28180_922 *)sub_144f2e340(((void *)(*(uint64_u *)(v2413->f0x80_64 + 32))), v2413->f0x88_32);
    v2415 = v2414->f0xf08_16;
    v2416 = (void *)v2414->f0xf00_64;
    if (v2415 != v2414->f0xf0a_16) {
        v2417 = v2415;
        v2418 = v2416;
    } else {
        v2418 = (void *)sub_144d9c140(8, ((uint64_t)v2415 << 3) + 32);
        if (v2415 != 0) {
            memcpy(v2418, v2416, (uint32_t)v2415 << 3);
        }
        if (v2416 != NULL) {
            sub_144d9c130(((uint64_t)(v2416)));
        }
        v2414->f0xf0a_16 = v2415 + 4;
        v2414->f0xf00_64 = (uint64_t)v2418;
        v2417 = v2414->f0xf08_16;
    }
    v2419 = *(uint64_u *)&local_1f60[112];
    v2414->f0xf08_16 = v2417 + 1;
    *(uint64_u *)(((char *)(v2418)) + ((uint64_t)(uint16_t)v2417 << 3)) = v2419;
    v2413->f0xf6_8 = 1;
    sub_1412ec180(293, 0, 1);
    *(ptr_u *)local_13c0 = local_1f60;
    *(ptr_u *)&local_13c0[8] = (void *)sub_140793ed0;
    *(ptr_u *)&local_13c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_13c0[24] = (void *)sub_140004380;
    sub_141c86590(local_13c0, 0x9fbef8d, 0);
    v2420 = ((struct s_141f28180_923 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2420->f0xd8_32 = (v2420->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2421 = (struct s_141f28180_925 *)sub_144f2e340(((void *)(*(uint64_u *)(v2420->f0x80_64 + 32))), v2420->f0x88_32);
    v2422 = v2421->f0xf08_16;
    v2423 = (void *)v2421->f0xf00_64;
    if (v2422 != v2421->f0xf0a_16) {
        v2424 = v2422;
        v2425 = v2423;
    } else {
        v2425 = (void *)sub_144d9c140(8, ((uint64_t)v2422 << 3) + 32);
        if (v2422 != 0) {
            memcpy(v2425, v2423, (uint32_t)v2422 << 3);
        }
        if (v2423 != NULL) {
            sub_144d9c130(((uint64_t)(v2423)));
        }
        v2421->f0xf0a_16 = v2422 + 4;
        v2421->f0xf00_64 = (uint64_t)v2425;
        v2424 = v2421->f0xf08_16;
    }
    v2426 = *(uint64_u *)&local_1f60[64];
    v2421->f0xf08_16 = v2424 + 1;
    *(uint64_u *)(((char *)(v2425)) + ((uint64_t)(uint16_t)v2424 << 3)) = v2426;
    v2420->f0xf6_8 = 1;
    sub_1412ec180(293, 0, 1);
    *(ptr_u *)local_13e0 = local_1f60;
    *(ptr_u *)&local_13e0[8] = (void *)sub_14079bf30;
    *(ptr_u *)&local_13e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_13e0[24] = (void *)sub_140004380;
    sub_141c86590(local_13e0, 0x3ed65676, 0);
    v2427 = ((struct s_141f28180_926 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2427->f0xd8_32 = (v2427->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2428 = (struct s_141f28180_928 *)sub_144f2e340(((void *)(*(uint64_u *)(v2427->f0x80_64 + 32))), v2427->f0x88_32);
    v2429 = v2428->f0xf08_16;
    v2430 = (void *)v2428->f0xf00_64;
    if (v2429 != v2428->f0xf0a_16) {
        v2431 = v2429;
        v2432 = v2430;
    } else {
        v2432 = (void *)sub_144d9c140(8, ((uint64_t)v2429 << 3) + 32);
        if (v2429 != 0) {
            memcpy(v2432, v2430, (uint32_t)v2429 << 3);
        }
        if (v2430 != NULL) {
            sub_144d9c130(((uint64_t)(v2430)));
        }
        v2428->f0xf0a_16 = v2429 + 4;
        v2428->f0xf00_64 = (uint64_t)v2432;
        v2431 = v2428->f0xf08_16;
    }
    v2433 = *(uint64_u *)&local_1f60[64];
    v2428->f0xf08_16 = v2431 + 1;
    *(uint64_u *)(((char *)(v2432)) + ((uint64_t)(uint16_t)v2431 << 3)) = v2433;
    v2427->f0xf6_8 = 1;
    sub_1412ec180(293, 0, 1);
    *(ptr_u *)local_1400 = local_1f60;
    *(ptr_u *)&local_1400[8] = (void *)sub_14079bf90;
    *(ptr_u *)&local_1400[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1400[24] = (void *)sub_140004380;
    sub_141c86590(local_1400, 0x1283238f, 0);
    v2434 = ((struct s_141f28180_929 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2434->f0xd8_32 = (v2434->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2435 = (struct s_141f28180_931 *)sub_144f2e340(((void *)(*(uint64_u *)(v2434->f0x80_64 + 32))), v2434->f0x88_32);
    v2436 = v2435->f0xf08_16;
    v2437 = (void *)v2435->f0xf00_64;
    if (v2436 != v2435->f0xf0a_16) {
        v2438 = v2436;
        v2439 = v2437;
    } else {
        v2439 = (void *)sub_144d9c140(8, ((uint64_t)v2436 << 3) + 32);
        if (v2436 != 0) {
            memcpy(v2439, v2437, (uint32_t)v2436 << 3);
        }
        if (v2437 != NULL) {
            sub_144d9c130(((uint64_t)(v2437)));
        }
        v2435->f0xf0a_16 = v2436 + 4;
        v2435->f0xf00_64 = (uint64_t)v2439;
        v2438 = v2435->f0xf08_16;
    }
    v2440 = *(uint64_u *)&local_1f60[64];
    v2435->f0xf08_16 = v2438 + 1;
    *(uint64_u *)(((char *)(v2439)) + ((uint64_t)(uint16_t)v2438 << 3)) = v2440;
    v2434->f0xf6_8 = 1;
    sub_1412ec180(293, 0, 1);
    *(ptr_u *)local_1420 = local_1f60;
    *(ptr_u *)&local_1420[8] = (void *)sub_140793f30;
    *(ptr_u *)&local_1420[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1420[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[312] = ((uint64_u)(sub_141c86590(local_1420, 0xd1a3328e, 0)));
    v2441 = ((struct s_141f28180_932 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2441->f0xd8_32 = (v2441->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2442 = (struct s_141f28180_934 *)sub_144f2e340(((void *)(*(uint64_u *)(v2441->f0x80_64 + 32))), v2441->f0x88_32);
    v2443 = v2442->f0xf08_16;
    v2444 = (void *)v2442->f0xf00_64;
    if (v2443 != v2442->f0xf0a_16) {
        v2445 = v2443;
        v2446 = v2444;
    } else {
        v2446 = (void *)sub_144d9c140(8, ((uint64_t)v2443 << 3) + 32);
        if (v2443 != 0) {
            memcpy(v2446, v2444, (uint32_t)v2443 << 3);
        }
        if (v2444 != NULL) {
            sub_144d9c130(((uint64_t)(v2444)));
        }
        v2442->f0xf0a_16 = v2443 + 4;
        v2442->f0xf00_64 = (uint64_t)v2446;
        v2445 = v2442->f0xf08_16;
    }
    v2447 = *(uint64_u *)&local_1f60[64];
    v2442->f0xf08_16 = v2445 + 1;
    *(uint64_u *)(((char *)(v2446)) + ((uint64_t)(uint16_t)v2445 << 3)) = v2447;
    v2441->f0xf6_8 = 1;
    sub_1412ec180(293, 0, 1);
    sub_1412ec180(170, 0, 1);
    *(ptr_u *)local_1440 = local_1f60;
    *(ptr_u *)&local_1440[8] = (void *)sub_140793f90;
    *(ptr_u *)&local_1440[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1440[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[304] = ((uint64_u)(sub_141c86590(local_1440, 0x15ba8885, 0)));
    v2448 = ((struct s_141f28180_935 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2448->f0xd8_32 = (v2448->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2449 = (struct s_141f28180_937 *)sub_144f2e340(((void *)(*(uint64_u *)(v2448->f0x80_64 + 32))), v2448->f0x88_32);
    v2450 = v2449->f0xf08_16;
    v2451 = (void *)v2449->f0xf00_64;
    if (v2450 != v2449->f0xf0a_16) {
        v2452 = v2450;
        v2453 = v2451;
    } else {
        v2453 = (void *)sub_144d9c140(8, ((uint64_t)v2450 << 3) + 32);
        if (v2450 != 0) {
            memcpy(v2453, v2451, (uint32_t)v2450 << 3);
        }
        if (v2451 != NULL) {
            sub_144d9c130(((uint64_t)(v2451)));
        }
        v2449->f0xf0a_16 = v2450 + 4;
        v2449->f0xf00_64 = (uint64_t)v2453;
        v2452 = v2449->f0xf08_16;
    }
    v2454 = *(uint64_u *)&local_1f60[64];
    v2449->f0xf08_16 = v2452 + 1;
    *(uint64_u *)(((char *)(v2453)) + ((uint64_t)(uint16_t)v2452 << 3)) = v2454;
    v2448->f0xf6_8 = 1;
    sub_1412ec180(293, 0, 0);
    *(ptr_u *)local_1460 = local_1f60;
    *(ptr_u *)&local_1460[8] = (void *)sub_140cf9d70;
    *(ptr_u *)&local_1460[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1460[24] = (void *)sub_140004380;
    v2455 = (struct s_141c86590_16 *)sub_141c86590(local_1460, 0x643ad9b3, 0);
    v2456 = ((struct s_141f28180_938 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2456->f0xd8_32 = (v2456->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2457 = (struct s_141f28180_940 *)sub_144f2e340(((void *)(*(uint64_u *)(v2456->f0x80_64 + 32))), v2456->f0x88_32);
    v2458 = v2457->f0xf08_16;
    v2459 = (void *)v2457->f0xf00_64;
    if (v2458 != v2457->f0xf0a_16) {
        v2460 = v2458;
        v2461 = v2459;
    } else {
        v2461 = (void *)sub_144d9c140(8, ((uint64_t)v2458 << 3) + 32);
        if (v2458 != 0) {
            memcpy(v2461, v2459, (uint32_t)v2458 << 3);
        }
        if (v2459 != NULL) {
            sub_144d9c130(((uint64_t)(v2459)));
        }
        v2457->f0xf0a_16 = v2458 + 4;
        v2457->f0xf00_64 = (uint64_t)v2461;
        v2460 = v2457->f0xf08_16;
    }
    v2462 = *(uint64_u *)&local_1f60[112];
    v2457->f0xf08_16 = v2460 + 1;
    *(uint64_u *)(((char *)(v2461)) + ((uint64_t)(uint16_t)v2460 << 3)) = v2462;
    v2456->f0xf6_8 = 1;
    *(ptr_u *)local_1480 = local_1f60;
    *(ptr_u *)&local_1480[8] = (void *)sub_140fe5830;
    *(ptr_u *)&local_1480[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1480[24] = (void *)sub_140004380;
    v2463 = (struct s_141c86590_16 *)sub_141c86590(local_1480, 0xc8fbf565, 0);
    v2464 = (struct class_146546b40 *)local_1f68;
    v2465 = *(uint64_u *)(v2464->f0x40_64 + ((uint64_t)(v2464->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v2465 = (*(uint32_u *)v2465 & 0xffff3fff) | 0x8000;
    *(ptr_u *)local_14a0 = local_1f60;
    v2466 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)&local_14a0[8] = (void *)sub_143d764c0;
    *(ptr_u *)&local_14a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_14a0[24] = (void *)sub_140004380;
    sub_1421c3a50(v2466 << 3, local_14a0, ((struct s_1421c3a50_2 *)(((char *)((void *)v2464)) + 8584)), 0xed701c93);
    v2467 = ((struct s_141f28180_942 *)(*(ptr_u *)(v2464->f0x40_64 + ((uint64_t)(v2464->f0x3c_32 - 1) << 3))));
    v2467->f0xd8_32 = (v2467->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2468 = (struct s_141f28180_944 *)sub_144f2e340(((void *)(*(uint64_u *)(v2467->f0x80_64 + 32))), v2467->f0x88_32);
    v2469 = v2468->f0xf08_16;
    v2470 = (void *)v2468->f0xf00_64;
    *(ptr_u *)&local_1e00[40] = v2455;
    *(ptr_u *)&local_1e00[24] = v2463;
    if (v2469 != v2468->f0xf0a_16) {
        v2471 = v2469;
        v2472 = v2470;
    } else {
        v2472 = (void *)sub_144d9c140(8, ((uint64_t)v2469 << 3) + 32);
        if (v2469 != 0) {
            memcpy(v2472, v2470, (uint32_t)v2469 << 3);
        }
        if (v2470 != NULL) {
            sub_144d9c130(((uint64_t)(v2470)));
        }
        v2468->f0xf0a_16 = v2469 + 4;
        v2468->f0xf00_64 = (uint64_t)v2472;
        v2471 = v2468->f0xf08_16;
    }
    v2473 = *(uint64_u *)&local_1f60[240];
    v2468->f0xf08_16 = v2471 + 1;
    *(uint64_u *)(((char *)(v2472)) + ((uint64_t)(uint16_t)v2471 << 3)) = v2473;
    v2467->f0xf6_8 = 1;
    sub_1412ec180(217, 0, 1);
    *(ptr_u *)local_14c0 = local_1f60;
    *(ptr_u *)&local_14c0[8] = (void *)sub_143d764d0;
    *(ptr_u *)&local_14c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_14c0[24] = (void *)sub_140004380;
    sub_141c86590(local_14c0, 0xe95554bd, 0);
    v2474 = *(uint32_u *)local_1f70 - 1;
    v2475 = ((struct s_141f28180_945 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + (v2474 << 3))));
    v2475->f0xd8_32 = v2475->f0xd8_32 & 0xffffbfff;
    v2476 = (struct s_141f28180_947 *)sub_144f2e340(((void *)(*(uint64_u *)(v2475->f0x80_64 + 32))), v2475->f0x88_32);
    v2477 = v2476->f0xf08_16;
    v2478 = (void *)v2476->f0xf00_64;
    if (v2477 != v2476->f0xf0a_16) {
        v2479 = v2477;
        v2480 = v2478;
    } else {
        v2480 = (void *)sub_144d9c140(8, ((uint64_t)v2477 << 3) + 32);
        if (v2477 != 0) {
            memcpy(v2480, v2478, (uint32_t)v2477 << 3);
        }
        if (v2478 != NULL) {
            sub_144d9c130(((uint64_t)(v2478)));
        }
        v2481 = (void *)local_1f70;
        v2476->f0xf0a_16 = v2477 + 4;
        v2476->f0xf00_64 = (uint64_t)v2480;
        v2479 = v2476->f0xf08_16;
        v2474 = *(uint32_u *)v2481 - 1;
    }
    v2482 = (void *)local_1f78;
    v2476->f0xf08_16 = v2479 + 1;
    *(ptr_u *)(((char *)(v2480)) + ((uint64_t)(uint16_t)v2479 << 3)) = v2296;
    v2475->f0xf6_8 = 1;
    v2483 = ((struct s_141f28180_948 *)(*(ptr_u *)(*(uint64_u *)v2482 + (v2474 << 3))));
    v2484 = (struct s_141f28180_950 *)sub_144f2e340(((void *)(*(uint64_u *)(v2483->f0x80_64 + 32))), v2483->f0x88_32);
    v2485 = v2484->f0xf08_16;
    v2486 = (void *)v2484->f0xf00_64;
    if (v2485 != v2484->f0xf0a_16) {
        v2487 = v2485;
        v2488 = v2486;
        v2489 = (void *)local_1f70;
    } else {
        v2488 = (void *)sub_144d9c140(8, ((uint64_t)v2485 << 3) + 32);
        v2489 = (void *)local_1f70;
        if (v2485 != 0) {
            memcpy(v2488, v2486, (uint32_t)v2485 << 3);
        }
        if (v2486 != NULL) {
            sub_144d9c130(((uint64_t)(v2486)));
        }
        v2484->f0xf0a_16 = v2485 + 4;
        v2484->f0xf00_64 = (uint64_t)v2488;
        v2487 = v2484->f0xf08_16;
    }
    v2490 = *(uint64_u *)&local_1f60[48];
    v2484->f0xf08_16 = v2487 + 1;
    *(uint64_u *)(((char *)(v2488)) + ((uint64_t)(uint16_t)v2487 << 3)) = v2490;
    v2483->f0xf6_8 = 1;
    sub_1412ec180(90, 1, 0);
    sub_1412ec180(15, 1, 0);
    sub_1412ec180(98, 1, 0);
    *(ptr_u *)local_14e0 = local_1f60;
    *(ptr_u *)&local_14e0[8] = (void *)sub_140653990;
    *(ptr_u *)&local_14e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_14e0[24] = (void *)sub_140004380;
    v2491 = (struct s_141c86590_16 *)sub_141c86590(local_14e0, 0x587aec18, 0);
    v2492 = *(uint32_u *)v2489 - 1;
    v2493 = ((struct s_141f28180_951 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + (v2492 << 3))));
    v2493->f0x73_8 = 1;
    v2493->f0xd9_8 = v2493->f0xd9_8 | 0x80;
    v2494 = (struct s_141f28180_953 *)sub_144f2e340(((void *)(*(uint64_u *)(v2493->f0x80_64 + 32))), v2493->f0x88_32);
    v2495 = v2494->f0xf08_16;
    v2496 = (void *)v2494->f0xf00_64;
    if (v2495 != v2494->f0xf0a_16) {
        v2497 = v2495;
        v2498 = v2496;
    } else {
        v2498 = (void *)sub_144d9c140(8, ((uint64_t)v2495 << 3) + 32);
        if (v2495 != 0) {
            memcpy(v2498, v2496, (uint32_t)v2495 << 3);
        }
        if (v2496 != NULL) {
            sub_144d9c130(((uint64_t)(v2496)));
        }
        v2499 = (void *)local_1f70;
        v2494->f0xf0a_16 = v2495 + 4;
        v2494->f0xf00_64 = (uint64_t)v2498;
        v2497 = v2494->f0xf08_16;
        v2492 = *(uint32_u *)v2499 - 1;
    }
    v2500 = *(uint64_u *)&local_1f60[320];
    v2494->f0xf08_16 = v2497 + 1;
    *(uint64_u *)(((char *)(v2498)) + ((uint64_t)(uint16_t)v2497 << 3)) = v2500;
    v2501 = (void *)local_1f78;
    v2493->f0xf6_8 = 1;
    v2502 = ((struct s_141f28180_954 *)(*(ptr_u *)(*(uint64_u *)v2501 + (v2492 << 3))));
    v2503 = (struct s_141f28180_956 *)sub_144f2e340(((void *)(*(uint64_u *)(v2502->f0x80_64 + 32))), v2502->f0x88_32);
    v2504 = v2503->f0xf08_16;
    v2505 = (void *)v2503->f0xf00_64;
    v2506 = (struct class_146546b40 *)local_1f68;
    if (v2504 != v2503->f0xf0a_16) {
        v2507 = v2504;
        v2508 = v2505;
    } else {
        v2508 = (void *)sub_144d9c140(8, ((uint64_t)v2504 << 3) + 32);
        if (v2504 != 0) {
            memcpy(v2508, v2505, (uint32_t)v2504 << 3);
        }
        if (v2505 != NULL) {
            sub_144d9c130(((uint64_t)(v2505)));
        }
        v2503->f0xf0a_16 = v2504 + 4;
        v2503->f0xf00_64 = (uint64_t)v2508;
        v2507 = v2503->f0xf08_16;
    }
    v2509 = *(uint64_u *)&local_1e00[32];
    v2503->f0xf08_16 = v2507 + 1;
    *(uint64_u *)(((char *)(v2508)) + ((uint64_t)(uint16_t)v2507 << 3)) = v2509;
    v2502->f0xf6_8 = 1;
    v2510 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_1500 = local_1f60;
    *(ptr_u *)&local_1500[8] = (void *)sub_143d764e0;
    *(ptr_u *)&local_1500[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1500[24] = (void *)sub_140004380;
    sub_1421c3a50(v2510 << 3, local_1500, ((struct s_1421c3a50_2 *)(((char *)((void *)v2506)) + 0x3148)), 0xc3db86e0);
    v2511 = (void *)local_1f70;
    v2512 = *(uint64_u *)(v2506->f0x40_64 + ((uint64_t)(v2506->f0x3c_32 - 1) << 3)) + 232;
    v2513 = ((struct s_141f28180_958 *)(*(ptr_u *)v2512));
    if (v2513 != NULL) {
        v2514 = v2513->f0x60_64;
        if (v2514 != 0) {
            ((fn_t)v2514)(((uint64_t)v2513 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2513, 104);
    }
    v2515 = (struct s_141f28180_958 *)sub_144f97130(104);
    if (v2515 != NULL) {
        v2515->f0x50_64 = (uint64_t)sub_143d764f0;
        v2515->f0x58_64 = (uint64_t)sub_140004380;
        v2515->f0x60_64 = (uint64_t)sub_140004380;
    }
    v2516 = (void *)local_1f78;
    *(ptr_u *)v2512 = v2515;
    v2517 = ((struct s_141f28180_959 *)(*(ptr_u *)(*(uint64_u *)v2516 + ((uint64_t)(*(uint32_u *)v2511 - 1) << 3))));
    v2517->f0x73_8 = 1;
    v2518 = (struct s_141f28180_961 *)sub_144f2e340(((void *)(*(uint64_u *)(v2517->f0x80_64 + 32))), v2517->f0x88_32);
    v2519 = v2518->f0xf08_16;
    v2520 = (void *)v2518->f0xf00_64;
    if (v2519 != v2518->f0xf0a_16) {
        v2521 = v2519;
        v2522 = v2520;
    } else {
        v2522 = (void *)sub_144d9c140(8, ((uint64_t)v2519 << 3) + 32);
        if (v2519 != 0) {
            memcpy(v2522, v2520, (uint32_t)v2519 << 3);
        }
        if (v2520 != NULL) {
            sub_144d9c130(((uint64_t)(v2520)));
        }
        v2518->f0xf0a_16 = v2519 + 4;
        v2518->f0xf00_64 = (uint64_t)v2522;
        v2521 = v2518->f0xf08_16;
    }
    v2518->f0xf08_16 = v2521 + 1;
    *(ptr_u *)(((char *)(v2522)) + ((uint64_t)(uint16_t)v2521 << 3)) = v2491;
    v2517->f0xf6_8 = 1;
    *(ptr_u *)local_1520 = local_1f60;
    *(ptr_u *)&local_1520[8] = (void *)sub_143d76500;
    *(ptr_u *)&local_1520[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1520[24] = (void *)sub_140004380;
    sub_141c86590(local_1520, 0xc8fb5fc2, 0);
    v2523 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v2511 - 1) << 3)) + 232;
    v2524 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v2523));
    if (v2524 != NULL) {
        v2525 = v2524->f0x60_64;
        if (v2525 != 0) {
            ((fn_t)v2525)(((uint64_t)v2524 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2524, 104);
    }
    v2526 = (struct s_141f28180_963 *)sub_144f97130(104);
    if (v2526 != NULL) {
        v2526->f0x50_64 = (uint64_t)sub_143d76510;
        v2526->f0x58_64 = (uint64_t)sub_145955790;
        v2526->f0x60_64 = (uint64_t)sub_140004380;
    }
    v2527 = (void *)local_1f78;
    *(ptr_u *)v2523 = v2526;
    v2528 = *(uint32_u *)v2511 - 1;
    v2529 = ((struct s_141f28180_964 *)(*(ptr_u *)(*(uint64_u *)v2527 + (v2528 << 3))));
    v2529->f0xd8_32 = v2529->f0xd8_32 | 0x8000;
    v2530 = (struct s_141f28180_966 *)sub_144f2e340(((void *)(*(uint64_u *)(v2529->f0x80_64 + 32))), v2529->f0x88_32);
    v2531 = v2530->f0xf08_16;
    v2532 = (void *)v2530->f0xf00_64;
    if (v2531 != v2530->f0xf0a_16) {
        v2533 = v2531;
        v2534 = v2532;
    } else {
        v2534 = (void *)sub_144d9c140(8, ((uint64_t)v2531 << 3) + 32);
        if (v2531 != 0) {
            memcpy(v2534, v2532, (uint32_t)v2531 << 3);
        }
        if (v2532 != NULL) {
            sub_144d9c130(((uint64_t)(v2532)));
        }
        v2530->f0xf0a_16 = v2531 + 4;
        v2530->f0xf00_64 = (uint64_t)v2534;
        v2533 = v2530->f0xf08_16;
        v2528 = *(uint32_u *)v2511 - 1;
    }
    v2535 = *(uint64_u *)&local_1f60[72];
    v2536 = (void *)local_1f78;
    v2530->f0xf08_16 = v2533 + 1;
    *(uint64_u *)(((char *)(v2534)) + ((uint64_t)(uint16_t)v2533 << 3)) = v2535;
    v2529->f0xf6_8 = 1;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v2536 + (v2528 << 3)) + 115) = 1;
    *(ptr_u *)local_1540 = local_1f60;
    *(ptr_u *)&local_1540[8] = (void *)sub_143d76520;
    *(ptr_u *)&local_1540[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1540[24] = (void *)sub_140004380;
    v2537 = (struct s_141c86590_16 *)sub_141c86590(local_1540, 0x6bd4c7c, 0);
    v2538 = *(uint32_u *)v2511;
    *(ptr_u *)&local_1f60[88] = v2537;
    v2539 = v2538 - 1;
    v2540 = ((struct s_141f28180_968 *)(*(ptr_u *)(*(uint64_u *)v2536 + (v2539 << 3))));
    v2541 = (struct s_141f28180_970 *)sub_144f2e340(((void *)(*(uint64_u *)(v2540->f0x80_64 + 32))), v2540->f0x88_32);
    v2542 = v2541->f0xf08_16;
    v2543 = (void *)v2541->f0xf00_64;
    if (v2542 != v2541->f0xf0a_16) {
        v2544 = v2542;
        v2545 = v2543;
        v2546 = (void *)local_1f70;
    } else {
        v2545 = (void *)sub_144d9c140(8, ((uint64_t)v2542 << 3) + 32);
        if (v2542 != 0) {
            memcpy(v2545, v2543, (uint32_t)v2542 << 3);
        }
        if (v2543 != NULL) {
            sub_144d9c130(((uint64_t)(v2543)));
        }
        v2541->f0xf0a_16 = v2542 + 4;
        v2546 = (void *)local_1f70;
        v2541->f0xf00_64 = (uint64_t)v2545;
        v2544 = v2541->f0xf08_16;
        v2539 = *(uint32_u *)v2546 - 1;
    }
    v2547 = *(uint64_u *)&local_1f60[120];
    v2541->f0xf08_16 = v2544 + 1;
    v2548 = (void *)local_1f78;
    *(uint64_u *)(((char *)(v2545)) + ((uint64_t)(uint16_t)v2544 << 3)) = v2547;
    v2540->f0xf6_8 = 1;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v2548 + (v2539 << 3)) + 115) = 1;
    *(ptr_u *)local_1560 = local_1f60;
    *(ptr_u *)&local_1560[8] = (void *)sub_14089b680;
    *(ptr_u *)&local_1560[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1560[24] = (void *)sub_140004380;
    sub_141c86590(local_1560, 0xac0a5779, 0);
    v2549 = *(uint32_u *)v2546 - 1;
    v2550 = ((struct s_141f28180_972 *)(*(ptr_u *)(*(uint64_u *)v2548 + (v2549 << 3))));
    v2551 = (struct s_141f28180_974 *)sub_144f2e340(((void *)(*(uint64_u *)(v2550->f0x80_64 + 32))), v2550->f0x88_32);
    v2552 = v2551->f0xf08_16;
    v2553 = (void *)v2551->f0xf00_64;
    if (v2552 != v2551->f0xf0a_16) {
        v2554 = v2552;
        v2555 = *(uint64_u *)&local_1f60[88];
        v2556 = v2553;
        v2557 = (void *)local_1f70;
    } else {
        v2556 = (void *)sub_144d9c140(8, ((uint64_t)v2552 << 3) + 32);
        v2555 = *(uint64_u *)&local_1f60[88];
        if (v2552 != 0) {
            memcpy(v2556, v2553, (uint32_t)v2552 << 3);
        }
        if (v2553 != NULL) {
            sub_144d9c130(((uint64_t)(v2553)));
        }
        v2557 = (void *)local_1f70;
        v2551->f0xf0a_16 = v2552 + 4;
        v2551->f0xf00_64 = (uint64_t)v2556;
        v2554 = v2551->f0xf08_16;
        v2549 = *(uint32_u *)v2557 - 1;
    }
    v2558 = (void *)local_1f78;
    v2551->f0xf08_16 = v2554 + 1;
    *(uint64_u *)(((char *)(v2556)) + ((uint64_t)(uint16_t)v2554 << 3)) = v2555;
    v2550->f0xf6_8 = 1;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v2558 + (v2549 << 3)) + 115) = 1;
    *(ptr_u *)local_1580 = local_1f60;
    *(ptr_u *)&local_1580[8] = (void *)sub_143d76530;
    *(ptr_u *)&local_1580[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1580[24] = (void *)sub_140004380;
    sub_141c86590(local_1580, 0xa1dfef67, 0);
    v2559 = *(uint64_u *)(*(uint64_u *)v2558 + ((uint64_t)(*(uint32_u *)v2557 - 1) << 3)) + 216;
    *(uint32_u *)v2559 = *(uint32_u *)v2559 | 0x8000;
    *(ptr_u *)local_15a0 = local_1f60;
    *(ptr_u *)&local_15a0[8] = (void *)sub_140c88c00;
    *(ptr_u *)&local_15a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_15a0[24] = (void *)sub_140004380;
    v2560 = (struct s_141c86590_16 *)sub_141c86590(local_15a0, 0x9fa0252d, 0);
    v2561 = *(uint32_u *)v2557;
    *(ptr_u *)&local_1f60[224] = v2560;
    v2562 = v2561 - 1;
    v2563 = ((struct s_141f28180_977 *)(*(ptr_u *)(*(uint64_u *)v2558 + (v2562 << 3))));
    v2564 = (struct s_141f28180_979 *)sub_144f2e340(((void *)(*(uint64_u *)(v2563->f0x80_64 + 32))), v2563->f0x88_32);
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
        v2564->f0xf0a_16 = v2565 + 4;
        v2564->f0xf00_64 = (uint64_t)v2568;
        v2567 = v2564->f0xf08_16;
        v2562 = *(uint32_u *)v2557 - 1;
    }
    v2569 = *(uint64_u *)&local_1f60[248];
    v2564->f0xf08_16 = v2567 + 1;
    *(uint64_u *)(((char *)(v2568)) + ((uint64_t)(uint16_t)v2567 << 3)) = v2569;
    v2570 = (void *)local_1f78;
    v2563->f0xf6_8 = 1;
    v2571 = ((struct s_141f28180_980 *)(*(ptr_u *)(*(uint64_u *)v2570 + (v2562 << 3))));
    v2572 = (struct s_141f28180_982 *)sub_144f2e340(((void *)(*(uint64_u *)(v2571->f0x80_64 + 32))), v2571->f0x88_32);
    v2573 = v2572->f0xf08_16;
    v2574 = (void *)v2572->f0xf00_64;
    if (v2573 != v2572->f0xf0a_16) {
        v2575 = v2573;
        v2576 = v2574;
    } else {
        v2576 = (void *)sub_144d9c140(8, ((uint64_t)v2573 << 3) + 32);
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
    v2577 = *(uint64_u *)&local_1f60[96];
    v2572->f0xf08_16 = v2575 + 1;
    *(uint64_u *)(((char *)(v2576)) + ((uint64_t)(uint16_t)v2575 << 3)) = v2577;
    v2571->f0xf6_8 = 1;
    *(ptr_u *)local_15c0 = local_1f60;
    *(ptr_u *)&local_15c0[8] = (void *)sub_140d86140;
    *(ptr_u *)&local_15c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_15c0[24] = (void *)sub_140004380;
    sub_141c86590(local_15c0, 0xc0c56bd5, 0);
    *(ptr_u *)local_15e0 = local_1f60;
    *(ptr_u *)&local_15e0[8] = (void *)sub_143d76540;
    *(ptr_u *)&local_15e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_15e0[24] = (void *)sub_140004380;
    sub_141c86590(local_15e0, 0x88a0dd77, 0);
    v2578 = *(uint32_u *)v2557 - 1;
    v2579 = ((struct s_141f28180_983 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + (v2578 << 3))));
    v2579->f0xd8_32 = v2579->f0xd8_32 | 0x8000;
    v2580 = (struct s_141f28180_985 *)sub_144f2e340(((void *)(*(uint64_u *)(v2579->f0x80_64 + 32))), v2579->f0x88_32);
    v2581 = v2580->f0xf08_16;
    v2582 = (void *)v2580->f0xf00_64;
    if (v2581 != v2580->f0xf0a_16) {
        v2583 = v2581;
        v2584 = v2582;
    } else {
        v2584 = (void *)sub_144d9c140(8, ((uint64_t)v2581 << 3) + 32);
        if (v2581 != 0) {
            memcpy(v2584, v2582, (uint32_t)v2581 << 3);
        }
        if (v2582 != NULL) {
            sub_144d9c130(((uint64_t)(v2582)));
        }
        v2580->f0xf0a_16 = v2581 + 4;
        v2580->f0xf00_64 = (uint64_t)v2584;
        v2583 = v2580->f0xf08_16;
        v2578 = *(uint32_u *)v2557 - 1;
    }
    v2585 = *(uint64_u *)&local_1f60[32];
    v2580->f0xf08_16 = v2583 + 1;
    *(uint64_u *)(((char *)(v2584)) + ((uint64_t)(uint16_t)v2583 << 3)) = v2585;
    v2586 = (void *)local_1f78;
    v2579->f0xf6_8 = 1;
    v2587 = ((struct s_141f28180_986 *)(*(ptr_u *)(*(uint64_u *)v2586 + (v2578 << 3))));
    v2588 = (struct s_141f28180_988 *)sub_144f2e340(((void *)(*(uint64_u *)(v2587->f0x80_64 + 32))), v2587->f0x88_32);
    v2589 = v2588->f0xf08_16;
    v2590 = (void *)v2588->f0xf00_64;
    if (v2589 != v2588->f0xf0a_16) {
        v2591 = v2589;
        v2592 = v2590;
    } else {
        v2592 = (void *)sub_144d9c140(8, ((uint64_t)v2589 << 3) + 32);
        if (v2589 != 0) {
            memcpy(v2592, v2590, (uint32_t)v2589 << 3);
        }
        if (v2590 != NULL) {
            sub_144d9c130(((uint64_t)(v2590)));
        }
        v2588->f0xf0a_16 = v2589 + 4;
        v2588->f0xf00_64 = (uint64_t)v2592;
        v2591 = v2588->f0xf08_16;
        v2578 = *(uint32_u *)v2557 - 1;
    }
    v2593 = *(uint64_u *)&local_1f60[56];
    v2588->f0xf08_16 = v2591 + 1;
    *(uint64_u *)(((char *)(v2592)) + ((uint64_t)(uint16_t)v2591 << 3)) = v2593;
    v2594 = (void *)local_1f78;
    v2587->f0xf6_8 = 1;
    v2595 = ((struct s_141f28180_989 *)(*(ptr_u *)(*(uint64_u *)v2594 + (v2578 << 3))));
    v2596 = (struct s_141f28180_991 *)sub_144f2e340(((void *)(*(uint64_u *)(v2595->f0x80_64 + 32))), v2595->f0x88_32);
    v2597 = v2596->f0xf08_16;
    v2598 = (void *)v2596->f0xf00_64;
    if (v2597 != v2596->f0xf0a_16) {
        v2599 = v2597;
        v2600 = v2598;
    } else {
        v2600 = (void *)sub_144d9c140(8, ((uint64_t)v2597 << 3) + 32);
        if (v2597 != 0) {
            memcpy(v2600, v2598, (uint32_t)v2597 << 3);
        }
        if (v2598 != NULL) {
            sub_144d9c130(((uint64_t)(v2598)));
        }
        v2596->f0xf0a_16 = v2597 + 4;
        v2596->f0xf00_64 = (uint64_t)v2600;
        v2599 = v2596->f0xf08_16;
    }
    v2601 = *(uint64_u *)&local_1f60[144];
    v2596->f0xf08_16 = v2599 + 1;
    *(uint64_u *)(((char *)(v2600)) + ((uint64_t)(uint16_t)v2599 << 3)) = v2601;
    v2595->f0xf6_8 = 1;
    *(ptr_u *)local_1600 = local_1f60;
    *(ptr_u *)&local_1600[8] = (void *)sub_140310fe0;
    *(ptr_u *)&local_1600[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1600[24] = (void *)sub_140004380;
    sub_141c86590(local_1600, 0x587c9345, 0);
    v2602 = ((struct s_141f28180_992 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v2557 - 1) << 3))));
    v2602->f0xd8_32 = (v2602->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2603 = (struct s_141f28180_994 *)sub_144f2e340(((void *)(*(uint64_u *)(v2602->f0x80_64 + 32))), v2602->f0x88_32);
    v2604 = v2603->f0xf08_16;
    v2605 = (void *)v2603->f0xf00_64;
    if (v2604 != v2603->f0xf0a_16) {
        v2606 = v2604;
        v2607 = v2605;
    } else {
        v2607 = (void *)sub_144d9c140(8, ((uint64_t)v2604 << 3) + 32);
        if (v2604 != 0) {
            memcpy(v2607, v2605, (uint32_t)v2604 << 3);
        }
        if (v2605 != NULL) {
            sub_144d9c130(((uint64_t)(v2605)));
        }
        v2603->f0xf0a_16 = v2604 + 4;
        v2603->f0xf00_64 = (uint64_t)v2607;
        v2606 = v2603->f0xf08_16;
    }
    v2608 = *(uint64_u *)&local_1f60[32];
    v2603->f0xf08_16 = v2606 + 1;
    *(uint64_u *)(((char *)(v2607)) + ((uint64_t)(uint16_t)v2606 << 3)) = v2608;
    v2602->f0xf6_8 = 1;
    sub_143d76560(((struct s_141f128f0_407 *)(sub_145b4ac50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(213);
    sub_1412ec180(213, 0, 0);
    v2609 = ((struct s_141f28180_995 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v2557 - 1) << 3))));
    v2609->f0xd8_32 = (v2609->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2610 = (struct s_141f28180_997 *)sub_144f2e340(((void *)(*(uint64_u *)(v2609->f0x80_64 + 32))), v2609->f0x88_32);
    v2611 = v2610->f0xf08_16;
    v2612 = (void *)v2610->f0xf00_64;
    if (v2611 != v2610->f0xf0a_16) {
        v2613 = v2611;
        v2614 = v2612;
    } else {
        v2614 = (void *)sub_144d9c140(8, ((uint64_t)v2611 << 3) + 32);
        if (v2611 != 0) {
            memcpy(v2614, v2612, (uint32_t)v2611 << 3);
        }
        if (v2612 != NULL) {
            sub_144d9c130(((uint64_t)(v2612)));
        }
        v2610->f0xf0a_16 = v2611 + 4;
        v2610->f0xf00_64 = (uint64_t)v2614;
        v2613 = v2610->f0xf08_16;
    }
    v2615 = *(uint64_u *)&local_1f60[32];
    v2610->f0xf08_16 = v2613 + 1;
    *(uint64_u *)(((char *)(v2614)) + ((uint64_t)(uint16_t)v2613 << 3)) = v2615;
    v2609->f0xf6_8 = 1;
    sub_143d76570(((struct s_141f128f0_407 *)(sub_145b4ab30(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(290);
    sub_1412ec180(290, 0, 0);
    v2616 = (struct class_146546b40 *)local_1f68;
    v2617 = (void *)v2616->f0x2b0_64;
    *(uint64_u *)&local_1f60[56] = *(uint64_u *)(v2616->f0x40_64 + ((uint64_t)(v2616->f0x3c_32 - 1) << 3));
    v2618 = ((struct s_141f128f0_267 *)(*(ptr_u *)(((char *)(v2617)) + ((uint64_t)(v2616->f0x2ac_32 - 1) << 3))));
    v2619 = ((char *)((void *)v2618)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2619)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2618->f0x160_64)), ((struct class_1461fd800 *)(v2619)));
    v2618->f0x197_8 = 1;
    v2618->f0x195_8 = 0;
    *(uint64_u *)(v2616->f0x440_64 + 16) = *(uint64_u *)(v2616->f0x2b0_64 + ((uint64_t)(v2616->f0x2ac_32 - 1) << 3));
    v2620 = ((struct s_141f28180_1000 *)(*(ptr_u *)(v2616->f0x40_64 + ((uint64_t)(v2616->f0x3c_32 - 1) << 3))));
    v2620->f0xd8_32 = v2620->f0xd8_32 & 0xffffbfff;
    v2621 = (struct s_141f28180_1002 *)sub_144f2e340(((void *)(*(uint64_u *)(v2620->f0x80_64 + 32))), v2620->f0x88_32);
    v2622 = v2621->f0xf08_16;
    v2623 = (void *)v2621->f0xf00_64;
    if (v2622 != v2621->f0xf0a_16) {
        v2624 = v2622;
        v2625 = v2623;
    } else {
        v2625 = (void *)sub_144d9c140(8, ((uint64_t)v2622 << 3) + 32);
        if (v2622 != 0) {
            memcpy(v2625, v2623, (uint32_t)v2622 << 3);
        }
        if (v2623 != NULL) {
            sub_144d9c130(((uint64_t)(v2623)));
        }
        v2621->f0xf0a_16 = v2622 + 4;
        v2621->f0xf00_64 = (uint64_t)v2625;
        v2624 = v2621->f0xf08_16;
    }
    v2626 = *(uint64_u *)&local_1f60[32];
    v2621->f0xf08_16 = v2624 + 1;
    *(uint64_u *)(((char *)(v2625)) + ((uint64_t)(uint16_t)v2624 << 3)) = v2626;
    v2620->f0xf6_8 = 1;
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(125, 0, 0);
    sub_1412ec180(262, 0, 0);
    sub_1412ec180(264, 0, 0);
    sub_1412ec180(226, 0, 0);
    sub_1412ec180(290, 0, 0);
    sub_1412ec180(1, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(128, 1, 0);
    sub_1412ec180(135, 1, 0);
    sub_1412ec180(158, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(218, 1, 0);
    sub_1412ec180(227, 1, 0);
    sub_1412ec180(238, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(254, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(295, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(188, 1, 0);
    sub_143d76580(((struct s_141f128f0_407 *)(sub_145d98fa0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(276);
    sub_1412ec180(276, 0, 0);
    v2627 = ((struct s_141f28180_1003 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2627->f0xd8_32 = (v2627->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2628 = (struct s_141f28180_1005 *)sub_144f2e340(((void *)(*(uint64_u *)(v2627->f0x80_64 + 32))), v2627->f0x88_32);
    v2629 = v2628->f0xf08_16;
    v2630 = (void *)v2628->f0xf00_64;
    if (v2629 != v2628->f0xf0a_16) {
        v2631 = v2629;
        v2632 = v2630;
    } else {
        v2632 = (void *)sub_144d9c140(8, ((uint64_t)v2629 << 3) + 32);
        if (v2629 != 0) {
            memcpy(v2632, v2630, (uint32_t)v2629 << 3);
        }
        if (v2630 != NULL) {
            sub_144d9c130(((uint64_t)(v2630)));
        }
        v2628->f0xf0a_16 = v2629 + 4;
        v2628->f0xf00_64 = (uint64_t)v2632;
        v2631 = v2628->f0xf08_16;
    }
    v2633 = *(uint64_u *)&local_1f60[56];
    v2628->f0xf08_16 = v2631 + 1;
    *(uint64_u *)(((char *)(v2632)) + ((uint64_t)(uint16_t)v2631 << 3)) = v2633;
    v2627->f0xf6_8 = 1;
    sub_143d76590(((struct s_141f128f0_407 *)(sub_145db0a50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    v2634 = ((struct s_141f28180_1006 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2635 = v2634->f0xd8_32 & 0xffff3fff;
    *(ptr_u *)&local_1f60[88] = v2634;
    v2634->f0xd8_32 = v2635 | 0x8000;
    v2636 = (struct s_141f28180_1008 *)sub_144f2e340(((void *)(*(uint64_u *)(v2634->f0x80_64 + 32))), v2634->f0x88_32);
    v2637 = v2636->f0xf08_16;
    v2638 = (void *)v2636->f0xf00_64;
    if (v2637 != v2636->f0xf0a_16) {
        v2639 = v2637;
        v2640 = *(uint64_u *)&local_1f60[56];
        v2641 = v2638;
    } else {
        v2641 = (void *)sub_144d9c140(8, ((uint64_t)v2637 << 3) + 32);
        if (v2637 != 0) {
            memcpy(v2641, v2638, (uint32_t)v2637 << 3);
        }
        v2640 = *(uint64_u *)&local_1f60[56];
        if (v2638 != NULL) {
            sub_144d9c130(((uint64_t)(v2638)));
        }
        v2636->f0xf0a_16 = v2637 + 4;
        v2636->f0xf00_64 = (uint64_t)v2641;
        v2639 = v2636->f0xf08_16;
    }
    v2642 = ((struct s_141f128f0_561 *)(*(ptr_u *)&local_1f60[88]));
    v2636->f0xf08_16 = v2639 + 1;
    *(uint64_u *)(((char *)(v2641)) + ((uint64_t)(uint16_t)v2639 << 3)) = v2640;
    v2642->f0xf6_8 = 1;
    sub_143d765a0(((struct s_141f128f0_407 *)(sub_145d99550(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(257);
    sub_1412ec180(257, 0, 0);
    v2643 = ((struct s_141f28180_1010 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2643->f0xd8_32 = v2643->f0xd8_32 | 0x8000;
    *(ptr_u *)&local_1f60[208] = v2643;
    v2644 = (struct s_141f28180_1012 *)sub_144f2e340(((void *)(*(uint64_u *)(v2643->f0x80_64 + 32))), v2643->f0x88_32);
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
        v2644->f0xf0a_16 = v2645 + 4;
        v2644->f0xf00_64 = (uint64_t)v2648;
        v2647 = v2644->f0xf08_16;
    }
    v2649 = ((struct s_141f128f0_561 *)(*(ptr_u *)&local_1f60[208]));
    v2644->f0xf08_16 = v2647 + 1;
    *(uint64_u *)(((char *)(v2648)) + ((uint64_t)(uint16_t)v2647 << 3)) = v2640;
    v2649->f0xf6_8 = 1;
    sub_143d765b0(((struct s_141f128f0_407 *)(sub_145bc49b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(272);
    sub_1412ec180(272, 0, 0);
    v2650 = ((struct s_141f28180_1014 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v2650->f0xd8_32 = (v2650->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2651 = (struct s_141f28180_1016 *)sub_144f2e340(((void *)(*(uint64_u *)(v2650->f0x80_64 + 32))), v2650->f0x88_32);
    v2652 = v2651->f0xf08_16;
    v2653 = (void *)v2651->f0xf00_64;
    *(ptr_u *)&local_1f60[248] = v2627;
    if (v2652 != v2651->f0xf0a_16) {
        v2654 = v2652;
        v2655 = v2653;
    } else {
        v2655 = (void *)sub_144d9c140(8, ((uint64_t)v2652 << 3) + 32);
        if (v2652 != 0) {
            memcpy(v2655, v2653, (uint32_t)v2652 << 3);
        }
        if (v2653 != NULL) {
            sub_144d9c130(((uint64_t)(v2653)));
        }
        v2651->f0xf0a_16 = v2652 + 4;
        v2651->f0xf00_64 = (uint64_t)v2655;
        v2654 = v2651->f0xf08_16;
    }
    v2651->f0xf08_16 = v2654 + 1;
    *(uint64_u *)(((char *)(v2655)) + ((uint64_t)(uint16_t)v2654 << 3)) = v2640;
    v2650->f0xf6_8 = 1;
    sub_143d765c0(((struct s_141f128f0_407 *)(sub_145b4ac50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(213);
    sub_1412ec180(213, 0, 0);
    v2656 = *(uint32_u *)local_1f70 - 1;
    v2657 = ((struct s_141f28180_1017 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + (v2656 << 3))));
    v2657->f0xd8_32 = v2657->f0xd8_32 | 0x400;
    v2658 = (struct s_141f28180_1019 *)sub_144f2e340(((void *)(*(uint64_u *)(v2657->f0x80_64 + 32))), v2657->f0x88_32);
    v2659 = v2658->f0xf08_16;
    v2660 = (void *)v2658->f0xf00_64;
    if (v2659 != v2658->f0xf0a_16) {
        v2661 = v2659;
        v2662 = v2660;
    } else {
        v2662 = (void *)sub_144d9c140(8, ((uint64_t)v2659 << 3) + 32);
        if (v2659 != 0) {
            memcpy(v2662, v2660, (uint32_t)v2659 << 3);
        }
        if (v2660 != NULL) {
            sub_144d9c130(((uint64_t)(v2660)));
        }
        v2663 = (void *)local_1f70;
        v2658->f0xf0a_16 = v2659 + 4;
        v2658->f0xf00_64 = (uint64_t)v2662;
        v2661 = v2658->f0xf08_16;
        v2656 = *(uint32_u *)v2663 - 1;
    }
    v2664 = (void *)local_1f78;
    v2658->f0xf08_16 = v2661 + 1;
    *(ptr_u *)(((char *)(v2662)) + ((uint64_t)(uint16_t)v2661 << 3)) = v2609;
    v2657->f0xf6_8 = 1;
    v2665 = ((struct s_141f28180_1020 *)(*(ptr_u *)(*(uint64_u *)v2664 + (v2656 << 3))));
    v2666 = (struct s_141f28180_1022 *)sub_144f2e340(((void *)(*(uint64_u *)(v2665->f0x80_64 + 32))), v2665->f0x88_32);
    v2667 = v2666->f0xf08_16;
    v2668 = (void *)v2666->f0xf00_64;
    v2669 = *(uint64_u *)&local_1f60[56];
    if (v2667 != v2666->f0xf0a_16) {
        v2670 = v2667;
        v2671 = v2668;
        v2672 = (struct class_146546b40 *)local_1f68;
    } else {
        v2671 = (void *)sub_144d9c140(8, ((uint64_t)v2667 << 3) + 32);
        v2672 = (struct class_146546b40 *)local_1f68;
        if (v2667 != 0) {
            memcpy(v2671, v2668, (uint32_t)v2667 << 3);
        }
        if (v2668 != NULL) {
            sub_144d9c130(((uint64_t)(v2668)));
        }
        v2666->f0xf0a_16 = v2667 + 4;
        v2666->f0xf00_64 = (uint64_t)v2671;
        v2670 = v2666->f0xf08_16;
    }
    v2666->f0xf08_16 = v2670 + 1;
    *(uint64_u *)(((char *)(v2671)) + ((uint64_t)(uint16_t)v2670 << 3)) = v2669;
    v2665->f0xf6_8 = 1;
    sub_1412ec180(122, 0, 0);
    sub_1412ec180(213, 0, 0);
    sub_1412ec180(135, 1, 0);
    sub_1412ec180(154, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(238, 1, 0);
    v2673 = v2672->f0x3c_32;
    v2674 = *(uint64_u *)(v2672->f0x40_64 + ((uint64_t)(v2673 - 1) << 3));
    v2672->f0x38e0_32 = v2673;
    *(uint64_u *)&local_1f60[320] = v2674;
    v2675 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v2672)), 0x3985be9d);
    *(ptr_u *)local_1620 = local_1f60;
    *(ptr_u *)&local_1620[8] = (void *)sub_143d765d0;
    *(ptr_u *)&local_1620[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1620[24] = (void *)sub_140004380;
    v2676 = (struct s_141c86590_16 *)sub_141c86590(local_1620, 0xd5e72b65, 0);
    v2677 = v2672->f0x3c_32;
    v2678 = (void *)v2672->f0x40_64;
    *(ptr_u *)&local_1f60[96] = v2676;
    v2679 = v2677 - 1;
    v2680 = ((struct s_141f28180_1023 *)(*(ptr_u *)(((char *)(v2678)) + (v2679 << 3))));
    v2680->f0xd8_32 = v2680->f0xd8_32 | 0x8000;
    v2681 = (struct s_141f28180_1025 *)sub_144f2e340(((void *)(*(uint64_u *)(v2680->f0x80_64 + 32))), v2680->f0x88_32);
    v2682 = v2681->f0xf08_16;
    v2683 = (void *)v2681->f0xf00_64;
    if (v2682 != v2681->f0xf0a_16) {
        v2684 = v2682;
        v2685 = v2683;
    } else {
        v2685 = (void *)sub_144d9c140(8, ((uint64_t)v2682 << 3) + 32);
        if (v2682 != 0) {
            memcpy(v2685, v2683, (uint32_t)v2682 << 3);
        }
        if (v2683 != NULL) {
            sub_144d9c130(((uint64_t)(v2683)));
        }
        v2686 = (void *)local_1f70;
        v2681->f0xf0a_16 = v2682 + 4;
        v2681->f0xf00_64 = (uint64_t)v2685;
        v2684 = v2681->f0xf08_16;
        v2679 = *(uint32_u *)v2686 - 1;
    }
    v2687 = (void *)local_1f78;
    v2681->f0xf08_16 = v2684 + 1;
    *(ptr_u *)(((char *)(v2685)) + ((uint64_t)(uint16_t)v2684 << 3)) = v2675;
    v2680->f0xf6_8 = 1;
    v2688 = ((struct s_141f28180_1026 *)(*(ptr_u *)(*(uint64_u *)v2687 + (v2679 << 3))));
    v2689 = (struct s_141f28180_1028 *)sub_144f2e340(((void *)(*(uint64_u *)(v2688->f0x80_64 + 32))), v2688->f0x88_32);
    v2690 = v2689->f0xf08_16;
    v2691 = (void *)v2689->f0xf00_64;
    if (v2690 != v2689->f0xf0a_16) {
        v2692 = v2690;
        v2693 = (struct class_146546b40 *)local_1f68;
        v2694 = v2691;
    } else {
        v2694 = (void *)sub_144d9c140(8, ((uint64_t)v2690 << 3) + 32);
        v2693 = (struct class_146546b40 *)local_1f68;
        if (v2690 != 0) {
            memcpy(v2694, v2691, (uint32_t)v2690 << 3);
        }
        if (v2691 != NULL) {
            sub_144d9c130(((uint64_t)(v2691)));
        }
        v2689->f0xf0a_16 = v2690 + 4;
        v2689->f0xf00_64 = (uint64_t)v2694;
        v2692 = v2689->f0xf08_16;
    }
    v2695 = *(uint64_u *)&local_1f60[48];
    v2696 = *(uint64_u *)&local_1f60[96];
    v2689->f0xf08_16 = v2692 + 1;
    *(uint64_u *)(((char *)(v2694)) + ((uint64_t)(uint16_t)v2692 << 3)) = v2695;
    v2688->f0xf6_8 = 1;
    *(ptr_u *)local_1640 = local_1f60;
    *(ptr_u *)&local_1640[8] = (void *)sub_143d765e0;
    *(ptr_u *)&local_1640[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1640[24] = (void *)sub_140004380;
    v2697 = (struct s_141c86590_16 *)sub_1421c3a50(8, local_1640, ((struct s_1421c3a50_2 *)(((char *)((void *)v2693)) + 0x32c8)), 0x6b83dd97);
    v2698 = v2693->f0x3c_32;
    *(ptr_u *)&local_1f60[48] = v2697;
    v2699 = v2698 - 1;
    v2700 = ((struct s_141f28180_1029 *)(*(ptr_u *)(v2693->f0x40_64 + (v2699 << 3))));
    v2701 = (struct s_141f28180_1031 *)sub_144f2e340(((void *)(*(uint64_u *)(v2700->f0x80_64 + 32))), v2700->f0x88_32);
    v2702 = v2701->f0xf08_16;
    v2703 = (void *)v2701->f0xf00_64;
    if (v2702 != v2701->f0xf0a_16) {
        v2704 = v2702;
        v2705 = v2703;
    } else {
        v2705 = (void *)sub_144d9c140(8, ((uint64_t)v2702 << 3) + 32);
        if (v2702 != 0) {
            memcpy(v2705, v2703, (uint32_t)v2702 << 3);
        }
        if (v2703 != NULL) {
            sub_144d9c130(((uint64_t)(v2703)));
        }
        v2706 = (void *)local_1f70;
        v2701->f0xf0a_16 = v2702 + 4;
        v2701->f0xf00_64 = (uint64_t)v2705;
        v2704 = v2701->f0xf08_16;
        v2699 = *(uint32_u *)v2706 - 1;
    }
    v2707 = (struct class_146546b40 *)local_1f68;
    v2701->f0xf08_16 = v2704 + 1;
    *(uint64_u *)(((char *)(v2705)) + ((uint64_t)(uint16_t)v2704 << 3)) = v2696;
    v2700->f0xf6_8 = 1;
    v2708 = *(uint64_u *)(v2707->f0x40_64 + (v2699 << 3)) + 216;
    *(uint32_u *)v2708 = *(uint32_u *)v2708 | 0x8000;
    v2709 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_1660 = local_1f60;
    *(ptr_u *)&local_1660[8] = (void *)sub_143d765f0;
    *(ptr_u *)&local_1660[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1660[24] = (void *)sub_140004380;
    v2710 = (struct s_141c86590_16 *)sub_1421c3a50(v2709 << 3, local_1660, ((struct s_1421c3a50_2 *)(((char *)((void *)v2707)) + 0x3388)), 0x739027e9);
    v2711 = v2707->f0x3c_32;
    *(ptr_u *)&local_1f60[96] = v2710;
    v2712 = v2711 - 1;
    v2713 = ((struct s_141f28180_1033 *)(*(ptr_u *)(v2707->f0x40_64 + (v2712 << 3))));
    v2714 = (struct s_141f28180_1035 *)sub_144f2e340(((void *)(*(uint64_u *)(v2713->f0x80_64 + 32))), v2713->f0x88_32);
    v2715 = v2714->f0xf08_16;
    v2716 = (void *)v2714->f0xf00_64;
    if (v2715 != v2714->f0xf0a_16) {
        v2717 = v2715;
        v2718 = v2716;
        v2719 = (void *)local_1f70;
    } else {
        v2718 = (void *)sub_144d9c140(8, ((uint64_t)v2715 << 3) + 32);
        v2719 = (void *)local_1f70;
        if (v2715 != 0) {
            memcpy(v2718, v2716, (uint32_t)v2715 << 3);
        }
        if (v2716 != NULL) {
            sub_144d9c130(((uint64_t)(v2716)));
        }
        v2714->f0xf0a_16 = v2715 + 4;
        v2714->f0xf00_64 = (uint64_t)v2718;
        v2717 = v2714->f0xf08_16;
        v2712 = *(uint32_u *)v2719 - 1;
    }
    v2720 = *(uint64_u *)&local_1f60[48];
    v2714->f0xf08_16 = v2717 + 1;
    *(uint64_u *)(((char *)(v2718)) + ((uint64_t)(uint16_t)v2717 << 3)) = v2720;
    v2721 = (void *)local_1f78;
    v2713->f0xf6_8 = 1;
    v2722 = ((struct s_141f28180_1036 *)(*(ptr_u *)(*(uint64_u *)v2721 + (v2712 << 3))));
    v2722->f0xd8_32 = v2722->f0xd8_32 | 0x8400;
    v2723 = (struct s_141f28180_1037 *)v2722->f0xe8_64;
    if (v2723 != NULL) {
        v2724 = v2723->f0x60_64;
        if (v2724 != 0) {
            ((fn_t)v2724)(((uint64_t)v2723 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2723, 104);
    }
    v2725 = (struct s_141f28180_1037 *)sub_144f97130(104);
    if (v2725 != NULL) {
        v2725->f0x50_64 = (uint64_t)sub_143d76600;
        v2725->f0x58_64 = (uint64_t)sub_145955790;
        v2725->f0x60_64 = (uint64_t)sub_140004380;
    }
    v2722->f0xe8_64 = (uint64_t)v2725;
    *(ptr_u *)local_1680 = local_1f60;
    *(ptr_u *)&local_1680[8] = (void *)sub_143a0e030;
    *(ptr_u *)&local_1680[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1680[24] = (void *)sub_140004380;
    sub_141c86590(local_1680, 0x7a985cde, 0);
    v2726 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v2719 - 1) << 3)) + 232;
    v2727 = ((struct s_141f128f0_267 *)(*(ptr_u *)v2726));
    if (v2727 != NULL) {
        v2728 = v2727->f0x60_64;
        if (v2728 != 0) {
            ((fn_t)v2728)(((uint64_t)v2727 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2727, 104);
    }
    v2729 = (struct s_141f28180_1039 *)sub_144f97130(104);
    if (v2729 != NULL) {
        v2729->f0x50_64 = (uint64_t)sub_143a0e0b0;
        v2729->f0x58_64 = (uint64_t)sub_140004380;
        v2729->f0x60_64 = (uint64_t)sub_140004380;
    }
    v2730 = (void *)local_1f78;
    *(ptr_u *)v2726 = v2729;
    v2731 = *(uint32_u *)v2719 - 1;
    v2732 = ((struct s_141f28180_1040 *)(*(ptr_u *)(*(uint64_u *)v2730 + (v2731 << 3))));
    v2732->f0xd8_32 = v2732->f0xd8_32 | 0x8000;
    v2733 = (struct s_141f28180_1042 *)sub_144f2e340(((void *)(*(uint64_u *)(v2732->f0x80_64 + 32))), v2732->f0x88_32);
    v2734 = v2733->f0xf08_16;
    v2735 = (void *)v2733->f0xf00_64;
    if (v2734 != v2733->f0xf0a_16) {
        v2736 = v2734;
        v2737 = v2735;
    } else {
        v2737 = (void *)sub_144d9c140(8, ((uint64_t)v2734 << 3) + 32);
        if (v2734 != 0) {
            memcpy(v2737, v2735, (uint32_t)v2734 << 3);
        }
        if (v2735 != NULL) {
            sub_144d9c130(((uint64_t)(v2735)));
        }
        v2733->f0xf0a_16 = v2734 + 4;
        v2733->f0xf00_64 = (uint64_t)v2737;
        v2736 = v2733->f0xf08_16;
        v2731 = *(uint32_u *)v2719 - 1;
    }
    v2738 = *(uint64_u *)&local_1f60[96];
    v2733->f0xf08_16 = v2736 + 1;
    *(uint64_u *)(((char *)(v2737)) + ((uint64_t)(uint16_t)v2736 << 3)) = v2738;
    v2739 = (void *)local_1f78;
    v2732->f0xf6_8 = 1;
    v2740 = ((struct s_141f28180_1043 *)(*(ptr_u *)(*(uint64_u *)v2739 + (v2731 << 3))));
    v2741 = (struct s_141f28180_1045 *)sub_144f2e340(((void *)(*(uint64_u *)(v2740->f0x80_64 + 32))), v2740->f0x88_32);
    v2742 = v2741->f0xf08_16;
    v2743 = (void *)v2741->f0xf00_64;
    if (v2742 != v2741->f0xf0a_16) {
        v2744 = v2742;
        v2745 = v2743;
    } else {
        v2745 = (void *)sub_144d9c140(8, ((uint64_t)v2742 << 3) + 32);
        if (v2742 != 0) {
            memcpy(v2745, v2743, (uint32_t)v2742 << 3);
        }
        if (v2743 != NULL) {
            sub_144d9c130(((uint64_t)(v2743)));
        }
        v2741->f0xf0a_16 = v2742 + 4;
        v2741->f0xf00_64 = (uint64_t)v2745;
        v2744 = v2741->f0xf08_16;
    }
    v2746 = *(uint64_u *)&local_1f60[48];
    v2741->f0xf08_16 = v2744 + 1;
    *(uint64_u *)(((char *)(v2745)) + ((uint64_t)(uint16_t)v2744 << 3)) = v2746;
    v2740->f0xf6_8 = 1;
    sub_143d76610(((struct s_141f128f0_407 *)(sub_145b4ab30(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(290);
    sub_1412ec180(290, 0, 0);
    v2747 = (struct class_146546b40 *)local_1f68;
    v2748 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v2747->f0x2b0_64 + ((uint64_t)(v2747->f0x2ac_32 - 1) << 3))));
    v2749 = ((char *)((void *)v2748)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2749)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2748->f0x160_64)), ((struct class_1461fd800 *)(v2749)));
    v2748->f0x197_8 = 1;
    v2748->f0x195_8 = 0;
    *(uint64_u *)(v2747->f0x440_64 + 24) = *(uint64_u *)(v2747->f0x2b0_64 + ((uint64_t)(v2747->f0x2ac_32 - 1) << 3));
    v2750 = v2747->f0x3c_32 - 1;
    v2751 = ((struct s_141f28180_1048 *)(*(ptr_u *)(v2747->f0x40_64 + (v2750 << 3))));
    v2751->f0xd8_32 = v2751->f0xd8_32 | 0x8400;
    v2752 = (struct s_141f28180_1050 *)sub_144f2e340(((void *)(*(uint64_u *)(v2751->f0x80_64 + 32))), v2751->f0x88_32);
    v2753 = v2752->f0xf08_16;
    v2754 = (void *)v2752->f0xf00_64;
    if (v2753 != v2752->f0xf0a_16) {
        v2755 = v2753;
        v2756 = v2754;
    } else {
        v2756 = (void *)sub_144d9c140(8, ((uint64_t)v2753 << 3) + 32);
        v2757 = (void *)local_1f70;
        if (v2753 != 0) {
            memcpy(v2756, v2754, (uint32_t)v2753 << 3);
        }
        if (v2754 != NULL) {
            sub_144d9c130(((uint64_t)(v2754)));
        }
        v2752->f0xf0a_16 = v2753 + 4;
        v2752->f0xf00_64 = (uint64_t)v2756;
        v2755 = v2752->f0xf08_16;
        v2750 = *(uint32_u *)v2757 - 1;
    }
    v2758 = *(uint64_u *)&local_1f60[248];
    *(ptr_u *)&local_1f60[248] = v2751;
    v2752->f0xf08_16 = v2755 + 1;
    *(uint64_u *)(((char *)(v2756)) + ((uint64_t)(uint16_t)v2755 << 3)) = v2758;
    v2759 = (void *)local_1f78;
    v2751->f0xf6_8 = 1;
    v2760 = ((struct s_141f28180_1051 *)(*(ptr_u *)(*(uint64_u *)v2759 + (v2750 << 3))));
    v2761 = (struct s_141f28180_1053 *)sub_144f2e340(((void *)(*(uint64_u *)(v2760->f0x80_64 + 32))), v2760->f0x88_32);
    v2762 = v2761->f0xf08_16;
    v2763 = (void *)v2761->f0xf00_64;
    if (v2762 != v2761->f0xf0a_16) {
        v2764 = v2762;
        v2765 = v2763;
    } else {
        v2765 = (void *)sub_144d9c140(8, ((uint64_t)v2762 << 3) + 32);
        if (v2762 != 0) {
            memcpy(v2765, v2763, (uint32_t)v2762 << 3);
        }
        if (v2763 != NULL) {
            sub_144d9c130(((uint64_t)(v2763)));
        }
        v2766 = (void *)local_1f70;
        v2761->f0xf0a_16 = v2762 + 4;
        v2761->f0xf00_64 = (uint64_t)v2765;
        v2764 = v2761->f0xf08_16;
        v2750 = *(uint32_u *)v2766 - 1;
    }
    v2767 = *(uint64_u *)&local_1f60[88];
    v2761->f0xf08_16 = v2764 + 1;
    *(uint64_u *)(((char *)(v2765)) + ((uint64_t)(uint16_t)v2764 << 3)) = v2767;
    v2768 = (void *)local_1f78;
    v2760->f0xf6_8 = 1;
    v2769 = ((struct s_141f28180_1054 *)(*(ptr_u *)(*(uint64_u *)v2768 + (v2750 << 3))));
    v2770 = (struct s_141f28180_1056 *)sub_144f2e340(((void *)(*(uint64_u *)(v2769->f0x80_64 + 32))), v2769->f0x88_32);
    v2771 = v2770->f0xf08_16;
    v2772 = (void *)v2770->f0xf00_64;
    if (v2771 != v2770->f0xf0a_16) {
        v2773 = v2771;
        v2774 = v2772;
        v2775 = (struct class_146546b40 *)local_1f68;
        v2776 = (void *)local_1f70;
    } else {
        v2774 = (void *)sub_144d9c140(8, ((uint64_t)v2771 << 3) + 32);
        v2775 = (struct class_146546b40 *)local_1f68;
        v2776 = (void *)local_1f70;
        if (v2771 != 0) {
            memcpy(v2774, v2772, (uint32_t)v2771 << 3);
        }
        if (v2772 != NULL) {
            sub_144d9c130(((uint64_t)(v2772)));
        }
        v2770->f0xf0a_16 = v2771 + 4;
        v2770->f0xf00_64 = (uint64_t)v2774;
        v2773 = v2770->f0xf08_16;
    }
    v2777 = *(uint64_u *)&local_1f60[208];
    v2770->f0xf08_16 = v2773 + 1;
    *(uint64_u *)(((char *)(v2774)) + ((uint64_t)(uint16_t)v2773 << 3)) = v2777;
    v2769->f0xf6_8 = 1;
    sub_143d76620(((struct s_141f128f0_407 *)(sub_142096f80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(295);
    sub_1412ec180(295, 0, 0);
    v2778 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v2775->f0x2b0_64 + ((uint64_t)(v2775->f0x2ac_32 - 1) << 3))));
    v2779 = ((char *)((void *)v2778)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2779)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2778->f0x160_64)), ((struct class_1461fd800 *)(v2779)));
    v2778->f0x197_8 = 1;
    v2778->f0x195_8 = 0;
    *(uint64_u *)(v2775->f0x440_64 + 40) = *(uint64_u *)(v2775->f0x2b0_64 + ((uint64_t)(v2775->f0x2ac_32 - 1) << 3));
    v2780 = ((struct s_141f28180_1059 *)(*(ptr_u *)(v2775->f0x40_64 + ((uint64_t)(v2775->f0x3c_32 - 1) << 3))));
    v2780->f0xd8_32 = v2780->f0xd8_32 | 0x8400;
    v2781 = (struct s_141f28180_1061 *)sub_144f2e340(((void *)(*(uint64_u *)(v2780->f0x80_64 + 32))), v2780->f0x88_32);
    v2782 = v2781->f0xf08_16;
    v2783 = (void *)v2781->f0xf00_64;
    if (v2782 != v2781->f0xf0a_16) {
        v2784 = v2782;
        v2785 = *(uint64_u *)&local_1f60[56];
        v2786 = v2783;
    } else {
        v2786 = (void *)sub_144d9c140(8, ((uint64_t)v2782 << 3) + 32);
        v2785 = *(uint64_u *)&local_1f60[56];
        if (v2782 != 0) {
            memcpy(v2786, v2783, (uint32_t)v2782 << 3);
        }
        if (v2783 != NULL) {
            sub_144d9c130(((uint64_t)(v2783)));
        }
        v2781->f0xf0a_16 = v2782 + 4;
        v2781->f0xf00_64 = (uint64_t)v2786;
        v2784 = v2781->f0xf08_16;
    }
    v2781->f0xf08_16 = v2784 + 1;
    *(uint64_u *)(((char *)(v2786)) + ((uint64_t)(uint16_t)v2784 << 3)) = v2785;
    v2780->f0xf6_8 = 1;
    *(ptr_u *)local_16a0 = local_1f60;
    *(ptr_u *)&local_16a0[8] = (void *)sub_143d76630;
    *(ptr_u *)&local_16a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_16a0[24] = (void *)sub_140004380;
    sub_141c86590(local_16a0, 0xa8b30fd2, 0);
    v2787 = ((struct s_141f28180_1062 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v2776 - 1) << 3))));
    v2787->f0xd8_32 = v2787->f0xd8_32 | 0x8000;
    v2788 = (struct s_141f28180_1064 *)sub_144f2e340(((void *)(*(uint64_u *)(v2787->f0x80_64 + 32))), v2787->f0x88_32);
    v2789 = v2788->f0xf08_16;
    v2790 = (void *)v2788->f0xf00_64;
    if (v2789 != v2788->f0xf0a_16) {
        v2791 = v2789;
        v2792 = v2790;
    } else {
        v2792 = (void *)sub_144d9c140(8, ((uint64_t)v2789 << 3) + 32);
        if (v2789 != 0) {
            memcpy(v2792, v2790, (uint32_t)v2789 << 3);
        }
        if (v2790 != NULL) {
            sub_144d9c130(((uint64_t)(v2790)));
        }
        v2788->f0xf0a_16 = v2789 + 4;
        v2788->f0xf00_64 = (uint64_t)v2792;
        v2791 = v2788->f0xf08_16;
    }
    v2788->f0xf08_16 = v2791 + 1;
    *(uint64_u *)(((char *)(v2792)) + ((uint64_t)(uint16_t)v2791 << 3)) = v2785;
    v2787->f0xf6_8 = 1;
    sub_1412ec180(88, 0, 1);
    sub_143d76650(((struct s_14179e3c0_0 *)(sub_145b4a630(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(199);
    sub_1412ec180(199, 0, 0);
    v2793 = (struct class_146546b40 *)local_1f68;
    v2794 = ((struct s_141f28180_1065 *)(*(ptr_u *)(v2793->f0x2b0_64 + ((uint64_t)(v2793->f0x2ac_32 - 1) << 3))));
    v2795 = ((char *)((void *)v2794)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2795)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2794->f0x160_64)), ((struct class_1461fd800 *)(v2795)));
    v2794->f0x197_8 = 1;
    v2794->f0x195_8 = 0;
    v2796 = ((struct s_141f128f0_1075 *)(*(ptr_u *)(v2793->f0x2b0_64 + ((uint64_t)(v2793->f0x2ac_32 - 1) << 3))));
    v2796->f0x196_8 = 1;
    *(ptr_u *)(v2793->f0x440_64 + 8) = v2796;
    v2797 = v2793->f0x3c_32 - 1;
    v2798 = ((struct s_141f28180_1068 *)(*(ptr_u *)(v2793->f0x40_64 + (v2797 << 3))));
    v2798->f0xd8_32 = (v2798->f0xd8_32 & 0xffff3fff) | 0x8000;
    v2799 = (struct s_141f28180_1070 *)sub_144f2e340(((void *)(*(uint64_u *)(v2798->f0x80_64 + 32))), v2798->f0x88_32);
    v2800 = v2799->f0xf08_16;
    v2801 = (void *)v2799->f0xf00_64;
    if (v2800 != v2799->f0xf0a_16) {
        v2802 = v2800;
        v2803 = v2801;
        v2804 = (void *)local_1f70;
    } else {
        v2803 = (void *)sub_144d9c140(8, ((uint64_t)v2800 << 3) + 32);
        v2804 = (void *)local_1f70;
        if (v2800 != 0) {
            memcpy(v2803, v2801, (uint32_t)v2800 << 3);
        }
        if (v2801 != NULL) {
            sub_144d9c130(((uint64_t)(v2801)));
        }
        v2799->f0xf0a_16 = v2800 + 4;
        v2799->f0xf00_64 = (uint64_t)v2803;
        v2802 = v2799->f0xf08_16;
        v2797 = *(uint32_u *)v2804 - 1;
    }
    v2805 = *(uint64_u *)&local_1f60[232];
    v2806 = (void *)local_1f78;
    v2799->f0xf08_16 = v2802 + 1;
    *(uint64_u *)(((char *)(v2803)) + ((uint64_t)(uint16_t)v2802 << 3)) = v2805;
    v2798->f0xf6_8 = 1;
    v2807 = *(uint64_u *)(*(uint64_u *)v2806 + (v2797 << 3));
    *(ptr_u *)local_16c0 = local_1f60;
    *(ptr_u *)&local_16c0[8] = (void *)sub_143d76660;
    *(ptr_u *)&local_16c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_16c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[56] = v2807;
    v2808 = (struct s_141c86590_16 *)sub_141c86590(local_16c0, 0x5c74366b, 0);
    v2809 = *(uint32_u *)v2804;
    v2810 = *(ptr_u *)v2806;
    *(ptr_u *)&local_1f60[88] = v2808;
    v2811 = v2809 - 1;
    v2812 = ((struct s_141f28180_1071 *)(*(ptr_u *)(((char *)(v2810)) + (v2811 << 3))));
    v2812->f0xd8_32 = v2812->f0xd8_32 | 0x8000;
    v2813 = (struct s_141f28180_1073 *)sub_144f2e340(((void *)(*(uint64_u *)(v2812->f0x80_64 + 32))), v2812->f0x88_32);
    v2814 = v2813->f0xf08_16;
    v2815 = (void *)v2813->f0xf00_64;
    if (v2814 != v2813->f0xf0a_16) {
        v2816 = v2814;
        v2817 = v2815;
        v2818 = v2809;
    } else {
        v2817 = (void *)sub_144d9c140(8, ((uint64_t)v2814 << 3) + 32);
        if (v2814 != 0) {
            memcpy(v2817, v2815, (uint32_t)v2814 << 3);
        }
        if (v2815 != NULL) {
            sub_144d9c130(((uint64_t)(v2815)));
        }
        v2819 = (void *)local_1f70;
        v2813->f0xf0a_16 = v2814 + 4;
        v2813->f0xf00_64 = (uint64_t)v2817;
        v2820 = *(uint32_u *)v2819;
        v2816 = v2813->f0xf08_16;
        v2811 = v2820 - 1;
        v2818 = v2820;
    }
    v2821 = *(uint64_u *)&local_1f60[232];
    v2813->f0xf08_16 = v2816 + 1;
    *(uint64_u *)(((char *)(v2817)) + ((uint64_t)(uint16_t)v2816 << 3)) = v2821;
    v2822 = (void *)local_1f78;
    v2812->f0xf6_8 = 1;
    v2823 = ((struct s_141f28180_1074 *)(*(ptr_u *)(*(uint64_u *)v2822 + (v2811 << 3))));
    v2824 = (struct s_141f28180_1076 *)sub_144f2e340(((void *)(*(uint64_u *)(v2823->f0x80_64 + 32))), v2823->f0x88_32);
    v2825 = v2824->f0xf08_16;
    v2826 = (void *)v2824->f0xf00_64;
    if (v2825 != v2824->f0xf0a_16) {
        v2827 = v2825;
        v2828 = v2826;
    } else {
        v2828 = (void *)sub_144d9c140(8, ((uint64_t)v2825 << 3) + 32);
        if (v2825 != 0) {
            memcpy(v2828, v2826, (uint32_t)v2825 << 3);
        }
        if (v2826 != NULL) {
            sub_144d9c130(((uint64_t)(v2826)));
        }
        v2829 = (void *)local_1f70;
        v2824->f0xf0a_16 = v2825 + 4;
        v2824->f0xf00_64 = (uint64_t)v2828;
        v2827 = v2824->f0xf08_16;
        v2818 = *(uint32_u *)v2829;
    }
    v2830 = *(uint64_u *)&local_1f60[56];
    v2831 = (struct class_146546b40 *)local_1f68;
    v2824->f0xf08_16 = v2827 + 1;
    *(uint64_u *)(((char *)(v2828)) + ((uint64_t)(uint16_t)v2827 << 3)) = v2830;
    v2823->f0xf6_8 = 1;
    v2831->f0x38f0_32 = v2818;
    *(ptr_u *)local_16e0 = local_1f60;
    *(ptr_u *)&local_16e0[8] = (void *)sub_141150440;
    *(ptr_u *)&local_16e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_16e0[24] = (void *)sub_140004380;
    v2832 = (struct s_141c86590_16 *)sub_141c86590(local_16e0, 0x31b1971d, 0);
    v2833 = v2831->f0x3c_32;
    v2834 = (void *)v2831->f0x40_64;
    *(ptr_u *)&local_1f60[48] = v2832;
    v2835 = ((struct s_141f28180_1077 *)(*(ptr_u *)(((char *)(v2834)) + ((uint64_t)(v2833 - 1) << 3))));
    v2835->f0xd8_32 = v2835->f0xd8_32 | 0x8400;
    v2836 = (struct s_141f28180_1079 *)sub_144f2e340(((void *)(*(uint64_u *)(v2835->f0x80_64 + 32))), v2835->f0x88_32);
    v2837 = v2836->f0xf08_16;
    v2838 = (void *)v2836->f0xf00_64;
    if (v2837 != v2836->f0xf0a_16) {
        v2839 = v2837;
        v2840 = v2838;
    } else {
        v2840 = (void *)sub_144d9c140(8, ((uint64_t)v2837 << 3) + 32);
        if (v2837 != 0) {
            memcpy(v2840, v2838, (uint32_t)v2837 << 3);
        }
        if (v2838 != NULL) {
            sub_144d9c130(((uint64_t)(v2838)));
        }
        v2836->f0xf0a_16 = v2837 + 4;
        v2836->f0xf00_64 = (uint64_t)v2840;
        v2839 = v2836->f0xf08_16;
    }
    v2841 = *(uint64_u *)&local_1f60[88];
    v2836->f0xf08_16 = v2839 + 1;
    *(uint64_u *)(((char *)(v2840)) + ((uint64_t)(uint16_t)v2839 << 3)) = v2841;
    v2835->f0xf6_8 = 1;
    *(ptr_u *)local_1700 = local_1f60;
    *(ptr_u *)&local_1700[8] = (void *)sub_143d76680;
    *(ptr_u *)&local_1700[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1700[24] = (void *)sub_140004380;
    v2842 = (struct s_141c86590_16 *)sub_141c86590(local_1700, 0x9f5708c4, 0);
    v2843 = (void *)local_1f70;
    v2844 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[88] = v2842;
    v2845 = *(uint64_u *)(*(uint64_u *)v2844 + ((uint64_t)(*(uint32_u *)v2843 - 1) << 3)) + 232;
    v2846 = ((struct s_1401457e0_40 *)(*(ptr_u *)v2845));
    if (v2846 != NULL) {
        v2847 = v2846->f0x60_64;
        if (v2847 != 0) {
            ((fn_t)v2847)(((uint64_t)v2846 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2846, 104);
    }
    v2848 = (struct s_141f28180_1081 *)sub_144f97130(104);
    if (v2848 != NULL) {
        v2848->f0x50_64 = (uint64_t)sub_143d76690;
        v2848->f0x58_64 = (uint64_t)sub_145955790;
        v2848->f0x60_64 = (uint64_t)sub_140004380;
    }
    v2849 = (void *)local_1f78;
    *(ptr_u *)v2845 = v2848;
    v2850 = *(uint32_u *)v2843 - 1;
    v2851 = ((struct s_141f28180_1082 *)(*(ptr_u *)(*(uint64_u *)v2849 + (v2850 << 3))));
    v2852 = (struct s_141f28180_1084 *)sub_144f2e340(((void *)(*(uint64_u *)(v2851->f0x80_64 + 32))), v2851->f0x88_32);
    v2853 = v2852->f0xf08_16;
    v2854 = (void *)v2852->f0xf00_64;
    if (v2853 != v2852->f0xf0a_16) {
        v2855 = v2853;
        v2856 = v2854;
    } else {
        v2856 = (void *)sub_144d9c140(8, ((uint64_t)v2853 << 3) + 32);
        if (v2853 != 0) {
            memcpy(v2856, v2854, (uint32_t)v2853 << 3);
        }
        v2857 = (void *)local_1f70;
        if (v2854 != NULL) {
            sub_144d9c130(((uint64_t)(v2854)));
        }
        v2852->f0xf0a_16 = v2853 + 4;
        v2852->f0xf00_64 = (uint64_t)v2856;
        v2855 = v2852->f0xf08_16;
        v2850 = *(uint32_u *)v2857 - 1;
    }
    v2858 = *(uint64_u *)&local_1f60[248];
    v2852->f0xf08_16 = v2855 + 1;
    *(uint64_u *)(((char *)(v2856)) + ((uint64_t)(uint16_t)v2855 << 3)) = v2858;
    v2859 = (void *)local_1f78;
    v2851->f0xf6_8 = 1;
    v2860 = ((struct s_141f28180_1085 *)(*(ptr_u *)(*(uint64_u *)v2859 + (v2850 << 3))));
    v2861 = (struct s_141f28180_1087 *)sub_144f2e340(((void *)(*(uint64_u *)(v2860->f0x80_64 + 32))), v2860->f0x88_32);
    v2862 = v2861->f0xf08_16;
    v2863 = (void *)v2861->f0xf00_64;
    if (v2862 != v2861->f0xf0a_16) {
        v2864 = v2862;
        v2865 = v2863;
    } else {
        v2865 = (void *)sub_144d9c140(8, ((uint64_t)v2862 << 3) + 32);
        if (v2862 != 0) {
            memcpy(v2865, v2863, (uint32_t)v2862 << 3);
        }
        v2866 = (void *)local_1f70;
        if (v2863 != NULL) {
            sub_144d9c130(((uint64_t)(v2863)));
        }
        v2861->f0xf0a_16 = v2862 + 4;
        v2861->f0xf00_64 = (uint64_t)v2865;
        v2864 = v2861->f0xf08_16;
        v2850 = *(uint32_u *)v2866 - 1;
    }
    v2867 = *(uint64_u *)&local_1f60[144];
    v2861->f0xf08_16 = v2864 + 1;
    *(uint64_u *)(((char *)(v2865)) + ((uint64_t)(uint16_t)v2864 << 3)) = v2867;
    v2868 = (void *)local_1f78;
    v2860->f0xf6_8 = 1;
    v2869 = ((struct s_141f28180_1088 *)(*(ptr_u *)(*(uint64_u *)v2868 + (v2850 << 3))));
    v2870 = (struct s_141f28180_1090 *)sub_144f2e340(((void *)(*(uint64_u *)(v2869->f0x80_64 + 32))), v2869->f0x88_32);
    v2871 = v2870->f0xf08_16;
    v2872 = (void *)v2870->f0xf00_64;
    if (v2871 != v2870->f0xf0a_16) {
        v2873 = v2871;
        v2874 = v2872;
    } else {
        v2874 = (void *)sub_144d9c140(8, ((uint64_t)v2871 << 3) + 32);
        if (v2871 != 0) {
            memcpy(v2874, v2872, (uint32_t)v2871 << 3);
        }
        v2875 = (void *)local_1f70;
        if (v2872 != NULL) {
            sub_144d9c130(((uint64_t)(v2872)));
        }
        v2870->f0xf0a_16 = v2871 + 4;
        v2870->f0xf00_64 = (uint64_t)v2874;
        v2873 = v2870->f0xf08_16;
        v2850 = *(uint32_u *)v2875 - 1;
    }
    v2876 = *(uint64_u *)&local_1f60[232];
    v2870->f0xf08_16 = v2873 + 1;
    *(uint64_u *)(((char *)(v2874)) + ((uint64_t)(uint16_t)v2873 << 3)) = v2876;
    v2877 = (void *)local_1f78;
    v2869->f0xf6_8 = 1;
    v2878 = ((struct s_141f28180_1091 *)(*(ptr_u *)(*(uint64_u *)v2877 + (v2850 << 3))));
    v2879 = (struct s_141f28180_1093 *)sub_144f2e340(((void *)(*(uint64_u *)(v2878->f0x80_64 + 32))), v2878->f0x88_32);
    v2880 = v2879->f0xf08_16;
    v2881 = (void *)v2879->f0xf00_64;
    if (v2880 != v2879->f0xf0a_16) {
        v2882 = v2880;
        v2883 = v2881;
    } else {
        v2883 = (void *)sub_144d9c140(8, ((uint64_t)v2880 << 3) + 32);
        if (v2880 != 0) {
            memcpy(v2883, v2881, (uint32_t)v2880 << 3);
        }
        v2884 = (void *)local_1f70;
        if (v2881 != NULL) {
            sub_144d9c130(((uint64_t)(v2881)));
        }
        v2879->f0xf0a_16 = v2880 + 4;
        v2879->f0xf00_64 = (uint64_t)v2883;
        v2882 = v2879->f0xf08_16;
        v2850 = *(uint32_u *)v2884 - 1;
    }
    v2885 = *(uint64_u *)&local_1f60[56];
    v2879->f0xf08_16 = v2882 + 1;
    *(uint64_u *)(((char *)(v2883)) + ((uint64_t)(uint16_t)v2882 << 3)) = v2885;
    v2886 = (void *)local_1f78;
    v2878->f0xf6_8 = 1;
    v2887 = ((struct s_141f28180_1094 *)(*(ptr_u *)(*(uint64_u *)v2886 + (v2850 << 3))));
    v2888 = (struct s_141f28180_1096 *)sub_144f2e340(((void *)(*(uint64_u *)(v2887->f0x80_64 + 32))), v2887->f0x88_32);
    v2889 = v2888->f0xf08_16;
    v2890 = (void *)v2888->f0xf00_64;
    if (v2889 != v2888->f0xf0a_16) {
        v2891 = v2889;
        v2892 = v2890;
    } else {
        v2892 = (void *)sub_144d9c140(8, ((uint64_t)v2889 << 3) + 32);
        if (v2889 != 0) {
            memcpy(v2892, v2890, (uint32_t)v2889 << 3);
        }
        v2893 = (void *)local_1f70;
        if (v2890 != NULL) {
            sub_144d9c130(((uint64_t)(v2890)));
        }
        v2888->f0xf0a_16 = v2889 + 4;
        v2888->f0xf00_64 = (uint64_t)v2892;
        v2891 = v2888->f0xf08_16;
        v2850 = *(uint32_u *)v2893 - 1;
    }
    v2894 = *(uint64_u *)&local_1f60[48];
    v2888->f0xf08_16 = v2891 + 1;
    *(uint64_u *)(((char *)(v2892)) + ((uint64_t)(uint16_t)v2891 << 3)) = v2894;
    v2895 = (void *)local_1f78;
    v2887->f0xf6_8 = 1;
    v2896 = ((struct s_141f28180_1097 *)(*(ptr_u *)(*(uint64_u *)v2895 + (v2850 << 3))));
    v2897 = (struct s_141f28180_1099 *)sub_144f2e340(((void *)(*(uint64_u *)(v2896->f0x80_64 + 32))), v2896->f0x88_32);
    v2898 = v2897->f0xf08_16;
    v2899 = (void *)v2897->f0xf00_64;
    if (v2898 != v2897->f0xf0a_16) {
        v2900 = v2898;
        v2901 = v2899;
    } else {
        v2901 = (void *)sub_144d9c140(8, ((uint64_t)v2898 << 3) + 32);
        if (v2898 != 0) {
            memcpy(v2901, v2899, (uint32_t)v2898 << 3);
        }
        v2902 = (void *)local_1f70;
        if (v2899 != NULL) {
            sub_144d9c130(((uint64_t)(v2899)));
        }
        v2897->f0xf0a_16 = v2898 + 4;
        v2897->f0xf00_64 = (uint64_t)v2901;
        v2900 = v2897->f0xf08_16;
        v2850 = *(uint32_u *)v2902 - 1;
    }
    v2903 = *(uint64_u *)&local_1f60[320];
    v2897->f0xf08_16 = v2900 + 1;
    *(uint64_u *)(((char *)(v2901)) + ((uint64_t)(uint16_t)v2900 << 3)) = v2903;
    v2904 = (void *)local_1f78;
    v2896->f0xf6_8 = 1;
    v2905 = ((struct s_141f28180_1100 *)(*(ptr_u *)(*(uint64_u *)v2904 + (v2850 << 3))));
    v2906 = (struct s_141f28180_1102 *)sub_144f2e340(((void *)(*(uint64_u *)(v2905->f0x80_64 + 32))), v2905->f0x88_32);
    v2907 = v2906->f0xf08_16;
    v2908 = (void *)v2906->f0xf00_64;
    if (v2907 != v2906->f0xf0a_16) {
        v2909 = v2907;
        v2910 = v2908;
    } else {
        v2910 = (void *)sub_144d9c140(8, ((uint64_t)v2907 << 3) + 32);
        if (v2907 != 0) {
            memcpy(v2910, v2908, (uint32_t)v2907 << 3);
        }
        v2911 = (void *)local_1f70;
        if (v2908 != NULL) {
            sub_144d9c130(((uint64_t)(v2908)));
        }
        v2906->f0xf0a_16 = v2907 + 4;
        v2906->f0xf00_64 = (uint64_t)v2910;
        v2909 = v2906->f0xf08_16;
        v2850 = *(uint32_u *)v2911 - 1;
    }
    v2912 = *(uint64_u *)&local_1f60[96];
    v2906->f0xf08_16 = v2909 + 1;
    *(uint64_u *)(((char *)(v2910)) + ((uint64_t)(uint16_t)v2909 << 3)) = v2912;
    v2913 = (void *)local_1f78;
    v2905->f0xf6_8 = 1;
    v2914 = ((struct s_141f28180_1103 *)(*(ptr_u *)(*(uint64_u *)v2913 + (v2850 << 3))));
    v2915 = (struct s_141f28180_1105 *)sub_144f2e340(((void *)(*(uint64_u *)(v2914->f0x80_64 + 32))), v2914->f0x88_32);
    v2916 = v2915->f0xf08_16;
    v2917 = (void *)v2915->f0xf00_64;
    if (v2916 != v2915->f0xf0a_16) {
        v2918 = v2916;
        v2919 = v2917;
        v2920 = (struct class_146546b40 *)local_1f68;
    } else {
        v2919 = (void *)sub_144d9c140(8, ((uint64_t)v2916 << 3) + 32);
        v2920 = (struct class_146546b40 *)local_1f68;
        if (v2916 != 0) {
            memcpy(v2919, v2917, (uint32_t)v2916 << 3);
        }
        if (v2917 != NULL) {
            sub_144d9c130(((uint64_t)(v2917)));
        }
        v2915->f0xf0a_16 = v2916 + 4;
        v2915->f0xf00_64 = (uint64_t)v2919;
        v2918 = v2915->f0xf08_16;
    }
    v2921 = *(uint64_u *)&local_1f60[128];
    v2915->f0xf08_16 = v2918 + 1;
    *(uint64_u *)(((char *)(v2919)) + ((uint64_t)(uint16_t)v2918 << 3)) = v2921;
    v2914->f0xf6_8 = 1;
    sub_1412ec180(19, 0, 0);
    sub_1412ec180(6, 0, 0);
    sub_1412ec180(8, 0, 0);
    sub_1412ec180(49, 0, 0);
    sub_1412ec180(30, 0, 0);
    sub_1412ec180(82, 0, 0);
    sub_1412ec180(15, 0, 0);
    sub_1412ec180(98, 0, 0);
    sub_1412ec180(101, 1, 0);
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(119, 0, 0);
    sub_1412ec180(122, 0, 0);
    sub_1412ec180(125, 0, 0);
    sub_1412ec180(130, 0, 0);
    sub_1412ec180(142, 0, 0);
    sub_1412ec180(154, 0, 0);
    sub_1412ec180(194, 0, 0);
    sub_1412ec180(197, 0, 0);
    sub_1412ec180(199, 0, 0);
    sub_1412ec180(238, 0, 0);
    sub_1412ec180(270, 0, 0);
    sub_1412ec180(294, 0, 0);
    sub_1412ec180(167, 0, 0);
    sub_1412ec180(169, 0, 0);
    sub_1412ec180(175, 0, 0);
    sub_1412ec180(347, 0, 0);
    sub_1412ec180(186, 0, 0);
    sub_1412ec180(1, 1, 0);
    sub_1412ec180(4, 1, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(37, 1, 0);
    sub_1412ec180(38, 1, 0);
    sub_1412ec180(9, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(68, 1, 0);
    sub_1412ec180(74, 1, 0);
    sub_1412ec180(76, 1, 0);
    sub_1412ec180(96, 1, 0);
    sub_1412ec180(116, 1, 0);
    sub_1412ec180(137, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(144, 1, 0);
    sub_1412ec180(151, 1, 0);
    sub_1412ec180(152, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(195, 1, 0);
    sub_1412ec180(217, 1, 0);
    sub_1412ec180(164, 1, 0);
    sub_1412ec180(222, 1, 0);
    sub_1412ec180(226, 1, 0);
    sub_1412ec180(231, 1, 0);
    sub_1412ec180(277, 1, 0);
    sub_1412ec180(257, 1, 0);
    sub_1412ec180(264, 1, 0);
    sub_1412ec180(271, 1, 0);
    sub_1412ec180(278, 1, 0);
    sub_1412ec180(279, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(285, 1, 0);
    sub_1412ec180(290, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(296, 1, 0);
    sub_1412ec180(454, 1, 0);
    sub_1412ec180(174, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(320, 1, 0);
    sub_1412ec180(185, 1, 0);
    sub_1412ec180(331, 1, 0);
    sub_1412ec180(188, 1, 0);
    *(ptr_u *)local_1720 = local_1f60;
    *(ptr_u *)&local_1720[8] = (void *)sub_14162dda0;
    *(ptr_u *)&local_1720[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1720[24] = (void *)sub_140004380;
    sub_141c86590(local_1720, 0x80f7b328, 0);
    v2922 = *(uint32_u *)local_1f70 - 1;
    v2923 = ((struct s_141f28180_1106 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + (v2922 << 3))));
    v2923->f0xd8_32 = v2923->f0xd8_32 | 0x8000;
    v2924 = (struct s_141f28180_1108 *)sub_144f2e340(((void *)(*(uint64_u *)(v2923->f0x80_64 + 32))), v2923->f0x88_32);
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
        v2929 = (void *)local_1f70;
        v2924->f0xf0a_16 = v2925 + 4;
        v2924->f0xf00_64 = (uint64_t)v2928;
        v2927 = v2924->f0xf08_16;
        v2922 = *(uint32_u *)v2929 - 1;
    }
    v2930 = *(uint64_u *)&local_1f60[72];
    v2924->f0xf08_16 = v2927 + 1;
    *(uint64_u *)(((char *)(v2928)) + ((uint64_t)(uint16_t)v2927 << 3)) = v2930;
    v2931 = (void *)local_1f78;
    v2923->f0xf6_8 = 1;
    v2932 = ((struct s_141f28180_1109 *)(*(ptr_u *)(*(uint64_u *)v2931 + (v2922 << 3))));
    v2933 = (struct s_141f28180_1111 *)sub_144f2e340(((void *)(*(uint64_u *)(v2932->f0x80_64 + 32))), v2932->f0x88_32);
    v2934 = v2933->f0xf08_16;
    v2935 = (void *)v2933->f0xf00_64;
    if (v2934 != v2933->f0xf0a_16) {
        v2936 = v2934;
        v2937 = v2935;
    } else {
        v2937 = (void *)sub_144d9c140(8, ((uint64_t)v2934 << 3) + 32);
        if (v2934 != 0) {
            memcpy(v2937, v2935, (uint32_t)v2934 << 3);
        }
        if (v2935 != NULL) {
            sub_144d9c130(((uint64_t)(v2935)));
        }
        v2933->f0xf0a_16 = v2934 + 4;
        v2933->f0xf00_64 = (uint64_t)v2937;
        v2936 = v2933->f0xf08_16;
    }
    v2938 = *(uint64_u *)&local_1f60[280];
    v2933->f0xf08_16 = v2936 + 1;
    *(uint64_u *)(((char *)(v2937)) + ((uint64_t)(uint16_t)v2936 << 3)) = v2938;
    v2932->f0xf6_8 = 1;
    sub_1412ec180(22, 1, 0);
    *(ptr_u *)local_1740 = local_1f60;
    *(ptr_u *)&local_1740[8] = (void *)sub_140004870;
    *(ptr_u *)&local_1740[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1740[24] = (void *)sub_140004380;
    sub_141c86590(local_1740, 0x90135de, 0);
    v2939 = *(uint32_u *)local_1f70 - 1;
    v2940 = ((struct s_141f28180_1112 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + (v2939 << 3))));
    v2941 = (struct s_141f28180_1114 *)sub_144f2e340(((void *)(*(uint64_u *)(v2940->f0x80_64 + 32))), v2940->f0x88_32);
    v2942 = v2941->f0xf08_16;
    v2943 = (void *)v2941->f0xf00_64;
    if (v2942 != v2941->f0xf0a_16) {
        v2944 = v2942;
        v2945 = v2943;
    } else {
        v2945 = (void *)sub_144d9c140(8, ((uint64_t)v2942 << 3) + 32);
        if (v2942 != 0) {
            memcpy(v2945, v2943, (uint32_t)v2942 << 3);
        }
        if (v2943 != NULL) {
            sub_144d9c130(((uint64_t)(v2943)));
        }
        v2946 = (void *)local_1f70;
        v2941->f0xf0a_16 = v2942 + 4;
        v2941->f0xf00_64 = (uint64_t)v2945;
        v2944 = v2941->f0xf08_16;
        v2939 = *(uint32_u *)v2946 - 1;
    }
    v2947 = *(uint64_u *)&local_1f60[32];
    v2941->f0xf08_16 = v2944 + 1;
    *(uint64_u *)(((char *)(v2945)) + ((uint64_t)(uint16_t)v2944 << 3)) = v2947;
    v2948 = (void *)local_1f78;
    v2940->f0xf6_8 = 1;
    v2949 = *(uint64_u *)(*(uint64_u *)v2948 + (v2939 << 3)) + 232;
    v2950 = ((struct s_141ecb340_72 *)(*(ptr_u *)v2949));
    if (v2950 != NULL) {
        v2951 = v2950->f0x60_64;
        if (v2951 != 0) {
            ((fn_t)v2951)(((uint64_t)v2950 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2950, 104);
    }
    v2952 = (struct s_141f28180_1116 *)sub_144f97130(104);
    if (v2952 != NULL) {
        v2952->f0x50_64 = (uint64_t)sub_140004810;
        v2952->f0x58_64 = (uint64_t)sub_140004380;
        v2952->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2949 = v2952;
    v2920->f0x38ec_32 = v2920->f0x3c_32;
    *(ptr_u *)local_1760 = local_1f60;
    *(ptr_u *)&local_1760[8] = (void *)sub_140a763a0;
    *(ptr_u *)&local_1760[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1760[24] = (void *)sub_140004380;
    sub_141c86590(local_1760, 0x47b4d15e, 0);
    v2953 = v2920->f0x3c_32 - 1;
    v2954 = ((struct s_141f28180_1117 *)(*(ptr_u *)(v2920->f0x40_64 + (v2953 << 3))));
    v2954->f0xd8_32 = v2954->f0xd8_32 | 0x8000;
    v2955 = (struct s_141f28180_1119 *)sub_144f2e340(((void *)(*(uint64_u *)(v2954->f0x80_64 + 32))), v2954->f0x88_32);
    v2956 = v2955->f0xf08_16;
    v2957 = (void *)v2955->f0xf00_64;
    if (v2956 != v2955->f0xf0a_16) {
        v2958 = v2956;
        v2959 = v2957;
        v2960 = (void *)local_1f70;
    } else {
        v2959 = (void *)sub_144d9c140(8, ((uint64_t)v2956 << 3) + 32);
        v2960 = (void *)local_1f70;
        if (v2956 != 0) {
            memcpy(v2959, v2957, (uint32_t)v2956 << 3);
        }
        if (v2957 != NULL) {
            sub_144d9c130(((uint64_t)(v2957)));
        }
        v2955->f0xf0a_16 = v2956 + 4;
        v2955->f0xf00_64 = (uint64_t)v2959;
        v2958 = v2955->f0xf08_16;
        v2953 = *(uint32_u *)v2960 - 1;
    }
    v2961 = *(uint64_u *)&local_1f60[32];
    v2955->f0xf08_16 = v2958 + 1;
    *(uint64_u *)(((char *)(v2959)) + ((uint64_t)(uint16_t)v2958 << 3)) = v2961;
    v2962 = (void *)local_1f78;
    v2954->f0xf6_8 = 1;
    v2963 = ((struct s_141f28180_1120 *)(*(ptr_u *)(*(uint64_u *)v2962 + (v2953 << 3))));
    v2964 = (struct s_141f28180_1122 *)sub_144f2e340(((void *)(*(uint64_u *)(v2963->f0x80_64 + 32))), v2963->f0x88_32);
    v2965 = v2964->f0xf08_16;
    v2966 = (void *)v2964->f0xf00_64;
    if (v2965 != v2964->f0xf0a_16) {
        v2967 = v2965;
        v2968 = v2966;
    } else {
        v2968 = (void *)sub_144d9c140(8, ((uint64_t)v2965 << 3) + 32);
        if (v2965 != 0) {
            memcpy(v2968, v2966, (uint32_t)v2965 << 3);
        }
        if (v2966 != NULL) {
            sub_144d9c130(((uint64_t)(v2966)));
        }
        v2964->f0xf0a_16 = v2965 + 4;
        v2964->f0xf00_64 = (uint64_t)v2968;
        v2967 = v2964->f0xf08_16;
        v2953 = *(uint32_u *)v2960 - 1;
    }
    v2969 = *(uint64_u *)&local_1f60[264];
    v2964->f0xf08_16 = v2967 + 1;
    *(uint64_u *)(((char *)(v2968)) + ((uint64_t)(uint16_t)v2967 << 3)) = v2969;
    v2970 = (void *)local_1f78;
    v2963->f0xf6_8 = 1;
    v2971 = ((struct s_141f28180_1123 *)(*(ptr_u *)(*(uint64_u *)v2970 + (v2953 << 3))));
    v2972 = (struct s_141f28180_1125 *)sub_144f2e340(((void *)(*(uint64_u *)(v2971->f0x80_64 + 32))), v2971->f0x88_32);
    v2973 = v2972->f0xf08_16;
    v2974 = (void *)v2972->f0xf00_64;
    if (v2973 != v2972->f0xf0a_16) {
        v2975 = v2973;
        v2976 = v2974;
    } else {
        v2976 = (void *)sub_144d9c140(8, ((uint64_t)v2973 << 3) + 32);
        if (v2973 != 0) {
            memcpy(v2976, v2974, (uint32_t)v2973 << 3);
        }
        if (v2974 != NULL) {
            sub_144d9c130(((uint64_t)(v2974)));
        }
        v2972->f0xf0a_16 = v2973 + 4;
        v2972->f0xf00_64 = (uint64_t)v2976;
        v2975 = v2972->f0xf08_16;
    }
    v2977 = *(uint64_u *)&local_1f60[200];
    v2972->f0xf08_16 = v2975 + 1;
    *(uint64_u *)(((char *)(v2976)) + ((uint64_t)(uint16_t)v2975 << 3)) = v2977;
    v2971->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_1780 = local_1f60;
    *(ptr_u *)&local_1780[8] = (void *)sub_143d766f0;
    *(ptr_u *)&local_1780[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1780[24] = (void *)sub_140004380;
    sub_141c86590(local_1780, 0xedd59f7d, 0);
    v2978 = ((struct s_141f28180_1126 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v2960 - 1) << 3))));
    v2979 = (struct s_141f28180_1128 *)sub_144f2e340(((void *)(*(uint64_u *)(v2978->f0x80_64 + 32))), v2978->f0x88_32);
    v2980 = v2979->f0xf08_16;
    v2981 = (void *)v2979->f0xf00_64;
    if (v2980 != v2979->f0xf0a_16) {
        v2982 = v2980;
        v2983 = v2981;
    } else {
        v2983 = (void *)sub_144d9c140(8, ((uint64_t)v2980 << 3) + 32);
        if (v2980 != 0) {
            memcpy(v2983, v2981, (uint32_t)v2980 << 3);
        }
        if (v2981 != NULL) {
            sub_144d9c130(((uint64_t)(v2981)));
        }
        v2979->f0xf0a_16 = v2980 + 4;
        v2979->f0xf00_64 = (uint64_t)v2983;
        v2982 = v2979->f0xf08_16;
    }
    v2984 = *(uint64_u *)&local_1f60[32];
    v2979->f0xf08_16 = v2982 + 1;
    *(uint64_u *)(((char *)(v2983)) + ((uint64_t)(uint16_t)v2982 << 3)) = v2984;
    v2978->f0xf6_8 = 1;
    sub_1412ec180(58, 0, 0);
    sub_1412ec180(258, 0, 0);
    sub_1412ec180(459, 0, 0);
    sub_1412ec180(135, 1, 0);
    sub_1412ec180(154, 1, 0);
    sub_1412ec180(195, 1, 0);
    sub_1412ec180(218, 1, 0);
    sub_1412ec180(271, 1, 0);
    sub_1412ec180(291, 1, 0);
    *(ptr_u *)local_17a0 = local_1f60;
    *(ptr_u *)&local_17a0[8] = (void *)sub_143d76700;
    *(ptr_u *)&local_17a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_17a0[24] = (void *)sub_140004380;
    sub_141c86590(local_17a0, 0xe2c0436, 0);
    v2985 = ((struct s_141f28180_1129 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v2960 - 1) << 3))));
    v2986 = (struct s_141f28180_1131 *)sub_144f2e340(((void *)(*(uint64_u *)(v2985->f0x80_64 + 32))), v2985->f0x88_32);
    v2987 = v2986->f0xf08_16;
    v2988 = (void *)v2986->f0xf00_64;
    if (v2987 != v2986->f0xf0a_16) {
        v2989 = v2987;
        v2990 = v2988;
    } else {
        v2990 = (void *)sub_144d9c140(8, ((uint64_t)v2987 << 3) + 32);
        if (v2987 != 0) {
            memcpy(v2990, v2988, (uint32_t)v2987 << 3);
        }
        if (v2988 != NULL) {
            sub_144d9c130(((uint64_t)(v2988)));
        }
        v2986->f0xf0a_16 = v2987 + 4;
        v2986->f0xf00_64 = (uint64_t)v2990;
        v2989 = v2986->f0xf08_16;
    }
    v2991 = *(uint64_u *)&local_1f60[32];
    v2986->f0xf08_16 = v2989 + 1;
    *(uint64_u *)(((char *)(v2990)) + ((uint64_t)(uint16_t)v2989 << 3)) = v2991;
    v2985->f0xf6_8 = 1;
    *(ptr_u *)local_17c0 = local_1f60;
    *(ptr_u *)&local_17c0[8] = (void *)sub_140c12c70;
    *(ptr_u *)&local_17c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_17c0[24] = (void *)sub_140004380;
    v2992 = (struct s_141c86590_16 *)sub_141c86590(local_17c0, 0x13ca3270, 0);
    v2993 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v2960 - 1) << 3)) + 232;
    v2994 = ((struct s_141f28180_1133 *)(*(ptr_u *)v2993));
    if (v2994 != NULL) {
        v2995 = v2994->f0x60_64;
        if (v2995 != 0) {
            ((fn_t)v2995)(((uint64_t)v2994 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2994, 104);
    }
    v2996 = (struct s_141f28180_1133 *)sub_144f97130(104);
    if (v2996 != NULL) {
        v2996->f0x50_64 = (uint64_t)sub_143d76710;
        v2996->f0x58_64 = (uint64_t)sub_145955790;
        v2996->f0x60_64 = (uint64_t)sub_140004380;
    }
    v2997 = (void *)local_1f78;
    *(ptr_u *)v2993 = v2996;
    v2998 = *(uint32_u *)v2960 - 1;
    v2999 = ((struct s_141f28180_1134 *)(*(ptr_u *)(*(uint64_u *)v2997 + (v2998 << 3))));
    v3000 = (struct s_141f28180_1136 *)sub_144f2e340(((void *)(*(uint64_u *)(v2999->f0x80_64 + 32))), v2999->f0x88_32);
    v3001 = v3000->f0xf08_16;
    v3002 = (void *)v3000->f0xf00_64;
    if (v3001 != v3000->f0xf0a_16) {
        v3003 = v3001;
        v3004 = v3002;
    } else {
        v3004 = (void *)sub_144d9c140(8, ((uint64_t)v3001 << 3) + 32);
        if (v3001 != 0) {
            memcpy(v3004, v3002, (uint32_t)v3001 << 3);
        }
        if (v3002 != NULL) {
            sub_144d9c130(((uint64_t)(v3002)));
        }
        v3005 = (void *)local_1f70;
        v3000->f0xf0a_16 = v3001 + 4;
        v3000->f0xf00_64 = (uint64_t)v3004;
        v3003 = v3000->f0xf08_16;
        v2998 = *(uint32_u *)v3005 - 1;
    }
    v3006 = *(uint64_u *)&local_1f60[88];
    v3000->f0xf08_16 = v3003 + 1;
    *(uint64_u *)(((char *)(v3004)) + ((uint64_t)(uint16_t)v3003 << 3)) = v3006;
    v3007 = (void *)local_1f78;
    v2999->f0xf6_8 = 1;
    v3008 = ((struct s_141f28180_1137 *)(*(ptr_u *)(*(uint64_u *)v3007 + (v2998 << 3))));
    v3009 = (struct s_141f28180_1139 *)sub_144f2e340(((void *)(*(uint64_u *)(v3008->f0x80_64 + 32))), v3008->f0x88_32);
    v3010 = v3009->f0xf08_16;
    v3011 = (void *)v3009->f0xf00_64;
    if (v3010 != v3009->f0xf0a_16) {
        v3012 = v3010;
        v3013 = v3011;
        v3014 = (void *)local_1f70;
    } else {
        v3013 = (void *)sub_144d9c140(8, ((uint64_t)v3010 << 3) + 32);
        v3014 = (void *)local_1f70;
        if (v3010 != 0) {
            memcpy(v3013, v3011, (uint32_t)v3010 << 3);
        }
        if (v3011 != NULL) {
            sub_144d9c130(((uint64_t)(v3011)));
        }
        v3009->f0xf0a_16 = v3010 + 4;
        v3009->f0xf00_64 = (uint64_t)v3013;
        v3012 = v3009->f0xf08_16;
    }
    v3015 = *(uint64_u *)&local_1f60[32];
    v3009->f0xf08_16 = v3012 + 1;
    *(uint64_u *)(((char *)(v3013)) + ((uint64_t)(uint16_t)v3012 << 3)) = v3015;
    v3008->f0xf6_8 = 1;
    *(ptr_u *)local_17e0 = local_1f60;
    *(ptr_u *)&local_17e0[8] = (void *)sub_140004870;
    *(ptr_u *)&local_17e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_17e0[24] = (void *)sub_140004380;
    v3016 = (struct s_141c86590_16 *)sub_141c86590(local_17e0, 0xfb62e0eb, 0);
    v3017 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[232] = v3016;
    v3018 = ((struct s_141f28180_1140 *)(*(ptr_u *)(*(uint64_u *)v3017 + ((uint64_t)(*(uint32_u *)v3014 - 1) << 3))));
    v3019 = (struct s_141f28180_1142 *)sub_144f2e340(((void *)(*(uint64_u *)(v3018->f0x80_64 + 32))), v3018->f0x88_32);
    v3020 = v3019->f0xf08_16;
    v3021 = (void *)v3019->f0xf00_64;
    if (v3020 != v3019->f0xf0a_16) {
        v3022 = v3020;
        v3023 = v3021;
    } else {
        v3023 = (void *)sub_144d9c140(8, ((uint64_t)v3020 << 3) + 32);
        if (v3020 != 0) {
            memcpy(v3023, v3021, (uint32_t)v3020 << 3);
        }
        if (v3021 != NULL) {
            sub_144d9c130(((uint64_t)(v3021)));
        }
        v3019->f0xf0a_16 = v3020 + 4;
        v3019->f0xf00_64 = (uint64_t)v3023;
        v3022 = v3019->f0xf08_16;
    }
    v3019->f0xf08_16 = v3022 + 1;
    *(ptr_u *)(((char *)(v3023)) + ((uint64_t)(uint16_t)v3022 << 3)) = v2992;
    v3018->f0xf6_8 = 1;
    *(ptr_u *)local_1800 = local_1f60;
    *(ptr_u *)&local_1800[8] = (void *)sub_143d76720;
    *(ptr_u *)&local_1800[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1800[24] = (void *)sub_140004380;
    v3024 = (struct s_141c86590_16 *)sub_141c86590(local_1800, 0x954fc437, 0);
    v3025 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[32] = v3024;
    v3026 = *(uint64_u *)(*(uint64_u *)v3025 + ((uint64_t)(*(uint32_u *)v3014 - 1) << 3)) + 232;
    v3027 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v3026));
    if (v3027 != NULL) {
        v3028 = v3027->f0x60_64;
        if (v3028 != 0) {
            ((fn_t)v3028)(((uint64_t)v3027 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3027, 104);
    }
    v3029 = (struct s_141f28180_1144 *)sub_144f97130(104);
    if (v3029 != NULL) {
        v3029->f0x50_64 = (uint64_t)sub_140004870;
        v3029->f0x58_64 = (uint64_t)sub_140004380;
        v3029->f0x60_64 = (uint64_t)sub_140004380;
    }
    v3030 = (void *)local_1f78;
    *(ptr_u *)v3026 = v3029;
    v3031 = ((struct s_141f28180_1145 *)(*(ptr_u *)(*(uint64_u *)v3030 + ((uint64_t)(*(uint32_u *)v3014 - 1) << 3))));
    v3031->f0x73_8 = 1;
    v3032 = (struct s_141f28180_1147 *)sub_144f2e340(((void *)(*(uint64_u *)(v3031->f0x80_64 + 32))), v3031->f0x88_32);
    v3033 = v3032->f0xf08_16;
    v3034 = (void *)v3032->f0xf00_64;
    if (v3033 != v3032->f0xf0a_16) {
        v3035 = v3033;
        v3036 = v3034;
    } else {
        v3036 = (void *)sub_144d9c140(8, ((uint64_t)v3033 << 3) + 32);
        if (v3033 != 0) {
            memcpy(v3036, v3034, (uint32_t)v3033 << 3);
        }
        if (v3034 != NULL) {
            sub_144d9c130(((uint64_t)(v3034)));
        }
        v3032->f0xf0a_16 = v3033 + 4;
        v3032->f0xf00_64 = (uint64_t)v3036;
        v3035 = v3032->f0xf08_16;
    }
    v3037 = *(uint64_u *)&local_1f60[120];
    v3032->f0xf08_16 = v3035 + 1;
    *(uint64_u *)(((char *)(v3036)) + ((uint64_t)(uint16_t)v3035 << 3)) = v3037;
    v3031->f0xf6_8 = 1;
    sub_1412ec180(106, 1, 0);
    *(ptr_u *)local_1820 = local_1f60;
    *(ptr_u *)&local_1820[8] = (void *)sub_1400ea3f0;
    *(ptr_u *)&local_1820[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1820[24] = (void *)sub_140004380;
    v3038 = (struct s_141c86590_16 *)sub_141c86590(local_1820, 0xee78edf3, 0);
    v3039 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[56] = v3038;
    v3040 = *(uint64_u *)(*(uint64_u *)v3039 + ((uint64_t)(*(uint32_u *)v3014 - 1) << 3)) + 232;
    v3041 = ((struct s_141ecb340_72 *)(*(ptr_u *)v3040));
    if (v3041 != NULL) {
        v3042 = v3041->f0x60_64;
        if (v3042 != 0) {
            ((fn_t)v3042)(((uint64_t)v3041 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3041, 104);
    }
    v3043 = (struct s_141f28180_1149 *)sub_144f97130(104);
    if (v3043 != NULL) {
        v3043->f0x50_64 = (uint64_t)sub_143d76730;
        v3043->f0x58_64 = (uint64_t)sub_145955790;
        v3043->f0x60_64 = (uint64_t)sub_140004380;
    }
    v3044 = (void *)local_1f78;
    *(ptr_u *)v3040 = v3043;
    v3045 = *(uint32_u *)v3014 - 1;
    v3046 = ((struct s_141f28180_1150 *)(*(ptr_u *)(*(uint64_u *)v3044 + (v3045 << 3))));
    v3046->f0x73_8 = 1;
    v3046->f0xd9_8 = v3046->f0xd9_8 | 0x80;
    v3047 = (struct s_141f28180_1152 *)sub_144f2e340(((void *)(*(uint64_u *)(v3046->f0x80_64 + 32))), v3046->f0x88_32);
    v3048 = v3047->f0xf08_16;
    v3049 = (void *)v3047->f0xf00_64;
    if (v3048 != v3047->f0xf0a_16) {
        v3050 = v3048;
        v3051 = v3049;
    } else {
        v3051 = (void *)sub_144d9c140(8, ((uint64_t)v3048 << 3) + 32);
        if (v3048 != 0) {
            memcpy(v3051, v3049, (uint32_t)v3048 << 3);
        }
        if (v3049 != NULL) {
            sub_144d9c130(((uint64_t)(v3049)));
        }
        v3047->f0xf0a_16 = v3048 + 4;
        v3047->f0xf00_64 = (uint64_t)v3051;
        v3050 = v3047->f0xf08_16;
        v3045 = *(uint32_u *)v3014 - 1;
    }
    v3052 = *(uint64_u *)&local_1f60[40];
    v3047->f0xf08_16 = v3050 + 1;
    *(uint64_u *)(((char *)(v3051)) + ((uint64_t)(uint16_t)v3050 << 3)) = v3052;
    v3053 = (void *)local_1f78;
    v3046->f0xf6_8 = 1;
    v3054 = ((struct s_141f28180_1153 *)(*(ptr_u *)(*(uint64_u *)v3053 + (v3045 << 3))));
    v3055 = (struct s_141f28180_1155 *)sub_144f2e340(((void *)(*(uint64_u *)(v3054->f0x80_64 + 32))), v3054->f0x88_32);
    v3056 = v3055->f0xf08_16;
    v3057 = (void *)v3055->f0xf00_64;
    if (v3056 != v3055->f0xf0a_16) {
        v3058 = v3056;
        v3059 = v3057;
    } else {
        v3059 = (void *)sub_144d9c140(8, ((uint64_t)v3056 << 3) + 32);
        if (v3056 != 0) {
            memcpy(v3059, v3057, (uint32_t)v3056 << 3);
        }
        if (v3057 != NULL) {
            sub_144d9c130(((uint64_t)(v3057)));
        }
        v3055->f0xf0a_16 = v3056 + 4;
        v3055->f0xf00_64 = (uint64_t)v3059;
        v3058 = v3055->f0xf08_16;
        v3045 = *(uint32_u *)v3014 - 1;
    }
    v3060 = *(uint64_u *)&local_1f60[216];
    v3055->f0xf08_16 = v3058 + 1;
    *(uint64_u *)(((char *)(v3059)) + ((uint64_t)(uint16_t)v3058 << 3)) = v3060;
    v3061 = (void *)local_1f78;
    v3054->f0xf6_8 = 1;
    v3062 = ((struct s_141f28180_1156 *)(*(ptr_u *)(*(uint64_u *)v3061 + (v3045 << 3))));
    v3063 = (struct s_141f28180_1158 *)sub_144f2e340(((void *)(*(uint64_u *)(v3062->f0x80_64 + 32))), v3062->f0x88_32);
    v3064 = v3063->f0xf08_16;
    v3065 = (void *)v3063->f0xf00_64;
    if (v3064 != v3063->f0xf0a_16) {
        v3066 = v3064;
        v3067 = v3065;
    } else {
        v3067 = (void *)sub_144d9c140(8, ((uint64_t)v3064 << 3) + 32);
        if (v3064 != 0) {
            memcpy(v3067, v3065, (uint32_t)v3064 << 3);
        }
        if (v3065 != NULL) {
            sub_144d9c130(((uint64_t)(v3065)));
        }
        v3063->f0xf0a_16 = v3064 + 4;
        v3063->f0xf00_64 = (uint64_t)v3067;
        v3066 = v3063->f0xf08_16;
    }
    v3068 = *(uint64_u *)&local_1f60[152];
    v3063->f0xf08_16 = v3066 + 1;
    *(uint64_u *)(((char *)(v3067)) + ((uint64_t)(uint16_t)v3066 << 3)) = v3068;
    v3062->f0xf6_8 = 1;
    *(ptr_u *)local_1840 = local_1f60;
    *(ptr_u *)&local_1840[8] = (void *)sub_143d76740;
    *(ptr_u *)&local_1840[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1840[24] = (void *)sub_140004380;
    v3069 = (struct s_141c86590_16 *)sub_141c86590(local_1840, 0xb0c4418, 0);
    v3070 = (void *)local_1f78;
    v3071 = *(uint32_u *)v3014;
    *(ptr_u *)&local_1f60[96] = v3069;
    v3072 = v3071 - 1;
    v3073 = ((struct s_141f28180_1159 *)(*(ptr_u *)(*(uint64_u *)v3070 + (v3072 << 3))));
    v3073->f0xd8_32 = v3073->f0xd8_32 | 0x8000;
    v3074 = (struct s_141f28180_1161 *)sub_144f2e340(((void *)(*(uint64_u *)(v3073->f0x80_64 + 32))), v3073->f0x88_32);
    v3075 = v3074->f0xf08_16;
    v3076 = (void *)v3074->f0xf00_64;
    if (v3075 != v3074->f0xf0a_16) {
        v3077 = v3075;
        v3078 = v3076;
        v3079 = v3071;
    } else {
        v3078 = (void *)sub_144d9c140(8, ((uint64_t)v3075 << 3) + 32);
        if (v3075 != 0) {
            memcpy(v3078, v3076, (uint32_t)v3075 << 3);
        }
        if (v3076 != NULL) {
            sub_144d9c130(((uint64_t)(v3076)));
        }
        v3080 = (void *)local_1f70;
        v3074->f0xf0a_16 = v3075 + 4;
        v3074->f0xf00_64 = (uint64_t)v3078;
        v3081 = *(uint32_u *)v3080;
        v3077 = v3074->f0xf08_16;
        v3072 = v3081 - 1;
        v3079 = v3081;
    }
    v3082 = *(uint64_u *)&local_1f60[184];
    v3074->f0xf08_16 = v3077 + 1;
    *(uint64_u *)(((char *)(v3078)) + ((uint64_t)(uint16_t)v3077 << 3)) = v3082;
    v3083 = (void *)local_1f78;
    v3073->f0xf6_8 = 1;
    v3084 = ((struct s_141f28180_1162 *)(*(ptr_u *)(*(uint64_u *)v3083 + (v3072 << 3))));
    v3085 = (struct s_141f28180_1164 *)sub_144f2e340(((void *)(*(uint64_u *)(v3084->f0x80_64 + 32))), v3084->f0x88_32);
    v3086 = v3085->f0xf08_16;
    v3087 = (void *)v3085->f0xf00_64;
    if (v3086 != v3085->f0xf0a_16) {
        v3088 = v3086;
        v3089 = v3087;
    } else {
        v3089 = (void *)sub_144d9c140(8, ((uint64_t)v3086 << 3) + 32);
        if (v3086 != 0) {
            memcpy(v3089, v3087, (uint32_t)v3086 << 3);
        }
        if (v3087 != NULL) {
            sub_144d9c130(((uint64_t)(v3087)));
        }
        v3090 = (void *)local_1f70;
        v3085->f0xf0a_16 = v3086 + 4;
        v3085->f0xf00_64 = (uint64_t)v3089;
        v3091 = *(uint32_u *)v3090;
        v3088 = v3085->f0xf08_16;
        v3072 = v3091 - 1;
        v3079 = v3091;
    }
    v3092 = *(uint64_u *)&local_1f60[56];
    v3085->f0xf08_16 = v3088 + 1;
    *(uint64_u *)(((char *)(v3089)) + ((uint64_t)(uint16_t)v3088 << 3)) = v3092;
    v3093 = (void *)local_1f78;
    v3084->f0xf6_8 = 1;
    v3094 = ((struct s_141f28180_1165 *)(*(ptr_u *)(*(uint64_u *)v3093 + (v3072 << 3))));
    v3095 = (struct s_141f28180_1167 *)sub_144f2e340(((void *)(*(uint64_u *)(v3094->f0x80_64 + 32))), v3094->f0x88_32);
    v3096 = v3095->f0xf08_16;
    v3097 = (void *)v3095->f0xf00_64;
    v3098 = (struct class_146546b40 *)local_1f68;
    if (v3096 != v3095->f0xf0a_16) {
        v3099 = v3096;
        v3100 = v3097;
    } else {
        v3100 = (void *)sub_144d9c140(8, ((uint64_t)v3096 << 3) + 32);
        if (v3096 != 0) {
            memcpy(v3100, v3097, (uint32_t)v3096 << 3);
        }
        if (v3097 != NULL) {
            sub_144d9c130(((uint64_t)(v3097)));
        }
        v3101 = (void *)local_1f70;
        v3095->f0xf0a_16 = v3096 + 4;
        v3095->f0xf00_64 = (uint64_t)v3100;
        v3099 = v3095->f0xf08_16;
        v3079 = *(uint32_u *)v3101;
    }
    v3102 = *(uint64_u *)&local_1f60[32];
    v3095->f0xf08_16 = v3099 + 1;
    *(uint64_u *)(((char *)(v3100)) + ((uint64_t)(uint16_t)v3099 << 3)) = v3102;
    v3094->f0xf6_8 = 1;
    v3098->f0x38e4_32 = v3079;
    *(ptr_u *)local_1860 = local_1f60;
    *(ptr_u *)&local_1860[8] = (void *)sub_1405c7ea0;
    *(ptr_u *)&local_1860[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1860[24] = (void *)sub_140004380;
    v3103 = (struct s_141c86590_16 *)sub_141c86590(local_1860, 0xe5d6363d, 0);
    v3104 = ((struct s_141f28180_1168 *)(*(ptr_u *)(v3098->f0x40_64 + ((uint64_t)(v3098->f0x3c_32 - 1) << 3))));
    v3104->f0xd8_32 = v3104->f0xd8_32 | 0x8000;
    v3105 = (struct s_141f28180_1170 *)sub_144f2e340(((void *)(*(uint64_u *)(v3104->f0x80_64 + 32))), v3104->f0x88_32);
    v3106 = v3105->f0xf08_16;
    v3107 = (void *)v3105->f0xf00_64;
    if (v3106 != v3105->f0xf0a_16) {
        v3108 = v3106;
        v3109 = v3107;
        v3110 = (void *)local_1f70;
    } else {
        v3109 = (void *)sub_144d9c140(8, ((uint64_t)v3106 << 3) + 32);
        v3110 = (void *)local_1f70;
        if (v3106 != 0) {
            memcpy(v3109, v3107, (uint32_t)v3106 << 3);
        }
        if (v3107 != NULL) {
            sub_144d9c130(((uint64_t)(v3107)));
        }
        v3105->f0xf0a_16 = v3106 + 4;
        v3105->f0xf00_64 = (uint64_t)v3109;
        v3108 = v3105->f0xf08_16;
    }
    v3111 = *(uint64_u *)&local_1f60[192];
    v3105->f0xf08_16 = v3108 + 1;
    *(uint64_u *)(((char *)(v3109)) + ((uint64_t)(uint16_t)v3108 << 3)) = v3111;
    v3104->f0xf6_8 = 1;
    *(ptr_u *)local_1880 = local_1f60;
    *(ptr_u *)&local_1880[8] = (void *)sub_140004870;
    *(ptr_u *)&local_1880[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1880[24] = (void *)sub_140004380;
    v3112 = (struct s_141c86590_16 *)sub_141c86590(local_1880, 0x7073fd49, 0);
    v3113 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[32] = v3112;
    v3114 = *(uint64_u *)(*(uint64_u *)v3113 + ((uint64_t)(*(uint32_u *)v3110 - 1) << 3)) + 216;
    *(uint32_u *)v3114 = *(uint32_u *)v3114 | 0x1000;
    sub_1412ec180(90, 0, 0);
    sub_1412ec180(91, 0, 0);
    v3115 = *(uint32_u *)v3110 - 1;
    v3116 = ((struct s_141f28180_1172 *)(*(ptr_u *)(*(uint64_u *)v3113 + (v3115 << 3))));
    v3117 = (struct s_141f28180_1174 *)sub_144f2e340(((void *)(*(uint64_u *)(v3116->f0x80_64 + 32))), v3116->f0x88_32);
    v3118 = v3117->f0xf08_16;
    v3119 = (void *)v3117->f0xf00_64;
    if (v3118 != v3117->f0xf0a_16) {
        v3120 = v3118;
        v3121 = v3119;
    } else {
        v3121 = (void *)sub_144d9c140(8, ((uint64_t)v3118 << 3) + 32);
        if (v3118 != 0) {
            memcpy(v3121, v3119, (uint32_t)v3118 << 3);
        }
        if (v3119 != NULL) {
            sub_144d9c130(((uint64_t)(v3119)));
        }
        v3122 = (void *)local_1f70;
        v3117->f0xf0a_16 = v3118 + 4;
        v3117->f0xf00_64 = (uint64_t)v3121;
        v3120 = v3117->f0xf08_16;
        v3115 = *(uint32_u *)v3122 - 1;
    }
    v3123 = *(uint64_u *)&local_1f60[264];
    v3117->f0xf08_16 = v3120 + 1;
    *(uint64_u *)(((char *)(v3121)) + ((uint64_t)(uint16_t)v3120 << 3)) = v3123;
    v3124 = (void *)local_1f78;
    v3116->f0xf6_8 = 1;
    v3125 = ((struct s_141f28180_1175 *)(*(ptr_u *)(*(uint64_u *)v3124 + (v3115 << 3))));
    v3126 = (struct s_141f28180_1177 *)sub_144f2e340(((void *)(*(uint64_u *)(v3125->f0x80_64 + 32))), v3125->f0x88_32);
    v3127 = v3126->f0xf08_16;
    v3128 = (void *)v3126->f0xf00_64;
    if (v3127 != v3126->f0xf0a_16) {
        v3129 = v3127;
        v3130 = v3128;
    } else {
        v3130 = (void *)sub_144d9c140(8, ((uint64_t)v3127 << 3) + 32);
        if (v3127 != 0) {
            memcpy(v3130, v3128, (uint32_t)v3127 << 3);
        }
        if (v3128 != NULL) {
            sub_144d9c130(((uint64_t)(v3128)));
        }
        v3131 = (void *)local_1f70;
        v3126->f0xf0a_16 = v3127 + 4;
        v3126->f0xf00_64 = (uint64_t)v3130;
        v3129 = v3126->f0xf08_16;
        v3115 = *(uint32_u *)v3131 - 1;
    }
    v3132 = *(uint64_u *)&local_1f60[200];
    v3126->f0xf08_16 = v3129 + 1;
    *(uint64_u *)(((char *)(v3130)) + ((uint64_t)(uint16_t)v3129 << 3)) = v3132;
    v3133 = (void *)local_1f78;
    v3125->f0xf6_8 = 1;
    v3134 = ((struct s_141f28180_1178 *)(*(ptr_u *)(*(uint64_u *)v3133 + (v3115 << 3))));
    v3135 = (struct s_141f28180_1180 *)sub_144f2e340(((void *)(*(uint64_u *)(v3134->f0x80_64 + 32))), v3134->f0x88_32);
    v3136 = v3135->f0xf08_16;
    v3137 = (void *)v3135->f0xf00_64;
    if (v3136 != v3135->f0xf0a_16) {
        v3138 = v3136;
        v3139 = v3137;
    } else {
        v3139 = (void *)sub_144d9c140(8, ((uint64_t)v3136 << 3) + 32);
        if (v3136 != 0) {
            memcpy(v3139, v3137, (uint32_t)v3136 << 3);
        }
        if (v3137 != NULL) {
            sub_144d9c130(((uint64_t)(v3137)));
        }
        v3140 = (void *)local_1f70;
        v3135->f0xf0a_16 = v3136 + 4;
        v3135->f0xf00_64 = (uint64_t)v3139;
        v3138 = v3135->f0xf08_16;
        v3115 = *(uint32_u *)v3140 - 1;
    }
    v3141 = *(uint64_u *)&local_1e00[24];
    v3135->f0xf08_16 = v3138 + 1;
    *(uint64_u *)(((char *)(v3139)) + ((uint64_t)(uint16_t)v3138 << 3)) = v3141;
    v3142 = (void *)local_1f78;
    v3134->f0xf6_8 = 1;
    v3143 = ((struct s_141f28180_1181 *)(*(ptr_u *)(*(uint64_u *)v3142 + (v3115 << 3))));
    v3144 = (struct s_141f28180_1183 *)sub_144f2e340(((void *)(*(uint64_u *)(v3143->f0x80_64 + 32))), v3143->f0x88_32);
    v3145 = v3144->f0xf08_16;
    v3146 = (void *)v3144->f0xf00_64;
    if (v3145 != v3144->f0xf0a_16) {
        v3147 = v3145;
        v3148 = v3146;
    } else {
        v3148 = (void *)sub_144d9c140(8, ((uint64_t)v3145 << 3) + 32);
        if (v3145 != 0) {
            memcpy(v3148, v3146, (uint32_t)v3145 << 3);
        }
        if (v3146 != NULL) {
            sub_144d9c130(((uint64_t)(v3146)));
        }
        v3149 = (void *)local_1f70;
        v3144->f0xf0a_16 = v3145 + 4;
        v3144->f0xf00_64 = (uint64_t)v3148;
        v3147 = v3144->f0xf08_16;
        v3115 = *(uint32_u *)v3149 - 1;
    }
    v3150 = *(uint64_u *)&local_1f60[192];
    v3144->f0xf08_16 = v3147 + 1;
    *(uint64_u *)(((char *)(v3148)) + ((uint64_t)(uint16_t)v3147 << 3)) = v3150;
    v3151 = (void *)local_1f78;
    v3143->f0xf6_8 = 1;
    v3152 = ((struct s_141f28180_1184 *)(*(ptr_u *)(*(uint64_u *)v3151 + (v3115 << 3))));
    v3153 = (struct s_141f28180_1186 *)sub_144f2e340(((void *)(*(uint64_u *)(v3152->f0x80_64 + 32))), v3152->f0x88_32);
    v3154 = v3153->f0xf08_16;
    v3155 = (void *)v3153->f0xf00_64;
    if (v3154 != v3153->f0xf0a_16) {
        v3156 = v3154;
        v3157 = v3155;
        v3158 = (void *)local_1f70;
    } else {
        v3157 = (void *)sub_144d9c140(8, ((uint64_t)v3154 << 3) + 32);
        if (v3154 != 0) {
            memcpy(v3157, v3155, (uint32_t)v3154 << 3);
        }
        if (v3155 != NULL) {
            sub_144d9c130(((uint64_t)(v3155)));
        }
        v3158 = (void *)local_1f70;
        v3153->f0xf0a_16 = v3154 + 4;
        v3153->f0xf00_64 = (uint64_t)v3157;
        v3156 = v3153->f0xf08_16;
        v3115 = *(uint32_u *)v3158 - 1;
    }
    v3159 = (void *)local_1f78;
    v3153->f0xf08_16 = v3156 + 1;
    *(ptr_u *)(((char *)(v3157)) + ((uint64_t)(uint16_t)v3156 << 3)) = v3103;
    v3152->f0xf6_8 = 1;
    v3160 = ((struct s_141f28180_1187 *)(*(ptr_u *)(*(uint64_u *)v3159 + (v3115 << 3))));
    v3161 = (struct s_141f28180_1189 *)sub_144f2e340(((void *)(*(uint64_u *)(v3160->f0x80_64 + 32))), v3160->f0x88_32);
    v3162 = v3161->f0xf08_16;
    v3163 = (void *)v3161->f0xf00_64;
    if (v3162 != v3161->f0xf0a_16) {
        v3164 = v3162;
        v3165 = v3163;
    } else {
        v3165 = (void *)sub_144d9c140(8, ((uint64_t)v3162 << 3) + 32);
        if (v3162 != 0) {
            memcpy(v3165, v3163, (uint32_t)v3162 << 3);
        }
        if (v3163 != NULL) {
            sub_144d9c130(((uint64_t)(v3163)));
        }
        v3161->f0xf0a_16 = v3162 + 4;
        v3161->f0xf00_64 = (uint64_t)v3165;
        v3164 = v3161->f0xf08_16;
    }
    v3166 = *(uint64_u *)&local_1f60[96];
    v3161->f0xf08_16 = v3164 + 1;
    *(uint64_u *)(((char *)(v3165)) + ((uint64_t)(uint16_t)v3164 << 3)) = v3166;
    v3160->f0xf6_8 = 1;
    *(ptr_u *)local_18a0 = local_1f60;
    *(ptr_u *)&local_18a0[8] = (void *)sub_140536860;
    *(ptr_u *)&local_18a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_18a0[24] = (void *)sub_140004380;
    v3167 = (struct s_141c86590_16 *)sub_141c86590(local_18a0, 0xf805098, 0);
    v3168 = (void *)local_1f78;
    v3169 = *(uint32_u *)v3158;
    *(ptr_u *)&local_1f60[72] = v3167;
    v3170 = ((struct s_141f28180_1190 *)(*(ptr_u *)(*(uint64_u *)v3168 + ((uint64_t)(v3169 - 1) << 3))));
    v3170->f0xd8_32 = v3170->f0xd8_32 | 0x8000;
    v3171 = (struct s_141f28180_1192 *)sub_144f2e340(((void *)(*(uint64_u *)(v3170->f0x80_64 + 32))), v3170->f0x88_32);
    v3172 = v3171->f0xf08_16;
    v3173 = (void *)v3171->f0xf00_64;
    if (v3172 != v3171->f0xf0a_16) {
        v3174 = v3172;
        v3175 = v3173;
    } else {
        v3175 = (void *)sub_144d9c140(8, ((uint64_t)v3172 << 3) + 32);
        if (v3172 != 0) {
            memcpy(v3175, v3173, (uint32_t)v3172 << 3);
        }
        if (v3173 != NULL) {
            sub_144d9c130(((uint64_t)(v3173)));
        }
        v3171->f0xf0a_16 = v3172 + 4;
        v3171->f0xf00_64 = (uint64_t)v3175;
        v3174 = v3171->f0xf08_16;
    }
    v3176 = *(uint64_u *)&local_1f60[32];
    v3171->f0xf08_16 = v3174 + 1;
    *(uint64_u *)(((char *)(v3175)) + ((uint64_t)(uint16_t)v3174 << 3)) = v3176;
    v3170->f0xf6_8 = 1;
    *(ptr_u *)local_18c0 = local_1f60;
    *(ptr_u *)&local_18c0[8] = (void *)sub_140b9b100;
    *(ptr_u *)&local_18c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_18c0[24] = (void *)sub_140004380;
    v3177 = (struct s_141c86590_16 *)sub_141c86590(local_18c0, 0xfb8574ab, 0);
    v3178 = (void *)local_1f78;
    v3179 = *(uint32_u *)v3158;
    *(ptr_u *)&local_1f60[144] = v3177;
    v3180 = ((struct s_141f28180_1193 *)(*(ptr_u *)(*(uint64_u *)v3178 + ((uint64_t)(v3179 - 1) << 3))));
    v3180->f0xd8_32 = v3180->f0xd8_32 | 0x8000;
    v3181 = (struct s_141f28180_1195 *)sub_144f2e340(((void *)(*(uint64_u *)(v3180->f0x80_64 + 32))), v3180->f0x88_32);
    v3182 = v3181->f0xf08_16;
    v3183 = (void *)v3181->f0xf00_64;
    if (v3182 != v3181->f0xf0a_16) {
        v3184 = v3182;
        v3185 = v3183;
    } else {
        v3185 = (void *)sub_144d9c140(8, ((uint64_t)v3182 << 3) + 32);
        if (v3182 != 0) {
            memcpy(v3185, v3183, (uint32_t)v3182 << 3);
        }
        if (v3183 != NULL) {
            sub_144d9c130(((uint64_t)(v3183)));
        }
        v3181->f0xf0a_16 = v3182 + 4;
        v3181->f0xf00_64 = (uint64_t)v3185;
        v3184 = v3181->f0xf08_16;
    }
    v3186 = *(uint64_u *)&local_1f60[32];
    v3181->f0xf08_16 = v3184 + 1;
    *(uint64_u *)(((char *)(v3185)) + ((uint64_t)(uint16_t)v3184 << 3)) = v3186;
    v3180->f0xf6_8 = 1;
    *(ptr_u *)local_18e0 = local_1f60;
    *(ptr_u *)&local_18e0[8] = (void *)sub_140421810;
    *(ptr_u *)&local_18e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_18e0[24] = (void *)sub_140004380;
    v3187 = (struct s_141c86590_16 *)sub_141c86590(local_18e0, 0xc3a3fa70, 0);
    v3188 = *(uint32_u *)v3158 - 1;
    v3189 = ((struct s_141f28180_1196 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + (v3188 << 3))));
    v3189->f0xd8_32 = v3189->f0xd8_32 | 0x8000;
    v3190 = (struct s_141f28180_1198 *)sub_144f2e340(((void *)(*(uint64_u *)(v3189->f0x80_64 + 32))), v3189->f0x88_32);
    v3191 = v3190->f0xf08_16;
    v3192 = (void *)v3190->f0xf00_64;
    if (v3191 != v3190->f0xf0a_16) {
        v3193 = v3191;
        v3194 = v3192;
    } else {
        v3194 = (void *)sub_144d9c140(8, ((uint64_t)v3191 << 3) + 32);
        if (v3191 != 0) {
            memcpy(v3194, v3192, (uint32_t)v3191 << 3);
        }
        if (v3192 != NULL) {
            sub_144d9c130(((uint64_t)(v3192)));
        }
        v3195 = (void *)local_1f70;
        v3190->f0xf0a_16 = v3191 + 4;
        v3190->f0xf00_64 = (uint64_t)v3194;
        v3193 = v3190->f0xf08_16;
        v3188 = *(uint32_u *)v3195 - 1;
    }
    v3196 = *(uint64_u *)&local_1f60[32];
    v3190->f0xf08_16 = v3193 + 1;
    *(uint64_u *)(((char *)(v3194)) + ((uint64_t)(uint16_t)v3193 << 3)) = v3196;
    v3197 = (void *)local_1f78;
    v3189->f0xf6_8 = 1;
    v3198 = ((struct s_141f28180_1199 *)(*(ptr_u *)(*(uint64_u *)v3197 + (v3188 << 3))));
    v3199 = (struct s_141f28180_1201 *)sub_144f2e340(((void *)(*(uint64_u *)(v3198->f0x80_64 + 32))), v3198->f0x88_32);
    v3200 = v3199->f0xf08_16;
    v3201 = (void *)v3199->f0xf00_64;
    v3202 = (struct class_146546b40 *)local_1f68;
    if (v3200 != v3199->f0xf0a_16) {
        v3203 = v3200;
        v3204 = v3201;
    } else {
        v3204 = (void *)sub_144d9c140(8, ((uint64_t)v3200 << 3) + 32);
        if (v3200 != 0) {
            memcpy(v3204, v3201, (uint32_t)v3200 << 3);
        }
        if (v3201 != NULL) {
            sub_144d9c130(((uint64_t)(v3201)));
        }
        v3199->f0xf0a_16 = v3200 + 4;
        v3199->f0xf00_64 = (uint64_t)v3204;
        v3203 = v3199->f0xf08_16;
    }
    v3205 = *(uint64_u *)&local_1f60[72];
    v3199->f0xf08_16 = v3203 + 1;
    *(uint64_u *)(((char *)(v3204)) + ((uint64_t)(uint16_t)v3203 << 3)) = v3205;
    v3198->f0xf6_8 = 1;
    *(ptr_u *)local_1f60 = v3202;
    *(ptr_u *)local_1900 = local_1f60;
    *(ptr_u *)&local_1900[8] = (void *)sub_143d76750;
    *(ptr_u *)&local_1900[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_1900[24] = (void *)sub_140004380;
    v3206 = (struct s_141c86590_16 *)sub_141c86590(local_1900, 0xb5d25ecd, 0);
    v3207 = v3202->f0x3788_64;
    if (v3207 != 0) {
        ((fn_t)v3207)(((uint64_t)v3202 + 0x3757) & 0xfffffffffffffff0);
    }
    v3202->f0x3778_64 = (uint64_t)sub_143d767c0;
    v3202->f0x3780_64 = (uint64_t)sub_1422b2820;
    v3202->f0x3788_64 = (uint64_t)sub_140004380;
    v3202->f0x37f0_64 = ((uint64_t)(sub_1412ec210()));
    v3202->f0x37f8_64 = (uint64_t)v3206;
    v3208 = *(uint64_u *)(v3202->f0x40_64 + ((uint64_t)(v3202->f0x3c_32 - 1) << 3)) + 232;
    v3209 = ((struct s_141ecb340_72 *)(*(ptr_u *)v3208));
    if (v3209 != NULL) {
        v3210 = v3209->f0x60_64;
        if (v3210 != 0) {
            ((fn_t)v3210)(((uint64_t)v3209 + 15) & 0xfffffffffffffff0, sub_1422b2820);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3209, 104);
    }
    *(ptr_u *)&local_1f60[192] = v3206;
    v3211 = (struct s_141f28180_1203 *)sub_144f97130(104);
    if (v3211 != NULL) {
        v3211->f0x50_64 = (uint64_t)sub_143d767d0;
        v3211->f0x58_64 = (uint64_t)sub_145955790;
        v3211->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v3208 = v3211;
    v3212 = ((struct s_141f28180_1204 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v3213 = (struct s_141f28180_1206 *)sub_144f2e340(((void *)(*(uint64_u *)(v3212->f0x80_64 + 32))), v3212->f0x88_32);
    v3214 = v3213->f0xf08_16;
    v3215 = (void *)v3213->f0xf00_64;
    if (v3214 != v3213->f0xf0a_16) {
        v3216 = v3214;
        v3217 = v3215;
    } else {
        v3217 = (void *)sub_144d9c140(8, ((uint64_t)v3214 << 3) + 32);
        if (v3214 != 0) {
            memcpy(v3217, v3215, (uint32_t)v3214 << 3);
        }
        if (v3215 != NULL) {
            sub_144d9c130(((uint64_t)(v3215)));
        }
        v3213->f0xf0a_16 = v3214 + 4;
        v3213->f0xf00_64 = (uint64_t)v3217;
        v3216 = v3213->f0xf08_16;
    }
    v3213->f0xf08_16 = v3216 + 1;
    *(ptr_u *)(((char *)(v3217)) + ((uint64_t)(uint16_t)v3216 << 3)) = v3187;
    v3212->f0xf6_8 = 1;
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(133, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(197, 1, 0);
    sub_1412ec180(122, 1, 0);
    *(ptr_u *)local_1f60 = v3202;
    *(ptr_u *)local_1920 = local_1f60;
    *(ptr_u *)&local_1920[8] = (void *)sub_1420970c0;
    *(ptr_u *)&local_1920[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_1920[24] = (void *)sub_140004380;
    v3218 = (struct s_141c86590_16 *)sub_141c86590(local_1920, 0xf3c75ab6, 0);
    v3219 = v3202->f0x3848_64;
    if (v3219 != 0) {
        ((fn_t)v3219)(((uint64_t)v3202 + 0x3817) & 0xfffffffffffffff0);
    }
    v3202->f0x3838_64 = (uint64_t)sub_140a79080;
    v3202->f0x3840_64 = (uint64_t)sub_1422b2820;
    v3202->f0x3848_64 = (uint64_t)sub_140004380;
    v3202->f0x38b0_64 = ((uint64_t)(sub_1412ec210()));
    v3202->f0x38b8_64 = (uint64_t)v3218;
    v3220 = *(uint64_u *)(v3202->f0x40_64 + ((uint64_t)(v3202->f0x3c_32 - 1) << 3)) + 232;
    v3221 = ((struct s_141f28180_1208 *)(*(ptr_u *)v3220));
    if (v3221 != NULL) {
        v3222 = v3221->f0x60_64;
        if (v3222 != 0) {
            ((fn_t)v3222)(((uint64_t)v3221 + 15) & 0xfffffffffffffff0, sub_1422b2820);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3221, 104);
    }
    *(ptr_u *)&local_1f60[152] = v3218;
    v3223 = (struct s_141f28180_1208 *)sub_144f97130(104);
    if (v3223 != NULL) {
        v3223->f0x50_64 = (uint64_t)sub_143d767f0;
        v3223->f0x58_64 = (uint64_t)sub_140004380;
        v3223->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v3220 = v3223;
    v3224 = ((struct s_141f28180_1209 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v3225 = (struct s_141f28180_1211 *)sub_144f2e340(((void *)(*(uint64_u *)(v3224->f0x80_64 + 32))), v3224->f0x88_32);
    v3226 = v3225->f0xf08_16;
    v3227 = (void *)v3225->f0xf00_64;
    if (v3226 != v3225->f0xf0a_16) {
        v3228 = v3226;
        v3229 = v3227;
    } else {
        v3229 = (void *)sub_144d9c140(8, ((uint64_t)v3226 << 3) + 32);
        if (v3226 != 0) {
            memcpy(v3229, v3227, (uint32_t)v3226 << 3);
        }
        if (v3227 != NULL) {
            sub_144d9c130(((uint64_t)(v3227)));
        }
        v3225->f0xf0a_16 = v3226 + 4;
        v3225->f0xf00_64 = (uint64_t)v3229;
        v3228 = v3225->f0xf08_16;
    }
    v3225->f0xf08_16 = v3228 + 1;
    *(ptr_u *)(((char *)(v3229)) + ((uint64_t)(uint16_t)v3228 << 3)) = v3187;
    v3224->f0xf6_8 = 1;
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(162, 1, 0);
    *(uint32_u *)local_1e00 = (uint32_t)*(uint8_t *)&g_1493f35e0 << 3;
    *(ptr_u *)&local_1e00[8] = ((char *)((void *)v3202)) + 9352;
    *(ptr_u *)local_1f60 = local_1e00;
    *(ptr_u *)&local_1f60[8] = (void *)sub_143d76810;
    *(ptr_u *)&local_1f60[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_1f60[24] = (void *)sub_140004380;
    v3230 = (struct s_141c86590_16 *)sub_141c86590(local_1f60, 0xab7e3da2, 0);
    v3231 = v3202->f0x24c8_64;
    v3232 = (void *)(((uint64_t)v3202 + 9367) & 0xfffffffffffffff0);
    if (v3231 != 0) {
        ((fn_t)v3231)(v3232);
    }
    if (v3232 != NULL) {
        *(ptr_u *)v3232 = local_1e00;
        *(ptr_u *)(((char *)(v3232)) + 8) = (void *)sub_143d76860;
        *(ptr_u *)(((char *)(v3232)) + 16) = (void *)sub_140004380;
        *(ptr_u *)(((char *)(v3232)) + 24) = (void *)sub_140004380;
    }
    v3202->f0x24b8_64 = (uint64_t)sub_145129810;
    v3202->f0x24c0_64 = (uint64_t)sub_1403a85f0;
    v3202->f0x24c8_64 = (uint64_t)sub_140004380;
    v3202->f0x2530_64 = ((uint64_t)(sub_1412ec210()));
    v3202->f0x2538_64 = (uint64_t)v3230;
    v3233 = v3202->f0x3c_32 - 1;
    v3234 = ((struct s_141f28180_1212 *)(*(ptr_u *)(v3202->f0x40_64 + (v3233 << 3))));
    v3234->f0xd8_32 = v3234->f0xd8_32 | 0x8000;
    v3235 = (struct s_141f28180_1214 *)sub_144f2e340(((void *)(*(uint64_u *)(v3234->f0x80_64 + 32))), v3234->f0x88_32);
    v3236 = v3235->f0xf08_16;
    v3237 = (void *)v3235->f0xf00_64;
    if (v3236 != v3235->f0xf0a_16) {
        v3238 = v3236;
        v3239 = v3237;
    } else {
        v3239 = (void *)sub_144d9c140(8, ((uint64_t)v3236 << 3) + 32);
        if (v3236 != 0) {
            memcpy(v3239, v3237, (uint32_t)v3236 << 3);
        }
        if (v3237 != NULL) {
            sub_144d9c130(((uint64_t)(v3237)));
        }
        v3240 = (void *)local_1f70;
        v3235->f0xf0a_16 = v3236 + 4;
        v3235->f0xf00_64 = (uint64_t)v3239;
        v3238 = v3235->f0xf08_16;
        v3233 = *(uint32_u *)v3240 - 1;
    }
    v3241 = *(uint64_u *)&local_1f60[48];
    v3235->f0xf08_16 = v3238 + 1;
    *(uint64_u *)(((char *)(v3239)) + ((uint64_t)(uint16_t)v3238 << 3)) = v3241;
    v3242 = (void *)local_1f78;
    v3234->f0xf6_8 = 1;
    v3243 = ((struct s_141f28180_1215 *)(*(ptr_u *)(*(uint64_u *)v3242 + (v3233 << 3))));
    v3244 = (struct s_141f28180_1217 *)sub_144f2e340(((void *)(*(uint64_u *)(v3243->f0x80_64 + 32))), v3243->f0x88_32);
    v3245 = v3244->f0xf08_16;
    v3246 = (void *)v3244->f0xf00_64;
    if (v3245 != v3244->f0xf0a_16) {
        v3247 = v3245;
        v3248 = v3246;
    } else {
        v3248 = (void *)sub_144d9c140(8, ((uint64_t)v3245 << 3) + 32);
        if (v3245 != 0) {
            memcpy(v3248, v3246, (uint32_t)v3245 << 3);
        }
        if (v3246 != NULL) {
            sub_144d9c130(((uint64_t)(v3246)));
        }
        v3249 = (void *)local_1f70;
        v3244->f0xf0a_16 = v3245 + 4;
        v3244->f0xf00_64 = (uint64_t)v3248;
        v3247 = v3244->f0xf08_16;
        v3233 = *(uint32_u *)v3249 - 1;
    }
    v3250 = *(uint64_u *)&local_1e00[40];
    v3244->f0xf08_16 = v3247 + 1;
    *(uint64_u *)(((char *)(v3248)) + ((uint64_t)(uint16_t)v3247 << 3)) = v3250;
    v3251 = (void *)local_1f78;
    v3243->f0xf6_8 = 1;
    v3252 = ((struct s_141f28180_1218 *)(*(ptr_u *)(*(uint64_u *)v3251 + (v3233 << 3))));
    v3253 = (struct s_141f28180_1220 *)sub_144f2e340(((void *)(*(uint64_u *)(v3252->f0x80_64 + 32))), v3252->f0x88_32);
    v3254 = v3253->f0xf08_16;
    v3255 = (void *)v3253->f0xf00_64;
    if (v3254 != v3253->f0xf0a_16) {
        v3256 = v3254;
        v3257 = v3255;
    } else {
        v3257 = (void *)sub_144d9c140(8, ((uint64_t)v3254 << 3) + 32);
        if (v3254 != 0) {
            memcpy(v3257, v3255, (uint32_t)v3254 << 3);
        }
        if (v3255 != NULL) {
            sub_144d9c130(((uint64_t)(v3255)));
        }
        v3258 = (void *)local_1f70;
        v3253->f0xf0a_16 = v3254 + 4;
        v3253->f0xf00_64 = (uint64_t)v3257;
        v3256 = v3253->f0xf08_16;
        v3233 = *(uint32_u *)v3258 - 1;
    }
    v3259 = *(uint64_u *)&local_1f60[304];
    v3253->f0xf08_16 = v3256 + 1;
    *(uint64_u *)(((char *)(v3257)) + ((uint64_t)(uint16_t)v3256 << 3)) = v3259;
    v3260 = (void *)local_1f78;
    v3252->f0xf6_8 = 1;
    v3261 = ((struct s_141f28180_1221 *)(*(ptr_u *)(*(uint64_u *)v3260 + (v3233 << 3))));
    v3262 = (struct s_141f28180_1223 *)sub_144f2e340(((void *)(*(uint64_u *)(v3261->f0x80_64 + 32))), v3261->f0x88_32);
    v3263 = v3262->f0xf08_16;
    v3264 = (void *)v3262->f0xf00_64;
    if (v3263 != v3262->f0xf0a_16) {
        v3265 = v3263;
        v3266 = v3264;
    } else {
        v3266 = (void *)sub_144d9c140(8, ((uint64_t)v3263 << 3) + 32);
        if (v3263 != 0) {
            memcpy(v3266, v3264, (uint32_t)v3263 << 3);
        }
        if (v3264 != NULL) {
            sub_144d9c130(((uint64_t)(v3264)));
        }
        v3267 = (void *)local_1f70;
        v3262->f0xf0a_16 = v3263 + 4;
        v3262->f0xf00_64 = (uint64_t)v3266;
        v3265 = v3262->f0xf08_16;
        v3233 = *(uint32_u *)v3267 - 1;
    }
    v3268 = *(uint64_u *)&local_1f60[272];
    v3262->f0xf08_16 = v3265 + 1;
    *(uint64_u *)(((char *)(v3266)) + ((uint64_t)(uint16_t)v3265 << 3)) = v3268;
    v3269 = (void *)local_1f78;
    v3261->f0xf6_8 = 1;
    v3270 = ((struct s_141f28180_1224 *)(*(ptr_u *)(*(uint64_u *)v3269 + (v3233 << 3))));
    v3271 = (struct s_141f28180_1226 *)sub_144f2e340(((void *)(*(uint64_u *)(v3270->f0x80_64 + 32))), v3270->f0x88_32);
    v3272 = v3271->f0xf08_16;
    v3273 = (void *)v3271->f0xf00_64;
    if (v3272 != v3271->f0xf0a_16) {
        v3274 = v3272;
        v3275 = v3273;
    } else {
        v3275 = (void *)sub_144d9c140(8, ((uint64_t)v3272 << 3) + 32);
        if (v3272 != 0) {
            memcpy(v3275, v3273, (uint32_t)v3272 << 3);
        }
        if (v3273 != NULL) {
            sub_144d9c130(((uint64_t)(v3273)));
        }
        v3276 = (void *)local_1f70;
        v3271->f0xf0a_16 = v3272 + 4;
        v3271->f0xf00_64 = (uint64_t)v3275;
        v3274 = v3271->f0xf08_16;
        v3233 = *(uint32_u *)v3276 - 1;
    }
    v3277 = *(uint64_u *)&local_1f60[312];
    v3271->f0xf08_16 = v3274 + 1;
    *(uint64_u *)(((char *)(v3275)) + ((uint64_t)(uint16_t)v3274 << 3)) = v3277;
    v3278 = (void *)local_1f78;
    v3270->f0xf6_8 = 1;
    v3279 = ((struct s_141f28180_1227 *)(*(ptr_u *)(*(uint64_u *)v3278 + (v3233 << 3))));
    v3280 = (struct s_141f28180_1229 *)sub_144f2e340(((void *)(*(uint64_u *)(v3279->f0x80_64 + 32))), v3279->f0x88_32);
    v3281 = v3280->f0xf08_16;
    v3282 = (void *)v3280->f0xf00_64;
    if (v3281 != v3280->f0xf0a_16) {
        v3283 = v3281;
        v3284 = v3282;
        v3285 = (void *)local_1f70;
    } else {
        v3284 = (void *)sub_144d9c140(8, ((uint64_t)v3281 << 3) + 32);
        v3285 = (void *)local_1f70;
        if (v3281 != 0) {
            memcpy(v3284, v3282, (uint32_t)v3281 << 3);
        }
        if (v3282 != NULL) {
            sub_144d9c130(((uint64_t)(v3282)));
        }
        v3280->f0xf0a_16 = v3281 + 4;
        v3280->f0xf00_64 = (uint64_t)v3284;
        v3283 = v3280->f0xf08_16;
    }
    v3286 = *(uint64_u *)&local_1f60[288];
    v3280->f0xf08_16 = v3283 + 1;
    *(uint64_u *)(((char *)(v3284)) + ((uint64_t)(uint16_t)v3283 << 3)) = v3286;
    v3279->f0xf6_8 = 1;
    *(ptr_u *)local_1940 = local_1f60;
    *(ptr_u *)&local_1940[8] = (void *)sub_143d76870;
    *(ptr_u *)&local_1940[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1940[24] = (void *)sub_140004380;
    v3287 = (struct s_141c86590_16 *)sub_141c86590(local_1940, 0x66d7b45a, 0);
    v3288 = ((struct s_141f28180_1230 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v3285 - 1) << 3))));
    v3288->f0xd8_32 = v3288->f0xd8_32 | 0x8000;
    v3289 = (struct s_141f28180_1232 *)sub_144f2e340(((void *)(*(uint64_u *)(v3288->f0x80_64 + 32))), v3288->f0x88_32);
    v3290 = v3289->f0xf08_16;
    v3291 = (void *)v3289->f0xf00_64;
    if (v3290 != v3289->f0xf0a_16) {
        v3292 = v3290;
        v3293 = v3291;
    } else {
        v3293 = (void *)sub_144d9c140(8, ((uint64_t)v3290 << 3) + 32);
        if (v3290 != 0) {
            memcpy(v3293, v3291, (uint32_t)v3290 << 3);
        }
        if (v3291 != NULL) {
            sub_144d9c130(((uint64_t)(v3291)));
        }
        v3289->f0xf0a_16 = v3290 + 4;
        v3289->f0xf00_64 = (uint64_t)v3293;
        v3292 = v3289->f0xf08_16;
    }
    v3289->f0xf08_16 = v3292 + 1;
    v3294 = (struct class_146546b40 *)local_1f68;
    *(ptr_u *)(((char *)(v3293)) + ((uint64_t)(uint16_t)v3292 << 3)) = v3230;
    v3288->f0xf6_8 = 1;
    v3295 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_1960 = local_1f60;
    *(ptr_u *)&local_1960[8] = (void *)sub_143d76880;
    *(ptr_u *)&local_1960[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1960[24] = (void *)sub_140004380;
    v3296 = (struct s_141c86590_16 *)sub_1421c3a50(v3295 << 3, local_1960, ((struct s_1421c3a50_2 *)(((char *)((void *)v3294)) + 9544)), 0xf041c466);
    v3297 = v3294->f0x3c_32;
    v3298 = (void *)v3294->f0x40_64;
    *(ptr_u *)&local_1f60[48] = v3296;
    v3299 = ((struct s_141f28180_1233 *)(*(ptr_u *)(((char *)(v3298)) + ((uint64_t)(v3297 - 1) << 3))));
    v3299->f0xd8_32 = v3299->f0xd8_32 | 0x8000;
    v3300 = (struct s_141f28180_1235 *)sub_144f2e340(((void *)(*(uint64_u *)(v3299->f0x80_64 + 32))), v3299->f0x88_32);
    v3301 = v3300->f0xf08_16;
    v3302 = (void *)v3300->f0xf00_64;
    if (v3301 != v3300->f0xf0a_16) {
        v3303 = v3301;
        v3304 = v3302;
        v3305 = (void *)local_1f70;
    } else {
        v3304 = (void *)sub_144d9c140(8, ((uint64_t)v3301 << 3) + 32);
        v3305 = (void *)local_1f70;
        if (v3301 != 0) {
            memcpy(v3304, v3302, (uint32_t)v3301 << 3);
        }
        if (v3302 != NULL) {
            sub_144d9c130(((uint64_t)(v3302)));
        }
        v3300->f0xf0a_16 = v3301 + 4;
        v3300->f0xf00_64 = (uint64_t)v3304;
        v3303 = v3300->f0xf08_16;
    }
    v3300->f0xf08_16 = v3303 + 1;
    *(ptr_u *)(((char *)(v3304)) + ((uint64_t)(uint16_t)v3303 << 3)) = v3287;
    v3299->f0xf6_8 = 1;
    *(ptr_u *)local_1980 = local_1f60;
    *(ptr_u *)&local_1980[8] = (void *)sub_143d76890;
    *(ptr_u *)&local_1980[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1980[24] = (void *)sub_140004380;
    v3306 = (struct s_141c86590_16 *)sub_141c86590(local_1980, 0x9c4b791a, 0);
    v3307 = *(uint32_u *)v3305 - 1;
    v3308 = ((struct s_141f28180_1236 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + (v3307 << 3))));
    v3308->f0xd8_32 = v3308->f0xd8_32 | 0x8000;
    v3309 = (struct s_141f28180_1238 *)sub_144f2e340(((void *)(*(uint64_u *)(v3308->f0x80_64 + 32))), v3308->f0x88_32);
    v3310 = v3309->f0xf08_16;
    v3311 = (void *)v3309->f0xf00_64;
    if (v3310 != v3309->f0xf0a_16) {
        v3312 = v3310;
        v3313 = v3311;
    } else {
        v3313 = (void *)sub_144d9c140(8, ((uint64_t)v3310 << 3) + 32);
        if (v3310 != 0) {
            memcpy(v3313, v3311, (uint32_t)v3310 << 3);
        }
        if (v3311 != NULL) {
            sub_144d9c130(((uint64_t)(v3311)));
        }
        v3314 = (void *)local_1f70;
        v3309->f0xf0a_16 = v3310 + 4;
        v3309->f0xf00_64 = (uint64_t)v3313;
        v3312 = v3309->f0xf08_16;
        v3307 = *(uint32_u *)v3314 - 1;
    }
    v3315 = *(uint64_u *)&local_1f60[32];
    v3309->f0xf08_16 = v3312 + 1;
    *(uint64_u *)(((char *)(v3313)) + ((uint64_t)(uint16_t)v3312 << 3)) = v3315;
    v3316 = (void *)local_1f78;
    v3308->f0xf6_8 = 1;
    v3317 = ((struct s_141f28180_1239 *)(*(ptr_u *)(*(uint64_u *)v3316 + (v3307 << 3))));
    v3318 = (struct s_141f28180_1241 *)sub_144f2e340(((void *)(*(uint64_u *)(v3317->f0x80_64 + 32))), v3317->f0x88_32);
    v3319 = v3318->f0xf08_16;
    v3320 = (void *)v3318->f0xf00_64;
    if (v3319 != v3318->f0xf0a_16) {
        v3321 = v3319;
        v3322 = v3320;
    } else {
        v3322 = (void *)sub_144d9c140(8, ((uint64_t)v3319 << 3) + 32);
        if (v3319 != 0) {
            memcpy(v3322, v3320, (uint32_t)v3319 << 3);
        }
        if (v3320 != NULL) {
            sub_144d9c130(((uint64_t)(v3320)));
        }
        v3323 = (void *)local_1f70;
        v3318->f0xf0a_16 = v3319 + 4;
        v3318->f0xf00_64 = (uint64_t)v3322;
        v3321 = v3318->f0xf08_16;
        v3307 = *(uint32_u *)v3323 - 1;
    }
    v3324 = *(uint64_u *)&local_1f60[72];
    v3318->f0xf08_16 = v3321 + 1;
    *(uint64_u *)(((char *)(v3322)) + ((uint64_t)(uint16_t)v3321 << 3)) = v3324;
    v3325 = (void *)local_1f78;
    v3317->f0xf6_8 = 1;
    v3326 = ((struct s_141f28180_1242 *)(*(ptr_u *)(*(uint64_u *)v3325 + (v3307 << 3))));
    v3327 = (struct s_141f28180_1244 *)sub_144f2e340(((void *)(*(uint64_u *)(v3326->f0x80_64 + 32))), v3326->f0x88_32);
    v3328 = v3327->f0xf08_16;
    v3329 = (void *)v3327->f0xf00_64;
    if (v3328 != v3327->f0xf0a_16) {
        v3330 = v3328;
        v3331 = v3329;
    } else {
        v3331 = (void *)sub_144d9c140(8, ((uint64_t)v3328 << 3) + 32);
        if (v3328 != 0) {
            memcpy(v3331, v3329, (uint32_t)v3328 << 3);
        }
        if (v3329 != NULL) {
            sub_144d9c130(((uint64_t)(v3329)));
        }
        v3332 = (void *)local_1f70;
        v3327->f0xf0a_16 = v3328 + 4;
        v3327->f0xf00_64 = (uint64_t)v3331;
        v3330 = v3327->f0xf08_16;
        v3307 = *(uint32_u *)v3332 - 1;
    }
    v3333 = *(uint64_u *)&local_1f60[144];
    v3327->f0xf08_16 = v3330 + 1;
    *(uint64_u *)(((char *)(v3331)) + ((uint64_t)(uint16_t)v3330 << 3)) = v3333;
    v3334 = (void *)local_1f78;
    v3326->f0xf6_8 = 1;
    v3335 = ((struct s_141f28180_1245 *)(*(ptr_u *)(*(uint64_u *)v3334 + (v3307 << 3))));
    v3336 = (struct s_141f28180_1247 *)sub_144f2e340(((void *)(*(uint64_u *)(v3335->f0x80_64 + 32))), v3335->f0x88_32);
    v3337 = v3336->f0xf08_16;
    v3338 = (void *)v3336->f0xf00_64;
    if (v3337 != v3336->f0xf0a_16) {
        v3339 = v3337;
        v3340 = v3338;
    } else {
        v3340 = (void *)sub_144d9c140(8, ((uint64_t)v3337 << 3) + 32);
        if (v3337 != 0) {
            memcpy(v3340, v3338, (uint32_t)v3337 << 3);
        }
        if (v3338 != NULL) {
            sub_144d9c130(((uint64_t)(v3338)));
        }
        v3341 = (void *)local_1f70;
        v3336->f0xf0a_16 = v3337 + 4;
        v3336->f0xf00_64 = (uint64_t)v3340;
        v3339 = v3336->f0xf08_16;
        v3307 = *(uint32_u *)v3341 - 1;
    }
    v3342 = *(uint64_u *)&local_1f60[48];
    v3336->f0xf08_16 = v3339 + 1;
    *(uint64_u *)(((char *)(v3340)) + ((uint64_t)(uint16_t)v3339 << 3)) = v3342;
    v3343 = (void *)local_1f78;
    v3335->f0xf6_8 = 1;
    v3344 = ((struct s_141f28180_1248 *)(*(ptr_u *)(*(uint64_u *)v3343 + (v3307 << 3))));
    v3345 = (struct s_141f28180_1250 *)sub_144f2e340(((void *)(*(uint64_u *)(v3344->f0x80_64 + 32))), v3344->f0x88_32);
    v3346 = v3345->f0xf08_16;
    v3347 = (void *)v3345->f0xf00_64;
    if (v3346 != v3345->f0xf0a_16) {
        v3348 = v3346;
        v3349 = (struct class_146546b40 *)local_1f68;
        v3350 = v3347;
    } else {
        v3350 = (void *)sub_144d9c140(8, ((uint64_t)v3346 << 3) + 32);
        v3349 = (struct class_146546b40 *)local_1f68;
        if (v3346 != 0) {
            memcpy(v3350, v3347, (uint32_t)v3346 << 3);
        }
        if (v3347 != NULL) {
            sub_144d9c130(((uint64_t)(v3347)));
        }
        v3345->f0xf0a_16 = v3346 + 4;
        v3345->f0xf00_64 = (uint64_t)v3350;
        v3348 = v3345->f0xf08_16;
    }
    v3351 = *(uint64_u *)&local_1f60[88];
    v3345->f0xf08_16 = v3348 + 1;
    *(uint64_u *)(((char *)(v3350)) + ((uint64_t)(uint16_t)v3348 << 3)) = v3351;
    v3344->f0xf6_8 = 1;
    v3352 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_19a0 = local_1f60;
    *(ptr_u *)&local_19a0[8] = (void *)sub_143d768a0;
    *(ptr_u *)&local_19a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_19a0[24] = (void *)sub_140004380;
    v3353 = (struct s_141c86590_16 *)sub_1421c3a50(v3352 << 3, local_19a0, ((struct s_1421c3a50_2 *)(((char *)((void *)v3349)) + 0x2cc8)), 0x1e441cf0);
    v3354 = v3349->f0x3c_32;
    v3355 = (void *)v3349->f0x40_64;
    *(ptr_u *)&local_1f60[128] = v3353;
    v3356 = ((struct s_141f28180_1251 *)(*(ptr_u *)(((char *)(v3355)) + ((uint64_t)(v3354 - 1) << 3))));
    v3356->f0xd8_32 = v3356->f0xd8_32 | 0x8000;
    v3357 = (struct s_141f28180_1253 *)sub_144f2e340(((void *)(*(uint64_u *)(v3356->f0x80_64 + 32))), v3356->f0x88_32);
    v3358 = v3357->f0xf08_16;
    v3359 = (void *)v3357->f0xf00_64;
    if (v3358 != v3357->f0xf0a_16) {
        v3360 = v3358;
        v3361 = v3359;
        v3362 = (void *)local_1f70;
    } else {
        v3361 = (void *)sub_144d9c140(8, ((uint64_t)v3358 << 3) + 32);
        v3362 = (void *)local_1f70;
        if (v3358 != 0) {
            memcpy(v3361, v3359, (uint32_t)v3358 << 3);
        }
        if (v3359 != NULL) {
            sub_144d9c130(((uint64_t)(v3359)));
        }
        v3357->f0xf0a_16 = v3358 + 4;
        v3357->f0xf00_64 = (uint64_t)v3361;
        v3360 = v3357->f0xf08_16;
    }
    v3357->f0xf08_16 = v3360 + 1;
    *(ptr_u *)(((char *)(v3361)) + ((uint64_t)(uint16_t)v3360 << 3)) = v3306;
    v3356->f0xf6_8 = 1;
    *(ptr_u *)local_19c0 = local_1f60;
    *(ptr_u *)&local_19c0[8] = (void *)sub_143d768b0;
    *(ptr_u *)&local_19c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_19c0[24] = (void *)sub_140004380;
    v3363 = (struct s_141c86590_16 *)sub_141c86590(local_19c0, 0xd7e3a3a5, 0);
    v3364 = ((struct s_141f28180_1254 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v3362 - 1) << 3))));
    v3364->f0xd8_32 = v3364->f0xd8_32 | 0x8000;
    v3365 = (struct s_141f28180_1256 *)sub_144f2e340(((void *)(*(uint64_u *)(v3364->f0x80_64 + 32))), v3364->f0x88_32);
    v3366 = v3365->f0xf08_16;
    v3367 = (void *)v3365->f0xf00_64;
    if (v3366 != v3365->f0xf0a_16) {
        v3368 = v3366;
        v3369 = v3367;
    } else {
        v3369 = (void *)sub_144d9c140(8, ((uint64_t)v3366 << 3) + 32);
        if (v3366 != 0) {
            memcpy(v3369, v3367, (uint32_t)v3366 << 3);
        }
        if (v3367 != NULL) {
            sub_144d9c130(((uint64_t)(v3367)));
        }
        v3365->f0xf0a_16 = v3366 + 4;
        v3365->f0xf00_64 = (uint64_t)v3369;
        v3368 = v3365->f0xf08_16;
    }
    v3370 = *(uint64_u *)&local_1f60[128];
    v3365->f0xf08_16 = v3368 + 1;
    *(uint64_u *)(((char *)(v3369)) + ((uint64_t)(uint16_t)v3368 << 3)) = v3370;
    v3364->f0xf6_8 = 1;
    *(ptr_u *)local_19e0 = local_1f60;
    *(ptr_u *)&local_19e0[8] = (void *)sub_140f2e3e0;
    *(ptr_u *)&local_19e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_19e0[24] = (void *)sub_140004380;
    v3371 = (struct s_141c86590_16 *)sub_141c86590(local_19e0, 0x771c4d9, 0);
    v3372 = ((struct s_141f28180_1257 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v3362 - 1) << 3))));
    v3373 = (struct s_141f28180_1259 *)sub_144f2e340(((void *)(*(uint64_u *)(v3372->f0x80_64 + 32))), v3372->f0x88_32);
    v3374 = v3373->f0xf08_16;
    v3375 = (void *)v3373->f0xf00_64;
    if (v3374 != v3373->f0xf0a_16) {
        v3376 = v3374;
        v3377 = v3375;
    } else {
        v3377 = (void *)sub_144d9c140(8, ((uint64_t)v3374 << 3) + 32);
        if (v3374 != 0) {
            memcpy(v3377, v3375, (uint32_t)v3374 << 3);
        }
        if (v3375 != NULL) {
            sub_144d9c130(((uint64_t)(v3375)));
        }
        v3373->f0xf0a_16 = v3374 + 4;
        v3373->f0xf00_64 = (uint64_t)v3377;
        v3376 = v3373->f0xf08_16;
    }
    v3373->f0xf08_16 = v3376 + 1;
    *(ptr_u *)(((char *)(v3377)) + ((uint64_t)(uint16_t)v3376 << 3)) = v3363;
    v3372->f0xf6_8 = 1;
    sub_1412ec180(90, 1, 0);
    v3378 = *(uint8_t *)&g_1493f35e0;
    v3379 = (struct class_146546b40 *)local_1f68;
    *(ptr_u *)local_1a00 = local_1f60;
    *(ptr_u *)&local_1a00[8] = (void *)sub_14060a3e0;
    *(ptr_u *)&local_1a00[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1a00[24] = (void *)sub_140004380;
    v3380 = (struct s_141c86590_16 *)sub_1421c3a50(v3378 << 3, local_1a00, ((struct s_1421c3a50_2 *)(((char *)((void *)v3379)) + 0x2d88)), 0x7a44405a);
    v3381 = ((struct s_141f28180_1260 *)(*(ptr_u *)(v3379->f0x40_64 + ((uint64_t)(v3379->f0x3c_32 - 1) << 3))));
    v3381->f0xd8_32 = v3381->f0xd8_32 | 0x8000;
    v3382 = (struct s_141f28180_1262 *)sub_144f2e340(((void *)(*(uint64_u *)(v3381->f0x80_64 + 32))), v3381->f0x88_32);
    v3383 = v3382->f0xf08_16;
    v3384 = (void *)v3382->f0xf00_64;
    if (v3383 != v3382->f0xf0a_16) {
        v3385 = v3383;
        v3386 = v3384;
    } else {
        v3386 = (void *)sub_144d9c140(8, ((uint64_t)v3383 << 3) + 32);
        if (v3383 != 0) {
            memcpy(v3386, v3384, (uint32_t)v3383 << 3);
        }
        if (v3384 != NULL) {
            sub_144d9c130(((uint64_t)(v3384)));
        }
        v3382->f0xf0a_16 = v3383 + 4;
        v3382->f0xf00_64 = (uint64_t)v3386;
        v3385 = v3382->f0xf08_16;
    }
    v3382->f0xf08_16 = v3385 + 1;
    *(ptr_u *)(((char *)(v3386)) + ((uint64_t)(uint16_t)v3385 << 3)) = v3371;
    v3381->f0xf6_8 = 1;
    *(ptr_u *)local_1a20 = local_1f60;
    *(ptr_u *)&local_1a20[8] = (void *)sub_1408b9290;
    *(ptr_u *)&local_1a20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a20[24] = (void *)sub_140004380;
    v3387 = (struct s_141c86590_16 *)sub_141c86590(local_1a20, 0x7eabb37c, 0);
    v3388 = ((struct s_141f28180_1263 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v3388->f0xd8_32 = v3388->f0xd8_32 | 0x8000;
    v3389 = (struct s_141f28180_1265 *)sub_144f2e340(((void *)(*(uint64_u *)(v3388->f0x80_64 + 32))), v3388->f0x88_32);
    v3390 = v3389->f0xf08_16;
    v3391 = (void *)v3389->f0xf00_64;
    if (v3390 != v3389->f0xf0a_16) {
        v3392 = v3390;
        v3393 = v3391;
    } else {
        v3393 = (void *)sub_144d9c140(8, ((uint64_t)v3390 << 3) + 32);
        if (v3390 != 0) {
            memcpy(v3393, v3391, (uint32_t)v3390 << 3);
        }
        if (v3391 != NULL) {
            sub_144d9c130(((uint64_t)(v3391)));
        }
        v3389->f0xf0a_16 = v3390 + 4;
        v3389->f0xf00_64 = (uint64_t)v3393;
        v3392 = v3389->f0xf08_16;
    }
    v3389->f0xf08_16 = v3392 + 1;
    *(ptr_u *)(((char *)(v3393)) + ((uint64_t)(uint16_t)v3392 << 3)) = v3380;
    v3388->f0xf6_8 = 1;
    *(ptr_u *)local_1a40 = local_1f60;
    *(ptr_u *)&local_1a40[8] = (void *)sub_14008deb0;
    *(ptr_u *)&local_1a40[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a40[24] = (void *)sub_140004380;
    v3394 = (struct s_141c86590_16 *)sub_141c86590(local_1a40, 0x3a28083a, 0);
    v3395 = (void *)local_1f70;
    v3396 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[200] = v3394;
    v3397 = *(uint32_u *)v3395 - 1;
    v3398 = ((struct s_141f28180_1266 *)(*(ptr_u *)(*(uint64_u *)v3396 + (v3397 << 3))));
    v3398->f0xd8_32 = v3398->f0xd8_32 | 0x8400;
    v3399 = (struct s_141f28180_1268 *)sub_144f2e340(((void *)(*(uint64_u *)(v3398->f0x80_64 + 32))), v3398->f0x88_32);
    v3400 = v3399->f0xf08_16;
    v3401 = (void *)v3399->f0xf00_64;
    if (v3400 != v3399->f0xf0a_16) {
        v3402 = v3400;
        v3403 = v3401;
    } else {
        v3403 = (void *)sub_144d9c140(8, ((uint64_t)v3400 << 3) + 32);
        if (v3400 != 0) {
            memcpy(v3403, v3401, (uint32_t)v3400 << 3);
        }
        if (v3401 != NULL) {
            sub_144d9c130(((uint64_t)(v3401)));
        }
        v3404 = (void *)local_1f70;
        v3399->f0xf0a_16 = v3400 + 4;
        v3399->f0xf00_64 = (uint64_t)v3403;
        v3402 = v3399->f0xf08_16;
        v3397 = *(uint32_u *)v3404 - 1;
    }
    v3405 = *(uint64_u *)&local_1f60[32];
    v3399->f0xf08_16 = v3402 + 1;
    *(uint64_u *)(((char *)(v3403)) + ((uint64_t)(uint16_t)v3402 << 3)) = v3405;
    v3406 = (void *)local_1f78;
    v3398->f0xf6_8 = 1;
    v3407 = ((struct s_141f28180_1269 *)(*(ptr_u *)(*(uint64_u *)v3406 + (v3397 << 3))));
    v3408 = (struct s_141f28180_1271 *)sub_144f2e340(((void *)(*(uint64_u *)(v3407->f0x80_64 + 32))), v3407->f0x88_32);
    v3409 = v3408->f0xf08_16;
    v3410 = (void *)v3408->f0xf00_64;
    if (v3409 != v3408->f0xf0a_16) {
        v3411 = v3409;
        v3412 = v3410;
    } else {
        v3412 = (void *)sub_144d9c140(8, ((uint64_t)v3409 << 3) + 32);
        if (v3409 != 0) {
            memcpy(v3412, v3410, (uint32_t)v3409 << 3);
        }
        if (v3410 != NULL) {
            sub_144d9c130(((uint64_t)(v3410)));
        }
        v3413 = (void *)local_1f70;
        v3408->f0xf0a_16 = v3409 + 4;
        v3408->f0xf00_64 = (uint64_t)v3412;
        v3411 = v3408->f0xf08_16;
        v3397 = *(uint32_u *)v3413 - 1;
    }
    v3414 = *(uint64_u *)&local_1f60[72];
    v3408->f0xf08_16 = v3411 + 1;
    *(uint64_u *)(((char *)(v3412)) + ((uint64_t)(uint16_t)v3411 << 3)) = v3414;
    v3415 = (void *)local_1f78;
    v3407->f0xf6_8 = 1;
    v3416 = ((struct s_141f28180_1272 *)(*(ptr_u *)(*(uint64_u *)v3415 + (v3397 << 3))));
    v3417 = (struct s_141f28180_1274 *)sub_144f2e340(((void *)(*(uint64_u *)(v3416->f0x80_64 + 32))), v3416->f0x88_32);
    v3418 = v3417->f0xf08_16;
    v3419 = (void *)v3417->f0xf00_64;
    if (v3418 != v3417->f0xf0a_16) {
        v3420 = v3418;
        v3421 = v3419;
    } else {
        v3421 = (void *)sub_144d9c140(8, ((uint64_t)v3418 << 3) + 32);
        if (v3418 != 0) {
            memcpy(v3421, v3419, (uint32_t)v3418 << 3);
        }
        if (v3419 != NULL) {
            sub_144d9c130(((uint64_t)(v3419)));
        }
        v3422 = (void *)local_1f70;
        v3417->f0xf0a_16 = v3418 + 4;
        v3417->f0xf00_64 = (uint64_t)v3421;
        v3420 = v3417->f0xf08_16;
        v3397 = *(uint32_u *)v3422 - 1;
    }
    v3423 = *(uint64_u *)&local_1f60[48];
    v3417->f0xf08_16 = v3420 + 1;
    *(uint64_u *)(((char *)(v3421)) + ((uint64_t)(uint16_t)v3420 << 3)) = v3423;
    v3424 = (void *)local_1f78;
    v3416->f0xf6_8 = 1;
    v3425 = ((struct s_141f28180_1275 *)(*(ptr_u *)(*(uint64_u *)v3424 + (v3397 << 3))));
    v3426 = (struct s_141f28180_1277 *)sub_144f2e340(((void *)(*(uint64_u *)(v3425->f0x80_64 + 32))), v3425->f0x88_32);
    v3427 = v3426->f0xf08_16;
    v3428 = (void *)v3426->f0xf00_64;
    if (v3427 != v3426->f0xf0a_16) {
        v3429 = v3427;
        v3430 = v3428;
    } else {
        v3430 = (void *)sub_144d9c140(8, ((uint64_t)v3427 << 3) + 32);
        if (v3427 != 0) {
            memcpy(v3430, v3428, (uint32_t)v3427 << 3);
        }
        if (v3428 != NULL) {
            sub_144d9c130(((uint64_t)(v3428)));
        }
        v3431 = (void *)local_1f70;
        v3426->f0xf0a_16 = v3427 + 4;
        v3426->f0xf00_64 = (uint64_t)v3430;
        v3429 = v3426->f0xf08_16;
        v3397 = *(uint32_u *)v3431 - 1;
    }
    v3432 = *(uint64_u *)&local_1f60[144];
    v3426->f0xf08_16 = v3429 + 1;
    *(uint64_u *)(((char *)(v3430)) + ((uint64_t)(uint16_t)v3429 << 3)) = v3432;
    v3433 = (void *)local_1f78;
    v3425->f0xf6_8 = 1;
    v3434 = ((struct s_141f28180_1278 *)(*(ptr_u *)(*(uint64_u *)v3433 + (v3397 << 3))));
    v3435 = (struct s_141f28180_1280 *)sub_144f2e340(((void *)(*(uint64_u *)(v3434->f0x80_64 + 32))), v3434->f0x88_32);
    v3436 = v3435->f0xf08_16;
    v3437 = (void *)v3435->f0xf00_64;
    if (v3436 != v3435->f0xf0a_16) {
        v3438 = v3436;
        v3439 = v3437;
    } else {
        v3439 = (void *)sub_144d9c140(8, ((uint64_t)v3436 << 3) + 32);
        if (v3436 != 0) {
            memcpy(v3439, v3437, (uint32_t)v3436 << 3);
        }
        if (v3437 != NULL) {
            sub_144d9c130(((uint64_t)(v3437)));
        }
        v3440 = (void *)local_1f70;
        v3435->f0xf0a_16 = v3436 + 4;
        v3435->f0xf00_64 = (uint64_t)v3439;
        v3438 = v3435->f0xf08_16;
        v3397 = *(uint32_u *)v3440 - 1;
    }
    v3441 = *(uint64_u *)&local_1f60[128];
    v3435->f0xf08_16 = v3438 + 1;
    *(uint64_u *)(((char *)(v3439)) + ((uint64_t)(uint16_t)v3438 << 3)) = v3441;
    v3442 = (void *)local_1f78;
    v3434->f0xf6_8 = 1;
    v3443 = ((struct s_141f28180_1281 *)(*(ptr_u *)(*(uint64_u *)v3442 + (v3397 << 3))));
    v3444 = (struct s_141f28180_1283 *)sub_144f2e340(((void *)(*(uint64_u *)(v3443->f0x80_64 + 32))), v3443->f0x88_32);
    v3445 = v3444->f0xf08_16;
    v3446 = (void *)v3444->f0xf00_64;
    v3447 = (struct class_146546b40 *)local_1f68;
    if (v3445 != v3444->f0xf0a_16) {
        v3448 = v3445;
        v3449 = v3446;
    } else {
        v3449 = (void *)sub_144d9c140(8, ((uint64_t)v3445 << 3) + 32);
        if (v3445 != 0) {
            memcpy(v3449, v3446, (uint32_t)v3445 << 3);
        }
        if (v3446 != NULL) {
            sub_144d9c130(((uint64_t)(v3446)));
        }
        v3444->f0xf0a_16 = v3445 + 4;
        v3444->f0xf00_64 = (uint64_t)v3449;
        v3448 = v3444->f0xf08_16;
    }
    v3444->f0xf08_16 = v3448 + 1;
    *(ptr_u *)(((char *)(v3449)) + ((uint64_t)(uint16_t)v3448 << 3)) = v3387;
    v3443->f0xf6_8 = 1;
    v3450 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_1a60 = local_1f60;
    *(ptr_u *)&local_1a60[8] = (void *)sub_140229330;
    *(ptr_u *)&local_1a60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1a60[24] = (void *)sub_140004380;
    v3451 = (struct s_141c86590_16 *)sub_1421c3a50(v3450 << 3, local_1a60, ((struct s_1421c3a50_2 *)(((char *)((void *)v3447)) + 0x2e48)), 0xa91d95b);
    v3452 = ((struct s_141f28180_1284 *)(*(ptr_u *)(v3447->f0x40_64 + ((uint64_t)(v3447->f0x3c_32 - 1) << 3))));
    v3452->f0xd8_32 = v3452->f0xd8_32 | 0x400;
    v3453 = (struct s_141f28180_1286 *)sub_144f2e340(((void *)(*(uint64_u *)(v3452->f0x80_64 + 32))), v3452->f0x88_32);
    v3454 = v3453->f0xf08_16;
    v3455 = (void *)v3453->f0xf00_64;
    if (v3454 != v3453->f0xf0a_16) {
        v3456 = v3454;
        v3457 = v3455;
        v3458 = (void *)local_1f70;
    } else {
        v3457 = (void *)sub_144d9c140(8, ((uint64_t)v3454 << 3) + 32);
        v3458 = (void *)local_1f70;
        if (v3454 != 0) {
            memcpy(v3457, v3455, (uint32_t)v3454 << 3);
        }
        if (v3455 != NULL) {
            sub_144d9c130(((uint64_t)(v3455)));
        }
        v3453->f0xf0a_16 = v3454 + 4;
        v3453->f0xf00_64 = (uint64_t)v3457;
        v3456 = v3453->f0xf08_16;
    }
    v3459 = *(uint64_u *)&local_1f60[200];
    v3453->f0xf08_16 = v3456 + 1;
    *(uint64_u *)(((char *)(v3457)) + ((uint64_t)(uint16_t)v3456 << 3)) = v3459;
    v3452->f0xf6_8 = 1;
    sub_1412ec180(91, 0, 0);
    sub_1412ec180(90, 1, 0);
    sub_1412ec180(47, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(57, 1, 0);
    sub_1412ec180(12, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(82, 1, 0);
    sub_1412ec180(116, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(218, 1, 0);
    sub_1412ec180(257, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(305, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(312, 1, 0);
    sub_1412ec180(341, 1, 0);
    sub_1412ec180(254, 1, 0);
    sub_1412ec180(319, 1, 0);
    *(ptr_u *)local_1a80 = local_1f60;
    *(ptr_u *)&local_1a80[8] = (void *)sub_140669640;
    *(ptr_u *)&local_1a80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a80[24] = (void *)sub_140004380;
    v3460 = (struct s_141c86590_16 *)sub_141c86590(local_1a80, 0x20ad4508, 0);
    v3461 = ((struct s_141f28180_1287 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v3458 - 1) << 3))));
    v3462 = (struct s_141f28180_1289 *)sub_144f2e340(((void *)(*(uint64_u *)(v3461->f0x80_64 + 32))), v3461->f0x88_32);
    v3463 = v3462->f0xf08_16;
    v3464 = (void *)v3462->f0xf00_64;
    *(ptr_u *)&local_1f60[288] = v3460;
    if (v3463 != v3462->f0xf0a_16) {
        v3465 = v3463;
        v3466 = v3464;
    } else {
        v3466 = (void *)sub_144d9c140(8, ((uint64_t)v3463 << 3) + 32);
        if (v3463 != 0) {
            memcpy(v3466, v3464, (uint32_t)v3463 << 3);
        }
        if (v3464 != NULL) {
            sub_144d9c130(((uint64_t)(v3464)));
        }
        v3462->f0xf0a_16 = v3463 + 4;
        v3462->f0xf00_64 = (uint64_t)v3466;
        v3465 = v3462->f0xf08_16;
    }
    *(ptr_u *)&local_1f60[264] = v3451;
    v3462->f0xf08_16 = v3465 + 1;
    *(ptr_u *)(((char *)(v3466)) + ((uint64_t)(uint16_t)v3465 << 3)) = v3451;
    v3461->f0xf6_8 = 1;
    sub_1412ec180(47, 1, 0);
    *(ptr_u *)local_1aa0 = local_1f60;
    *(ptr_u *)&local_1aa0[8] = (void *)sub_141116f00;
    *(ptr_u *)&local_1aa0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1aa0[24] = (void *)sub_140004380;
    v3467 = (struct s_141c86590_16 *)sub_141c86590(local_1aa0, 0xbec98487, 0);
    v3468 = (void *)local_1f70;
    v3469 = (void *)local_1f78;
    *(ptr_u *)&local_1f60[128] = v3467;
    v3470 = *(uint32_u *)v3468 - 1;
    v3471 = ((struct s_141f28180_1290 *)(*(ptr_u *)(*(uint64_u *)v3469 + (v3470 << 3))));
    v3472 = (struct s_141f28180_1292 *)sub_144f2e340(((void *)(*(uint64_u *)(v3471->f0x80_64 + 32))), v3471->f0x88_32);
    v3473 = v3472->f0xf08_16;
    v3474 = (void *)v3472->f0xf00_64;
    if (v3473 != v3472->f0xf0a_16) {
        v3475 = v3473;
        v3476 = v3474;
    } else {
        v3476 = (void *)sub_144d9c140(8, ((uint64_t)v3473 << 3) + 32);
        if (v3473 != 0) {
            memcpy(v3476, v3474, (uint32_t)v3473 << 3);
        }
        if (v3474 != NULL) {
            sub_144d9c130(((uint64_t)(v3474)));
        }
        v3477 = (void *)local_1f70;
        v3472->f0xf0a_16 = v3473 + 4;
        v3472->f0xf00_64 = (uint64_t)v3476;
        v3475 = v3472->f0xf08_16;
        v3470 = *(uint32_u *)v3477 - 1;
    }
    v3478 = *(uint64_u *)&local_1f60[120];
    v3472->f0xf08_16 = v3475 + 1;
    *(uint64_u *)(((char *)(v3476)) + ((uint64_t)(uint16_t)v3475 << 3)) = v3478;
    v3479 = (struct class_146546b40 *)local_1f68;
    v3471->f0xf6_8 = 1;
    v3480 = *(ptr_u *)(v3479->f0x40_64 + (v3470 << 3));
    *(uint8_t *)(((char *)(v3480)) + 115) = 1;
    v3481 = ((char *)(v3480)) + 217;
    *(uint8_t *)v3481 = *(uint8_t *)v3481 | 0x80;
    v3482 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_1ac0 = local_1f60;
    *(ptr_u *)&local_1ac0[8] = (void *)sub_140073460;
    *(ptr_u *)&local_1ac0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1ac0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1f60[120] = ((uint64_u)(sub_1421c3a50(v3482 << 3, local_1ac0, ((struct s_1421c3a50_2 *)(((char *)((void *)v3479)) + 9736)), 0xe4dcc24d)));
    v3483 = *(uint64_u *)(v3479->f0x40_64 + ((uint64_t)(v3479->f0x3c_32 - 1) << 3)) + 232;
    v3484 = ((struct s_141f28180_1294 *)(*(ptr_u *)v3483));
    if (v3484 != NULL) {
        v3485 = v3484->f0x60_64;
        if (v3485 != 0) {
            ((fn_t)v3485)(((uint64_t)v3484 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3484, 104);
    }
    v3486 = (struct s_141f28180_1294 *)sub_144f97130(104);
    if (v3486 != NULL) {
        v3486->f0x50_64 = (uint64_t)sub_143d76730;
        v3486->f0x58_64 = (uint64_t)sub_145955790;
        v3486->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v3483 = v3486;
    v3487 = ((struct s_141f28180_1295 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v3487->f0x73_8 = 1;
    v3487->f0xd9_8 = v3487->f0xd9_8 | 0x80;
    v3488 = (struct s_141f28180_1297 *)sub_144f2e340(((void *)(*(uint64_u *)(v3487->f0x80_64 + 32))), v3487->f0x88_32);
    v3489 = v3488->f0xf08_16;
    v3490 = (void *)v3488->f0xf00_64;
    if (v3489 != v3488->f0xf0a_16) {
        v3491 = v3489;
        v3492 = v3490;
    } else {
        v3492 = (void *)sub_144d9c140(8, ((uint64_t)v3489 << 3) + 32);
        if (v3489 != 0) {
            memcpy(v3492, v3490, (uint32_t)v3489 << 3);
        }
        if (v3490 != NULL) {
            sub_144d9c130(((uint64_t)(v3490)));
        }
        v3488->f0xf0a_16 = v3489 + 4;
        v3488->f0xf00_64 = (uint64_t)v3492;
        v3491 = v3488->f0xf08_16;
    }
    v3493 = *(uint64_u *)&local_1f60[128];
    v3488->f0xf08_16 = v3491 + 1;
    *(uint64_u *)(((char *)(v3492)) + ((uint64_t)(uint16_t)v3491 << 3)) = v3493;
    v3487->f0xf6_8 = 1;
    v3494 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_1ae0 = local_1f60;
    *(ptr_u *)&local_1ae0[8] = (void *)sub_143d768c0;
    *(ptr_u *)&local_1ae0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1ae0[24] = (void *)sub_140004380;
    v3495 = (struct s_141c86590_16 *)sub_1421c3a50(v3494 << 3, local_1ae0, ((struct s_1421c3a50_2 *)(((char *)((void *)v3479)) + 9928)), 0x96a6b54f);
    v3496 = *(uint64_u *)(v3479->f0x40_64 + ((uint64_t)(v3479->f0x3c_32 - 1) << 3)) + 232;
    v3497 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v3496));
    if (v3497 != NULL) {
        v3498 = v3497->f0x60_64;
        if (v3498 != 0) {
            ((fn_t)v3498)(((uint64_t)v3497 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3497, 104);
    }
    v3499 = (struct s_141f28180_1299 *)sub_144f97130(104);
    if (v3499 != NULL) {
        v3499->f0x50_64 = (uint64_t)sub_143d76730;
        v3499->f0x58_64 = (uint64_t)sub_140004380;
        v3499->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v3496 = v3499;
    v3500 = ((struct s_141f28180_1300 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v3500->f0x73_8 = 1;
    v3500->f0xd9_8 = v3500->f0xd9_8 | 0x80;
    v3501 = (struct s_141f28180_1302 *)sub_144f2e340(((void *)(*(uint64_u *)(v3500->f0x80_64 + 32))), v3500->f0x88_32);
    v3502 = v3501->f0xf08_16;
    v3503 = (void *)v3501->f0xf00_64;
    if (v3502 != v3501->f0xf0a_16) {
        v3504 = v3502;
        v3505 = v3503;
    } else {
        v3505 = (void *)sub_144d9c140(8, ((uint64_t)v3502 << 3) + 32);
        if (v3502 != 0) {
            memcpy(v3505, v3503, (uint32_t)v3502 << 3);
        }
        if (v3503 != NULL) {
            sub_144d9c130(((uint64_t)(v3503)));
        }
        v3501->f0xf0a_16 = v3502 + 4;
        v3501->f0xf00_64 = (uint64_t)v3505;
        v3504 = v3501->f0xf08_16;
    }
    v3506 = *(uint64_u *)&local_1f60[128];
    v3501->f0xf08_16 = v3504 + 1;
    *(uint64_u *)(((char *)(v3505)) + ((uint64_t)(uint16_t)v3504 << 3)) = v3506;
    v3500->f0xf6_8 = 1;
    *(uint32_u *)local_1e00 = (uint32_t)*(uint8_t *)&g_1493f35e0 << 3;
    *(ptr_u *)&local_1e00[8] = ((char *)((void *)v3479)) + 0x2788;
    *(ptr_u *)&local_1e00[16] = (void *)sub_1420356a0;
    *(ptr_u *)local_1f60 = local_1e00;
    *(ptr_u *)&local_1f60[8] = (void *)sub_143d768d0;
    *(ptr_u *)&local_1f60[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_1f60[24] = (void *)sub_140004380;
    v3507 = (struct s_141c86590_16 *)sub_141c86590(local_1f60, 0xf64a9914, 0);
    v3508 = v3479->f0x27c8_64;
    v3509 = (void *)(((uint64_t)v3479 + 0x2797) & 0xfffffffffffffff0);
    if (v3508 != 0) {
        ((fn_t)v3508)(v3509);
    }
    if (v3509 != NULL) {
        *(ptr_u *)v3509 = local_1e00;
        *(ptr_u *)(((char *)(v3509)) + 8) = (void *)sub_143d76920;
        *(ptr_u *)(((char *)(v3509)) + 16) = (void *)sub_140004380;
        *(ptr_u *)(((char *)(v3509)) + 24) = (void *)sub_140004380;
    }
    v3479->f0x27b8_64 = (uint64_t)sub_145129810;
    v3479->f0x27c0_64 = (uint64_t)sub_1403a85f0;
    v3479->f0x27c8_64 = (uint64_t)sub_140004380;
    v3479->f0x2830_64 = ((uint64_t)(sub_1412ec210()));
    v3479->f0x2838_64 = (uint64_t)v3507;
    v3510 = ((struct s_141f28180_1303 *)(*(ptr_u *)(v3479->f0x40_64 + ((uint64_t)(v3479->f0x3c_32 - 1) << 3))));
    v3511 = (struct s_141f28180_1305 *)sub_144f2e340(((void *)(*(uint64_u *)(v3510->f0x80_64 + 32))), v3510->f0x88_32);
    v3512 = v3511->f0xf08_16;
    v3513 = (void *)v3511->f0xf00_64;
    if (v3512 != v3511->f0xf0a_16) {
        v3514 = v3512;
        v3515 = v3513;
    } else {
        v3515 = (void *)sub_144d9c140(8, ((uint64_t)v3512 << 3) + 32);
        if (v3512 != 0) {
            memcpy(v3515, v3513, (uint32_t)v3512 << 3);
        }
        if (v3513 != NULL) {
            sub_144d9c130(((uint64_t)(v3513)));
        }
        v3511->f0xf0a_16 = v3512 + 4;
        v3511->f0xf00_64 = (uint64_t)v3515;
        v3514 = v3511->f0xf08_16;
    }
    v3516 = *(uint64_u *)&local_1f60[328];
    v3511->f0xf08_16 = v3514 + 1;
    *(uint64_u *)(((char *)(v3515)) + ((uint64_t)(uint16_t)v3514 << 3)) = v3516;
    v3510->f0xf6_8 = 1;
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(12, 1, 0);
    v3517 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_1b00 = local_1f60;
    *(ptr_u *)&local_1b00[8] = (void *)sub_14004bd50;
    *(ptr_u *)&local_1b00[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1b00[24] = (void *)sub_140004380;
    sub_1421c3a50(v3517 << 3, local_1b00, ((struct s_1421c3a50_2 *)(((char *)((void *)v3479)) + 0x2848)), 0xf0e04bf3);
    v3518 = v3479->f0x3c_32 - 1;
    v3519 = ((struct s_141f28180_1306 *)(*(ptr_u *)(v3479->f0x40_64 + (v3518 << 3))));
    v3520 = (struct s_141f28180_1308 *)sub_144f2e340(((void *)(*(uint64_u *)(v3519->f0x80_64 + 32))), v3519->f0x88_32);
    v3521 = v3520->f0xf08_16;
    v3522 = (void *)v3520->f0xf00_64;
    if (v3521 != v3520->f0xf0a_16) {
        v3523 = v3521;
        v3524 = v3522;
    } else {
        v3524 = (void *)sub_144d9c140(8, ((uint64_t)v3521 << 3) + 32);
        if (v3521 != 0) {
            memcpy(v3524, v3522, (uint32_t)v3521 << 3);
        }
        if (v3522 != NULL) {
            sub_144d9c130(((uint64_t)(v3522)));
        }
        v3525 = (void *)local_1f70;
        v3520->f0xf0a_16 = v3521 + 4;
        v3520->f0xf00_64 = (uint64_t)v3524;
        v3523 = v3520->f0xf08_16;
        v3518 = *(uint32_u *)v3525 - 1;
    }
    v3526 = *(uint64_u *)&local_1f60[40];
    v3520->f0xf08_16 = v3523 + 1;
    *(uint64_u *)(((char *)(v3524)) + ((uint64_t)(uint16_t)v3523 << 3)) = v3526;
    v3527 = (void *)local_1f78;
    v3519->f0xf6_8 = 1;
    v3528 = ((struct s_141f28180_1309 *)(*(ptr_u *)(*(uint64_u *)v3527 + (v3518 << 3))));
    v3529 = (struct s_141f28180_1311 *)sub_144f2e340(((void *)(*(uint64_u *)(v3528->f0x80_64 + 32))), v3528->f0x88_32);
    v3530 = v3529->f0xf08_16;
    v3531 = (void *)v3529->f0xf00_64;
    if (v3530 != v3529->f0xf0a_16) {
        v3532 = v3530;
        v3533 = v3531;
    } else {
        v3533 = (void *)sub_144d9c140(8, ((uint64_t)v3530 << 3) + 32);
        if (v3530 != 0) {
            memcpy(v3533, v3531, (uint32_t)v3530 << 3);
        }
        if (v3531 != NULL) {
            sub_144d9c130(((uint64_t)(v3531)));
        }
        v3534 = (void *)local_1f70;
        v3529->f0xf0a_16 = v3530 + 4;
        v3529->f0xf00_64 = (uint64_t)v3533;
        v3532 = v3529->f0xf08_16;
        v3518 = *(uint32_u *)v3534 - 1;
    }
    v3535 = *(uint64_u *)&local_1f60[160];
    v3529->f0xf08_16 = v3532 + 1;
    *(uint64_u *)(((char *)(v3533)) + ((uint64_t)(uint16_t)v3532 << 3)) = v3535;
    v3536 = (void *)local_1f78;
    v3528->f0xf6_8 = 1;
    v3537 = ((struct s_141f28180_1312 *)(*(ptr_u *)(*(uint64_u *)v3536 + (v3518 << 3))));
    v3538 = (struct s_141f28180_1314 *)sub_144f2e340(((void *)(*(uint64_u *)(v3537->f0x80_64 + 32))), v3537->f0x88_32);
    v3539 = v3538->f0xf08_16;
    v3540 = (void *)v3538->f0xf00_64;
    if (v3539 != v3538->f0xf0a_16) {
        v3541 = v3539;
        v3542 = v3540;
    } else {
        v3542 = (void *)sub_144d9c140(8, ((uint64_t)v3539 << 3) + 32);
        if (v3539 != 0) {
            memcpy(v3542, v3540, (uint32_t)v3539 << 3);
        }
        if (v3540 != NULL) {
            sub_144d9c130(((uint64_t)(v3540)));
        }
        v3543 = (void *)local_1f70;
        v3538->f0xf0a_16 = v3539 + 4;
        v3538->f0xf00_64 = (uint64_t)v3542;
        v3541 = v3538->f0xf08_16;
        v3518 = *(uint32_u *)v3543 - 1;
    }
    v3544 = (void *)local_1f78;
    v3538->f0xf08_16 = v3541 + 1;
    *(ptr_u *)(((char *)(v3542)) + ((uint64_t)(uint16_t)v3541 << 3)) = v3495;
    v3537->f0xf6_8 = 1;
    v3545 = ((struct s_141f28180_1315 *)(*(ptr_u *)(*(uint64_u *)v3544 + (v3518 << 3))));
    v3546 = (struct s_141f28180_1317 *)sub_144f2e340(((void *)(*(uint64_u *)(v3545->f0x80_64 + 32))), v3545->f0x88_32);
    v3547 = v3546->f0xf08_16;
    v3548 = (void *)v3546->f0xf00_64;
    v3549 = (struct class_146546b40 *)local_1f68;
    if (v3547 != v3546->f0xf0a_16) {
        v3550 = v3547;
        v3551 = v3548;
    } else {
        v3551 = (void *)sub_144d9c140(8, ((uint64_t)v3547 << 3) + 32);
        if (v3547 != 0) {
            memcpy(v3551, v3548, (uint32_t)v3547 << 3);
        }
        if (v3548 != NULL) {
            sub_144d9c130(((uint64_t)(v3548)));
        }
        v3552 = (void *)local_1f70;
        v3546->f0xf0a_16 = v3547 + 4;
        v3546->f0xf00_64 = (uint64_t)v3551;
        v3550 = v3546->f0xf08_16;
        v3518 = *(uint32_u *)v3552 - 1;
    }
    v3553 = *(uint64_u *)&local_1f60[80];
    v3546->f0xf08_16 = v3550 + 1;
    *(uint64_u *)(((char *)(v3551)) + ((uint64_t)(uint16_t)v3550 << 3)) = v3553;
    v3554 = (void *)local_1f78;
    v3545->f0xf6_8 = 1;
    v3555 = ((struct s_141f28180_1318 *)(*(ptr_u *)(*(uint64_u *)v3554 + (v3518 << 3))));
    v3556 = (struct s_141f28180_1320 *)sub_144f2e340(((void *)(*(uint64_u *)(v3555->f0x80_64 + 32))), v3555->f0x88_32);
    v3557 = v3556->f0xf08_16;
    v3558 = (void *)v3556->f0xf00_64;
    if (v3557 != v3556->f0xf0a_16) {
        v3559 = v3557;
        v3560 = v3558;
    } else {
        v3560 = (void *)sub_144d9c140(8, ((uint64_t)v3557 << 3) + 32);
        if (v3557 != 0) {
            memcpy(v3560, v3558, (uint32_t)v3557 << 3);
        }
        if (v3558 != NULL) {
            sub_144d9c130(((uint64_t)(v3558)));
        }
        v3556->f0xf0a_16 = v3557 + 4;
        v3556->f0xf00_64 = (uint64_t)v3560;
        v3559 = v3556->f0xf08_16;
    }
    v3561 = *(uint64_u *)&local_1f60[56];
    v3556->f0xf08_16 = v3559 + 1;
    *(uint64_u *)(((char *)(v3560)) + ((uint64_t)(uint16_t)v3559 << 3)) = v3561;
    v3555->f0xf6_8 = 1;
    v3562 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_1b20 = local_1f60;
    *(ptr_u *)&local_1b20[8] = (void *)sub_143d76930;
    *(ptr_u *)&local_1b20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1b20[24] = (void *)sub_140004380;
    v3563 = (struct s_141c86590_16 *)sub_1421c3a50(v3562 << 3, local_1b20, ((struct s_1421c3a50_2 *)(((char *)((void *)v3549)) + 0x2908)), 0xf17273a2);
    v3564 = v3549->f0x3c_32 - 1;
    v3565 = ((struct s_141f28180_1321 *)(*(ptr_u *)(v3549->f0x40_64 + (v3564 << 3))));
    v3565->f0xd8_32 = v3565->f0xd8_32 | 0x8000;
    v3566 = (struct s_141f28180_1323 *)sub_144f2e340(((void *)(*(uint64_u *)(v3565->f0x80_64 + 32))), v3565->f0x88_32);
    v3567 = v3566->f0xf08_16;
    v3568 = (void *)v3566->f0xf00_64;
    if (v3567 != v3566->f0xf0a_16) {
        v3569 = v3567;
        v3570 = v3568;
    } else {
        v3570 = (void *)sub_144d9c140(8, ((uint64_t)v3567 << 3) + 32);
        if (v3567 != 0) {
            memcpy(v3570, v3568, (uint32_t)v3567 << 3);
        }
        if (v3568 != NULL) {
            sub_144d9c130(((uint64_t)(v3568)));
        }
        v3571 = (void *)local_1f70;
        v3566->f0xf0a_16 = v3567 + 4;
        v3566->f0xf00_64 = (uint64_t)v3570;
        v3569 = v3566->f0xf08_16;
        v3564 = *(uint32_u *)v3571 - 1;
    }
    v3572 = *(uint64_u *)&local_1f60[40];
    v3566->f0xf08_16 = v3569 + 1;
    *(uint64_u *)(((char *)(v3570)) + ((uint64_t)(uint16_t)v3569 << 3)) = v3572;
    v3573 = (void *)local_1f78;
    v3565->f0xf6_8 = 1;
    v3574 = ((struct s_141f28180_1324 *)(*(ptr_u *)(*(uint64_u *)v3573 + (v3564 << 3))));
    v3575 = (struct s_141f28180_1326 *)sub_144f2e340(((void *)(*(uint64_u *)(v3574->f0x80_64 + 32))), v3574->f0x88_32);
    v3576 = v3575->f0xf08_16;
    v3577 = (void *)v3575->f0xf00_64;
    if (v3576 != v3575->f0xf0a_16) {
        v3578 = v3576;
        v3579 = v3577;
    } else {
        v3579 = (void *)sub_144d9c140(8, ((uint64_t)v3576 << 3) + 32);
        if (v3576 != 0) {
            memcpy(v3579, v3577, (uint32_t)v3576 << 3);
        }
        if (v3577 != NULL) {
            sub_144d9c130(((uint64_t)(v3577)));
        }
        v3580 = (void *)local_1f70;
        v3575->f0xf0a_16 = v3576 + 4;
        v3575->f0xf00_64 = (uint64_t)v3579;
        v3578 = v3575->f0xf08_16;
        v3564 = *(uint32_u *)v3580 - 1;
    }
    v3581 = *(uint64_u *)&local_1f60[160];
    v3575->f0xf08_16 = v3578 + 1;
    *(uint64_u *)(((char *)(v3579)) + ((uint64_t)(uint16_t)v3578 << 3)) = v3581;
    v3582 = (void *)local_1f78;
    v3574->f0xf6_8 = 1;
    v3583 = ((struct s_141f28180_1327 *)(*(ptr_u *)(*(uint64_u *)v3582 + (v3564 << 3))));
    v3584 = (struct s_141f28180_1329 *)sub_144f2e340(((void *)(*(uint64_u *)(v3583->f0x80_64 + 32))), v3583->f0x88_32);
    v3585 = v3584->f0xf08_16;
    v3586 = (void *)v3584->f0xf00_64;
    if (v3585 != v3584->f0xf0a_16) {
        v3587 = v3585;
        v3588 = v3586;
    } else {
        v3588 = (void *)sub_144d9c140(8, ((uint64_t)v3585 << 3) + 32);
        if (v3585 != 0) {
            memcpy(v3588, v3586, (uint32_t)v3585 << 3);
        }
        if (v3586 != NULL) {
            sub_144d9c130(((uint64_t)(v3586)));
        }
        v3589 = (void *)local_1f70;
        v3584->f0xf0a_16 = v3585 + 4;
        v3584->f0xf00_64 = (uint64_t)v3588;
        v3587 = v3584->f0xf08_16;
        v3564 = *(uint32_u *)v3589 - 1;
    }
    v3590 = *(uint64_u *)&local_1f60[120];
    v3584->f0xf08_16 = v3587 + 1;
    *(uint64_u *)(((char *)(v3588)) + ((uint64_t)(uint16_t)v3587 << 3)) = v3590;
    v3591 = (void *)local_1f78;
    v3583->f0xf6_8 = 1;
    v3592 = ((struct s_141f28180_1330 *)(*(ptr_u *)(*(uint64_u *)v3591 + (v3564 << 3))));
    v3593 = (struct s_141f28180_1332 *)sub_144f2e340(((void *)(*(uint64_u *)(v3592->f0x80_64 + 32))), v3592->f0x88_32);
    v3594 = v3593->f0xf08_16;
    v3595 = (void *)v3593->f0xf00_64;
    if (v3594 != v3593->f0xf0a_16) {
        v3596 = v3594;
        v3597 = v3595;
    } else {
        v3597 = (void *)sub_144d9c140(8, ((uint64_t)v3594 << 3) + 32);
        if (v3594 != 0) {
            memcpy(v3597, v3595, (uint32_t)v3594 << 3);
        }
        if (v3595 != NULL) {
            sub_144d9c130(((uint64_t)(v3595)));
        }
        v3598 = (void *)local_1f70;
        v3593->f0xf0a_16 = v3594 + 4;
        v3593->f0xf00_64 = (uint64_t)v3597;
        v3596 = v3593->f0xf08_16;
        v3564 = *(uint32_u *)v3598 - 1;
    }
    v3599 = *(uint64_u *)&local_1f60[80];
    v3593->f0xf08_16 = v3596 + 1;
    *(uint64_u *)(((char *)(v3597)) + ((uint64_t)(uint16_t)v3596 << 3)) = v3599;
    v3600 = (void *)local_1f78;
    v3592->f0xf6_8 = 1;
    v3601 = ((struct s_141f28180_1333 *)(*(ptr_u *)(*(uint64_u *)v3600 + (v3564 << 3))));
    v3602 = (struct s_141f28180_1335 *)sub_144f2e340(((void *)(*(uint64_u *)(v3601->f0x80_64 + 32))), v3601->f0x88_32);
    v3603 = v3602->f0xf08_16;
    v3604 = (void *)v3602->f0xf00_64;
    v3605 = (struct class_146546b40 *)local_1f68;
    if (v3603 != v3602->f0xf0a_16) {
        v3606 = v3603;
        v3607 = v3604;
    } else {
        v3607 = (void *)sub_144d9c140(8, ((uint64_t)v3603 << 3) + 32);
        if (v3603 != 0) {
            memcpy(v3607, v3604, (uint32_t)v3603 << 3);
        }
        if (v3604 != NULL) {
            sub_144d9c130(((uint64_t)(v3604)));
        }
        v3602->f0xf0a_16 = v3603 + 4;
        v3602->f0xf00_64 = (uint64_t)v3607;
        v3606 = v3602->f0xf08_16;
    }
    v3608 = *(uint64_u *)&local_1f60[56];
    v3602->f0xf08_16 = v3606 + 1;
    *(uint64_u *)(((char *)(v3607)) + ((uint64_t)(uint16_t)v3606 << 3)) = v3608;
    v3601->f0xf6_8 = 1;
    *(ptr_u *)local_1b40 = local_1f60;
    *(ptr_u *)&local_1b40[8] = (void *)sub_143d76940;
    *(ptr_u *)&local_1b40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1b40[24] = (void *)sub_140004380;
    sub_141c86590(local_1b40, 0x5e6b9492, 0);
    v3609 = ((struct s_141f28180_1336 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v3610 = (struct s_141f28180_1338 *)sub_144f2e340(((void *)(*(uint64_u *)(v3609->f0x80_64 + 32))), v3609->f0x88_32);
    v3611 = v3610->f0xf08_16;
    v3612 = (void *)v3610->f0xf00_64;
    if (v3611 != v3610->f0xf0a_16) {
        v3613 = v3611;
        v3614 = v3612;
    } else {
        v3614 = (void *)sub_144d9c140(8, ((uint64_t)v3611 << 3) + 32);
        if (v3611 != 0) {
            memcpy(v3614, v3612, (uint32_t)v3611 << 3);
        }
        if (v3612 != NULL) {
            sub_144d9c130(((uint64_t)(v3612)));
        }
        v3610->f0xf0a_16 = v3611 + 4;
        v3610->f0xf00_64 = (uint64_t)v3614;
        v3613 = v3610->f0xf08_16;
    }
    v3610->f0xf08_16 = v3613 + 1;
    *(ptr_u *)(((char *)(v3614)) + ((uint64_t)(uint16_t)v3613 << 3)) = v3563;
    v3609->f0xf6_8 = 1;
    v3615 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_1b60 = local_1f60;
    *(ptr_u *)&local_1b60[8] = (void *)sub_140004200;
    *(ptr_u *)&local_1b60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1b60[24] = (void *)sub_140004380;
    sub_1421c3a50(v3615 << 3, local_1b60, ((struct s_1421c3a50_2 *)(((char *)((void *)v3605)) + 0x29c8)), 0x2ec6dc84);
    v3616 = *(uint64_u *)(v3605->f0x40_64 + ((uint64_t)(v3605->f0x3c_32 - 1) << 3)) + 232;
    v3617 = ((struct s_141ecb340_72 *)(*(ptr_u *)v3616));
    if (v3617 != NULL) {
        v3618 = v3617->f0x60_64;
        if (v3618 != 0) {
            ((fn_t)v3618)(((uint64_t)v3617 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3617, 104);
    }
    v3619 = (struct s_141f28180_1340 *)sub_144f97130(104);
    if (v3619 != NULL) {
        v3619->f0x50_64 = (uint64_t)sub_143d76730;
        v3619->f0x58_64 = (uint64_t)sub_140004380;
        v3619->f0x60_64 = (uint64_t)sub_140004380;
    }
    v3620 = (void *)local_1f70;
    v3621 = (void *)local_1f78;
    *(ptr_u *)v3616 = v3619;
    v3622 = *(uint32_u *)v3620 - 1;
    v3623 = ((struct s_141f28180_1341 *)(*(ptr_u *)(*(uint64_u *)v3621 + (v3622 << 3))));
    v3623->f0xd8_32 = v3623->f0xd8_32 | 0x8000;
    v3624 = (struct s_141f28180_1343 *)sub_144f2e340(((void *)(*(uint64_u *)(v3623->f0x80_64 + 32))), v3623->f0x88_32);
    v3625 = v3624->f0xf08_16;
    v3626 = (void *)v3624->f0xf00_64;
    if (v3625 != v3624->f0xf0a_16) {
        v3627 = v3625;
        v3628 = v3626;
    } else {
        v3628 = (void *)sub_144d9c140(8, ((uint64_t)v3625 << 3) + 32);
        if (v3625 != 0) {
            memcpy(v3628, v3626, (uint32_t)v3625 << 3);
        }
        if (v3626 != NULL) {
            sub_144d9c130(((uint64_t)(v3626)));
        }
        v3629 = (void *)local_1f70;
        v3624->f0xf0a_16 = v3625 + 4;
        v3624->f0xf00_64 = (uint64_t)v3628;
        v3627 = v3624->f0xf08_16;
        v3622 = *(uint32_u *)v3629 - 1;
    }
    v3630 = *(uint64_u *)&local_1f60[40];
    v3624->f0xf08_16 = v3627 + 1;
    *(uint64_u *)(((char *)(v3628)) + ((uint64_t)(uint16_t)v3627 << 3)) = v3630;
    v3631 = (void *)local_1f78;
    v3623->f0xf6_8 = 1;
    v3632 = ((struct s_141f28180_1344 *)(*(ptr_u *)(*(uint64_u *)v3631 + (v3622 << 3))));
    v3633 = (struct s_141f28180_1346 *)sub_144f2e340(((void *)(*(uint64_u *)(v3632->f0x80_64 + 32))), v3632->f0x88_32);
    v3634 = v3633->f0xf08_16;
    v3635 = (void *)v3633->f0xf00_64;
    if (v3634 != v3633->f0xf0a_16) {
        v3636 = v3634;
        v3637 = v3635;
    } else {
        v3637 = (void *)sub_144d9c140(8, ((uint64_t)v3634 << 3) + 32);
        if (v3634 != 0) {
            memcpy(v3637, v3635, (uint32_t)v3634 << 3);
        }
        if (v3635 != NULL) {
            sub_144d9c130(((uint64_t)(v3635)));
        }
        v3638 = (void *)local_1f70;
        v3633->f0xf0a_16 = v3634 + 4;
        v3633->f0xf00_64 = (uint64_t)v3637;
        v3636 = v3633->f0xf08_16;
        v3622 = *(uint32_u *)v3638 - 1;
    }
    v3639 = *(uint64_u *)&local_1f60[160];
    v3633->f0xf08_16 = v3636 + 1;
    *(uint64_u *)(((char *)(v3637)) + ((uint64_t)(uint16_t)v3636 << 3)) = v3639;
    v3640 = (void *)local_1f78;
    v3632->f0xf6_8 = 1;
    v3641 = ((struct s_141f28180_1347 *)(*(ptr_u *)(*(uint64_u *)v3640 + (v3622 << 3))));
    v3642 = (struct s_141f28180_1349 *)sub_144f2e340(((void *)(*(uint64_u *)(v3641->f0x80_64 + 32))), v3641->f0x88_32);
    v3643 = v3642->f0xf08_16;
    v3644 = (void *)v3642->f0xf00_64;
    if (v3643 != v3642->f0xf0a_16) {
        v3645 = v3643;
        v3646 = v3644;
    } else {
        v3646 = (void *)sub_144d9c140(8, ((uint64_t)v3643 << 3) + 32);
        if (v3643 != 0) {
            memcpy(v3646, v3644, (uint32_t)v3643 << 3);
        }
        if (v3644 != NULL) {
            sub_144d9c130(((uint64_t)(v3644)));
        }
        v3647 = (void *)local_1f70;
        v3642->f0xf0a_16 = v3643 + 4;
        v3642->f0xf00_64 = (uint64_t)v3646;
        v3645 = v3642->f0xf08_16;
        v3622 = *(uint32_u *)v3647 - 1;
    }
    v3648 = *(uint64_u *)&local_1f60[120];
    v3642->f0xf08_16 = v3645 + 1;
    *(uint64_u *)(((char *)(v3646)) + ((uint64_t)(uint16_t)v3645 << 3)) = v3648;
    v3649 = (void *)local_1f78;
    v3641->f0xf6_8 = 1;
    v3650 = ((struct s_141f28180_1350 *)(*(ptr_u *)(*(uint64_u *)v3649 + (v3622 << 3))));
    v3651 = (struct s_141f28180_1352 *)sub_144f2e340(((void *)(*(uint64_u *)(v3650->f0x80_64 + 32))), v3650->f0x88_32);
    v3652 = v3651->f0xf08_16;
    v3653 = (void *)v3651->f0xf00_64;
    if (v3652 != v3651->f0xf0a_16) {
        v3654 = v3652;
        v3655 = v3653;
    } else {
        v3655 = (void *)sub_144d9c140(8, ((uint64_t)v3652 << 3) + 32);
        if (v3652 != 0) {
            memcpy(v3655, v3653, (uint32_t)v3652 << 3);
        }
        if (v3653 != NULL) {
            sub_144d9c130(((uint64_t)(v3653)));
        }
        v3656 = (void *)local_1f70;
        v3651->f0xf0a_16 = v3652 + 4;
        v3651->f0xf00_64 = (uint64_t)v3655;
        v3654 = v3651->f0xf08_16;
        v3622 = *(uint32_u *)v3656 - 1;
    }
    v3657 = *(uint64_u *)&local_1f60[80];
    v3651->f0xf08_16 = v3654 + 1;
    *(uint64_u *)(((char *)(v3655)) + ((uint64_t)(uint16_t)v3654 << 3)) = v3657;
    v3658 = (void *)local_1f78;
    v3650->f0xf6_8 = 1;
    v3659 = ((struct s_141f28180_1353 *)(*(ptr_u *)(*(uint64_u *)v3658 + (v3622 << 3))));
    v3660 = (struct s_141f28180_1355 *)sub_144f2e340(((void *)(*(uint64_u *)(v3659->f0x80_64 + 32))), v3659->f0x88_32);
    v3661 = v3660->f0xf08_16;
    v3662 = (void *)v3660->f0xf00_64;
    if (v3661 != v3660->f0xf0a_16) {
        v3663 = v3661;
        v3664 = v3662;
    } else {
        v3664 = (void *)sub_144d9c140(8, ((uint64_t)v3661 << 3) + 32);
        if (v3661 != 0) {
            memcpy(v3664, v3662, (uint32_t)v3661 << 3);
        }
        if (v3662 != NULL) {
            sub_144d9c130(((uint64_t)(v3662)));
        }
        v3660->f0xf0a_16 = v3661 + 4;
        v3660->f0xf00_64 = (uint64_t)v3664;
        v3663 = v3660->f0xf08_16;
    }
    v3665 = *(uint64_u *)&local_1f60[56];
    v3660->f0xf08_16 = v3663 + 1;
    *(uint64_u *)(((char *)(v3664)) + ((uint64_t)(uint16_t)v3663 << 3)) = v3665;
    v3659->f0xf6_8 = 1;
    v3666 = (struct s_1421c25a0_16 *)sub_1421c25a0(((struct s_140141730_0 *)(v3605)), 1, 0xc9596c);
    v3667 = v3605->f0x3c_32;
    *(ptr_u *)&local_1f60[120] = v3666;
    v3668 = v3667 - 1;
    v3669 = ((struct s_141f28180_1356 *)(*(ptr_u *)(v3605->f0x40_64 + (v3668 << 3))));
    v3670 = (struct s_141f28180_1358 *)sub_144f2e340(((void *)(*(uint64_u *)(v3669->f0x80_64 + 32))), v3669->f0x88_32);
    v3671 = v3670->f0xf08_16;
    v3672 = (void *)v3670->f0xf00_64;
    if (v3671 != v3670->f0xf0a_16) {
        v3673 = v3671;
        v3674 = v3672;
        v3675 = (void *)local_1f70;
    } else {
        v3674 = (void *)sub_144d9c140(8, ((uint64_t)v3671 << 3) + 32);
        v3675 = (void *)local_1f70;
        if (v3671 != 0) {
            memcpy(v3674, v3672, (uint32_t)v3671 << 3);
        }
        if (v3672 != NULL) {
            sub_144d9c130(((uint64_t)(v3672)));
        }
        v3670->f0xf0a_16 = v3671 + 4;
        v3670->f0xf00_64 = (uint64_t)v3674;
        v3673 = v3670->f0xf08_16;
        v3668 = *(uint32_u *)v3675 - 1;
    }
    v3676 = *(uint64_u *)&local_1f60[32];
    v3670->f0xf08_16 = v3673 + 1;
    *(uint64_u *)(((char *)(v3674)) + ((uint64_t)(uint16_t)v3673 << 3)) = v3676;
    v3677 = (void *)local_1f78;
    v3669->f0xf6_8 = 1;
    v3678 = ((struct s_141f28180_1359 *)(*(ptr_u *)(*(uint64_u *)v3677 + (v3668 << 3))));
    v3679 = (struct s_141f28180_1361 *)sub_144f2e340(((void *)(*(uint64_u *)(v3678->f0x80_64 + 32))), v3678->f0x88_32);
    v3680 = v3679->f0xf08_16;
    v3681 = (void *)v3679->f0xf00_64;
    if (v3680 != v3679->f0xf0a_16) {
        v3682 = v3680;
        v3683 = v3681;
    } else {
        v3683 = (void *)sub_144d9c140(8, ((uint64_t)v3680 << 3) + 32);
        if (v3680 != 0) {
            memcpy(v3683, v3681, (uint32_t)v3680 << 3);
        }
        if (v3681 != NULL) {
            sub_144d9c130(((uint64_t)(v3681)));
        }
        v3679->f0xf0a_16 = v3680 + 4;
        v3679->f0xf00_64 = (uint64_t)v3683;
        v3682 = v3679->f0xf08_16;
        v3668 = *(uint32_u *)v3675 - 1;
    }
    v3684 = *(uint64_u *)&local_1f60[72];
    v3679->f0xf08_16 = v3682 + 1;
    *(uint64_u *)(((char *)(v3683)) + ((uint64_t)(uint16_t)v3682 << 3)) = v3684;
    v3685 = (void *)local_1f78;
    v3678->f0xf6_8 = 1;
    v3686 = ((struct s_141f28180_1362 *)(*(ptr_u *)(*(uint64_u *)v3685 + (v3668 << 3))));
    v3687 = (struct s_141f28180_1364 *)sub_144f2e340(((void *)(*(uint64_u *)(v3686->f0x80_64 + 32))), v3686->f0x88_32);
    v3688 = v3687->f0xf08_16;
    v3689 = (void *)v3687->f0xf00_64;
    if (v3688 != v3687->f0xf0a_16) {
        v3690 = v3688;
        v3691 = v3689;
    } else {
        v3691 = (void *)sub_144d9c140(8, ((uint64_t)v3688 << 3) + 32);
        if (v3688 != 0) {
            memcpy(v3691, v3689, (uint32_t)v3688 << 3);
        }
        if (v3689 != NULL) {
            sub_144d9c130(((uint64_t)(v3689)));
        }
        v3687->f0xf0a_16 = v3688 + 4;
        v3687->f0xf00_64 = (uint64_t)v3691;
        v3690 = v3687->f0xf08_16;
        v3668 = *(uint32_u *)v3675 - 1;
    }
    v3692 = *(uint64_u *)&local_1f60[144];
    v3687->f0xf08_16 = v3690 + 1;
    *(uint64_u *)(((char *)(v3691)) + ((uint64_t)(uint16_t)v3690 << 3)) = v3692;
    v3693 = (void *)local_1f78;
    v3686->f0xf6_8 = 1;
    v3694 = ((struct s_141f28180_1365 *)(*(ptr_u *)(*(uint64_u *)v3693 + (v3668 << 3))));
    v3695 = (struct s_141f28180_1367 *)sub_144f2e340(((void *)(*(uint64_u *)(v3694->f0x80_64 + 32))), v3694->f0x88_32);
    v3696 = v3695->f0xf08_16;
    v3697 = (void *)v3695->f0xf00_64;
    if (v3696 != v3695->f0xf0a_16) {
        v3698 = v3696;
        v3699 = v3697;
    } else {
        v3699 = (void *)sub_144d9c140(8, ((uint64_t)v3696 << 3) + 32);
        if (v3696 != 0) {
            memcpy(v3699, v3697, (uint32_t)v3696 << 3);
        }
        if (v3697 != NULL) {
            sub_144d9c130(((uint64_t)(v3697)));
        }
        v3695->f0xf0a_16 = v3696 + 4;
        v3695->f0xf00_64 = (uint64_t)v3699;
        v3698 = v3695->f0xf08_16;
        v3668 = *(uint32_u *)v3675 - 1;
    }
    v3700 = *(uint64_u *)&local_1f60[192];
    v3695->f0xf08_16 = v3698 + 1;
    *(uint64_u *)(((char *)(v3699)) + ((uint64_t)(uint16_t)v3698 << 3)) = v3700;
    v3701 = (void *)local_1f78;
    v3694->f0xf6_8 = 1;
    v3702 = ((struct s_141f28180_1368 *)(*(ptr_u *)(*(uint64_u *)v3701 + (v3668 << 3))));
    v3703 = (struct s_141f28180_1370 *)sub_144f2e340(((void *)(*(uint64_u *)(v3702->f0x80_64 + 32))), v3702->f0x88_32);
    v3704 = v3703->f0xf08_16;
    v3705 = (void *)v3703->f0xf00_64;
    if (v3704 != v3703->f0xf0a_16) {
        v3706 = v3704;
        v3707 = v3705;
    } else {
        v3707 = (void *)sub_144d9c140(8, ((uint64_t)v3704 << 3) + 32);
        if (v3704 != 0) {
            memcpy(v3707, v3705, (uint32_t)v3704 << 3);
        }
        if (v3705 != NULL) {
            sub_144d9c130(((uint64_t)(v3705)));
        }
        v3703->f0xf0a_16 = v3704 + 4;
        v3703->f0xf00_64 = (uint64_t)v3707;
        v3706 = v3703->f0xf08_16;
        v3668 = *(uint32_u *)v3675 - 1;
    }
    v3708 = *(uint64_u *)&local_1f60[152];
    v3703->f0xf08_16 = v3706 + 1;
    *(uint64_u *)(((char *)(v3707)) + ((uint64_t)(uint16_t)v3706 << 3)) = v3708;
    v3709 = (void *)local_1f78;
    v3702->f0xf6_8 = 1;
    v3710 = ((struct s_141f28180_1371 *)(*(ptr_u *)(*(uint64_u *)v3709 + (v3668 << 3))));
    v3711 = (struct s_141f28180_1373 *)sub_144f2e340(((void *)(*(uint64_u *)(v3710->f0x80_64 + 32))), v3710->f0x88_32);
    v3712 = v3711->f0xf08_16;
    v3713 = (void *)v3711->f0xf00_64;
    if (v3712 != v3711->f0xf0a_16) {
        v3714 = v3712;
        v3715 = v3713;
    } else {
        v3715 = (void *)sub_144d9c140(8, ((uint64_t)v3712 << 3) + 32);
        if (v3712 != 0) {
            memcpy(v3715, v3713, (uint32_t)v3712 << 3);
        }
        if (v3713 != NULL) {
            sub_144d9c130(((uint64_t)(v3713)));
        }
        v3711->f0xf0a_16 = v3712 + 4;
        v3711->f0xf00_64 = (uint64_t)v3715;
        v3714 = v3711->f0xf08_16;
        v3668 = *(uint32_u *)v3675 - 1;
    }
    v3716 = *(uint64_u *)&local_1f60[200];
    v3711->f0xf08_16 = v3714 + 1;
    *(uint64_u *)(((char *)(v3715)) + ((uint64_t)(uint16_t)v3714 << 3)) = v3716;
    v3717 = (void *)local_1f78;
    v3710->f0xf6_8 = 1;
    v3718 = ((struct s_141f28180_1374 *)(*(ptr_u *)(*(uint64_u *)v3717 + (v3668 << 3))));
    v3719 = (struct s_141f28180_1376 *)sub_144f2e340(((void *)(*(uint64_u *)(v3718->f0x80_64 + 32))), v3718->f0x88_32);
    v3720 = v3719->f0xf08_16;
    v3721 = (void *)v3719->f0xf00_64;
    if (v3720 != v3719->f0xf0a_16) {
        v3722 = v3720;
        v3723 = v3721;
    } else {
        v3723 = (void *)sub_144d9c140(8, ((uint64_t)v3720 << 3) + 32);
        if (v3720 != 0) {
            memcpy(v3723, v3721, (uint32_t)v3720 << 3);
        }
        if (v3721 != NULL) {
            sub_144d9c130(((uint64_t)(v3721)));
        }
        v3719->f0xf0a_16 = v3720 + 4;
        v3719->f0xf00_64 = (uint64_t)v3723;
        v3722 = v3719->f0xf08_16;
        v3668 = *(uint32_u *)v3675 - 1;
    }
    v3724 = *(uint64_u *)&local_1f60[48];
    v3719->f0xf08_16 = v3722 + 1;
    *(uint64_u *)(((char *)(v3723)) + ((uint64_t)(uint16_t)v3722 << 3)) = v3724;
    v3725 = (void *)local_1f78;
    v3718->f0xf6_8 = 1;
    v3726 = ((struct s_141f28180_1377 *)(*(ptr_u *)(*(uint64_u *)v3725 + (v3668 << 3))));
    v3727 = (struct s_141f28180_1379 *)sub_144f2e340(((void *)(*(uint64_u *)(v3726->f0x80_64 + 32))), v3726->f0x88_32);
    v3728 = v3727->f0xf08_16;
    v3729 = (void *)v3727->f0xf00_64;
    if (v3728 != v3727->f0xf0a_16) {
        v3730 = v3728;
        v3731 = v3729;
    } else {
        v3731 = (void *)sub_144d9c140(8, ((uint64_t)v3728 << 3) + 32);
        if (v3728 != 0) {
            memcpy(v3731, v3729, (uint32_t)v3728 << 3);
        }
        if (v3729 != NULL) {
            sub_144d9c130(((uint64_t)(v3729)));
        }
        v3727->f0xf0a_16 = v3728 + 4;
        v3727->f0xf00_64 = (uint64_t)v3731;
        v3730 = v3727->f0xf08_16;
    }
    v3732 = *(uint64_u *)&local_1f60[288];
    v3727->f0xf08_16 = v3730 + 1;
    *(uint64_u *)(((char *)(v3731)) + ((uint64_t)(uint16_t)v3730 << 3)) = v3732;
    v3726->f0xf6_8 = 1;
    sub_145c8e3a0();
    sub_1412ec180(4, 1, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(26, 1, 0);
    sub_1412ec180(35, 1, 0);
    sub_1412ec180(37, 1, 0);
    sub_1412ec180(9, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(57, 1, 0);
    sub_1412ec180(68, 1, 0);
    sub_1412ec180(79, 1, 0);
    sub_1412ec180(80, 1, 0);
    sub_1412ec180(81, 1, 0);
    sub_1412ec180(83, 1, 0);
    sub_1412ec180(83, 1, 0);
    sub_1412ec180(14, 1, 0);
    sub_1412ec180(94, 1, 0);
    sub_1412ec180(96, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(131, 1, 0);
    sub_1412ec180(141, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(143, 1, 0);
    sub_1412ec180(146, 1, 0);
    sub_1412ec180(152, 1, 0);
    sub_1412ec180(153, 1, 0);
    sub_1412ec180(158, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(201, 1, 0);
    sub_1412ec180(165, 1, 0);
    sub_1412ec180(222, 1, 0);
    sub_1412ec180(238, 1, 0);
    sub_1412ec180(242, 1, 0);
    sub_1412ec180(254, 1, 0);
    sub_1412ec180(255, 1, 0);
    sub_1412ec180(277, 1, 0);
    sub_1412ec180(262, 1, 0);
    sub_1412ec180(263, 1, 0);
    sub_1412ec180(266, 1, 0);
    sub_1412ec180(267, 1, 0);
    sub_1412ec180(268, 1, 0);
    sub_1412ec180(271, 1, 0);
    sub_1412ec180(279, 1, 0);
    sub_1412ec180(280, 1, 0);
    sub_1412ec180(289, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(296, 1, 0);
    sub_1412ec180(451, 1, 0);
    sub_1412ec180(453, 1, 0);
    sub_1412ec180(454, 1, 0);
    sub_1412ec180(461, 1, 0);
    sub_1412ec180(455, 1, 0);
    sub_1412ec180(464, 1, 0);
    sub_1412ec180(174, 1, 0);
    sub_1412ec180(180, 1, 0);
    sub_1412ec180(182, 1, 0);
    sub_1412ec180(183, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(306, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(312, 1, 0);
    sub_1412ec180(318, 1, 0);
    sub_1412ec180(320, 1, 0);
    sub_1412ec180(298, 1, 0);
    sub_1412ec180(342, 1, 0);
    sub_1412ec180(346, 1, 0);
    sub_1412ec180(347, 1, 0);
    sub_1412ec180(187, 1, 0);
    *(ptr_u *)local_1b80 = local_1f60;
    *(ptr_u *)&local_1b80[8] = (void *)sub_14045f410;
    *(ptr_u *)&local_1b80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1b80[24] = (void *)sub_140004380;
    v3733 = (struct s_141c86590_16 *)sub_141c86590(local_1b80, 0x96af7e41, 0);
    v3734 = (void *)local_1f78;
    v3735 = *(uint32_u *)v3675;
    *(ptr_u *)&local_1f60[144] = v3733;
    v3736 = v3735 - 1;
    v3737 = ((struct s_141f28180_1380 *)(*(ptr_u *)(*(uint64_u *)v3734 + (v3736 << 3))));
    v3737->f0xd8_32 = v3737->f0xd8_32 | 0x8000;
    v3738 = (struct s_141f28180_1382 *)sub_144f2e340(((void *)(*(uint64_u *)(v3737->f0x80_64 + 32))), v3737->f0x88_32);
    v3739 = v3738->f0xf08_16;
    v3740 = (void *)v3738->f0xf00_64;
    if (v3739 != v3738->f0xf0a_16) {
        v3741 = v3739;
        v3742 = v3740;
    } else {
        v3742 = (void *)sub_144d9c140(8, ((uint64_t)v3739 << 3) + 32);
        if (v3739 != 0) {
            memcpy(v3742, v3740, (uint32_t)v3739 << 3);
        }
        if (v3740 != NULL) {
            sub_144d9c130(((uint64_t)(v3740)));
        }
        v3743 = (void *)local_1f70;
        v3738->f0xf0a_16 = v3739 + 4;
        v3738->f0xf00_64 = (uint64_t)v3742;
        v3741 = v3738->f0xf08_16;
        v3736 = *(uint32_u *)v3743 - 1;
    }
    v3744 = *(uint64_u *)&local_1f60[32];
    v3738->f0xf08_16 = v3741 + 1;
    *(uint64_u *)(((char *)(v3742)) + ((uint64_t)(uint16_t)v3741 << 3)) = v3744;
    v3745 = (void *)local_1f78;
    v3737->f0xf6_8 = 1;
    v3746 = ((struct s_141f28180_1383 *)(*(ptr_u *)(*(uint64_u *)v3745 + (v3736 << 3))));
    v3747 = (struct s_141f28180_1385 *)sub_144f2e340(((void *)(*(uint64_u *)(v3746->f0x80_64 + 32))), v3746->f0x88_32);
    v3748 = v3747->f0xf08_16;
    v3749 = (void *)v3747->f0xf00_64;
    if (v3748 != v3747->f0xf0a_16) {
        v3750 = v3748;
        v3751 = v3749;
        v3752 = (void *)local_1f70;
    } else {
        v3751 = (void *)sub_144d9c140(8, ((uint64_t)v3748 << 3) + 32);
        v3752 = (void *)local_1f70;
        if (v3748 != 0) {
            memcpy(v3751, v3749, (uint32_t)v3748 << 3);
        }
        if (v3749 != NULL) {
            sub_144d9c130(((uint64_t)(v3749)));
        }
        v3747->f0xf0a_16 = v3748 + 4;
        v3747->f0xf00_64 = (uint64_t)v3751;
        v3750 = v3747->f0xf08_16;
    }
    v3753 = *(uint64_u *)&local_1f60[120];
    v3747->f0xf08_16 = v3750 + 1;
    *(uint64_u *)(((char *)(v3751)) + ((uint64_t)(uint16_t)v3750 << 3)) = v3753;
    v3746->f0xf6_8 = 1;
    sub_1412ec180(91, 0, 1);
    *(ptr_u *)local_1ba0 = local_1f60;
    *(ptr_u *)&local_1ba0[8] = (void *)sub_143d76950;
    *(ptr_u *)&local_1ba0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1ba0[24] = (void *)sub_140004380;
    v3754 = (struct s_141c86590_16 *)sub_141c86590(local_1ba0, 0x79585c4f, 0);
    v3755 = (void *)local_1f78;
    v3756 = *(uint32_u *)v3752;
    *(ptr_u *)&local_1f60[80] = v3754;
    v3757 = v3756 - 1;
    v3758 = ((struct s_141f28180_1386 *)(*(ptr_u *)(*(uint64_u *)v3755 + (v3757 << 3))));
    v3759 = (struct s_141f28180_1388 *)sub_144f2e340(((void *)(*(uint64_u *)(v3758->f0x80_64 + 32))), v3758->f0x88_32);
    v3760 = v3759->f0xf08_16;
    v3761 = (void *)v3759->f0xf00_64;
    if (v3760 != v3759->f0xf0a_16) {
        v3762 = v3760;
        v3763 = v3761;
    } else {
        v3763 = (void *)sub_144d9c140(8, ((uint64_t)v3760 << 3) + 32);
        if (v3760 != 0) {
            memcpy(v3763, v3761, (uint32_t)v3760 << 3);
        }
        if (v3761 != NULL) {
            sub_144d9c130(((uint64_t)(v3761)));
        }
        v3764 = (void *)local_1f70;
        v3759->f0xf0a_16 = v3760 + 4;
        v3759->f0xf00_64 = (uint64_t)v3763;
        v3762 = v3759->f0xf08_16;
        v3757 = *(uint32_u *)v3764 - 1;
    }
    v3765 = *(uint64_u *)&local_1f60[96];
    v3759->f0xf08_16 = v3762 + 1;
    *(uint64_u *)(((char *)(v3763)) + ((uint64_t)(uint16_t)v3762 << 3)) = v3765;
    v3766 = (void *)local_1f78;
    v3758->f0xf6_8 = 1;
    v3767 = ((struct s_141f28180_1389 *)(*(ptr_u *)(*(uint64_u *)v3766 + (v3757 << 3))));
    v3768 = (struct s_141f28180_1391 *)sub_144f2e340(((void *)(*(uint64_u *)(v3767->f0x80_64 + 32))), v3767->f0x88_32);
    v3769 = v3768->f0xf08_16;
    v3770 = (void *)v3768->f0xf00_64;
    if (v3769 != v3768->f0xf0a_16) {
        v3771 = v3769;
        v3772 = v3770;
    } else {
        v3772 = (void *)sub_144d9c140(8, ((uint64_t)v3769 << 3) + 32);
        if (v3769 != 0) {
            memcpy(v3772, v3770, (uint32_t)v3769 << 3);
        }
        if (v3770 != NULL) {
            sub_144d9c130(((uint64_t)(v3770)));
        }
        v3773 = (void *)local_1f70;
        v3768->f0xf0a_16 = v3769 + 4;
        v3768->f0xf00_64 = (uint64_t)v3772;
        v3771 = v3768->f0xf08_16;
        v3757 = *(uint32_u *)v3773 - 1;
    }
    v3774 = *(uint64_u *)&local_1f60[40];
    v3768->f0xf08_16 = v3771 + 1;
    *(uint64_u *)(((char *)(v3772)) + ((uint64_t)(uint16_t)v3771 << 3)) = v3774;
    v3775 = (void *)local_1f78;
    v3767->f0xf6_8 = 1;
    v3776 = ((struct s_141ef2910_91 *)(*(ptr_u *)(*(uint64_u *)v3775 + (v3757 << 3))));
    v3777 = (struct s_141f28180_1394 *)sub_144f2e340(((void *)(*(uint64_u *)(v3776->f0x80_64 + 32))), v3776->f0x88_32);
    v3778 = v3777->f0xf08_16;
    v3779 = (void *)v3777->f0xf00_64;
    if (v3778 != v3777->f0xf0a_16) {
        v3780 = v3778;
        v3781 = v3779;
    } else {
        v3781 = (void *)sub_144d9c140(8, ((uint64_t)v3778 << 3) + 32);
        if (v3778 != 0) {
            memcpy(v3781, v3779, (uint32_t)v3778 << 3);
        }
        if (v3779 != NULL) {
            sub_144d9c130(((uint64_t)(v3779)));
        }
        v3782 = (void *)local_1f70;
        v3777->f0xf0a_16 = v3778 + 4;
        v3777->f0xf00_64 = (uint64_t)v3781;
        v3780 = v3777->f0xf08_16;
        v3757 = *(uint32_u *)v3782 - 1;
    }
    v3783 = *(uint64_u *)&local_1f60[216];
    v3777->f0xf08_16 = v3780 + 1;
    *(uint64_u *)(((char *)(v3781)) + ((uint64_t)(uint16_t)v3780 << 3)) = v3783;
    v3784 = (void *)local_1f78;
    v3776->f0xf6_8 = 1;
    v3785 = ((struct s_141f28180_1395 *)(*(ptr_u *)(*(uint64_u *)v3784 + (v3757 << 3))));
    v3786 = (struct s_141f28180_1397 *)sub_144f2e340(((void *)(*(uint64_u *)(v3785->f0x80_64 + 32))), v3785->f0x88_32);
    v3787 = v3786->f0xf08_16;
    v3788 = (void *)v3786->f0xf00_64;
    if (v3787 != v3786->f0xf0a_16) {
        v3789 = v3787;
        v3790 = v3788;
    } else {
        v3790 = (void *)sub_144d9c140(8, ((uint64_t)v3787 << 3) + 32);
        if (v3787 != 0) {
            memcpy(v3790, v3788, (uint32_t)v3787 << 3);
        }
        if (v3788 != NULL) {
            sub_144d9c130(((uint64_t)(v3788)));
        }
        v3791 = (void *)local_1f70;
        v3786->f0xf0a_16 = v3787 + 4;
        v3786->f0xf00_64 = (uint64_t)v3790;
        v3789 = v3786->f0xf08_16;
        v3757 = *(uint32_u *)v3791 - 1;
    }
    v3792 = *(uint64_u *)&local_1f60[256];
    v3786->f0xf08_16 = v3789 + 1;
    *(uint64_u *)(((char *)(v3790)) + ((uint64_t)(uint16_t)v3789 << 3)) = v3792;
    v3793 = (void *)local_1f78;
    v3785->f0xf6_8 = 1;
    v3794 = ((struct s_141f28180_1398 *)(*(ptr_u *)(*(uint64_u *)v3793 + (v3757 << 3))));
    v3795 = (struct s_141f28180_1400 *)sub_144f2e340(((void *)(*(uint64_u *)(v3794->f0x80_64 + 32))), v3794->f0x88_32);
    v3796 = v3795->f0xf08_16;
    v3797 = (void *)v3795->f0xf00_64;
    if (v3796 != v3795->f0xf0a_16) {
        v3798 = v3796;
        v3799 = v3797;
        v3800 = (void *)local_1f70;
    } else {
        v3799 = (void *)sub_144d9c140(8, ((uint64_t)v3796 << 3) + 32);
        if (v3796 != 0) {
            memcpy(v3799, v3797, (uint32_t)v3796 << 3);
        }
        if (v3797 != NULL) {
            sub_144d9c130(((uint64_t)(v3797)));
        }
        v3800 = (void *)local_1f70;
        v3795->f0xf0a_16 = v3796 + 4;
        v3795->f0xf00_64 = (uint64_t)v3799;
        v3798 = v3795->f0xf08_16;
        v3757 = *(uint32_u *)v3800 - 1;
    }
    v3801 = *(uint64_u *)&local_1f60[56];
    v3795->f0xf08_16 = v3798 + 1;
    *(uint64_u *)(((char *)(v3799)) + ((uint64_t)(uint16_t)v3798 << 3)) = v3801;
    v3802 = (void *)local_1f78;
    v3794->f0xf6_8 = 1;
    v3803 = ((struct s_141f28180_1401 *)(*(ptr_u *)(*(uint64_u *)v3802 + (v3757 << 3))));
    v3804 = (struct s_141f28180_1403 *)sub_144f2e340(((void *)(*(uint64_u *)(v3803->f0x80_64 + 32))), v3803->f0x88_32);
    v3805 = v3804->f0xf08_16;
    v3806 = (void *)v3804->f0xf00_64;
    if (v3805 != v3804->f0xf0a_16) {
        v3807 = v3805;
        v3808 = v3806;
    } else {
        v3808 = (void *)sub_144d9c140(8, ((uint64_t)v3805 << 3) + 32);
        if (v3805 != 0) {
            memcpy(v3808, v3806, (uint32_t)v3805 << 3);
        }
        if (v3806 != NULL) {
            sub_144d9c130(((uint64_t)(v3806)));
        }
        v3804->f0xf0a_16 = v3805 + 4;
        v3804->f0xf00_64 = (uint64_t)v3808;
        v3807 = v3804->f0xf08_16;
    }
    v3809 = *(uint64_u *)&local_1f60[144];
    v3804->f0xf08_16 = v3807 + 1;
    *(uint64_u *)(((char *)(v3808)) + ((uint64_t)(uint16_t)v3807 << 3)) = v3809;
    v3803->f0xf6_8 = 1;
    *(ptr_u *)local_1bc0 = local_1f60;
    *(ptr_u *)&local_1bc0[8] = (void *)sub_143d76970;
    *(ptr_u *)&local_1bc0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1bc0[24] = (void *)sub_140004380;
    v3810 = (struct s_141c86590_16 *)sub_141c86590(local_1bc0, 0xf2f8b36e, 0);
    v3811 = (void *)local_1f78;
    v3812 = *(uint32_u *)v3800;
    *(ptr_u *)&local_1f60[40] = v3810;
    v3813 = v3812 - 1;
    v3814 = ((struct s_141f28180_1404 *)(*(ptr_u *)(*(uint64_u *)v3811 + (v3813 << 3))));
    v3815 = (struct s_141f28180_1406 *)sub_144f2e340(((void *)(*(uint64_u *)(v3814->f0x80_64 + 32))), v3814->f0x88_32);
    v3816 = v3815->f0xf08_16;
    v3817 = (void *)v3815->f0xf00_64;
    if (v3816 != v3815->f0xf0a_16) {
        v3818 = v3816;
        v3819 = v3817;
    } else {
        v3819 = (void *)sub_144d9c140(8, ((uint64_t)v3816 << 3) + 32);
        if (v3816 != 0) {
            memcpy(v3819, v3817, (uint32_t)v3816 << 3);
        }
        if (v3817 != NULL) {
            sub_144d9c130(((uint64_t)(v3817)));
        }
        v3820 = (void *)local_1f70;
        v3815->f0xf0a_16 = v3816 + 4;
        v3815->f0xf00_64 = (uint64_t)v3819;
        v3818 = v3815->f0xf08_16;
        v3813 = *(uint32_u *)v3820 - 1;
    }
    v3821 = *(uint64_u *)&local_1f60[80];
    v3815->f0xf08_16 = v3818 + 1;
    *(uint64_u *)(((char *)(v3819)) + ((uint64_t)(uint16_t)v3818 << 3)) = v3821;
    v3822 = (void *)local_1f78;
    v3814->f0xf6_8 = 1;
    v3823 = ((struct s_141f28180_1407 *)(*(ptr_u *)(*(uint64_u *)v3822 + (v3813 << 3))));
    v3824 = (struct s_141f28180_1409 *)sub_144f2e340(((void *)(*(uint64_u *)(v3823->f0x80_64 + 32))), v3823->f0x88_32);
    v3825 = v3824->f0xf08_16;
    v3826 = (void *)v3824->f0xf00_64;
    if (v3825 != v3824->f0xf0a_16) {
        v3827 = v3825;
        v3828 = v3826;
        v3829 = (void *)local_1f70;
    } else {
        v3828 = (void *)sub_144d9c140(8, ((uint64_t)v3825 << 3) + 32);
        v3829 = (void *)local_1f70;
        if (v3825 != 0) {
            memcpy(v3828, v3826, (uint32_t)v3825 << 3);
        }
        if (v3826 != NULL) {
            sub_144d9c130(((uint64_t)(v3826)));
        }
        v3824->f0xf0a_16 = v3825 + 4;
        v3824->f0xf00_64 = (uint64_t)v3828;
        v3827 = v3824->f0xf08_16;
    }
    v3830 = *(uint64_u *)&local_1f60[184];
    v3824->f0xf08_16 = v3827 + 1;
    *(uint64_u *)(((char *)(v3828)) + ((uint64_t)(uint16_t)v3827 << 3)) = v3830;
    v3823->f0xf6_8 = 1;
    *(ptr_u *)local_1be0 = local_1f60;
    *(ptr_u *)&local_1be0[8] = (void *)sub_140a8c070;
    *(ptr_u *)&local_1be0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1be0[24] = (void *)sub_140004380;
    v3831 = (struct s_141c86590_16 *)sub_141c86590(local_1be0, 0xa0795283, 0);
    v3832 = *(uint32_u *)v3829 - 1;
    v3833 = ((struct s_141f28180_1410 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + (v3832 << 3))));
    v3833->f0xd8_32 = v3833->f0xd8_32 | 0x8000;
    v3834 = (struct s_141f28180_1412 *)sub_144f2e340(((void *)(*(uint64_u *)(v3833->f0x80_64 + 32))), v3833->f0x88_32);
    v3835 = v3834->f0xf08_16;
    v3836 = (void *)v3834->f0xf00_64;
    if (v3835 != v3834->f0xf0a_16) {
        v3837 = v3835;
        v3838 = v3836;
    } else {
        v3838 = (void *)sub_144d9c140(8, ((uint64_t)v3835 << 3) + 32);
        if (v3835 != 0) {
            memcpy(v3838, v3836, (uint32_t)v3835 << 3);
        }
        if (v3836 != NULL) {
            sub_144d9c130(((uint64_t)(v3836)));
        }
        v3839 = (void *)local_1f70;
        v3834->f0xf0a_16 = v3835 + 4;
        v3834->f0xf00_64 = (uint64_t)v3838;
        v3837 = v3834->f0xf08_16;
        v3832 = *(uint32_u *)v3839 - 1;
    }
    v3840 = *(uint64_u *)&local_1f60[32];
    v3834->f0xf08_16 = v3837 + 1;
    *(uint64_u *)(((char *)(v3838)) + ((uint64_t)(uint16_t)v3837 << 3)) = v3840;
    v3841 = (void *)local_1f78;
    v3833->f0xf6_8 = 1;
    v3842 = ((struct s_141f28180_1413 *)(*(ptr_u *)(*(uint64_u *)v3841 + (v3832 << 3))));
    v3843 = (struct s_141f28180_1415 *)sub_144f2e340(((void *)(*(uint64_u *)(v3842->f0x80_64 + 32))), v3842->f0x88_32);
    v3844 = v3843->f0xf08_16;
    v3845 = (void *)v3843->f0xf00_64;
    if (v3844 != v3843->f0xf0a_16) {
        v3846 = v3844;
        v3847 = v3845;
    } else {
        v3847 = (void *)sub_144d9c140(8, ((uint64_t)v3844 << 3) + 32);
        if (v3844 != 0) {
            memcpy(v3847, v3845, (uint32_t)v3844 << 3);
        }
        if (v3845 != NULL) {
            sub_144d9c130(((uint64_t)(v3845)));
        }
        v3848 = (void *)local_1f70;
        v3843->f0xf0a_16 = v3844 + 4;
        v3843->f0xf00_64 = (uint64_t)v3847;
        v3846 = v3843->f0xf08_16;
        v3832 = *(uint32_u *)v3848 - 1;
    }
    v3849 = *(uint64_u *)&local_1f60[120];
    v3843->f0xf08_16 = v3846 + 1;
    *(uint64_u *)(((char *)(v3847)) + ((uint64_t)(uint16_t)v3846 << 3)) = v3849;
    v3850 = (void *)local_1f78;
    v3842->f0xf6_8 = 1;
    v3851 = ((struct s_141f28180_1416 *)(*(ptr_u *)(*(uint64_u *)v3850 + (v3832 << 3))));
    v3852 = (struct s_141f28180_1418 *)sub_144f2e340(((void *)(*(uint64_u *)(v3851->f0x80_64 + 32))), v3851->f0x88_32);
    v3853 = v3852->f0xf08_16;
    v3854 = (void *)v3852->f0xf00_64;
    if (v3853 != v3852->f0xf0a_16) {
        v3855 = v3853;
        v3856 = v3854;
    } else {
        v3856 = (void *)sub_144d9c140(8, ((uint64_t)v3853 << 3) + 32);
        if (v3853 != 0) {
            memcpy(v3856, v3854, (uint32_t)v3853 << 3);
        }
        if (v3854 != NULL) {
            sub_144d9c130(((uint64_t)(v3854)));
        }
        v3857 = (void *)local_1f70;
        v3852->f0xf0a_16 = v3853 + 4;
        v3852->f0xf00_64 = (uint64_t)v3856;
        v3855 = v3852->f0xf08_16;
        v3832 = *(uint32_u *)v3857 - 1;
    }
    v3858 = *(uint64_u *)&local_1f60[144];
    v3852->f0xf08_16 = v3855 + 1;
    *(uint64_u *)(((char *)(v3856)) + ((uint64_t)(uint16_t)v3855 << 3)) = v3858;
    v3859 = (void *)local_1f78;
    v3851->f0xf6_8 = 1;
    v3860 = ((struct s_141f28180_1419 *)(*(ptr_u *)(*(uint64_u *)v3859 + (v3832 << 3))));
    v3861 = (struct s_141f28180_1421 *)sub_144f2e340(((void *)(*(uint64_u *)(v3860->f0x80_64 + 32))), v3860->f0x88_32);
    v3862 = v3861->f0xf08_16;
    v3863 = (void *)v3861->f0xf00_64;
    if (v3862 != v3861->f0xf0a_16) {
        v3864 = v3862;
        v3865 = v3863;
    } else {
        v3865 = (void *)sub_144d9c140(8, ((uint64_t)v3862 << 3) + 32);
        if (v3862 != 0) {
            memcpy(v3865, v3863, (uint32_t)v3862 << 3);
        }
        if (v3863 != NULL) {
            sub_144d9c130(((uint64_t)(v3863)));
        }
        v3866 = (void *)local_1f70;
        v3861->f0xf0a_16 = v3862 + 4;
        v3861->f0xf00_64 = (uint64_t)v3865;
        v3864 = v3861->f0xf08_16;
        v3832 = *(uint32_u *)v3866 - 1;
    }
    v3867 = *(uint64_u *)&local_1f60[232];
    v3861->f0xf08_16 = v3864 + 1;
    *(uint64_u *)(((char *)(v3865)) + ((uint64_t)(uint16_t)v3864 << 3)) = v3867;
    v3868 = (void *)local_1f78;
    v3860->f0xf6_8 = 1;
    v3869 = ((struct s_141f28180_1422 *)(*(ptr_u *)(*(uint64_u *)v3868 + (v3832 << 3))));
    v3870 = (struct s_141f28180_1424 *)sub_144f2e340(((void *)(*(uint64_u *)(v3869->f0x80_64 + 32))), v3869->f0x88_32);
    v3871 = v3870->f0xf08_16;
    v3872 = (void *)v3870->f0xf00_64;
    if (v3871 != v3870->f0xf0a_16) {
        v3873 = v3871;
        v3874 = v3872;
    } else {
        v3874 = (void *)sub_144d9c140(8, ((uint64_t)v3871 << 3) + 32);
        if (v3871 != 0) {
            memcpy(v3874, v3872, (uint32_t)v3871 << 3);
        }
        if (v3872 != NULL) {
            sub_144d9c130(((uint64_t)(v3872)));
        }
        v3870->f0xf0a_16 = v3871 + 4;
        v3870->f0xf00_64 = (uint64_t)v3874;
        v3873 = v3870->f0xf08_16;
    }
    v3875 = *(uint64_u *)&local_1f60[336];
    v3870->f0xf08_16 = v3873 + 1;
    v3876 = (struct class_146546b40 *)local_1f68;
    *(uint64_u *)(((char *)(v3874)) + ((uint64_t)(uint16_t)v3873 << 3)) = v3875;
    v3869->f0xf6_8 = 1;
    v3877 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_1c00 = local_1f60;
    *(ptr_u *)&local_1c00[8] = (void *)sub_143d76980;
    *(ptr_u *)&local_1c00[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c00[24] = (void *)sub_140004380;
    v3878 = (struct s_141c86590_16 *)sub_1421c3a50(v3877 << 3, local_1c00, ((struct s_1421c3a50_2 *)(((char *)((void *)v3876)) + 0x2f08)), 0xca75c2a0);
    v3879 = ((struct s_141f28180_1425 *)(*(ptr_u *)(v3876->f0x40_64 + ((uint64_t)(v3876->f0x3c_32 - 1) << 3))));
    v3879->f0xd8_32 = v3879->f0xd8_32 | 0x8000;
    v3880 = (struct s_141f28180_1427 *)sub_144f2e340(((void *)(*(uint64_u *)(v3879->f0x80_64 + 32))), v3879->f0x88_32);
    v3881 = v3880->f0xf08_16;
    v3882 = (void *)v3880->f0xf00_64;
    if (v3881 != v3880->f0xf0a_16) {
        v3883 = v3881;
        v3884 = v3882;
    } else {
        v3884 = (void *)sub_144d9c140(8, ((uint64_t)v3881 << 3) + 32);
        if (v3881 != 0) {
            memcpy(v3884, v3882, (uint32_t)v3881 << 3);
        }
        if (v3882 != NULL) {
            sub_144d9c130(((uint64_t)(v3882)));
        }
        v3880->f0xf0a_16 = v3881 + 4;
        v3880->f0xf00_64 = (uint64_t)v3884;
        v3883 = v3880->f0xf08_16;
    }
    v3880->f0xf08_16 = v3883 + 1;
    *(ptr_u *)(((char *)(v3884)) + ((uint64_t)(uint16_t)v3883 << 3)) = v3831;
    v3879->f0xf6_8 = 1;
    *(ptr_u *)local_1c20 = local_1f60;
    *(ptr_u *)&local_1c20[8] = (void *)sub_140d44010;
    *(ptr_u *)&local_1c20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c20[24] = (void *)sub_140004380;
    v3885 = (struct s_141c86590_16 *)sub_141c86590(local_1c20, 0xba574a23, 0);
    v3886 = ((struct s_141f28180_1428 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v3886->f0xd8_32 = v3886->f0xd8_32 | 0x8000;
    v3887 = (struct s_141f28180_1430 *)sub_144f2e340(((void *)(*(uint64_u *)(v3886->f0x80_64 + 32))), v3886->f0x88_32);
    v3888 = v3887->f0xf08_16;
    v3889 = (void *)v3887->f0xf00_64;
    if (v3888 != v3887->f0xf0a_16) {
        v3890 = v3888;
        v3891 = v3889;
    } else {
        v3891 = (void *)sub_144d9c140(8, ((uint64_t)v3888 << 3) + 32);
        if (v3888 != 0) {
            memcpy(v3891, v3889, (uint32_t)v3888 << 3);
        }
        if (v3889 != NULL) {
            sub_144d9c130(((uint64_t)(v3889)));
        }
        v3887->f0xf0a_16 = v3888 + 4;
        v3887->f0xf00_64 = (uint64_t)v3891;
        v3890 = v3887->f0xf08_16;
    }
    v3887->f0xf08_16 = v3890 + 1;
    *(ptr_u *)(((char *)(v3891)) + ((uint64_t)(uint16_t)v3890 << 3)) = v3878;
    v3886->f0xf6_8 = 1;
    *(ptr_u *)local_1c40 = local_1f60;
    *(ptr_u *)&local_1c40[8] = (void *)sub_143d769c0;
    *(ptr_u *)&local_1c40[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c40[24] = (void *)sub_140004380;
    v3892 = (struct s_141c86590_16 *)sub_141c86590(local_1c40, 0x30953cd2, 0);
    v3893 = ((struct s_141f28180_1431 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v3893->f0x73_8 = 0;
    v3893->f0xd9_8 = v3893->f0xd9_8 | 0x80;
    v3894 = (struct s_141f28180_1433 *)sub_144f2e340(((void *)(*(uint64_u *)(v3893->f0x80_64 + 32))), v3893->f0x88_32);
    v3895 = v3894->f0xf08_16;
    v3896 = (void *)v3894->f0xf00_64;
    if (v3895 != v3894->f0xf0a_16) {
        v3897 = v3895;
        v3898 = v3896;
    } else {
        v3898 = (void *)sub_144d9c140(8, ((uint64_t)v3895 << 3) + 32);
        if (v3895 != 0) {
            memcpy(v3898, v3896, (uint32_t)v3895 << 3);
        }
        if (v3896 != NULL) {
            sub_144d9c130(((uint64_t)(v3896)));
        }
        v3894->f0xf0a_16 = v3895 + 4;
        v3894->f0xf00_64 = (uint64_t)v3898;
        v3897 = v3894->f0xf08_16;
    }
    v3894->f0xf08_16 = v3897 + 1;
    *(ptr_u *)(((char *)(v3898)) + ((uint64_t)(uint16_t)v3897 << 3)) = v3885;
    v3893->f0xf6_8 = 1;
    *(ptr_u *)local_1c60 = local_1f60;
    *(ptr_u *)&local_1c60[8] = (void *)sub_143d76c10;
    *(ptr_u *)&local_1c60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1c60[24] = (void *)sub_140004380;
    v3899 = (struct s_141c86590_16 *)sub_141c86590(local_1c60, 0x1ada115c, 0);
    v3900 = ((struct s_141f28180_1434 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v3900->f0x73_8 = 0;
    v3900->f0xd9_8 = v3900->f0xd9_8 | 0x80;
    v3901 = (struct s_141f28180_1436 *)sub_144f2e340(((void *)(*(uint64_u *)(v3900->f0x80_64 + 32))), v3900->f0x88_32);
    v3902 = v3901->f0xf08_16;
    v3903 = (void *)v3901->f0xf00_64;
    if (v3902 != v3901->f0xf0a_16) {
        v3904 = v3902;
        v3905 = v3903;
    } else {
        v3905 = (void *)sub_144d9c140(8, ((uint64_t)v3902 << 3) + 32);
        if (v3902 != 0) {
            memcpy(v3905, v3903, (uint32_t)v3902 << 3);
        }
        if (v3903 != NULL) {
            sub_144d9c130(((uint64_t)(v3903)));
        }
        v3901->f0xf0a_16 = v3902 + 4;
        v3901->f0xf00_64 = (uint64_t)v3905;
        v3904 = v3901->f0xf08_16;
    }
    v3901->f0xf08_16 = v3904 + 1;
    *(ptr_u *)(((char *)(v3905)) + ((uint64_t)(uint16_t)v3904 << 3)) = v3892;
    v3900->f0xf6_8 = 1;
    *(ptr_u *)local_1c80 = local_1f60;
    *(ptr_u *)&local_1c80[8] = (void *)sub_143d76e60;
    *(ptr_u *)&local_1c80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c80[24] = (void *)sub_140004380;
    v3906 = (struct s_141c86590_16 *)sub_141c86590(local_1c80, 0x4d10f5c9, 0);
    v3907 = ((struct s_141f28180_1437 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v3907->f0x73_8 = 0;
    v3907->f0xd9_8 = v3907->f0xd9_8 | 0x80;
    v3908 = (struct s_141f28180_1439 *)sub_144f2e340(((void *)(*(uint64_u *)(v3907->f0x80_64 + 32))), v3907->f0x88_32);
    v3909 = v3908->f0xf08_16;
    v3910 = (void *)v3908->f0xf00_64;
    if (v3909 != v3908->f0xf0a_16) {
        v3911 = v3909;
        v3912 = v3910;
    } else {
        v3912 = (void *)sub_144d9c140(8, ((uint64_t)v3909 << 3) + 32);
        if (v3909 != 0) {
            memcpy(v3912, v3910, (uint32_t)v3909 << 3);
        }
        if (v3910 != NULL) {
            sub_144d9c130(((uint64_t)(v3910)));
        }
        v3908->f0xf0a_16 = v3909 + 4;
        v3908->f0xf00_64 = (uint64_t)v3912;
        v3911 = v3908->f0xf08_16;
    }
    v3908->f0xf08_16 = v3911 + 1;
    v3913 = (struct class_146546b40 *)local_1f68;
    *(ptr_u *)(((char *)(v3912)) + ((uint64_t)(uint16_t)v3911 << 3)) = v3899;
    v3907->f0xf6_8 = 1;
    v3914 = *(uint8_t *)&g_1493f35e0;
    *(ptr_u *)local_1ca0 = local_1f60;
    *(ptr_u *)&local_1ca0[8] = (void *)sub_143d770b0;
    *(ptr_u *)&local_1ca0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1ca0[24] = (void *)sub_140004380;
    v3915 = (struct s_141c86590_16 *)sub_1421c3a50(v3914 << 3, local_1ca0, ((struct s_1421c3a50_2 *)(((char *)((void *)v3913)) + 0x2fc8)), 0x9304b143);
    v3916 = ((struct s_141f28180_1440 *)(*(ptr_u *)(v3913->f0x40_64 + ((uint64_t)(v3913->f0x3c_32 - 1) << 3))));
    v3916->f0xd8_32 = v3916->f0xd8_32 | 0x8000;
    v3917 = (struct s_141f28180_1442 *)sub_144f2e340(((void *)(*(uint64_u *)(v3916->f0x80_64 + 32))), v3916->f0x88_32);
    v3918 = v3917->f0xf08_16;
    v3919 = (void *)v3917->f0xf00_64;
    if (v3918 != v3917->f0xf0a_16) {
        v3920 = v3918;
        v3921 = v3919;
    } else {
        v3921 = (void *)sub_144d9c140(8, ((uint64_t)v3918 << 3) + 32);
        if (v3918 != 0) {
            memcpy(v3921, v3919, (uint32_t)v3918 << 3);
        }
        if (v3919 != NULL) {
            sub_144d9c130(((uint64_t)(v3919)));
        }
        v3917->f0xf0a_16 = v3918 + 4;
        v3917->f0xf00_64 = (uint64_t)v3921;
        v3920 = v3917->f0xf08_16;
    }
    v3917->f0xf08_16 = v3920 + 1;
    *(ptr_u *)(((char *)(v3921)) + ((uint64_t)(uint16_t)v3920 << 3)) = v3906;
    v3916->f0xf6_8 = 1;
    *(ptr_u *)local_1cc0 = local_1f60;
    *(ptr_u *)&local_1cc0[8] = (void *)sub_143d770c0;
    *(ptr_u *)&local_1cc0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1cc0[24] = (void *)sub_140004380;
    v3922 = (struct s_141c86590_16 *)sub_141c86590(local_1cc0, 0x642c4332, 0);
    v3923 = ((struct s_141f28180_1443 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v3923->f0xd8_32 = v3923->f0xd8_32 | 0x8000;
    v3924 = (struct s_141f28180_1445 *)sub_144f2e340(((void *)(*(uint64_u *)(v3923->f0x80_64 + 32))), v3923->f0x88_32);
    v3925 = v3924->f0xf08_16;
    v3926 = (void *)v3924->f0xf00_64;
    if (v3925 != v3924->f0xf0a_16) {
        v3927 = v3925;
        v3928 = v3926;
    } else {
        v3928 = (void *)sub_144d9c140(8, ((uint64_t)v3925 << 3) + 32);
        if (v3925 != 0) {
            memcpy(v3928, v3926, (uint32_t)v3925 << 3);
        }
        if (v3926 != NULL) {
            sub_144d9c130(((uint64_t)(v3926)));
        }
        v3924->f0xf0a_16 = v3925 + 4;
        v3924->f0xf00_64 = (uint64_t)v3928;
        v3927 = v3924->f0xf08_16;
    }
    v3924->f0xf08_16 = v3927 + 1;
    *(ptr_u *)(((char *)(v3928)) + ((uint64_t)(uint16_t)v3927 << 3)) = v3915;
    v3923->f0xf6_8 = 1;
    *(ptr_u *)local_1ce0 = local_1f60;
    *(ptr_u *)&local_1ce0[8] = (void *)sub_143d770e0;
    *(ptr_u *)&local_1ce0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1ce0[24] = (void *)sub_140004380;
    sub_141c86590(local_1ce0, 0xa7361aab, 0);
    v3929 = (void *)local_1f70;
    v3930 = ((struct s_141f28180_1446 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v3929 - 1) << 3))));
    v3931 = (struct s_141f28180_1448 *)sub_144f2e340(((void *)(*(uint64_u *)(v3930->f0x80_64 + 32))), v3930->f0x88_32);
    v3932 = v3931->f0xf08_16;
    v3933 = (void *)v3931->f0xf00_64;
    if (v3932 != v3931->f0xf0a_16) {
        v3934 = v3932;
        v3935 = v3933;
    } else {
        v3935 = (void *)sub_144d9c140(8, ((uint64_t)v3932 << 3) + 32);
        if (v3932 != 0) {
            memcpy(v3935, v3933, (uint32_t)v3932 << 3);
        }
        if (v3933 != NULL) {
            sub_144d9c130(((uint64_t)(v3933)));
        }
        v3931->f0xf0a_16 = v3932 + 4;
        v3931->f0xf00_64 = (uint64_t)v3935;
        v3934 = v3931->f0xf08_16;
    }
    v3931->f0xf08_16 = v3934 + 1;
    *(ptr_u *)(((char *)(v3935)) + ((uint64_t)(uint16_t)v3934 << 3)) = v3922;
    v3930->f0xf6_8 = 1;
    *(ptr_u *)local_1d00 = local_1f60;
    *(ptr_u *)&local_1d00[8] = (void *)sub_143d77100;
    *(ptr_u *)&local_1d00[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1d00[24] = (void *)sub_140004380;
    sub_141c86590(local_1d00, 0x36490cf1, 0);
    v3936 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)v3929 - 1) << 3)) + 232;
    v3937 = ((struct s_141f28180_1450 *)(*(ptr_u *)v3936));
    if (v3937 != NULL) {
        v3938 = v3937->f0x60_64;
        if (v3938 != 0) {
            ((fn_t)v3938)(((uint64_t)v3937 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3937, 104);
    }
    v3939 = (struct s_141f28180_1450 *)sub_144f97130(104);
    if (v3939 != NULL) {
        v3939->f0x50_64 = (uint64_t)sub_143d77180;
        v3939->f0x58_64 = (uint64_t)sub_145955790;
        v3939->f0x60_64 = (uint64_t)sub_140004380;
    }
    v3940 = (void *)local_1f78;
    *(ptr_u *)v3936 = v3939;
    v3941 = *(uint32_u *)v3929 - 1;
    v3942 = ((struct s_141f28180_1451 *)(*(ptr_u *)(*(uint64_u *)v3940 + (v3941 << 3))));
    v3942->f0xd8_32 = v3942->f0xd8_32 | 0x8000;
    v3943 = (struct s_141f28180_1453 *)sub_144f2e340(((void *)(*(uint64_u *)(v3942->f0x80_64 + 32))), v3942->f0x88_32);
    v3944 = v3943->f0xf08_16;
    v3945 = (void *)v3943->f0xf00_64;
    if (v3944 != v3943->f0xf0a_16) {
        v3946 = v3944;
        v3947 = v3945;
    } else {
        v3947 = (void *)sub_144d9c140(8, ((uint64_t)v3944 << 3) + 32);
        if (v3944 != 0) {
            memcpy(v3947, v3945, (uint32_t)v3944 << 3);
        }
        if (v3945 != NULL) {
            sub_144d9c130(((uint64_t)(v3945)));
        }
        v3948 = (void *)local_1f70;
        v3943->f0xf0a_16 = v3944 + 4;
        v3943->f0xf00_64 = (uint64_t)v3947;
        v3946 = v3943->f0xf08_16;
        v3941 = *(uint32_u *)v3948 - 1;
    }
    v3949 = *(uint64_u *)&local_1f60[200];
    v3943->f0xf08_16 = v3946 + 1;
    *(uint64_u *)(((char *)(v3947)) + ((uint64_t)(uint16_t)v3946 << 3)) = v3949;
    v3950 = (void *)local_1f78;
    v3942->f0xf6_8 = 1;
    v3951 = ((struct s_141f28180_1454 *)(*(ptr_u *)(*(uint64_u *)v3950 + (v3941 << 3))));
    v3952 = (struct s_141f28180_1456 *)sub_144f2e340(((void *)(*(uint64_u *)(v3951->f0x80_64 + 32))), v3951->f0x88_32);
    v3953 = v3952->f0xf08_16;
    v3954 = (void *)v3952->f0xf00_64;
    if (v3953 != v3952->f0xf0a_16) {
        v3955 = v3953;
        v3956 = v3954;
    } else {
        v3956 = (void *)sub_144d9c140(8, ((uint64_t)v3953 << 3) + 32);
        if (v3953 != 0) {
            memcpy(v3956, v3954, (uint32_t)v3953 << 3);
        }
        if (v3954 != NULL) {
            sub_144d9c130(((uint64_t)(v3954)));
        }
        v3957 = (void *)local_1f70;
        v3952->f0xf0a_16 = v3953 + 4;
        v3952->f0xf00_64 = (uint64_t)v3956;
        v3955 = v3952->f0xf08_16;
        v3941 = *(uint32_u *)v3957 - 1;
    }
    v3958 = *(uint64_u *)&local_1e00[48];
    v3952->f0xf08_16 = v3955 + 1;
    *(uint64_u *)(((char *)(v3956)) + ((uint64_t)(uint16_t)v3955 << 3)) = v3958;
    v3959 = (void *)local_1f78;
    v3951->f0xf6_8 = 1;
    v3960 = ((struct s_141f28180_1457 *)(*(ptr_u *)(*(uint64_u *)v3959 + (v3941 << 3))));
    v3961 = (struct s_141f28180_1459 *)sub_144f2e340(((void *)(*(uint64_u *)(v3960->f0x80_64 + 32))), v3960->f0x88_32);
    v3962 = v3961->f0xf08_16;
    v3963 = (void *)v3961->f0xf00_64;
    if (v3962 != v3961->f0xf0a_16) {
        v3964 = v3962;
        v3965 = v3963;
    } else {
        v3965 = (void *)sub_144d9c140(8, ((uint64_t)v3962 << 3) + 32);
        if (v3962 != 0) {
            memcpy(v3965, v3963, (uint32_t)v3962 << 3);
        }
        if (v3963 != NULL) {
            sub_144d9c130(((uint64_t)(v3963)));
        }
        v3966 = (void *)local_1f70;
        v3961->f0xf0a_16 = v3962 + 4;
        v3961->f0xf00_64 = (uint64_t)v3965;
        v3964 = v3961->f0xf08_16;
        v3941 = *(uint32_u *)v3966 - 1;
    }
    v3967 = *(uint64_u *)&local_1f60[112];
    v3961->f0xf08_16 = v3964 + 1;
    *(uint64_u *)(((char *)(v3965)) + ((uint64_t)(uint16_t)v3964 << 3)) = v3967;
    v3968 = (void *)local_1f78;
    v3960->f0xf6_8 = 1;
    v3969 = ((struct s_141f28180_1460 *)(*(ptr_u *)(*(uint64_u *)v3968 + (v3941 << 3))));
    v3970 = (struct s_141f28180_1462 *)sub_144f2e340(((void *)(*(uint64_u *)(v3969->f0x80_64 + 32))), v3969->f0x88_32);
    v3971 = v3970->f0xf08_16;
    v3972 = (void *)v3970->f0xf00_64;
    if (v3971 != v3970->f0xf0a_16) {
        v3973 = v3971;
        v3974 = v3972;
    } else {
        v3974 = (void *)sub_144d9c140(8, ((uint64_t)v3971 << 3) + 32);
        if (v3971 != 0) {
            memcpy(v3974, v3972, (uint32_t)v3971 << 3);
        }
        if (v3972 != NULL) {
            sub_144d9c130(((uint64_t)(v3972)));
        }
        v3975 = (void *)local_1f70;
        v3970->f0xf0a_16 = v3971 + 4;
        v3970->f0xf00_64 = (uint64_t)v3974;
        v3973 = v3970->f0xf08_16;
        v3941 = *(uint32_u *)v3975 - 1;
    }
    v3976 = *(uint64_u *)&local_1f60[176];
    v3970->f0xf08_16 = v3973 + 1;
    *(uint64_u *)(((char *)(v3974)) + ((uint64_t)(uint16_t)v3973 << 3)) = v3976;
    v3977 = (void *)local_1f78;
    v3969->f0xf6_8 = 1;
    v3978 = ((struct s_141f28180_1463 *)(*(ptr_u *)(*(uint64_u *)v3977 + (v3941 << 3))));
    v3979 = (struct s_141f28180_1465 *)sub_144f2e340(((void *)(*(uint64_u *)(v3978->f0x80_64 + 32))), v3978->f0x88_32);
    v3980 = v3979->f0xf08_16;
    v3981 = (void *)v3979->f0xf00_64;
    if (v3980 != v3979->f0xf0a_16) {
        v3982 = v3980;
        v3983 = v3981;
        v3984 = (void *)local_1f70;
    } else {
        v3983 = (void *)sub_144d9c140(8, ((uint64_t)v3980 << 3) + 32);
        v3984 = (void *)local_1f70;
        if (v3980 != 0) {
            memcpy(v3983, v3981, (uint32_t)v3980 << 3);
        }
        if (v3981 != NULL) {
            sub_144d9c130(((uint64_t)(v3981)));
        }
        v3979->f0xf0a_16 = v3980 + 4;
        v3979->f0xf00_64 = (uint64_t)v3983;
        v3982 = v3979->f0xf08_16;
    }
    v3985 = *(uint64_u *)&local_1f60[264];
    v3979->f0xf08_16 = v3982 + 1;
    *(uint64_u *)(((char *)(v3983)) + ((uint64_t)(uint16_t)v3982 << 3)) = v3985;
    v3978->f0xf6_8 = 1;
    *(ptr_u *)local_1d20 = local_1f60;
    *(ptr_u *)&local_1d20[8] = (void *)sub_1404b7920;
    *(ptr_u *)&local_1d20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1d20[24] = (void *)sub_140004380;
    v3986 = (struct s_141c86590_16 *)sub_141c86590(local_1d20, 0x33918e9a, 0);
    v3987 = (void *)local_1f78;
    v3988 = *(uint32_u *)v3984;
    *(ptr_u *)&local_1f60[112] = v3986;
    v3989 = v3988 - 1;
    v3990 = ((struct s_141f28180_1466 *)(*(ptr_u *)(*(uint64_u *)v3987 + (v3989 << 3))));
    v3990->f0xd8_32 = v3990->f0xd8_32 | 0x8000;
    v3991 = (struct s_141f28180_1468 *)sub_144f2e340(((void *)(*(uint64_u *)(v3990->f0x80_64 + 32))), v3990->f0x88_32);
    v3992 = v3991->f0xf08_16;
    v3993 = (void *)v3991->f0xf00_64;
    if (v3992 != v3991->f0xf0a_16) {
        v3994 = v3992;
        v3995 = v3993;
        v3996 = (void *)local_1f70;
    } else {
        v3995 = (void *)sub_144d9c140(8, ((uint64_t)v3992 << 3) + 32);
        if (v3992 != 0) {
            memcpy(v3995, v3993, (uint32_t)v3992 << 3);
        }
        if (v3993 != NULL) {
            sub_144d9c130(((uint64_t)(v3993)));
        }
        v3996 = (void *)local_1f70;
        v3991->f0xf0a_16 = v3992 + 4;
        v3991->f0xf00_64 = (uint64_t)v3995;
        v3994 = v3991->f0xf08_16;
        v3989 = *(uint32_u *)v3996 - 1;
    }
    v3997 = (void *)local_1f78;
    v3991->f0xf08_16 = v3994 + 1;
    *(ptr_u *)(((char *)(v3995)) + ((uint64_t)(uint16_t)v3994 << 3)) = v3922;
    v3990->f0xf6_8 = 1;
    v3998 = ((struct s_141f28180_1469 *)(*(ptr_u *)(*(uint64_u *)v3997 + (v3989 << 3))));
    v3999 = (struct s_141f28180_1471 *)sub_144f2e340(((void *)(*(uint64_u *)(v3998->f0x80_64 + 32))), v3998->f0x88_32);
    v4000 = v3999->f0xf08_16;
    v4001 = (void *)v3999->f0xf00_64;
    if (v4000 != v3999->f0xf0a_16) {
        v4002 = v4000;
        v4003 = v4001;
    } else {
        v4003 = (void *)sub_144d9c140(8, ((uint64_t)v4000 << 3) + 32);
        if (v4000 != 0) {
            memcpy(v4003, v4001, (uint32_t)v4000 << 3);
        }
        if (v4001 != NULL) {
            sub_144d9c130(((uint64_t)(v4001)));
        }
        v3999->f0xf0a_16 = v4000 + 4;
        v3999->f0xf00_64 = (uint64_t)v4003;
        v4002 = v3999->f0xf08_16;
        v3989 = *(uint32_u *)v3996 - 1;
    }
    v4004 = *(uint64_u *)&local_1f60[80];
    v3999->f0xf08_16 = v4002 + 1;
    *(uint64_u *)(((char *)(v4003)) + ((uint64_t)(uint16_t)v4002 << 3)) = v4004;
    v4005 = (void *)local_1f78;
    v3998->f0xf6_8 = 1;
    v4006 = ((struct s_141f28180_1472 *)(*(ptr_u *)(*(uint64_u *)v4005 + (v3989 << 3))));
    v4007 = (struct s_141f28180_1474 *)sub_144f2e340(((void *)(*(uint64_u *)(v4006->f0x80_64 + 32))), v4006->f0x88_32);
    v4008 = v4007->f0xf08_16;
    v4009 = (void *)v4007->f0xf00_64;
    if (v4008 != v4007->f0xf0a_16) {
        v4010 = v4008;
        v4011 = v4009;
    } else {
        v4011 = (void *)sub_144d9c140(8, ((uint64_t)v4008 << 3) + 32);
        if (v4008 != 0) {
            memcpy(v4011, v4009, (uint32_t)v4008 << 3);
        }
        if (v4009 != NULL) {
            sub_144d9c130(((uint64_t)(v4009)));
        }
        v4007->f0xf0a_16 = v4008 + 4;
        v4007->f0xf00_64 = (uint64_t)v4011;
        v4010 = v4007->f0xf08_16;
    }
    v4012 = *(uint64_u *)&local_1f60[184];
    v4013 = *(uint64_u *)&local_1f60[40];
    v4007->f0xf08_16 = v4010 + 1;
    *(uint64_u *)(((char *)(v4011)) + ((uint64_t)(uint16_t)v4010 << 3)) = v4012;
    v4006->f0xf6_8 = 1;
    *(ptr_u *)local_1d40 = local_1f60;
    *(ptr_u *)&local_1d40[8] = (void *)sub_14004b990;
    *(ptr_u *)&local_1d40[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1d40[24] = (void *)sub_140004380;
    v4014 = (struct s_141c86590_16 *)sub_141c86590(local_1d40, 0xc5efab01, 0);
    v4015 = (void *)local_1f78;
    v4016 = *(uint32_u *)v3996;
    *(ptr_u *)&local_1f60[32] = v4014;
    v4017 = v4016 - 1;
    v4018 = ((struct s_141f28180_1475 *)(*(ptr_u *)(*(uint64_u *)v4015 + (v4017 << 3))));
    v4019 = (struct s_141f28180_1477 *)sub_144f2e340(((void *)(*(uint64_u *)(v4018->f0x80_64 + 32))), v4018->f0x88_32);
    v4020 = v4019->f0xf08_16;
    v4021 = (void *)v4019->f0xf00_64;
    if (v4020 != v4019->f0xf0a_16) {
        v4022 = v4020;
        v4023 = v4021;
    } else {
        v4023 = (void *)sub_144d9c140(8, ((uint64_t)v4020 << 3) + 32);
        if (v4020 != 0) {
            memcpy(v4023, v4021, (uint32_t)v4020 << 3);
        }
        if (v4021 != NULL) {
            sub_144d9c130(((uint64_t)(v4021)));
        }
        v4024 = (void *)local_1f70;
        v4019->f0xf0a_16 = v4020 + 4;
        v4019->f0xf00_64 = (uint64_t)v4023;
        v4022 = v4019->f0xf08_16;
        v4017 = *(uint32_u *)v4024 - 1;
    }
    v4025 = *(uint64_u *)&local_1f60[80];
    v4019->f0xf08_16 = v4022 + 1;
    *(uint64_u *)(((char *)(v4023)) + ((uint64_t)(uint16_t)v4022 << 3)) = v4025;
    v4026 = (void *)local_1f78;
    v4018->f0xf6_8 = 1;
    v4027 = ((struct s_141f28180_1478 *)(*(ptr_u *)(*(uint64_u *)v4026 + (v4017 << 3))));
    v4028 = (struct s_141f28180_1480 *)sub_144f2e340(((void *)(*(uint64_u *)(v4027->f0x80_64 + 32))), v4027->f0x88_32);
    v4029 = v4028->f0xf08_16;
    v4030 = (void *)v4028->f0xf00_64;
    if (v4029 != v4028->f0xf0a_16) {
        v4031 = v4029;
        v4032 = v4030;
    } else {
        v4032 = (void *)sub_144d9c140(8, ((uint64_t)v4029 << 3) + 32);
        if (v4029 != 0) {
            memcpy(v4032, v4030, (uint32_t)v4029 << 3);
        }
        if (v4030 != NULL) {
            sub_144d9c130(((uint64_t)(v4030)));
        }
        v4033 = (void *)local_1f70;
        v4028->f0xf0a_16 = v4029 + 4;
        v4028->f0xf00_64 = (uint64_t)v4032;
        v4031 = v4028->f0xf08_16;
        v4017 = *(uint32_u *)v4033 - 1;
    }
    v4034 = (void *)local_1f78;
    v4028->f0xf08_16 = v4031 + 1;
    *(uint64_u *)(((char *)(v4032)) + ((uint64_t)(uint16_t)v4031 << 3)) = v4013;
    v4027->f0xf6_8 = 1;
    v4035 = ((struct s_141f28180_1481 *)(*(ptr_u *)(*(uint64_u *)v4034 + (v4017 << 3))));
    v4036 = (struct s_141f28180_1483 *)sub_144f2e340(((void *)(*(uint64_u *)(v4035->f0x80_64 + 32))), v4035->f0x88_32);
    v4037 = v4036->f0xf08_16;
    v4038 = (void *)v4036->f0xf00_64;
    if (v4037 != v4036->f0xf0a_16) {
        v4039 = v4037;
        v4040 = v4038;
        v4041 = (void *)local_1f70;
    } else {
        v4040 = (void *)sub_144d9c140(8, ((uint64_t)v4037 << 3) + 32);
        v4041 = (void *)local_1f70;
        if (v4037 != 0) {
            memcpy(v4040, v4038, (uint32_t)v4037 << 3);
        }
        if (v4038 != NULL) {
            sub_144d9c130(((uint64_t)(v4038)));
        }
        v4036->f0xf0a_16 = v4037 + 4;
        v4036->f0xf00_64 = (uint64_t)v4040;
        v4039 = v4036->f0xf08_16;
    }
    v4042 = *(uint64_u *)&local_1f60[112];
    v4036->f0xf08_16 = v4039 + 1;
    *(uint64_u *)(((char *)(v4040)) + ((uint64_t)(uint16_t)v4039 << 3)) = v4042;
    v4035->f0xf6_8 = 1;
    *(ptr_u *)local_1d60 = local_1f60;
    *(ptr_u *)&local_1d60[8] = (void *)sub_140004870;
    *(ptr_u *)&local_1d60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1d60[24] = (void *)sub_140004380;
    v4043 = (struct s_141c86590_16 *)sub_141c86590(local_1d60, 0x539455d, 0);
    v4044 = *(uint32_u *)v4041 - 1;
    v4045 = ((struct s_141f28180_1484 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + (v4044 << 3))));
    v4046 = (struct s_141f28180_1486 *)sub_144f2e340(((void *)(*(uint64_u *)(v4045->f0x80_64 + 32))), v4045->f0x88_32);
    v4047 = v4046->f0xf08_16;
    v4048 = (void *)v4046->f0xf00_64;
    if (v4047 != v4046->f0xf0a_16) {
        v4049 = v4047;
        v4050 = v4048;
    } else {
        v4050 = (void *)sub_144d9c140(8, ((uint64_t)v4047 << 3) + 32);
        if (v4047 != 0) {
            memcpy(v4050, v4048, (uint32_t)v4047 << 3);
        }
        v4051 = (void *)local_1f70;
        if (v4048 != NULL) {
            sub_144d9c130(((uint64_t)(v4048)));
        }
        v4046->f0xf0a_16 = v4047 + 4;
        v4046->f0xf00_64 = (uint64_t)v4050;
        v4049 = v4046->f0xf08_16;
        v4044 = *(uint32_u *)v4051 - 1;
    }
    v4052 = *(uint64_u *)&local_1f60[296];
    v4046->f0xf08_16 = v4049 + 1;
    *(uint64_u *)(((char *)(v4050)) + ((uint64_t)(uint16_t)v4049 << 3)) = v4052;
    v4053 = (void *)local_1f78;
    v4045->f0xf6_8 = 1;
    v4054 = ((struct s_141f28180_1487 *)(*(ptr_u *)(*(uint64_u *)v4053 + (v4044 << 3))));
    v4055 = (struct s_141f28180_1489 *)sub_144f2e340(((void *)(*(uint64_u *)(v4054->f0x80_64 + 32))), v4054->f0x88_32);
    v4056 = v4055->f0xf08_16;
    v4057 = (void *)v4055->f0xf00_64;
    if (v4056 != v4055->f0xf0a_16) {
        v4058 = v4056;
        v4059 = v4057;
    } else {
        v4059 = (void *)sub_144d9c140(8, ((uint64_t)v4056 << 3) + 32);
        if (v4056 != 0) {
            memcpy(v4059, v4057, (uint32_t)v4056 << 3);
        }
        v4060 = (void *)local_1f70;
        if (v4057 != NULL) {
            sub_144d9c130(((uint64_t)(v4057)));
        }
        v4055->f0xf0a_16 = v4056 + 4;
        v4055->f0xf00_64 = (uint64_t)v4059;
        v4058 = v4055->f0xf08_16;
        v4044 = *(uint32_u *)v4060 - 1;
    }
    v4061 = *(uint64_u *)&local_1f60[64];
    v4055->f0xf08_16 = v4058 + 1;
    *(uint64_u *)(((char *)(v4059)) + ((uint64_t)(uint16_t)v4058 << 3)) = v4061;
    v4062 = (void *)local_1f78;
    v4054->f0xf6_8 = 1;
    v4063 = ((struct s_141f28180_1490 *)(*(ptr_u *)(*(uint64_u *)v4062 + (v4044 << 3))));
    v4064 = (struct s_141f28180_1492 *)sub_144f2e340(((void *)(*(uint64_u *)(v4063->f0x80_64 + 32))), v4063->f0x88_32);
    v4065 = v4064->f0xf08_16;
    v4066 = (void *)v4064->f0xf00_64;
    if (v4065 != v4064->f0xf0a_16) {
        v4067 = v4065;
        v4068 = v4066;
    } else {
        v4068 = (void *)sub_144d9c140(8, ((uint64_t)v4065 << 3) + 32);
        if (v4065 != 0) {
            memcpy(v4068, v4066, (uint32_t)v4065 << 3);
        }
        v4069 = (void *)local_1f70;
        if (v4066 != NULL) {
            sub_144d9c130(((uint64_t)(v4066)));
        }
        v4064->f0xf0a_16 = v4065 + 4;
        v4064->f0xf00_64 = (uint64_t)v4068;
        v4067 = v4064->f0xf08_16;
        v4044 = *(uint32_u *)v4069 - 1;
    }
    v4070 = *(uint64_u *)&local_1f60[240];
    v4064->f0xf08_16 = v4067 + 1;
    *(uint64_u *)(((char *)(v4068)) + ((uint64_t)(uint16_t)v4067 << 3)) = v4070;
    v4071 = (void *)local_1f78;
    v4063->f0xf6_8 = 1;
    v4072 = ((struct s_141f28180_1493 *)(*(ptr_u *)(*(uint64_u *)v4071 + (v4044 << 3))));
    v4073 = (struct s_141f28180_1495 *)sub_144f2e340(((void *)(*(uint64_u *)(v4072->f0x80_64 + 32))), v4072->f0x88_32);
    v4074 = v4073->f0xf08_16;
    v4075 = (void *)v4073->f0xf00_64;
    if (v4074 != v4073->f0xf0a_16) {
        v4076 = v4074;
        v4077 = v4075;
    } else {
        v4077 = (void *)sub_144d9c140(8, ((uint64_t)v4074 << 3) + 32);
        if (v4074 != 0) {
            memcpy(v4077, v4075, (uint32_t)v4074 << 3);
        }
        v4078 = (void *)local_1f70;
        if (v4075 != NULL) {
            sub_144d9c130(((uint64_t)(v4075)));
        }
        v4073->f0xf0a_16 = v4074 + 4;
        v4073->f0xf00_64 = (uint64_t)v4077;
        v4076 = v4073->f0xf08_16;
        v4044 = *(uint32_u *)v4078 - 1;
    }
    v4079 = *(uint64_u *)&local_1f60[168];
    v4073->f0xf08_16 = v4076 + 1;
    *(uint64_u *)(((char *)(v4077)) + ((uint64_t)(uint16_t)v4076 << 3)) = v4079;
    v4080 = (void *)local_1f78;
    v4072->f0xf6_8 = 1;
    v4081 = ((struct s_141f28180_1496 *)(*(ptr_u *)(*(uint64_u *)v4080 + (v4044 << 3))));
    v4082 = (struct s_141f28180_1498 *)sub_144f2e340(((void *)(*(uint64_u *)(v4081->f0x80_64 + 32))), v4081->f0x88_32);
    v4083 = v4082->f0xf08_16;
    v4084 = (void *)v4082->f0xf00_64;
    if (v4083 != v4082->f0xf0a_16) {
        v4085 = v4083;
        v4086 = v4084;
    } else {
        v4086 = (void *)sub_144d9c140(8, ((uint64_t)v4083 << 3) + 32);
        if (v4083 != 0) {
            memcpy(v4086, v4084, (uint32_t)v4083 << 3);
        }
        v4087 = (void *)local_1f70;
        if (v4084 != NULL) {
            sub_144d9c130(((uint64_t)(v4084)));
        }
        v4082->f0xf0a_16 = v4083 + 4;
        v4082->f0xf00_64 = (uint64_t)v4086;
        v4085 = v4082->f0xf08_16;
        v4044 = *(uint32_u *)v4087 - 1;
    }
    v4088 = *(uint64_u *)&local_1f60[72];
    v4082->f0xf08_16 = v4085 + 1;
    *(uint64_u *)(((char *)(v4086)) + ((uint64_t)(uint16_t)v4085 << 3)) = v4088;
    v4089 = (void *)local_1f78;
    v4081->f0xf6_8 = 1;
    v4090 = ((struct s_141f28180_1499 *)(*(ptr_u *)(*(uint64_u *)v4089 + (v4044 << 3))));
    v4091 = (struct s_141f28180_1501 *)sub_144f2e340(((void *)(*(uint64_u *)(v4090->f0x80_64 + 32))), v4090->f0x88_32);
    v4092 = v4091->f0xf08_16;
    v4093 = (void *)v4091->f0xf00_64;
    if (v4092 != v4091->f0xf0a_16) {
        v4094 = v4092;
        v4095 = (struct class_146546b40 *)local_1f68;
        v4096 = v4093;
    } else {
        v4096 = (void *)sub_144d9c140(8, ((uint64_t)v4092 << 3) + 32);
        v4095 = (struct class_146546b40 *)local_1f68;
        if (v4092 != 0) {
            memcpy(v4096, v4093, (uint32_t)v4092 << 3);
        }
        if (v4093 != NULL) {
            sub_144d9c130(((uint64_t)(v4093)));
        }
        v4091->f0xf0a_16 = v4092 + 4;
        v4091->f0xf00_64 = (uint64_t)v4096;
        v4094 = v4091->f0xf08_16;
    }
    v4097 = *(uint64_u *)&local_1f60[120];
    v4091->f0xf08_16 = v4094 + 1;
    *(uint64_u *)(((char *)(v4096)) + ((uint64_t)(uint16_t)v4094 << 3)) = v4097;
    v4090->f0xf6_8 = 1;
    sub_142e7aea0(1, ((struct s_1421c3a50_2 *)(((char *)((void *)v4095)) + 0x2a88)), v4043);
    *(ptr_u *)local_1f60 = v4095;
    *(ptr_u *)local_1d80 = local_1f60;
    *(ptr_u *)&local_1d80[8] = (void *)sub_143d771b0;
    *(ptr_u *)&local_1d80[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_1d80[24] = (void *)sub_140004380;
    v4098 = (struct s_141c86590_16 *)sub_141c86590(local_1d80, 0xc8df1f3e, 0);
    v4099 = v4095->f0x1b08_64;
    if (v4099 != 0) {
        ((fn_t)v4099)(((uint64_t)v4095 + 6871) & 0xfffffffffffffff0);
    }
    v4095->f0x1af8_64 = (uint64_t)sub_143d77230;
    v4095->f0x1b00_64 = (uint64_t)sub_1422b2820;
    v4095->f0x1b08_64 = (uint64_t)sub_140004380;
    v4095->f0x1b70_64 = (uint64_t)v4095;
    v4095->f0x1b78_64 = (uint64_t)v4098;
    v4100 = v4095->f0x3c_32 - 1;
    v4101 = ((struct s_141f28180_1502 *)(*(ptr_u *)(v4095->f0x40_64 + (v4100 << 3))));
    v4101->f0xd8_32 = v4101->f0xd8_32 | 0x8000;
    v4102 = (struct s_141f28180_1504 *)sub_144f2e340(((void *)(*(uint64_u *)(v4101->f0x80_64 + 32))), v4101->f0x88_32);
    v4103 = v4102->f0xf08_16;
    v4104 = (void *)v4102->f0xf00_64;
    if (v4103 != v4102->f0xf0a_16) {
        v4105 = v4103;
        v4106 = v4104;
    } else {
        v4106 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v4103 << 3) + 32, 32);
        if (v4103 != 0) {
            memcpy(v4106, v4104, (uint32_t)v4103 << 3);
        }
        v4107 = (void *)local_1f70;
        if (v4104 != NULL) {
            sub_144d9c130(((uint64_t)(v4104)));
        }
        v4102->f0xf0a_16 = v4103 + 4;
        v4102->f0xf00_64 = (uint64_t)v4106;
        v4105 = v4102->f0xf08_16;
        v4100 = *(uint32_u *)v4107 - 1;
    }
    v4108 = *(uint64_u *)&local_1f60[224];
    v4102->f0xf08_16 = v4105 + 1;
    *(uint64_u *)(((char *)(v4106)) + ((uint64_t)(uint16_t)v4105 << 3)) = v4108;
    v4109 = (void *)local_1f78;
    v4101->f0xf6_8 = 1;
    v4110 = ((struct s_141f28180_1505 *)(*(ptr_u *)(*(uint64_u *)v4109 + (v4100 << 3))));
    v4111 = (struct s_141f28180_1507 *)sub_144f2e340(((void *)(*(uint64_u *)(v4110->f0x80_64 + 32))), v4110->f0x88_32);
    v4112 = v4111->f0xf08_16;
    v4113 = (void *)v4111->f0xf00_64;
    if (v4112 != v4111->f0xf0a_16) {
        v4114 = v4112;
        v4115 = v4113;
    } else {
        v4115 = (void *)sub_144d9c140(8, ((uint64_t)v4112 << 3) + 32);
        if (v4112 != 0) {
            memcpy(v4115, v4113, (uint32_t)v4112 << 3);
        }
        v4116 = (void *)local_1f70;
        if (v4113 != NULL) {
            sub_144d9c130(((uint64_t)(v4113)));
        }
        v4111->f0xf0a_16 = v4112 + 4;
        v4111->f0xf00_64 = (uint64_t)v4115;
        v4114 = v4111->f0xf08_16;
        v4100 = *(uint32_u *)v4116 - 1;
    }
    v4117 = *(uint64_u *)&local_1f60[344];
    v4111->f0xf08_16 = v4114 + 1;
    *(uint64_u *)(((char *)(v4115)) + ((uint64_t)(uint16_t)v4114 << 3)) = v4117;
    v4118 = (void *)local_1f78;
    v4110->f0xf6_8 = 1;
    v4119 = ((struct s_141f28180_1508 *)(*(ptr_u *)(*(uint64_u *)v4118 + (v4100 << 3))));
    v4120 = (struct s_141f28180_1510 *)sub_144f2e340(((void *)(*(uint64_u *)(v4119->f0x80_64 + 32))), v4119->f0x88_32);
    v4121 = v4120->f0xf08_16;
    v4122 = (void *)v4120->f0xf00_64;
    if (v4121 != v4120->f0xf0a_16) {
        v4123 = v4121;
        v4124 = v4122;
    } else {
        v4124 = (void *)sub_144d9c140(8, ((uint64_t)v4121 << 3) + 32);
        if (v4121 != 0) {
            memcpy(v4124, v4122, (uint32_t)v4121 << 3);
        }
        v4125 = (void *)local_1f70;
        if (v4122 != NULL) {
            sub_144d9c130(((uint64_t)(v4122)));
        }
        v4120->f0xf0a_16 = v4121 + 4;
        v4120->f0xf00_64 = (uint64_t)v4124;
        v4123 = v4120->f0xf08_16;
        v4100 = *(uint32_u *)v4125 - 1;
    }
    v4126 = *(uint64_u *)&local_1f60[136];
    v4120->f0xf08_16 = v4123 + 1;
    *(uint64_u *)(((char *)(v4124)) + ((uint64_t)(uint16_t)v4123 << 3)) = v4126;
    v4127 = (void *)local_1f78;
    v4119->f0xf6_8 = 1;
    v4128 = ((struct s_141f28180_1511 *)(*(ptr_u *)(*(uint64_u *)v4127 + (v4100 << 3))));
    v4129 = (struct s_141f28180_1513 *)sub_144f2e340(((void *)(*(uint64_u *)(v4128->f0x80_64 + 32))), v4128->f0x88_32);
    v4130 = v4129->f0xf08_16;
    v4131 = (void *)v4129->f0xf00_64;
    if (v4130 != v4129->f0xf0a_16) {
        v4132 = v4130;
        v4133 = v4131;
    } else {
        v4133 = (void *)sub_144d9c140(8, ((uint64_t)v4130 << 3) + 32);
        if (v4130 != 0) {
            memcpy(v4133, v4131, (uint32_t)v4130 << 3);
        }
        v4134 = (void *)local_1f70;
        if (v4131 != NULL) {
            sub_144d9c130(((uint64_t)(v4131)));
        }
        v4129->f0xf0a_16 = v4130 + 4;
        v4129->f0xf00_64 = (uint64_t)v4133;
        v4132 = v4129->f0xf08_16;
        v4100 = *(uint32_u *)v4134 - 1;
    }
    v4135 = (void *)local_1f78;
    v4129->f0xf08_16 = v4132 + 1;
    *(ptr_u *)(((char *)(v4133)) + ((uint64_t)(uint16_t)v4132 << 3)) = v4043;
    v4128->f0xf6_8 = 1;
    v4136 = ((struct s_141f28180_1514 *)(*(ptr_u *)(*(uint64_u *)v4135 + (v4100 << 3))));
    v4137 = (struct s_141f28180_1516 *)sub_144f2e340(((void *)(*(uint64_u *)(v4136->f0x80_64 + 32))), v4136->f0x88_32);
    v4138 = v4137->f0xf08_16;
    v4139 = (void *)v4137->f0xf00_64;
    if (v4138 != v4137->f0xf0a_16) {
        v4140 = v4138;
        v4141 = v4139;
        v4142 = (struct class_146546b40 *)local_1f68;
    } else {
        v4141 = (void *)sub_144d9c140(8, ((uint64_t)v4138 << 3) + 32);
        v4142 = (struct class_146546b40 *)local_1f68;
        if (v4138 != 0) {
            memcpy(v4141, v4139, (uint32_t)v4138 << 3);
        }
        if (v4139 != NULL) {
            sub_144d9c130(((uint64_t)(v4139)));
        }
        v4137->f0xf0a_16 = v4138 + 4;
        v4137->f0xf00_64 = (uint64_t)v4141;
        v4140 = v4137->f0xf08_16;
    }
    v4143 = *(uint64_u *)&local_1f60[48];
    v4137->f0xf08_16 = v4140 + 1;
    *(uint64_u *)(((char *)(v4141)) + ((uint64_t)(uint16_t)v4140 << 3)) = v4143;
    v4136->f0xf6_8 = 1;
    sub_1412ec180(160, 0, 1);
    *(ptr_u *)local_1da0 = local_1f60;
    *(ptr_u *)&local_1da0[8] = (void *)sub_140dc48a0;
    *(ptr_u *)&local_1da0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1da0[24] = (void *)sub_140004380;
    sub_141c86590(local_1da0, 0x710f1e24, 0);
    v4144 = ((struct s_141f28180_1517 *)(*(ptr_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3))));
    v4144->f0xd8_32 = v4144->f0xd8_32 | 0x8000;
    v4145 = (struct s_141f28180_1519 *)sub_144f2e340(((void *)(*(uint64_u *)(v4144->f0x80_64 + 32))), v4144->f0x88_32);
    v4146 = v4145->f0xf08_16;
    v4147 = (void *)v4145->f0xf00_64;
    if (v4146 != v4145->f0xf0a_16) {
        v4148 = v4146;
        v4149 = v4147;
    } else {
        v4149 = (void *)sub_144d9c140(8, ((uint64_t)v4146 << 3) + 32);
        if (v4146 != 0) {
            memcpy(v4149, v4147, (uint32_t)v4146 << 3);
        }
        if (v4147 != NULL) {
            sub_144d9c130(((uint64_t)(v4147)));
        }
        v4145->f0xf0a_16 = v4146 + 4;
        v4145->f0xf00_64 = (uint64_t)v4149;
        v4148 = v4145->f0xf08_16;
    }
    v4150 = *(uint64_u *)&local_1f60[32];
    v4145->f0xf08_16 = v4148 + 1;
    *(uint64_u *)(((char *)(v4149)) + ((uint64_t)(uint16_t)v4148 << 3)) = v4150;
    v4144->f0xf6_8 = 1;
    sub_1412ec180(160, 0, 1);
    *(ptr_u *)local_1dc0 = local_1f60;
    *(ptr_u *)&local_1dc0[8] = (void *)sub_142097130;
    *(ptr_u *)&local_1dc0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1dc0[24] = (void *)sub_140004380;
    sub_141c86590(local_1dc0, 0xe6abe0bc, 0);
    v4151 = *(uint64_u *)(*(uint64_u *)local_1f78 + ((uint64_t)(*(uint32_u *)local_1f70 - 1) << 3)) + 232;
    v4152 = ((struct s_141ecb340_72 *)(*(ptr_u *)v4151));
    if (v4152 != NULL) {
        v4153 = v4152->f0x60_64;
        if (v4153 != 0) {
            ((fn_t)v4153)(((uint64_t)v4152 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4152, 104);
    }
    v4154 = (struct s_141f28180_1521 *)sub_144f97130(104);
    if (v4154 != NULL) {
        v4154->f0x50_64 = (uint64_t)sub_143d75930;
        v4154->f0x58_64 = (uint64_t)sub_140004380;
        v4154->f0x60_64 = (uint64_t)sub_140004380;
    }
    v4155 = (void *)local_1f70;
    v4156 = (void *)local_1f78;
    *(ptr_u *)v4151 = v4154;
    v4157 = *(uint32_u *)v4155 - 1;
    v4158 = ((struct s_141f28180_1522 *)(*(ptr_u *)(*(uint64_u *)v4156 + (v4157 << 3))));
    v4158->f0x73_16 = 1;
    v4158->f0xc8_8 = 0;
    v4158->f0xd9_8 = v4158->f0xd9_8 | 0x80;
    v4159 = (struct s_141f28180_1524 *)sub_144f2e340(((void *)(*(uint64_u *)(v4158->f0x80_64 + 32))), v4158->f0x88_32);
    v4160 = v4159->f0xf08_16;
    v4161 = (void *)v4159->f0xf00_64;
    if (v4160 != v4159->f0xf0a_16) {
        v4162 = v4160;
        v4163 = v4161;
    } else {
        v4163 = (void *)sub_144d9c140(8, ((uint64_t)v4160 << 3) + 32);
        if (v4160 != 0) {
            memcpy(v4163, v4161, (uint32_t)v4160 << 3);
        }
        if (v4161 != NULL) {
            sub_144d9c130(((uint64_t)(v4161)));
        }
        v4164 = (void *)local_1f70;
        v4159->f0xf0a_16 = v4160 + 4;
        v4159->f0xf00_64 = (uint64_t)v4163;
        v4162 = v4159->f0xf08_16;
        v4157 = *(uint32_u *)v4164 - 1;
    }
    v4165 = *(uint64_u *)&local_1e00[56];
    v4159->f0xf08_16 = v4162 + 1;
    *(uint64_u *)(((char *)(v4163)) + ((uint64_t)(uint16_t)v4162 << 3)) = v4165;
    v4166 = (void *)local_1f78;
    v4158->f0xf6_8 = 1;
    v4167 = ((struct s_141f28180_1525 *)(*(ptr_u *)(*(uint64_u *)v4166 + (v4157 << 3))));
    v4168 = (struct s_141f28180_1527 *)sub_144f2e340(((void *)(*(uint64_u *)(v4167->f0x80_64 + 32))), v4167->f0x88_32);
    v4169 = v4168->f0xf08_16;
    v4170 = (void *)v4168->f0xf00_64;
    if (v4169 != v4168->f0xf0a_16) {
        v4171 = v4169;
        v4172 = v4170;
    } else {
        v4172 = (void *)sub_144d9c140(8, ((uint64_t)v4169 << 3) + 32);
        if (v4169 != 0) {
            memcpy(v4172, v4170, (uint32_t)v4169 << 3);
        }
        if (v4170 != NULL) {
            sub_144d9c130(((uint64_t)(v4170)));
        }
        v4168->f0xf0a_16 = v4169 + 4;
        v4168->f0xf00_64 = (uint64_t)v4172;
        v4171 = v4168->f0xf08_16;
    }
    v4173 = *(uint64_u *)&local_1f60[96];
    v4168->f0xf08_16 = v4171 + 1;
    *(uint64_u *)(((char *)(v4172)) + ((uint64_t)(uint16_t)v4171 << 3)) = v4173;
    v4167->f0xf6_8 = 1;
    sub_1412ec180(93, 0, 1);
    sub_1421c2730(((struct s_140141730_0 *)(v4142)), ((struct class_146186550 *)(v4142)), 0xdac8f567);
    v4174 = *(uint64_u *)&local_1f60[104];
    sub_1401467d0(((void *)(v4142->f0xb8_64)), ((void *)(*(uint64_u *)&local_1f60[168])), ((void *)(v4174)));
    sub_1401467d0(((void *)(v4142->f0xb8_64)), ((void *)(*(uint64_u *)&local_1f60[160])), ((void *)(v4174)));
    sub_1401467d0(((void *)(v4142->f0xb8_64)), ((void *)(*(uint64_u *)&local_1f60[336])), ((void *)(v4174)));
    if (v4142->f0x480_32 == 1) {
        v4175 = *(uint32_u *)local_1f70;
        if (v4175 != 0) {
            v4176 = (uint64_t)v4175 << 3;
            v4177 = *(ptr_u *)local_1f78;
            v4178 = 0;
            do {
                v4179 = ((struct s_141f28180_1528 *)(*(ptr_u *)(((char *)(v4177)) + v4178)));
                v4180 = sub_144f2e340(((void *)(*(uint64_u *)(v4179->f0x80_64 + 32))), v4179->f0x88_32);
                v4181 = (void *)(v4180 + 2);
                *(uint8_t *)v4181 = *(uint8_t *)v4181 | 2;
                v4182 = (void *)(v4180 + 66);
                *(uint8_t *)v4182 = *(uint8_t *)v4182 | 2;
                v4183 = (void *)(v4180 + 130);
                *(uint8_t *)v4183 = *(uint8_t *)v4183 | 2;
                v4184 = (void *)(v4180 + 194);
                *(uint8_t *)v4184 = *(uint8_t *)v4184 | 2;
                v4185 = (void *)(v4180 + 258);
                *(uint8_t *)v4185 = *(uint8_t *)v4185 & 0xfd;
                v4186 = (void *)(v4180 + 322);
                *(uint8_t *)v4186 = *(uint8_t *)v4186 & 0xfd;
                v4178 = v4178 + 8;
            } while (v4176 != v4178);
        }
    }
    sub_140141810(((struct s_140141730_0 *)(v4142)));
    sub_140141710();
    return;
}
