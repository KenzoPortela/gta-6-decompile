#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/control/control_14006e640.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_1401dd990.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_140234420.h"
#include "americas/src/sub_story/game/frontend/frontend_140298ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bcd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313550.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403aa0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/camera/camera_14049ba00.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_140539770.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5340.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ed1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b5a80.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/task/ai_1407e2a60.h"
#include "americas/src/sub_story/game/script/script_140810d30.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/network/network_14086d980.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/script/script_14089ff00.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/system/system_1409d8e70.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/audio/audio_140a335f0.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/system/system_140b1ae00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b3e560.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/control/control_140bbc240.h"
#include "americas/src/sub_story/game/system/system_140ca3370.h"
#include "americas/src/sub_story/game/task/ai_140d8a760.h"
#include "americas/src/sub_story/game/network/network_140dcb910.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/audio/audio_1410d6220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_14143ab10.h"
#include "americas/src/sub_story/game/peds/peds_141474e00.h"
#include "americas/src/sub_story/game/script/script_14154c9a0.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/text/text_1417133c0.h"
#include "americas/src/sub_story/game/text/text_1418939a0.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/script/script_141ac7760.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd72c0.h"
#include "americas/src/sub_story/game/text/text_141bef5e0.h"
#include "americas/src/sub_story/game/network/network_141c1ace0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99520.h"
#include "americas/src/sub_story/game/streaming/streaming_141c996b0.h"
#include "americas/src/sub_story/game/audio/audio_141d0ca90.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f770.h"
#include "americas/src/sub_story/game/animation/animation_141d5d040.h"
#include "americas/src/sub_story/game/animation/animation_141d5ec00.h"
#include "americas/src/sub_story/game/network/network_141d67570.h"
#include "americas/src/sub_story/game/system/system_141d6c070.h"
#include "americas/src/sub_story/game/stats/stats_141d77d90.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83960.h"
#include "americas/src/sub_story/game/scene/scene_141dac680.h"
#include "americas/src/sub_story/game/script/script_141db2820.h"
#include "americas/src/sub_story/game/renderer/PlayerCrossSlot.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/task/ai_141f67020.h"
#include "americas/src/sub_story/game/system/system_1421b5dd0.h"
#include "americas/src/sub_story/game/system/system_1421b5de0.h"
#include "americas/src/sub_story/game/system/system_1421b5e20.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/system/system_142213be0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/animation/animation_142225840.h"
#include "americas/src/sub_story/game/script/script_142226040.h"
#include "americas/src/sub_story/game/system/system_142228210.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/text/text_142234900.h"
#include "americas/src/sub_story/game/text/text_1422349e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/frontend/frontend_142247760.h"
#include "americas/src/sub_story/game/audio/audio_1422571e0.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/animation/animation_14227b810.h"
#include "americas/src/sub_story/game/animation/animation_142298dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4780.h"
#include "americas/src/sub_story/game/audio/audio_1422d33f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/streaming/streaming_142309db0.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a4e0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/system/system_1423ced30.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/audio/audio_1424344e0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493310.h"
#include "americas/src/sub_story/game/peds/peds_1424a56b0.h"
#include "americas/src/sub_story/game/physics/physics_1424e66d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/streaming/streaming_142551420.h"
#include "americas/src/sub_story/game/script/script_14258db70.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d9fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e1230.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ef710.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f35a0.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/renderer/renderer_14261dc30.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/network/network_142654f00.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/physics/physics_1426738d0.h"
#include "americas/src/sub_story/game/physics/physics_14267ef20.h"
#include "americas/src/sub_story/game/physics/physics_14267ef50.h"
#include "americas/src/sub_story/game/scene/scene_1426b1e60.h"
#include "americas/src/sub_story/game/renderer/renderer_142743360.h"
#include "americas/src/sub_story/game/renderer/renderer_1427439e0.h"
#include "americas/src/sub_story/game/task/ai_14275b000.h"
#include "americas/src/sub_story/game/scene/scene_142763010.h"
#include "americas/src/sub_story/game/peds/peds_1427883b0.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/weapons/weapons_1427f0f10.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/task/ai_14282f3c0.h"
#include "americas/src/sub_story/game/task/ai_14282f810.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0410.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b490.h"
#include "americas/src/sub_story/game/renderer/renderer_142912ef0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/script/script_142940690.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/vfx/vfx_142985a30.h"
#include "americas/src/sub_story/game/streaming/streaming_142989b40.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/physics/physics_142bc31e0.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/network/network_142f59040.h"
#include "americas/src/sub_story/game/network/network_142f5aaf0.h"
#include "americas/src/sub_story/game/peds/peds_14302ade0.h"
#include "americas/src/sub_story/game/frontend/frontend_143238b80.h"
#include "americas/src/sub_story/game/frontend/frontend_143238f90.h"
#include "americas/src/sub_story/game/frontend/frontend_1432390d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143239210.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_14329a0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b53e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bbf50.h"
#include "americas/src/sub_story/game/renderer/renderer_14335a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14337ce90.h"
#include "americas/src/sub_story/game/renderer/renderer_14355b020.h"
#include "americas/src/sub_story/game/renderer/renderer_143563130.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d1f20.h"
#include "americas/src/sub_story/game/renderer/renderer_143a25800.h"
#include "americas/src/sub_story/game/physics/physics_143d3fe70.h"
#include "americas/src/sub_story/game/stats/stats_143ddc280.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"
#include "americas/src/sub_story/game/network/network_143e08dc0.h"
#include "americas/src/sub_story/game/network/network_143eba4d0.h"
#include "americas/src/sub_story/game/network/network_143eba4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7400.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144de8380.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/physics/physics_144ec7c70.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd1ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/scene/scene_145098940.h"
#include "americas/src/sub_story/game/scene/scene_14509b3e0.h"
#include "americas/src/sub_story/game/scene/scene_1450f2820.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccf40.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/animation/animation_1454267a0.h"
#include "americas/src/sub_story/game/system/system_1454f5080.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be3e0.h"
#include "americas/src/sub_story/game/peds/peds_1456f6cc0.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458012e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145853700.h"
#include "americas/src/sub_story/game/network/network_145862370.h"
#include "americas/src/sub_story/game/network/network_14589f0e0.h"
#include "americas/src/sub_story/game/network/network_1458a9460.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/peds/peds_14593b220.h"
#include "americas/src/sub_story/game/script/script_145946370.h"
#include "americas/src/sub_story/game/renderer/renderer_145963400.h"
#include "americas/src/sub_story/game/network/network_1459965b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae020.h"
#include "americas/src/sub_story/game/vfx/vfx_145a60ed0.h"
#include "americas/src/sub_story/game/peds/peds_145a79a60.h"
#include "americas/src/sub_story/game/text/text_145a7ec30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a889f0.h"
#include "americas/src/sub_story/game/audio/audio_145a9fc40.h"
#include "americas/src/sub_story/game/audio/audio_145ab12e0.h"
#include "americas/src/sub_story/game/network/network_145abcd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad7630.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8810.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8e30.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12140.h"
#include "americas/src/sub_story/game/weapons/weapons_145b21470.h"
#include "americas/src/sub_story/game/network/network_145b48ef0.h"
#include "americas/src/sub_story/game/scene/scene_145b4c030.h"
#include "americas/src/sub_story/game/physics/physics_145b610a0.h"
#include "americas/src/sub_story/game/stats/stats_145b642a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69670.h"
#include "americas/src/sub_story/game/renderer/renderer_145b696a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6d3f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf0b10.h"
#include "americas/src/sub_story/game/peds/peds_145c13630.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3dc10.h"
#include "americas/src/sub_story/game/streaming/streaming_145c830f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c83120.h"
#include "americas/src/sub_story/game/network/network_145c8fb30.h"
#include "americas/src/sub_story/game/audio/audio_145cc6d80.h"
#include "americas/src/sub_story/game/audio/audio_145d41220.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54ad0.h"
#include "americas/src/sub_story/game/network/network_145ea6930.h"
#include "americas/src/sub_story/game/network/network_145ea6960.h"
#include "americas/src/sub_story/game/network/network_145ea6eb0.h"
#include "americas/src/sub_story/game/audio/audio_145ea7cd0.h"
#include "americas/src/sub_story/game/audio/audio_145ea7ce0.h"
#include "americas/src/sub_story/game/stats/stats_145eb8460.h"
#include "americas/src/sub_story/game/stats/stats_145eb8470.h"
#include "americas/src/sub_story/game/stats/stats_145ebed40.h"
#include "americas/src/sub_story/game/renderer/renderer_145ec0a40.h"
#include "americas/src/sub_story/game/peds/peds_145f3c810.h"

uint64_t sub_1421b68d0(struct s_140813660_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1471273d0;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 1);
    }
    *(uint64_u *)&g_1471273d0 = 0;
    sub_1421b6960();
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140813660)(a1, 2)));
}

uint64_t sub_1421b6910(struct s_140813660_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1471273d0;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 1);
    }
    *(uint64_u *)&g_1471273d0 = 0;
    sub_1421b6960();
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140813660)(a1, 6)));
}

void sub_1421b6950(void)
{
    sub_142246820(); return;
}

void sub_1421b6960(void)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    struct s_14591efb0_0 *v4;
    uint8_t local_69[89];

    sub_142214a90();
    *(uint8_t *)&g_1471275b4 = 1;
    *(ptr_u *)&local_69[65] = (void *)sub_1421b6aa0;
    *(ptr_u *)&local_69[73] = (void *)sub_140004380;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_142257d90(1);
    v1 = *(uint32_u *)&g_1471275b8;
    if (v1 != 2) {
        v2 = v1;
    } else {
        sub_1421b6ab0();
        v2 = *(uint32_u *)&g_1471275b8;
    }
    if (v2 == 1) {
        sub_1421b6ba0();
    }
    v3 = (uint64_t)local_69 & 0xfffffffffffffff0;
    sub_1428b7e50();
    sub_1427f0f10(((struct s_1406385c0_0 *)(*(uint64_u *)&g_14aad4500)), __noarg);
    sub_144fefc30(&g_1471275b0);
    ((struct class_14618c640 *)((struct class_14618c640 *)&g_147127458))->vf2(1);
    *(uint8_t *)&g_147455a28 = 0;
    sub_1421b6c80();
    sub_1428d4690();
    sub_1428d4f40();
    sub_1427883b0();
    sub_14290e590();
    sub_1428e4500();
    sub_1425e1230();
    sub_1423c4e40();
    sub_14267ef20();
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1477b1688));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14591efb0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    *(uint64_u *)&g_1477b1688 = 0;
    sub_142225d90(((struct class_14618c640 *)(&g_147127458)));
    sub_142257d90(0);
    ((fn_t)*(uint64_u *)&local_69[65])(v3);
    v5 = *(uint64_u *)&local_69[81];
    if (v5 != 0) {
        ((fn_t)v5)(v3);
    }
    return;
}

