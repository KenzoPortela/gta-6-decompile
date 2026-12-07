#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_140040510.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/physics/physics_14006add0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/audio/audio_140126b20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/audio/audio_140274950.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"
#include "americas/src/sub_story/game/stats/stats_14034d990.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_14038e820.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/peds/peds_140435bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/script/script_1404477a0.h"
#include "americas/src/sub_story/game/network/network_1404e1430.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_140577ba0.h"
#include "americas/src/sub_story/game/task/ai_140577d00.h"
#include "americas/src/sub_story/game/task/ai_140577f90.h"
#include "americas/src/sub_story/game/task/ai_14058d380.h"
#include "americas/src/sub_story/game/task/ai_14058ebc0.h"
#include "americas/src/sub_story/game/task/ai_14058ec70.h"
#include "americas/src/sub_story/game/peds/peds_14058ed50.h"
#include "americas/src/sub_story/game/task/ai_14058ef30.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/task/ai_1406a7a10.h"
#include "americas/src/sub_story/game/scene/scene_1406edf70.h"
#include "americas/src/sub_story/game/scene/scene_1406ee160.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/audio/audio_14076f0a0.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/task/ai_1407ddc40.h"
#include "americas/src/sub_story/game/network/network_1407dddb0.h"
#include "americas/src/sub_story/game/script/script_14085fbc0.h"
#include "americas/src/sub_story/game/script/script_14085fdb0.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e180.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab990.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/scene/scene_140bbff60.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/camera/camera_140bec1e0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/task/ai_140c3de20.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd440.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd490.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/network/network_140d4fce0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/script/script_140e5f1b0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/scene/scene_140ec9e50.h"
#include "americas/src/sub_story/game/system/system_140f9eac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fac740.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bc4b0.h"
#include "americas/src/sub_story/game/animation/animation_141102d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141153270.h"
#include "americas/src/sub_story/game/audio/audio_14115b1e0.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/audio/audio_14116e280.h"
#include "americas/src/sub_story/game/audio/audio_14116e5b0.h"
#include "americas/src/sub_story/game/audio/audio_14116e7c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/control/control_141217bd0.h"
#include "americas/src/sub_story/game/control/control_141217c10.h"
#include "americas/src/sub_story/game/network/network_141222e10.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/streaming/streaming_141285c70.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/network/network_1412e86d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e70d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ea940.h"
#include "americas/src/sub_story/game/task/ai_14141dce0.h"
#include "americas/src/sub_story/game/peds/peds_141474ef0.h"
#include "americas/src/sub_story/game/peds/peds_141475310.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/scene/scene_14157e970.h"
#include "americas/src/sub_story/game/scene/scene_14157e9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167a750.h"
#include "americas/src/sub_story/game/task/ai_1416b0e20.h"
#include "americas/src/sub_story/game/network/network_14184a330.h"
#include "americas/src/sub_story/game/renderer/renderer_1418cf8b0.h"
#include "americas/src/sub_story/game/animation/animation_1418fe0e0.h"
#include "americas/src/sub_story/game/physics/physics_141906080.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/audio/audio_1419a8fd0.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/network/network_141a14d20.h"
#include "americas/src/sub_story/game/audio/audio_141ad7a40.h"
#include "americas/src/sub_story/game/vfx/vfx_141b69e70.h"
#include "americas/src/sub_story/game/network/network_141dfada0.h"
#include "americas/src/sub_story/game/system/system_141f7c9f0.h"
#include "americas/src/sub_story/game/task/ai_141f7f1c0.h"
#include "americas/src/sub_story/game/task/ai_141faf8a0.h"
#include "americas/src/sub_story/game/task/ai_141faf920.h"
#include "americas/src/sub_story/game/task/ai_141fafc90.h"
#include "americas/src/sub_story/game/scene/scene_141fe0340.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffc380.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffc3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffc5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffc610.h"
#include "americas/src/sub_story/game/task/ai_14201bef0.h"
#include "americas/src/sub_story/game/audio/audio_1420411a0.h"
#include "americas/src/sub_story/game/text/text_142042140.h"
#include "americas/src/sub_story/game/audio/audio_142079ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14207fbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/peds/peds_1424daa50.h"
#include "americas/src/sub_story/game/task/ai_142571130.h"
#include "americas/src/sub_story/game/task/ai_1425711d0.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/script/script_143120c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431217f0.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/task/ai_143a94d90.h"
#include "americas/src/sub_story/game/peds/peds_143aa10c0.h"
#include "americas/src/sub_story/game/camera/camera_143b669f0.h"
#include "americas/src/sub_story/game/task/ai_143bb9060.h"
#include "americas/src/sub_story/game/task/ai_143bb9090.h"
#include "americas/src/sub_story/game/task/ai_143bd9d80.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bc50.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144efb600.h"
#include "americas/src/sub_story/game/task/ai_144f00f10.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fc80.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4c7a0.h"
#include "americas/src/sub_story/game/script/script_144f61a20.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7b0b0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9f580.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3c00.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/peds/peds_144fdec40.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_144ff6990.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/scene/scene_14509a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14509a710.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/scene/scene_14509b330.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/physics/physics_14517df60.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c15c0.h"
#include "americas/src/sub_story/game/peds/peds_1451c17f0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e71c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e7310.h"
#include "americas/src/sub_story/game/audio/audio_1451e7c90.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/renderer/renderer_145207590.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/task/ai_145252a20.h"
#include "americas/src/sub_story/game/peds/peds_14526b3f0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/task/ai_1452dd820.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"
#include "americas/src/sub_story/game/task/ai_1452fb540.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/scene/scene_14530a290.h"
#include "americas/src/sub_story/game/scene/scene_14530a390.h"
#include "americas/src/sub_story/game/scene/scene_14530aaa0.h"
#include "americas/src/sub_story/game/scene/scene_14530aac0.h"
#include "americas/src/sub_story/game/scene/scene_14530ab20.h"
#include "americas/src/sub_story/game/scene/scene_14530ab90.h"
#include "americas/src/sub_story/game/scene/scene_14530afd0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_145316770.h"
#include "americas/src/sub_story/game/peds/peds_1453167c0.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/text/text_1453883a0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/task/ai_1453bc000.h"
#include "americas/src/sub_story/game/task/ai_1453bc1e0.h"
#include "americas/src/sub_story/game/task/ai_1453bc390.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/system/system_145419390.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"
#include "americas/src/sub_story/game/audio/audio_14545bd70.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/system/system_14555f4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456c9620.h"
#include "americas/src/sub_story/game/network/network_1456c9630.h"
#include "americas/src/sub_story/game/network/network_1456c96a0.h"
#include "americas/src/sub_story/game/network/network_1456c96c0.h"
#include "americas/src/sub_story/game/network/network_1456c97f0.h"
#include "americas/src/sub_story/game/network/network_1456c9820.h"
#include "americas/src/sub_story/game/scene/scene_14586d520.h"
#include "americas/src/sub_story/game/task/ai_145929400.h"
#include "americas/src/sub_story/game/animation/animation_145b56080.h"
#include "americas/src/sub_story/game/renderer/renderer_145cada50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2df30.h"
#include "americas/src/sub_story/game/task/ai_145e8a9b0.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/audio/audio_145edc0c0.h"
#include "americas/src/sub_story/game/audio/audio_145edc0d0.h"

int32_t class_14648da20::vf3(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 < 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a2 != 1) {
            v1 = 1;
        } else {
            if (a3 == 1) {
                return sub_1436de070(this);
            }
            v1 = 0;
        }
    } else {
        if (a3 == 1) {
            return sub_1405783e0(this);
        }
        v1 = 0;
    }
    return v1;
}

void sub_140578100(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(((char *)(a2)) + v2);
            VCALL(v3, 4)(v3);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void sub_140578140(struct class_1462f89e0 *a1)
{
    a1->f0x20c_8 = 0;
    return;
}

void sub_140578150(struct class_14652c990 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    uint8_t v5, v7;

    if (__builtin_expect(!!(a1->f0x30_8 != 1), 0)) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 10); return;
    }
    v1 = a1->f0x4c_32;
    if (v1 == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4); return;
    }
    v3 = (uint64_t)v1 << 4;
    v2 = (void *)a1->f0x50_64;
    v4 = 0;
    v5 = 1;
    do {
        v6 = v4 + 16;
        v7 = v5 & *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + v4 + 8) + 97);
        v4 = v6;
        v5 = v7;
    } while (v3 != v4);
    if (v7 != 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4); return;
    }
    return;
}

void sub_1405781a0(struct class_14652c990 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x30_8 != 1), 0)) {
        v1 = 9;
    } else if (a1->f0x31_8 != 0) {
        v1 = 8;
    } else {
        v2 = sub_145308bf0(a1->f0x14_32);
        if (__builtin_expect(!!(a1->f0x10_f32 > (float)(int64_t)(uint64_t)((uint32_t)v2 + *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 36)) * 0.001f), 0)) {
            v1 = 6;
        } else {
            if ((uint8_t)sub_140578220(a1) == 0) {
                return;
            }
            v1 = 6;
        }
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

int32_t sub_140578220(struct class_14652c990 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    struct s_140578220_32 *v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((int32_t)a1->f0xd0_32 <= 0), 1)) {
        return v1;
    }
    v2 = a1->f0x5c_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)a1->f0x60_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_140578220_32 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 5))(v6)   == 0) goto continue_b6;
        if ((uint8_t)sub_144f4ca60(v6->f0x98_32, v6->f0x9c_32, a1->f0xc0_32) == 0) {
            return 0;
        }
    continue_b6:
        v5 = v5 + 8;
    } while (v4 != v5);
    return v1;
}

int32_t class_1463cd620::vf3(uint32_t a2, uint32_t a3)
{
    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (a2 > 8) {
        return 1;
    }
    switch ((uint64_t)a2) {
    case 0:
        if (a3 != 1) {
            return 0;
        }
        sub_14057a870(this);
        break;
    case 1:
        if (a3 != 1) {
            return 0;
        }
        sub_140589040(this);
        break;
    case 2:
        if (a3 != 1) {
            return 0;
        }
        sub_14530a390(this);
        break;
    case 3:
        if (a3 == 1) {
            sub_143122ea0(this);
        }
        break;
    case 4:
        if (a3 != 1) {
            return 0;
        }
        sub_14058a810(this);
        break;
    case 5:
        if (a3 != 1) {
            return 0;
        }
        sub_14057c200(this);
        break;
    case 6:
        if (a3 != 1) {
            return 0;
        }
        sub_140589290(this);
        break;
    case 7:
        return (uint32_t)(a3 == 1);
    case 8:
        if (a3 != 1) {
            return 0;
        }
        sub_140e51440(((struct s_14000e2a0_36 *)(((char *)((void *)this)) + 208)));
        return 1;
    default:
        __unreachable();
    }
    return 0;
}

void class_1465f6400::sub_140578350()
{
    sub_145309ff0(((struct s_14012eab0_0 *)(this)), 1); return;
}

void sub_140578360(struct s_140578360_0 *a1)
{
    a1->f0x6c_32 = 0;
    return;
}

void sub_140578370(struct class_14652c990 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_144eba550_0 *v5;

    sub_14006add0(a1, 0, 0);
    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct class_14652ba50 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if ((uint8_t)sub_144eba570(v5) != 0) goto continue_b3;
        if (__builtin_expect(!!((uint8_t)sub_144eba550(v5) == 0), 0)) {
            a1->f0x168_8 = 1;
            break;
        }
    continue_b3:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

int32_t sub_1405783e0(struct class_14648da20 *a1)
{
    struct s_1405783e0_32 *v1;
    struct s_1405783e0_33 *v2;
    struct s_1405783e0_34 *v3, *v4;
    int32_t v5, v6;
    void *v7;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_1405783e0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 1;
    }
    v3 = (struct s_1405783e0_34 *)sub_144eb7510(((struct class_146628a10 *)(v2->f0x650_64)), 13);
    for (;;) {
        if (v3 == NULL) {
            return 1;
        }
        v4 = (struct s_1405783e0_34 *)v3->f0x18_64;
        if (v4 == NULL) break;
        v5 = v4->f0xd0_32;
        if ((v5 & 0x7ff) != 13) {
            v6 = (int32_t)(v5 << 21) >> 21;
            if (v6 - 16 >= 2 && v6 != 156) break;
            return 1;
        }
        v3 = v4;
    }
    v7 = ((char *)((void *)a1)) + 32;
    sub_142042140(v7, ((struct class_1463ca1c0 *)(v3)));
    sub_140da5ff0(((struct class_1466e16d8 *)(v7)));
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1);
    return 0;
}

void sub_140578490(struct class_1462f89e0 *a1)
{
    a1->f0x1c3_8 = 0;
    a1->f0x1c4_32 = 0;
    return;
}

int32_t class_1466c8640::vf3(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 > 6), 0)) {
        v1 = 1;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_140578680(this);
                v1 = 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_140578650(this);
                v1 = 0;
            } else if (a3 != 2) {
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    v1 = 0;
                } else {
                    sub_1405834c0(this);
                    v1 = 0;
                }
            } else {
                sub_140579b50(this);
                v1 = 0;
            }
            break;
        case 2:
            if (__builtin_expect(!!(a3 != 1), 1)) {
                if (a3 != 0) {
                    if (a3 != 2) {
                        v1 = 0;
                    } else {
                        sub_140579bd0(this);
                        v1 = 0;
                    }
                } else {
                    sub_140584410(this);
                    v1 = 0;
                }
            } else {
                sub_140578620(this);
                v1 = 0;
            }
            break;
        case 3:
            if (a3 == 2) {
                sub_14057b670(this);
                v1 = 0;
            } else if (a3 != 0) {
                if (a3 != 1) {
                    v1 = 0;
                } else {
                    sub_14057e120(this);
                    v1 = 0;
                }
            } else {
                sub_1405839d0(this);
                v1 = 0;
            }
            break;
        case 4:
            if (!(a3 != 1)) {
                sub_14057e480(this);
                v1 = 0;
            } else {
                if (a3 != 0) {
                    if (a3 != 2) {
                        v1 = 0;
                    } else {
                        sub_14057b700(this);
                        v1 = 0;
                    }
                } else {
                    sub_140585d80(this);
                    v1 = 0;
                }
            }
            break;
        case 5:
            if (__builtin_expect(!!(a3 != 1), 0)) {
                if (a3 != 2) {
                    if (a3 != 0) {
                        v1 = 0;
                    } else {
                        sub_140587700(this);
                        v1 = 0;
                    }
                } else {
                    sub_140587720(this);
                    v1 = 0;
                }
            } else {
                sub_140588b10(this);
                v1 = 0;
            }
            break;
        case 6:
            if (a3 != 1) {
                if (a3 != 0) {
                    v1 = 0;
                } else {
                    sub_140585170(this);
                    v1 = 0;
                }
            } else {
                sub_140578600(this);
                v1 = 0;
            }
            break;
        default:
            __unreachable();
        }
    }
    return v1;
}

void sub_140578600(struct class_1466c8640 *a1)
{
    if (a1->f0x268_8 != 1) {
        return;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
}

void sub_140578620(struct class_1466c8640 *a1)
{
    uint64_t v1;

    v1 = sub_14057b3a0(a1);
    if ((uint32_t)v1 != a1->f0x8_32) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), (uint32_t)v1); return;
    }
    return;
}

void sub_140578650(struct class_1466c8640 *a1)
{
    uint64_t v1;

    v1 = sub_14057d3a0(a1);
    if (__builtin_expect(!!((uint32_t)v1 == a1->f0x8_32), 0)) {
        return;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), (uint32_t)v1); return;
}

void sub_140578680(struct class_1466c8640 *a1)
{
    uint16_t v1;
    struct s_140578680_33 *v2;
    uint8_t v3, v5, v7, v8;
    uint64_t v4, v10;
    uint32_t v6;
    struct s_144efb670_1 *v9;
    uint8_t local_d8[13];
    uint8_t local_c8[89];
    uint8_t local_6f[8];
    uint8_t local_67[63];

    a1->f0x268_8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140578850(a1) == 0), 1)) {
        return;
    }
    v1 = *(uint16_u *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 304);
    v2 = (struct s_140578680_33 *)sub_14523d920(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (a1->f0x266_8 & 8) >> 3;
    v4 = sub_14057b7a0(((struct s_140302130_0 *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))), v3);
    v5 = v2->f0x204_8;
    if ((v5 & 2) != 0) {
        return;
    }
    if ((uint8_t)v4 == 0) {
        a1->f0x264_16 = v2->f0x204_16;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 6); return;
    }
    v2->f0x204_8 = v5 | 2;
    v6 = *(uint32_u *)&g_14abbef40;
    v2->f0x1f0_32 = v6;
    v7 = v2->f0x205_8;
    if ((v7 & 1) != 0) {
        a1->f0x265_8 = a1->f0x265_8 | 1;
        v8 = v2->f0x205_8;
    } else {
        v8 = v7;
    }
    if ((v8 & 2) != 0) {
        a1->f0x265_8 = a1->f0x265_8 | 2;
    }
    v9 = (struct s_144efb670_1 *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
    *(ptr_u *)local_d8 = (void *)&g_1466c8688;
    *(uint32_u *)&local_d8[8] = 0;
    *(uint8_t *)&local_d8[12] = 0;
    sub_144ff6bf0(((struct s_1400854e0_0 *)(local_c8)));
    sub_144ff6990(((struct class_1466c8690 *)(local_d8)), v9);
    *(ptr_u *)local_d8 = (void *)&g_1466c8690;
    *(uint128_t *)&local_c8[64] = 0;
    *(uint64_u *)&local_c8[80] = 0;
    *(uint8_t *)&local_c8[88] = 4;
    sub_144f00f10(((struct s_1401f5f50_1 *)(local_6f)));
    sub_144f00f10(((struct s_1401f5f50_1 *)(local_67)));
    *(uint8_t *)&local_67[59] = 0;
    *(uint16_u *)&local_67[61] = 0;
    sub_14057d9e0(((struct class_1466c8690 *)(local_d8)), ((struct s_140001550_33 *)(((char *)((void *)a1)) + 624)));
    a1->f0x360_32 = a1->f0x274_32;
    if ((a1->f0x266_8 & 4) != 0) {
        v10 = 5;
    } else {
        v10 = 1;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v10);
    return;
}

int8_t sub_140578850(struct class_1466c8640 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!((uint8_t)sub_1405788c0(a1->f0x220_32, a1->f0x224_8) != 0), 0)) {
        v1 = *(uint16_u *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 304);
        v2 = (void *)sub_14523d920(v1);
        if (v2 != NULL) {
            v3 = sub_1405788f0(v2, 10);
            if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
                return 1;
            }
            return sub_143bd9d80(v2);
        }
    }
    return 0;
}

int8_t sub_1405788c0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 > 4095 && (a2 & 1) != 0), 0)) {
        v1 = ((uint64_t)(sub_144eae6c0(a1, a2)));
        v2 = v1 != 0;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_1405788f0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144eae720(((struct s_1400854e0_0 *)(((char *)(a1)) + 336)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = ((uint32_t)*(uint8_t *)(*(uint64_u *)v1 + (a2 >> 3) + 147) >> (a2 & 7)) & 1;
    }
    return v2;
}

void sub_140578930(struct class_1462f89e0 *a1)
{
    uint32_t v1, v3, v10, v11, v13, v18, v23;
    struct s_140578930_39 *v2;
    uint64_t v4, v9, v12, v14, v15, v16, v17;
    struct s_140578930_33 *v5;
    struct class_1462f8a40 *v6;
    struct s_140578930_38 *v7;
    uint128_t v8;
    struct s_140578930_32 *v19;
    struct s_140578930_34 *v20;
    bool v21;
    struct s_140578930_36 *v22;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[24];

    a1->f0x20c_8 = 0;
    v1 = a1->f0x1b0_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140578930_39 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                v4 = 6;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
            }
        }
    }
    v5 = ((struct s_14012d550_32 *)(*(ptr_u *)(a1->f0x28_64 + 72)));
    if (__builtin_expect(!!(v5 == NULL || v5->f0x18_64 == 0), 0)) {
        v6 = (struct class_1462f8a40 *)a1->f0x20_64;
        if (__builtin_expect(!!((uint8_t)sub_1450903f0(v6->f0xcc_32) == 0), 1)) {
            return;
        }
        v7 = (struct s_140578930_38 *)v6->f0x50_64;
        if (__builtin_expect(!!((v7->f0x118_32 | v7->f0x120_32) != 0), 0)) {
            return;
        }
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        v9 = (uint64_t)local_38;
        v10 = a1->f0xe4_32;
    } else {
        if (__builtin_expect(!!(a1->f0x10_f32 > 2.0f), 0)) {
            v4 = 1;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
        }
        if ((uint8_t)sub_140578cd0(((struct s_14012eab0_0 *)(a1))) != 0) {
            a1->f0x1c3_8 = 1;
            return;
        }
        if (a1->f0x1c3_8 == 1) {
            v11 = a1->f0x1c4_32;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = v11;
            } else {
                v13 = *(uint32_u *)&g_14abbef40;
                a1->f0x1c4_32 = v13;
                v12 = v13;
            }
            v14 = sub_144dc06c0(v12);
            if ((uint32_t)v14 < *(uint32_u *)(((char *)(sub_1453883a0())) + 44)) {
                return;
            }
        }
        v15 = sub_1450903f0(*(uint32_u *)(a1->f0x20_64 + 204));
        if (__builtin_expect(!!((int32_t)a1->f0xf0_32 > 2), 0)) {
            v16 = sub_144d9d7a0(a1->f0xe4_16, a1->f0xe6_16);
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 208);
            v17 = sub_140583c90(((struct s_14012eab0_0 *)(a1)), &local_48, (uint32_t)v16);
            v18 = a1->f0xf0_32;
            if ((uint32_t)v17 != 5) {
                if (v18 == 7) {
                    return;
                }
            } else {
                if (v18 == 7) {
                    sub_140579b20(a1); return;
                }
                if (*(uint8_t *)(a1->f0x28_64 + 46) != 1) {
                    sub_140579b20(a1); return;
                }
                if ((uint8_t)v15 == 0) {
                    if ((uint8_t)sub_140578cc0() == 0) {
                        a1->f0x20c_8 = 1;
                        return;
                    }
                }
                if ((uint8_t)sub_14058c2a0(((struct s_14012eab0_0 *)(a1))) != 0) {
                    sub_140579b20(a1); return;
                }
            }
            sub_1413b1110(((struct s_14012eab0_0 *)(a1))); return;
        }
        v19 = (struct s_140578930_32 *)a1->f0x28_64;
        v20 = (struct s_140578930_34 *)sub_145309310(v19->f0x10_32, ((struct s_14012d550_32 *)(v19->f0x48_64)));
        v21 = v20 == NULL;
        if (!v21) {
            v22 = ((struct s_1405139a0_37 *)(*(ptr_u *)(v20->f0x8_64 + 88)));
            if (__builtin_expect(!!((uint8_t)sub_145309330(v22->f0xc_32, ((void *)(v22->f0x10_64))) != 0), 0)) {
                sub_1413b1750(((struct s_14012eab0_0 *)(a1)));
                if (a1->f0xf0_32 != 5) {
                    return;
                }
                v4 = 4;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
            }
        }
        if ((((uint32_t)sub_144f86280() < 4) | (uint8_t)v15) == 0) {
            v23 = *(uint32_u *)&g_14abbef40 - a1->f0x104_32;
            if (v23 <= *(uint32_u *)(((char *)(sub_1453883a0())) + 56)) {
                return;
            }
            if ((uint8_t)sub_140578e70(((struct class_1461f6560 *)(a1->f0x28_64)), a1->f0x1b0_32) != 0) {
                ((struct class_1462f8a40 *)(a1->f0x20_64))->sub_140578e40();
                *(uint8_t *)(a1->f0x20_64 + 218) = 1;
                return;
            }
            if (*(uint8_t *)*(uint64_u *)&g_14a9ec8e8 >= 4) {
                *(uint8_t *)(a1->f0x20_64 + 218) = 1;
                return;
            }
        } else if ((uint8_t)sub_140578e70(((struct class_1461f6560 *)(a1->f0x28_64)), a1->f0x1b0_32) != 0) {
            ((struct class_1462f8a40 *)(a1->f0x20_64))->sub_140578e40();
            *(uint8_t *)(a1->f0x20_64 + 218) = 1;
            return;
        }
        if ((uint8_t)v15 == 0) {
            if ((uint8_t)sub_140578cc0() == 0) {
                a1->f0x20c_8 = 1;
                return;
            }
        }
        if ((uint8_t)sub_1405796b0(((struct s_14012eab0_0 *)(a1)), 0) != 0) {
            sub_140579b20(a1); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_140579110(((struct s_14012eab0_0 *)(a1))) != 0), 0)) {
            sub_140579b20(a1); return;
        }
        if (__builtin_expect(!!(!v21 && *(uint8_t *)(v20->f0x8_64 + 64) == 0), 0)) {
            if ((uint8_t)sub_1405790a0(a1) != 0) {
                v4 = 3;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
            }
        }
        if ((uint8_t)sub_140578e10(*(uint32_u *)(a1->f0x20_64 + 204)) == 0) {
            return;
        }
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        v9 = (uint64_t)local_58;
        v10 = a1->f0xe4_32;
    }
    *(uint128_t *)v9 = v8;
    sub_1407ddc40(((struct s_14012eab0_0 *)(a1)), ((void *)(v9)), 0.0, 6, v10);
    v4 = 4;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
}

int8_t sub_140578cc0(void)
{
    return *(uint8_t *)&g_14927f938 ^ 1;
}

int8_t sub_140578cd0(struct s_140578cd0_0 *a1)
{
    struct s_1424daa50_0 *v1;
    uint64_t v2;
    uint8_t v3;

    if ((uint8_t)sub_1450903f0(*(uint32_u *)(a1->f0x20_64 + 204)) == 0) {
        v1 = (struct s_1424daa50_0 *)sub_140578d20(((struct class_1461f6560 *)(a1->f0x28_64)), a1->f0xf0_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = sub_1424daa50(v1);
            v3 = 1;
            if ((uint8_t)v2 != 0) {
                return v3;
            }
        }
    }
    return 0;
}

void *sub_140578d20(struct s_140578d20_0 *a1, int32_t a2)
{
    struct s_140578d20_35 *v1;
    struct s_140578d20_32 *v2;
    struct s_140578d20_34 *v3, *v4;

    if (a2 > 5) {
        if (a1->f0x2e_8 != 1) {
            return NULL;
        }
        v1 = (struct s_140578d20_35 *)sub_140578dd0(a1);
    } else {
        v2 = (struct s_140578d20_32 *)sub_145309310(a1->f0x10_32, ((struct s_14012d550_32 *)(a1->f0x48_64)));
        if (v2 == NULL) {
            return NULL;
        }
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v2->f0x8_64 + 88)));
        if ((uint8_t)sub_145309330(v3->f0xc_32, ((void *)(v3->f0x10_64))) != 0) {
            return NULL;
        }
        v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v2->f0x8_64 + 88)));
        v1 = (struct s_140578d20_35 *)sub_140578db0(v4->f0xc_32, ((void *)(v4->f0x10_64)), 0);
    }
    if (v1 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x6b0c8129)   == 0 || v1->f0x50_64 == 0) {
        v1 = NULL;
    }
    return (void *)v1;
}

void *sub_140578db0(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;

    if (__builtin_expect(!!((int32_t)a3 < 0 || a1 <= a3), 0)) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(((char *)(a2)) + ((uint64_t)a3 << 3));
    }
    return v1;
}

uint64_t sub_140578dd0(struct s_140578dd0_0 *a1)
{
    struct s_140578dd0_32 *v1;
    struct s_140578dd0_34 *v2;

    v1 = (struct s_140578dd0_32 *)sub_145309310(a1->f0x10_32, ((struct s_14012d550_32 *)(a1->f0x48_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v1->f0x8_64 + 88)));
    return ((uint64_t)(sub_140578db0(v2->f0xc_32, ((void *)(v2->f0x10_64)), a1->f0x14_32)));
}

int8_t sub_140578e10(uint32_t a1)
{
    uint64_t v1;
    struct s_140578e10_32 *v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = sub_144dc06c0(a1);
        v2 = (struct s_140578e10_32 *)sub_1453883a0();
        v3 = (uint32_t)v1 > v2->f0x20_32;
    } else {
        v3 = 0;
    }
    return v3;
}

void class_1462f8a40::sub_140578e40()
{
    struct s_140054d50_0 *v1;
    uint64_t v2;

    v1 = ((struct class_1461fd800 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 272)));
    v2 = sub_145308510(this);
    sub_144e7c6d0(v1, (uint16_t)v2, __noarg); return;
}

int32_t sub_140578e70(struct s_140578e70_0 *a1, uint32_t a2)
{
    struct s_140578e70_35 *v1;
    uint32_t v2, v4, v12;
    struct s_140578fe0_1 *v3;
    uint64_t v5, v8;
    struct s_140578e70_32 *v6;
    int32_t v7;
    struct s_140578e70_33 *v9;
    struct s_140578e70_34 *v10;
    struct class_146600350 *v11;
    uint8_t local_130[258];

    if (__builtin_expect(!!(a2 != 0x1ffff), 0)) {
        v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a2 & 0x1ffff) << 2));
        if ((~v2 & v1->f0x30_32) == 0) {
            if ((v2 & 0x7fe0000) == (a2 & 0xfffe0000) && v1->f0x0_64 != 0) {
                return 0;
            }
        }
    }
    v3 = (struct s_140578fe0_1 *)a1->f0x48_64;
    v4 = a1->f0x10_32;
    if (sub_140578fe0(v4, v3) == 0) {
        return 0;
    }
    v5 = sub_145309310(v4, v3);
    if (__builtin_expect(!!(v5 == 0), 0)) {
        return 0;
    }
    v6 = ((struct s_140245e50_32 *)(*(ptr_u *)v5));
    v7 = v6->f0x4c_32;
    if (v7 < 1) {
        return 0;
    }
    v8 = 0;
    for (;;) {
        v9 = (struct s_140578e70_33 *)sub_1409a68c0(v6->f0x4c_32, ((void *)(v6->f0x50_64)), (uint32_t)v8);
        if (v9 == NULL) goto continue_b9;
        v10 = (struct s_140578e70_34 *)v9->f0x8_64;
        if (v10->f0x29_8 != 0) goto continue_b9;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 0x6b0c8129, (uint32_t)v8)   == 0) goto continue_b9;
        v11 = (struct class_146600350 *)v10->f0x20_64;
        if (v11 != NULL) {
            *(uint8_t *)&local_130[2] = 1;
            *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_130[72] = 0;
            *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_130[112] = 0;
            *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
            *(uint16_u *)local_130 = 1;
            if ((uint8_t)sub_14519fae0(v11, ((struct s_1400704c0_1 *)(local_130))) == 0) goto continue_b9;
        }
        if ((uint8_t)sub_140579030(((struct s_140579030_0 *)(v9))) != 0) {
            return (v8 & 0xffffffffffffff00) | 1;
        }
    continue_b9:
        v12 = (uint32_t)v8 + 1;
        if ((uint32_t)v7 == v12) {
            return 0;
        }
        v8 = v12;
    }
}

uint64_t sub_140578fe0(uint32_t a1, struct s_140578fe0_1 *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_140579000(a2->f0x7c_32, ((void *)(a2->f0x80_64)), a1)));
}

void *sub_140579000(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140579000_32 *v2;

    v1 = ((uint64_t)(sub_1409a68c0(a1, a2, a3)));
    if (v1 != 0) {
        v2 = ((struct s_140274950_32 *)(*(ptr_u *)v1));
        if ((v2->f0x20_64 | v2->f0x8_64) != 0) {
            return (void *)v2;
        }
    }
    return NULL;
}

int32_t sub_140579030(struct s_140579030_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3;
    uint64_t v4;

    v1 = a1->f0x30_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(uint32_u *)&g_14763acd0;
    if (v3 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e3f230(v1, v3) == 0) {
        if ((uint32_t)sub_144f86280() < 4) {
            return v2;
        }
        v4 = sub_144dc06d0(a1->f0x30_32, *(uint32_u *)&g_14a943788);
        if ((uint32_t)v4 > *(uint32_u *)(((char *)(sub_140579090())) + 12)) {
            return v2;
        }
    }
    return 0;
}

void *sub_140579090(void)
{
    return *(ptr_u *)&g_14763b048;
}

int32_t sub_1405790a0(struct class_1462f89e0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1405790a0_32 *v2;

    a1->f0x110_8 = 1;
    sub_1405796b0(((struct s_14012eab0_0 *)(a1)), 0);
    a1->f0x110_8 = 0;
    v1 = a1->f0xf4_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) > 0x1ffff || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
            v5 = 0;
        } else {
            v5 = v2->f0x0_64 != 0;
        }
    } else {
        v5 = 0;
    }
    return v5;
}

int8_t sub_140579110(struct s_140579110_0 *a1)
{
    struct s_140579110_32 *v1;
    struct s_140579110_33 *v2;
    struct s_140579110_36 *v3;
    uint32_t v4;
    uint64_t v5, v6;
    uint128_t v7;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140579110_32 *)a1->f0x28_64;
    v2 = (struct s_140579110_33 *)sub_145309310(v1->f0x10_32, ((struct s_14012d550_32 *)(v1->f0x48_64)));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = ((struct s_140384c90_32 *)(*(ptr_u *)(*(uint64_u *)(v2->f0x8_64 + 88) + 24)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x1c_32;
    if (v4 <= 0) {
        return 0;
    }
    v5 = (uint64_t)(uint32_t)v4 << 4;
    v6 = 0;
    for (;;) {
        v7 = *(uint128_t *)(v3->f0x20_64 + v6);
        local_58 = v7;
        if ((uint32_t)sub_140583c90(a1, &local_58, 0) == 5) break;
        v6 = v6 + 16;
        if (v5 == v6) {
            return 0;
        }
    }
    local_48 = v7;
    sub_1407ddc40(a1, &local_48, 0.0, 4, 0xfffcffff);
    return 1;
}

void sub_1405791d0(struct class_1462f89e0 *a1)
{
    a1->f0x1f8_32 = 0;
    if (a1->f0xf0_32 == 0) {
        sub_1413b1110(((struct s_14012eab0_0 *)(a1))); return;
    }
    return;
}

__regs_t sub_1405791f0(struct class_1462f89e0 *a1)
{
    uint32_t v1, v4, v5, v14, v23, v30, v31, v40;
    uint64_t v2, v7, v20, v22;
    struct s_1405791f0_32 *v3;
    void *v6, *v8, *v9;
    struct s_1405791f0_33 *v10;
    struct class_1462f8a40 *v11, *v21, *v41;
    struct class_1462f8a10 *v12;
    uint128_t v13, v24, v25, v26, v32, v33, v34;
    struct s_1405791f0_34 *v15;
    struct s_1405791f0_35 *v16;
    struct s_1405791f0_36 *v17;
    struct s_1405791f0_37 *v18;
    int32_t v19;
    struct s_1405791f0_38 *v27;
    struct s_1405791f0_39 *v28;
    struct s_140cdd490_0 *v29;
    struct s_141906080_0 *v35;
    struct s_1405791f0_40 *v36;
    float v37;
    struct s_1405791f0_41 *v38;
    struct s_141a14d20_0 *v39;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x1b0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        return __tailcall(sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2));
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = 0;
        return __tailcall(sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2));
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 0;
        return __tailcall(sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2));
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v2 = 0;
        return __tailcall(sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2));
    }
    v7 = v4 * v3->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_14058bff0(v1) != 0), 1)) {
        v2 = 7;
        return __tailcall(sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2));
    }
    v8 = ((char *)(v6)) + v7;
    v9 = ((char *)(v8)) + 156;
    v10 = (struct s_1405791f0_33 *)sub_144edc640(*(uint32_u *)v9);
    if (v10 != NULL) {
        if ((uint8_t)sub_144edc6e0(v10->f0x1c_32, 1) != 0) {
            sub_144fde940(&local_6c);
            a1->f0xec_32 = local_6c;
        }
    }
    v11 = (struct class_1462f8a40 *)a1->f0x20_64;
    if ((uint8_t)sub_1450903f0(v11->f0xcc_32) != 0) {
        v12 = (struct class_1462f8a10 *)v11->f0x40_64;
        if (sub_1407dddb0(v12) == 0) {
            if (v12 == NULL) {
                return __tailcall(sub_140e90730(((struct s_14012eab0_32 *)(v11))));
            }
        } else if (v12 == NULL || (v12->f0x104_8 & 2) == 0) {
            return __tailcall(sub_140e90730(((struct s_14012eab0_32 *)(v11))));
        }
    }
    ((void (*)(FD_ANYARGS))sub_142855440)(a1,   &v13);
    v14 = *(uint32_u *)v9;
    if ((uint8_t)sub_144e23920(v14) == 0) {
        v15 = (struct s_1405791f0_34 *)sub_144da10f0(v14);
        v16 = (struct s_1405791f0_35 *)sub_144dd7540(v14);
        v17 = (struct s_1405791f0_36 *)sub_145252a20(v14);
        v18 = (struct s_1405791f0_37 *)sub_1404477a0(a1->f0x1b0_32);
        if (v18 == NULL) {
            if (v15 != NULL && (int8_t)v15->f0x3c1_8 < 0) {
                v19 = v15->f0x3b8_32;
                if (v19 >= 1) {
                    v20 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v15)) + (v20 << 2) + 850) << 16 == 0xcf0000) break;
                        v20 = v20 + 1;
                        if ((uint64_t)v19 == v20) goto L_b26;
                    }
                    if (sub_144f3ea40(((struct class_146628a10 *)(v15->f0x650_64)), 207) != 0 && (v17 == NULL || (v17->f0x10_8 & 2) == 0)) {
                        v21 = (struct class_1462f8a40 *)a1->f0x20_64;
                        goto L_b40;
                    }
                }
            }
        L_b26:
            if (v16 != NULL) {
                v22 = v16->f0x898_64;
                if (((v22 != 0) & (v16->f0x10_8 >> 5)) == 1) {
                    if (v22 == ((uint64_t)(sub_1407dddb0(((struct class_1462f8a10 *)(*(uint64_u *)(a1->f0x20_64 + 64))))))) {
                        v23 = *(uint32_u *)(((char *)(v8)) + 160);
                        v24 = atan2f(*(uint32_u *)(((char *)(v8)) + 68), *(uint32_u *)(((char *)(v8)) + 84));
                        v25 = *(uint128_t *)(((char *)(v8)) + 112);
                        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        local_68 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
                        ((void (*)(FD_ANYARGS))sub_1407ddc40)(a1, &local_68, v24, 6, v23,   &v13);
                        goto L_b42;
                    }
                }
            }
            if ((uint8_t)sub_144ed25e0(v14) == 0) goto L_b42;
            v27 = (struct s_1405791f0_38 *)sub_144fc0920(v14);
            if (v27 == NULL) goto L_b42;
            v28 = (struct s_1405791f0_39 *)sub_140113b30(v27->f0x14_32, ((void *)(v27->f0x18_64)));
            if (v28 == NULL) goto L_b42;
            if ((uint8_t)sub_144e52850(v28->f0x9c_32) == 0) goto L_b42;
            v29 = (struct s_140cdd490_0 *)sub_140cdd440(v14);
            if (v29 != NULL) {
                sub_140cdd490(v29);
            }
            a1->f0x68_64 = 0;
            return __tailcall(sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 192))));
        }
        if ((uint8_t)sub_14058c7b0(a1->f0xf0_32) == 0) {
            v30 = v18->f0xd0_32;
            if ((v30 & 0x1f80000) == 0x180000 || (v30 & 0x1fc0000) == 0x100000 || (uint32_t)(((int32_t)(v30 << 7) >> 25) - 10) < 3) {
                v31 = *(uint32_u *)(((char *)(v8)) + 160);
                v32 = atan2f(*(uint32_u *)(((char *)(v8)) + 68), *(uint32_u *)(((char *)(v8)) + 84));
                v33 = *(uint128_t *)(((char *)(v8)) + 112);
                v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_58 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33);
                ((void (*)(FD_ANYARGS))sub_1407ddc40)(a1, &local_58, v32, 6, v31,   &v13);
            }
        }
        if ((v18->f0xd0_32 & 0x1fc0000) == 0x380000) {
            v21 = (struct class_1462f8a40 *)a1->f0x20_64;
        L_b40:
            v35 = (struct s_141906080_0 *)((void * (*)(FD_ANYARGS))sub_141ad7a40)(v21->f0x50_64,   &v13);
            if (v35 != NULL) {
                ((__regs_t (*)(FD_ANYARGS))sub_141906080)(v35, 1,   &v13);
            }
        }
    L_b42:
        v36 = (struct s_1405791f0_40 *)sub_141fafc90(a1->f0x1b0_32);
        if (__builtin_expect(!!(v36 != NULL && v18 == NULL), 1)) {
            v37 = v36->f0xd8_f32;
            if (!(v37 > 0.25f)) {
                v13 = (uint128_t)as_u32(v37);
            } else {
                v38 = (struct s_1405791f0_41 *)sub_140cdd440(*(uint32_u *)v9);
                if (v38 == NULL) {
                    v13 = (uint128_t)as_u32(v37);
                } else {
                    v38->f0x10_8 = 0;
                    v13 = (uint128_t)as_u32(v37);
                }
            }
        }
    } else {
        v39 = (struct s_141a14d20_0 *)((void * (*)(FD_ANYARGS))sub_141ad7a40)(*(uint64_u *)(a1->f0x20_64 + 80),   &v13);
        if (v39 != NULL) {
            ((void (*)(FD_ANYARGS))sub_141a14d20)(v39, 1,   &v13);
        }
    }
    v40 = *(uint32_u *)(sub_144e59150(*(uint32_u *)v9) + 340);
    if (__builtin_expect(!!(v40 == *(uint32_u *)&g_14abbef40), 0)) {
        v41 = (struct class_1462f8a40 *)(uint64_t)v40;
    } else {
        v41 = (struct class_1462f8a40 *)a1->f0x20_64;
        if (v41->f0x48_64 == 0) {
            v41 = (struct class_1462f8a40 *)((int8_t (*)(FD_ANYARGS))sub_140547ce0)(a1,   &v13);
            if ((uint8_t)(uint64_t)v41 != 0) {
                return __tailcall(sub_1418cf8b0(((struct s_14012eab0_0 *)(a1)), 0));
            }
        }
    }
    return __regs(  (uint64_t)v41,   v13);
}

void class_1465f6400::sub_1405796a0()
{
    sub_145309ff0(((struct s_14012eab0_0 *)(this)), 5); return;
}

int32_t sub_1405796b0(struct s_1405796b0_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    uint32_t v1, v3, v7, v9, v10, v12, v13;
    struct s_1405796b0_35 *v2;
    struct s_1405796b0_32 *v4;
    struct s_1405796b0_33 *v5;
    bool v6;
    struct s_1405796b0_34 *v8;
    struct s_1405796b0_36 *v11;
    struct s_1453b78a0_1 *v14;
    uint64_t v15, v18;
    struct s_140a728a0_0 *v16;
    uint128_t v17;
    void *v19;
    uint8_t local_60[16];
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = a1->f0x1b0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if (__builtin_expect(!!((~v3 & v2->f0x30_32) == 0), 0)) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                return 0;
            }
        }
    }
    sub_1405798f0(a1);
    v4 = (struct s_1405796b0_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(sub_140578fe0(v4->f0x10_32, ((struct s_14012d550_32 *)(v4->f0x48_64))) == 0), 0)) {
        return 0;
    }
    *(uint32_u *)local_60 = 0;
    *(uint64_u *)&local_60[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_60)));
    v5 = (struct s_1405796b0_33 *)sub_140579c50(a1, (uint8_t)a2);
    v6 = v5 != NULL;
    v7 = (rdi & 0xffffffffffffff00) | (uint8_t)v6;
    if (__builtin_expect(!!(v6), 0)) {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        a1->f0xf4_32 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        v10 = a1->f0x1b0_32;
        if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                v14 = NULL;
            } else {
                v14 = (struct s_1453b78a0_1 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
            }
        } else {
            v14 = NULL;
        }
        sub_1453b78a0(v5, v14, 32);
        sub_14057c410(v5);
        v15 = sub_144f1fce0(v5->f0x4c_16, 0);
        v16 = (struct s_140a728a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144f1b9b0)((uint16_t)v15, 0);
        sub_144f92060(((uint64_t)(v5)), ((struct s_1401a1ca0_37 *)(local_48)));
        v17 = sub_140a728a0(v16, v5);
        sub_144ee59c0(v5, &local_50);
        v18 = sub_144ee5920(v5);
        sub_144ee6410(((struct s_1401decb0_0 *)(&local_4c)), (uint32_t)v18, local_50);
        sub_1407ddc40(a1, local_48, v17, 3, local_4c);
        sub_14012e730(((struct s_14012e770_0 *)(a1->f0x28_64)));
    } else {
        a1->f0xf4_32 = 0x1ffff;
    }
    a1->f0x104_32 = *(uint32_u *)&g_14abbef40;
    v19 = *(ptr_u *)&g_14a9ec8e8;
    *(uint8_t *)v19 = *(uint8_t *)v19 + 1;
    if (*(uint32_u *)local_60 == 0) {
        return v7;
    }
    for (;;) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_60)));
        if (*(uint32_u *)local_60 == 0) {
            return v7;
        }
    }
}

void sub_1405798f0(struct s_1405798f0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1405798f0_32 *v2;
    void *v6, *v8;
    uint64_t v7;
    uint8_t local_28[16];

    v1 = a1->f0xf4_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v3 * v2->f0x8_32;
    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    v8 = ((char *)(v6)) + v7;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_28)));
    sub_1453b7c70(((struct s_140090fb0_0 *)(v8)), 32);
    while (*(uint32_u *)local_28 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_28)));
    }
    a1->f0xf4_32 = 0x1ffff;
    a1->f0xf8_16 = 0;
    a1->f0xfc_64 = 0;
    return;
}

void sub_1405799c0(struct class_1462f89e0 *a1)
{
    a1->f0x108_32 = 0;
    return;
}

void sub_1405799d0(struct class_1463cd5f0 *a1)
{
    sub_1405799e0(((struct s_14012eab0_0 *)(a1))); return;
}

void sub_1405799e0(struct s_1405799e0_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x9f0_16;
    a1->f0x9f0_16 = ((uint32_t)v1 & 0xffffffd7) | 8;
    if (((uint8_t)v1 & 0x10) == 0) {
        a1->f0x9e1_8 = 0;
    }
    sub_140579a20(*(uint32_u *)(a1->f0x408_64 + 156)); return;
}

void sub_140579a20(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e24670(a1);
    if (v1 == 0) {
        return;
    }
    sub_1406a7a10(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2240))), ((void *)(v1))); return;
}

__regs_t sub_140579a60(struct s_140579a60_0 *a1)
{
    uint128_t xmm0;
    uint64_t rax;
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0xcc_8 != 1), 0)) {
        if (a1->f0xc0_32 != 0) {
            v1 = a1->f0xc8_8 & 0xe;
            if (v1 == 2) {
                return __tailcall(sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 192))));
            }
            rax = (rax & 0xffffffffffffff00) | v1;
        }
        return __regs(  rax,   xmm0);
    }
    if (a1->f0xc0_32 != 0) {
        if (a1->f0xcd_8 == 1) {
            ((void (*)(FD_ANYARGS))sub_140c3c670)(((char *)((void *)a1)) + 192,   &xmm0,   &rax);
            a1->f0xcd_8 = 0;
        }
        a1->f0xcc_8 = 0;
    }
    if (a1->f0xc0_32 != 0) {
        v1 = a1->f0xc8_8 & 0xe;
        if (__builtin_expect(!!(v1 == 2), 0)) {
            return __tailcall(sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 192))));
        }
        rax = (rax & 0xffffffffffffff00) | v1;
    }
    return __regs(  rax,   xmm0);
}

int8_t sub_140579ad0(struct s_140579ad0_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_1412230b0(a1->f0x10c_32) == 0) {
        return 0;
    }
    v1 = sub_1451e7ff0(((struct s_1404dfad0_0 *)(((char *)((void *)a1)) + 398)));
    if ((uint8_t)v1 != 0) {
        if (a1->f0x54_32 != 0) {
            v1 = sub_1419e4dd0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 84)));
            if ((uint8_t)v1 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_140579b20(struct class_1462f89e0 *a1)
{
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), (uint64_t)(uint8_t)sub_1453081f0(((struct s_14012eab0_0 *)(a1))) * 3 + 1); return;
}

void sub_140579b50(struct class_1466c8640 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;

    sub_144e71130(a1->f0x38_32);
    a1->f0x3e_16 = 0;
    a1->f0x40_32 = 0;
    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x3c_16 << 6);
        if (a1->f0x3c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x20_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x3c_16);
        }
    }
    return;
}

void sub_140579bd0(struct class_1466c8640 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;

    sub_144e71130(a1->f0x60_32);
    a1->f0x66_16 = 0;
    a1->f0x68_32 = 0;
    v1 = (void *)a1->f0x48_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x64_16 << 6);
        if (a1->f0x64_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x48_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x64_16);
        }
    }
    return;
}

void *sub_140579c50(struct s_140579c50_0 *a1, uint64_t a2)
{
    struct s_140579c50_33 *v1;
    struct s_140579c50_34 *v2;
    struct s_140579c50_35 *v3;
    int32_t v4, v23;
    struct s_140579c50_36 *v5;
    uint64_t v6, v9, v10, v14, v15, v24, v32, v35, v39, v41;
    uint8_t v7;
    uint32_t v8, v13, v16, v25, v27, v28, v29, v31, v38, v44, v45;
    struct s_140579c50_49 *v11;
    uint128_t v12;
    struct s_14057a5b0_0 *v17;
    struct s_140579c50_40 *v18;
    struct s_140579c50_41 *v19;
    struct s_140579c50_42 *v20;
    struct class_146600350 *v21;
    struct s_140579c50_43 *v22;
    struct s_140579c50_44 *v26;
    struct s_140579c50_45 *v30;
    struct s_140862600_1 *v33;
    struct s_140579c50_50 *v34;
    struct s_140579c50_47 *v36;
    uint16_t v37, v40, v42;
    struct s_140579c50_48 *v43;
    struct s_1450cb0e0_0 *v46;
    struct s_1450cb0e0_0 *v47;
    uint8_t local_363;
    uint8_t local_362[42];
    uint8_t local_338[16];
    uint8_t local_328[280];
    uint64_t local_208;
    uint8_t local_200[151];
    uint8_t local_148[258];

    v1 = (struct s_140579c50_33 *)a1->f0x28_64;
    v2 = (struct s_140579c50_34 *)sub_145309310(v1->f0x10_32, ((struct s_14012d550_32 *)(v1->f0x48_64)));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_140579c50_35 *)v2->f0x0_64;
    *(ptr_u *)&local_362[34] = v3;
    v4 = v3->f0x4c_32;
    *(uint32_u *)&local_362[14] = v4;
    if (__builtin_expect(!!(v4 < 1), 1)) {
        return NULL;
    }
    v5 = (struct s_140579c50_36 *)a1->f0x20_64;
    v6 = sub_1450903f0(v5->f0xcc_32);
    v7 = *(uint8_t *)(v5->f0x50_64 + 276);
    sub_14057a230(((struct s_14057a230_0 *)(local_328)));
    *(uint8_t *)&local_200[12] = 1;
    *(uint8_t *)&local_328[182] = ((uint8_t)v6 | v7) ^ 1;
    *(uint8_t *)&local_328[183] = (uint8_t)v6 ^ 1;
    *(uint8_t *)&local_200[150] = 1;
    if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v8 = a1->f0x40_32;
            v10 = a1->f0x50_64;
            v9 = a1->f0x44_64;
            v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)local_148 = 0;
            *(uint32_u *)&local_148[16] = 0;
            if (__builtin_expect(!!(v11->f0x8_8 == 0), 1)) {
                sub_1455db994();
            }
        } else {
            v8 = a1->f0x40_32;
            v9 = a1->f0x44_64;
            v10 = a1->f0x50_64;
            *(uint32_u *)&local_148[16] = 0;
            *(uint128_t *)local_148 = 0;
        }
        v12 = *(uint128_t *)local_148;
        v13 = *(uint32_u *)&local_148[16];
        *(uint8_t *)&local_328[256] = 0;
        *(uint128_t *)&local_328[240] = 0;
        *(uint32_u *)&local_328[192] = v8;
        *(uint64_u *)&local_328[196] = v9;
        *(uint64_u *)&local_328[208] = v10;
        *(uint32_u *)&local_328[232] = v13;
        *(uint128_u *)&local_328[216] = v12;
        *(uint32_u *)&local_328[236] = 0;
        *(uint32_u *)&local_328[260] = 0;
        if (v7 != 0) {
            *(uint8_t *)&local_328[217] = *(uint8_t *)&local_328[217] | 0x20;
        }
    }
    *(uint8_t *)&local_328[279] = 1;
    *(uint8_t *)&local_200[87] = *(uint8_t *)(v2->f0x8_64 + 76) ^ 1;
    v14 = sub_14530b340(a1->f0x30_32);
    v15 = a1->f0x68_64;
    *(uint64_u *)&local_362[2] = v14;
    *(uint64_u *)&local_362[26] = v15;
    v16 = 0;
    v17 = (struct s_14057a5b0_0 *)(uint64_t)(uint32_t)a2;
    for (;;) {
        v18 = ((struct s_140245e50_32 *)(*(ptr_u *)&local_362[34]));
        v19 = (struct s_140579c50_41 *)sub_1409a68c0(v18->f0x4c_32, ((void *)(v18->f0x50_64)), v16);
        if (v19 == NULL) goto continue_b24;
        v20 = (struct s_140579c50_42 *)v19->f0x8_64;
        if (v20->f0x29_8 != 0) goto continue_b24;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 1))(v20, 0x6b0c8129, v16)   == 0) goto continue_b24;
        if (__builtin_expect(!!((uint8_t)(uint64_t)v17 == 0), 1)) {
            if ((uint8_t)sub_140579030(((struct s_140579030_0 *)(v19))) != 0) goto continue_b24;
        }
        v21 = (struct class_146600350 *)v20->f0x20_64;
        if (__builtin_expect(!!(v21 != NULL), 0)) {
            *(uint8_t *)&local_148[2] = 1;
            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_148[72] = 0;
            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_148[112] = 0;
            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
            *(uint16_u *)local_148 = 1;
            if ((uint8_t)sub_14519fae0(v21, ((struct s_1400704c0_1 *)(local_148))) == 0) goto continue_b24;
        }
        v22 = (struct s_140579c50_43 *)sub_14057a1d0(((struct s_140579030_0 *)(v19)));
        *(uint64_u *)&local_362[18] = v19->f0x8_64;
        sub_14057a200(((struct s_14057a200_0 *)(local_328)), ((struct s_1400095e0_32 *)(((char *)((void *)v19)) + 64)));
        v23 = v22->f0x4_32;
        if (v23 < 1) goto continue_b24;
        local_363 = (uint8_t)(uint64_t)v17;
        v24 = 0;
        do {
            v25 = *(uint32_u *)(v22->f0x8_64 + (v24 << 2));
            if (v25 == 0x1ffff) goto continue_b23;
            v26 = ((struct s_140579c50_44 *)(*(ptr_u *)&g_14ab7f648));
            v27 = v25 & 0x1ffff;
            v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
            if ((v25 ^ v28) > 0x1ffff) goto continue_b23;
            v29 = v26->f0x30_32;
            if ((v28 & v29) != v29) goto continue_b23;
            v17 = (struct s_14057a5b0_0 *)v26->f0x0_64;
            if (v17 == NULL) goto continue_b23;
            v30 = ((struct s_1402720a0_2 *)(*(ptr_u *)&local_362[26]));
            if (__builtin_expect(!!(v30 == NULL), 0)) {
                v31 = 0;
            } else {
                v31 = v30->f0x118_32;
            }
            v32 = v27 * v26->f0x8_32;
            v33 = ((struct class_1463e5de0 *)(*(ptr_u *)&local_362[2]));
            *(uint32_u *)local_148 = 0;
            v17 = ((struct s_140090fb0_0 *)(((char *)((void *)v17)) + v32));
            if ((uint32_t)sub_14057a5b0(v17, v33, 0, v31, ((uint64_t)(local_328)), ((uint64_t)(local_148))) != 0) goto continue_b23;
            if (*(uint8_t *)(*(uint64_u *)&local_362[18] + 108) == 1) {
                v34 = ((struct s_14012eab0_33 *)(*(ptr_u *)(a1->f0x20_64 + 40)));
                if ((uint8_t)sub_145eb3980(v34->f0xe4_32, ((void *)(v34->f0xe8_64)), v17) == 0) goto continue_b23;
            }
            sub_144f92060(((uint64_t)(v17)), ((struct s_1401a1ca0_37 *)(local_338)));
            v35 = sub_1452dd820(v17);
            if ((uint32_t)sub_140583c90(a1, local_338, (uint32_t)v35) != 5) goto continue_b23;
            v36 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
            v37 = *(uint16_u *)(((char *)((void *)v17)) + 76);
            v38 = v36->f0xc_32;
            v39 = v37 - v38;
            if (__builtin_expect(!!(v37 < v38 || v38 + v36->f0x9c_32 <= v37), 1)) {
                v40 = v37;
            } else {
                v40 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v36->f0xa0_64 + (v39 << 3)) + 16) + (uint64_t)*(uint32_u *)local_148 * 24 + 12);
            }
            v41 = *(uint64_u *)&local_362[2];
            *(uint16_u *)local_362 = v40;
            v17 = (struct s_14057a5b0_0 *)sub_14057e310(((struct s_140001830_35 *)(v17)), v41, 0, v31, ((uint64_t)(local_328)), ((uint64_t)(local_362)));
            v42 = *(uint16_u *)local_362;
            *(uint8_t *)&local_328[273] = 0;
            if ((uint32_t)sub_14075cca0(v17, v42, ((struct s_14075cca0_2 *)(local_328)), 0) == 0) {
                v43 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                v44 = (uint32_t)(((uint64_t)v17 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
                a1->f0xf4_32 = (*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) & 0xfffe0000) | v44;
                a1->f0xf8_16 = v42;
                a1->f0x100_32 = v16;
                a1->f0xfc_32 = *(uint32_u *)(a1->f0x28_64 + 16);
                goto break_b26;
            }
        continue_b23:
            v17 = (struct s_14057a5b0_0 *)(((uint64_t)v17 & 0xffffffffffffff00) | local_363);
            v24 = v24 + 1;
        } while ((uint32_t)v23 != v24);
    continue_b24:
        v45 = v16 + 1;
        if (v45 == *(uint32_u *)&local_362[14]) {
            v17 = NULL;
            break;
        }
        v16 = v45;
    }
break_b26:
    v46 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_200));
    if (v46 != NULL) {
        sub_1450cb0e0(v46, local_200);
    }
    *(uint64_u *)local_200 = 0;
    v47 = (struct s_1450cb0e0_0 *)local_208;
    if (v47 != NULL) {
        sub_1450cb0e0(v47, &local_208);
    }
    return (void *)v17;
}

void *sub_14057a1d0(struct s_140579030_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140579030(a1) != 0), 0)) {
        sub_14057aac0(a1);
    }
    return ((char *)((void *)a1)) + 32;
}

void sub_14057a200(struct s_14057a200_0 *a1, struct s_14057a200_1 *a2)
{
    uint32_t v1;
    uint16_t v2;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 == 0) {
            v2 = 0;
            a2 = NULL;
        } else {
            v2 = 0;
        }
    } else {
        v2 = *(uint16_u *)a2->f0x8_64;
        a2 = NULL;
    }
    a1->f0x98_16 = v2;
    a1->f0x1d0_64 = (uint64_t)a2;
    return;
}

struct s_14057a230_0 *sub_14057a230(struct s_14057a230_0 *a1)
{
    uint64_t v1, v2, v5;
    void *v3;
    uint8_t v4;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint128_u *)(((char *)((void *)a1)) + 44) = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 60) = 0;
    }
    v3 = ((char *)((void *)a1)) + 88;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)v3 = v256(0, 0, 0, 0);
    }
    a1->f0x78_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 138) = 0;
    a1->f0x9c_32 = 0x1ffff;
    a1->f0xa0_16 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xad_64 = 0;
    a1->f0xb5_16 = 257;
    a1->f0xb7_8 = 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a1->f0xc0_64 = 0;
            a1->f0xc8_32 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 220) = 0;
            if (v4 != 0) goto L_b11;
            sub_1455db994();
            goto L_b11;
        }
    }
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 220) = 0;
L_b11:
    v5 = *(uint64_u *)v1;
    if (v5 == 0) {
        a1->f0xec_32 = 0;
    }
    a1->f0x104_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = 0;
    a1->f0x100_8 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 288) = v256(0, 0, 0, 0);
    a1->f0x13f_32 = 0;
    a1->f0x143_16 = 1;
    a1->f0x145_8 = 0;
    a1->f0x148_64 = 0xffffffffffffffff;
    *(uint128_t *)(((char *)((void *)a1)) + 336) = 0;
    a1->f0x160_8 = 0;
    a1->f0x161_32 = 1;
    a1->f0x168_64 = 0;
    a1->f0x170_8 = 1;
    a1->f0x174_64 = 0x500000000;
    a1->f0x171_32 = 0;
    a1->f0x17c_16 = 256;
    a1->f0x1c4_32 = 0;
    a1->f0x17e_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 400) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 409) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 428) = 0;
    a1->f0x1bb_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint64_u *)v1;
    }
    if (v5 == 0) {
        a1->f0x1c8_32 = 0;
    }
    a1->f0x1cc_32 = 0xffff;
    a1->f0x1d0_64 = 0;
    return a1;
}

int32_t sub_14057a5b0(struct s_14057a5b0_0 *a1, struct s_140862600_1 *a2, struct s_140bacd30_1 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140bacd30_2 *v1;
    int64_t v2, v6, v9, v10, v12, v16, v17, v19, v20, v23, v26, v27, v29, v30;
    struct s_14057a5b0_32 *v3;
    uint32_t v4, v5, v7, v15, v22;
    uint32_t v8, v11;
    void *v13;
    bool v14;
    uint128_t v18, v24, v25;
    struct s_14057a5b0_34 *v21;
    float v28;
    uint8_t local_138[80];

    v1 = (struct s_140bacd30_2 *)a5;
    v2 = sub_140bacd30(a1, a3, v1);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    v3 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
    *(v256_u *)&local_138[48] = v256(0, 0, 0, 0);
    v4 = a1->f0x4c_16;
    v5 = v3->f0xc_32;
    v6 = v4 - v5;
    if (__builtin_expect(!!(v4 < v5), 0)) {
        v7 = 1;
    } else if (v5 + v3->f0x9c_32 <= v4) {
        v7 = 1;
    } else {
        v8 = *(uint32_u *)(*(uint64_u *)(v3->f0xa0_64 + (v6 << 3)) + 12);
        if (v8 < 1) {
            return 117;
        }
        v7 = v8;
    }
    v9 = v7;
    *(uint32_u *)&local_138[44] = v4;
    v10 = 0;
    v11 = 0;
    do {
        v12 = sub_144f1fce0(a1->f0x4c_16, (uint32_t)v10);
        v2 = sub_140bad9c0(a1, (uint32_t)v12, a2, a3, ((uint64_t)(v1)));
        if (__builtin_expect(!!((uint32_t)v2 == 0), 0)) {
            *(uint8_t *)(local_138 + v10 + 48) = 1;
            v11 = v11 + 1;
        }
        v10 = v10 + 1;
    } while (v9 != v10);
    if (v11 < 1) {
        return v2;
    }
    v2 = sub_1441bbb10(a1, a2, a3, a4, ((uint64_t)(v1)));
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    v13 = (void *)a6;
    v14 = v13 == NULL;
    if (__builtin_expect(!!(((v11 == 1) | v14) == 0), 0)) {
        v15 = *(uint32_u *)&local_138[44];
        *(uint32_u *)&local_138[40] = 0;
        v16 = 0;
        v17 = 4;
        v18 = 0;
        v2 = 0;
        do {
            v19 = (uint64_t)local_138 + v16 + 48;
            if (*(uint8_t *)v19 != 1) goto continue_b27;
            v20 = sub_144f1fce0(a1->f0x4c_16, (uint32_t)v16);
            v2 = sub_14120c280(a1, (uint32_t)v20, a2, a3, ((uint64_t)(v1)));
            if ((uint32_t)v2 == 0) {
                v21 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
                v22 = v21->f0xc_32;
                v23 = v15 - v22;
                if (v15 < v22) {
                    v24 = 0x3f800000;
                } else if (v22 + v21->f0x9c_32 <= v15) {
                    v24 = 0x3f800000;
                } else {
                    v24 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v21->f0xa0_64 + (v23 << 3)) + 16) + (v17 << 2));
                }
                *(uint32_u *)&local_138[40] = *(uint32_u *)&local_138[40] + 1;
                *(uint32_u *)(local_138 + (v16 << 2) + 80) = v24;
                v18 = insert128(v24, as_u32(as_f32((uint32_t)v24) + as_f32((uint32_t)v18)), 0, 32);
                v2 = 0;
            } else {
                *(uint8_t *)v19 = 0;
            }
        continue_b27:
            v16 = v16 + 1;
            v17 = v17 + 6;
        } while (v9 != v16);
        if (*(int32_u *)&local_138[40] < 1) {
            return v2;
        }
        v25 = sub_14503ff50(0.0, v18);
        v13 = (void *)a6;
        v26 = (int32_t)v7 > 1 ? v7 : 1;
        v27 = 0;
        do {
            if (*(uint8_t *)(local_138 + v27 + 48) != 1) goto continue_b33;
            v28 = *(float_u *)(local_138 + (v27 << 2) + 80);
            if (v28 > as_f32((uint32_t)v25)) {
                *(uint32_u *)v13 = v27;
                return 0;
            }
            v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) - v28), 0, 32);
        continue_b33:
            v27 = v27 + 1;
        } while (v26 != v27);
        v2 = (uint32_t)v2;
    } else {
        v27 = 0;
        v2 = 0;
        do {
            v29 = (uint64_t)local_138 + v27 + 48;
            if (*(uint8_t *)v29 != 1) goto continue_b16;
            v30 = sub_144f1fce0(a1->f0x4c_16, (uint32_t)v27);
            v2 = sub_14120c280(a1, (uint32_t)v30, a2, a3, ((uint64_t)(v1)));
            if ((uint32_t)v2 == 0) {
                if (v14) {
                    return 0;
                }
                *(uint32_u *)v13 = v27;
                return 0;
            }
            *(uint8_t *)v29 = 0;
        continue_b16:
            v27 = v27 + 1;
        } while (v9 != v27);
    }
    return v2;
}

int32_t sub_14057a860(void)
{
    return sub_144e4bc50();
}

void sub_14057a870(struct class_1463cd620 *a1)
{
    uint8_t v1;
    void *v2, *v3;
    int64_t v4;
    int32_t v5, v6;
    uint64_t v7;
    uint8_t local_1d;
    uint32_t local_1c;

    v1 = a1->f0x2a4_8;
    if (__builtin_expect(!!(v1 != 255), 0)) {
        v2 = ((char *)((void *)a1)) + 208;
        sub_144f9f580(((struct s_14000e2a0_36 *)(v2)), v1);
        a1->f0x2a4_8 = 255;
        local_1c = a1->f0x26c_32;
        if ((uint8_t)sub_144eb6bb0(((struct s_14000e2a0_36 *)(v2)), &local_1c, 0, 0) == 0) {
            a1->f0x268_64 = 0xffffffffffffffff;
            a1->f0x270_8 = 0;
        }
    }
    local_1d = 0;
    if ((a1->f0x260_8 & 0x20) != 0) {
        v3 = ((char *)((void *)a1)) + 208;
        if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v3))) >= 2) {
            v4 = sub_14057a9d0(((struct s_14000e2a0_36 *)(v3)), &local_1d);
            v5 = a1->f0x2a2_8 - (uint32_t)v4;
            a1->f0x2a2_8 = ~(v5 >> 31) & v5;
            v6 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v3)));
            a1->f0x2a3_8 = (uint8_t)(v6 > 2 ? v6 : 2) - 2;
            v7 = a1->f0x260_64;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), (v7 & 0x2004000000) != 0x4000000 ? (uint32_t)(((uint64_t)(((uint8_t)v7 & 8) == 0) << 1) + 2) : 3);
            if ((local_1d & 1) != 0) {
                return;
            }
        }
    }
    if ((int8_t)a1->f0x261_8 >= 0) {
        sub_140e51440(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)));
    }
    a1->f0x1e8_16 = 1;
    a1->f0x2a2_8 = 1;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
}

int32_t sub_14057a9d0(struct s_14057a9d0_0 *a1, void *a2)
{
    uint64_t v1;
    int16_t v2;
    uint32_t v3, v4, v5, v8;
    struct s_14057a9d0_32 *v6;
    struct s_14057a9d0_33 *v7;
    int32_t v9, v10;

    *(uint8_t *)a2 = 0;
    v1 = sub_144eb6c10(a1);
    v2 = a1->f0x118_16;
    v3 = ((int32_t)v1 > 2 ? (uint32_t)v1 : 2) - 2;
    v4 = (v2 > 5 ? (int32_t)v2 : 5) - 5;
    v5 = v4 >= v3 ? v3 : v4;
    v6 = (struct s_14057a9d0_32 *)sub_144eb7050(a1, v5);
    if (__builtin_expect(!!(v6 == NULL || (v6->f0xc_8 & 0x10) == 0), 1)) {
        v7 = (struct s_14057a9d0_33 *)sub_144eb7050(a1, v5 + 1);
        if (v7 == NULL) {
            v8 = v5;
        } else {
            v8 = ((int32_t)(v7->f0xc_32 << 27) >> 31) + v5;
        }
    } else {
        v8 = v5 - 2;
    }
    if ((int32_t)v8 < 1) {
        if ((*(uint8_t *)a2 & 1) != 0 || v2 < 1 || (int32_t)a1->f0x12c_32 < v2 || a1->f0x0_16 == 0xffff) {
            return v8;
        }
    } else {
        sub_14509b330(a1, v8);
        v9 = (uint32_t)v1 - v8;
        a1->f0x12c_32 = ~(v9 >> 31) & v9;
        v10 = (int16_t)a1->f0x118_16 - v8;
        a1->f0x118_16 = ~(v10 >> 31) & v10;
    }
    *(uint8_t *)a2 = 1;
    return v8;
}

void sub_14057aac0(struct s_14057aac0_0 *a1)
{
    struct s_14057adb0_0 *v1;
    int32_t v2;
    uint64_t v3, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v25, v28, v29, v31,
        v34, v35, v37;
    uint32_t v4, v7, v8, v16, v24, v26, v36, v39, v40;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    void *v27, *v30, *v32, *v38;
    struct s_14057aac0_32 *v33;
    uint8_t local_2098[40];
    uint8_t local_2070[40];
    uint8_t local_2038[8];
    uint8_t local_2030[8192];

    __chkstk();
    *(uint64_u *)local_2038 = 1024;
    v1 = (struct s_14057adb0_0 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_14057adb0(v1) != 0), 0)) {
        v2 = (uint32_t)sub_14057b330(v1);
        if (v2 < 1) {
            v3 = 0;
        } else {
            v4 = 0;
            do {
                sub_14057d040(v1, ((struct s_14012fcd0_1 *)(local_2070)), v4);
                if ((*(uint64_u *)&local_2070[32] | *(uint64_u *)&local_2070[8]) == 0) goto continue_b21;
                if ((uint8_t)sub_14057adb0(((struct s_14057adb0_0 *)(local_2070))) == 0) {
                    sub_14057ae00(((struct s_14057ae00_0 *)(a1)), ((struct s_14057adb0_0 *)(local_2070)), ((struct s_140001550_33 *)(local_2038)));
                }
                v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2070[32]));
                if (__builtin_expect(!!(v5 != NULL), 0)) {
                    sub_1452e2b10(v5, *(uint16_u *)&local_2070[24]);
                }
                v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2070[8]));
                *(uint64_u *)&local_2070[32] = 0;
                if (v6 != NULL) {
                    sub_1452e2b10(v6, *(uint16_u *)local_2070);
                }
            continue_b21:
                v7 = v4 + 1;
                v4 = v7;
            } while ((uint32_t)v2 != v4);
            v3 = *(uint32_u *)&local_2038[4];
        }
        sub_140584170(local_2030, local_2098 + (v3 << 3) + 104, v3);
        v8 = *(uint32_u *)&local_2038[4];
        if (__builtin_expect(!!(v8 == 0), 1)) {
            a1->f0x24_32 = 0;
            a1->f0x30_32 = *(uint32_u *)&g_14a943788;
            return;
        }
        v9 = (uint64_t)v8 << 3;
        v10 = (uint64_t)local_2098 + v9;
        v11 = v10 + 96;
        v12 = v10 + 104;
        v13 = 8 - v9;
        v14 = 0;
        v15 = (uint64_t)local_2038;
        for (;;) {
            if (v13 == v14) {
                v16 = v8;
                break;
            }
            v17 = v15 + 8;
            v14 = v14 - 8;
            v18 = *(uint64_u *)v17;
            v19 = v15 + 16;
            if (v18 == *(uint64_u *)v19) {
                if (v19 != v11) {
                    v20 = v9 - 8;
                    v21 = -v14;
                    for (;;) {
                        v22 = *(uint64_u *)(local_2098 + v21 + 112);
                        if (v18 != v22) {
                            v17 = v17 + 8;
                            *(uint64_u *)v17 = v22;
                        }
                        v21 = v21 + 8;
                        if (v20 == v21) break;
                        v18 = v22;
                    }
                }
                if (v17 == v11) {
                    v16 = v8;
                    break;
                }
                v23 = v17 + 8;
                memmove(((void *)(v23)), ((void *)(v12)), ((uint64_t)(local_2030 + v9 - v12)));
                v24 = v8 - (uint32_t)((v12 - v23) >> 3);
                *(uint32_u *)&local_2038[4] = v24;
                v16 = v24;
                break;
            }
            v15 = v17;
        }
    } else {
        sub_14057ae00(((struct s_14057ae00_0 *)(a1)), v1, ((struct s_140001550_33 *)(local_2038)));
        v16 = *(uint32_u *)&local_2038[4];
    }
    a1->f0x24_32 = 0;
    if (__builtin_expect(!!(a1->f0x20_32 < v16), 0)) {
        v25 = sub_144d9c140(4, (uint64_t)v16 << 2);
        v26 = a1->f0x24_32;
        if (v26 != 0) {
            v27 = (void *)a1->f0x28_64;
            v28 = (uint64_t)v26 << 2;
            v29 = 0;
            do {
                v30 = (void *)(v25 + v29);
                if (v30 != NULL) {
                    *(uint32_u *)v30 = *(uint32_u *)(((char *)(v27)) + v29);
                }
                v29 = v29 + 4;
            } while (v28 != v29);
        }
        v31 = a1->f0x28_64;
        if (__builtin_expect(!!(v31 != 0), 0)) {
            sub_144d9c130(v31);
        }
        a1->f0x28_64 = v25;
        a1->f0x20_32 = v16;
        v16 = *(uint32_u *)&local_2038[4];
    }
    if (v16 == 0) {
        a1->f0x30_32 = *(uint32_u *)&g_14a943788;
        return;
    }
    v32 = (void *)a1->f0x28_64;
    if (v32 == NULL) {
        a1->f0x24_32 = a1->f0x24_32 + v16;
        a1->f0x30_32 = *(uint32_u *)&g_14a943788;
        return;
    }
    v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
    v34 = (uint64_t)v16 << 3;
    v35 = 8;
    for (;;) {
        v36 = a1->f0x24_32;
        v37 = *(uint64_u *)(local_2098 + v35 + 96);
        a1->f0x24_32 = v36 + 1;
        if (v32 != NULL) {
            v38 = ((char *)(v32)) + ((uint64_t)v36 << 2);
            *(uint32_u *)v38 = 0x1ffff;
            if (__builtin_expect(!!(v37 == 0), 0)) {
                v39 = 0x1ffff;
            } else {
                v40 = (uint32_t)((v37 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
                v39 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v40 << 2)) & 0xfffe0000) | v40;
            }
            *(uint32_u *)v38 = v39;
        }
        if (v34 == v35) {
            a1->f0x30_32 = *(uint32_u *)&g_14a943788;
            return;
        }
        v35 = v35 + 8;
        v32 = (void *)a1->f0x28_64;
    }
}

uint64_t sub_14057adb0(struct s_14057adb0_0 *a1)
{
    void *v1, *v2;

    if (a1->f0x8_64 != 0) {
        v1 = (void *)a1->f0x10_64;
        if (v1 != NULL) {
            return VCALL(v1, 7)(v1);
        }
    }
    v2 = (void *)sub_14057d2e0(a1);
    if (v2 == NULL) {
        return 0;
    }
    return VCALL(v2, 0)(v2, 0x5b7e886d);
}

void sub_14057ae00(struct s_14057ae00_0 *a1, struct s_14057b010_0 *a2, struct s_14057ae00_2 *a3)
{
    uint128_t v1;
    struct s_14057c6d0_0 *v2;
    int32_t v3;
    int64_t v4;
    struct s_14057ae00_32 *v5;
    uint32_t v6;
    uint8_t local_80c8[64];
    uint128_t local_8088;
    uint128_t local_8078;
    uint8_t local_8068[16];
    uint128_t local_8058;
    uint128_t local_8048;
    uint8_t local_8038[32768];

    __chkstk();
    sub_14057b130(a2, &local_8048, &local_8058);
    v1 = local_8048;
    v2 = ((struct s_140096f50_41 *)(*(ptr_u *)&g_14ab5d000));
    local_8088 = local_8058;
    local_8078 = v1;
    v3 = (uint32_t)sub_14057b070(v2, &local_8078, &local_8088, ((uint64_t)(local_8038)), 4096, 0, 0);
    if (v3 < 1) {
        return;
    }
    v4 = 0;
    do {
        v5 = ((struct s_1402735c0_35 *)(*(ptr_u *)(local_80c8 + (v4 << 3) + 144)));
        if (v5 == NULL) goto continue_b5;
        if ((uint8_t)sub_144f61a20(v5) == 0) goto continue_b5;
        if ((uint8_t)sub_14057af20(a1->f0x44_32, ((void *)(a1->f0x48_64)), v5->f0x4c_16) == 0) goto continue_b5;
        if (__builtin_expect(!!(*(uint8_t *)(a1->f0x8_64 + 96) == 0), 0)) {
            if ((uint8_t)sub_14530a290(((struct s_140090fb0_0 *)(v5))) != 0) goto continue_b5;
        }
        sub_144f92060(((uint64_t)(v5)), ((struct s_1401a1ca0_37 *)(local_8068)));
        if ((uint8_t)sub_14057b010(a2, local_8068) != 0) {
            v6 = a3->f0x4_32;
            a3->f0x4_32 = v6 + 1;
            *(ptr_u *)(((char *)((void *)a3)) + ((uint64_t)v6 << 3) + 8) = v5;
        }
    continue_b5:
        v4 = v4 + 1;
    } while ((uint32_t)v3 != v4);
    return;
}

int32_t sub_14057af20(uint32_t a1, void *a2, uint16_t a3)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = ((uint64_t)a1 << 1) - 2;
        v2 = 0;
        for (;;) {
            v3 = sub_14057af70(*(uint16_u *)(((char *)(a2)) + v2), a3);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            if (v1 == v2) {
                return v3;
            }
            v2 = v2 + 2;
        }
    }
    return 0;
}

int8_t sub_14057af70(uint16_t a1, uint16_t a2)
{
    struct s_14057af70_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint64_t v6, v10, v11;
    struct s_14057af70_33 *v7;
    int32_t v8;
    void *v9;
    uint8_t v12;
    bool v13;

    v1 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
    v3 = v1->f0xc_32;
    v2 = a1;
    v4 = v1->f0x9c_32 + v3;
    if (((v4 > v2) & (v3 <= v2)) == 1) {
        return a1 == a2;
    }
    v5 = a2;
    v6 = v5 - v3;
    if (((v5 >= v3) & (v4 > v5)) == 0) {
        return a1 == a2;
    }
    v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v1->f0xa0_64 + (v6 << 3))));
    v8 = v7->f0xc_32;
    if (v8 < 1) {
        return 0;
    }
    v9 = (void *)v7->f0x10_64;
    v10 = (int64_t)v8 * 24 - 24;
    v11 = 0;
    v12 = (int64_t)v8 * 3;
    for (;;) {
        v13 = *(uint16_u *)(((char *)(v9)) + v11 + 12) == a1;
        v12 = v13;
        if (v13) {
            return v12;
        }
        if (v10 != v11) {
            v11 = v11 + 24;
        } else {
            break;
        }
    }
    return v12;
}

uint64_t sub_14057b010(struct s_14057b010_0 *a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;
    uint128_t local_18;

    if (a1->f0x8_64 != 0) {
        v1 = (void *)a1->f0x10_64;
        if (v1 != NULL) {
            local_18 = *(uint128_t *)a2;
            v2 = VCALL(v1, 22)(v1, &local_18);
            return v2;
        }
    }
    v3 = (void *)sub_14057d2e0(a1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    return VCALL(v3, 8)(v3, a2);
}

int32_t sub_14057b070(struct s_14057c6d0_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint32_t local_9c;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_20[32];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    local_98 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)a3, 0, 1, 2, 7);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        local_9c = v2;
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(ptr_u *)local_20 = &local_9c;
        *(ptr_u *)&local_20[8] = (void *)sub_145edc0c0;
        *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v4 = (uint64_t)local_48;
        v5 = (uint64_t)local_20;
    } else {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        v4 = (uint64_t)local_68;
        v5 = (uint64_t)local_88;
    }
    return sub_14057c6d0(a1, ((uint64_t)(&local_98)), a4, v3, v5, v4, v1);
}

void sub_14057b130(struct s_14057b130_0 *a1, void *a2, void *a3)
{
    void *v1;
    struct s_14057b130_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0x8_64 != 0), 0)) {
        v1 = (void *)a1->f0x10_64;
        if (v1 != NULL) {
            VCALL(v1, 13)(v1, a2, a3); return;
        }
    }
    v2 = (struct s_14057b130_32 *)sub_14057d2e0(a1);
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x38da06a2)   != 0) {
            v3 = v2->f0x20_32;
            *(uint128_t *)a3 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
            VCALL(v2, 4)(v2, &local_48);
            *(uint128_t *)a2 = local_48;
        } else {
            sub_1405862b0(a1, &local_48, &local_38);
            v4 = local_48;
            v5 = v_fsub32x4(local_38, v4);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
            v11 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10);
            *(uint128_t *)a3 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8), v11);
            *(uint128_t *)a2 = v_fmuladd32x4(v5, v11, v4);
        }
    }
    return;
}

void *sub_14057b270(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_1499fef40;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499fef48;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(((char *)(v10)) + (v12 << 4)) != a1) goto continue_14057b30a;
                v13 = (v6 << 4) | v12;
                if (__builtin_expect(!!(v13 == -1), 1)) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
            continue_14057b30a:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return NULL;
}

int32_t sub_14057b330(struct s_14057b330_0 *a1)
{
    struct s_14057b330_32 *v1;
    struct s_14057b330_33 *v2;

    if (__builtin_expect(!!(a1->f0x8_64 != 0), 1)) {
        v1 = (struct s_14057b330_32 *)a1->f0x10_64;
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1)   == 0), 0)) {
                return 1;
            }
            return *(uint32_u *)(a1->f0x10_64 + 104);
        }
    }
    v2 = (struct s_14057b330_33 *)sub_14057d2e0(a1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x5b7e886d)   == 0), 1)) {
        return 1;
    }
    return (uint32_t)v2->f0x10_16;
}

int32_t sub_14057b3a0(struct class_1466c8640 *a1)
{
    uint32_t v1, v7, v11, v12;
    uint16_t v2;
    struct s_14057b3a0_33 *v3;
    bool v4;
    uint8_t v5, v13, v14, v15, v16;
    void *v6, *v9;
    uint64_t v8;
    struct s_14057b3a0_34 *v10;
    uint8_t local_21;

    if (a1->f0x268_8 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140578850(a1) == 0), 0)) {
            a1->f0x267_8 = 1;
            return 6;
        }
        v1 = a1->f0x68_32;
        if (v1 - 3 > 1) {
            a1->f0x267_8 = 1;
            return 6;
        }
        if (v1 != 4) {
            return 2;
        }
        v2 = *(uint16_u *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 304);
        v3 = (struct s_14057b3a0_33 *)sub_14523d920(v2);
        v4 = v3 == NULL;
        if (__builtin_expect(!!(v4), 0)) {
            v5 = 0;
        } else {
            v5 = v3->f0x1fc_32 - 5 < 2;
        }
        local_21 = 0;
        v6 = ((char *)((void *)a1)) + 72;
        v7 = *(uint32_u *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) {
            v9 = NULL;
        } else {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) {
                v9 = NULL;
            } else {
                v11 = v10->f0x30_32;
                v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
                v9 = (void *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_14057b590(((struct class_1463708a0 *)(v6)), v9, &local_21) != 0), 0)) {
            if (__builtin_expect(!!(v5 != 0), 0)) {
                if (v4) goto L_14057b4b4;
                if ((uint8_t)sub_140585d20(v3->f0x1fc_32, v3->f0x208_8) == 0) goto L_14057b4b4;
            }
            v13 = a1->f0x264_8;
            a1->f0x264_8 = v13 | 8;
            if (local_21 != 1) {
                return 6;
            }
            a1->f0x264_8 = v13 | 0x18;
            return 6;
        }
    L_14057b4b4:
        if (__builtin_expect(!!(a1->f0x274_32 != 0), 1)) {
            if ((a1->f0x266_8 & 1) == 0) {
                return 3;
            }
        }
        v14 = a1->f0x264_8;
        v15 = (v14 & 0xdf) | (v3->f0x204_8 & 0x20);
        a1->f0x264_8 = v15;
        v16 = ((v3->f0x204_8 ^ v14) & 0x40) ^ v15;
        a1->f0x264_8 = ((v14 ^ v3->f0x204_8) & 0x80) ^ v16;
        a1->f0x264_8 = v16;
        return 6;
    }
    return 0;
}

int8_t sub_14057b590(struct s_14057b590_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_14057b590_32 *v3, *v4;
    struct s_14057b590_33 *v5;
    uint8_t v6, v7;
    uint8_t local_32[1];
    uint8_t local_31;

    *(uint8_t *)a3 = 0;
    if (__builtin_expect(!!(a1->f0x1e_16 != 0), 0)) {
        v1 = 32;
        v2 = 0;
        for (;;) {
            v3 = (struct s_14057b590_32 *)sub_140aaaec0(*(uint32_u *)(a1->f0x0_64 + v1));
            if (v3 == NULL) {
                *(uint8_t *)a3 = 1;
                break;
            }
            v4 = (struct s_14057b590_32 *)sub_14057e960(v3);
            if ((uint8_t)(uint64_t)v4 != 0) {
                v5 = (struct s_14057b590_33 *)v3->f0x20_64;
                if (v5 != NULL) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1404e1430)(sub_144e4c850(v5->f0x58_32, v5->f0x84_8), &local_31, local_32,   &v4);
                    if (__builtin_expect(!!(local_31 == 1 && (v3->f0x36_8 & 6) == 0), 0)) {
                        v6 = v3->f0x31_8 & 0x41;
                        v4 = (struct s_14057b590_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | v6);
                        if (v6 == 0) {
                            if (__builtin_expect(!!((v5->f0x53_8 & 8) == 0), 0)) {
                                v3 = v4;
                                break;
                            }
                        }
                    }
                }
                v7 = 1;
                if (__builtin_expect(!!(v3 == a2 || v3->f0x30_8 != 2), 1)) {
                    *(uint8_t *)a3 = 1;
                }
                return v7;
            }
            v2 = v2 + 1;
            v1 = v1 + 64;
            if (__builtin_expect(!!(v2 >= a1->f0x1e_16), 1)) {
                return 0;
            }
        }
        v7 = 1;
    } else {
        v7 = 0;
    }
    return v7;
}

void sub_14057b670(struct class_1466c8640 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;

    sub_144e71130(a1->f0x88_32);
    a1->f0x8e_16 = 0;
    a1->f0x90_32 = 0;
    v1 = (void *)a1->f0x70_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x8c_16 << 6);
        if (a1->f0x8c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x70_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x8c_16);
        }
    }
    return;
}

void sub_14057b700(struct class_1466c8640 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;

    sub_144e71130(a1->f0xb0_32);
    a1->f0xb6_16 = 0;
    a1->f0xb8_32 = 0;
    v1 = (void *)a1->f0x98_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0xb4_16 << 6);
        if (a1->f0xb4_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x98_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0xb4_16);
        }
    }
    return;
}

int8_t sub_14057b7a0(struct s_14057b7a0_0 *a1, uint8_t a2)
{
    struct s_14057b7a0_32 *v1;
    int32_t v2, v4;
    void *v3;
    float v5;
    uint128_t v6, v7, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((a1->f0x13c_8 & 1) != 0) {
        return 0;
    }
    v1 = (struct s_14057b7a0_32 *)sub_14523d920(a1->f0x130_16);
    if (v1 == NULL || (v1->f0x204_8 & 2) != 0) {
        return 0;
    }
    if (*(uint32_u *)&g_14abbef40 - v1->f0x1f0_32 <= *(uint32_u *)&g_14a02d058) {
        return 0;
    }
    local_48 = 0;
    sub_14057b8e0(a1, ((struct s_140005a50_0 *)(&local_48)));
    if (__builtin_expect(!!((uint8_t)sub_1452fb540(&local_48) == 0), 0)) {
        v1->f0x1f0_32 = *(uint32_u *)&g_14abbef40;
    } else {
        v2 = v1->f0x1fc_32;
        if (__builtin_expect(!!(a2 == 0), 1)) {
            if (__builtin_expect(!!(v2 == 0), 0)) {
                return 1;
            }
            if (v1->f0x178_64 != 0) {
                return 0;
            }
        }
        v3 = *(ptr_u *)&g_14ab56e38;
        if (v3 == NULL) {
            return 1;
        }
        v4 = v2 - 5;
        if (v4 >= 2) {
            return 1;
        }
        local_58 = 0;
        sub_14057b8e0(a1, ((struct s_140005a50_0 *)(&local_58)));
        local_78 = *(uint128_t *)(((char *)(v3)) + 112);
        sub_144dc3790(&local_78, &local_68);
        v5 = *(float_u *)&g_14a02d0a8;
        v6 = v_fsub32x4(local_58, local_68);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v5 * v5)) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_14057b8e0(struct s_14057b8e0_0 *a1, struct s_142571130_0 *a2)
{
    struct s_14057b8e0_32 *v1;
    uint8_t v2;
    uint32_t v3, v5, v6, v20, v22, v23;
    struct s_14057b8e0_34 *v4;
    void *v7, *v11, *v24, *v28, *v29, *v32;
    uint128_t v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v25, v26, v27, v30, v31, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    struct s_14057b8e0_33 *v21;
    v256_t v45;
    uint8_t local_d8[64];

    v1 = (struct s_14057b8e0_32 *)sub_14523d920(a1->f0x130_16);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x1fc_8;
    if (__builtin_expect(!!((uint32_t)((uint64_t)v2 - 2) > 1), 0)) {
        if (__builtin_expect(!!((uint32_t)((uint64_t)v2 - 4) <= 1), 1)) {
            *(uint128_t *)a2 = *(uint128_t *)&a1->f0xb0_32;
            return sub_14057be60(a1->f0x0_32, a2);
        }
        if (__builtin_expect(!!(v2 != 6), 1)) {
            if (v2 != 1) {
                return v2;
            }
            v3 = a1->f0x0_32;
            v1 = (struct s_14057b8e0_32 *)((uint64_t)v3 & 0x1ffff);
            if ((uint64_t)v1 == 0x1ffff) {
                return (uint64_t)v1;
            }
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                return (uint64_t)v1;
            }
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v5 >> 17) & 0x3ff) != v3 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6)) {
                return (uint64_t)v1;
            }
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                return (uint64_t)v1;
            }
            v1 = (struct s_14057b8e0_32 *)(uint64_t)((uint32_t)(uint64_t)v1 * v4->f0x8_32);
            v8 = a1->f0xb0_32;
            v9 = a1->f0xb4_32;
            v10 = a1->f0xb8_32;
            v11 = ((char *)(v7)) + (uint64_t)v1;
            v12 = *(uint128_t *)(((char *)(v11)) + 112);
            v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v14 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)(v11)) + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v11)) + 80), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(v11)) + 64), v12)));
            v15 = v_shuffle32x4(v14, v12, 0, 1, 2, 7);
            v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v15));
            v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
            v18 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v12), 0, 1, 2, 7);
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
            return (uint64_t)v1;
        }
    }
    v20 = a1->f0x0_32;
    v1 = (struct s_14057b8e0_32 *)((uint64_t)v20 & 0x1ffff);
    if ((uint64_t)v1 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
    if (v21 == NULL) {
        return (uint64_t)v1;
    }
    v22 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v22 >> 17) & 0x3ff) != v20 >> 22) {
        return (uint64_t)v1;
    }
    v23 = v21->f0x30_32;
    if ((v22 & v23) != v23) {
        return (uint64_t)v1;
    }
    v24 = (void *)v21->f0x0_64;
    if (v24 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14057b8e0_32 *)(uint64_t)((uint32_t)(uint64_t)v1 * v21->f0x8_32);
    v25 = a1->f0xb0_32;
    v26 = a1->f0xb4_32;
    v27 = a1->f0xb8_32;
    v28 = ((char *)(v24)) + (uint64_t)v1;
    v29 = ((char *)(v28)) + 64;
    v30 = *(uint128_t *)v29;
    v31 = *(uint128_t *)(((char *)(v28)) + 112);
    v32 = ((char *)(v28)) + 80;
    v33 = *(uint128_t *)v32;
    v34 = *(uint128_t *)(((char *)(v28)) + 96);
    v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v36 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35);
    v37 = v_fmuladd32x4(v34, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v31)));
    v38 = v_shuffle32x4(v37, v31, 0, 1, 2, 7);
    v39 = v_fround_rtz32x4(v_fmul32x4(v36, v38));
    v40 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
    v41 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v31), 0, 1, 2, 7);
    v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v43 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v41);
    if ((a1->f0x13e_8 & 2) != 0) {
        *(uint128_t *)a2 = v43;
    } else {
        *(v256_u *)&local_d8[16] = *(v256_u *)v32;
        v44 = *(uint128_t *)&a1->f0xb0_32;
        v45 = *(v256_u *)v29;
        *(v256_u *)local_d8 = v45;
        v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v31);
        v1 = (struct s_14057b8e0_32 *)sub_144edb5f0(((struct s_142adf5c0_3 *)(local_d8)), 0.0);
        v47 = (uint128_t)as_u32(a1->f0x100_f32 * 0.5f);
        v48 = v_shuffle32x4(v47, v47, -1, -1, 4, -1);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v1 != 1), 0)) {
            *(v256_u *)local_d8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_d8[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_d8 = 0x3f800000;
            *(uint32_u *)&local_d8[20] = 0x3f800000;
            *(uint32_u *)&local_d8[40] = 0x3f800000;
            ((void (*)(FD_ANYARGS))sub_144f7b0b0)((uint32_t)(uint64_t)v1, local_d8,   &v1);
            v49 = v_shuffle32x4(v_fmul32x4(v48, *(uint128_u *)local_d8), 0, 0, 1, 2, 7);
            v50 = v_shuffle32x4(v_fmul32x4(v48, *(uint128_u *)&local_d8[16]), 0, 0, 1, 2, 7);
            v51 = v_shuffle32x4(v_fmul32x4(v48, *(uint128_u *)&local_d8[32]), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v49, v50, 0, 2, 4, 6), v_shuffle32x4(v49, v50, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
        } else {
            v54 = v48;
        }
        v55 = v_fadd32x4(v44, v54);
        v56 = (uint32_t)v55;
        v57 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v34, v_fmuladd32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v33, v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v30, v31)));
        v58 = v_shuffle32x4(v57, v31, 0, 1, 2, 7);
        v59 = v_fround_rtz32x4(v_fmul32x4(v36, v58));
        v60 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
        v61 = v_shuffle32x4(v_shuffle32x4(v57, v_fmuladd32x4(v59, u128(0xc2000000c2000000, 0xc2000000c2000000), v58), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v31), 0, 1, 2, 7);
        v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v63 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v61), v48);
        v64 = v_fsub32x4(v63, v43);
        v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v67, u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            ((void (*)(FD_ANYARGS))sub_140302130)(a1, local_d8,   &v1);
            v68 = rsqrtps(v67);
            v69 = v_shuffle32x4(v_fmul32x4(v64, *(uint128_u *)local_d8), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v63 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v67, v_fmul32x4(v68, v68)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v64), v43);
        }
        *(uint128_t *)a2 = v63;
    }
    return (uint64_t)v1;
}

uint128_t sub_14057be60(uint32_t a1, struct s_142571130_0 *a2)
{
    uint128_t xmm0;
    uint32_t v1, v3, v4;
    struct s_14057be60_32 *v2;
    void *v5, *v6;
    v256_t v7;
    uint128_t v8, v9;
    uint8_t local_48[64];

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return xmm0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return xmm0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return xmm0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return xmm0;
    }
    v5 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
        if (__builtin_expect(!!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v6)) + 48) & 0x1f)) & 1), 1)) {
            return ((uint128_t (*)(FD_ANYARGS))sub_142571130)(a2, v6, 28);
        }
        v7 = *(v256_u *)(((char *)(v6)) + 64);
        *(v256_u *)&local_48[16] = *(v256_u *)(((char *)(v6)) + 80);
        *(v256_u *)local_48 = v7;
        v8 = *(uint128_t *)(((char *)(v6)) + 112);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_48[48] = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        xmm0 = sub_1425711d0(a2, local_48);
    }
    return xmm0;
}

void sub_14057bf40(struct class_1463cd5f0 *a1, struct s_14057bf40_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v9, v10;
    struct s_14057bf40_33 *v3;
    uint16_t v4, v17;
    bool v6, v7;
    void *v8, *v11;
    struct s_14057bf40_34 *v12;
    uint8_t v13;
    uint128_t v14, v15, v16;
    uint8_t local_a8[120];

    v1 = a2->f0x0_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return;
    }
    v3 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x8_16;
    v5 = v1 >> 16;
    v6 = v4 != 0;
    v7 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return;
    }
    if ((v6 | v7) == 0) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (uint64_t)v5 * 52;
    v10 = a2->f0x50_64;
    if (__builtin_expect(!!((int32_t)a1->f0x8_32 < 3), 0)) {
        v10 = v10 & 0xfffffffffffffbff;
        a2->f0x50_64 = v10;
    }
    v11 = ((char *)(v8)) + v9;
    v12 = (struct s_14057bf40_34 *)a1->f0x408_64;
    v13 = v12->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v13, v12->f0x9c_32, local_a8) == 0) {
        v14 = 0;
    } else {
        v14 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v13 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_a8 << 4));
    }
    v15 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v16 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)&local_a8[16] = v15;
    *(uint128_t *)local_a8 = *(uint128_u *)v11;
    *(uint128_t *)&local_a8[32] = v16;
    *(uint128_t *)&local_a8[48] = v14;
    *(uint64_u *)&local_a8[64] = v10;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)&local_a8[72] = a2->f0x58_32;
    *(uint128_t *)&local_a8[80] = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint32_u *)&local_a8[112] = 0;
    *(uint128_t *)&local_a8[96] = *(uint128_t *)(((char *)((void *)a2)) + 48);
    *(uint32_u *)&local_a8[116] = (int16_t)a1->f0x338_16;
    sub_14057c110(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 336)), ((struct s_14057c110_1 *)(local_a8)));
    v17 = a1->f0x9f0_16;
    a1->f0x9f0_16 = ((uint32_t)v17 & 0xfffffff5) | 2;
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x8_32 << 2) + 256) = 1;
    if (((uint8_t)v17 & 0x10) == 0) {
        a1->f0x9e1_8 = 0;
    }
    return;
}

void sub_14057c110(struct s_14057c110_0 *a1, struct s_14057c110_1 *a2)
{
    sub_14057c1b0(((struct s_14057c1b0_0 *)(a1)));
    *(uint128_t *)(((char *)((void *)a1)) + 512) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 528) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    *(uint128_t *)(((char *)((void *)a1)) + 544) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint128_t *)(((char *)((void *)a1)) + 560) = *(uint128_t *)(((char *)((void *)a2)) + 96);
    *(uint128_t *)(((char *)((void *)a1)) + 576) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint128_t *)(((char *)((void *)a1)) + 592) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    a1->f0x260_64 = a2->f0x40_64 | 0x4020;
    a1->f0x27c_32 = a2->f0x48_32;
    a1->f0x2a2_8 = a2->f0x74_8;
    a1->f0x284_32 = a2->f0x70_32;
    sub_14085fdb0(a1); return;
}

int32_t sub_14057c1b0(struct s_14057c1b0_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_14116e0b0(a1->f0x28_32, a1->f0x2c_8) != 0), 0)) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)a1)) + 32)));
    }
    a1->f0x298_32 = 1;
    a1->f0x2a3_8 = 0;
    return sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0);
}

void sub_14057c200(struct class_1463cd620 *a1)
{
    uint64_t v1;
    struct s_14057c200_32 *v2;
    uint8_t v3;

    if (__builtin_expect(!!((uint8_t)sub_14116e0b0(a1->f0x28_32, a1->f0x2c_8) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_14057c200_32 *)sub_1416b1080(((struct s_140cf2580_0 *)(((char *)((void *)a1)) + 32)), 0);
        if (v2 == NULL) {
            return;
        }
        sub_143124de0(a1, v2);
        sub_1435ef3e0(((struct s_140589690_0 *)(a1->f0x290_64)), v2);
        v3 = v2->f0x8_8;
        a1->f0x298_32 = (uint32_t)v3 ^ 3;
        v1 = ((uint64_t)(v3 ^ 1) << 1) + 6;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

int32_t class_1461f5dd0::vf3(uint32_t a2, uint32_t a3)
{
    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 10), 0)) {
        if (__builtin_expect(!!(a2 > 9), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_14058cfc0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14057cf80(this);
            break;
        case 1:
            if (a3 == 2) {
                sub_1424aef50(this);
            } else if (a3 == 1) {
                sub_1424aede0(this);
            } else if (a3 == 0) {
                sub_1424aec70(this);
            }
            break;
        case 2:
            if (a3 == 2) {
                sub_1456c97f0(*(uint32_u *)(this->f0x20_64 + 156));
            } else if (a3 != 1) {
                if (a3 == 0) {
                    sub_1456c9820(*(uint32_u *)(this->f0x20_64 + 156), this->f0x38_32);
                }
            } else {
                sub_14058ec70(this);
            }
            break;
        case 3:
            if (a3 == 1) {
                sub_1424aefa0(this);
            } else if (a3 == 0) {
                sub_1424aef60(*(uint32_u *)(this->f0x20_64 + 156));
            }
            break;
        case 4:
            if (a3 == 2) {
                sub_1456c9620(this);
            } else if (a3 != 1) {
                if (a3 == 0) {
                    sub_14058b7d0(this);
                }
            } else {
                sub_14058ef30(this);
            }
            break;
        case 5:
            if (a3 != 1) {
                return 0;
            }
            sub_14058ebc0(this);
            break;
        case 6:
            if (a3 != 1) {
                return 0;
            }
            sub_14058ed50(this);
            break;
        case 7:
            if (a3 == 1) {
                sub_14057d9d0(this);
                return 1;
            }
            if (a3 == 0) {
                sub_140588ab0(this);
            }
            break;
        case 8:
            if (a3 == 1) {
                return sub_1424af150(this);
            }
            if (a3 == 0) {
                sub_1424af000(this);
            }
            break;
        case 9:
            if (a3 == 1) {
                sub_1424af190(this);
            }
            break;
        default:
            __unreachable();
        }
        return 0;
    }
    return (uint32_t)(a3 == 1);
}

void sub_14057c410(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_14057c410_32 *v4;
    void *v6, *v7;

    v1 = *(uint32_u *)(((char *)(a1)) + 72);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x98000) break;
        v2 = v2 + 1;
        if (__builtin_expect(!!(v1 == v2), 1)) {
            return;
        }
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f728));
    v5 = v3 & 0x7fff;
    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) == 0) {
        v6 = (void *)v4->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v5 * v4->f0x8_32;
            if (*(int32_u *)(((char *)(v7)) + 8) < 0) {
                sub_140aab990(((struct s_140aab8d0_0 *)(v7)), *(uint32_u *)(((char *)(v7)) + 4)); return;
            }
        }
    }
    return;
}

uint64_t sub_14057c480(uint64_t a1, struct s_14057c480_1 *a2, uint32_t a3)
{
    uint64_t r15;
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v14, v15, v16;
    uint32_t v2, v12, v13;
    void *v10;
    struct s_14057c480_32 *v11;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = ((a3 >> 19) & 0x400) | ((a3 >> 21) & 1 ? (uint64_t)136 : 0);
    if (!((a1 >> 37) & 1)) {
        a1 = a3 << 10;
    }
    v2 = a2->f0x9c_32;
    v3 = ((v1 | ((a3 >> 15) & 0x10)) + ((uint64_t)((a3 >> 9) & 1) << 2)) | ((a3 >> 20) & 0x100) | ((a3 & 0x40) << 13) | ((uint32_t)a1 & 0x20000);
    v4 = sub_144e24590(v2);
    v5 = (r15 & 0xffffffffffffff00) | a2->f0xfa_8;
    v6 = (uint8_t)v4 == 0 ? v3 : v3 | 0x20000000000;
    if ((uint8_t)(v5 - 9) < 3) {
        v7 = 1;
    } else {
        v7 = (uint8_t)sub_144dd09f0(v2);
    }
    v8 = v7 | v6;
    if (!((a3 >> 16) & 1)) {
        v9 = sub_144e24670(v2);
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v8 = v8 | 2;
        } else {
            v10 = (void *)(v9 + 4896);
            v8 = (uint8_t)sub_1402fac20(((struct s_1402fac20_0 *)(v10)), a2) != 0 ? v8 | 2 : v8;
            v5 = (r15 & 0xffffffffffffff00) | a2->f0xfa_8;
        }
    }
    if ((uint8_t)(v5 - 12) >= 3) {
        v8 = (a3 >> 11) & 1 ? v8 : ((uint8_t)v5 == 1 ? v8 : v8 | 0x4000000000);
    }
    v11 = (struct s_14057c480_32 *)a2->f0x20_64;
    if (__builtin_expect(!!((v11->f0x404_8 & 8) != 0), 0)) {
        v8 = v8 | 0x100;
    } else if (sub_144e4f2a0(a2->f0x9c_32) != 0) {
        v8 = v8 | 0x100;
    }
    v12 = v11->f0x5c_32;
    if ((uint8_t)sub_1451b1100(v12) == 0) {
        v8 = sub_144e4f2a0(a2->f0x9c_32) == 0 ? v8 | 0x8000000 : v8;
    }
    if ((uint8_t)v5 != 8) {
        if ((uint8_t)sub_1451bb770(v12) == 0) {
            v8 = (uint8_t)sub_140512e20(v12) == 0 ? v8 | 0x2000000 : v8;
        }
    }
    v13 = a2->f0x9c_32;
    v14 = sub_144e24610(v13, 17);
    if (((uint8_t)v14 & (uint8_t)sub_14506c670(v11, v13)) == 0 && (uint8_t)v5 != 1) {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, local_48);
        v8 = (uint8_t)sub_145288f30(local_48) != 0 ? v8 | 0x1000000000 : v8;
        v5 = (v5 & 0xffffffffffffff00) | a2->f0xfa_8;
    }
    v15 = v8 | 0x20;
    v16 = (uint8_t)v5 == 1 ? v15 : ((uint8_t)(v5 - 5) < 2 ? v15 : v8);
    return (uint8_t)v14 == 0 ? v16 : v16 | 0x800000000;
}

int32_t sub_14057c6d0(struct s_14057c6d0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_14057c6d0_32 *v1;
    uint64_t v2, v4, v5, v8, v19, v23, v26, v27, v29, v34, v39, v41, v42, v45, v46, v48, v51, v54, v55,
        v57, v64, v73, v74, v76, v83, v88, v89, v91, v98, v100, v102;
    uint32_t v3, v6, v7, v9, v11, v21, v22, v24, v25, v28, v31, v35, v43, v50, v52, v65, v72, v84, v86,
        v99;
    struct s_14057c6d0_33 *v10;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v33, v47, v58, v59, v60, v61, v62, v63, v69, v70, v71,
        v77, v78, v79, v80, v81, v82, v92, v93, v94, v95, v96, v97;
    void *v20, *v30, *v32, *v38, *v44, *v53, *v87, *v101;
    struct s_14057c6d0_34 *v36;
    struct s_14057c6d0_35 *v37;
    struct s_14057c6d0_36 *v40;
    struct s_145edc0d0_1 *v49;
    struct s_14057c6d0_40 *v56;
    struct s_14057c6d0_37 *v66;
    float v67, v68;
    struct s_14057c6d0_38 *v75;
    struct s_14057c6d0_39 *v85;
    struct s_14057c6d0_41 *v90;
    uint32_t local_413c;
    uint64_t local_4138;
    uint64_t local_4130;
    uint64_t local_4128;
    uint64_t local_4120;
    uint128_t local_4118;
    uint8_t local_4100[56];
    uint8_t local_40c8[32];
    uint128_t local_40a8;
    uint128_t local_4098;
    uint8_t local_4088[16];
    uint8_t local_4078[16];
    uint8_t local_2078[8192];

    __chkstk();
    v1 = (struct s_14057c6d0_32 *)a6;
    *(uint64_u *)local_4100 = a2;
    local_413c = a4;
    local_4128 = a3;
    *(uint64_u *)&local_4100[24] = a2;
    *(ptr_u *)&local_4100[8] = local_2078;
    *(uint64_u *)&local_4100[16] = 1024;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14875e4d0)));
    v2 = *(uint64_u *)a1->f0x38_64;
    if (v2 == 0) {
        v3 = 0;
    } else {
        *(ptr_u *)&local_4088[8] = local_4078;
        *(uint32_u *)local_4088 = 1024;
        *(uint64_u *)local_4078 = v2;
        v4 = 1;
        v5 = 0;
        v6 = 1024;
        v7 = 1024;
        do {
            v8 = *(uint64_u *)&local_4088[8];
            v9 = v4 - 1;
            v10 = ((struct s_140150b70_32 *)(*(ptr_u *)(v8 + ((uint64_t)v9 << 3))));
            *(uint32_u *)&local_4088[4] = v9;
            if (__builtin_expect(!!((uint32_t)v5 > 1023), 1)) {
                v11 = v9;
                goto continue_b14;
            }
            v12 = *(uint128_t *)v10;
            v13 = *(uint128_t *)(((char *)((void *)v10)) + 16);
            v14 = *(uint128_t *)*(uint64_u *)local_4100;
            v15 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v12, v13), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v12, v13), v14) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v16 = v_fmul32x4(v14, v14);
            v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_shuffle32x4(v16, v16, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                v11 = v9;
                goto continue_b14;
            }
            if (!(v10->f0x38_64 == 0)) {
                if (v9 == v6) {
                    v22 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                    if (v22 < 1025) {
                        v23 = (uint64_t)local_4078;
                    } else {
                        v23 = sub_144d9c140(8, (uint64_t)v22 << 3);
                        v6 = *(uint32_u *)&local_4088[4];
                        v8 = *(uint64_u *)&local_4088[8];
                    }
                    if (v6 != 0) {
                        memcpy(((void *)(v23)), ((void *)(v8)), (uint64_t)v6 << 3);
                        v8 = *(uint64_u *)&local_4088[8];
                    }
                    if (((v8 == 0) | ((uint64_t)local_4078 == v8)) == 0) {
                        sub_144d9c130(v8);
                    }
                    *(uint64_u *)&local_4088[8] = v23;
                    *(uint32_u *)local_4088 = v22;
                    v24 = *(uint32_u *)&local_4088[4];
                    v25 = v24 + 1;
                    *(uint32_u *)&local_4088[4] = v25;
                    if (v23 == 0) {
                        v4 = v25;
                        v7 = v22;
                    } else {
                        v4 = v25;
                        v26 = v24;
                        v7 = v22;
                        *(uint64_u *)(v23 + (v26 << 3)) = v10->f0x30_64;
                    }
                } else {
                    *(uint32_u *)&local_4088[4] = v4;
                    v27 = v9;
                    *(uint64_u *)(v8 + (v27 << 3)) = v10->f0x30_64;
                }
                if ((uint32_t)v4 == v7) {
                    v28 = ((uint32_t)v4 < 2 ? 1 : (uint32_t)v4 >> 1) + (uint32_t)v4;
                    if (v28 < 1025) {
                        v29 = (uint64_t)local_4078;
                    } else {
                        v29 = sub_144d9c140(8, (uint64_t)v28 << 3);
                        v4 = *(uint32_u *)&local_4088[4];
                    }
                    v30 = *(ptr_u *)&local_4088[8];
                    if ((uint32_t)v4 != 0) {
                        memcpy(((void *)(v29)), v30, (uint64_t)(uint32_t)v4 << 3);
                        v30 = *(ptr_u *)&local_4088[8];
                    }
                    if (((v30 == NULL) | ((void *)local_4078 == v30)) == 0) {
                        sub_144d9c130(((uint64_t)(v30)));
                    }
                    *(uint64_u *)&local_4088[8] = v29;
                    *(uint32_u *)local_4088 = v28;
                    v4 = *(uint32_u *)&local_4088[4];
                    v7 = v28;
                } else {
                    v29 = *(uint64_u *)&local_4088[8];
                }
                v31 = v4 + 1;
                *(uint32_u *)&local_4088[4] = v31;
                if (v29 != 0) {
                    *(uint64_u *)(v29 + ((uint64_t)(uint32_t)v4 << 3)) = v10->f0x38_64;
                }
                v11 = v31;
                v6 = v7;
            } else {
                v19 = v10->f0x30_64;
                v20 = *(ptr_u *)&local_4100[8];
                v21 = v5 + 1;
                *(uint32_u *)&local_4100[20] = v21;
                *(uint64_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v5 << 3)) = v19;
                v11 = v9;
                v5 = v21;
            }
        continue_b14:
            v4 = v11;
        } while (v11 != 0);
        v32 = *(ptr_u *)&local_4088[8];
        *(uint32_u *)&local_4088[4] = 0;
        if (__builtin_expect(!!((void *)local_4078 != v32 && v32 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v32)));
        }
        v3 = *(uint32_u *)&local_4100[20];
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875e4d0)));
    v33 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    v34 = v1->f0x8_64;
    local_4130 = v1->f0x0_64;
    local_4138 = v34;
    *(uint128_t *)&local_40c8[16] = v33;
    if (v3 == 0) {
        v35 = 0;
    } else {
        v36 = (struct s_14057c6d0_34 *)a5;
        local_4120 = 0;
        v37 = ((struct s_140004550_0 *)(*(ptr_u *)local_4100));
        v38 = (void *)v36->f0x0_64;
        v39 = v36->f0x8_64;
        *(uint64_u *)&local_4100[40] = *(uint64_u *)&local_4100[8];
        *(uint64_u *)&local_4100[32] = v3;
        v35 = 0;
        for (;;) {
            v40 = ((struct s_140001440_32 *)(*(ptr_u *)(*(uint64_u *)&local_4100[40] + (local_4120 << 3))));
            v41 = (uint64_t)v40 & 0xf000000000000000;
            if (__builtin_expect(!!(v41 != 0), 0)) {
                if (__builtin_expect(!!(v41 != 0x2000000000000000), 0)) {
                    if (v41 == 0x1000000000000000) {
                        v42 = (uint64_t)v40 & 0xfffffffffffffff;
                        if (v42 != 0) {
                            v43 = *(uint32_u *)(v42 + 20);
                            if (v43 != 0) {
                                v44 = *(ptr_u *)(v42 + 24);
                                v45 = (uint64_t)v43 << 3;
                                v46 = 0;
                                for (;;) {
                                    v47 = *(uint128_t *)&local_40c8[16];
                                    v48 = local_4138;
                                    v49 = ((struct s_1402735c0_35 *)(*(ptr_u *)(((char *)(v44)) + v46)));
                                    *(uint64_u *)local_4088 = local_4130;
                                    *(uint64_u *)&local_4088[8] = v48;
                                    *(uint128_u *)local_4078 = v47;
                                    if ((uint8_t)sub_145edc0d0(local_4100, v49, v39 != 0, v48 != 0, ((uint64_t)(v38)), v39, ((uint64_t)(local_4088))) != 0) {
                                        v50 = v35 + 1;
                                        *(ptr_u *)(local_4128 + ((uint64_t)v35 << 3)) = v49;
                                        if (v50 >= local_413c) {
                                            v35 = v50;
                                            goto break_b113;
                                        }
                                        v35 = v50;
                                    }
                                    v46 = v46 + 8;
                                    if (v45 == v46) break;
                                }
                            }
                        }
                    }
                } else {
                    v51 = (uint64_t)v40 & 0xfffffffffffffff;
                    v52 = *(uint32_u *)(v51 + 12);
                    if (v52 != 0) {
                        v53 = *(ptr_u *)(v51 + 16);
                        v54 = (uint64_t)v52 << 3;
                        v55 = 0;
                        do {
                            v56 = ((struct s_1402735c0_35 *)(*(ptr_u *)(((char *)(v53)) + v55)));
                            if (v56 == NULL) goto continue_b75;
                            if (__builtin_expect(!!(v39 != 0), 0)) {
                                if (v38 == NULL) {
                                    v57 = ((fn_t)v39)(v56);
                                } else if (v39 != (uint64_t)sub_145edc0c0) {
                                    v57 = ((fn_t)v39)(v38, v56);
                                } else {
                                    v57 = sub_144f1fc80(v56->f0x4c_16, *(uint32_u *)v38);
                                }
                                if ((uint8_t)v57 == 0) goto continue_b75;
                            }
                            sub_144f92060(((uint64_t)(v56)), ((struct s_1401a1ca0_37 *)(&local_4118)));
                            v58 = *(uint128_t *)v37;
                            v59 = v_fsub32x4(v58, local_4118);
                            v60 = v_fmul32x4(v58, v58);
                            v61 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                            if ((v_fcmp_ugt32x4(v63, v_shuffle32x4(v60, v60, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b75;
                            if (local_4138 != 0) {
                                if (local_4130 == 0) {
                                    v64 = ((fn_t)local_4138)(v56, v63);
                                } else {
                                    v64 = ((fn_t)local_4138)(local_4130, v56);
                                }
                                if ((uint8_t)v64 != 0) goto continue_b75;
                            }
                            v65 = v35 + 1;
                            *(ptr_u *)(local_4128 + ((uint64_t)v35 << 3)) = v56;
                            if (v65 >= local_413c) {
                                v35 = v65;
                                goto break_b113;
                            }
                            v35 = v65;
                        continue_b75:
                            v55 = v55 + 8;
                        } while (v54 != v55);
                    }
                }
            } else {
                v66 = (struct s_14057c6d0_37 *)sub_144eb0080(v40->f0x9c_32);
                if (__builtin_expect(!!(v66 != NULL), 1)) {
                    v67 = v37->f0xc_f32;
                    v68 = v67 + as_f32((uint32_t)sub_1406edfd0(((struct s_1406edfd0_0 *)(v66))));
                    *(uint128_t *)local_40c8 = *(uint128_t *)(((char *)((void *)v40)) + 112);
                    sub_144dc3790(local_40c8, &local_40a8);
                    v69 = v_fsub32x4(*(uint128_t *)v37, local_40a8);
                    v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    if (v68 * v68 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)))) {
                        v72 = v66->f0x24_32;
                        if (v72 != 0) {
                            v73 = (uint64_t)v72 << 3;
                            *(uint64_u *)&local_4100[48] = v66->f0x28_64;
                            v74 = 0;
                            do {
                                v75 = ((struct s_1402735c0_35 *)(*(ptr_u *)(*(uint64_u *)&local_4100[48] + v74)));
                                if (v75 == NULL) goto continue_b49;
                                if (v39 != 0) {
                                    if (v38 == NULL) {
                                        v76 = ((fn_t)v39)(v75);
                                    } else if (v39 != (uint64_t)sub_145edc0c0) {
                                        v76 = ((fn_t)v39)(v38, v75);
                                    } else {
                                        v76 = sub_144f1fc80(v75->f0x4c_16, *(uint32_u *)v38);
                                    }
                                    if ((uint8_t)v76 == 0) goto continue_b49;
                                }
                                sub_144f92060(((uint64_t)(v75)), ((struct s_1401a1ca0_37 *)(&local_4118)));
                                v77 = *(uint128_t *)v37;
                                v78 = v_fsub32x4(v77, local_4118);
                                v79 = v_fmul32x4(v77, v77);
                                v80 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                if ((v_fcmp_ugt32x4(v82, v_shuffle32x4(v79, v79, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b49;
                                if (__builtin_expect(!!(local_4138 != 0), 0)) {
                                    if (local_4130 == 0) {
                                        v83 = ((fn_t)local_4138)(v75, v82);
                                    } else {
                                        v83 = ((fn_t)local_4138)(local_4130, v75);
                                    }
                                    if ((uint8_t)v83 != 0) goto continue_b49;
                                }
                                v84 = v35 + 1;
                                *(ptr_u *)(local_4128 + ((uint64_t)v35 << 3)) = v75;
                                if (v84 >= local_413c) {
                                    v35 = v84;
                                    goto break_b113;
                                }
                                v35 = v84;
                            continue_b49:
                                v74 = v74 + 8;
                            } while (v73 != v74);
                        }
                        v85 = (struct s_14057c6d0_39 *)v66->f0x58_64;
                        if (v85 != NULL) {
                            v86 = v85->f0x14_32;
                            if (v86 != 0) {
                                v87 = (void *)v85->f0x18_64;
                                v88 = (uint64_t)v86 << 3;
                                v89 = 0;
                                do {
                                    v90 = ((struct s_1402735c0_35 *)(*(ptr_u *)(((char *)(v87)) + v89)));
                                    if (v90 == NULL) goto continue_b96;
                                    if (v39 != 0) {
                                        if (v38 == NULL) {
                                            v91 = ((fn_t)v39)(v90);
                                        } else if (v39 != (uint64_t)sub_145edc0c0) {
                                            v91 = ((fn_t)v39)(v38, v90);
                                        } else {
                                            v91 = sub_144f1fc80(v90->f0x4c_16, *(uint32_u *)v38);
                                        }
                                        if ((uint8_t)v91 == 0) goto continue_b96;
                                    }
                                    sub_144f92060(((uint64_t)(v90)), ((struct s_1401a1ca0_37 *)(&local_4118)));
                                    v92 = *(uint128_t *)v37;
                                    v93 = v_fsub32x4(v92, local_4118);
                                    v94 = v_fmul32x4(v92, v92);
                                    v95 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                                    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                                    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                                    if ((v_fcmp_ugt32x4(v97, v_shuffle32x4(v94, v94, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b96;
                                    if (local_4138 != 0) {
                                        if (local_4130 == 0) {
                                            v98 = ((fn_t)local_4138)(v90, v97);
                                        } else {
                                            v98 = ((fn_t)local_4138)(local_4130, v90);
                                        }
                                        if ((uint8_t)v98 != 0) goto continue_b96;
                                    }
                                    v99 = v35 + 1;
                                    *(ptr_u *)(local_4128 + ((uint64_t)v35 << 3)) = v90;
                                    if (v99 >= local_413c) {
                                        v35 = v99;
                                        goto break_b113;
                                    }
                                    v35 = v99;
                                continue_b96:
                                    v89 = v89 + 8;
                                } while (v88 != v89);
                            }
                        }
                    }
                }
            }
            v100 = local_4120 + 1;
            local_4120 = v100;
            if (v100 >= *(uint64_u *)&local_4100[32]) break;
            if (v35 >= local_413c) break;
        }
    }
break_b113:
    if (a7 != 0) {
        v101 = (void *)local_4128;
        v102 = v35;
        local_4098 = *(uint128_t *)*(uint64_u *)&local_4100[24];
        sub_14201bef0(v101, ((char *)(v101)) + (v102 << 3), v102, &local_4098);
    }
    return v35;
}

void sub_14057cf80(struct class_1461f5dd0 *a1)
{
    sub_14058bdd0(a1, 1); return;
}

__regs_t sub_14057cf90(struct class_1462f89e0 *a1)
{
    struct s_14057cff0_0 *v1;
    uint128_t v2;

    if (a1->f0x1b4_32 == 0) {
        sub_1413b1430(a1);
    }
    sub_1405858b0(a1);
    v1 = (struct s_14057cff0_0 *)a1->f0x1b8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct s_14057cff0_0 *)((void * (*)(FD_ANYARGS))sub_14057e080)(  &v2);
        a1->f0x1b8_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return __regs(  (uint64_t)v1,   v2);
        }
    }
    return __tailcall(sub_14057cff0(v1));
}

void sub_14057cff0(struct s_14057cff0_0 *a1)
{
    if (a1->f0x0_16 == 0) {
        if (a1->f0x4_8 == 0) {
            sub_14057d030();
        }
        a1->f0x4_8 = 1;
        *(uint32_u *)&g_14a9ec590 = *(uint32_u *)&g_14a9ec590 + 1;
        *(uint32_u *)&g_14926abe8 = *(uint32_u *)&g_14926abe8 + 1;
        a1->f0x0_16 = 1;
    }
    return;
}

void sub_14057d030(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_14926abe4, 1);
    return;
}

void sub_14057d040(struct s_14057d040_0 *a1, struct s_14057d040_1 *a2, uint32_t a3)
{
    struct s_14057d040_32 *v1, *v2;
    uint32_t v3;
    uint64_t v4, v9;
    struct s_14057d040_33 *v5;
    uint16_t v6;
    struct s_1450caf90_0 *v7, *v10, *v13;
    struct s_1450caf90_0 *v8, *v11, *v14;
    uint128_t v12;
    uint8_t local_38[12];

    if (a1->f0x8_64 != 0) {
        v1 = (struct s_14057d040_32 *)a1->f0x10_64;
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1)   == 0) goto L_b19;
            v2 = (struct s_14057d040_32 *)a1->f0x10_64;
            v3 = v2->f0x68_32;
            if (v3 <= a3) goto L_b13;
            v4 = ((uint64_t)(sub_14057d280(((struct s_14057d280_0 *)(v2->f0x60_64)), v3, a3)));
            if (v4 == 0) goto L_b13;
            sub_14057d240(a2, ((struct s_1400016d0_33 *)(v2)));
            a2->f0x10_64 = v4;
            return;
        }
    }
    v5 = (struct s_14057d040_33 *)sub_14057d2e0(a1);
    if (v5 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x5b7e886d)   != 0) {
            *(uint64_u *)local_38 = 0;
            *(uint32_u *)&local_38[8] = 0;
            v6 = v5->f0x10_16;
            if (v6 != 0) {
                sub_1424d5960(((struct s_14056f5c0_33 *)(local_38)), v6);
            }
            VCALL(v5, 20)(v5, local_38);
            if (*(uint16_u *)&local_38[8] <= a3) {
                v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206e0));
                a2->f0x8_64 = (uint64_t)v7;
                if (v7 != NULL) {
                    a2->f0x0_16 = (uint16_t)sub_1450caf90(v7, ((char *)((void *)a2)) + 8);
                }
                v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206f8));
                a2->f0x10_64 = *(uint64_u *)&g_14a0206e8;
                a2->f0x20_64 = (uint64_t)v8;
                if (v8 != NULL) {
                    a2->f0x18_16 = (uint16_t)sub_1450caf90(v8, ((char *)((void *)a2)) + 32);
                }
                *(uint128_u *)&a2->f0x28_32 = *(uint128_u *)&g_14a020700;
            } else {
                sub_140130080(a2, ((struct s_1400016d0_33 *)(a1->f0x20_64)));
                a2->f0x28_32 = a3;
            }
            if (__builtin_expect(!!(*(uint16_u *)&local_38[10] == 0), 1)) {
                return;
            }
            v9 = *(uint64_u *)local_38;
            if (v9 == 0) {
                return;
            }
            sub_144d9c130(v9);
            return;
        }
    L_b19:
        v10 = (struct s_1450caf90_0 *)a1->f0x8_64;
        a2->f0x8_64 = (uint64_t)v10;
        if (v10 != NULL) {
            a2->f0x0_16 = (uint16_t)sub_1450caf90(v10, ((char *)((void *)a2)) + 8);
        }
        a2->f0x10_64 = a1->f0x10_64;
        v11 = (struct s_1450caf90_0 *)a1->f0x20_64;
        a2->f0x20_64 = (uint64_t)v11;
        if (v11 != NULL) {
            a2->f0x18_16 = (uint16_t)sub_1450caf90(v11, ((char *)((void *)a2)) + 32);
        }
        v12 = *(uint128_u *)(((char *)((void *)a1)) + 40);
        *(uint128_u *)&a2->f0x28_32 = v12;
        return;
    }
L_b13:
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206e0));
    a2->f0x8_64 = (uint64_t)v13;
    if (v13 != NULL) {
        a2->f0x0_16 = (uint16_t)sub_1450caf90(v13, ((char *)((void *)a2)) + 8);
    }
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206f8));
    a2->f0x10_64 = *(uint64_u *)&g_14a0206e8;
    a2->f0x20_64 = (uint64_t)v14;
    if (v14 != NULL) {
        a2->f0x18_16 = (uint16_t)sub_1450caf90(v14, ((char *)((void *)a2)) + 32);
    }
    v12 = *(uint128_u *)&g_14a020700;
    *(uint128_u *)&a2->f0x28_32 = v12;
    return;
}

struct s_14057d240_0 *sub_14057d240(struct s_14057d240_0 *a1, struct s_1450caf90_0 *a2)
{
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x0_16 = (uint16_t)sub_1450caf90(a2, ((char *)((void *)a1)) + 8);
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x30_64 = 0;
    return a1;
}

void *sub_14057d280(struct s_14057d280_0 *a1, int32_t a2, int32_t a3)
{
    bool v1;
    uint8_t v2, v4;
    uint32_t v3;

    if (__builtin_expect(!!(a3 < 0 || a2 <= a3), 0)) {
        return NULL;
    }
    v1 = a1 != NULL;
    if (((a3 != 0) & v1) != 1) {
        v2 = v1;
    } else {
        v3 = a3 - 1;
        v2 = v1;
        for (;;) {
            a1 = (struct s_14057d280_0 *)a1->f0x8_64;
            v4 = a1 != NULL;
            v2 = v4;
            if (__builtin_expect(!!(((v3 != 0) & v4) != 0), 0)) {
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    if (v2 == 0) {
        return NULL;
    }
    return (void *)a1->f0x0_64;
}

int8_t sub_14057d2d0(uint32_t a1, uint32_t a2)
{
    return (a1 & a2) != -1;
}

void *sub_14057d2e0(struct s_14057d2e0_0 *a1)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14057d2e0_32 *v1;
    void *v2;
    struct s_14057d2e0_33 *v3;
    uint16_t v4;
    uint64_t v5;
    uint32_t v6;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = (struct s_14057d2e0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        if (__builtin_expect(!!((int32_t)a1->f0x28_32 <= -1), 1)) {
            return *(ptr_u *)(a1->f0x20_64 + 24);
        }
        v3 = (struct s_14057d2e0_33 *)v1->f0x18_64;
        if (v3 == NULL) {
            return *(ptr_u *)(a1->f0x20_64 + 24);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x5b7e886d)   != 0) {
            v4 = v3->f0x10_16;
            v5 = (uint32_t)(((uint64_t)v4 << 3) + 15) & 0xfffffff0;
            __chkstk();
            *(uint32_u *)&local_38[4] = 0;
            *(ptr_u *)&local_38[8] = ((char *)((void *)local_38)) - v5;
            *(uint32_u *)local_38 = v4;
            VCALL(v3, 19)(v3, local_38);
            v6 = a1->f0x28_32;
            if (v6 < *(uint32_u *)&local_38[4]) {
                return *(ptr_u *)(*(uint64_u *)&local_38[8] + ((uint64_t)v6 << 3));
            }
        }
        v2 = *(ptr_u *)(a1->f0x20_64 + 24);
    }
    return v2;
}

int32_t sub_14057d3a0(struct class_1466c8640 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v17, v20, v24;
    struct s_14057b8e0_0 *v3;
    uint8_t v4, v13, v14, v15, v25, v26, v27, v28;
    uint64_t v5, v6, v10, v12;
    struct s_14057d3a0_33 *v7;
    struct s_14057d3a0_41 *v8;
    struct s_14057d3a0_42 *v9;
    uint128_t v11;
    struct s_14057d3a0_39 *v16;
    uint16_t v18, v21;
    struct s_14057d3a0_35 *v19;
    struct s_14057d3a0_37 *v22;
    bool v23;
    uint8_t local_61[1];
    uint8_t local_60[8];
    uint128_t local_58;
    uint8_t local_48[16];

    if (a1->f0x268_8 != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_140578850(a1) == 0) {
        a1->f0x267_8 = 1;
        v1 = 6;
    } else {
        v2 = a1->f0x40_32;
        if (v2 == 3) {
            return 1;
        }
        if (__builtin_expect(!!(v2 == 4), 1)) {
            sub_14057b8e0(((struct s_140302130_0 *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))), ((struct s_140005a50_0 *)(local_48)));
            v3 = (struct s_14057b8e0_0 *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
            local_58 = 0;
            sub_14057b8e0(v3, ((struct s_140005a50_0 *)(&local_58)));
            v4 = 1;
            if (a1->f0x3e_16 != 0) {
                v5 = 32;
                v6 = 0;
                do {
                    v7 = (struct s_14057d3a0_33 *)sub_14540d1f0(*(uint32_u *)(a1->f0x20_64 + v5));
                    if (v7 != NULL) {
                        if (v7->f0x30_8 != 2) {
                            if ((uint8_t)sub_14057e960(v7) == 0) goto continue_b24;
                            if (v7->f0x30_8 == 4) {
                                v8 = (struct s_14057d3a0_41 *)sub_144eae9e0(v7->f0x9c_32);
                                if (v8 != NULL && (v8->f0x128_8 & 1) != 0) goto continue_b24;
                            }
                            v9 = (struct s_14057d3a0_42 *)v7->f0x20_64;
                            if (v9 != NULL) {
                                sub_1404e1430(((struct s_1404e1430_0 *)(sub_144e4c850(v9->f0x58_32, v9->f0x84_8))), local_60, local_61);
                                if (*(uint8_t *)local_60 != 1 || (v7->f0x36_8 & 6) != 0 || (v7->f0x31_8 & 0x41) != 0) {
                                    rbx = (uint64_t)local_60;
                                } else {
                                    if ((v9->f0x53_8 & 8) == 0) {
                                        rbx = (uint64_t)local_60;
                                        goto continue_b24;
                                    }
                                    rbx = (uint64_t)local_60;
                                }
                            }
                        }
                    }
                    v10 = v6 << 6;
                    v11 = *(uint128_t *)(a1->f0x20_64 + v10);
                    local_58 = v11;
                    a1->f0x260_32 = (uint32_t)(v11 >> 64);
                    v12 = sub_14057d800(a1, v7);
                    v13 = 1;
                    if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
                        if ((uint8_t)sub_140584c00(a1, ((struct s_1400044d0_16 *)(local_48))) != 0) {
                            v14 = 1;
                            if (v7 != NULL) {
                                v15 = v7->f0x30_8;
                                if (v15 == 2 || v15 == 4) {
                                    if ((uint8_t)sub_144ff6c80(v15, v7->f0x9c_32) == 0) {
                                        if ((*(uint8_t *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 319) & 0x40) == 0) {
                                            v16 = (struct s_14057d3a0_39 *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
                                            *(uint8_t *)local_60 = v16->f0x13b_8;
                                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                                sub_1455db994();
                                            }
                                            v17 = v16->f0x13c_32;
                                            *(uint32_u *)&local_60[4] = v16->f0x13f_32;
                                            *(uint8_t *)&local_60[4] = *(uint8_t *)&local_60[4] | 0x40;
                                            *(uint32_u *)&local_60[1] = v17;
                                            sub_1401f5f50(((struct s_1401f5f50_0 *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))), ((struct s_1401f5f50_1 *)(local_60)));
                                        }
                                    }
                                }
                            }
                            v13 = 0;
                            v4 = 0;
                            goto L_b12;
                        }
                        if (v7 != NULL) {
                            if ((uint8_t)sub_14057e960(v7) == 0) {
                                v4 = 0;
                                break;
                            }
                            v13 = v7->f0x30_8 != 2;
                        }
                    }
                    v4 = 0;
                    goto L_b26;
                continue_b24:
                    v6 = v6 + 1;
                    v5 = v5 + 64;
                } while (v6 < a1->f0x3e_16);
            }
            v13 = 0;
        L_b26:
            v14 = 0;
        L_b12:
            v18 = *(uint16_u *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 304);
            v19 = (struct s_14057d3a0_35 *)sub_14523d920(v18);
            if (v19 == NULL) {
                if (__builtin_expect(!!(v14 == 0), 1)) {
                    a1->f0x264_8 = a1->f0x264_8 | (uint8_t)(v4 == 0 ? (uint32_t)(uint8_t)((v13 << 4) | 8) : 24);
                    return 6;
                }
            } else if (v14 == 0) {
                v20 = v19->f0x1fc_32;
                if (v20 - 5 >= 2) {
                    a1->f0x264_8 = a1->f0x264_8 | (uint8_t)(v4 == 0 ? (uint32_t)(uint8_t)((v13 << 4) | 8) : 24);
                    return 6;
                }
                if ((uint8_t)sub_140585d20(v20, v19->f0x208_8) != 0) {
                    a1->f0x264_8 = a1->f0x264_8 | (uint8_t)(v4 == 0 ? (uint32_t)(uint8_t)((v13 << 4) | 8) : 24);
                    return 6;
                }
            }
        }
        v21 = *(uint16_u *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 304);
        v22 = (struct s_14057d3a0_37 *)sub_14523d920(v21);
        v23 = v22 == NULL;
        if (!v23) {
            v24 = v22->f0x1fc_32;
            if (v24 - 5 > 1) {
                return 2;
            }
            if ((uint8_t)sub_140585d20(v24, v22->f0x208_8) != 0) {
                return 2;
            }
        }
        v25 = ((a1->f0x266_8 & 1) == 0) & (a1->f0x274_32 != 0);
        if (!v23 && v25 == 0) {
            v26 = a1->f0x264_8;
            v27 = (v26 & 0xdf) | (v22->f0x204_8 & 0x20);
            v28 = ((v22->f0x204_8 ^ v26) & 0x40) ^ v27;
            a1->f0x264_8 = v27;
            a1->f0x264_8 = ((v26 ^ v22->f0x204_8) & 0x80) ^ v28;
            a1->f0x264_8 = v28;
            return 6;
        }
        if (v25 != 0) {
            return 3;
        }
        v1 = 1;
    }
    return v1;
}

int8_t sub_14057d800(struct class_1466c8640 *a1, void *a2)
{
    uint8_t v1;
    uint16_t v2;
    struct s_14057d800_33 *v3;
    uint32_t v4, v8, v9;
    uint64_t v5, v6;
    struct s_14057d800_34 *v7;
    void *v10, *v11;

    v1 = 1;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return v1;
    }
    if (*(uint8_t *)(((char *)(a2)) + 48) != 2) {
        return v1;
    }
    v2 = *(uint16_u *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 304);
    v3 = (struct s_14057d800_33 *)sub_14523d920(v2);
    if (v3 != NULL && v3->f0x1fc_8 != 3) {
        return 1;
    }
    v3 = (struct s_14057d800_33 *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
    if ((int8_t)v3->f0x140_8 < 0) {
        return 1;
    }
    v3 = (struct s_14057d800_33 *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
    v4 = v3->f0x0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return 1;
    }
    v6 = (v4 >> 17) & 0x1f;
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v6 << 3))));
    v1 = 1;
    if (v7 == NULL) {
        return v1;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
    if (((v8 >> 17) & 0x3ff) != v4 >> 22 || (v9 = v7->f0x30_32, (v8 & v9) != v9)) {
        return v1;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return v1;
    }
    v11 = ((char *)(v10)) + (uint32_t)v5 * v7->f0x8_32;
    if (*(uint8_t *)(((char *)(v11)) + 48) != 2) {
        return v1;
    }
    if ((*(uint8_t *)(((char *)(v11)) + 250) & 0xfe) != 12) {
        return v1;
    }
    return (v11 == a2) | ((*(uint8_t *)(((char *)(a2)) + 250) & 0xfe) != 12);
}

void sub_14057d940(struct class_1462f89e0 *a1)
{
    struct s_14057d940_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t v4, v5, v6;
    uint128_t local_38;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1->f0x0_64 + (a1->f0x1b0_32 & 0x1ffff) * v1->f0x8_32;
    v3 = *(uint32_u *)(v2 + 160);
    v4 = atan2f(*(uint32_u *)(v2 + 68), *(uint32_u *)(v2 + 84));
    v5 = *(uint128_t *)(v2 + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_38 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    sub_1407ddc40(((struct s_14012eab0_0 *)(a1)), &local_38, v4, 6, v3);
    return;
}

void sub_14057d9d0(struct class_1461f5dd0 *a1)
{
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 10); return;
}

void sub_14057d9e0(struct class_1466c8690 *a1, struct s_14057d9e0_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v7, v11, v17;
    uint128_t v2, v12, v18;
    void *v3, *v13, *v14, *v15, *v19, *v20, *v21;
    struct s_140302130_0 *v4;
    struct s_14057df50_1 *v5;
    uint8_t v6, v16;
    uint64_t v8, v9;
    uint16_t v10;
    uint16_t local_4a;
    uint128_t local_48;

    sub_140d4fd60(a2);
    if ((a1->f0xae_8 & 1) == 0) {
        sub_140a91680(((struct s_14013ca70_0 *)(a1)));
    }
    if ((a1->f0xac_8 & 1) == 0) {
        return;
    }
    if ((a1->f0xae_8 & 0x20) == 0) {
        sub_140a92110(((struct s_14013ca70_0 *)(a1)));
    }
    *(uint128_t *)(((char *)((void *)a2)) + 208) = *(uint128_t *)(((char *)((void *)a1)) + 128);
    sub_14057dea0(((struct s_140302130_0 *)(a1->f0x38_64)), ((struct s_1400854e0_0 *)(a1->f0x40_64)), &local_48);
    *(uint128_t *)(((char *)((void *)a2)) + 224) = local_48;
    if ((a1->f0xae_8 & 4) == 0) {
        sub_140a91860(((struct s_14013ca70_0 *)(a1)));
    }
    if (__builtin_expect(!!((a1->f0xac_8 & 4) != 0), 0)) {
        sub_140a92070(((struct s_14013ca70_0 *)(a1)), ((struct s_1400044d0_16 *)(&local_48)));
        v1 = a2->f0x4_32;
        a2->f0x4_32 = v1 + 1;
        v2 = local_48;
        v3 = ((char *)((void *)a2)) + ((uint64_t)v1 << 6);
        *(uint32_u *)(((char *)(v3)) + 16) = 0;
        *(uint128_t *)(((char *)(v3)) + 32) = v2;
        *(v256_u *)(((char *)(v3)) + 48) = v256(0, 0, 0, 0);
    }
    if ((int8_t)a1->f0xae_8 >= 0) {
        sub_140a92790(((struct s_14013ca70_0 *)(a1)));
    }
    v4 = (struct s_140302130_0 *)a1->f0x38_64;
    v5 = (struct s_14057df50_1 *)a1->f0x40_64;
    v6 = a1->f0xa0_8;
    v7 = (rbp & 0xffffffffffffff00) | v6;
    v8 = sub_1451c6b10(v4, v5);
    sub_14057df50(v4, v5, &local_4a);
    v9 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (__builtin_expect(!!(*(uint8_t *)(v9 + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v9);
    }
    v10 = local_4a;
    if ((a1->f0xae_8 & 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_140a91a80)(a1,   &v9);
    }
    if ((a1->f0x68_8 & 8) == 0) {
        if ((uint8_t)v8 != 0) {
            v9 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((v6 & 0xfd) == 1);
        } else {
            v9 = (v9 & 0xffffffffffffff00) | ((a1->f0x6c_8 & 0x20) >> 5);
        }
        if (((uint8_t)(((uint32_t)v10 & 0x20) >> 5) | (uint8_t)v9) == 1) {
            sub_14057dcf0(((struct s_14013ca70_0 *)(a1)), 0, *(uint32_u *)&g_14a02d0cc, ((struct s_1400044d0_16 *)(&local_48)));
            v11 = a2->f0x4_32;
            v9 = (uint64_t)v11 << 6;
            a2->f0x4_32 = v11 + 1;
            v12 = local_48;
            v13 = ((char *)((void *)a2)) + v9;
            *(uint32_u *)(((char *)(v13)) + 16) = 1;
            *(uint128_t *)(((char *)(v13)) + 32) = v12;
            v14 = ((char *)(v13)) + 48;
            *(v256_u *)v14 = v256(0, 0, 0, 0);
            if ((a1->f0x6b_8 & 0x30) == 0) {
                v15 = ((char *)(v13)) + 64;
                sub_14057dcf0(((struct s_14013ca70_0 *)(a1)), 0, *(uint32_u *)&g_1492505a8, ((struct s_1400044d0_16 *)(v14)));
                ((void (*)(FD_ANYARGS))sub_14057dcf0)(a1, 0, *(uint32_u *)&g_14a02d08c, v15,   &v9);
            }
        }
    }
    if ((a1->f0xae_8 & 0x10) == 0) {
        ((void (*)(FD_ANYARGS))sub_140a91a40)(a1,   &v9);
    }
    if ((a1->f0x68_8 & 0x10) != 0) {
        return;
    }
    if ((uint8_t)v8 != 0) {
        v16 = (v6 == 3) | (v6 == 0);
    } else {
        v16 = (a1->f0x74_8 & 0x20) >> 5;
    }
    if (((uint8_t)(((uint32_t)v10 & 0x40) >> 6) | v16) == 1) {
        sub_14057dcf0(((struct s_14013ca70_0 *)(a1)), 1, *(uint32_u *)&g_14a02d0cc, ((struct s_1400044d0_16 *)(&local_48)));
        v17 = a2->f0x4_32;
        a2->f0x4_32 = v17 + 1;
        v18 = local_48;
        v19 = ((char *)((void *)a2)) + ((uint64_t)v17 << 6);
        *(uint32_u *)(((char *)(v19)) + 16) = 2;
        *(uint128_t *)(((char *)(v19)) + 32) = v18;
        v20 = ((char *)(v19)) + 48;
        *(v256_u *)v20 = v256(0, 0, 0, 0);
        if ((a1->f0x73_8 & 0x30) == 0) {
            v21 = ((char *)(v19)) + 64;
            sub_14057dcf0(((struct s_14013ca70_0 *)(a1)), 1, *(uint32_u *)&g_1492505a8, ((struct s_1400044d0_16 *)(v20)));
            sub_14057dcf0(((struct s_14013ca70_0 *)(a1)), 1, *(uint32_u *)&g_14a02d08c, ((struct s_1400044d0_16 *)(v21)));
        }
    }
    return;
}

void sub_14057dcf0(struct s_14057dcf0_0 *a1, uint8_t a2, uint128_t a3, struct s_14057dcf0_3 *a4)
{
    sub_14057ddb0(a1, a2, a3, a4);
    if ((a1->f0xaf_8 & 4) == 0) {
        sub_14057dd30(a1);
    }
    a4->f0x8_f32 = a4->f0x8_f32 + a1->f0xa8_f32;
    return;
}

void sub_14057dd30(struct s_14057dd30_0 *a1)
{
    struct s_14057dd30_32 *v1;
    float v2;
    uint8_t local_38[12];

    a1->f0xaf_8 = a1->f0xaf_8 | 4;
    v1 = (struct s_14057dd30_32 *)a1->f0x60_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145225c10(v1->f0x9c_32, local_38);
        v2 = *(float_u *)&local_38[8];
        if (__builtin_expect(!!((a1->f0xae_8 & 0x20) == 0), 0)) {
            sub_140a92110(a1);
        }
        a1->f0xa8_f32 = v2 - a1->f0x88_f32;
    } else {
        a1->f0xa8_32 = *(uint32_u *)&g_14a02d0c0;
    }
    return;
}

void sub_14057ddb0(struct s_14057ddb0_0 *a1, uint8_t a2, float a3, void *a4)
{
    uint16_t v1;
    uint8_t v2;
    uint128_t v3;
    uint32_t v4;

    v1 = a1->f0xae_16;
    if (((uint8_t)v1 & 0x20) != 0) {
        v2 = v1;
    } else {
        sub_140a92110(a1);
        v2 = a1->f0xae_16;
    }
    if ((v2 & 0x40) == 0) {
        sub_14057de30(a1);
    }
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    if (a2 != 0) {
        v4 = as_u32(a3);
    } else {
        v4 = as_u32(a3) ^ 0x80000000;
    }
    *(uint128_t *)a4 = v_fmuladd32x4(v3, v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 128));
    return;
}

void sub_14057de30(struct s_14057de30_0 *a1)
{
    uint128_t local_28;

    a1->f0xae_8 = a1->f0xae_8 | 0x40;
    sub_14057de70(((struct s_140302130_0 *)(a1->f0x38_64)), ((struct s_1400854e0_0 *)(a1->f0x40_64)), ((struct s_140014c20_0 *)(&local_28)));
    *(uint128_t *)(((char *)((void *)a1)) + 144) = local_28;
    return;
}

void sub_14057de70(struct s_140302130_0 *a1, struct s_1451c7370_0 *a2, struct s_14057ded0_1 *a3)
{
    if (a2 != NULL) {
        sub_14057ded0(a2, a3); return;
    }
    if (a1 == NULL) {
        *(uint64_u *)a3 = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a3)) + 8) = 0x7f8000007f800000;
        return;
    }
    sub_14057e000(a1, a3); return;
}

void sub_14057dea0(struct s_140302130_0 *a1, struct s_1451c7370_0 *a2, void *a3)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1451c7370(a2, a3); return;
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        *(uint64_u *)a3 = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(a3)) + 8) = 0x7f8000007f800000;
        return;
    }
    sub_140302130(a1, a3); return;
}

void sub_14057ded0(struct s_1451c7370_0 *a1, struct s_14057ded0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_28;

    sub_1451c7370(a1, &local_28);
    v1 = local_28;
    v2 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), 0x3f800000));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(rsqrtps(v5), v2);
    a2->f0x8_32 = 0;
    return;
}

void sub_14057df50(struct s_14057df50_0 *a1, struct s_14057df50_1 *a2, void *a3)
{
    struct s_14057df50_33 *v1;
    void *v2;
    uint16_t v3;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = (struct s_14057df50_33 *)sub_1451c6b80(((struct s_1400854e0_32 *)(a2->f0x0_64)), a2->f0x10_32);
    } else {
        if (a1 == NULL) goto L_b9;
        v1 = (struct s_14057df50_33 *)sub_14523d920(a1->f0x130_16);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((char *)((void *)v1)) + 516;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint16_u *)v2;
        *(uint16_u *)a3 = v3;
        return;
    }
L_b9:
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        return;
    }
    v3 = 0;
    *(uint16_u *)a3 = v3;
    return;
}

void sub_14057e000(struct s_140302130_0 *a1, struct s_14057e000_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_28;

    sub_140302130(a1, &local_28);
    v1 = local_28;
    v2 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), 0x3f800000));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(rsqrtps(v5), v2);
    a2->f0x8_32 = 0;
    return;
}

void *sub_14057e080(void)
{
    struct s_14057e080_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492deb98));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (__builtin_expect(!!(v11 || v1->f0x18_64 == 0), 0)) {
                if (v11) {
                    v3 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v1, v3);
            }
            sub_1406f8830(((struct s_14012e600_0 *)(v3)));
            return v3;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}

void sub_14057e120(struct class_1466c8640 *a1)
{
    uint64_t v1, v5, v10, v11;
    int32_t v2, v4, v8, v9, v12;
    void *v3, *v7;
    struct s_14057e120_32 *v6;
    uint8_t local_c9;
    uint8_t local_c8[175];

    if (a1->f0x268_8 != 1) {
        if ((uint8_t)sub_140578850(a1) == 0) {
            a1->f0x267_8 = 1;
            v1 = 6;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
        }
        if (*(uint8_t *)&g_14a02d0ac == 0) {
            v1 = 4;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
        }
        v2 = a1->f0x90_32;
        if (v2 - 3 > 1) {
            a1->f0x267_8 = 1;
            v1 = 6;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
        }
        if (v2 != 4) {
            return;
        }
        local_c9 = 0;
        v3 = ((char *)((void *)a1)) + 112;
        v4 = *(uint32_u *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                v8 = v6->f0x30_32;
                v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                v7 = (void *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
            }
        } else {
            v7 = NULL;
        }
        if (__builtin_expect(!!((uint8_t)sub_14057b590(((struct class_1463708a0 *)(v3)), v7, &local_c9) == 0), 0)) {
            v10 = 4;
        } else {
            v11 = sub_14057e940(a1);
            a1->f0x264_8 = a1->f0x264_8 | (uint8_t)((uint32_t)1 << ((uint8_t)v11 & 0x1f));
            a1->f0x364_32 = a1->f0x364_32 + 1;
            if (local_c9 == 0) {
                a1->f0x269_8 = 0;
            }
            v12 = a1->f0x274_32;
            a1->f0x274_32 = v12 - 1;
            if (__builtin_expect(!!(v12 != 1), 1)) {
                a1->f0x1e_8 = a1->f0x1e_8 | 1;
                return;
            }
            ((struct class_1466c8690 *)((struct class_1466c8690 *)local_c8))->ctor_2(((struct s_1403b4b40_34 *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))));
            if (__builtin_expect(!!((*(uint8_t *)&local_c8[174] & 4) == 0), 0)) {
                sub_140a91860(((struct s_14013ca70_0 *)(local_c8)));
            }
            if ((*(uint8_t *)&local_c8[172] & 4) == 0 && a1->f0x360_32 == a1->f0x364_32) {
                if (*(uint8_t *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 152) == 3) {
                    a1->f0x264_8 = a1->f0x264_8 | 0x80;
                }
            }
            v10 = 6;
        }
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v10);
        return;
    }
    v1 = 0;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

void *sub_14057e310(struct s_14141dce0_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14167a750_1 *v1;
    uint64_t v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint16_t local_230;
    uint8_t local_22e[1];
    uint8_t local_22d;
    uint8_t local_22c[4];
    uint8_t local_228[154];
    uint64_t local_108;
    uint64_t local_100;

    if ((uint8_t)sub_14141dce0(a1, a3) == 0) {
        return (void *)a1;
    }
    v1 = (struct s_14167a750_1 *)a5;
    local_22d = 8;
    sub_14167a750(((struct s_1408fbca0_2 *)(local_228)), v1);
    *(uint16_u *)&local_228[152] = 0;
    local_230 = 0;
    sub_140bbff60(local_22c);
    v2 = sub_140bb0000(a2, a3, a4, a1, ((uint64_t)(local_228)), ((uint64_t)(&local_22d)), ((uint64_t)(&local_230)), ((uint64_t)(local_22c)), ((uint64_t)(local_22e)), 0);
    if (v2 != 0) {
        *(uint16_u *)a6 = local_230;
        a1 = (struct s_14141dce0_0 *)v2;
    }
    v3 = (struct s_1450cb0e0_0 *)local_100;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &local_100);
    }
    local_100 = 0;
    v4 = (struct s_1450cb0e0_0 *)local_108;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_108);
    }
    return (void *)a1;
}

int8_t sub_14057e430(uint32_t a1)
{
    uint32_t v1;
    struct s_14057e430_32 *v2;
    uint64_t v3, v4;
    void *v5;
    uint8_t v6;

    v1 = *(uint32_u *)&g_14a9b3dfc;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_140064f50_34 *)(*(ptr_u *)&g_14a9b3e00));
        if (v2->f0x6c_32 == a1) {
            return 1;
        }
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        v5 = ((char *)((void *)v2)) + 316;
        for (;;) {
            if (v3 == v4) {
                v4 = v1;
                break;
            }
            v4 = v4 + 1;
            if (*(uint32_u *)v5 == a1) break;
            v5 = ((char *)(v5)) + 208;
        }
        v6 = v4 < v1;
    } else {
        v6 = 0;
    }
    return v6;
}

void sub_14057e480(struct class_1466c8640 *a1)
{
    uint64_t v1, v10, v30, v33, v37;
    int32_t v2, v11, v38;
    int32_t v3;
    void *v4, *v5, *v6;
    uint8_t v7, v8, v34;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v36;
    uint16_t v20;
    struct s_14057e480_34 *v31;
    struct s_14057e480_35 *v32;
    float v35;
    struct s_144efb670_1 *v39;
    uint64_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[89];
    uint8_t local_df[8];
    uint8_t local_d7[63];

    if (__builtin_expect(!!(a1->f0x268_8 != 1), 0)) {
        if ((uint8_t)sub_140578850(a1) == 0) {
            a1->f0x267_8 = 1;
            v1 = 6;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
        }
        if (__builtin_expect(!!(a1->f0x26a_8 == 0), 0)) {
            v2 = a1->f0xb8_32;
            if (v2 - 3 > 1) {
                a1->f0x267_8 = 1;
                v1 = 6;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
            }
            if (v2 != 4) {
                return;
            }
            sub_140ab4810(((char *)((void *)a1)) + 192, ((struct s_14031f560_33 *)(local_148)));
            v3 = *(uint32_u *)local_138;
            if (v3 != 1) {
                if (v3 == 0) goto L_b8;
                v4 = *(ptr_u *)&local_148[8];
                v5 = *(ptr_u *)local_148;
                local_150 = (uint64_t)v4;
                v6 = ((char *)(v4)) + 62;
                v7 = 0;
                v8 = 1;
                v9 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                v10 = (uint32_t)v3;
                do {
                    v11 = *(uint32_u *)(((char *)(v6)) - 30);
                    if (v11 == 0) {
                        v12 = *(uint128_t *)(((char *)(v5)) + 48);
                        v13 = *(uint128_t *)(((char *)(v5)) + 96);
                        v14 = *(uint32_u *)(((char *)(v6)) - 14);
                        v15 = *(uint128_t *)(((char *)(v5)) + 64);
                        v16 = *(uint32_u *)(((char *)(v6)) - 6);
                        v17 = *(uint128_t *)(((char *)(v5)) + 80);
                        v18 = *(uint32_u *)(((char *)(v6)) - 10);
                        v19 = v_fcmp_uge32x4(v9, 0) & u128(0x8000000080000000, 0x8000000080000000);
                        v20 = *(uint16_u *)(((char *)(v6)) - 2);
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)v6,   &v21);
                        v22 = *(uint32_u *)(((char *)(v6)) - 18);
                        v23 = (uint32_t)v21;
                        __unknown("unlifted vcvtph2ps",   v20,   &v24);
                        v25 = (uint32_t)v24;
                        v26 = v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v13))), v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13)))));
                        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        if (v19 != 0) {
                            if ((v_fcmp_ugt32x4(v9, v29) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v29 = v9;
                            }
                        }
                        v9 = v29;
                    } else {
                        v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
                        if (*(uint16_u *)(v30 + 8) == (uint16_t)(v11 >> 16)) {
                            v31 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v30));
                            if (v31 != NULL) {
                                v32 = (struct s_14057e480_35 *)v31->f0x48_64;
                                if (((v32 == NULL) | ((v31->f0x154_8 & 1) == 0)) == 0) {
                                    v33 = sub_14057e960(v32);
                                    v34 = v32->f0x30_8;
                                    if ((uint8_t)v33 == 0) {
                                        v8 = 0;
                                    } else {
                                        v8 = (v34 != 2) & v8;
                                    }
                                    if (v34 == 4) {
                                        if (sub_144eaa5a0(v32->f0x9c_32) != 0) goto continue_b26;
                                    }
                                }
                            }
                        }
                        if (*(float_u *)&g_14a02d098 >= (*(float_u *)&g_14a02d08c - *(float_u *)&g_1492505a8) * f32_min_x86(*(float_u *)(((char *)(v6)) - 10), *(float_u *)(((char *)(v6)) - 6))) {
                            v7 = v7 | (0.1f >= f32_min_x86(*(float_u *)(((char *)(v6)) - 18), *(float_u *)(((char *)(v6)) - 14)) * *(float_u *)&g_14a02d090);
                        }
                    }
                continue_b26:
                    v6 = ((char *)(v6)) + 64;
                    v10 = v10 - 1;
                } while (v10 != 0);
                v35 = *(float_u *)&g_14a02d09c;
                if (*(uint8_t *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 152) == 2) {
                    v35 = *(float_u *)&g_14a02d0a0;
                }
                if (v3 >= 1 && *(uint32_u *)(local_150 + ((uint64_t)(uint32_t)(v3 - 1) << 6) + 32) == 0) {
                    v35 = *(float_u *)&g_14a02d0a4;
                }
                v36 = (uint128_t)as_u32(v35 * v35);
                if (((((v_fcmp_uge32x4(v9, v_shuffle32x4(v36, v36, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | v7) & 1) == 0) goto L_b8;
            } else {
                if (*(uint32_u *)(*(uint64_u *)&local_148[8] + 32) == 0) goto L_b8;
                v8 = 1;
            }
            v37 = sub_14057e940(a1);
            a1->f0x264_8 = a1->f0x264_8 | (uint8_t)((uint32_t)1 << ((uint8_t)v37 & 0x1f));
            a1->f0x364_32 = a1->f0x364_32 + 1;
            if ((v8 & 1) == 0) {
                a1->f0x269_8 = 0;
            }
        }
    L_b8:
        v38 = a1->f0x274_32;
        a1->f0x274_32 = v38 - 1;
        if (v38 != 1) {
            v1 = 3;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
        }
        v39 = (struct s_144efb670_1 *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
        *(ptr_u *)local_148 = (void *)&g_1466c8688;
        *(uint32_u *)&local_148[8] = 0;
        *(uint8_t *)&local_148[12] = 0;
        sub_144ff6bf0(((struct s_1400854e0_0 *)(local_138)));
        sub_144ff6990(((struct class_1466c8690 *)(local_148)), v39);
        *(ptr_u *)local_148 = (void *)&g_1466c8690;
        *(uint128_t *)&local_138[64] = 0;
        *(uint128_u *)&local_138[73] = 0;
        sub_144f00f10(((struct s_1401f5f50_1 *)(local_df)));
        sub_144f00f10(((struct s_1401f5f50_1 *)(local_d7)));
        *(uint8_t *)&local_d7[59] = 0;
        *(uint16_u *)&local_d7[61] = 0;
        sub_140a91860(((struct s_14013ca70_0 *)(local_148)));
        if ((*(uint8_t *)&local_d7[59] & 4) == 0 && a1->f0x360_32 == a1->f0x364_32) {
            if (*(uint8_t *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 152) == 3) {
                a1->f0x264_8 = a1->f0x264_8 | 0x80;
            }
        }
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 6);
        return;
    }
    v1 = 0;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

int32_t sub_14057e940(struct class_1466c8640 *a1)
{
    return (uint32_t)(*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(a1->f0x274_32 - 1) << 6) + 640) == 2) + 5;
}

int32_t sub_14057e960(struct s_14057e960_0 *a1)
{
    struct s_14057e960_32 *v1, *v9;
    bool v2, v3;
    uint8_t v4, v8, v10;
    uint64_t v5;
    uint32_t v6, v7, v13;
    uint128_t v11, v15;
    float v12;
    void *v14;
    uint64_t local_80;
    uint8_t local_78[24];

    v1 = (struct s_14057e960_32 *)a1->f0x20_64;
    v2 = ((a1->f0x31_8 & 0x41) | (a1->f0x36_8 & 6)) != 0;
    v3 = v1 == NULL;
    if (__builtin_expect(!!(v3), 1)) {
        v4 = 1;
    } else {
        v4 = (v1->f0x53_8 & 8) == 0;
    }
    v5 = sub_14057eaf0(a1->f0x9c_32);
    v6 = a1->f0xb0_32;
    v7 = (v6 & 0x20) >> 5;
    if (v7 != 0 || v3) {
        v8 = v7;
    } else {
        v8 = (v1->f0x53_8 & 0x10) >> 4;
    }
    if (__builtin_expect(!!(((uint8_t)v6 & 0x10) == 0), 0)) {
        v9 = v1;
        v10 = 0;
    } else {
        v9 = (struct s_14057e960_32 *)sub_144e258f0(a1);
        if (v9 == NULL) {
            v9 = v1;
            v10 = 0;
        } else {
            v11 = *(uint128_u *)&g_14ab440c8;
            v12 = *(float_u *)(v9->f0x1a8_64 + 188);
            *(uint64_u *)&local_78[16] = *(uint64_u *)&g_14ab440d8;
            *(uint128_t *)local_78 = v11;
            sub_144e43930(v9, ((struct s_14016a100_0 *)(&local_80)));
            if ((uint8_t)sub_140441670(v9, local_80, ((struct s_140004330_32 *)(local_78))) != 0) {
                v10 = 0;
            } else if (!(v12 >= 0.0f)) {
                v10 = 1;
            } else {
                v10 = !(*(float_u *)&g_14925066c > v12);
            }
        }
    }
    v13 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    if (a1->f0x30_8 != 4) {
        return v13;
    }
    if (__builtin_expect(!!(sub_144eaa5a0(a1->f0x9c_32) == 0), 1)) {
        if (v2 || (((uint8_t)v5 | ~(v4 | v8) | ((a1->f0xc2_16 == 12) | (a1->f0xc0_16 == 12) | v10)) & 1) != 0) {
            return v13;
        }
        v14 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(a1->f0x20_64)), ((struct s_14002cd70_0 *)(a1->f0x38_64)));
        v15 = VCALL(v14, 6)(v14);
        if (!(*(float_u *)&g_149250698 > as_f32((uint32_t)v15))) {
            return v13;
        }
    }
    return 0;
}

int32_t sub_14057eaf0(uint32_t a1)
{
    uint64_t rsi;
    struct s_14057eaf0_32 *v1;
    struct s_14057eaf0_33 *v2;
    uint32_t v3;
    struct s_14057eaf0_34 *v4;

    v1 = (struct s_14057eaf0_32 *)sub_1450ed6c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_14057eaf0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((v2->f0x36_8 & 6) != 0 || (v2->f0x31_8 & 0x41) != 0) {
        return v3;
    }
    if (v2->f0x30_8 == 2) {
        v4 = (struct s_14057eaf0_34 *)sub_144ff6d00(v2->f0x9c_32);
        if (v4 != NULL && v4->f0x18_32 != -1) {
            return v3;
        }
    }
    return 0;
}

void sub_14057eb50(struct s_14509a8f0_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_14509a8f0(a1, (uint32_t)a2, (uint32_t)(a2 + 1), a3, 0);
    return;
}

int32_t sub_14057eb70(struct s_14057eb70_0 *a1, int32_t a2, void *a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t r13;
    uint128_t xmm10;
    void *v1, *v3, *v4, *v21, *v29, *v57, *v66, *v67, *v71, *v75, *v108, *v109, *v111, *v116, *v117, *v119,
        *v135, *v160, *v181, *v192, *v195, *v210, *v230, *v232, *v233, *v236, *v241, *v253, *v300, *v308,
        *v330, *v331, *v332, *v333, *v337, *v344, *v347, *v349, *v350, *v351, *v354, *v379, *v381, *v383,
        *v387, *v428, *v429;
    uint64_t v2, v5, v6, v7, v14, v15, v28, v30, v33, v45, v51, v54, v55, v56, v58, v60, v78, v82, v90,
        v103, v104, v106, v115, v123, v126, v128, v133, v134, v137, v140, v145, v146, v156, v159, v164,
        v182, v183, v193, v196, v197, v204, v213, v224, v229, v231, v234, v237, v240, v242, v243, v245,
        v251, v254, v256, v259, v266, v270, v272, v273, v275, v276, v280, v281, v282, v284, v285, v286,
        v287, v290, v291, v293, v294, v296, v298, v302, v306, v311, v312, v334, v335, v336, v338, v339,
        v341, v343, v366, v373, v385, v386, v388, v389, v395, v396, v397, v400, v402, v403, v404, v405,
        v408, v410, v422, v423;
    struct s_14057eb70_34 *v8;
    struct s_14057eb70_33 *v9;
    int16_t v10, v19, v62, v69, v189, v199, v206, v247, v319, v399, v411, v421, v430;
    uint32_t v11, v20, v22, v23, v27, v38, v43, v46, v47, v48, v49, v52, v59, v63, v68, v70, v72, v73,
        v74, v77, v79, v80, v81, v84, v86, v110, v114, v118, v121, v122, v125, v127, v136, v138, v143,
        v148, v149, v150, v151, v153, v154, v155, v158, v161, v162, v163, v167, v169, v170, v175, v177,
        v180, v184, v185, v186, v187, v190, v194, v200, v203, v207, v211, v214, v223, v225, v226, v227,
        v228, v239, v244, v252, v257, v258, v261, v262, v263, v264, v265, v268, v269, v271, v279, v283,
        v289, v292, v299, v301, v307, v309, v313, v315, v320, v324, v326, v342, v345, v346, v352, v353,
        v355, v360, v361, v362, v363, v365, v372, v375, v376, v380, v390, v392, v398, v406, v420, v425,
        v427;
    uint8_t v12, v25, v35, v37, v39, v64, v65, v85, v91, v92, v93, v107, v113, v129, v141, v171, v174,
        v176, v178, v188, v191, v202, v208, v209, v212, v215, v219, v221, v248, v310, v321, v323, v325,
        v327, v328, v374, v401, v407, v409, v412;
    bool v13, v31, v32, v201, v216, v217, v249, v322, v391;
    struct s_14057eb70_36 *v16;
    struct s_14057eb70_37 *v17;
    struct s_14057eb70_35 *v18;
    float v24, v41, v53, v101, v102, v105, v124, v132, v144, v166, v173, v179, v274, v277, v278, v303,
        v305;
    struct s_14057eb70_38 *v26;
    int8_t v34;
    struct s_140581360_0 *v36;
    uint128_t v40, v42, v50, v76, v94, v95, v96, v97, v98, v99, v100, v131, v152, v157, v172, v348, v356,
        v357, v358, v367, v368, v369, v370, v371, v413, v414, v415, v416, v417, v418, v419;
    struct s_14085fbc0_1 *v44;
    struct s_14057eb70_40 *v61;
    struct s_14057eb70_55 *v83;
    struct s_14057eb70_42 *v87;
    struct s_144eb5460_1 *v88;
    struct s_144eb5460_2 *v89;
    struct s_14085fbc0_3 *v112;
    struct s_14085fbc0_3 *v120;
    int32_t v130, v139, v142, v267, v288, v295, v297, v304, v314, v329, v377, v424, v426;
    struct s_14057eb70_45 *v147;
    struct s_14057eb70_47 *v165;
    struct s_14057eb70_46 *v168;
    struct s_14057eb70_56 *v198;
    struct s_14057eb70_57 *v205;
    struct s_14057eb70_58 *v218;
    struct s_14057eb70_59 *v220;
    struct s_144eb6c10_0 *v222;
    struct s_143124340_1 *v235;
    struct s_14057eb70_75 *v238;
    struct s_14057eb70_52 *v246;
    struct s_14057eb70_53 *v250;
    struct s_140581340_1 *v255;
    struct s_144eb6c10_0 *v260;
    struct s_14057eb70_49 *v316;
    struct s_14057eb70_51 *v317;
    struct s_14057eb70_50 *v318;
    struct s_14057eb70_61 *v340;
    struct s_14057eb70_63 *v359;
    struct s_14057eb70_64 *v364;
    struct s_14057eb70_65 *v378;
    struct s_14057eb70_67 *v382;
    struct s_14057eb70_68 *v384;
    struct s_14057eb70_70 *v393;
    struct s_14057eb70_71 *v394;
    uint8_t local_658[220];
    uint8_t local_57a[90];
    uint64_t local_520;
    uint8_t local_518[64];
    uint8_t local_4d8[16];
    uint8_t local_448[64];
    uint8_t local_378[12];
    uint64_t local_2b0;
    uint8_t local_268[16];
    uint8_t local_258[336];
    uint8_t local_108[64];

    v1 = (void *)a7;
    *(uint16_u *)local_57a = 0xffff;
    if ((uint8_t)sub_1405813a0(a1, (uint32_t)a2, local_57a, v1) == 0) {
        *(ptr_u *)&local_658[176] = a3;
        v2 = a2;
        v3 = *(ptr_u *)&g_14a9e88c0;
        v4 = ((char *)((void *)a1)) + (v2 << 3);
        v5 = *(uint32_u *)(((char *)(v4)) + 200);
        *(uint64_u *)&local_658[208] = *(uint32_u *)(((char *)(v4)) + 192);
        *(uint64_u *)&local_658[128] = v5;
        v6 = v5 & 0xffff;
        if (__builtin_expect(!!(v6 == 0xffff), 1)) {
            v7 = (uint64_t)local_57a;
            v8 = NULL;
        } else if ((uint32_t)v6 > 4799) {
            v7 = (uint64_t)local_57a;
            v8 = NULL;
        } else {
            v9 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v6 << 3) + 3120)));
            if (v9 == NULL) {
                v7 = (uint64_t)local_57a;
                v8 = NULL;
            } else {
                v10 = v9->f0x8_16;
                v11 = (uint32_t)*(uint64_u *)&local_658[128] >> 16;
                v12 = v10 != 0;
                v13 = v9->f0x48_16 != 0;
                if (__builtin_expect(!!(v11 >= v10), 1)) {
                    v7 = v11;
                    v8 = NULL;
                } else if ((v12 | v13) == 0) {
                    v7 = v11;
                    v8 = NULL;
                } else {
                    v7 = v11;
                    v8 = (struct s_14057eb70_34 *)((uint64_t)v11 * 52 + v9->f0x0_64);
                }
            }
        }
        v14 = *(uint64_u *)&local_658[208];
        *(uint32_u *)&local_658[116] = (v7 & 0xffffffffffffff00) | 1;
        v15 = v14 & 0xffff;
        if (v15 == 0xffff) {
            v16 = NULL;
            v17 = NULL;
        } else if ((uint32_t)v15 > 4799) {
            v16 = NULL;
            v17 = NULL;
        } else {
            v18 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v15 << 3) + 3120)));
            if (v18 == NULL) {
                v16 = NULL;
                v17 = NULL;
            } else {
                v19 = v18->f0x8_16;
                if (((v18->f0x48_16 != 0) | (v19 != 0)) != 1) {
                    v16 = NULL;
                    v17 = NULL;
                } else {
                    v20 = (uint32_t)*(uint64_u *)&local_658[208] >> 16;
                    if (v20 >= v19) {
                        v16 = NULL;
                        v17 = NULL;
                    } else {
                        v21 = (void *)v18->f0x0_64;
                        if (v21 == NULL) {
                            v16 = NULL;
                            v17 = NULL;
                        } else {
                            v16 = ((struct s_14006a390_1 *)(((char *)(v21)) + (uint64_t)v20 * 52));
                            v17 = (struct s_14057eb70_37 *)sub_144eb5520(v3, v16, v8);
                            *(uint32_u *)&local_658[116] = 0;
                        }
                    }
                }
            }
        }
        v22 = v8->f0xc_32;
        *(uint32_u *)&local_658[172] = v22;
        if ((int16_t)v22 < 0) {
            v23 = (r13 & 0xffffffffffffff00) | (v16->f0xe_8 & 1);
        } else {
            v23 = 0;
        }
        *(ptr_u *)&local_57a[74] = v17;
        if (v17 == NULL) {
            *(uint32_u *)&local_658[196] = 1;
        } else {
            *(uint32_u *)&local_658[196] = v17->f0x1b_8;
        }
        v24 = a1->f0x288_f32;
        v25 = v8->f0x2c_8;
        v26 = (struct s_14057eb70_38 *)sub_1450fb340(a1->f0x29c_32);
        v27 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        *(uint64_u *)&local_57a[66] = v6;
        *(uint32_u *)&local_57a[22] = v27;
        if (v26 != NULL && v26->f0x30_8 == 2) {
            v28 = sub_144e24670(v26->f0x9c_32);
            if (v28 != 0) {
                v29 = (void *)(v28 + 4720);
                *(ptr_u *)&local_57a[2] = v29;
                v30 = sub_140581340(((struct s_140005030_32 *)(v29)), v8);
                *(uint32_u *)&local_57a[22] = 0;
                *(uint32_u *)&local_658[80] = (v30 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v30 != -1);
                goto L_14057ee4d;
            }
        }
        *(uint64_u *)&local_57a[2] = 0;
        *(uint32_u *)&local_658[80] = 0;
    L_14057ee4d:
        v31 = !f32_unordered(v24, 0.0f);
        v32 = !f32_lessgreater(v24, 0.0f);
        if (a4 != 0) {
            *(uint64_u *)&local_57a[10] = 1;
            v33 = __clobbered_rdx;
        } else {
            v33 = *(uint8_t *)&local_658[80] == 0 ? (uint32_t)(((uint64_t)((a1->f0x261_8 & 2) == 0) << 1) + 5) : 7;
            *(uint64_u *)&local_57a[10] = v33;
        }
        *(ptr_u *)&local_658[144] = ((char *)((void *)a1)) + 208;
        if ((uint32_t)*(uint64_u *)&local_658[128] == a1->f0x280_32) {
            v34 = a1->f0x2a1_8;
            *(uint32_u *)&local_658[120] = v34;
            if (v34 >= 1 && *(uint32_u *)&local_658[196] > *(uint32_u *)&local_658[120]) {
                v35 = 1;
                v36 = ((struct s_140581360_0 *)(*(ptr_u *)&local_658[144]));
                goto L_b29;
            }
        }
        if (*(uint16_u *)&local_658[208] == 0xffff) {
            v36 = ((struct s_140581360_0 *)(*(ptr_u *)&local_658[144]));
            *(uint32_u *)&local_658[120] = 0;
            v35 = 0;
        } else {
            v36 = ((struct s_140581360_0 *)(*(ptr_u *)&local_658[144]));
            *(uint32_u *)&local_658[120] = (v33 & 0xffffffffffffff00) | *(uint8_t *)(((char *)((void *)v36)) + ((v2 - 2) << 3) + 6);
            v35 = 0;
        }
    L_b29:
        v37 = v32 & v31;
        v38 = *(uint32_u *)&local_658[80];
        *(uint8_t *)&local_658[100] = 1;
        v39 = a1->f0x261_8 & 0x10;
        *(uint32_u *)&local_658[80] = ((uint64_t)v38 & 0xffffffffffffff00) | ((uint8_t)v38 | (uint8_t)v23);
        if (v39 == 0) {
            if (((v8->f0x30_32 & 0x80000) | (v8->f0x10_32 & 0x100)) == 0) {
                if ((v35 | (((v16->f0x30_32 & 0x80000) | (v16->f0x10_32 & 0x100)) != 0)) == 0) {
                    __unknown("unlifted vcvtph2ps",   v8->f0x24_32,   &v40);
                    v41 = f32_min_x86(as_f32((uint32_t)v40), 60.0f);
                    ((void (*)(FD_ANYARGS))sub_140581360)(v36,   &v42);
                    *(uint8_t *)&local_658[100] = 3.0f >= as_f32((uint32_t)v42) / v41;
                }
            }
        }
        v43 = *(uint32_u *)&local_658[80];
        *(uint32_u *)&local_658[172] = *(uint32_u *)&local_658[172] & 0x80000010;
        *(uint32_u *)&local_57a[62] = v23;
        *(uint32_u *)&local_658[216] = a4;
        *(ptr_u *)&local_658[184] = v16;
        *(ptr_u *)&local_658[104] = a1;
        *(ptr_u *)&local_658[72] = v8;
        *(uint64_u *)&local_658[88] = v25;
        *(uint32_u *)&local_658[80] = ((uint64_t)v43 & 0xffffffffffffff00) | ((uint8_t)v43 | v37);
        if (__builtin_expect(!!(v25 == 0), 0)) {
            v44 = ((struct s_14064a150_45 *)(*(ptr_u *)&local_658[184]));
            *(uint32_u *)&local_658[112] = 0xffffffff;
            *(uint32_u *)&local_658[140] = 0;
            v45 = v25;
        } else {
            v46 = *(uint64_u *)&local_658[128];
            *(uint32_u *)&local_658[112] = 0xffffffff;
            *(uint32_u *)&local_658[140] = 0;
            *(uint64_u *)&local_658[200] = 0;
            v47 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
            v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
            v49 = (v48 >> 16) ^ v48;
            *(uint32_u *)&local_658[160] = v49 >> 7;
            v50 = (uint8_t)v49 & 0x7f;
            v51 = 0;
            v52 = 0xffffffff;
            v53 = -1.0f;
            v45 = v25;
            do {
                v54 = (uint64_t)local_658 + (v51 << 2);
                v55 = v54 + 320;
                *(uint32_u *)v55 = 16;
                v56 = (uint64_t)local_658 + v51;
                *(uint8_t *)(v56 + 248) = 0;
                v57 = *(ptr_u *)&g_14a9e88c0;
                *(uint32_u *)(v54 + 1104) = 0x3f800000;
                *(uint32_u *)(v54 + 1296) = 0x3f800000;
                v58 = *(uint64_u *)(*(uint64_u *)(((char *)(v57)) + ((uint64_t)v8->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v8->f0x26_16 + (uint32_t)v51) << 5);
                v59 = *(uint32_u *)(v58 + 4);
                v60 = (uint64_t)v59 & 0xffff;
                if (v60 != 0xffff && (uint32_t)v60 <= 4799) {
                    v61 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v57)) + (v60 << 3) + 3120)));
                    if (v61 != NULL) {
                        v62 = v61->f0x8_16;
                        v63 = v59 >> 16;
                        v64 = v62 != 0;
                        v65 = v61->f0x48_16 != 0;
                        if (v63 < v62) {
                            if ((v64 | v65) != 0 && *(uint32_u *)&local_658[208] != v59) {
                                v66 = (void *)v61->f0x0_64;
                                if (v66 != NULL) {
                                    v67 = ((char *)(v66)) + (uint64_t)v63 * 52;
                                    v68 = a1->f0x260_64;
                                    if (((uint8_t)v68 & 1) == 0) {
                                        if ((*(uint8_t *)(*(uint64_u *)&local_658[72] + 12) & 8) == 0 && (*(uint8_t *)(((char *)(v67)) + 12) & 8) != 0) goto L_b74;
                                    }
                                    v69 = *(uint32_u *)(v58 + 20);
                                    if (((uint8_t)v69 & 4) == 0 || ((uint8_t)v68 & 0x10) != 0) {
                                        if (!((v68 >> 27) & 1)) {
                                            if ((*(uint8_t *)(*(uint64_u *)&local_658[72] + 15) & 4) == 0 && (*(uint8_t *)(((char *)(v67)) + 15) & 4) != 0) goto L_b74;
                                        }
                                        if ((v68 >> 13) & 1) {
                                            if (*(uint8_t *)(*(uint64_u *)&local_658[184] + 43) != 12) {
                                                if (*(int8_t *)(*(uint64_u *)&local_658[184] + 14) > -1) goto L_b48;
                                            }
                                            if (*(uint8_t *)(((char *)(v67)) + 43) != 12) {
                                                if (*(int8_t *)(((char *)(v67)) + 14) > -1) goto L_b74;
                                            }
                                        }
                                    L_b48:
                                        if (__builtin_expect(!!((v68 >> 20) & 1), 0)) {
                                            if ((*(uint8_t *)(*(uint64_u *)&local_658[72] + 13) & 2) == 0 && (*(uint8_t *)(((char *)(v67)) + 13) & 2) != 0) goto L_b74;
                                        }
                                        if ((v68 >> 28) & 1) {
                                            if ((*(uint8_t *)(*(uint64_u *)&local_658[72] + 16) & 2) == 0 && (*(uint8_t *)(((char *)(v67)) + 16) & 2) != 0) goto L_b74;
                                        }
                                        if (*(uint32_u *)&local_658[216] == 0 || *(uint8_t *)(v58 + 27) != 0 || *(uint8_t *)(v58 + 26) != 1) {
                                            if (!((v68 >> 19) & 1) || !((v69 >> 8) & 1)) {
                                                if (__builtin_expect(!!(*(uint32_u *)&local_658[172] == 16), 1)) {
                                                    v70 = *(uint32_u *)&g_14a1e78d0;
                                                    if (v70 != 0) {
                                                        v71 = *(ptr_u *)&g_14a1e78d8;
                                                        v72 = v70 - 1;
                                                        v73 = *(uint32_u *)&local_658[160];
                                                        for (;;) {
                                                            v74 = v73 & v72;
                                                            v75 = ((char *)(v71)) + (uint64_t)v74 * 1552;
                                                            v76 = *(uint128_t *)v75;
                                                            v77 = movemask8x16(v_eq8x16(v76, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (__builtin_expect(!!(v77 != 0), 0)) {
                                                                v78 = (uint64_t)v75 + 16;
                                                                v79 = (uint16_t)v77;
                                                                do {
                                                                    v52 = v52;
                                                                    v80 = ctz32(v79);
                                                                    if (*(uint32_u *)(v78 + v80 * 96) != (uint32_t)*(uint64_u *)&local_658[128]) goto continue_14057f1c7;
                                                                    v81 = (v74 << 4) | v80;
                                                                    v82 = v81 != -1 ? (v80 & 0xf) * 96 + ((uint64_t)v71 + (uint64_t)(v81 >> 4) * 1552) + 16 : 0;
                                                                    if (v81 == -1) goto break_b60;
                                                                    if (*(uint8_t *)&local_658[100] != 0) {
                                                                        *(uint64_u *)&local_658[200] = sub_1453bc390(*(uint32_u *)(v82 + 20), ((struct s_14530aac0_1 *)(*(uint64_u *)(v82 + 24))), *(uint64_u *)&local_658[208], (uint32_t)*(int8_t *)&local_658[120]);
                                                                    }
                                                                    if (*(uint64_u *)&local_658[200] != 0) {
                                                                        v83 = ((struct s_14004cb50_0 *)(*(ptr_u *)&local_658[200]));
                                                                        if ((uint8_t)sub_140a8d850(v83->f0xc_32, ((void *)(v83->f0x10_64)), v59) == 0) {
                                                                            v45 = *(uint64_u *)&local_658[88];
                                                                            v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                                                                            a1 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_658[104]));
                                                                            goto continue_b75;
                                                                        }
                                                                    }
                                                                    if ((uint8_t)sub_14530aaa0(*(uint32_u *)(v82 + 20), ((struct s_14530aac0_1 *)(*(uint64_u *)(v82 + 24))), *(uint64_u *)&local_658[208], v59) != 0) goto break_b60;
                                                                    v45 = *(uint64_u *)&local_658[88];
                                                                    a1 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_658[104]));
                                                                    goto L_b74;
                                                                continue_14057f1c7:
                                                                    v84 = (v79 - 1) & v79;
                                                                    v79 = v84;
                                                                } while (v79 != 0);
                                                            }
                                                            if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) break;
                                                            v73 = v74 + 1;
                                                        }
                                                    }
                                                }
                                            break_b60:
                                                v85 = *(uint8_t *)&local_658[116];
                                                *(uint64_u *)&local_658[152] = v58;
                                                if (__builtin_expect(!!(v85 != 0), 1)) {
                                                    *(uint32_u *)v55 = 1;
                                                    *(uint8_t *)(v56 + 264) = 0;
                                                    *(uint32_u *)(v54 + 1040) = 0;
                                                    *(uint32_u *)(v54 + 1232) = 0;
                                                    v86 = 1;
                                                    v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                                                    v87 = ((struct s_14006a390_32 *)(*(ptr_u *)&local_658[152]));
                                                    v45 = *(uint64_u *)&local_658[88];
                                                    a1 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_658[104]));
                                                } else {
                                                    v88 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[184]));
                                                    v89 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                                                    sub_144eb5a10(v57, local_268, v88, v89);
                                                    sub_144eb5a60(((void *)(*(uint64_u *)&g_14a9e88c0)), local_258, v89, ((struct s_14006a390_1 *)(v67)));
                                                    *(uint128_t *)local_448 = v_eq32x4(xmm10, xmm10);
                                                    *(uint64_u *)&local_448[16] = 0;
                                                    *(uint32_u *)&local_448[24] = 0x3f1eb852;
                                                    *(uint64_u *)&local_448[56] = 0;
                                                    *(uint64_u *)&local_448[32] = v56 + 264;
                                                    *(uint64_u *)&local_448[40] = v54 + 1040;
                                                    *(uint64_u *)&local_448[48] = v54 + 1232;
                                                    v90 = sub_144eb5bb0(((struct s_140b1cbd0_32 *)(local_268)), ((struct s_140014c20_0 *)(local_258)), ((struct s_144eb5bb0_2 *)(local_448)));
                                                    v91 = *(uint8_t *)&local_658[80];
                                                    v86 = v90;
                                                    *(uint32_u *)v55 = v90;
                                                    if (v91 == 0) {
                                                        v92 = *(uint32_u *)&local_658[120];
                                                        v93 = (uint8_t)sub_144eb5460(((void *)(*(uint64_u *)&g_14a9e88c0)), v88, v89, ((struct s_14006a390_1 *)(v67)), v92, 1);
                                                        sub_140581570(*(uint64_u *)&local_658[208], *(uint64_u *)&local_658[128], v59, ((void *)(v54 + 808)), v92, v93);
                                                    }
                                                    if (a5 != 0) {
                                                        v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                                                        v45 = *(uint64_u *)&local_658[88];
                                                        a1 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_658[104]));
                                                        v87 = ((struct s_14006a390_32 *)(*(ptr_u *)&local_658[152]));
                                                        if ((*(uint32_u *)&local_57a[10] & (uint32_t)v90) != 0 && v87->f0x1b_8 != 0) {
                                                            v94 = v_shuffle32x4(v_fsub32x4(*(uint128_u *)v67, *(uint128_u *)v8), 0, 0, 1, 6, 3);
                                                            v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                                                            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                                                            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                                                            v98 = rsqrtps(v97);
                                                            v99 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v97) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v94), *(uint128_u *)a6), 0, 0, 1, 2, 7);
                                                            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                                                            v101 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)));
                                                            *(uint32_u *)&local_658[112] = v101 > v53 ? (uint32_t)v51 : *(uint32_u *)&local_658[112];
                                                            v53 = f32_max_x86(v101, v53);
                                                        }
                                                    } else {
                                                        v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                                                        v87 = ((struct s_14006a390_32 *)(*(ptr_u *)&local_658[152]));
                                                        v45 = *(uint64_u *)&local_658[88];
                                                        a1 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_658[104]));
                                                    }
                                                }
                                                *(uint32_u *)(v54 + 1360) = v86;
                                                if ((v8->f0xc_8 & 4) != 0 || v86 != 1 || v87->f0x1b_8 == 0) goto continue_b75;
                                                if (__builtin_expect(!!((int32_t)v52 > -1), 0)) {
                                                    v102 = *(float_u *)(v54 + 1040);
                                                    v103 = v52;
                                                    v104 = (uint64_t)local_658 + (v103 << 2);
                                                    v105 = *(float_u *)(v104 + 1040);
                                                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v105) ^ u128(0x8000000080000000, 0x8000000080000000))), v105) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v102) ^ u128(0x8000000080000000, 0x8000000080000000))), v102))) {
                                                        if (v102 > 0.0f) {
                                                            *(uint32_u *)v55 = 4;
                                                        } else {
                                                            *(uint32_u *)v55 = 2;
                                                        }
                                                        *(uint32_u *)&local_658[140] = (v103 & 0xffffffffffffff00) | 1;
                                                        goto continue_b75;
                                                    }
                                                    if (v105 > 0.0f) {
                                                        *(uint32_u *)(v104 + 320) = 4;
                                                    } else {
                                                        *(uint32_u *)(v104 + 320) = 2;
                                                    }
                                                    *(uint32_u *)&local_658[140] = (v103 & 0xffffffffffffff00) | 1;
                                                }
                                                v52 = v51;
                                                goto continue_b75;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b74:
                v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
            continue_b75:
                v51 = v51 + 1;
            } while (v51 != v45);
            v44 = ((struct s_14064a150_45 *)(*(ptr_u *)&local_658[184]));
            v106 = 0;
            v107 = 0;
            do {
                if (*(uint32_u *)(local_658 + (v106 << 2) + 320) == 16) goto continue_b85;
                v108 = *(ptr_u *)&g_14a9e88c0;
                v109 = (void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v108)) + ((uint64_t)v8->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v8->f0x26_16 + (uint32_t)v106) << 5));
                v110 = *(uint32_u *)(((char *)(v109)) + 4);
                v111 = *(ptr_u *)(((char *)(v108)) + ((uint64_t)(uint16_t)v110 << 3) + 3120);
                if (v111 == NULL) {
                    v112 = NULL;
                } else {
                    v112 = (struct s_14085fbc0_3 *)((uint64_t)(v110 >> 16) * 52 + *(uint64_u *)v111);
                }
                v113 = (uint8_t)sub_14085fbc0(a1, v44, v8, v112, ((uint64_t)(v109)), 0);
                *(uint8_t *)(local_658 + v106 + 248) = v113;
                v107 = v107 | v113;
            continue_b85:
                v106 = v106 + 1;
            } while (v45 != v106);
            if ((v107 & 1) != 0) goto L_b87;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v114 = a1->f0x27c_32;
        a1->f0x27c_32 = v114 | 4;
        if (__builtin_expect(!!(v45 == 0), 1)) {
            a1->f0x27c_32 = v114;
        } else {
            v115 = 0;
            do {
                if (*(uint32_u *)(local_658 + (v115 << 2) + 320) == 16) goto continue_b393;
                v116 = *(ptr_u *)&g_14a9e88c0;
                v117 = (void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v116)) + ((uint64_t)v8->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v8->f0x26_16 + (uint32_t)v115) << 5));
                v118 = *(uint32_u *)(((char *)(v117)) + 4);
                v119 = *(ptr_u *)(((char *)(v116)) + ((uint64_t)(uint16_t)v118 << 3) + 3120);
                if (v119 == NULL) {
                    v120 = NULL;
                } else {
                    v120 = (struct s_14085fbc0_3 *)((uint64_t)(v118 >> 16) * 52 + *(uint64_u *)v119);
                }
                *(uint8_t *)(local_658 + v115 + 248) = (uint8_t)sub_14085fbc0(a1, v44, v8, v120, ((uint64_t)(v117)), 0);
            continue_b393:
                v115 = v115 + 1;
            } while (v45 != v115);
            a1->f0x27c_32 = v114;
        }
    L_b87:
        if (__builtin_expect(!!(v45 == 0), 0)) {
            *(uint32_u *)&local_658[152] = 0;
            v121 = 0;
            v122 = 0;
        } else {
            v123 = *(uint64_u *)&g_14a9e88c0;
            v124 = a1->f0x288_f32;
            v125 = a1->f0x260_64;
            v126 = *(uint64_u *)&g_14a1e78d8;
            v127 = *(uint8_t *)&local_658[80];
            *(uint32_u *)&local_658[152] = 0;
            *(uint64_u *)&local_57a[82] = v123;
            v128 = *(uint32_u *)&g_14a1e78d0;
            *(uint64_u *)&local_658[200] = v126;
            *(uint64_u *)&local_658[160] = v128;
            v44 = NULL;
            v121 = 0;
            v129 = 0;
            v130 = 0;
            v131 = 0x7f7fffff;
            v132 = 0.0f;
            do {
                v133 = (uint64_t)local_658 + (uint64_t)v44;
                if (*(uint8_t *)(v133 + 248) != 1) goto continue_b90;
                v134 = v8->f0x14_16;
                v135 = *(ptr_u *)&local_57a[82];
                v136 = (int16_t)v8->f0x26_16;
                *(uint32_u *)&local_658[116] = v121;
                v137 = *(uint64_u *)(*(uint64_u *)(((char *)(v135)) + (v134 << 3) + 3120) + 16) + ((uint64_t)(v136 + (uint32_t)(uint64_t)v44) << 5);
                v138 = *(uint32_u *)(v137 + 4);
                v139 = *(uint8_t *)(v137 + 27);
                v140 = *(uint64_u *)*(uint64_u *)(((char *)(v135)) + ((uint64_t)(uint16_t)v138 << 3) + 3120) + (uint64_t)(v138 >> 16) * 52;
                v141 = *(uint8_t *)(v140 + 45);
                v142 = v139 * (uint32_t)v141;
                v143 = *(uint32_u *)(g_14a15e260 + ((uint64_t)v141 << 2));
                v144 = (float)v142;
                v145 = (uint64_t)local_658 + ((uint64_t)v44 << 2);
                v146 = v145 + 872;
                *(float_u *)v146 = v144;
                *(uint32_u *)(v145 + 1168) = v143;
                if (__builtin_expect(!!(v142 == 0), 0)) {
                    v147 = ((struct s_14006a390_32 *)(*(ptr_u *)&local_57a[74]));
                } else {
                    v147 = ((struct s_14006a390_32 *)(*(ptr_u *)&local_57a[74]));
                    if ((*(uint8_t *)(v137 + 20) & 4) != 0 && ((uint8_t)v125 & 0x10) != 0) {
                        v144 = (float)v139;
                        *(float_u *)v146 = v144;
                    }
                }
                if (__builtin_expect(!!(((v147->f0x1b_8 != 1) | (*(uint32_u *)&local_658[160] == 0)) == 0), 0)) {
                    v148 = *(uint64_u *)&local_658[128];
                    v149 = ((v148 >> 16) ^ v148) * 0x85ebca6b;
                    v150 = ((v149 >> 13) ^ v149) * 0xc2b2ae35;
                    v151 = (v150 >> 16) ^ v150;
                    v152 = (uint8_t)v151 & 0x7f;
                    v153 = v151 >> 7;
                    v154 = (uint32_t)*(uint64_u *)&local_658[160] - 1;
                    for (;;) {
                        v155 = v153 & v154;
                        v156 = (uint64_t)v155 * 1552;
                        v157 = *(uint128_t *)(*(uint64_u *)&local_658[200] + v156);
                        v158 = movemask8x16(v_eq8x16(v157, v_shuffle8x16(v152, v152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v158 != 0), 0)) {
                            v159 = v156 + *(uint64_u *)&local_658[200];
                            *(uint32_u *)&local_57a[58] = v154;
                            v160 = (void *)(v159 + 16);
                            v161 = (uint16_t)v158;
                            do {
                                v162 = ctz32(v161);
                                if (*(uint32_u *)(((char *)(v160)) + v162 * 96) != (uint32_t)*(uint64_u *)&local_658[128]) goto continue_14057f6bd;
                                v127 = v127;
                                v130 = v130;
                                v163 = (v155 << 4) | v162;
                                if (v163 == -1) goto break_b101;
                                v164 = (v162 & 0xf) * 96 + ((uint64_t)(v163 >> 4) * 1552 + *(uint64_u *)&local_658[200]);
                                v165 = (struct s_14057eb70_47 *)sub_14530aac0(*(uint32_u *)(v164 + 36), ((struct s_14530aac0_1 *)(*(uint64_u *)(v164 + 40))), *(uint64_u *)&local_658[208], *(uint32_u *)(v140 + 20));
                                if (v165 == NULL) goto break_b101;
                                v166 = v165->f0x7c_f32;
                                if (v166 == 3.4028235e38f) goto break_b101;
                                *(float_u *)v146 = 0.33f * v144;
                                goto break_b101;
                            continue_14057f6bd:
                                v127 = v127;
                                v130 = v130;
                                v167 = (v161 - 1) & v161;
                                v161 = v167;
                            } while (v161 != 0);
                            v154 = *(uint32_u *)&local_57a[58];
                        }
                        if (movemask8x16(v_select8x16(v157, v_neg8x16(v157), v157) & v_ne8x16(v157, 0)) != 0) break;
                        v153 = v155 + 1;
                    }
                }
            break_b101:
                v168 = (struct s_14057eb70_46 *)sub_144fd3c00(*(uint16_u *)(v137 + 30));
                if (__builtin_expect(!!(v168 == NULL), 1)) {
                    v169 = 0x3f800000;
                    v170 = 0x3f800000;
                } else {
                    v171 = v8->f0x2b_8;
                    v172 = sub_144fd3af0(v168, v171);
                    if (v168->f0x0_32 > 4) {
                        v170 = (uint32_t)sub_14530ab20(v168);
                        v169 = v172;
                        v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                    } else if (!(as_f32((uint32_t)sub_144fd3af0(v168, v171)) > 0.3f)) {
                        v170 = 0x3f800000;
                        v169 = v172;
                        v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                    } else {
                        v170 = (uint32_t)sub_14530ab20(v168);
                        v169 = v172;
                        v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                    }
                }
                v173 = *(float_u *)(v145 + 808);
                v174 = *(uint8_t *)(v133 + 264);
                v175 = *(uint32_u *)&local_658[116];
                v45 = *(uint64_u *)&local_658[88];
                *(uint32_u *)(v145 + 1104) = v169;
                *(uint32_u *)(v145 + 1296) = v170;
                v176 = v174 ^ 1;
                v177 = *(uint8_t *)&local_658[80] != 0 ? v127 : (!(v173 >= v124) ? v127 : (uint32_t)v176);
                v178 = *(uint32_u *)(v145 + 320) != 8;
                *(uint32_u *)&local_658[152] = *(uint32_u *)&local_658[152] + 1;
                v121 = ((uint64_t)v175 & 0xffffffffffffff00) | ((uint8_t)v175 | v176);
                v129 = (uint8_t)v177 | v129;
                v130 = v130 + (uint32_t)(v178 & (v173 >= v124));
                v131 = insert128(v131, as_u32(f32_min_x86(as_f32((uint32_t)v131), v173)), 0, 32);
                v132 = f32_max_x86(v132, v173);
            continue_b90:
                v44 = ((struct s_14064a150_45 *)(((char *)((void *)v44)) + 1));
            } while ((uint64_t)v44 != v45);
            v179 = as_f32((uint32_t)(insert128(v131, as_u32(as_f32((uint32_t)v131) - v132), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v122 = !(0.3f > v179) ? (uint32_t)v129 : 1;
            v180 = *(uint32_u *)&local_658[80];
            *(uint32_u *)&local_658[80] = ((uint64_t)v180 & 0xffffffffffffff00) | ((uint8_t)v180 | (0.3f > v179));
            if (__builtin_expect(!!(((uint8_t)((v125 >> 8) & 1) & (uint8_t)v121) == 1), 0)) {
                a1 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_658[104]));
                v181 = NULL;
                do {
                    v182 = (uint64_t)local_658 + (uint64_t)v181;
                    v183 = v182 + 248;
                    if (__builtin_expect(!!(*(uint8_t *)v183 == 1 && *(uint8_t *)(v182 + 264) == 1), 0)) {
                        *(uint32_u *)&local_658[152] = *(uint32_u *)&local_658[152] - 1;
                        *(uint8_t *)v183 = 0;
                    }
                    v181 = ((char *)(v181)) + 1;
                } while (v45 != (uint64_t)v181);
            } else {
                a1 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_658[104]));
            }
            if (__builtin_expect(!!((((v130 < 2) | *(uint8_t *)&local_658[80] | (a1->f0x274_16 == 0xffff)) & 1) == 0), 0)) {
                v184 = a1->f0x274_32 ^ *(uint32_u *)&local_658[128];
                v185 = a1->f0x278_32;
                v186 = 0;
                do {
                    if (((v185 ^ v186) | v184) == 0) {
                        *(uint32_u *)&local_658[152] = *(uint32_u *)&local_658[152] - 1;
                        *(uint8_t *)(local_658 + v185 + 248) = 0;
                        *(uint32_u *)&local_658[80] = 0;
                        break;
                    }
                    v187 = v186 + 1;
                    *(uint32_u *)&local_658[80] = 0;
                    v186 = v187;
                } while (*(uint32_u *)&local_658[88] != v186);
                v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                a1 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_658[104]));
                v45 = *(uint64_u *)&local_658[88];
            }
        }
        v188 = v8->f0xc_8 & 4;
        *(uint32_u *)&local_658[116] = v121;
        if (__builtin_expect(!!(v188 != 0), 1)) {
            if (__builtin_expect(!!((v8->f0x10_8 & 8) == 0), 1)) {
                if (*(uint8_t *)&local_658[100] != 0) {
                    v189 = 0xffff;
                    v190 = 0xffff0000;
                } else {
                    v191 = v8->f0x2b_8;
                    if (v191 == 0) {
                        if (*(uint32_u *)&local_658[196] < 2) goto L_b115;
                    } else if (*(uint32_u *)&local_658[196] < 2 || v191 != 1) goto L_b115;
                    if (v8->f0x2c_8 != 3) goto L_b115;
                    v192 = *(ptr_u *)&g_14a9e88c0;
                    *(uint32_u *)local_448 = 0xffffffff;
                    *(uint32_u *)local_4d8 = 0xffffffff;
                    v193 = sub_14058dc80(v192, v8, local_448, local_4d8);
                    v189 = 0xffff;
                    *(uint32_u *)&local_658[200] = v122;
                    if ((uint8_t)v193 == 0) {
                        v190 = 0xffff0000;
                    } else {
                        v194 = *(uint32_u *)local_448;
                        v195 = *(ptr_u *)&g_14a9e88c0;
                        v196 = (uint64_t)v194 & 0xffff;
                        if (v196 == 0xffff) {
                            v197 = 0;
                        } else if ((uint32_t)v196 > 4799) {
                            v197 = 0;
                        } else {
                            v198 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v195)) + (v196 << 3) + 3120)));
                            if (v198 == NULL) {
                                v197 = 0;
                            } else {
                                v199 = v198->f0x8_16;
                                v200 = v194 >> 16;
                                v201 = v199 != 0;
                                v202 = v198->f0x48_16 != 0;
                                if (v200 >= v199 || (v201 | v202) == 0) {
                                    v197 = 0;
                                } else {
                                    v197 = (uint64_t)v200 * 52 + v198->f0x0_64;
                                }
                            }
                        }
                        v203 = *(uint32_u *)local_4d8;
                        v204 = (uint64_t)v203 & 0xffff;
                        if (v204 == 0xffff || (uint32_t)v204 > 4799) {
                            v190 = 0xffff0000;
                        } else {
                            v205 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v195)) + (v204 << 3) + 3120)));
                            if (v205 == NULL) {
                                v190 = 0xffff0000;
                            } else {
                                v206 = v205->f0x8_16;
                                v207 = v203 >> 16;
                                v208 = v206 != 0;
                                v209 = v205->f0x48_16 != 0;
                                if (v207 >= v206 || (v208 | v209) == 0 || v197 == 0) {
                                    v190 = 0xffff0000;
                                } else {
                                    v210 = (void *)v205->f0x0_64;
                                    if (v210 == NULL) {
                                        v190 = 0xffff0000;
                                    } else {
                                        v211 = *(uint32_u *)(v197 + 12);
                                        v212 = *(uint8_t *)(v197 + 43);
                                        v213 = (uint64_t)v210 + (uint64_t)v207 * 52;
                                        v214 = *(uint32_u *)(v213 + 12);
                                        v215 = *(uint8_t *)(v213 + 43);
                                        v216 = v212 < 2;
                                        v217 = v215 < 2;
                                        if (((v211 ^ v214) >> 22) & 1 || v216 ^ v217) {
                                            if (__builtin_expect(!!(!((v211 >> 22) & 1)), 0)) {
                                                if ((v214 >> 22) & 1) {
                                                    v213 = v197;
                                                } else {
                                                    v213 = v212 >= v215 ? v197 : v213;
                                                }
                                            }
                                            v218 = (struct s_14057eb70_58 *)sub_1450fb340(a1->f0x29c_32);
                                            if (__builtin_expect(!!(v218 == NULL), 1)) {
                                                v219 = 0;
                                            } else if (v218->f0x30_8 != 2) {
                                                v219 = 0;
                                            } else {
                                                v220 = (struct s_14057eb70_59 *)v218->f0x20_64;
                                                if (v220 == NULL) {
                                                    v219 = 0;
                                                } else {
                                                    v219 = v220->f0x418_8 & 1;
                                                }
                                            }
                                            v221 = (a1->f0x27c_32 < 0x4000) | v219;
                                            if ((uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(*(uint64_u *)&local_658[144]))) == 0) {
                                                v27 = 0;
                                            } else {
                                                v222 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_658[144]));
                                                v223 = 0;
                                                for (;;) {
                                                    v224 = sub_144eb7050(v222, v223);
                                                    if (v224 != 0 && ((*(uint8_t *)(v224 + 14) & 2) != 0 || *(uint8_t *)(v224 + 43) > 1)) break;
                                                    v222 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_658[144]));
                                                    v225 = v223 + 1;
                                                    if (v225 >= (uint32_t)sub_144eb6c10(v222)) {
                                                        v27 = 0;
                                                        break;
                                                    }
                                                    v223 = v225;
                                                }
                                            }
                                            v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                                            if ((v221 & 1) == 0 && (uint8_t)v27 == 0) {
                                                v190 = 0xffff0000;
                                            } else {
                                                v226 = *(uint32_u *)(v213 + 20);
                                                v189 = v226;
                                                v190 = v226 & 0xffff0000;
                                            }
                                        } else {
                                            v190 = 0xffff0000;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v45 = *(uint64_u *)&local_658[88];
                    v122 = *(uint32_u *)&local_658[200];
                }
                if ((*(uint8_t *)&local_658[100] & (*(uint64_u *)&local_658[184] != 0) & (v189 == 0xffff)) == 1) {
                    sub_14058d380(((void *)(*(uint64_u *)&g_14a9e88c0)), local_448, v8, ((struct s_14006a390_1 *)(*(uint64_u *)&local_658[184])), (uint8_t)*(uint32_u *)&local_658[120], 0, 0, 0);
                    v227 = *(uint32_u *)local_448;
                    v189 = v227;
                    v190 = v227 & 0xffff0000;
                }
                if (v189 != 0xffff && (uint8_t)v45 != 0) {
                    v228 = v190 | v189;
                    v229 = (int16_t)v8->f0x26_16;
                    v230 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v8->f0x14_16 << 3) + 3120) + 16);
                    v231 = 0;
                    for (;;) {
                        if (*(uint32_u *)(((char *)(v230)) + ((uint64_t)(uint32_t)(v229 + v231) << 5) + 4) == v228) break;
                        v231 = v231 + 1;
                        if ((uint32_t)v45 == v231) goto L_b115;
                    }
                    if (*(uint8_t *)(local_658 + (uint32_t)v231 + 248) != 0) {
                        v232 = *(ptr_u *)&local_658[176];
                        *(uint32_u *)a7 = v228;
                        *(uint8_t *)v232 = 1;
                        return v231;
                    }
                }
            }
        }
    L_b115:
        if (*(int32_u *)&local_658[152] >= 1) {
            v233 = ((char *)((void *)a1)) + 616;
            if ((uint8_t)sub_140581380(a1->f0x26c_16, v8) != 0) {
                v234 = ((uint64_t)(sub_1450fb340(a1->f0x29c_32)));
                sub_143123a10(((struct s_140213100_33 *)(v233)), a1, *(uint64_u *)&local_658[184], v8, v234);
            }
            if (__builtin_expect(!!((v8->f0x10_8 & 8) != 0 && a1->f0x26c_16 != 0xffff), 0)) {
                v235 = ((struct s_140050480_35 *)(*(ptr_u *)&local_658[184]));
                v236 = (void *)a7;
                *(uint8_t *)local_448 = 0;
                v237 = sub_143124340(((struct s_140213100_33 *)(v233)), v235, v8, v236, ((uint64_t)(local_448)));
                if (*(uint8_t *)local_448 == 1) {
                    v238 = ((struct s_14057eb70_75 *)(*(ptr_u *)&local_658[104]));
                    v238->f0x268_64 = 0xffffffffffffffff;
                    v238->f0x270_8 = 0;
                }
                return (uint64_t)(uint8_t)v237;
            }
            v239 = *(uint32_u *)&local_658[152];
            v45 = *(uint64_u *)&local_658[88];
            *(uint32_u *)local_378 = 16;
            if (v239 != 1) {
                *(uint64_u *)local_4d8 = 16;
                if (__builtin_expect(!!(v45 == 0), 0)) {
                    v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                    *(uint64_u *)local_448 = 16;
                    v240 = 0;
                } else {
                    v241 = *(ptr_u *)&g_14a9e88c0;
                    v242 = (uint32_t)*(uint64_u *)&local_658[128] >> 16;
                    *(uint64_u *)&local_658[120] = *(uint32_u *)&local_57a[66];
                    *(uint64_u *)&local_658[128] = v242;
                    *(uint64_u *)&local_658[160] = v242 * 52;
                    v243 = 0;
                    v244 = 0;
                    do {
                        if (*(uint8_t *)(local_658 + v243 + 248) == 1) {
                            if (*(uint8_t *)&local_57a[22] == 0) {
                                if (*(uint32_u *)&local_57a[66] > 4799) {
                                    v245 = 0;
                                } else {
                                    v246 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v241)) + (*(uint64_u *)&local_658[120] << 3) + 3120)));
                                    if (v246 == NULL) {
                                        v245 = 0;
                                    } else {
                                        v247 = v246->f0x8_16;
                                        v248 = v247 != 0;
                                        v249 = v246->f0x48_16 != 0;
                                        if (*(uint32_u *)&local_658[128] >= v247) {
                                            v245 = 0;
                                        } else if ((v248 | v249) == 0) {
                                            v245 = 0;
                                        } else {
                                            v245 = v246->f0x0_64 + *(uint64_u *)&local_658[160];
                                        }
                                    }
                                }
                                v250 = ((struct s_14057eb70_53 *)(*(ptr_u *)&local_658[72]));
                                *(uint64_u *)local_448 = v245;
                                v251 = *(uint64_u *)(*(uint64_u *)(((char *)(v241)) + ((uint64_t)v250->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v250->f0x26_16 + (uint32_t)v243) << 5);
                                v252 = *(uint32_u *)(v251 + 4);
                                v253 = *(ptr_u *)(((char *)(v241)) + ((uint64_t)(uint16_t)v252 << 3) + 3120);
                                if (v253 == NULL) {
                                    v254 = 0;
                                } else {
                                    v254 = (uint64_t)(v252 >> 16) * 52 + *(uint64_u *)v253;
                                }
                                local_2b0 = v254;
                                local_520 = v251;
                                if ((uint8_t)sub_1405814f0(v241, &local_2b0, local_448, &local_520, v245, 0xffffffff) != 0) {
                                    v255 = (struct s_140581340_1 *)local_2b0;
                                    v256 = sub_140581340(((struct s_140005030_32 *)(*(uint64_u *)&local_57a[2])), v255);
                                    if (__builtin_expect(!!((uint32_t)v256 != -1), 1)) {
                                        v257 = *(uint32_u *)&local_4d8[4];
                                        v45 = *(uint64_u *)&local_658[88];
                                        v258 = v257 + 1;
                                        *(uint32_u *)&local_4d8[4] = v258;
                                        *(uint32_u *)(local_658 + ((uint64_t)v257 << 3) + 392) = v243;
                                        v259 = v257;
                                        v244 = v258;
                                        *(uint32_u *)(local_658 + (v259 << 3) + 396) = v256;
                                        goto continue_b150;
                                    }
                                    v260 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_658[144]));
                                    if ((int32_t)sub_144eb6c10(v260) >= 1) {
                                        v261 = 0;
                                        for (;;) {
                                            if (sub_144eb7050(v260, v261) != (uint64_t)v255) goto continue_14057fd3d;
                                            v262 = *(uint32_u *)&local_4d8[4];
                                            v45 = *(uint64_u *)&local_658[88];
                                            v263 = *(uint32_u *)*(uint64_u *)&local_57a[2];
                                            v264 = v262 + 1;
                                            *(uint32_u *)&local_4d8[4] = v264;
                                            *(uint32_u *)(local_658 + ((uint64_t)v262 << 3) + 392) = v243;
                                            v265 = v263 + 1;
                                            v266 = v262;
                                            v244 = v264;
                                            v122 = v122;
                                            *(uint32_u *)(local_658 + (v266 << 3) + 396) = v265;
                                            goto continue_b150;
                                        continue_14057fd3d:
                                            v267 = v261 + 1;
                                            if (v267 < (int32_t)sub_144eb6c10(v260)) {
                                                v261 = v267;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    v122 = v122;
                                }
                            }
                            v268 = *(uint32_u *)&local_4d8[4];
                            v45 = *(uint64_u *)&local_658[88];
                            v269 = v268 + 1;
                            *(uint32_u *)&local_4d8[4] = v269;
                            v270 = (uint64_t)local_658 + ((uint64_t)v268 << 3);
                            *(uint32_u *)(v270 + 392) = v243;
                            *(uint32_u *)(v270 + 396) = 0xffffffff;
                            v244 = v269;
                        } else {
                            v271 = v244 + 1;
                            *(uint32_u *)&local_4d8[4] = v271;
                            v272 = (uint64_t)local_658 + ((uint64_t)v244 << 3);
                            *(uint32_u *)(v272 + 392) = v243;
                            *(uint32_u *)(v272 + 396) = 0xfffffffe;
                            v244 = v271;
                        }
                    continue_b150:
                        v243 = v243 + 1;
                    } while (v243 != v45);
                    v273 = *(uint64_u *)&g_146df5b88;
                    v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                    v274 = 1.0f / *(float_u *)g_14a15e260;
                    *(uint64_u *)local_448 = 16;
                    v275 = 0;
                    v240 = 0;
                    do {
                        if (*(uint32_u *)(local_658 + (v275 << 3) + 396) == -1) {
                            v276 = (uint64_t)local_658 + (v275 << 2);
                            v277 = -0.5f * *(float_u *)(v276 + 1168);
                            v278 = *(float_u *)(v276 + 1104);
                            v279 = v240 + 1;
                            *(uint32_u *)&local_448[4] = v279;
                            v280 = (uint64_t)&local_448[8] + (uint64_t)(uint32_t)v240 * 12;
                            *(uint32_u *)v280 = v275;
                            v281 = (uint64_t)(uint32_t)v273 * 0x5cdcfaa7 + (v273 >> 32);
                            *(uint32_u *)(v280 + 8) = (uint32_t)as_u128(powf(3.051851e-5f * (float)(int32_t)((uint32_t)v281 & 0x7fff), 1.0f / f32_fma(f32_min_x86(v278, 2.0f), -0.25f, f32_fma(v274, v277, 1.0f))));
                            v45 = *(uint64_u *)&local_658[88];
                            a1 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_658[104]));
                            v273 = (uint64_t)(uint32_t)v281 * 0x5cdcfaa7 + (v281 >> 32);
                            *(uint64_u *)&g_146df5b88 = v273;
                            *(uint32_u *)(v280 + 4) = (uint32_t)v273 & 0x7fff;
                            v240 = v279;
                            v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                        }
                        v275 = v275 + 1;
                    } while (v45 != v275);
                }
                v282 = (uint32_t)v240;
                sub_140587cb0(((struct s_1403785b0_0 *)(&local_448[8])), ((struct s_140587cb0_1 *)(local_658 + v282 * 12 + 536)), v282);
                v283 = *(uint32_u *)&local_448[4];
                if (v283 == 0) {
                    v284 = 0;
                    v285 = 0;
                } else {
                    v286 = ((uint64_t)v283 << 2) + ((uint64_t)v283 << 3);
                    v287 = 0;
                    v284 = 0;
                    v285 = 0;
                    do {
                        v288 = *(uint32_u *)(local_658 + v287 + 536);
                        if (!(*(float_u *)(local_658 + ((int64_t)v288 << 2) + 872) > 0.0f)) {
                            v289 = v285;
                            v290 = (uint64_t)&local_2b0;
                            v285 = (uint32_t)(v285 + 1);
                        } else {
                            v289 = v284;
                            v290 = (uint64_t)local_378;
                            v284 = (uint32_t)v284 + 1;
                        }
                        v287 = v287 + 12;
                        *(uint32_u *)(v290 + ((uint64_t)v289 << 2) + 8) = v288;
                    } while (v286 != v287);
                }
                v291 = *(uint32_u *)&local_4d8[4];
                sub_140586fe0(&local_4d8[8], ((struct s_140005030_32 *)(local_658 + (v291 << 3) + 392)), v291);
                v292 = *(uint32_u *)&local_4d8[4];
                if (v292 != 0) {
                    v293 = 0;
                    do {
                        v294 = (uint64_t)local_658 + (v293 << 3);
                        v295 = *(uint32_u *)(v294 + 392);
                        if (*(uint8_t *)(local_658 + v295 + 248) != 1) goto continue_b181;
                        if (*(float_u *)(local_658 + ((int64_t)v295 << 2) + 872) > 0.0f && *(int32_u *)(v294 + 396) > -1) {
                            *(uint32_u *)(local_658 + ((uint64_t)(uint32_t)v284 << 2) + 744) = v295;
                            v284 = (uint32_t)v284 + 1;
                        }
                    continue_b181:
                        v293 = v293 + 1;
                    } while (v292 != v293);
                }
                if ((uint32_t)v284 == 0) {
                    if ((uint32_t)v285 == 0) {
                        v284 = 0;
                        a1 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_658[104]));
                        v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                        v45 = *(uint64_u *)&local_658[88];
                        *(uint32_u *)&local_378[4] = v284;
                    } else {
                        v284 = 0;
                        do {
                            v296 = (uint64_t)local_658 + (v284 << 2);
                            *(uint32_u *)(v296 + 744) = *(uint32_u *)(v296 + 944);
                            v284 = v284 + 1;
                        } while ((uint32_t)v285 != v284);
                        a1 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_658[104]));
                        v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                        v45 = *(uint64_u *)&local_658[88];
                        *(uint32_u *)&local_378[4] = v284;
                    }
                }
            } else {
                v297 = v8->f0xc_32;
                v298 = *(uint64_u *)&local_57a[10];
                v299 = v298 + 8;
                *(uint64_u *)&local_57a[10] = v297 < 0 ? v299 : (((uint32_t)v297 & 0x80000010) == 16 ? v299 : (uint32_t)v298);
                if (v45 == 0) {
                    v284 = 0;
                } else {
                    v300 = NULL;
                    while (*(uint8_t *)(local_658 + (uint64_t)v300 + 248) != 1) {
                        v300 = ((char *)(v300)) + 1;
                        if (v45 == (uint64_t)v300) {
                            v284 = 0;
                            goto L_b125;
                        }
                    }
                    *(uint32_u *)&local_378[4] = 1;
                    *(uint32_u *)&local_378[8] = (uint32_t)(uint64_t)v300;
                    v284 = 1;
                }
            }
        L_b125:
            if ((*(uint8_t *)&local_658[80] & 1) == 0) {
                if (((uint8_t)v122 & 1) == 0) {
                    if ((uint32_t)v284 == 0) {
                        v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                        v45 = *(uint64_u *)&local_658[88];
                        *(uint32_u *)&local_658[100] = 0xffffffff;
                        v301 = 0xffffffff;
                        goto L_b285;
                    }
                    v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                    v45 = *(uint64_u *)&local_658[88];
                    v302 = 0;
                    v303 = 0.0f;
                    do {
                        v304 = *(uint32_u *)(local_658 + (v302 << 2) + 744);
                        v305 = *(float_u *)(local_658 + ((int64_t)v304 << 2) + 808);
                        if (v305 > v303 && *(uint8_t *)(local_658 + v304 + 264) == 0) {
                            *(uint32_u *)&local_658[112] = v304;
                            v303 = v305;
                        }
                        v302 = v302 + 1;
                    } while ((uint32_t)v284 != v302);
                    v122 = v122;
                } else if (*(int32_u *)&local_658[112] >= 0) {
                    v306 = *(uint32_u *)&local_658[112];
                    if (a1->f0x288_f32 > *(float_u *)(local_658 + (v306 << 2) + 808)) {
                        *(uint32_u *)&local_658[112] = *(uint8_t *)(local_658 + v306 + 264) == 0 ? 0xffffffff : *(uint32_u *)&local_658[112];
                    }
                }
            }
            if ((uint32_t)v284 != 0) {
                v307 = *(uint32_u *)&local_658[80];
                v308 = *(ptr_u *)&g_14a9e88c0;
                v309 = *(uint32_u *)&g_14908ff98;
                *(uint32_u *)&local_658[100] = 0xffffffff;
                *(uint64_u *)&local_658[120] = 0;
                *(uint64_u *)&local_658[144] = 0;
                *(uint64_u *)&local_658[160] = 0;
                v310 = *(uint8_t *)&local_658[140] & 1;
                *(uint32_u *)&local_658[80] = ((uint64_t)v307 & 0xffffffffffffff00) | ((uint8_t)v307 | ((uint8_t)v122 ^ 1));
                v311 = *(uint32_u *)&local_658[172] == 16 ? (uint64_t)local_518 : (v310 == 0 ? (uint64_t)local_518 : (uint64_t)local_108);
                *(uint64_u *)&local_658[128] = (uint32_t)v284;
                v312 = 0;
                v313 = 0xffffffff;
                v231 = 0;
                do {
                    v314 = *(uint32_u *)(local_658 + (v312 << 2) + 744);
                    v315 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v308)) + ((uint64_t)v8->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)(uint32_t)((int16_t)v8->f0x26_16 + v314) << 5) + 4);
                    *(uint32_u *)a7 = v315;
                    v316 = (struct s_14057eb70_49 *)((uint64_t)v315 & 0xffff);
                    if ((uint64_t)v316 == 0xffff) {
                        v317 = NULL;
                    } else if ((uint32_t)(uint64_t)v316 > 4799) {
                        v317 = NULL;
                    } else {
                        v318 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v308)) + ((uint64_t)v316 << 3) + 3120)));
                        if (v318 == NULL) {
                            v317 = NULL;
                        } else {
                            v319 = v318->f0x8_16;
                            v320 = v315 >> 16;
                            v321 = v319 != 0;
                            v322 = v318->f0x48_16 != 0;
                            if (v320 >= v319) {
                                v316 = (struct s_14057eb70_49 *)(uint64_t)v320;
                                v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                                v317 = NULL;
                            } else {
                                v8 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_658[72]));
                                if ((v321 | v322) == 0) {
                                    v317 = NULL;
                                    v316 = (struct s_14057eb70_49 *)(uint64_t)v320;
                                } else {
                                    v317 = (struct s_14057eb70_51 *)((uint64_t)v320 * 52 + v318->f0x0_64);
                                    v316 = (struct s_14057eb70_49 *)(uint64_t)v320;
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)&local_57a[62] != 0) {
                        if ((v317->f0xe_8 & 1) != 0) {
                            v45 = *(uint64_u *)&local_658[88];
                            goto L_b221;
                        }
                    } else if ((v317->f0x30_32 & v309) != 0) goto L_b375;
                    if ((*(uint8_t *)&local_658[80] & 1) == 0) {
                        v316 = ((struct s_14057eb70_49 *)(*(ptr_u *)&local_658[104]));
                        if (v316->f0x288_f32 > *(float_u *)(local_658 + ((int64_t)v314 << 2) + 808)) {
                            v45 = *(uint64_u *)&local_658[88];
                            goto L_b221;
                        }
                    }
                    v323 = *(uint8_t *)(local_658 + v314 + 264);
                    v324 = *(uint32_u *)(v311 + ((int64_t)v314 << 2));
                    v325 = *(int32_u *)&local_658[112] < 0;
                    v326 = v323 != 0 ? 0 : (uint32_t)v323;
                    v327 = *(uint32_u *)&local_658[152] == 1 ? v326 : (v324 == *(uint32_u *)&local_658[216] ? v326 : (uint32_t)v323);
                    if ((*(uint32_u *)&local_57a[10] & v324) == 0) {
                        v316 = (struct s_14057eb70_49 *)(((uint64_t)v316 & 0xffffffffffffff00) | v325);
                    } else {
                        v328 = v325 & *(uint8_t *)&local_658[116] & v327;
                        v316 = (struct s_14057eb70_49 *)(((uint64_t)v316 & 0xffffffffffffff00) | v328);
                        if (v328 == 0) {
                            v329 = *(uint32_u *)&local_658[112];
                            if (v329 == v314) {
                                v330 = *(ptr_u *)&local_658[176];
                                v231 = (uint32_t)v329;
                            } else {
                                if ((*(uint32_u *)&local_658[172] == 16 || *(uint32_u *)&local_658[196] <= 1 || ((uint8_t)v324 & *(uint8_t *)&local_658[140] & 1) == 0) && v329 > -1) goto L_b375;
                                v330 = *(ptr_u *)&local_658[176];
                                v231 = (uint32_t)v314;
                            }
                            *(uint8_t *)v330 = 1;
                            return v231;
                        }
                    }
                    if (((uint8_t)v324 & 1) == 0) {
                        v45 = *(uint64_u *)&local_658[88];
                        if (v327 != 0 || (*(uint8_t *)&local_658[116] & 1) == 0) {
                            v301 = v313;
                            goto continue_b222;
                        }
                    L_b221:
                        *(uint64_u *)&local_658[160] = v314;
                        *(uint64_u *)&local_658[120] = ((uint64_t)v316 & 0xffffffffffffff00) | 1;
                        v301 = v315;
                        goto continue_b222;
                    }
                L_b375:
                    v45 = *(uint64_u *)&local_658[88];
                    *(uint32_u *)&local_658[100] = v315;
                    *(uint64_u *)&local_658[144] = ((uint64_t)v316 & 0xffffffffffffff00) | 1;
                    v301 = v313;
                    v231 = (uint32_t)v314;
                continue_b222:
                    v312 = v312 + 1;
                    v313 = v301;
                } while (*(uint64_u *)&local_658[128] != v312);
                goto L_b286;
            }
            *(uint32_u *)&local_658[100] = 0xffffffff;
            v301 = 0xffffffff;
        L_b285:
            *(uint64_u *)&local_658[160] = 0;
            *(uint64_u *)&local_658[144] = 0;
            *(uint64_u *)&local_658[120] = 0;
            v231 = 0;
        L_b286:
            v331 = *(ptr_u *)&local_658[176];
            if (__builtin_expect(!!(*(uint8_t *)v331 == 0), 1)) {
                if (__builtin_expect(!!((*(uint8_t *)&local_658[144] & 1) != 0), 0)) {
                    *(uint8_t *)v331 = 1;
                    *(uint32_u *)a7 = *(uint32_u *)&local_658[100];
                    return v231;
                }
                if ((*(uint8_t *)&local_658[120] & 1) != 0) {
                    v332 = (void *)a7;
                    v231 = *(uint64_u *)&local_658[160];
                    *(uint8_t *)v331 = 1;
                    *(uint32_u *)v332 = v301;
                    return v231;
                }
            }
        }
        *(uint8_t *)&local_658[172] = v8->f0x2e_8;
        if (v45 == 0) {
            v333 = (void *)a7;
            *(uint64_u *)&local_658[80] = 0;
        } else {
            v334 = (uint32_t)(v45 << 3);
            v335 = sub_144d9c140(4, v334);
            v333 = (void *)a7;
            v336 = 0;
            do {
                v337 = (void *)(v335 + v336);
                if (v337 != NULL) {
                    *(uint64_u *)v337 = 0xffffffffffff;
                }
                v336 = v336 + 8;
            } while (v334 != v336);
            *(uint64_u *)&local_658[80] = v335;
        }
        v338 = *(uint64_u *)&g_146df5b88;
        v339 = (uint64_t)(uint32_t)v338 * 0x5cdcfaa7 + (v338 >> 32);
        v340 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a21b698));
        *(uint64_u *)&local_658[152] = ((uint32_t)v339 & 0x7fff) % (uint32_t)v45;
        v341 = (uint64_t)(uint32_t)v339 * 0x5cdcfaa7 + (v339 >> 32);
        *(uint64_u *)&g_146df5b88 = v341;
        *(uint64_u *)&local_658[128] = v341;
        v342 = v340->f0xc_32;
        if (v342 == 0) {
            v343 = 0;
        } else {
            v344 = (void *)v340->f0x28_64;
            v345 = v340->f0x30_32;
            v343 = 0;
            for (;;) {
                if ((~*(uint32_u *)(((char *)(v344)) + ((uint64_t)((uint32_t)v343 & 0x1ffff) << 2)) & v345) == 0) break;
                v346 = (uint32_t)v343 + 1;
                if (v342 == v346) {
                    v347 = *(ptr_u *)&local_658[176];
                    v348 = 0;
                    v349 = *(ptr_u *)&local_658[80];
                    v350 = *(ptr_u *)&local_658[104];
                    goto L_b317;
                }
                v343 = v346;
            }
        }
        if ((uint32_t)v343 == v342) {
            v45 = *(uint64_u *)&local_658[88];
            v347 = *(ptr_u *)&local_658[176];
            v348 = 0;
            v349 = *(ptr_u *)&local_658[80];
            v350 = *(ptr_u *)&local_658[104];
        } else {
            v351 = *(ptr_u *)&local_658[72];
            v352 = v342;
            v353 = 0xffffffff;
            do {
                v354 = (void *)(v340->f0x0_64 + v340->f0x8_32 * (uint32_t)v343);
                v355 = *(uint32_u *)(((char *)(v354)) + 40);
                if (((uint8_t)v355 & 0xc0) != 0 || ((v355 >> 16) & 1 && (*(uint8_t *)(*(uint64_u *)&local_658[104] + 678) & 1) != 0)) {
                    if ((uint8_t)sub_1403f1ac0(((struct s_1403f1ac0_0 *)(v354)), local_448, local_4d8) != 0) {
                        v356 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)local_448, *(uint128_u *)local_4d8), v_fneg32x4(*(uint128_u *)*(uint64_u *)&local_658[72]));
                        v357 = v_shuffle32x4(v_fmul32x4(v356, v356), 0, 0, 1, 2, 7);
                        v358 = v_fadd32x4(v_shuffle32x4(v357, v357, 0, 2, 4, 6), v_shuffle32x4(v357, v357, 1, 3, 5, 7));
                        if (3.4028235e38f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v358, v358, 0, 2, 4, 6), v_shuffle32x4(v358, v358, 1, 3, 5, 7)))) {
                            v359 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a21b698));
                            v353 = ((uint64_t)v354 - v359->f0x0_64) / v359->f0x8_32;
                        }
                    }
                    v352 = v340->f0xc_32;
                }
                v360 = v343 + 1;
                v361 = v352 > v360 ? v352 : v360;
                v362 = v361 - 1;
                for (;;) {
                    if (v362 == (uint32_t)v343) {
                        v343 = v361;
                        break;
                    }
                    v363 = (uint32_t)v343 + 1;
                    if ((~*(uint32_u *)(v340->f0x28_64 + ((uint64_t)(v363 & 0x1ffff) << 2)) & v340->f0x30_32) == 0) {
                        v343 = v363;
                        break;
                    }
                    v343 = v363;
                }
            } while ((uint32_t)v343 != v342);
            if (v353 == -1) {
                v45 = *(uint64_u *)&local_658[88];
                v347 = *(ptr_u *)&local_658[176];
                v348 = 0;
                v349 = *(ptr_u *)&local_658[80];
                v350 = *(ptr_u *)&local_658[104];
            } else {
                v364 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a21b698));
                v365 = v353 & 0x1ffff;
                v366 = sub_1403f1ac0(((struct s_1403f1ac0_0 *)((~*(uint32_u *)(v364->f0x28_64 + ((uint64_t)v365 << 2)) & v364->f0x30_32) == 0 ? v365 * v364->f0x8_32 + v364->f0x0_64 : 0)), local_448, local_4d8);
                v347 = *(ptr_u *)&local_658[176];
                v350 = *(ptr_u *)&local_658[104];
                if ((uint8_t)v366 == 0) {
                    v348 = 0;
                } else {
                    v367 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)local_448, *(uint128_u *)local_4d8), v_fneg32x4(*(uint128_u *)v351));
                    v368 = v_shuffle32x4(v_fmul32x4(v367, v367), 0, 0, 1, 2, 7);
                    v369 = v_fadd32x4(v_shuffle32x4(v368, v368, 0, 2, 4, 6), v_shuffle32x4(v368, v368, 1, 3, 5, 7));
                    v370 = v_fadd32x4(v_shuffle32x4(v369, v369, 0, 2, 4, 6), v_shuffle32x4(v369, v369, 1, 3, 5, 7));
                    v371 = rsqrtps(v370);
                    v348 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v371, v371), v370), u128(0x3f0000003f000000, 0x3f0000003f000000)), v371, v371), v367);
                }
                v45 = *(uint64_u *)&local_658[88];
                v349 = *(ptr_u *)&local_658[80];
            }
        }
    L_b317:
        *(uint32_u *)&local_658[116] = (uint32_t)*(uint64_u *)&local_658[152] + (uint32_t)v45;
        v372 = movemask32x4(v_fcmp_oeq32x4(v348, 0));
        *(uint32_u *)&local_658[216] = ((uint64_t)v372 & 0xffffffffffffff00) | ((uint8_t)v372 & 7);
        v373 = 0;
        v374 = v342;
        v375 = 0;
        v376 = (uint32_t)v45 + ((uint32_t)v45 == 0);
        do {
            if ((*(uint8_t *)&local_658[128] & 0x10) == 0) {
                v377 = (int32_t)(*(uint32_u *)&local_658[116] - (uint32_t)v373) % *(int32_u *)&local_658[88];
            } else {
                v377 = ((uint32_t)*(uint64_u *)&local_658[152] + (uint32_t)v373) % *(uint32_u *)&local_658[88];
            }
            v378 = ((struct s_14057eb70_53 *)(*(ptr_u *)&local_658[72]));
            v379 = *(ptr_u *)&g_14a9e88c0;
            v380 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v379)) + ((uint64_t)v378->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)(uint32_t)((int16_t)v378->f0x26_16 + v377) << 5) + 4);
            v381 = *(ptr_u *)(((char *)(v379)) + ((uint64_t)(uint16_t)v380 << 3) + 3120);
            if (v381 == NULL) {
                v374 = 0;
                v382 = NULL;
            } else {
                v383 = *(ptr_u *)v381;
                if (v383 == NULL) {
                    v374 = 0;
                    v382 = NULL;
                } else {
                    v382 = ((struct s_14057eb70_67 *)(((char *)(v383)) + (uint64_t)(v380 >> 16) * 52));
                    if ((*(uint8_t *)(((char *)((void *)v382)) + 12) & 0x40) != 0) goto continue_b353;
                    v374 = 1;
                }
            }
            v384 = ((struct s_14057eb70_53 *)(*(ptr_u *)&local_658[72]));
            v385 = v377;
            v386 = (uint64_t)(uint16_t)v375 << 3;
            v387 = ((char *)(v349)) + v386;
            *(uint32_u *)v387 = v380;
            *(uint16_u *)(((char *)(v387)) + 4) = v377;
            v388 = ((uint64_t)(uint32_t)((int16_t)v384->f0x26_16 + v377) << 5) + *(uint64_u *)(*(uint64_u *)(((char *)(v379)) + ((uint64_t)v384->f0x14_16 << 3) + 3120) + 16);
            v389 = (uint64_t)local_658 + (v385 << 2) + 320;
            v390 = *(uint32_u *)v389;
            v391 = v374 == 0;
            if (v391 || *(uint64_u *)&local_658[184] == 0) {
                v392 = v380;
                v393 = (struct s_14057eb70_70 *)(uint64_t)v390;
                v349 = *(ptr_u *)&local_658[80];
            } else if (v390 != 16) {
                v392 = v380;
                v393 = (struct s_14057eb70_70 *)(uint64_t)v390;
                v349 = *(ptr_u *)&local_658[80];
            } else {
                *(uint32_u *)local_448 = 0xffffffff;
                *(uint64_u *)&local_448[16] = 0;
                *(uint32_u *)&local_448[24] = 0x3f1eb852;
                *(uint64_u *)&local_448[56] = 0;
                v394 = ((struct s_140050480_35 *)(*(ptr_u *)&local_658[184]));
                *(uint128_u *)&local_448[40] = 0;
                *(uint32_u *)&local_448[4] = v394->f0x14_32;
                *(uint32_u *)&local_448[8] = *(uint32_u *)(*(uint64_u *)&local_658[72] + 20);
                *(uint32_u *)&local_448[12] = v382->f0x14_32;
                *(ptr_u *)&local_448[32] = ((char *)((void *)local_658)) + v385 + 264;
                v393 = (struct s_14057eb70_70 *)sub_144eb58a0(v379, ((struct s_1435ece00_1 *)(local_448)));
                v349 = *(ptr_u *)&local_658[80];
                *(uint32_u *)v389 = (uint32_t)(uint64_t)v393;
                v392 = *(uint32_u *)(((char *)(v349)) + v386);
            }
            if (*(uint32_u *)&local_658[208] == v392 || (uint32_t)(uint64_t)v393 == 8) {
                v395 = (uint64_t)v349 + v386 + 7;
                *(uint8_t *)v395 = *(uint8_t *)v395 | 0x80;
            }
            if ((*(uint8_t *)(v388 + 20) & 4) != 0) {
                v393 = ((struct s_14057eb70_70 *)(*(ptr_u *)(*(uint64_u *)&local_658[104] + 608)));
                if (((uint8_t)(uint64_t)v393 & 0x10) == 0) {
                    v396 = (uint64_t)v349 + v386 + 6;
                    *(uint16_u *)v396 = *(uint16_u *)v396 | (uint16_t)(((uint32_t)(uint64_t)v393 & 0xc00000) == 0 ? (uint32_t)2048 : 2);
                    v393 = (struct s_14057eb70_70 *)2048;
                }
            }
            if (*(uint8_t *)(v388 + 27) == 0) {
                v393 = ((struct s_14057eb70_70 *)(*(ptr_u *)&local_658[104]));
                if ((v393->f0x260_8 & 4) == 0) {
                    v397 = (uint64_t)v349 + v386 + 7;
                    *(uint8_t *)v397 = *(uint8_t *)v397 | 0x40;
                }
            }
            v333 = (void *)a7;
            v398 = v375 + 1;
            if (v391) {
                v399 = 8192;
                v375 = v398;
                v350 = *(ptr_u *)&local_658[104];
                v400 = (uint64_t)v349 + v386 + 6;
                *(uint16_u *)v400 = *(uint16_u *)v400 | v399;
            } else {
                v401 = v382->f0x2b_8;
                v350 = *(ptr_u *)&local_658[104];
                if (!((*(uint32_u *)(((char *)(v350)) + ((uint64_t)((uint32_t)v401 >> 5) << 2) + 636) >> ((uint32_t)v401 & 0x1f)) & 1)) {
                    v402 = (uint64_t)v349 + v386 + 7;
                    *(uint8_t *)v402 = *(uint8_t *)v402 | 1;
                }
                if ((v382->f0xe_8 & 2) != 0 && (*(uint8_t *)(((char *)(v350)) + 636) & 1) == 0) {
                    v403 = (uint64_t)v349 + v386 + 7;
                    *(uint8_t *)v403 = *(uint8_t *)v403 | 1;
                }
                if (v401 == 8 && (*(uint8_t *)(((char *)(v350)) + 637) & 1) == 0) {
                    v404 = (uint64_t)v349 + v386 + 6;
                    *(uint8_t *)v404 = *(uint8_t *)v404 | 8;
                }
                if (*(uint8_t *)&local_658[172] < v382->f0x2e_8) {
                    v405 = (uint64_t)v349 + v386 + 7;
                    *(uint8_t *)v405 = *(uint8_t *)v405 | 4;
                }
                v406 = v382->f0x30_32;
                if ((int8_t)v406 <= -1) {
                    v407 = *(uint8_t *)(((char *)(v350)) + 678);
                    if ((v407 & 4) == 0 && (v407 & 1) == 0) {
                        v408 = (uint64_t)v349 + v386 + 6;
                        *(uint8_t *)v408 = *(uint8_t *)v408 | 0x20;
                    }
                }
                if (((uint8_t)v406 & 0x40) == 0) {
                } else {
                    v409 = *(uint8_t *)(((char *)(v350)) + 678);
                    if ((v409 & 4) == 0 && (v409 & 1) == 0) {
                        v410 = (uint64_t)v349 + v386 + 6;
                        v411 = *(uint16_u *)v410;
                        v412 = *(uint8_t *)&local_658[216];
                        *(uint16_u *)v410 = v411 | 0x40;
                        if (v412 == 7) {
                        } else {
                            v413 = v_fsub32x4(*(uint128_u *)v382, *(uint128_u *)*(uint64_u *)&local_658[72]);
                            v414 = v_shuffle32x4(v_fmul32x4(v413, v413), 0, 0, 1, 2, 7);
                            v415 = v_fadd32x4(v_shuffle32x4(v414, v414, 0, 2, 4, 6), v_shuffle32x4(v414, v414, 1, 3, 5, 7));
                            v416 = v_fadd32x4(v_shuffle32x4(v415, v415, 0, 2, 4, 6), v_shuffle32x4(v415, v415, 1, 3, 5, 7));
                            v417 = rsqrtps(v416);
                            v418 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v413, v348), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v417, v417), v416), u128(0x3f0000003f000000, 0x3f0000003f000000)), v417, v417)), 0, 0, 1, 2, 7);
                            v419 = v_fadd32x4(v_shuffle32x4(v418, v418, 0, 2, 4, 6), v_shuffle32x4(v418, v418, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v419, v419, 0, 2, 4, 6), v_shuffle32x4(v419, v419, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            } else {
                                v420 = (uint32_t)v411 | 0xc0;
                                *(uint16_u *)v410 = v420;
                            }
                        }
                    }
                }
                if (*(uint8_t *)(local_658 + v385 + 264) != 1) {
                    v375 = v398;
                    v347 = *(ptr_u *)&local_658[176];
                    goto continue_b353;
                }
                v421 = 4;
                v375 = v398;
                v422 = (uint64_t)v349 + v386 + 6;
                *(uint16_u *)v422 = *(uint16_u *)v422 | v421;
            }
            v347 = *(ptr_u *)&local_658[176];
        continue_b353:
            v373 = (uint32_t)v373 + 1;
            v376 = v376 - 1;
        } while (v376 != 0);
        v231 = (v373 & 0xffffffffffff0000) | 0xffff;
        if ((uint16_t)v375 != 0) {
            v423 = 0;
            v424 = 0x7fffffff;
            v425 = 0xffffffff;
            do {
                v426 = *(uint16_u *)(*(uint64_u *)&local_658[80] + (v423 << 3) + 6);
                v349 = *(ptr_u *)&local_658[80];
                v427 = v424 > v426 ? (uint32_t)v423 : v425;
                v423 = v423 + 1;
                v424 = v424 >= v426 ? v426 : v424;
                v425 = v427;
            } while ((uint16_t)v375 != v423);
            if (v427 != -1) {
                v428 = ((char *)(v349)) + ((uint64_t)v427 << 3);
                *(uint32_u *)v333 = *(uint32_u *)v428;
                *(uint8_t *)v347 = 1;
                v429 = ((char *)(v350)) + 678;
                *(uint8_t *)v429 = *(uint8_t *)v429 | 0x20;
                v231 = *(uint16_u *)(((char *)(v428)) + 4);
            }
        }
        if (*(uint64_u *)&local_658[88] != 0 && v349 != NULL) {
            sub_144d9c130(((uint64_t)(v349)));
        }
    } else {
        v430 = *(uint16_u *)local_57a;
        *(uint8_t *)a3 = v430 != 0xffff;
        v231 = v430;
    }
    return v231;
}

int32_t sub_140581340(struct s_1405814a0_0 *a1, struct s_140581340_1 *a2)
{
    if (__builtin_expect(!!(a2 == NULL || a2->f0x2c_8 < 3), 0)) {
        return 0xffffffff;
    }
    return sub_1405814a0(a1, a2->f0x14_32);
}

void sub_140581360(struct s_140581360_0 *a1)
{
    sub_1405817e0(((struct s_14000e2a0_36 *)(a1)), (uint32_t)(int16_t)a1->f0x118_16, 35); return;
}

int8_t sub_140581380(uint16_t a1, struct s_140581380_1 *a2)
{
    uint8_t v1;

    if (a2 == NULL || (a2->f0x10_8 & 8) == 0) {
        v1 = 0;
    } else {
        v1 = a1 == 0xffff;
    }
    return v1;
}

int8_t sub_1405813a0(void *a1, int32_t a2, void *a3, void *a4)
{
    uint16_t v1, v7;
    void *v2, *v5, *v11, *v12, *v17;
    int32_t v3, v8, v15, v16, v18, v19;
    uint64_t v4, v14, v20, v21;
    struct s_1405813a0_32 *v6;
    bool v9, v10;
    uint8_t v13;

    v1 = 0xffff;
    v2 = ((char *)(a1)) + ((int64_t)a2 << 3);
    v3 = *(uint32_u *)(((char *)(v2)) + 200);
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff || (uint32_t)v4 > 4799) {
        *(uint16_u *)a3 = v1;
        return 1;
    }
    v5 = *(ptr_u *)&g_14a9e88c0;
    v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3) + 3120)));
    if (v6 == NULL) {
        *(uint16_u *)a3 = v1;
        return 1;
    }
    v7 = v6->f0x8_16;
    v8 = v3 >> 16;
    v9 = v7 != 0;
    v10 = v6->f0x48_16 != 0;
    if (v8 >= v7 || (v9 | v10) == 0) {
        *(uint16_u *)a3 = v1;
        return 1;
    }
    v11 = (void *)v6->f0x0_64;
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        *(uint16_u *)a3 = v1;
        return 1;
    }
    v12 = ((char *)(v11)) + (uint64_t)v8 * 52;
    v13 = *(uint8_t *)(((char *)(v12)) + 44);
    if (__builtin_expect(!!(v13 != 2), 1)) {
        if (v13 != 1) {
            return 0;
        }
        v14 = *(uint64_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint16_u *)(((char *)(v12)) + 20) << 3) + 3120) + 16) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v12)) + 38) << 5) + 4;
        v1 = 0;
        v15 = *(uint32_u *)v14;
    } else {
        v16 = *(int16_u *)(((char *)(v12)) + 38);
        v17 = *(ptr_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint16_u *)(((char *)(v12)) + 20) << 3) + 3120) + 16);
        v18 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v16 << 5) + 4);
        if (v18 != *(uint32_u *)(((char *)(v2)) + 192)) {
            v19 = v18;
            v1 = 0;
            *(uint32_u *)a4 = v19;
            *(uint16_u *)a3 = v1;
            return 1;
        }
        v20 = (uint64_t)(v16 + 1) << 5;
        v21 = (uint64_t)v17 + v20 + 4;
        v1 = 1;
        v15 = *(uint32_u *)v21;
    }
    *(uint32_u *)a4 = v15;
    *(uint16_u *)a3 = v1;
    return 1;
}

int32_t sub_1405814a0(struct s_1405814a0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x0_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    for (;;) {
        if (*(uint32_u *)sub_1402f41d0(a1, v2) == a2) break;
        v3 = v2 + 1;
        if (__builtin_expect(!!((uint32_t)v1 == v3), 1)) {
            return 0xffffffff;
        }
        v2 = v3;
    }
    return v2;
}

int32_t sub_1405814f0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    v1 = a5;
    v2 = a6;
    if (*(uint64_u *)a2 == 0) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        if ((uint8_t)sub_1454432a0(a1, a2, a3, a4, v1) == 0) break;
        v4 = (uint32_t)v3 + *(uint8_t *)(*(uint64_u *)a4 + 28);
        if (v4 >= v2) {
            v3 = v4;
            break;
        }
        v3 = v4;
    }
    return (v3 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)a2 != 0);
}

uint64_t sub_140581570(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v4;
    struct s_140581570_32 *v2;
    uint16_t v3;
    bool v5;
    uint8_t v6;
    void *v7;
    uint64_t v8, v14;
    int8_t v9, v10;
    struct s_140435bf0_0 *v11;
    struct s_140581570_33 *v12;
    struct s_140581570_34 *v13;
    v256_t v15, v16;
    uint64_t local_130;
    uint8_t local_128[8];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[17];
    uint8_t local_98[80];

    *(uint32_u *)a4 = 0x7f7fffff;
    v1 = a2 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return v1;
    }
    v2 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120)));
    if (v2 == NULL) {
        return v1;
    }
    v3 = v2->f0x8_16;
    v4 = a2 >> 16;
    v5 = v3 != 0;
    v6 = v2->f0x48_16 != 0;
    if (v4 >= v3) {
        return v4;
    }
    if ((v5 | v6) == 0) {
        return v4;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return v4;
    }
    v8 = (uint64_t)v4 * 52;
    if (*(uint8_t *)(((char *)(v7)) + v8 + 44) < 3) {
        return v8;
    }
    v9 = a6;
    v10 = a5;
    sub_144e2cc80(((struct s_1402b1050_0 *)(local_98)));
    *(uint32_u *)&local_b8[4] = a1;
    *(uint8_t *)&local_b8[8] = v10;
    *(uint32_u *)local_b8 = a2;
    *(uint32_u *)&local_b8[12] = a3;
    *(uint8_t *)&local_b8[16] = v9;
    if (__builtin_expect(!!((uint8_t)sub_1453bc000(((struct s_1453bc000_0 *)(local_b8))) == 0), 0)) {
        v11 = (struct s_140435bf0_0 *)sub_144f4a800(a2);
        if (v11 != NULL) {
            if ((uint8_t)sub_140435bf0(v11, a1, a3, (uint32_t)v10, (int32_t)v9, ((uint64_t)(local_128)), ((uint64_t)(&local_130))) != 0) {
                v12 = ((struct s_140271470_43 *)(*(ptr_u *)local_128));
                v13 = (struct s_140581570_34 *)local_130;
                v14 = sub_14526b3f0(v12->f0xc_32, ((struct s_14032f010_32 *)(v12->f0x10_64)), v13->f0x0_32, v13->f0x20_8, 0);
                if (v14 != 0) {
                    v15 = *(v256_u *)v14;
                    v16 = *(v256_u *)(v14 + 32);
                    *(v256_u *)&local_98[48] = *(v256_u *)(v14 + 48);
                    *(v256_u *)&local_98[32] = v16;
                    *(v256_u *)local_98 = v15;
                }
            }
        }
        v8 = sub_1451c15c0(((struct s_1402b1050_0 *)(local_98)));
        if ((uint8_t)v8 == 0) {
            return v8;
        }
    }
    local_d8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    local_c8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    sub_1451c17f0(((struct s_1402b1050_0 *)(local_98)), local_128, &local_c8, &local_d8, 0);
    *(float_u *)a4 = f32_min_x86(*(float_u *)a4, *(float_u *)local_128);
    local_f8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    local_e8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    sub_1451c17f0(((struct s_1402b1050_0 *)(local_98)), local_128, &local_e8, &local_f8, 0);
    *(float_u *)a4 = f32_min_x86(*(float_u *)a4, *(float_u *)local_128);
    local_118 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    local_108 = u128(0x3f4000003f400000, 0x3f4000003f400000);
    v8 = sub_1451c17f0(((struct s_1402b1050_0 *)(local_98)), local_128, &local_108, &local_118, 0);
    *(float_u *)a4 = f32_min_x86(*(float_u *)a4, *(float_u *)local_128);
    return v8;
}

float sub_1405817e0(struct s_1405817e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v9;
    uint128_t v2, v10, v12, v13, v14, v15;
    int32_t v4, v5, v6;
    uint32_t v7, v8, v11;
    float v16, v17;

    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        return 0.0f;
    }
    v1 = sub_144eb7050(a1, a2);
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = *(uint128_u *)v1;
    v3 = sub_144eb6c10(a1);
    v4 = a3 + 1;
    v5 = v4 >= (int32_t)v3 ? (uint32_t)v3 : (uint32_t)v4;
    v6 = a2 + 1;
    if (v6 >= v5) {
        v7 = 0;
    } else {
        v8 = v6;
        v7 = 0;
        do {
            v9 = sub_144eb7050(a1, v8);
            if (v9 == 0) break;
            v10 = *(uint128_u *)v9;
            v11 = v8 + 1;
            v12 = v_fsub32x4(v2, v10);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32(rsqrtss((uint32_t)v15));
            v17 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v15, as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * as_f32((uint32_t)v15), 0.5f), v16, v16) * as_f32((uint32_t)v15)), 0, 32)));
            v7 = as_u32(v17 + as_f32(v7));
            v8 = v11;
            v2 = v10;
        } while ((uint32_t)v5 != v8);
    }
    return as_f32(v7);
}

int32_t sub_140581910(struct s_140581910_0 *a1, int32_t a2, void *a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v13, v14, v15, v21, v24, v25, v28, v36, v40, v42, v44, v45, v48, v76, v78,
        v81, v82, v83, v86, v87, v88, v90, v91, v93, v96, v100, v102, v103, v107, v115, v129, v134, v135,
        v138, v139, v140, v147, v148, v151, v160, v193, v199, v210, v216, v217, v219, v226, v234, v238,
        v243, v253, v257, v260, v262, v263, v273, v275, v276, v285, v291, v296, v299;
    void *v2, *v3, *v22, *v46, *v54, *v56, *v106, *v112, *v114, *v120, *v130, *v132, *v141, *v186, *v190,
        *v225, *v227, *v228, *v248, *v255, *v305, *v306;
    struct s_140581910_35 *v7, *v27;
    struct s_140581910_34 *v8;
    uint16_t v9, v17, v50, v221, v233, v297, v301;
    uint32_t v10, v18, v43, v47, v51, v57, v58, v59, v79, v84, v89, v92, v94, v97, v101, v104, v105, v108,
        v109, v110, v117, v124, v133, v218, v222, v231, v232, v240, v241, v294, v295, v298, v302;
    uint8_t v11, v12, v19, v20, v23, v37, v52, v53, v99, v126, v127, v128, v153, v188, v224, v229, v230,
        v279, v286, v289, v290, v292, v293;
    struct s_140581910_36 *v16;
    struct s_140581910_37 *v26;
    uint128_t v29, v30, v32, v33, v34, v35, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72, v73, v74,
        v75, v77, v121, v123, v131, v137, v142, v143, v144, v149, v150, v152, v154, v155, v156, v158,
        v159, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v187, v189, v192, v194, v195, v196,
        v197, v198, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v211, v212, v213, v214,
        v215, v264, v265, v266, v267, v268, v269, v280, v283;
    struct s_140585b30_3 *v31;
    struct s_140581910_38 *v38;
    struct s_140581910_43 *v39;
    struct s_140581910_39 *v41;
    struct s_140581910_41 *v49;
    struct s_140581910_42 *v55;
    float v60, v136, v145, v146, v157, v235, v236, v237, v256, v270, v271, v274, v277, v278, v281, v282,
        v284, v287;
    struct s_144eb5520_2 *v61;
    struct s_140585b30_3 *v68;
    int32_t v80, v85, v95, v242, v244, v245, v246, v249, v250, v251, v252, v254, v272;
    struct s_140581910_52 *v98;
    struct s_140581910_44 *v111;
    struct s_143124340_2 *v113;
    struct s_140581910_55 *v116;
    struct s_140581910_45 *v118, *v119;
    struct s_144eb5520_2 *v122;
    struct s_144eb5520_1 *v125;
    struct s_140581910_46 *v191;
    struct s_140581910_47 *v220;
    bool v223, v239, v303, v304;
    int64_t v247, v261;
    struct s_140581910_49 *v258;
    struct s_140581910_50 *v259;
    struct s_140581910_54 *v288;
    struct s_140581910_33 *v300;
    uint8_t local_1308[124];
    uint8_t local_128a[34];
    uint8_t local_1268[56];
    uint8_t local_1230[40];
    uint8_t local_1208[96];
    uint128_t local_11a8;
    uint128_t local_1198;
    uint128_t local_1188;
    uint128_t local_1178;
    uint128_t local_1168;
    uint128_t local_1158;
    uint128_t local_1148;
    uint128_t local_1138;
    uint128_t local_1128;
    uint128_t local_1118;
    uint128_t local_1108;
    uint128_t local_10f8;
    uint8_t local_10e8[17];
    uint8_t local_1038[97];
    uint8_t local_f38[97];
    uint8_t local_e38[97];
    uint8_t local_d38[97];
    uint8_t local_c38[97];
    uint8_t local_b38[97];
    uint8_t local_a38[97];
    uint8_t local_938[97];
    uint8_t local_838[97];
    uint8_t local_738[97];
    uint8_t local_638[97];
    uint8_t local_538[97];
    uint8_t local_438[97];
    uint8_t local_338[97];
    uint8_t local_238[97];
    uint8_t local_138[80];

    __chkstk();
    *(uint16_u *)local_128a = 0xffff;
    if (__builtin_expect(!!((uint8_t)sub_1405813a0(a1, (uint32_t)a2, local_128a, a4) == 0), 0)) {
        v1 = a2;
        v2 = *(ptr_u *)&g_14a9e88c0;
        v3 = ((char *)((void *)a1)) + 208;
        *(ptr_u *)&local_128a[2] = a4;
        v4 = v1 << 3;
        v5 = *(uint32_u *)(((char *)((void *)a1)) + v4 + 192);
        *(uint64_u *)&local_1308[72] = v5;
        v6 = v5 & 0xffff;
        if (v6 == 0xffff) {
            v7 = NULL;
        } else if ((uint32_t)v6 > 4799) {
            v7 = NULL;
        } else {
            v8 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v6 << 3) + 3120)));
            if (v8 == NULL) {
                v7 = NULL;
            } else {
                v9 = v8->f0x8_16;
                v10 = (uint32_t)*(uint64_u *)&local_1308[72] >> 16;
                v11 = v9 != 0;
                v12 = v8->f0x48_16 != 0;
                if (v10 >= v9) {
                    v7 = NULL;
                } else if ((v11 | v12) == 0) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_140581910_35 *)((uint64_t)v10 * 52 + v8->f0x0_64);
                }
            }
        }
        v13 = *(uint32_u *)(((char *)(v3)) + v4 - 8);
        v14 = v1 - 2;
        *(uint64_u *)&local_128a[18] = v13;
        v15 = v13 & 0xffff;
        if (__builtin_expect(!!(v15 == 0xffff), 0)) {
            *(uint64_u *)&local_1308[56] = 0;
        } else if ((uint32_t)v15 > 4799) {
            *(uint64_u *)&local_1308[56] = 0;
        } else {
            v16 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v2)) + (v15 << 3) + 3120)));
            if (__builtin_expect(!!(v16 == NULL), 1)) {
                *(uint64_u *)&local_1308[56] = 0;
            } else {
                v17 = v16->f0x8_16;
                v18 = (uint32_t)*(uint64_u *)&local_128a[18] >> 16;
                *(uint64_u *)&local_1308[56] = 0;
                v19 = v17 != 0;
                v20 = v16->f0x48_16 != 0;
                if (v18 < v17) {
                    if (__builtin_expect(!!((v19 | v20) != 0), 0)) {
                        *(uint64_u *)&local_1308[56] = (uint64_t)v18 * 52 + v16->f0x0_64;
                    }
                }
            }
        }
        v21 = *(uint64_u *)&local_128a[18];
        *(uint128_t *)&local_1230[24] = *(uint128_u *)*(uint64_u *)&local_1308[56];
        *(uint64_u *)&local_1308[80] = sub_144f4a800(v21);
        v22 = ((char *)(v3)) + (v14 << 3);
        if (__builtin_expect(!!(*(uint16_u *)v22 == 0xffff), 0)) {
            v23 = 0;
        } else {
            v23 = *(uint8_t *)(((char *)(v22)) + 6);
        }
        v24 = *(uint64_u *)&local_1308[72];
        v25 = *(uint64_u *)&local_128a[18];
        *(uint32_u *)&local_128a[10] = (int8_t)v23 > 0 ? (uint32_t)v23 : 0;
        v26 = (struct s_140581910_37 *)sub_1451b68d0(v2, v24, v25);
        if (*(uint64_u *)&local_1308[80] == 0) {
            if (v26 != NULL) goto L_140581c16;
            v27 = v7;
        } else {
            if (v26 != NULL) goto L_140581c16;
            v28 = sub_1453bc1e0(((struct s_14018a690_0 *)(*(uint64_u *)&local_1308[80])), *(uint64_u *)&local_1308[72], *(uint32_u *)&local_128a[10]);
            v27 = (struct s_140581910_35 *)(v28 == 0 ? (uint64_t)v7 : v28 + 32);
        }
        v29 = *(uint128_u *)v27;
        v30 = v_fsub32x4(*(uint128_t *)&local_1230[24], v29);
        goto L_b27;
    L_140581c16:
        v31 = (struct s_140585b30_3 *)sub_144eb5520(v2, v26, v7);
        sub_140585b30(v2, local_10e8, v26->f0x14_32, v31, *(uint32_u *)&local_128a[10]);
        v32 = *(uint128_t *)local_10e8;
        v29 = v_fadd32x4(v32, *(uint128_u *)v7);
        v33 = v_fsub32x4(v29, v_fadd32x4(v32, *(uint128_u *)v26));
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v30 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))), v33);
    L_b27:
        v36 = a1->f0x260_64;
        v37 = v7->f0x2b_8;
        *(uint32_u *)&local_10e8[12] = 0xffffffff;
        *(uint8_t *)&local_10e8[16] = 0;
        *(uint64_u *)&local_1230[16] = v36;
        *(uint8_t *)&local_1308[71] = v37;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_1038)));
        *(uint32_u *)&local_1038[92] = 0xffffffff;
        *(uint8_t *)&local_1038[96] = 0;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_f38)));
        *(uint32_u *)&local_f38[92] = 0xffffffff;
        *(uint8_t *)&local_f38[96] = 0;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_e38)));
        *(uint32_u *)&local_e38[92] = 0xffffffff;
        *(uint8_t *)&local_e38[96] = 0;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_d38)));
        *(uint32_u *)&local_d38[92] = 0xffffffff;
        *(uint8_t *)&local_d38[96] = 0;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_c38)));
        *(uint32_u *)&local_c38[92] = 0xffffffff;
        *(uint8_t *)&local_c38[96] = 0;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_b38)));
        *(uint32_u *)&local_b38[92] = 0xffffffff;
        *(uint8_t *)&local_b38[96] = 0;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_a38)));
        *(uint32_u *)&local_a38[92] = 0xffffffff;
        *(uint8_t *)&local_a38[96] = 0;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_938)));
        *(uint32_u *)&local_938[92] = 0xffffffff;
        *(uint8_t *)&local_938[96] = 0;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_838)));
        *(uint32_u *)&local_838[92] = 0xffffffff;
        *(uint8_t *)&local_838[96] = 0;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_738)));
        *(uint32_u *)&local_738[92] = 0xffffffff;
        *(uint8_t *)&local_738[96] = 0;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_638)));
        *(uint32_u *)&local_638[92] = 0xffffffff;
        *(uint8_t *)&local_638[96] = 0;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_538)));
        *(uint32_u *)&local_538[92] = 0xffffffff;
        *(uint8_t *)&local_538[96] = 0;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_438)));
        *(uint32_u *)&local_438[92] = 0xffffffff;
        *(uint8_t *)&local_438[96] = 0;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_338)));
        *(uint32_u *)&local_338[92] = 0xffffffff;
        *(uint8_t *)&local_338[96] = 0;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_238)));
        *(uint32_u *)&local_238[92] = 0xffffffff;
        *(uint8_t *)&local_238[96] = 0;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_138)));
        v38 = ((struct s_140164480_33 *)(*(ptr_u *)&local_1308[56]));
        *(ptr_u *)&local_1308[96] = a1;
        *(ptr_u *)&local_1268[24] = v7;
        *(ptr_u *)&local_1268[48] = v2;
        if (v38->f0x2c_8 == 0) {
            v39 = (struct s_140581910_43 *)sub_1450fb340(a1->f0x29c_32);
            v40 = *(uint64_u *)&g_146df5b88;
        } else {
            v41 = ((struct s_140581910_39 *)(*(ptr_u *)&local_1308[56]));
            *(uint32_u *)&local_1268[32] = 0;
            *(uint32_u *)&local_1308[108] = 0;
            v42 = 0;
            v43 = 0;
            do {
                v44 = (uint64_t)local_1308 + ((int64_t)(int32_t)v42 << 8);
                v45 = v44 + 544;
                *(uint8_t *)v45 = 0;
                v46 = (void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v41->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v41->f0x26_16 + v43) << 5));
                v47 = *(uint32_u *)(((char *)(v46)) + 4);
                if (*(uint32_u *)&local_1308[72] == v47) goto continue_b44;
                v48 = (uint64_t)v47 & 0xffff;
                if (v48 == 0xffff || (uint32_t)v48 > 4799) goto continue_b44;
                v49 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v48 << 3) + 3120)));
                if (v49 == NULL) goto continue_b44;
                v50 = v49->f0x8_16;
                v51 = v47 >> 16;
                v52 = v50 != 0;
                v53 = v49->f0x48_16 != 0;
                if (v51 >= v50) goto continue_b44;
                *(uint64_u *)&local_1308[112] = v42;
                if (__builtin_expect(!!((v52 | v53) != 0), 0)) {
                    v54 = (void *)v49->f0x0_64;
                    if (v54 != NULL) {
                        v55 = ((struct s_140581910_42 *)(*(ptr_u *)&local_1308[96]));
                        v56 = ((char *)(v54)) + (uint64_t)v51 * 52;
                        if ((uint8_t)sub_140586340(v55->f0x260_64, (uint16_t)v55->f0x27c_32, ((struct s_140050480_35 *)(v7)), ((struct s_14006a390_1 *)(*(uint64_u *)&local_1308[56])), ((uint64_t)(v56)), ((uint64_t)(v46))) != 0) {
                            v57 = *(uint64_u *)&local_1230[16];
                            v58 = *(uint64_u *)&local_128a[18];
                            *(uint32_u *)local_1208 = 0xffffffff;
                            *(uint64_u *)&local_1208[16] = 0;
                            *(uint32_u *)&local_1208[24] = 0x3f1eb852;
                            *(v256_u *)&local_1208[32] = v256(0, 0, 0, 0);
                            *(uint8_t *)&local_1308[88] = !((v57 >> 16) & 1);
                            v59 = *(uint64_u *)&local_1308[72];
                            *(uint8_t *)&local_1308[120] = !((v57 >> 8) & 1);
                            *(uint32_u *)&local_1208[4] = v59;
                            *(uint32_u *)&local_1208[8] = v58;
                            *(uint32_u *)&local_1208[12] = v47;
                            *(ptr_u *)&local_1208[48] = local_1230;
                            sub_144eb58a0(v2, ((struct s_1435ece00_1 *)(local_1208)));
                            v60 = *(float_u *)local_1230;
                            *(uint8_t *)&local_128a[26] = v60 >= -0.25f;
                            *(uint8_t *)&local_1268[40] = v60 >= -0.5f;
                            v61 = (struct s_144eb5520_2 *)sub_1451b69f0(v2, v58, v47);
                            if (v61 == NULL) {
                                v62 = *(uint128_u *)v56;
                                v63 = v_fsub32x4(v62, *(uint128_u *)&local_1230[24]);
                                v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                v66 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))), v63);
                                v67 = v_fadd32x4(v66, v62);
                            } else {
                                v68 = (struct s_140585b30_3 *)sub_144eb5520(v2, ((struct s_14006a390_1 *)(v56)), v61);
                                sub_140585b30(v2, local_1268, *(uint32_u *)(((char *)(v56)) + 20), v68, 0);
                                v69 = *(uint128_t *)local_1268;
                                v62 = v_fadd32x4(v69, *(uint128_u *)v56);
                                v67 = v_fadd32x4(v69, *(uint128_u *)v61);
                                v70 = v_fsub32x4(v67, v62);
                                v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                v66 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))), v70);
                            }
                            v73 = v_fsub32x4(v62, v29);
                            *(uint8_t *)v45 = 1;
                            *(uint8_t *)(v44 + 560) = 0;
                            *(uint8_t *)(v44 + 548) = 0;
                            *(uint16_u *)(v44 + 550) = 0;
                            v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                            *(uint8_t *)(v44 + 545) = *(uint8_t *)(((char *)(v46)) + 27) == 0;
                            *(uint8_t *)(v44 + 546) = *(uint8_t *)(((char *)(v56)) + 43) > 4;
                            *(uint8_t *)(v44 + 547) = 0;
                            *(uint32_u *)(v44 + 556) = v47;
                            *(uint16_u *)(v44 + 552) = v43;
                            *(uint128_t *)(v44 + 624) = v62;
                            *(uint128_t *)(v44 + 640) = v67;
                            v76 = *(uint64_u *)&local_1308[80];
                            *(uint128_t *)(v44 + 656) = v66;
                            *(float_u *)(v44 + 564) = v60;
                            v77 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))), v_fmul32x4(v30, v73));
                            *(uint32_u *)(v44 + 568) = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                            *(uint32_u *)(v44 + 584) = 0x3f800000;
                            *(uint64_u *)(v44 + 604) = 0;
                            if (v76 != 0) {
                                v78 = v44 + 720;
                                if ((uint8_t)sub_1453bc160(((struct s_14018a690_0 *)(*(uint64_u *)&local_1308[80])), *(uint64_u *)&local_1308[72], *(uint32_u *)&local_128a[10], v47, 0, v78) != 0) goto L_b43;
                                if ((uint8_t)sub_14076f0a0(*(uint64_u *)&local_1308[72], *(uint64_u *)&local_128a[18], v47, *(uint32_u *)&local_128a[10], 0, v78, 0) != 0) goto L_b43;
                            }
                            local_1108 = v62;
                            local_1118 = v29;
                            local_1178 = v30;
                            local_1168 = *(uint128_t *)&local_1230[24];
                            local_1188 = v66;
                            sub_14530ab90(&local_1168, &local_1118, &local_1178, &local_1108, ((uint64_t)(&local_1188)), v44 + 720);
                        L_b43:
                            v7 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_1268[24]));
                            v2 = *(ptr_u *)&local_1268[48];
                            v42 = (uint32_t)*(uint64_u *)&local_1308[112] + 1;
                            *(uint32_u *)&local_1268[32] = *(uint32_u *)&local_1268[32] + (*(uint8_t *)&local_1308[120] | *(uint8_t *)&local_128a[26]);
                            *(uint32_u *)&local_1308[108] = *(uint32_u *)&local_1308[108] + (*(uint8_t *)&local_1308[88] | *(uint8_t *)&local_1268[40]);
                            goto continue_b44;
                        }
                    }
                }
                v42 = *(uint64_u *)&local_1308[112];
            continue_b44:
                v41 = ((struct s_140581910_39 *)(*(ptr_u *)&local_1308[56]));
                v79 = v43 + 1;
                v43 = v79;
            } while (v43 < v41->f0x2c_8);
            v80 = *(uint32_u *)&local_1308[108];
            v81 = (uint32_t)v42;
            if (__builtin_expect(!!(((v80 < (int32_t)v42) & (v80 > 0)) == 1), 0)) {
                v82 = (uint64_t)local_1308 + (v81 << 8) + 288;
                v83 = v81 + 1;
                do {
                    if (__builtin_expect(!!(-0.5f > *(float_u *)(v82 + 20)), 0)) {
                        *(uint8_t *)v82 = 0;
                        v84 = (uint32_t)v81 - 1;
                        sub_1456c9630(((void *)(v82)), local_10e8 + ((int64_t)(int32_t)v81 << 8) - 256);
                        v81 = v84;
                    }
                    v83 = v83 - 1;
                    v82 = v82 - 256;
                } while (v83 > 1);
            }
            v85 = *(uint32_u *)&local_1268[32];
            a1 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_1308[96]));
            if (__builtin_expect(!!(v85 >= 1), 0)) {
                if (v85 < (int32_t)v81 && (int32_t)v81 > 0) {
                    v86 = (uint32_t)v81;
                    v88 = v86 + 1;
                    v87 = (v86 << 8) + (uint64_t)local_10e8 - 256;
                    do {
                        if (-0.25f > *(float_u *)(v87 + 20)) {
                            *(uint8_t *)v87 = 0;
                            v89 = (uint32_t)v81 - 1;
                            sub_1456c9630(((void *)(v87)), local_10e8 + ((int64_t)(int32_t)v81 << 8) - 256);
                            v81 = v89;
                        }
                        v88 = v88 - 1;
                        v87 = v87 - 256;
                    } while (v88 > 1);
                }
            }
            v39 = (struct s_140581910_43 *)sub_1450fb340(a1->f0x29c_32);
            if (__builtin_expect(!!((uint32_t)v81 == 1), 0)) {
                *(uint32_u *)*(uint64_u *)&local_128a[2] = *(uint32_u *)&local_10e8[12];
                return (uint32_t)*(uint16_u *)&local_10e8[8];
            }
            if ((uint32_t)v81 != 0) goto L_b52;
            v40 = *(uint64_u *)&g_146df5b88;
            if (__builtin_expect(!!((int32_t)v42 >= 1), 0)) {
                v90 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
                v91 = ((uint32_t)v90 & 0x7fff) % (uint32_t)v42;
                v40 = (uint64_t)(uint32_t)v90 * 0x5cdcfaa7 + (v90 >> 32);
                v92 = v91 + v42;
                *(uint64_u *)&g_146df5b88 = v40;
                v93 = 0;
                v94 = v42;
                do {
                    if (((uint8_t)v40 & 0x10) != 0) {
                        v95 = (uint32_t)(v93 + v91) % (uint32_t)v42;
                    } else {
                        v95 = (int32_t)(v92 - (uint32_t)v93) % (int32_t)v42;
                    }
                    v96 = (uint64_t)local_1308 + ((int64_t)v95 << 8);
                    v97 = *(uint32_u *)(v96 + 556);
                    if (*(uint32_u *)&local_1308[72] != v97) {
                        *(uint32_u *)*(uint64_u *)&local_128a[2] = v97;
                        return (uint32_t)*(uint16_u *)(v96 + 552);
                    }
                    v93 = (uint32_t)v93 + 1;
                    v94 = v94 - 1;
                } while (v94 != 0);
            }
            a1 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_1308[96]));
        }
        v98 = ((struct s_140581910_39 *)(*(ptr_u *)&local_1308[56]));
        v99 = v98->f0x2c_8;
        v100 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
        v101 = ((uint32_t)v100 & 0x7fff) % v99;
        v102 = (uint64_t)(uint32_t)v100 * 0x5cdcfaa7 + (v100 >> 32);
        *(uint64_u *)&g_146df5b88 = v102;
        if (v99 == 0) {
            v81 = 0;
        } else {
            v103 = a1->f0x260_64;
            v104 = (int16_t)v98->f0x26_16;
            v105 = v101 + (uint64_t)v99;
            v106 = *(ptr_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v98->f0x14_16 << 3) + 3120) + 16);
            v107 = 0;
            v108 = v99;
            do {
                if (((uint8_t)v102 & 0x10) != 0) {
                    v109 = (uint32_t)(v107 + v101) % v99;
                } else {
                    v109 = (int32_t)(v105 - (uint32_t)v107) % v99;
                }
                v110 = *(uint32_u *)(((char *)(v106)) + ((uint64_t)(v109 + v104) << 5) + 4);
                if (!((v103 >> 40) & 1) ^ (*(uint32_u *)&local_1308[72] == v110)) {
                    *(uint32_u *)*(uint64_u *)&local_128a[2] = v110;
                    return v109;
                }
                v107 = (uint32_t)v107 + 1;
                v108 = v108 - 1;
            } while (v108 != 0);
            a1 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_1308[96]));
            v7 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_1268[24]));
            v81 = 0;
        }
    L_b52:
        v111 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_1308[56]));
        v112 = ((char *)((void *)a1)) + 616;
        if ((uint8_t)sub_140581380(a1->f0x26c_16, v111) != 0) {
            local_10f8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            sub_143125390(((struct s_140213100_33 *)(v112)), a1, v7, v111, ((uint64_t)(&local_10f8)));
        }
        if (__builtin_expect(!!((v111->f0x10_8 & 8) != 0 && a1->f0x26c_16 != 0xffff), 0)) {
            v113 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_1308[56]));
            v114 = *(ptr_u *)&local_128a[2];
            *(uint8_t *)local_1208 = 0;
            v115 = sub_143124340(((struct s_140213100_33 *)(v112)), ((struct s_140050480_35 *)(v7)), v113, v114, ((uint64_t)(local_1208)));
            if (*(uint8_t *)local_1208 == 1) {
                v116 = ((struct s_14057eb70_75 *)(*(ptr_u *)&local_1308[96]));
                v116->f0x268_64 = 0xffffffffffffffff;
                v116->f0x270_8 = 0;
            }
            v117 = (uint8_t)v115;
        } else {
            if (v39 == NULL || v39->f0x30_8 != 2) {
                v118 = NULL;
            } else {
                v119 = (struct s_140581910_45 *)sub_144e24670(v39->f0x9c_32);
                v118 = (struct s_140581910_45 *)(v119 == NULL ? (uint64_t)v119 : (uint64_t)v119 + 4720);
            }
            v120 = ((char *)((void *)a1)) + 544;
            v121 = *(uint128_t *)v120;
            v122 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_1308[56]));
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v121, 0)) & 7) == 0) {
                *(uint32_u *)&local_1308[72] = 0;
            } else {
                v123 = *(uint128_t *)(((char *)((void *)a1)) + 528);
                v124 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v123, u128(0xba83126fba83126f, 0xba83126fba83126f)), v121) & v_fcmp_ole32x4(v121, v_fadd32x4(v123, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))));
                *(uint32_u *)&local_1308[72] = ((uint64_t)v124 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v124 & 7) != 0);
            }
            *(uint64_u *)&local_128a[26] = (uint32_t)v81;
            if (__builtin_expect(!!((int32_t)v81 < 1), 0)) {
                v125 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_1268[24]));
                v126 = 0;
                v127 = 0;
                v128 = 0;
                v129 = *(uint64_u *)&local_128a[26];
                v130 = *(ptr_u *)&local_128a[2];
            } else {
                v131 = v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 560));
                v132 = (void *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_1308[56] = v122;
                *(uint32_u *)&local_1230[12] = v81;
                *(ptr_u *)&local_1268[40] = ((char *)((void *)a1)) + 528;
                v133 = movemask32x4(v131);
                *(uint32_u *)&local_1308[112] = ((uint64_t)v133 & 0xffffffffffffff00) | ((uint8_t)v133 & 7);
                v134 = *(uint64_u *)v132;
                *(uint32_u *)&local_1308[108] = (*(uint32_u *)&local_1230[16] >> 16) & 1;
                *(ptr_u *)&local_128a[10] = v120;
                *(uint128_t *)&local_1208[80] = v29;
                *(uint128_t *)&local_1208[64] = v30;
                *(uint64_u *)&local_1268[32] = v134 + 5192;
                v135 = 0;
                v136 = 0.0f;
                do {
                    v137 = *(uint128_t *)&local_1230[24];
                    *(uint64_u *)&local_1308[88] = v135;
                    *(float_u *)&local_1308[80] = v136;
                    v138 = (uint64_t)local_1308 + (v135 << 8);
                    v139 = v138 + 720;
                    v140 = v138 + 672;
                    local_1128 = v137;
                    sub_1451bc7b0(((void *)(v139)), local_1208, &local_1128, ((void *)(v140)));
                    v141 = *(ptr_u *)&local_1268[40];
                    v142 = *(uint128_t *)v141;
                    v143 = v_fsub32x4(*(uint128_t *)v140, v142);
                    v144 = v_fmul32x4(v143, v143);
                    v145 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7)));
                    v146 = as_f32(rsqrtss(as_u32(v145)));
                    *(uint32_u *)(v138 + 596) = (uint32_t)-(int32_t)(1.1754944e-38f <= v145) & as_u32(f32_fma(f32_fma(-0.5f, v146 * v146 * v145, 0.5f), v146, v146) * v145);
                    v147 = v138 + 688;
                    local_1138 = *(uint128_t *)v141;
                    sub_1451bc7b0(((void *)(v139)), local_1208, &local_1138, ((void *)(v147)));
                    v148 = v138 + 656;
                    v149 = *(uint128_t *)v148;
                    v150 = *(uint128_t *)v140;
                    v151 = v138 + 624;
                    v152 = *(uint128_t *)v151;
                    v153 = *(uint8_t *)&local_1308[72];
                    v154 = v_fsub32x4(*(uint128_t *)v147, v142);
                    v155 = v_fmul32x4(v154, v154);
                    v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                    v157 = as_f32(rsqrtss((uint32_t)v156));
                    v158 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v156)), 0, 32) & insert128(v156, as_u32(f32_fma(f32_fma(-0.5f, v157 * v157 * as_f32((uint32_t)v156), 0.5f), v157, v157) * as_f32((uint32_t)v156)), 0, 32);
                    v159 = v_fsub32x4(v150, v29);
                    v160 = v138 + 592;
                    *(uint32_u *)v160 = v158;
                    v161 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                    v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                    v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                    v164 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v163), v_fmul32x4(rsqrtps(v163), v159), v30);
                    v165 = v_fsub32x4(v142, v29);
                    v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
                    v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                    v169 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v168), v_fmul32x4(rsqrtps(v168), v165), v164);
                    v170 = v_fsub32x4(v152, v29);
                    v171 = v_fsub32x4(v152, v150);
                    v172 = v_fmul32x4(v169, v164);
                    v173 = v_shuffle32x4(v_fmul32x4(v170, v170), 0, 0, 1, 2, 7);
                    v174 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
                    v175 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                    v176 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
                    v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                    v178 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7))), v170);
                    v179 = v_fmul32x4(v178, v169);
                    *(uint32_u *)(v138 + 572) = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                    *(uint32_u *)(v138 + 576) = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                    v180 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v177), v_fmul32x4(rsqrtps(v177), v171), v149);
                    v181 = v_fsub32x4(v142, v137);
                    v182 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
                    v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                    v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                    v185 = v_fmul32x4(v180, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v184), v_fmul32x4(rsqrtps(v184), v181), v180));
                    *(uint32_u *)(v138 + 580) = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
                    if (v153 == 0) {
                        *(uint32_u *)(v138 + 600) = 0x7f7fffff;
                    } else {
                        v186 = *(ptr_u *)&local_128a[10];
                        *(uint32_u *)local_1268 = 0;
                        v187 = *(uint128_t *)v186;
                        local_11a8 = v187;
                        local_1198 = v142;
                        v188 = (uint8_t)sub_14517e0f0(((struct s_1402b1050_0 *)(v139)), ((struct s_140005030_32 *)(&local_1198)), ((struct s_140005030_32 *)(&local_11a8)), local_1268, 0);
                        *(uint8_t *)(v138 + 548) = v188;
                        if (v188 != 0) {
                            v189 = *(uint32_u *)local_1268;
                            *(uint32_u *)(v138 + 600) = 0;
                            *(uint128_t *)(v138 + 704) = v_fmuladd32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v_fsub32x4(v187, v142), v142);
                        } else {
                            v190 = *(ptr_u *)&local_1268[40];
                            local_1148 = *(uint128_t *)v186;
                            local_1158 = *(uint128_t *)v190;
                            sub_14058a0a0(((struct s_1402b1050_0 *)(v139)), local_1208, &local_1158, &local_1148, v138 + 600);
                            *(uint128_t *)(v138 + 704) = *(uint128_t *)local_1208;
                            v158 = *(uint32_u *)v160;
                        }
                    }
                    v30 = *(uint128_t *)&local_1208[64];
                    v191 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_1308[56]));
                    v192 = v_fmul32x4(v169, v30);
                    if ((((uint8_t)(v_fcmp_uge32x4(0x3f35c28f, v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7))) | v_fcmp_olt32x4(0x43960000, v158)) | *(uint8_t *)&local_1308[108]) & 1) != 0) {
                        if (-0.71f > *(float_u *)(v138 + 564)) {
                            v193 = v138 + 560;
                            *(uint8_t *)v193 = *(uint8_t *)v193 | 0x20;
                        }
                    }
                    if (!(as_f32((uint32_t)v158) > 300.0f)) {
                        v194 = v_fsub32x4(v142, *(uint128_u *)v151);
                        v195 = v_shuffle32x4(v_fmul32x4(v194, v194), 0, 0, 1, 2, 7);
                        v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                        v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
                        v198 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v197), v_fmul32x4(rsqrtps(v197), v194), v180), (uint128_t)*(uint64_u *)v148);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7))) > 0.71f) {
                            v199 = v138 + 560;
                            *(uint8_t *)v199 = *(uint8_t *)v199 | 1;
                        }
                    }
                    if (__builtin_expect(!!(*(uint8_t *)&local_1308[112] != 7), 0)) {
                        v200 = *(uint128_t *)(((char *)((void *)a1)) + 560);
                        v201 = *(uint128_t *)v151;
                        v202 = v_fsub32x4(v201, v200);
                        v203 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
                        v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7))) > 90000.0f)) {
                            v205 = v_fsub32x4(v200, v201);
                            v206 = v_shuffle32x4(v_fmul32x4(v205, v205), 0, 0, 1, 2, 7);
                            v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                            v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                            v209 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v208), v_fmul32x4(rsqrtps(v208), v205), v180), (uint128_t)*(uint64_u *)v148);
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7))) > 0.5f) {
                                v210 = v138 + 560;
                                *(uint8_t *)v210 = *(uint8_t *)v210 | 1;
                            }
                        }
                        v211 = v_fsub32x4(v200, *(uint128_u *)&local_1208[80]);
                        v30 = *(uint128_t *)&local_1208[64];
                        v191 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_1308[56]));
                        a1 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_1308[96]));
                        v212 = v_shuffle32x4(v_fmul32x4(v211, v211), 0, 0, 1, 2, 7);
                        v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                        v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
                        v215 = v_fmul32x4(v178, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v214), v_fmul32x4(rsqrtps(v214), v211), v180));
                        *(uint32_u *)(v138 + 588) = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                    }
                    if (*(uint8_t *)(v138 + 546) == 1) {
                        v216 = v138 + 560;
                        *(uint8_t *)v216 = *(uint8_t *)v216 | 4;
                    }
                    v29 = *(uint128_t *)&local_1208[80];
                    v217 = v138 + 556;
                    v218 = *(uint32_u *)v217;
                    v219 = (uint64_t)v218 & 0xffff;
                    if (v219 == 0xffff || (uint32_t)v219 > 4799) goto continue_b115;
                    v220 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&local_1268[48] + (v219 << 3) + 3120)));
                    if (v220 == NULL) goto continue_b115;
                    v221 = v220->f0x8_16;
                    v222 = v218 >> 16;
                    v223 = v221 != 0;
                    v224 = v220->f0x48_16 != 0;
                    if (v222 >= v221 || (v223 | v224) == 0) goto continue_b115;
                    v225 = (void *)v220->f0x0_64;
                    if (v225 == NULL) goto continue_b115;
                    v226 = (uint64_t)v222 * 52;
                    v227 = ((char *)(v225)) + v226;
                    v228 = ((char *)(v227)) + 43;
                    v229 = *(uint8_t *)v228;
                    v230 = v229;
                    if (v229 > 4) {
                        *(uint8_t *)(v138 + 551) = 1;
                    } else {
                        if (v229 <= v191->f0x2b_8 || (*(uint8_t *)(((char *)(v227)) + 14) & 0x42) != 0) {
                            *(uint8_t *)(v138 + 550) = 1;
                        }
                        if (v229 == 4) {
                            *(uint8_t *)(v138 + 551) = 1;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v230 = *(uint8_t *)v228;
                    }
                    v231 = ~a1->f0x27c_32;
                    v232 = (v231 & 0x80) | (v231 & 0x200) | ((v231 & 0x400) | (*(uint64_u *)*(uint64_u *)&local_1268[32] == 0 ? 0 : *(uint32_u *)&local_1308[120]));
                    if ((v232 >> ((uint32_t)v230 & 0x1f)) & 1 && !((v232 >> ((uint32_t)v191->f0x2b_8 & 0x1f)) & 1)) {
                        *(uint8_t *)(v138 + 547) = 1;
                    }
                    v233 = *(uint32_u *)(((char *)(v227)) + 48);
                    if ((v233 >> 8) & 1) {
                        v234 = v138 + 560;
                        *(uint8_t *)v234 = *(uint8_t *)v234 | 2;
                        v235 = 15.0f;
                    } else {
                        v235 = 0.0f;
                    }
                    v236 = v235 + 5.0f;
                    if ((int8_t)v233 <= -1) {
                        v235 = v236;
                    }
                    v237 = v235 + 2.5f;
                    if (((uint8_t)v233 & 0x40) != 0) {
                        v235 = v237;
                    }
                    *(uint32_u *)&local_1308[120] = v232;
                    if ((v233 >> 11) & 1) {
                        v238 = v138 + 560;
                        *(uint8_t *)v238 = *(uint8_t *)v238 | 8;
                        v235 = v235 + 22.5f;
                    }
                    v239 = v118 == NULL;
                    if (!v239) {
                        v240 = *(uint32_u *)v217;
                        v241 = (uint32_t)sub_140583470(v118, v240);
                        if (v241 != -1) {
                            v242 = v241;
                            v243 = v138 + 560;
                            *(uint8_t *)v243 = *(uint8_t *)v243 | 0x40;
                            v244 = v118->f0x0_32;
                            v191 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_1308[56]));
                            *(float_u *)(v138 + 608) = (float)v242 / (float)(v244 < 2 ? 1 : v244);
                        } else if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v3))) < 2) {
                            v245 = 0xffffffff;
                            v246 = v118->f0x0_32;
                            v191 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_1308[56]));
                            *(float_u *)(v138 + 608) = (float)v245 / (float)(v246 < 2 ? 1 : v246);
                        } else {
                            v247 = 0;
                            for (;;) {
                                v248 = ((char *)((void *)a1)) + (v247 << 3);
                                if (*(uint32_u *)(((char *)(v248)) + 208) == (uint32_t)*(uint64_u *)&local_128a[18] && *(uint32_u *)(((char *)(v248)) + 216) == v240) break;
                                v247 = v247 + 1;
                                if (__builtin_expect(!!(v247 >= (int32_t)((uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v3))) - 1)), 1)) {
                                    v249 = 0xffffffff;
                                    v250 = v118->f0x0_32;
                                    v191 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_1308[56]));
                                    *(float_u *)(v138 + 608) = (float)v249 / (float)(v250 < 2 ? 1 : v250);
                                    goto L_b95;
                                }
                            }
                            v251 = v118->f0x0_32;
                            v252 = v251 > 1 ? v251 : 1;
                            v253 = v138 + 560;
                            *(uint8_t *)v253 = *(uint8_t *)v253 | 0x40;
                            v254 = v118->f0x0_32;
                            v191 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_1308[56]));
                            *(float_u *)(v138 + 608) = (float)v252 / (float)(v254 < 2 ? 1 : v254);
                        }
                    }
                L_b95:
                    v255 = *(ptr_u *)&local_1268[48];
                    *(ptr_u *)local_1208 = v191;
                    *(ptr_u *)local_1268 = v227;
                    *(uint64_u *)local_1230 = ((uint64_u)(sub_144eb5520(v255, v191, ((struct s_14006a390_1 *)(v227)))));
                    v256 = 0.0f;
                    v257 = 0;
                    for (;;) {
                        if ((uint8_t)sub_140e5f1b0(((struct s_140e5f1b0_0 *)(*(uint64_u *)&local_1268[48])), local_1268, local_1208, local_1230, ((uint64_t)(v191)), 0) == 0) break;
                        v258 = ((struct s_140077fc0_33 *)(*(ptr_u *)local_1230));
                        if (v258 == NULL) break;
                        if (!v239 && 150.0f > v256) {
                            v259 = ((struct s_14006a390_1 *)(*(ptr_u *)local_1268));
                            if (v259->f0x2c_8 > 2) {
                                if ((uint32_t)sub_140581340(v118, v259) != -1) {
                                    v260 = v138 + 560;
                                    *(uint8_t *)v260 = *(uint8_t *)v260 | 0x10;
                                } else if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v3))) >= 1) {
                                    v261 = 0;
                                    do {
                                        if (*(uint32_u *)(((char *)(v3)) + (v261 << 3)) == v259->f0x14_32) {
                                            v262 = v138 + 560;
                                            *(uint8_t *)v262 = *(uint8_t *)v262 | 0x10;
                                            break;
                                        }
                                        v261 = v261 + 1;
                                    } while (v261 < (int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v3))));
                                }
                            }
                        }
                        if (__builtin_expect(!!(90.0f > v256 && (*(uint8_t *)(*(uint64_u *)local_1268 + 49) & 8) != 0), 0)) {
                            v263 = v138 + 560;
                            *(uint8_t *)v263 = *(uint8_t *)v263 | 8;
                            v235 = v235 + 22.5f;
                            a1 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_1308[96]));
                            break;
                        }
                        a1 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_1308[96]));
                        if (30.0f > v256) {
                            v264 = v_fsub32x4(*(uint128_u *)*(uint64_u *)local_1268, *(uint128_u *)*(uint64_u *)local_1208);
                            v265 = v_shuffle32x4(v_fmul32x4(v264, v264), 0, 0, 1, 2, 7);
                            v266 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
                            v267 = v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7));
                            v268 = rsqrtps(v267);
                            v269 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v267) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v268, v268), v267), u128(0x3f0000003f000000, 0x3f0000003f000000)), v268, v268), v264), (uint128_t)*(uint64_u *)v148);
                            *(uint32_u *)(v138 + 584) = v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7));
                        }
                        v270 = v256 + (float)(int32_t)(uint32_t)v258->f0x1c_8;
                        v256 = v270;
                        if (v270 > 150.0f) break;
                        if ((uint32_t)v257 >= 24) break;
                        v257 = (uint32_t)(v257 + 1);
                    }
                    *(float_u *)(v138 + 604) = v235 * 0.022222223f;
                continue_b115:
                    v271 = *(float_u *)(v138 + 784);
                    v135 = *(uint64_u *)&local_1308[88] + 1;
                    v136 = v271 + *(float_u *)&local_1308[80];
                    *(float_u *)(v138 + 612) = v271;
                } while (v135 != *(uint64_u *)&local_128a[26]);
                v272 = *(uint32_u *)&local_1230[12];
                v129 = *(uint64_u *)&local_128a[26];
                v130 = *(ptr_u *)&local_128a[2];
                v125 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_1268[24]));
                v122 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_1308[56]));
                v273 = v129 << 8;
                v274 = v136 / (float)v272;
                v275 = 0;
                v126 = 0;
                v127 = 0;
                v128 = 0;
                do {
                    v276 = (uint64_t)local_1308 + v275;
                    v277 = -3.5f * *(float_u *)(v276 + 572);
                    v278 = *(float_u *)(v276 + 592);
                    v279 = *(uint8_t *)(v276 + 545);
                    v280 = v_fmuladd32x4(u128(0x4080000040800000, 0x4080000040800000), (uint128_t)*(uint64_u *)(v276 + 564), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v281 = as_f32((uint32_t)v_shuffle32x4(v280, v280, 1, 1, 3, 3));
                    v282 = f32_fma(10.5f, *(float_u *)(v276 + 584), -0.5f) + f32_fma(-3.5f, *(float_u *)(v276 + 580), v281 + v277 + (as_f32((uint32_t)v280) + f32_min_x86(v278, 75.0f)));
                    if (v279 == 1) {
                        v282 = v282 + -20.0f;
                    }
                    if (__builtin_expect(!!(*(uint8_t *)&local_1308[112] != 7), 0)) {
                        v282 = f32_fma(*(float_u *)(v276 + 588), -2.5f, v282);
                    }
                    if (*(uint8_t *)&local_1308[72] != 0) {
                        if (*(uint8_t *)(v276 + 548) == 1) {
                            v282 = v282 + -50.0f;
                        }
                        v282 = v281 + as_f32((uint32_t)v280) + v277 + v282;
                    }
                    v283 = v_fmul32x4((uint128_t)*(uint64_u *)(v276 + 604), 0x42200000420c0000);
                    v284 = v282 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7)));
                    v285 = v276 + 616;
                    *(float_u *)v285 = v284;
                    if (*(uint8_t *)(v276 + 550) == 1) {
                        v284 = v284 + 7.25f;
                        *(float_u *)v285 = v284;
                    }
                    if (*(uint8_t *)(v276 + 551) == 1) {
                        v284 = v284 + -20.0f;
                        *(float_u *)v285 = v284;
                    }
                    v286 = *(uint8_t *)(v276 + 546);
                    if (v286 == 1) {
                        *(float_u *)v285 = v284 + -20.0f;
                    }
                    if (*(uint8_t *)(v276 + 548) != 0) {
                        *(uint8_t *)(v276 + 549) = 0;
                    } else {
                        v287 = f32_min_x86(v278, *(float_u *)(v276 + 600));
                        *(uint8_t *)(v276 + 549) = v287 > v274;
                        if (v287 > v274 && (*(uint8_t *)(v276 + 560) & 0x40) == 0) {
                            v126 = v126 | (v279 ^ 1);
                            v127 = v127 | (v286 ^ 1);
                        }
                    }
                    v275 = v275 + 256;
                    v128 = v128 | (*(uint8_t *)(v276 + 547) ^ 1);
                } while (v273 != v275);
                v81 = (uint32_t)v272;
            }
            v288 = (struct s_140581910_54 *)sub_144eb5520(((void *)(*(uint64_u *)&g_14a9e88c0)), v125, v122);
            if (v288 == NULL) {
                v289 = 0;
            } else {
                v289 = v288->f0x1b_8 == 0;
            }
            if (__builtin_expect(!!((((~v289 & v126) | v127) & 1) == 0), 0)) {
                if ((v128 & ((int32_t)v81 > 0)) == 0) goto L_b178;
                v127 = 0;
            } else if ((int32_t)v81 < 1) goto L_b178;
            v290 = (*(uint8_t *)&local_1308[71] < 5) & v127;
            v291 = (uint64_t)local_10e8;
            do {
                v292 = 1;
                if ((v126 & 1) == 0) {
                    v293 = 1;
                } else {
                    v293 = (*(uint8_t *)(v291 + 1) ^ 1) | v289;
                }
                if (v290 == 0) goto continue_b177;
                if (*(uint8_t *)(v291 + 5) != 1) {
                    v292 = 0;
                } else {
                    v292 = *(uint8_t *)(v291 + 2) ^ 1;
                }
            continue_b177:
                v294 = v293 == 0 ? 0 : (uint32_t)v292;
                v295 = ((v128 & 1) == 0 ? 1 : (uint32_t)(uint8_t)~*(uint8_t *)(v291 + 3)) & v294;
                *(uint8_t *)v291 = v295;
                v291 = v291 + 256;
                v129 = v129 - 1;
            } while (v129 != 0);
        L_b178:
            v296 = (int32_t)v81;
            sub_14058b8b0(((struct s_14058b8b0_0 *)(local_10e8)), local_1308 + (v296 << 8) + 544, v296);
            *(uint32_u *)v130 = *(uint32_u *)&local_10e8[12];
            v117 = *(uint16_u *)&local_10e8[8];
        }
    } else {
        v297 = *(uint16_u *)local_128a;
        *(uint8_t *)a3 = v297 != 0xffff;
        if (v297 == 0xffff) {
            v117 = 0xffff;
        } else {
            v298 = *(uint32_u *)a4;
            v299 = (uint64_t)v298 & 0xffff;
            if (v299 == 0xffff || (uint32_t)v299 > 4799) {
                return (uint32_t)v297;
            }
            v300 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v299 << 3) + 3120)));
            if (v300 == NULL) {
                return (uint32_t)v297;
            }
            v301 = v300->f0x8_16;
            v302 = v298 >> 16;
            v303 = v301 != 0;
            v304 = v300->f0x48_16 != 0;
            if (v302 >= v301 || (v303 | v304) == 0) {
                v117 = v297;
            } else {
                v305 = (void *)v300->f0x0_64;
                if (v305 == NULL) {
                    v117 = v297;
                } else {
                    v306 = ((char *)(v305)) + (uint64_t)v302 * 52;
                    if (*(uint8_t *)(((char *)(v306)) + 43) == 6) {
                        v117 = -(int32_t)((*(uint8_t *)(((char *)(v306)) + 49) & 1) != 0) | (uint32_t)v297;
                    } else {
                        v117 = v297;
                    }
                }
            }
        }
    }
    return v117;
}

int32_t sub_140583470(struct s_140583470_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x0_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    for (;;) {
        if (*(uint32_u *)(sub_1402f41d0(a1, v2) + 4) == a2) break;
        v3 = v2 + 1;
        if (__builtin_expect(!!((uint32_t)v1 == v3), 1)) {
            return 0xffffffff;
        }
        v2 = v3;
    }
    return v2;
}

void sub_1405834c0(struct class_1466c8640 *a1)
{
    uint16_t v1, v27;
    struct s_1405834c0_33 *v2;
    struct s_14057b8e0_0 *v3;
    uint128_t v4, v5, v6, v7, v24;
    uint32_t v8, v13, v14, v16;
    uint64_t v9, v17, v26, v28, v33;
    uint8_t v10, v32;
    struct s_1400d0320_1 *v11;
    struct s_1405834c0_35 *v12;
    void *v15, *v25, *v30;
    v256_t v18, v19, v20, v21, v22, v23;
    struct s_1405834c0_38 *v29, *v31;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    if ((uint8_t)sub_140578850(a1) == 0) {
        return;
    }
    v1 = *(uint16_u *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 304);
    v2 = (struct s_1405834c0_33 *)sub_14523d920(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x1fc_8 == 4) {
        return;
    }
    if ((*(uint8_t *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 319) & 1) != 0) {
        return;
    }
    v3 = (struct s_14057b8e0_0 *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
    local_e18 = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_14057b8e0)(v3, &local_e18,   &v4);
    v5 = v_shuffle32x4(v4, (uint128_t)*(uint32_u *)&g_14a02d064, -1, -1, 4, -1);
    v6 = local_e18;
    v7 = (uint128_t)*(uint32_u *)(g_14a02d05c + ((uint64_t)(v2->f0x1fc_32 - 5 < 2) << 2)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = *(uint32_u *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = 0;
        v11 = NULL;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v10 = 0;
            v11 = NULL;
        } else {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v9 << 2));
            if (((v13 >> 17) & 0x3ff) != v8 >> 22) {
                v10 = 0;
                v11 = NULL;
            } else {
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) {
                    v10 = 0;
                    v11 = NULL;
                } else {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 == NULL) {
                        v10 = 0;
                        v11 = NULL;
                    } else {
                        v11 = ((struct s_1400016d0_33 *)(((char *)(v15)) + (uint32_t)v9 * v12->f0x8_32));
                        if (*(uint8_t *)(((char *)((void *)v11)) + 48) != 2) {
                            v10 = *(int8_t *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 318) > -1;
                        } else {
                            v10 = 0;
                        }
                    }
                }
            }
        }
    }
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
        v16 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v16 != 0) {
            v17 = (uint64_t)v16 << 2;
            if (v16 >= 257) {
                *(uint32_u *)&local_8e8[32] = v16;
            }
            memcpy(local_8c0, local_dd0, v17);
            *(uint32_u *)&local_8e8[36] = v16;
        }
        v18 = *(v256_u *)&local_dd0[1056];
        v19 = *(v256_u *)&local_dd0[1088];
        v20 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v19;
        *(v256_u *)&local_8c0[1056] = v18;
        v21 = *(v256_u *)&local_dd0[1144];
        v22 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v20;
        *(v256_u *)local_448 = v21;
        *(v256_u *)&local_448[32] = v22;
        v23 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v23;
    }
    v24 = *(uint32_u *)&g_14a02d068;
    *(ptr_u *)local_8e8 = local_448;
    v25 = (void *)sub_144febb80(local_8e8);
    *(uint128_t *)local_df8 = v_fadd32x4(v6, v5);
    local_e08 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v_fadd32x4(v6, v_shuffle32x4(v7, v7, -1, -1, 4, -1));
    sub_1453159b0(v25, local_df8, &local_e08);
    *(uint64_u *)&local_8c0[1096] = 8324;
    *(uint64_u *)&local_8c0[1112] = 0x80000000;
    *(uint64_u *)&local_8c0[1104] = 0x800000;
    if (v10 != 0) {
        sub_144f64030(((struct s_140095710_0 *)(local_8e8)), v11, 0);
    }
    *(ptr_u *)&local_448[376] = ((char *)((void *)a1)) + 32;
    if (a1->f0x40_32 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 32)));
    }
    v26 = a1->f0x20_64;
    if (__builtin_expect(!!(v26 == 0), 0)) {
        sub_144ec6720();
        v27 = a1->f0x3c_16;
        v28 = (uint32_t)v27 << 6;
        v29 = (struct s_1405834c0_38 *)sub_144f97130(v28);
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
        a1->f0x20_64 = (uint64_t)v29;
        sub_144ec6670();
        a1->f0x44_8 = 1;
        v26 = a1->f0x20_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v26)), a1->f0x3c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = ((char *)((void *)a1)) + 32;
    v32 = (uint8_t)sub_140584a00(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8)) ^ 1;
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), v32);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v33 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v33 && v33 != 0), 0)) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return;
}

void sub_1405839d0(struct class_1466c8640 *a1)
{
    uint64_t v1, v10, v16;
    void *v2, *v3;
    uint128_t v4, v6, v7;
    float v5;
    struct s_1405839d0_32 *v8;
    uint32_t v9, v13, v14;
    struct s_1405839d0_33 *v11;
    struct s_1400d0320_1 *v12;
    uint8_t v15;
    uint8_t local_908[12];
    uint128_t local_8f8;
    uint8_t local_8e8[32];
    uint8_t local_8c8[1584];
    uint8_t local_298[572];

    if (__builtin_expect(!!((uint8_t)sub_1405788c0(a1->f0x220_32, a1->f0x224_8) == 0), 1)) {
        return;
    }
    if (*(uint8_t *)&g_14a02d0ac != 1) {
        return;
    }
    *(uint32_u *)&local_8c8[1552] = 0;
    *(uint128_u *)&local_8c8[1560] = 0;
    *(ptr_u *)&local_8c8[1576] = local_298;
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1415c8a40(((struct s_14129fec0_0 *)(local_8c8)));
    sub_14057b8e0(((struct s_140302130_0 *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))), ((struct s_140005a50_0 *)(local_908)));
    v1 = (uint64_t)(a1->f0x274_32 - 1) << 6;
    v2 = ((char *)((void *)a1)) + 512;
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)a1)) + 832);
    v3 = ((char *)((void *)a1)) + 528;
    *(uint128_t *)v3 = *(uint128_t *)(((char *)((void *)a1)) + v1 + 656);
    v4 = *(uint128_t *)v2;
    v5 = *(float_u *)&local_908[8] + *(float_u *)&g_14a02d084;
    v6 = *(uint128_t *)v3;
    a1->f0x208_f32 = v5;
    a1->f0x218_f32 = v5;
    v7 = *(uint32_u *)&g_14a02d088;
    v8 = (struct s_1405839d0_32 *)sub_144febb80(local_8c8);
    *(uint128_t *)local_8e8 = v_shuffle32x4(v4, (uint128_t)as_u32(v5), 0, 1, 4, 3);
    local_8f8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    *(uint128_t *)&local_8e8[16] = v_shuffle32x4(v6, (uint128_t)as_u32(v5), 0, 1, 4, 3);
    sub_1453159b0(v8, local_8e8, &local_8f8);
    v8->f0x60_8 = 1;
    *(uint64_u *)&local_8c8[1136] = 8324;
    *(uint64_u *)&local_8c8[1152] = 0x80000000;
    v9 = *(uint32_u *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
    v10 = (uint64_t)v9 & 0x1ffff;
    if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v12 = NULL;
        } else {
            v13 = v11->f0x30_32;
            v14 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            v12 = (struct s_1400d0320_1 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0);
        }
    } else {
        v12 = NULL;
    }
    sub_144f64030(((struct s_140095710_0 *)(local_8c8)), v12, 0);
    sub_144f65410(((struct s_140095710_0 *)(local_8c8)), ((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 112)));
    *(uint64_u *)&local_8c8[1144] = 0x800000;
    v15 = (uint8_t)sub_140584a00(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8)) ^ 1;
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), v15);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_8c8[1572] = 0;
    v16 = *(uint64_u *)&local_8c8[1576];
    if (__builtin_expect(!!((uint64_t)local_298 != v16 && v16 != 0), 0)) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_8c8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return;
}

int32_t sub_140583c90(struct s_140583c90_0 *a1, void *a2, uint32_t a3)
{
    struct s_140583c90_34 *v1;
    uint32_t v2;
    struct s_145309310_1 *v3;
    uint128_t v4, v5;
    struct s_140583c90_38 *v6;
    uint8_t v7;
    struct s_140583c90_37 *v8;
    uint64_t v9;
    uint8_t local_c8[72];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_1450903f0(*(uint32_u *)(a1->f0x20_64 + 204)) != 0) {
        return 5;
    }
    if (a1->f0x110_8 == 0 && a1->f0x1c2_8 == 0 && a1->f0x1c3_8 == 0) {
        if ((uint8_t)sub_140f9ec90() == 0) {
            if ((uint8_t)sub_140b72420() == 0) {
                v1 = (struct s_140583c90_34 *)a1->f0x28_64;
                v2 = v1->f0x10_32;
                v3 = (struct s_145309310_1 *)v1->f0x48_64;
                v4 = sub_141faf8a0(v2, v3);
                v5 = sub_141faf920(v2, v3);
                if ((uint8_t)sub_140b72520() == 0) {
                    if (a1->f0x1c1_8 == 1) {
                        if (a1->f0x1b4_32 == 0) {
                            if (__builtin_expect(!!(((*(uint8_t *)&g_146924a3e ^ 1) | (uint8_t)a3) != 0 || *(uint8_t *)(*(uint64_u *)(a1->f0x20_64 + 80) + 276) != 0), 0)) {
                                v5 = 0x40000000;
                                v4 = 0x40a00000;
                            } else {
                                v5 = insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), 10.0f)), 0, 32);
                                v4 = insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), 40.0f)), 0, 32);
                            }
                        }
                    }
                } else if (f32_lessgreater(as_f32((uint32_t)v4), 0.0f) || f32_unordered(as_f32((uint32_t)v4), 0.0f)) {
                    v4 = 0x7f7fffff;
                }
                local_58 = *(uint128_t *)a2;
                if (__builtin_expect(!!((uint8_t)sub_140b72310(&local_58, v5, v4, 1.0f) == 0), 0)) {
                    return 0;
                }
            }
        }
    }
    local_68 = *(uint128_t *)a2;
    if ((uint8_t)sub_140b721d0(&local_68) != 0) {
        return 2;
    }
    if ((~a1->f0x30_32 & 0x3fffff) == 0) {
        return 5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v7 = v6->f0x8_8 == 0;
    } else {
        v7 = 0;
    }
    v8 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint32_u *)local_c8 = a1->f0x40_32;
    v9 = v8->f0x1448_64;
    *(uint128_u *)&local_c8[4] = *(uint128_u *)(((char *)((void *)a1)) + 68);
    *(uint32_u *)&local_c8[20] = a1->f0x54_32;
    *(uint128_u *)&local_c8[24] = 0;
    *(uint32_u *)&local_c8[40] = 0;
    if (v7 != 0) {
        sub_1455db994();
        v9 = v8->f0x1448_64;
    }
    if (v9 == 0) {
        *(uint32_u *)&local_c8[44] = 0;
    }
    *(uint32_u *)&local_c8[68] = 0;
    *(uint8_t *)&local_c8[64] = 0;
    *(uint128_t *)&local_c8[48] = 0;
    if (*(uint8_t *)(*(uint64_u *)(a1->f0x20_64 + 80) + 276) == 1) {
        *(uint32_u *)&local_c8[24] = 8192;
    }
    local_78 = *(uint128_t *)a2;
    if ((uint8_t)sub_144f93fb0(&local_78, ((struct s_1400f8c10_1 *)(local_c8)), 0) != 0) {
        return 3;
    }
    return 5;
}

void sub_140583f50(struct class_1462f89e0 *a1)
{
    sub_140beade0(((struct class_146538870 *)(((char *)((void *)a1)) + 288))); return;
}

void sub_140583f60(struct class_1462f89e0 *a1)
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_140583f60_32 *v2;
    uint64_t v5;
    struct s_140583f60_33 *v7;
    uint128_t local_28;

    v1 = a1->f0x1b0_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_14012eab0_32 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) {
                    v4 = 6;
                    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1451e71c0(((struct class_1461f6560 *)(a1->f0x28_64))) != 0), 0)) {
        sub_1413b1110(((struct s_14012eab0_0 *)(a1)));
        v4 = 2;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
    }
    if ((uint8_t)sub_140584140(a1->f0xf0_32) == 0) {
        v4 = 2;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
    }
    if ((uint8_t)sub_140584150(((struct s_14012eab0_0 *)(a1))) == 0) {
        if (__builtin_expect(!!(a1->f0x10_f32 > 3.0f), 0)) {
            v4 = 1;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
        }
    } else {
        if ((uint8_t)sub_1450903f0(*(uint32_u *)(a1->f0x20_64 + 204)) == 0) {
            if ((uint32_t)sub_144dc06c0(a1->f0x108_32) < 150) {
                return;
            }
        }
        v5 = sub_144d9d7a0(a1->f0xe4_16, a1->f0xe6_16);
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        if ((uint32_t)sub_140583c90(((struct s_14012eab0_0 *)(a1)), &local_28, (uint32_t)v5) != 5) {
            v4 = 2;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
        }
        if (__builtin_expect(!!(a1->f0x10_f32 > 0.0f), 0)) {
            if ((uint8_t)sub_14530afd0(((struct s_14012eab0_0 *)(a1))) == 0) {
                v4 = 1;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
            }
        }
        a1->f0x108_32 = *(uint32_u *)&g_14abbef40;
        sub_140587740(((struct s_14012eab0_0 *)(a1)), 0);
        v6 = a1->f0x1b0_32;
        if (v6 == 0x1ffff) {
            return;
        }
        v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((~v8 & v7->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                if (v7->f0x0_64 != 0) {
                    v4 = 6;
                    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
                }
            }
        }
    }
    return;
}

int8_t sub_140584140(int32_t a1)
{
    return a1 > 2;
}

int8_t sub_140584150(struct s_140584af0_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_140584af0(a1) == 22;
    return v1;
}

void sub_140584170(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v9, v14, v15, v17, v23, v25, v28, v29;
    void *v2, *v3, *v4, *v12, *v22, *v26, *v27, *v30, *v31;
    int64_t v6, v7, v10, v11, v13, v16, v18, v19, v20, v21, v24;
    uint8_t local_48[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1424d59f0(((struct s_140095400_0 *)(local_48)), a1, a2);
                v3 = *(ptr_u *)local_48;
                v4 = *(ptr_u *)&local_48[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_140584170(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_140584170(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v7 = v1 >> 4;
        v6 = v5 >> 1;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint64_u *)(((char *)(a1)) + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = ((char *)(a1)) + (v11 << 4);
                    if (*(uint64_u *)(((char *)(v12)) + 16) < *(uint64_u *)(((char *)(v12)) + 8)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v11 << 3)) = *(uint64_u *)(((char *)(a1)) + (v10 << 3));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v6) {
                *(uint64_u *)(((char *)(a1)) + (v6 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v10 = v5;
            }
            if (__builtin_expect(!!(v10 >= v7), 0)) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = *(uint64_u *)(((char *)(a1)) + (v13 << 3));
                    if (v14 >= v9) break;
                    *(uint64_u *)(((char *)(a1)) + (v10 << 3)) = v14;
                    if (v13 < v7) {
                        v10 = v13;
                        goto continue_b31;
                    }
                    v10 = v13;
                }
            }
        continue_b31:
            *(uint64_u *)(((char *)(a1)) + (v10 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = ((char *)(a2)) - 8;
            v15 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v16 = (uint64_t)a2 - (uint64_t)a1;
            v17 = v16 >> 3;
            v18 = v17 - 1;
            v19 = v18 >> 1;
            if (v19 < 1) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = ((char *)(a1)) + (v21 << 4);
                    if (*(uint64_u *)(((char *)(v22)) + 16) < *(uint64_u *)(((char *)(v22)) + 8)) {
                        v20 = (v21 << 1) + 1;
                    } else {
                        v20 = (v21 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v21 << 3)) = *(uint64_u *)(((char *)(a1)) + (v20 << 3));
                    v21 = v20;
                } while (v21 < v19);
            }
            if (((uint8_t)v16 & 8) == 0 && v20 == v19) {
                *(uint64_u *)(((char *)(a1)) + (v19 << 3)) = *(uint64_u *)(((char *)(a1)) + (v17 << 3) - 8);
                v20 = v18;
            }
            if (v20 < 1) goto continue_b50;
            for (;;) {
                v23 = v20 - 1;
                v24 = v23 >> 1;
                v25 = *(uint64_u *)(((char *)(a1)) + (v24 << 3));
                if (v25 >= v15) break;
                *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = v25;
                if (v23 <= 1) {
                    v20 = 0;
                    break;
                }
                v20 = v24;
            }
        continue_b50:
            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = v15;
        } while (v16 > 8);
        return;
    }
L_b1:
    v26 = ((char *)(a1)) + 8;
    if (((v26 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v27 = a1;
    for (;;) {
        v28 = *(uint64_u *)(((char *)(v27)) + 8);
        if (__builtin_expect(!!(v28 >= *(uint64_u *)a1), 0)) {
            v29 = *(uint64_u *)(((char *)(v26)) - 8);
            v30 = v26;
            while (v28 < v29) {
                *(uint64_u *)v30 = v29;
                v29 = *(uint64_u *)(((char *)(v30)) - 16);
                v30 = ((char *)(v30)) - 8;
            }
        } else {
            sub_140301860(a1, v26, ((char *)(v27)) + 16);
            v30 = a1;
        }
        *(uint64_u *)v30 = v28;
        v31 = ((char *)(v26)) + 8;
        if (v31 == a2) {
            return;
        }
        v27 = v26;
        v26 = v31;
    }
}

void sub_140584410(struct class_1466c8640 *a1)
{
    uint16_t v1, v35;
    struct s_140584410_33 *v2;
    struct s_1451c6f70_1 *v3;
    void *v4, *v16, *v38;
    struct s_140584410_34 *v5;
    uint64_t v6, v8, v19, v29, v34, v36, v41;
    uint32_t v7, v18, v21, v22, v23, v25, v26, v27, v28, v31, v32;
    v256_t v9, v10, v11, v12, v13, v14, v17;
    uint128_t v15;
    struct s_140584410_36 *v20;
    struct s_140584410_37 *v24;
    struct s_140584410_40 *v30;
    struct s_1400d0320_1 *v33;
    struct s_140584410_39 *v37, *v39;
    uint8_t v40;
    uint8_t local_de8[48];
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1240];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    if ((uint8_t)sub_140578850(a1) == 0) {
        return;
    }
    v1 = *(uint16_u *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 304);
    v2 = (struct s_140584410_33 *)sub_14523d920(v1);
    if (v2 == NULL) {
        return;
    }
    *(uint128_t *)local_de8 = 0;
    v3 = (struct s_1451c6f70_1 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)a1)) + 552)));
    if (v3 != NULL) {
        sub_1451c6f70(local_8a8, v3, 0, 0, 0);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_8a8)) & 7) != 0) {
            *(uint128_t *)local_de8 = *(uint128_t *)local_8a8;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_de8)) & 7) != 0) goto L_1405844dc;
        }
    }
    sub_14057b8e0(((struct s_140302130_0 *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))), ((struct s_140005a50_0 *)(local_de8)));
L_1405844dc:
    v4 = ((char *)((void *)a1)) + 480;
    *(uint128_t *)v4 = *(uint128_t *)local_de8;
    *(uint128_t *)(((char *)((void *)a1)) + 496) = *(uint128_t *)local_de8;
    a1->f0x1e8_f32 = a1->f0x1e8_f32 + *(float_u *)&g_14a02d074;
    v5 = (struct s_140584410_34 *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
    a1->f0x1f8_f32 = a1->f0x1f8_f32 + *(float_u *)(g_14a02d078 + ((uint64_t)(v5->f0x98_8 == 3) << 2));
    v6 = ((uint64_t)(v2->f0x1fc_8 != 4) << 2) + 8320;
    *(uint32_u *)&local_408[368] = 0;
    *(uint128_u *)&local_408[376] = 0;
    *(ptr_u *)&local_408[392] = local_278;
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_278[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_da8)));
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8a8, local_da8, 1280);
    } else {
        v7 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8a8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8a8[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_8a8[32] = v7;
            }
            memcpy(local_880, local_d80, v8);
            *(uint32_u *)&local_8a8[36] = v7;
        }
        v9 = *(v256_u *)&local_d80[1024];
        v10 = *(v256_u *)&local_d80[1101];
        v11 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_880[1056] = *(v256_u *)&local_d80[1056];
        v12 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_880[1101] = v10;
        *(v256_u *)&local_880[1088] = v11;
        *(v256_u *)&local_880[1024] = v9;
        v13 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_408 = v12;
        v14 = *(v256_u *)&local_d80[1208];
        *(v256_u *)&local_408[32] = v13;
        *(v256_u *)&local_408[64] = v14;
    }
    v15 = *(uint32_u *)&g_14a02d080;
    *(ptr_u *)local_8a8 = local_408;
    *(v256_u *)&local_de8[16] = *(v256_u *)v4;
    v16 = (void *)sub_144febb80(local_8a8);
    v17 = *(v256_u *)&local_de8[16];
    local_db8 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    *(v256_u *)local_da8 = v17;
    sub_1453159b0(v16, local_da8, &local_db8);
    *(uint64_u *)&local_880[1096] = v6;
    *(uint64_u *)&local_880[1104] = 0x800000;
    v18 = *(uint32_u *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
    v19 = (uint64_t)v18 & 0x1ffff;
    if (v19 != 0x1ffff) {
        v20 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
        if (v20 != NULL) {
            v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
            if (((v21 >> 17) & 0x3ff) == v18 >> 22) {
                v22 = v20->f0x30_32;
                if ((v21 & v22) == v22 && v20->f0x0_64 != 0) {
                    v23 = *(uint32_u *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
                    v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                    v25 = v23 & 0x1ffff;
                    v26 = v24->f0x30_32;
                    v27 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                    if (__builtin_expect(!!(*(uint8_t *)(((((v23 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v25 * v24->f0x8_32 + v24->f0x0_64 : 0) + 48) != 2), 0)) {
                        v28 = *(uint32_u *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
                        v29 = (uint64_t)v28 & 0x1ffff;
                        if (v29 != 0x1ffff) {
                            v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                            if (v30 != NULL) {
                                v31 = v30->f0x30_32;
                                v32 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                                v33 = (struct s_1400d0320_1 *)((((v28 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v31) ^ v31)) == 0 ? v30->f0x8_32 * (uint32_t)v29 + v30->f0x0_64 : 0);
                                goto L_b31;
                            }
                        }
                        v33 = NULL;
                    L_b31:
                        sub_144f64030(((struct s_140095710_0 *)(local_8a8)), v33, 0);
                    }
                }
            }
        }
    }
    *(ptr_u *)&local_408[376] = ((char *)((void *)a1)) + 72;
    if (a1->f0x68_32 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 72)));
    }
    v34 = a1->f0x48_64;
    if (__builtin_expect(!!(v34 == 0), 0)) {
        sub_144ec6720();
        v35 = a1->f0x64_16;
        v36 = (uint32_t)v35 << 6;
        v37 = (struct s_140584410_39 *)sub_144f97130(v36);
        if (v35 != 0 && v37 != NULL) {
            v38 = ((char *)((void *)v37)) + v36;
            v39 = v37;
            do {
                *(v256_u *)(((char *)((void *)v39)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v39 = v256(0, 0, 0, 0);
                v39->f0x20_64 = 0xffffffff00000000;
                v39->f0x28_16 = 0xffff;
                v39 = ((struct s_1400dd220_37 *)(((char *)((void *)v39)) + 64));
            } while (v39 != v38);
        }
        a1->f0x48_64 = (uint64_t)v37;
        sub_144ec6670();
        a1->f0x6c_8 = 1;
        v34 = a1->f0x48_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8a8)), ((void *)(v34)), a1->f0x64_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8a8 + 16) = ((char *)((void *)a1)) + 72;
    *(uint64_u *)&local_880[1112] = 0x80000000;
    v40 = (uint8_t)sub_140584a00(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8)) ^ 1;
    sub_1400d0610(((struct s_140095710_0 *)(local_8a8)), v40);
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_408[388] = 0;
    v41 = *(uint64_u *)&local_408[392];
    if (__builtin_expect(!!((uint64_t)local_278 != v41 && v41 != 0), 1)) {
        sub_144d9c130(v41);
    }
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_408[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8a8)));
    return;
}

int8_t sub_140584a00(void *a1)
{
    bool v1;

    v1 = sub_140584a20(a1) != 0;
    return v1;
}

uint64_t sub_140584a20(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140584a20_32 *v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return sub_140584aa0(((struct s_1401ee7c0_32 *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0)));
        }
    }
    return sub_140584aa0(0);
}

uint64_t sub_140584aa0(struct s_140584aa0_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 1)) {
        while (a1->f0x30_8 != 2 || (a1->f0xfa_8 & 0xfe) != 12) {
            a1 = (struct s_140584aa0_0 *)sub_144de6230(a1->f0x9c_32);
            if (a1 == NULL) {
                return (uint64_t)a1;
            }
        }
    }
    return (uint64_t)a1;
}

int32_t sub_140584af0(struct s_140584af0_0 *a1)
{
    struct s_140584af0_33 *v1;
    uint64_t v2, v3, v5;
    uint8_t v4;
    struct s_14184a330_0 *v6;
    struct s_140584af0_32 *v7;
    struct s_140584af0_34 *v8;
    uint8_t local_38[24];

    if ((uint32_t)sub_144e4bc50() == 0) {
        return 9;
    }
    v1 = ((struct s_14011c5a0_0 *)(*(ptr_u *)(a1->f0x20_64 + 80)));
    ((__regs_t (*)(FD_ANYARGS))sub_14075e020)(1, v1,   &v2);
    v3 = sub_1453092b0(a1);
    *(uint16_u *)local_38 = v2;
    *(uint64_u *)&local_38[4] = 0x100000002;
    *(uint8_t *)&local_38[13] = 1;
    *(uint32_u *)&local_38[14] = 0;
    *(uint16_u *)&local_38[18] = 0;
    *(uint8_t *)&local_38[15] = 1;
    *(uint8_t *)&local_38[12] = v3;
    *(uint8_t *)&local_38[17] = 1;
    if ((uint8_t)sub_14075e170(((struct s_14075e170_0 *)(v1))) == 0) {
        v4 = 0;
    } else {
        v5 = sub_1412e8b60(a1->f0xf8_16);
        v4 = (uint8_t)v5 ^ 1;
    }
    v6 = ((struct s_14184a330_0 *)(*(ptr_u *)&g_14ab56e30));
    *(uint8_t *)&local_38[19] = v4;
    *(uint32_u *)&local_38[20] = a1->f0x30_32;
    if ((uint8_t)sub_14184a330(((struct class_1465a8b10 *)(v6)), ((struct s_14184a330_1 *)(local_38))) != 0) {
        return 9;
    }
    if ((uint8_t)v3 == 0) {
        return 22;
    }
    v7 = (struct s_140584af0_32 *)a1->f0x20_64;
    v8 = (struct s_140584af0_34 *)v7->f0x40_64;
    if (sub_1407dddb0(((struct class_1462f8a10 *)(v8))) != 0) {
        return 22;
    }
    if (v8->f0x8_32 - 3 >= 3) {
        if ((uint8_t)sub_1450903f0(v7->f0xcc_32) == 0) {
            return 8;
        }
        if (*(uint8_t *)(v7->f0x50_64 + 418) != 1) {
            return 8;
        }
    }
    return 22;
}

int32_t sub_140584c00(struct class_1466c8640 *a1, struct s_140584c00_1 *a2)
{
    uint16_t v1;
    struct s_140584c00_34 *v2;
    uint128_t v3, v7, v10, v20, v21, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint8_t v4;
    void *v5, *v18, *v19;
    uint32_t v6, v9, v11, v14, v15, v16, v17, v22, v25, v26, v44;
    bool v8;
    uint64_t v12, v23, v27, v28, v32;
    struct s_140584c00_39 *v13;
    struct s_140584c00_36 *v24;
    v256_t v29;
    struct s_14057b8e0_0 *v42;
    struct s_140584c00_37 *v43;
    uint8_t local_98[64];
    uint128_t local_58;

    v1 = *(uint16_u *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 304);
    v2 = (struct s_140584c00_34 *)sub_14523d920(v1);
    if (v2 == NULL) {
        v3 = (uint128_t)as_u32(a1->f0x260_f32 - a2->f0x8_f32);
        v4 = 0;
        v5 = (void *)&g_14a02d06c;
    } else {
        v6 = v2->f0x1fc_32;
        v3 = (uint128_t)as_u32(a1->f0x260_f32 - a2->f0x8_f32);
        v4 = v6 - 5 < 2;
        v5 = ((char *)((void *)&g_14a02d06c)) + ((uint64_t)((uint8_t)v6 == 3) << 2);
    }
    v7 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v4 != 0;
    if (__builtin_expect(!!(!v8 && 0.0f > as_f32((uint32_t)v3) && as_f32((uint32_t)v7) > *(float_u *)v5), 1)) {
        return 0;
    }
    v9 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (!f32_lessgreater(as_f32((uint32_t)v3), 0.0f) && !f32_unordered(as_f32((uint32_t)v3), 0.0f)) {
        return v9;
    }
    if (a1->f0x368_f32 >= as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32), v7, v3))) {
        return v9;
    }
    v10 = *(uint32_u *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 256);
    if (__builtin_expect(!!((v2->f0x207_8 & 1) == 0), 0)) {
        v11 = *(uint32_u *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v13 != NULL) {
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                v15 = (v14 >> 17) & 0x3ff;
                if (v15 == v11 >> 22) {
                    v16 = v13->f0x30_32;
                    v17 = v14 & v16;
                    if (v17 == v16) {
                        v18 = (void *)v13->f0x0_64;
                        if (v18 != NULL) {
                            v19 = ((char *)(v18)) + (uint32_t)v12 * v13->f0x8_32;
                            VCALL(v19, 70)(v19, local_98, v17, v15);
                            v10 = (uint128_t)as_u32(*(float_u *)&local_98[24] - *(float_u *)&local_98[8]);
                        }
                    }
                }
            }
        }
    }
    if (!v8) {
        v20 = insert128(v10, as_u32(as_f32((uint32_t)v10) - as_f32((uint32_t)v3)), 0, 32);
        if ((uint8_t)sub_140588b60(((struct s_140588b60_0 *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))), v20) == 0) {
            return 0;
        }
    }
    v21 = *(uint128_t *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 176);
    v22 = *(uint32_u *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
    v23 = (uint64_t)v22 & 0x1ffff;
    if (v23 != 0x1ffff) {
        v24 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
        if (v24 != NULL) {
            v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
            if (((v25 >> 17) & 0x3ff) == v22 >> 22) {
                v26 = v24->f0x30_32;
                if ((v25 & v26) == v26) {
                    v27 = v24->f0x0_64;
                    if (v27 != 0) {
                        v28 = v27 + (uint32_t)v23 * v24->f0x8_32;
                        v29 = *(v256_u *)(v28 + 64);
                        *(v256_u *)&local_98[16] = *(v256_u *)(v28 + 80);
                        *(v256_u *)local_98 = v29;
                        v30 = *(uint128_t *)(v28 + 112);
                        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v30);
                        v32 = ((int32_t (*)(FD_ANYARGS))sub_144edb5f0)(local_98, 0.0,   &v33);
                        v34 = v_shuffle32x4(v33, v3, -1, -1, 4, -1);
                        if (__builtin_expect(!!((uint32_t)v32 != 1), 0)) {
                            *(v256_u *)local_98 = v256(0, 0, 0, 0);
                            *(v256_u *)&local_98[16] = v256(0, 0, 0, 0);
                            *(uint32_u *)local_98 = 0x3f800000;
                            *(uint32_u *)&local_98[20] = 0x3f800000;
                            *(uint32_u *)&local_98[40] = 0x3f800000;
                            sub_144f7b0b0((uint32_t)v32, local_98);
                            v35 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)local_98), 0, 0, 1, 2, 7);
                            v36 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)&local_98[16]), 0, 0, 1, 2, 7);
                            v37 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)&local_98[32]), 0, 0, 1, 2, 7);
                            v38 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
                            v39 = v_fadd32x4(v_shuffle32x4(v35, v36, 0, 2, 4, 6), v_shuffle32x4(v35, v36, 1, 3, 5, 7));
                            v34 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
                        }
                        v40 = v_fadd32x4(v34, v21);
                        goto L_b19;
                    }
                }
            }
        }
    }
    v41 = v_shuffle64x2(v21, v21, 1, 2);
    v40 = v_shuffle32x4(v21, insert128(v41, as_u32(as_f32((uint32_t)v41) + as_f32((uint32_t)v3)), 0, 32), 0, 1, 4, 3);
L_b19:
    *(uint128_t *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 176) = v40;
    v42 = (struct s_14057b8e0_0 *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
    local_58 = 0;
    sub_14057b8e0(v42, ((struct s_140005a50_0 *)(&local_58)));
    sub_140585060(v2, &local_58);
    v43 = (struct s_140584c00_37 *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
    *(uint8_t *)local_98 = v43->f0x13b_8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v44 = v43->f0x13c_32;
    *(uint32_u *)&local_98[4] = v43->f0x13f_32;
    *(uint32_u *)&local_98[1] = v44;
    *(uint8_t *)&local_98[6] = *(uint8_t *)&local_98[6] | 0x20;
    sub_1401f5f50(((struct s_1401f5f50_0 *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))), ((struct s_1401f5f50_1 *)(local_98)));
    return v9;
}

void sub_140585060(void *a1, void *a2)
{
    uint8_t v1;
    void *v2;
    uint8_t local_2a;
    uint8_t local_29;
    uint128_t local_28;

    local_2a = 0;
    local_29 = 0;
    v1 = *(uint8_t *)(((char *)(a1)) + 508);
    local_28 = *(uint128_t *)a2;
    sub_1405850c0(&local_28, v1, &local_2a, &local_29);
    v2 = ((char *)(a1)) + 519;
    *(uint8_t *)v2 = (local_2a << 5) | ((*(uint8_t *)v2 & 0xcf) | (local_29 << 4));
    return;
}

void sub_1405850c0(void *a1, uint64_t a2, void *a3, void *a4)
{
    int32_t v1;
    struct s_1405850c0_32 *v2;
    uint64_t v3, v4;

    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    v1 = *(uint32_u *)&g_14924b730;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_1405850c0_32 *)&g_149249930;
    v3 = (int64_t)v1 * 480;
    for (;;) {
        if ((v2->f0x1c0_8 & 2) != 0) {
            if ((uint8_t)sub_143aa10c0(((uint64_t)a1 & 0xffffffffffffff00) | v2->f0x1d8_8, (uint8_t)a2) != 0) {
                if (__builtin_expect(!!((uint8_t)((struct class_1465283d0 *)((struct class_1465283d0 *)v2))->vf1(a1) != 0), 0)) {
                    *(uint8_t *)a4 = *(uint8_t *)a4 | ((v2->f0x1d8_8 & 0x10) == 0);
                    *(uint8_t *)a3 = *(uint8_t *)a3 | ((v2->f0x1d8_8 >> 4) & 1);
                }
            }
        }
        v2 = ((struct class_1465283d0 *)(((char *)((void *)v2)) + 480));
        v4 = v3 - 480;
        if (v3 == 480) break;
        a2 = (uint32_t)a2;
        v3 = v4;
    }
    return;
}

void sub_140585170(struct class_1466c8640 *a1)
{
    uint16_t v1;
    struct s_140585170_34 *v2;
    uint8_t v3;
    uint64_t v4, v5, v9, v16, v21, v24, v29, v36, v41, v44, v46, v48;
    struct s_140585170_36 *v6;
    void *v7, *v14, *v23, *v27, *v34, *v43, *v47, *v49;
    uint32_t v8, v11, v12, v15, v18, v19, v28, v31, v32, v35, v38, v39;
    struct s_140585170_37 *v10;
    struct s_140585170_38 *v13;
    struct s_140585170_39 *v17;
    struct s_140585170_40 *v20;
    struct s_140585170_51 *v22;
    struct s_140585170_41 *v25;
    struct s_140585170_42 *v26;
    struct s_140585170_43 *v30;
    struct s_140585170_44 *v33;
    struct s_140585170_45 *v37;
    struct s_140585170_46 *v40;
    struct s_140585170_50 *v42;
    struct s_140585170_47 *v45;
    uint8_t local_38[24];

    a1->f0x268_8 = 0;
    if ((uint8_t)sub_140578850(a1) == 0) {
        return;
    }
    v1 = *(uint16_u *)(((char *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))) + 304);
    v2 = (struct s_140585170_34 *)sub_14523d920(v1);
    if (v2 == NULL) {
        return;
    }
    sub_1401f6050(((struct s_1401f5e20_0 *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))));
    v3 = a1->f0x264_8;
    if (__builtin_expect(!!((v3 & 0x10) != 0), 0)) {
        v4 = sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)a1)) + 552)));
        if (v4 != 0) {
            v5 = *(uint64_u *)v4 + 153;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 8;
        }
        v6 = (struct s_140585170_36 *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
        if (v6->f0x130_16 != 0xffff) {
            v7 = ((char *)((void *)v6)) + 32;
            if (sub_144eae720(((struct s_1400854e0_0 *)(v7))) != 0 && v6->f0x130_16 != 0xffff) {
                v8 = v6->f0x0_32;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 != 0x1ffff) {
                    v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                    if (v10 != NULL) {
                        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                        if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                            v12 = v10->f0x30_32;
                            if ((v11 & v12) == v12 && v10->f0x0_64 != 0) goto L_b21;
                        }
                    }
                }
                if (v6->f0x60_32 == -1) goto L_b85;
            L_b21:
                if (v6->f0x64_32 != -1 || v6->f0x58_64 != -1) {
                    sub_145316770(((struct s_1400854e0_0 *)(sub_144eae720(((struct s_1400854e0_0 *)(v7))))), ((struct s_1400854e0_0 *)(local_38)));
                    if (sub_140c4d430(((struct s_1400854e0_0 *)(local_38))) != 0) {
                        v13 = (struct s_140585170_38 *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
                        if (v13->f0x130_16 == 0xffff) goto L_b39;
                        v14 = ((char *)((void *)v13)) + 32;
                        if (sub_144eae720(((struct s_1400854e0_0 *)(v14))) == 0 || v13->f0x130_16 == 0xffff) goto L_b39;
                        v15 = v13->f0x0_32;
                        v16 = (uint64_t)v15 & 0x1ffff;
                        if (v16 != 0x1ffff) {
                            v17 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                            if (v17 != NULL) {
                                v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                                if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                                    v19 = v17->f0x30_32;
                                    if ((v18 & v19) == v19 && v17->f0x0_64 != 0) goto L_b32;
                                }
                            }
                        }
                        if (__builtin_expect(!!(v13->f0x60_32 == -1), 1)) {
                            v20 = NULL;
                            goto L_b36;
                        }
                    L_b32:
                        if (v13->f0x64_32 == -1 && v13->f0x58_64 == -1) {
                            v20 = NULL;
                            goto L_b36;
                        }
                        sub_145316770(((struct s_1400854e0_0 *)(sub_144eae720(((struct s_1400854e0_0 *)(v14))))), ((struct s_1400854e0_0 *)(local_38)));
                        v21 = (uint64_t)local_38;
                        v20 = (struct s_140585170_40 *)sub_140c4d430(((struct s_1400854e0_0 *)(v21)));
                        goto L_b36;
                    }
                }
            }
        }
    L_b85:
        v22 = (struct s_140585170_51 *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
        if (__builtin_expect(!!(v22->f0x130_16 != 0xffff), 0)) {
            v23 = ((char *)((void *)v22)) + 32;
            if (sub_144eae720(((struct s_1400854e0_0 *)(v23))) == 0 || v22->f0x130_16 == 0xffff) goto L_b39;
            if (v22->f0x80_32 == -1) {
                v20 = NULL;
            } else if (v22->f0x84_32 != -1 || v22->f0x78_64 != -1) {
                sub_143bb9060(((struct s_1400854e0_0 *)(sub_144eae720(((struct s_1400854e0_0 *)(v23))))), ((struct s_1400854e0_0 *)(local_38)));
                v24 = (uint64_t)local_38;
                v20 = (struct s_140585170_40 *)sub_140c4d430(((struct s_1400854e0_0 *)(v24)));
            } else {
                v20 = NULL;
            }
        L_b36:
            if (v20 != NULL) {
                v25 = (struct s_140585170_41 *)sub_14523d920(v20->f0x130_16);
                if (v25 != NULL) {
                    v25->f0x205_8 = v25->f0x205_8 | 2;
                    v25->f0x1f0_32 = *(uint32_u *)&g_14abbef40;
                }
            }
        }
    L_b39:
        v26 = (struct s_140585170_42 *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
        if (v26->f0x130_16 != 0xffff) {
            v27 = ((char *)((void *)v26)) + 32;
            if (sub_144eae720(((struct s_1400854e0_0 *)(v27))) != 0 && v26->f0x130_16 != 0xffff) {
                v28 = v26->f0x0_32;
                v29 = (uint64_t)v28 & 0x1ffff;
                if (v29 != 0x1ffff) {
                    v30 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                    if (v30 != NULL) {
                        v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                        if (((v31 >> 17) & 0x3ff) == v28 >> 22) {
                            v32 = v30->f0x30_32;
                            if ((v31 & v32) == v32 && v30->f0x0_64 != 0) goto L_b47;
                        }
                    }
                }
                if (v26->f0x70_32 == -1) goto L_b75;
            L_b47:
                if (v26->f0x74_32 != -1 || v26->f0x68_64 != -1) {
                    sub_1453167c0(((struct s_1400854e0_0 *)(sub_144eae720(((struct s_1400854e0_0 *)(v27))))), ((struct s_1400854e0_0 *)(local_38)));
                    if (sub_140c4d430(((struct s_1400854e0_0 *)(local_38))) != 0) {
                        v33 = (struct s_140585170_44 *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
                        if (v33->f0x130_16 == 0xffff) goto L_b5;
                        v34 = ((char *)((void *)v33)) + 32;
                        if (sub_144eae720(((struct s_1400854e0_0 *)(v34))) == 0 || v33->f0x130_16 == 0xffff) goto L_b5;
                        v35 = v33->f0x0_32;
                        v36 = (uint64_t)v35 & 0x1ffff;
                        if (v36 != 0x1ffff) {
                            v37 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
                            if (v37 != NULL) {
                                v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                                if (((v38 >> 17) & 0x3ff) == v35 >> 22) {
                                    v39 = v37->f0x30_32;
                                    if ((v38 & v39) == v39 && v37->f0x0_64 != 0) goto L_b58;
                                }
                            }
                        }
                        if (v33->f0x70_32 == -1) {
                            v40 = NULL;
                            goto L_b62;
                        }
                    L_b58:
                        if (v33->f0x74_32 == -1 && v33->f0x68_64 == -1) {
                            v40 = NULL;
                            goto L_b62;
                        }
                        sub_1453167c0(((struct s_1400854e0_0 *)(sub_144eae720(((struct s_1400854e0_0 *)(v34))))), ((struct s_1400854e0_0 *)(local_38)));
                        v41 = (uint64_t)local_38;
                        v40 = (struct s_140585170_46 *)sub_140c4d430(((struct s_1400854e0_0 *)(v41)));
                        goto L_b62;
                    }
                }
            }
        }
    L_b75:
        v42 = (struct s_140585170_50 *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
        if (v42->f0x130_16 == 0xffff) goto L_b5;
        v43 = ((char *)((void *)v42)) + 32;
        if (sub_144eae720(((struct s_1400854e0_0 *)(v43))) == 0 || v42->f0x130_16 == 0xffff) goto L_b5;
        if (__builtin_expect(!!(v42->f0x90_32 == -1), 1)) {
            v40 = NULL;
        } else if (v42->f0x94_32 != -1 || v42->f0x88_64 != -1) {
            sub_143bb9090(((struct s_1400854e0_0 *)(sub_144eae720(((struct s_1400854e0_0 *)(v43))))), ((struct s_1400854e0_0 *)(local_38)));
            v44 = (uint64_t)local_38;
            v40 = (struct s_140585170_46 *)sub_140c4d430(((struct s_1400854e0_0 *)(v44)));
        } else {
            v40 = NULL;
        }
    L_b62:
        if (v40 != NULL) {
            v45 = (struct s_140585170_47 *)sub_14523d920(v40->f0x130_16);
            if (v45 != NULL) {
                v45->f0x205_8 = v45->f0x205_8 | 1;
                v45->f0x1f0_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    } else {
        if ((v3 & 8) != 0) {
            a1->f0x265_8 = a1->f0x265_8 | 4;
        }
        if ((v3 & 0x60) != 0 && a1->f0x269_8 == 0) {
            a1->f0x265_8 = a1->f0x265_8 | 4;
        }
    }
L_b5:
    v2->f0x204_16 = a1->f0x264_16;
    v2->f0x1f0_32 = *(uint32_u *)&g_14abbef40;
    if ((a1->f0x264_8 & 0x20) != 0) {
        v46 = ((uint64_t)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8)));
        if (v46 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint8_t *)(v46 + 307) = *(uint8_t *)(v46 + 152);
            v47 = (void *)(v46 + 310);
            *(uint8_t *)v47 = *(uint8_t *)v47 & 0xdf;
        }
    }
    if ((a1->f0x264_8 & 0x40) != 0) {
        v48 = ((uint64_t)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8)));
        if (v48 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint8_t *)(v48 + 158) = *(uint8_t *)(v48 + 152);
            v49 = (void *)(v48 + 161);
            *(uint8_t *)v49 = *(uint8_t *)v49 & 0xdf;
        }
    }
    if (__builtin_expect(!!((a1->f0x264_8 & 8) != 0), 0)) {
        sub_140585890(v2);
    } else {
        v2->f0x204_8 = v2->f0x204_8 | 4;
        v2->f0x1f0_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_140585890(struct s_140585890_0 *a1)
{
    a1->f0x204_8 = a1->f0x204_8 | 8;
    a1->f0x1f0_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1405858b0(struct s_1405858b0_0 *a1)
{
    uint32_t v1, v5, v6, v8;
    struct s_140862600_1 *v2;
    struct s_1405858b0_32 *v3;
    void *v4;
    struct s_1405858b0_33 *v7;
    uint8_t local_78[24];

    v1 = a1->f0x38_32 & 0x3fffff;
    if (v1 != 0x3fffff) {
        if (__builtin_expect(!!(v1 == (a1->f0x30_32 & 0x3fffff)), 0)) {
            if (a1->f0x60_64 == a1->f0x58_64) {
                if (a1->f0x70_64 == a1->f0x68_64) goto L_b10;
            }
        }
        sub_140579a60(((struct s_14012eab0_0 *)(a1)));
        a1->f0x30_32 = a1->f0x38_32;
        a1->f0x58_64 = a1->f0x60_64;
        a1->f0x68_64 = a1->f0x70_64;
        a1->f0x40_64 = 0;
        a1->f0x50_64 = 0;
        a1->f0x48_32 = 0;
        sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 192)));
        v2 = (struct s_140862600_1 *)sub_14530b340(a1->f0x30_32);
        if (v2 != NULL) {
            v3 = (struct s_1405858b0_32 *)a1->f0x68_64;
            v4 = ((char *)((void *)a1)) + 68;
            if (v3 == NULL) {
                v5 = 0;
            } else {
                v5 = v3->f0x118_32;
            }
            sub_140862600(((struct s_140862600_0 *)(local_78)), v2, 0xffffffff, v5);
            v6 = *(uint32_u *)local_78;
            a1->f0x54_32 = *(uint32_u *)&local_78[20];
            *(uint128_u *)v4 = *(uint128_u *)&local_78[4];
            a1->f0x40_32 = v6 | 0x500000;
            v7 = (struct s_1405858b0_33 *)a1->f0x58_64;
            if (v7 != NULL) {
                v8 = v7->f0x20_32;
                if (v8 <= 12 && ((uint32_t)5644 >> (v8 & 0x1f)) & 1) {
                    a1->f0x40_32 = v6 | 0xd00000;
                }
            }
        }
        sub_1405859f0(a1, ((struct s_1401807d0_0 *)(local_78)));
        a1->f0xc8_32 = *(uint32_u *)&local_78[8];
        a1->f0xc0_64 = *(uint64_u *)local_78;
    }
L_b10:
    a1->f0x38_32 = 0x3fffff;
    a1->f0x60_64 = 0;
    a1->f0x70_64 = 0;
    return;
}

void sub_1405859f0(struct s_1405859f0_0 *a1, struct s_1405859f0_1 *a2)
{
    uint32_t v1, v5, v7, v10, v11;
    struct s_1405859f0_32 *v2;
    bool v3;
    uint64_t v4, v8, v9;
    struct s_1405859f0_35 *v6;
    uint8_t local_34[12];

    v1 = a1->f0x30_32;
    v2 = (struct s_1405859f0_32 *)sub_144e929d0(v1);
    if (v2 != NULL) {
        v3 = a1->f0xc0_32 == 0;
        if (v3 || (a1->f0xcc_8 & 1) == 0) {
            if (!v3) {
                if ((a1->f0xc8_8 & 0xe) == 2) goto L_140585a3b;
            }
            v4 = v2->f0x60_64;
            v5 = *(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 80) + 20);
            sub_1451e87f0(a2);
            if (v5 == 0) {
                v6 = (struct s_1405859f0_35 *)a1->f0x58_64;
                if (v6 != NULL) {
                    v7 = v6->f0xc_32;
                    if (v7 != 0) {
                        sub_14115b1e0(((struct s_1405e81e0_0 *)(local_34)), v4, v7);
                        v8 = *(uint64_u *)local_34;
                        a2->f0x8_32 = *(uint32_u *)&local_34[8];
                        a2->f0x0_64 = v8;
                    }
                }
            } else {
                sub_141285c70(((struct s_1405e81e0_0 *)(local_34)), v1, v5);
                a2->f0x8_32 = *(uint32_u *)&local_34[8];
                v9 = *(uint64_u *)local_34;
                a2->f0x0_64 = v9;
            }
            if (a2->f0x0_32 == 0) {
                sub_14075f0e0(((struct s_1401807d0_0 *)(local_34)), a1->f0x30_32, 0);
                v10 = *(uint32_u *)&local_34[8];
                a2->f0x0_64 = *(uint64_u *)local_34;
                a2->f0x8_32 = v10;
                if (__builtin_expect(!!(a2->f0x0_32 == 0), 0)) {
                    sub_145b56080(((struct s_1401807d0_0 *)(local_34)), a1->f0x30_32, 0);
                    a2->f0x0_64 = *(uint64_u *)local_34;
                    v11 = *(uint32_u *)&local_34[8];
                    a2->f0x8_32 = v11;
                }
            }
            if ((uint8_t)sub_144f862d0() == 0) {
                if ((uint8_t)sub_144f862f0() == 0) {
                    return;
                }
            }
            a2->f0xa_8 = 1;
            sub_1407a0e70(a2);
            return;
        }
    }
L_140585a3b:
    a2->f0x8_32 = a1->f0xc8_32;
    a2->f0x0_64 = a1->f0xc0_64;
    return;
}

void sub_140585b30(void *a1, void *a2, uint32_t a3, struct s_140585b30_3 *a4, uint32_t a5)
{
    uint128_t xmm1;
    int32_t v1, v29;
    uint32_t v2, v6, v9, v14;
    uint64_t v3, v10;
    struct s_140585b30_32 *v4;
    uint16_t v5, v13;
    uint8_t v7, v27, v28;
    bool v8, v15, v16;
    uint128_t v11, v21, v22, v23, v24, v25, v26, v30;
    struct s_140585b30_33 *v12;
    void *v17, *v19;
    float v18, v20;

    v1 = a5;
    v2 = a3 & 0xffff;
    if (v2 == 0xffff) {
        v3 = 0;
    } else if (v2 > 4799) {
        v3 = 0;
    } else {
        v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v2 << 3) + 3120)));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x8_16;
            v6 = a3 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 >= v5 || (v7 | v8) == 0) {
                v3 = 0;
            } else {
                v3 = (uint64_t)v6 * 52 + v4->f0x0_64;
            }
        }
    }
    v9 = a4->f0x4_32;
    v10 = (uint64_t)v9 & 0xffff;
    if (__builtin_expect(!!(v10 == 0xffff || (uint32_t)v10 > 4799), 1)) {
        v11 = 0;
        *(uint128_t *)a2 = v11;
        return;
    }
    v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + (v10 << 3) + 3120)));
    if (v12 == NULL) {
        v11 = 0;
        *(uint128_t *)a2 = v11;
        return;
    }
    v13 = v12->f0x8_16;
    v14 = v9 >> 16;
    v15 = v13 != 0;
    v16 = v12->f0x48_16 != 0;
    if (v14 >= v13) {
        v11 = 0;
        *(uint128_t *)a2 = v11;
        return;
    }
    if ((v15 | v16) == 0 || v3 == 0) {
        v11 = 0;
        *(uint128_t *)a2 = v11;
        return;
    }
    v17 = (void *)v12->f0x0_64;
    if (v17 == NULL) {
        v11 = 0;
        *(uint128_t *)a2 = v11;
        return;
    }
    v18 = (float)v1;
    v19 = ((char *)(v17)) + (uint64_t)v14 * 52;
    if (__builtin_expect(!!((a4->f0x14_8 & 0x20) != 0), 0)) {
        v20 = v18 * a4->f0x8_f32;
        v21 = v_shuffle32x4(v_fsub32x4(*(uint128_u *)v19, *(uint128_u *)v3), 0, 0, 1, 6, 3);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
        v11 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v26 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v26, 0, 1, -1, 5), v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0));
        *(uint128_t *)a2 = v11;
        return;
    }
    v27 = a4->f0x1a_8;
    v28 = a4->f0x1b_8;
    if (v28 == 0) {
        v29 = v27;
    } else {
        if (v27 != 0) {
            v30 = v_fmul32x4((uint128_t)a4->f0x8_64, v_shuffle32x4(insert128(xmm1, as_u32(v18 + 0.5f), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            v21 = v_shuffle32x4(v_fsub32x4(*(uint128_u *)v19, *(uint128_u *)v3), 0, 0, 1, 6, 3);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
            v11 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v26 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v26, 0, 1, -1, 5), v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0));
            *(uint128_t *)a2 = v11;
            return;
        }
        v29 = v28;
    }
    v18 = f32_fma((float)v29, -0.5f, v18 + 0.5f);
    v20 = v18 * a4->f0x8_f32;
    v21 = v_shuffle32x4(v_fsub32x4(*(uint128_u *)v19, *(uint128_u *)v3), 0, 0, 1, 6, 3);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
    v11 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v26 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v26, 0, 1, -1, 5), v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0));
    *(uint128_t *)a2 = v11;
    return;
}

int8_t sub_140585d20(uint32_t a1, uint8_t a2)
{
    return ((a1 - 7 < 0xfffffffe) | a2) & 1;
}

int8_t sub_140585d30(struct s_140585d30_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144e4bc20();
    if (__builtin_expect(!!((int32_t)v1 < *(int32_u *)(*(uint64_u *)&g_14aad3cd0 + 128)), 0)) {
        if (a1 != NULL) {
            return sub_141217c10(a1->f0x2_16, 1);
        }
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

void sub_140585d80(struct class_1466c8640 *a1)
{
    void *v1, *v2, *v3, *v19, *v24;
    float v4, v6, v7, v8;
    struct s_140585d80_32 *v5;
    uint128_t v9, v18;
    uint64_t v10, v11, v12, v14, v20, v22, v27, v33;
    uint32_t v13, v26, v30, v31;
    v256_t v15, v16, v17;
    uint16_t v21;
    struct s_140585d80_36 *v23, *v25;
    struct s_1400d0320_1 *v28;
    struct s_140585d80_35 *v29;
    uint8_t v32;
    uint128_t local_e98;
    uint128_t local_e88;
    uint8_t local_e78[12];
    uint8_t local_e68[40];
    uint8_t local_e40[1133];
    uint8_t local_9c8[400];
    uint8_t local_838[572];
    uint8_t local_5f8[40];
    uint8_t local_5d0[1133];
    uint8_t local_158[272];

    if ((uint8_t)sub_1405788c0(a1->f0x220_32, a1->f0x224_8) == 0) {
        return;
    }
    if (*(uint8_t *)&g_14a02d0ad != 1) {
        a1->f0x26a_8 = 1;
        return;
    }
    v1 = ((char *)((void *)a1)) + ((uint64_t)(a1->f0x274_32 - 1) << 6);
    v2 = ((char *)(v1)) + 672;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v1)) + 688))) & 7) == 0) {
            a1->f0x26a_8 = 1;
            return;
        }
    }
    sub_14057b8e0(((struct s_140302130_0 *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8))), ((struct s_140005a50_0 *)(local_e78)));
    v3 = ((char *)((void *)a1)) + 512;
    *(uint128_t *)v3 = *(uint128_t *)v2;
    *(uint128_t *)(((char *)((void *)a1)) + 528) = *(uint128_t *)(((char *)(v1)) + 688);
    v4 = *(float_u *)&local_e78[8] + *(float_u *)&g_14a02d084;
    a1->f0x208_f32 = v4;
    a1->f0x218_f32 = v4;
    v5 = (struct s_140585d80_32 *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
    v6 = *(float_u *)&g_14a02d094;
    if (v5->f0x98_8 == 2) {
        v7 = v6 * 0.5f;
        v8 = a1->f0x218_f32 - v7;
        a1->f0x208_f32 = a1->f0x208_f32 - v7;
        a1->f0x218_f32 = v8;
    }
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 848);
    *(uint32_u *)&local_9c8[368] = 0;
    *(uint128_u *)&local_9c8[376] = 0;
    *(ptr_u *)&local_9c8[392] = local_838;
    *(uint32_u *)&local_9c8[384] = 6;
    *(uint64_u *)&local_838[48] = 128;
    *(uint32_u *)&local_838[568] = 0;
    sub_14086ba80(((struct s_140095710_0 *)(local_5f8)));
    if (*(uint8_t *)(*(uint64_u *)local_5f8 + 30) != 3) {
        v10 = (uint64_t)local_e68;
        v11 = (uint64_t)local_5f8;
        v12 = 1456;
    } else {
        v13 = *(uint32_u *)&local_5f8[36];
        *(v256_u *)local_e68 = *(v256_u *)local_5f8;
        *(uint64_u *)&local_e68[32] = 256;
        if (v13 != 0) {
            v14 = (uint64_t)v13 << 2;
            if (v13 >= 257) {
                *(uint32_u *)&local_e68[32] = v13;
            }
            memcpy(local_e40, local_5d0, v14);
            *(uint32_u *)&local_e68[36] = v13;
        }
        v15 = *(v256_u *)&local_5d0[1024];
        v16 = *(v256_u *)&local_5d0[1056];
        v17 = *(v256_u *)&local_5d0[1088];
        *(v256_u *)&local_e40[1101] = *(v256_u *)&local_5d0[1101];
        *(v256_u *)&local_e40[1088] = v17;
        *(v256_u *)&local_e40[1056] = v16;
        *(v256_u *)&local_e40[1024] = v15;
        v10 = (uint64_t)local_9c8;
        v11 = (uint64_t)local_158;
        v12 = 272;
    }
    memcpy(((void *)(v10)), ((void *)(v11)), v12);
    v18 = *(uint32_u *)&g_14a02d090;
    *(ptr_u *)local_e68 = local_9c8;
    *(v256_u *)local_5f8 = *(v256_u *)v3;
    v19 = (void *)sub_144febb80(local_e68);
    local_e98 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), -1, -1, 4, -1);
    local_e88 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v9);
    sub_14086bb70(v19, local_5f8, &local_e88, &local_e98);
    *(ptr_u *)&local_9c8[376] = ((char *)((void *)a1)) + 152;
    if (a1->f0xb8_32 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 152)));
    }
    v20 = a1->f0x98_64;
    if (__builtin_expect(!!(v20 == 0), 0)) {
        sub_144ec6720();
        v21 = a1->f0xb4_16;
        v22 = (uint32_t)v21 << 6;
        v23 = (struct s_140585d80_36 *)sub_144f97130(v22);
        if (v21 != 0 && v23 != NULL) {
            v24 = ((char *)((void *)v23)) + v22;
            v25 = v23;
            do {
                *(v256_u *)(((char *)((void *)v25)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v25 = v256(0, 0, 0, 0);
                v25->f0x20_64 = 0xffffffff00000000;
                v25->f0x28_16 = 0xffff;
                v25 = ((struct s_1400dd220_37 *)(((char *)((void *)v25)) + 64));
            } while (v25 != v24);
        }
        a1->f0x98_64 = (uint64_t)v23;
        sub_144ec6670();
        a1->f0xbc_8 = 1;
        v20 = a1->f0x98_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e68)), ((void *)(v20)), a1->f0xb4_16, 0);
    *(ptr_u *)(*(uint64_u *)local_e68 + 16) = ((char *)((void *)a1)) + 152;
    a1->f0xc0_64 = *(uint64_u *)&local_9c8[376];
    memcpy(((char *)((void *)a1)) + 208, v19, 272);
    *(uint64_u *)&local_e40[1096] = 8324;
    *(uint64_u *)&local_e40[1112] = 0x80000000;
    v26 = *(uint32_u *)sub_144eae6c0(a1->f0x220_32, a1->f0x224_8);
    v27 = (uint64_t)v26 & 0x1ffff;
    if (v27 == 0x1ffff) {
        v28 = NULL;
    } else {
        v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
        if (v29 == NULL) {
            v28 = NULL;
        } else {
            v30 = v29->f0x30_32;
            v31 = *(uint32_u *)(v29->f0x28_64 + (v27 << 2));
            v28 = (struct s_1400d0320_1 *)((((v26 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v29->f0x8_32 * (uint32_t)v27 + v29->f0x0_64 : 0);
        }
    }
    sub_144f64030(((struct s_140095710_0 *)(local_e68)), v28, 0);
    *(uint64_u *)&local_e40[1104] = 0x800000;
    v32 = (uint8_t)sub_140584a00(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8)) ^ 1;
    sub_1400d0610(((struct s_140095710_0 *)(local_e68)), v32);
    *(uint64_u *)&local_838[48] = 128;
    *(uint32_u *)&local_9c8[388] = 0;
    v33 = *(uint64_u *)&local_9c8[392];
    if (__builtin_expect(!!((uint64_t)local_838 != v33 && v33 != 0), 0)) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)&local_9c8[384] = 6;
    *(uint64_u *)&local_9c8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_e68)));
    return;
}

void sub_1405862b0(struct s_1405862b0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    struct s_1405862b0_32 *v3;

    if (__builtin_expect(!!(a1->f0x8_64 != 0), 0)) {
        v1 = (void *)a1->f0x10_64;
        if (v1 != NULL) {
            VCALL(v1, 12)(v1, a2, a3); return;
        }
    }
    v2 = ((uint64_t)(sub_14057d2e0(a1)));
    if (v2 != 0) {
        v3 = (struct s_1405862b0_32 *)a1->f0x20_64;
        if (__builtin_expect(!!(v2 != v3->f0x18_64), 0)) {
            VCALL(v2, 9)(v2, a2, a3); return;
        }
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v3)) + 144);
        *(uint128_t *)a3 = *(uint128_t *)(a1->f0x20_64 + 160);
    }
    return;
}

int32_t sub_140586340(uint64_t a1, uint16_t a2, struct s_140586340_2 *a3, struct s_140586340_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rsi;
    void *v1, *v15, *v19, *v22;
    struct s_140586340_34 *v2;
    uint32_t v3, v6, v8, v9, v10, v11, v12, v13, v14, v17, v18, v21, v23, v24, v25, v27;
    uint8_t v4, v5, v7;
    uint128_t v16, v20;
    uint64_t v26;

    v1 = (void *)a6;
    v2 = (struct s_140586340_34 *)a5;
    if (((v1 == NULL) | ((v2 == NULL) | (a4 == NULL))) != 0) {
        return 0;
    }
    v3 = v2->f0xc_32;
    if (((uint8_t)v3 & 0x40) != 0 || v2->f0x2e_8 > a4->f0x2e_8) {
        return 0;
    }
    if (((uint8_t)a1 & 0x10) == 0 && (*(uint8_t *)(((char *)(v1)) + 20) & 4) != 0) {
        return 0;
    }
    v4 = *(uint8_t *)(((char *)(v1)) + 27);
    v5 = !((a1 >> 17) & 1);
    if ((v5 & (((uint32_t)a1 & 0xc00004) != 0)) != 0) {
        if ((((int8_t)v3 < 0) & (v4 == 0)) != 0) {
            return 0;
        }
    } else if (v4 == 0) {
        return 0;
    }
    v6 = a4->f0x10_32;
    if (!((v6 >> 12) & 1) && (v2->f0x11_8 & 0x10) != 0) {
        return 0;
    }
    if (!((a1 >> 27) & 1)) {
        if ((v3 >> 26) & 1) {
            return 0;
        }
        if (a4->f0x2b_8 <= 4 && v2->f0x2b_8 > 5) {
            return 0;
        }
    }
    if ((a1 >> 28) & 1) {
        if ((((uint8_t)v6 & 2) == 0 && (v2->f0x10_8 & 2) != 0) || (!((v6 >> 16) & 1) && (v2->f0x12_8 & 1) != 0)) {
            return 0;
        }
    }
    v7 = v2->f0x2b_8;
    if (((v7 == 8) & (a4->f0x2b_8 != 8)) != 1) {
        if (v7 == 12) {
            if (!((a2 >> 12) & 1)) {
                return 0;
            }
        } else if (v7 == 6 && (v2->f0x31_8 & 1) != 0) {
            return 0;
        }
    } else if (!((a2 >> 8) & 1)) {
        return 0;
    }
    if (!((v6 >> 17) & 1) && (v2->f0x12_8 & 2) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_148002584 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148002584);
        if (*(uint32_u *)&g_148002584 != -1) {
            rsi = a1;
        } else {
            *(uint8_t *)&g_148002580 = (uint8_t)sub_1409d3e70(0x2058eed2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_1455db934(&g_148002584);
            rsi = a1;
        }
    }
    if (*(uint8_t *)&g_148002580 == 1) {
        if ((a4->f0x31_8 & 0x20) == 0 && (v2->f0x31_8 & 0x20) != 0) {
            return 0;
        }
    }
    v8 = (rsi & 0xffffffffffffff00) | 1;
    if (((a3 == NULL) | v5) != 0) {
        return v8;
    }
    v9 = *(uint32_u *)&g_14a1e78d0;
    if (v9 == 0) {
        return v8;
    }
    v10 = a4->f0x14_32;
    v11 = v9 - 1;
    v12 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
    v15 = *(ptr_u *)&g_14a1e78d8;
    v14 = (v13 >> 16) ^ v13;
    v16 = (uint8_t)v14 & 0x7f;
    v17 = v14 >> 7;
    for (;;) {
        v18 = v17 & v11;
        v19 = ((char *)(v15)) + (uint64_t)v18 * 1552;
        v20 = *(uint128_t *)v19;
        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v21 != 0) {
            v22 = ((char *)(v19)) + 16;
            v23 = (uint16_t)v21;
            do {
                v24 = ctz32(v23);
                if (*(uint32_u *)(((char *)(v22)) + v24 * 96) != v10) goto continue_14058655c;
                v25 = (v18 << 4) | v24;
                if (v25 == -1) {
                    return v8;
                }
                v26 = (v24 & 0xf) * 96 + ((uint64_t)v15 + (uint64_t)(v25 >> 4) * 1552);
                if ((uint8_t)sub_14530aaa0(*(uint32_u *)(v26 + 36), ((struct s_14530aac0_1 *)(*(uint64_u *)(v26 + 40))), a3->f0x14_32, v2->f0x14_32) == 0) {
                    return 0;
                }
                return v8;
            continue_14058655c:
                v27 = (v23 - 1) & v23;
                v23 = v27;
            } while (v23 != 0);
        }
        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
            return v8;
        }
        v17 = v18 + 1;
    }
}

int32_t sub_140586620(struct class_1463cd5f0 *a1)
{
    int8_t v1;
    uint32_t v2, v15, v16, v17, v18, v19, v22, v26, v35;
    uint128_t v3, v4, v6, v7, v8, v9;
    void *v5, *v29, *v30;
    uint16_t v10, v20, v25;
    struct s_140586620_33 *v11;
    uint64_t v12, v14, v21, v23, v33, v34;
    bool v13, v27;
    struct s_140586620_36 *v24;
    uint8_t v28, v31;
    struct s_140586620_34 *v32;
    struct s_140586620_35 *v36;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[88];

    v1 = a1->f0x9f0_16;
    if (__builtin_expect(!!((v1 & 0x44) != 0 || (a1->f0xd3_8 & 4) != 0), 1)) {
        sub_140586b90(a1);
        v2 = 0;
    } else {
        if (__builtin_expect(!!(v1 < 0), 0)) {
            v4 = a1->f0xa8_32;
            v3 = a1->f0xa0_64;
            v5 = *(ptr_u *)&g_14a9e88c0;
            v6 = v_fadd32x4(v3, u128(0xc1700000c1700000, 0xc1700000c1700000));
            v7 = v_shuffle32x4(v_shuffle32x4(v6, v4, 0, 1, 4, 3), v6, 0, 1, 2, 4);
            local_d8 = v7;
            v8 = v_fadd32x4(v3, u128(0x4170000041700000, 0x4170000041700000));
            v9 = v_shuffle32x4(v_shuffle32x4(v8, v4, 0, 1, 4, 3), v8, 0, 1, 2, 4);
            local_c8 = v9;
            sub_1411534e0(v5, &local_d8, &local_c8);
            local_f8 = v9;
            local_e8 = v7;
            if ((uint8_t)sub_1413ea940(v5, ((struct s_140005030_32 *)(&local_e8)), ((struct s_140005030_32 *)(&local_f8))) != 0) {
                sub_1456c96c0(a1);
            }
        }
        v10 = a1->f0x9f0_16;
        if (__builtin_expect(!!((int8_t)v10 < 0), 1)) {
            return 0;
        }
        v11 = (struct s_140586620_33 *)sub_140a71560(a1->f0x9e8_32);
        v12 = a1->f0xd0_64;
        v13 = v11 == NULL;
        if (!v13) {
            if (((v11->f0x14_32 != a1->f0x9dc_32) | ((int8_t)v12 < 0)) == 0) {
                a1->f0x9f0_16 = v10 | 0x40;
                return 0;
            }
        }
        if (((uint8_t)v10 & 1) == 0) {
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 2560))) & 7) == 7) {
                if (v13) {
                    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x8_32 << 2) + 256) = 10;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v14 = a1->f0xd0_64;
                    } else {
                        v14 = v12;
                    }
                    local_fc = a1->f0xdc_32;
                    if ((uint8_t)sub_141475310(v11, v14, &local_fc) != 0) {
                        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x8_32 << 2) + 256) = 10;
                    } else {
                        sub_14058a780(((struct s_14058a780_0 *)(local_b8)));
                        if (__builtin_expect(!!((int8_t)v12 < 0), 0)) {
                            v16 = a1->f0x9dc_32;
                            v15 = v11->f0x14_32;
                            if (__builtin_expect(!!(v15 == v16), 0)) {
                                v17 = a1->f0x9e4_32;
                                v18 = sub_140a71560(v17) == 0 ? v15 : v17;
                                v19 = v15;
                            } else {
                                v18 = v15;
                                v19 = v16;
                            }
                        } else {
                            v19 = a1->f0x9dc_32;
                            v18 = v11->f0x14_32;
                        }
                        *(uint32_u *)local_b8 = v18;
                        *(ptr_u *)&local_b8[32] = (void *)sub_141474ef0;
                        *(ptr_u *)&local_b8[24] = (void *)sub_141ffc5b0;
                        *(uint64_u *)&local_b8[8] = a1->f0xd0_64;
                        *(uint32_u *)&local_b8[16] = a1->f0xdc_32;
                        *(uint128_t *)&local_b8[64] = *(uint128_t *)(((char *)((void *)a1)) + 240);
                        *(uint8_t *)&local_b8[80] = 0;
                        *(uint32_u *)&local_b8[84] = v19;
                        if ((uint8_t)sub_14058b7e0(a1, ((struct s_14058b7e0_1 *)(local_b8))) != 0) {
                            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x8_32 << 2) + 256) = 1;
                        }
                    }
                }
            }
        }
        v20 = a1->f0x9f0_16;
        if (((uint8_t)v20 & 1) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_14116e0d0(a1->f0x118_32, a1->f0x11c_8) == 0), 0)) {
                return 0;
            }
            a1->f0x9f0_8 = a1->f0x9f0_8 & 0xfe;
            v21 = ((uint32_t)((uint64_t)a1->f0x20_8 * 3) << 5) + (uint64_t)g_1480021b8;
            if (*(uint16_u *)v21 != 0xffff) {
                v22 = *(uint32_u *)v21;
                v23 = (uint64_t)v22 & 0xffff;
                if (v23 != 0xffff && (uint32_t)v23 <= 4799) {
                    v24 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v23 << 3) + 3120)));
                    if (v24 != NULL) {
                        v25 = v24->f0x8_16;
                        v26 = v22 >> 16;
                        v27 = v25 != 0;
                        v28 = v24->f0x48_16 != 0;
                        if (v26 < v25 && (v27 | v28) != 0) {
                            v29 = (void *)v24->f0x0_64;
                            sub_1402fe3c0(a1);
                            if (v29 == NULL) {
                                sub_140587c90(a1);
                                return 1;
                            }
                            v30 = ((char *)(v29)) + (uint64_t)v26 * 52;
                            *(uint128_t *)(((char *)((void *)a1)) + 2560) = *(uint128_u *)v30;
                            if (((*(uint32_u *)(((char *)(v30)) + 20) != a1->f0x9dc_32) | ((int8_t)v12 < 0)) == 0) {
                                a1->f0x9f0_8 = a1->f0x9f0_8 | 0x40;
                                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 3);
                                return 0;
                            }
                            sub_1405799e0(((struct s_14012eab0_0 *)(a1)));
                            v31 = a1->f0x9f0_16;
                            goto L_b9;
                        }
                    }
                }
            }
            sub_1402fe3c0(a1);
            sub_140587c90(a1);
            return 1;
        }
        v31 = v20;
    L_b9:
        if ((v31 & 8) != 0) {
            a1->f0x30_32 = a1->f0x9e8_32;
            *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(((char *)((void *)a1)) + 2560);
            v32 = (struct s_140586620_34 *)a1->f0x408_64;
            *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)(((char *)((void *)v32)) + 80);
            v33 = sub_14057c480(a1->f0xd0_64, v32, a1->f0xd8_32);
            v34 = (int8_t)v33 > -1 ? v33 : v33 & 0xffffffffffffff77;
            a1->f0x80_64 = v34;
            if (__builtin_expect(!!(a1->f0x851_8 == 1), 0)) {
                a1->f0x80_64 = v34 | 8;
            }
            sub_140588ff0(a1, ((char *)((void *)a1)) + 136);
            sub_14057bf40(a1, ((struct s_14057bf40_1 *)(((char *)((void *)a1)) + 48)));
            v31 = a1->f0x9f0_16;
        }
        if ((v31 & 2) != 0) {
            if (__builtin_expect(!!((uint32_t)sub_1453085a0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 336))) == 1), 0)) {
                a1->f0x9f0_8 = a1->f0x9f0_8 & 0xfd;
                v35 = a1->f0x158_32;
                if (__builtin_expect(!!(v35 != 7), 1)) {
                    if (v35 == 8) {
                        sub_140587c90(a1);
                    }
                } else if ((uint8_t)sub_144eb5740(a1->f0x220_16, a1->f0x228_16) == 0) {
                    sub_140587c90(a1);
                } else {
                    a1->f0x9e1_8 = 1;
                    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x8_32 << 2) + 256) = 10;
                }
            }
        }
        if ((a1->f0x9f0_8 & 2) != 0) {
            return 0;
        }
        v36 = (struct s_140586620_35 *)sub_144e24670(*(uint32_u *)(a1->f0x408_64 + 156));
        if (v36 == NULL || a1->f0x3f5_8 != 1) {
            v2 = 0;
        } else if ((uint8_t)sub_144eb5740(v36->f0x5d0_16, v36->f0x5d8_16) != 0 && a1->f0x9e1_8 == 0) {
            sub_140586b90(a1);
            v2 = 0;
        } else {
            v2 = 0;
        }
    }
    return v2;
}

void sub_140586b90(struct class_1463cd5f0 *a1)
{
    int32_t v1;

    v1 = a1->f0x8_32;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), (uint32_t)((int32_t)a1->f0xe4_32 > v1 ? v1 + 1 : 0)); return;
}

void sub_140586bb0(struct class_1463cd5f0 *a1)
{
    void *v1, *v2;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[47];

    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x8_32 << 2) + 256) = 1;
    v1 = (void *)a1->f0x408_64;
    a1->f0x414_32 = v1 != NULL ? (uint32_t)0 : 10;
    a1->f0x420_8 = 0;
    a1->f0x424_64 = 0xffffffff7f7fffff;
    VCALL(v1, 138)(v1, &local_58, 0);
    local_78 = local_58;
    if (__builtin_expect(!!((uint8_t)sub_1402f8280(((struct s_1402f4050_0 *)(((char *)((void *)a1)) + 2532)), &local_78) != 0), 0)) {
        sub_141ffc380(a1->f0x9d8_8, local_68, ((void *)(a1->f0x408_64)));
        v2 = ((char *)((void *)a1)) + 2848;
        sub_141ffc3c0(((void *)(a1->f0x408_64)), a1->f0x9e4_32, a1->f0x9e8_32, v2);
        *(uint128_t *)local_48 = *(uint128_t *)v2;
        *(uint64_u *)&local_48[24] = 0x1ffff;
        *(uint64_u *)&local_48[32] = 0xbf800000;
        *(uint16_u *)&local_48[44] = 0;
        *(uint8_t *)&local_48[46] = 0;
        *(ptr_u *)&local_48[16] = local_68;
        *(uint32_u *)&local_48[40] = 0x3f800000;
        sub_141b69e70(((struct s_14057bf40_0 *)(a1)), ((struct s_141b69e70_1 *)(local_48)));
    }
    return;
}

int32_t sub_140586cc0(struct s_140586cc0_0 *a1)
{
    uint64_t rsi;
    struct s_140586cc0_32 *v1;
    uint32_t v2, v3;
    struct s_140586cc0_33 *v4;
    struct s_144f01450_0 *v5;
    struct s_144f3add0_0 *v6;
    uint8_t local_12[2];

    v1 = (struct s_140586cc0_32 *)sub_144ef6110(a1->f0x9c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (sub_144f81f90(v1->f0x128_32) == 0) {
        return v2;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_140586cc0_33 *)sub_144fa1860(v3);
    if (__builtin_expect(!!(v4 != NULL && (v4->f0xe58_8 & 0x40) != 0), 0)) {
        return 0;
    }
    v5 = (struct s_144f01450_0 *)sub_144f013e0(v3);
    if (v5 == NULL) {
        return v2;
    }
    sub_140133280(local_12, 1, 1);
    v6 = (struct s_144f3add0_0 *)sub_144f01450(v5);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if ((uint8_t)sub_144f3ad40(v6) != 0) {
            sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
            return 0;
        }
    }
    sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    return v2;
}

int32_t sub_140586d70(struct class_1463cd5f0 *a1)
{
    void *v1, *v6;
    uint32_t v2;
    struct s_144eb5520_1 *v3;
    struct s_144eb5520_2 *v4;
    struct s_140586d70_33 *v5;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1->f0x408_64;
    VCALL(v1, 138)(v1, &local_38, 0);
    local_48 = local_38;
    if (__builtin_expect(!!((uint8_t)sub_1402f8280(((struct s_1402f4050_0 *)(((char *)((void *)a1)) + 2532)), &local_48) == 0), 0)) {
        sub_140587c90(a1);
        v2 = 1;
    } else {
        v3 = (struct s_144eb5520_1 *)sub_140a71560(a1->f0x9e4_32);
        if (v3 != NULL) {
            v4 = (struct s_144eb5520_2 *)sub_140a71560(a1->f0x9e8_32);
            if ((a1->f0xd0_8 & 4) == 0) {
                v5 = (struct s_140586d70_33 *)sub_144eb5520(((void *)(*(uint64_u *)&g_14a9e88c0)), v3, v4);
                if (__builtin_expect(!!(v5 != NULL && v5->f0x1b_8 == 0), 0)) {
                    sub_145d2df30(((struct s_14057bf40_0 *)(a1)), v3, v4);
                }
            }
        }
        v6 = ((char *)((void *)a1)) + 336;
        sub_140c3de20(((struct s_1402f4050_0 *)(((char *)((void *)a1)) + 2532)), ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 544)));
        sub_1402f4040(((struct s_14012eab0_0 *)(v6)), 1);
        *(uint128_t *)(((char *)((void *)a1)) + 2560) = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        local_4c = a1->f0xdc_32;
        if ((uint8_t)sub_140586ec0(a1, a1->f0xd0_64, &local_4c) == 0) {
            v2 = 0;
        } else {
            a1->f0x9f0_8 = a1->f0x9f0_8 | 4;
            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x8_32 << 2) + 256) = 10;
            v2 = 0;
        }
    }
    return v2;
}

int32_t sub_140586ec0(struct class_1463cd5f0 *a1, uint32_t a2, void *a3)
{
    uint8_t local_1d[1];
    uint32_t local_1c;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    local_1c = *(uint32_u *)a3;
    return sub_140586f20(a1, a2, &local_1c, local_1d);
}

int32_t sub_140586f20(struct class_1463cd5f0 *a1, uint32_t a2, void *a3, void *a4)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5;
    int32_t v6;
    uint32_t local_3c;

    *(uint8_t *)a4 = 0;
    v1 = ((char *)((void *)a1)) + 544;
    if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v1))) >= 1) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = (void *)sub_144eb7050(v1, v2);
            if (v4 == NULL) goto continue_b5;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_3c = *(uint32_u *)a3;
            v5 = sub_141475310(v4, a2, &local_3c);
            *(uint8_t *)a4 = *(uint8_t *)a4 + ((uint8_t)v5 ^ 1);
            v3 = (uint32_t)v5;
        continue_b5:
            v6 = v2 + 1;
            if (v6 >= (int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v1)))) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v2 = v6;
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_140586fe0(void *a1, struct s_140586fe0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v17, v19, v25, v45, v48, v52, v55, v56, v63, v78, v86, v139, v140, v147;
    struct s_140586fe0_1 *v2, *v16, *v32, *v41, *v100, *v107, *v111, *v127;
    int64_t v3, v5, v8, v9, v11, v18, v20, v21, v22, v23, v26, v33;
    void *v10, *v12, *v14, *v15, *v24, *v27, *v29, *v30, *v31, *v35, *v40, *v46, *v49, *v50, *v57, *v58,
        *v67, *v68, *v69, *v72, *v73, *v75, *v76, *v82, *v83, *v88, *v98, *v99, *v102, *v105, *v108, *v113,
        *v114, *v118, *v121, *v123, *v124, *v126, *v128, *v130, *v132, *v134, *v136, *v138, *v146, *v148;
    int32_t v13, v28, v34, v36, v37, v38, v47, v51, v53, v59, v61, v62, v64, v65, v70, v74, v77, v79,
        v80, v84, v87, v89, v90, v92, v93, v101, v103, v109, v110, v141, v144, v145;
    uint32_t v39, v42, v43, v44, v54, v60, v66, v71, v81, v85, v94, v95, v96, v97, v104, v106, v112, v115,
        v116, v117, v119, v120, v122, v125, v129, v131, v133, v135;
    bool v91;
    struct s_140586fe0_32 *v137, *v142, *v143;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)(((char *)(a1)) + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(int32_u *)(((char *)(v10)) + 20) < *(int32_u *)(((char *)(v10)) + 12)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = ((char *)(a1)) + (v11 << 3);
                            v13 = *(uint32_u *)(((char *)(v12)) + 4);
                            if (v13 >= (int32_t)(uint32_t)(v7 >> 32)) break;
                            v14 = ((char *)(a1)) + (v8 << 3);
                            *(uint32_u *)v14 = *(uint32_u *)v12;
                            *(uint32_u *)(((char *)(v14)) + 4) = v13;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    v15 = ((char *)(a1)) + (v8 << 3);
                    *(uint32_u *)v15 = v7;
                    *(uint32_u *)(((char *)(v15)) + 4) = (uint32_t)(v7 >> 32);
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v16 = ((struct s_140005030_32 *)(((char *)((void *)a2)) - 8));
                    v17 = *(uint64_u *)v16;
                    v16->f0x0_32 = *(uint32_u *)a1;
                    *(uint32_u *)(((char *)((void *)a2)) - 4) = *(uint32_u *)(((char *)(a1)) + 4);
                    v18 = (uint64_t)v16 - (uint64_t)a1;
                    v19 = v18 >> 3;
                    v20 = v19 - 1;
                    v21 = v20 >> 1;
                    if (v21 < 1) {
                        v22 = 0;
                    } else {
                        v23 = 0;
                        do {
                            v24 = ((char *)(a1)) + (v23 << 4);
                            if (*(int32_u *)(((char *)(v24)) + 20) < *(int32_u *)(((char *)(v24)) + 12)) {
                                v22 = (v23 << 1) + 1;
                            } else {
                                v22 = (v23 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v23 << 3)) = *(uint64_u *)(((char *)(a1)) + (v22 << 3));
                            v23 = v22;
                        } while (v23 < v21);
                    }
                    if (((uint8_t)v18 & 8) == 0 && v22 == v21) {
                        *(uint64_u *)(((char *)(a1)) + (v21 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3) - 8);
                        v22 = v20;
                    }
                    if (v22 < 1) goto continue_b124;
                    for (;;) {
                        v25 = v22 - 1;
                        v26 = v25 >> 1;
                        v27 = ((char *)(a1)) + (v26 << 3);
                        v28 = *(uint32_u *)(((char *)(v27)) + 4);
                        if (v28 >= (int32_t)(uint32_t)(v17 >> 32)) break;
                        v29 = ((char *)(a1)) + (v22 << 3);
                        *(uint32_u *)v29 = *(uint32_u *)v27;
                        *(uint32_u *)(((char *)(v29)) + 4) = v28;
                        if (v25 <= 1) {
                            v22 = 0;
                            break;
                        }
                        v22 = v26;
                    }
                continue_b124:
                    v30 = ((char *)(a1)) + (v22 << 3);
                    *(uint32_u *)v30 = v17;
                    *(uint32_u *)(((char *)(v30)) + 4) = (uint32_t)(v17 >> 32);
                    if (v18 <= 8) {
                        return;
                    }
                    a2 = v16;
                }
            }
            v31 = ((char *)((void *)a2)) - 8;
            v32 = ((struct s_140005030_32 *)(((char *)(a1)) + (v3 << 3)));
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 3;
            if (!(v33 < 41)) {
                v45 = v33 + 1;
                v46 = ((char *)(a1)) + 4;
                v47 = *(uint32_u *)v46;
                v48 = v45 & 0xfffffffffffffff8;
                v49 = ((char *)(a1)) + v48;
                v50 = ((char *)(v49)) + 4;
                v51 = *(uint32_u *)v50;
                v52 = v45 >> 3;
                if (v51 >= v47) {
                    v53 = v51;
                } else {
                    v54 = *(uint32_u *)v49;
                    *(uint32_u *)v49 = *(uint32_u *)a1;
                    *(uint32_u *)a1 = v54;
                    *(uint32_u *)v46 = v51;
                    *(uint32_u *)v50 = v47;
                    v53 = *(uint32_u *)v50;
                }
                v55 = v52 << 1;
                v56 = v52 << 4;
                v57 = ((char *)(a1)) + v56;
                v58 = ((char *)(v57)) + 4;
                v59 = *(uint32_u *)v58;
                if (v59 < v53) {
                    v60 = *(uint32_u *)v57;
                    *(uint32_u *)v57 = *(uint32_u *)v49;
                    *(uint32_u *)v49 = v60;
                    *(uint32_u *)v58 = v53;
                    *(uint32_u *)v50 = v59;
                    v61 = *(uint32_u *)v46;
                    if (v59 < v61) {
                        *(uint32_u *)v49 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v60;
                        *(uint32_u *)v50 = v61;
                        *(uint32_u *)v46 = v59;
                    }
                }
                v62 = v32->f0x4_32;
                v63 = -v52;
                v64 = *(uint32_u *)(((char *)((void *)v32)) - v48 + 4);
                if (v62 >= v64) {
                    v65 = v62;
                } else {
                    v66 = v32->f0x0_32;
                    v67 = ((char *)((void *)v32)) + (v63 << 3);
                    v32->f0x0_32 = *(uint32_u *)v67;
                    *(uint32_u *)v67 = v66;
                    v32->f0x4_32 = v64;
                    *(uint32_u *)(((char *)(v67)) + 4) = v62;
                    v65 = v32->f0x4_32;
                }
                v68 = ((char *)((void *)v32)) + v48;
                v69 = ((char *)(v68)) + 4;
                v70 = *(uint32_u *)v69;
                if (v70 < v65) {
                    *(uint32_u *)v68 = v32->f0x0_32;
                    v71 = *(uint32_u *)v68;
                    v32->f0x0_32 = v71;
                    *(uint32_u *)v69 = v65;
                    v32->f0x4_32 = v70;
                    v72 = ((char *)((void *)v32)) + (v63 << 3);
                    v73 = ((char *)(v72)) + 4;
                    v74 = *(uint32_u *)v73;
                    if (v70 < v74) {
                        *(uint32_u *)v72 = v71;
                        v32->f0x0_32 = *(uint32_u *)v72;
                        v32->f0x4_32 = v74;
                        *(uint32_u *)v73 = v70;
                    }
                }
                v75 = ((char *)(v31)) + (v63 << 3);
                v76 = ((char *)(v75)) + 4;
                v77 = *(uint32_u *)v76;
                v78 = -v55;
                v79 = *(uint32_u *)(((char *)(v31)) - v56 + 4);
                if (__builtin_expect(!!(v77 >= v79), 0)) {
                    v80 = v77;
                } else {
                    v81 = *(uint32_u *)v75;
                    v82 = ((char *)(v31)) + (v78 << 3);
                    *(uint32_u *)v82 = v81;
                    *(uint32_u *)v75 = *(uint32_u *)v82;
                    *(uint32_u *)v76 = v79;
                    *(uint32_u *)(((char *)(v82)) + 4) = v77;
                    v80 = *(uint32_u *)v76;
                }
                v83 = ((char *)((void *)a2)) - 4;
                v84 = *(uint32_u *)v83;
                if (v84 < v80) {
                    v85 = *(uint32_u *)v31;
                    *(uint32_u *)v31 = *(uint32_u *)v75;
                    *(uint32_u *)v75 = v85;
                    *(uint32_u *)v83 = v80;
                    *(uint32_u *)v76 = v84;
                    v86 = v78 << 3;
                    v87 = *(uint32_u *)(((char *)((void *)a2)) + v86 - 4);
                    if (v84 < v87) {
                        v88 = ((char *)(v31)) + v86;
                        *(uint32_u *)v88 = v85;
                        *(uint32_u *)v75 = *(uint32_u *)v88;
                        *(uint32_u *)v76 = v87;
                        *(uint32_u *)(((char *)(v88)) + 4) = v84;
                    }
                }
                v89 = v32->f0x4_32;
                v90 = *(uint32_u *)v50;
                v91 = v52 == (uint64_t)v3;
                if (v91 || v89 >= v90) {
                    v92 = v89;
                    v93 = v90;
                } else {
                    v94 = v32->f0x0_32;
                    v32->f0x0_32 = *(uint32_u *)v49;
                    *(uint32_u *)v49 = v94;
                    v32->f0x4_32 = v90;
                    *(uint32_u *)v50 = v89;
                    v92 = v32->f0x4_32;
                    v93 = v89;
                }
                if (*(int32_u *)v76 >= v92) {
                    v41 = v32;
                } else {
                    if (v75 != v32) {
                        v95 = *(uint32_u *)v75;
                        *(uint32_u *)v75 = v32->f0x0_32;
                        v96 = *(uint32_u *)v76;
                        v32->f0x0_32 = v95;
                        *(uint32_u *)v76 = v32->f0x4_32;
                        v32->f0x4_32 = v96;
                        v92 = v96;
                        v93 = *(uint32_u *)v50;
                    }
                    if (v91) {
                        v41 = v32;
                    } else if (v92 >= v93) {
                        v41 = v32;
                    } else {
                        v97 = v32->f0x0_32;
                        v32->f0x0_32 = *(uint32_u *)v49;
                        *(uint32_u *)v49 = v97;
                        v32->f0x4_32 = v93;
                        *(uint32_u *)v50 = v92;
                        v41 = v32;
                    }
                }
            } else {
                v34 = v32->f0x4_32;
                v35 = ((char *)(a1)) + 4;
                v36 = *(uint32_u *)v35;
                if (v34 >= v36) {
                    v37 = v34;
                    v38 = v36;
                } else {
                    v32->f0x0_32 = *(uint32_u *)a1;
                    v39 = v32->f0x0_32;
                    *(uint32_u *)a1 = v39;
                    v32->f0x4_32 = v36;
                    *(uint32_u *)v35 = v34;
                    v37 = v32->f0x4_32;
                    v38 = v34;
                }
                v40 = ((char *)((void *)a2)) - 4;
                if (*(int32_u *)v40 >= v37) {
                    v41 = v32;
                } else {
                    if (v31 != v32) {
                        *(uint32_u *)v31 = v32->f0x0_32;
                        v42 = *(uint32_u *)v31;
                        v32->f0x0_32 = v42;
                        *(uint32_u *)v40 = v32->f0x4_32;
                        v43 = *(uint32_u *)v40;
                        v32->f0x4_32 = v43;
                        v37 = v43;
                        v38 = *(uint32_u *)v35;
                    }
                    if (v37 >= v38) {
                        v41 = v32;
                    } else {
                        v32->f0x0_32 = *(uint32_u *)a1;
                        v44 = v32->f0x0_32;
                        *(uint32_u *)a1 = v44;
                        v32->f0x4_32 = v38;
                        *(uint32_u *)v35 = v37;
                        v41 = v32;
                    }
                }
            }
            while ((uint64_t)v41 > (uint64_t)a1) {
                if (v41->f0x4_32 != *(uint32_u *)(((char *)((void *)v41)) - 4)) break;
                v41 = ((struct s_140005030_32 *)(((char *)((void *)v41)) - 8));
            }
            v98 = ((char *)((void *)v32)) + 8;
            while ((uint64_t)v98 < (uint64_t)a2) {
                if (v41->f0x4_32 != *(uint32_u *)(((char *)(v98)) + 4)) break;
                v98 = ((char *)(v98)) + 8;
            }
            v99 = v98;
            v100 = v41;
            for (;;) {
                for (; (uint64_t)v99 < (uint64_t)a2; v99 = ((void *)((uint64_t)v99 + 8))) {
                    v101 = v41->f0x4_32;
                    v102 = ((char *)(v99)) + 4;
                    v103 = *(uint32_u *)v102;
                    if (v101 < v103) continue;
                    if (v101 > v103) break;
                    if (v99 != v98) {
                        v104 = *(uint32_u *)v98;
                        *(uint32_u *)v98 = *(uint32_u *)v99;
                        *(uint32_u *)v99 = v104;
                        v105 = ((char *)(v98)) + 4;
                        v106 = *(uint32_u *)v105;
                        *(uint32_u *)v105 = *(uint32_u *)v102;
                        *(uint32_u *)v102 = v106;
                    }
                    v98 = ((char *)(v98)) + 8;
                }
                if ((uint64_t)v100 <= (uint64_t)a1) {
                    v107 = v100;
                } else {
                    do {
                        v108 = ((char *)((void *)v100)) - 4;
                        v109 = *(uint32_u *)v108;
                        v110 = v41->f0x4_32;
                        if (v109 >= v110) {
                            if (v109 > v110) {
                                v107 = v100;
                                goto L_b60;
                            }
                            v111 = ((struct s_140005030_32 *)(((char *)((void *)v41)) - 8));
                            if (v100 == v41) {
                                v41 = v111;
                            } else {
                                v112 = v111->f0x0_32;
                                v113 = ((char *)((void *)v100)) - 8;
                                *(uint32_u *)v113 = v112;
                                v111->f0x0_32 = *(uint32_u *)v113;
                                v114 = ((char *)((void *)v41)) - 4;
                                v115 = *(uint32_u *)v114;
                                *(uint32_u *)v114 = *(uint32_u *)v108;
                                *(uint32_u *)v108 = v115;
                                v41 = v111;
                            }
                        }
                        v100 = ((struct s_140005030_32 *)(((char *)((void *)v100)) - 8));
                    } while ((uint64_t)v100 > (uint64_t)a1);
                    v107 = v100;
                }
            L_b60:
                if (v99 == a2 && v107 == a1) break;
                if (v107 == a1) {
                    if (v98 != v99 && v41 != v98) {
                        v116 = v41->f0x0_32;
                        v41->f0x0_32 = *(uint32_u *)v98;
                        *(uint32_u *)v98 = v116;
                        v117 = v41->f0x4_32;
                        v118 = ((char *)(v98)) + 4;
                        v41->f0x4_32 = *(uint32_u *)v118;
                        *(uint32_u *)v118 = v117;
                    }
                    if (v41 != v99) {
                        v119 = v41->f0x0_32;
                        v41->f0x0_32 = *(uint32_u *)v99;
                        *(uint32_u *)v99 = v119;
                        v120 = v41->f0x4_32;
                        v121 = ((char *)(v99)) + 4;
                        v41->f0x4_32 = *(uint32_u *)v121;
                        *(uint32_u *)v121 = v120;
                    }
                    v98 = ((char *)(v98)) + 8;
                    v99 = ((char *)(v99)) + 8;
                    v41 = ((struct s_140005030_32 *)(((char *)((void *)v41)) + 8));
                    v100 = v107;
                } else {
                    v100 = ((struct s_140005030_32 *)(((char *)((void *)v107)) - 8));
                    if (v99 == a2) {
                        if (v107 != v41) {
                            v122 = v100->f0x0_32;
                            v123 = ((char *)((void *)v41)) - 8;
                            v100->f0x0_32 = *(uint32_u *)v123;
                            *(uint32_u *)v123 = v122;
                            v124 = ((char *)((void *)v107)) - 4;
                            v125 = *(uint32_u *)v124;
                            v126 = ((char *)((void *)v41)) - 4;
                            *(uint32_u *)v124 = *(uint32_u *)v126;
                            *(uint32_u *)v126 = v125;
                        }
                        v127 = ((struct s_140005030_32 *)(((char *)((void *)v41)) - 8));
                        v128 = ((char *)(v98)) - 8;
                        if (v41 == v98) {
                            v98 = v128;
                            v41 = v127;
                        } else {
                            v129 = v127->f0x0_32;
                            v127->f0x0_32 = *(uint32_u *)v128;
                            *(uint32_u *)v128 = v129;
                            v130 = ((char *)((void *)v41)) - 4;
                            v131 = *(uint32_u *)v130;
                            v132 = ((char *)(v98)) - 4;
                            *(uint32_u *)v130 = *(uint32_u *)v132;
                            *(uint32_u *)v132 = v131;
                            v98 = v128;
                            v41 = v127;
                        }
                    } else {
                        if (v99 != v100) {
                            v133 = *(uint32_u *)v99;
                            *(uint32_u *)v99 = v100->f0x0_32;
                            v100->f0x0_32 = v133;
                            v134 = ((char *)(v99)) + 4;
                            v135 = *(uint32_u *)v134;
                            v136 = ((char *)((void *)v107)) - 4;
                            *(uint32_u *)v134 = *(uint32_u *)v136;
                            *(uint32_u *)v136 = v135;
                        }
                        v99 = ((char *)(v99)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v41 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v98))) {
                sub_140586fe0(a1, v41, a3);
                v2 = a2;
                a1 = v98;
            } else {
                sub_140586fe0(v98, a2, a3);
                v2 = v41;
                a2 = v41;
                v98 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v98;
    }
    if (a1 == a2) {
        return;
    }
    v137 = ((struct s_140196350_32 *)(((char *)(a1)) + 8));
    if ((void *)v137 == a2) {
        return;
    }
    v138 = ((char *)(a1)) + 4;
    v139 = 8;
    do {
        v140 = v137->f0x0_64;
        if (*(int32_u *)v138 <= (int32_t)(uint32_t)(v140 >> 32)) {
            v141 = *(uint32_u *)(((char *)((void *)v137)) - 4);
            if (v141 <= (int32_t)(uint32_t)(v140 >> 32)) {
                v142 = v137;
            } else {
                v143 = v137;
                v144 = v141;
                do {
                    v145 = *(uint32_u *)(((char *)((void *)v143)) - 12);
                    v142 = ((struct s_140196350_32 *)(((char *)((void *)v143)) - 8));
                    v143->f0x0_32 = v142->f0x0_32;
                    v143->f0x4_32 = v144;
                    v143 = v142;
                    v144 = v145;
                } while (v144 > (int32_t)(uint32_t)(v140 >> 32));
            }
            v142->f0x0_32 = v140;
            v146 = ((char *)((void *)v142)) + 4;
        } else {
            v147 = v139;
            do {
                v148 = ((char *)(a1)) + v147;
                *(uint64_u *)v148 = *(uint64_u *)(((char *)(v148)) - 8);
                v147 = v147 - 8;
            } while (v147 != 0);
            *(uint32_u *)a1 = v140;
            v146 = v138;
        }
        v137 = ((struct s_140196350_32 *)(((char *)((void *)v137)) + 8));
        *(uint32_u *)v146 = (uint32_t)(v140 >> 32);
        v139 = v139 + 8;
    } while ((void *)v137 != a2);
    return;
}

uint64_t sub_1405876f0(void *a1)
{
    return sub_141102d60(((struct s_14075c920_0 *)(((char *)(a1)) + 456)));
}

void sub_140587700(struct class_1466c8640 *a1)
{
    sub_1405834c0(a1);
    sub_140584410(a1); return;
}

void sub_140587720(struct class_1466c8640 *a1)
{
    sub_140579b50(a1);
    sub_140579bd0(a1); return;
}

void sub_140587740(struct s_140587740_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v7, v9, v11, v12, v14, v16, v17, v21, v22;
    struct s_140587740_32 *v2;
    uint8_t v4;
    bool v5;
    int64_t v8;
    struct s_140587740_38 *v10;
    uint16_t v13, v23;
    struct s_140587740_37 *v15;
    uint128_t v18;
    struct s_140587740_36 *v19;
    void *v20, *v27;
    uint64_t v24, v26;
    struct s_14157e9c0_0 *v25;
    uint16_t local_274;
    uint8_t local_271[1];
    uint32_t local_270;
    uint32_t local_26c;
    uint8_t local_268[17];
    uint64_t local_250;
    uint8_t local_248[16];
    uint8_t local_238[32];
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[32];
    uint8_t local_1b8[300];

    v1 = a1->f0x1b0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) {
                    v4 = 0;
                    goto L_b6;
                }
            }
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&g_14a9ec8e8 + 16) != 0), 0)) {
        return;
    }
    v4 = 1;
L_b6:
    v5 = (uint8_t)a2 == 0;
    if (!v5) {
        sub_140e93490(((struct s_14012eab0_32 *)(a1->f0x20_64)));
    }
    if ((uint8_t)sub_145309100(a1) != 0) {
        if ((uint8_t)sub_1450903f0(*(uint32_u *)(a1->f0x20_64 + 204)) == 0) {
            return;
        }
        if ((uint8_t)sub_140bec1e0(a1->f0x1cc_32) != 0) {
            return;
        }
        sub_1405876f0(a1);
    }
    if (v4 == 0) {
        return;
    }
    if (!v5) {
        if ((uint8_t)sub_14530afd0(a1) == 0) {
            return;
        }
        v6 = a1->f0xf0_32;
        if ((uint8_t)sub_140584140(v6) != 0) {
            v7 = v6;
        } else if ((uint8_t)sub_140578e10(*(uint32_u *)(a1->f0x20_64 + 204)) == 0) {
            v7 = v6;
        } else {
            sub_14284e090(a1);
            v7 = a1->f0xf0_32;
        }
        if (v7 == 7) {
            v8 = 7;
        } else if (*(uint8_t *)(a1->f0x28_64 + 46) != 1) {
            v8 = v7;
        } else {
            v9 = a1->f0xf4_32;
            if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
                v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
                if ((v9 ^ v11) > 0x1ffff) {
                    sub_14058c2a0(a1);
                    v8 = a1->f0xf0_32;
                } else {
                    v12 = v10->f0x30_32;
                    if ((v11 & v12) != v12) {
                        sub_14058c2a0(a1);
                        v8 = a1->f0xf0_32;
                    } else if (v10->f0x0_64 != 0) {
                        v8 = v7;
                    } else {
                        sub_14058c2a0(a1);
                        v8 = a1->f0xf0_32;
                    }
                }
            } else {
                sub_14058c2a0(a1);
                v8 = a1->f0xf0_32;
            }
        }
        if ((uint8_t)sub_140584140(v8) == 0) {
            return;
        }
        if ((uint8_t)sub_140584150(a1) == 0) {
            return;
        }
    }
    if ((~a1->f0x30_32 & 0x3fffff) == 0) {
        return;
    }
    sub_14207fbe0(((struct s_14087f790_0 *)(local_1b8)));
    sub_1412e86d0(((struct class_1462f89e0 *)(a1)), ((struct s_1412e86d0_1 *)(local_1b8)));
    sub_141217bd0(((struct s_14057cff0_0 *)(a1->f0x1b8_64)), &local_274);
    v13 = a1->f0xf8_16;
    if (__builtin_expect(!!(sub_1412e8be0(v13) != 0), 0)) {
        v14 = a1->f0xf4_32;
        if (v14 != 0x1ffff) {
            v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
            v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
            if ((v16 ^ v14) <= 0x1ffff) {
                v17 = v15->f0x30_32;
                if ((v16 & v17) == v17 && v15->f0x0_64 != 0) {
                    *(uint32_u *)&local_1b8[4] = 3;
                    *(uint16_u *)&local_1b8[280] = v13;
                    *(uint32_u *)&local_1b8[296] = v14;
                    v18 = sub_142079ad0(((struct s_1404f7c50_0 *)(local_1b8)));
                    *(float_u *)&local_1b8[72] = as_f32((uint32_t)v18) + *(float_u *)&local_1b8[72];
                    *(uint8_t *)&local_1b8[101] = 1;
                    *(uint64_u *)&local_1b8[288] = 320;
                    *(uint8_t *)&local_1b8[108] = 0;
                    if (((uint8_t)sub_1404f7c50(((struct s_1404f7c50_0 *)(local_1b8))) | (uint8_t)a2) != 1) {
                        sub_140c50220(((struct s_140579ad0_0 *)(local_1b8)));
                        return;
                    }
                    a1->f0x10c_32 = *(uint32_u *)&local_1b8[268];
                }
            }
        }
    }
    v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v20 = ((char *)((void *)a1)) + 456;
    v21 = (uint32_t)((a1->f0x20_64 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
    v22 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000;
    local_250 = (uint64_t)a1;
    local_26c = v22 | v21;
    ((struct s_140c50080_0 * (*)(FD_ANYARGS))sub_140c50080)(local_248, __noarg);
    v23 = local_274;
    *(ptr_u *)local_1d8 = local_271;
    *(ptr_u *)&local_1d8[8] = (void *)sub_14284e140;
    *(ptr_u *)&local_1d8[16] = (void *)sub_140004380;
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(ptr_u *)local_1f8 = &local_26c;
    *(ptr_u *)&local_1f8[8] = (void *)sub_14284e3a0;
    *(ptr_u *)&local_1d8[24] = (void *)sub_140004380;
    *(ptr_u *)&local_1f8[24] = (void *)sub_140004380;
    *(ptr_u *)&local_1f8[16] = (void *)sub_1413b41f0;
    *(ptr_u *)local_218 = &local_250;
    *(ptr_u *)&local_218[8] = (void *)sub_14284e6c0;
    *(ptr_u *)&local_218[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_218[24] = (void *)sub_140004380;
    v24 = sub_1409ab8e0(((struct s_14075c920_0 *)(v20)), local_218, local_1f8, ((struct s_140c50860_1 *)(local_1b8)), v23, ((uint64_t)(local_1d8)), ((uint64_t)(local_238)), ((uint64_t)(local_248)));
    local_270 = v24;
    if ((uint32_t)v24 == -1) {
        sub_1405876f0(a1);
        sub_140c50220(((struct s_140579ad0_0 *)(local_1b8)));
        return;
    }
    v25 = (struct s_14157e9c0_0 *)sub_14546c500();
    sub_14157e970(v25, ((struct class_1462f8a40 *)(a1->f0x20_64)), (uint32_t)v24);
    if (a1->f0x1dc_32 == 0) {
        sub_140c50220(((struct s_140579ad0_0 *)(local_1b8)));
        return;
    }
    sub_141dfada0(((struct s_140003fc0_0 *)(*(uint64_u *)&g_14aad3cd0 + 96)), ((struct s_1400155c0_1 *)(local_268)), &local_270);
    if (*(uint8_t *)&local_268[16] != 1) {
        sub_140c50220(((struct s_140579ad0_0 *)(local_1b8)));
        return;
    }
    v26 = *(uint64_u *)local_268 + (uint64_t)*(uint32_u *)&local_268[12] * 40;
    v27 = (void *)(v26 + 8);
    *(uint8_t *)(v26 + 16) = 0;
    *(uint64_u *)v27 = 0;
    *(uint128_u *)(v26 + 24) = 0;
    sub_14192d780(((struct s_140d95680_0 *)(v27)), ((struct s_140d95680_0 *)(((char *)((void *)a1)) + 472)));
    sub_140c50220(((struct s_140579ad0_0 *)(local_1b8)));
    return;
}

void sub_140587bc0(struct class_1462f89e0 *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_140587bc0_32 *v3;
    uint128_t local_28;

    v1 = a1->f0xf4_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        v2 = 2;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        v2 = 2;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        v2 = 2;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
    }
    sub_1453085a0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 288)));
    if (__builtin_expect(!!(a1->f0x194_8 != 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x128_32 == 4), 0)) {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 384);
        sub_1407ddc40(((struct s_14012eab0_0 *)(a1)), &local_28, 0.0, 4, 0xfffcffff);
        v2 = 4;
    } else {
        a1->f0x1c2_8 = (uint32_t)sub_140577ba0(((struct s_14012eab0_0 *)(a1))) == 20;
        v2 = 2;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
}

void sub_140587c90(struct class_1463cd5f0 *a1)
{
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x8_32 << 2) + 256) = 11;
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0xe4_32 << 2) + 256) = 11;
    return;
}

void sub_140587cb0(struct s_140587cb0_0 *a1, struct s_140587cb0_1 *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v9, v11, v13, v14, v15, v16, v32, v36, v41, v52, v62, v70, v76, v81, v82, v83,
        v93, v99, v104, v107, v115, v121, v126, v127, v140, v145, v150, v158, v162, v167, v196, v210,
        v212, v214, v218, v222, v225;
    struct s_140587cb0_1 *v2, *v31, *v61, *v74, *v186, *v197, *v207, *v215;
    uint16_t v3;
    int64_t v4, v24, v35, v37, v38, v39, v40, v42, v53;
    void *v7, *v8, *v10, *v17, *v19, *v22, *v23, *v25, *v26, *v29, *v30, *v33, *v43, *v45, *v48, *v49,
        *v50, *v51, *v54, *v55, *v58, *v59, *v60, *v71, *v84, *v85, *v87, *v94, *v95, *v108, *v109, *v110,
        *v116, *v117, *v128, *v129, *v131, *v133, *v134, *v135, *v141, *v200, *v208, *v216, *v219, *v220,
        *v223, *v226, *v240;
    float v12, v18, v20, v27, v34, v44, v46, v56, v64, v65, v67, v72, v77, v78, v88, v89, v96, v100, v101,
        v106, v111, v118, v122, v123, v132, v136, v142, v146, v147, v152, v153, v155, v159, v163, v164,
        v168, v169, v177, v178, v187, v188, v198, v201, v230, v232, v234, v238;
    uint32_t v21, v28, v47, v57, v66, v69, v73, v75, v79, v80, v90, v92, v97, v98, v102, v103, v112, v114,
        v119, v120, v124, v125, v137, v139, v143, v144, v148, v149, v154, v157, v160, v161, v165, v166,
        v173, v175, v182, v184, v192, v194, v195, v204, v206, v209, v211, v213, v217, v221, v224, v231,
        v233, v235, v239;
    int32_t v63, v68, v86, v91, v105, v113, v130, v138, v151, v156, v170, v171, v179, v180, v189, v190,
        v199, v202, v229;
    bool v172, v174, v181, v183, v191, v193, v203, v205;
    struct s_140587cb0_0 *v176, *v185, *v227, *v228, *v236, *v237;
    uint64_t local_68;
    uint32_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 396) {
        v2 = a2;
        do {
            v3 = mulhi_u64(v1, 0xaaaaaaaaaaaaaaab);
            v4 = v1 / 24;
            if ((int64_t)a3 < 1) {
                v5 = v1 / 12 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 12;
                v8 = ((char *)((void *)a1)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 2);
                for (;;) {
                    v9 = v4 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 12;
                    v11 = *(uint64_u *)v10;
                    v12 = *(float_u *)(((char *)(v10)) + 8);
                    if (v4 > (int64_t)v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v13 = v15 + 1;
                            v17 = ((char *)((void *)a1)) + v16 * 12;
                            v18 = *(float_u *)(((char *)(v17)) + 8);
                            v19 = ((char *)((void *)a1)) + v13 * 12;
                            v20 = *(float_u *)(((char *)(v19)) + 8);
                            v21 = v18 > v20;
                            if ((uint8_t)(f32_unordered(v18, v20) ? v21 : (f32_lessgreater(v18, v20) ? v21 : (uint32_t)(*(int32_u *)(((char *)(v17)) + 4) > *(int32_u *)(((char *)(v19)) + 4)))) == 0) {
                                v13 = v16;
                            }
                            v22 = ((char *)((void *)a1)) + v13 * 12;
                            v23 = ((char *)((void *)a1)) + v14 * 12;
                            *(uint32_u *)(((char *)(v23)) + 8) = *(uint32_u *)(((char *)(v22)) + 8);
                            *(uint64_u *)v23 = *(uint64_u *)v22;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)(v3 >> 3) & 1) == 0 && v13 == v6) {
                        *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v7)) + 8);
                        *(uint64_u *)v8 = *(uint64_u *)v7;
                        v13 = v5;
                    }
                    if ((int64_t)v13 >= v4) {
                        for (;;) {
                            v24 = (int64_t)(v13 - 1) >> 1;
                            v25 = ((char *)((void *)a1)) + v24 * 12;
                            v26 = ((char *)(v25)) + 8;
                            v27 = *(float_u *)v26;
                            v28 = v27 > v12;
                            if ((uint8_t)(f32_unordered(v12, v27) ? v28 : (f32_lessgreater(v12, v27) ? v28 : (uint32_t)(*(int32_u *)(((char *)(v25)) + 4) > (int32_t)(uint32_t)(v11 >> 32)))) != 1) break;
                            v29 = ((char *)((void *)a1)) + v13 * 12;
                            *(uint32_u *)(((char *)(v29)) + 8) = *(uint32_u *)v26;
                            *(uint64_u *)v29 = *(uint64_u *)v25;
                            if (v24 < v4) {
                                v13 = v24;
                                break;
                            }
                            v13 = v24;
                        }
                    }
                    v30 = ((char *)((void *)a1)) + v13 * 12;
                    *(uint64_u *)v30 = v11;
                    *(float_u *)(((char *)(v30)) + 8) = v12;
                    if (v4 > 1) {
                        v4 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
                    return;
                }
                for (;;) {
                    v31 = ((struct s_140587cb0_1 *)(((char *)((void *)a2)) - 12));
                    v32 = v31->f0x0_64;
                    v33 = ((char *)((void *)a2)) - 4;
                    v34 = *(float_u *)v33;
                    v31->f0x0_64 = a1->f0x0_64;
                    *(uint32_u *)v33 = a1->f0x8_32;
                    v35 = (uint64_t)v31 - (uint64_t)a1;
                    v36 = (v35 >> 2) * -6148914691236517205;
                    v37 = v36 - 1;
                    v38 = v37 >> 1;
                    if (v38 < 1) {
                        v39 = 0;
                    } else {
                        v40 = 0;
                        do {
                            v41 = v40 << 1;
                            v42 = v41 + 2;
                            v39 = v41 + 1;
                            v43 = ((char *)((void *)a1)) + v42 * 12;
                            v44 = *(float_u *)(((char *)(v43)) + 8);
                            v45 = ((char *)((void *)a1)) + v39 * 12;
                            v46 = *(float_u *)(((char *)(v45)) + 8);
                            v47 = v44 > v46;
                            if (__builtin_expect(!!((uint8_t)(f32_unordered(v44, v46) ? v47 : (f32_lessgreater(v44, v46) ? v47 : (uint32_t)(*(int32_u *)(((char *)(v43)) + 4) > *(int32_u *)(((char *)(v45)) + 4)))) == 0), 0)) {
                                v39 = v42;
                            }
                            v48 = ((char *)((void *)a1)) + v39 * 12;
                            v49 = ((char *)((void *)a1)) + v40 * 12;
                            *(uint32_u *)(((char *)(v49)) + 8) = *(uint32_u *)(((char *)(v48)) + 8);
                            *(uint64_u *)v49 = *(uint64_u *)v48;
                            v40 = v39;
                        } while (v40 < v38);
                    }
                    if (((uint8_t)v36 & 1) == 0 && v39 == v38) {
                        v50 = ((char *)((void *)a1)) + v37 * 12;
                        v51 = ((char *)((void *)a1)) + v38 * 12;
                        *(uint32_u *)(((char *)(v51)) + 8) = *(uint32_u *)(((char *)(v50)) + 8);
                        *(uint64_u *)v51 = *(uint64_u *)v50;
                        v39 = v37;
                    }
                    if (v39 < 1) goto continue_b110;
                    for (;;) {
                        v52 = v39 - 1;
                        v53 = v52 >> 1;
                        v54 = ((char *)((void *)a1)) + ((v53 + (v52 & 0xfffffffffffffffe)) << 2);
                        v55 = ((char *)(v54)) + 8;
                        v56 = *(float_u *)v55;
                        v57 = v56 > v34;
                        if ((uint8_t)(f32_unordered(v34, v56) ? v57 : (f32_lessgreater(v34, v56) ? v57 : (uint32_t)(*(int32_u *)(((char *)(v54)) + 4) > (int32_t)(uint32_t)(v32 >> 32)))) != 1) break;
                        v58 = ((char *)((void *)a1)) + v39 * 12;
                        *(uint32_u *)(((char *)(v58)) + 8) = *(uint32_u *)v55;
                        *(uint64_u *)v58 = *(uint64_u *)v54;
                        if (v52 <= 1) {
                            v39 = 0;
                            break;
                        }
                        v39 = v53;
                    }
                continue_b110:
                    v59 = ((char *)((void *)a1)) + v39 * 12;
                    *(uint64_u *)v59 = v32;
                    *(float_u *)(((char *)(v59)) + 8) = v34;
                    if (v35 <= 12) {
                        return;
                    }
                    a2 = v31;
                }
            }
            v60 = ((char *)((void *)a2)) - 12;
            v61 = ((struct s_140587cb0_1 *)(((char *)((void *)a1)) + v4 * 12));
            v62 = (uint64_t)v60 - (uint64_t)a1;
            if ((int64_t)v62 < 481) {
                v63 = v61->f0x4_32;
                v64 = v61->f0x8_f32;
                v65 = a1->f0x8_f32;
                v66 = v64 > v65;
                if ((uint8_t)(f32_unordered(v64, v65) ? v66 : (f32_lessgreater(v64, v65) ? v66 : (uint32_t)(v63 > (int32_t)a1->f0x4_32))) != 1) {
                    v67 = v64;
                    v68 = v63;
                } else {
                    v69 = v61->f0x8_32;
                    local_60 = v69;
                    v70 = v61->f0x0_64;
                    local_68 = v70;
                    v61->f0x8_32 = a1->f0x8_32;
                    v61->f0x0_64 = a1->f0x0_64;
                    a1->f0x8_32 = v69;
                    a1->f0x0_64 = v70;
                    v67 = v61->f0x8_f32;
                    v68 = v61->f0x4_32;
                }
                v71 = ((char *)((void *)a2)) - 4;
                v72 = *(float_u *)v71;
                v73 = v72 > v67;
                if ((uint8_t)(f32_unordered(v67, v72) ? v73 : (f32_lessgreater(v67, v72) ? v73 : (uint32_t)(*(int32_u *)(((char *)((void *)a2)) - 8) > v68))) != 1) {
                    v74 = v61;
                } else {
                    v75 = *(uint32_u *)v71;
                    local_60 = v75;
                    v76 = *(uint64_u *)v60;
                    local_68 = v76;
                    *(uint32_u *)v71 = v61->f0x8_32;
                    *(uint64_u *)v60 = v61->f0x0_64;
                    v61->f0x8_32 = v75;
                    v61->f0x0_64 = v76;
                    v77 = v61->f0x8_f32;
                    v78 = a1->f0x8_f32;
                    v79 = v77 > v78;
                    if ((uint8_t)(f32_unordered(v77, v78) ? v79 : (f32_lessgreater(v77, v78) ? v79 : (uint32_t)((int32_t)v61->f0x4_32 > (int32_t)a1->f0x4_32))) != 1) {
                        v74 = v61;
                    } else {
                        v80 = v61->f0x8_32;
                        local_60 = v80;
                        v81 = v61->f0x0_64;
                        local_68 = v81;
                        v61->f0x8_32 = a1->f0x8_32;
                        v61->f0x0_64 = a1->f0x0_64;
                        a1->f0x8_32 = v80;
                        a1->f0x0_64 = v81;
                        v74 = v61;
                    }
                }
            } else {
                v82 = ((v62 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v83 = v82 * 12;
                v84 = ((char *)((void *)a1)) + v83;
                v85 = ((char *)(v84)) + 4;
                v86 = *(uint32_u *)v85;
                v87 = ((char *)(v84)) + 8;
                v88 = *(float_u *)v87;
                v89 = a1->f0x8_f32;
                v90 = v88 > v89;
                if ((uint8_t)(f32_unordered(v88, v89) ? v90 : (f32_lessgreater(v88, v89) ? v90 : (uint32_t)(v86 > (int32_t)a1->f0x4_32))) != 1) {
                    v91 = v86;
                } else {
                    v92 = *(uint32_u *)v87;
                    local_60 = v92;
                    v93 = *(uint64_u *)v84;
                    local_68 = v93;
                    *(uint32_u *)v87 = a1->f0x8_32;
                    *(uint64_u *)v84 = a1->f0x0_64;
                    a1->f0x8_32 = v92;
                    a1->f0x0_64 = v93;
                    v88 = *(float_u *)v87;
                    v91 = *(uint32_u *)v85;
                }
                v94 = ((char *)((void *)a1)) + v82 * 24;
                v95 = ((char *)(v94)) + 8;
                v96 = *(float_u *)v95;
                v97 = v96 > v88;
                if ((uint8_t)(f32_unordered(v88, v96) ? v97 : (f32_lessgreater(v88, v96) ? v97 : (uint32_t)(*(int32_u *)(((char *)(v94)) + 4) > v91))) == 1) {
                    v98 = *(uint32_u *)v95;
                    local_60 = v98;
                    v99 = *(uint64_u *)v94;
                    local_68 = v99;
                    *(uint32_u *)v95 = *(uint32_u *)v87;
                    *(uint64_u *)v94 = *(uint64_u *)v84;
                    *(uint32_u *)v87 = v98;
                    *(uint64_u *)v84 = v99;
                    v100 = *(float_u *)v87;
                    v101 = a1->f0x8_f32;
                    v102 = v100 > v101;
                    if ((uint8_t)(f32_unordered(v100, v101) ? v102 : (f32_lessgreater(v100, v101) ? v102 : (uint32_t)(*(int32_u *)v85 > (int32_t)a1->f0x4_32))) == 1) {
                        v103 = *(uint32_u *)v87;
                        local_60 = v103;
                        v104 = *(uint64_u *)v84;
                        local_68 = v104;
                        *(uint32_u *)v87 = a1->f0x8_32;
                        *(uint64_u *)v84 = a1->f0x0_64;
                        a1->f0x8_32 = v103;
                        a1->f0x0_64 = v104;
                    }
                }
                v105 = v61->f0x4_32;
                v106 = v61->f0x8_f32;
                v107 = ((-v82 << 1) - v82) << 2;
                v108 = ((char *)((void *)v61)) + v107;
                v109 = ((char *)(v108)) + 4;
                v110 = ((char *)(v108)) + 8;
                v111 = *(float_u *)v110;
                v112 = v106 > v111;
                if ((uint8_t)(f32_unordered(v106, v111) ? v112 : (f32_lessgreater(v106, v111) ? v112 : (uint32_t)(v105 > *(int32_u *)v109))) != 1) {
                    v113 = v105;
                } else {
                    v114 = v61->f0x8_32;
                    local_60 = v114;
                    v115 = v61->f0x0_64;
                    local_68 = v115;
                    v61->f0x8_32 = *(uint32_u *)v110;
                    v61->f0x0_64 = *(uint64_u *)v108;
                    *(uint32_u *)v110 = v114;
                    *(uint64_u *)v108 = v115;
                    v106 = v61->f0x8_f32;
                    v113 = v61->f0x4_32;
                }
                v116 = ((char *)((void *)v61)) + v83;
                v117 = ((char *)(v116)) + 8;
                v118 = *(float_u *)v117;
                v119 = v118 > v106;
                if ((uint8_t)(f32_unordered(v106, v118) ? v119 : (f32_lessgreater(v106, v118) ? v119 : (uint32_t)(*(int32_u *)(((char *)(v116)) + 4) > v113))) == 1) {
                    v120 = *(uint32_u *)v117;
                    local_60 = v120;
                    v121 = *(uint64_u *)v116;
                    local_68 = v121;
                    *(uint32_u *)v117 = v61->f0x8_32;
                    *(uint64_u *)v116 = v61->f0x0_64;
                    v61->f0x8_32 = v120;
                    v61->f0x0_64 = v121;
                    v122 = v61->f0x8_f32;
                    v123 = *(float_u *)v110;
                    v124 = v122 > v123;
                    if ((uint8_t)(f32_unordered(v122, v123) ? v124 : (f32_lessgreater(v122, v123) ? v124 : (uint32_t)((int32_t)v61->f0x4_32 > *(int32_u *)v109))) == 1) {
                        v125 = v61->f0x8_32;
                        local_60 = v125;
                        v126 = v61->f0x0_64;
                        local_68 = v126;
                        v61->f0x8_32 = *(uint32_u *)v110;
                        v61->f0x0_64 = *(uint64_u *)v108;
                        *(uint32_u *)v110 = v125;
                        *(uint64_u *)v108 = v126;
                    }
                }
                v127 = v82 << 1;
                v128 = ((char *)(v60)) + v107;
                v129 = ((char *)(v128)) + 4;
                v130 = *(uint32_u *)v129;
                v131 = ((char *)(v128)) + 8;
                v132 = *(float_u *)v131;
                v133 = ((char *)(v60)) + (((-v127 << 1) - v127) << 2);
                v134 = ((char *)(v133)) + 4;
                v135 = ((char *)(v133)) + 8;
                v136 = *(float_u *)v135;
                v137 = v132 > v136;
                if ((uint8_t)(f32_unordered(v132, v136) ? v137 : (f32_lessgreater(v132, v136) ? v137 : (uint32_t)(v130 > *(int32_u *)v134))) != 1) {
                    v138 = v130;
                } else {
                    v139 = *(uint32_u *)v131;
                    local_60 = v139;
                    v140 = *(uint64_u *)v128;
                    local_68 = v140;
                    *(uint32_u *)v131 = *(uint32_u *)v135;
                    *(uint64_u *)v128 = *(uint64_u *)v133;
                    *(uint32_u *)v135 = v139;
                    *(uint64_u *)v133 = v140;
                    v132 = *(float_u *)v131;
                    v138 = *(uint32_u *)v129;
                }
                v141 = ((char *)((void *)a2)) - 4;
                v142 = *(float_u *)v141;
                v143 = v142 > v132;
                if ((uint8_t)(f32_unordered(v132, v142) ? v143 : (f32_lessgreater(v132, v142) ? v143 : (uint32_t)(*(int32_u *)(((char *)((void *)a2)) - 8) > v138))) == 1) {
                    v144 = *(uint32_u *)v141;
                    local_60 = v144;
                    v145 = *(uint64_u *)v60;
                    local_68 = v145;
                    *(uint32_u *)v141 = *(uint32_u *)v131;
                    *(uint64_u *)v60 = *(uint64_u *)v128;
                    *(uint32_u *)v131 = v144;
                    *(uint64_u *)v128 = v145;
                    v146 = *(float_u *)v131;
                    v147 = *(float_u *)v135;
                    v148 = v146 > v147;
                    if ((uint8_t)(f32_unordered(v146, v147) ? v148 : (f32_lessgreater(v146, v147) ? v148 : (uint32_t)(*(int32_u *)v129 > *(int32_u *)v134))) == 1) {
                        v149 = *(uint32_u *)v131;
                        local_60 = v149;
                        v150 = *(uint64_u *)v128;
                        local_68 = v150;
                        *(uint32_u *)v131 = *(uint32_u *)v135;
                        *(uint64_u *)v128 = *(uint64_u *)v133;
                        *(uint32_u *)v135 = v149;
                        *(uint64_u *)v133 = v150;
                    }
                }
                v151 = v61->f0x4_32;
                v152 = v61->f0x8_f32;
                v153 = *(float_u *)v87;
                v154 = v152 > v153;
                if ((uint8_t)(f32_unordered(v152, v153) ? v154 : (f32_lessgreater(v152, v153) ? v154 : (uint32_t)(v151 > *(int32_u *)v85))) != 1) {
                    v155 = v152;
                    v156 = v151;
                } else {
                    v157 = v61->f0x8_32;
                    local_60 = v157;
                    v158 = v61->f0x0_64;
                    local_68 = v158;
                    v61->f0x8_32 = *(uint32_u *)v87;
                    v61->f0x0_64 = *(uint64_u *)v84;
                    *(uint32_u *)v87 = v157;
                    *(uint64_u *)v84 = v158;
                    v155 = v61->f0x8_f32;
                    v156 = v61->f0x4_32;
                }
                v159 = *(float_u *)v131;
                v160 = v159 > v155;
                if ((uint8_t)(f32_unordered(v155, v159) ? v160 : (f32_lessgreater(v155, v159) ? v160 : (uint32_t)(*(int32_u *)v129 > v156))) != 1) {
                    v74 = v61;
                } else {
                    v161 = *(uint32_u *)v131;
                    local_60 = v161;
                    v162 = *(uint64_u *)v128;
                    local_68 = v162;
                    *(uint32_u *)v131 = v61->f0x8_32;
                    *(uint64_u *)v128 = v61->f0x0_64;
                    v61->f0x8_32 = v161;
                    v61->f0x0_64 = v162;
                    v163 = v61->f0x8_f32;
                    v164 = *(float_u *)v87;
                    v165 = v163 > v164;
                    if ((uint8_t)(f32_unordered(v163, v164) ? v165 : (f32_lessgreater(v163, v164) ? v165 : (uint32_t)((int32_t)v61->f0x4_32 > *(int32_u *)v85))) != 1) {
                        v74 = v61;
                    } else {
                        v166 = v61->f0x8_32;
                        local_60 = v166;
                        v167 = v61->f0x0_64;
                        local_68 = v167;
                        v61->f0x8_32 = *(uint32_u *)v87;
                        v61->f0x0_64 = *(uint64_u *)v84;
                        *(uint32_u *)v87 = v166;
                        *(uint64_u *)v84 = v167;
                        v74 = v61;
                    }
                }
            }
            while ((uint64_t)v74 > (uint64_t)a1) {
                v168 = *(float_u *)(((char *)((void *)v74)) - 4);
                v169 = v74->f0x8_f32;
                v170 = *(uint32_u *)(((char *)((void *)v74)) - 8);
                v171 = v74->f0x4_32;
                v172 = f32_lessgreater(v168, v169);
                v173 = v168 > v169;
                v174 = f32_unordered(v168, v169);
                if ((uint8_t)(v174 ? v173 : (v172 ? v173 : (uint32_t)(v170 > v171))) != 0) break;
                v175 = v169 > v168;
                if ((uint8_t)(v174 ? v175 : (v172 ? v175 : (uint32_t)(v171 > v170))) == 1) break;
                v74 = ((struct s_140587cb0_1 *)(((char *)((void *)v74)) - 12));
            }
            v176 = ((struct s_1403785b0_0 *)(((char *)((void *)v61)) + 12));
            while ((uint64_t)v176 < (uint64_t)a2) {
                v178 = v74->f0x8_f32;
                v177 = v176->f0x8_f32;
                v179 = v176->f0x4_32;
                v180 = v74->f0x4_32;
                v181 = f32_lessgreater(v177, v178);
                v182 = v177 > v178;
                v183 = f32_unordered(v177, v178);
                if ((uint8_t)(v183 ? v182 : (v181 ? v182 : (uint32_t)(v179 > v180))) != 0) break;
                v184 = v178 > v177;
                if ((uint8_t)(v183 ? v184 : (v181 ? v184 : (uint32_t)(v180 > v179))) == 1) break;
                v176 = ((struct s_1403785b0_0 *)(((char *)((void *)v176)) + 12));
            }
            v185 = v176;
            v186 = v74;
            for (;;) {
                if ((uint64_t)v176 < (uint64_t)a2) {
                    v187 = v74->f0x8_f32;
                    v188 = v176->f0x8_f32;
                    v189 = v74->f0x4_32;
                    v190 = v176->f0x4_32;
                    v191 = f32_lessgreater(v187, v188);
                    v192 = v187 > v188;
                    v193 = f32_unordered(v187, v188);
                    if ((uint8_t)(v193 ? v192 : (v191 ? v192 : (uint32_t)(v189 > v190))) == 0) {
                        v194 = v188 > v187;
                        if ((uint8_t)(v193 ? v194 : (v191 ? v194 : (uint32_t)(v190 > v189))) != 0) goto L_b44;
                        if (v176 != v185) {
                            v195 = v185->f0x8_32;
                            local_60 = v195;
                            v196 = v185->f0x0_64;
                            local_68 = v196;
                            v185->f0x0_64 = v176->f0x0_64;
                            v185->f0x8_32 = v176->f0x8_32;
                            v176->f0x8_32 = v195;
                            v176->f0x0_64 = v196;
                        }
                        v185 = ((struct s_1403785b0_0 *)(((char *)((void *)v185)) + 12));
                    }
                    v176 = ((struct s_1403785b0_0 *)(((char *)((void *)v176)) + 12));
                    continue;
                }
            L_b44:
                if ((uint64_t)v186 <= (uint64_t)a1) {
                    v197 = v186;
                } else {
                    do {
                        v198 = v74->f0x8_f32;
                        v199 = v74->f0x4_32;
                        v197 = ((struct s_140587cb0_1 *)(((char *)((void *)v186)) - 12));
                        v200 = ((char *)((void *)v186)) - 4;
                        v201 = *(float_u *)v200;
                        v202 = *(uint32_u *)(((char *)((void *)v186)) - 8);
                        v203 = f32_lessgreater(v201, v198);
                        v204 = v201 > v198;
                        v205 = f32_unordered(v201, v198);
                        if ((uint8_t)(v205 ? v204 : (v203 ? v204 : (uint32_t)(v202 > v199))) == 0) {
                            v206 = v198 > v201;
                            if ((uint8_t)(v205 ? v206 : (v203 ? v206 : (uint32_t)(v199 > v202))) != 0) {
                                v197 = v186;
                                goto L_b54;
                            }
                            v207 = ((struct s_140587cb0_1 *)(((char *)((void *)v74)) - 12));
                            if (v186 == v74) {
                                v74 = v207;
                            } else {
                                v208 = ((char *)((void *)v74)) - 4;
                                v209 = *(uint32_u *)v208;
                                local_60 = v209;
                                v210 = v207->f0x0_64;
                                local_68 = v210;
                                *(uint32_u *)v208 = *(uint32_u *)v200;
                                v207->f0x0_64 = v197->f0x0_64;
                                *(uint32_u *)v200 = v209;
                                v197->f0x0_64 = v210;
                                v74 = v207;
                            }
                        }
                        v186 = v197;
                    } while ((uint64_t)v186 > (uint64_t)a1);
                }
            L_b54:
                if ((void *)v176 == a2 && (void *)v197 == a1) break;
                if ((void *)v197 == a1) {
                    if (v185 != v176) {
                        v211 = v74->f0x8_32;
                        v212 = v74->f0x0_64;
                        v74->f0x8_32 = v185->f0x8_32;
                        v185->f0x8_32 = v211;
                        v74->f0x0_64 = v185->f0x0_64;
                        v185->f0x0_64 = v212;
                    }
                    v213 = v74->f0x8_32;
                    local_60 = v213;
                    v214 = v74->f0x0_64;
                    local_68 = v214;
                    v74->f0x8_32 = v176->f0x8_32;
                    v176->f0x8_32 = v213;
                    v74->f0x0_64 = v176->f0x0_64;
                    v176->f0x0_64 = v214;
                    v176 = ((struct s_1403785b0_0 *)(((char *)((void *)v176)) + 12));
                    v74 = ((struct s_140587cb0_1 *)(((char *)((void *)v74)) + 12));
                    v185 = ((struct s_1403785b0_0 *)(((char *)((void *)v185)) + 12));
                    v186 = v197;
                } else {
                    v186 = ((struct s_140587cb0_1 *)(((char *)((void *)v197)) - 12));
                    if ((void *)v176 == a2) {
                        v215 = ((struct s_140587cb0_1 *)(((char *)((void *)v74)) - 12));
                        if (v197 != v74) {
                            v216 = ((char *)((void *)v197)) - 4;
                            v217 = *(uint32_u *)v216;
                            v218 = v186->f0x0_64;
                            v219 = ((char *)((void *)v74)) - 4;
                            *(uint32_u *)v216 = *(uint32_u *)v219;
                            v186->f0x0_64 = v215->f0x0_64;
                            *(uint32_u *)v219 = v217;
                            v215->f0x0_64 = v218;
                        }
                        v220 = ((char *)((void *)v74)) - 4;
                        v221 = *(uint32_u *)v220;
                        local_60 = v221;
                        v222 = v215->f0x0_64;
                        local_68 = v222;
                        v223 = ((char *)((void *)v185)) - 4;
                        *(uint32_u *)v220 = *(uint32_u *)v223;
                        v185 = ((struct s_1403785b0_0 *)(((char *)((void *)v185)) - 12));
                        v215->f0x0_64 = v185->f0x0_64;
                        *(uint32_u *)v223 = v221;
                        v185->f0x0_64 = v222;
                        v74 = v215;
                    } else {
                        v224 = v176->f0x8_32;
                        local_60 = v224;
                        v225 = v176->f0x0_64;
                        local_68 = v225;
                        v226 = ((char *)((void *)v197)) - 4;
                        v176->f0x8_32 = *(uint32_u *)v226;
                        *(uint32_u *)v226 = v224;
                        v176->f0x0_64 = v186->f0x0_64;
                        v186->f0x0_64 = v225;
                        v176 = ((struct s_1403785b0_0 *)(((char *)((void *)v176)) + 12));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v74 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v185)), 0)) {
                sub_140587cb0(v185, a2, a3);
                v2 = v74;
                a2 = v74;
                v185 = a1;
            } else {
                sub_140587cb0(a1, v74, a3);
                v2 = a2;
                a1 = v185;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 395);
        a1 = v185;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_32 == a2) {
        return;
    }
    v227 = ((struct s_1403785b0_0 *)(((char *)((void *)a1)) + 12));
    v228 = a1;
    for (;;) {
        v229 = v228->f0x10_32;
        v230 = v228->f0x14_f32;
        v231 = v228->f0xc_32;
        v232 = a1->f0x8_f32;
        v233 = v230 > v232;
        if ((uint8_t)(f32_unordered(v230, v232) ? v233 : (f32_lessgreater(v230, v232) ? v233 : (uint32_t)(v229 > (int32_t)a1->f0x4_32))) == 0) {
            v234 = *(float_u *)(((char *)((void *)v227)) - 4);
            v235 = v230 > v234;
            if ((uint8_t)(f32_unordered(v230, v234) ? v235 : (f32_lessgreater(v230, v234) ? v235 : (uint32_t)(v229 > *(int32_u *)(((char *)((void *)v227)) - 8)))) != 1) {
                v236 = v227;
            } else {
                v237 = v227;
                for (;;) {
                    v237->f0x8_32 = *(uint32_u *)(((char *)((void *)v237)) - 4);
                    v236 = ((struct s_1403785b0_0 *)(((char *)((void *)v237)) - 12));
                    v237->f0x0_64 = v236->f0x0_64;
                    v238 = *(float_u *)(((char *)((void *)v237)) - 16);
                    v239 = v230 > v238;
                    if ((uint8_t)(f32_unordered(v230, v238) ? v239 : (f32_lessgreater(v230, v238) ? v239 : (uint32_t)(v229 > *(int32_u *)(((char *)((void *)v237)) - 20)))) != 0) {
                        v237 = v236;
                    } else {
                        break;
                    }
                }
            }
            v236->f0x0_32 = v231;
            v236->f0x4_32 = v229;
            v240 = ((char *)((void *)v236)) + 8;
        } else {
            sub_140301860(a1, v227, ((char *)((void *)v228)) + 24);
            a1->f0x0_32 = v231;
            a1->f0x4_32 = v229;
            v240 = ((char *)((void *)a1)) + 8;
        }
        *(float_u *)v240 = v230;
        if ((void *)&v227->f0xc_32 != a2) {
            v228 = v227;
            v227 = ((struct s_1403785b0_0 *)(((char *)((void *)v227)) + 12));
        } else {
            break;
        }
    }
    return;
}

void sub_140588ab0(struct class_1461f5dd0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    if ((a1->f0x38_8 & 2) != 0) {
        a1->f0x3e_8 = 1;
        local_28 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_1424af240;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
        return;
    }
    sub_1424af260(a1); return;
}

void sub_140588b10(struct class_1466c8640 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_14057d3a0(a1);
    if ((uint32_t)(v1 - 1) > 1) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), (uint32_t)v1);
    }
    v2 = (uint32_t)sub_14057b3a0(a1);
    if (__builtin_expect(!!(v2 == 2), 1)) {
        return;
    }
    if (v2 == 3) {
        v3 = 6;
    } else {
        v3 = v2;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3); return;
}

int8_t sub_140588b60(struct s_140588b60_0 *a1, uint128_t a2)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v7, v8, v10, v13, v14, v19, v22, v23, v25, v28, v29;
    uint64_t v5, v11, v16, v18, v20, v26, v31, v33;
    struct s_140588b60_33 *v6;
    void *v9, *v17, *v24, *v32;
    struct s_140588b60_34 *v12;
    struct s_140588b60_35 *v15;
    struct s_140588b60_36 *v21;
    struct s_140588b60_37 *v27;
    struct s_140588b60_32 *v30;
    uint8_t local_50[24];

    v1 = (uint8_t)sub_145207590(a2);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1 != 0;
    }
    a1->f0x100_32 = a2;
    if ((int8_t)a1->f0x13d_8 < 0) {
        return v1 != 0;
    }
    v2 = a1->f0x98_8;
    if (v2 == 2 && as_f32((uint32_t)a2) >= *(float_u *)&g_149250638) {
        return v1 != 0;
    }
    v3 = (a1->f0x140_8 & 1) == 0 ? (uint32_t)v1 : (uint32_t)v2;
    a1->f0x98_8 = v3;
    sub_140588fc0(a1, 1, v3);
    v4 = a1->f0x0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 != NULL) {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                v8 = v6->f0x30_32;
                if ((v7 & v8) == v8 && v6->f0x0_64 != 0) goto L_b9;
            }
        }
    }
    if (a1->f0x60_32 != -1) {
    L_b9:
        if (a1->f0x64_32 != -1 || a1->f0x58_64 != -1) {
            if (a1->f0x130_16 == 0xffff) goto L_b26;
            v9 = ((char *)((void *)a1)) + 32;
            if (sub_144eae720(((struct s_1400854e0_0 *)(v9))) == 0 || a1->f0x130_16 == 0xffff) goto L_b26;
            v10 = a1->f0x0_32;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 != NULL) {
                    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                        v14 = v12->f0x30_32;
                        if ((v13 & v14) == v14 && v12->f0x0_64 != 0) goto L_b19;
                    }
                }
            }
            if (a1->f0x60_32 == -1) {
                v15 = NULL;
                goto L_b23;
            }
        L_b19:
            if (a1->f0x64_32 == -1 && a1->f0x58_64 == -1) {
                v15 = NULL;
                goto L_b23;
            }
            sub_145316770(((struct s_1400854e0_0 *)(sub_144eae720(((struct s_1400854e0_0 *)(v9))))), ((struct s_1400854e0_0 *)(local_50)));
            v16 = (uint64_t)local_50;
            v15 = (struct s_140588b60_35 *)sub_140c4d430(((struct s_1400854e0_0 *)(v16)));
            goto L_b23;
        }
    }
    if (__builtin_expect(!!(a1->f0x130_16 != 0xffff), 0)) {
        v17 = ((char *)((void *)a1)) + 32;
        if (sub_144eae720(((struct s_1400854e0_0 *)(v17))) == 0 || a1->f0x130_16 == 0xffff) goto L_b26;
        if (a1->f0x80_32 == -1) {
            v15 = NULL;
        } else if (a1->f0x84_32 != -1 || a1->f0x78_64 != -1) {
            sub_143bb9060(((struct s_1400854e0_0 *)(sub_144eae720(((struct s_1400854e0_0 *)(v17))))), ((struct s_1400854e0_0 *)(local_50)));
            v18 = (uint64_t)local_50;
            v15 = (struct s_140588b60_35 *)sub_140c4d430(((struct s_1400854e0_0 *)(v18)));
        } else {
            v15 = NULL;
        }
    L_b23:
        if (v15 != NULL && (v15->f0xa0_8 & 0x41) == 0) {
            sub_140588fc0(v15, 2, v3);
        }
    }
L_b26:
    v19 = a1->f0x0_32;
    v20 = (uint64_t)v19 & 0x1ffff;
    if (v20 != 0x1ffff) {
        v21 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
        if (v21 != NULL) {
            v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
            if (((v22 >> 17) & 0x3ff) == v19 >> 22) {
                v23 = v21->f0x30_32;
                if ((v22 & v23) == v23 && v21->f0x0_64 != 0) goto L_b31;
            }
        }
    }
    if (a1->f0x70_32 != -1) {
    L_b31:
        if (a1->f0x74_32 != -1 || a1->f0x68_64 != -1) {
            if (a1->f0x130_16 == 0xffff) {
                return v1 != 0;
            }
            v24 = ((char *)((void *)a1)) + 32;
            if (sub_144eae720(((struct s_1400854e0_0 *)(v24))) == 0 || a1->f0x130_16 == 0xffff) {
                return v1 != 0;
            }
            v25 = a1->f0x0_32;
            v26 = (uint64_t)v25 & 0x1ffff;
            if (v26 != 0x1ffff) {
                v27 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                if (v27 != NULL) {
                    v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                    if (((v28 >> 17) & 0x3ff) == v25 >> 22) {
                        v29 = v27->f0x30_32;
                        if ((v28 & v29) == v29 && v27->f0x0_64 != 0) goto L_b41;
                    }
                }
            }
            if (a1->f0x70_32 == -1) {
                v30 = NULL;
                goto L_b45;
            }
        L_b41:
            if (a1->f0x74_32 == -1 && a1->f0x68_64 == -1) {
                v30 = NULL;
                goto L_b45;
            }
            sub_1453167c0(((struct s_1400854e0_0 *)(sub_144eae720(((struct s_1400854e0_0 *)(v24))))), ((struct s_1400854e0_0 *)(local_50)));
            v31 = (uint64_t)local_50;
            v30 = (struct s_140588b60_32 *)sub_140c4d430(((struct s_1400854e0_0 *)(v31)));
            goto L_b45;
        }
    }
    if (__builtin_expect(!!(a1->f0x130_16 == 0xffff), 1)) {
        return v1 != 0;
    }
    v32 = ((char *)((void *)a1)) + 32;
    if (sub_144eae720(((struct s_1400854e0_0 *)(v32))) == 0 || a1->f0x130_16 == 0xffff) {
        return v1 != 0;
    }
    if (a1->f0x90_32 == -1) {
        v30 = NULL;
    } else if (a1->f0x94_32 != -1 || a1->f0x88_64 != -1) {
        sub_143bb9090(((struct s_1400854e0_0 *)(sub_144eae720(((struct s_1400854e0_0 *)(v32))))), ((struct s_1400854e0_0 *)(local_50)));
        v33 = (uint64_t)local_50;
        v30 = (struct s_140588b60_32 *)sub_140c4d430(((struct s_1400854e0_0 *)(v33)));
    } else {
        v30 = NULL;
    }
L_b45:
    if (v30 != NULL && (v30->f0x135_8 & 0x41) == 0) {
        sub_140588fc0(v30, 0, v3);
    }
    return v1 != 0;
}

void sub_140588fc0(void *a1, uint32_t a2, uint8_t a3)
{
    if (a2 == 1) {
        *(uint8_t *)(((char *)(a1)) + 315) = a3;
        return;
    }
    if (a2 != 0) {
        *(uint8_t *)(((char *)(a1)) + 158) = a3;
        return;
    }
    *(uint8_t *)(((char *)(a1)) + 307) = a3;
    return;
}

void sub_140588ff0(struct class_1463cd5f0 *a1, void *a2)
{
    uint32_t v1;

    *(uint32_u *)a2 = 0x3fff;
    v1 = a1->f0xdc_32 & 0x800;
    *(uint32_u *)a2 = v1 + 0x37ff;
    if ((a1->f0xdd_8 & 0x10) == 0) {
        *(uint32_u *)a2 = v1 | (((uint32_t)((a1->f0x80_32 >> 25) & 1) - 1) & 0x1000) | 0x27ff;
    }
    return;
}

void sub_140589040(struct class_1463cd620 *a1)
{
    uint64_t v1, v8, v9, v16;
    float v2;
    void *v3, *v4;
    uint128_t v5, v6, v7, v10, v11, v12, v13, v14, v15;
    struct s_140589040_32 *v17;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[68];

    v1 = a1->f0x260_64;
    if ((int16_t)v1 >= 0) {
        v2 = a1->f0x284_f32;
        v3 = *(ptr_u *)&g_14a9e88c0;
        v4 = ((char *)((void *)a1)) + 512;
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), (uint128_t)as_u32(v2), u128(0x4348000043480000, 0x4348000043480000));
        local_b8 = *(uint128_t *)v4;
        if (__builtin_expect(!!((uint8_t)sub_14545bd70(v3, ((struct s_140008a30_3 *)(&local_b8)), v5) == 0), 0)) {
            v6 = pshufb(v5, u128(0x302010080808080, 0x302010003020100));
            v7 = *(uint128_t *)v4;
            local_c8 = v_fadd32x4(v7, v6);
            local_d8 = v_fsub32x4(v7, v6);
            sub_1411534e0(v3, &local_d8, &local_c8);
            return;
        }
        sub_14116e5b0(((struct s_14116e5b0_0 *)(local_a8)));
        *(uint128_t *)local_a8 = *(uint128_t *)v4;
        *(uint128_t *)&local_a8[16] = *(uint128_t *)(((char *)((void *)a1)) + 576);
        *(uint32_u *)&local_a8[52] = v5;
        v8 = a1->f0x260_64;
        *(uint64_u *)&local_a8[56] = v8;
        *(uint32_u *)&local_a8[64] = a1->f0x27c_32;
        if (((uint32_t)v8 & 0x82) == 128) {
            v9 = ((uint64_t)(sub_1450fb340(a1->f0x29c_32)));
            if (v9 == 0) {
                v10 = *(uint128_t *)v4;
            } else {
                local_f8 = *(uint128_t *)(v9 + 112);
                sub_144dc3790(&local_f8, &local_e8);
                v10 = local_e8;
            }
            v11 = v_fsub32x4(v10, *(uint128_u *)(((char *)((void *)a1)) + 528));
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            *(uint128_t *)&local_a8[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
            *(uint64_u *)&local_a8[56] = v8 | 2;
            *(uint8_t *)&local_a8[48] = 1;
        }
        if ((uint8_t)sub_14116e7c0(((struct s_14116e7c0_0 *)(local_a8)), ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208))) == 0) {
            a1->f0x298_32 = 4;
            v16 = 8;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v16);
            return;
        }
        v1 = a1->f0x260_64;
    }
    a1->f0x2a3_8 = 0;
    a1->f0x260_64 = v1 | 0x20;
    if ((v1 & 0x2004000000) == 0x4000000) {
        v16 = 3;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v16);
        return;
    }
    if (((uint8_t)v1 & 8) == 0) {
        v16 = 4;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v16);
        return;
    }
    v17 = (struct s_140589040_32 *)sub_14509acd0(((char *)((void *)a1)) + 208, 0);
    if (v17 != NULL && (v17->f0x14_8 & 8) != 0) {
        sub_143125e60(a1);
    }
    v16 = 2;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v16);
    return;
}

void sub_140589290(struct class_1463cd620 *a1)
{
    uint32_t v1, v5, v9, v11;
    uint64_t v2, v7, v8, v12, v13, v14, v15;
    uint16_t v3;
    struct s_140589290_32 *v4;
    void *v6;
    struct s_140589290_33 *v10;
    int32_t v16;
    uint8_t local_109;
    uint128_t local_108;
    uint8_t local_f8[32];
    uint8_t local_c8[68];

    sub_144f9f580(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)), (uint32_t)a1->f0x2a3_8 + 1);
    a1->f0x2a0_8 = 255;
    if ((uint8_t)sub_140589690(((struct s_140589690_0 *)(a1->f0x290_64)), ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)), a1->f0x2a3_8, (uint8_t)((a1->f0x260_32 & 0x20) >> 5), ((uint64_t)(((char *)((void *)a1)) + 677))) != 0) {
        if (a1->f0x2a5_8 == 1) {
            a1->f0x2a0_8 = (uint8_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208))) - 1;
        }
        sub_140589610(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)), 0);
        sub_1402f4cc0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)), (uint32_t)a1->f0x2a3_8 + 1, 0);
        v1 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)));
        if ((int32_t)v1 >= 2) {
            if (__builtin_expect(!!(((uint32_t)a1->f0x260_64 & 0x400) != 0), 1)) {
                if (v1 <= 35 && a1->f0x2a5_8 != 0) {
                    v2 = (uint64_t)&a1->f0xd0_16 + ((uint64_t)(v1 - 2) << 3);
                    v3 = *(uint16_u *)v2;
                    if (v3 != 0xffff && v3 <= 4799) {
                        v4 = ((struct s_140073030_34 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v3 << 3) + 3120)));
                        if (v4 != NULL) {
                            v5 = *(int16_u *)(v2 + 4);
                            if (v4->f0x18_16 > v5) {
                                v6 = (void *)v4->f0x10_64;
                                if (v6 != NULL) {
                                    if (*(uint8_t *)(((char *)(v6)) + ((uint64_t)v5 << 5) + 27) == 0 || v1 > 34) goto L_b5;
                                    goto L_140589425;
                                }
                            }
                        }
                    }
                    if (v1 >= 35) goto L_b5;
                L_140589425:
                    v7 = v1;
                    for (;;) {
                        local_109 = 0;
                        *(uint32_u *)local_f8 = 0xffffffff;
                        local_108 = 0x3f800000;
                        v8 = sub_14057eb70(((struct s_14012eab0_0 *)(a1)), (uint32_t)v7, &local_109, 0, 0, ((uint64_t)(&local_108)), ((uint64_t)(local_f8)));
                        sub_14509a710(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)), (uint32_t)v7, local_f8);
                        v9 = v7 - 1;
                        v10 = (struct s_140589290_33 *)sub_144eb7050(((char *)((void *)a1)) + 208, v9);
                        if (v10 == NULL) {
                            sub_144f9f580(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)), (uint32_t)v7);
                            break;
                        }
                        sub_14509a6e0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)), v9, (uint16_t)((uint16_t)v8 + v10->f0x26_16));
                        sub_14057eb50(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)), v9, 0);
                        if ((int32_t)v7 > 33) break;
                        if ((local_109 & 1) == 0) break;
                        v7 = (uint32_t)v7 + 1;
                    }
                }
            }
        }
    L_b5:
        v11 = a1->f0xd0_32;
        if (v11 == a1->f0xe0_32) {
            sub_143120c20(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)));
            v12 = a1->f0xd0_16;
        } else {
            v12 = v11;
        }
        if (__builtin_expect(!!((uint8_t)sub_144eb5740(v12, a1->f0xd8_16) != 0), 0)) {
            v13 = 7;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v13); return;
        }
        if (a1->f0x2a5_8 == 0) {
            sub_143123810(((struct s_143123810_0 *)(local_f8)), ((struct s_14058b070_1 *)(a1->f0x290_64)));
            *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 512);
            *(uint128_t *)&local_f8[16] = *(uint128_t *)(((char *)((void *)a1)) + 528);
            sub_14058af30(((struct s_140589690_0 *)(a1->f0x290_64)));
            if ((uint8_t)sub_1416b11f0(((struct s_140cf2580_0 *)(((char *)((void *)a1)) + 32)), ((struct s_141435b20_0 *)(local_f8)), 2) != 0) {
                v14 = 5;
            } else {
                a1->f0x298_32 = 7;
                v14 = 8;
            }
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v14);
            *(uint64_u *)&local_c8[60] = 16;
            sub_140dc6fb0(((struct s_140dc6fb0_0 *)(local_c8)));
            return;
        }
        if (a1->f0x298_32 != 2) {
            if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208))) < 2) {
                v15 = 0;
            } else {
                v16 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144eb6c10)(((char *)((void *)a1)) + 208, 0);
                v15 = (uint32_t)((v16 > 2 ? v16 : 2) - 1);
            }
            sub_1402f4040(((struct s_14012eab0_0 *)(a1)), v15);
            v13 = 8;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v13); return;
        }
        v13 = 7;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v13); return;
    }
    sub_14058af30(((struct s_140589690_0 *)(a1->f0x290_64)));
    sub_140e51440(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)));
    a1->f0x298_32 = 8;
    v13 = 8;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v13); return;
}

int32_t sub_140589610(struct s_140589610_0 *a1, int32_t a2)
{
    int32_t v1;
    int64_t v2, v4;
    void *v3, *v5;

    v1 = (uint32_t)sub_144eb6c10(a1) - 1;
    if (v1 <= a2) {
        v2 = (uint32_t)v1;
    } else {
        v4 = a2;
        v3 = *(ptr_u *)&g_14a9e88c0;
        do {
            v5 = ((char *)((void *)a1)) + (v4 << 3);
            v4 = v4 + 1;
            *(uint16_u *)(((char *)(v5)) + 4) = (uint16_t)sub_1406ee160(v3, *(uint32_u *)v5, *(uint32_u *)(((char *)(v5)) + 8));
            v2 = (int32_t)((uint32_t)sub_144eb6c10(a1) - 1);
        } while (v4 < v2);
    }
    a1->f0x11c_64 = 0;
    a1->f0x124_32 = 0x7f7fffff;
    a1->f0x12c_32 = 0xffffffff;
    return v2;
}

int32_t sub_140589690(struct s_140589690_0 *a1, struct s_140589690_1 *a2, int32_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t rbp;
    void *v1, *v16, *v18, *v26, *v34;
    uint32_t v2, v9, v11, v12, v14, v24, v35, v36, v42, v43;
    int64_t v3, v6, v7;
    uint32_t v4, v17, v19, v21, v22, v31, v32;
    uint64_t v5, v13, v15, v23, v25, v33, v37;
    struct s_140589690_1 *v8;
    uint16_t v10, v28, v39;
    bool v20, v29, v30, v40, v41;
    struct s_140589690_32 *v27;
    struct s_140589690_33 *v38;
    uint64_t local_48;

    v1 = (void *)a5;
    *(uint8_t *)v1 = 0;
    v2 = a1->f0x3c8_32;
    if (v2 != 0) {
        v3 = (uint32_t)a3;
        v4 = v2 - 1;
        if (v4 >= 0) {
            v5 = (uint64_t)v2 - 1;
            v6 = v3;
            v7 = (uint32_t)v4;
            for (;;) {
                if (v6 != 0) {
                    v8 = ((struct s_14000e2a0_36 *)(((char *)((void *)a2)) + (v6 << 3)));
                    v9 = *(uint32_u *)(((char *)((void *)v8)) - 8);
                    v10 = v9;
                    v11 = v9 & 0xffff0000;
                } else {
                    v8 = a2;
                    v10 = 0xffff;
                    v11 = 0xffff0000;
                }
                v12 = v8->f0x0_32;
                if ((uint16_t)v12 == 0xffff) goto continue_140589902;
                if (__builtin_expect(!!(v10 == 0xffff), 0)) {
                    v13 = 0;
                    while (*(uint32_u *)(((char *)((void *)a1)) + 164 + (v13 << 2)) != v12) {
                        v13 = v13 + 1;
                        if (v2 == v13) goto continue_140589902;
                    }
                } else if (a1->f0xa4_32 == v12) {
                    v13 = 0;
                } else {
                    if (v2 == 1) goto continue_140589902;
                    v14 = v11 | v10;
                    v15 = 0;
                    for (;;) {
                        v13 = v15 + 1;
                        v16 = ((char *)((void *)a1)) + (v15 << 2);
                        if (*(uint32_u *)(((char *)(v16)) + 168) == v12 && *(uint32_u *)(((char *)(v16)) + 164) == v14) break;
                        if (v5 == v13) goto continue_140589902;
                        v15 = v13;
                    }
                }
                v3 = (uint32_t)v6;
                goto L_b21;
            continue_140589902:
                v7 = v6 - 1;
                if (v6 > 0) {
                    v6 = v7;
                } else {
                    break;
                }
            }
        }
        v17 = (uint32_t)sub_144eb6c10(a2);
        if (((a4 ^ 1) | (v17 < 1)) != 0) {
            v13 = 0xffffffff;
        } else {
            v18 = ((char *)((void *)a2)) + (v3 << 3);
            if (*(uint32_u *)v18 != a1->f0xa4_32) {
                v13 = 0xffffffff;
            } else {
                v19 = v17 - 1;
                if (v19 != a3) {
                    if (((v19 > a3) & (a1->f0x3c8_32 > 1)) != 1) {
                        v13 = 0xffffffff;
                    } else {
                        v13 = (uint32_t)-(int32_t)(*(uint32_u *)(((char *)(v18)) + 8) != a1->f0xa8_32);
                    }
                } else {
                    v13 = 0;
                }
            }
        }
    L_b21:
        v20 = (uint32_t)v13 == -1;
        v21 = v20 ? 0 : (uint32_t)v13;
        v22 = v20 ? 0 : (uint32_t)v3;
        v23 = (int64_t)v21 << 2;
        v24 = *(uint32_u *)(((char *)((void *)a1)) + 164 + v23);
        v25 = (uint64_t)v24 & 0xffff;
        if (v25 == 0xffff) {
            return 0;
        }
        if ((uint32_t)v25 > 4799) {
            return 0;
        }
        v26 = *(ptr_u *)&g_14a9e88c0;
        v27 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v26)) + (v25 << 3) + 3120)));
        if (v27 == NULL) {
            return 0;
        }
        v28 = v27->f0x8_16;
        local_48 = (uint64_t)&a1->f0xa4_32;
        v29 = v28 != 0;
        v30 = v27->f0x48_16 != 0;
        if (v24 >> 16 >= v28 || (v29 | v30) == 0) {
            return 0;
        }
        if (v27->f0x0_64 == 0) {
            return 0;
        }
        v31 = v22 - v21 + a1->f0x3c8_32;
        v32 = v31 < 35 ? v31 : 35;
        if (v22 >= v32) {
            v33 = 0;
        } else {
            v34 = ((char *)((void *)a1)) + v23 + 164;
            v33 = 0;
            v35 = v22;
            do {
                v36 = *(uint32_u *)v34;
                v33 = (v33 & 0xffffffffffffff00) | 1;
                v37 = (uint64_t)v36 & 0xffff;
                if (v37 == 0xffff || (uint32_t)v37 > 4799) {
                    return v33;
                }
                v38 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v26)) + (v37 << 3) + 3120)));
                if (v38 == NULL) {
                    return v33;
                }
                v39 = v38->f0x8_16;
                v40 = v39 != 0;
                v41 = v38->f0x48_16 != 0;
                if (v36 >> 16 >= v39 || (v40 | v41) == 0 || v38->f0x0_64 == 0) {
                    return v33;
                }
                sub_14509a710(a2, v35, v34);
                v42 = v35 + 1;
                v34 = ((char *)(v34)) + 4;
                v35 = v42;
            } while ((uint32_t)v32 != v35);
        }
        v33 = (v33 & 0xffffffffffffff00) | 1;
        if (a1->f0x3c4_8 != 1) {
            return v33;
        }
        v43 = a1->f0x3c8_32;
        if (v43 == 0) {
            return v33;
        }
        if ((uint8_t)sub_144eb6bb0(a2, ((char *)((void *)a1)) + 164 + ((uint64_t)(v43 - 1) << 2), 0, 0) == 0) {
            return v33;
        }
        *(uint8_t *)v1 = 1;
        ((uint64_t (*)(FD_ANYARGS))sub_144f9f580)(a2, (uint32_t)v32, 0, 0);
        return v33;
    }
    *(uint8_t *)v1 = a1->f0x3c4_8;
    return (rbp & 0xffffffffffffff00) | a1->f0x3c5_8;
}

int32_t sub_140589990(struct class_1463cd5f0 *a1)
{
    struct s_140589990_33 *v1, *v3;
    uint32_t v2, v11, v12, v14, v15, v16, v20, v24, v27, v30, v33, v44, v46, v50;
    struct s_140589990_34 *v4;
    uint8_t v5, v19, v21, v22, v23, v52;
    uint128_t v6, v7, v8, v35, v36, v37, v39, v40, v41, v42, v54, v55, v56, v58, v59, v60;
    uint64_t v9, v31, v32, v38, v47, v57;
    struct s_140589990_35 *v10;
    uint16_t v13, v49;
    bool v17, v18, v51;
    void *v25, *v53;
    struct s_144eb5520_2 *v26;
    struct s_140589990_38 *v28;
    struct s_145d2df30_2 *v29;
    struct s_140589990_39 *v34;
    struct s_140589990_42 *v43;
    struct s_140589990_40 *v45;
    struct s_140589990_41 *v48;
    uint32_t local_13c;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (struct s_140589990_33 *)a1->f0x408_64;
    VCALL(v1, 138)(v1, &local_88, 0);
    local_d8 = local_88;
    if ((uint8_t)sub_1402f8280(((struct s_1402f4050_0 *)(((char *)((void *)a1)) + 2532)), &local_d8) != 0) {
        v2 = a1->f0x41c_32;
        if (v2 == 1) {
            return 0;
        }
        if (v2 != 11) goto L_b32;
    }
    v3 = (struct s_140589990_33 *)a1->f0x408_64;
    v4 = (struct s_140589990_34 *)sub_144eb34d0(v3->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = 0;
    } else {
        v5 = v4->f0x104_16 != 0xffff;
    }
    if (__builtin_expect(!!(v5 == 0 && a1->f0x90_8 == 0), 1)) {
        v6 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 240);
        local_e8 = v6;
        sub_144dc3790(&local_e8, local_138);
        v8 = *(uint128_t *)local_138;
        v9 = a1->f0xd0_64;
        *(uint32_u *)local_138 = 0xffffffff;
        local_f8 = v6;
        sub_144dc3790(&local_f8, local_a8);
        sub_141fe0340(local_138, local_a8);
        v10 = (struct s_140589990_35 *)sub_144e24670(*(uint32_u *)(a1->f0x408_64 + 156));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v10 == NULL) {
            v11 = 0x3fff;
        } else {
            v12 = v10->f0x3030_32;
            if (v12 != 0) {
                v11 = v12;
            } else {
                v11 = 0x3fff;
            }
        }
        v13 = a1->f0xdc_32;
        if (!((v13 >> 11) & 1)) {
            a1->f0x89_8 = a1->f0x89_8 & 0xf7;
            v11 = v11 & 0xfffff7ff;
        }
        if (!((v13 >> 12) & 1)) {
            a1->f0x89_8 = a1->f0x89_8 & 0xef;
            v11 = v11 & 0xffffefff;
        }
        if ((a1->f0xd4_8 & 3) != 0) {
            a1->f0x88_32 = 512;
            v11 = 512;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)(((char *)((void *)a1)) + 176);
        v14 = *(uint32_u *)local_138;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_13c = v11;
        local_b8 = v7;
        local_c8 = v8;
        sub_1431218c0(a1, &local_c8, &local_b8, v9, ((uint64_t)(&local_13c)), v14);
        if (__builtin_expect(!!((uint8_t)sub_1402fad60(a1->f0x9e4_16) == 0), 0)) {
            v16 = a1->f0x418_32;
            v15 = a1->f0x414_32;
            v17 = v15 != 0;
            v18 = (v15 & 0xfffffffe) != 10;
            if (v16 == 0) {
                v19 = 0;
            } else {
                v19 = (v16 == 10) | ((v16 & 0xfffffffe) != 10);
            }
            v20 = a1->f0x41c_32;
            if (v20 == 0) {
                v21 = 0;
            } else {
                v21 = (v20 == 10) | ((v20 & 0xfffffffe) != 10);
            }
            if (a1->f0xb30_32 != a1->f0xa24_32 || ((v17 & v18) | v19) != 0 || v21 != 0) {
                return 0;
            }
            v22 = a1->f0x9d8_8;
            v23 = a1->f0xb34_8;
            if (((v22 ^ 2) | (v23 ^ 2)) == 0) {
                sub_140587c90(a1);
                return 1;
            }
            if (__builtin_expect(!!(v23 != 2), 0)) {
                sub_14586d520(((struct s_14057bf40_0 *)(a1)));
            } else {
                a1->f0x9d8_8 = 2 - (v22 == 0);
                sub_14126cd90(((struct s_14057bf40_0 *)(a1)));
                a1->f0xa20_64 = 20;
            }
            a1->f0xb30_32 = 0;
            sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 2480)));
            a1->f0x418_32 = 0;
            a1->f0x420_8 = 0;
            sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 2488)));
            a1->f0x41c_32 = 0;
        } else {
            if ((uint8_t)sub_143126390(a1->f0xd0_64) != 0) {
                v24 = a1->f0x9e8_32;
                v25 = *(ptr_u *)&g_14a9e88c0;
                v26 = (struct s_144eb5520_2 *)sub_140a71560(v24);
                v27 = a1->f0x9e4_32;
                v28 = (struct s_140589990_38 *)sub_144eb5520(v25, ((struct s_14006a390_1 *)(sub_140a71560(v27))), v26);
                if (__builtin_expect(!!(v28 != NULL && (v28->f0x14_8 & 8) != 0), 0)) {
                    v29 = (struct s_145d2df30_2 *)sub_140a71560(v24);
                    sub_145d2df30(((struct s_14057bf40_0 *)(a1)), ((struct s_14006a390_1 *)(sub_140a71560(v27))), v29);
                }
            }
            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x8_32 << 2) + 256) = 10;
            sub_140586b90(a1);
        }
        return 0;
    }
    v30 = a1->f0x410_32;
    if (v30 != 1 && v30 != 4) {
        if ((v30 & 0xfffffffe) != 10) {
            if (v5 == 0) {
                v31 = sub_144fe3840(v3, 0);
                VCALL(v3, 138)(v3, local_138, (uint32_t)v31);
                *(uint128_t *)&local_138[16] = *(uint128_t *)(((char *)((void *)a1)) + 240);
                *(uint64_u *)&local_138[40] = a1->f0xd0_64;
                *(uint32_u *)&local_138[32] = 0x43480000;
                v32 = (uint64_t)local_138;
            } else {
                v33 = v4->f0x104_32;
                v34 = (struct s_140589990_39 *)sub_14120ab50(v33);
                if (v34 == NULL) {
                    return 0;
                }
                if (a1->f0x850_8 == 0) {
                    ((void (*)(FD_ANYARGS))sub_14094fdc0)(v34->f0x0_32,   &v35);
                    v36 = v34->f0xc_32;
                    v37 = (uint128_t)as_u32(as_f32((uint32_t)v35) * as_f32((uint32_t)v35));
                    v38 = v34->f0x10_64;
                    v39 = v_shuffle32x4(v_shuffle32x4(insert128(v36, v38, 64, 64), (uint128_t)v38, 0, 2, 5, 7), v36, 0, 1, 2, 4);
                    local_108 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                    sub_144dc3790(&local_108, &local_98);
                    v40 = v_fsub32x4(v39, local_98);
                    v41 = v_fmul32x4(v40, v40);
                    v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v43 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v44 = (uint32_t)(((uint64_t)v3 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
                        *(uint32_u *)local_78 = (*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) & 0xfffe0000) | v44;
                        *(ptr_u *)&local_78[8] = v34;
                        *(ptr_u *)local_138 = local_78;
                        *(ptr_u *)&local_138[8] = (void *)sub_143126300;
                        *(ptr_u *)&local_138[16] = (void *)sub_142254ff0;
                        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_138)));
                        a1->f0x850_8 = 1;
                        return 0;
                    }
                }
                v45 = (struct s_140589990_40 *)sub_14094fd30(v33);
                if (v45 != NULL && (v45->f0x18_8 & 0x40) != 0) {
                    *(uint32_u *)local_138 = 0xffffffff;
                    sub_1412c36d0(v34, local_138);
                    v46 = *(uint32_u *)local_138;
                    v47 = (uint64_t)v46 & 0xffff;
                    if (v47 != 0xffff && (uint32_t)v47 <= 4799) {
                        v48 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v47 << 3) + 3120)));
                        if (v48 != NULL) {
                            v49 = v48->f0x8_16;
                            v50 = v46 >> 16;
                            v51 = v49 != 0;
                            v52 = v48->f0x48_16 != 0;
                            if (v50 < v49 && (v51 | v52) != 0) {
                                v53 = (void *)v48->f0x0_64;
                                if (v53 != NULL) {
                                    sub_141ffc610(a1, ((struct s_140d58270_41 *)(((char *)(v53)) + (uint64_t)v50 * 52)));
                                    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x8_32 << 2) + 256) = 10;
                                    return 0;
                                }
                            }
                        }
                    }
                }
                sub_140950650(v34->f0x0_32, local_138);
                v54 = *(uint128_t *)local_138;
                v55 = v34->f0xc_32;
                v56 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
                v57 = v34->f0x10_64;
                v58 = v_shuffle32x4(v_shuffle32x4(insert128(v55, v57, 64, 64), (uint128_t)v57, 0, 2, 5, 7), v55, 0, 1, 2, 4);
                ((struct s_14094fda0_16 * (*)(FD_ANYARGS))sub_14094fda0)(v34->f0x0_32,   &v59);
                v60 = (uint128_t)as_u32(as_f32((uint32_t)v59) * -0.5f);
                *(uint128_t *)local_138 = v_fmuladd32x4(v54, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v58);
                *(uint128_t *)&local_138[16] = v56;
                *(uint32_u *)&local_138[32] = 0x43480000;
                *(uint64_u *)&local_138[40] = a1->f0xd0_64;
                v32 = (uint64_t)local_138;
            }
            sub_145929400(a1, ((struct s_14002eb40_36 *)(v32)));
            return 0;
        }
    }
    if ((v30 & 0xfffffffe) != 10) {
        return 0;
    }
    if (v30 != 10) {
        sub_140587c90(a1);
        return 1;
    }
L_b32:
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x8_32 << 2) + 256) = 10;
    sub_140586b90(a1);
    return 0;
}

void sub_14058a0a0(struct s_144e2cfb0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v14, *v21;
    uint128_t v2, v3, v8, v10, v11, v12, v15, v17, v18, v19, v20, v22;
    uint32_t v4, v16;
    float v5, v6, v7, v9, v13;
    uint8_t local_178[32];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[80];

    v1 = (void *)a5;
    local_148 = 0;
    sub_144e2cfb0(a1, &local_158, &local_148);
    *(uint128_t *)local_d8 = local_158;
    local_148 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    sub_144e2cfb0(a1, &local_158, &local_148);
    *(uint128_t *)&local_d8[16] = local_158;
    local_148 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    sub_144e2cfb0(a1, &local_158, &local_148);
    *(uint128_t *)&local_d8[32] = local_158;
    local_148 = u128(0x3f4000003f400000, 0x3f4000003f400000);
    sub_144e2cfb0(a1, &local_158, &local_148);
    v2 = local_158;
    local_148 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    *(uint128_t *)&local_d8[48] = v2;
    sub_144e2cfb0(a1, &local_158, &local_148);
    *(uint128_t *)&local_d8[64] = local_158;
    v3 = *(uint128_t *)a3;
    local_f8 = *(uint128_t *)a4;
    local_e8 = v3;
    v4 = (uint32_t)sub_14058a4f0(local_d8, &local_e8, &local_f8, v1);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (__builtin_expect(!!(v4 == 4), 0)) {
            v5 = 0.25f;
            v6 = 0.75f;
        } else {
            v5 = 0.5f;
            v6 = (float)(int32_t)(v4 - 1) * 0.25f;
        }
    } else {
        v5 = 0.25f;
        v6 = 0.0f;
    }
    v7 = v5 * 0.25f;
    local_148 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    sub_144e2cfb0(a1, &local_158, &local_148);
    *(uint128_t *)local_d8 = local_158;
    v8 = (uint128_t)as_u32(v7 + v6);
    local_148 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    sub_144e2cfb0(a1, &local_158, &local_148);
    v9 = v5 * 0.5f;
    *(uint128_t *)&local_d8[16] = local_158;
    v10 = (uint128_t)as_u32(v9 + v6);
    local_148 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    sub_144e2cfb0(a1, &local_158, &local_148);
    *(uint128_t *)&local_d8[32] = local_158;
    v11 = (uint128_t)as_u32(f32_fma(v5, 0.75f, v6));
    local_148 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    sub_144e2cfb0(a1, &local_158, &local_148);
    v12 = local_158;
    v13 = v5 + v6;
    local_148 = v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0);
    *(uint128_t *)&local_d8[48] = v12;
    sub_144e2cfb0(a1, &local_158, &local_148);
    v14 = (void *)a5;
    *(uint128_t *)&local_d8[64] = local_158;
    v15 = *(uint128_t *)a3;
    local_118 = *(uint128_t *)a4;
    local_108 = v15;
    v16 = (uint32_t)sub_14058a4f0(local_d8, &local_108, &local_118, v14);
    if (__builtin_expect(!!(v16 != 0), 0)) {
        if (__builtin_expect(!!(v16 == 4), 0)) {
            v6 = v13 - v7;
        } else {
            v6 = f32_fma(v7, (float)(int32_t)(v16 - 1), v6);
            v7 = v9;
        }
    }
    local_148 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    sub_144e2cfb0(a1, &local_158, &local_148);
    *(uint128_t *)local_d8 = local_158;
    v17 = (uint128_t)as_u32(f32_fma(v7, 0.25f, v6));
    local_148 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    sub_144e2cfb0(a1, &local_158, &local_148);
    *(uint128_t *)&local_d8[16] = local_158;
    v18 = (uint128_t)as_u32(f32_fma(v7, 0.5f, v6));
    local_148 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    sub_144e2cfb0(a1, &local_158, &local_148);
    *(uint128_t *)&local_d8[32] = local_158;
    v19 = (uint128_t)as_u32(f32_fma(v7, 0.75f, v6));
    local_148 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    sub_144e2cfb0(a1, &local_158, &local_148);
    *(uint128_t *)&local_d8[48] = local_158;
    v20 = (uint128_t)as_u32(v7 + v6);
    local_148 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    sub_144e2cfb0(a1, &local_158, &local_148);
    v21 = (void *)a5;
    local_138 = *(uint128_t *)a4;
    *(uint128_t *)&local_d8[64] = local_158;
    v22 = *(uint128_t *)a3;
    local_128 = v22;
    *(uint128_t *)a2 = *(uint128_t *)(local_178 + ((int64_t)(int32_t)sub_14058a4f0(local_d8, &local_128, &local_138, v21) << 4) + 160);
    return;
}

int32_t sub_14058a4f0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40;
    float v33, v41, v42, v43, v44, v45, v46;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)(a1)) + 16);
    v3 = *(uint128_t *)(((char *)(a1)) + 32);
    v4 = *(uint128_t *)(((char *)(a1)) + 48);
    v5 = *(uint128_t *)(((char *)(a1)) + 64);
    v6 = v_fsub32x4(*(uint128_t *)a3, v1);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v1), v6), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v1), v6), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v5, v1), v6), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v16 = rcpps(v15);
    v17 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v15);
    v18 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16);
    v19 = *(uint128_t *)a1;
    v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v19, v1), v6), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fsub32x4(v_fmuladd32x4(v6, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v18), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v17, v1), v3);
    v23 = v_fsub32x4(v_fmuladd32x4(v6, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v18), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v17, v1), v4);
    v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v28 = v_fsub32x4(v_fmuladd32x4(v6, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v18), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v17, v1), v19);
    v29 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v1), v6), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v33 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))), 3.4028235e38f);
    v34 = v_fsub32x4(v_fmuladd32x4(v6, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v18), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v17, v1), v2);
    v35 = v_fsub32x4(v_fmuladd32x4(v6, v17 & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v18), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1), v5);
    v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
    v42 = f32_min_x86(v41, v33);
    v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    v44 = f32_min_x86(v43, v42);
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    v46 = f32_min_x86(v45, v44);
    if (a4 != NULL) {
        *(float_u *)a4 = f32_sqrt(f32_min_x86(as_f32((uint32_t)v40), v46));
    }
    return !(v46 > as_f32((uint32_t)v40)) ? (!(v44 > v45) ? (!(v42 > v43) ? (uint32_t)(v33 > v41) : 2) : 3) : 4;
}

struct s_14058a780_0 *sub_14058a780(struct s_14058a780_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x10_32 = 0;
    }
    a1->f0x28_64 = 0xffffffffffffffff;
    a1->f0x30_32 = 0x7f7fffff;
    a1->f0x50_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x54_32 = 0xffffffff;
    a1->f0x58_8 = 1;
    return a1;
}

void sub_14058a810(struct class_1463cd620 *a1)
{
    void *v1, *v16, *v20;
    uint64_t v2, v7, v18, v21, v38;
    uint32_t v3, v4, v5;
    uint8_t v6, v8, v15, v19, v22, v32;
    v256_t v9;
    uint32_t v10, v11, v12, v13, v17, v25, v34, v37, v39;
    struct s_14058a810_32 *v14;
    uint128_t v23, v26, v27;
    float v24, v28, v29, v30, v31;
    struct s_14058a810_33 *v33;
    uint8_t v35;
    struct s_14058a810_34 *v36;
    uint8_t local_1b8[48];
    uint8_t local_188[98];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[104];
    uint8_t local_78[25];

    sub_14085fdb0(((struct s_14012eab0_0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 208;
    v2 = sub_144eb6c10(((struct s_14000e2a0_36 *)(v1)));
    v3 = a1->f0x2a3_8;
    v4 = (uint32_t)v2 - 2;
    v5 = v3 < v4 ? v3 : v4;
    a1->f0x2a3_8 = ~(v5 >> 31) & v5;
    sub_140cf25b0(((struct s_140cf25b0_0 *)(local_1b8)));
    *(uint128_t *)local_1b8 = *(uint128_t *)(((char *)((void *)a1)) + 512);
    *(uint128_t *)&local_1b8[16] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    v6 = a1->f0x2a6_8;
    *(uint8_t *)&local_188[96] = v6 & 1;
    v7 = a1->f0x260_64;
    if ((v7 >> 22) & 1) {
        *(uint32_u *)&local_188[48] = 0;
        v8 = 0;
    } else if ((v7 >> 23) & 1) {
        *(uint32_u *)&local_188[48] = 1;
        v8 = 0;
    } else {
        if ((v7 >> 29) & 1) {
            *(uint32_u *)&local_188[48] = 2;
        } else {
            *(uint32_u *)&local_188[48] = 3;
        }
        v8 = 1;
    }
    *(uint8_t *)&local_188[88] = ((uint32_t)v7 & 0x400004) == 0;
    v9 = v_lshrv64x4(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), *(v256_u *)&g_14616bc40);
    *(uint8_t *)&local_188[93] = (uint8_t)((uint32_t)v7 >> 25) & 1;
    *(uint8_t *)&local_188[94] = (uint8_t)(v7 >> 34) & 1;
    *(uint8_t *)&local_188[95] = (uint8_t)(v7 >> 36) & 1;
    *(uint32_u *)&local_188[89] = v_shuffle16x8(pshufb(trunc128_256(v9), u128(0x800080008000800, 0x800080008000800)), pshufb(extract128_256(v9, 128), u128(0x800080008000800, 0x800080008000800)), 0, 8, 1, 9, 2, 10, 3, 11) & u128(0x101010101010101, 0x101010101010101);
    *(uint32_u *)&local_1b8[40] = 200;
    if (((uint8_t)v7 & 0x40) == 0) {
        if ((v7 >> 11) & 1) {
            v10 = 2;
            *(uint32_u *)&local_1b8[44] = v10;
        }
    } else {
        v11 = 1;
        *(uint32_u *)&local_1b8[44] = v11;
    }
    *(uint32_u *)&local_188[32] = 0;
    v12 = (uint32_t)(v7 << 3) & 8;
    if (((uint8_t)v7 & 0x10) != 0) {
        *(uint8_t *)&local_188[36] = *(uint8_t *)&local_188[36] | 4;
    }
    v13 = ((uint32_t)v7 >> 1) & 0x4000000;
    *(uint32_u *)&local_188[28] = ((v7 >> 41) & 1 ? 65 : ((v7 >> 37) & 1 ? (uint32_t)64 : 1)) | ((v7 >> 20) & 1 ? v12 + v13 : (uint32_t)(v12 + (uint64_t)v13 + 512));
    if ((((v6 & 4) == 0) & (v6 ^ 1)) == 0) {
        *(uint8_t *)&local_188[40] = *(uint8_t *)&local_188[40] | 0xc0;
    }
    if ((v7 >> 35) & 1) {
        *(uint8_t *)&local_188[41] = *(uint8_t *)&local_188[41] | 1;
    }
    if (!((v7 >> 28) & 1)) {
        *(uint32_u *)&local_188[32] = 2;
    }
    *(uint32_u *)&local_188[44] = a1->f0x27c_32;
    if (v8 != 0) {
        v14 = (struct s_14058a810_32 *)sub_144dd0bd0(a1->f0x29c_32);
        v15 = v14->f0x30_8;
        sub_1402c1010(((struct s_1400095e0_35 *)(local_78)));
        *(uint8_t *)&local_78[24] = *(uint8_t *)&local_78[24] | 8;
        v16 = ((char *)((void *)v14)) + 112;
        local_f8 = *(uint128_t *)v16;
        sub_144dc3790(&local_f8, local_78);
        *(uint32_u *)&local_78[16] = 0x41a00000;
        if (__builtin_expect(!!((uint8_t)sub_1402c1040(((struct s_1402c1040_0 *)(local_78))) == 0), 0)) {
            sub_14014cfe0(((struct s_14014cfe0_0 *)(local_e8)));
            if (__builtin_expect(!!(v15 != 2), 0)) {
                local_108 = *(uint128_t *)v16;
                sub_144dc3790(&local_108, &local_118);
                *(uint128_t *)local_e8 = local_118;
                v17 = 0x40a00000;
            } else {
                v18 = sub_144fe3840(v14, 0);
                VCALL(v14, 138)(v14, &local_118, (uint32_t)v18);
                *(uint128_t *)local_e8 = local_118;
                v17 = *(uint32_u *)(g_14616bc60 + ((uint64_t)(v14->f0xfa_8 == 1) << 2));
            }
            *(uint32_u *)&local_e8[52] = 0x3fff;
            *(uint32_u *)&local_e8[16] = 0x41a00000;
            *(uint32_u *)&local_e8[100] = v17;
            sub_1403fc0d0(((struct s_140173510_0 *)(local_e8)), a1->f0x260_8 & 1);
            if ((uint8_t)sub_14014cec0(((struct s_14014cef0_0 *)(local_e8))) == 0) goto L_b16;
            if (*(float_u *)&local_e8[96] > 5.0f) goto L_b16;
        }
        v19 = a1->f0x2a3_8;
        v20 = ((char *)((void *)a1)) + ((uint64_t)v19 << 3);
        sub_14058af70(*(uint32_u *)(((char *)(v20)) + 208), *(uint32_u *)(((char *)(v20)) + 216), ((struct s_14029c7e0_0 *)(local_1b8)));
        v21 = a1->f0x260_64;
        if (((uint8_t)v21 & 2) == 0) {
            if (v15 != 2) {
                *(uint8_t *)&local_188[52] = 255;
            } else {
                v22 = v14->f0xfa_8;
                if (v22 != 0) {
                    if (v22 > 14) {
                        *(uint8_t *)&local_188[52] = 255;
                        goto L_b16;
                    }
                    if (!(((uint32_t)0x718c >> ((uint32_t)v22 & 0x1f)) & 1)) {
                        *(uint8_t *)&local_188[52] = 255;
                        goto L_b16;
                    }
                }
                if (v22 > 11) {
                    *(uint8_t *)&local_188[52] = 255;
                } else if (v19 > a1->f0x2a2_8) {
                    *(uint8_t *)&local_188[52] = 255;
                } else {
                    ((uint64_t (*)(FD_ANYARGS))sub_140ec9e50)(v14, 1,   &v23);
                    if (__builtin_expect(!!(*(uint32_u *)&local_1b8[44] == 0), 0)) {
                        v24 = as_f32((uint32_t)v23) + as_f32((uint32_t)v23);
                        v25 = (uint32_t)f32_to_i64_trunc(f32_round_trunc(v24 + as_f32((uint32_t)((insert128(v23, as_u32(v24), 0, 32) & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3effffff3effffff, 0x3effffff3effffff))))) + 5;
                    } else {
                        sub_144fe3470(local_e8, v14, 1);
                        v26 = *(uint128_t *)local_e8;
                        v27 = v_fmul32x4(v26, v26);
                        v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                        v29 = as_f32(rsqrtss(as_u32(v28)));
                        v30 = as_f32((uint32_t)v23) / (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28)) * 0.5f);
                        v31 = f32_fma(v30 + as_f32((uint32_t)sub_140facf70(v14, v23, 3.4028235e38f)), 150.0f, 630.0f);
                        v25 = f32_to_i64_trunc(f32_round_trunc(v31 + as_f32((as_u32(v31) & 0x80000000) | 0x3effffff)));
                    }
                    *(uint32_u *)&local_188[56] = v25;
                }
            }
        } else if ((v21 >> 38) & 1) {
            *(uint32_u *)&local_188[56] = 0xee6b2800;
        }
    L_b16:
        if ((int8_t)a1->f0x264_8 <= -1) {
            *(uint8_t *)&local_188[97] = 1;
        }
    }
    v32 = a1->f0x2a3_8;
    *(uint32_u *)&local_1b8[32] = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v32 << 3) + 208);
    v33 = (struct s_14058a810_33 *)sub_144eb7050(v1, v32);
    if (v33 != NULL) {
        v34 = v33->f0x30_32;
        if ((v34 >> 8) & 1) {
            *(uint8_t *)&local_188[41] = *(uint8_t *)&local_188[41] | 1;
            v35 = v33->f0x30_32;
        } else {
            v35 = v34;
        }
        if ((v35 & 0x40) != 0) {
            *(uint8_t *)&local_188[40] = *(uint8_t *)&local_188[40] | 0x40;
            v35 = v33->f0x30_32;
        }
        if (v35 < 0) {
            *(uint8_t *)&local_188[40] = *(uint8_t *)&local_188[40] | 0x80;
        }
    }
    v36 = (struct s_14058a810_34 *)a1->f0x290_64;
    if (v36 == NULL) {
        v36 = (struct s_14058a810_34 *)sub_144f97130(976);
        if (__builtin_expect(!!(v36 != NULL), 0)) {
            sub_14058aef0(v36);
        }
        a1->f0x290_64 = (uint64_t)v36;
    }
    if ((a1->f0x2a6_8 & 0x20) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14058b1c0(v36, ((struct s_14058b1c0_1 *)(local_1b8)), 35 - (uint32_t)a1->f0x2a3_8) != 0), 0)) {
            v37 = (uint32_t)v36->f0x3c5_8 ^ 3;
            v38 = 6;
            a1->f0x298_32 = v37;
            goto L_b26;
        }
    }
    sub_14058b070(((struct s_14058b070_0 *)(v36)), ((struct s_14058b070_1 *)(local_1b8)));
    if (__builtin_expect(!!((uint8_t)sub_1416b11f0(((struct s_140cf2580_0 *)(((char *)((void *)a1)) + 32)), ((struct s_141435b20_0 *)(local_1b8)), 2) == 0), 0)) {
        v39 = 7;
        v38 = 8;
        a1->f0x298_32 = v39;
    } else {
        v38 = 5;
    }
L_b26:
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v38);
    *(uint64_u *)&local_188[60] = 16;
    sub_140dc6fb0(((struct s_140dc6fb0_0 *)(local_188)));
    return;
}

struct s_14058af50_0 *sub_14058aef0(struct s_14058af50_0 *a1)
{
    sub_140cf25b0(((struct s_140cf25b0_0 *)(a1)));
    memset(((char *)((void *)a1)) + 164, (__clobbered_rdx & 0xffffffffffffff00) | 255, 800);
    sub_14058af30(a1);
    return a1;
}

uint64_t sub_14058af30(struct s_14058af50_0 *a1)
{
    sub_14058af50(a1);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14058b1a0)(((struct s_14058b1a0_0 *)(a1)))));
}

void sub_14058af50(struct s_14058af50_0 *a1)
{
    sub_140cf2700(((struct s_140cf25b0_0 *)(a1)));
    a1->f0xa0_32 = 0;
    return;
}

void sub_14058af70(uint32_t a1, uint32_t a2, struct s_14058af70_2 *a3)
{
    uint32_t v1, v2, v7, v12;
    void *v3, *v15, *v16;
    struct s_14058b320_0 *v4;
    struct s_14058af70_32 *v5;
    uint16_t v6, v11;
    bool v8, v9, v13;
    struct s_14058af70_33 *v10;
    uint8_t v14, v17;

    v1 = a1 & 0xffff;
    if (v1 == 0xffff) {
        return;
    }
    v2 = a2 & 0xffff;
    if (v2 == 0xffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    if (v1 > 4799) {
        v4 = NULL;
    } else {
        v5 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v1 << 3) + 3120)));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x8_16;
            v7 = a1 >> 16;
            v8 = v6 != 0;
            v9 = v5->f0x48_16 != 0;
            if (v7 >= v6 || (v8 | v9) == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_14058b320_0 *)((uint64_t)v7 * 52 + v5->f0x0_64);
            }
        }
    }
    if (v2 > 4799) {
        return;
    }
    v10 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v2 << 3) + 3120)));
    if (v10 == NULL) {
        return;
    }
    v11 = v10->f0x8_16;
    v12 = a2 >> 16;
    v13 = v11 != 0;
    v14 = v10->f0x48_16 != 0;
    if (v12 >= v11) {
        return;
    }
    if ((v13 | v14) == 0 || v4 == NULL) {
        return;
    }
    v15 = (void *)v10->f0x0_64;
    if (v15 != NULL) {
        v16 = ((char *)(v15)) + (uint64_t)v12 * 52;
        if (*(uint8_t *)(((char *)(v16)) + 46) == 0) {
            v17 = (uint8_t)sub_14058b320(v4, ((struct s_140439660_1 *)(v16)));
            if (v17 != 255) {
                a3->f0x64_8 = v17;
            }
        }
    }
    return;
}

uint64_t sub_14058b070(struct s_14058b070_0 *a1, struct s_14058b070_1 *a2)
{
    v256_t v1;
    bool v2;
    uint32_t v3, v6;
    void *v4, *v7;
    uint64_t v5, v8;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)a1 = v1;
    a1->f0x30_16 = a2->f0x30_16;
    v2 = (void *)a2 == a1;
    if (__builtin_expect(!!(!v2), 0)) {
        a1->f0x3c_32 = 0;
        v3 = a2->f0x3c_32;
        if (v3 != 0) {
            v4 = (void *)a2->f0x40_64;
            v5 = (uint64_t)v3 << 2;
            sub_140641f50(((struct s_140641050_0 *)(((char *)((void *)a1)) + 56)), v3);
            memcpy(((void *)(a1->f0x40_64)), v4, v5);
            a1->f0x3c_32 = v3;
        }
    }
    a1->f0x48_32 = a2->f0x48_32;
    a1->f0x4c_64 = a2->f0x4c_64;
    a1->f0x54_32 = a2->f0x54_32;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x5c_32 = a2->f0x5c_32;
    a1->f0x60_64 = a2->f0x60_64;
    a1->f0x68_32 = a2->f0x68_32;
    if (__builtin_expect(!!(!v2), 0)) {
        a1->f0x70_32 = 0;
        v6 = a2->f0x70_32;
        if (v6 != 0) {
            v7 = ((char *)((void *)a2)) + 116;
            if (a1->f0x6c_32 < v6) {
                a1->f0x6c_32 = v6;
            }
            memcpy(((char *)((void *)a1)) + 116, v7, v6);
            a1->f0x70_32 = v6;
        }
    }
    v8 = a2->f0x84_64;
    a1->f0x8a_64 = a2->f0x8a_64;
    a1->f0x84_64 = v8;
    a1->f0xa0_32 = *(uint32_u *)&g_14abbef40;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14058b1a0)(((struct s_14058b1a0_0 *)(a1)))));
}

void sub_14058b1a0(struct s_14058b1a0_0 *a1)
{
    a1->f0x3c8_64 = 0;
    a1->f0x3c4_16 = 0;
    return;
}

int8_t sub_14058b1c0(struct s_14058b1c0_0 *a1, struct s_14058b1c0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v5;
    uint128_t v2;
    uint64_t v4;
    uint8_t v6, v7;

    v1 = a1->f0x3c8_32;
    if (v1 == 0) {
        return 0;
    }
    if (a1->f0x3c5_8 != 1) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0x24_16 == 0xffff || a2->f0x24_32 == a1->f0x24_32), 0)) {
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, *(uint128_u *)(((char *)((void *)a1)) + 16))) & 7) != 0) {
                return 0;
            }
        }
        if (a2->f0x4c_64 != a1->f0x4c_64 || a2->f0x88_8 != a1->f0x88_8 || a2->f0x89_8 != a1->f0x89_8 || a2->f0x48_32 != a1->f0x48_32 || a2->f0x60_32 != a1->f0x60_32 || a2->f0x8a_8 != a1->f0x8a_8 || a2->f0x8c_8 != a1->f0x8c_8 || a2->f0x8d_8 != a1->f0x8d_8 || a2->f0x8e_8 != a1->f0x8e_8 || a2->f0x8f_8 != a1->f0x8f_8 || a2->f0x91_8 != a1->f0x91_8) {
            return 0;
        }
        if (a2->f0x20_16 == 0xffff) {
            return 0;
        }
        v3 = a2->f0x20_32;
        v4 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)((void *)a1)) + (v4 << 2) + 164) != v3) goto continue_14058b2da;
            v5 = v1 - (uint32_t)v4;
            if (v5 >= a3 || a1->f0x3c4_8 == 1) {
                v6 = 1;
                v7 = 1;
                return v6 & v7;
            }
            v6 = 0;
            v7 = 0;
            break;
        continue_14058b2da:
            v4 = v4 + 1;
            if (v1 == v4) {
                v6 = 0;
                v7 = 1;
                break;
            }
        }
        return v6 & v7;
    }
    return 0;
}

int32_t sub_14058b320(struct s_14058b320_0 *a1, struct s_14058b320_1 *a2)
{
    uint64_t rax;
    struct s_14058b320_32 *v1;
    uint32_t v2, v3, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19, v25, v27, v31, v32, v33, v34,
        v35, v36, v37, v39, v40, v43, v44, v46, v47, v49, v50, v51, v52, v53, v55, v56, v59, v60, v61,
        v62, v63, v65, v66, v67, v68, v69, v70, v72, v73, v76, v77, v78, v79, v80, v83, v87;
    bool v4, v48;
    void *v5, *v13, *v21, *v29, *v41, *v57, *v74, *v81, *v85;
    uint128_t v10, v14, v38, v42, v54, v58, v71, v75;
    struct s_14058b320_34 *v20;
    uint64_t v22, v24, v28, v30, v45, v64, v84, v86;
    uint16_t v23;
    uint8_t v26, v82;

    v1 = ((struct s_14058b320_32 *)(*(ptr_u *)&g_14a9e88c0));
    v2 = a2->f0x14_32;
    v3 = v1->f0xb500_32;
    v4 = v3 == 0;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = (void *)v1->f0xb510_64;
    } else {
        v7 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v6 = v3 - 1;
        v9 = (v8 >> 16) ^ v8;
        v5 = (void *)v1->f0xb510_64;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v6;
            v13 = ((char *)(v5)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v2) goto continue_14058b6d5;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        rax = v18;
                        goto break_b6;
                    }
                    v19 = *(uint32_u *)(((char *)(v5)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20);
                    if (__builtin_expect(!!(v19 == 0xfde8), 0)) {
                        rax = v19;
                        goto break_b6;
                    }
                    v20 = (struct s_14058b320_34 *)v1->f0xb4f0_64;
                    v21 = *(ptr_u *)(v20->f0x0_64 + 8);
                    if (v21 == NULL) {
                        rax = v19;
                        goto break_b6;
                    }
                    v22 = (uint64_t)v19 * 60;
                    v23 = a1->f0xc_32;
                    v24 = v19;
                    goto L_b21;
                continue_14058b6d5:
                    v25 = (v16 - 1) & v16;
                    v16 = v25;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                rax = v12;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b6:
    v26 = a1->f0x2c_8;
    v27 = (rax & 0xffffffffffffff00) | 255;
    if (v26 == 0) {
        return v27;
    }
    v28 = (int16_t)a1->f0x26_16;
    v29 = *(ptr_u *)(*(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)a1->f0x14_16 << 3) + 3120) + 16);
    v30 = 0;
    while (*(uint32_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)(v28 + v30) << 5) + 4) != v2) {
        v30 = v30 + 1;
        if (v26 == v30) {
            return v27;
        }
    }
    v31 = a1->f0xc_32;
    if ((v31 >> 8) & 1) {
        v32 = a2->f0x18_32;
        if (v32 != a1->f0x14_32) {
            v33 = v32;
        } else {
            v33 = a2->f0x1c_32;
        }
        if (v4) {
            return v27;
        }
        v34 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
        v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
        v36 = (v35 >> 16) ^ v35;
        v37 = v3 - 1;
        v38 = (uint8_t)v36 & 0x7f;
        v39 = v36 >> 7;
        for (;;) {
            v40 = v39 & v37;
            v41 = ((char *)(v5)) + (uint64_t)v40 * 144;
            v42 = *(uint128_t *)v41;
            v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v43 != 0) {
                v44 = (uint16_t)v43;
                do {
                    v45 = ctz32(v44);
                    if (*(uint32_u *)(((char *)(v41)) + (v45 << 3) + 16) == v33) {
                        v46 = v40;
                        goto break_b17;
                    }
                    v47 = (v44 - 1) & v44;
                    v44 = v47;
                } while (v44 != 0);
            }
            if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) {
                return v27;
            }
            v39 = v40 + 1;
        }
    } else {
        v48 = v30 != 0;
        if (v4) {
            return v27;
        }
        v49 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v48 << 2) + 24);
        v50 = ((v49 >> 16) ^ v49) * 0x85ebca6b;
        v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
        v52 = (v51 >> 16) ^ v51;
        v53 = v3 - 1;
        v54 = (uint8_t)v52 & 0x7f;
        v55 = v52 >> 7;
        for (;;) {
            v56 = v55 & v53;
            v57 = ((char *)(v5)) + (uint64_t)v56 * 144;
            v58 = *(uint128_t *)v57;
            v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v59 != 0) {
                v60 = (uint16_t)v59;
                do {
                    v45 = ctz32(v60);
                    if (*(uint32_u *)(((char *)(v57)) + (v45 << 3) + 16) == v49) {
                        v46 = v56;
                        goto break_b17;
                    }
                    v61 = (v60 - 1) & v60;
                    v60 = v61;
                } while (v60 != 0);
            }
            if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) {
                return v27;
            }
            v55 = v56 + 1;
        }
    }
break_b17:
    v62 = (v46 << 4) | (uint32_t)v45;
    if (v62 == -1) {
        return v27;
    }
    v63 = *(uint32_u *)(((char *)(v5)) + (uint64_t)(v62 >> 4) * 144 + ((uint64_t)((uint32_t)v45 & 0xf) << 3) + 20);
    if (v63 == 0xfde8) {
        return v27;
    }
    v20 = (struct s_14058b320_34 *)v1->f0xb4f0_64;
    v21 = *(ptr_u *)(v20->f0x0_64 + 8);
    if (v21 == NULL) {
        return v27;
    }
    v22 = (uint64_t)v63 * 60;
    v23 = v31;
    v24 = v63;
L_b21:
    v64 = v22 + (uint64_t)v21;
    if (!((v23 >> 8) & 1)) {
        v65 = *(uint32_u *)(v64 + 52);
        return ((uint64_t)v65 & 0xffffffffffffff00) | (uint8_t)(v65 != a1->f0x18_32);
    }
    v27 = (v24 & 0xffffffffffffff00) | 255;
    if (v4) {
        return v27;
    }
    v66 = a1->f0x14_32;
    v67 = v3 - 1;
    v68 = ((v66 >> 16) ^ v66) * 0x85ebca6b;
    v69 = ((v68 >> 13) ^ v68) * 0xc2b2ae35;
    v70 = (v69 >> 16) ^ v69;
    v71 = (uint8_t)v70 & 0x7f;
    v72 = v70 >> 7;
    for (;;) {
        v73 = v72 & v67;
        v74 = ((char *)(v5)) + (uint64_t)v73 * 144;
        v75 = *(uint128_t *)v74;
        v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v76 != 0) {
            v77 = (uint16_t)v76;
            do {
                v78 = ctz32(v77);
                if (*(uint32_u *)(((char *)(v74)) + ((uint64_t)v78 << 3) + 16) != v66) goto continue_14058b71b;
                v79 = (v73 << 4) | v78;
                if (v79 == -1) {
                    return v27;
                }
                v80 = *(uint32_u *)(((char *)(v5)) + (uint64_t)(v79 >> 4) * 144 + ((uint64_t)(v78 & 0xf) << 3) + 20);
                if (v80 == 0xfde8) {
                    return v27;
                }
                v81 = ((char *)(v21)) + (uint64_t)v80 * 60;
                v82 = *(uint8_t *)(((char *)(v81)) + 44);
                if (v82 == 0) {
                    return v27;
                }
                v83 = *(uint32_u *)(v64 + 20);
                v84 = *(uint32_u *)(((char *)(v81)) + 56);
                v85 = *(ptr_u *)(v20->f0x8_64 + 8);
                v86 = 0;
                while (*(uint32_u *)(((char *)(v85)) + (uint64_t)(uint32_t)(v84 + v86) * 20) != v83) {
                    v86 = v86 + 1;
                    if (v82 == v86) {
                        return v27;
                    }
                }
                return v86;
            continue_14058b71b:
                v87 = (v77 - 1) & v77;
                v77 = v87;
            } while (v77 != 0);
        }
        if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) {
            return v27;
        }
        v72 = v73 + 1;
    }
}

void sub_14058b750(struct class_1462f89e0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_14058b750_32 *v3;

    v1 = a1->f0x1b0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        v2 = 0;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000) || v3->f0x0_64 == 0) {
        v2 = 0;
    } else {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14058bff0)(v1, 0)   != 0) {
            return;
        }
        v2 = 6;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
}

void sub_14058b7d0(struct class_1461f5dd0 *a1)
{
    sub_14058bdd0(a1, 0); return;
}

int8_t sub_14058b7e0(struct class_1463cd5f0 *a1, struct s_14058b7e0_1 *a2)
{
    uint8_t v1, v6;
    uint64_t v2, v3, v4;
    uint32_t v5;
    void *v7;
    v256_t v8;
    uint8_t local_48[42];

    sub_1402fe3c0(a1);
    sub_140cf2300(((struct s_140cf2300_0 *)(local_48)));
    v1 = (uint8_t)sub_14058cb50(a1);
    a1->f0x20_8 = v1;
    if (v1 != 255) {
        v2 = (uint32_t)((uint64_t)v1 * 3) << 5;
        v3 = v2 + (uint64_t)g_1480021e8;
        *(uint8_t *)v3 = 1;
        v4 = v2 + (uint64_t)g_148002190;
        *(uint128_t *)v4 = *(uint128_t *)a2;
        v5 = a2->f0x10_32;
        *(uint32_u *)(g_1480021a0 + v2) = v5;
        v6 = a2->f0x58_8;
        *(uint8_t *)v3 = v6;
        v7 = ((char *)((void *)a2)) + 24;
        v8 = *(v256_u *)v7;
        *(v256_u *)(g_1480021c8 + v2) = *(v256_u *)(((char *)((void *)a2)) + 56);
        *(v256_u *)(g_1480021a8 + v2) = v8;
        *(uint128_u *)&local_48[8] = *(uint128_u *)v7;
        *(uint64_u *)&local_48[32] = v4;
        *(uint8_t *)&local_48[41] = 0;
        *(uint32_u *)local_48 = a2->f0x0_32;
        a1->f0x9f0_8 = a1->f0x9f0_8 | 1;
        ((uint64_t (*)(FD_ANYARGS))sub_14116e280)(((char *)((void *)a1)) + 272, local_48, 2, ((uint64_t)v5 & 0xffffffffffffff00) | v6);
    }
    return v1 != 255;
}

void sub_14058b8b0(struct s_14058b8b0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v8, v10, v11, v12, v13, v21, v32, v41, v50;
    void *v2, *v3, *v9, *v14, *v16, *v22, *v26, *v34, *v36, *v43;
    struct s_14058b8b0_0 *v4, *v47, *v48, *v49, *v53, *v57, *v60;
    int64_t v7, v27, v28, v29, v30, v31, v33, v42;
    uint8_t v15, v17, v18, v19, v23, v24, v25, v35, v37, v38, v39, v44, v45, v46, v51, v52, v54, v55,
        v58, v59;
    bool v20, v40, v56;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[76];
    uint8_t local_98[88];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 8192), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1431257d0(((uint64_t)(local_148)), a1, a2);
                v3 = *(ptr_u *)local_148;
                v4 = ((struct s_14058b8b0_0 *)(*(ptr_u *)&local_148[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)), 0)) {
                    sub_14058b8b0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_14058b8b0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 8193) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 8) - 1;
        local_150 = v5;
        v6 = v5 >> 1;
        local_160 = (v6 << 8) + (uint64_t)a1;
        local_158 = (v5 << 8) + (uint64_t)a1;
        v7 = v1 >> 9;
        for (;;) {
            v8 = v7 - 1;
            v9 = ((char *)((void *)a1)) + (v8 << 8);
            memcpy(local_148, v9, 176);
            sub_145419390(((struct s_1402b1050_0 *)(local_98)), ((struct s_1402b1050_0 *)(((char *)(v9)) + 176)));
            if (v7 > (int64_t)v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = v11 << 1;
                    v13 = v12 + 2;
                    v10 = v12 + 1;
                    v14 = ((char *)((void *)a1)) + (v13 << 8);
                    v15 = *(uint8_t *)v14;
                    v16 = ((char *)((void *)a1)) + (v10 << 8);
                    if (v15 != *(uint8_t *)v16) {
                        v17 = v15;
                    } else {
                        v18 = *(uint8_t *)(((char *)(v16)) + 16);
                        v19 = *(uint8_t *)(((char *)(v14)) + 16);
                        v20 = v19 < v18;
                        if (v19 != v18) {
                            v17 = v20;
                        } else {
                            v17 = *(float_u *)(((char *)(v14)) + 72) > *(float_u *)(((char *)(v16)) + 72);
                        }
                    }
                    if (v17 == 0) {
                        v10 = v13;
                    }
                    memcpy(((char *)((void *)a1)) + (v11 << 8), ((char *)((void *)a1)) + (v10 << 8), 256);
                    v11 = v10;
                } while (v11 < v6);
            }
            if (__builtin_expect(!!(!((v1 >> 8) & 1) && v10 == v6), 1)) {
                memcpy(((void *)(local_160)), ((void *)(local_158)), 256);
                v10 = local_150;
            }
            while ((int64_t)v10 >= v7) {
                v21 = (int64_t)(v10 - 1) >> 1;
                v22 = ((char *)((void *)a1)) + (v21 << 8);
                v23 = *(uint8_t *)v22;
                if (v23 != *(uint8_t *)local_148) {
                    if (v23 == 0) break;
                } else {
                    v24 = *(uint8_t *)&local_148[16];
                    v25 = *(uint8_t *)(((char *)(v22)) + 16);
                    if (v25 != v24) {
                        if (v25 >= v24) break;
                    } else if (!(*(float_u *)(((char *)(v22)) + 72) > *(float_u *)&local_148[72])) break;
                }
                memcpy(((char *)((void *)a1)) + (v10 << 8), v22, 256);
                v10 = v21;
            }
            memcpy(((char *)((void *)a1)) + (v10 << 8), local_148, 256);
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 257) {
            return;
        }
        for (;;) {
            v26 = ((char *)(a2)) - 256;
            memcpy(local_148, v26, 176);
            sub_145419390(((struct s_1402b1050_0 *)(local_98)), ((struct s_1402b1050_0 *)(((char *)(a2)) - 80)));
            memcpy(v26, a1, 256);
            v27 = (uint64_t)v26 - (uint64_t)a1;
            v28 = (v27 >> 8) - 1;
            v29 = v28 >> 1;
            if (v29 < 1) {
                v30 = 0;
            } else {
                v31 = 0;
                do {
                    v32 = v31 << 1;
                    v33 = v32 + 2;
                    v30 = v32 + 1;
                    v34 = ((char *)((void *)a1)) + (v33 << 8);
                    v35 = *(uint8_t *)v34;
                    v36 = ((char *)((void *)a1)) + (v30 << 8);
                    if (v35 != *(uint8_t *)v36) {
                        v37 = v35;
                    } else {
                        v38 = *(uint8_t *)(((char *)(v36)) + 16);
                        v39 = *(uint8_t *)(((char *)(v34)) + 16);
                        v40 = v39 < v38;
                        if (v39 != v38) {
                            v37 = v40;
                        } else {
                            v37 = *(float_u *)(((char *)(v34)) + 72) > *(float_u *)(((char *)(v36)) + 72);
                        }
                    }
                    if (__builtin_expect(!!(v37 == 0), 0)) {
                        v30 = v33;
                    }
                    memcpy(((char *)((void *)a1)) + (v31 << 8), ((char *)((void *)a1)) + (v30 << 8), 256);
                    v31 = v30;
                } while (v31 < v29);
            }
            if (!(((uint64_t)v27 >> 8) & 1) && v30 == v29) {
                memcpy(((char *)((void *)a1)) + (v29 << 8), ((char *)((void *)a1)) + (v28 << 8), 256);
                v30 = v28;
            }
            if (v30 < 1) goto continue_b73;
            do {
                v41 = v30 - 1;
                v42 = v41 >> 1;
                v43 = ((char *)((void *)a1)) + (v42 << 8);
                v44 = *(uint8_t *)v43;
                if (v44 != *(uint8_t *)local_148) {
                    if (v44 != 0) goto continue_14058bd73;
                } else {
                    v45 = *(uint8_t *)&local_148[16];
                    v46 = *(uint8_t *)(((char *)(v43)) + 16);
                    if (v46 != v45) {
                        if (v46 < v45) goto continue_14058bd73;
                    } else if (*(float_u *)(((char *)(v43)) + 72) > *(float_u *)&local_148[72]) goto continue_14058bd73;
                }
                goto continue_b73;
            continue_14058bd73:
                memcpy(((char *)((void *)a1)) + (v30 << 8), v43, 256);
                v30 = v42;
            } while (v41 > 1);
            v30 = 0;
        continue_b73:
            memcpy(((char *)((void *)a1)) + (v30 << 8), local_148, 256);
            if (v27 <= 256) {
                return;
            }
            a2 = v26;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v47 = ((struct s_14058b8b0_0 *)(((char *)((void *)a1)) + 256));
    if (v47 == a2) {
        return;
    }
    v48 = v47;
    v49 = a1;
    v50 = 0;
    do {
        memcpy(local_148, v48, 176);
        sub_145419390(((struct s_1402b1050_0 *)(local_98)), ((struct s_1402b1050_0 *)(((char *)((void *)v49)) + 432)));
        v51 = *(uint8_t *)local_148;
        v52 = v51;
        if (v51 != a1->f0x0_8) {
            if (v51 == 0) {
                v53 = v48;
                goto L_b12;
            }
        } else {
            v54 = a1->f0x10_8;
            v55 = *(uint8_t *)&local_148[16];
            v56 = v55 < v54;
            if (v55 != v54) {
                if (!v56) {
                    v53 = v48;
                    goto L_b12;
                }
            } else if (!(*(float_u *)&local_148[72] > a1->f0x48_f32)) {
                v53 = v48;
                goto L_b12;
            }
        }
        memmove(v47, a1, (v50 << 8) + 256);
        v53 = a1;
        goto continue_b9;
        for (;;) {
        L_b12:
            v57 = ((struct s_14058b8b0_0 *)(((char *)((void *)v53)) - 256));
            if (v52 != v57->f0x0_8) {
                if ((v52 & 1) == 0) break;
            } else {
                v58 = *(uint8_t *)(((char *)((void *)v53)) - 240);
                v59 = *(uint8_t *)&local_148[16];
                if (v59 != v58) {
                    if (v59 >= v58) break;
                } else if (!(*(float_u *)&local_148[72] > *(float_u *)(((char *)((void *)v53)) - 184))) break;
            }
            memcpy(v53, v57, 256);
            v52 = *(uint8_t *)local_148;
            v53 = v57;
        }
    continue_b9:
        memcpy(v53, local_148, 256);
        v60 = ((struct s_14058b8b0_0 *)(((char *)((void *)v48)) + 256));
        v49 = v48;
        v50 = v50 + 1;
        v48 = v60;
    } while (v48 != a2);
    return;
}

void sub_14058bdd0(struct class_1461f5dd0 *a1, uint8_t a2)
{
    struct s_14058bdd0_33 *v1;
    int32_t v2, v4, v6, v8, v9, v11;
    struct s_1413e70d0_1 *v3;
    uint64_t v5, v10;
    struct s_14058bdd0_34 *v7;

    v1 = (struct s_14058bdd0_33 *)sub_144f3e9a0(*(uint32_u *)(a1->f0x20_64 + 156), 0, 0xffffffff);
    if (__builtin_expect(!!(a2 != 0), 1)) {
        if (((v1 == NULL) | ((uint8_t)sub_14058ccd0(a1) ^ 1)) == 0) {
            v2 = v1->f0x550_32;
            if (v2 + 1 >= 2) {
                if (__builtin_expect(!!(a1->f0xc0_32 == v2), 0)) {
                    return;
                }
                a1->f0xc4_32 = v2;
                return;
            }
        }
    }
    if (a1->f0xc0_32 != 0) {
        return;
    }
    v3 = (struct s_1413e70d0_1 *)sub_14058bf40(a1);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0xb8_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x20_64 + 156)) != 0), 0)) {
        if ((uint8_t)sub_1419a8fd0(((struct s_14012eab0_0 *)(a1))) == 0) {
            v5 = 0;
        } else {
            v5 = sub_141f7c9f0(v3);
        }
    } else {
        v5 = 0;
    }
    v6 = a1->f0x48_32;
    if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v10 = 0;
        } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v10 = 0;
        } else {
            v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    } else {
        v10 = 0;
    }
    v11 = (uint32_t)sub_1413e70d0(((struct s_1400016d0_33 *)(a1->f0x20_64)), v3, 0, 0, v10, !((v4 >> 28) & 1), (uint8_t)v5);
    a1->f0xc0_32 = v11;
    if (v11 != -1) {
        return;
    }
    a1->f0xc0_32 = 1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        a1->f0xc0_32 = v1->f0x550_32;
    }
    a1->f0x3c_8 = a1->f0x3c_8 | 0x40;
    return;
}

void *sub_14058bf40(struct class_1461f5dd0 *a1)
{
    uint32_t v1, v3, v6, v11;
    void *v2, *v10;
    uint16_t v4;
    struct s_14058bf40_32 *v5, *v8;
    uint64_t v7, v9;
    uint32_t local_c;

    v1 = a1->f0x78_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)sub_14058c230(v1);
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = a1->f0x7c_32;
    if (v3 == -1) {
        return NULL;
    }
    sub_14093e180(&local_c, ((struct s_1400016d0_33 *)(a1->f0x20_64)), v3);
    v4 = *(uint16_u *)&g_14ab72ec0;
    if (v4 == 0) {
        return NULL;
    }
    v5 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
    v6 = local_c;
    v7 = v4;
    v8 = v5;
    do {
        v9 = v7 >> 1;
        v10 = ((char *)((void *)v8)) + (v9 << 4);
        v11 = *(uint32_u *)v10;
        v7 = v11 >= v6 ? v9 : ~v9 + v7;
        v8 = (struct s_14058bf40_32 *)(v11 < v6 ? (uint64_t)v10 + 16 : (uint64_t)v8);
    } while ((int64_t)v7 > 0);
    if ((uint64_t)v8 != (uint64_t)v5 + ((uint32_t)v4 << 4) && v8->f0x0_32 == v6) {
        return (void *)v8->f0x8_64;
    }
    return NULL;
}

int8_t sub_14058bff0(uint32_t a1)
{
    struct s_14058bff0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = sub_144e59120(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
            if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_14058c060(struct class_1462f89e0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14058c060_32 *v2;
    uint64_t v6, v7;
    struct s_14058c060_33 *v8;
    void *v9;
    uint128_t local_38;

    v1 = a1->f0xf4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = v2->f0x0_64;
            if (v6 != 0) {
                v7 = v6 + v3 * v2->f0x8_32;
                v8 = (struct s_14058c060_33 *)sub_1453883a0();
                v9 = ((char *)((void *)a1)) + 288;
                sub_140beade0(((struct class_146538870 *)(v9)));
                sub_144f92060(v7, ((struct s_1401a1ca0_37 *)(&local_38)));
                *(uint128_t *)(((char *)((void *)a1)) + 336) = local_38;
                a1->f0x160_32 = 0;
                sub_14058c170(((struct class_146538870 *)(v9)), v8->f0x4c_32);
                a1->f0x178_32 = v8->f0x50_32;
                a1->f0x170_8 = 1;
                sub_14058c1b0(((struct class_146538870 *)(v9)), ((struct s_14058c1b0_1 *)(sub_14530b340(a1->f0x30_32))));
                a1->f0x174_32 = v8->f0x54_32;
                sub_14058c190(((struct class_146538870 *)(v9))); return;
            }
        }
    }
    return;
}

void sub_14058c170(struct s_14058c170_0 *a1, float a2)
{
    a1->f0x44_f32 = f32_min_x86(150.0f, a2);
    return;
}

void sub_14058c190(struct s_14058c190_0 *a1)
{
    sub_140beade0(a1);
    a1->f0x74_8 = 1;
    return;
}

void sub_14058c1b0(struct s_14058c1b0_0 *a1, struct s_14058c1b0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint16_t v3;

    if (__builtin_expect(!!(a1->f0x48_64 == (uint64_t)a2), 1)) {
        return;
    }
    a1->f0x48_64 = (uint64_t)a2;
    if (a2 == NULL) {
        *(uint128_u *)&a1->f0x78_64 = 0;
    } else {
        v1 = a2->f0x24c_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint16_u *)&g_1492de900;
            if (__builtin_expect(!!(v3 == 0), 1)) {
                v2 = 0;
            } else {
                v2 = *(uint64_u *)&g_1492de8f8;
                v4 = v3;
                do {
                    if (*(uint32_u *)v2 == v1) goto L_b8;
                    v2 = v2 + 48;
                    v4 = v4 - 1;
                } while (v4 != 0);
                v2 = 0;
            }
        }
    L_b8:
        a1->f0x78_64 = v2;
        a1->f0x80_64 = sub_1456c96a0(a2->f0x250_32);
    }
    return;
}

void *sub_14058c230(uint32_t a1)
{
    int16_t v1;
    struct s_14058c230_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_14058c230_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

int8_t sub_14058c2a0(struct s_14058c2a0_0 *a1)
{
    uint32_t v1, v3, v12, v14, v16, v17;
    struct s_14058c2a0_37 *v2;
    struct s_14058c2a0_33 *v4;
    void *v5;
    struct s_14058c2a0_32 *v6, *v13;
    struct s_14058c2a0_34 *v7;
    uint8_t v8;
    struct s_14058c2a0_35 *v9;
    struct s_1453b78a0_0 *v10;
    struct s_14058c2a0_36 *v11;
    struct s_14058c2a0_38 *v15;
    struct s_1453b78a0_1 *v18;
    uint16_t local_2a;
    uint8_t local_28[16];

    if (*(uint8_t *)(a1->f0x28_64 + 46) != 1) {
        return 0;
    }
    v1 = a1->f0x1b0_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if (__builtin_expect(!!((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0), 1)) {
                return 0;
            }
        }
    }
    sub_1405798f0(a1);
    v4 = (struct s_14058c2a0_33 *)sub_14058c4c0(((struct class_1461f6560 *)(a1->f0x28_64)));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 0;
    }
    v5 = (void *)v4->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0x6b0c8129)   == 0) {
        return 0;
    }
    v6 = (struct s_14058c2a0_32 *)a1->f0x28_64;
    v7 = (struct s_14058c2a0_34 *)sub_145309310(v6->f0x10_32, ((struct s_14012d550_32 *)(v6->f0x48_64)));
    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_28)));
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 1;
    } else {
        v9 = (struct s_14058c2a0_35 *)v7->f0x8_64;
        v8 = v9->f0x4c_8 ^ 1;
    }
    local_2a = 0;
    v10 = (struct s_1453b78a0_0 *)sub_14058c500(((struct class_1461f6560 *)(a1->f0x28_64)), ((struct s_1400095e0_32 *)(((char *)((void *)v4)) + 64)), &local_2a, ((uint64_t)(local_28)), 1, 0, v8);
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v12 = (uint32_t)(((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        a1->f0xf4_32 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        a1->f0xf8_16 = local_2a;
        v13 = (struct s_14058c2a0_32 *)a1->f0x28_64;
        a1->f0xfc_32 = v13->f0x10_32;
        a1->f0x100_32 = v13->f0x14_32;
        v14 = a1->f0x1b0_32;
        if (__builtin_expect(!!(v14 != 0x1ffff), 0)) {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v16 = v14 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) != 0) {
                v18 = NULL;
            } else if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                v18 = NULL;
            } else {
                v18 = (struct s_1453b78a0_1 *)(v16 * v15->f0x8_32 + v15->f0x0_64);
            }
        } else {
            v18 = NULL;
        }
        sub_1453b78a0(v10, v18, 32);
        while (*(uint32_u *)local_28 != 0) {
            sub_1453b77c0(((struct s_14075cca0_32 *)(local_28)));
        }
        return 1;
    }
    while (*(uint32_u *)local_28 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_28)));
    }
    return 0;
}

uint64_t sub_14058c4c0(struct s_14058c4c0_0 *a1)
{
    uint64_t v1;
    struct s_14058c4c0_32 *v2;

    v1 = sub_145309310(a1->f0x10_32, ((struct s_14012d550_32 *)(a1->f0x48_64)));
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140245e50_32 *)(*(ptr_u *)v1));
    return ((uint64_t)(sub_1409a68c0(v2->f0x4c_32, ((void *)(v2->f0x50_64)), a1->f0x14_32)));
}

void *sub_14058c500(struct s_14058c500_0 *a1, struct s_14058c500_1 *a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    struct s_14012e080_0 *v1;
    uint32_t v2, v6;
    struct s_1400f9050_1 *v3;
    struct s_140862600_1 *v4;
    struct s_14058c500_32 *v5;
    uint8_t v7;
    uint64_t v8, v10;
    uint128_t v9;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[282];
    uint64_t local_118;
    uint8_t local_110[168];

    v1 = (struct s_14012e080_0 *)a1->f0xc0_64;
    v2 = a1->f0xc8_32;
    v3 = (struct s_1400f9050_1 *)sub_144fdec40(v1, v2);
    v4 = (struct s_140862600_1 *)sub_14012e080(v1, v2);
    v5 = (struct s_14058c500_32 *)sub_141f7f1c0(((struct s_140001440_32 *)(v1)), v2);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x118_32;
    }
    sub_14057a230(((struct s_14057a230_0 *)(local_238)));
    v7 = a5;
    *(uint8_t *)&local_110[12] = 1;
    *(uint8_t *)&local_238[273] = 1;
    *(uint8_t *)&local_110[56] = 1;
    *(uint64_u *)&local_110[64] = a4;
    *(uint8_t *)&local_238[279] = v7;
    *(uint8_t *)&local_238[281] = a6;
    *(uint8_t *)&local_110[87] = a7;
    *(uint8_t *)&local_110[88] = 1;
    *(uint8_t *)&local_110[128] = 1;
    *(uint8_t *)&local_110[150] = sub_14012d970(a1->f0xc8_32) != 0;
    if (v3 == NULL) {
        v8 = 0;
    } else {
        v8 = sub_14555f4a0(v3);
    }
    *(uint8_t *)&local_110[167] = v8;
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    if (a2 != NULL && a2->f0x4_32 != 0) {
        *(uint8_t *)&local_238[179] = 1;
        sub_14057a200(((struct s_14057a200_0 *)(local_238)), a2);
        local_248 = v9;
        v10 = ((uint64_t)(sub_141916650(v4, v3, v6, &local_248, 0x3c23d70a, ((uint64_t)(local_238)), ((uint64_t)(a3)))));
        if (v10 != 0) goto L_b10;
    }
    *(uint16_u *)&local_238[179] = 256;
    *(uint16_u *)&local_238[152] = 0;
    local_258 = v9;
    v10 = ((uint64_t)(sub_141916650(v4, v3, v6, &local_258, 0x3c23d70a, ((uint64_t)(local_238)), ((uint64_t)(a3)))));
L_b10:
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_110));
    if (v11 != NULL) {
        sub_1450cb0e0(v11, local_110);
    }
    *(uint64_u *)local_110 = 0;
    v12 = (struct s_1450cb0e0_0 *)local_118;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, &local_118);
    }
    return (void *)v10;
}

int32_t sub_14058c700(void *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_144ee5f50_0 *v2;
    uint32_t local_1c;

    v1 = a2 >> 16;
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)a2, v1) == 0), 1)) {
        return sub_144ee5a70(a1);
    }
    v2 = (struct s_144ee5f50_0 *)sub_144ee58e0((uint32_t)(int16_t)a2);
    if (v2 == NULL) {
        return 0;
    }
    sub_144d9d8a0((uint16_t)v1, &local_1c);
    return sub_144ee5f50(v2, local_1c);
}

int32_t sub_14058c770(uint32_t a1)
{
    uint32_t local_14;

    if (a1 == 0) {
        return 0;
    }
    sub_144fde940(&local_14);
    return sub_1451e7310(a1, local_14);
}

int8_t sub_14058c7b0(uint32_t a1)
{
    return a1 == 7;
}

int8_t sub_14058c7c0(struct s_14058c7c0_0 *a1)
{
    struct s_14058c7c0_32 *v1;
    void *v2;
    struct s_14058c7c0_33 *v3;
    uint64_t v4;
    uint8_t local_1c8[128];
    uint8_t local_128[258];

    v1 = (struct s_14058c7c0_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(v2)) + 68) != 0 || *(uint8_t *)(((char *)(v2)) + 160) == 1) {
        v3 = (struct s_14058c7c0_33 *)a1->f0x40_64;
        if (v3->f0x48_64 != v1->f0xb0_64) {
            return 0;
        }
        if (v3->f0x2d_8 == 0) {
            *(uint16_u *)local_128 = 0;
            *(uint8_t *)&local_128[2] = 1;
            *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_128[72] = 0;
            *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[112] = 0;
            *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
            ((struct class_146713e68 *)((struct class_146713e68 *)local_1c8))->ctor(((struct s_1453576a0_0 *)(local_128)));
            sub_144ed0120(local_128, 0, sub_144fdec40(((void *)(a1->f0x30_64)), a1->f0x38_32));
            ((struct class_146713e68 *)(local_1c8))->sub_14012e040(((struct s_140004850_16 *)(sub_14012e080(((struct s_1400016d0_33 *)(a1->f0x30_64)), a1->f0x38_32))));
            v1 = (struct s_14058c7c0_32 *)sub_14058c900(((struct s_14012d480_32 *)(a1->f0x48_64)), ((struct s_1400704c0_1 *)(local_128)));
            *(ptr_u *)local_1c8 = (void *)&g_146713e68;
            *(uint32_u *)&local_1c8[116] = 0;
            v4 = *(uint64_u *)&local_1c8[120];
            if (__builtin_expect(!!(v4 != 0), 0)) {
                sub_144d9c130(v4);
                v1 = (struct s_14058c7c0_32 *)(uint64_t)(uint32_t)(uint64_t)v1;
            }
            if ((uint8_t)(uint64_t)v1 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_14058c900(struct s_14058c920_0 *a1, struct s_144e6e530_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_14058c920(a1, a2) < 5;
    return v1;
}

int32_t sub_14058c920(struct s_14058c920_0 *a1, struct s_144e6e530_1 *a2)
{
    struct s_14058c920_32 *v1;
    struct s_14058c920_33 *v2;
    uint32_t v3;
    struct class_146600350 *v4;
    struct s_14058c920_34 *v5;
    void *v6;
    uint64_t v7;
    float v8;
    uint128_t v9;
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14058c920_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14058c920_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    sub_144ebb7c0(((struct s_14007c4d0_32 *)(&local_48)), *(uint32_u *)&g_14ab5cdd0, *(uint32_u *)&g_14ab5cdd4, 0);
    local_58 = local_48;
    if (__builtin_expect(!!((uint8_t)sub_14058ca40(v2->f0xc_32, ((void *)(v2->f0x10_64)), &local_58) == 0), 0)) {
        v3 = 1;
    } else {
        v4 = (struct class_146600350 *)v2->f0x18_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_14519fae0(v4, a2) == 0), 1)) {
                return 2;
            }
            v1 = (struct s_14058c920_32 *)a1->f0x18_64;
        }
        v5 = (struct s_14058c920_34 *)v1->f0x40_64;
        if (v5 == NULL) {
            return 5;
        }
        v6 = (void *)v5->f0x48_64;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            sub_1406f8830(((struct s_14012e600_0 *)(local_60)));
            v7 = *(uint32_u *)local_60;
        } else {
            v7 = *(uint64_u *)v6;
            *(uint64_u *)local_60 = v7;
        }
        if ((uint32_t)v7 != *(uint32_u *)a1->f0xb0_64) {
            return 5;
        }
        v8 = *(float_u *)(a1->f0x10_64 + 60);
        v9 = sub_14058ca70(((struct s_140005a50_0 *)(a1)));
        if (__builtin_expect(!!(v8 > 0.0f && as_f32((uint32_t)v9) > v8), 0)) {
            return 3;
        }
        if (__builtin_expect(!!(v5->f0x2d_8 != 0), 1)) {
            return 4;
        }
        v3 = 5;
    }
    return v3;
}

int8_t sub_14058ca40(int32_t a1, void *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t local_18;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 1;
    } else {
        local_18 = *(uint128_u *)a3;
        v2 = sub_14058cad0((uint32_t)a1, a2, ((struct s_14007c4d0_32 *)(&local_18)));
        v1 = v2 != 0;
    }
    return v1;
}

float sub_14058ca70(struct s_14058ca70_0 *a1)
{
    uint32_t v1, v2;
    uint32_t local_2c;

    if (a1->f0x8_32 == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x0_32;
        if ((uint8_t)sub_1451e7310(a1->f0x4_32, v2) != 0) {
            v1 = 0;
        } else {
            sub_140577d00(&local_2c, v2);
            v1 = as_u32((float)(int64_t)(uint64_t)local_2c * 0.016666668f);
        }
    }
    return as_f32(v1);
}

uint64_t sub_14058cad0(int32_t a1, void *a2, struct s_144ebb890_0 *a3)
{
    uint64_t v1;
    uint8_t local_48[16];
    uint8_t local_38[16];

    if (a1 >= 1) {
        v1 = (uint32_t)a1;
        do {
            sub_144ebb7c0(((struct s_14007c4d0_32 *)(local_38)), *(uint8_t *)(((char *)(a2)) + 32), *(uint8_t *)(((char *)(a2)) + 33), 0);
            sub_144ebb7c0(((struct s_14007c4d0_32 *)(local_48)), *(uint8_t *)(((char *)(a2)) + 34), *(uint8_t *)(((char *)(a2)) + 35), 0);
            if ((uint8_t)sub_144ebb810(a3, ((struct s_14007c4d0_32 *)(local_38)), ((struct s_14007c4d0_32 *)(local_48)), 0) != 0) {
                return (uint64_t)a2;
            }
            a2 = ((char *)(a2)) + 40;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return (uint64_t)a2;
}

int32_t sub_14058cb50(struct class_1463cd5f0 *a1)
{
    int32_t v1;
    uint32_t v2;
    void *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148002560)));
    v1 = *(uint32_u *)&g_148002550;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        if (__builtin_expect(!!(*(uint8_t *)&g_1480021e8 != 0), 0)) {
            if (v1 == 1) goto L_14058ccb3;
            if (*(uint8_t *)&g_148002248 != 0) {
                if (v1 == 2) goto L_14058ccb3;
                if (*(uint8_t *)&g_1480022a8 != 0) {
                    if (v1 == 3) goto L_14058ccb3;
                    if (*(uint8_t *)&g_148002308 != 0) {
                        if (v1 == 4) goto L_14058ccb3;
                        if (*(uint8_t *)&g_148002368 != 0) {
                            if (v1 == 5) goto L_14058ccb3;
                            if (*(uint8_t *)&g_1480023c8 != 0) {
                                if (v1 == 6) goto L_14058ccb3;
                                if (*(uint8_t *)&g_148002428 != 0) {
                                    if (v1 == 7) goto L_14058ccb3;
                                    if (*(uint8_t *)&g_148002488 != 0) {
                                        if (v1 == 8) goto L_14058ccb3;
                                        if (*(uint8_t *)&g_1480024e8 != 0) {
                                            if (v1 == 9) goto L_14058ccb3;
                                            if (*(uint8_t *)&g_148002548 != 0) {
                                                v2 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 255;
                                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148002560)));
                                                return v2;
                                            }
                                            v2 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 9;
                                            v3 = (void *)&g_148002548;
                                        } else {
                                            v2 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 8;
                                            v3 = (void *)&g_1480024e8;
                                        }
                                    } else {
                                        v2 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 7;
                                        v3 = (void *)&g_148002488;
                                    }
                                } else {
                                    v2 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 6;
                                    v3 = (void *)&g_148002428;
                                }
                            } else {
                                v2 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 5;
                                v3 = (void *)&g_1480023c8;
                            }
                        } else {
                            v2 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 4;
                            v3 = (void *)&g_148002368;
                        }
                    } else {
                        v2 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 3;
                        v3 = (void *)&g_148002308;
                    }
                } else {
                    v2 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 2;
                    v3 = (void *)&g_1480022a8;
                }
            } else {
                v2 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 1;
                v3 = (void *)&g_148002248;
            }
        } else {
            v2 = 0;
            v3 = (void *)&g_1480021e8;
        }
        a1->f0x20_8 = v2;
        *(uint8_t *)v3 = 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148002560)));
        return v2;
    }
L_14058ccb3:
    a1->f0x20_8 = v1;
    *(uint32_u *)&g_148002550 = v1 + 1;
    v2 = v1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148002560)));
    return v2;
}

int32_t sub_14058ccd0(struct class_1461f5dd0 *a1)
{
    struct s_14058ccd0_33 *v1;
    struct s_1452feca0_0 *v2;
    uint64_t v3, v10, v12, v16, v18, v26, v27, v28, v33, v34, v35;
    struct s_14058ccd0_34 *v4;
    struct s_14058ccd0_35 *v5;
    uint32_t v6, v8, v9, v13, v17, v19, v25, v30, v32, v37;
    struct s_14058ccd0_36 *v7;
    void *v11, *v23, *v24, *v29, *v31, *v36;
    uint8_t v14, v15;
    struct s_14058ccd0_37 *v20;
    uint16_t v21;
    bool v22;
    struct s_14058ccd0_38 *v38;

    v1 = (struct s_14058ccd0_33 *)sub_144f3e9a0(*(uint32_u *)(a1->f0x20_64 + 156), 0, 0xffffffff);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_1452feca0_0 *)v1->f0x1e0_64;
    v3 = v1->f0x3f0_64;
    v4 = (struct s_14058ccd0_34 *)sub_145440e00(v2, ((void *)(v3)));
    v5 = (struct s_14058ccd0_35 *)sub_1409cc960(v2, ((void *)(v3)));
    v6 = a1->f0x48_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v10 = 0;
        } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v10 = 0;
        } else {
            v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    } else {
        v10 = 0;
    }
    v11 = ((char *)((void *)a1)) + 64;
    v12 = ((uint64_t)(sub_140a09cc0(((void *)(v1->f0x138_64)), v1->f0x140_16)));
    v13 = a1->f0x38_32;
    v14 = (uint8_t)v13 & 4;
    v15 = v4 == NULL;
    if ((v15 | (v14 == 0)) == 0) {
        if (v4->f0x8_32 == a1->f0x78_32) {
            return 1;
        }
        v16 = 1;
    } else {
        if (v14 == 0) {
            if (__builtin_expect(!!(((v5 != NULL) & (uint8_t)((v13 & 8) >> 3)) != 0), 1)) {
                v16 = 0;
                goto L_b17;
            }
            v16 = 0;
            goto L_b7;
        }
        v16 = 0;
    }
    if (v5 != NULL) {
    L_b17:
        v17 = v5->f0x290_32;
        if (v17 != -1) {
            v18 = sub_1424b0b90(v11, v17);
            v16 = (v16 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v18 != 0) {
                return v16;
            }
        }
    }
L_b7:
    if (__builtin_expect(!!(v10 == v12 && v10 != 0 && v12 != 0), 0)) {
        v19 = (v16 & 0xffffffffffffff00) | v15;
        v20 = (struct s_14058ccd0_37 *)sub_14058c230(a1->f0x78_32);
        if (((v20 == NULL) | v15) != 0) {
            v16 = v19;
        } else {
            v21 = *(uint16_u *)&g_14929bba8;
            v22 = v21 == 0;
            if (v22) {
                v23 = NULL;
            } else {
                v24 = *(ptr_u *)&g_14929bba0;
                v25 = v4->f0x48_32;
                v26 = v21;
                v27 = (uint64_t)v24;
                do {
                    v28 = v26 >> 1;
                    v29 = (void *)(v27 + v28 * 72);
                    v30 = *(uint32_u *)v29;
                    v26 = v30 >= v25 ? v28 : ~v28 + v26;
                    v27 = v30 < v25 ? (uint64_t)v29 + 72 : v27;
                } while ((int64_t)v26 > 0);
                if (v27 == (uint64_t)v24 + (uint64_t)v21 * 72) {
                    v23 = NULL;
                } else if (*(uint32_u *)v27 != v25) {
                    v23 = NULL;
                } else {
                    v23 = (void *)(v27 + 8);
                }
            }
            if (v22) {
                v16 = v19;
            } else {
                v31 = *(ptr_u *)&g_14929bba0;
                v32 = v20->f0x48_32;
                v33 = v21;
                v34 = (uint64_t)v31;
                do {
                    v35 = v33 >> 1;
                    v36 = (void *)(v34 + v35 * 72);
                    v37 = *(uint32_u *)v36;
                    v33 = v37 >= v32 ? v35 : ~v35 + v33;
                    v34 = v37 < v32 ? (uint64_t)v36 + 72 : v34;
                } while ((int64_t)v33 > 0);
                if (v34 == (uint64_t)v31 + (uint64_t)v21 * 72 || *(uint32_u *)v34 != v32 || (uint64_t)v23 != v34 + 8) {
                    v16 = v19;
                } else {
                    v38 = (struct s_14058ccd0_38 *)v1->f0x3f0_64;
                    v16 = (v16 & 0xffffffffffffff00) | 1;
                    if (v38 == NULL || (v38->f0x3a_8 & 0x10) == 0) {
                        return v16;
                    }
                }
            }
        }
    }
    if ((v13 >> 10) & 1) {
        v16 = (v16 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1452fec40(v1->f0xd0_32, ((struct class_146628a10 *)(v1->f0x1e0_64)), 1) != 0) {
            if (a1->f0x7c_32 != -1) {
                return v16;
            }
            if ((uint8_t)sub_1419a9070(((struct s_140c13470_0 *)(v11))) != 0) {
                return v16;
            }
        }
    }
    return 0;
}

int32_t sub_14058cfc0(struct class_1461f5dd0 *a1)
{
    struct s_14058cfc0_33 *v1;
    uint64_t v2, v3, v17;
    uint32_t v4, v7, v10, v11, v14, v19, v21, v22;
    uint8_t v5, v9;
    uint16_t v6, v12, v13;
    bool v8;
    struct s_14058cfc0_36 *v15;
    struct s_14058cfc0_37 *v16;
    void *v18, *v23, *v24;
    struct s_14058cfc0_34 *v20;
    struct s_14058cfc0_35 *v25;
    struct s_14058cfc0_32 *v26;
    uint64_t local_58;
    uint8_t local_50[32];

    v1 = (struct s_14058cfc0_33 *)sub_140d6b730(*(uint32_u *)(a1->f0x20_64 + 156), 0, 0);
    if (v1 == NULL) {
        if ((a1->f0x38_8 & 0x10) != 0) {
            v2 = 7;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2);
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_1424b1860(a1) != 0), 1)) {
            v2 = 7;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2);
            return 0;
        }
    } else {
        if ((uint8_t)sub_14058ccd0(a1) == 0) {
            if ((a1->f0x38_8 & 1) != 0) {
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 10);
                return 1;
            }
            v3 = sub_145cada50(a1);
            v4 = a1->f0x38_32;
            v5 = (uint8_t)((v4 & 0x20) >> 5) & (uint8_t)v3;
            if ((uint8_t)v3 != 0) {
                v6 = v4;
            } else {
                v7 = v4 | 0x100;
                a1->f0x38_32 = v7;
                v6 = v7;
            }
            if ((!((v6 >> 9) & 1) | v5) == 0) {
                if (f32_min_x86(20.0f, f32_fma((float)(int64_t)(uint64_t)v1->f0x2e8_32, 0.001f, v1->f0x354_f32) * 0.75f) > v1->f0xd8_f32) {
                    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 10);
                    return 1;
                }
                if ((uint8_t)sub_1410bc4b0(((struct s_1401f16c0_34 *)(v1->f0x3f0_64)), *(uint32_u *)(a1->f0x20_64 + 156)) == 0) {
                    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 10);
                    return 1;
                }
            }
            v8 = v5 == 0;
            if (v8) {
                v9 = (uint8_t)sub_14149f750(*(uint32_u *)(a1->f0x20_64 + 156), 0);
            } else {
                v9 = 0;
            }
            v10 = a1->f0x38_32;
            if (((uint8_t)v10 & 0x10) != 0) {
                v11 = v10;
            } else {
                if ((uint8_t)sub_1424b1860(a1) == 0) {
                    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 10);
                    return 1;
                }
                v11 = a1->f0x38_32;
            }
            if ((int8_t)v11 < 0) {
                if (((uint8_t)v3 | v9) == 1) {
                    if ((uint8_t)sub_1420411a0(((struct s_1400016d0_33 *)(a1->f0x20_64))) != 0) {
                        if (v9 == 0) {
                            v2 = 2;
                            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2);
                            return 0;
                        }
                        a1->f0x3d_8 = a1->f0x3d_8 | 1;
                        v2 = 2;
                        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2);
                        return 0;
                    }
                }
                v12 = a1->f0x3c_16;
                if (__builtin_expect(!!(((uint8_t)v12 & 0x40) == 0), 0)) {
                    v2 = 1;
                    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2);
                    return 0;
                }
                a1->f0xc0_32 = 0;
                a1->f0x3c_16 = v12 & 0xffbf;
                v2 = 1;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2);
                return 0;
            }
            if (v8) {
                v13 = a1->f0x3c_16;
                if (__builtin_expect(!!(((v9 ^ 1) | (((uint8_t)v11 & 0x20) == 0)) != 0), 0)) {
                    if (((uint8_t)v13 & 0x40) != 0) {
                        a1->f0xc0_32 = 0;
                        a1->f0x3c_16 = v13 & 0xffbf;
                    }
                    if (a1->f0x124_32 != (uint32_t)((int32_t)(v1->f0xd0_32 << 14) >> 28)) {
                        sub_14308bc40(v1, 1);
                        v2 = 7;
                        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2);
                        return 0;
                    }
                    v2 = 1;
                    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2);
                    return 0;
                }
                a1->f0x3c_16 = v13 | 0x100;
            } else {
                v14 = v1->f0xd0_32;
                if (__builtin_expect(!!((v14 & 0x3c000) != 0), 1)) {
                    v2 = 2;
                    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2);
                    return 0;
                }
                if (__builtin_expect(!!((uint8_t)sub_1452fec40(v14, ((struct class_146628a10 *)(v1->f0x1e0_64)), 0) != 0), 0)) {
                    v2 = 2;
                    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2);
                    return 0;
                }
                v15 = (struct s_14058cfc0_36 *)sub_144da10f0(*(uint32_u *)(a1->f0x20_64 + 156));
                if (v15 != NULL) {
                    v16 = (struct s_14058cfc0_37 *)v15->f0x658_64;
                    if (v16 != NULL && v16->f0x28_64 == 0) {
                        a1->f0x38_32 = v11 | 0x40080;
                    }
                }
            }
            v2 = 2;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2);
            return 0;
        }
        a1->f0x30_32 = v1->f0x2bc_32;
        v17 = sub_1452fec40(v1->f0xd0_32, ((struct class_146628a10 *)(v1->f0x1e0_64)), 1);
        v18 = ((char *)((void *)a1)) + 64;
        if ((uint8_t)v17 == 0) {
            v19 = a1->f0x48_32;
            if (v19 != 0x1ffff) {
                v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v21 = v19 & 0x1ffff;
                v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                if ((~v22 & v20->f0x30_32) == 0) {
                    if ((v22 & 0x7fe0000) == (v19 & 0xfffe0000)) {
                        v23 = (void *)v20->f0x0_64;
                        if (v23 != NULL) {
                            v24 = ((char *)(v23)) + v21 * v20->f0x8_32;
                            if ((*(uint32_u *)(((char *)(v24)) + 180) & 0x3e) != 50) {
                                v25 = (struct s_14058cfc0_35 *)sub_140e14650(((void *)(v1->f0x138_64)), v1->f0x140_16);
                                if (v25 != NULL) {
                                    sub_14306e3a0(v1, ((struct s_1400016d0_33 *)(a1->f0x20_64)), ((struct s_1400016d0_33 *)(v24)), v25->f0xc8_32, 0, 0, 1, 1);
                                }
                            }
                        }
                    }
                }
            }
            if ((a1->f0x39_8 & 8) != 0) {
                *(ptr_u *)local_50 = &local_58;
                local_58 = (uint64_t)a1;
                *(ptr_u *)&local_50[8] = (void *)sub_1424b1820;
                *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
            } else {
                v26 = (struct s_14058cfc0_32 *)a1->f0x20_64;
                sub_1418fe0e0(((struct s_1401f16c0_32 *)(sub_140d6b730(v26->f0x9c_32, 0, 0))), v26, ((struct s_140d93a80_1 *)(v18)), 0);
            }
        } else {
            sub_140d93a80(((struct s_1400016d0_33 *)(a1->f0x20_64)), ((struct s_140d93a80_1 *)(v18)));
        }
        a1->f0x3c_8 = a1->f0x3c_8 | 0x20;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 10);
    return 1;
}