void sub_1421b6aa0(void)
{
    *(uint8_t *)&g_1471275b4 = 0;
    return;
}

void sub_1421b6ab0(void)
{
    struct s_141d24c80_0 *v1;
    struct s_1421b6ab0_32 *v2;

    *(uint32_u *)&g_1471275b8 = 1;
    sub_1406ed1c0(sub_144d9eda0(), 3);
    sub_142298dd0();
    sub_140539770(((struct s_140539020_0 *)(&g_14ab778d0)), 1);
    sub_1423ca960(0);
    sub_1458012e0();
    sub_140a335f0(1);
    sub_142aa7090(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)));
    v1 = ((struct s_1406385c0_0 *)(*(ptr_u *)&g_14aad4500));
    sub_1456be4b0(((struct s_1456be4b0_0 *)(v1)));
    sub_141d24c80(v1, 0);
    ((struct class_14618c640 *)((struct class_14618c640 *)&g_147127458))->vf2(8);
    v2 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
    if (v2 != NULL) {
        if ((uint8_t)sub_141d4f770(((void *)(v2->f0x2a0_64)), ((struct s_140106fd0_42 *)(v2->f0x2b0_64)), ((void *)(&g_1463011cc))) != 0) {
            if ((uint8_t)((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d5ec00(((void *)(&g_1463011cc))) != 0) {
                ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_14292e0c0(((void *)(&g_1463011cc)));
            }
        }
    }
    sub_1406ed1c0(sub_144d9eda0(), 0); return;
}

void sub_1421b6ba0(void)
{
    struct s_1421b6ba0_32 *v1;
    struct s_1421b6ba0_33 *v2;

    v1 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
    *(uint32_u *)&g_1471275b8 = 0;
    if (v1 != NULL) {
        if ((uint8_t)sub_141d4f770(((void *)(v1->f0x2a0_64)), ((struct s_140106fd0_42 *)(v1->f0x2b0_64)), ((void *)(&g_1463011d4))) != 0) {
            if ((uint8_t)((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d5ec00(((void *)(&g_1463011d4))) != 0) {
                ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_14292e0c0(((void *)(&g_1463011d4)));
            }
        }
    }
    ((struct class_14618c640 *)((struct class_14618c640 *)&g_147127458))->vf2(4);
    v2 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
    if (v2 != NULL) {
        if ((uint8_t)sub_141d4f770(((void *)(v2->f0x2a0_64)), ((struct s_140106fd0_42 *)(v2->f0x2b0_64)), ((void *)(&g_1463011d8))) != 0) {
            if ((uint8_t)((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d5ec00(((void *)(&g_1463011d8))) != 0) {
                ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_14292e0c0(((void *)(&g_1463011d8)));
            }
        }
    }
    sub_142985a30(); return;
}

void sub_1421b6c80(void)
{
    sub_1424a58c0();
    sub_1424e66d0();
    sub_142551460(); return;
}

void sub_1421b6ca0(void)
{
    uint64_t rcx;
    uint64_t rdx;

    if (__builtin_expect(!!((uint8_t)sub_1421b6fc0() != 0), 0)) {
        if ((uint8_t)sub_1421b6fd0() == 0) {
            rcx = __clobbered_rcx;
            rdx = __clobbered_rdx;
        } else {
            sub_1421b7020();
            rcx = __clobbered_rcx;
            rdx = __clobbered_rdx;
        }
    }
    sub_141d83960(rcx, rdx);
    ((struct class_14618c640 *)((struct class_14618c640 *)&g_147127458))->vf3(1);
    sub_1428bc4a0();
    *(uint8_t *)&g_146c69946 = 1;
    ((struct class_14618c640 *)((struct class_14618c640 *)&g_147127458))->vf3(2);
    sub_14221c4c0(0, 1);
    sub_14221c4c0(1, 0);
    sub_1407b5a80();
    *(uint8_t *)&g_14875c029 = 0;
    *(uint8_t *)&g_146c69946 = 0;
    sub_1406c5340();
    sub_142622120();
    sub_140b3e560();
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_142e7d530(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)));
        }
    }
    sub_14221c4f0(0, 1);
    sub_14221c4f0(1, 0); return;
}

int8_t sub_1421b6d70(void)
{
    return sub_1421b6d80();
}

int8_t sub_1421b6d80(void)
{
    sub_1421b6da0();
    return sub_1421b6e20();
}

int32_t sub_1421b6da0(void)
{
    uint64_t rsi;
    uint128_t v1, v3;
    bool v2, v4;
    struct s_1421b6da0_32 *v5;
    uint32_t v6;

    ((void (*)(FD_ANYARGS))sub_140448070)(  &v1);
    v2 = f32_unordered(as_f32((uint32_t)v1), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v1), 0.0f) && !v2) {
        if ((uint8_t)sub_14049ba00() == 0) {
            sub_143ddc280(300, 1);
            return 0;
        }
    }
    ((void (*)(FD_ANYARGS))sub_140448070)(  &v3);
    v4 = f32_unordered(as_f32((uint32_t)v3), 1.0f);
    if (f32_lessgreater(as_f32((uint32_t)v3), 1.0f) || v4) {
        return 0;
    }
    sub_144ec8b40();
    v5 = (struct s_1421b6da0_32 *)sub_144ec8b50();
    if ((uint8_t)sub_14006e640(((struct s_1400262f0_0 *)(v5->f0x20_64)), v5->f0x28_16, 0x1c46ad2) != 0) {
        return 0;
    }
    v6 = (rsi & 0xffffffffffffff00) | 1;
    sub_140539770(((struct s_140539020_0 *)(&g_14ab778d0)), 1);
    return v6;
}

int8_t sub_1421b6e20(void)
{
    uint32_t v1, v3;
    uint8_t v2, v4;

    v1 = *(uint32_u *)&g_1471275f8;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = 1;
    } else {
        if (v1 != 1) {
            sub_1421b6e80();
            sub_1421b6ea0();
            v3 = 1;
            v4 = 1;
            v2 = 0;
        } else {
            if ((uint8_t)sub_1421b6ee0() != 0) {
                return 0;
            }
            sub_1421b6f20();
            v3 = 2;
            v4 = 0;
            v2 = 1;
        }
        *(uint32_u *)&g_1471275f8 = v3;
        *(uint8_t *)&g_1498f84aa = v4;
    }
    return v2;
}

void sub_1421b6e80(void)
{
    sub_144ec8b40();
    sub_14235a4e0(0); return;
}

void sub_1421b6ea0(void)
{
    uint8_t local_10[8];

    sub_140644b10(((struct s_140005030_32 *)(local_10)), 2);
    sub_140671590();
    sub_143e08dc0();
    sub_140671b00();
    sub_140644920(((struct s_140005030_32 *)(local_10)));
    return;
}

int32_t sub_1421b6ee0(void)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)sub_143eba4d0() != 0), 1)) {
        if ((uint8_t)sub_1421b6f70() != 0) {
            return sub_142f5aaf0(((struct class_14639a458 *)(*(uint64_u *)&g_14aae3b18)));
        }
        v1 = 0;
    }
    return v1;
}

void sub_1421b6f20(void)
{
    uint8_t local_10[8];

    sub_140644b10(((struct s_140005030_32 *)(local_10)), 2);
    sub_140671590();
    sub_142f5a760(8);
    sub_143de0e20();
    sub_143eba4f0();
    sub_140671b00();
    sub_140644920(((struct s_140005030_32 *)(local_10)));
    return;
}

int32_t sub_1421b6f70(void)
{
    uint32_t v1;

    v1 = (uint32_t)(sub_1421b6f90() + 0xffffffffe3afc5bd);
    return sub_1409d3e70(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
}

int32_t sub_1421b6f90(void)
{
    uint32_t local_c;

    local_c = 0;
    sub_1451ccf40(&local_c, 0xb19b7a42);
    return local_c;
}

int8_t sub_1421b6fc0(void)
{
    return *(uint8_t *)&g_147127450 != 0;
}

int8_t sub_1421b6fd0(void)
{
    struct s_1421b6fd0_32 *v1;
    uint64_t v2;
    uint8_t v3;

    sub_144ec8b40();
    v1 = (struct s_1421b6fd0_32 *)sub_144ec8b50();
    v2 = sub_1423097b0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0x9ad090d9, 0x79dfe9a1);
    if (*(uint8_t *)&g_147127450 == 0) {
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_142afefe0(((struct s_142afdb50_0 *)(*(uint64_u *)&g_14aae3b70)));
        v2 = (uint32_t)v2;
    }
    return (uint8_t)v2 | v3;
}

uint64_t sub_1421b7020(void)
{
    *(uint8_t *)&g_147127450 = 0;
    if (*(uint64_u *)&g_147127438 == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142931da0)(((struct s_141d650f0_0 *)(sub_14154c9a0())))));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141ac7760)(16)));
}

void sub_1421b7060(void)
{
    sub_141ac7760(1); return;
}

void sub_1421b7070(void)
{
    uint64_t v1, v2;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[64];

    for (;;) {
        if ((uint8_t)sub_14041e8c0(((struct s_14041e8c0_0 *)(&g_1478ac9c8)), *(uint32_u *)&g_1478acba0) != 0) break;
        Sleep(33);
        sub_1421b7970();
        sub_145ab12e0(1);
    }
    sub_142208760();
    sub_145ea6eb0();
    if ((uint8_t)sub_142894220() != 0) {
        sub_141ac7760(4);
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ab3020 + 48)))(&g_149ab3020, 0, &local_78, local_68)   != 0) {
        v1 = sub_145268610();
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ab3020 + 56))(&g_149ab3020, (uint32_t)v1, local_78, 1);
        sub_144daa2b0(&local_80);
        QueryPerformanceCounter(&local_70);
        local_80 = local_70;
        v2 = *(uint64_u *)QueryPerformanceCounter;
        do {
            if ((uint8_t)sub_142894220() != 0) break;
            Sleep(33);
            sub_1421b7970();
            ((fn_t)v2)(&local_70);
        } while (!((float)(int64_t)(local_70 - local_80) * *(float_u *)&g_149e4f5c0 >= 60.0f));
    }
    sub_141ac7760(4);
    return;
}

uint64_t sub_1421b71a0(uint64_t a1, uint64_t a2)
{
    struct class_146194cc0 *v1;

    sub_141d24c80(((struct s_1406385c0_0 *)(*(uint64_u *)&g_14aad4500)), (a2 & 0xffffffffffffff00) | 1);
    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v1->vt->vf6(v1, 0x9c40);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141ac7760)(5)));
}

uint64_t sub_1421b71e0(void)
{
    sub_1428bb970();
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141ac7760)(6)));
}

void sub_1421b7200(void)
{
    uint32_t v1;

    *(uint8_t *)&g_1471275e8 = 0;
    for (;;) {
        v1 = *(uint32_u *)&g_1478b2818;
        if (v1 != 2) break;
        Sleep(33);
        sub_1421b7970();
    }
    if (v1 == 3) {
        *(uint8_t *)&g_1471275e8 = 1;
    }
    sub_145946370(); return;
}

void sub_1421b7240(void)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint8_t local_30[28];

    v1 = sub_1421b6da0();
    *(ptr_u *)local_30 = (void *)&g_146207eb0;
    *(uint32_u *)&local_30[24] = 0xffffffff;
    *(uint64_u *)&local_30[8] = 0x100000008;
    *(uint64_u *)&local_30[16] = 0xffffffffffffffff;
    sub_14041acb0(((struct s_1401a3360_32 *)(local_30)));
    if ((uint8_t)v1 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1421b6e20() == 0), 1)) {
        return;
    }
    sub_145b4c030();
    sub_1421b6ab0();
    v2 = *(uint32_u *)&g_146842894;
    if (v2 == (uint32_t)sub_145a60ed0()) {
        v3 = v2;
    } else {
        sub_1421b6ba0();
        v3 = *(uint32_u *)&g_146842894;
    }
    if (v3 != (uint32_t)sub_145a60ed0()) {
        sub_1421b7680(v3);
        v3 = *(uint32_u *)&g_146842894;
    }
    sub_1421b77c0(v3, 0);
    if (*(uint32_u *)&g_1498f828c == 7) {
        sub_142654f00(((struct s_1406e4800_33 *)(*(uint64_u *)&g_1476d4710)));
    }
    sub_1435d1f20(1);
    sub_141ac7760(0);
    return;
}

void sub_1421b7300(void)
{
    sub_141ac7760(10); return;
}

__regs_t sub_1421b7310(void)
{
    struct s_1421b7310_32 *v1;
    uint64_t v2, v4, v5;
    uint128_t v3, v7;
    void *v6;
    uint8_t local_18[12];

    sub_144ec8b40();
    v1 = (struct s_1421b7310_32 *)sub_144ec8b50();
    v2 = ((int32_t (*)(FD_ANYARGS))sub_14006e640)(v1->f0x20_64, v1->f0x28_16, 0x1c46ad2,   &v3);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return __regs(  v2,   v3);
    }
    v2 = ((int32_t (*)(FD_ANYARGS))sub_1428bba20)(  &v3);
    if ((uint8_t)v2 != 0) {
        return __regs(  v2,   v3);
    }
    v2 = ((int32_t (*)(FD_ANYARGS))sub_1428bbc90)(__noarg, __noarg, __noarg, __noarg,   &v3);
    if ((uint8_t)v2 != 0) {
        *(uint32_u *)&g_146842894 = *(uint32_u *)&g_14692cef8;
        if (__builtin_expect(!!((uint32_t)sub_14289e7b0(0, 2) != 2), 0)) {
            v4 = sub_14289b9d0(0);
            v5 = *(uint64_u *)&g_148568700;
            v6 = (void *)(*(uint64_u *)&g_14a922f98 + 8);
            *(uint32_u *)&local_18[8] = *(uint32_u *)&g_148568708;
            *(uint64_u *)local_18 = v5;
            ((uint64_t (*)(FD_ANYARGS))sub_140affa10)(v6, local_18,   &v7);
            sub_142632970(0x31ea800e, *(uint32_u *)&g_1478cb6c4, 0x474ba0a6, 0x3a2c7fd0, *(uint32_u *)&g_1478cb6b8, *(uint32_u *)&g_1478cb6bc, (uint32_t)v4, (uint32_t)v7);
            sub_1421b7940(*(uint32_u *)&g_146842894);
            sub_1428bbb00();
            sub_14324d240(((struct class_1463dc000 *)(*(uint64_u *)&g_14856c778)));
            sub_141ac7760(0);
            return __tailcall(sub_145862370(((struct s_14041e8c0_0 *)(&g_147bd2140)), &g_147bd2318));
        }
        return __tailcall(sub_141ac7760(12));
    }
    return __regs(  v2,   v3);
}

void sub_1421b7430(void)
{
    struct s_1421b7430_32 *v1;
    struct s_1421b7430_33 *v2;
    uint8_t local_2d;
    uint8_t local_2c[28];

    sub_144ec8b40();
    v1 = (struct s_1421b7430_32 *)sub_144ec8b50();
    if ((uint8_t)sub_14006e640(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0xb16658e1) != 0) {
        return;
    }
    sub_141c996b0();
    local_2d = 0;
    sub_1428948b0(38);
    for (;;) {
        if ((uint8_t)sub_142894270(38, 0, &local_2d) != 0) break;
        Sleep(33);
        sub_1421b79f0();
    }
    sub_1428948b0(3);
    ((void (*)(FD_ANYARGS))sub_142258de0)(3);
    if (__builtin_expect(!!(local_2d != 1), 0)) {
        v2 = ((struct s_1421b7430_33 *)(*(ptr_u *)&g_14aae3b70));
        *(uint32_u *)&g_149df77c8 = 0;
        v2->f0x1ae_8 = 1;
        sub_14220f250();
        sub_141ac7760(0);
        sub_1428bba90();
        sub_145862370(((struct s_14041e8c0_0 *)(&g_147bd2140)), &g_147bd2318);
    } else {
        sub_142258e10();
        sub_142309db0(((struct s_14014ede0_33 *)(local_2c)), 0x31ea800e);
        sub_1423098a0(((struct s_14131c200_0 *)(v1)), 0xb16658e1, 0, local_2c, 1);
    }
    return;
}

uint64_t sub_1421b7530(void)
{
    struct s_1421b7530_32 *v1;
    uint32_t v2;
    void *v3;

    sub_1421b7680(*(uint32_u *)&g_146842894);
    sub_144ec8b40();
    v1 = (struct s_1421b7530_32 *)sub_144ec8b50();
    for (;;) {
        if ((uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0xbaab6434) == 0) break;
        sub_1421b7970();
        sub_1423cb230();
        sub_1423cf6a0(0);
        if ((uint8_t)sub_1421b6fc0() == 0) continue;
        if ((uint8_t)sub_1421b6fd0() != 0) {
            sub_1421b7020();
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145ea7ce0() != 0), 1)) {
        v2 = 16;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141ac7760)(v2)));
    }
    for (;;) {
        if ((uint8_t)sub_14041e8c0(((struct s_14041e8c0_0 *)(&g_147bb4978)), *(uint32_u *)&g_147bd2318) != 0) break;
        v3 = *(ptr_u *)&g_1499aa6b8;
        if (v3 != NULL) {
            ((struct class_146301050 *)(v3))->sub_1409dd7b0();
        }
        sub_1454f5080();
        Sleep(33);
    }
    if (*(uint8_t *)&g_1471275e8 == 1) {
        *(uint8_t *)&g_1471275e8 = 0;
        while (*(uint32_u *)&g_1478b2818 == 3) {
            Sleep(33);
            sub_1421b7970();
        }
    }
    sub_145b48ef0();
    v2 = 0;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141ac7760)(v2)));
}

__regs_t sub_1421b7620(void)
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_1421b6da0)(  &v2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_145b48ef0();
        sub_1421b6ab0();
        sub_1421b6ba0();
        sub_1421b7680(*(uint32_u *)&g_146842894);
        sub_1421b77c0(*(uint32_u *)&g_146842894, 0);
        return __tailcall(sub_141ac7760(0));
    }
    return __regs(  v1,   v2);
}

void sub_1421b7670(void)
{
    sub_141ac7760(0); return;
}

void sub_1421b7680(uint32_t a1)
{
    uint32_t v1;
    struct s_1421b7680_32 *v2;
    struct s_1421b7680_33 *v3;
    uint32_t local_18;

    *(uint8_t *)&g_1471275bc = 1;
    sub_14221c4c0(1, 0);
    QueryPerformanceCounter(&local_18);
    v1 = local_18;
    sub_144e52400(&g_146df5b88, v1);
    sub_144e52400(&g_1498f8270, v1);
    v2 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
    if (v2 != NULL) {
        if ((uint8_t)sub_141d4f770(((void *)(v2->f0x2a0_64)), ((struct s_140106fd0_42 *)(v2->f0x2b0_64)), ((void *)(&g_1463011d8))) != 0) {
            if ((uint8_t)((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d5ec00(((void *)(&g_1463011d8))) != 0) {
                ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d77d90(((void *)(&g_1463011d8)));
            }
        }
    }
    ((struct class_14618c640 *)((struct class_14618c640 *)&g_147127458))->vf1(4);
    sub_145a889f0(a1);
    v3 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
    if (v3 != NULL) {
        if ((uint8_t)sub_141d4f770(((void *)(v3->f0x2a0_64)), ((struct s_140106fd0_42 *)(v3->f0x2b0_64)), ((void *)(&g_1463011d4))) != 0) {
            if ((uint8_t)((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d5ec00(((void *)(&g_1463011d4))) != 0) {
                ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d77d90(((void *)(&g_1463011d4)));
            }
        }
    }
    ((struct class_14618c640 *)((struct class_14618c640 *)&g_147127458))->vf1(8);
    sub_14221c4f0(1, 0);
    *(uint8_t *)&g_1471275bc = 0;
    *(uint32_u *)&g_1471275b8 = 1;
    return;
}

void sub_1421b77c0(uint32_t a1, uint8_t a2)
{
    struct s_1421b77c0_32 *v1;
    struct s_1421b77c0_33 *v2;
    void *v3;
    uint64_t v4;
    struct s_141bd72c0_0 *v5;
    struct s_1421b77c0_35 *v6;
    uint128_t local_28;

    sub_14221c4c0(1, 0);
    sub_145ea7cd0();
    v1 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
    if (v1 != NULL) {
        if ((uint8_t)sub_141d4f770(((void *)(v1->f0x2a0_64)), ((struct s_140106fd0_42 *)(v1->f0x2b0_64)), ((void *)(&g_1463011cc))) != 0) {
            if ((uint8_t)((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d5ec00(((void *)(&g_1463011cc))) != 0) {
                ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d77d90(((void *)(&g_1463011cc)));
            }
        }
    }
    ((struct class_14618c640 *)((struct class_14618c640 *)&g_147127458))->vf1(16);
    ((struct class_14618c640 *)((struct class_14618c640 *)&g_147127458))->vf1(32);
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    *(uint8_t *)&g_147455a28 = 1;
    if (v2 != NULL) {
        if ((uint8_t)sub_144e52860(v2->f0x9c_32) != 0) goto L_b7;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    v4 = *(uint64_u *)(((char *)(v3)) + ((uint32_t)((uint8_t)sub_141c1ace0() ^ 1) << 4) + 912);
    local_28 = *(uint128_t *)&g_147455b40;
    sub_1426738d0(((struct s_1401a1ca0_37 *)(&local_28)), v4, __noarg);
L_b7:
    sub_14298abf0(4);
    v5 = (struct s_141bd72c0_0 *)sub_14161fd90();
    if (v5 != NULL) {
        sub_142844d60(v5);
    }
    *(uint8_t *)&g_1498f8288 = 1;
    sub_140b1ae00();
    *(uint8_t *)&g_1498f8288 = 0;
    sub_1410d6590();
    if (__builtin_expect(!!(a2 == 0), 0)) {
        sub_1421b7940(a1);
        sub_144ec8b40();
        v6 = (struct s_1421b77c0_35 *)sub_1417133c0();
        sub_145ec0a40(((void *)(v6->f0x120_64)), v6->f0x128_32);
        sub_144ec8b40();
        sub_1422b5120(((struct s_140245e50_0 *)(sub_140d8a760())));
    }
    sub_14221c4f0(1, 0);
    *(uint32_u *)&g_1471275b8 = 2;
    return;
}

void sub_1421b7940(uint32_t a1)
{
    sub_145ebed40(a1);
    if (*(uint64_u *)&g_14ab56e38 != 0) {
        sub_142966eb0();
    }
    sub_141e3d620(8);
    *(uint8_t *)&g_1497dfe50 = 1;
    return;
}

void sub_1421b7970(void)
{
    sub_142246930();
    if (*(uint8_t *)&g_147453cc0 == 1) {
        sub_1422264d0();
    }
    if ((uint8_t)sub_140450920() == 0) {
        sub_142234900();
        sub_1422349e0();
    }
    sub_1409d8ec0();
    sub_141474e00();
    sub_140810d30();
    sub_141d24c80(((struct s_1406385c0_0 *)(*(uint64_u *)&g_14aad4500)), 0);
    sub_1424344e0();
    sub_145b610a0();
    sub_141f67020(1);
    sub_1409d8eb0();
    sub_14086d980();
    sub_142218410();
    sub_140313550();
    sub_142246970(); return;
}

void sub_1421b79f0(void)
{
    sub_142246930();
    if (*(uint8_t *)&g_147453cc0 == 1) {
        sub_1422264d0();
    }
    if ((uint8_t)sub_140450920() == 0) {
        sub_142234900();
        sub_1422349e0();
    }
    sub_141f67020(1);
    sub_14086d980();
    sub_142218410();
    sub_140313550();
    sub_142246970(); return;
}

void sub_1421b7a40(void)
{
    uint128_t v1, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55,
        v58, v61, v64, v67, v70, v73, v76, v79, v82, v85, v88, v91, v94, v97, v100, v103, v106, v109,
        v112, v115, v118, v121, v124, v127, v130, v133, v136, v139, v142;
    uint64_t v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56,
        v59, v62, v65, v68, v71, v74, v77, v80, v83, v86, v89, v92, v95, v98, v101, v104, v107, v110,
        v113, v116, v119, v122, v125, v128, v131, v134, v137, v140, v143;
    struct s_1421b7a40_32 *v3;
    struct s_1421b7a40_33 *v6;
    struct s_1421b7a40_34 *v9;
    struct s_1421b7a40_35 *v12;
    struct s_1421b7a40_36 *v15;
    struct s_1421b7a40_37 *v18;
    struct s_1421b7a40_38 *v21;
    struct s_1421b7a40_39 *v24;
    struct s_1421b7a40_40 *v27;
    struct s_1421b7a40_41 *v30;
    struct s_1421b7a40_42 *v33;
    struct s_1421b7a40_43 *v36;
    struct s_1421b7a40_44 *v39;
    struct s_1421b7a40_45 *v42;
    struct s_1421b7a40_46 *v45;
    struct s_1421b7a40_47 *v48;
    struct s_1421b7a40_48 *v51;
    struct s_1421b7a40_49 *v54;
    struct s_1421b7a40_50 *v57;
    struct s_1421b7a40_51 *v60;
    struct s_1421b7a40_52 *v63;
    struct s_1421b7a40_53 *v66;
    struct s_1421b7a40_54 *v69;
    struct s_1421b7a40_55 *v72;
    struct s_1421b7a40_56 *v75;
    struct s_1421b7a40_57 *v78;
    struct s_1421b7a40_58 *v81;
    struct s_1421b7a40_59 *v84;
    struct s_1421b7a40_60 *v87;
    struct s_1421b7a40_61 *v90;
    struct s_1421b7a40_62 *v93;
    struct s_1421b7a40_63 *v96;
    struct s_1421b7a40_64 *v99;
    struct s_1421b7a40_65 *v102;
    struct s_1421b7a40_66 *v105;
    struct s_1421b7a40_67 *v108;
    struct s_1421b7a40_68 *v111;
    struct s_1421b7a40_69 *v114;
    struct s_1421b7a40_70 *v117;
    struct s_1421b7a40_71 *v120;
    struct s_1421b7a40_72 *v123;
    struct s_1421b7a40_73 *v126;
    struct s_1421b7a40_74 *v129;
    struct s_1421b7a40_75 *v132;
    struct s_1421b7a40_76 *v135;
    struct s_1421b7a40_77 *v138;
    struct s_1421b7a40_78 *v141;
    struct s_1421b7a40_79 *v144;
    uint8_t local_648[32];
    uint8_t local_628[32];
    uint8_t local_608[32];
    uint8_t local_5e8[32];
    uint8_t local_5c8[32];
    uint8_t local_5a8[32];
    uint8_t local_588[32];
    uint8_t local_568[32];
    uint8_t local_548[32];
    uint8_t local_528[32];
    uint8_t local_508[32];
    uint8_t local_4e8[32];
    uint8_t local_4c8[32];
    uint8_t local_4a8[32];
    uint8_t local_488[32];
    uint8_t local_468[32];
    uint8_t local_448[32];
    uint8_t local_428[32];
    uint8_t local_408[32];
    uint8_t local_3e8[32];
    uint8_t local_3c8[32];
    uint8_t local_3a8[32];
    uint8_t local_388[32];
    uint8_t local_368[32];
    uint8_t local_348[32];
    uint8_t local_328[32];
    uint8_t local_308[32];
    uint8_t local_2e8[32];
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_142247760)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v1 = *(uint128_u *)local_648;
    v2 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_48[16] = *(uint64_u *)&local_648[16];
    v3 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_48[24] = v2;
    *(uint128_u *)local_48 = v1;
    ((fn_t)v3->f0x68_64)(&g_1475de450, local_48);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1426192a0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v4 = *(uint128_u *)local_648;
    v5 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_648[16];
    v6 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_68[24] = v5;
    *(uint128_u *)local_68 = v4;
    ((fn_t)v6->f0x68_64)(&g_1475de450, local_68);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1421b9a20)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v7 = *(uint128_u *)local_648;
    v8 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_648[16];
    v9 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_88[24] = v8;
    *(uint128_u *)local_88 = v7;
    ((fn_t)v9->f0x68_64)(&g_1475de450, local_88);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1426081a0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v10 = *(uint128_u *)local_648;
    v11 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_648[16];
    v12 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_a8[24] = v11;
    *(uint128_u *)local_a8 = v10;
    ((fn_t)v12->f0x68_64)(&g_1475de450, local_a8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1427f7e20)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v13 = *(uint128_u *)local_648;
    v14 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_648[16];
    v15 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_c8[24] = v14;
    *(uint128_u *)local_c8 = v13;
    ((fn_t)v15->f0x68_64)(&g_1475de450, local_c8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_143371500)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v16 = *(uint128_u *)local_648;
    v17 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_648[16];
    v18 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_e8[24] = v17;
    *(uint128_u *)local_e8 = v16;
    ((fn_t)v18->f0x68_64)(&g_1475de450, local_e8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_14327d9b0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v19 = *(uint128_u *)local_648;
    v20 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_108[16] = *(uint64_u *)&local_648[16];
    v21 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_108[24] = v20;
    *(uint128_u *)local_108 = v19;
    ((fn_t)v21->f0x68_64)(&g_1475de450, local_108);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1426191e0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v22 = *(uint128_u *)local_648;
    v23 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_128[16] = *(uint64_u *)&local_648[16];
    v24 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_128[24] = v23;
    *(uint128_u *)local_128 = v22;
    ((fn_t)v24->f0x68_64)(&g_1475de450, local_128);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_143563130)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v25 = *(uint128_u *)local_648;
    v26 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_148[16] = *(uint64_u *)&local_648[16];
    v27 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_148[24] = v26;
    *(uint128_u *)local_148 = v25;
    ((fn_t)v27->f0x68_64)(&g_1475de450, local_148);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_143285ed0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v28 = *(uint128_u *)local_648;
    v29 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_168[16] = *(uint64_u *)&local_648[16];
    v30 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_168[24] = v29;
    *(uint128_u *)local_168 = v28;
    ((fn_t)v30->f0x68_64)(&g_1475de450, local_168);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1456fff80)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v31 = *(uint128_u *)local_648;
    v32 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_188[16] = *(uint64_u *)&local_648[16];
    v33 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_188[24] = v32;
    *(uint128_u *)local_188 = v31;
    ((fn_t)v33->f0x68_64)(&g_1475de450, local_188);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_143292f80)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v34 = *(uint128_u *)local_648;
    v35 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_1a8[16] = *(uint64_u *)&local_648[16];
    v36 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_1a8[24] = v35;
    *(uint128_u *)local_1a8 = v34;
    ((fn_t)v36->f0x68_64)(&g_1475de450, local_1a8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_14570ab60)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v37 = *(uint128_u *)local_648;
    v38 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_648[16];
    v39 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_1c8[24] = v38;
    *(uint128_u *)local_1c8 = v37;
    ((fn_t)v39->f0x68_64)(&g_1475de450, local_1c8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1457086f0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v40 = *(uint128_u *)local_648;
    v41 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_1e8[16] = *(uint64_u *)&local_648[16];
    v42 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_1e8[24] = v41;
    *(uint128_u *)local_1e8 = v40;
    ((fn_t)v42->f0x68_64)(&g_1475de450, local_1e8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1456fef20)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v43 = *(uint128_u *)local_648;
    v44 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_208[16] = *(uint64_u *)&local_648[16];
    v45 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_208[24] = v44;
    *(uint128_u *)local_208 = v43;
    ((fn_t)v45->f0x68_64)(&g_1475de450, local_208);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1432391d0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v46 = *(uint128_u *)local_648;
    v47 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_228[16] = *(uint64_u *)&local_648[16];
    v48 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_228[24] = v47;
    *(uint128_u *)local_228 = v46;
    ((fn_t)v48->f0x68_64)(&g_1475de450, local_228);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1456f6cc0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v49 = *(uint128_u *)local_648;
    v50 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_248[16] = *(uint64_u *)&local_648[16];
    v51 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_248[24] = v50;
    *(uint128_u *)local_248 = v49;
    ((fn_t)v51->f0x68_64)(&g_1475de450, local_248);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1425f35a0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v52 = *(uint128_u *)local_648;
    v53 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_268[16] = *(uint64_u *)&local_648[16];
    v54 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_268[24] = v53;
    *(uint128_u *)local_268 = v52;
    ((fn_t)v54->f0x68_64)(&g_1475de450, local_268);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1426204b0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v55 = *(uint128_u *)local_648;
    v56 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_288[16] = *(uint64_u *)&local_648[16];
    v57 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_288[24] = v56;
    *(uint128_u *)local_288 = v55;
    ((fn_t)v57->f0x68_64)(&g_1475de450, local_288);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1425ef710)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v58 = *(uint128_u *)local_648;
    v59 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_2a8[16] = *(uint64_u *)&local_648[16];
    v60 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_2a8[24] = v59;
    *(uint128_u *)local_2a8 = v58;
    ((fn_t)v60->f0x68_64)(&g_1475de450, local_2a8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_14355b020)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v61 = *(uint128_u *)local_648;
    v62 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_2c8[16] = *(uint64_u *)&local_648[16];
    v63 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_2c8[24] = v62;
    *(uint128_u *)local_2c8 = v61;
    ((fn_t)v63->f0x68_64)(&g_1475de450, local_2c8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1427ce260)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v64 = *(uint128_u *)local_648;
    v65 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_2e8[16] = *(uint64_u *)&local_648[16];
    v66 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_2e8[24] = v65;
    *(uint128_u *)local_2e8 = v64;
    ((fn_t)v66->f0x68_64)(&g_1475de450, local_2e8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_14261dc30)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v67 = *(uint128_u *)local_648;
    v68 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_308[16] = *(uint64_u *)&local_648[16];
    v69 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_308[24] = v68;
    *(uint128_u *)local_308 = v67;
    ((fn_t)v69->f0x68_64)(&g_1475de450, local_308);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_14337ce90)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v70 = *(uint128_u *)local_648;
    v71 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_328[16] = *(uint64_u *)&local_648[16];
    v72 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_328[24] = v71;
    *(uint128_u *)local_328 = v70;
    ((fn_t)v72->f0x68_64)(&g_1475de450, local_328);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_14329ae60)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v73 = *(uint128_u *)local_648;
    v74 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_348[16] = *(uint64_u *)&local_648[16];
    v75 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_348[24] = v74;
    *(uint128_u *)local_348 = v73;
    ((fn_t)v75->f0x68_64)(&g_1475de450, local_348);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1432b53e0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v76 = *(uint128_u *)local_648;
    v77 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_368[16] = *(uint64_u *)&local_648[16];
    v78 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_368[24] = v77;
    *(uint128_u *)local_368 = v76;
    ((fn_t)v78->f0x68_64)(&g_1475de450, local_368);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1432a76a0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v79 = *(uint128_u *)local_648;
    v80 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_388[16] = *(uint64_u *)&local_648[16];
    v81 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_388[24] = v80;
    *(uint128_u *)local_388 = v79;
    ((fn_t)v81->f0x68_64)(&g_1475de450, local_388);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_145b696a0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v82 = *(uint128_u *)local_648;
    v83 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_3a8[16] = *(uint64_u *)&local_648[16];
    v84 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_3a8[24] = v83;
    *(uint128_u *)local_3a8 = v82;
    ((fn_t)v84->f0x68_64)(&g_1475de450, local_3a8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_145a7ec80)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v85 = *(uint128_u *)local_648;
    v86 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_3c8[16] = *(uint64_u *)&local_648[16];
    v87 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_3c8[24] = v86;
    *(uint128_u *)local_3c8 = v85;
    ((fn_t)v87->f0x68_64)(&g_1475de450, local_3c8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_145c13630)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v88 = *(uint128_u *)local_648;
    v89 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_3e8[16] = *(uint64_u *)&local_648[16];
    v90 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_3e8[24] = v89;
    *(uint128_u *)local_3e8 = v88;
    ((fn_t)v90->f0x68_64)(&g_1475de450, local_3e8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1457097c0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v91 = *(uint128_u *)local_648;
    v92 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_408[16] = *(uint64_u *)&local_648[16];
    v93 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_408[24] = v92;
    *(uint128_u *)local_408 = v91;
    ((fn_t)v93->f0x68_64)(&g_1475de450, local_408);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_145c830f0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v94 = *(uint128_u *)local_648;
    v95 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_428[16] = *(uint64_u *)&local_648[16];
    v96 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_428[24] = v95;
    *(uint128_u *)local_428 = v94;
    ((fn_t)v96->f0x68_64)(&g_1475de450, local_428);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_145c83120)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v97 = *(uint128_u *)local_648;
    v98 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_448[16] = *(uint64_u *)&local_648[16];
    v99 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_448[24] = v98;
    *(uint128_u *)local_448 = v97;
    ((fn_t)v99->f0x68_64)(&g_1475de450, local_448);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_14328f5c0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v100 = *(uint128_u *)local_648;
    v101 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_468[16] = *(uint64_u *)&local_648[16];
    v102 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_468[24] = v101;
    *(uint128_u *)local_468 = v100;
    ((fn_t)v102->f0x68_64)(&g_1475de450, local_468);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_14329a0b0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v103 = *(uint128_u *)local_648;
    v104 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_488[16] = *(uint64_u *)&local_648[16];
    v105 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_488[24] = v104;
    *(uint128_u *)local_488 = v103;
    ((fn_t)v105->f0x68_64)(&g_1475de450, local_488);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1422d38f0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v106 = *(uint128_u *)local_648;
    v107 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_4a8[16] = *(uint64_u *)&local_648[16];
    v108 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_4a8[24] = v107;
    *(uint128_u *)local_4a8 = v106;
    ((fn_t)v108->f0x68_64)(&g_1475de450, local_4a8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v109 = *(uint128_u *)local_648;
    v110 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_4c8[16] = *(uint64_u *)&local_648[16];
    v111 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_4c8[24] = v110;
    *(uint128_u *)local_4c8 = v109;
    ((fn_t)v111->f0x68_64)(&g_1475de450, local_4c8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_14261b040)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v112 = *(uint128_u *)local_648;
    v113 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_4e8[16] = *(uint64_u *)&local_648[16];
    v114 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_4e8[24] = v113;
    *(uint128_u *)local_4e8 = v112;
    ((fn_t)v114->f0x68_64)(&g_1475de450, local_4e8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_14261d640)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v115 = *(uint128_u *)local_648;
    v116 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_508[16] = *(uint64_u *)&local_648[16];
    v117 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_508[24] = v116;
    *(uint128_u *)local_508 = v115;
    ((fn_t)v117->f0x68_64)(&g_1475de450, local_508);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_14335a6e0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v118 = *(uint128_u *)local_648;
    v119 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_528[16] = *(uint64_u *)&local_648[16];
    v120 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_528[24] = v119;
    *(uint128_u *)local_528 = v118;
    ((fn_t)v120->f0x68_64)(&g_1475de450, local_528);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_143a25b50)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v121 = *(uint128_u *)local_648;
    v122 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_548[16] = *(uint64_u *)&local_648[16];
    v123 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_548[24] = v122;
    *(uint128_u *)local_548 = v121;
    ((fn_t)v123->f0x68_64)(&g_1475de450, local_548);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_143285ed0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v124 = *(uint128_u *)local_648;
    v125 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_568[16] = *(uint64_u *)&local_648[16];
    v126 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_568[24] = v125;
    *(uint128_u *)local_568 = v124;
    ((fn_t)v126->f0x68_64)(&g_1475de450, local_568);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1425d9fa0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v127 = *(uint128_u *)local_648;
    v128 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_588[16] = *(uint64_u *)&local_648[16];
    v129 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_588[24] = v128;
    *(uint128_u *)local_588 = v127;
    ((fn_t)v129->f0x68_64)(&g_1475de450, local_588);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_142bc31e0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v130 = *(uint128_u *)local_648;
    v131 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_5a8[16] = *(uint64_u *)&local_648[16];
    v132 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_5a8[24] = v131;
    *(uint128_u *)local_5a8 = v130;
    ((fn_t)v132->f0x68_64)(&g_1475de450, local_5a8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_143289540)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v133 = *(uint128_u *)local_648;
    v134 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_5c8[16] = *(uint64_u *)&local_648[16];
    v135 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_5c8[24] = v134;
    *(uint128_u *)local_5c8 = v133;
    ((fn_t)v135->f0x68_64)(&g_1475de450, local_5c8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1432bbf50)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v136 = *(uint128_u *)local_648;
    v137 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_5e8[16] = *(uint64_u *)&local_648[16];
    v138 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_5e8[24] = v137;
    *(uint128_u *)local_5e8 = v136;
    ((fn_t)v138->f0x68_64)(&g_1475de450, local_5e8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_143d3fe70)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v139 = *(uint128_u *)local_648;
    v140 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_608[16] = *(uint64_u *)&local_648[16];
    v141 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_608[24] = v140;
    *(uint128_u *)local_608 = v139;
    ((fn_t)v141->f0x68_64)(&g_1475de450, local_608);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_648)), 0, ((uint64_t)(sub_1457db5e0)), 0, 0);
    *(ptr_u *)&local_648[24] = (void *)sub_144fd1ab0;
    v142 = *(uint128_u *)local_648;
    v143 = *(uint64_u *)&local_648[24];
    *(uint64_u *)&local_628[16] = *(uint64_u *)&local_648[16];
    v144 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_1475de450));
    *(uint64_u *)&local_628[24] = v143;
    *(uint128_u *)local_628 = v142;
    ((fn_t)v144->f0x68_64)(&g_1475de450, local_628);
    return;
}

void sub_1421b8940(void)
{
    sub_141f67020(1);
    sub_1409d8e70();
    sub_14143ab10(); return;
}

void sub_1421b8960(void)
{
    struct class_146186388 *v1;

    sub_14222d390(1);
    sub_14589f0e0();
    sub_14221c4c0(1, 0);
    sub_1425a4c00();
    sub_145a9fc40();
    sub_14220d7d0();
    sub_1459ae020();
    sub_1422571e0();
    *(ptr_u *)&g_147134f18 = (void *)sub_142631d10;
    sub_145ae8810();
    sub_1421b8b00();
    sub_145ad7630();
    sub_145a79a60();
    *(ptr_u *)&g_14760af00 = (void *)sub_144ec7f90;
    v1 = (struct class_146186388 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_146186388 *)(v1))->ctor();
        v1->vt = ((struct class_146186388_vtbl *)((void *)&g_146186388));
        ((struct class_146186388 *)(v1))->sub_145eb8460();
    } else {
        sub_145f3c810();
    }
    sub_145abcd00();
    if (__builtin_expect(!!(*(int32_u *)&g_1477af028 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1477af028);
        if (*(uint32_u *)&g_1477af028 == -1) {
            sub_145ea6960();
            sub_1455db934(&g_1477af028);
        }
    }
    *(uint64_u *)&g_1477af018 = *(uint64_u *)&g_147c182a8;
    sub_145cc6d80();
    sub_142763010();
    for (;;) {
        sub_140313550();
        if ((uint8_t)sub_145ea6930() != 0) break;
        Sleep(1);
    }
    sub_145bf0b10();
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_1421b8b20();
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_1421b8bd0();
    sub_1421b8c80();
    ((struct class_14618c640 *)((struct class_14618c640 *)&g_147127458))->vf1(2);
    sub_145c3dc10();
    sub_141d24c80(((struct s_1406385c0_0 *)(*(uint64_u *)&g_14aad4500)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_14282f3c0();
    sub_14282f810();
    sub_1426b1e60();
    if ((uint8_t)sub_144f862d0() == 0) {
        sub_141d67570(1);
    }
    sub_14221c4f0(1, 0); return;
}

void sub_1421b8b00(void)
{
    sub_145b642a0();
    sub_145b69670();
    sub_145b12140(); return;
}

void class_146186300::sub_1421b8b20()
{
    struct class_146186300 *self = this;
    uint64_t v1;
    uint32_t v2, v4;
    uint8_t v3;

    sub_145c8fb30(((uint64_t)(sub_1410d6520)), 50);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 1) == 0), 1)) {
        __trap("bp");
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v3 = v2;
    } else {
        sub_1455db994();
        v3 = *(uint32_u *)v1;
    }
    if ((v3 & 8) == 0) {
        sub_14577f500(2);
        sub_144da28d0(1);
        v4 = atomic_add32((uint64_t)&self->f0x608_32, 1);
        sub_14509b3e0(self); return;
    }
    __trap("bp");
}

void class_146186300::sub_1421b8bd0()
{
    struct class_146186300 *self = this;
    uint16_t v1, v2, v6, v8, v10;
    uint64_t v3, v4, v5, v7;
    bool v9;

    sub_14258db70(((struct s_14258db70_0 *)(((char *)((void *)self)) + 1440)));
    sub_145098940(self);
    sub_145c8fb30(((uint64_t)(sub_1410d6460)), 50);
    sub_144fab4b0(1);
    v1 = self->f0x598_16;
    v2 = self->f0x59c_16;
    v3 = v1;
    for (; v1 != v2; v1 = self->f0x59c_16, v2 = v3) {
        v4 = self->f0x588_64 + (uint64_t)(uint16_t)v3 * 168;
        ((fn_t)*(uint64_u *)(v4 + 144))((v4 + 15) & 0xfffffffffffffff0, v3);
        v5 = self->f0x59e_16;
        v6 = self->f0x598_16;
        for (;;) {
            v7 = v6;
            v3 = (v7 + 1) % v5;
            v8 = atomic_cas16((uint64_t)&self->f0x598_16, v6, (uint16_t)v3);
            v9 = v6 == v8;
            v10 = v9 ? v7 : (uint64_t)v8;
            if (v6 != v10) {
                v6 = v10;
            } else {
                break;
            }
        }
    }
    sub_1421b8d50(); return;
}

void sub_1421b8c80(void)
{
    struct s_1421b8c80_32 *v1;
    void *v2, *v4;
    uint32_t v3, v5, v6;
    uint64_t v7;

    v1 = ((struct s_1421b8c80_32 *)(*(ptr_u *)&g_149844898));
    if (v1 == NULL) {
        *(uint64_u *)&g_149844898 = 0;
        return;
    }
    v2 = (void *)v1->f0x630_64;
    v3 = v1->f0x62c_32;
    v4 = v2;
    v5 = v3;
    while (v5 != 0) {
        if (*(uint32_u *)v4 != 0) {
            v6 = v5 - 1;
            *(uint32_u *)v4 = 0;
            v1->f0x62c_32 = v6;
            v5 = v6;
        }
        v4 = ((char *)(v4)) + 16;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    v1->f0x628_32 = 0;
    v1->f0x630_64 = 0;
    CloseHandle(((void *)(v1->f0x610_64)));
    v7 = v1->f0x600_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)v1 + 1455) & 0xfffffffffffffff0);
    }
    sub_141f652b0(((void *)(v1->f0x588_64)), v1->f0x592_16);
    ((struct class_146186550 *)((struct class_146186550 *)v1))->dtor();
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    *(uint64_u *)&g_149844898 = 0;
    return;
}

void sub_1421b8d50(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
        sub_1454f5080(); return;
    }
    sub_144fab4b0(1);
    ((int32_t (*)(FD_ANYARGS))sub_1454f5080)(1);
    sub_144da28d0(1); return;
}

int8_t sub_1421b8dc0(void)
{
    sub_145d41220(2);
    return 1;
}

int8_t sub_1421b8de0(void)
{
    sub_1421b8df0();
    return 1;
}

void sub_1421b8df0(void)
{
    struct s_1421b8df0_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint32_t v5, v6;
    uint8_t local_2c[28];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14999a908)));
    sub_141c996b0();
    sub_144ec8b40();
    v1 = (struct s_1421b8df0_32 *)sub_144ec8b50();
    v2 = v1->f0x8_64;
    if (sub_144de8620() != v2) {
        VCALL(v1, 7)(v1);
        v3 = sub_144de8620();
        v4 = atomic_cas64((uint64_t)&v1->f0x8_64, 0xffffffffffffffff, v3);
    }
    v5 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    sub_14030bcd0();
    sub_1422d3830();
    sub_142309db0(((struct s_14014ede0_33 *)(local_2c)), 0);
    sub_1423098a0(v1, 0xbaab6434, 0, local_2c, 0);
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v6 == 1) {
        v7 = sub_144de8620();
        v8 = atomic_cas64((uint64_t)&v1->f0x8_64, v7, 0xffffffffffffffff);
        VCALL(v1, 8)(v1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999a908)));
    return;
}

int8_t sub_1421b8eb0(void)
{
    sub_145b6d3f0(2);
    return 1;
}

struct class_1463da810 *class_1463da810::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

uint64_t sub_1421b8f00(void)
{
    return sub_1459965b0();
}

int8_t sub_1421b8f10(void)
{
    sub_14593b220();
    return 1;
}

int8_t sub_1421b8f20(void)
{
    sub_145ae8e30();
    return 1;
}

int8_t sub_1421b8f30(void)
{
    sub_1424269b0(2);
    return 1;
}

int8_t sub_1421b8f50(void)
{
    sub_145d54ad0();
    return 1;
}

int8_t sub_1421b8f60(void)
{
    sub_145963400();
    return 1;
}

int8_t sub_1421b8f70(void)
{
    struct s_142743360_0 *rax;
    struct s_142743360_0 *v1;
    uint64_t v2, v4, v5, v8, v10, v11, v12, v13, v14, v16, v17, v18, v19, v21, v22;
    uint8_t v3, v9, v15, v20;
    struct s_14056eb30_0 *v6;
    v256_t v7;
    uint8_t local_78[66];
    uint8_t local_36[46];

    v1 = ((struct s_142743360_0 *)(*(ptr_u *)&g_14abcd238));
    if (v1 == NULL) {
        v1 = (struct s_142743360_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(304, 8);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            rax = v1;
        } else {
            ((struct s_142743360_0 * (*)(FD_ANYARGS))sub_142743360)(v1,   &rax);
        }
        *(ptr_u *)&g_14abcd238 = v1;
    }
    *(uint64_u *)&local_78[42] = 0x3061735f612b355d;
    *(uint64_u *)&local_78[50] = 0x9787c7a77657775;
    *(uint64_u *)&local_78[32] = 0x6468645a67535d60;
    *(uint64_u *)&local_78[40] = 0x735f612b355d6b5b;
    *(uint8_t *)&local_78[58] = 1;
    v2 = 0;
    v3 = 16;
    do {
        v4 = (uint64_t)local_78 + v2;
        *(uint8_t *)(v4 + 59) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 26);
    sub_142746960(v1, &local_78[59], ((uint64_t)(&g_1477be560)));
    if (*(uint8_t *)&local_78[58] == 1) {
        v5 = 0xffffffffffffffe6;
        do {
            *(uint8_t *)(local_78 + v5 + 85) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    sub_14275b000(((struct s_140003fc0_0 *)(&g_1471275a0)));
    sub_145853700();
    v6 = (struct s_14056eb30_0 *)sub_140643cd0();
    v7 = *(v256_u *)&g_1461863aa;
    *(uint16_u *)&local_78[64] = 392;
    *(v256_u *)&local_78[32] = v7;
    v8 = 0;
    v9 = 152;
    do {
        v10 = (uint64_t)local_78 + v8;
        *(uint8_t *)(v10 + 66) = *(uint8_t *)(v10 + 32) + v9;
        v8 = v8 + 1;
        v9 = v9 - 1;
    } while (v8 != 33);
    v11 = sub_14056eb10(v6, local_36, 0);
    if (*(uint8_t *)&local_78[65] == 1) {
        v12 = 0xffffffffffffffdf;
        do {
            *(uint8_t *)(local_78 + v12 + 99) = 0;
            v12 = v12 + 1;
        } while (v12 != 0);
    }
    if ((uint8_t)v11 != 0) {
        v13 = *(uint64_u *)&g_14abcd238;
        *(uint64_u *)&local_78[45] = 0xd9e7e0e0d39ecfe1;
        *(uint64_u *)&local_78[53] = 0x7ce3ddedd9e7eae3;
        *(uint64_u *)&local_78[32] = 0xd9c9d3d3d0cfd0c3;
        *(uint64_u *)&local_78[40] = 0x9ecfe1cdcf99a3cb;
        *(uint8_t *)&local_78[61] = 1;
        v14 = 0;
        v15 = 160;
        do {
            v16 = (uint64_t)local_78 + v14;
            *(uint8_t *)(v16 + 62) = *(uint8_t *)(v16 + 32) + v15;
            v14 = v14 + 1;
            v15 = v15 - 1;
        } while (v14 != 29);
        ((void (*)(FD_ANYARGS))sub_142746960)(v13, &local_78[62], &g_1477be560,   &v11);
        if (*(uint8_t *)&local_78[61] == 1) {
            v17 = 0xffffffffffffffe3;
            for (;;) {
                *(uint8_t *)(local_78 + v17 + 91) = 0;
                v11 = v17 + 1;
                if (v17 != -1) {
                    v17 = v11;
                } else {
                    break;
                }
            }
        }
    }
    v18 = *(uint64_u *)&g_14abcd238;
    *(uint64_u *)&local_78[42] = 0x86b7c9b5b7818bb3;
    *(uint64_u *)&local_78[50] = 0x5fd2c9d1bcc0bebc;
    *(uint64_u *)&local_78[32] = 0xbabebab0bda9b3b6;
    *(uint64_u *)&local_78[40] = 0xc9b5b7818bb3c1b1;
    *(uint8_t *)&local_78[58] = 1;
    v19 = 0;
    v20 = 186;
    do {
        v21 = (uint64_t)local_78 + v19;
        *(uint8_t *)(v21 + 59) = *(uint8_t *)(v21 + 32) + v20;
        v19 = v19 + 1;
        v20 = v20 - 1;
    } while (v19 != 26);
    sub_142746960(((void *)(v18)), &local_78[59], ((uint64_t)(&g_1477be560)));
    if (*(uint8_t *)&local_78[58] == 1) {
        v22 = 0xffffffffffffffe6;
        do {
            *(uint8_t *)(local_78 + v22 + 85) = 0;
            v22 = v22 + 1;
        } while (v22 != 0);
    }
    sub_1458a9460(1);
    return 1;
}

struct class_146186300 *class_146186300::deleting_dtor(uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;
    uint64_t v6;

    v1 = (void *)this->f0x630_64;
    v2 = this->f0x62c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            this->f0x62c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x628_32 = 0;
    this->f0x630_64 = 0;
    CloseHandle(((void *)(this->f0x610_64)));
    v6 = this->f0x600_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)this + 1455) & 0xfffffffffffffff0);
    }
    sub_141f652b0(((void *)(this->f0x588_64)), this->f0x592_16);
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t class_146186300::vf4(struct s_140141810_42 *a2)
{
    sub_1421b8d50();
    return ((uint64_t (*)(FD_ANYARGS))sub_144da7430)(this, a2, 0);
}

struct class_146186388 *class_146186388::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void sub_1421b9290(uint32_t a1)
{
    if (a1 == 8) {
        sub_14265ad10(); return;
    }
    return;
}

void sub_1421b92a0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 8), 1)) {
        sub_143239210(); return;
    }
    if (a1 == 1) {
        sub_143238f90(); return;
    }
    return;
}

void sub_1421b92c0(uint32_t a1)
{
    sub_142943e60(a1); return;
}

void sub_1421b92d0(uint32_t a1)
{
    sub_1424ef4b0(a1); return;
}

void sub_1421b92e0(uint32_t a1)
{
    sub_1435caf80(a1); return;
}

void sub_1421b92f0(void)
{
    struct s_14591efb0_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1487662a8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_1487662a8 = 0;
    return;
}

void sub_1421b9330(void)
{
    struct s_1421b9400_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148766388));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_148766388 = 0;
    return;
}

void sub_1421b9370(void)
{
    struct s_1421b9400_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148766390));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_148766390 = 0;
    return;
}

void sub_1421b93b0(void)
{
    struct s_1421b9400_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab83d70));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_14ab83d70 = 0;
    return;
}

void sub_1421b93f0(uint32_t a1)
{
    sub_1423d7fb0(a1); return;
}

void sub_1421b9400(struct s_1421b9400_0 *a1)
{
    struct s_1421b9400_0 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7, v8;

    if (a1->f0x18_64 == 0) {
        v1 = a1;
    } else {
        sub_142216b90(a1);
        v2 = a1->f0x8_32 * a1->f0xc_32;
        v3 = (uint64_t)v2 + 0xffff;
        if (v2 != 0) {
            v4 = (uint64_t)((uint32_t)(v3 >> 16) > 1 ? (uint32_t)(v3 >> 16) : 1) << 16;
            v5 = 1;
            v6 = 0;
            do {
                if (*(uint16_u *)(a1->f0x18_64 + (v5 << 1)) != 0) {
                    sub_142216a60(a1->f0x0_64 + v6);
                }
                v6 = v6 + 0x10000;
                v5 = v5 + 1;
            } while (v4 != v6);
        }
        sub_142216b60();
        sub_1422163c0(((void *)(a1->f0x0_64)), (uint32_t)v3 & 0xffff0000);
        v1 = ((struct class_146628a10 *)(((char *)((void *)a1)) + 24));
    }
    v7 = v1->f0x0_64;
    sub_140093420(sub_144fc99c0(0, 5), v7);
    a1->f0x18_64 = 0;
    v8 = a1->f0x28_64;
    sub_140093420(sub_144fc99c0(0, 5), v8);
    a1->f0x28_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_64 = 0;
    return;
}

void sub_1421b94f0(void)
{
    struct class_1463b8138 *v1;

    v1 = ((struct class_1463b8138 *)(*(ptr_u *)&g_1498f7fb8));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_1498f7fb8 = 0;
    return;
}

int32_t sub_1421b9520(void)
{
    return sub_14302b1d0();
}

void sub_1421b9530(uint32_t a1)
{
    struct s_1421b9530_32 *v1;
    void *v2, *v6, *v13, *v15, *v18;
    uint32_t v3, v5, v7, v9, v14, v16, v17, v19;
    struct s_141bef5e0_0 *v4;
    struct s_1403c9020_0 *v8;
    uint64_t v10, v11, v12, v21;
    struct s_1403c9020_0 *v20;

    if (__builtin_expect(!!(a1 != 1), 1)) {
        return;
    }
    sub_1458a9460(0);
    sub_145b21470(*(uint64_u *)&g_1471275a8, *(uint32_u *)&g_1471275a4);
    v1 = ((struct s_1421b9530_32 *)(*(ptr_u *)&g_14abcd238));
    if (v1 == NULL) {
        *(uint64_u *)&g_14abcd238 = 0;
        sub_14274b5d0(); return;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 224)));
    v2 = (void *)v1->f0x58_64;
    v3 = v1->f0x54_32;
    if (v3 != 0) {
        v4 = ((struct s_141bef5e0_0 *)(((char *)(v2)) + 8));
        v5 = v3;
        do {
            v6 = ((char *)((void *)v4)) - 8;
            if (*(uint32_u *)v6 != 0) {
                *(uint32_u *)v6 = 0;
                sub_141bef5e0(v4);
                v7 = v1->f0x54_32 - 1;
                v1->f0x54_32 = v7;
                v5 = v7;
            }
            v4 = ((struct s_141bef5e0_0 *)(((char *)((void *)v4)) + 184));
        } while (v5 != 0);
        v2 = (void *)v1->f0x58_64;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    v1->f0x50_32 = 0;
    v1->f0x58_64 = 0;
    v8 = (struct s_1403c9020_0 *)v1->f0x48_64;
    v9 = v1->f0x44_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 4;
        do {
            sub_1403c9020(v8);
            v8 = ((struct s_140008d40_0 *)(((char *)((void *)v8)) + 16));
            v10 = v10 - 16;
        } while (v10 != 0);
        v8 = (struct s_1403c9020_0 *)v1->f0x48_64;
    }
    v1->f0x44_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    v1->f0x40_32 = 0;
    v1->f0x48_64 = 0;
    sub_1421b9740(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 48)));
    v11 = v1->f0x38_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v1->f0x30_32 = 0;
    v1->f0x38_64 = 0;
    sub_1421b9740(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 32)));
    v12 = v1->f0x28_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    v1->f0x20_32 = 0;
    v1->f0x28_64 = 0;
    v13 = (void *)v1->f0x18_64;
    v14 = v1->f0x14_32;
    v15 = v13;
    v16 = v14;
    while (v16 != 0) {
        if (*(uint64_u *)v15 != 0) {
            v17 = v16 - 1;
            *(uint64_u *)v15 = 0;
            v1->f0x14_32 = v17;
            v16 = v17;
        }
        v15 = ((char *)(v15)) + 16;
    }
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    v1->f0x10_32 = 0;
    v1->f0x18_64 = 0;
    v18 = (void *)v1->f0x8_64;
    v19 = v1->f0x4_32;
    if (v19 != 0) {
        v20 = ((struct s_140008d40_0 *)(((char *)(v18)) + 128));
        v21 = ((uint64_t)v19 << 6) + ((uint64_t)v19 << 7);
        do {
            sub_1403c9020(v20);
            v20 = ((struct s_140008d40_0 *)(((char *)((void *)v20)) + 192));
            v21 = v21 - 192;
        } while (v21 != 0);
        v18 = (void *)v1->f0x8_64;
    }
    v1->f0x4_32 = 0;
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    *(uint64_u *)&g_14abcd238 = 0;
    sub_14274b5d0(); return;
}

void sub_1421b9720(void)
{
    sub_142912ef0(); return;
}

void sub_1421b9730(void)
{
    sub_14227b810(); return;
}

void sub_1421b9740(struct s_1421b9740_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36;
    uint64_t v3, v4;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 528;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            v6 = ((char *)(v5)) + 16;
            *(uint8_t *)v5 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 32)));
            sub_1403c9020(((struct s_140008d40_0 *)(v6)));
        }
        v7 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            v8 = ((char *)(v5)) + 48;
            *(uint8_t *)v7 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 64)));
            sub_1403c9020(((struct s_140008d40_0 *)(v8)));
        }
        v9 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            v10 = ((char *)(v5)) + 80;
            *(uint8_t *)v9 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 96)));
            sub_1403c9020(((struct s_140008d40_0 *)(v10)));
        }
        v11 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            v12 = ((char *)(v5)) + 112;
            *(uint8_t *)v11 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 128)));
            sub_1403c9020(((struct s_140008d40_0 *)(v12)));
        }
        v13 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            v14 = ((char *)(v5)) + 144;
            *(uint8_t *)v13 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 160)));
            sub_1403c9020(((struct s_140008d40_0 *)(v14)));
        }
        v15 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            v16 = ((char *)(v5)) + 176;
            *(uint8_t *)v15 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 192)));
            sub_1403c9020(((struct s_140008d40_0 *)(v16)));
        }
        v17 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            v18 = ((char *)(v5)) + 208;
            *(uint8_t *)v17 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 224)));
            sub_1403c9020(((struct s_140008d40_0 *)(v18)));
        }
        v19 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            v20 = ((char *)(v5)) + 240;
            *(uint8_t *)v19 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 256)));
            sub_1403c9020(((struct s_140008d40_0 *)(v20)));
        }
        v21 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            v22 = ((char *)(v5)) + 272;
            *(uint8_t *)v21 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 288)));
            sub_1403c9020(((struct s_140008d40_0 *)(v22)));
        }
        v23 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            v24 = ((char *)(v5)) + 304;
            *(uint8_t *)v23 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 320)));
            sub_1403c9020(((struct s_140008d40_0 *)(v24)));
        }
        v25 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            v26 = ((char *)(v5)) + 336;
            *(uint8_t *)v25 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 352)));
            sub_1403c9020(((struct s_140008d40_0 *)(v26)));
        }
        v27 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            v28 = ((char *)(v5)) + 368;
            *(uint8_t *)v27 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 384)));
            sub_1403c9020(((struct s_140008d40_0 *)(v28)));
        }
        v29 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            v30 = ((char *)(v5)) + 400;
            *(uint8_t *)v29 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 416)));
            sub_1403c9020(((struct s_140008d40_0 *)(v30)));
        }
        v31 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            v32 = ((char *)(v5)) + 432;
            *(uint8_t *)v31 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 448)));
            sub_1403c9020(((struct s_140008d40_0 *)(v32)));
        }
        v33 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            v34 = ((char *)(v5)) + 464;
            *(uint8_t *)v33 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 480)));
            sub_1403c9020(((struct s_140008d40_0 *)(v34)));
        }
        v35 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            v36 = ((char *)(v5)) + 496;
            *(uint8_t *)v35 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 512)));
            sub_1403c9020(((struct s_140008d40_0 *)(v36)));
        }
        v4 = v4 + 528;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

void sub_1421b9a20(void)
{
    sub_14248d810();
    sub_142493310(); return;
}

uint64_t sub_1421b9a40(struct s_142213be0_0 *a1)
{
    sub_142213c20(a1, ((void *)("\n###### DEBUG INFO ######\n")));
    sub_14222d090(a1);
    return sub_142213c20(a1, ((void *)("\n###### END OF DEBUG INFO ######\n")));
}

void sub_1421b9a80(void)
{
    sub_1421b9a90(); return;
}

void sub_1421b9a90(void)
{
    struct s_1421b9a90_32 *v1;
    struct s_1421b9a90_33 *v2;

    v1 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_141d4f770(((void *)(v1->f0x2a0_64)), ((struct s_140106fd0_42 *)(v1->f0x2b0_64)), ((void *)(&g_1463011dc))) != 0) {
        if ((uint8_t)((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d5ec00(((void *)(&g_1463011dc))) != 0) {
            ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_14292e0c0(((void *)(&g_1463011dc)));
        }
    }
    v2 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
    if (v2 != NULL) {
        if ((uint8_t)sub_141d4f770(((void *)(v2->f0x2a0_64)), ((struct s_140106fd0_42 *)(v2->f0x2b0_64)), ((void *)(&g_1463011e0))) != 0) {
            if ((uint8_t)((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d5ec00(((void *)(&g_1463011e0))) != 0) {
                ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_14292e0c0(((void *)(&g_1463011e0))); return;
            }
        }
    }
    return;
}

int8_t sub_1421b9b50(void)
{
    return *(uint8_t *)&g_1471275bc;
}

int8_t sub_1421b9b60(void)
{
    return *(uint32_u *)&g_1471275b8 == 2;
}

int8_t sub_1421b9b70(void)
{
    return *(uint32_u *)&g_1498f828c != 0;
}

void sub_1421b9b80(uint32_t a1)
{
    sub_1421b9b90(a1); return;
}

void sub_1421b9b90(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1421b9b60() != 0), 0)) {
        sub_141ac7760(7);
        *(uint32_u *)&g_146842894 = a1;
        ((void (*)(FD_ANYARGS))sub_145b4c030)(7);
        sub_142941350(a1);
        sub_145b48ef0(); return;
    }
    return;
}

int32_t sub_1421b9bd0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_142afc890_0 *v1;
    uint8_t local_11;

    v1 = ((struct s_141db2820_32 *)(*(ptr_u *)&g_14aae3b70));
    sub_1457d8d30(&local_11);
    return sub_142afc890(v1, 0x31b22b23, (a3 & 0xffffffffffffff00) | local_11, 0);
}

struct class_1466c7160 *class_1466c7160::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void sub_1421b9c40(void)
{
    __trap("ud");
}

int8_t sub_1421b9c50(void *a1, void *a2)
{
    uint64_t v1;
    bool v2;

    v1 = VCALL(a1, 3)(a1);
    v2 = (int32_t)v1 >= ((int32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2);
    return v2;
}

void sub_1421b9c80(void)
{
    uint8_t v1;
    struct s_1421b9c80_32 *v2;
    uint64_t v3;
    uint8_t local_34[28];

    v1 = 1;
    if ((uint8_t)sub_144f862d0() != 0) {
        v1 = (uint8_t)sub_140450920();
    }
    sub_144ec8b40();
    v2 = (struct s_1421b9c80_32 *)sub_144ec8b50();
    sub_142309db0(((struct s_14014ede0_33 *)(local_34)), 0);
    v3 = sub_142309830(((struct s_1400262f0_0 *)(v2->f0x20_64)), v2->f0x28_16, 0x9ad090d9, ((uint64_t)(local_34)));
    if (v1 == 0 || (uint8_t)v3 == 0) {
        sub_1421b7020();
    } else {
        sub_1421b9cf0();
    }
    return;
}

void sub_1421b9cf0(void)
{
    struct s_1423098c0_0 *v1;
    struct s_144de8380_0 *v2;
    uint8_t local_3c[28];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14999a908)));
    sub_144ec8b40();
    v1 = (struct s_1423098c0_0 *)sub_144ec8b50();
    sub_144ec8b40();
    v2 = (struct s_144de8380_0 *)sub_1411407a0();
    sub_144de8380(v2);
    sub_142309db0(((struct s_14014ede0_33 *)(local_3c)), 0);
    sub_1423098a0(v1, 0x9ad090d9, 0, local_3c, 0);
    sub_1450f2820(v2);
    *(uint8_t *)&g_147127450 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999a908)));
    return;
}

void sub_1421b9d80(void)
{
    sub_1421b9d90(); return;
}

void sub_1421b9d90(void)
{
    sub_141ac7760(9);
    ((void (*)(FD_ANYARGS))sub_145b48ef0)(9); return;
}

void sub_1421b9db0(uint8_t a1, struct s_14324d170_2 *a2)
{
    sub_1421b9dc0(a1, a2); return;
}

void sub_1421b9dc0(uint8_t a1, struct s_14324d170_2 *a2)
{
    sub_14324d170(((struct class_1463dc000 *)(*(uint64_u *)&g_14856c778)), a1, a2);
    sub_1428bbc80();
    *(uint8_t *)(*(uint64_u *)&g_14aae3b70 + 428) = 1;
    sub_141ac7760(0);
    ((void (*)(FD_ANYARGS))sub_145b48ef0)(0); return;
}

void sub_1421b9e00(void)
{
    sub_1421b7670(); return;
}
