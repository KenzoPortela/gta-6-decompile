#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140013900.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031230.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/physics/physics_140038380.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/stats/stats_14003a9d0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400402c0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_14005b8c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066200.h"
#include "americas/src/sub_story/game/physics/physics_140066290.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_140069cd0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0760.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bde20.h"
#include "americas/src/sub_story/game/physics/physics_1400c5130.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/network/network_1400faaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/physics/physics_14010e4d0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/system/system_140129960.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_14013b580.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140159120.h"
#include "americas/src/sub_story/game/renderer/renderer_140180b30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7580.h"
#include "americas/src/sub_story/game/physics/physics_1401d8380.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/vfx/vfx_140293af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140293c10.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/task/ai_1402bbcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038fcb0.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/peds/peds_140395c70.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/task/ai_1403b1680.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/system/system_1403de930.h"
#include "americas/src/sub_story/game/peds/peds_140431c20.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/stats/stats_1404696c0.h"
#include "americas/src/sub_story/game/stats/stats_1404696d0.h"
#include "americas/src/sub_story/game/stats/stats_1404699e0.h"
#include "americas/src/sub_story/game/stats/stats_140469a20.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/network/network_1404d36f0.h"
#include "americas/src/sub_story/game/camera/camera_1404d39a0.h"
#include "americas/src/sub_story/game/audio/audio_1404d3af0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/frontend/frontend_1404f3690.h"
#include "americas/src/sub_story/game/stats/stats_1404f36f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140523d80.h"
#include "americas/src/sub_story/game/renderer/renderer_140539af0.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/script/script_14068b1a0.h"
#include "americas/src/sub_story/game/script/script_14068b290.h"
#include "americas/src/sub_story/game/script/script_14068b2f0.h"
#include "americas/src/sub_story/game/system/system_14068b750.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/network/network_140743940.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/network/network_1407a0210.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c6c60.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/network/network_1407d7e00.h"
#include "americas/src/sub_story/game/peds/peds_14081ca20.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/network/network_140866ae0.h"
#include "americas/src/sub_story/game/system/system_140867120.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/script/script_14088c220.h"
#include "americas/src/sub_story/game/script/script_1408a7450.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/peds/peds_1408de3e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_14094ca00.h"
#include "americas/src/sub_story/game/scene/scene_1409536b0.h"
#include "americas/src/sub_story/game/scene/scene_140953ca0.h"
#include "americas/src/sub_story/game/scene/scene_140953f80.h"
#include "americas/src/sub_story/game/scene/scene_140954460.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/system/system_1409d2e00.h"
#include "americas/src/sub_story/game/control/control_1409ed760.h"
#include "americas/src/sub_story/game/camera/camera_140a0f600.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d8b0.h"
#include "americas/src/sub_story/game/system/system_140a57550.h"
#include "americas/src/sub_story/game/peds/peds_140a780c0.h"
#include "americas/src/sub_story/game/scene/scene_140a823b0.h"
#include "americas/src/sub_story/game/scene/scene_140a82490.h"
#include "americas/src/sub_story/game/scene/scene_140a83d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad4f60.h"
#include "americas/src/sub_story/game/system/system_140af7f30.h"
#include "americas/src/sub_story/game/system/system_140b7ce50.h"
#include "americas/src/sub_story/game/vfx/vfx_140b7d1f0.h"
#include "americas/src/sub_story/game/physics/physics_140bf85e0.h"
#include "americas/src/sub_story/game/control/control_140c1d5b0.h"
#include "americas/src/sub_story/game/system/system_140c4b3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c511b0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/audio/audio_140d2c420.h"
#include "americas/src/sub_story/game/audio/audio_140d86140.h"
#include "americas/src/sub_story/game/frontend/frontend_140d8a130.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/scene/scene_140ec2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140eca550.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee81d0.h"
#include "americas/src/sub_story/game/task/ai_140ee8700.h"
#include "americas/src/sub_story/game/audio/audio_140ef5820.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/renderer/renderer_140f55980.h"
#include "americas/src/sub_story/game/system/system_140fa4160.h"
#include "americas/src/sub_story/game/renderer/renderer_140fec570.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/audio/audio_1410944a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410946d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134db0.h"
#include "americas/src/sub_story/game/system/system_141149570.h"
#include "americas/src/sub_story/game/audio/audio_141167530.h"
#include "americas/src/sub_story/game/renderer/renderer_141182d30.h"
#include "americas/src/sub_story/game/audio/audio_1411ce9c0.h"
#include "americas/src/sub_story/game/audio/audio_1411ce9d0.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/physics/physics_141238740.h"
#include "americas/src/sub_story/game/audio/audio_141238760.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bb510.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/peds/peds_1412d7890.h"
#include "americas/src/sub_story/game/system/system_1412fe910.h"
#include "americas/src/sub_story/game/physics/physics_1413c00d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414d1d00.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141648db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/audio/audio_1416ecc20.h"
#include "americas/src/sub_story/game/network/network_14186e1d0.h"
#include "americas/src/sub_story/game/animation/animation_1418d4e30.h"
#include "americas/src/sub_story/game/animation/animation_1418d5260.h"
#include "americas/src/sub_story/game/scene/scene_1418f0e30.h"
#include "americas/src/sub_story/game/peds/peds_141922310.h"
#include "americas/src/sub_story/game/network/network_141952470.h"
#include "americas/src/sub_story/game/network/network_1419525b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afdb0.h"
#include "americas/src/sub_story/game/audio/audio_1419ead30.h"
#include "americas/src/sub_story/game/system/system_141a0e350.h"
#include "americas/src/sub_story/game/network/network_141a27680.h"
#include "americas/src/sub_story/game/audio/audio_141a37c20.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1820.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1900.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/network/network_141b89c10.h"
#include "americas/src/sub_story/game/physics/physics_141c588e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ee1200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90f20.h"
#include "americas/src/sub_story/game/peds/peds_141fab440.h"
#include "americas/src/sub_story/game/renderer/renderer_142031330.h"
#include "americas/src/sub_story/game/renderer/renderer_1420313b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142031430.h"
#include "americas/src/sub_story/game/renderer/renderer_1420314b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420317d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142031e30.h"
#include "americas/src/sub_story/game/renderer/renderer_142031ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_142032280.h"
#include "americas/src/sub_story/game/renderer/renderer_1420323a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142032410.h"
#include "americas/src/sub_story/game/renderer/renderer_142032580.h"
#include "americas/src/sub_story/game/renderer/renderer_142032650.h"
#include "americas/src/sub_story/game/renderer/renderer_1420328f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14204e780.h"
#include "americas/src/sub_story/game/renderer/renderer_14204e8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142053d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1420619e0.h"
#include "americas/src/sub_story/game/system/system_14209f6d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/system/system_14254a630.h"
#include "americas/src/sub_story/game/system/system_14254aac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_14261dc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142620060.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a5830.h"
#include "americas/src/sub_story/game/peds/peds_1427a6cb0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_1427c0400.h"
#include "americas/src/sub_story/game/peds/peds_1427ce8c0.h"
#include "americas/src/sub_story/game/peds/peds_14282e350.h"
#include "americas/src/sub_story/game/scene/scene_142968df0.h"
#include "americas/src/sub_story/game/scene/scene_142969500.h"
#include "americas/src/sub_story/game/audio/audio_1431b77b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143295b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bfde0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c00b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c02c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0910.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/camera/camera_1434014a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c540.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c570.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c5a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c600.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c630.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c660.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c690.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c6f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c720.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c750.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c780.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/peds/peds_143552c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a540.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a680.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14355b170.h"
#include "americas/src/sub_story/game/renderer/renderer_1437437d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14374f130.h"
#include "americas/src/sub_story/game/renderer/vehicleNoDeformationOnly.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/system/system_1443c47f0.h"
#include "americas/src/sub_story/game/audio/audio_1443c70b0.h"
#include "americas/src/sub_story/game/peds/peds_144712cb0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ecc0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f8a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f8d0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/animation/animation_144da14a0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144da4db0.h"
#include "americas/src/sub_story/game/network/network_144da5670.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/audio/audio_144daa8a0.h"
#include "americas/src/sub_story/game/system/system_144dacee0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dee900.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/system/system_144e31d70.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144e35310.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/system/system_144e3f020.h"
#include "americas/src/sub_story/game/peds/peds_144e3fb70.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/audio/audio_144e4c830.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/audio/audio_144e54970.h"
#include "americas/src/sub_story/game/audio/audio_144e55330.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"
#include "americas/src/sub_story/game/audio/audio_144e55600.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/audio/audio_144e565a0.h"
#include "americas/src/sub_story/game/audio/audio_144e57340.h"
#include "americas/src/sub_story/game/audio/audio_144e58060.h"
#include "americas/src/sub_story/game/audio/audio_144e581c0.h"
#include "americas/src/sub_story/game/audio/audio_144e586e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/peds/peds_144e72100.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5700.h"
#include "americas/src/sub_story/game/audio/audio_144ea64c0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/physics/physics_144eab380.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/system/system_144ecbc40.h"
#include "americas/src/sub_story/game/system/system_144ecbc80.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e80.h"
#include "americas/src/sub_story/game/peds/peds_144ee02a0.h"
#include "americas/src/sub_story/game/audio/audio_144ee12a0.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/audio/audio_144eebb60.h"
#include "americas/src/sub_story/game/scene/scene_144efb9c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39070.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/physics/physics_144f60150.h"
#include "americas/src/sub_story/game/physics/physics_144f60190.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2e0.h"
#include "americas/src/sub_story/game/network/network_144f8d920.h"
#include "americas/src/sub_story/game/streaming/streaming_144f90330.h"
#include "americas/src/sub_story/game/peds/peds_144f957d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4a80.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/system/system_144fd0f40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145030740.h"
#include "americas/src/sub_story/game/renderer/renderer_1450385b0.h"
#include "americas/src/sub_story/game/scene/scene_145047980.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/network/network_145092e60.h"
#include "americas/src/sub_story/game/network/network_145094fa0.h"
#include "americas/src/sub_story/game/network/network_145095130.h"
#include "americas/src/sub_story/game/audio/audio_145095160.h"
#include "americas/src/sub_story/game/peds/peds_1450952b0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450b4030.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/system/system_14513a840.h"
#include "americas/src/sub_story/game/physics/physics_145154190.h"
#include "americas/src/sub_story/game/audio/audio_14515f6e0.h"
#include "americas/src/sub_story/game/peds/peds_145160e90.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad400.h"
#include "americas/src/sub_story/game/peds/peds_1451b40d0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0ac0.h"
#include "americas/src/sub_story/game/audio/audio_1451da8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451faa30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/renderer/renderer_145214ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145216fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/renderer/renderer_145237d80.h"
#include "americas/src/sub_story/game/task/ai_145238060.h"
#include "americas/src/sub_story/game/task/ai_14523af50.h"
#include "americas/src/sub_story/game/task/ai_14523b2b0.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"
#include "americas/src/sub_story/game/task/ai_14523b680.h"
#include "americas/src/sub_story/game/peds/peds_14523bd00.h"
#include "americas/src/sub_story/game/system/system_14523c810.h"
#include "americas/src/sub_story/game/task/ai_145250410.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/network/network_1452697a0.h"
#include "americas/src/sub_story/game/peds/peds_1452697f0.h"
#include "americas/src/sub_story/game/network/network_145269a40.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/stats/stats_1452933e0.h"
#include "americas/src/sub_story/game/peds/peds_145293400.h"
#include "americas/src/sub_story/game/peds/peds_145293720.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8e80.h"
#include "americas/src/sub_story/game/network/network_1452d1b00.h"
#include "americas/src/sub_story/game/network/network_1452d1b60.h"
#include "americas/src/sub_story/game/task/ai_1452eccf0.h"
#include "americas/src/sub_story/game/scene/scene_1452f8e30.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/audio/audio_145365c90.h"
#include "americas/src/sub_story/game/audio/audio_145378d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b3b70.h"
#include "americas/src/sub_story/game/audio/audio_1453c8610.h"
#include "americas/src/sub_story/game/audio/audio_1453cc6e0.h"
#include "americas/src/sub_story/game/audio/audio_1453e1810.h"
#include "americas/src/sub_story/game/streaming/streaming_1454133f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14544c9f0.h"
#include "americas/src/sub_story/game/audio/audio_1454696d0.h"
#include "americas/src/sub_story/game/peds/peds_1454a3150.h"
#include "americas/src/sub_story/game/peds/peds_1454a3220.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cb640.h"
#include "americas/src/sub_story/game/vfx/vfx_1454ce820.h"
#include "americas/src/sub_story/game/system/system_1454e4a50.h"
#include "americas/src/sub_story/game/streaming/streaming_14550dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1455201a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145523fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552ada0.h"
#include "americas/src/sub_story/game/network/network_145537d70.h"
#include "americas/src/sub_story/game/physics/physics_14554c5b0.h"
#include "americas/src/sub_story/game/animation/animation_14554f7e0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/audio/audio_145562680.h"
#include "americas/src/sub_story/game/system/system_1455648b0.h"
#include "americas/src/sub_story/game/system/system_1455797e0.h"
#include "americas/src/sub_story/game/audio/audio_145579c00.h"
#include "americas/src/sub_story/game/audio/audio_145579c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14557a180.h"
#include "americas/src/sub_story/game/renderer/renderer_14557a190.h"
#include "americas/src/sub_story/game/peds/peds_14557a650.h"
#include "americas/src/sub_story/game/peds/peds_14557a7b0.h"
#include "americas/src/sub_story/game/peds/peds_14557a810.h"
#include "americas/src/sub_story/game/renderer/renderer_14557c800.h"
#include "americas/src/sub_story/game/audio/audio_14557d730.h"
#include "americas/src/sub_story/game/renderer/renderer_14557ec50.h"
#include "americas/src/sub_story/game/peds/peds_14557f9d0.h"
#include "americas/src/sub_story/game/audio/audio_1455943c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145594460.h"
#include "americas/src/sub_story/game/audio/audio_1455af6f0.h"
#include "americas/src/sub_story/game/audio/audio_1455af780.h"
#include "americas/src/sub_story/game/peds/peds_1455b2080.h"
#include "americas/src/sub_story/game/peds/peds_1455b2300.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3870.h"
#include "americas/src/sub_story/game/physics/physics_1455bb2c0.h"
#include "americas/src/sub_story/game/physics/physics_1455bc0d0.h"
#include "americas/src/sub_story/game/physics/physics_1455bc1b0.h"
#include "americas/src/sub_story/game/physics/physics_1455becc0.h"
#include "americas/src/sub_story/game/physics/physics_1455bf220.h"
#include "americas/src/sub_story/game/physics/physics_1455bf4c0.h"
#include "americas/src/sub_story/game/physics/physics_1455bf690.h"
#include "americas/src/sub_story/game/physics/physics_1455bf6b0.h"
#include "americas/src/sub_story/game/physics/physics_1455bf730.h"
#include "americas/src/sub_story/game/peds/peds_1455cc220.h"
#include "americas/src/sub_story/game/network/network_1455db880.h"
#include "americas/src/sub_story/game/network/network_1455db8a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c1ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145835fd0.h"
#include "americas/src/sub_story/game/peds/peds_145d5dbc0.h"
#include "americas/src/sub_story/game/peds/peds_145d5dc00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edeb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edeb80.h"

uint64_t sub_1435a1af0(struct s_1435a1af0_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144e929d0(a1->f0x100_32)));
    return v1 != 0 ? v1 + 168 : v1;
}

void *sub_1435a1b20(void *a1, void *a2)
{
    void *v1, *v5, *v8;
    uint128_t v2, v3, v6, v7;
    v256_t v4;

    v1 = ((char *)(a1)) + 144;
    v2 = *(uint128_t *)v1;
    v3 = v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v2, *(uint128_u *)(((char *)(a1)) + 160), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v4 = *(v256_u *)(((char *)(a1)) + 128);
    v5 = ((char *)(a2)) + 16;
    *(v256_u *)v5 = *(v256_u *)v1;
    *(v256_u *)a2 = v4;
    v6 = *(uint128_t *)(((char *)(a1)) + 176);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    *(uint128_t *)a2 = v_fmul32x4(v3, *(uint128_u *)a2);
    *(uint128_t *)v5 = v_fmul32x4(v3, *(uint128_u *)v5);
    v8 = ((char *)(a2)) + 32;
    *(uint128_t *)v8 = v_fmul32x4(v3, *(uint128_u *)v8);
    return a2;
}

float sub_1435a1bb0(struct s_1435a1bb0_0 *a1)
{
    return a1->f0x5c_f32 + 1.0f;
}

float sub_1435a1bc0(struct s_1435a1bc0_0 *a1)
{
    return a1->f0x6c_f32 + 1.0f;
}

void sub_1435a1bd0(struct s_140953a00_0 *a1, struct s_1435a1bd0_1 *a2)
{
    void *v1;
    uint64_t v2, v8, v13, v18, v23, v28, v33, v38, v43;
    struct s_1435a1bd0_32 *v3;
    struct s_144f66840_3 *v4;
    int8_t v5, v7, v10, v12, v15, v17, v20, v22, v25, v27, v30, v32, v35, v37, v40, v42;
    struct s_1435a1bd0_33 *v6;
    struct s_144f66840_3 *v9;
    struct s_1435a1bd0_36 *v11;
    struct s_144f66840_3 *v14;
    struct s_1435a1bd0_39 *v16;
    struct s_144f66840_3 *v19;
    struct s_1435a1bd0_42 *v21;
    struct s_144f66840_3 *v24;
    struct s_1435a1bd0_45 *v26;
    struct s_144f66840_3 *v29;
    struct s_1435a1bd0_48 *v31;
    struct s_144f66840_3 *v34;
    struct s_1435a1bd0_51 *v36;
    struct s_144f66840_3 *v39;
    struct s_1435a1bd0_54 *v41;

    sub_145238060(a1);
    v1 = (void *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e8f430(((char *)(v1)) + 16, *(uint32_u *)&g_14999e8fc);
    if (v2 == 0) {
        return;
    }
    if ((uint8_t)sub_1401de5e0(a2, 0) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140953f80(a2) != 0), 0)) {
        return;
    }
    v3 = (struct s_1435a1bd0_32 *)sub_140953a00(a1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144f66840_3 *)sub_140953ca0(a2, 0);
    if (*(uint8_t *)(v2 + 26) == 1) {
        v5 = *(uint8_t *)(v2 + 25);
        v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v3->f0x10_64 + ((uint64_t)*(uint8_t *)(v2 + 24) << 3))));
        v7 = v5 + 1;
        if (v4 == NULL) {
            v4 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
        }
        if (v5 != 255) {
            v8 = *(uint64_u *)(*(uint64_u *)v6->f0x0_64 + 80) + ((uint32_t)v7 << 4);
            sub_144f66840(((struct s_140325270_0 *)(v6)), *(uint16_u *)(v8 - 8), *(uint8_t *)(v8 - 4), v4, 0);
        }
    }
    v9 = (struct s_144f66840_3 *)sub_140953ca0(a2, 0);
    if (*(uint8_t *)(v2 + 42) == 1) {
        v10 = *(uint8_t *)(v2 + 41);
        v11 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v3->f0x10_64 + ((uint64_t)*(uint8_t *)(v2 + 40) << 3))));
        v12 = v10 + 1;
        if (v9 == NULL) {
            v9 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
        }
        if (v10 != 255) {
            v13 = *(uint64_u *)(*(uint64_u *)v11->f0x0_64 + 80) + ((uint32_t)v12 << 4);
            sub_144f66840(((struct s_140325270_0 *)(v11)), *(uint16_u *)(v13 - 8), *(uint8_t *)(v13 - 4), v9, 0);
        }
    }
    v14 = (struct s_144f66840_3 *)sub_140953ca0(a2, 1);
    if (*(uint8_t *)(v2 + 58) == 1) {
        v15 = *(uint8_t *)(v2 + 57);
        v16 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v3->f0x10_64 + ((uint64_t)*(uint8_t *)(v2 + 56) << 3))));
        v17 = v15 + 1;
        if (v14 == NULL) {
            v14 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
        }
        if (v15 != 255) {
            v18 = *(uint64_u *)(*(uint64_u *)v16->f0x0_64 + 80) + ((uint32_t)v17 << 4);
            sub_144f66840(((struct s_140325270_0 *)(v16)), *(uint16_u *)(v18 - 8), *(uint8_t *)(v18 - 4), v14, 0);
        }
    }
    v19 = (struct s_144f66840_3 *)sub_140953ca0(a2, 1);
    if (*(uint8_t *)(v2 + 74) == 1) {
        v20 = *(uint8_t *)(v2 + 73);
        v21 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v3->f0x10_64 + ((uint64_t)*(uint8_t *)(v2 + 72) << 3))));
        v22 = v20 + 1;
        if (v19 == NULL) {
            v19 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
        }
        if (v20 != 255) {
            v23 = *(uint64_u *)(*(uint64_u *)v21->f0x0_64 + 80) + ((uint32_t)v22 << 4);
            sub_144f66840(((struct s_140325270_0 *)(v21)), *(uint16_u *)(v23 - 8), *(uint8_t *)(v23 - 4), v19, 0);
        }
    }
    v24 = (struct s_144f66840_3 *)sub_140953ca0(a2, 2);
    if (*(uint8_t *)(v2 + 90) == 1) {
        v25 = *(uint8_t *)(v2 + 89);
        v26 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v3->f0x10_64 + ((uint64_t)*(uint8_t *)(v2 + 88) << 3))));
        v27 = v25 + 1;
        if (v24 == NULL) {
            v24 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
        }
        if (v25 != 255) {
            v28 = *(uint64_u *)(*(uint64_u *)v26->f0x0_64 + 80) + ((uint32_t)v27 << 4);
            sub_144f66840(((struct s_140325270_0 *)(v26)), *(uint16_u *)(v28 - 8), *(uint8_t *)(v28 - 4), v24, 0);
        }
    }
    v29 = (struct s_144f66840_3 *)sub_140953ca0(a2, 2);
    if (*(uint8_t *)(v2 + 106) == 1) {
        v30 = *(uint8_t *)(v2 + 105);
        v31 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v3->f0x10_64 + ((uint64_t)*(uint8_t *)(v2 + 104) << 3))));
        v32 = v30 + 1;
        if (v29 == NULL) {
            v29 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
        }
        if (v30 != 255) {
            v33 = *(uint64_u *)(*(uint64_u *)v31->f0x0_64 + 80) + ((uint32_t)v32 << 4);
            sub_144f66840(((struct s_140325270_0 *)(v31)), *(uint16_u *)(v33 - 8), *(uint8_t *)(v33 - 4), v29, 0);
        }
    }
    v34 = (struct s_144f66840_3 *)sub_140953ca0(a2, 3);
    if (*(uint8_t *)(v2 + 122) == 1) {
        v35 = *(uint8_t *)(v2 + 121);
        v36 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v3->f0x10_64 + ((uint64_t)*(uint8_t *)(v2 + 120) << 3))));
        v37 = v35 + 1;
        if (v34 == NULL) {
            v34 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
        }
        if (v35 != 255) {
            v38 = *(uint64_u *)(*(uint64_u *)v36->f0x0_64 + 80) + ((uint32_t)v37 << 4);
            sub_144f66840(((struct s_140325270_0 *)(v36)), *(uint16_u *)(v38 - 8), *(uint8_t *)(v38 - 4), v34, 0);
        }
    }
    v39 = (struct s_144f66840_3 *)sub_140953ca0(a2, 3);
    if (*(uint8_t *)(v2 + 138) != 1) {
        return;
    }
    v40 = *(uint8_t *)(v2 + 137);
    v41 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v3->f0x10_64 + ((uint64_t)*(uint8_t *)(v2 + 136) << 3))));
    v42 = v40 + 1;
    if (v39 == NULL) {
        v39 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
    }
    if (v40 != 255) {
        v43 = *(uint64_u *)(*(uint64_u *)v41->f0x0_64 + 80) + ((uint32_t)v42 << 4);
        sub_144f66840(((struct s_140325270_0 *)(v41)), *(uint16_u *)(v43 - 8), *(uint8_t *)(v43 - 4), v39, 0);
    }
    return;
}

uint64_t sub_1435a1fb0(struct s_1435a1fb0_0 *a1, struct s_1435a1fb0_1 *a2)
{
    struct s_1435a1fb0_32 *v1;
    struct s_1435a1fb0_33 *v2;
    uint16_t v3;
    uint64_t v4, v8, v9, v13, v15, v16, v17, v18, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v53, v55, v56, v58, v60, v62, v66;
    void *v5, *v22, *v27, *v36, *v52, *v54, *v59, *v63;
    struct s_1435a1fb0_34 *v6;
    struct s_1435a1fb0_35 *v7;
    struct s_1435a1fb0_38 *v10;
    struct s_1435a1fb0_39 *v11;
    struct s_1435a1fb0_40 *v12, *v14;
    uint32_t v19, v21, v24, v25, v26, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v57, v61,
        v65;
    uint8_t v20;
    bool v23;
    uint128_t v28, v64;
    uint64_t local_100;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[93];

    v1 = (struct s_1435a1fb0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1435a1fb0_33 *)v1->f0x10_64;
    v3 = v2->f0x18_16;
    if (v3 == 0) {
        return v3;
    }
    local_e0 = (uint64_t)v2;
    local_f0 = (uint64_t)a2 + 32;
    v4 = 0;
    v1 = (struct s_1435a1fb0_32 *)(uint64_t)v3;
    do {
        v5 = *(ptr_u *)(v2->f0x10_64 + (v4 << 3));
        local_100 = (uint64_t)v5;
        v6 = ((struct s_1435a1fb0_34 *)(*(ptr_u *)v5));
        v7 = (struct s_1435a1fb0_35 *)v6->f0x0_64;
        if (v7->f0x4_8 == 0) goto continue_b52;
        local_d8 = v4;
        v8 = 0;
        do {
            v8 = v8 + 1;
            sub_140523d80(((void *)(v7->f0x50_64)), ((void *)(v6->f0xc88_64)), (uint8_t)v8, ((struct s_140523d80_3 *)(local_c8)));
            if (*(uint8_t *)&local_c8[92] != 2) goto L_b6;
            v9 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)local_100 + 80) + (v8 << 4);
            if (*(uint8_t *)(v9 - 4) != 0) goto L_b6;
            v10 = (struct s_1435a1fb0_38 *)sub_144ee12a0(((void *)(*(uint64_u *)(local_100 + 16))), *(uint16_u *)(v9 - 8));
            if (v10 == NULL) goto L_b6;
            v11 = (struct s_1435a1fb0_39 *)v10->f0x8_64;
            if (v11 == NULL) goto L_b6;
            v12 = (struct s_1435a1fb0_40 *)v11->f0x30_64;
            if (v12 == NULL) {
                v13 = 0;
            } else {
                v14 = v12;
                do {
                    v15 = v14->f0x0_64;
                    if (__builtin_expect(!!(((uint32_t)v15 & 7) == 5), 1)) {
                        v13 = v14->f0x8_64;
                        goto L_b19;
                    }
                    v14 = (struct s_1435a1fb0_40 *)(v15 & 0xfffffffffffffff8);
                } while (v14 != NULL);
                for (;;) {
                    v16 = v12->f0x0_64;
                    if (((uint8_t)v16 & 7) == 0) break;
                    v12 = (struct s_1435a1fb0_40 *)(v16 & 0xfffffffffffffff8);
                    if (v12 == NULL) {
                        v13 = 0;
                        goto L_b19;
                    }
                }
                ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, ((char *)((void *)v12)) + 8,   &v13);
            }
        L_b19:
            local_e8 = v13;
            v17 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
            v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
            v19 = (v18 >> 33) ^ v18;
            *(uint64_u *)local_d0 = v19 >> 7;
            v20 = (uint8_t)v19 & 0x7f;
            local_f4 = ((uint64_t)v19 & 0xffffffffffffff00) | v20;
            for (;;) {
                v21 = a2->f0x0_32;
                v22 = (void *)a2->f0x10_64;
                v23 = v21 == 0;
                if (v23) {
                    v24 = 0;
                } else {
                    v25 = v21 - 1;
                    v26 = v25 & *(uint32_u *)local_d0;
                    for (;;) {
                        v27 = ((char *)(v22)) + (uint64_t)v26 * 144;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v29 != 0), 0)) {
                            v30 = (uint16_t)v29;
                            do {
                                if (*(uint64_u *)(((char *)(v27)) + ((uint64_t)ctz32(v30) << 3) + 16) == local_e8) goto L_b6;
                                v31 = (v30 - 1) & v30;
                                v30 = v31;
                            } while (v30 != 0);
                        }
                        v32 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        if (v32 == 0) goto continue_1435a21bb;
                        v33 = a2->f0x4_32;
                        if (v33 == v21 * 1392 / 100) {
                            v24 = v33;
                            break;
                        }
                        v34 = ctz32(v32);
                        v35 = (v26 << 4) | v34;
                        *(uint8_t *)(((char *)(v27)) + v34) = local_f4;
                        a2->f0x4_32 = a2->f0x4_32 + 1;
                        v36 = (void *)a2->f0x10_64;
                        v37 = a2->f0x0_32 << 4;
                        if (v35 == v37) {
                            v38 = v35;
                        } else {
                            v38 = v35;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v36)) + (uint64_t)(v38 >> 4) * 144 + (v38 & 0xf)))) break;
                                v39 = v38 + 1;
                                if (v37 == v39) {
                                    v38 = v37;
                                    break;
                                }
                                v38 = v39;
                            }
                        }
                        *(uint64_u *)(((char *)(v36)) + (uint64_t)(v38 >> 4) * 144 + ((uint64_t)(v38 & 0xf) << 3) + 16) = local_e8;
                        goto L_b6;
                    continue_1435a21bb:
                        v26 = (v26 + 1) & v25;
                    }
                }
                v40 = v24 << 1;
                v41 = mulhi_u64((uint64_t)(v40 < 17 ? 16 : v40) * 100 + 86, 0x2f149902f149903) - 1;
                v42 = (v41 >> 1) | v41;
                v43 = (v42 >> 2) | v42;
                v44 = (v43 >> 4) | v43;
                v45 = (v44 >> 8) | v44;
                v46 = (v45 >> 16) | v45;
                v47 = v46 + 1;
                if (v46 < 2063) {
                    v48 = local_f0;
                } else {
                    v48 = sub_144d9c140(16, (v47 & 0xfffffffffffffff0) * 9);
                }
                a2->f0x10_64 = v48;
                a2->f0x0_32 = (uint32_t)(v47 >> 4);
                v49 = (v47 & 0xfffffffffffffff0) * 9;
                v50 = (uint64_t)v21 * 144 + (uint64_t)v22;
                v51 = 0;
                do {
                    *(uint64_u *)(v48 + v51) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v48 + v51))) + 8) = 0x8080808080808080;
                    v51 = v51 + 144;
                } while (v49 != v51);
                if (!v23) {
                    v52 = v22;
                    do {
                        v53 = 0;
                        do {
                            v54 = ((char *)(v52)) + v53;
                            if (sub_overflow_s8(0, *(uint8_t *)v54)) goto continue_b42;
                            v55 = (uint64_t)v52 + (v53 << 3) + 16;
                            v56 = *(uint64_u *)v55;
                            v57 = a2->f0x0_32 - 1;
                            v58 = ((v56 >> 33) ^ v56) * 0xff51afd7ed558ccd;
                            v59 = (void *)a2->f0x10_64;
                            v60 = ((v58 >> 33) ^ v58) * 0xc4ceb9fe1a85ec53;
                            v61 = (v60 >> 33) ^ v60;
                            v62 = (v61 >> 7) & v57;
                            for (;;) {
                                v63 = ((char *)(v59)) + v62 * 144;
                                v64 = *(uint128_t *)v63;
                                v65 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                                if (v65 != 0) break;
                                v62 = ((uint32_t)v62 + 1) & v57;
                            }
                            v66 = ctz32(v65);
                            *(uint8_t *)(((char *)(v63)) + v66) = (uint8_t)v61 & 0x7f;
                            *(uint64_u *)(((char *)(v63)) + (v66 << 3) + 16) = *(uint64_u *)v55;
                            *(uint8_t *)v54 = 128;
                        continue_b42:
                            v53 = v53 + 1;
                        } while (v53 != 16);
                        v52 = ((char *)(v52)) + 144;
                    } while ((uint64_t)v52 != v50);
                }
                if (((v22 == NULL) | (local_f0 == (uint64_t)v22)) == 0) {
                    sub_144d9c130(((uint64_t)(v22)));
                }
            }
        L_b6:
            v6 = ((struct s_1435a1fb0_34 *)(*(ptr_u *)local_100));
            v7 = (struct s_1435a1fb0_35 *)v6->f0x0_64;
        } while (v8 < v7->f0x4_8);
        v2 = (struct s_1435a1fb0_33 *)local_e0;
        v4 = local_d8;
        v1 = (struct s_1435a1fb0_32 *)(uint64_t)v2->f0x18_16;
    continue_b52:
        v4 = v4 + 1;
    } while (v4 < (uint16_t)(uint64_t)v1);
    return (uint64_t)v1;
}

void sub_1435a2440(struct s_1435a2440_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    sub_145293400(((struct s_1420619e0_1 *)(a1->f0x8_64)), a2, a3, a4); return;
}

void sub_1435a2450(struct s_1435a2450_0 *a1, void *a2)
{
    uint32_t v1, v2;
    void *v3, *v6;
    uint64_t v4, v5, v8;
    uint8_t v7;

    sub_144d9f8a0(a1->f0x118_16, 0);
    v1 = *(uint32_u *)a2;
    if (v1 - 21 >= 8) {
        v2 = v1 - 48;
        if (__builtin_expect(!!(v2 <= 37), 1)) {
            if (((uint64_t)0x3000000001 >> ((uint64_t)v2 & 0x3f)) & 1) goto L_b3;
        }
        if (v1 - 12 <= 2) {
            sub_1453b3b70(1.0f);
        }
    }
L_b3:
    sub_144f8d920(0xffffffff);
    sub_1455cc220(0xffffffff);
    ((void (*)(FD_ANYARGS))sub_1455db8a0)(255);
    if ((a1->f0x124_8 & 8) == 0) {
        if ((int8_t)a1->f0x123_8 < 0) {
            sub_1455db880(); return;
        }
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1455bb2c0)(255);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 4384;
        v5 = *(uint64_u *)v4;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)(*(uint64_u *)v6 + 4608) = v5;
            if (v7 != 0) {
                *(uint64_u *)v4 = 0;
                if ((int8_t)a1->f0x123_8 < 0) {
                    sub_1455db880(); return;
                }
                return;
            }
            sub_1455db994();
            *(uint64_u *)v4 = 0;
            if ((int8_t)a1->f0x123_8 < 0) {
                sub_1455db880(); return;
            }
            return;
        }
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4608) = v5;
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4384;
        v8 = *(uint64_u *)v4;
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4608) = v8;
    }
    *(uint64_u *)v4 = 0;
    if ((int8_t)a1->f0x123_8 < 0) {
        sub_1455db880(); return;
    }
    return;
}

void *sub_1435a25b0(uint32_t a1)
{
    uint16_t v1;
    struct s_1435a25b0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 34) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_14079e3b0_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x228_64 + v2->f0x220_64);
        }
    }
    return NULL;
}

int32_t sub_1435a2600(uint64_t a1, uint32_t a2)
{
    if (((uint32_t)a1 > 48 || !(((uint64_t)0x120001fe40000 >> ((uint64_t)(uint32_t)a1 & 0x3f)) & 1)) && (uint32_t)(a1 - 84) > 3) {
        return (uint32_t)a1 == 19 ? 255 : a2;
    }
    return 255;
}

void sub_1435a2640(void)
{
    uint64_t v1, v2, v3, v4, v5;

    *(uint32_u *)&g_148770084 = 0;
    v1 = *(uint64_u *)&g_148770088;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148770080 = 0;
    *(uint64_u *)&g_148770088 = 0;
    *(uint32_u *)&g_148770074 = 0;
    v2 = *(uint64_u *)&g_148770078;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_148770070 = 0;
    *(uint64_u *)&g_148770078 = 0;
    *(uint32_u *)&g_148770064 = 0;
    v3 = *(uint64_u *)&g_148770068;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_148770060 = 0;
    *(uint64_u *)&g_148770068 = 0;
    *(uint32_u *)&g_148770054 = 0;
    v4 = *(uint64_u *)&g_148770058;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_148770050 = 0;
    *(uint64_u *)&g_148770058 = 0;
    *(uint32_u *)&g_148770044 = 0;
    v5 = *(uint64_u *)&g_148770048;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_148770040 = 0;
    *(uint64_u *)&g_148770048 = 0;
    return;
}

int32_t sub_1435a2720(uint64_t a1, uint64_t a2, struct s_1435a2720_2 *a3, void *a4, uint64_t a5)
{
    uint32_t v1;

    *(uint32_u *)a5 = 0;
    v1 = a3->f0x30_32 & 0xc0;
    if (v1 == 128) {
        *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
    }
    return v1;
}

uint64_t sub_1435a2740(void *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = *(uint128_t *)a1;
    v2 = ((uint64_t)(sub_140a2dd60(0)));
    v3 = movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)(v2 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v2, *(uint128_u *)a2));
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 3) == 0);
}

void sub_1435a2790(struct class_14646d8b0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = VCALL(a2, 16)(a2, &g_1487700a0);
    a1->f0x12b_8 = (a1->f0x12b_8 & 0xdf) | ((uint8_t)v1 << 5);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 16))(a2, &g_1487700c0)   != 0) {
        a1->f0x12c_8 = a1->f0x12c_8 | 0x20;
    }
    v2 = VCALL(a2, 16)(a2, &g_1487700e0);
    a1->f0x12b_8 = (a1->f0x12b_8 & 0x7f) | ((uint8_t)v2 << 7);
    v3 = VCALL(a2, 16)(a2, &g_148770100);
    a1->f0x12c_8 = (a1->f0x12c_8 & 0xfb) | ((uint8_t)v3 << 2);
    v4 = VCALL(a2, 16)(a2, &g_148770120);
    a1->f0x12c_8 = (a1->f0x12c_8 & 0xf7) | ((uint8_t)v4 << 3);
    return;
}

void *sub_1435a2860(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            return ((char *)((void *)g_14876fc00)) + ((int64_t)*(int32_u *)(g_14a210cb8 + 88) << 4);
        }
    }
    return ((char *)((void *)g_14876fc00)) + ((int64_t)*(int32_u *)(g_14a210cb8 + 92) << 4);
}

void sub_1435a2900(void)
{
    sub_1435a2980();
    sub_1435a2a10();
    sub_1435a2aa0();
    sub_1435a2b30();
    sub_1435a2bc0();
    sub_1435a2c50();
    sub_1435a2ce0();
    sub_1435a2d70();
    sub_1435a2e00();
    sub_1435a2e90();
    sub_1435a2f20();
    sub_1435a2fb0();
    sub_1435a3040();
    sub_1435a30d0();
    sub_1435a3160();
    sub_1435a31f0();
    sub_1435a3280();
    sub_1435a2aa0();
    sub_1435a3310();
    sub_1435a2aa0();
    sub_1435a2b30();
    sub_1435a2bc0();
    sub_1435a2fb0(); return;
}

void sub_1435a2980(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148d7aaf4;
    v2 = *(uint32_u *)&g_148d47abc;
    v3 = *(ptr_u *)&g_148d47ac0;
    if (v1 < v2) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
                v3 = *(ptr_u *)&g_148d47ac0;
                v5 = *(uint32_u *)&g_148d47abc;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_148d47abc = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_148d47ac8)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d47ac0 = (void *)&g_148d47ac8;
    *(uint32_u *)&g_148d47ab8 = 512;
    return;
}

void sub_1435a2a10(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148d7aaf8;
    v2 = *(uint32_u *)&g_148d48acc;
    v3 = *(ptr_u *)&g_148d48ad0;
    if (v1 < v2) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
                v3 = *(ptr_u *)&g_148d48ad0;
                v5 = *(uint32_u *)&g_148d48acc;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_148d48acc = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_148d48ad8)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d48ad0 = (void *)&g_148d48ad8;
    *(uint32_u *)&g_148d48ac8 = 512;
    return;
}

void sub_1435a2aa0(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148d7aafc;
    v2 = *(uint32_u *)&g_148d49adc;
    v3 = *(ptr_u *)&g_148d49ae0;
    if (v1 < v2) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
                v3 = *(ptr_u *)&g_148d49ae0;
                v5 = *(uint32_u *)&g_148d49adc;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_148d49adc = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_148d49ae8)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d49ae0 = (void *)&g_148d49ae8;
    *(uint32_u *)&g_148d49ad8 = 512;
    return;
}

void sub_1435a2b30(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148d7ab00;
    v2 = *(uint32_u *)&g_148d4aaec;
    v3 = *(ptr_u *)&g_148d4aaf0;
    if (v1 < v2) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
                v3 = *(ptr_u *)&g_148d4aaf0;
                v5 = *(uint32_u *)&g_148d4aaec;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_148d4aaec = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_148d4aaf8)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d4aaf0 = (void *)&g_148d4aaf8;
    *(uint32_u *)&g_148d4aae8 = 512;
    return;
}

void sub_1435a2bc0(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148d7ab04;
    v2 = *(uint32_u *)&g_148d4bafc;
    v3 = *(ptr_u *)&g_148d4bb00;
    if (v1 < v2) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
                v3 = *(ptr_u *)&g_148d4bb00;
                v5 = *(uint32_u *)&g_148d4bafc;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_148d4bafc = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_148d4bb08)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d4bb00 = (void *)&g_148d4bb08;
    *(uint32_u *)&g_148d4baf8 = 512;
    return;
}

void sub_1435a2c50(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148d7ab08;
    v2 = *(uint32_u *)&g_148d4cb0c;
    v3 = *(ptr_u *)&g_148d4cb10;
    if (v1 < v2) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
                v3 = *(ptr_u *)&g_148d4cb10;
                v5 = *(uint32_u *)&g_148d4cb0c;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_148d4cb0c = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_148d4cb18)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d4cb10 = (void *)&g_148d4cb18;
    *(uint32_u *)&g_148d4cb08 = 512;
    return;
}

void sub_1435a2ce0(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148d7ab0c;
    v2 = *(uint32_u *)&g_148d4db1c;
    v3 = *(ptr_u *)&g_148d4db20;
    if (v1 < v2) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
                v3 = *(ptr_u *)&g_148d4db20;
                v5 = *(uint32_u *)&g_148d4db1c;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_148d4db1c = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_148d4db28)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d4db20 = (void *)&g_148d4db28;
    *(uint32_u *)&g_148d4db18 = 512;
    return;
}

void sub_1435a2d70(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148d7ab10;
    v2 = *(uint32_u *)&g_148d4eb2c;
    v3 = *(ptr_u *)&g_148d4eb30;
    if (v1 < v2) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
                v3 = *(ptr_u *)&g_148d4eb30;
                v5 = *(uint32_u *)&g_148d4eb2c;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_148d4eb2c = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_148d4eb38)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d4eb30 = (void *)&g_148d4eb38;
    *(uint32_u *)&g_148d4eb28 = 512;
    return;
}

void sub_1435a2e00(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148d7ab14;
    v2 = *(uint32_u *)&g_148d4fb3c;
    v3 = *(ptr_u *)&g_148d4fb40;
    if (v1 < v2) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
                v3 = *(ptr_u *)&g_148d4fb40;
                v5 = *(uint32_u *)&g_148d4fb3c;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_148d4fb3c = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_148d4fb48)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d4fb40 = (void *)&g_148d4fb48;
    *(uint32_u *)&g_148d4fb38 = 512;
    return;
}

void sub_1435a2e90(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148d7ab18;
    v2 = *(uint32_u *)&g_148d50b4c;
    v3 = *(ptr_u *)&g_148d50b50;
    if (v1 < v2) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
                v3 = *(ptr_u *)&g_148d50b50;
                v5 = *(uint32_u *)&g_148d50b4c;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_148d50b4c = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_148d50b58)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d50b50 = (void *)&g_148d50b58;
    *(uint32_u *)&g_148d50b48 = 512;
    return;
}

void sub_1435a2f20(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148d7ab1c;
    v2 = *(uint32_u *)&g_148d51b5c;
    v3 = *(ptr_u *)&g_148d51b60;
    if (v1 < v2) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
                v3 = *(ptr_u *)&g_148d51b60;
                v5 = *(uint32_u *)&g_148d51b5c;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_148d51b5c = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_148d51b68)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d51b60 = (void *)&g_148d51b68;
    *(uint32_u *)&g_148d51b58 = 512;
    return;
}

void sub_1435a2fb0(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148d7ab20;
    v2 = *(uint32_u *)&g_148d52b6c;
    v3 = *(ptr_u *)&g_148d52b70;
    if (v1 < v2) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
                v3 = *(ptr_u *)&g_148d52b70;
                v5 = *(uint32_u *)&g_148d52b6c;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_148d52b6c = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_148d52b78)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d52b70 = (void *)&g_148d52b78;
    *(uint32_u *)&g_148d52b68 = 512;
    return;
}

void sub_1435a3040(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148d7ab24;
    v2 = *(uint32_u *)&g_148d53b7c;
    v3 = *(ptr_u *)&g_148d53b80;
    if (v1 < v2) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
                v3 = *(ptr_u *)&g_148d53b80;
                v5 = *(uint32_u *)&g_148d53b7c;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_148d53b7c = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_148d53b88)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d53b80 = (void *)&g_148d53b88;
    *(uint32_u *)&g_148d53b78 = 512;
    return;
}

void sub_1435a30d0(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148d7ab28;
    v2 = *(uint32_u *)&g_148d54b8c;
    v3 = *(ptr_u *)&g_148d54b90;
    if (v1 < v2) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
                v3 = *(ptr_u *)&g_148d54b90;
                v5 = *(uint32_u *)&g_148d54b8c;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_148d54b8c = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_148d54b98)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d54b90 = (void *)&g_148d54b98;
    *(uint32_u *)&g_148d54b88 = 512;
    return;
}

void sub_1435a3160(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148d7ab2c;
    v2 = *(uint32_u *)&g_148d55b9c;
    v3 = *(ptr_u *)&g_148d55ba0;
    if (v1 < v2) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
                v3 = *(ptr_u *)&g_148d55ba0;
                v5 = *(uint32_u *)&g_148d55b9c;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_148d55b9c = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_148d55ba8)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d55ba0 = (void *)&g_148d55ba8;
    *(uint32_u *)&g_148d55b98 = 512;
    return;
}

void sub_1435a31f0(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148d7ab30;
    v2 = *(uint32_u *)&g_148d56bac;
    v3 = *(ptr_u *)&g_148d56bb0;
    if (v1 < v2) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
                v3 = *(ptr_u *)&g_148d56bb0;
                v5 = *(uint32_u *)&g_148d56bac;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_148d56bac = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_148d56bb8)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d56bb0 = (void *)&g_148d56bb8;
    *(uint32_u *)&g_148d56ba8 = 512;
    return;
}

void sub_1435a3280(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148d7ab34;
    v2 = *(uint32_u *)&g_148d57bbc;
    v3 = *(ptr_u *)&g_148d57bc0;
    if (v1 < v2) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
                v3 = *(ptr_u *)&g_148d57bc0;
                v5 = *(uint32_u *)&g_148d57bbc;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_148d57bbc = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_148d57bc8)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d57bc0 = (void *)&g_148d57bc8;
    *(uint32_u *)&g_148d57bb8 = 512;
    return;
}

void sub_1435a3310(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148d7ab38;
    v2 = *(uint32_u *)&g_148d58bcc;
    v3 = *(ptr_u *)&g_148d58bd0;
    if (v1 < v2) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
                v3 = *(ptr_u *)&g_148d58bd0;
                v5 = *(uint32_u *)&g_148d58bcc;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_148d58bcc = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_148d58bd8)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_148d58bd0 = (void *)&g_148d58bd8;
    *(uint32_u *)&g_148d58bc8 = 512;
    return;
}

void sub_1435a33a0(void)
{
    sub_1435a33b0(); return;
}

void sub_1435a33b0(void)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5;
    void *v6;

    v1 = *(uint32_u *)&g_148d7ab3c;
    if (v1 == 0) {
        v2 = sub_144f97130(336);
        v3 = *(uint32_u *)&g_148d49adc;
        if (__builtin_expect(!!(v3 == *(uint32_u *)&g_148d49ad8), 0)) {
            v4 = v3 >> 1;
            sub_1456c1ff0(((struct s_140003fc0_0 *)(&g_148d49ad8)), (v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
            v5 = *(uint32_u *)&g_148d49adc;
        } else {
            v5 = v3;
        }
        *(uint32_u *)&g_148d49adc = v5 + 1;
        v6 = *(ptr_u *)&g_148d49ae0;
        *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v2;
    } else {
        *(uint32_u *)&g_148d7ab3c = v1 - 1;
    }
    return;
}

void sub_1435a3430(void)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5;
    void *v6;

    v1 = *(uint32_u *)&g_148d7ab68;
    if (v1 == 0) {
        v2 = sub_144f97130(1968);
        v3 = *(uint32_u *)&g_148d54b8c;
        if (__builtin_expect(!!(v3 == *(uint32_u *)&g_148d54b88), 0)) {
            v4 = v3 >> 1;
            sub_1456c1ff0(((struct s_140003fc0_0 *)(&g_148d54b88)), (v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
            v5 = *(uint32_u *)&g_148d54b8c;
        } else {
            v5 = v3;
        }
        *(uint32_u *)&g_148d54b8c = v5 + 1;
        v6 = *(ptr_u *)&g_148d54b90;
        *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v2;
    } else {
        *(uint32_u *)&g_148d7ab68 = v1 - 1;
    }
    return;
}

void sub_1435a34b0(void)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5;
    void *v6;

    v1 = *(uint32_u *)&g_148d7ab48;
    if (v1 == 0) {
        v2 = sub_144f97130(2928);
        v3 = *(uint32_u *)&g_148d4cb0c;
        if (__builtin_expect(!!(v3 == *(uint32_u *)&g_148d4cb08), 0)) {
            v4 = v3 >> 1;
            sub_1456c1ff0(((struct s_140003fc0_0 *)(&g_148d4cb08)), (v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
            v5 = *(uint32_u *)&g_148d4cb0c;
        } else {
            v5 = v3;
        }
        *(uint32_u *)&g_148d4cb0c = v5 + 1;
        v6 = *(ptr_u *)&g_148d4cb10;
        *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v2;
    } else {
        *(uint32_u *)&g_148d7ab48 = v1 - 1;
    }
    return;
}

void sub_1435a3530(void)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5;
    void *v6;

    v1 = *(uint32_u *)&g_148d7ab50;
    if (v1 == 0) {
        v2 = sub_144f97130(0x4200);
        v3 = *(uint32_u *)&g_148d4eb2c;
        if (__builtin_expect(!!(v3 == *(uint32_u *)&g_148d4eb28), 0)) {
            v4 = v3 >> 1;
            sub_1456c1ff0(((struct s_140003fc0_0 *)(&g_148d4eb28)), (v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
            v5 = *(uint32_u *)&g_148d4eb2c;
        } else {
            v5 = v3;
        }
        *(uint32_u *)&g_148d4eb2c = v5 + 1;
        v6 = *(ptr_u *)&g_148d4eb30;
        *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v2;
    } else {
        *(uint32_u *)&g_148d7ab50 = v1 - 1;
    }
    return;
}

void sub_1435a35b0(void)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5;
    void *v6;

    v1 = *(uint32_u *)&g_148d7ab54;
    if (v1 == 0) {
        v2 = sub_144f97130(400);
        v3 = *(uint32_u *)&g_148d4fb3c;
        if (__builtin_expect(!!(v3 == *(uint32_u *)&g_148d4fb38), 0)) {
            v4 = v3 >> 1;
            sub_1456c1ff0(((struct s_140003fc0_0 *)(&g_148d4fb38)), (v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
            v5 = *(uint32_u *)&g_148d4fb3c;
        } else {
            v5 = v3;
        }
        *(uint32_u *)&g_148d4fb3c = v5 + 1;
        v6 = *(ptr_u *)&g_148d4fb40;
        *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v2;
    } else {
        *(uint32_u *)&g_148d7ab54 = v1 - 1;
    }
    return;
}

void class_14646f1b0::vf6(struct s_14003bf10_33 *a2)
{
    struct s_140ef5820_0 *v1;
    void *v2, *v3;

    if (a2->f0x10_32 != 1 || a2->f0xc_32 != 1) {
        return;
    }
    v1 = ((struct s_1403313a0_36 *)(*(ptr_u *)(this->f0x140_64 + 224)));
    if (v1 == NULL) {
        return;
    }
    sub_14550dc10(this->f0xc0_32);
    v2 = (void *)this->f0x148_64;
    if (v2 != NULL) {
        VCALL(v2, 49)(v2);
    }
    sub_140ef5820(v1, ((char *)((void *)this)) + 64, ((char *)((void *)this)) + 128);
    v3 = (void *)this->f0x148_64;
    if (v3 != NULL) {
        VCALL(v3, 50)(v3); return;
    }
    return;
}

uint64_t class_14646dd30::vf1()
{
    uint64_t v1;
    uint8_t v2, v3, v4;

    v1 = this->f0x28_64;
    v2 = this->f0x2fc_8;
    if (__builtin_expect(!!((v1 & 0x8004000000000) != 0x4000000000), 0)) {
        v3 = v2 | 2;
        this->f0x2fc_8 = v3;
        v4 = v3;
    } else {
        v4 = v2;
    }
    if ((v4 & 1) != 0) {
        this->f0x2cc_8 = 4;
        return v1;
    }
    if ((v1 >> 47) & 1) {
        this->f0x2cc_8 = 2;
        return v1;
    }
    this->f0x2cc_8 = 3;
    return v1;
}

void class_14646dd30::vf6(struct s_14011e390_2 *a2)
{
    struct s_1435a3710_32 *rbx;
    uint32_t v1, v3;
    uint64_t v2, v4, v7, v8, v9, v13, v30;
    struct s_1435a3710_35 *v5;
    uint16_t v6;
    int8_t v10, v11, v12, v14, v25, v27, v28, v31, v32, v33;
    uint128_t v15, v16, v18, v19, v20, v24;
    float v17, v21, v22, v23;
    struct s_1435a3710_32 *v26, *v34;
    struct s_1435a3710_40 *v29;
    uint8_t local_68[16];

    if ((this->f0x2fc_8 & 2) != 0) {
        return;
    }
    if (this->f0x228_32 == 0) {
        return;
    }
    sub_1455943c0();
    v1 = a2->f0x0_32;
    v2 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    if (v1 - 21 >= 8) {
        v3 = v1 - 48;
        if (v3 > 37 || !(((uint64_t)0x3000000001 >> ((uint64_t)v3 & 0x3f)) & 1)) {
            v2 = 0;
        }
    }
    sub_144ecbc80(v2, 0, a2);
    if (*(uint16_u *)&g_148f05dc2 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = this->f0x290_64;
        if (v4 == 0) {
            v5 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_148d7aa40));
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v4 = v5->f0x28_64;
            }
        }
        v6 = *(uint16_u *)&g_148f05dc2;
        if (v6 != 0) {
            v7 = (uint32_t)v6 >> 2;
            rbx = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
            v8 = (uint64_t)rbx + (v7 << 3) + 64;
            if (*(uint64_u *)v8 != v4) {
                *(uint64_u *)v8 = v4;
                rbx->f0x20_64 = rbx->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
                sub_144d9dcb0(rbx, v6, 0);
                *(uint16_u *)(((char *)((void *)rbx)) + (v7 << 1) + 0x6200) = 0;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_14513a840(((struct s_140004430_0 *)(*(uint64_u *)v9)));
    v10 = this->f0x2fc_8;
    if ((v10 & 1) == 0) {
        v11 = v10;
        v12 = 0;
        v13 = 0xffffffff;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_145579c00(((struct s_140004430_0 *)(*(uint64_u *)v9)));
        v14 = this->f0x2fc_8;
        v11 = v14;
        if ((v14 & 1) == 0) {
            v12 = 0;
            v13 = 0xffffffff;
        } else if ((uint8_t)sub_1455becc0() == 0) {
            v12 = 0;
            v13 = 0xffffffff;
        } else {
            sub_144f2b0e0(local_68);
            v15 = *(uint128_t *)(((char *)((void *)this)) + 320);
            v16 = *(uint128_t *)(((char *)((void *)this)) + 336);
            v17 = *(float_u *)&g_146b4e140;
            v18 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v15, v16), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v16, v15), *(uint128_u *)local_68) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v22 = as_f32(rsqrtss(as_u32(v21)));
            v23 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32)));
            v24 = sub_1454e4a50();
            v25 = (as_f32((uint32_t)v24) * v17 > v23) & *(uint8_t *)&g_148770148;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v26 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
                v27 = *(uint32_u *)(v25 != 0 ? (uint64_t)&g_148d7aa48 : (uint64_t)&g_148d7aa4c);
                v28 = v26->f0x12742_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v26 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
                }
            } else {
                v26 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
                v27 = *(uint32_u *)(v25 != 0 ? (uint64_t)&g_148d7aa48 : (uint64_t)&g_148d7aa4c);
                v28 = v26->f0x12742_8;
            }
            v26->f0x12741_8 = 0;
            v26->f0x12742_8 = v27;
            v11 = this->f0x2fc_8;
            v12 = 1;
            v13 = v28;
        }
    }
    if ((v11 & 4) != 0) {
        *(uint64_u *)&local_68[8] = 0;
        *(uint32_u *)local_68 = 1;
        sub_140ac7a60(0, a2, ((struct s_140ac7a60_2 *)(local_68)));
    }
    sub_14550dc10(this->f0xc0_32);
    if ((this->f0x2fc_8 & 1) == 0) {
        sub_1425d01b0(4);
    }
    v29 = (struct s_1435a3710_40 *)sub_144e929d0(this->f0x100_32);
    if (v29 == NULL) {
        v30 = 0;
    } else {
        v30 = v29->f0x60_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1435a4d30(((struct s_140004430_0 *)(*(uint64_u *)v9)), v30);
    sub_145154a50(((struct s_14001b020_1 *)(((char *)((void *)this)) + 736)));
    *(ptr_u *)local_68 = (void *)&g_1464711d0;
    *(uint32_u *)&local_68[8] = 0;
    sub_144e54970(((struct class_14646e7e0 *)(this)), a2->f0x4_32, 0, ((struct s_140014c20_0 *)(local_68)), ((uint64_t)(sub_1400402c0)), ((uint64_t)(a2)), 0);
    v31 = this->f0x2fc_8;
    if ((v31 & 1) != 0) {
        v32 = v31;
    } else {
        sub_1425d0250();
        v32 = this->f0x2fc_8;
    }
    if ((v32 & 4) != 0) {
        sub_144e581c0();
    }
    if (v12 == 0) {
        sub_144ea64c0();
        return;
    }
    v33 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!((int32_t)v13 < 0), 0)) {
        v13 = (v13 & 0xffffffffffffff00) | 2;
    }
    if (v33 == 0) {
        sub_1455db994();
    }
    v34 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
    v34->f0x12741_8 = 0;
    v34->f0x12742_8 = v13;
    sub_144ea64c0();
    return;
}

void sub_1435a3b80(struct s_1435a3b80_0 *a1, struct s_1435a3b80_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v7, v9, v12, v19, v26, v31, v32, v34, v37, v46, v52, v55, v67, v69, v93, v97, v98, v102,
        v106, v107, v111, v112, v116, v120, v121, v125, v126, v130, v134, v135, v139, v140, v144, v151,
        v157, v160, v163, v170, v171, v174, v187, v190, v196, v199, v205, v208, v214, v217, v227, v230,
        v233, v234, v238, v240, v241, v242, v244, v245, v246, v248, v249, v250;
    uint32_t v2, v3, v4, v5, v6, v8, v10, v11, v13, v14, v15, v16, v17, v18, v20, v21, v22, v24, v25,
        v29, v33, v35, v36, v38, v39, v40, v41, v43, v44, v53, v54, v58, v59, v60, v61, v62, v65, v68,
        v70, v77, v86, v90, v100, v114, v128, v142, v146, v147, v148, v152, v153, v154, v166, v167, v168,
        v169, v177, v178, v179, v180, v181, v182, v183, v193, v202, v211, v220, v222, v223, v224, v225,
        v226, v228, v229, v231, v236, v243, v247, v251;
    struct s_1435a3b80_32 *v23;
    void *v27, *v28, *v42, *v57, *v64, *v72, *v73, *v74, *v75, *v87, *v88, *v92, *v96, *v101, *v105, *v110,
        *v115, *v119, *v124, *v129, *v133, *v138, *v143, *v150, *v232;
    struct s_1435a3b80_34 *v30;
    struct s_1435a3b80_35 *v45;
    struct s_1435a3b80_36 *v47, *v66;
    struct s_1435a3b80_37 *v48, *v51, *v56, *v63;
    uint128_t v49, v50, v81, v84;
    struct s_1435a3b80_39 *v71;
    uint8_t v76, v79, v165;
    struct s_1435a3b80_40 *v78;
    struct s_1435a3b80_41 *v80, *v82;
    bool v83;
    struct s_1435a3b80_43 *v85, *v145;
    struct s_1435a3b80_79 *v89;
    uint16_t v91, v95, v104, v109, v118, v123, v132, v137, v156, v159, v173, v186, v189, v195, v198, v204,
        v207, v213, v216;
    struct s_1435a3b80_80 *v94;
    struct s_1435a3b80_82 *v99;
    struct s_1435a3b80_85 *v103;
    struct s_1435a3b80_86 *v108;
    struct s_1435a3b80_88 *v113;
    struct s_1435a3b80_90 *v117;
    struct s_1435a3b80_91 *v122;
    struct s_1435a3b80_93 *v127;
    struct s_1435a3b80_95 *v131;
    struct s_1435a3b80_96 *v136;
    struct s_1435a3b80_98 *v141;
    struct s_1435a3b80_44 *v149, *v184;
    struct s_1435a3b80_45 *v155;
    struct s_1435a3b80_49 *v158;
    struct s_1435a3b80_56 *v161;
    struct s_1435a3b80_57 *v162;
    struct s_1435a3b80_51 *v164;
    struct s_1435a3b80_46 *v172;
    struct s_1435a3b80_47 *v175;
    struct s_1435a3b80_48 *v176;
    struct s_1435a3b80_59 *v185;
    struct s_1435a3b80_60 *v188;
    struct s_1435a3b80_61 *v191;
    struct s_1435a3b80_62 *v192;
    struct s_1435a3b80_64 *v194;
    struct s_1435a3b80_65 *v197;
    struct s_1435a3b80_66 *v200;
    struct s_1435a3b80_67 *v201;
    struct s_1435a3b80_69 *v203;
    struct s_1435a3b80_70 *v206;
    struct s_1435a3b80_71 *v209;
    struct s_1435a3b80_72 *v210;
    struct s_1435a3b80_74 *v212;
    struct s_1435a3b80_75 *v215;
    struct s_1435a3b80_76 *v218;
    struct s_1435a3b80_77 *v219;
    struct s_1435a3b80_78 *v221;
    v256_t v235;
    struct s_1435a3b80_99 *v237, *v239;
    uint8_t local_138[192];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    *(uint64_u *)&local_138[96] = a1->f0x80_64;
    v1 = sub_14003a9d0(a4);
    v2 = a2->f0x228_32;
    *(uint32_u *)&local_138[52] = v1;
    v3 = v2 * (uint32_t)v1;
    v4 = (a1->f0xa0_32 >> 15) & 0xf;
    *(uint64_u *)&local_138[160] = v3;
    v5 = v3 << 2;
    v6 = (a3 != 0 ? v5 : 0) + popcnt32(v4) * v5;
    if (!((int16_t)a2->f0x14_16 > -1 || (a2->f0x33c_8 & 4) != 0)) {
        v7 = 5;
        v8 = 4;
    } else {
        v7 = 4;
        v8 = 0;
    }
    v9 = ((uint64_t)(sub_144e319c0(v6, 3, v7)));
    v10 = a1->f0xa0_32;
    a1->f0xa4_32 = (a1->f0xa4_32 & 0xfffffffb) | v8;
    if ((int16_t)v10 < 0) {
        a1->f0x28_64 = v9;
        v11 = 0;
        v12 = 0;
        v9 = v9 + v5;
    } else {
        v11 = 4;
        v12 = 1;
    }
    if ((v10 >> 16) & 1) {
        *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v12 ^ 1) << 3) + 40) = v9;
        v9 = v9 + v5;
        v11 = 1;
    } else {
        v12 = v11;
    }
    if ((v10 >> 17) & 1) {
        v13 = (uint32_t)v12 == 4 ? 2 : (uint32_t)v12;
        *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(2 - v13) << 3) + 40) = v9;
        v14 = a1->f0xa0_32;
        v12 = v13;
        v9 = v9 + v5;
        v11 = 2;
    } else {
        v14 = v10;
    }
    if ((v14 >> 18) & 1) {
        v15 = (uint32_t)v12 == 4 ? 3 : (uint32_t)v12;
        *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(3 - v15) << 3) + 40) = v9;
        v9 = v9 + v5;
        v12 = v15;
        v11 = 3;
    }
    if (a3 != 0) {
        a1->f0x48_64 = v9;
    }
    v16 = *(uint32_u *)&local_138[52];
    v17 = *(uint32_u *)(a1->f0x0_64 + 64) * v16;
    v18 = v17 + 1;
    a1->f0x50_32 = v18;
    v19 = ((uint64_t)(sub_144e319c0((uint32_t)(((v18 << 4) & ((int32_t)(a1->f0xa4_32 << 29) >> 31)) + ((uint64_t)(v17 * 5) << 2) + 488), 3, 1)));
    v20 = a1->f0x50_32;
    v21 = -(uint32_t)sub_144da2350(sub_144da8e10(((void *)(v19))));
    *(uint64_u *)&local_138[152] = v19;
    a1->f0x58_64 = (v21 & 3) + v19;
    v22 = 0;
    do {
        v23 = (struct s_1435a3b80_32 *)a1->f0x0_64;
        v24 = v23->f0x40_32;
        memcpy(((void *)((uint64_t)(v24 * v22) * 20 + a1->f0x58_64)), ((void *)(v23->f0x48_64)), ((uint64_t)v24 << 2) + ((uint64_t)v24 << 4));
        v25 = v22 + 1;
        v22 = v25;
    } while (v16 != v22);
    v26 = v20 * 20;
    sub_145214e80(((struct s_140003340_34 *)(a1->f0x58_64 + (uint64_t)a1->f0x50_32 * 20 - 20)));
    v27 = (void *)a1->f0x58_64;
    *(ptr_u *)&local_138[56] = a1;
    v28 = ((char *)(v27)) + v26;
    if ((a1->f0xa4_8 & 4) != 0) {
        a1->f0x88_64 = (uint64_t)v28;
        v29 = a1->f0x50_32;
        v28 = ((char *)(v28)) + ((uint64_t)v29 << 4);
        if (((v27 == NULL) | (v29 == 0)) == 0) {
            v30 = ((struct s_1435a3b80_34 *)(*(ptr_u *)&local_138[56]));
            v31 = 0;
            v32 = 0;
            v33 = v29;
            do {
                v34 = v30->f0x88_64;
                if (v34 != 0) {
                    sub_144e31e90(((void *)(v34 + v31)));
                    v33 = v30->f0x50_32;
                }
                v32 = v32 + 1;
                v31 = v31 + 16;
            } while (v32 < v33);
            a1 = ((struct s_140013900_0 *)(*(ptr_u *)&local_138[56]));
            v35 = *(uint32_u *)&local_138[52];
        } else {
            a1 = ((struct s_140013900_0 *)(*(ptr_u *)&local_138[56]));
            v35 = v16;
        }
    } else {
        v36 = a1->f0x50_32;
        v37 = *(uint64_u *)&local_138[96] + 28;
        v38 = atomic_add32(v37, v36);
        a1->f0x74_32 = v38;
        v35 = v16;
    }
    a1->f0x78_32 = a4;
    v39 = (uint32_t)sub_144da2350(sub_144da8e10(v28));
    v40 = (uint32_t)(((uint64_t)(v39 >> 2) * 0x3a83a83b) >> 35) * 140;
    v41 = v39 - v40;
    v42 = ((char *)(v28)) + (v39 == v40 ? v41 : 140 - v41);
    a1->f0x10_64 = (uint64_t)v42;
    if (v28 != NULL) {
        *(v256_u *)(((char *)(v42)) + 108) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v42)) + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v42)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v42)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v42 = v256(0, 0, 0, 0);
    }
    if (a4 - 21 < 8) {
        v43 = 0;
    } else {
        v44 = a4 - 35;
        if ((v44 > 50 || !(((uint64_t)0x7000000002001 >> ((uint64_t)v44 & 0x3f)) & 1)) && a4 - 65 >= 18) {
            v43 = *(uint32_u *)(*(uint64_u *)&local_138[56] + 156);
        } else {
            v43 = 0;
        }
    }
    v45 = ((struct s_1435a3b80_35 *)(*(ptr_u *)&local_138[56]));
    v46 = (uint32_t)v12;
    v47 = (struct s_1435a3b80_36 *)v45->f0x10_64;
    v47->f0x0_32 = v43;
    v47->f0x4_32 = *(uint32_u *)&g_148d7a9c0;
    v48 = (struct s_1435a3b80_37 *)v45->f0x0_64;
    *(uint128_u *)(((char *)((void *)v47)) + 8) = *(uint128_t *)(((char *)((void *)v48)) + 48);
    v49 = *(uint128_t *)(((char *)((void *)v48)) + 16);
    v47->f0x18_64 = v49;
    v47->f0x20_32 = (uint32_t)(v49 >> 64);
    v50 = *(uint128_t *)(((char *)((void *)v48)) + 32);
    v47->f0x24_64 = v50;
    v47->f0x2c_32 = (uint32_t)(v50 >> 64);
    v51 = (struct s_1435a3b80_37 *)v45->f0x0_64;
    v52 = v46 << 2;
    v53 = *(uint32_u *)((uint32_t)v12 == 4 ? (uint64_t)&v51->f0x5c_32 : (uint64_t)v51 + v52 + 80);
    v47->f0x68_32 = v53;
    v54 = v51->f0x40_32;
    v47->f0x80_32 = v54;
    v47->f0x84_32 = v45->f0x50_32 - 1;
    if ((v51->f0x88_8 & 1) == 0) {
        v55 = (uint32_t)(v12 << 2);
        v56 = (struct s_1435a3b80_37 *)v45->f0x0_64;
        v57 = ((char *)((void *)v56)) + v55;
        v58 = *(uint32_u *)((uint32_t)v12 > 2 ? (uint64_t)&v51->f0x40_32 : v55 + ((uint64_t)v51 + 80) + 4);
        v59 = *(uint32_u *)((uint32_t)v12 > 1 ? (uint64_t)&v56->f0x40_32 : (uint64_t)v57 + 88);
        v60 = *(uint32_u *)((uint32_t)v12 != 0 ? (uint64_t)&v56->f0x40_32 : (uint64_t)v57 + 92);
        v61 = v56->f0x40_32;
        v62 = 0;
    } else {
        v63 = (struct s_1435a3b80_37 *)v45->f0x0_64;
        v61 = v54 - 2;
        if ((uint32_t)v12 > 2) {
            v58 = v61;
            v59 = v61;
            v60 = v61;
            v62 = v63->f0x40_32 - v53;
            v45 = ((struct s_1435a3b80_35 *)(*(ptr_u *)&local_138[56]));
        } else {
            v64 = ((char *)((void *)v63)) + v52;
            v58 = *(uint32_u *)(((char *)(v64)) + 84);
            if (__builtin_expect(!!((uint32_t)v12 != 2), 0)) {
                v59 = *(uint32_u *)(((char *)(v64)) + 88);
                if ((uint32_t)v12 == 0) {
                    v60 = v63->f0x5c_32;
                    v62 = v63->f0x40_32 - v53;
                    v45 = ((struct s_1435a3b80_35 *)(*(ptr_u *)&local_138[56]));
                } else {
                    v60 = v61;
                    v62 = v63->f0x40_32 - v53;
                    v45 = ((struct s_1435a3b80_35 *)(*(ptr_u *)&local_138[56]));
                }
            } else {
                v59 = v61;
                v60 = v61;
                v62 = v63->f0x40_32 - v53;
                v45 = ((struct s_1435a3b80_35 *)(*(ptr_u *)&local_138[56]));
            }
        }
    }
    v65 = v59 - v53;
    v47->f0x6c_32 = v58 - v53;
    v47->f0x70_32 = v65;
    v47->f0x74_32 = v60 - v53;
    v47->f0x78_32 = v61 - v53;
    v47->f0x7c_32 = v62;
    VCALL(a2, 49)(a2, local_68, local_78, v65);
    v66 = (struct s_1435a3b80_36 *)v45->f0x10_64;
    *(uint64_u *)(((char *)((void *)v66)) + 72) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)v66)) + 80) = 0xbf800000bf800000;
    v66->f0x30_64 = 0xbf800000bf800000;
    v66->f0x38_32 = 0xbf800000;
    if ((uint32_t)v12 <= v11) {
        v67 = v11 + 1;
        v68 = 0;
        do {
            if (v46 > 3 || *(uint64_u *)(a2->f0x8_64 + (v46 << 3) + 80) == 0) goto continue_b58;
            v69 = (uint64_t)local_138 + (v46 << 2);
            v70 = *(uint32_u *)(v69 + 208);
            v71 = ((struct s_14007cb10_16 *)(*(ptr_u *)(*(uint64_u *)&local_138[56] + 16)));
            v72 = ((char *)((void *)v71)) + 72;
            if (__builtin_expect(!!(v68 > 3), 0)) {
                __trap("bp");
            }
            switch ((uint64_t)v68) {
            case 0:
                break;
            case 1:
                v72 = ((char *)((void *)v71)) + 76;
                break;
            case 2:
                v72 = ((char *)((void *)v71)) + 80;
                break;
            case 3:
                v71->f0x54_32 = v70;
                v68 = v68 + 1;
                goto continue_b58;
            default:
                __unreachable();
            }
            *(uint32_u *)v72 = v70;
            if (v46 != 3) {
                if (v68 == 0) {
                    v73 = ((char *)((void *)v71)) + 48;
                    *(uint32_u *)v73 = *(uint32_u *)(v69 + 192);
                } else {
                    if (v68 == 2) {
                        v74 = ((char *)((void *)v71)) + 56;
                        *(uint32_u *)v74 = *(uint32_u *)(v69 + 192);
                        v68 = v68 + 1;
                        goto continue_b58;
                    }
                    v75 = ((char *)((void *)v71)) + 52;
                    *(uint32_u *)v75 = *(uint32_u *)(v69 + 192);
                }
            }
            v68 = v68 + 1;
        continue_b58:
            v46 = v46 + 1;
        } while (v67 != v46);
    }
    v76 = a2->f0x138_8;
    if (v76 == 6 || v76 == 27) {
        v77 = a2->f0x334_32;
    } else {
        v77 = 0x40a00000;
    }
    v78 = ((struct s_1435a3b80_40 *)(*(ptr_u *)&local_138[56]));
    v79 = a5;
    *(ptr_u *)&local_138[144] = ((char *)(v42)) + 140;
    v80 = (struct s_1435a3b80_41 *)v78->f0x10_64;
    v80->f0x3c_32 = v77;
    v80->f0x40_32 = 0x41a00000;
    *(uint32_u *)(v78->f0x10_64 + 68) = v79;
    VCALL(a2, 47)(a2, &local_58);
    v81 = local_58;
    v82 = (struct s_1435a3b80_41 *)v78->f0x10_64;
    *(uint128_u *)(((char *)((void *)v82)) + 88) = v81;
    v82->f0x88_32 = v78->f0x74_32;
    v83 = ((uint8_t)v78->f0xa4_32 & 4) != 0;
    if (__builtin_expect(!!(v83 || a2->f0x138_8 == 8), 0)) {
        if (v78->f0x68_64 != 0) {
            v84 = 0;
            goto L_b213;
        }
        v85 = (struct s_1435a3b80_43 *)v78->f0x0_64;
        v86 = (((v85->f0x88_8 & 1) == 0 ? (uint32_t)0 : 0x3ffffffe) + v85->f0x40_32) << 2;
        if (v83) {
            v87 = (void *)((void * (*)(FD_ANYARGS))sub_144e333d0)(v86, 0, 1, 0,   &v84);
        } else {
            v87 = (void *)((void * (*)(FD_ANYARGS))sub_144e319c0)(v86, 2, 1,   &v84);
        }
        v78->f0x68_64 = (uint64_t)v87;
        v78->f0x70_32 = v86;
        *(ptr_u *)&local_138[88] = v87;
        v88 = (void *)a2->f0x8_64;
        *(ptr_u *)&local_138[80] = v88;
        v89 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v88)) + 80)));
        if (v89 == NULL) {
            v90 = 0;
        } else {
            v91 = v89->f0x8_16;
            if (v91 == 0) {
                v90 = 0;
            } else {
                v92 = (void *)v89->f0x0_64;
                v87 = *(ptr_u *)&local_138[88];
                *(ptr_u *)&local_138[40] = v92;
                v93 = 0;
                v90 = 0;
                do {
                    v94 = ((struct s_140446940_37 *)(*(ptr_u *)(((char *)(v92)) + (v93 << 3))));
                    if (v94 == NULL) goto continue_b164;
                    v95 = v94->f0x36_16;
                    if (v95 == 0) goto continue_b164;
                    v96 = (void *)v94->f0x8_64;
                    v97 = (uint32_t)v95 << 2;
                    v98 = 0;
                    do {
                        v99 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v96)) + (v98 << 1)) + 64)));
                        if (v99 == NULL) {
                            v100 = 0;
                            v101 = (void *)8;
                        } else {
                            v100 = v99->f0x8_32 & 0x7fff;
                            v101 = ((char *)((void *)v99)) + 8;
                        }
                        *(uint32_u *)(((char *)(v87)) + v98) = v100;
                        v102 = sub_1435a4bb0(*(uint64_u *)v101);
                        v98 = v98 + 4;
                        v90 = v90 + (uint8_t)v102;
                    } while (v97 != v98);
                    v92 = *(ptr_u *)&local_138[40];
                    v87 = ((char *)(v87)) + v98;
                continue_b164:
                    v93 = v93 + 1;
                } while (v93 != v91);
            }
        }
        v103 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&local_138[80] + 88)));
        if (v103 != NULL) {
            v104 = v103->f0x8_16;
            if (v104 != 0) {
                v105 = (void *)v103->f0x0_64;
                *(uint64_u *)&local_138[40] = v104;
                v106 = 0;
                v107 = v104;
                do {
                    v108 = ((struct s_140446940_37 *)(*(ptr_u *)(((char *)(v105)) + (v106 << 3))));
                    if (v108 == NULL) goto continue_b180;
                    v109 = v108->f0x36_16;
                    if (v109 == 0) goto continue_b180;
                    v110 = (void *)v108->f0x8_64;
                    v111 = (uint32_t)v109 << 2;
                    v112 = 0;
                    do {
                        v113 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v110)) + (v112 << 1)) + 64)));
                        if (v113 == NULL) {
                            v114 = 0;
                            v115 = (void *)8;
                        } else {
                            v114 = v113->f0x8_32 & 0x7fff;
                            v115 = ((char *)((void *)v113)) + 8;
                        }
                        *(uint32_u *)(((char *)(v87)) + v112) = v114;
                        v116 = sub_1435a4bb0(*(uint64_u *)v115);
                        v112 = v112 + 4;
                        v90 = v90 + (uint8_t)v116;
                    } while (v111 != v112);
                    v107 = *(uint64_u *)&local_138[40];
                    v87 = ((char *)(v87)) + v112;
                continue_b180:
                    v106 = v106 + 1;
                } while (v106 != v107);
            }
        }
        v117 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&local_138[80] + 96)));
        if (v117 != NULL) {
            v118 = v117->f0x8_16;
            if (v118 != 0) {
                v119 = (void *)v117->f0x0_64;
                *(uint64_u *)&local_138[40] = v118;
                v120 = 0;
                v121 = v118;
                do {
                    v122 = ((struct s_140446940_37 *)(*(ptr_u *)(((char *)(v119)) + (v120 << 3))));
                    if (v122 == NULL) goto continue_b192;
                    v123 = v122->f0x36_16;
                    if (v123 == 0) goto continue_b192;
                    v124 = (void *)v122->f0x8_64;
                    v125 = (uint32_t)v123 << 2;
                    v126 = 0;
                    do {
                        v127 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v124)) + (v126 << 1)) + 64)));
                        if (v127 == NULL) {
                            v128 = 0;
                            v129 = (void *)8;
                        } else {
                            v128 = v127->f0x8_32 & 0x7fff;
                            v129 = ((char *)((void *)v127)) + 8;
                        }
                        *(uint32_u *)(((char *)(v87)) + v126) = v128;
                        v130 = sub_1435a4bb0(*(uint64_u *)v129);
                        v126 = v126 + 4;
                        v90 = v90 + (uint8_t)v130;
                    } while (v125 != v126);
                    v121 = *(uint64_u *)&local_138[40];
                    v87 = ((char *)(v87)) + v126;
                continue_b192:
                    v120 = v120 + 1;
                } while (v120 != v121);
            }
        }
        v131 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&local_138[80] + 104)));
        if (v131 != NULL) {
            v132 = v131->f0x8_16;
            if (v132 != 0) {
                v133 = (void *)v131->f0x0_64;
                *(uint64_u *)&local_138[40] = v132;
                v134 = 0;
                v135 = v132;
                do {
                    v136 = ((struct s_140446940_37 *)(*(ptr_u *)(((char *)(v133)) + (v134 << 3))));
                    if (v136 == NULL) goto continue_b204;
                    v137 = v136->f0x36_16;
                    if (v137 == 0) goto continue_b204;
                    v138 = (void *)v136->f0x8_64;
                    v139 = (uint32_t)v137 << 2;
                    v140 = 0;
                    do {
                        v141 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v138)) + (v140 << 1)) + 64)));
                        if (v141 == NULL) {
                            v142 = 0;
                            v143 = (void *)8;
                        } else {
                            v142 = v141->f0x8_32 & 0x7fff;
                            v143 = ((char *)((void *)v141)) + 8;
                        }
                        *(uint32_u *)(((char *)(v87)) + v140) = v142;
                        v144 = sub_1435a4bb0(*(uint64_u *)v143);
                        v140 = v140 + 4;
                        v90 = v90 + (uint8_t)v144;
                    } while (v139 != v140);
                    v135 = *(uint64_u *)&local_138[40];
                    v87 = ((char *)(v87)) + v140;
                continue_b204:
                    v134 = v134 + 1;
                } while (v134 != v135);
            }
        }
        v78 = ((struct s_1435a3b80_40 *)(*(ptr_u *)&local_138[56]));
        if ((v78->f0xa4_8 & 4) == 0) {
            sub_144e4b670(((void *)(*(uint64_u *)&local_138[88])), v78->f0x70_32);
        }
        v35 = *(uint32_u *)&local_138[52];
    } else {
        if (v78->f0x94_32 != 0) {
            v84 = 0;
            goto L_b213;
        }
        v145 = (struct s_1435a3b80_43 *)v78->f0x0_64;
        v146 = *(uint32_u *)v78->f0x80_64;
        *(uint32_u *)&local_138[108] = v146;
        v147 = (((v146 & 2) >> 1 << 26) | 0x3000000) & -(v146 & 1);
        v148 = ((uint64_t)(((((uint32_t)(uint8_t)~v145->f0x88_8 & 1) << 1) + v145->f0x40_32) * 3) << 2) - 24;
        *(uint32_u *)&local_138[88] = a2->f0x228_32 * v35;
        v149 = (struct s_1435a3b80_44 *)((void * (*)(FD_ANYARGS))sub_144e319c0)(v148, 4, 1,   &v84);
        v78->f0x88_64 = (uint64_t)v149;
        v78->f0x90_32 = v148;
        *(uint32_u *)&local_138[80] = v147;
        *(uint64_u *)&local_138[136] = v148;
        *(uint32_u *)&local_138[68] = 0;
        v150 = (void *)a2->f0x8_64;
        *(uint32_u *)&local_138[124] = v147 & 0x6000000;
        *(ptr_u *)&local_138[72] = v150;
        *(uint64_u *)&local_138[184] = *(uint64_u *)(((char *)(v150)) + 16);
        v151 = 0;
        v152 = 0;
        v153 = 0;
        v154 = 0;
        v90 = 0;
        do {
            v155 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&local_138[72] + (v151 << 3) + 80)));
            if (v155 == NULL) goto continue_b101;
            v156 = v155->f0x8_16;
            *(uint32_u *)&local_138[120] = v152;
            *(uint64_u *)&local_138[168] = v151;
            *(uint32_u *)&local_138[116] = v153;
            *(uint32_u *)&local_138[112] = v154;
            *(uint64_u *)&local_138[128] = v156;
            if (__builtin_expect(!!(v156 == 0), 1)) {
                *(uint32_u *)&local_138[40] = 0;
                v154 = 0;
            } else if ((*(uint8_t *)&local_138[108] & 1) != 0) {
                *(ptr_u *)&local_138[176] = v155;
                *(uint32_u *)&local_138[40] = 0;
                v157 = 0;
                v154 = 0;
                do {
                    v158 = ((struct s_1435a3b80_49 *)(*(ptr_u *)(v155->f0x0_64 + (v157 << 3))));
                    if (v158 == NULL) goto continue_b99;
                    v159 = v158->f0x36_16;
                    if (v158->f0x14_16 != 0 || (v158->f0x35_8 & 1) != 0) {
                        if (v159 == 0) goto continue_b99;
                        v160 = 0;
                        do {
                            v161 = ((struct s_1435a3b80_56 *)(*(ptr_u *)(v158->f0x8_64 + (v160 << 3))));
                            v149->f0x0_32 = 0;
                            v162 = (struct s_1435a3b80_57 *)v161->f0x40_64;
                            if (v162 == NULL) {
                                v149->f0x4_32 = 0;
                            } else {
                                v149->f0x4_32 = v162->f0x8_32 & 0x7fff;
                                v90 = v90 + (uint8_t)sub_1435a4bb0(v162->f0x8_64);
                            }
                            v149 = ((struct s_14005d3e0_1 *)(((char *)((void *)v149)) + 12));
                            v160 = v160 + 1;
                        } while (v159 != v160);
                    } else {
                        if (v159 == 0) goto continue_b99;
                        v163 = 0;
                        do {
                            v164 = ((struct s_1435a3b80_51 *)(*(ptr_u *)(*(uint64_u *)(v158->f0x8_64 + (v163 << 3)) + 64)));
                            if ((uint8_t)sub_144d9db40(v164) == 0) {
                                v149->f0x0_64 = 0;
                            } else {
                                v165 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_138[184] + 16) + ((uint64_t)*(uint16_u *)(v158->f0x20_64 + (v163 << 1)) << 3)) + 57);
                                v166 = v164->f0x8_32 & 0x7fff;
                                v167 = (v166 + 63) >> 6;
                                v149->f0x0_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v164->f0x0_64 + 40) + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
                                v168 = *(uint32_u *)&local_138[88];
                                v149->f0x4_32 = ((v165 & 0x7f) == 3 ? *(uint32_u *)&local_138[124] : *(uint32_u *)&local_138[80]) | v167;
                                v169 = v167 * v168;
                                v149->f0x8_32 = v166;
                                v170 = v164->f0x8_64;
                                *(uint32_u *)&local_138[40] = *(uint32_u *)&local_138[40] + v169;
                                v154 = v154 + ((uint32_t)v170 & 0x7fff) * v168;
                                v90 = v90 + (uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1435a4bb0)(v170, (uint8_t)v169);
                            }
                            v149 = ((struct s_14005d3e0_1 *)(((char *)((void *)v149)) + 12));
                            v163 = v163 + 1;
                        } while (v159 != v163);
                    }
                continue_b99:
                    v157 = v157 + 1;
                    v155 = ((struct s_140040120_33 *)(*(ptr_u *)&local_138[176]));
                } while (v157 != *(uint64_u *)&local_138[128]);
            } else {
                *(uint32_u *)&local_138[40] = 0;
                v171 = 0;
                do {
                    v172 = ((struct s_140446940_37 *)(*(ptr_u *)(v155->f0x0_64 + (v171 << 3))));
                    if (v172 == NULL) goto continue_b78;
                    v173 = v172->f0x36_16;
                    if (v173 == 0) goto continue_b78;
                    v174 = 0;
                    do {
                        v175 = ((struct s_1435a3b80_47 *)(*(ptr_u *)(v172->f0x8_64 + (v174 << 3))));
                        v149->f0x0_32 = 0;
                        v176 = (struct s_1435a3b80_48 *)v175->f0x40_64;
                        if (v176 == NULL) {
                            v149->f0x4_32 = 0;
                        } else {
                            v149->f0x4_32 = v176->f0x8_32 & 0x7fff;
                            v90 = v90 + (uint8_t)sub_1435a4bb0(v176->f0x8_64);
                        }
                        v149 = ((struct s_14005d3e0_1 *)(((char *)((void *)v149)) + 12));
                        v174 = v174 + 1;
                    } while (v173 != v174);
                continue_b78:
                    v171 = v171 + 1;
                } while (v171 != *(uint64_u *)&local_138[128]);
                v154 = 0;
            }
            v177 = *(uint32_u *)&local_138[120];
            v178 = *(uint32_u *)&local_138[40];
            v179 = *(uint32_u *)&local_138[68];
            v78 = ((struct s_1435a3b80_40 *)(*(ptr_u *)&local_138[56]));
            v35 = *(uint32_u *)&local_138[52];
            v180 = *(uint32_u *)&local_138[112] + v154;
            v181 = *(uint32_u *)&local_138[116] + v178;
            v151 = *(uint64_u *)&local_138[168];
            *(uint32_u *)&local_138[68] = v179 <= v181 ? v181 : v179;
            v152 = v177 <= v180 ? v180 : v177;
            v153 = v178;
        continue_b101:
            v151 = v151 + 1;
        } while (v151 != 4);
        v182 = *(uint32_u *)&local_138[68];
        if (v182 <= *(uint32_u *)(g_14646d510 + ((uint64_t)*(uint32_u *)(v78->f0x80_64 + 4) << 2))) {
            v183 = v182;
        } else {
            v184 = (struct s_1435a3b80_44 *)v78->f0x88_64;
            v185 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&local_138[72] + 80)));
            if (v185 != NULL) {
                v186 = v185->f0x8_16;
                if (v186 != 0) {
                    v187 = 0;
                    do {
                        v188 = ((struct s_140446940_37 *)(*(ptr_u *)(v185->f0x0_64 + (v187 << 3))));
                        if (v188 == NULL) goto continue_b113;
                        v189 = v188->f0x36_16;
                        if (v189 == 0) goto continue_b113;
                        v190 = 0;
                        do {
                            v191 = ((struct s_1435a3b80_61 *)(*(ptr_u *)(v188->f0x8_64 + (v190 << 3))));
                            v184->f0x0_32 = 0;
                            v192 = (struct s_1435a3b80_62 *)v191->f0x40_64;
                            if (v192 == NULL) {
                                v193 = 0;
                            } else {
                                v193 = v192->f0x8_32 & 0x7fff;
                            }
                            v184->f0x4_32 = v193;
                            v184 = ((struct s_14005d3e0_1 *)(((char *)((void *)v184)) + 12));
                            v190 = v190 + 1;
                        } while (v189 != v190);
                    continue_b113:
                        v187 = v187 + 1;
                    } while (v187 != v186);
                }
            }
            v194 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&local_138[72] + 88)));
            if (v194 != NULL) {
                v195 = v194->f0x8_16;
                if (v195 != 0) {
                    v196 = 0;
                    do {
                        v197 = ((struct s_140446940_37 *)(*(ptr_u *)(v194->f0x0_64 + (v196 << 3))));
                        if (v197 == NULL) goto continue_b124;
                        v198 = v197->f0x36_16;
                        if (v198 == 0) goto continue_b124;
                        v199 = 0;
                        do {
                            v200 = ((struct s_1435a3b80_66 *)(*(ptr_u *)(v197->f0x8_64 + (v199 << 3))));
                            v184->f0x0_32 = 0;
                            v201 = (struct s_1435a3b80_67 *)v200->f0x40_64;
                            if (v201 == NULL) {
                                v202 = 0;
                            } else {
                                v202 = v201->f0x8_32 & 0x7fff;
                            }
                            v184->f0x4_32 = v202;
                            v184 = ((struct s_14005d3e0_1 *)(((char *)((void *)v184)) + 12));
                            v199 = v199 + 1;
                        } while (v198 != v199);
                    continue_b124:
                        v196 = v196 + 1;
                    } while (v196 != v195);
                }
            }
            v203 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&local_138[72] + 96)));
            if (v203 != NULL) {
                v204 = v203->f0x8_16;
                if (v204 != 0) {
                    v205 = 0;
                    do {
                        v206 = ((struct s_140446940_37 *)(*(ptr_u *)(v203->f0x0_64 + (v205 << 3))));
                        if (v206 == NULL) goto continue_b135;
                        v207 = v206->f0x36_16;
                        if (v207 == 0) goto continue_b135;
                        v208 = 0;
                        do {
                            v209 = ((struct s_1435a3b80_71 *)(*(ptr_u *)(v206->f0x8_64 + (v208 << 3))));
                            v184->f0x0_32 = 0;
                            v210 = (struct s_1435a3b80_72 *)v209->f0x40_64;
                            if (v210 == NULL) {
                                v211 = 0;
                            } else {
                                v211 = v210->f0x8_32 & 0x7fff;
                            }
                            v184->f0x4_32 = v211;
                            v184 = ((struct s_14005d3e0_1 *)(((char *)((void *)v184)) + 12));
                            v208 = v208 + 1;
                        } while (v207 != v208);
                    continue_b135:
                        v205 = v205 + 1;
                    } while (v205 != v204);
                }
            }
            v212 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&local_138[72] + 104)));
            if (v212 == NULL) {
                v183 = 0;
            } else {
                v213 = v212->f0x8_16;
                if (v213 == 0) {
                    v183 = 0;
                } else {
                    v214 = 0;
                    do {
                        v215 = ((struct s_140446940_37 *)(*(ptr_u *)(v212->f0x0_64 + (v214 << 3))));
                        if (v215 == NULL) goto continue_b146;
                        v216 = v215->f0x36_16;
                        if (v216 == 0) goto continue_b146;
                        v217 = 0;
                        do {
                            v218 = ((struct s_1435a3b80_76 *)(*(ptr_u *)(v215->f0x8_64 + (v217 << 3))));
                            v184->f0x0_32 = 0;
                            v219 = (struct s_1435a3b80_77 *)v218->f0x40_64;
                            if (v219 == NULL) {
                                v220 = 0;
                            } else {
                                v220 = v219->f0x8_32 & 0x7fff;
                            }
                            v184->f0x4_32 = v220;
                            v184 = ((struct s_14005d3e0_1 *)(((char *)((void *)v184)) + 12));
                            v217 = v217 + 1;
                        } while (v216 != v217);
                    continue_b146:
                        v214 = v214 + 1;
                    } while (v214 != v213);
                    v183 = 0;
                }
            }
        }
        v221 = ((struct s_14000c2f0_35 *)(*(ptr_u *)&local_138[96]));
        v78->f0x94_32 = v183;
        v222 = atomic_add32((uint64_t)&v221->f0x20_32, 1);
        v223 = atomic_add32((uint64_t)&v221->f0x24_32, v152);
        sub_144e4b670(((void *)(v78->f0x88_64)), *(uint64_u *)&local_138[136]);
    }
    if (v90 != 0) {
        v224 = v78->f0xa4_32;
        v225 = v224 & 4;
        v78->f0xa4_32 = v224 | 8;
        if (v225 == 0) {
            v226 = v90 * v35;
            v227 = *(uint64_u *)&local_138[96] + v225 + 40;
            v228 = atomic_add32(v227, v226);
        } else {
            v229 = v78->f0x50_32;
            v230 = *(uint64_u *)&local_138[96] + v225 + 40;
            v231 = atomic_add32(v230, v229);
        }
    }
L_b213:
    v232 = *(ptr_u *)&local_138[144];
    v233 = *(uint64_u *)&local_138[152];
    sub_144e4b670(((void *)(v233)), ((uint64_t)(((char *)(v232)) - v233)));
    v234 = ((uint64_t)(sub_144da2350(sub_144da8e10(v232))));
    v235 = concat256_128(v84, v81);
    v236 = (uint32_t)v234 % 92;
    v237 = ((struct s_140546bf0_0 *)(((char *)(v232)) + (v236 == 0 ? v236 : 92 - v236)));
    v78->f0x60_64 = (uint64_t)v237;
    *(v256_u *)v237 = v_eq32x8(v235, v235);
    *(uint64_u *)&v237->f0x24_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)v237)) + 44) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)v237)) + 52) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)v237)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)v237)) + 72) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)v237)) + 80) = 0xffffffff00000000;
    *(uint32_u *)(((char *)((void *)v237)) + 88) = 0xffffffff;
    v238 = ((uint64_t)(sub_144da2350(sub_144da8e10(((void *)(v78->f0x10_64))))));
    v239 = (struct s_1435a3b80_99 *)v78->f0x60_64;
    v239->f0x8_32 = v238;
    v240 = v78->f0x28_64;
    if (v240 == 0) {
        v241 = 0xffffffff;
    } else {
        v241 = ((uint64_t)(sub_144da2350(sub_144da8e10(((void *)(v240))))));
    }
    v239->f0xc_32 = v241;
    v242 = v78->f0x30_64;
    if (v242 == 0) {
        v243 = 0xffffffff;
    } else {
        v243 = (uint32_t)sub_144da2350(sub_144da8e10(((void *)(v242))));
    }
    v239->f0x10_32 = v243;
    v244 = v78->f0x38_64;
    if (v244 == 0) {
        v245 = 0xffffffff;
    } else {
        v245 = ((uint64_t)(sub_144da2350(sub_144da8e10(((void *)(v244))))));
    }
    v239->f0x14_32 = v245;
    v246 = v78->f0x40_64;
    if (v246 == 0) {
        v247 = 0xffffffff;
    } else {
        v247 = (uint32_t)sub_144da2350(sub_144da8e10(((void *)(v246))));
    }
    v239->f0x18_32 = v247;
    v248 = v78->f0x48_64;
    if (v248 == 0) {
        v249 = 0xffffffff;
    } else {
        v249 = ((uint64_t)(sub_144da2350(sub_144da8e10(((void *)(v248))))));
    }
    v239->f0x1c_32 = v249;
    v239->f0x20_32 = *(uint64_u *)&local_138[160];
    v250 = v78->f0x58_64;
    if (v250 == 0) {
        v251 = 0xffffffff;
    } else {
        v251 = (uint32_t)sub_144da2350(sub_144da8e10(((void *)(v250))));
    }
    v239->f0x24_32 = v251;
    return;
}

uint64_t sub_1435a4bb0(uint64_t a1)
{
    uint64_t v1, v2, v3;

    if (((uint32_t)a1 & 0x7fff) != 1) {
        return 0;
    }
    v1 = (a1 >> 40) & 0x7fffff;
    v2 = (a1 >> 16) & 0x7fffff;
    v3 = v2 > v1 ? v2 : v1;
    return (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 < 65);
}

int32_t sub_1435a4bf0(struct s_1435a4bf0_0 *a1, float a2, struct s_1400b0760_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4, v9, v10, v11;
    uint8_t v3;
    uint64_t v5, v6, v8;
    struct s_1435a4bf0_32 *v7;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = a6;
    v2 = a1->f0x8_32;
    v3 = 1;
    if (__builtin_expect(!!(v2 - 21 >= 8), 1)) {
        v4 = v2 - 48;
        if (v4 > 37) {
            v3 = 0;
        } else if (!(((uint64_t)0x3000000001 >> ((uint64_t)v4 & 0x3f)) & 1)) {
            v3 = 0;
        }
    }
    local_70 = 0;
    v5 = VCALL(a1, 5)(a1);
    v6 = VCALL(a1, 4)(a1);
    v7 = ((struct s_140051bc0_32 *)(*(ptr_u *)&g_149c3b740));
    local_6c = 0xffffffff;
    v8 = sub_1450e52e0(((void *)(v7->f0x520_64)), v2);
    v9 = a4 >> ((uint8_t)v8 & 0x1f);
    sub_1400b0760(&local_70, &local_6c, a3, a4, (uint32_t)v8, a5, a2, (uint32_t)v5, (uint8_t)v6, v1);
    v10 = local_6c;
    if (((uint8_t)~v9 & 7) != 0) {
        if (v10 > 127) {
            return local_70;
        }
    } else if ((v3 & (v10 < 128)) == 0) {
        return local_70;
    }
    v11 = local_70 + 1;
    if (__builtin_expect(!!(v11 > 3 || *(uint64_u *)(((char *)((void *)a3)) + ((uint64_t)v11 << 3) + 80) == 0), 1)) {
        return local_70;
    }
    local_70 = v11;
    return local_70;
}

void sub_1435a4d30(struct s_145579c70_0 *a1, uint64_t a2)
{
    sub_145579c70(a1, ((struct s_14002eb40_36 *)(*(uint64_u *)sub_142620060(a2)))); return;
}

void class_14646d6d0::vf6(struct s_140242ce0_33 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r11;
    uint64_t r10;
    int32_t v1;
    uint32_t v2, v5, v15, v18, v19, v28, v30, v33, v34, v38, v51;
    uint8_t v3, v11, v13, v16, v17, v20, v23, v31, v32, v49, v50, v53;
    uint64_t v4, v7, v12, v25, v29, v36, v42, v44, v47, v52, v54, v55, v58;
    bool v6, v8, v9, v10, v24, v26;
    struct s_1435a4d50_36 *v14;
    int8_t v21, v22, v60;
    struct s_1435a4d50_37 *v27;
    struct s_1435a4d50_40 *v35;
    void *v37, *v39, *v40;
    uint16_t v41, v45;
    struct s_140004430_0 *v43, *v46;
    struct s_1435a4d50_45 *v48;
    struct s_1435a4d50_46 *v56;
    uint128_t v57;
    struct s_1435a4d50_48 *v59;
    uint8_t local_67;
    uint8_t local_66;
    uint8_t local_65;
    uint32_t local_64;
    uint8_t local_60[8];
    uint8_t local_58[24];

    if ((this->f0x33d_8 & 2) != 0) {
        return;
    }
    if (this->f0x228_32 == 0) {
        return;
    }
    v1 = a2->f0x0_32;
    v2 = (r11 & 0xffffffffffffff00) | 1;
    if ((uint32_t)(v1 - 18) >= 2 && v1 != 86) {
        v2 = 0;
    }
    *(ptr_u *)&local_58[16] = a2;
    v3 = this->f0x2d0_8;
    v4 = (r14 & 0xffffffffffffff00) | v3;
    v5 = a2->f0x10_32;
    v6 = v1 != 41;
    v7 = (r15 & 0xffffffffffffff00) | (uint8_t)v6;
    v8 = v1 != 89;
    v9 = v1 == 21;
    v10 = v1 == 84;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v11 = v8;
    } else {
        *(uint8_t *)local_60 = v8;
        sub_1455db994();
        a4 = __clobbered_r9;
        v11 = *(uint8_t *)local_60;
        v7 = (uint32_t)v7;
        v2 = v2;
        r10 = __clobbered_r10;
    }
    v12 = (a4 & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            *(uint8_t *)local_60 = v11;
            sub_1455db994();
            v12 = __clobbered_r9;
            v2 = v2;
            r10 = __clobbered_r10;
            v7 = (uint32_t)v7;
            v11 = *(uint8_t *)local_60;
        }
        v12 = (v12 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) == 5);
    }
    v13 = v9 | v10;
    v14 = ((struct s_14011e390_2 *)(*(ptr_u *)&local_58[16]));
    v15 = (((uint32_t)this->f0x14_16 & 0x7fff) >> (v14->f0x1c_8 & 0x1f)) & 7;
    v17 = (v15 == 7) & (uint8_t)v2;
    v16 = (v15 != 7) & (uint8_t)v2;
    if ((v3 & 8) != 0) {
        if (__builtin_expect(!!(v16 != 0), 0)) {
            v18 = 0;
            v19 = 0;
            goto L_b23;
        }
        if (__builtin_expect(!!(v1 > 83), 0)) {
            if (v10) {
                v19 = 0;
                v18 = 0;
                goto L_b23;
            }
            if (v1 == 89) goto L_b19;
            v4 = 0;
            r10 = 0;
            goto L_b30;
        }
        if (v9) {
            v19 = 0;
            v18 = 0;
            goto L_b23;
        }
        v4 = 0;
        r10 = 0;
    } else {
        if (((v17 ^ 1) | ((this->f0x33c_8 & 0x40) == 0) | v13) != 0) goto L_b19;
        if (!v8) goto L_b19;
    }
    if (__builtin_expect(!!(v6), 0)) {
    L_b30:
        if (v5 == 3) {
            v19 = (r10 & 0xffffffffffffff00) | 1;
            v18 = (v4 & 0xffffffffffffff00) | 1;
            goto L_b23;
        }
        return;
    }
L_b19:
    if (__builtin_expect(!!((v13 | (((this->f0x2d0_8 & 4) == 0) | (v5 != 3)) | v16) == 0), 0)) {
        v20 = (uint8_t)v7 & v11;
        v7 = (v7 & 0xffffffffffffff00) | v20;
        v18 = ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | (((uint8_t)v12 ^ 1) & v20);
        v19 = 0;
    } else {
        v18 = 0;
        v19 = 0;
    }
L_b23:
    v21 = this->f0x33c_8;
    if ((v17 & ((v21 & 0x40) == 0)) != 0) {
        return;
    }
    if ((v16 & (v5 == 0) & (v21 > -1)) != 0) {
        return;
    }
    v22 = this->f0x125_8;
    v23 = this->f0x138_8;
    local_64 = v19;
    local_67 = v12;
    v24 = v22 > -1;
    v25 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)v24;
    v26 = v23 != 8;
    sub_1455943c0();
    if (__builtin_expect(!!((v24 & v26) == 0), 1)) {
        v27 = (struct s_1435a4d50_37 *)sub_144e929d0(this->f0x100_32);
        if (v27 == NULL) {
            v25 = 0;
        } else {
            v25 = v27->f0x60_64;
        }
        if (!v24) {
            v28 = v14->f0x0_32;
            v29 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (v28 - 21 >= 8) {
                v30 = v28 - 48;
                if (__builtin_expect(!!(v30 > 37), 1)) {
                    v29 = 0;
                } else if (!(((uint64_t)0x3000000001 >> ((uint64_t)v30 & 0x3f)) & 1)) {
                    v29 = 0;
                }
            }
            sub_144ecbc80(v29, 1, v14);
            sub_14261ddc0(v25);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_14261f0f0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), v25);
        }
        if (!v26) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1435a4d30(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), v25);
        }
    }
    v31 = this->f0x124_8;
    local_65 = v22;
    sub_144efbe60((v31 & 8) >> 3);
    sub_14550dc10(this->f0xc0_32);
    if ((int16_t)this->f0x14_16 <= -1) {
        sub_14557ec50(1);
    }
    v32 = this->f0x33c_8;
    v33 = (v7 & 0xffffffffffffff00) | v32;
    if ((v32 & 3) == 0) {
        *(uint64_u *)local_60 = 0;
    } else {
        if ((uint8_t)v2 == 0) {
            if (this->f0x2e0_64 != 0) {
                v34 = (v25 & 0xffffffffffffff00) | 1;
                v35 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                if (v35->f0x8_8 != 0) {
                    v36 = ((uint64_t)v35 & 0xffffffffffffff00) | 1;
                    v37 = ((char *)((void *)this)) + 736;
                    goto L_b54;
                }
                v37 = ((char *)((void *)this)) + 736;
                sub_1455db994();
                v36 = v34;
                v33 = (v7 & 0xffffffffffffff00) | this->f0x33c_8;
                goto L_b54;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v36 = 0;
            v37 = NULL;
        } else {
            v38 = 0;
            v37 = NULL;
            sub_1455db994();
            v36 = v38;
            v33 = (v7 & 0xffffffffffffff00) | this->f0x33c_8;
        }
    L_b54:
        v39 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)local_60 = v36;
        *(ptr_u *)(*(uint64_u *)v39 + 2576) = v37;
    }
    if (((uint8_t)v33 & 6) != 0) {
        v40 = ((char *)((void *)this)) + 752;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2568) = v40;
    }
    if ((this->f0x33d_8 & 4) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v41 = *(uint16_u *)&g_14908f720;
        v33 = v33;
        v18 = v18;
        v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        if (v41 != 0) {
            v43 = ((struct s_140004430_0 *)(*(ptr_u *)v42));
            v44 = (uint32_t)v41 >> 2;
            sub_144d9dcc0(v43, v41, ((void *)(this->f0x310_64)), (uint64_t)this->f0x228_32 << 2, 4, 0);
            sub_144d9dcb0(v43, v41, 0);
            *(uint16_u *)(((char *)((void *)v43)) + (v44 << 1) + 0x6200) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v45 = *(uint16_u *)&g_14908f722;
        if (v45 == 0) {
        } else {
            v46 = ((struct s_140004430_0 *)(*(ptr_u *)v42));
            v47 = (uint32_t)v45 >> 2;
            sub_144d9dcc0(v46, v45, ((void *)(this->f0x318_64)), (uint64_t)this->f0x228_32 << 2, 4, 0);
            sub_144d9dcb0(v46, v45, 0);
            *(uint16_u *)(((char *)((void *)v46)) + (v47 << 1) + 0x6200) = 0;
        }
    }
    if ((this->f0x124_8 & 0x20) != 0) {
        sub_144e3dcc0(this->f0xe4_32);
    }
    v48 = (struct s_1435a4d50_45 *)this->f0x300_64;
    v49 = local_64;
    if (v48 == NULL) {
        v50 = 0;
    } else if (v48->f0x8_64 == 0 || v48->f0x2a_16 == 0) {
        v50 = 0;
    } else {
        v50 = (uint8_t)sub_1408de3e0(v14->f0x0_32);
    }
    if (v49 == 0 && v14->f0x29_8 == 1) {
        local_64 = v18;
        local_66 = v33;
        *(ptr_u *)local_58 = (void *)&g_1464711d0;
        *(uint32_u *)&local_58[8] = 0;
        v51 = v14->f0x0_32;
        v52 = sub_1454133f0(v51);
        if (local_67 == 0) {
            v53 = 0;
        } else {
            *(uint32_u *)&local_58[8] = 1;
            v53 = 2 - (uint8_t)v52;
        }
        v54 = sub_144dacee0(this->f0x124_8, this->f0x125_8, v51, v14->f0x10_32);
        sub_144e54970(((struct class_14646e7e0 *)(this)), v14->f0x4_32, v53, ((struct s_140014c20_0 *)(local_58)), ((uint64_t)(sub_140040120)), ((uint64_t)(v14)), (this->f0x33d_8 & 4) >> 2);
        if (((uint8_t)v52 & (local_67 ^ 1) & v50) == 1) {
            sub_144e54970(((struct class_14646e7e0 *)(this)), v14->f0x4_32, v53 | 1, ((struct s_140014c20_0 *)(local_58)), ((uint64_t)(sub_140040120)), ((uint64_t)(v14)), (this->f0x33d_8 & 4) >> 2);
        }
        sub_144ed7e80((uint32_t)v54);
        v18 = local_64;
        v33 = ((uint64_t)(uint32_t)v52 & 0xffffffffffffff00) | local_66;
    }
    if ((uint8_t)v18 != 0 && (this->f0x123_8 & 0x10) != 0 && v14->f0x2a_8 == 1) {
        v55 = sub_144e552e0();
        v56 = (struct s_1435a4d50_46 *)sub_144e55330(this, (uint32_t)v55, 0);
        if (v56 != NULL) {
            if ((*(uint8_t *)(v56->f0x0_64 + 136) & 2) != 0) {
                if ((v56->f0xa0_32 & 0x400000) != 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_144e55390)(this->f0x120_8, 0,   &v57);
                    sub_144e55d80(insert128(v57, as_u32((float)(int32_t)(uint32_t)this->f0x121_8 * 0.003921569f), 0, 32));
                    sub_1451d0ac0(this->f0x100_32, v14->f0x0_32, v14->f0x10_32, this->f0x308_64, this->f0x228_32, this->f0x33d_8 & 1, 0, ((uint64_t)(v56)), v14->f0x4_32);
                    sub_144e55d80(1.0f);
                }
            }
        }
        if (v50 != 0) {
            v58 = sub_144e552e0();
            v59 = (struct s_1435a4d50_48 *)sub_144e55330(this, (uint32_t)v58, 1);
            if (v59 != NULL) {
                if ((*(uint8_t *)(v59->f0x0_64 + 136) & 2) != 0) {
                    if ((v59->f0xa0_32 & 0x400000) != 0) {
                        *(uint64_u *)&local_58[8] = 0;
                        *(uint32_u *)local_58 = (uint32_t)this->f0x125_8 >> 7;
                        sub_140ac7a60(this, v14, ((struct s_140ac7a60_2 *)(local_58)));
                        sub_144e55390(this->f0x120_8, 0);
                        sub_144e55d80(insert128(__clobbered_xmm1, as_u32((float)(int32_t)(uint32_t)this->f0x121_8 * 0.003921569f), 0, 32));
                        sub_1451d0ac0(this->f0x100_32, v14->f0x0_32, v14->f0x10_32, this->f0x308_64, this->f0x228_32, this->f0x33d_8 & 1, 1, ((uint64_t)(v59)), v14->f0x4_32);
                        sub_144e55d80(1.0f);
                        sub_144e581c0();
                    }
                }
            }
        }
    }
    if (*(uint8_t *)local_60 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2576) = 0;
    }
    v60 = local_65;
    if (((uint8_t)v33 & 6) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2568) = 0;
    }
    if (v60 <= -1) {
        sub_144ea64c0();
    }
    if ((int16_t)this->f0x14_16 <= -1) {
        sub_14557ec50(0);
    }
    sub_14557d730(this->f0x118_16);
    return;
}

uint64_t class_14646d6d0::vf30()
{
    return this->f0x300_64;
}

void class_14646f9d0::vf6(struct s_1435a5810_1 *a2)
{
    if (this->f0x164_32 == 0) {
        return;
    }
    this->vt->vf15(this, a2);
    sub_1435a5810(this, a2);
    this->vt->vf16(this, a2); return;
}

void class_14646f9d0::vf42(struct class_1462e68f0 *a2, uint8_t a3)
{
    struct s_1435a56c0_32 *v1;
    struct s_1401de5e0_0 *v2;
    void *v3, *v5, *v8, *v11, *v12;
    uint64_t v4, v9, v10, v14, v17;
    struct s_1435a56c0_33 *v6;
    uint16_t v7;
    struct s_1435a56c0_34 *v13;
    uint8_t v15;
    uint32_t v16, v18, v19, v21;
    bool v20;

    if ((this->f0x123_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_1435a56c0_32 *)this->f0x8_64;
    v2 = (struct s_1401de5e0_0 *)sub_140953850(a2);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a2->f0x20_64;
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144e8f430(((char *)(v3)) + 16, *(uint32_u *)&g_14999e8fc);
    if (((v1 == NULL) | (v4 == 0)) != 0) {
        return;
    }
    if (((uint8_t)sub_1401de5e0(v2, 0) & a3) != 1) {
        return;
    }
    v5 = (void *)(v4 + 26);
    if (__builtin_expect(!!(*(uint8_t *)v5 != 0), 0)) {
        this->f0x123_8 = this->f0x123_8 | 2;
        return;
    }
    v6 = (struct s_1435a56c0_33 *)v1->f0x10_64;
    v7 = v6->f0x18_16;
    if (v7 == 0) {
        this->f0x123_8 = this->f0x123_8 | 2;
        return;
    }
    v8 = (void *)v6->f0x10_64;
    v9 = 0;
    v10 = __clobbered_r10;
    do {
        v11 = *(ptr_u *)(((char *)(v8)) + (v9 << 3));
        v12 = *(ptr_u *)v11;
        v13 = ((struct s_1400ea7f0_35 *)(*(ptr_u *)v12));
        if (v13->f0x4_8 == 0) goto continue_b15;
        v14 = 0;
        v10 = (v10 & 0xffffffffffffff00) | 255;
        v15 = 255;
        v16 = 0;
        do {
            v17 = v13->f0x50_64 + v14;
            if (__builtin_expect(!!(*(uint8_t *)(v17 + 12) == 0), 0)) {
                v18 = *(uint32_u *)v17;
                *(uint8_t *)(v4 + 24) = v9;
                v19 = (uint8_t)v10;
                v20 = v18 == 0xe5b043d3;
                v13 = ((struct s_1400ea7f0_35 *)(*(ptr_u *)*(uint64_u *)v11));
                v10 = v20 ? v19 : (v18 == 0xad65aba5 ? v16 : v19);
                v15 = v20 ? v16 : (uint32_t)v15;
            }
            v21 = v16 + 1;
            v14 = v14 + 16;
            v16 = v21;
        } while (v16 < v13->f0x4_8);
        if (v15 == 255) {
            if ((uint8_t)v10 == 255) goto continue_b15;
            v15 = v10;
        }
        *(uint8_t *)(v4 + 25) = v15;
        *(uint8_t *)v5 = 1;
        this->f0x123_8 = this->f0x123_8 | 2;
        return;
    continue_b15:
        v9 = v9 + 1;
        *(uint8_t *)v5 = 0;
    } while (v9 != v7);
    this->f0x123_8 = this->f0x123_8 | 2;
    return;
}

void sub_1435a5810(struct class_14646f9d0 *a1, struct s_1435a5810_1 *a2)
{
    uint32_t v1, v4, v5, v6, v15, v17, v19, v21, v23, v24, v26, v33, v36, v40, v41, v42;
    uint64_t v2, v25, v29, v30, v31, v32, v39;
    uint8_t v3, v7, v8, v9, v10, v13, v14, v18, v22, v27, v28, v34, v35, v37, v38, v43;
    int16_t v11;
    bool v12, v16, v20, v44;
    int64_t v45, v46, v47;
    uint8_t local_5f;
    uint8_t local_5e;
    uint8_t local_5d;
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[16];
    uint32_t local_44;

    v1 = a2->f0x0_32;
    v2 = sub_1435a2600(v1, a1->f0x121_8);
    v3 = 1;
    if (v1 != 35 && v1 != 83) {
        v3 = v1 - 65 < 18;
    }
    v4 = a2->f0x9_8;
    v5 = a2->f0xc_32;
    *(uint32_u *)&local_54[12] = v2;
    v6 = ctz32(v4 & 0x1f);
    if (a2->f0x10_32 != 1) {
        v7 = (a1->f0x127_8 & 0x40) >> 6;
        v8 = 0;
        local_5d = v7;
    } else {
        v8 = a2->f0x2c_8;
        if ((a1->f0x127_8 & 0x40) != 0) {
            local_5d = 1;
        } else {
            v9 = a2->f0x2d_8;
            local_5d = v9;
        }
    }
    v10 = a1->f0x12b_8;
    v11 = a2->f0xa_16;
    *(ptr_u *)&local_54[4] = a2;
    v12 = ((uint8_t)v5 & 0xc) == 0;
    if (__builtin_expect(!!((uint8_t)sub_1400400b0(((struct class_14646e7e0 *)(a1)), v10 & 0xf, v6, 0, 0) != 0), 0)) {
        return;
    }
    local_58 = v6;
    local_5e = v3;
    v13 = v3 ^ 1;
    v14 = v11 < 0;
    local_5f = v12 & v13;
    local_5c = v11;
    v15 = *(uint32_u *)&local_54[12];
    sub_144e57340(1, v15, 0, 0, v15, 0, v1 == 60, ((v11 > -1) | v8) & 1);
    sub_144e55390(a1->f0x120_8, 0);
    sub_144e565a0((a1->f0x123_8 & 4) >> 2, 8191);
    sub_144e55600(sub_144e552d0((uint8_t)a1->f0xc4_32));
    sub_1455943c0();
    if ((((((uint8_t)v5 & 3) == 0) | v14 | v8) & 1) == 0) {
        v16 = ((uint8_t)v5 & 0x60) == 0;
        if (v16) {
            v17 = local_5c;
            v18 = local_5e;
            v19 = ((uint64_t)v6 & 0xffffffffffffff00) | v18;
            v20 = (uint16_t)v17 > 4;
            if ((v18 & v20) == 0) {
                if (v20) {
                    v21 = v17;
                    goto L_b24;
                }
                v21 = v17;
                goto L_b25;
            }
            v21 = v17;
        } else {
            v22 = local_5e;
            v19 = ((uint64_t)v6 & 0xffffffffffffff00) | v22;
            v21 = local_5c;
            if (v22 == 0) goto L_b24;
        }
        if (sub_144e58060(v21, 0) != 0) {
        L_b24:
            sub_1450952b0(local_5f, __noarg, (uint8_t)v19, 0, v21, 0);
            sub_1451ad400(a1, *(uint32_u *)(*(uint64_u *)&local_54[4] + 24), local_58);
        }
    L_b25:
        v23 = 255 - v21;
        v24 = local_58 + 1;
        v25 = sub_1400400b0(((struct class_14646e7e0 *)(a1)), a1->f0x12b_8 & 0xf, v24, 0, 0);
        if (v16) {
            v26 = ((uint64_t)v5 & 0xffffffffffffff00) | local_5f;
            v27 = v23 < 5;
            if ((v13 | v27) != 0) {
                v28 = v27;
            } else {
                v29 = sub_144e58060(local_5c, 1);
                v28 = v29 == 0;
            }
        } else {
            v26 = ((uint64_t)v5 & 0xffffffffffffff00) | local_5f;
            if ((uint8_t)v19 != 0) {
                v30 = sub_144e58060(local_5c, 1);
                v28 = v30 == 0;
            } else {
                v28 = 0;
            }
        }
        if (((uint8_t)v25 | v28) == 0) {
            sub_1450952b0((uint8_t)v26, __noarg, (uint8_t)v19, 1, local_5c, 0);
            sub_1451ad400(a1, *(uint32_u *)(*(uint64_u *)&local_54[4] + 24), v24);
        }
        v31 = v26;
        v32 = v19;
    } else {
        if (v8 == 0) {
            v33 = local_58;
            v34 = local_5d;
            v35 = local_5e;
            v36 = ((uint64_t)v5 & 0xffffffffffffff00) | v35;
            if (((uint8_t)v5 & 0x60) == 0) {
                if (__builtin_expect(!!((v35 & (v15 > 4)) == 0), 0)) {
                    if (v15 >= 5) goto L_b45;
                    sub_144e55390(0, 0);
                    sub_144e55d80(1.0f); return;
                }
            } else if (v35 == 0) goto L_b45;
            if (sub_144e58060(v15, v34) == 0) {
                sub_144e55390(0, 0);
                sub_144e55d80(1.0f); return;
            }
        L_b45:
            v37 = local_5f;
            v31 = ((uint64_t)v1 & 0xffffffffffffff00) | v37;
            sub_1450952b0(v37, (uint8_t)v15, v35, v34, v15, 0);
            sub_1451ad400(a1, *(uint32_u *)(*(uint64_u *)&local_54[4] + 24), v33);
        } else {
            v38 = local_5d;
            v39 = ((uint64_t)v6 & 0xffffffffffffff00) | v38;
            v40 = local_5c;
            sub_145095130(v40, a1->f0x121_8, v38, local_54, ((uint64_t)(&local_44)));
            v41 = local_44;
            v42 = local_58;
            v43 = local_5e;
            v36 = ((uint64_t)v5 & 0xffffffffffffff00) | v43;
            if (((uint8_t)v5 & 0x60) == 0) {
                v44 = *(uint32_u *)local_54 > 4;
                v45 = ((uint64_t)v40 & 0xffffffffffffff00) | (uint8_t)v44;
                if ((v43 & v44) == 0) {
                    if (v44) goto L_b35;
                    v31 = ((uint64_t)v45 & 0xffffffffffffff00) | local_5f;
                    goto L_b46;
                }
            } else if (v43 == 0) goto L_b35;
            if (sub_144e58060(v41, v38) == 0) {
                v46 = __clobbered_rcx;
                v31 = ((uint64_t)v46 & 0xffffffffffffff00) | local_5f;
                goto L_b46;
            }
        L_b35:
            sub_1450952b0(local_5f, (uint8_t)*(uint32_u *)local_54, v43, v38, v41, 0);
            sub_1451ad400(a1, *(uint32_u *)(*(uint64_u *)&local_54[4] + 24), v42);
            v47 = __clobbered_rcx;
            v31 = ((uint64_t)v47 & 0xffffffffffffff00) | local_5f;
        }
    L_b46:
        v32 = v36;
    }
    sub_145096530(v31, v32);
    sub_144e55390(0, 0);
    sub_144e55d80(1.0f); return;
}

uint64_t sub_1435a5c00(void *a1)
{
    uint64_t rax;
    float v1;
    uint128_t v2, v3, v4;

    v1 = *(float_u *)&g_148d42acc;
    if (v1 != 0.0f) {
        v2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&g_148d42ad0);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        return (rax & 0xffffffffffffff00) | (uint8_t)(v1 * v1 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))));
    }
    return (rax & 0xffffffffffffff00) | 1;
}

void sub_1435a5c50(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return;
}

void sub_1435a5cb0(void *a1)
{
    *(uint64_u *)a1 = *(uint64_u *)&g_148d42ac0;
    return;
}

void sub_1435a5cc0(struct s_1435a5cc0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = v_fmuladd32x4(u128(0xbc8efa363c8efa36, 0xbc8efa363c8efa36), v_shuffle32x4(a2, (uint128_t)a5, 0, 4, 2, 3), 0xba83126f3fc90fdb);
    v2 = v_fmuladd32x4(u128(0x3c8efa36bc8efa36, 0x3c8efa36bc8efa36), v_shuffle32x4(a3, a4, 0, 4, 2, 3), 0x3fc90fdbba83126f);
    v3 = cosf(v1);
    v4 = cosf(v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    v5 = v_fadd32x4(v2, v1);
    v6 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v3, v4, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = v_fcmp_uge32x4(v6, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6);
    v8 = cosf(v5);
    v9 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v8, as_u128(cosf(v_shuffle32x4(v5, v5, 1, 1, 3, 3))), 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = v_fsub32x4(v_fcmp_uge32x4(v9, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9), v7);
    *(uint128_u *)(((char *)((void *)a1)) + 932) = v_fdiv32x4(v_shuffle32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 5, 5));
    a1->f0x3b4_64 = v_shuffle32x4(v1, v2, 0, 5, 2, 3);
    return;
}

void sub_1435a5e20(struct s_1435a5e20_0 *a1, uint8_t a2, uint8_t a3, uint128_t a4)
{
    uint32_t v1;
    uint8_t local_2a;
    uint8_t local_29;

    local_29 = a3;
    local_2a = a2;
    v1 = (uint32_t)sub_144eab380(((struct s_14010bb10_0 *)(a1)));
    sub_1435a5e80(&local_2a, &local_29, a4, a1, v1);
    a1->f0x361_8 = local_2a;
    a1->f0x364_8 = local_29;
    return;
}

void sub_1435a5e80(void *a1, void *a2, float a3, struct s_1435a5e80_3 *a4, uint32_t a5)
{
    uint128_t xmm3;
    uint32_t v1;
    uint8_t v2, v3, v6, v13, v15;
    uint128_t v4, v5, v7;
    float v8, v11, v12, v14;
    int32_t v9;
    uint64_t v10;

    v1 = a5;
    v2 = *(uint8_t *)a1;
    if (*(uint8_t *)&g_146b520bc != 1) {
        v3 = v2;
    } else {
        v4 = *(uint32_u *)&g_146b520c0;
        v5 = *(uint32_u *)&g_146b520c4;
        v6 = *(uint8_t *)a2;
        v7 = sub_1455bc0d0(*(uint32_u *)(((char *)(sub_1455bc1b0())) + 12), v5);
        v8 = f32_max_x86((float)(int32_t)(uint32_t)v2, as_f32((uint32_t)sub_144f90d10(a4, v1, sub_1455bc140(*(uint32_u *)(((char *)(sub_1455bc1b0())) + 8), v4))) + 10.0f);
        v9 = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(__clobbered_xmm3, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x437f0000, as_u32(f32_min_x86(255.0f, v8)), 0, 32))));
        *(uint8_t *)a1 = v9;
        if (!(as_f32((uint32_t)v7) > 0.0f)) {
            v3 = v9;
            xmm3 = __clobbered_xmm3;
        } else if (*(uint8_t *)&g_146b520bd == 0) {
            v3 = v9;
            xmm3 = __clobbered_xmm3;
        } else {
            v10 = sub_14013b580(a4->f0x7c_32, (uint8_t)a4->f0x80_32);
            v11 = as_f32((uint32_t)sub_144f90d10(a4, v1, v7));
            if ((uint8_t)v10 != 0) {
                v11 = v11 + 4.0f;
            }
            v12 = f32_max_x86((float)(int32_t)(uint32_t)v6, v11);
            *(uint8_t *)a2 = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(__clobbered_xmm3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x437f0000, as_u32(f32_min_x86(255.0f, v12)), 0, 32))));
            v3 = *(uint8_t *)a1;
            xmm3 = __clobbered_xmm3;
        }
    }
    if (v3 == 0) {
        v13 = 0;
    } else {
        v14 = (float)(int32_t)(uint32_t)v3 * a3;
        v13 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(xmm3, (uint32_t)-(int32_t)(v14 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x437f0000, as_u32(f32_min_x86(255.0f, v14)), 0, 32))));
    }
    *(uint8_t *)a1 = v13;
    v15 = *(uint8_t *)a2;
    *(uint8_t *)a2 = v13 < v15 ? (uint32_t)v13 : (uint32_t)v15;
    return;
}

float sub_1435a6020(void)
{
    return *(float_u *)&g_14763b858;
}

uint64_t class_146471050::vf6(struct s_1435a6030_1 *a2)
{
    uint32_t v1, v2, v3, v9, v16;
    uint64_t v4, v11, v18;
    uint128_t v5, v17;
    uint8_t v6, v7, v15;
    struct s_1400c5130_0 *v8;
    void *v10, *v20;
    struct s_1435a6030_35 *v12;
    uint16_t v13, v14;
    struct s_1435a6030_38 *v19;
    uint128_t local_68;

    v2 = a2->f0x10_32;
    v1 = a2->f0xc_32;
    v3 = a2->f0x0_32 - 10;
    if (!(v3 > 5)) {
        ((uint128_t (*)(FD_ANYARGS))sub_144ea5700)(this,   &v5);
        v4 = sub_1453b3b70(v5);
    } else {
        v4 = v3;
    }
    v6 = v2 == 3;
    if (((v6 | (v2 < 2)) & (v1 == 1)) == 0) {
        v7 = (v1 == 32) & ((v2 == 0) | v6);
        if (v7 != 1) {
            return (v4 & 0xffffffffffffff00) | v7;
        }
    }
    v8 = (struct s_1400c5130_0 *)sub_144e40400(this->f0x140_32);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        return (uint64_t)v8;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(*(uint32_u *)&g_14ab4b6c4, 1);
    v9 = this->f0xe0_32;
    local_68 = *(uint128_t *)(((char *)((void *)v8)) + 576);
    sub_144e3fb70(&local_68, v9, a2->f0x0_32, a2->f0x10_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(uint64_u *)v10 + 4776;
        v12 = ((struct s_1413c00d0_35 *)(*(ptr_u *)v11));
        v13 = v12->f0x12378_16;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = ((struct s_1413c00d0_35 *)(*(ptr_u *)v11));
            v14 = v12->f0x1236e_16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v15 = v12->f0x1236c_8;
                v16 = v12->f0x12368_8;
                goto L_b12;
            }
            sub_1455db994();
            v12 = ((struct s_1413c00d0_35 *)(*(ptr_u *)v11));
            v15 = v12->f0x1236c_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v16 = v12->f0x12368_8;
                v17 = *(uint128_t *)(((char *)((void *)v12)) + 0x12310);
                goto L_b13;
            }
            sub_1455db994();
            v12 = ((struct s_1413c00d0_35 *)(*(ptr_u *)v11));
            v16 = v12->f0x12368_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v17 = *(uint128_t *)(((char *)((void *)v12)) + 0x12310);
                goto L_b13;
            }
            sub_1455db994();
            v12 = ((struct s_1413c00d0_35 *)(*(ptr_u *)v11));
            v17 = *(uint128_t *)(((char *)((void *)v12)) + 0x12310);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b13;
            sub_1455db994();
            v12 = ((struct s_1413c00d0_35 *)(*(ptr_u *)v11));
            goto L_b13;
        }
        v14 = v12->f0x1236e_16;
        v15 = v12->f0x1236c_8;
    } else {
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v12 = ((struct s_1413c00d0_35 *)(*(ptr_u *)v11));
        v13 = v12->f0x12378_16;
        v14 = v12->f0x1236e_16;
        v15 = v12->f0x1236c_8;
    }
    v16 = v12->f0x12368_8;
L_b12:
    v17 = *(uint128_t *)(((char *)((void *)v12)) + 0x12310);
L_b13:
    v18 = v12->f0x12360_64;
    sub_144f5d9d0(v8, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = ((struct s_14013a8c0_16 *)(*(ptr_u *)v11));
    if (v19->f0x1236e_16 != v14) {
        v19->f0x1236e_16 = v14;
        v19->f0x12520_64 = ((uint32_t)(v19->f0x123ee_16 != v14) << 20) | (v19->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = ((struct s_14013a8c0_16 *)(*(ptr_u *)v11));
    }
    if (v19->f0x12368_32 != v16) {
        v19->f0x12368_32 = v16;
        v19->f0x12520_64 = ((uint32_t)(v19->f0x123e8_32 != v16) << 25) | (v19->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = ((struct s_14013a8c0_16 *)(*(ptr_u *)v11));
    }
    if (v19->f0x1236c_8 != v15) {
        v19->f0x1236c_8 = v15;
        v19->f0x12520_64 = ((uint32_t)(v19->f0x123ec_8 != v15) << 19) | (v19->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = ((struct s_14013a8c0_16 *)(*(ptr_u *)v11));
    }
    if (v19->f0x12378_16 != v13) {
        v19->f0x12378_16 = v13;
        v19->f0x12522_8 = v19->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = ((struct s_14013a8c0_16 *)(*(ptr_u *)v11));
    }
    v20 = ((char *)((void *)v19)) + 0x12310;
    if (__builtin_expect(!!((v_fcmp_une32x4(v17, *(uint128_u *)v20) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
        *(uint128_t *)v20 = v17;
        v19->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(v17, *(uint128_u *)(((char *)((void *)v19)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v19->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = ((struct s_14013a8c0_16 *)(*(ptr_u *)v11));
    }
    if (v19->f0x12360_64 != v18) {
        v19->f0x12360_64 = v18;
        v19->f0x12522_8 = v19->f0x12522_8 | 0x20;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(1.0f, 0);
}

void *sub_1435a6490(struct s_1400b8490_1 *a1, struct s_1400b7600_2 *a2)
{
    uint32_t v1, v3;
    struct class_14646e4e0 *v2;

    v1 = *(uint32_u *)&g_148d54b8c;
    if (v1 <= *(uint32_u *)&g_148d7ab28) {
        v2 = (struct class_14646e4e0 *)sub_144f97130(1968);
    } else {
        v3 = atomic_add32((uint64_t)&g_148d7ab28, 1);
        if (v3 >= v1) {
            v2 = (struct class_14646e4e0 *)sub_144f97130(1968);
        } else {
            v2 = ((struct class_14646e4e0 *)(*(ptr_u *)(*(uint64_u *)&g_148d54b90 + ((uint64_t)v3 << 3))));
        }
    }
    if (v2 != NULL) {
        ((struct class_14646e4e0 *)(v2))->ctor(a1, a2);
    }
    return (void *)v2;
}

void sub_1435a6510(struct s_1435a6510_0 *a1, uint32_t a2)
{
    a1->f0x7a0_32 = a2;
    return;
}

uint64_t class_14646e360::vf6(struct s_14011e390_2 *a2)
{
    return ((struct class_14646da30 *)((struct class_14646da30 *)this))->vf6(a2);
}

uint64_t class_1464711f0::vf6(struct s_14011e390_2 *a2)
{
    return ((struct class_14646d390 *)((struct class_14646d390 *)this))->vf6(a2);
}

void *sub_1435a6540(void *a1, void *a2)
{
    void *v1, *v5, *v8;
    uint128_t v2, v3, v6, v7;
    v256_t v4;

    v1 = ((char *)(a1)) + 80;
    v2 = *(uint128_t *)v1;
    v3 = v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v2, *(uint128_u *)(((char *)(a1)) + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v4 = *(v256_u *)(((char *)(a1)) + 64);
    v5 = ((char *)(a2)) + 16;
    *(v256_u *)v5 = *(v256_u *)v1;
    *(v256_u *)a2 = v4;
    v6 = *(uint128_t *)(((char *)(a1)) + 112);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    *(uint128_t *)a2 = v_fmul32x4(v3, *(uint128_u *)a2);
    *(uint128_t *)v5 = v_fmul32x4(v3, *(uint128_u *)v5);
    v8 = ((char *)(a2)) + 32;
    *(uint128_t *)v8 = v_fmul32x4(v3, *(uint128_u *)v8);
    return a2;
}

void *sub_1435a65c0(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)(((char *)(a1)) + 80);
    v2 = *(uint128_t *)(((char *)(a1)) + 96);
    v3 = v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v2, v1, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a2 = v_fmul32x4(v3, *(uint128_u *)(((char *)(a1)) + 64));
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    *(uint128_t *)(((char *)(a2)) + 48) = *(uint128_t *)(((char *)(a1)) + 112);
    return a2;
}

void *sub_1435a6620(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)(((char *)(a1)) + 144);
    v2 = *(uint128_t *)(((char *)(a1)) + 160);
    v3 = v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v2, v1, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a2 = v_fmul32x4(v3, *(uint128_u *)(((char *)(a1)) + 128));
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    *(uint128_t *)(((char *)(a2)) + 48) = *(uint128_t *)(((char *)(a1)) + 176);
    return a2;
}

uint64_t class_14646d390::vf6(struct s_14011e390_2 *a2)
{
    this->vt->vf15(this, a2);
    if ((this->f0x140_8 & 1) == 0) {
        sub_1420317d0(this, a2);
    } else {
        sub_1435a66f0(this, ((char *)((void *)this)) + 400, a2);
    }
    return this->vt->vf16(this, a2);
}

void sub_1435a66f0(struct class_14646d390 *a1, void *a2, struct s_1435a66f0_2 *a3)
{
    uint32_t v1, v2, v3, v6, v7, v8, v10, v11, v14, v22, v23, v24, v29, v40;
    void *v4, *v37;
    uint64_t v5, v12, v19, v34, v41, v42;
    uint16_t v9;
    uint8_t v13, v15, v16, v17, v20, v21, v25, v26, v27, v28, v38, v39;
    bool v18;
    struct s_1435a66f0_33 *v30;
    uint128_t v31, v32, v35;
    struct s_1435a66f0_34 *v33, *v36;
    uint8_t local_e6;
    uint8_t local_e5[45];
    uint8_t local_b8[64];
    uint8_t local_78[20];
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = a3->f0x18_32;
    v2 = a3->f0x0_32;
    v3 = a3->f0x10_32;
    *(ptr_u *)&local_e5[21] = a2;
    v4 = (void *)a1->f0x8_64;
    *(uint32_u *)&local_e5[13] = v1;
    if ((uint8_t)sub_140066200(v2) != 0) {
        v5 = 64;
    } else if ((a1->f0x140_8 & 8) != 0) {
        v5 = 336;
    } else {
        v5 = 64;
    }
    *(uint64_u *)&local_e5[29] = v5;
    v6 = a3->f0x9_8;
    v7 = a3->f0xc_32;
    *(ptr_u *)&local_e5[37] = v4;
    v8 = ctz32(v6 & 0x1f);
    v9 = a3->f0xa_16;
    *(uint32_u *)&local_e5[1] = v8;
    *(uint16_u *)&local_e5[19] = v9;
    if (__builtin_expect(!!((uint8_t)sub_1455bf220(a1, v4, v7, v8) != 0), 0)) {
        return;
    }
    v10 = a3->f0x0_32;
    local_e6 = 1;
    if (v10 != 35 && v10 != 83) {
        local_e6 = v10 - 65 < 18;
    }
    v11 = v10 - 21;
    if (v11 < 8) {
        v12 = v11;
        v13 = 0;
    } else {
        v14 = v10 - 48;
        if (v14 > 37) {
            v12 = v14;
            v13 = 1;
        } else if (((uint64_t)0x3000000001 >> ((uint64_t)v14 & 0x3f)) & 1) {
            v12 = v14;
            v13 = 0;
        } else {
            v12 = v14;
            v13 = 1;
        }
    }
    v15 = a1->f0x124_8;
    v16 = v15;
    if (__builtin_expect(!!((v15 & 4) != 0), 0)) {
        *(uint32_u *)&local_e5[9] = (v12 & 0xffffffffffffff00) | ((v3 == 1) & v13);
    } else {
        *(uint32_u *)&local_e5[9] = 0;
    }
    v17 = a1->f0x121_8;
    v18 = v3 != 1;
    *(uint8_t *)&local_e5[8] = ((uint8_t)v7 & 0x1c) == 0;
    v19 = sub_1435a2600(v10, v17);
    v20 = (a1->f0x127_8 & 0x40) >> 6;
    if (__builtin_expect(!!((v20 | v18) != 0), 0)) {
        v21 = v20;
    } else {
        v21 = a3->f0x2d_8;
    }
    v22 = v21 == 0 ? (uint32_t)v19 : (uint32_t)v19 ^ 0xff;
    if (((uint8_t)v7 & 0x60) == 0) {
        if ((local_e6 & ((uint32_t)v19 > 4)) == 0) {
            if ((uint32_t)v19 >= 5) goto L_b23;
            return;
        }
    } else if (local_e6 == 0) goto L_b23;
    if (sub_144e58060(v22, v21) == 0) {
        return;
    }
    v16 = a1->f0x124_8;
L_b23:
    v23 = (uint32_t)sub_144d9f8d0(a1->f0x118_16);
    if ((uint8_t)sub_1400400b0(((struct class_14646e7e0 *)(a1)), a1->f0x12b_8 & 0xf, *(uint32_u *)&local_e5[1], v16 & 1, v23) != 0) {
        return;
    }
    v24 = a3->f0x0_32;
    v25 = *(uint8_t *)&local_e5[8] & (local_e6 ^ 1);
    v26 = ((int8_t)a1->f0x124_8 < 0) & (v24 == 60);
    v27 = *(int16_u *)&local_e5[19] > -1;
    if (!((v18 | v27) != 0)) {
        v28 = a3->f0x2c_8;
    } else {
        v28 = v27;
    }
    v29 = *(uint32_u *)&local_e5[9];
    sub_144e57340(v25, (uint32_t)v19, local_e6, v21, v22, (uint8_t)v29, v26, v28);
    sub_144e55390(a1->f0x120_8, 0);
    if (v24 == 60) {
        sub_1432ad870(a1->f0x11b_8);
    }
    *(uint64_u *)&local_50[8] = 0;
    *(uint32_u *)local_50 = (uint32_t)a1->f0x125_8 >> 7;
    sub_1454696d0(local_e5, ((struct class_14646e7e0 *)(a1)), a3, ((struct s_140ac7a60_2 *)(local_50)));
    v30 = ((struct class_1466236a0 *)(*(ptr_u *)&local_e5[37]));
    a1->vt->vf40(a1, v30, a3);
    v31 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v32 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    v33 = ((struct s_140983c90_3 *)(*(ptr_u *)&local_e5[21]));
    v34 = *(uint64_u *)&local_e5[29];
    v35 = v_fadd32x4(v_shuffle32x4(v31, v_shuffle32x4(v32, v31, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)local_b8 = v_fmul32x4(v35, *(uint128_u *)(((char *)((void *)a1)) + 128));
    *(uint128_t *)&local_b8[16] = v_shuffle32x4(v_fmul32x4(v35, v31), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_b8[32] = v_shuffle32x4(v_fmul32x4(v35, v32), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_b8[48] = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v36 = (struct s_1435a66f0_34 *)(v33->f0x10_64 == 0 ? (uint64_t)v33 : (v33->f0x18_32 == 0 ? (uint64_t)v33 : (v33->f0x1c_32 == -1 ? (uint64_t)v33 : (uint64_t)&v33->f0x10_64)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v33 = ((struct s_140983c90_3 *)(*(ptr_u *)&local_e5[21]));
    }
    v37 = ((char *)((void *)a1)) + v34;
    sub_144e35310(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), ((struct s_1400f8e20_33 *)(v33)), ((struct s_1400f8e20_33 *)(v36)));
    if (v7 == 32) {
        VCALL(v30, 5)(v30, v37, local_b8, *(uint32_u *)&local_e5[13], *(uint32_u *)&local_e5[1], 2);
        v38 = v29;
    } else if (v7 != 64) {
        v39 = a1->f0x124_8;
        v40 = *(uint32_u *)&local_e5[13];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) != 5) {
                if ((v39 & 2) != 0) {
                    if ((uint8_t)sub_1401d8380((uint8_t)v40, a3->f0x0_32, *(uint32_u *)&local_e5[1]) != 0) {
                        *(uint64_u *)&local_78[8] = 0;
                        *(uint32_u *)local_78 = 0;
                        sub_1454696d0(local_60, ((struct class_14646e7e0 *)(a1)), a3, ((struct s_140ac7a60_2 *)(local_78)));
                        sub_14374f130(v30, ((struct s_14003e7a0_35 *)(v30->f0x10_64)), v37, local_b8, v40, *(uint32_u *)&local_e5[1]);
                        if (*(uint8_t *)local_60 != 1) {
                            v38 = v29;
                            goto L_b41;
                        }
                        sub_144e581c0();
                        v38 = v29;
                        goto L_b41;
                    }
                }
                *(ptr_u *)local_78 = v37;
                *(ptr_u *)&local_78[8] = local_b8;
                v41 = ((uint64_t)(sub_145094fa0(((struct class_14646e7e0 *)(a1)))));
                VCALL(v30, 3)(v30, local_78, v40, *(uint32_u *)&local_e5[1], 0, v41);
                v38 = v29;
                goto L_b41;
            }
        }
        *(ptr_u *)local_60 = v37;
        *(ptr_u *)local_78 = (void *)&g_1465164e0;
        *(uint32_u *)&local_78[16] = 0;
        *(ptr_u *)&local_60[8] = local_b8;
        *(uint32_u *)&local_78[8] = 1;
        v42 = ((uint64_t)(sub_145094fa0(((struct class_14646e7e0 *)(a1)))));
        v38 = *(uint32_u *)&local_e5[9];
        sub_140038380(v30, ((uint64_t)(local_60)), 1, ((uint64_t)(local_78)), v40, *(uint32_u *)&local_e5[1], v42);
    } else {
        sub_145095160(v30, v37, ((uint64_t)(local_b8)), *(uint32_u *)&local_e5[13], *(uint32_u *)&local_e5[1], 1);
        v38 = v29;
    }
L_b41:
    a1->vt->vf41(a1, v30, a3);
    if (*(uint8_t *)local_e5 == 1) {
        sub_144e581c0();
        *(uint8_t *)local_e5 = 0;
    }
    if (v38 != 0) {
        sub_143750f50();
    }
    sub_144e55390(0, 0);
    sub_145096530(v25, local_e6);
    if (*(uint8_t *)local_e5 == 1) {
        sub_144e581c0();
    }
    return;
}

struct class_14646d390 *class_14646d390::deleting_dtor(uint32_t a2)
{
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void class_14646ecf0::vf6(struct s_1409189d0_33 *a2)
{
    uint32_t v1, v2;
    void *v3;
    struct s_1435a6cd0_34 *v4;
    struct s_1435a6cd0_35 *v5;
    uint16_t v6, v12, v18, v24;
    uint64_t v7, v9, v10, v13, v15, v16, v19, v21, v22, v25, v27, v28;
    struct s_1435a6cd0_37 *v8, *v14, *v20, *v26;
    struct s_1435a6cd0_38 *v11;
    struct s_1435a6cd0_40 *v17;
    struct s_1435a6cd0_42 *v23;

    if (__builtin_expect(!!((this->f0x180_8 & 1) == 0), 0)) {
        return;
    }
    sub_14550dc10(this->f0xc0_32);
    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 - 21 < 8), 1)) {
        sub_1435a7010(this, ctz32((uint32_t)a2->f0x9_8 & 0x1f)); return;
    }
    v2 = v1 - 48;
    if (v2 <= 37 && ((uint64_t)0x3000000001 >> ((uint64_t)v2 & 0x3f)) & 1) {
        sub_1435a7010(this, ctz32((uint32_t)a2->f0x9_8 & 0x1f)); return;
    }
    sub_144e57340(0, 255, 0, 0, 255, 0, 0, 0);
    sub_144e55390(this->f0x120_8, 0);
    sub_144e565a0((this->f0x123_8 & 4) >> 2, 8191);
    sub_144e55600(sub_144e552d0((uint8_t)this->f0xc4_32));
    if (a2->f0x0_32 == 60) {
        sub_1432ad870(this->f0x11b_8);
    }
    if ((uint8_t)sub_14517efa0(*(uint32_u *)(this->f0x150_64 + 104)) == 0) {
        return;
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = ((struct s_1400313f0_36 *)(*(ptr_u *)v3));
    v5 = (struct s_1435a6cd0_35 *)sub_1455201a0(((struct class_14638d650 *)(this->f0x150_64)), 0);
    v6 = *(uint16_u *)&g_148d7aa5c;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v6 != 0) {
        v8 = (struct s_1435a6cd0_37 *)v4->f0x12a8_64;
        v7 = v5->f0x28_64;
        v9 = (uint32_t)v6 >> 2;
        v10 = (uint64_t)v8 + (v9 << 3) + 64;
        if (*(uint64_u *)v10 != v7) {
            *(uint64_u *)v10 = v7;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v8, v6, 0);
            *(uint16_u *)(((char *)((void *)v8)) + (v9 << 1) + 0x6200) = 0;
        }
    }
    v11 = (struct s_1435a6cd0_38 *)sub_1455201a0(((struct class_14638d650 *)(this->f0x150_64)), 1);
    v12 = *(uint16_u *)&g_148d7aa5e;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v12 != 0) {
        v14 = (struct s_1435a6cd0_37 *)v4->f0x12a8_64;
        v13 = v11->f0x28_64;
        v15 = (uint32_t)v12 >> 2;
        v16 = (uint64_t)v14 + (v15 << 3) + 64;
        if (*(uint64_u *)v16 != v13) {
            *(uint64_u *)v16 = v13;
            v14->f0x20_64 = v14->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v14, v12, 0);
            *(uint16_u *)(((char *)((void *)v14)) + (v15 << 1) + 0x6200) = 0;
        }
    }
    v17 = (struct s_1435a6cd0_40 *)sub_1455201a0(((struct class_14638d650 *)(this->f0x150_64)), 2);
    v18 = *(uint16_u *)&g_148d7aa60;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v18 != 0) {
        v20 = (struct s_1435a6cd0_37 *)v4->f0x12a8_64;
        v19 = v17->f0x28_64;
        v21 = (uint32_t)v18 >> 2;
        v22 = (uint64_t)v20 + (v21 << 3) + 64;
        if (*(uint64_u *)v22 != v19) {
            *(uint64_u *)v22 = v19;
            v20->f0x20_64 = v20->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v20, v18, 0);
            *(uint16_u *)(((char *)((void *)v20)) + (v21 << 1) + 0x6200) = 0;
        }
    }
    v23 = (struct s_1435a6cd0_42 *)sub_1455201a0(((struct class_14638d650 *)(this->f0x150_64)), 3);
    v24 = *(uint16_u *)&g_148d7aa62;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v24 != 0) {
        v26 = (struct s_1435a6cd0_37 *)v4->f0x12a8_64;
        v25 = v23->f0x28_64;
        v27 = (uint32_t)v24 >> 2;
        v28 = (uint64_t)v26 + (v27 << 3) + 64;
        if (*(uint64_u *)v28 != v25) {
            *(uint64_u *)v28 = v25;
            v26->f0x20_64 = v26->f0x20_64 | ((uint64_t)1 << ((uint8_t)v24 & 3));
            sub_144d9dcb0(v26, v24, 0);
            *(uint16_u *)(((char *)((void *)v26)) + (v27 << 1) + 0x6200) = 0;
        }
    }
    sub_1409d2e00(this, ctz32((uint32_t)a2->f0x9_8 & 0x1f)); return;
}

void sub_1435a7010(struct class_14646ecf0 *a1, uint32_t a2)
{
    if (a1->f0x8_64 != 0) {
        sub_1409d2e00(a1, a2); return;
    }
    return;
}

void class_14646ee70::vf6(struct s_14005c700_42 *a2)
{
    uint32_t v1;
    uint32_t v2;
    uint8_t local_88[64];
    uint8_t local_48[12];
    uint8_t local_38[32];

    if ((this->f0x41f8_8 & 1) == 0) {
        return;
    }
    if ((a2->f0x9_8 & 7) != 4) {
        sub_144e55390(this->f0x120_8, 0);
        sub_144e57340(0, 255, 0, 0, 255, 0, 0, 0);
        sub_144e565a0(0, 8191);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_88 = 0x3f800000;
        *(uint32_u *)&local_88[20] = 0x3f800000;
        *(uint32_u *)&local_88[40] = 0x3f800000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_141134db0(((struct s_140031a00_35 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792))), local_88, local_88);
        v1 = this->f0x1ec_32;
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_1435a7180;
        *(ptr_u *)local_48 = this;
        v2 = v1 << 7;
        *(uint32_u *)&local_48[8] = v2;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_145594460(local_38, (int64_t)v2);
        sub_145030740(((struct class_1466236a0 *)(this->f0x8_64)), 0xffffffff, ctz32((uint32_t)a2->f0x9_8 & 0x1f), this->f0x1ec_32, 0);
    }
    return;
}

uint64_t sub_1435a7180(struct s_1435a7180_0 *a1, void *a2)
{
    return ((uint64_t)(memcpy(a2, ((void *)(*(uint64_u *)(a1->f0x0_64 + 496))), (int64_t)(int32_t)a1->f0x8_32)));
}

void sub_1435a71a0(struct s_1435a71a0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 129) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 7);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 7);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void *class_146470b90::vf6(struct s_14011e390_2 *a2)
{
    uint32_t v1, v3;
    uint8_t v2, v5;
    uint64_t v4, v6;
    void *v7, *v8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((this->f0x126_8 & 4) == 0), 1)) {
        return ((void *)(((struct class_14646d210 *)((struct class_14646d210 *)this))->vf6(a2)));
    }
    if (*(uint8_t *)&g_14908f6f9 != 1) {
        return ((void *)(((struct class_14646d210 *)((struct class_14646d210 *)this))->vf6(a2)));
    }
    if (this->f0x398_32 == 0) {
        return ((void *)(((struct class_14646d210 *)((struct class_14646d210 *)this))->vf6(a2)));
    }
    v1 = a2->f0x0_32;
    if (v1 == 35 || v1 == 83) {
        v2 = 0;
    } else {
        v3 = v1 - 83;
        v2 = v3 < 0xffffffee;
    }
    if (((v1 == 73) | v2) != 0) {
        return ((void *)(((struct class_14646d210 *)((struct class_14646d210 *)this))->vf6(a2)));
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v5 = *(uint8_t *)(*(uint64_u *)v4 + 0x12742);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) != 0) {
        return ((void *)(((struct class_14646d210 *)((struct class_14646d210 *)this))->vf6(a2)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) == 5) {
        return ((void *)(((struct class_14646d210 *)((struct class_14646d210 *)this))->vf6(a2)));
    }
    v6 = sub_145523fd0(this->f0x398_32);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = (uint32_t)v6;
    }
    v7 = *(ptr_u *)v4;
    *(uint8_t *)(((char *)(v7)) + 0x12740) = v5;
    *(uint8_t *)(((char *)(v7)) + 0x12741) = 1;
    *(uint8_t *)(((char *)(v7)) + 0x12742) = v6;
    ((struct class_14646d210 *)((struct class_14646d210 *)this))->vf6(a2);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)v4;
    *(uint8_t *)(((char *)(v8)) + 0x12741) = 0;
    *(uint8_t *)(((char *)(v8)) + 0x12742) = v5;
    return v8;
}

void *sub_1435a73f0(struct s_1435a1af0_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_144e51b80(((struct class_14646e7e0 *)(a1))) == 0), 0)) {
        return ((void *)(sub_1435a1af0(a1)));
    }
    return ((char *)((void *)a1)) + 808;
}

uint64_t sub_1435a7420(struct s_1435a7420_0 *a1)
{
    return a1->f0x148_64;
}

void sub_1435a7430(struct s_1435a7430_0 *a1, uint8_t a2)
{
    a1->f0x339_8 = a1->f0x339_8 | a2;
    return;
}

struct class_14646d210 *class_14646d210::deleting_dtor(uint32_t a2)
{
    struct class_14646d210 *self = this;
    uint64_t v1;
    struct class_1464711c8 *v2;

    self->vt = ((struct class_14646d210_vtbl *)((void *)&g_14646d210));
    v1 = self->f0x328_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&self->f0x328_64 = 0;
    v2 = (struct class_1464711c8 *)self->f0x320_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 128);
    }
    return self;
}

void sub_1435a74b0(struct class_14646d210 *a1, struct s_1435a74b0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v8, v9;
    struct class_1464711c8 *v7;

    if (a1->f0x210_32 == 0) {
        sub_144d9efa0();
        v1 = 0;
    } else {
        v2 = a2->f0x10_32;
        v3 = a2->f0x0_32;
        if (v3 <= 48) {
            if (((uint64_t)0x100001fe40000 >> ((uint64_t)v3 & 0x3f)) & 1) {
                sub_144d9efa0();
                v1 = 0;
                goto L_b6;
            }
        }
        if (v3 - 84 > 2) {
            v4 = v2 & 0xfffffffd;
            sub_144d9efa0();
            if (v4 != 1) {
                v1 = 0;
            } else {
                v1 = 1;
                if (__builtin_expect(!!(a1->f0x210_32 != 0), 0)) {
                    v5 = 0;
                    v6 = 0;
                    do {
                        sub_1435a7620(((struct s_1435a7620_0 *)(a1->f0x208_64 + v6)), a1, a2, (uint32_t)v5, 1);
                        v5 = v5 + 1;
                        v6 = v6 + 160;
                    } while (v5 < a1->f0x210_32);
                }
            }
        } else {
            sub_144d9efa0();
            v1 = 0;
        }
    }
L_b6:
    v7 = (struct class_1464711c8 *)a1->f0x320_64;
    if (v7 != NULL) {
        sub_144e89ed0(v7->f0x1c_32, ((void *)(v7->f0x20_64)), 0);
    }
    if ((a1->f0x37c_8 & 0x40) != 0) {
        sub_1435a7740(a1, ((struct s_1435a7740_1 *)(((char *)((void *)a1)) + 432)), a2);
        if ((a1->f0x37c_8 & 0x20) != 0) {
            sub_142053d20(1);
            sub_1435a7740(a1, ((struct s_1435a7740_1 *)(((char *)((void *)a1)) + 472)), a2);
            sub_142053d20(0);
        }
    } else {
        sub_1435a7d00(((struct class_14646dbb0 *)(a1)), a2);
    }
    if ((v1 & (a1->f0x210_32 != 0)) == 1) {
        v8 = 0;
        v9 = 0;
        do {
            sub_1435a7620(((struct s_1435a7620_0 *)(a1->f0x208_64 + v9)), a1, a2, (uint32_t)v8, 0);
            v8 = v8 + 1;
            v9 = v9 + 160;
        } while (v8 < a1->f0x210_32);
    }
    return;
}

void sub_1435a7620(struct s_1435a7620_0 *a1, struct class_14646d210 *a2, struct s_1435a7620_2 *a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1;
    uint8_t local_39;
    uint8_t local_38[16];

    if (a1->f0x99_8 != a5) {
        return;
    }
    if (a3->f0x10_32 == 3) {
        sub_144e55390(0, 0);
    }
    v1 = a3->f0x0_32;
    if (v1 == 41 || v1 == 89) {
        return;
    }
    sub_144e57340(0, 0, 0, 0, 0, 0, 0, 0);
    sub_144e565a0(a1->f0x98_8, a2->f0x130_16);
    if (a3->f0x0_32 == 60) {
        sub_1432ad870(a2->f0x11b_8);
    }
    *(uint64_u *)&local_38[8] = 0;
    *(uint32_u *)local_38 = 2;
    *(uint32_u *)&local_38[8] = a4;
    sub_1454696d0(&local_39, ((struct class_14646e7e0 *)(a2)), a3, ((struct s_140ac7a60_2 *)(local_38)));
    sub_144b95c80(((struct s_144b95c80_0 *)(a1->f0x90_64)), ((struct s_1414d8740_0 *)(((char *)((void *)a1)) + 88)), a1, ((struct s_144b95b60_0 *)(a1->f0x40_64)), a1->f0x48_64, a1->f0x50_32, a1->f0x54_32, a3->f0x18_32);
    if (local_39 == 1) {
        sub_144e581c0();
    }
    return;
}

uint64_t sub_1435a7740(struct class_14646d210 *a1, struct s_1435a7740_1 *a2, struct s_1435a7740_2 *a3)
{
    uint64_t r12;
    uint64_t rbp;
    struct s_1435a7740_33 *v1;
    void *v2, *v36;
    int32_t v3, v5, v7, v9, v13, v15, v16, v18, v20, v22, v26, v27, v29, v31, v49;
    uint8_t v4, v6, v10, v11, v17, v19, v21, v23, v24, v25, v28, v40, v41, v42, v43, v46, v47, v48, v50,
        v53, v54;
    uint64_t v8, v12, v14, v30, v35, v52, v55, v56;
    struct s_1435a7740_1 *v32;
    struct s_1435a7740_36 *v33;
    struct s_140004430_0 *v34;
    v256_t v37, v39;
    int8_t v38;
    uint128_t v44, v45, v51;
    uint16_t v57;
    struct s_1435a7740_40 *v58;
    uint8_t local_146;
    uint8_t local_145;
    uint8_t local_144;
    uint8_t local_143;
    uint8_t local_142;
    uint8_t local_141[57];
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];
    uint8_t local_68[16];

    v1 = (struct s_1435a7740_33 *)sub_144e929d0(a1->f0x100_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1435a7740_33 *)sub_144e4c830(v1->f0x58_32, v1->f0x84_8);
    v2 = *(ptr_u *)(((char *)((void *)v1)) + 24);
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = a3->f0x0_32;
    v4 = a1->f0x121_8;
    local_145 = v3 == 60;
    local_142 = (int8_t)a1->f0x124_8 < 0;
    *(uint32_u *)&local_141[5] = (uint32_t)sub_1435a2600(v3, v4);
    v5 = a3->f0xc_32;
    v6 = a1->f0x339_8;
    v7 = (rbp & 0xffffffffffffff00) | 1;
    if ((v6 & 2) != 0) {
        v8 = v3;
        v9 = (r12 & 0xffffffffffffff00) | 1;
        v10 = v5;
    } else {
        v11 = ((a1->f0x37c_8 & 0x10) == 0) & v6;
        v9 = (r12 & 0xffffffffffffff00) | v11;
        if (v11 != 0) {
            v8 = v3;
            v10 = v5;
        } else if (a1->f0x122_8 == 5) {
            v8 = v3;
            v10 = v5;
        } else {
            v12 = sub_144e51b80(((struct class_14646e7e0 *)(a1)));
            v13 = a3->f0x9_8;
            *(uint32_u *)&local_141[1] = v5;
            v14 = sub_1455bf220(a1, v2, v5, (uint8_t)v12 == 0 ? ctz32(v13 & 0x1f) : 0);
            if ((uint8_t)v14 != 0) {
                return v14;
            }
            v8 = a3->f0x0_32;
            v9 = 0;
            v10 = *(uint32_u *)&local_141[1];
        }
    }
    v15 = v8 - 21;
    if (v15 < 8) {
    } else {
        v16 = v8 - 48;
        if (v16 > 37 || !(((uint64_t)0x3000000001 >> ((uint64_t)v16 & 0x3f)) & 1)) {
            v7 = 0;
        }
    }
    v17 = 1;
    if ((uint32_t)v8 != 35 && (uint32_t)v8 != 83) {
        v18 = v8 - 65;
        v17 = v18 < 18;
    }
    *(uint8_t *)&local_141[1] = v17;
    v19 = a1->f0x124_8 & 4;
    v20 = a3->f0x10_32;
    *(ptr_u *)&local_141[33] = v1;
    *(uint32_u *)&local_141[17] = v3;
    if (v19 != 0) {
        *(uint32_u *)&local_141[13] = ((uint64_t)v7 & 0xffffffffffffff00) | (((uint8_t)v7 ^ 1) & (v20 == 1));
    } else {
        *(uint32_u *)&local_141[13] = 0;
    }
    v21 = a1->f0x127_8;
    v22 = (uint32_t)v8 - 10;
    *(uint32_u *)&local_141[21] = v9;
    v23 = v20 != 1;
    local_146 = (v10 & 0x1c) == 0;
    local_144 = v23;
    v24 = (v21 & 0x40) >> 6;
    if ((v24 | v23) != 0) {
        v25 = v24;
    } else {
        v25 = a3->f0x2d_8;
    }
    v26 = *(uint32_u *)&local_141[5];
    *(uint64_u *)&local_141[49] = v22;
    v27 = a1->f0x37c_32;
    v28 = a1->f0x120_8;
    *(uint16_u *)&local_141[11] = a3->f0xa_16;
    v29 = v25 == 0 ? v26 : v26 ^ 0xff;
    ((uint64_t (*)(FD_ANYARGS))sub_144e55390)(((v27 << 3) & 0x20) | v28, (((uint8_t)v27 & 8) >> 3) & (v22 < 6), v28, __noarg);
    v30 = sub_144ecbc40(a1->f0x125_8, a3, a3->f0x10_32, *(uint8_t *)&local_141[1], (uint8_t)v7);
    v31 = a2->f0x1c_32;
    local_143 = v30;
    v32 = (struct s_1435a7740_1 *)(a2->f0x10_64 == 0 ? (uint64_t)a2 : (a2->f0x18_32 == 0 ? (uint64_t)a2 : (v31 == -1 ? (uint64_t)a2 : (uint64_t)&a2->f0x10_64)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v34 = (struct s_140004430_0 *)v33->f0x12a8_64;
    *(ptr_u *)&local_141[25] = v33;
    sub_144e35310(v34, ((struct s_1400f8e20_33 *)(a2)), ((struct s_1400f8e20_33 *)(v32)));
    if ((int8_t)a1->f0x37c_8 < 0) {
        if (__builtin_expect(!!((uint8_t)sub_140066200(a3->f0x0_32) != 0), 0)) {
            v35 = 64;
        } else if ((a1->f0x1a0_8 & 1) != 0) {
            v35 = 336;
        } else {
            v35 = 64;
        }
        v36 = ((char *)((void *)a1)) + v35;
        v37 = *(v256_u *)v36;
        *(v256_u *)&local_108[32] = *(v256_u *)(((char *)(v36)) + 32);
        *(v256_u *)local_108 = v37;
    } else {
        a1->vt->vf22(a1, local_108);
    }
    v38 = a1->f0x37c_8;
    *(ptr_u *)&local_141[41] = v2;
    if (v38 < 0) {
        v39 = *(v256_u *)(((char *)((void *)a1)) + 128);
        *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)((void *)a1)) + 160);
        *(v256_u *)local_a8 = v39;
    } else {
        a1->vt->vf23(a1, local_a8);
    }
    v40 = *(uint8_t *)&local_141[1];
    v41 = v40 ^ 1;
    if ((v10 & 0x60) == 0) {
        v42 = *(uint32_u *)&local_141[5] < 5;
        v43 = v42;
        if ((v42 | v41) == 0) {
            v43 = sub_144e58060(v29, v25) == 0;
        }
    } else if (v40 != 0) {
        v43 = sub_144e58060(v29, v25) == 0;
    } else {
        v43 = 0;
    }
    v44 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v45 = *(uint128_t *)&local_108[48];
    v46 = local_146;
    v47 = a1->f0x37c_8;
    local_145 = local_145 & local_142;
    v48 = v46 & v41;
    v49 = (__clobbered_r8 & 0xffffffffffffff00) | v48;
    local_c8 = v45;
    local_b8 = v44;
    v50 = *(uint32_u *)&local_141[21];
    ((uint128_t (*)(FD_ANYARGS))sub_1455bf4c0)(&local_b8, v47, v50, v43, &local_c8,   &v51);
    if (v50 == 0) {
        local_146 = v48;
        v52 = *(uint64_u *)&local_141[41];
        a1->vt->vf40(a1, v52, a3);
        if (v43 == 0) {
            v53 = *(int16_u *)&local_141[11] > -1;
            if (((local_144 | v53) & 1) != 0) {
                v54 = v53;
            } else {
                v54 = a3->f0x2c_8;
            }
            sub_144e57340(local_146, *(uint32_u *)&local_141[5], *(uint8_t *)&local_141[1], v25, v29, (uint8_t)*(uint32_u *)&local_141[13], local_145, v54);
            if (*(uint32_u *)&local_141[17] == 60) {
                sub_1432ad870(a1->f0x11b_8);
            }
            *(uint64_u *)&local_68[8] = 0;
            *(uint32_u *)local_68 = (uint32_t)a1->f0x125_8 >> 7;
            sub_1454696d0(local_141, ((struct class_14646e7e0 *)(a1)), a3, ((struct s_140ac7a60_2 *)(local_68)));
            v55 = *(uint64_u *)&local_141[33];
            if ((a1->f0x37c_8 & 0x10) != 0) {
                sub_14557a190(a1, a3, local_108, local_a8, (uint32_t)v51, a2->f0x24_8, a2->f0x25_8, v55);
            }
            if (*(uint8_t *)local_141 == 1) {
                sub_144e581c0();
            }
        }
        a1->vt->vf41(a1, v52, a3);
        v49 = (v52 & 0xffffffffffffff00) | local_146;
    }
    if (local_143 != 0) {
        sub_144ea64c0();
    }
    if ((local_145 & (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0)) == 1) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            v56 = *(uint64_u *)&local_141[25] + 4776;
            v57 = *(uint16_u *)(*(uint64_u *)v56 + 0x1236e);
            sub_1455db994();
            v58 = ((struct s_14011e390_39 *)(*(ptr_u *)v56));
            v49 = v49;
            if (v58->f0x1236e_16 != v57) {
                v58->f0x1236e_16 = v57;
                v58->f0x12520_64 = ((uint32_t)(v58->f0x123ee_16 != v57) << 20) | (v58->f0x12520_64 & 0xffffffffffefffff);
            }
        }
    }
    sub_144e55390(0, ((a1->f0x37c_8 & 8) >> 3) & (*(uint32_u *)&local_141[49] < 6));
    v1 = (struct s_1435a7740_33 *)sub_145096530((uint8_t)v49, *(uint8_t *)&local_141[1]);
    return (uint64_t)v1;
}

uint64_t sub_1435a7d00(struct class_14646dbb0 *a1, struct s_1435a7d00_1 *a2)
{
    uint32_t v1, v2, v3, v7, v10, v14, v19, v20, v23, v25, v30, v35;
    uint8_t v4, v13, v21, v22, v24, v26, v27, v28, v29, v33, v36, v37, v38, v41;
    void *v5;
    uint64_t v6, v9, v15, v16, v17, v18, v32, v42, v43;
    uint16_t v8, v45;
    bool v11, v12, v34;
    int16_t v31;
    struct s_1435a7d00_34 *v39;
    struct s_1435a7d00_35 *v40;
    struct s_1435a7d00_38 *v44;
    uint8_t local_76[2];
    uint8_t local_74[36];
    uint8_t local_50[16];

    v1 = a2->f0x0_32;
    v2 = a2->f0xc_32;
    v3 = a2->f0x18_32;
    v4 = a1->f0x121_8;
    v5 = (void *)a1->f0x8_64;
    *(uint32_u *)&local_74[24] = a2->f0x10_32;
    v6 = sub_1435a2600(v1, v4);
    v7 = a2->f0x9_8;
    v8 = a2->f0xa_16;
    *(ptr_u *)&local_74[28] = v5;
    v9 = ctz32(v7 & 0x1f);
    v10 = v3 & *(uint32_u *)(((char *)(v5)) + (v9 << 2) + 128);
    v11 = v10 > 255;
    v12 = (uint8_t)v10 != 0;
    if (__builtin_expect(!!(v8 == 0xffff), 0)) {
        v13 = v11 & v12;
        if (__builtin_expect(!!(v13 == 0), 0)) {
            return (v6 & 0xffffffffffffff00) | v13;
        }
    }
    if (v1 - 21 >= 8) {
        v14 = v1 - 48;
        if (__builtin_expect(!!(v14 > 37 || !(((uint64_t)0x3000000001 >> ((uint64_t)v14 & 0x3f)) & 1)), 1)) {
            v15 = v1;
            v16 = v14;
            v17 = 0;
            goto L_b7;
        }
    }
    v16 = sub_1455bf220(a1, ((void *)(*(uint64_u *)&local_74[28])), v2, v9);
    if (__builtin_expect(!!((uint8_t)v16 != 0), 0)) {
        return v16;
    }
    v15 = a2->f0x0_32;
    v17 = (__clobbered_r10 & 0xffffffffffffff00) | 1;
    v9 = __clobbered_r9;
L_b7:
    v18 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    if ((uint32_t)v15 != 35 && (uint32_t)v15 != 83) {
        v19 = v15 - 65;
        v16 = v19;
        v18 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v19 < 18);
    }
    v20 = a2->f0x10_32;
    v21 = a1->f0x124_8;
    v16 = (v16 & 0xffffffffffffff00) | v21;
    *(uint32_u *)&local_74[20] = v17;
    if ((v21 & 4) != 0) {
        v22 = v20 == 1;
        v23 = (v17 & 0xffffffffffffff00) | (((uint8_t)v17 ^ 1) & v22);
    } else {
        v23 = 0;
    }
    v24 = v20 != 1;
    v25 = (v9 & 0xffffffffffffff00) | v24;
    v26 = ((uint8_t)v2 & 0x1c) == 0;
    v27 = v26;
    v28 = (a1->f0x127_8 & 0x40) >> 6;
    if ((v28 | v24) != 0) {
        v29 = v28;
    } else {
        v29 = a2->f0x2d_8;
    }
    v30 = v29 == 0 ? (uint32_t)v6 : (uint32_t)v6 ^ 0xff;
    if (((uint8_t)v2 & 0x60) == 0) {
        if (__builtin_expect(!!(((uint8_t)v18 & ((uint32_t)v6 > 4)) == 0), 0)) {
            if ((uint32_t)v6 >= 5) {
                v31 = v8;
                goto L_b22;
            }
            return v16;
        }
    } else if ((uint8_t)v18 == 0) {
        v31 = v8;
        goto L_b22;
    }
    *(uint8_t *)local_76 = v26;
    *(uint16_u *)&local_74[4] = v8;
    v16 = sub_144e58060(v30, v29);
    v31 = *(uint16_u *)&local_74[4];
    v27 = *(uint8_t *)local_76;
    if (v16 == 0) {
        return v16;
    }
    v18 = (uint32_t)v18;
    v15 = a2->f0x0_32;
    v16 = (v16 & 0xffffffffffffff00) | a1->f0x124_8;
    v23 = v23;
    v25 = v25;
L_b22:
    v32 = *(uint64_t __seg_gs *)0x58;
    v33 = (uint8_t)v18 ^ 1;
    v34 = (uint32_t)v15 == 60;
    *(uint8_t *)&local_74[3] = (int8_t)v16 < 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v32 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
        v35 = v6;
    } else {
        *(uint16_u *)&local_74[4] = v31;
        *(uint8_t *)&local_74[2] = v18;
        *(uint8_t *)local_76 = v27;
        *(uint32_u *)&local_74[16] = v6;
        *(uint8_t *)&local_74[1] = v25;
        sub_1455db994();
        v27 = *(uint8_t *)local_76;
        v31 = *(uint16_u *)&local_74[4];
        v32 = __clobbered_rcx;
        v25 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_74[1];
        v35 = *(uint32_u *)&local_74[16];
        v23 = v23;
        v18 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_74[2];
    }
    v36 = v34 & *(uint8_t *)&local_74[3];
    v37 = v27 & v33;
    v38 = v31 > -1;
    v39 = ((struct s_1435a7d00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(ptr_u *)&local_74[4] = v39;
    v40 = (struct s_1435a7d00_35 *)v39->f0x12a8_64;
    if (__builtin_expect(!!((((uint8_t)v25 | v38) & 1) != 0), 0)) {
        v41 = v38;
    } else {
        v41 = a2->f0x2c_8;
    }
    *(uint16_u *)local_76 = v40->f0x1236e_16;
    sub_144e57340(v37, v35, v18, v29, v30, (uint8_t)v23, v36, v41);
    sub_144e55390(a1->f0x120_8, 0);
    if (__builtin_expect(!!((uint32_t)v15 == 60), 1)) {
        sub_1432ad870(a1->f0x11b_8);
    }
    *(uint64_u *)&local_50[8] = 0;
    *(uint32_u *)local_50 = (uint32_t)a1->f0x125_8 >> 7;
    sub_1454696d0(local_74, ((struct class_14646e7e0 *)(a1)), a2, ((struct s_140ac7a60_2 *)(local_50)));
    a1->vt->vf40(a1, *(uint64_u *)&local_74[28], a2);
    v42 = sub_144ecbc40(a1->f0x125_8, a2, *(uint32_u *)&local_74[24], (uint32_t)v18, (uint8_t)*(uint32_u *)&local_74[20]);
    sub_145092e60(a1, a2);
    if (*(uint8_t *)local_74 == 1) {
        sub_144e581c0();
        *(uint8_t *)local_74 = 0;
    }
    if ((uint8_t)v42 != 0) {
        sub_144ea64c0();
    }
    if (v36 != 0) {
        v43 = *(uint64_u *)&local_74[4] + 4776;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v44 = ((struct s_14011e390_39 *)(*(ptr_u *)v43));
        if (v44->f0x1236e_16 != *(uint16_u *)local_76) {
            v45 = *(uint16_u *)local_76;
            v44->f0x1236e_16 = v45;
            v44->f0x12520_64 = ((uint32_t)(v44->f0x123ee_16 != v45) << 20) | (v44->f0x12520_64 & 0xffffffffffefffff);
        }
    }
    sub_144e55390(0, 0);
    v16 = sub_145096530(v37, (uint8_t)v18);
    if (*(uint8_t *)local_74 != 1) {
        return v16;
    }
    v16 = sub_144e581c0();
    return v16;
}

uint64_t sub_1435a80d0(struct s_1435a80d0_0 *a1, float a2, float a3, float a4, uint8_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    int8_t v1;
    uint32_t v2, v13, v15, v24, v27, v30, v34, v36;
    uint8_t v3, v4, v9, v11;
    float v5, v6, v8, v17, v21, v22;
    void *v7, *v10;
    uint64_t v12, v14, v19, v23, v25, v26, v28, v29, v31, v32, v33, v35;
    struct s_1435a80d0_39 *v16;
    struct s_1435a80d0_38 *v18;
    struct s_1435a80d0_40 *v20;

    v1 = a6;
    v2 = a8;
    v3 = a5;
    v4 = a7;
    if (a1->f0x58_64 == 0) {
        return 0;
    }
    v5 = a1->f0x74_f32;
    v6 = a1->f0x78_f32;
    if (v4 != 0) {
        v5 = f32_max_x86(70.0f, v5);
        if (70.0f > v6) {
            v6 = 70.0f;
        }
    }
    v7 = (void *)*(uint64_t __seg_gs *)0x58;
    v8 = a1->f0x70_f32;
    v9 = *(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v9 == 0) {
        sub_1455db994();
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    } else {
        v11 = v9;
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v13 = *(uint32_u *)v12;
    if (__builtin_expect(!!(((uint8_t)v13 & 6) != 0), 1)) {
        v14 = 256;
        v15 = v13;
    } else {
        if (v11 == 0) {
            sub_1455db994();
            v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v15 = *(uint32_u *)v12;
            v11 = v16->f0x8_8;
        } else {
            v15 = v13;
        }
        v14 = (uint64_t)((v15 & 0x20) >> 5 << 7) + 128;
    }
    v17 = *(float_u *)(g_14a15e080 + v14);
    if (__builtin_expect(!!(v11 == 0), 0)) {
        sub_1455db994();
        v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v15 = *(uint32_u *)v12;
        v11 = v18->f0x8_8;
    }
    if (((uint8_t)v15 & 6) != 0) {
        v19 = 256;
    } else {
        if (__builtin_expect(!!(v11 == 0), 0)) {
            sub_1455db994();
            v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v15 = *(uint32_u *)v12;
            v11 = v20->f0x8_8;
        }
        v19 = (uint64_t)((v15 & 0x20) >> 5 << 7) + 128;
    }
    v21 = a4 * a3;
    v22 = v21 * v5 * *(float_u *)(g_14a15e080 + v19);
    if (v11 == 0) {
        sub_1455db994();
        v15 = *(uint32_u *)v12;
    }
    if (((uint8_t)v15 & 6) != 0) {
        v23 = 256;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = *(uint32_u *)v12;
        }
        v23 = (uint64_t)((v15 & 0x20) >> 5 << 7) + 128;
    }
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v24 = 0;
    } else if (v17 * (v8 * a3) > a2) {
        v24 = 0;
    } else if (v22 > a2) {
        v24 = 1;
    } else if (!(a2 > v21 * v6 * *(float_u *)(g_14a15e080 + v23))) {
        v24 = 2;
    } else {
        v24 = 3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = sub_1443c47f0(v2, *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2561) != 0 ? 3 : v24);
    if ((((uint32_t)v25 >= (uint32_t)v1) | (v1 < 0)) == 0) {
        v26 = (uint32_t)v25;
        v27 = (uint32_t)v25 > 3 ? (uint32_t)v25 : 3;
        v28 = (uint64_t)a1 + (v26 << 3) + 88;
        v29 = 0;
        for (;;) {
            if ((uint32_t)v25 - v27 + (uint32_t)v29 == 0) {
                v30 = v27;
                goto L_b32;
            }
            if (__builtin_expect(!!(*(uint64_u *)(v28 + (v29 << 3)) == 0), 0)) {
                v25 = (uint32_t)(v26 + v29);
                break;
            }
            v31 = v26 + v29 + 1;
            if (v31 >= (uint32_t)v1) {
                v30 = v31;
                goto L_b32;
            }
            if ((uint32_t)v29 >= 2) {
                v30 = v31;
                goto L_b32;
            }
            v29 = v29 + 1;
        }
    }
    if ((uint32_t)v25 == 0) {
        return 0;
    }
    v30 = v25;
L_b32:
    v32 = v30;
    if (v30 <= 3 && *(uint64_u *)(((char *)((void *)a1)) + (v32 << 3) + 80) != 0) {
        return v32;
    }
    v33 = v32 - 1;
    if (v30 == 1) {
        return v33;
    }
    if (v30 <= 4 && *(uint64_u *)(((char *)((void *)a1)) + (v32 << 3) + 72) != 0) {
        return v33;
    }
    v34 = v30 - 3;
    v35 = v32 - 2;
    if (v32 - 6 < 0xfffffffffffffffd) {
        v36 = v30 != 2 ? v34 : 0;
    } else {
        if (*(uint64_u *)(((char *)((void *)a1)) + (v32 << 3) + 64) != 0) {
            return v35;
        }
        v36 = v34;
    }
    if (v36 < 4) {
        return v36;
    }
    return 0;
}

void sub_1435a84f0(struct s_1435a84f0_0 *a1, struct class_14666f4b0 *a2, struct s_1435a84f0_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1435a84f0_32 *v2;
    uint64_t v3, v5;
    struct s_1435a84f0_33 *v4;
    void *v6, *v7;
    uint32_t v8, v9;

    v1 = a5;
    sub_144ba8c30(((struct s_144ba8c30_0 *)(a1)), a2, a3);
    v2 = (struct s_1435a84f0_32 *)sub_144ba7fc0(a2);
    v3 = (uint64_t)((uint32_t)v2->f0x8_16 << 4) * 3;
    v4 = (struct s_1435a84f0_33 *)((struct class_14666f4b0 *)(a2))->sub_144713440();
    v5 = (uint64_t)((uint32_t)v4->f0x8_16 << 3) * 3;
    v6 = (void *)sub_144e333d0(v3, 0, 1, 0);
    v7 = (void *)sub_144e333d0(v5, 0, 1, 0);
    memcpy(v6, ((void *)(v2->f0x0_64)), v3);
    v8 = v2->f0x8_16;
    a1->f0x68_64 = (uint64_t)v6;
    a1->f0x70_32 = v8;
    memcpy(v7, ((void *)(v4->f0x0_64)), v5);
    v9 = v4->f0x8_16;
    a1->f0x78_64 = (uint64_t)v7;
    a1->f0x80_32 = v9;
    a1->f0x98_8 = a4;
    a1->f0x99_8 = v1;
    a1->f0x90_64 = (uint64_t)a3;
    ((void (*)(FD_ANYARGS))sub_144b96940)(a3->f0x60_64, (__clobbered_rdx & 0xffffffffffffff00) | a4); return;
}

void class_146470d20::vf6(struct s_141238740_1 *a2)
{
    uint32_t v1, v3;
    uint8_t v2, v5;
    uint64_t v4, v6;
    void *v7, *v8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((this->f0x126_8 & 4) == 0), 1)) {
        ((struct class_14646f650 *)((struct class_14646f650 *)this))->vf6(a2); return;
    }
    if (*(uint8_t *)&g_14908f6f9 != 1) {
        ((struct class_14646f650 *)((struct class_14646f650 *)this))->vf6(a2); return;
    }
    if (this->f0xb68_32 == 0) {
        ((struct class_14646f650 *)((struct class_14646f650 *)this))->vf6(a2); return;
    }
    v1 = a2->f0x0_32;
    if (v1 == 35 || v1 == 83) {
        v2 = 0;
    } else {
        v3 = v1 - 83;
        v2 = v3 < 0xffffffee;
    }
    if (((v1 == 73) | v2) != 0) {
        ((struct class_14646f650 *)((struct class_14646f650 *)this))->vf6(a2); return;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v5 = *(uint8_t *)(*(uint64_u *)v4 + 0x12742);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) != 0) {
        ((struct class_14646f650 *)((struct class_14646f650 *)this))->vf6(a2); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) == 5) {
        ((struct class_14646f650 *)((struct class_14646f650 *)this))->vf6(a2); return;
    }
    v6 = sub_145523fd0(this->f0xb68_32);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = (uint32_t)v6;
    }
    v7 = *(ptr_u *)v4;
    *(uint8_t *)(((char *)(v7)) + 0x12740) = v5;
    *(uint8_t *)(((char *)(v7)) + 0x12741) = 1;
    *(uint8_t *)(((char *)(v7)) + 0x12742) = v6;
    ((struct class_14646f650 *)((struct class_14646f650 *)this))->vf6(a2);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)v4;
    *(uint8_t *)(((char *)(v8)) + 0x12741) = 0;
    *(uint8_t *)(((char *)(v8)) + 0x12742) = v5;
    return;
}

void sub_1435a87c0(struct s_1435a87c0_0 *a1, struct s_1435a87c0_1 *a2, uint8_t a3)
{
    struct s_1435a87c0_32 *v1;
    uint16_t v2;
    uint8_t v3, v4, v7;
    uint32_t v5, v6;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1435a87c0_32 *)sub_144e34680(a2->f0x9c_32);
    if (v1 == NULL || v1->f0x10_64 == 0) {
        return;
    }
    v2 = a1->f0xb14_16;
    if (((uint8_t)v2 & 1) != 0) {
        a1->f0xb14_16 = 4;
    } else if (((uint8_t)v2 & 2) != 0) {
        a1->f0xb14_16 = 8;
    } else {
        if (((uint8_t)v2 & 0x10) == 0) {
            return;
        }
        v3 = a1->f0xb19_8;
        if (__builtin_expect(!!(((a3 ^ 1) | ((v3 & 1) == 0)) != 0), 0)) {
            v4 = v3;
            v5 = v2;
        } else {
            v6 = (uint32_t)v2 | 0x40;
            v7 = v3 & 0xfe;
            a1->f0xb14_16 = v6;
            a1->f0xb19_8 = v7;
            v4 = v7;
            v5 = v6;
        }
        if ((v4 & 2) != 0) {
            a1->f0xb14_16 = v5 | 0x20;
            a1->f0xb19_8 = v4 & 0xfd;
        }
    }
    return;
}

uint64_t sub_1435a8860(uint64_t a1)
{
    return a1 + 2848;
}

uint64_t sub_1435a8870(struct s_1435a8870_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x37c_8;
    return (v1 & 0x40) != 0 ? ((v1 & 0x20) == 0 ? (uint64_t)a1 + 432 : (uint64_t)a1 + 472) : 0;
}

void sub_1435a88a0(struct s_1435a88a0_0 *a1, struct s_1435a88a0_1 *a2)
{
    void *v1, *v12, *v18, *v21, *v27, *v35, *v38, *v42, *v54, *v66, *v77, *v78;
    uint64_t v2, v11, v13, v25, v31, v32, v33, v34, v36, v37, v39, v41, v47, v52, v53, v59, v64, v65,
        v71, v76, v83, v88;
    uint32_t v3, v4, v8, v9, v10, v14, v16, v17, v20, v22, v23, v24, v26, v28, v29, v30, v40, v89, v91;
    struct s_1435a88a0_32 *v5, *v7;
    struct s_1435a88a0_33 *v6;
    uint128_t v15, v19;
    struct s_144f66840_3 *v43;
    uint8_t v44, v46, v49, v51, v56, v58, v61, v63, v68, v70, v73, v75, v80, v82, v85, v87;
    struct s_1435a88a0_35 *v45;
    struct s_144f66840_3 *v48;
    struct s_1435a88a0_39 *v50;
    struct s_144f66840_3 *v55;
    struct s_1435a88a0_43 *v57;
    struct s_144f66840_3 *v60;
    struct s_1435a88a0_47 *v62;
    struct s_144f66840_3 *v67;
    struct s_1435a88a0_51 *v69;
    struct s_144f66840_3 *v72;
    struct s_1435a88a0_55 *v74;
    struct s_144f66840_3 *v79;
    struct s_1435a88a0_59 *v81;
    struct s_144f66840_3 *v84;
    struct s_1435a88a0_63 *v86;
    bool v90;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e8f430(((char *)(v1)) + 16, *(uint32_u *)&g_14999e8fc);
    if (v2 == 0) {
        return;
    }
    if ((uint8_t)sub_1401de5e0(a2, 0) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140953f80(a2) != 0), 0)) {
        return;
    }
    sub_1435a9160(a1);
    local_60 = 0;
    local_48 = 0;
    local_50 = 0;
    local_58 = 0;
    sub_1419525b0(a1, &local_48, &local_50, &local_58, ((uint64_t)(&local_60)));
    v3 = (uint32_t)sub_1452f8e30(a1->f0x854_32, a1->f0xb14_16, 0);
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = NULL;
    do {
        v6 = (struct s_1435a88a0_33 *)sub_144fcc4b0(a1, v4, 0);
        if (v6 == NULL) goto continue_b11;
        if (v6->f0x4_32 != 0xd418625e || v6->f0x98_8 != 0) goto continue_b11;
        v7 = (struct s_1435a88a0_32 *)v6->f0x18_64;
        if (v7 != NULL) {
            v5 = v7->f0x44_32 == 0xd418625e ? v7 : v5;
        }
    continue_b11:
        v8 = v4 + 1;
        v4 = v8;
    } while (v3 != v4);
    if (v5 == NULL) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1487a01e8)));
    v9 = *(uint32_u *)&g_1487a01d8;
    if (v9 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1487a01e8)));
        return;
    }
    v10 = v9 - 1;
    v11 = (((uint64_t)v5 >> 33) ^ (uint64_t)v5) * 0xff51afd7ed558ccd;
    v13 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
    v12 = *(ptr_u *)&g_1487a01e0;
    v14 = (v13 >> 33) ^ v13;
    v15 = (uint8_t)v14 & 0x7f;
    v16 = v14 >> 7;
    for (;;) {
        v17 = v16 & v10;
        v18 = ((char *)(v12)) + (uint64_t)v17 * 400;
        v19 = *(uint128_t *)v18;
        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v20 != 0) {
            v21 = ((char *)(v18)) + 16;
            v22 = (uint16_t)v20;
            do {
                v23 = ctz32(v22);
                if (*(uint64_u *)(((char *)(v21)) + (uint64_t)v23 * 24) != (uint64_t)v5) goto continue_1435a8a53;
                v24 = (v17 << 4) | v23;
                if (v24 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1487a01e8)));
                    return;
                }
                v25 = (uint64_t)v12 + (uint64_t)(v24 >> 4) * 400 + (uint64_t)(v23 & 0xf) * 24;
                v26 = *(uint32_u *)(v25 + 24);
                v27 = *(ptr_u *)(v25 + 32);
                v28 = v26 << 4;
                if (v28 == 0) {
                    v29 = 0;
                } else {
                    v29 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                v31 = (uint64_t)(v26 & 0xfffffff) * 272;
                local_88 = v31;
                v32 = (uint64_t)(v29 >> 4) * 272 + (uint8_t)(v29 << 4);
                if (v32 == v31) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1487a01e8)));
                    return;
                }
                v33 = local_48;
                v34 = local_50;
                local_88 = local_88 + 16;
                v35 = (void *)(v2 + 152);
                local_90 = (uint64_t)v35;
                local_68 = v33;
                local_70 = v34;
                v36 = local_60;
                local_78 = local_58;
                local_80 = v36;
                v37 = v32 + 16;
                for (;;) {
                    v38 = ((char *)(v27)) + v37;
                    v39 = *(uint64_u *)v38;
                    v40 = v39 == local_80 ? 3 : (v39 == local_78 ? 2 : (v39 == local_70 ? 1 : (int32_t)-(int32_t)(v39 != local_68)));
                    if (v39 != 0 && v40 != -1) {
                        v41 = (uint64_t)v40 << 7;
                        v42 = ((char *)(v35)) + v41;
                        local_98 = *(uint64_u *)(((char *)(v38)) + 8);
                        v43 = (struct s_144f66840_3 *)((void * (*)(FD_ANYARGS))sub_140953ca0)(a2, 0, 3);
                        if (*(uint8_t *)(((char *)(v42)) + 2) == 1) {
                            v44 = *(uint8_t *)(((char *)(v42)) + 1);
                            v45 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(local_98 + 16) + ((uint64_t)*(uint8_t *)v42 << 3))));
                            if (v43 == NULL) {
                                v43 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
                            }
                            v46 = v44 + 1;
                            if (v44 != 255) {
                                v47 = *(uint64_u *)(*(uint64_u *)v45->f0x0_64 + 80) + ((uint32_t)v46 << 4);
                                sub_144f66840(((struct s_140325270_0 *)(v45)), *(uint16_u *)(v47 - 8), *(uint8_t *)(v47 - 4), v43, 0);
                            }
                        }
                        v48 = (struct s_144f66840_3 *)sub_140953ca0(a2, 0);
                        if (*(uint8_t *)(((char *)(v42)) + 18) == 1) {
                            v49 = *(uint8_t *)(((char *)(v42)) + 17);
                            v50 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(local_98 + 16) + ((uint64_t)*(uint8_t *)(((char *)(v42)) + 16) << 3))));
                            if (v48 == NULL) {
                                v48 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
                            }
                            v51 = v49 + 1;
                            if (v49 != 255) {
                                v52 = *(uint64_u *)(*(uint64_u *)v50->f0x0_64 + 80) + ((uint32_t)v51 << 4);
                                sub_144f66840(((struct s_140325270_0 *)(v50)), *(uint16_u *)(v52 - 8), *(uint8_t *)(v52 - 4), v48, 0);
                            }
                        }
                        v53 = local_90 + v41;
                        v54 = (void *)(v53 + 32);
                        v55 = (struct s_144f66840_3 *)sub_140953ca0(a2, 1);
                        if (*(uint8_t *)(v53 + 34) == 1) {
                            v56 = *(uint8_t *)(v53 + 33);
                            v57 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(local_98 + 16) + ((uint64_t)*(uint8_t *)v54 << 3))));
                            if (v55 == NULL) {
                                v55 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
                            }
                            v58 = v56 + 1;
                            if (v56 != 255) {
                                v59 = *(uint64_u *)(*(uint64_u *)v57->f0x0_64 + 80) + ((uint32_t)v58 << 4);
                                sub_144f66840(((struct s_140325270_0 *)(v57)), *(uint16_u *)(v59 - 8), *(uint8_t *)(v59 - 4), v55, 0);
                            }
                        }
                        v60 = (struct s_144f66840_3 *)sub_140953ca0(a2, 1);
                        if (*(uint8_t *)(v53 + 50) == 1) {
                            v61 = *(uint8_t *)(v53 + 49);
                            v62 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(local_98 + 16) + ((uint64_t)*(uint8_t *)(v53 + 48) << 3))));
                            if (v60 == NULL) {
                                v60 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
                            }
                            v63 = v61 + 1;
                            if (v61 != 255) {
                                v64 = *(uint64_u *)(*(uint64_u *)v62->f0x0_64 + 80) + ((uint32_t)v63 << 4);
                                sub_144f66840(((struct s_140325270_0 *)(v62)), *(uint16_u *)(v64 - 8), *(uint8_t *)(v64 - 4), v60, 0);
                            }
                        }
                        v65 = local_90 + v41;
                        v66 = (void *)(v65 + 64);
                        v67 = (struct s_144f66840_3 *)sub_140953ca0(a2, 2);
                        if (*(uint8_t *)(v65 + 66) == 1) {
                            v68 = *(uint8_t *)(v65 + 65);
                            v69 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(local_98 + 16) + ((uint64_t)*(uint8_t *)v66 << 3))));
                            if (v67 == NULL) {
                                v67 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
                            }
                            v70 = v68 + 1;
                            if (v68 != 255) {
                                v71 = *(uint64_u *)(*(uint64_u *)v69->f0x0_64 + 80) + ((uint32_t)v70 << 4);
                                sub_144f66840(((struct s_140325270_0 *)(v69)), *(uint16_u *)(v71 - 8), *(uint8_t *)(v71 - 4), v67, 0);
                            }
                        }
                        v72 = (struct s_144f66840_3 *)sub_140953ca0(a2, 2);
                        if (*(uint8_t *)(v65 + 82) == 1) {
                            v73 = *(uint8_t *)(v65 + 81);
                            v74 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(local_98 + 16) + ((uint64_t)*(uint8_t *)(v65 + 80) << 3))));
                            if (v72 == NULL) {
                                v72 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
                            }
                            v75 = v73 + 1;
                            if (v73 != 255) {
                                v76 = *(uint64_u *)(*(uint64_u *)v74->f0x0_64 + 80) + ((uint32_t)v75 << 4);
                                sub_144f66840(((struct s_140325270_0 *)(v74)), *(uint16_u *)(v76 - 8), *(uint8_t *)(v76 - 4), v72, 0);
                            }
                        }
                        v35 = (void *)local_90;
                        v77 = ((char *)(v35)) + v41;
                        v78 = ((char *)(v77)) + 96;
                        v79 = (struct s_144f66840_3 *)sub_140953ca0(a2, 3);
                        if (*(uint8_t *)(((char *)(v77)) + 98) == 1) {
                            v80 = *(uint8_t *)(((char *)(v77)) + 97);
                            v81 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(local_98 + 16) + ((uint64_t)*(uint8_t *)v78 << 3))));
                            if (v79 == NULL) {
                                v79 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
                            }
                            v82 = v80 + 1;
                            if (v80 != 255) {
                                v83 = *(uint64_u *)(*(uint64_u *)v81->f0x0_64 + 80) + ((uint32_t)v82 << 4);
                                sub_144f66840(((struct s_140325270_0 *)(v81)), *(uint16_u *)(v83 - 8), *(uint8_t *)(v83 - 4), v79, 0);
                            }
                        }
                        v84 = (struct s_144f66840_3 *)sub_140953ca0(a2, 3);
                        if (*(uint8_t *)(((char *)(v77)) + 114) == 1) {
                            v85 = *(uint8_t *)(((char *)(v77)) + 113);
                            v86 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(local_98 + 16) + ((uint64_t)*(uint8_t *)(((char *)(v77)) + 112) << 3))));
                            if (v84 == NULL) {
                                v84 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
                            }
                            v87 = v85 + 1;
                            if (v85 != 255) {
                                v88 = *(uint64_u *)(*(uint64_u *)v86->f0x0_64 + 80) + ((uint32_t)v87 << 4);
                                sub_144f66840(((struct s_140325270_0 *)(v86)), *(uint16_u *)(v88 - 8), *(uint8_t *)(v88 - 4), v84, 0);
                            }
                        }
                    }
                    if (v29 == v28) {
                        v89 = v28;
                        goto continue_b80;
                    }
                    v89 = v29 + 1;
                    for (;;) {
                        v90 = v89 == v28;
                        if (v89 >= v28) {
                            if (v90) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v89 >> 4) * 272 + (v89 & 0xf)))) goto continue_b80;
                        v89 = v89 + 1;
                    }
                    v89 = v28;
                continue_b80:
                    v37 = (uint64_t)(v89 >> 4) * 272 + (uint8_t)(v89 << 4) + 16;
                    if (v37 == local_88) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1487a01e8)));
                        return;
                    }
                    v29 = v89;
                }
            continue_1435a8a53:
                v91 = (v22 - 1) & v22;
                v22 = v91;
            } while (v22 != 0);
        }
        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
        v16 = v17 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1487a01e8)));
    return;
}

void sub_1435a8fb0(struct s_1435a8fb0_0 *a1, struct s_1435a8fb0_1 *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;
    v256_t v4, v5;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    if (*(uint8_t *)(((char *)(sub_144fcc530())) + 0x355c) != 1) {
        return;
    }
    v1 = sub_1435a2600(a2->f0x0_32, a1->f0x121_8);
    sub_144d9efa0();
    sub_141238760(a1, a2);
    sub_144e57340(0, (uint32_t)v1, 1, 0, (uint32_t)v1, 0, 0, 0);
    sub_144e55390(a1->f0x120_8, 0);
    if ((int8_t)a1->f0x37c_8 < 0) {
        if (__builtin_expect(!!((uint8_t)sub_140066200(a2->f0x0_32) != 0), 0)) {
            v2 = 64;
        } else if ((a1->f0x1a0_8 & 1) != 0) {
            v2 = 336;
        } else {
            v2 = 64;
        }
        v3 = ((char *)((void *)a1)) + v2;
        v4 = *(v256_u *)v3;
        *(v256_u *)&local_68[32] = *(v256_u *)(((char *)(v3)) + 32);
        *(v256_u *)local_68 = v4;
    } else {
        VCALL(a1, 22)(a1, local_68);
    }
    if ((int8_t)a1->f0x37c_8 < 0) {
        v5 = *(v256_u *)(((char *)((void *)a1)) + 128);
        *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)((void *)a1)) + 160);
        *(v256_u *)local_a8 = v5;
    } else {
        VCALL(a1, 23)(a1, local_a8);
    }
    VCALL(a1, 49)(a1);
    VCALL(a3, 7)(a3, a1, a2, local_68, local_a8);
    VCALL(a1, 50)(a1);
    sub_144e55390(0, 0);
    sub_145096530(0, 1);
    sub_1435a2450(a1, a2);
    return;
}

int8_t sub_1435a9130(struct s_1435a9130_0 *a1, void *a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    *(uint8_t *)v1 = *(uint8_t *)v1 | *(uint8_t *)(((char *)(a2)) + 108);
    v2 = (void *)a1->f0x8_64;
    *(uint8_t *)v2 = *(uint8_t *)v2 == 0 ? (uint32_t)*(uint8_t *)(((char *)(a2)) + 111) : 1;
    return 1;
}

void sub_1435a9160(struct s_1435a9160_0 *a1)
{
    uint32_t v1, v2, v6;
    struct s_1435a9160_32 *v3, *v4, *v5;
    struct s_1435a9160_33 *v7;
    struct s_1435a9160_34 *v8;
    int8_t v9;
    struct s_1435a9160_35 *v10;
    void *v11;
    uint64_t v12, v13, v15, v17;
    struct s_1435a9160_38 *v14;
    struct s_1435a9160_37 *v16;
    struct s_1435a9160_36 *v18;
    uint8_t local_a8[48];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[40];

    if ((a1->f0xb18_8 & 0xc) == 0) {
        return;
    }
    *(uint64_u *)local_60 = 0;
    local_78 = 0;
    local_68 = 0;
    local_70 = 0;
    sub_1419525b0(a1, local_60, &local_68, &local_70, ((uint64_t)(&local_78)));
    v1 = (uint32_t)sub_1452f8e30(a1->f0x854_32, a1->f0xb14_16, 0);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = NULL;
    do {
        v4 = (struct s_1435a9160_32 *)sub_144fcc4b0(a1, v2, 0);
        if (v4 == NULL) goto continue_b8;
        if (v4->f0x4_32 != 0xd418625e || v4->f0x98_8 != 0) goto continue_b8;
        v5 = (struct s_1435a9160_32 *)v4->f0x18_64;
        if (v5 != NULL) {
            v3 = v5->f0x44_32 == 0xd418625e ? v5 : v3;
        }
    continue_b8:
        v6 = v2 + 1;
        v2 = v6;
    } while (v1 != v2);
    if (v3 == NULL) {
        return;
    }
    v7 = ((struct s_1400faaa0_2 *)(*(ptr_u *)local_60));
    v8 = (struct s_1435a9160_34 *)local_70;
    v9 = *(uint8_t *)&g_14908f6ff;
    v10 = (struct s_1435a9160_35 *)local_68;
    v11 = (void *)local_78;
    v12 = ((uint64_t)v9 << 1) + 2;
    *(ptr_u *)&local_60[8] = v7;
    *(ptr_u *)&local_60[16] = v10;
    *(ptr_u *)&local_60[24] = v8;
    *(ptr_u *)&local_60[32] = v11;
    if (__builtin_expect(!!(v11 != v10), 1)) {
        if ((void *)v8 != v7) {
            v13 = 0;
            for (;;) {
                v14 = ((struct s_1400faaa0_2 *)(*(ptr_u *)(local_a8 + (v13 << 3) + 80)));
                if (v14 != NULL) {
                    sub_1435a9360(((uint64_t)(v3)), ((uint64_t)(v14)), ((struct class_1465f6d88 *)(v14->f0x10_64)));
                }
                v13 = v13 + 1;
                if (v12 == v13) {
                    return;
                }
            }
        }
        if (v7 != NULL) {
            sub_1435a9360(((uint64_t)(v3)), ((uint64_t)(v7)), ((struct class_1465f6d88 *)(v7->f0x10_64)));
        }
        if (v10 != NULL) {
            sub_1435a9360(((uint64_t)(v3)), ((uint64_t)(v10)), ((struct class_1465f6d88 *)(v10->f0x10_64)));
        }
        if (v9 == 0) {
            return;
        }
        v15 = 3;
        do {
            v16 = ((struct s_1400faaa0_2 *)(*(ptr_u *)(local_a8 + (v15 << 3) + 80)));
            if (v16 != NULL) {
                sub_1435a9360(((uint64_t)(v3)), ((uint64_t)(v16)), ((struct class_1465f6d88 *)(v16->f0x10_64)));
            }
            v15 = v15 + 1;
        } while (v12 != v15);
    } else if ((void *)v8 != v7) {
        if (v7 != NULL) {
            sub_1435a9360(((uint64_t)(v3)), ((uint64_t)(v7)), ((struct class_1465f6d88 *)(v7->f0x10_64)));
        }
        if (v10 != NULL) {
            sub_1435a9360(((uint64_t)(v3)), ((uint64_t)(v10)), ((struct class_1465f6d88 *)(v10->f0x10_64)));
        }
        if (__builtin_expect(!!(((v8 != NULL) & v9) == 1), 1)) {
            sub_1435a9360(((uint64_t)(v3)), ((uint64_t)(v8)), ((struct class_1465f6d88 *)(v8->f0x10_64)));
        }
    } else {
        v17 = 0;
        do {
            if (((uint32_t)v17 & 0x7ffffffe) == 2) goto continue_b16;
            v18 = ((struct s_1400faaa0_2 *)(*(ptr_u *)(local_a8 + (v17 << 3) + 80)));
            if (v18 != NULL) {
                sub_1435a9360(((uint64_t)(v3)), ((uint64_t)(v18)), ((struct class_1465f6d88 *)(v18->f0x10_64)));
            }
        continue_b16:
            v17 = v17 + 1;
        } while (v12 != v17);
    }
    return;
}

void sub_1435a9360(uint64_t a1, uint64_t a2, struct s_144f96310_1 *a3)
{
    uint32_t v1, v2, v5, v8, v9, v12, v14, v15, v16, v18, v19, v23, v25, v26, v29, v31, v32, v33, v34,
        v35, v37, v57, v58, v60, v62;
    uint64_t v3, v4, v17, v21, v22, v38, v39, v59;
    void *v6, *v10, *v13, *v20, *v27, *v30, *v36, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48,
        *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v61;
    uint128_t v7, v11, v24, v28;
    struct class_1465f6d88 *v56;
    uint64_t local_60;
    uint8_t local_58[17];
    uint64_t local_40;
    uint8_t local_38[16];

    local_60 = a1;
    local_40 = a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1487a01e8)));
    v1 = *(uint32_u *)&g_1487a01d8;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = *(ptr_u *)&g_1487a01e0;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = ((char *)(v6)) + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 24) != a1) goto continue_1435a9425;
                    if ((v15 | (v9 << 4)) == -1) goto break_b19;
                    sub_1412d7a90(((struct s_1400155c0_1 *)(local_58)), &local_60);
                    v16 = *(uint32_u *)&local_58[12];
                    v17 = (uint64_t)(v16 >> 4) * 400 + *(uint64_u *)local_58 + (uint64_t)(v16 & 0xf) * 24;
                    v18 = *(uint32_u *)(v17 + 24);
                    if (v18 == 0) goto L_b57;
                    v19 = v18 - 1;
                    v20 = *(ptr_u *)(v17 + 32);
                    v21 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
                    v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
                    v23 = (v22 >> 33) ^ v22;
                    v24 = (uint8_t)v23 & 0x7f;
                    v25 = v23 >> 7;
                    for (;;) {
                        v26 = v25 & v19;
                        v27 = ((char *)(v20)) + (uint64_t)v26 * 272;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v29 != 0) {
                            v30 = ((char *)(v27)) + 16;
                            v31 = (uint16_t)v29;
                            do {
                                v32 = ctz32(v31);
                                if (*(uint64_u *)(((char *)(v30)) + (v32 << 4)) != a2) goto continue_1435a9507;
                                if ((v32 | (v26 << 4)) == -1) goto L_b57;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1487a01e8)));
                                return;
                            continue_1435a9507:
                                v33 = (v31 - 1) & v31;
                                v31 = v33;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) goto L_b57;
                        v25 = v26 + 1;
                    }
                continue_1435a9425:
                    v34 = (v14 - 1) & v14;
                    v14 = v34;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b19:
    *(uint128_t *)local_38 = 0;
    sub_1412d7a90(((struct s_1400155c0_1 *)(local_58)), &local_60);
    v35 = *(uint32_u *)&local_58[12];
    sub_142031e30(((struct s_14003e7a0_42 *)((uint64_t)(v35 >> 4) * 400 + *(uint64_u *)local_58 + (uint64_t)(v35 & 0xf) * 24 + 24)), ((struct s_140003fc0_0 *)(local_38)));
    v36 = *(ptr_u *)&local_38[8];
    v37 = *(uint32_u *)local_38;
    if (v37 != 0) {
        v38 = (uint64_t)v37 * 272;
        v39 = 0;
        do {
            v40 = ((char *)(v36)) + v39;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v40)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v40)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v40)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v40)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v40)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v40)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v40)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v40)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v40)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v40)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v40)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v40)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v40)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v40)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v40)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v39 = v39 + 272;
        } while (v38 != v39);
        v36 = *(ptr_u *)&local_38[8];
    }
    *(uint32_u *)&local_38[4] = 0;
    if (v36 != NULL) {
        sub_144d9c130(((uint64_t)(v36)));
    }
L_b57:
    v56 = (struct class_1465f6d88 *)sub_144f97130(56);
    if (v56 != NULL) {
        ((struct class_1465f6d88 *)(v56))->ctor(a3);
    }
    sub_1412d7a90(((struct s_1400155c0_1 *)(local_58)), &local_60);
    v57 = *(uint32_u *)&local_58[12];
    sub_142031ef0(((struct s_140003fc0_0 *)((uint64_t)(v57 >> 4) * 400 + *(uint64_u *)local_58 + (uint64_t)(v57 & 0xf) * 24 + 24)), ((struct s_1400155c0_1 *)(local_58)), &local_40);
    v58 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v59 = v58 >> 4;
        v60 = v58 & 0xf;
        v61 = *(ptr_u *)local_58;
    } else {
        v61 = *(ptr_u *)local_58;
        v62 = v58 & 0xf;
        v59 = v58 >> 4;
        *(uint64_u *)(((char *)(v61)) + v59 * 272 + (v62 << 4) + 16) = a2;
        v60 = v62;
    }
    *(ptr_u *)(((char *)(v61)) + v59 * 272 + (v60 << 4) + 24) = v56;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1487a01e8)));
    return;
}

struct s_1435a9760_0 *sub_1435a9760(struct s_1435a9760_0 *a1, struct s_1435a9760_1 *a2)
{
    uint32_t v1, v2, v3, v13, v22, v25, v29, v30;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v17, v21, v23, v24, v26;
    void *v14, *v16, *v18, *v19, *v20, *v27;
    uint128_t v28;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        v10 = (uint64_t)v3 * 272;
        v11 = sub_144d9c140(16, v10);
        a1->f0x8_64 = v11;
        if (v11 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v12 = 0;
        do {
            *(uint64_u *)(v11 + v12) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
            v12 = v12 + 272;
        } while (v10 != v12);
        v13 = a2->f0x0_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x8_64;
            v15 = (uint64_t)v13 * 272 + (uint64_t)v14;
            do {
                v16 = ((char *)(v14)) + 16;
                v17 = 0;
                do {
                    v18 = ((char *)(v14)) + v17;
                    if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b14;
                    v19 = (void *)a1->f0x8_64;
                    v20 = ((char *)(v16)) + (v17 << 4);
                    v21 = *(uint64_u *)v20;
                    v22 = a1->f0x0_32 - 1;
                    v23 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
                    v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                    v25 = (v24 >> 33) ^ v24;
                    v26 = (v25 >> 7) & v22;
                    for (;;) {
                        v27 = ((char *)(v19)) + v26 * 272;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        if (v29 != 0) break;
                        v26 = ((uint32_t)v26 + 1) & v22;
                    }
                    v30 = ctz32(v29);
                    *(uint8_t *)(((char *)(v27)) + v30) = (uint8_t)v25 & 0x7f;
                    *(uint128_u *)(((char *)(v27)) + (v30 << 4) + 16) = *(uint128_u *)v20;
                    *(uint8_t *)v18 = 128;
                continue_b14:
                    v17 = v17 + 1;
                } while (v17 != 16);
                v14 = ((char *)(v14)) + 272;
            } while ((uint64_t)v14 != v15);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 4));
    }
    a2->f0x0_32 = 0;
    return a1;
}

struct class_14646f330 *class_14646f330::deleting_dtor(uint32_t a2)
{
    struct class_14646f330 *self = this;
    void *v1, *v3;
    uint64_t v2;

    self->vt = ((struct class_14646f330_vtbl *)((void *)&g_14646f330));
    self->f0x384_32 = 0;
    v1 = (void *)self->f0x388_64;
    if (__builtin_expect(!!((uint64_t)self + 912 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0x380_32 = 48;
    self->f0x388_64 = 0;
    self->vt = ((struct class_14646f330_vtbl *)((void *)&g_14646d210));
    v2 = self->f0x328_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_u *)&self->f0x328_64 = 0;
    v3 = (void *)self->f0x320_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 16);
    }
    return self;
}

void class_14646f650::vf6(struct s_141238740_1 *a2)
{
    uint64_t r15;
    uint32_t v1, v3, v4, v5, v7, v8;
    uint8_t v2, v6, v10, v11, v14;
    bool v9, v20;
    uint64_t v12, v13, v15, v19;
    void *v16;
    v256_t v17, v18;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    if ((this->f0xb16_8 & 8) == 0 || this->f0x854_32 == 0) {
        return;
    }
    v1 = a2->f0x0_32;
    v2 = 1;
    if (v1 != 35 && v1 != 83) {
        v2 = v1 - 65 < 18;
    }
    v3 = a2->f0x10_32;
    if (__builtin_expect(!!((v1 - 22 > 6 && v1 != 85 && v1 != 48) || (this->f0xb18_8 & 1) == 0), 0)) {
        v4 = (uint32_t)sub_1435a2600(v1, this->f0x121_8);
        v5 = 0;
    } else {
        v4 = this->f0x121_8;
        v5 = (r15 & 0xffffffffffffff00) | 1;
    }
    v6 = a2->f0xc_32;
    if ((v6 & 0x60) == 0) {
        if ((v2 & (v4 > 4)) == 0) {
            if (v4 >= 5) goto L_b18;
            return;
        }
    } else if (v2 == 0) goto L_b18;
    if (__builtin_expect(!!(sub_144e58060(v4, 0) == 0), 0)) {
        return;
    }
L_b18:
    sub_144d9efa0();
    if (*(uint8_t *)(((char *)(sub_144fcc530())) + 0x355c) == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760) != 0) | (uint8_t)v5) == 0) {
            sub_144fcc320(this, a2); return;
        }
    }
    local_d0 = v3;
    v7 = a2->f0x0_32;
    local_d4 = v5;
    v8 = v7 - 10;
    local_cc = v8;
    v9 = v8 < 6;
    v10 = (v2 ^ 1) & ((v6 & 0x1c) == 0);
    v11 = ((int8_t)this->f0x124_8 < 0) & (v7 == 60);
    sub_141238760(this, a2);
    sub_144e57340(v10, v4, v2, 0, v4, 0, v11, 0);
    sub_144e55390(this->f0x120_8, ((this->f0x37c_8 & 8) >> 3) & v9);
    if (v7 == 60) {
        v12 = this->f0x848_64;
        sub_1432ad870(this->f0x11b_8);
        if ((uint8_t)sub_1432ad560(v12) != 0) {
            sub_1432ad650(v12, local_d0 != 1);
        }
    }
    if ((int8_t)this->f0x37c_8 < 0) {
        v13 = sub_140066200(a2->f0x0_32);
        v14 = local_d4;
        if ((uint8_t)v13 != 0) {
            v15 = 64;
        } else if ((this->f0x1a0_8 & 1) != 0) {
            v15 = 336;
        } else {
            v15 = 64;
        }
        v16 = ((char *)((void *)this)) + v15;
        v17 = *(v256_u *)v16;
        *(v256_u *)&local_88[32] = *(v256_u *)(((char *)(v16)) + 32);
        *(v256_u *)local_88 = v17;
    } else {
        this->vt->vf22(this, local_88);
        v14 = local_d4;
    }
    if ((int8_t)this->f0x37c_8 < 0) {
        v18 = *(v256_u *)(((char *)((void *)this)) + 128);
        *(v256_u *)&local_c8[32] = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)local_c8 = v18;
    } else {
        this->vt->vf23(this, local_c8);
    }
    this->vt->vf49(this);
    if (v14 == 0) {
        sub_1435a9dc0(this, a2, ((uint64_t)(local_88)), ((uint64_t)(local_c8)));
    } else {
        v19 = sub_1415f21a0();
        sub_1451faa30((uint32_t)v19);
        sub_1435a9dc0(this, a2, ((uint64_t)(local_88)), ((uint64_t)(local_c8)));
        sub_144f8c2e0();
    }
    v20 = local_cc < 6;
    this->vt->vf50(this);
    sub_144e55390(0, ((this->f0x37c_8 & 8) >> 3) & v20);
    sub_145096530(v10, v2);
    sub_1435a2450(this, a2);
    return;
}

struct class_14646f650 *class_14646f650::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void sub_1435a9dc0(struct class_14646f650 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v8, v15, v20;
    uint64_t v2, v6, v7, v10, v11, v13, v17, v18, v22, v23, v25, v27;
    void *v5, *v9, *v12, *v16, *v21;
    uint8_t v14;
    struct s_1435a9dc0_32 *v19;
    struct s_1435a9dc0_34 *v24;
    struct s_1435a9dc0_33 *v26;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint8_t local_1d0[16];
    uint8_t local_1c0[384];

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 - 12 > 2), 1)) {
        v2 = sub_144f5de40();
        *(ptr_u *)&local_1d0[8] = local_1c0;
        *(uint64_u *)local_1d0 = 48;
        if (__builtin_expect(!!((uint64_t)a1 + 2128 == (uint64_t)local_1d0), 1)) {
            v3 = 0;
        } else {
            v4 = a1->f0x854_32;
            if (v4 == 0) {
                v3 = 0;
            } else {
                v5 = (void *)a1->f0x858_64;
                v6 = (uint64_t)v4 << 3;
                if (v4 > 48) {
                    local_1d8 = (uint64_t)v5;
                    local_1e0 = v6;
                    v7 = sub_144d9c140(8, v6);
                    if (__builtin_expect(!!(v7 == 0), 0)) {
                        v7 = (uint64_t)local_1c0;
                    }
                    v6 = local_1e0;
                    v5 = (void *)local_1d8;
                    *(uint64_u *)&local_1d0[8] = v7;
                    *(uint32_u *)local_1d0 = v4;
                } else {
                    v7 = (uint64_t)local_1c0;
                }
                memcpy(((void *)(v7)), v5, v6);
                *(uint32_u *)&local_1d0[4] = v4;
                v3 = v4;
            }
        }
        if ((uint8_t)v2 == 0) goto L_b18;
    } else {
        *(ptr_u *)&local_1d0[8] = local_1c0;
        *(uint64_u *)local_1d0 = 48;
        if ((uint64_t)a1 + 2128 == (uint64_t)local_1d0) {
            v3 = 0;
        } else {
            v8 = a1->f0x854_32;
            if (v8 == 0) {
                v3 = 0;
            } else {
                v9 = (void *)a1->f0x858_64;
                v10 = (uint64_t)v8 << 3;
                if (v8 > 48) {
                    v11 = sub_144d9c140(8, v10);
                    if (v11 == 0) {
                        v11 = (uint64_t)local_1c0;
                    }
                    *(uint64_u *)&local_1d0[8] = v11;
                    *(uint32_u *)local_1d0 = v8;
                } else {
                    v11 = (uint64_t)local_1c0;
                }
                memcpy(((void *)(v11)), v9, v10);
                *(uint32_u *)&local_1d0[4] = v8;
                v3 = v8;
            }
        }
    }
    v12 = *(ptr_u *)&local_1d0[8];
    v13 = v3;
    sub_1435aa0b0(v12, ((char *)(v12)) + (v13 << 3), v13);
    v14 = a1->f0xb16_8;
    if ((v14 & 2) != 0) {
        if ((uint8_t)sub_1455af780() == 0) {
            sub_145562680((v14 & 0x10) >> 4);
            sub_1453cb980(1);
            v15 = *(uint32_u *)&local_1d0[4];
            if (v15 != 0) {
                v16 = *(ptr_u *)&local_1d0[8];
                v17 = (uint64_t)v15 << 3;
                v18 = 0;
                do {
                    v19 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v16)) + v18)));
                    if (v19->f0x4_32 != 0xd418625e) {
                        sub_1438a3ea0(((struct s_140050480_35 *)(v19)), a1, a2, a3, a4);
                    }
                    v18 = v18 + 8;
                } while (v17 != v18);
            }
            sub_1453cb980(0);
            sub_1455af6f0();
        }
    }
L_b18:
    v20 = *(uint32_u *)&local_1d0[4];
    if (v20 != 0) {
        v21 = *(ptr_u *)&local_1d0[8];
        v22 = (uint64_t)v20 << 3;
        if (v1 != 65) {
            v23 = 0;
            do {
                v24 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v21)) + v23)));
                if (v24->f0x4_32 != 0xd418625e) {
                    sub_1453cb980(2);
                }
                sub_1438a3ea0(((struct s_140050480_35 *)(v24)), a1, a2, a3, a4);
                if (v24->f0x4_32 != 0xd418625e) {
                    sub_1453cb980(0);
                }
                v23 = v23 + 8;
            } while (v22 != v23);
        } else {
            v25 = 0;
            do {
                v26 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v21)) + v25)));
                if (v26->f0x4_32 != 0xd418625e) {
                    sub_1453cb980(2);
                    if (v26->f0x4_32 != 0xd418625e) goto continue_b25;
                }
                sub_1438a3ea0(((struct s_140050480_35 *)(v26)), a1, a2, a3, a4);
                if (v26->f0x4_32 != 0xd418625e) {
                    sub_1453cb980(0);
                }
            continue_b25:
                v25 = v25 + 8;
            } while (v22 != v25);
        }
    }
    *(uint32_u *)&local_1d0[4] = 0;
    v27 = *(uint64_u *)&local_1d0[8];
    if (__builtin_expect(!!((uint64_t)local_1c0 != v27 && v27 != 0), 0)) {
        sub_144d9c130(v27);
    }
    return;
}

void sub_1435aa0b0(void *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t v1, v4, v6, v10, v11, v13, v18, v23, v27, v40, v41, v46, v48, v49, v54, v56, v64, v66, v83,
        v89, v90, v92, v93, v94;
    void *v2, *v12, *v25, *v30, *v31, *v38, *v42, *v50, *v58, *v60, *v62, *v69, *v76, *v77, *v78, *v79,
        *v84, *v88, *v91, *v95, *v96, *v99, *v101;
    int64_t v3, v5, v8, v9, v14, v17, v19, v20, v21, v22, v24, v26, v28, v32;
    struct s_1435aa0b0_43 *v7;
    struct s_1435aa0b0_46 *v15;
    struct s_1435aa0b0_32 *v16, *v33, *v36, *v37, *v39, *v43, *v44, *v47, *v51, *v52, *v63, *v68, *v80,
        *v85, *v97, *v100;
    struct s_1435aa0b0_49 *v29;
    uint8_t v34, v35, v45, v55, v65, v72, v81, v82, v86, v87, v98;
    struct s_1435aa0b0_33 *v53, *v59;
    struct s_1435aa0b0_34 *v57;
    struct s_1435aa0b0_35 *v61;
    struct s_1435aa0b0_36 *v67;
    struct s_1435aa0b0_37 *v70;
    struct s_1435aa0b0_38 *v71;
    struct s_1435aa0b0_39 *v73;
    struct s_1435aa0b0_40 *v74;
    struct s_1435aa0b0_41 *v75;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if (__builtin_expect(!!((int64_t)a3 < 1), 0)) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_1401506a0_32 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = v9 << 1;
                            v11 = v10 + 2;
                            v12 = ((char *)(a1)) + (v9 << 4);
                            if (*(uint8_t *)(*(uint64_u *)(((char *)(v12)) + 8) + 153) != 0) {
                                v13 = v11;
                            } else {
                                v13 = v10 + 1;
                            }
                            v8 = *(uint8_t *)(*(uint64_u *)(((char *)(v12)) + 16) + 153) != 0 ? v13 : v11;
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        if (v7->f0x99_8 == 0) {
                            for (;;) {
                                v14 = (v8 - 1) >> 1;
                                v15 = ((struct s_1401506a0_32 *)(*(ptr_u *)(((char *)(a1)) + (v14 << 3))));
                                if (v15->f0x99_8 != 1) break;
                                *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v15;
                                if (v14 < v3) {
                                    v8 = v14;
                                    goto continue_b104;
                                }
                                v8 = v14;
                            }
                        }
                    }
                continue_b104:
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                do {
                    a2 = ((char *)(a2)) - 8;
                    v16 = ((struct s_1401506a0_32 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = v17 >> 3;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = v22 << 1;
                            v24 = v23 + 2;
                            v25 = ((char *)(a1)) + (v22 << 4);
                            if (*(uint8_t *)(*(uint64_u *)(((char *)(v25)) + 8) + 153) != 0) {
                                v26 = v24;
                            } else {
                                v26 = v23 + 1;
                            }
                            v21 = *(uint8_t *)(*(uint64_u *)(((char *)(v25)) + 16) + 153) != 0 ? v26 : v24;
                            *(uint64_u *)(((char *)(a1)) + (v22 << 3)) = *(uint64_u *)(((char *)(a1)) + (v21 << 3));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                        *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v18 << 3) - 8);
                        v21 = v19;
                    }
                    if (v21 >= 1) {
                        if (__builtin_expect(!!(v16->f0x99_8 == 0), 1)) {
                            for (;;) {
                                v27 = v21 - 1;
                                v28 = v27 >> 1;
                                v29 = ((struct s_1401506a0_32 *)(*(ptr_u *)(((char *)(a1)) + (v28 << 3))));
                                if (v29->f0x99_8 != 1) break;
                                *(ptr_u *)(((char *)(a1)) + (v21 << 3)) = v29;
                                if (v27 <= 1) {
                                    v21 = v28;
                                    goto continue_b122;
                                }
                                v21 = v28;
                            }
                        }
                    }
                continue_b122:
                    *(ptr_u *)(((char *)(a1)) + (v21 << 3)) = v16;
                } while (v17 > 8);
                return;
            }
            v30 = ((char *)(a2)) - 8;
            v31 = ((char *)(a1)) + (v3 << 3);
            v32 = (int64_t)((uint64_t)v30 - (uint64_t)a1) >> 3;
            if (v32 < 41) {
                v33 = ((struct s_1401506a0_32 *)(*(ptr_u *)v31));
                v34 = v33->f0x99_8;
                v35 = v34;
                if (v34 == 1) {
                    v36 = ((struct s_1401506a0_32 *)(*(ptr_u *)a1));
                    if (v36->f0x99_8 == 0) {
                        *(ptr_u *)v31 = v36;
                        *(ptr_u *)a1 = v33;
                        v33 = ((struct s_1401506a0_32 *)(*(ptr_u *)v31));
                        v35 = v33->f0x99_8;
                    }
                }
                v37 = ((struct s_1401506a0_32 *)(*(ptr_u *)v30));
                if (v37->f0x99_8 != 1) {
                    v38 = v31;
                } else if ((v35 & 1) != 0) {
                    v38 = v31;
                } else {
                    *(ptr_u *)v30 = v33;
                    *(ptr_u *)v31 = v37;
                    v39 = ((struct s_1401506a0_32 *)(*(ptr_u *)a1));
                    if (v39->f0x99_8 != 0) {
                        v38 = v31;
                    } else {
                        *(ptr_u *)v31 = v39;
                        *(ptr_u *)a1 = v37;
                        v38 = v31;
                    }
                }
            } else {
                v40 = v32 + 1;
                v41 = v40 & 0xfffffffffffffff8;
                v42 = ((char *)(a1)) + v41;
                v43 = ((struct s_1401506a0_32 *)(*(ptr_u *)v42));
                v44 = (struct s_1435aa0b0_32 *)(v40 >> 3);
                v45 = v43->f0x99_8;
                v46 = (rbp & 0xffffffffffffff00) | v45;
                if (v45 == 1) {
                    v47 = ((struct s_1401506a0_32 *)(*(ptr_u *)a1));
                    if (v47->f0x99_8 == 0) {
                        *(ptr_u *)v42 = v47;
                        *(ptr_u *)a1 = v43;
                        v43 = ((struct s_1401506a0_32 *)(*(ptr_u *)v42));
                        v46 = (rbp & 0xffffffffffffff00) | v43->f0x99_8;
                    }
                }
                v48 = (uint64_t)v44 << 1;
                v49 = (uint64_t)v44 << 4;
                v50 = ((char *)(a1)) + v49;
                v51 = ((struct s_1401506a0_32 *)(*(ptr_u *)v50));
                if (v51->f0x99_8 == 1) {
                    if (((uint8_t)v46 & 1) == 0) {
                        *(ptr_u *)v50 = v43;
                        *(ptr_u *)v42 = v51;
                        v52 = ((struct s_1401506a0_32 *)(*(ptr_u *)a1));
                        if (v52->f0x99_8 == 0) {
                            *(ptr_u *)v42 = v52;
                            *(ptr_u *)a1 = v51;
                        }
                    }
                }
                v53 = ((struct s_1401506a0_32 *)(*(ptr_u *)v31));
                v54 = -(uint64_t)v44;
                v55 = v53->f0x99_8;
                v56 = (v46 & 0xffffffffffffff00) | v55;
                if (v55 == 1) {
                    v57 = ((struct s_1401506a0_32 *)(*(ptr_u *)(((char *)(v31)) - v41)));
                    if (v57->f0x99_8 == 0) {
                        *(ptr_u *)v31 = v57;
                        *(ptr_u *)(((char *)(v31)) + (v54 << 3)) = v53;
                        v53 = ((struct s_1401506a0_32 *)(*(ptr_u *)v31));
                        v56 = (v46 & 0xffffffffffffff00) | v53->f0x99_8;
                    }
                }
                v58 = ((char *)(v31)) + v41;
                v59 = ((struct s_1401506a0_32 *)(*(ptr_u *)v58));
                if (v59->f0x99_8 == 1) {
                    if (((uint8_t)v56 & 1) == 0) {
                        *(ptr_u *)v58 = v53;
                        *(ptr_u *)v31 = v59;
                        v60 = ((char *)(v31)) + (v54 << 3);
                        v61 = ((struct s_1401506a0_32 *)(*(ptr_u *)v60));
                        if (v61->f0x99_8 == 0) {
                            *(ptr_u *)v31 = v61;
                            *(ptr_u *)v60 = v59;
                        }
                    }
                }
                v62 = ((char *)(v30)) + (v54 << 3);
                v63 = ((struct s_1401506a0_32 *)(*(ptr_u *)v62));
                v64 = -v48;
                v65 = v63->f0x99_8;
                v66 = (v56 & 0xffffffffffffff00) | v65;
                if (v65 == 1) {
                    v67 = ((struct s_1401506a0_32 *)(*(ptr_u *)(((char *)(v30)) - v49)));
                    if (v67->f0x99_8 == 0) {
                        *(ptr_u *)v62 = v67;
                        *(ptr_u *)(((char *)(v30)) + (v64 << 3)) = v63;
                        v63 = ((struct s_1401506a0_32 *)(*(ptr_u *)v62));
                        v66 = (v56 & 0xffffffffffffff00) | v63->f0x99_8;
                    }
                }
                v68 = ((struct s_1401506a0_32 *)(*(ptr_u *)v30));
                if (v68->f0x99_8 == 1) {
                    if (((uint8_t)v66 & 1) == 0) {
                        *(ptr_u *)v30 = v63;
                        *(ptr_u *)v62 = v68;
                        v69 = ((char *)(v30)) + (v64 << 3);
                        v70 = ((struct s_1401506a0_32 *)(*(ptr_u *)v69));
                        if (v70->f0x99_8 == 0) {
                            *(ptr_u *)v62 = v70;
                            *(ptr_u *)v69 = v68;
                        }
                    }
                }
                v71 = ((struct s_1401506a0_32 *)(*(ptr_u *)v31));
                v72 = v71->f0x99_8;
                rbp = (v66 & 0xffffffffffffff00) | v72;
                if (v72 == 1) {
                    v73 = ((struct s_1401506a0_32 *)(*(ptr_u *)v42));
                    if (v73->f0x99_8 == 0) {
                        *(ptr_u *)v31 = v73;
                        *(ptr_u *)v42 = v71;
                        v71 = ((struct s_1401506a0_32 *)(*(ptr_u *)v31));
                        rbp = (v66 & 0xffffffffffffff00) | v71->f0x99_8;
                    }
                }
                v74 = ((struct s_1401506a0_32 *)(*(ptr_u *)v62));
                if (v74->f0x99_8 != 1) {
                    v38 = v31;
                } else if (((uint8_t)rbp & 1) != 0) {
                    v38 = v31;
                } else {
                    *(ptr_u *)v62 = v71;
                    *(ptr_u *)v31 = v74;
                    v75 = ((struct s_1401506a0_32 *)(*(ptr_u *)v42));
                    if (v75->f0x99_8 != 0) {
                        v38 = v31;
                    } else {
                        *(ptr_u *)v31 = v75;
                        *(ptr_u *)v42 = v74;
                        v38 = v31;
                    }
                }
            }
            while ((uint64_t)v38 > (uint64_t)a1) {
                v76 = ((char *)(v38)) - 8;
                if (*(uint8_t *)(*(uint64_u *)v76 + 153) != *(uint8_t *)(*(uint64_u *)v38 + 153)) break;
                v38 = v76;
            }
            v77 = ((char *)(v31)) + 8;
            while ((uint64_t)v77 < (uint64_t)a2) {
                if (*(uint8_t *)(*(uint64_u *)v77 + 153) != *(uint8_t *)(*(uint64_u *)v38 + 153)) break;
                v77 = ((char *)(v77)) + 8;
            }
            v78 = v77;
            v79 = v38;
            for (;;) {
                if ((uint64_t)v77 < (uint64_t)a2) {
                    v80 = ((struct s_1401506a0_32 *)(*(ptr_u *)v77));
                    v81 = *(uint8_t *)(*(uint64_u *)v38 + 153);
                    v82 = v80->f0x99_8;
                    if (v81 != 1 || v82 != 0) {
                        if (v81 == 0 && v82 != 0) goto L_b54;
                        if (v77 != v78) {
                            v83 = *(uint64_u *)v78;
                            *(ptr_u *)v78 = v80;
                            *(uint64_u *)v77 = v83;
                        }
                        v78 = ((char *)(v78)) + 8;
                    }
                    v77 = ((char *)(v77)) + 8;
                    continue;
                }
            L_b54:
                if ((uint64_t)v79 <= (uint64_t)a1) {
                    v84 = v79;
                } else {
                    do {
                        v84 = ((char *)(v79)) - 8;
                        v85 = ((struct s_1401506a0_32 *)(*(ptr_u *)v84));
                        v86 = *(uint8_t *)(*(uint64_u *)v38 + 153);
                        v87 = v85->f0x99_8;
                        rbp = (rbp & 0xffffffffffffff00) | v87;
                        if (v87 != 1 || v86 != 0) {
                            if (v87 == 0 && v86 != 0) {
                                v84 = v79;
                                goto L_b66;
                            }
                            v88 = ((char *)(v38)) - 8;
                            if (v79 == v38) {
                                v38 = v88;
                            } else {
                                *(ptr_u *)v88 = v85;
                                v89 = *(uint64_u *)v88;
                                *(uint64_u *)v84 = v89;
                                v38 = v88;
                            }
                        }
                        v79 = v84;
                    } while ((uint64_t)v79 > (uint64_t)a1);
                }
            L_b66:
                if (v77 == a2 && v84 == a1) break;
                if (v84 == a1) {
                    v90 = *(uint64_u *)v38;
                    if (v78 != v77) {
                        *(uint64_u *)v38 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = v90;
                        v90 = *(uint64_u *)v38;
                    }
                    *(uint64_u *)v38 = *(uint64_u *)v77;
                    *(uint64_u *)v77 = v90;
                    v77 = ((char *)(v77)) + 8;
                    v38 = ((char *)(v38)) + 8;
                    v78 = ((char *)(v78)) + 8;
                    v79 = v84;
                } else {
                    v79 = ((char *)(v84)) - 8;
                    if (v77 == a2) {
                        v91 = ((char *)(v38)) - 8;
                        v92 = *(uint64_u *)v91;
                        if (v84 != v38) {
                            v93 = *(uint64_u *)v79;
                            *(uint64_u *)v79 = v92;
                            *(uint64_u *)v91 = v93;
                            v92 = v93;
                        }
                        v78 = ((char *)(v78)) - 8;
                        *(uint64_u *)v91 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = v92;
                        v38 = v91;
                    } else {
                        v94 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = v94;
                        v77 = ((char *)(v77)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v38 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v78)), 0)) {
                sub_1435aa0b0(v78, a2, a3);
                v2 = v38;
                a2 = v38;
                v78 = a1;
            } else {
                sub_1435aa0b0(a1, v38, a3);
                v2 = a2;
                a1 = v78;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v78;
    }
    if (a1 == a2) {
        return;
    }
    v95 = ((char *)(a1)) + 8;
    if (v95 == a2) {
        return;
    }
    v96 = a1;
    do {
        v97 = ((struct s_1401506a0_32 *)(*(ptr_u *)(((char *)(v96)) + 8)));
        v98 = v97->f0x99_8;
        if (__builtin_expect(!!(v98 != 1 || *(uint8_t *)(*(uint64_u *)a1 + 153) != 0), 0)) {
            if (v98 == 0) {
                v99 = v95;
                goto continue_b90;
            }
            v100 = ((struct s_1401506a0_32 *)(*(ptr_u *)(((char *)(v95)) - 8)));
            if (v100->f0x99_8 != 0) {
                v99 = v95;
            } else {
                v99 = v95;
                do {
                    *(ptr_u *)v99 = v100;
                    v100 = ((struct s_1401506a0_32 *)(*(ptr_u *)(((char *)(v99)) - 16)));
                    v99 = ((char *)(v99)) - 8;
                } while (v100->f0x99_8 != 1);
            }
        } else {
            sub_140301860(a1, v95, ((char *)(v96)) + 16);
            v99 = a1;
        }
    continue_b90:
        *(ptr_u *)v99 = v97;
        v101 = ((char *)(v95)) + 8;
        v96 = v95;
        v95 = v101;
    } while (v95 != a2);
    return;
}

int8_t sub_1435aa740(struct s_1435aa740_0 *a1, struct s_1435aa740_1 *a2, struct s_1419ead90_1 *a3)
{
    uint64_t r12;
    uint64_t rbp;
    uint8_t v1, v2, v8, v10, v22;
    uint32_t v3, v4, v7, v12, v21, v23, v24, v26, v27, v28;
    uint16_t v5, v19, v20;
    uint64_t v6, v9, v13, v14, v25;
    void *v11, *v16;
    struct s_1435aa740_32 *v15;
    struct s_1435aa740_1 *v17, *v18;
    struct s_140eca610_0 *v29, *v31;
    bool v30;

    a1->f0x840_64 = (uint64_t)a3;
    v1 = a1->f0xb16_8;
    a1->f0xb16_8 = v1 & 0xf7;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v2 = 0;
    } else {
        a1->f0x848_64 = (uint64_t)a2;
        a1->f0xb16_8 = (v1 & 0xd7) | ((a2->f0x30_8 == 4) << 5);
        a1->f0xb17_8 = a1->f0xb17_8 & 0xf7;
        v3 = a1->f0xb14_32;
        if ((v3 >> 9) & 1) {
            sub_1435aaba0(a1, a3);
            v4 = a1->f0xb14_32 ^ 0x200;
            a1->f0xb14_16 = v4;
            v5 = v4;
            v6 = (r12 & 0xffffffffffffff00) | 1;
        } else {
            v5 = v3;
            v6 = 0;
        }
        if ((v5 >> 12) & 1) {
            sub_1419afdb0(a1);
            v7 = a1->f0xb14_32 ^ 0x1000;
            a1->f0xb14_16 = v7;
            v5 = v7;
        }
        if (((uint8_t)v5 & 4) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1450385b0(a3) == 0), 0)) {
                v8 = 0;
                v9 = (uint32_t)v6;
                v10 = 0;
            } else {
                sub_145365c90(a1, a2->f0x9c_32, a3);
                if ((a1->f0xb17_8 & 4) != 0) {
                    v11 = (void *)a1->f0x858_64;
                    v12 = a1->f0x854_32;
                    if (v12 != 0) {
                        v13 = (uint64_t)v12 << 3;
                        v14 = 0;
                        do {
                            v15 = ((struct s_140096f50_136 *)(*(ptr_u *)(((char *)(v11)) + v14)));
                            if (v15 != NULL) {
                                sub_140a0f600(((struct s_140a0f600_0 *)(v15)));
                                sub_14544c9f0(((void *)(v15->f0xb8_64)), ((uint64_t)(v15)), 192);
                            }
                            v14 = v14 + 8;
                        } while (v13 != v14);
                        v11 = (void *)a1->f0x858_64;
                    }
                    v16 = ((char *)((void *)a1)) + 2144;
                    a1->f0x854_32 = 0;
                    if (((v11 == NULL) | (v16 == v11)) == 0) {
                        sub_144d9c130(((uint64_t)(v11)));
                    }
                    a1->f0x858_64 = (uint64_t)v16;
                    a1->f0x850_32 = 48;
                    a1->f0xb17_8 = a1->f0xb17_8 & 0xfb;
                    v8 = 0;
                    v9 = (uint32_t)v6;
                    v10 = 0;
                } else {
                    sub_140743940(a1, a2);
                    a1->f0xb14_16 = (a1->f0xb14_32 & 0xffffffef) ^ 0x14;
                    v17 = (struct s_1435aa740_1 *)a1->f0x848_64;
                    if (__builtin_expect(!!(v17 != NULL), 0)) {
                        VCALL(a1, 4)(a1, v17);
                    }
                    a1->f0xb17_8 = a1->f0xb17_8 | 8;
                    v6 = (v6 & 0xffffffffffffff00) | 1;
                    v8 = 1;
                    v9 = (rbp & 0xffffffffffffff00) | 1;
                    v10 = 1;
                }
            }
        } else if (((uint8_t)v5 & 8) == 0) {
            v8 = 0;
            v9 = (uint32_t)v6;
            v10 = 0;
        } else {
            sub_145365c90(a1, a2->f0x9c_32, a3);
            sub_140743940(a1, a2);
            a1->f0xb14_16 = (a1->f0xb14_32 & 0xffffffef) ^ 0x18;
            v18 = (struct s_1435aa740_1 *)a1->f0x848_64;
            if (v18 != NULL) {
                VCALL(a1, 4)(a1, v18);
            }
            v8 = 0;
            v9 = (rbp & 0xffffffffffffff00) | 1;
            v10 = 1;
        }
        v19 = a1->f0xb14_16;
        if (((((uint32_t)v19 & 0x1e0) == 0) | (((uint8_t)v19 & 0x10) == 0)) == 0) {
            if (((uint8_t)v19 & 0x20) == 0) {
                v20 = v19;
            } else {
                sub_1435aac40(a1, a2->f0x9c_32, a3);
                a1->f0xb17_8 = a1->f0xb17_8 | 8;
                v21 = a1->f0xb14_32 ^ 0x20;
                a1->f0xb14_16 = v21;
                v20 = v21;
                v6 = (v6 & 0xffffffffffffff00) | 1;
                v8 = 1;
            }
            if (((uint8_t)v20 & 0x40) != 0) {
                sub_1435aae20(a1, a2->f0x9c_32, a3);
                v22 = a1->f0xb17_8;
                if ((v22 & 4) != 0) {
                    a1->f0xb17_8 = v22 & 0xfb;
                    v20 = a1->f0xb14_16;
                } else {
                    v23 = a1->f0xb14_32 ^ 0x40;
                    a1->f0xb14_16 = v23;
                    a1->f0x127_8 = a1->f0x127_8 | 0xc;
                    a1->f0xb17_8 = v22 | 8;
                    v20 = v23;
                    v6 = (v6 & 0xffffffffffffff00) | 1;
                    v8 = 1;
                    v9 = (v9 & 0xffffffffffffff00) | 1;
                }
            }
            if ((int8_t)v20 <= -1) {
                sub_1435ab290(a1, a2, a3);
                v24 = a1->f0xb14_32 ^ 0x80;
                a1->f0xb14_16 = v24;
                a1->f0xb17_8 = a1->f0xb17_8 | 8;
                v20 = v24;
                v6 = (v6 & 0xffffffffffffff00) | 1;
                v8 = 1;
            }
            if ((v20 >> 8) & 1) {
                sub_140bf85e0(a1->f0x854_32, ((void *)(a1->f0x858_64)));
                a1->f0xb15_8 = a1->f0xb15_8 ^ 1;
                a1->f0xb17_8 = a1->f0xb17_8 | 8;
                v6 = (v6 & 0xffffffffffffff00) | 1;
            }
            sub_140743940(a1, a2);
            v25 = a1->f0x848_64;
            v10 = 1;
            if (v25 != 0) {
                VCALL(a1, 4)(a1, v25);
            }
        }
        v26 = a1->f0xb14_32;
        if ((v26 >> 10) & 1) {
            v27 = v26 & 0xfbff;
            a1->f0xb14_16 = v27;
            v28 = v27;
            v6 = (v6 & 0xffffffffffffff00) | 1;
            v8 = 1;
            v10 = 1;
            v9 = (v9 & 0xffffffffffffff00) | 1;
        } else {
            v28 = v26;
        }
        a1->f0xb16_8 = (a1->f0xb16_8 & 0xf7) | (((uint16_t)(v28 & 0xffbf) == 16) << 3);
        v29 = (struct s_140eca610_0 *)sub_144ec1270(a1);
        v30 = v29 == NULL;
        if (v30 || (uint8_t)v6 == 0) {
        } else {
            sub_14557c800(v29);
            v31 = (struct s_140eca610_0 *)sub_140eca610(v29);
        }
        if (v8 != 0) {
            sub_140af7f30(a1->f0x854_32, ((void *)(a1->f0x858_64)));
        }
        if (__builtin_expect(!!(v10 != 0 || (uint8_t)v6 != 0), 1)) {
            sub_140275110(a1, (uint32_t)v9);
        }
        if (!v30 && (uint8_t)v6 != 0) {
            sub_14204e8a0(v29);
        }
        v2 = (a1->f0xb16_8 & 8) >> 3;
    }
    return v2;
}

int32_t sub_1435aab50(uint64_t a1)
{
    return (uint32_t)a1 < 5 ? (uint32_t)((uint64_t)0x302020100 >> ((uint8_t)(a1 << 3) & 0x3f)) : 3;
}

void sub_1435aab80(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 2;
            v3 = ((char *)(a3)) + v2;
            *(uint32_u *)v3 = *(uint32_u *)v3 | *(uint32_u *)(((char *)(a2)) + v2);
            v1 = v1 + 1;
        } while (a1 != v1);
    }
    return;
}

void sub_1435aaba0(struct s_1435aaba0_0 *a1, struct s_1419ead90_1 *a2)
{
    uint32_t v1, v6, v8;
    void *v2, *v3;
    struct s_1435aaba0_0 *v4;
    struct s_1435aaba0_32 *v5;
    uint64_t v7;
    struct s_1435aaba0_33 *v9;
    int8_t v10;
    uint8_t v11;

    v1 = a1->f0x854_32;
    if (v1 == 0) {
        sub_1419ead30(a1, a2); return;
    }
    v2 = (void *)a1->f0x858_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    v4 = a1;
    do {
        v5 = ((struct s_140050480_35 *)(*(ptr_u *)v2));
        v6 = v5->f0x14_32;
        if (v6 == 0) goto continue_b9;
        v7 = 0;
        v8 = v6;
        do {
            v9 = ((struct s_1435aaba0_33 *)(*(ptr_u *)(((char *)((void *)v5)) + (v7 << 3) + 24)));
            v10 = v9->f0x5e_8;
            v11 = v10;
            if (v10 > -1) goto continue_b8;
            if ((int32_t)v9->f0x54_32 >= 0) {
                VCALL(v9, 23)(v9, a1);
                v11 = v9->f0x5e_8;
            }
            v9->f0x5e_8 = v11 & 0x7f;
            v8 = v5->f0x14_32;
        continue_b8:
            v7 = v7 + 1;
            v4 = (struct s_1435aaba0_0 *)(uint64_t)v8;
        } while (v7 < (uint64_t)v4);
    continue_b9:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v3);
    sub_1419ead30(a1, a2); return;
}

void sub_1435aac40(struct s_1435aac40_0 *a1, uint32_t a2, struct s_1438a4150_1 *a3)
{
    uint64_t v1, v4, v7, v9, v14, v16;
    void *v2, *v5, *v6, *v10, *v15;
    uint32_t v3, v13, v18, v19;
    struct s_1435aac40_32 *v8;
    struct s_1435aac40_33 *v11;
    struct s_1435aac40_34 *v12;
    struct s_1435aac40_35 *v17;
    uint32_t local_70;
    uint8_t local_6c[12];
    uint8_t local_60[32];

    v1 = ((uint64_t)(sub_144e681d0(a2)));
    if (v1 == 0) {
        return;
    }
    v3 = a1->f0x854_32;
    v2 = (void *)a1->f0x858_64;
    *(uint64_u *)&local_6c[4] = v1;
    v4 = (uint64_t)v3 << 3;
    v5 = ((char *)(v2)) + v4;
    if (v3 != 0) {
        v6 = v2;
        v7 = 0xfffffffffffffff8;
        for (;;) {
            v8 = ((struct s_140096f50_136 *)(*(ptr_u *)v6));
            if ((uint8_t)sub_1438a4150(((struct s_1438a4150_0 *)(v8)), a3) != 0) break;
            if (v4 + v7 == 0) goto L_b15;
            v6 = ((char *)(v6)) + 8;
            v7 = v7 - 8;
        }
        sub_140a0f600(((struct s_140a0f600_0 *)(v8)));
        sub_14544c9f0(((void *)(v8->f0xb8_64)), ((uint64_t)(v8)), 192);
        if ((uint64_t)v6 + 8 == (uint64_t)v5) {
            v2 = v6;
        } else {
            v9 = -v7;
            do {
                v10 = ((char *)(v2)) + v9;
                v11 = ((struct s_140096f50_136 *)(*(ptr_u *)v10));
                if ((uint8_t)sub_1438a4150(((struct s_1438a4150_0 *)(v11)), a3) == 0) {
                    *(uint64_u *)v6 = *(uint64_u *)v10;
                    v6 = ((char *)(v6)) + 8;
                } else {
                    sub_140a0f600(((struct s_140a0f600_0 *)(v11)));
                    sub_14544c9f0(((void *)(v11->f0xb8_64)), ((uint64_t)(v11)), 192);
                }
                v9 = v9 + 8;
            } while (v4 != v9);
            v2 = v6;
        }
    }
    if (v2 != v5) {
        memmove(v2, v5, ((uint64_t)a1->f0x854_32 << 3) + a1->f0x858_64 - (uint64_t)v5);
        a1->f0x854_32 = a1->f0x854_32 - (uint32_t)(((uint64_t)v5 - (uint64_t)v2) >> 3);
    }
L_b15:
    *(uint64_u *)local_60 = 0x600000006;
    v12 = ((struct s_14021f5d0_32 *)(*(ptr_u *)&local_6c[4]));
    *(uint128_u *)&local_60[8] = 0;
    *(uint64_u *)&local_60[24] = 0;
    v13 = v12->f0x304_32;
    if (v13 == 0) {
        v14 = __clobbered_r8;
        sub_14068b750(a1, ((uint64_t)(local_60)), (v14 & 0xffffffffffffff00) | 1);
        return;
    }
    v15 = (void *)v12->f0x308_64;
    v16 = (uint64_t)v13 << 3;
    do {
        v17 = ((struct s_1435aac40_35 *)(*(ptr_u *)(((char *)(v15)) + v16 - 8)));
        v18 = *(uint32_u *)(v17->f0x10_64 + 12);
        sub_140019da0(v18, local_6c);
        v19 = (uint32_t)sub_1435ab3b0(*(uint32_u *)local_6c);
        if (v19 == 4 || v19 == 7) {
            v14 = __clobbered_r8;
        } else {
            sub_140019da0(v18, &local_70);
            sub_14068b1a0(v17->f0x20_32, local_70, local_60);
            v14 = (uint64_t)local_60;
        }
        v16 = v16 - 8;
    } while (v16 != 0);
    sub_14068b750(a1, ((uint64_t)(local_60)), (v14 & 0xffffffffffffff00) | 1);
    return;
}

void sub_1435aae20(struct s_1435aae20_0 *a1, uint32_t a2, struct s_1435aae20_2 *a3)
{
    struct s_1435aae20_32 *v1;
    uint32_t v2, v5, v6, v10, v16, v17, v19, v21, v22, v23, v28, v29, v31, v33, v36, v40, v49;
    void *v3, *v4, *v7, *v25, *v27, *v30, *v41, *v43;
    struct s_1435aae20_33 *v8, *v12, *v14;
    uint64_t v9, v18, v24, v26, v32, v34, v37, v42, v44;
    struct s_1435aae20_35 *v11, *v15;
    struct s_1435aae20_39 *v13;
    struct s_1435aae20_36 *v20;
    struct s_1435aae20_37 *v35;
    uint8_t v38, v39, v45, v46, v47, v48;
    uint64_t local_d0;
    uint32_t local_c8;
    uint8_t local_c4[12];
    uint8_t local_b8[16];
    uint8_t local_a8[72];
    uint8_t local_60[32];

    v1 = (struct s_1435aae20_32 *)sub_144e681d0(a2);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_60 = 0x600000006;
    *(uint128_u *)&local_60[8] = 0;
    *(uint64_u *)&local_60[24] = 0;
    v2 = v1->f0x304_32;
    if (v2 == 0) {
        sub_14068b750(a1, ((uint64_t)(local_60)), 0);
        return;
    }
    v3 = (void *)v1->f0x308_64;
    *(ptr_u *)&local_c4[4] = a1;
    *(ptr_u *)&local_a8[64] = ((char *)(v3)) + ((uint64_t)v2 << 3);
    do {
        v4 = (void *)a1->f0x858_64;
        v5 = a1->f0x854_32;
        if (v5 == 0) {
            v6 = 0;
            v7 = v4;
        } else {
            v8 = ((struct s_1435aae20_33 *)(*(ptr_u *)v3));
            v9 = (uint64_t)v5 << 3;
            local_d0 = (uint64_t)v4 + v9;
            v10 = *(uint32_u *)(v8->f0x10_64 + 12);
            v7 = v4;
            for (;;) {
                v11 = ((struct s_140641df0_0 *)(*(ptr_u *)v7));
                sub_140019da0(v10, local_b8);
                if (*(uint32_u *)local_b8 == v11->f0x4_32) break;
                if (v9 == 8) {
                    v7 = (void *)local_d0;
                    break;
                }
                v7 = ((char *)(v7)) + 8;
                v9 = v9 - 8;
            }
            v6 = v5;
            a1 = ((struct class_14646f650 *)(*(ptr_u *)&local_c4[4]));
        }
        if (__builtin_expect(!!((uint64_t)v7 == (uint64_t)v4 + ((uint64_t)v6 << 3)), 0)) {
            v12 = ((struct s_1435aae20_33 *)(*(ptr_u *)v3));
            sub_140019da0(*(uint32_u *)(v12->f0x10_64 + 12), local_c4);
            v13 = (struct s_1435aae20_39 *)sub_14068b2f0(a1, v12->f0x20_32, *(uint32_u *)local_c4, a3);
            v14 = ((struct s_1435aae20_33 *)(*(ptr_u *)v3));
            if (v13 == NULL) {
                sub_140019da0(*(uint32_u *)(v14->f0x10_64 + 12), &local_c8);
                sub_14068b1a0(v14->f0x20_32, local_c8, local_60);
            } else {
                v13->f0x99_8 = (uint8_t)sub_14068b290(v14->f0x30_64, v14->f0x70_8);
            }
        } else {
            v15 = ((struct s_140641df0_0 *)(*(ptr_u *)v7));
            *(ptr_u *)&local_b8[8] = local_a8;
            *(uint64_u *)local_b8 = 16;
            v16 = a3->f0xc_32;
            if (v16 == 0) goto continue_b63;
            v17 = v15->f0x0_32;
            v18 = 0;
            v19 = v16;
            do {
                v20 = ((struct s_140096f50_193 *)(*(ptr_u *)(a3->f0x10_64 + (v18 << 3))));
                if (v20 == NULL || v20->f0x80_32 != v17) goto continue_b14;
                v21 = *(uint32_u *)&local_b8[4];
                if (v21 == *(uint32_u *)local_b8) {
                    v22 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                    if (v22 < 17) {
                        v23 = v21;
                        v24 = (uint64_t)local_a8;
                    } else {
                        v24 = sub_144d9c140(4, (uint64_t)v22 << 2);
                        v23 = *(uint32_u *)&local_b8[4];
                    }
                    v25 = *(ptr_u *)&local_b8[8];
                    if (v23 != 0) {
                        memcpy(((void *)(v24)), v25, (uint64_t)v23 << 2);
                        v25 = *(ptr_u *)&local_b8[8];
                    }
                    if (((v25 == NULL) | ((void *)local_a8 == v25)) == 0) {
                        sub_144d9c130(((uint64_t)(v25)));
                    }
                    *(uint64_u *)&local_b8[8] = v24;
                    *(uint32_u *)local_b8 = v22;
                    v26 = *(uint32_u *)&local_b8[4];
                } else {
                    v26 = v21;
                    v24 = *(uint64_u *)&local_b8[8];
                }
                *(uint32_u *)&local_b8[4] = v26 + 1;
                *(uint32_u *)(v24 + ((uint64_t)(uint32_t)v26 << 2)) = v18;
                v19 = a3->f0xc_32;
            continue_b14:
                v18 = v18 + 1;
            } while (v18 < v19);
            v27 = *(ptr_u *)&local_b8[8];
            v28 = *(uint32_u *)&local_b8[4];
            if (v28 != 0) {
                v29 = v15->f0x4_32;
                local_d0 = (uint64_t)v3;
                v30 = ((char *)(v27)) + ((uint64_t)v28 << 2);
                v31 = (uint32_t)sub_1435ab3b0(v29);
                v32 = __clobbered_r8;
                do {
                    v33 = v15->f0x14_32;
                    v34 = (uint64_t)*(uint32_u *)v27 << 3;
                    v35 = ((struct s_14068b2f0_33 *)(*(ptr_u *)(a3->f0x10_64 + v34)));
                    v36 = v35->f0x84_32;
                    if (v33 != 0) {
                        v37 = (uint64_t)v33 << 3;
                        v32 = 0;
                        do {
                            if (v36 == *(uint32_u *)(*(uint64_u *)(((char *)((void *)v15)) + v32 + 24) + 76)) goto continue_b55;
                            v32 = v32 + 8;
                        } while (v37 != v32);
                    }
                    v38 = v35->f0x96_8;
                    v32 = (v32 & 0xffffffffffffff00) | v38;
                    v39 = v35->f0x94_16;
                    v40 = (v39 & 4) != 0 ? 4 : ((v39 & 2) != 0 ? 7 : v31);
                    if ((uint8_t)(v32 - 4) < 3) {
                        v31 = v40;
                        goto continue_b55;
                    }
                    if ((v35->f0x6e_8 & 1) == 0 && v35->f0x6d_8 >= 240) {
                        if ((v35->f0x6c_8 & 0xf) == 4) goto L_1435ab0f3;
                    }
                    if ((v35->f0x4e_8 & 1) == 0 && v35->f0x4d_8 >= 240) {
                        if ((v35->f0x4c_8 & 0xf) == 4) goto L_1435ab0f3;
                    }
                    if ((v35->f0x2e_8 & 1) != 0 || v35->f0x2d_8 < 240 || (v35->f0x2c_8 & 0xf) != 4) {
                        v31 = v40;
                        goto continue_b55;
                    }
                L_1435ab0f3:
                    v41 = (void *)sub_1435ab460(a1, v40, v38, v15->f0x0_32, v15->f0x4_32, v36, ((uint64_t)(a3)));
                    if (v41 == NULL) {
                        v32 = __clobbered_r8;
                        v31 = v40;
                    } else {
                        v42 = a3->f0x10_64;
                        v43 = *(ptr_u *)(v42 + v34);
                        if (v43 == NULL) {
                            v44 = 0;
                        } else {
                            if ((*(uint8_t *)(((char *)(v43)) + 46) & 1) == 0) {
                                v45 = *(uint8_t *)(((char *)(v43)) + 45);
                                v42 = (v42 & 0xffffffffffffff00) | v45;
                                if (v45 >= 240) {
                                    if ((*(uint8_t *)(((char *)(v43)) + 44) & 0xf) == 4) {
                                        v44 = (uint32_t)((int32_t)((uint32_t)(uint8_t)v42 << 28) >> 28);
                                        goto L_b53;
                                    }
                                }
                            }
                            if ((*(uint8_t *)(((char *)(v43)) + 78) & 1) == 0) {
                                v46 = *(uint8_t *)(((char *)(v43)) + 77);
                                v42 = (v42 & 0xffffffffffffff00) | v46;
                                if (v46 >= 240) {
                                    if ((*(uint8_t *)(((char *)(v43)) + 76) & 0xf) == 4) {
                                        v44 = (uint32_t)((int32_t)((uint32_t)(uint8_t)v42 << 28) >> 28);
                                        goto L_b53;
                                    }
                                }
                            }
                            if ((*(uint8_t *)(((char *)(v43)) + 110) & 1) != 0) {
                                v44 = 0;
                            } else {
                                v47 = *(uint8_t *)(((char *)(v43)) + 109);
                                v48 = v47;
                                if (v47 < 240 || (*(uint8_t *)(((char *)(v43)) + 108) & 0xf) != 4) {
                                    v44 = 0;
                                } else {
                                    v44 = (uint32_t)((int32_t)((uint32_t)v48 << 28) >> 28);
                                }
                            }
                        }
                    L_b53:
                        VCALL(v41, 21)(v41, v44);
                        v49 = v15->f0x14_32;
                        v15->f0x14_32 = v49 + 1;
                        *(ptr_u *)(((char *)((void *)v15)) + ((uint64_t)v49 << 3) + 24) = v41;
                        v32 = __clobbered_r8;
                        v31 = v40;
                    }
                continue_b55:
                    v27 = ((char *)(v27)) + 4;
                } while (v27 != v30);
                v27 = *(ptr_u *)&local_b8[8];
                v3 = (void *)local_d0;
            }
            *(uint32_u *)&local_b8[4] = 0;
            if (__builtin_expect(!!((void *)local_a8 != v27 && v27 != NULL), 1)) {
                sub_144d9c130(((uint64_t)(v27)));
            }
        }
    continue_b63:
        v3 = ((char *)(v3)) + 8;
    } while ((uint64_t)v3 != *(uint64_u *)&local_a8[64]);
    sub_14068b750(a1, ((uint64_t)(local_60)), 0);
    return;
}

void sub_1435ab290(struct s_1435ab290_0 *a1, struct s_1435ab290_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    struct s_1435ab290_32 *v4;
    uint64_t v5, v7;

    if ((uint8_t)sub_144f60190(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = a1->f0x854_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x858_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    do {
        v4 = ((struct s_142032280_1 *)(*(ptr_u *)v2));
        if (v4->f0x98_8 != 1) goto continue_b9;
        if (v4->f0x14_32 != 0) {
            v5 = 0;
            do {
                v6 = *(ptr_u *)(((char *)((void *)v4)) + (v5 << 3) + 24);
                VCALL(v6, 2)(v6, a3, a1, 0);
                v5 = v5 + 1;
            } while (v5 < v4->f0x14_32);
        }
        v4->f0x98_8 = 0;
        sub_142032280(a1, v4);
        if ((a1->f0x125_8 & 0x20) != 0) {
            v7 = a2->f0x20_64 + 132;
            *(uint8_t *)v7 = *(uint8_t *)v7 | 0x80;
        }
    continue_b9:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v3);
    return;
}

int32_t sub_1435ab350(void *a1, struct s_1435ab350_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint8_t v2;
    struct s_1435ab350_33 *v3;
    uint32_t v4;
    struct s_1435ab350_34 *v5;

    v1 = *(uint64_u *)a1 + 2838;
    v2 = *(uint8_t *)v1;
    if ((v2 & 2) != 0) {
        return 0;
    }
    v3 = (struct s_1435ab350_33 *)a2->f0x8_64;
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    v5 = (struct s_1435ab350_34 *)v3->f0x10_64;
    if (v5 == NULL) {
        return v4;
    }
    if ((uint8_t)sub_1401d7580(((void *)(v5->f0x10_64)), v5->f0x18_16, 0xbcae6bf3) == 0) {
        return v4;
    }
    *(uint8_t *)v1 = v2 | 2;
    return 0;
}

int32_t sub_1435ab3b0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14;
    void *v2, *v7;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_1487a01b8;
    if (v1 == 0) {
        return 11;
    }
    v2 = *(ptr_u *)&g_1487a01c0;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 3) + 16) != a1) goto continue_1435ab419;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 11;
                }
                return *(uint32_u *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 20);
            continue_1435ab419:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 11;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}

void *sub_1435ab460(struct s_1435ab460_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1;
    uint32_t v2, v3;
    void *v4, *v5;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = (void *)sub_1435ab500(a2, a3);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = (void *)VCALL(v4, 1)(v4, a4, v2, v3, ((char *)((void *)a1)) + 2880);
    if (v5 == NULL) {
        if (*(uint8_t *)&g_146b4e14e == 1) {
            a1->f0xb17_8 = a1->f0xb17_8 | 4;
        }
    } else {
        if (a1->f0x848_64 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, v1, a1)   != 0) {
                return v5;
            }
        }
        VCALL(v5, 0)(v5, 1);
    }
    return NULL;
}

void *sub_1435ab500(int32_t a1, uint8_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a1 == 11), 0)) {
        if (__builtin_expect(!!(a2 != 1), 0)) {
            if (a2 != 0) {
                return NULL;
            }
            v1 = (void *)&g_1487a0218;
        } else {
            v1 = (void *)g_1487a0210;
        }
    } else {
        v1 = ((char *)((void *)g_1487a0210)) + ((int64_t)a1 << 3);
    }
    return *(ptr_u *)v1;
}

void class_14646f810::vf2(struct class_1462e68f0 *a2, uint32_t a3, uint64_t a4)
{
    struct class_14646f810 *self = this;
    uint8_t v1, v2, v3, v7, v123, v124, v126, v127, v131, v150, v151, v152, v154, v155, v158, v160;
    uint32_t v4, v6, v125, v130, v134, v135, v139, v157, v161, v163, v169, v174, v177;
    struct s_1435ab540_33 *v5;
    uint64_t v8, v113, v122, v133, v137, v140, v142, v146, v156, v162, v165, v170, v171;
    struct s_1435ab540_34 *v9;
    struct s_1435ab540_35 *v10;
    bool v11, v153;
    struct s_1435ab540_36 *v12;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v115, v116, v117, v118, v119, v120, v121, v159;
    struct s_1435ab540_37 *v20;
    uint16_t v21, v49;
    struct s_1435ab540_38 *v51;
    struct s_144ec0a70_0 *v114;
    struct s_1435ab540_39 *v128;
    struct s_1435ab540_40 *v129, *v132, *v138, *v148, *v149, *v168, *v175;
    void *v136, *v143, *v164;
    struct s_1435ab540_41 *v141;
    struct s_145269840_3 *v144;
    struct s_1404f3690_0 *v145;
    struct s_1435ab540_42 *v147;
    int8_t v166;
    v256_t v167;
    struct s_1443c70b0_0 *v172;
    int32_t v173;
    struct s_1435ab540_43 *v176;
    uint32_t local_174;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[64];
    uint8_t local_118[64];
    uint128_t local_d8;

    if ((*(uint8_t *)(a2->f0x20_64 + 153) & 7) != 4) {
        return;
    }
    local_174 = a3;
    local_160 = a4;
    if ((*(uint64_u *)&g_1498e6428 & a4) != 0) {
        class_1462e68f0__vf71((struct class_1462e68f0 *)a2, local_158);
        *(uint128_t *)(((char *)((void *)self)) + 1520) = v_fsub32x4(*(uint128_t *)&local_158[16], *(uint128_u *)local_158);
    }
    v1 = (self->f0x6c4_8 & 0x96) | 9;
    self->f0x6c4_8 = v1;
    self->f0x6c5_8 = self->f0x6c5_8 | 9;
    v2 = (v1 & 0x8f) | (((a2->f0x34_32 & 0x14) == 16) << 4);
    v3 = v2;
    self->f0x6c4_8 = v2;
    self->f0x6b8_32 = 0x3f800000;
    v4 = a2->f0x9c_32;
    v5 = (struct s_1435ab540_33 *)sub_144de6230(v4);
    if (v5 == NULL || (v5->f0xe8_8 & 1) == 0) {
        v6 = v4;
    } else {
        v7 = v2 & 0x9e;
        self->f0x6c4_8 = v7;
        v6 = a2->f0x9c_32;
        v3 = v7;
    }
    v8 = v6;
    for (;;) {
        v9 = (struct s_1435ab540_34 *)sub_144de6230(v8);
        if (v9 == NULL) break;
        if (v9->f0x30_8 == 3) break;
        v8 = v9->f0x9c_32;
    }
    v10 = (struct s_1435ab540_35 *)sub_144eaa5a0(v6);
    v11 = v10 == NULL;
    if (!v11) {
        self->f0x6b8_32 = 0x3f800000;
    }
    if (__builtin_expect(!!(v9 != NULL), 1)) {
        if ((uint8_t)sub_144da28f0(v9->f0x9c_32) != 0) {
            a2->f0xb1_8 = a2->f0xb1_8 | 0x40;
            if ((v9->f0x31_8 & 0x10) != 0) {
                v12 = (struct s_1435ab540_36 *)sub_1450ed6c0(a2->f0x9c_32);
                if (v12 != NULL) {
                    v13 = 0x3f80000000000000;
                    v14 = 0x3f800000;
                    v15 = u128(0x3f800000, 0x0);
                    v16 = 0;
                    for (;;) {
                        v17 = *(uint128_t *)(((char *)((void *)v12)) + 96);
                        v18 = v12->f0x6c_32;
                        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                        v20 = (struct s_1435ab540_37 *)v12->f0x10_64;
                        v21 = v12->f0x148_16;
                        v22 = v_fadd32x4(v17, v17);
                        v23 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
                        v24 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
                        v25 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
                        v26 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
                        v27 = v_fmuladd32x4(v24, v22, v_fmul32x4(v25, v19));
                        v28 = v_fmuladd32x4(v_fneg32x4(v19), v26, v_fmul32x4(v23, v22));
                        v29 = v_fmuladd32x4(v_fneg32x4(v26), v24, v_fneg32x4(v_fmuladd32x4(v23, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v30 = v_shuffle32x4(v29, v27, 0, 5, 2, 3);
                        v31 = v_shuffle32x4(v29, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3);
                        v32 = (uint32_t)v14;
                        v33 = v_shuffle32x4(v28, v30, 4, 5, 2, 3);
                        v34 = v_shuffle32x4(v27, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
                        v35 = (uint32_t)v13;
                        v36 = (uint32_t)v15;
                        v37 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
                        v14 = v_fmuladd32x4(v31, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v33, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
                        v13 = v_fmuladd32x4(v31, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v33, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
                        v15 = v_fmuladd32x4(v31, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v33, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
                        v38 = (uint32_t)v16;
                        v16 = v_fmuladd32x4(v31, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v34, v37, v_fmuladd32x4(v33, v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v12)) + 80))));
                        if (__builtin_expect(!!((void *)v20 == v9), 1)) {
                            if (v21 == -1) {
                                v3 = (uint8_t)(uint64_t)local_158;
                                break;
                            }
                            *(v256_u *)local_158 = v256(0, 0, 0, 0);
                            *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)local_158 = 0x3f800000;
                            *(uint32_u *)&local_158[20] = 0x3f800000;
                            *(uint32_u *)&local_158[40] = 0x3f800000;
                            ((struct class_1462f7170 *)((struct class_1462f7170 *)v9))->vf30((uint32_t)v21, local_158);
                            v39 = *(uint128_t *)local_158;
                            v40 = *(uint128_t *)&local_158[16];
                            v41 = (uint32_t)v14;
                            v42 = *(uint128_t *)&local_158[32];
                            v43 = (uint32_t)v13;
                            v44 = (uint32_t)v15;
                            v45 = v_fmuladd32x4(v42, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
                            v46 = v_fmuladd32x4(v42, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
                            v47 = v_fmuladd32x4(v42, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
                            v48 = (uint32_t)v16;
                            v49 = v12->f0x14a_16;
                            v50 = v_fmuladd32x4(v42, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v39, v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)&local_158[48])));
                            if (v49 != -1) {
                                v51 = (struct s_1435ab540_38 *)class_1462e6510__vf21((struct class_1462e6510 *)a2);
                                if (v51 != NULL && *(uint16_u *)((int64_t)(int32_t)v51->f0x1d8_32 * 96 + v51->f0x0_64 + ((int64_t)v49 << 1) + 48) != 0xffff) {
                                    *(v256_u *)local_118 = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
                                    *(uint32_u *)local_118 = 0x3f800000;
                                    *(uint32_u *)&local_118[20] = 0x3f800000;
                                    *(uint32_u *)&local_118[40] = 0x3f800000;
                                    sub_144ec0a70(v51, (uint32_t)v49, local_118);
                                    v52 = *(uint128_t *)local_118;
                                    v53 = *(uint128_t *)&local_118[16];
                                    v54 = *(uint128_t *)&local_118[32];
                                    v55 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
                                    v56 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
                                    v57 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
                                    v58 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
                                    v59 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
                                    v60 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
                                    v61 = v_fmuladd32x4(v_fneg32x4(v58), v57, v_fmul32x4(v55, v56));
                                    v62 = v_fmuladd32x4(v_fneg32x4(v55), v60, v_fmul32x4(v59, v57));
                                    v63 = v_fmuladd32x4(v_fneg32x4(v59), v56, v_fmul32x4(v60, v58));
                                    v64 = v_shuffle32x4(v_fmul32x4(v61, v54), 0, 0, 1, 2, 7);
                                    v65 = v_shuffle32x4(v62, 0, 0, 4, 1, 5);
                                    v66 = *(uint32_u *)&local_118[48];
                                    v67 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                    v69 = rcpps(v68);
                                    v70 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69);
                                    v71 = v_shuffle32x4(v63, v61, 0, 4, 1, 5);
                                    v72 = *(uint32_u *)&local_118[52];
                                    v73 = v_shuffle32x4(v_shuffle32x4(v63, v61, 2, 6, 3, 7), v_shuffle32x4(v62, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                    v74 = v_shuffle32x4(v71, v65, 0, 4, 1, 5);
                                    v75 = v_shuffle32x4(v71, v65, 2, 6, 3, 7);
                                    v76 = *(uint32_u *)&local_118[56];
                                    v77 = v_fmul32x4(v75, v70);
                                    v78 = v_fmul32x4(v74, v70);
                                    v79 = v_fmul32x4(v73, v70);
                                    v80 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v75, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v74, v_shuffle32x4(v66, v66, 0, 0, 0, 0))))), v70);
                                    v81 = (uint32_t)v78;
                                    v82 = (uint32_t)v77;
                                    v83 = (uint32_t)v80;
                                    v84 = (uint32_t)v79;
                                    v85 = v_fmuladd32x4(v47, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
                                    v86 = v_fmuladd32x4(v47, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
                                    *(uint128_t *)local_158 = v85;
                                    *(uint128_t *)&local_158[16] = v86;
                                    v87 = v_fmuladd32x4(v47, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v84, v84, 0, 0, 0, 0))));
                                    *(uint128_t *)&local_158[32] = v87;
                                    v50 = v_fmuladd32x4(v47, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmuladd32x4(v45, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v50)));
                                    v46 = v86;
                                    v47 = v87;
                                    v45 = v85;
                                }
                            }
                            v88 = *(uint128_t *)(((char *)((void *)v9)) + 80);
                            v89 = *(uint128_t *)(((char *)((void *)v9)) + 96);
                            v90 = *(uint128_t *)(((char *)((void *)v9)) + 64);
                            v91 = *(uint128_t *)(((char *)((void *)v9)) + 112);
                            self->f0x6c4_8 = self->f0x6c4_8 | 0x60;
                            v92 = v_fmul32x4(v50, v_fadd32x4(v_shuffle32x4(v88, v_shuffle32x4(v89, v88, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                            v93 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                            v96 = rsqrtps(v95);
                            v97 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v95) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v95);
                            v98 = rcpps(v97);
                            v99 = v_select32x4(v_fcmp_oeq32x4(v97, v97 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v97, v98, u128(0xbf800000bf800000, 0xbf800000bf800000))), v98, v98));
                            v100 = (uint32_t)v92;
                            v101 = v_fmul32x4(v45, v99);
                            v102 = v_fmul32x4(v99, v46);
                            v103 = v_fmul32x4(v47, v99);
                            v104 = (uint32_t)v101;
                            v105 = (uint32_t)v102;
                            *(uint128_t *)(((char *)((void *)self)) + 1440) = v_fmuladd32x4(v89, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v90)));
                            v106 = (uint32_t)v103;
                            v107 = v_fmuladd32x4(v89, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmuladd32x4(v90, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v91)));
                            v108 = v_shuffle32x4(v107, v91, 0, 1, 2, 7);
                            v109 = v_fadd32x4(v97, u128(0xbf800000bf800000, 0xbf800000bf800000));
                            v110 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            *(uint128_t *)(((char *)((void *)self)) + 1456) = v_shuffle32x4(v_fmuladd32x4(v89, v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v90))), v109, 0, 1, 2, 4);
                            *(uint128_t *)(((char *)((void *)self)) + 1472) = v_shuffle32x4(v_fmuladd32x4(v89, v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v90))), v109, 0, 1, 2, 6);
                            v111 = v_fround_rtz32x4(v_fmul32x4(v108, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v110), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v110, v110)));
                            v112 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v111));
                            *(uint128_t *)(((char *)((void *)self)) + 1488) = v_shuffle32x4(v_shuffle32x4(v107, v_fmuladd32x4(v_fneg32x4(v111), u128(0x4200000042000000, 0x4200000042000000), v108), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v91), 0, 1, 2, 7);
                            if (v11) {
                                v3 = (uint8_t)(uint64_t)local_158;
                                break;
                            }
                            v113 = sub_1435acbb0(((struct s_1402254e0_35 *)(v10)));
                            self->f0x6c5_8 = (self->f0x6c5_8 & 0xfe) | ((uint8_t)v113 ^ 1);
                            v3 = (uint8_t)(uint64_t)local_158;
                            break;
                        }
                        if (v20 == NULL) {
                            v3 = (uint8_t)(uint64_t)local_158;
                            break;
                        }
                        v12 = (struct s_1435ab540_36 *)sub_1450ed6c0(v20->f0x9c_32);
                        v114 = (struct s_144ec0a70_0 *)VCALL(v20, 21)(v20, v30, v34, v37);
                        if (((v114 == NULL) | (v21 == -1)) == 0) {
                            sub_144ec0a70(v114, (uint32_t)v21, local_158);
                            v115 = *(uint128_t *)local_158;
                            v116 = *(uint128_t *)&local_158[16];
                            v117 = (uint32_t)v14;
                            v118 = *(uint128_t *)&local_158[32];
                            v119 = (uint32_t)v13;
                            v120 = (uint32_t)v15;
                            v121 = (uint32_t)v16;
                            v16 = v_fmuladd32x4(v118, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v115, v_shuffle32x4(v121, v121, 0, 0, 0, 0), *(uint128_u *)&local_158[48])));
                            v13 = v_fmuladd32x4(v118, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v115, v_shuffle32x4(v119, v119, 0, 0, 0, 0))));
                            v14 = v_fmuladd32x4(v118, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v115, v_shuffle32x4(v117, v117, 0, 0, 0, 0))));
                            v15 = v_fmuladd32x4(v118, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v115, v_shuffle32x4(v120, v120, 0, 0, 0, 0))));
                        }
                        if (v12 == NULL) {
                            v3 = (uint8_t)(uint64_t)local_158;
                            break;
                        }
                    }
                }
            }
        }
        v122 = sub_144f4e390(((uint64_t)(v9)), 15);
        v123 = self->f0x6c4_8;
        if ((uint8_t)v122 != 0) {
            v3 = v123;
        } else {
            v124 = v123 & 0xfe;
            self->f0x6c4_8 = v124;
            v3 = v124;
        }
    }
    v125 = a2->f0xb0_32;
    v126 = (v3 & 0xfd) | ((uint8_t)(v125 >> 13) & 2);
    self->f0x6c4_8 = v126;
    if (v11) {
        v127 = 0;
    } else {
        v127 = (v10->f0x105a_8 == 3) << 2;
    }
    self->f0x6c4_8 = (v126 & 0xfb) | v127;
    v128 = (struct s_1435ab540_39 *)sub_144eaa5c0(a2->f0x9c_32);
    local_170 = (uint64_t)a2;
    if (v128 == NULL) {
        v129 = (struct s_1435ab540_40 *)self->f0x140_64;
        if (v129 == NULL) {
            v130 = local_174;
            v131 = 0;
            goto L_b68;
        }
        v132 = NULL;
        v133 = (uint64_t)&self->f0x140_64;
    } else {
        if (__builtin_expect(!!((v128->f0x205a_8 & 0xa) != 0), 0)) {
            v130 = local_174;
            v131 = 0;
            goto L_b68;
        }
        v132 = (struct s_1435ab540_40 *)v128->f0x1fe8_64;
        v129 = (struct s_1435ab540_40 *)self->f0x140_64;
        if (v132 == v129) {
            v130 = local_174;
            if (v132 == NULL) {
                v131 = 0;
                goto L_b68;
            }
            sub_14254a630(v129, a2);
            v131 = 0;
            goto L_b68;
        }
        if (v132 != NULL) {
            v134 = atomic_add32((uint64_t)&v132->f0x8_32, 1);
            v129 = (struct s_1435ab540_40 *)self->f0x140_64;
        }
        if (v129 == NULL) {
            v133 = (uint64_t)&self->f0x140_64;
            goto L_b49;
        }
        v133 = (uint64_t)&self->f0x140_64;
    }
    v135 = atomic_add32((uint64_t)&v129->f0x8_32, 0xffffffff);
    if (v135 == 1) {
        VCALL(v129, 0)(v129, 1);
    }
L_b49:
    v131 = 1;
    self->f0x140_64 = (uint64_t)v132;
    self->f0x6c0_32 = 0;
    if (v132 == NULL) {
        a2 = (struct s_1435ab540_1 *)local_170;
        v130 = local_174;
    } else {
        v136 = (void *)self->f0x6a0_64;
        v137 = v132->f0x14_32;
        local_168 = (uint64_t)v10;
        sub_1410946d0(((struct s_1410946d0_0 *)(((char *)(v136)) + 8)), v137);
        *(uint32_u *)local_118 = 0x4000;
        v138 = (struct s_1435ab540_40 *)self->f0x140_64;
        v139 = v138->f0x14_32;
        if (v139 == 0) {
            v140 = v139;
        } else {
            v141 = (struct s_1435ab540_41 *)sub_1454cb640(self);
            v140 = v139;
            v142 = 0;
            v143 = ((char *)((void *)v128)) + 112;
            do {
                v144 = (struct s_145269840_3 *)sub_144e3f020((uint32_t)v140, ((void *)(v138->f0x18_64)), (uint32_t)v142);
                sub_1452697f0(((struct class_14646e7e0 *)(self)), ((struct s_1400016d0_33 *)(local_170)), v144, ((uint64_t)(local_118)));
                if (v142 >= v128->f0x14_32) goto continue_b58;
                v145 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v143)) - 16)));
                if ((uint8_t)sub_1404f36f0(((struct s_140007210_32 *)(v145))) == 0) goto continue_b58;
                v146 = sub_1404f3690(v145, *(uint32_u *)v143);
                if (v146 == 0) {
                    if (v141 != NULL) {
                        if ((uint8_t)sub_140ec2b90(v141->f0x124_32, ((void *)(v141->f0x128_64)), (uint32_t)v142) != 0) {
                            sub_1437467c0(v141, (uint32_t)v142, 0);
                        }
                    }
                } else {
                    *(uint8_t *)&local_118[1] = *(uint8_t *)&local_118[1] | 4;
                    if (v141 == NULL) {
                        v147 = (struct s_1435ab540_42 *)local_170;
                        v141 = (struct s_1435ab540_41 *)sub_140fec570(((struct class_14646f650 *)(self)), ((struct class_1463e5de0 *)(v147->f0x20_64)), ((struct s_1400016d0_33 *)(v147)));
                    }
                    *(uint64_u *)local_158 = v146;
                    *(uint64_u *)&local_158[8] = 0x3f800000;
                    sub_14204e780(v141, ((uint64_t)(local_158)), (uint32_t)v142);
                }
            continue_b58:
                v138 = ((struct s_14254a630_0 *)(*(ptr_u *)v133));
                v142 = v142 + 1;
                v140 = v138->f0x14_32;
                v143 = ((char *)(v143)) + 264;
            } while (v142 < v140);
        }
        sub_140a780c0(((struct class_14646e7e0 *)(self)), local_118);
        a2 = (struct s_1435ab540_1 *)local_170;
        v148 = (struct s_1435ab540_40 *)self->f0x140_64;
        v148->f0x40_8 = 1;
        sub_14254a630(v148, a2);
        v130 = local_174;
        v10 = (struct s_1435ab540_35 *)local_168;
        v131 = 1;
    }
L_b68:
    v149 = (struct s_1435ab540_40 *)self->f0x140_64;
    if (v149 == NULL) {
        v150 = self->f0x6c4_8;
        v151 = self->f0x6c5_8;
        self->f0x6bc_32 = 0x41c80000;
        v152 = v150 | 0x80;
        self->f0x6c4_8 = v152;
        v153 = v10 == NULL;
        if (v153) {
        } else {
            v154 = v151 & 2;
            if (v154 != 0) goto L_b77;
        }
        if (__builtin_expect(!!(v153), 0)) {
            v155 = 1;
            self->f0x6c4_8 = (v152 & 0xfe) | v155;
        } else {
            v156 = sub_1450e1330(((void *)(v10->f0x28_64)), 21);
            self->f0x6c4_8 = (v152 & 0xfe) | (uint8_t)v156;
        }
    } else {
        v157 = v149->f0x28_32;
        self->f0x6bc_32 = v157;
        v158 = self->f0x6c4_8;
        ((void (*)(FD_ANYARGS))sub_144f39410)(a2,   &v159);
        sub_144f39600(((struct s_1400554e0_0 *)(local_158)), v159, v157, v158 >> 7);
        v160 = *(uint8_t *)&local_158[4];
        self->f0x6c4_8 = (self->f0x6c4_8 & 0x7f) | (v160 << 7);
        v161 = (uint32_t)v160 + 1;
        if (v161 != self->f0x6c0_32) {
            sub_1410946d0(((struct s_1410946d0_0 *)(self->f0x6a0_64 + 8)), *(uint32_u *)(self->f0x140_64 + 20));
            sub_1410944a0(self, a2->f0x9c_32, v161);
        }
    }
L_b77:
    v162 = local_160;
    class_14646d8b0__vf2((struct class_14646d8b0 *)self, a2, v130, v162);
    sub_1435acc50(self, a2, __noarg, __noarg);
    if (self->f0x140_64 != 0 && (*(uint64_u *)&g_1498e6428 & v162) != 0) {
        v163 = self->f0x6b0_32;
        if (v163 != 0) {
            v164 = (void *)self->f0x6a8_64;
            v165 = 0;
            while (*(uint32_u *)(((char *)(v164)) + (v165 << 2)) == 0) {
                v165 = v165 + 1;
                if (v163 == v165) goto L_b85;
            }
            sub_144eebb60(((char *)((void *)self)) + 1704, 0);
        }
    }
L_b85:
    v166 = self->f0x6c4_8;
    if (v166 >= 0) {
        if (class_1462e6510__vf21((struct class_1462e6510 *)a2) != 0) {
            sub_14355b170(((struct s_14355b170_0 *)(((char *)((void *)self)) + 336)), ((struct class_1462e6510 *)(a2)), ((uint32_t)self->f0x6c5_8 >> 2) & 1, v130, v131);
            goto L_b89;
        }
    }
    v167 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)(((char *)((void *)self)) + 368) = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)(((char *)((void *)self)) + 336) = v167;
    self->f0x6c4_8 = v166 & 0xf7;
L_b89:
    sub_14552ada0(((struct s_14552ada0_0 *)(self->f0x6a0_64 + 8)));
    self->f0x123_8 = self->f0x123_8 & 0xf7;
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_d8, local_158);
    *(uint128_t *)(((char *)((void *)self)) + 1504) = *(uint128_t *)local_158;
    if ((self->f0x12a_8 & 1) == 0) {
        return;
    }
    v168 = (struct s_1435ab540_40 *)self->f0x140_64;
    if (v168 == NULL) {
        v169 = 1;
    } else {
        if (v168->f0x14_32 == 0) {
            return;
        }
        v170 = 96;
        v171 = 0;
        do {
            v172 = ((struct s_14008eee0_47 *)(*(ptr_u *)(v168->f0x18_64 + v170)));
            if (v172 != NULL) {
                sub_1443c70b0(v172);
                v168 = (struct s_1435ab540_40 *)self->f0x140_64;
            }
            v173 = v168->f0x14_32;
            v171 = v171 + 1;
            v170 = v170 + 112;
        } while (v171 < (uint32_t)v173);
        if (v173 <= 0) {
            return;
        }
        v169 = v173;
    }
    v174 = 0;
    do {
        v175 = (struct s_1435ab540_40 *)self->f0x140_64;
        if (v175 == NULL) {
            v176 = (struct s_1435ab540_43 *)self->f0x8_64;
        } else {
            v176 = (struct s_1435ab540_43 *)sub_144e3f020(v175->f0x14_32, ((void *)(v175->f0x18_64)), v174);
        }
        if (v176 != NULL) {
            sub_1443c70b0(((struct s_14008eee0_47 *)(v176->f0x10_64)));
        }
        v177 = v174 + 1;
        v174 = v177;
    } while (v169 != v174);
    return;
}

void class_14646f810::vf6(struct s_14011e390_2 *a2)
{
    int32_t v1;

    if ((this->f0x6c4_8 & 1) == 0) {
        return;
    }
    v1 = a2->f0x0_32;
    if (v1 != 35 && v1 != 83) {
        if (((v1 - 10 < 6) | (v1 - 65 < 18)) == 0) {
            if ((uint8_t)sub_140066200(v1) == 0) goto L_b6;
        }
    }
    if ((this->f0x6c5_8 & 1) == 0) {
        return;
    }
L_b6:
    this->vt->vf15(this, a2);
    sub_1435ac380(this, a2);
    this->vt->vf16(this, a2); return;
}

void *class_14646f810::vf17()
{
    return ((char *)((void *)this)) + 1704;
}

void sub_1435ac380(struct s_1435ac380_0 *a1, struct s_1435ac380_1 *a2)
{
    uint32_t v1, v5, v6, v8, v11, v22, v32, v39, v46, v49, v51;
    uint8_t v2, v3;
    struct s_1435ac380_33 *v4, *v28;
    uint8_t v7, v13, v15, v17, v18, v20, v25, v30, v31, v38, v52;
    uint64_t v9, v10, v12, v14, v23, v24, v26, v33, v47, v48, v50, v53, v54;
    float v16;
    int32_t v19;
    void *v21, *v29, *v40, *v41, *v56;
    struct s_1435ac380_35 *v27, *v44;
    struct s_1435ac380_37 *v34;
    struct s_1435ac380_39 *v35;
    struct s_1435ac380_40 *v36;
    struct s_1435ac380_41 *v37;
    v256_t v42;
    bool v43;
    struct s_1435ac380_44 *v45;
    struct s_1435ac380_34 *v55;
    uint8_t local_147;
    uint8_t local_146;
    uint8_t local_145;
    uint32_t local_144;
    uint8_t local_13d;
    uint8_t local_13c[4];
    uint64_t local_138;
    uint32_t local_130;
    uint8_t local_12c[4];
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_110[8];
    uint8_t local_108[16];
    uint8_t local_f8[64];
    uint8_t local_b8[16];
    uint8_t local_a8[64];

    v1 = a2->f0x0_32;
    v2 = a1->f0x6c4_8;
    v3 = v2;
    v4 = (struct s_1435ac380_33 *)a1->f0x140_64;
    local_145 = ((int8_t)a1->f0x124_8 < 0) & (v1 == 60);
    if ((v2 & 8) != 0) {
        if (v4 != NULL) {
            v5 = a2->f0xc_32;
            local_147 = 1;
            if (v1 != 35 && v1 != 83) {
                local_147 = v1 - 65 < 18;
            }
            v6 = a2->f0x18_32;
            v7 = a1->f0x121_8;
            v8 = a2->f0x10_32;
            local_146 = ((uint8_t)v5 & 0x1c) == 0;
            local_130 = v6;
            v9 = sub_1435a2600(v1, v7);
            *(uint64_u *)local_110 = v1;
            local_128 = v9;
            if (((uint8_t)v5 & 0x60) == 0) {
                if ((local_147 & ((uint32_t)v9 > 4)) == 0) {
                    if (__builtin_expect(!!(local_128 >= 5), 1)) {
                        v10 = *(uint64_u *)local_110;
                        goto L_b18;
                    }
                    return;
                }
            } else if (local_147 == 0) {
                v10 = v1;
                goto L_b18;
            }
            if (__builtin_expect(!!(sub_144e58060(local_128, 0) == 0), 0)) {
                return;
            }
            v10 = a2->f0x0_32;
        L_b18:
            *(uint32_u *)local_13c = 0;
            if ((uint32_t)(v10 - 21) >= 8) {
                v11 = v10 - 48;
                if (v11 > 37) {
                    *(uint32_u *)local_13c = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
                } else if (!(((uint64_t)0x3000000001 >> ((uint64_t)v11 & 0x3f)) & 1)) {
                    *(uint32_u *)local_13c = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
                }
            }
            if (__builtin_expect(!!((~local_147 & ((uint32_t)(v10 - 10) > 5)) != 0), 1)) {
                v12 = sub_140066200(v10);
                v13 = (v8 == 1) & (a1->f0x124_8 >> 2);
                if ((uint8_t)v12 != 0) {
                    v14 = 336;
                } else {
                    v14 = (a1->f0x6c4_8 & 0x20) == 0 ? (uint64_t)336 : 1440;
                }
            } else {
                v14 = 336;
                v13 = (v8 == 1) & (a1->f0x124_8 >> 2);
            }
            v15 = a2->f0xa_8;
            local_120 = v14;
            *(uint32_u *)local_12c = v15;
            if (v15 != 255) {
                v16 = (float)(int32_t)(uint32_t)v15 * 0.006159986f;
                v17 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(sinf(v16))) * 255.0f);
                v18 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(cosf(v16))) * 255.0f);
            } else {
                v18 = 0;
                v17 = 255;
            }
            v19 = *(uint32_u *)(a1->f0x140_64 + 20);
            if (__builtin_expect(!!(v19 < 1), 0)) {
                return;
            }
            v20 = local_147;
            v21 = (void *)*(uint64_t __seg_gs *)0x58;
            local_120 = local_120 + (uint64_t)a1;
            *(ptr_u *)&local_f8[48] = ((char *)((void *)a1)) + 880;
            local_146 = local_146 & (v20 ^ 1);
            v22 = *(uint32_u *)local_13c;
            *(uint32_u *)local_13c = ((uint64_t)v22 & 0xffffffffffffff00) | ((uint8_t)v22 & v13);
            v23 = *(uint64_u *)v21;
            local_114 = v18;
            *(uint64_u *)&local_f8[56] = (int64_t)v19 * 112;
            local_124 = v5;
            local_138 = (uint64_t)a1;
            local_118 = v17;
            *(uint64_u *)&local_f8[40] = v23 + 4776;
            *(uint64_u *)&local_f8[32] = v23 + 2612;
            *(uint64_u *)&local_f8[24] = v23 + 2752;
            v24 = 0;
            v25 = v5;
            v26 = 0;
            v27 = ((struct s_1400f8e20_33 *)(((char *)((void *)a1)) + 944));
            do {
                v28 = (struct s_1435ac380_33 *)a1->f0x140_64;
                v29 = (void *)v28->f0x18_64;
                v30 = *(uint8_t *)(((char *)(v29)) + v24 + 32);
                local_13d = v30;
                v31 = v30 != 0 ? local_114 : local_118;
                if (__builtin_expect(!!((v25 & 0x60) == 0), 0)) {
                    if ((local_147 & (v31 > 4)) == 0) {
                        if (v31 < 5) goto continue_b76;
                        goto L_b38;
                    }
                } else if (local_147 == 0) goto L_b38;
                if (sub_144e58060(v31, 0) == 0) goto continue_b76;
                v28 = ((struct s_1410944a0_33 *)(*(ptr_u *)(local_138 + 320)));
                v29 = (void *)v28->f0x18_64;
            L_b38:
                v32 = v28->f0x14_32;
                v33 = sub_145160cd0(v32, v29, (uint32_t)v26);
                v34 = (struct s_1435ac380_37 *)sub_144e3f020(v32, v29, (uint32_t)v26);
                local_144 = v33;
                if ((uint32_t)v33 > 3 || v34 == NULL) goto continue_b76;
                if (*(uint64_u *)(((char *)((void *)v34)) + ((uint64_t)local_144 << 3) + 80) == 0) goto continue_b76;
                if (__builtin_expect(!!((uint8_t)sub_145160d30(v28, (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(local_138 + 1733), (uint32_t)v26) != 0), 0)) {
                    v35 = (struct s_1435ac380_39 *)local_138;
                    v36 = (struct s_1435ac380_40 *)v35->f0x6a0_64;
                    sub_144e89ed0(v36->f0x1c_32, ((void *)(v36->f0x20_64)), (uint32_t)v26);
                    v28 = (struct s_1435ac380_33 *)v35->f0x140_64;
                    v29 = (void *)v28->f0x18_64;
                }
                if ((~*(uint32_u *)(((char *)(v29)) + v24) & 0x3fffff) == 0) goto continue_b76;
                if ((*(uint32_u *)(v28->f0x30_64 + ((uint64_t)((uint32_t)v26 >> 5) << 2)) >> ((uint32_t)v26 & 0x1f)) & 1) goto continue_b76;
                if ((uint8_t)sub_1455bf220(((void *)(local_138)), v34, local_124, local_144) != 0) goto continue_b76;
                v37 = (struct s_1435ac380_41 *)local_138;
                if ((uint8_t)sub_1400400b0(v37, v37->f0x12b_8 & 0xf, local_144, 0, 0) != 0) goto continue_b76;
                v38 = local_147;
                v39 = local_128;
                sub_144e57340(local_146, v39, v38, 0, v39, (uint8_t)*(uint32_u *)local_13c, local_145, 0);
                v40 = (void *)local_138;
                sub_144e55390(*(uint8_t *)(((char *)(v40)) + 288), v38);
                sub_144e565a0((*(uint8_t *)(((char *)(v40)) + 291) & 4) >> 2, 8191);
                sub_14557f9d0((uint32_t)v26);
                sub_144d9efa0();
                if (*(uint32_u *)local_110 == 60) {
                    sub_1432ad870(*(uint8_t *)(local_138 + 283));
                }
                v41 = *(ptr_u *)&local_f8[48];
                v42 = *(v256_u *)v41;
                v43 = *(uint16_u *)local_12c == 255;
                *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)(v41)) + 32);
                *(v256_u *)local_a8 = v42;
                v44 = ((struct s_1400f8e20_33 *)(((char *)((void *)v27)) - 544));
                *(uint128_t *)local_108 = *(uint128_u *)v44;
                if (*(uint64_u *)local_108 != 0 && *(uint32_u *)&local_108[8] != 0) {
                    if (*(uint32_u *)&local_108[12] != -1 && (v43 & local_13d) == 0) {
                        if (v27->f0x0_64 != 0 && v27->f0x8_32 != 0) {
                            v44 = v27->f0xc_32 != -1 ? v27 : v44;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_144e35310(((struct s_140004430_0 *)(*(uint64_u *)*(uint64_u *)&local_f8[40])), ((struct s_1400f8e20_33 *)(local_108)), v44);
                        v45 = (struct s_1435ac380_44 *)local_138;
                        if (*(uint16_u *)local_12c != 255) {
                            sub_1450952b0(local_146, v31, local_147, 0, v31, (uint8_t)*(uint32_u *)local_13c);
                        }
                        v46 = local_124;
                        if (v46 == 32) {
                            VCALL(v34, 5)(v34, local_120, local_a8, local_130, local_144, 2);
                        } else if (v46 != 64) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint8_t *)*(uint64_u *)&local_f8[32] == 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint32_u *)*(uint64_u *)&local_f8[24] != 5) {
                                    v47 = local_130;
                                    v48 = local_144;
                                    *(uint64_u *)local_f8 = local_120;
                                    *(ptr_u *)&local_f8[8] = local_a8;
                                    VCALL(v34, 3)(v34, local_f8, v47, v48, 0, *(uint64_u *)(*(uint64_u *)(v45->f0x140_64 + 24) + v24 + 96));
                                    goto L_b71;
                                }
                            }
                            v49 = local_144;
                            *(uint64_u *)local_b8 = local_120;
                            *(ptr_u *)&local_b8[8] = local_a8;
                            v50 = *(uint64_u *)(*(uint64_u *)(v45->f0x140_64 + 24) + v24 + 96);
                            *(ptr_u *)local_f8 = (void *)&g_1465164e0;
                            v51 = local_130;
                            *(uint32_u *)&local_f8[16] = 0;
                            *(uint32_u *)&local_f8[8] = 1;
                            sub_140038380(v34, ((uint64_t)(local_b8)), 1, ((uint64_t)(local_f8)), v51, v49, v50);
                        } else {
                            sub_145095160(v34, ((void *)(local_120)), ((uint64_t)(local_a8)), local_130, local_144, 1);
                        }
                    L_b71:
                        if (*(uint16_u *)local_12c != 255) {
                            sub_145096530(local_146, local_147);
                        }
                    }
                }
                if (*(uint8_t *)local_13c != 0) {
                    sub_143750f50();
                }
                v52 = local_147;
                sub_144e55390(0, v52);
                sub_145096530(local_146, v52);
            continue_b76:
                v24 = v24 + 112;
                a1 = (struct s_1435ac380_0 *)local_138;
                v25 = local_124;
                v26 = v26 + 1;
                v27 = ((struct s_1400f8e20_33 *)(((char *)((void *)v27)) + 16));
            } while (*(uint64_u *)&local_f8[56] != v24);
            return;
        }
        v4 = NULL;
    }
    v53 = a1->f0x8_64;
    v54 = ((uint64_t)(sub_145160e10(((void *)(v53)), v4)));
    if (((v54 == 0) & (v2 < 0)) != 0) {
        return;
    }
    if ((uint8_t)sub_145160d30(v4, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x6c5_8, 0) != 0) {
        v55 = (struct s_1435ac380_34 *)a1->f0x6a0_64;
        sub_144e89ed0(v55->f0x1c_32, ((void *)(v55->f0x20_64)), 0);
        v3 = a1->f0x6c4_8;
        v53 = a1->f0x8_64;
    }
    v56 = ((char *)((void *)a1)) + 336;
    sub_14011e390(((struct class_14646e7e0 *)(a1)), v3 < 0 ? v54 : v53, a2, (v3 & 0x10) >> 4, ((uint64_t)(v56)), ((uint64_t)(v56)), local_145);
    return;
}

int32_t sub_1435acbb0(struct s_1435acbb0_0 *a1)
{
    uint64_t rdi;
    void *v1, *v5;
    uint32_t v2;
    struct s_1435acbb0_32 *v3;
    uint64_t v4, v6;

    v1 = (void *)a1->f0x348_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1435acbb0_32 *)VCALL(v1, 11)(v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = ((uint64_t)(sub_144f3a1d0(v3->f0x9c_32)));
            if (v4 == 0) {
                v2 = 0;
            } else {
                v5 = (void *)(v4 + 5136);
                v6 = sub_1450975b0(((struct s_1400b2bd0_32 *)(v5)), 7);
                v2 = (rdi & 0xffffffffffffff00) | 1;
                if (v6 != (uint64_t)a1) {
                    if (sub_1450975b0(((struct s_1400b2bd0_32 *)(v5)), 8) != (uint64_t)a1) {
                        if (sub_1450975b0(((struct s_1400b2bd0_32 *)(v5)), 9) != (uint64_t)a1) {
                            v2 = (rdi & 0xffffffffffffff00) | (uint8_t)(sub_1450975b0(((struct s_1400b2bd0_32 *)(v5)), 10) == (uint64_t)a1);
                        }
                    }
                }
            }
        }
    }
    return v2;
}

void sub_1435acc50(struct class_14646f810 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    struct s_1435acc50_32 *v1, *v3, *v10;
    uint8_t v2, v6, v7, v84;
    int32_t v4;
    struct s_1435acc50_48 *v5;
    uint64_t v8, v9, v16, v69, v71, v73, v75, v77, v79, v81, v83;
    struct s_1435acc50_33 *v11, *v18;
    struct s_1435acc50_34 *v12;
    void *v13;
    struct s_1452ed040_2 *v14;
    struct s_1435acc50_35 *v15;
    struct s_1452ed040_2 *v17;
    struct s_1435acc50_37 *v19;
    struct s_1435acc50_39 *v20;
    uint32_t v21, v27, v33, v39, v45, v51, v57, v63;
    struct s_1435adb40_1 *v22;
    uint128_t v23, v24, v25, v29, v30, v31, v35, v36, v37, v41, v42, v43, v47, v48, v49, v53, v54, v55,
        v59, v60, v61, v65, v66, v67;
    struct s_1435acc50_40 *v26;
    struct s_1435adb40_1 *v28;
    struct s_1435acc50_41 *v32;
    struct s_1435adb40_1 *v34;
    struct s_1435acc50_42 *v38;
    struct s_1435adb40_1 *v40;
    struct s_1435acc50_43 *v44;
    struct s_1435adb40_1 *v46;
    struct s_1435acc50_44 *v50;
    struct s_1435adb40_1 *v52;
    struct s_1435acc50_45 *v56;
    struct s_1435adb40_1 *v58;
    struct s_1435acc50_46 *v62;
    struct s_1435adb40_1 *v64;
    struct s_1435acc50_38 *v68, *v70, *v72, *v74, *v76, *v78, *v80, *v82;
    uint8_t local_7f;
    uint8_t local_7e;
    uint8_t local_7d;
    uint8_t local_7c[20];

    v1 = (struct s_1435acc50_32 *)a1->f0x140_64;
    *(ptr_u *)&local_7c[12] = a2;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x6c5_8;
    if ((v2 & 0x10) != 0) {
        return;
    }
    sub_1435ad520(v1, v2, __noarg, a4);
    if (a1->f0x6b4_32 != 0) {
        memset(((void *)(a1->f0x6a8_64)), 0, (uint64_t)a1->f0x6b0_32 << 2);
    }
    *(ptr_u *)&local_7c[4] = ((char *)((void *)a1)) + 1704;
    v3 = (struct s_1435acc50_32 *)a1->f0x140_64;
    v4 = v3->f0x14_32;
    local_7f = 0;
    local_7e = 0;
    local_7d = 0;
    if ((int8_t)a1->f0x6c4_8 < 0) {
        v5 = (struct s_1435acc50_48 *)sub_145160e30((uint32_t)v4, ((void *)(v3->f0x18_64)));
        if (v5 == NULL) {
            v6 = 0;
            v7 = 0;
        } else {
            sub_1452ed040(((char *)((void *)v5)) + 32, 3, ((struct class_1465f6d88 *)(v5->f0x10_64)), ((void *)(*(uint64_u *)&local_7c[4])), 1, 0, 0);
            v6 = 0;
            v7 = 0;
        }
    } else if (v4 < 1) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = 0;
        v9 = 0;
        do {
            sub_14254aac0(((struct s_1410944a0_33 *)(a1->f0x140_64)), (uint32_t)v8);
            v10 = (struct s_1435acc50_32 *)a1->f0x140_64;
            v11 = (struct s_1435acc50_33 *)v10->f0x18_64;
            v12 = (struct s_1435acc50_34 *)sub_144e3f020(v10->f0x14_32, v11, (uint32_t)v8);
            if (v12 != NULL) {
                sub_145293400(v12, ((uint64_t)(&local_7f)), &local_7e, ((uint64_t)(&local_7d)));
                v10 = (struct s_1435acc50_32 *)a1->f0x140_64;
                v11 = (struct s_1435acc50_33 *)v10->f0x18_64;
                v13 = ((char *)((void *)v11)) + v9;
                if (*(uint8_t *)(((char *)(v13)) + 32) == 0) {
                    v14 = ((struct class_1465f6d88 *)(*(ptr_u *)(((char *)(v13)) + 96)));
                    if (v14 == NULL) {
                        v14 = (struct s_1452ed040_2 *)v12->f0x10_64;
                    }
                    sub_1452ed040(((char *)((void *)v12)) + 32, 3, v14, ((void *)(*(uint64_u *)&local_7c[4])), 1, 0, 0);
                    v10 = (struct s_1435acc50_32 *)a1->f0x140_64;
                    v11 = (struct s_1435acc50_33 *)v10->f0x18_64;
                }
            }
            v15 = (struct s_1435acc50_35 *)sub_140a57550(v10->f0x14_32, v11, (uint32_t)v8);
            if (v15 != NULL) {
                sub_145293400(v15, ((uint64_t)(&local_7f)), &local_7e, ((uint64_t)(&local_7d)));
                v16 = *(uint64_u *)(a1->f0x140_64 + 24) + v9;
                if (*(uint8_t *)(v16 + 32) == 0) {
                    v17 = ((struct class_1465f6d88 *)(*(ptr_u *)(v16 + 96)));
                    if (v17 == NULL) {
                        v17 = (struct s_1452ed040_2 *)v15->f0x10_64;
                    }
                    sub_1452ed040(((char *)((void *)v15)) + 32, 3, v17, ((void *)(*(uint64_u *)&local_7c[4])), 1, 0, 0);
                }
            }
            v18 = (struct s_1435acc50_33 *)sub_144eaa5c0(*(uint32_u *)(*(uint64_u *)&local_7c[12] + 156));
            if (v18 == NULL) goto continue_b55;
            v18 = ((struct s_140051d40_34 *)(*(ptr_u *)(a1->f0x140_64 + 24)));
            v19 = ((struct s_1435acc50_37 *)(*(ptr_u *)(((char *)((void *)v18)) + v9 + 48)));
            if (v19 == NULL) goto continue_b55;
            v20 = (struct s_1435acc50_39 *)sub_145293720(((void *)(v19->f0x8_64)), 0);
            if (v20 != NULL) {
                v21 = v20->f0x4_32;
                v22 = (struct s_1435adb40_1 *)v20->f0x8_64;
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v21, v22, 0xc0f51a84,   &v23);
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v21, v22, 0x8b443c2a,   &v24);
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v21, v22, 0xafe8596a,   &v25);
                if ((uint8_t)sub_1404696f0(v25, v24, 0.0, v23) != 0) {
                    local_7f = local_7f | 7;
                }
            }
            v26 = (struct s_1435acc50_40 *)sub_145293720(((void *)(v19->f0x8_64)), 1);
            if (v26 != NULL) {
                v27 = v26->f0x4_32;
                v28 = (struct s_1435adb40_1 *)v26->f0x8_64;
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v27, v28, 0xc0f51a84,   &v29);
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v27, v28, 0x8b443c2a,   &v30);
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v27, v28, 0xafe8596a,   &v31);
                if ((uint8_t)sub_1404696f0(v31, v30, 0.0, v29) != 0) {
                    local_7f = local_7f | 7;
                }
            }
            v32 = (struct s_1435acc50_41 *)sub_145293720(((void *)(v19->f0x8_64)), 2);
            if (v32 != NULL) {
                v33 = v32->f0x4_32;
                v34 = (struct s_1435adb40_1 *)v32->f0x8_64;
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v33, v34, 0xc0f51a84,   &v35);
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v33, v34, 0x8b443c2a,   &v36);
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v33, v34, 0xafe8596a,   &v37);
                if ((uint8_t)sub_1404696f0(v37, v36, 0.0, v35) != 0) {
                    local_7f = local_7f | 7;
                }
            }
            v38 = (struct s_1435acc50_42 *)sub_145293720(((void *)(v19->f0x8_64)), 3);
            if (v38 != NULL) {
                v39 = v38->f0x4_32;
                v40 = (struct s_1435adb40_1 *)v38->f0x8_64;
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v39, v40, 0xc0f51a84,   &v41);
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v39, v40, 0x8b443c2a,   &v42);
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v39, v40, 0xafe8596a,   &v43);
                if ((uint8_t)sub_1404696f0(v43, v42, 0.0, v41) != 0) {
                    local_7f = local_7f | 7;
                }
            }
            v44 = (struct s_1435acc50_43 *)sub_145293720(((void *)(v19->f0x8_64)), 4);
            if (v44 != NULL) {
                v45 = v44->f0x4_32;
                v46 = (struct s_1435adb40_1 *)v44->f0x8_64;
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v45, v46, 0xc0f51a84,   &v47);
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v45, v46, 0x8b443c2a,   &v48);
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v45, v46, 0xafe8596a,   &v49);
                if ((uint8_t)sub_1404696f0(v49, v48, 0.0, v47) != 0) {
                    local_7f = local_7f | 7;
                }
            }
            v50 = (struct s_1435acc50_44 *)sub_145293720(((void *)(v19->f0x8_64)), 5);
            if (v50 != NULL) {
                v51 = v50->f0x4_32;
                v52 = (struct s_1435adb40_1 *)v50->f0x8_64;
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v51, v52, 0xc0f51a84,   &v53);
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v51, v52, 0x8b443c2a,   &v54);
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v51, v52, 0xafe8596a,   &v55);
                if ((uint8_t)sub_1404696f0(v55, v54, 0.0, v53) != 0) {
                    local_7f = local_7f | 7;
                }
            }
            v56 = (struct s_1435acc50_45 *)sub_145293720(((void *)(v19->f0x8_64)), 6);
            if (v56 != NULL) {
                v57 = v56->f0x4_32;
                v58 = (struct s_1435adb40_1 *)v56->f0x8_64;
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v57, v58, 0xc0f51a84,   &v59);
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v57, v58, 0x8b443c2a,   &v60);
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v57, v58, 0xafe8596a,   &v61);
                if ((uint8_t)sub_1404696f0(v61, v60, 0.0, v59) != 0) {
                    local_7f = local_7f | 7;
                }
            }
            v62 = (struct s_1435acc50_46 *)sub_145293720(((void *)(v19->f0x8_64)), 7);
            if (v62 != NULL) {
                v63 = v62->f0x4_32;
                v64 = (struct s_1435adb40_1 *)v62->f0x8_64;
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v63, v64, 0xc0f51a84,   &v65);
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v63, v64, 0x8b443c2a,   &v66);
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v63, v64, 0xafe8596a,   &v67);
                if ((uint8_t)sub_1404696f0(v67, v66, 0.0, v65) != 0) {
                    local_7f = local_7f | 7;
                }
            }
            v18 = (struct s_1435acc50_33 *)sub_144de6230(*(uint32_u *)(*(uint64_u *)&local_7c[12] + 156));
            if (v18 == NULL || v18->f0x30_8 != 3) goto continue_b55;
            v18 = (struct s_1435acc50_33 *)sub_144e238f0(v18->f0x9c_32);
            if ((uint8_t)(uint64_t)v18 == 0) goto continue_b55;
            v68 = (struct s_1435acc50_38 *)v19->f0x8_64;
            v69 = sub_1407a03d0(v68->f0x8c_32, ((struct s_1407a03d0_1 *)(v68->f0x90_64)), ((char *)((void *)v68)) + 8, ((char *)((void *)v68)) + 40, 0x59303da7, 0, 0);
            sub_1404699e0(local_7c, (uint32_t)v69);
            if ((*(uint8_t *)&local_7c[1] & 2) == 0) {
                v70 = (struct s_1435acc50_38 *)v19->f0x8_64;
                v71 = sub_1407a03d0(v70->f0x8c_32, ((struct s_1407a03d0_1 *)(v70->f0x90_64)), ((char *)((void *)v70)) + 8, ((char *)((void *)v70)) + 40, 0x59303da7, 0, 1);
                sub_1404699e0(local_7c, (uint32_t)v71);
                if ((*(uint8_t *)&local_7c[1] & 2) == 0) {
                    v72 = (struct s_1435acc50_38 *)v19->f0x8_64;
                    v73 = sub_1407a03d0(v72->f0x8c_32, ((struct s_1407a03d0_1 *)(v72->f0x90_64)), ((char *)((void *)v72)) + 8, ((char *)((void *)v72)) + 40, 0x59303da7, 0, 2);
                    sub_1404699e0(local_7c, (uint32_t)v73);
                    if ((*(uint8_t *)&local_7c[1] & 2) == 0) {
                        v74 = (struct s_1435acc50_38 *)v19->f0x8_64;
                        v75 = sub_1407a03d0(v74->f0x8c_32, ((struct s_1407a03d0_1 *)(v74->f0x90_64)), ((char *)((void *)v74)) + 8, ((char *)((void *)v74)) + 40, 0x59303da7, 0, 3);
                        sub_1404699e0(local_7c, (uint32_t)v75);
                        if ((*(uint8_t *)&local_7c[1] & 2) == 0) {
                            v76 = (struct s_1435acc50_38 *)v19->f0x8_64;
                            v77 = sub_1407a03d0(v76->f0x8c_32, ((struct s_1407a03d0_1 *)(v76->f0x90_64)), ((char *)((void *)v76)) + 8, ((char *)((void *)v76)) + 40, 0x59303da7, 0, 4);
                            sub_1404699e0(local_7c, (uint32_t)v77);
                            if ((*(uint8_t *)&local_7c[1] & 2) == 0) {
                                v78 = (struct s_1435acc50_38 *)v19->f0x8_64;
                                v79 = sub_1407a03d0(v78->f0x8c_32, ((struct s_1407a03d0_1 *)(v78->f0x90_64)), ((char *)((void *)v78)) + 8, ((char *)((void *)v78)) + 40, 0x59303da7, 0, 5);
                                sub_1404699e0(local_7c, (uint32_t)v79);
                                if ((*(uint8_t *)&local_7c[1] & 2) == 0) {
                                    v80 = (struct s_1435acc50_38 *)v19->f0x8_64;
                                    v81 = sub_1407a03d0(v80->f0x8c_32, ((struct s_1407a03d0_1 *)(v80->f0x90_64)), ((char *)((void *)v80)) + 8, ((char *)((void *)v80)) + 40, 0x59303da7, 0, 6);
                                    sub_1404699e0(local_7c, (uint32_t)v81);
                                    if ((*(uint8_t *)&local_7c[1] & 2) == 0) {
                                        v82 = (struct s_1435acc50_38 *)v19->f0x8_64;
                                        v83 = sub_1407a03d0(v82->f0x8c_32, ((struct s_1407a03d0_1 *)(v82->f0x90_64)), ((char *)((void *)v82)) + 8, ((char *)((void *)v82)) + 40, 0x59303da7, 0, 7);
                                        ((void (*)(FD_ANYARGS))sub_1404699e0)(local_7c, (uint32_t)v83,   &v18);
                                        if ((*(uint8_t *)&local_7c[1] & 2) == 0) goto continue_b55;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v18 = ((struct s_140051d40_34 *)(*(ptr_u *)(a1->f0x140_64 + 24)));
            *(uint8_t *)(((char *)((void *)v18)) + v9 + 33) = 1;
        continue_b55:
            v8 = v8 + 1;
            v9 = v9 + 112;
        } while ((uint32_t)v4 != v8);
        v6 = local_7f & 0xf;
        v7 = local_7e;
    }
    a1->f0x12b_8 = (a1->f0x12b_8 & 0xf0) | v6;
    v84 = (a1->f0x124_8 & 0xfe) | v7;
    a1->f0x124_8 = v84;
    a1->f0x6c5_8 = a1->f0x6c5_8 | 0x10;
    return;
}

void sub_1435ad520(struct s_1435ad520_0 *a1, uint8_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v7, v9, v11, v12, v15;
    uint64_t v4, v10;
    v256_t v5, v6, v8, v13, v14, v16;

    if (__builtin_expect(!!((((a2 & 0x10) == 0) | (a1 == NULL)) != 0), 1)) {
        return;
    }
    v1 = a1->f0x14_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v_eq32x4(a4, a4);
    v4 = (uint64_t)((uint32_t)(v1 + 3) >> 2) * 448;
    v5 = zext256_64((uint64_t)((int64_t)v1 - 1));
    v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
    v7 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
    v8 = xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = u128(0x1, 0x0);
    v10 = 0;
    v11 = u128(0x3, 0x2);
    do {
        v12 = v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), v7);
        if (((uint8_t)~(uint32_t)v12 & 1) != 0) {
            *(uint64_u *)(((char *)(v2)) + v10 + 96) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v2)) + v10 + 208) = 0;
        }
        v13 = concat256_128(v11, v9);
        v14 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v3) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v2)) + v10 + 320) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
            *(uint64_u *)(((char *)(v2)) + v10 + 432) = 0;
        }
        v16 = v_add64x4(v13, v256(0x4, 0x4, 0x4, 0x4));
        v10 = v10 + 448;
        v9 = trunc128_256(v16);
        v11 = extract128_256(v16, 128);
    } while (v4 != v10);
    return;
}

struct s_1435ad670_0 *sub_1435ad670(struct s_1435ad670_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    a1->f0x8_8 = (uint8_t)sub_144db6ef0(a4);
    a1->f0x9_8 = (uint8_t)sub_144db6ef0(v1);
    return a1;
}

int8_t sub_1435ad6b0(struct s_1435ad6b0_0 *a1, struct s_1435ad6b0_1 *a2)
{
    uint32_t v1, v2;
    bool v3;
    uint8_t v4, v5;

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    if (v2 != v1) {
        v3 = v2 < v1;
    } else {
        v4 = a2->f0x9_8;
        v5 = a1->f0x9_8;
        if (v5 != v4) {
            v3 = v5 < v4;
        } else {
            v3 = a1->f0x8_8 < a2->f0x8_8;
        }
    }
    return v3;
}

int32_t sub_1435ad6d0(uint32_t a1, struct s_1435ad6d0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v12, v14, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    uint64_t v2, v4, v5, v29;
    struct s_1435ad6d0_1 *v3;
    void *v6, *v13, *v18;
    int8_t v7, v8;
    struct s_1435ad6d0_32 *v9;
    struct s_1435ad6d0_33 *v10;
    struct s_1435ad6d0_34 *v11;
    uint128_t v15, v19;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a5;
    local_50 = a3;
    sub_1435ad670(((struct s_1407a03d0_1 *)(local_4c)), a4, 0, v1, 255);
    v2 = a1;
    if (a1 == 0) {
        v3 = a2;
    } else {
        v4 = v2;
        v3 = a2;
        do {
            v5 = v4 >> 1;
            v6 = ((char *)((void *)v3)) + ((v5 + (v4 & 0xfffffffffffffffe)) << 2);
            v7 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1435ad6b0)(v6, local_4c, 0);
            v4 = v7 == 0 ? v5 : ~v5 + v4;
            v3 = (struct s_1435ad6d0_1 *)(v7 != 0 ? (uint64_t)v6 + 12 : (uint64_t)v3);
        } while ((int64_t)v4 > 0);
    }
    if ((uint64_t)v3 == (uint64_t)a2 + v2 * 12 || v3->f0x0_32 != a4 || (v8 = v3->f0x8_8, ((v8 != 255) & (v8 != a5)) != 0)) {
        v9 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_148d47538));
        v10 = (struct s_1435ad6d0_33 *)sub_1435ad8a0(v9->f0x0_32, ((void *)(v9->f0x8_64)), local_50);
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            v11 = ((struct s_140019090_34 *)(*(ptr_u *)&g_148d47520));
            v12 = v11->f0x20_32;
            if (v12 == 0) {
                v13 = (void *)v11->f0x28_64;
            } else {
                v13 = (void *)v11->f0x28_64;
                v14 = v12 - 1;
                v15 = (uint8_t)a4 & 0x7f;
                v16 = a4 >> 7;
                for (;;) {
                    v17 = v16 & v14;
                    v18 = ((char *)(v13)) + (uint64_t)v17 * 144;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 3) + 16) != a4) goto continue_1435ad825;
                            v23 = v22 | (v17 << 4);
                            if (__builtin_expect(!!(v23 == -1), 1)) {
                                v24 = v12 << 4;
                                v25 = v24;
                                return (uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20);
                            }
                            v26 = v12 << 4;
                            if (v23 == v26) {
                                v25 = v23;
                                return (uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20);
                            }
                            v25 = v23;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v25 >> 4) * 144 + (v25 & 0xf)))) {
                                    return (uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20);
                                }
                                v27 = v25 + 1;
                                v25 = v27;
                            } while (v26 != v25);
                            v24 = v26;
                            v25 = v24;
                            return (uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20);
                        continue_1435ad825:
                            v28 = (v21 - 1) & v21;
                            v21 = v28;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                    v16 = v17 + 1;
                }
            }
            v24 = v12 << 4;
            v25 = v24;
            return (uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20);
        }
        v29 = sub_1435ad9a0(v10->f0x2c_32, ((struct s_1407ccb30_0 *)(v10->f0x30_64)), a4);
    } else {
        v29 = v3->f0x4_32;
    }
    return v29;
}

void *sub_1435ad8a0(uint64_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15, v16;
    uint64_t v2;
    uint128_t v4, v8;
    void *v7, *v10;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
        v2 = ((v1 & 0xf) << 6) + (uint64_t)(v1 >> 4) * 1040;
        return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 1040 ? (uint64_t)a2 + v2 + 24 : 0);
    }
    v3 = a1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(a2)) + (uint64_t)v6 * 1040;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (v12 << 6)) != a3) goto continue_1435ad8fe;
                v13 = v12 | (v6 << 4);
                if (v13 == -1) {
                    v1 = (uint32_t)a1 << 4;
                    v2 = ((v1 & 0xf) << 6) + (uint64_t)(v1 >> 4) * 1040;
                    return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 1040 ? (uint64_t)a2 + v2 + 24 : 0);
                }
                v14 = (uint32_t)a1 << 4;
                if (v13 == v14) {
                    v1 = v13;
                    v2 = ((v1 & 0xf) << 6) + (uint64_t)(v1 >> 4) * 1040;
                    return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 1040 ? (uint64_t)a2 + v2 + 24 : 0);
                }
                v1 = v13;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 1040 + (v1 & 0xf)))) {
                        v2 = ((v1 & 0xf) << 6) + (uint64_t)(v1 >> 4) * 1040;
                        return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 1040 ? (uint64_t)a2 + v2 + 24 : 0);
                    }
                    v15 = v1 + 1;
                    v1 = v15;
                } while (v14 != v1);
                v1 = v14;
                v2 = ((v1 & 0xf) << 6) + (uint64_t)(v1 >> 4) * 1040;
                return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 1040 ? (uint64_t)a2 + v2 + 24 : 0);
            continue_1435ad8fe:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v1 = (uint32_t)a1 << 4;
    v2 = ((v1 & 0xf) << 6) + (uint64_t)(v1 >> 4) * 1040;
    return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 1040 ? (uint64_t)a2 + v2 + 24 : 0);
}

int32_t sub_1435ad9a0(uint32_t a1, struct s_1435ad9b0_1 *a2, uint32_t a3)
{
    return sub_1435ad9b0(a1, a2, a3);
}

int32_t sub_1435ad9b0(uint32_t a1, struct s_1435ad9b0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    struct s_1435ad9b0_1 *v2;
    void *v5, *v9, *v14;
    uint8_t v6;
    struct s_1435ad9b0_32 *v7;
    uint32_t v8, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint128_t v11, v15;
    uint8_t local_4c[12];

    sub_1435ad670(((struct s_1407a03d0_1 *)(local_4c)), a3, 0, 255, 255);
    v1 = a1;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        v2 = a2;
    } else {
        v3 = v1;
        v2 = a2;
        do {
            v4 = v3 >> 1;
            v5 = ((char *)((void *)v2)) + ((v4 + (v3 & 0xfffffffffffffffe)) << 2);
            v6 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1435ad6b0)(v5, local_4c, 0, 255);
            v3 = v6 == 0 ? v4 : ~v4 + v3;
            v2 = (struct s_1435ad9b0_1 *)(v6 != 0 ? (uint64_t)v5 + 12 : (uint64_t)v2);
        } while ((int64_t)v3 > 0);
    }
    if (__builtin_expect(!!((uint64_t)v2 == (uint64_t)a2 + v1 * 12 || v2->f0x0_32 != a3 || v2->f0x8_8 != 255), 1)) {
        v7 = ((struct s_140019090_34 *)(*(ptr_u *)&g_148d47520));
        v8 = v7->f0x20_32;
        if (v8 == 0) {
            v9 = (void *)v7->f0x28_64;
        } else {
            v10 = v8 - 1;
            v9 = (void *)v7->f0x28_64;
            v11 = (uint8_t)a3 & 0x7f;
            v12 = a3 >> 7;
            for (;;) {
                v13 = v12 & v10;
                v14 = ((char *)(v9)) + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != a3) goto continue_1435adaaa;
                        v19 = v18 | (v13 << 4);
                        if (v19 == -1) {
                            v20 = v8 << 4;
                            v21 = v20;
                            return *(uint32_u *)(((char *)(v9)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20);
                        }
                        v22 = v8 << 4;
                        if (v19 == v22) {
                            v21 = v19;
                            return *(uint32_u *)(((char *)(v9)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20);
                        }
                        v21 = v19;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) {
                                return *(uint32_u *)(((char *)(v9)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20);
                            }
                            v23 = v21 + 1;
                            v21 = v23;
                        } while (v22 != v21);
                        v20 = v22;
                        v21 = v20;
                        return *(uint32_u *)(((char *)(v9)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20);
                    continue_1435adaaa:
                        v24 = (v17 - 1) & v17;
                        v17 = v24;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
        v20 = v8 << 4;
        v21 = v20;
        return *(uint32_u *)(((char *)(v9)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20);
    }
    return *(uint32_u *)(((char *)((void *)v2)) + 4);
}

uint64_t sub_1435adb40(uint32_t a1, struct s_1435adb40_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    struct s_1435adb40_1 *v2;
    void *v5, *v7, *v14;
    uint8_t v6;
    struct s_1435adb40_32 *v8;
    uint32_t v9, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23;
    uint128_t v11, v15;
    uint8_t local_4c[12];

    sub_1435adcd0(((struct s_1407a03d0_1 *)(local_4c)), a3, 0.0f, 255, 255);
    v1 = a1;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        v2 = a2;
    } else {
        v3 = v1;
        v2 = a2;
        do {
            v4 = v3 >> 1;
            v5 = ((char *)((void *)v2)) + ((v4 + (v3 & 0xfffffffffffffffe)) << 2);
            v6 = (uint8_t)sub_1455bf690(((struct s_1408dcb10_35 *)(v5)), ((struct s_1408dcb10_35 *)(local_4c)));
            v3 = v6 == 0 ? v4 : ~v4 + v3;
            v2 = (struct s_1435adb40_1 *)(v6 != 0 ? (uint64_t)v5 + 12 : (uint64_t)v2);
        } while ((int64_t)v3 > 0);
    }
    v7 = ((char *)((void *)a2)) + v1 * 12;
    if (v2 == v7 || v2->f0x0_32 != a3 || v2->f0x8_8 != 255) {
        v8 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_148d47520));
        v9 = v8->f0x0_32;
        if (v9 == 0) {
            v7 = (void *)v8->f0x8_64;
        } else {
            v7 = (void *)v8->f0x8_64;
            v10 = v9 - 1;
            v11 = (uint8_t)a3 & 0x7f;
            v12 = a3 >> 7;
            for (;;) {
                v13 = v12 & v10;
                v14 = ((char *)(v7)) + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != a3) goto continue_1435adc3a;
                        v19 = v18 | (v13 << 4);
                        if (v19 == -1) {
                            return (uint64_t)v7;
                        }
                        v20 = v9 << 4;
                        if (v19 == v20) {
                            return (uint64_t)v7;
                        }
                        v21 = v19;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) {
                                return (uint64_t)v7;
                            }
                            v22 = v21 + 1;
                            v21 = v22;
                        } while (v20 != v21);
                        return (uint64_t)v7;
                    continue_1435adc3a:
                        v23 = (v17 - 1) & v17;
                        v17 = v23;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
        return (uint64_t)v7;
    }
    return (uint64_t)v7;
}

struct s_1435adcd0_0 *sub_1435adcd0(struct s_1435adcd0_0 *a1, uint32_t a2, float a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = as_u32(a3);
    a1->f0x8_8 = (uint8_t)sub_144db6ef0(a4);
    a1->f0x9_8 = (uint8_t)sub_144db6ef0(v1);
    return a1;
}

int8_t sub_1435add10(struct s_1435add10_0 *a1, uint32_t a2, uint64_t a3, struct s_1435add10_3 *a4, uint32_t a5)
{
    uint32_t v1, v2;
    struct s_1435add10_33 *v3;
    void *v4;
    bool v5;
    uint32_t local_4c;
    uint8_t local_48[12];

    v1 = a5;
    sub_1404d39a0(((struct s_1404d39a0_0 *)(a4->f0x8_64)), &local_4c);
    v2 = local_4c;
    v3 = (struct s_1435add10_33 *)a1->f0x140_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)(v3->f0x18_64 + (uint64_t)a2 * 112 + 40) = v2 | 0x800;
    v4 = (void *)a1->f0x6a0_64;
    *(uint64_u *)local_48 = a3;
    *(uint32_u *)&local_48[8] = 4;
    v5 = (uint32_t)sub_1435addd0(((struct s_1400095e0_32 *)(((char *)(v4)) + 8)), a2, a4, ((struct s_1404d3af0_3 *)(local_48)), v1) != 0;
    sub_1435ae690(a1);
    return v5;
}

int32_t sub_1435addd0(struct s_1435addd0_0 *a1, uint32_t a2, struct s_141c58950_0 *a3, struct s_1435addd0_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v6, v7, v9, v12, v15, v16, v18, v19, v22, v24, v25, v26, v27, v28, v29, v35,
        v36, v37, v39, v41, v44, v45, v47, v48, v51, v53, v54, v55, v56, v57, v58, v63, v68, v69, v70,
        v73, v74, v78, v79, v82, v90, v91, v93, v94, v97, v99, v100, v101, v104, v106, v108, v116, v118,
        v120;
    uint64_t v4, v11, v13, v14, v31, v42, v43, v59, v66, v80, v81, v84, v85, v88, v92, v102, v103, v115;
    void *v5, *v10, *v20, *v23, *v30, *v32, *v33, *v34, *v40, *v49, *v52, *v60, *v61, *v62, *v65, *v67,
        *v71, *v83, *v86, *v87, *v95;
    bool v8, v38, v77, v105, v110, v114, v117, v122, v126;
    uint128_t v17, v21, v46, v50, v75;
    uint16_t v64;
    struct s_1435addd0_32 *v72;
    struct s_1435addd0_33 *v76;
    struct s_1435addd0_35 *v89;
    struct s_1435addd0_34 *v96;
    struct s_1435addd0_36 *v98;
    uint64_t v107, v109, v111, v112, v113, v119, v121, v123, v124, v125;
    uint8_t local_204c[12];
    uint8_t local_2040[17];
    uint8_t local_2028[32];
    uint8_t local_2008[24];
    uint8_t local_1038[4048];

    __chkstk();
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 <= a2), 0)) {
        v2 = 0;
    } else {
        v3 = a5;
        sub_1435ae6a0(v1, ((void *)(a1->f0x8_64)), local_2028, a2, ((uint64_t)(a3)));
        sub_141c588e0(local_1038, a3, ((struct s_1435aef90_0 *)(a4->f0x0_64)), (uint8_t)a4->f0x8_32, ((uint64_t)(local_2028)), v3);
        v4 = sub_145232960(((struct s_140008d40_0 *)(local_1038)), 4048);
        v5 = (void *)a1->f0x8_64;
        v6 = *(uint32_u *)&g_148d45038;
        for (;;) {
        continue_b2:
            if ((v6 & 0x1ff0000) == 0) {
                v7 = atomic_cas32((uint64_t)&g_148d45038, v6, v6 + 1);
                v8 = v6 == v7;
                if (v6 != v7) {
                    v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                    continue;
                }
                v9 = *(uint32_u *)&g_148d45028;
                v10 = *(ptr_u *)&g_148d45030;
                v11 = (uint64_t)a2 << 5;
                if (v9 == 0) {
                    v12 = v9 << 4;
                } else {
                    v13 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
                    v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
                    v16 = v9 - 1;
                    v15 = (v14 >> 33) ^ v14;
                    v17 = (uint8_t)v15 & 0x7f;
                    v18 = v15 >> 7;
                    for (;;) {
                        v19 = v18 & v16;
                        v20 = ((char *)(v10)) + (uint64_t)v19 * 400;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v22 != 0) {
                            v23 = ((char *)(v20)) + 16;
                            v24 = (uint16_t)v22;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint64_u *)(((char *)(v23)) + (uint64_t)v25 * 24) != v4) goto continue_1435adfff;
                                v26 = v25 | (v19 << 4);
                                if (v26 == -1) {
                                    v12 = v9 << 4;
                                    goto L_b32;
                                }
                                v27 = v9 << 4;
                                if (v26 == v27) {
                                    v12 = v26;
                                    goto L_b32;
                                }
                                v12 = v26;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto L_b32;
                                    v28 = v12 + 1;
                                    if (__builtin_expect(!!(v27 == v28), 0)) {
                                        v12 = v27;
                                        goto L_b32;
                                    }
                                    v12 = v28;
                                }
                            continue_1435adfff:
                                v29 = (v24 - 1) & v24;
                                v24 = v29;
                            } while (v24 != 0);
                        }
                        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                        v18 = v19 + 1;
                    }
                    v12 = v9 << 4;
                }
            L_b32:
                v30 = ((char *)(v5)) + v11;
                v31 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24;
                if (v31 != (uint64_t)(v9 & 0xfffffff) * 400) {
                    v32 = *(ptr_u *)v30;
                    v33 = ((char *)(v10)) + (v31 + 16);
                    v34 = *(ptr_u *)(((char *)(v33)) + 8);
                    if (v32 != NULL) {
                        v35 = *(uint32_u *)v32;
                        if ((uint8_t)sub_1422fd440(v35, *(uint32_u *)v34) == 0) {
                            v2 = v35;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_148d45038)));
                            return v2;
                        }
                    }
                    sub_145edeb10(((struct s_145edeb10_0 *)(v30)), v34, ((struct s_140003fc0_36 *)(*(uint64_u *)(((char *)(v33)) + 16))));
                    v2 = *(uint32_u *)*(uint64_u *)v30;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_148d45038)));
                    return v2;
                }
                sub_140323580(((struct s_14002cd70_36 *)(&g_148d45038)));
                v36 = *(uint32_u *)&g_148d45038;
                for (;;) {
                continue_b34:
                    if (__builtin_expect(!!((v36 & 0x10000ff) == 0), 1)) {
                        v37 = atomic_cas32((uint64_t)&g_148d45038, v36, v36 | 0x1000000);
                        v38 = v36 == v37;
                        if (v36 != v37) {
                            v36 = v38 ? (uint64_t)v36 : (uint64_t)v37;
                            continue;
                        }
                        v39 = *(uint32_u *)&g_148d45028;
                        v40 = *(ptr_u *)&g_148d45030;
                        if (__builtin_expect(!!(v39 == 0), 0)) {
                            v41 = v39 << 4;
                        } else {
                            v42 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
                            v43 = ((v42 >> 33) ^ v42) * 0xc4ceb9fe1a85ec53;
                            v45 = v39 - 1;
                            v44 = (v43 >> 33) ^ v43;
                            v46 = (uint8_t)v44 & 0x7f;
                            v47 = v44 >> 7;
                            for (;;) {
                                v48 = v47 & v45;
                                v49 = ((char *)(v40)) + (uint64_t)v48 * 400;
                                v50 = *(uint128_t *)v49;
                                v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v51 != 0) {
                                    v52 = ((char *)(v49)) + 16;
                                    v53 = (uint16_t)v51;
                                    do {
                                        v54 = ctz32(v53);
                                        if (*(uint64_u *)(((char *)(v52)) + (uint64_t)v54 * 24) != v4) goto continue_1435ae25d;
                                        v55 = v54 | (v48 << 4);
                                        if (v55 == -1) {
                                            v41 = v39 << 4;
                                            goto L_b68;
                                        }
                                        v56 = v39 << 4;
                                        if (v55 == v56) {
                                            v41 = v55;
                                            goto L_b68;
                                        }
                                        v41 = v55;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v41 >> 4) * 400 + (v41 & 0xf)))) goto L_b68;
                                            v57 = v41 + 1;
                                            if (v56 == v57) {
                                                v41 = v56;
                                                goto L_b68;
                                            }
                                            v41 = v57;
                                        }
                                    continue_1435ae25d:
                                        v58 = (v53 - 1) & v53;
                                        v53 = v58;
                                    } while (v53 != 0);
                                }
                                if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
                                v47 = v48 + 1;
                            }
                            v41 = v39 << 4;
                        }
                    L_b68:
                        v59 = (uint64_t)(v41 >> 4) * 400 + (v41 & 0xf) * 24;
                        if (v59 != (uint64_t)(v39 & 0xfffffff) * 400) {
                            v60 = *(ptr_u *)v30;
                            v61 = ((char *)(v40)) + (v59 + 16);
                            v62 = *(ptr_u *)(((char *)(v61)) + 8);
                            if (v60 != NULL) {
                                v63 = *(uint32_u *)v60;
                                if ((uint8_t)sub_1422fd440(v63, *(uint32_u *)v62) == 0) {
                                    v2 = v63;
                                    sub_140465670(((struct s_14002cd70_36 *)(&g_148d45038)));
                                    return v2;
                                }
                            }
                            sub_145edeb10(((struct s_145edeb10_0 *)(v30)), v62, ((struct s_140003fc0_36 *)(*(uint64_u *)(((char *)(v61)) + 16))));
                            v2 = *(uint32_u *)*(uint64_u *)v30;
                        } else {
                            v64 = *(uint16_u *)&g_148d44e00;
                            if (v64 == 0) {
                                sub_145edeb10(((struct s_145edeb10_0 *)(v30)), ((void *)(*(uint64_u *)&g_148d45058)), ((struct s_140003fc0_36 *)(*(uint64_u *)&g_148d45060)));
                                v2 = 0;
                            } else {
                                v65 = *(ptr_u *)&g_148d44df8;
                                v66 = 0;
                                for (;;) {
                                    v67 = ((char *)(v65)) + (v66 << 2);
                                    v68 = *(uint32_u *)v67;
                                    if (v68 != -1) break;
                                    v66 = v66 + 1;
                                    if (v64 == v66) {
                                        sub_145edeb10(((struct s_145edeb10_0 *)(v30)), ((void *)(*(uint64_u *)&g_148d45058)), ((struct s_140003fc0_36 *)(*(uint64_u *)&g_148d45060)));
                                        v2 = 0;
                                        sub_140465670(((struct s_14002cd70_36 *)(&g_148d45038)));
                                        return v2;
                                    }
                                }
                                v69 = ctz32(~v68);
                                v70 = ((uint32_t)(uint16_t)v66 << 5) | v69;
                                if (v70 == 0) {
                                    sub_145edeb10(((struct s_145edeb10_0 *)(v30)), ((void *)(*(uint64_u *)&g_148d45058)), ((struct s_140003fc0_36 *)(*(uint64_u *)&g_148d45060)));
                                    v2 = 0;
                                } else if (v70 >= *(uint16_u *)&g_148d44e02) {
                                    sub_145edeb10(((struct s_145edeb10_0 *)(v30)), ((void *)(*(uint64_u *)&g_148d45058)), ((struct s_140003fc0_36 *)(*(uint64_u *)&g_148d45060)));
                                    v2 = 0;
                                } else {
                                    *(uint32_u *)v67 = v68 | ((uint32_t)1 << (v69 & 0x1f));
                                    *(uint32_u *)local_204c = v70 * 4048;
                                    sub_1420323a0(((struct s_1405f0ff0_0 *)(local_2008)), local_204c);
                                    v71 = ((char *)(v30)) + 8;
                                    v72 = ((struct s_140003fc0_36 *)(*(ptr_u *)v71));
                                    if (v72 != NULL) {
                                        v73 = atomic_add32((uint64_t)&v72->f0x8_32, 0xffffffff);
                                        if (v73 == 1) {
                                            VCALL(v72, 1)(v72);
                                            v74 = atomic_add32((uint64_t)&v72->f0xc_32, 0xffffffff);
                                            if (v74 == 1) {
                                                VCALL(v72, 2)(v72);
                                            }
                                        }
                                    }
                                    v75 = *(uint128_t *)local_2008;
                                    v76 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_2008[8]));
                                    *(uint128_u *)v30 = v75;
                                    v77 = v76 == NULL;
                                    if (!v77) {
                                        v78 = atomic_add32((uint64_t)&v76->f0x8_32, 1);
                                    }
                                    memcpy(local_2008, local_1038, 4048);
                                    v79 = *(uint32_u *)&g_148d4500c;
                                    if (__builtin_expect(!!(v79 == *(uint32_u *)&g_148d45008), 0)) {
                                        v80 = (v79 > 1 ? v79 >> 1 : 1) + v79;
                                        v81 = sub_144d9c140(8, v80 * 4064);
                                        v82 = *(uint32_u *)&g_148d4500c;
                                        v83 = *(ptr_u *)&g_148d45010;
                                        if (v82 != 0) {
                                            v84 = (uint64_t)v82 * 4064;
                                            *(uint64_u *)&local_204c[4] = v80;
                                            v85 = 0;
                                            do {
                                                v86 = (void *)(v81 + v85);
                                                if (v86 != NULL) {
                                                    v87 = ((char *)(v83)) + v85;
                                                    *(uint128_u *)v86 = *(uint128_u *)v87;
                                                    *(uint128_u *)v87 = 0;
                                                    memcpy(((char *)(v86)) + 16, ((char *)(v87)) + 16, 4048);
                                                }
                                                v85 = v85 + 4064;
                                            } while (v84 != v85);
                                            v88 = 0;
                                            do {
                                                v89 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v83)) + v88 + 8)));
                                                if (v89 == NULL) goto continue_b105;
                                                v90 = atomic_add32((uint64_t)&v89->f0x8_32, 0xffffffff);
                                                if (v90 != 1) goto continue_b105;
                                                VCALL(v89, 1)(v89);
                                                v91 = atomic_add32((uint64_t)&v89->f0xc_32, 0xffffffff);
                                                if (v91 == 1) {
                                                    VCALL(v89, 2)(v89);
                                                }
                                            continue_b105:
                                                v88 = v88 + 4064;
                                            } while (v84 != v88);
                                            v83 = *(ptr_u *)&g_148d45010;
                                            v80 = *(uint64_u *)&local_204c[4];
                                        }
                                        if (v83 != NULL) {
                                            sub_144d9c130(((uint64_t)(v83)));
                                        }
                                        *(uint64_u *)&g_148d45010 = v81;
                                        *(uint32_u *)&g_148d45008 = v80;
                                        v92 = *(uint32_u *)&g_148d4500c;
                                    } else {
                                        v92 = v79;
                                        v81 = *(uint64_u *)&g_148d45010;
                                    }
                                    *(uint32_u *)&g_148d4500c = v92 + 1;
                                    if (__builtin_expect(!!(v81 == 0), 0)) {
                                        if (!v77) {
                                            v93 = atomic_add32((uint64_t)&v76->f0x8_32, 0xffffffff);
                                            if (v93 == 1) {
                                                VCALL(v76, 1)(v76);
                                                v94 = atomic_add32((uint64_t)&v76->f0xc_32, 0xffffffff);
                                                if (v94 == 1) {
                                                    VCALL(v76, 2)(v76);
                                                }
                                            }
                                        }
                                    } else {
                                        v95 = (void *)(v81 + (uint64_t)(uint32_t)v92 * 4064);
                                        *(uint128_u *)v95 = v75;
                                        memcpy(((char *)(v95)) + 16, local_2008, 4048);
                                    }
                                    *(uint64_u *)local_2008 = v4;
                                    v96 = ((struct s_140014c20_0 *)(*(ptr_u *)v71));
                                    *(uint128_u *)&local_2008[8] = *(uint128_u *)v30;
                                    if (v96 != NULL) {
                                        v97 = atomic_add32((uint64_t)&v96->f0x8_32, 1);
                                    }
                                    sub_1418d4e90(((struct s_1400155c0_1 *)(local_2040)), local_2008);
                                    if (__builtin_expect(!!(*(uint8_t *)&local_2040[16] != 1), 0)) {
                                        v98 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_2008[16]));
                                        if (v98 != NULL) {
                                            v99 = atomic_add32((uint64_t)&v98->f0x8_32, 0xffffffff);
                                            if (v99 == 1) {
                                                VCALL(v98, 1)(v98);
                                                v100 = atomic_add32((uint64_t)&v98->f0xc_32, 0xffffffff);
                                                if (v100 == 1) {
                                                    VCALL(v98, 2)(v98);
                                                }
                                            }
                                        }
                                    } else {
                                        v101 = *(uint32_u *)&local_2040[12];
                                        v102 = (uint64_t)(v101 >> 4) * 400 + *(uint64_u *)local_2040 + (uint64_t)(v101 & 0xf) * 24;
                                        *(uint64_u *)(v102 + 16) = v4;
                                        *(uint128_u *)(v102 + 24) = *(uint128_u *)&local_2008[8];
                                    }
                                    v2 = *(uint32_u *)local_204c;
                                }
                            }
                        }
                        sub_140465670(((struct s_14002cd70_36 *)(&g_148d45038)));
                        return v2;
                    }
                    v103 = v36;
                    v104 = atomic_cas32((uint64_t)&g_148d45038, v36, v36 + 0x10000);
                    v105 = v36 == v104;
                    if (v36 != v104) {
                        v36 = v105 ? v103 : (uint64_t)v104;
                        continue;
                    }
                    v106 = ((uint32_t)*(uint64_u *)&g_148d45048 >> 7) & 0xffffff;
                    v107 = *(uint64_u *)&g_148d45048;
                    v108 = v106;
                    while (v108 != 0) {
                        if (__builtin_expect(!!(v107 < 4294967296), 0)) {
                            pause();
                            v107 = *(uint64_u *)&g_148d45048;
                        } else {
                            v109 = atomic_cas64((uint64_t)&g_148d45048, (uint64_t)v107, (uint64_t)(v107 + -4294967296));
                            v110 = v107 == v109;
                            v111 = v110 ? v107 : v109;
                            if (v107 == v111) {
                                v36 = v103;
                                goto continue_b34;
                            }
                            v107 = v111;
                        }
                        v108 = v108 - 1;
                    }
                    v112 = *(uint64_u *)&g_148d45048;
                    do {
                        *(uint64_u *)local_2008 = v112;
                        for (; v112 <= 4294967295; v112 = *(uint64_u *)local_2008) {
                            if ((uint8_t)sub_140006180(&g_148d45048, 1, local_2008) != 0) {
                                v36 = v103;
                                goto continue_b34;
                            }
                        }
                        v113 = atomic_cas64((uint64_t)&g_148d45048, (uint64_t)v112, (uint64_t)(v112 + -4294967296));
                        v114 = v112 == v113;
                        v112 = v114 ? v112 : v113;
                    } while (*(uint64_u *)local_2008 != (uint64_t)v112);
                    v36 = v103;
                }
            } else {
                v115 = v6;
                v116 = atomic_cas32((uint64_t)&g_148d45038, v6, v6 + 256);
                v117 = v6 == v116;
                if (v6 != v116) {
                    v6 = v117 ? v115 : (uint64_t)v116;
                    continue;
                }
                v118 = ((uint32_t)*(uint64_u *)&g_148d45040 >> 7) & 0xffffff;
                v119 = *(uint64_u *)&g_148d45040;
                v120 = v118;
                while (v120 != 0) {
                    if (__builtin_expect(!!(v119 < 4294967296), 0)) {
                        pause();
                        v119 = *(uint64_u *)&g_148d45040;
                    } else {
                        v121 = atomic_cas64((uint64_t)&g_148d45040, (uint64_t)v119, (uint64_t)(v119 + -4294967296));
                        v122 = v119 == v121;
                        v123 = v122 ? v119 : v121;
                        if (v119 == v123) {
                            v6 = v115;
                            goto continue_b2;
                        }
                        v119 = v123;
                    }
                    v120 = v120 - 1;
                }
                v124 = *(uint64_u *)&g_148d45040;
                do {
                    *(uint64_u *)local_2008 = v124;
                    for (; v124 <= 4294967295; v124 = *(uint64_u *)local_2008) {
                        if ((uint8_t)sub_140006180(&g_148d45040, 1, local_2008) != 0) {
                            v6 = v115;
                            goto continue_b2;
                        }
                    }
                    v125 = atomic_cas64((uint64_t)&g_148d45040, (uint64_t)v124, (uint64_t)(v124 + -4294967296));
                    v126 = v124 == v125;
                    v124 = v126 ? v124 : v125;
                } while (*(uint64_u *)local_2008 != (uint64_t)v124);
                v6 = v115;
            }
        }
    }
    return v2;
}

void sub_1435ae690(struct s_1435ae690_0 *a1)
{
    a1->f0x6c5_8 = a1->f0x6c5_8 & 0xef;
    return;
}

void sub_1435ae6a0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_1435ae6a0_32 *v1;
    struct s_1435ae6a0_33 *v2;
    uint64_t v3, v6, v11, v26, v27, v44, v45, v59, v74, v75, v91, v92, v94, v96, v111, v123, v124;
    struct s_1452933e0_0 *v4;
    struct s_1435afff0_1 *v5;
    void *v7, *v24, *v33, *v36, *v43, *v46, *v47, *v48, *v51, *v72, *v81, *v84, *v95, *v97, *v102, *v112,
        *v116, *v126, *v131, *v132, *v133, *v136, *v141;
    uint32_t v8, v9, v12, v14, v16, v23, v25, v28, v29, v31, v32, v35, v37, v38, v39, v40, v41, v42, v49,
        v53, v54, v55, v56, v57, v60, v62, v64, v71, v73, v76, v77, v79, v80, v83, v85, v86, v87, v88,
        v89, v90, v98, v99, v100, v101, v104, v105, v109, v110, v113, v114, v115, v118, v120, v121, v122,
        v128, v129, v130, v134, v138, v139, v140;
    bool v10, v13, v18, v22, v58, v61, v66, v70, v108;
    uint64_t v15, v17, v19, v20, v21, v63, v65, v67, v68, v69;
    uint128_t v30, v34, v78, v82, v106;
    struct s_1435ae6a0_34 *v50;
    struct s_1435ae6a0_35 *v52;
    uint16_t v93;
    struct s_1435ae6a0_38 *v103;
    struct s_1435ae6a0_39 *v107;
    struct s_1435ae6a0_40 *v117;
    struct s_1435ae6a0_43 *v119;
    struct s_1435ae6a0_41 *v125;
    struct s_1435ae6a0_42 *v127;
    struct s_1435ae6a0_36 *v135;
    struct s_1435ae6a0_37 *v137;
    uint8_t local_128[32];
    uint32_t local_108;
    uint8_t local_104[12];
    uint8_t local_f8[17];
    uint8_t local_e0[136];

    *(ptr_u *)&local_128[24] = a3;
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(a1 <= a4), 0)) {
        return;
    }
    v1 = (struct s_1435ae6a0_32 *)a5;
    if ((uint8_t)sub_1452933e0(((struct s_140001550_33 *)(v1->f0x8_64)), 9) == 0) {
        return;
    }
    v2 = ((struct s_140003fc0_0 *)(((char *)(a2)) + ((uint64_t)a4 << 5) + 16));
    *(ptr_u *)&local_104[4] = v2;
    v3 = 0;
    do {
        v4 = (struct s_1452933e0_0 *)v1->f0x8_64;
        if ((uint8_t)sub_1455bf730(v4, (uint32_t)v3) == 0) {
            return;
        }
        sub_140469a20(v4, local_104, (uint32_t)v3);
        if (*(uint32_u *)local_104 == 0) goto continue_b110;
        v5 = (struct s_1435afff0_1 *)sub_145293720(v4, (uint32_t)v3);
        if (v3 >= v2->f0x4_32) {
            sub_142032410(v2, (uint32_t)(v3 + 1));
        }
        sub_1435afff0(((struct s_1435afff0_0 *)(local_e0)), v5);
        v6 = sub_145232960(((struct s_140008d40_0 *)(local_e0)), 136);
        v7 = (void *)v2->f0x8_64;
        v8 = *(uint32_u *)&g_148d452b8;
        for (;;) {
        continue_b8:
            if ((v8 & 0x1ff0000) == 0) {
                v9 = atomic_cas32((uint64_t)&g_148d452b8, v8, v8 + 1);
                v10 = v8 == v9;
                if (v8 == v9) break;
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
            } else {
                v11 = v8;
                v12 = atomic_cas32((uint64_t)&g_148d452b8, v8, v8 + 256);
                v13 = v8 == v12;
                if (__builtin_expect(!!(v8 != v12), 1)) {
                    v8 = v13 ? v11 : (uint64_t)v12;
                    continue;
                }
                v14 = ((uint32_t)*(uint64_u *)&g_148d452c0 >> 7) & 0xffffff;
                v15 = *(uint64_u *)&g_148d452c0;
                v16 = v14;
                while (v16 != 0) {
                    if (__builtin_expect(!!(v15 < 4294967296), 0)) {
                        pause();
                        v15 = *(uint64_u *)&g_148d452c0;
                    } else {
                        v17 = atomic_cas64((uint64_t)&g_148d452c0, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                        v18 = v15 == v17;
                        v19 = v18 ? v15 : v17;
                        if (v15 == v19) {
                            v8 = v11;
                            goto continue_b8;
                        }
                        v15 = v19;
                    }
                    v16 = v16 - 1;
                }
                v20 = *(uint64_u *)&g_148d452c0;
                do {
                    *(uint64_u *)local_128 = v20;
                    for (; v20 <= 4294967295; v20 = *(uint64_u *)local_128) {
                        if (__builtin_expect(!!((uint8_t)sub_140006180(&g_148d452c0, 1, local_128) != 0), 1)) {
                            v8 = v11;
                            goto continue_b8;
                        }
                    }
                    v21 = atomic_cas64((uint64_t)&g_148d452c0, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v22 = v20 == v21;
                    v20 = v22 ? v20 : v21;
                } while (*(uint64_u *)local_128 != (uint64_t)v20);
                v8 = v11;
            }
        }
        v23 = *(uint32_u *)&g_148d452a8;
        v24 = *(ptr_u *)&g_148d452b0;
        if (__builtin_expect(!!(v23 == 0), 0)) {
            v25 = v23 << 4;
        } else {
            v26 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v27 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
            v29 = v23 - 1;
            v28 = (v27 >> 33) ^ v27;
            v30 = (uint8_t)v28 & 0x7f;
            v31 = v28 >> 7;
            for (;;) {
                v32 = v31 & v29;
                v33 = ((char *)(v24)) + (uint64_t)v32 * 400;
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v35 != 0) {
                    v36 = ((char *)(v33)) + 16;
                    v37 = (uint16_t)v35;
                    do {
                        v38 = ctz32(v37);
                        if (*(uint64_u *)(((char *)(v36)) + (uint64_t)v38 * 24) != v6) goto continue_1435ae905;
                        v39 = v38 | (v32 << 4);
                        if (v39 == -1) {
                            v25 = v23 << 4;
                            goto L_b37;
                        }
                        v40 = v23 << 4;
                        if (v39 == v40) {
                            v25 = v39;
                            goto L_b37;
                        }
                        v25 = v39;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf)))) goto L_b37;
                            v41 = v25 + 1;
                            if (v40 == v41) {
                                v25 = v40;
                                goto L_b37;
                            }
                            v25 = v41;
                        }
                    continue_1435ae905:
                        v42 = (v37 - 1) & v37;
                        v37 = v42;
                    } while (v37 != 0);
                }
                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                v31 = v32 + 1;
            }
            v25 = v23 << 4;
        }
    L_b37:
        v43 = ((char *)(v7)) + (v3 << 4);
        v44 = (uint64_t)(v25 >> 4) * 400;
        v45 = v44 + (v25 & 0xf) * 24;
        if (__builtin_expect(!!(v45 != (uint64_t)(v23 & 0xfffffff) * 400), 1)) {
            v46 = *(ptr_u *)v43;
            v47 = ((char *)(v24)) + (v45 + 16);
            v48 = *(ptr_u *)(((char *)(v47)) + 8);
            if (v46 != NULL) {
                v49 = *(uint32_u *)v48;
                if ((uint8_t)sub_1422fd440(*(uint32_u *)v46, v49) == 0) goto L_b61;
                v44 = v49;
            }
            if (v46 != v48) {
                v50 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v47)) + 16)));
                v51 = ((char *)(v43)) + 8;
                v52 = ((struct s_140003fc0_36 *)(*(ptr_u *)v51));
                if (v52 != NULL) {
                    v53 = atomic_add32((uint64_t)&v52->f0x8_32, 0xffffffff);
                    if (v53 == 1) {
                        VCALL(v52, 1)(v52, v44, v45);
                        v54 = atomic_add32((uint64_t)&v52->f0xc_32, 0xffffffff);
                        if (__builtin_expect(!!(v54 == 1), 0)) {
                            VCALL(v52, 2)(v52);
                        }
                    }
                }
                *(ptr_u *)v43 = v48;
                *(ptr_u *)v51 = v50;
                if (v50 == NULL) {
                    v46 = v48;
                } else {
                    v55 = atomic_add32((uint64_t)&v50->f0x8_32, 1);
                    v46 = *(ptr_u *)v43;
                }
            }
        L_b61:
            *(uint32_u *)(*(uint64_u *)&local_128[24] + (v3 << 2)) = *(uint32_u *)v46;
            sub_140323580(((struct s_14002cd70_36 *)(&g_148d452b8)));
            v1 = (struct s_1435ae6a0_32 *)a5;
        } else {
            sub_140323580(((struct s_14002cd70_36 *)(&g_148d452b8)));
            v56 = *(uint32_u *)&g_148d452b8;
            for (;;) {
            continue_b39:
                if (__builtin_expect(!!((v56 & 0x10000ff) == 0), 1)) {
                    v57 = atomic_cas32((uint64_t)&g_148d452b8, v56, v56 | 0x1000000);
                    v58 = v56 == v57;
                    if (v56 == v57) break;
                    v56 = v58 ? (uint64_t)v56 : (uint64_t)v57;
                } else {
                    v59 = v56;
                    v60 = atomic_cas32((uint64_t)&g_148d452b8, v56, v56 + 0x10000);
                    v61 = v56 == v60;
                    if (__builtin_expect(!!(v56 != v60), 1)) {
                        v56 = v61 ? v59 : (uint64_t)v60;
                        continue;
                    }
                    v62 = ((uint32_t)*(uint64_u *)&g_148d452c8 >> 7) & 0xffffff;
                    v63 = *(uint64_u *)&g_148d452c8;
                    v64 = v62;
                    while (v64 != 0) {
                        if (__builtin_expect(!!(v63 < 4294967296), 0)) {
                            pause();
                            v63 = *(uint64_u *)&g_148d452c8;
                        } else {
                            v65 = atomic_cas64((uint64_t)&g_148d452c8, (uint64_t)v63, (uint64_t)(v63 + -4294967296));
                            v66 = v63 == v65;
                            v67 = v66 ? v63 : v65;
                            if (v63 == v67) {
                                v56 = v59;
                                goto continue_b39;
                            }
                            v63 = v67;
                        }
                        v64 = v64 - 1;
                    }
                    v68 = *(uint64_u *)&g_148d452c8;
                    do {
                        *(uint64_u *)local_128 = v68;
                        for (; v68 <= 4294967295; v68 = *(uint64_u *)local_128) {
                            if (__builtin_expect(!!((uint8_t)sub_140006180(&g_148d452c8, 1, local_128) != 0), 1)) {
                                v56 = v59;
                                goto continue_b39;
                            }
                        }
                        v69 = atomic_cas64((uint64_t)&g_148d452c8, (uint64_t)v68, (uint64_t)(v68 + -4294967296));
                        v70 = v68 == v69;
                        v68 = v70 ? v68 : v69;
                    } while (*(uint64_u *)local_128 != (uint64_t)v68);
                    v56 = v59;
                }
            }
            v71 = *(uint32_u *)&g_148d452a8;
            v72 = *(ptr_u *)&g_148d452b0;
            if (v71 == 0) {
                v73 = v71 << 4;
            } else {
                v74 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
                v75 = ((v74 >> 33) ^ v74) * 0xc4ceb9fe1a85ec53;
                v77 = v71 - 1;
                v76 = (v75 >> 33) ^ v75;
                v78 = (uint8_t)v76 & 0x7f;
                v79 = v76 >> 7;
                for (;;) {
                    v80 = v79 & v77;
                    v81 = ((char *)(v72)) + (uint64_t)v80 * 400;
                    v82 = *(uint128_t *)v81;
                    v83 = movemask8x16(v_eq8x16(v82, v_shuffle8x16(v78, v78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v83 != 0) {
                        v84 = ((char *)(v81)) + 16;
                        v85 = (uint16_t)v83;
                        do {
                            v86 = ctz32(v85);
                            if (*(uint64_u *)(((char *)(v84)) + (uint64_t)v86 * 24) != v6) goto continue_1435aeb85;
                            v87 = v86 | (v80 << 4);
                            if (v87 == -1) {
                                v73 = v71 << 4;
                                goto L_b75;
                            }
                            v88 = v71 << 4;
                            if (v87 == v88) {
                                v73 = v87;
                                goto L_b75;
                            }
                            v73 = v87;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v72)) + (uint64_t)(v73 >> 4) * 400 + (v73 & 0xf)))) goto L_b75;
                                v89 = v73 + 1;
                                if (v88 == v89) {
                                    v73 = v88;
                                    goto L_b75;
                                }
                                v73 = v89;
                            }
                        continue_1435aeb85:
                            v90 = (v85 - 1) & v85;
                            v85 = v90;
                        } while (v85 != 0);
                    }
                    if (movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0)) != 0) break;
                    v79 = v80 + 1;
                }
                v73 = v71 << 4;
            }
        L_b75:
            v91 = (uint64_t)(v73 >> 4) * 400;
            v92 = v91 + (v73 & 0xf) * 24;
            if (v92 == (uint64_t)(v71 & 0xfffffff) * 400) {
                v93 = *(uint16_u *)&g_148d45080;
                if (v93 == 0) {
                    v94 = v93;
                } else {
                    v95 = *(ptr_u *)&g_148d45078;
                    v96 = 0;
                    for (;;) {
                        v97 = ((char *)(v95)) + (v96 << 2);
                        v98 = *(uint32_u *)v97;
                        if (v98 != -1) break;
                        v96 = v96 + 1;
                        if (__builtin_expect(!!(v93 == v96), 0)) {
                            v91 = v98;
                            v94 = v93;
                            goto L_b104;
                        }
                    }
                    v99 = ctz32(~v98);
                    v100 = ((uint32_t)(uint16_t)v96 << 5) | v99;
                    if (v100 != 0 && v100 < *(uint16_u *)&g_148d45082) {
                        *(uint32_u *)v97 = v98 | ((uint32_t)1 << (v99 & 0x1f));
                        v101 = (v100 << 7) + ((uint64_t)v100 << 3);
                        local_108 = v101;
                        sub_142032580(((struct s_1405f0ff0_0 *)(local_128)), &local_108);
                        v102 = ((char *)(v43)) + 8;
                        v103 = ((struct s_140003fc0_36 *)(*(ptr_u *)v102));
                        if (v103 != NULL) {
                            v104 = atomic_add32((uint64_t)&v103->f0x8_32, 0xffffffff);
                            if (v104 == 1) {
                                VCALL(v103, 1)(v103);
                                v105 = atomic_add32((uint64_t)&v103->f0xc_32, 0xffffffff);
                                if (v105 == 1) {
                                    VCALL(v103, 2)(v103);
                                }
                            }
                        }
                        v106 = *(uint128_t *)local_128;
                        v107 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_128[8]));
                        *(uint128_u *)v43 = v106;
                        v108 = v107 == NULL;
                        if (!v108) {
                            v109 = atomic_add32((uint64_t)&v107->f0x8_32, 1);
                        }
                        v110 = *(uint32_u *)&g_148d4528c;
                        if (v110 == *(uint32_u *)&g_148d45288) {
                            sub_14186e4c0(((struct s_140003fc0_0 *)(&g_148d45288)), (v110 < 2 ? 1 : v110 >> 1) + v110);
                            v111 = *(uint32_u *)&g_148d4528c;
                        } else {
                            v111 = v110;
                        }
                        v112 = *(ptr_u *)&g_148d45290;
                        v113 = v111 + 1;
                        *(uint32_u *)&g_148d4528c = v113;
                        if (__builtin_expect(!!(v112 == NULL), 0)) {
                            if (!v108) {
                                v114 = atomic_add32((uint64_t)&v107->f0x8_32, 0xffffffff);
                                if (v114 == 1) {
                                    VCALL(v107, 1)(v107, v113);
                                    v115 = atomic_add32((uint64_t)&v107->f0xc_32, 0xffffffff);
                                    if (v115 == 1) {
                                        VCALL(v107, 2)(v107);
                                    }
                                }
                            }
                        } else {
                            v116 = ((char *)(v112)) + (uint64_t)(uint32_t)v111 * 152;
                            *(uint128_u *)v116 = v106;
                            memcpy(((char *)(v116)) + 16, local_e0, 136);
                        }
                        *(uint64_u *)local_128 = v6;
                        v117 = ((struct s_140014c20_0 *)(*(ptr_u *)v102));
                        *(uint128_u *)&local_128[8] = *(uint128_u *)v43;
                        if (v117 != NULL) {
                            v118 = atomic_add32((uint64_t)&v117->f0x8_32, 1);
                        }
                        sub_14186e230(((struct s_1400155c0_1 *)(local_f8)), local_128);
                        if (*(uint8_t *)&local_f8[16] != 1) {
                            v119 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_128[16]));
                            if (v119 != NULL) {
                                v120 = atomic_add32((uint64_t)&v119->f0x8_32, 0xffffffff);
                                if (v120 == 1) {
                                    VCALL(v119, 1)(v119);
                                    v121 = atomic_add32((uint64_t)&v119->f0xc_32, 0xffffffff);
                                    if (v121 == 1) {
                                        VCALL(v119, 2)(v119);
                                    }
                                }
                            }
                        } else {
                            v122 = *(uint32_u *)&local_f8[12];
                            v123 = (uint64_t)(v122 >> 4) * 400 + *(uint64_u *)local_f8 + (uint64_t)(v122 & 0xf) * 24;
                            *(uint64_u *)(v123 + 16) = v6;
                            *(uint128_u *)(v123 + 24) = *(uint128_u *)&local_128[8];
                        }
                        *(uint32_u *)(*(uint64_u *)&local_128[24] + (v3 << 2)) = v101;
                        sub_140465670(((struct s_14002cd70_36 *)(&g_148d452b8)));
                        v2 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_104[4]));
                        goto continue_b110;
                    }
                    v91 = v98;
                    v94 = v100;
                }
            L_b104:
                v124 = *(uint64_u *)&g_148d452d8;
                if (*(uint64_u *)v43 == v124) {
                    sub_140465670(((struct s_14002cd70_36 *)(&g_148d452b8)));
                    v2 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_104[4]));
                    goto continue_b110;
                }
                v125 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_148d452e0));
                v126 = ((char *)(v43)) + 8;
                v127 = ((struct s_140003fc0_36 *)(*(ptr_u *)v126));
                if (v127 != NULL) {
                    v128 = atomic_add32((uint64_t)&v127->f0x8_32, 0xffffffff);
                    if (v128 == 1) {
                        VCALL(v127, 1)(v127, v91, v94);
                        v129 = atomic_add32((uint64_t)&v127->f0xc_32, 0xffffffff);
                        if (v129 == 1) {
                            VCALL(v127, 2)(v127);
                        }
                    }
                }
                *(uint64_u *)v43 = v124;
                *(ptr_u *)v126 = v125;
                if (v125 == NULL) {
                    sub_140465670(((struct s_14002cd70_36 *)(&g_148d452b8)));
                    v2 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_104[4]));
                    goto continue_b110;
                }
                v130 = atomic_add32((uint64_t)&v125->f0x8_32, 1);
                sub_140465670(((struct s_14002cd70_36 *)(&g_148d452b8)));
                v2 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_104[4]));
                goto continue_b110;
            }
            v131 = *(ptr_u *)v43;
            v132 = ((char *)(v72)) + (v92 + 16);
            v133 = *(ptr_u *)(((char *)(v132)) + 8);
            if (v131 != NULL) {
                v134 = *(uint32_u *)v133;
                if ((uint8_t)sub_1422fd440(*(uint32_u *)v131, v134) == 0) {
                    v1 = (struct s_1435ae6a0_32 *)a5;
                    *(uint32_u *)(*(uint64_u *)&local_128[24] + (v3 << 2)) = *(uint32_u *)v131;
                    sub_140465670(((struct s_14002cd70_36 *)(&g_148d452b8)));
                    v2 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_104[4]));
                    goto continue_b110;
                }
                v91 = v134;
            }
            if (v131 == v133) {
                v1 = (struct s_1435ae6a0_32 *)a5;
                *(uint32_u *)(*(uint64_u *)&local_128[24] + (v3 << 2)) = *(uint32_u *)v131;
                sub_140465670(((struct s_14002cd70_36 *)(&g_148d452b8)));
            } else {
                v135 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v132)) + 16)));
                v136 = ((char *)(v43)) + 8;
                v137 = ((struct s_140003fc0_36 *)(*(ptr_u *)v136));
                if (v137 != NULL) {
                    v138 = atomic_add32((uint64_t)&v137->f0x8_32, 0xffffffff);
                    if (v138 == 1) {
                        VCALL(v137, 1)(v137, v91, v92);
                        v139 = atomic_add32((uint64_t)&v137->f0xc_32, 0xffffffff);
                        if (v139 == 1) {
                            VCALL(v137, 2)(v137);
                        }
                    }
                }
                *(ptr_u *)v43 = v133;
                *(ptr_u *)v136 = v135;
                if (v135 == NULL) {
                    v1 = (struct s_1435ae6a0_32 *)a5;
                    *(uint32_u *)(*(uint64_u *)&local_128[24] + (v3 << 2)) = *(uint32_u *)v133;
                    sub_140465670(((struct s_14002cd70_36 *)(&g_148d452b8)));
                } else {
                    v140 = atomic_add32((uint64_t)&v135->f0x8_32, 1);
                    v141 = *(ptr_u *)v43;
                    v1 = (struct s_1435ae6a0_32 *)a5;
                    *(uint32_u *)(*(uint64_u *)&local_128[24] + (v3 << 2)) = *(uint32_u *)v141;
                    sub_140465670(((struct s_14002cd70_36 *)(&g_148d452b8)));
                }
            }
        }
        v2 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_104[4]));
    continue_b110:
        v3 = v3 + 1;
    } while (v3 != 8);
    return;
}

void sub_1435aef90(struct s_1435aef90_0 *a1, struct s_1435aef90_1 *a2)
{
    struct s_1435aef90_32 *v1;
    uint64_t v2;
    struct s_1435aef90_34 *v3;
    struct s_1435aef90_36 *v4;
    struct s_1435aef90_38 *v5;

    v1 = (struct s_1435aef90_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v1 = ((struct s_1435aef90_32 *)(*(ptr_u *)&g_148d45570));
    }
    v2 = *(uint64_u *)&g_14a943aa8;
    a2->f0x0_32 = (uint32_t)((*(uint64_u *)(v1->f0x28_64 + 24) - v2) >> 5);
    v3 = (struct s_1435aef90_34 *)a1->f0x8_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v3 = ((struct s_1435aef90_34 *)(*(ptr_u *)&g_148d45578));
    }
    a2->f0x4_32 = (uint32_t)((*(uint64_u *)(v3->f0x28_64 + 24) - v2) >> 5);
    v4 = (struct s_1435aef90_36 *)a1->f0x10_64;
    if (v4 == NULL) {
        v4 = ((struct s_1435aef90_36 *)(*(ptr_u *)&g_148d45580));
    }
    a2->f0x8_32 = (uint32_t)((*(uint64_u *)(v4->f0x28_64 + 24) - v2) >> 5);
    v5 = (struct s_1435aef90_38 *)a1->f0x18_64;
    if (v5 == NULL) {
        v5 = ((struct s_1435aef90_38 *)(*(ptr_u *)&g_148d45588));
    }
    a2->f0xc_32 = (uint32_t)((*(uint64_u *)(v5->f0x28_64 + 24) - v2) >> 5);
    return;
}

void sub_1435af030(void *a1, struct s_1435af030_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v6, v9;
    struct s_1435af030_33 *v2;
    struct s_1435af030_32 *v3, *v15;
    uint64_t v4, v5, v10, v11, v12;
    uint8_t v7, v8, v13, v14;

    v1 = a5;
    v2 = (struct s_1435af030_33 *)a6;
    v3 = ((struct s_1435af030_32 *)(*(ptr_u *)a1));
    v4 = a2->f0x4_32;
    if (v2 == NULL) {
        v5 = v4 * 12;
        v6 = 0;
        for (;;) {
            if ((uint64_t)v3 == a2->f0x8_64 + v5 || v3->f0x0_32 != a3) goto continue_b17;
            v7 = v3->f0x8_8;
            if ((v7 == 255 || v7 == 0) && (v8 = v3->f0x9_8, ((v8 != 255) & (v6 != v8)) == 0)) {
                v3 = ((struct s_1435af030_32 *)(((char *)((void *)v3)) + 12));
                *(ptr_u *)a1 = v3;
            }
        continue_b17:
            v9 = v6 + 1;
            if (a4 == v9) {
                return;
            }
            v6 = v9;
        }
    }
    v11 = (uint64_t)v1 << 2;
    v10 = v4 * 12;
    v12 = 0;
    do {
        if ((uint64_t)v3 == a2->f0x8_64 + v10 || v3->f0x0_32 != a3) goto continue_b8;
        v13 = v3->f0x8_8;
        if ((v13 == 255 || v13 == 0) && (v14 = v3->f0x9_8, ((v14 != 255) & (v12 != v14)) == 0)) {
            v15 = ((struct s_1435af030_32 *)(((char *)((void *)v3)) + 12));
            *(ptr_u *)a1 = v15;
            v2->f0x3_8 = f32_to_i32_trunc(f32_fma(v3->f0x4_f32, 255.0f, 0.5f));
            v3 = v15;
        }
    continue_b8:
        v12 = v12 + 1;
        v2 = ((struct s_14010e990_2 *)(((char *)((void *)v2)) + v11));
    } while (a4 != v12);
    return;
}

void sub_1435af130(void *a1, struct s_1435af130_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v2, v3, v8, v9, v12, v13;
    struct s_1435af130_33 *v4, *v20;
    struct s_1435af130_32 *v5, *v18;
    uint64_t v6, v7, v14, v15, v16, v17, v19;
    int8_t v10, v11, v21, v22;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = (struct s_1435af130_33 *)a8;
    v5 = ((struct s_1435af030_32 *)(*(ptr_u *)a1));
    v6 = a2->f0x4_32;
    if (v4 == NULL) {
        v7 = v6 * 12;
        v8 = 0;
        for (;;) {
            v9 = 0;
            do {
                if ((uint64_t)v5 == a2->f0x8_64 + v7 || v5->f0x0_32 != a3) goto continue_b18;
                v10 = v5->f0x8_8;
                if (((v10 != 255) & (v9 != v10)) == 0 && (v11 = v5->f0x9_8, ((v11 != 255) & (v8 != v11)) == 0)) {
                    v5 = ((struct s_1435af030_32 *)(((char *)((void *)v5)) + 12));
                    *(ptr_u *)a1 = v5;
                }
            continue_b18:
                v12 = v9 + 1;
                v9 = v12;
            } while (a4 != v9);
            v13 = v8 + 1;
            if (v13 == v3) {
                return;
            }
            v8 = v13;
        }
    }
    v14 = v6 * 12;
    v15 = (uint64_t)v1 << 2;
    v16 = (uint64_t)v2 << 2;
    v17 = 0;
    do {
        v18 = v5;
        v19 = 0;
        v20 = v4;
        do {
            if ((uint64_t)v18 == a2->f0x8_64 + v14 || v18->f0x0_32 != a3) goto continue_b8;
            v21 = v18->f0x8_8;
            if (((v21 != 255) & (v19 != v21)) == 0 && (v22 = v18->f0x9_8, ((v22 != 255) & (v17 != v22)) == 0)) {
                v5 = ((struct s_1435af030_32 *)(((char *)((void *)v18)) + 12));
                *(ptr_u *)a1 = v5;
                v20->f0x1_8 = f32_to_i32_trunc(f32_fma(v18->f0x4_f32, 255.0f, 0.5f));
                v18 = v5;
            }
        continue_b8:
            v19 = v19 + 1;
            v20 = ((struct s_140031a00_38 *)(((char *)((void *)v20)) + v16));
        } while (a4 != v19);
        v17 = v17 + 1;
        v4 = ((struct s_140031a00_38 *)(((char *)((void *)v4)) + v15));
    } while (v17 != v3);
    return;
}

void sub_1435af2a0(void *a1, struct s_1435af2a0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v8, *v9, *v12, *v15, *v16;
    uint64_t v3, v4, v5, v6, v7, v10, v14, v17;
    struct s_1435af2a0_32 *v11, *v13;
    uint8_t v18, v19, v20, v21;

    v1 = (void *)a8;
    v2 = (void *)a9;
    v3 = a5;
    v4 = a4;
    v5 = (uint64_t)a7 << 3;
    v6 = (uint64_t)a6 << 3;
    v7 = (uint64_t)a2->f0x4_32 * 12;
    v8 = v2;
    v9 = ((char *)(v1)) + 4;
    v10 = 0;
    v11 = ((struct s_1407a03d0_1 *)(*(ptr_u *)a1));
    v12 = v2;
    do {
        v13 = v11;
        v14 = 1;
        v15 = v9;
        v16 = v8;
        v17 = 0;
        do {
            if (__builtin_expect(!!((uint64_t)v13 != a2->f0x8_64 + v7 && v13->f0x0_32 == a3), 1)) {
                v18 = v13->f0x8_8;
                if (((v18 != 255) & (v14 - 1 != v18)) == 0 && (v19 = v13->f0x9_8, ((v19 != 255) & (v10 != v19)) == 0)) {
                    v11 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                    *(ptr_u *)a1 = v11;
                    if (v1 != NULL) {
                        *(uint32_u *)(((char *)(v15)) - 4) = v13->f0x4_32;
                    }
                    if (v2 != NULL) {
                        *(uint8_t *)v16 = 1;
                    }
                    v13 = v11;
                }
            }
            if ((uint64_t)v13 == a2->f0x8_64 + v7 || v13->f0x0_32 != a3) goto continue_b21;
            v20 = v13->f0x8_8;
            if (((v20 != 255) & (v14 != v20)) != 0) goto continue_b21;
            v21 = v13->f0x9_8;
            if (((v21 != 255) & (v10 != v21)) != 0) goto continue_b21;
            v11 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
            *(ptr_u *)a1 = v11;
            if (v1 != NULL) {
                *(uint32_u *)v15 = v13->f0x4_32;
            }
            if (v2 != NULL) {
                *(uint8_t *)(((char *)(v12)) + v17) = 1;
            }
            v13 = v11;
        continue_b21:
            v17 = v17 + 1;
            v14 = v14 + 2;
            v15 = ((char *)(v15)) + v6;
            v16 = ((char *)(v16)) + v3;
        } while (v4 != v17);
        v10 = v10 + 1;
        v8 = ((char *)(v8)) + 1;
        v9 = ((char *)(v9)) + v5;
        v12 = ((char *)(v12)) + v4;
    } while (v10 != v3);
    return;
}

void sub_1435af480(void *a1, struct s_1435af480_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4;
    struct s_1435af480_32 *v3, *v8;
    void *v5;
    uint8_t v6, v7;
    uint32_t v9;

    v1 = (uint64_t)a5 << 2;
    v2 = (uint64_t)a2->f0x4_32 * 12;
    v3 = ((struct s_1407a03d0_1 *)(*(ptr_u *)a1));
    v4 = 0;
    v5 = (void *)(a6 + 4);
    do {
        if ((uint64_t)v3 == a2->f0x8_64 + v2 || v3->f0x0_32 != a3) goto continue_b7;
        v6 = v3->f0x8_8;
        if ((v6 == 255 || v6 == 0) && (v7 = v3->f0x9_8, ((v7 != 255) & (v4 != v7)) == 0)) {
            v8 = ((struct s_1407a03d0_1 *)(((char *)((void *)v3)) + 12));
            *(ptr_u *)a1 = v8;
            v9 = v3->f0x4_32;
            *(uint32_u *)(((char *)(v5)) - 4) = (uint32_t)as_u128(cosf(v9));
            *(uint32_u *)v5 = (uint32_t)as_u128(sinf(v9));
            v3 = v8;
        }
    continue_b7:
        v4 = v4 + 1;
        v5 = ((char *)(v5)) + v1;
    } while (a4 != v4);
    return;
}

void sub_1435af560(void *a1, struct s_1435af560_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint128_t xmm6;
    uint32_t v1, v2, v6, v13;
    void *v3;
    uint64_t v4, v5, v7, v8, v14, v15, v16, v17, v18;
    uint8_t v9, v10, v11, v12, v19, v20, v21, v22, v23;
    uint128_t v24;

    v1 = a6;
    v2 = a5;
    v3 = (void *)a7;
    v5 = a2->f0x4_32;
    v4 = *(uint64_u *)a1;
    if (v3 == NULL) {
        v6 = 0;
        for (;;) {
            v7 = a2->f0x8_64;
            v8 = v5 * 12;
            if (v4 != v7 + v8 && *(uint32_u *)v4 == a3) {
                v9 = *(uint8_t *)(v4 + 8);
                if ((v9 == 255 || v9 == 0) && (v10 = *(uint8_t *)(v4 + 9), ((v10 != 255) & (v6 != v10)) == 0)) {
                    v4 = v4 + 12;
                    *(uint64_u *)a1 = v4;
                    v7 = a2->f0x8_64;
                }
            }
            if (v4 == v7 + v8 || *(uint32_u *)v4 != a3) goto continue_b34;
            v11 = *(uint8_t *)(v4 + 8);
            if ((v11 == 255 || v11 == 1) && (v12 = *(uint8_t *)(v4 + 9), ((v12 != 255) & (v6 != v12)) == 0)) {
                v4 = v4 + 12;
                *(uint64_u *)a1 = v4;
            }
        continue_b34:
            v13 = v6 + 1;
            if (v2 == v13) {
                return;
            }
            v6 = v13;
        }
    }
    v14 = (uint64_t)v1 << 2;
    v15 = 0;
    do {
        v16 = a2->f0x8_64;
        v17 = v5 * 12;
        if (v4 == v16 + v17) {
            v18 = v4;
            v19 = 0;
        } else if (*(uint32_u *)v4 != a3) {
            v18 = v4;
            v19 = 0;
        } else {
            v20 = *(uint8_t *)(v4 + 8);
            if (v20 == 255 || v20 == 0) {
                v21 = *(uint8_t *)(v4 + 9);
                if (__builtin_expect(!!(((v21 != 255) & (v15 != v21)) != 0), 1)) {
                    v18 = v4;
                    v19 = 0;
                } else {
                    v18 = v4 + 12;
                    *(uint64_u *)a1 = v18;
                    v16 = a2->f0x8_64;
                    v19 = 1;
                    xmm6 = *(uint32_u *)(v4 + 4);
                }
            } else {
                v18 = v4;
                v19 = 0;
            }
        }
        if (v18 != v16 + v17) {
            if (*(uint32_u *)v18 == a3) {
                v22 = *(uint8_t *)(v18 + 8);
                if (v22 == 255 || v22 == 1) {
                    v23 = *(uint8_t *)(v18 + 9);
                    if (((v15 == v23) | (v23 == 255)) != 0) {
                        v4 = v18 + 12;
                        *(uint64_u *)a1 = v4;
                        v24 = *(uint32_u *)(v18 + 4);
                        if (v19 != 0) goto L_b18;
                        ((void (*)(FD_ANYARGS))sub_141b89c10)(a3,   &xmm6);
                        goto L_b18;
                    }
                }
            }
        }
        if (__builtin_expect(!!(v19 == 0), 0)) {
            v4 = v18;
            goto continue_b19;
        }
        ((void (*)(FD_ANYARGS))sub_141b89c10)(a3,   &v24);
        v4 = v18;
    L_b18:
        *(uint32_u *)v3 = (uint32_t)sub_1455bf6b0(a4, xmm6, v24);
    continue_b19:
        v15 = v15 + 1;
        v3 = ((char *)(v3)) + v14;
    } while (v2 != v15);
    return;
}

void sub_1435af780(void *a1, struct s_1435af780_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v2, v3, v8, v9, v12, v13;
    void *v4, *v20;
    struct s_1435af780_32 *v5, *v18;
    uint64_t v6, v7, v14, v15, v16, v17, v19;
    int8_t v10, v11, v21, v22;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = (void *)a8;
    v5 = ((struct s_1435af030_32 *)(*(ptr_u *)a1));
    v6 = a2->f0x4_32;
    if (v4 == NULL) {
        v7 = v6 * 12;
        v8 = 0;
        for (;;) {
            v9 = 0;
            do {
                if ((uint64_t)v5 == a2->f0x8_64 + v7 || v5->f0x0_32 != a3) goto continue_b18;
                v10 = v5->f0x8_8;
                if (((v10 != 255) & (v9 != v10)) == 0 && (v11 = v5->f0x9_8, ((v11 != 255) & (v8 != v11)) == 0)) {
                    v5 = ((struct s_1435af030_32 *)(((char *)((void *)v5)) + 12));
                    *(ptr_u *)a1 = v5;
                }
            continue_b18:
                v12 = v9 + 1;
                v9 = v12;
            } while (a4 != v9);
            v13 = v8 + 1;
            if (v13 == v3) {
                return;
            }
            v8 = v13;
        }
    }
    v14 = v6 * 12;
    v15 = (uint64_t)v1 << 2;
    v16 = (uint64_t)v2 << 2;
    v17 = 0;
    do {
        v18 = v5;
        v19 = 0;
        v20 = v4;
        do {
            if ((uint64_t)v18 == a2->f0x8_64 + v14 || v18->f0x0_32 != a3) goto continue_b8;
            v21 = v18->f0x8_8;
            if (((v21 != 255) & (v19 != v21)) == 0 && (v22 = v18->f0x9_8, ((v22 != 255) & (v17 != v22)) == 0)) {
                v5 = ((struct s_1435af030_32 *)(((char *)((void *)v18)) + 12));
                *(ptr_u *)a1 = v5;
                *(uint8_t *)v20 = f32_to_i32_trunc(f32_fma(v18->f0x4_f32, 255.0f, 0.5f));
                v18 = v5;
            }
        continue_b8:
            v19 = v19 + 1;
            v20 = ((char *)(v20)) + v16;
        } while (a4 != v19);
        v17 = v17 + 1;
        v4 = ((char *)(v4)) + v15;
    } while (v17 != v3);
    return;
}

void sub_1435af8f0(void *a1, struct s_1435af8f0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v2, v3, v8, v9, v12, v13;
    struct s_1435af8f0_33 *v4, *v20;
    struct s_1435af8f0_32 *v5, *v18;
    uint64_t v6, v7, v14, v15, v16, v17, v19;
    int8_t v10, v11, v21, v22;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = (struct s_1435af8f0_33 *)a8;
    v5 = ((struct s_1435af030_32 *)(*(ptr_u *)a1));
    v6 = a2->f0x4_32;
    if (v4 == NULL) {
        v7 = v6 * 12;
        v8 = 0;
        for (;;) {
            v9 = 0;
            do {
                if ((uint64_t)v5 == a2->f0x8_64 + v7 || v5->f0x0_32 != a3) goto continue_b18;
                v10 = v5->f0x8_8;
                if (((v10 != 255) & (v9 != v10)) == 0 && (v11 = v5->f0x9_8, ((v11 != 255) & (v8 != v11)) == 0)) {
                    v5 = ((struct s_1435af030_32 *)(((char *)((void *)v5)) + 12));
                    *(ptr_u *)a1 = v5;
                }
            continue_b18:
                v12 = v9 + 1;
                v9 = v12;
            } while (a4 != v9);
            v13 = v8 + 1;
            if (v13 == v3) {
                return;
            }
            v8 = v13;
        }
    }
    v14 = v6 * 12;
    v15 = (uint64_t)v1 << 2;
    v16 = (uint64_t)v2 << 2;
    v17 = 0;
    do {
        v18 = v5;
        v19 = 0;
        v20 = v4;
        do {
            if ((uint64_t)v18 == a2->f0x8_64 + v14 || v18->f0x0_32 != a3) goto continue_b8;
            v21 = v18->f0x8_8;
            if (((v21 != 255) & (v19 != v21)) == 0 && (v22 = v18->f0x9_8, ((v22 != 255) & (v17 != v22)) == 0)) {
                v5 = ((struct s_1435af030_32 *)(((char *)((void *)v18)) + 12));
                *(ptr_u *)a1 = v5;
                v20->f0x2_8 = f32_to_i32_trunc(f32_fma(v18->f0x4_f32, 255.0f, 0.5f));
                v18 = v5;
            }
        continue_b8:
            v19 = v19 + 1;
            v20 = ((struct s_140132610_33 *)(((char *)((void *)v20)) + v16));
        } while (a4 != v19);
        v17 = v17 + 1;
        v4 = ((struct s_140132610_33 *)(((char *)((void *)v4)) + v15));
    } while (v17 != v3);
    return;
}

void sub_1435afa60(void *a1, struct s_1435afa60_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1435afa60_33 *v1;
    struct s_1435afa60_32 *v2, *v14;
    uint64_t v3, v4, v9, v10, v11;
    uint32_t v5, v8;
    uint8_t v6, v7, v12, v13;

    v1 = (struct s_1435afa60_33 *)a5;
    v2 = ((struct s_1407a03d0_1 *)(*(ptr_u *)a1));
    v3 = a2->f0x4_32;
    if (v1 == NULL) {
        v4 = v3 * 12;
        v5 = 0;
        for (;;) {
            if ((uint64_t)v2 == a2->f0x8_64 + v4 || v2->f0x0_32 != 0xec2767ca) goto continue_b17;
            v6 = v2->f0x8_8;
            if ((v6 == 255 || v6 == 0) && (v7 = v2->f0x9_8, ((v7 != 255) & (v5 != v7)) == 0)) {
                v2 = ((struct s_1407a03d0_1 *)(((char *)((void *)v2)) + 12));
                *(ptr_u *)a1 = v2;
            }
        continue_b17:
            v8 = v5 + 1;
            if (a3 == v8) {
                return;
            }
            v5 = v8;
        }
    }
    v10 = v3 * 12;
    v9 = (uint64_t)a4 << 2;
    v11 = 0;
    do {
        if ((uint64_t)v2 == a2->f0x8_64 + v10 || v2->f0x0_32 != 0xec2767ca) goto continue_b8;
        v12 = v2->f0x8_8;
        if ((v12 == 255 || v12 == 0) && (v13 = v2->f0x9_8, ((v13 != 255) & (v11 != v13)) == 0)) {
            v14 = ((struct s_1407a03d0_1 *)(((char *)((void *)v2)) + 12));
            *(ptr_u *)a1 = v14;
            v1->f0x0_32 = (v2->f0x4_32 & 0xffffff) | ((uint32_t)v1->f0x3_8 << 24);
            v2 = v14;
        }
    continue_b8:
        v11 = v11 + 1;
        v1 = ((struct s_14046e690_3 *)(((char *)((void *)v1)) + v9));
    } while (a3 != v11);
    return;
}

void sub_1435afb60(void *a1, struct s_1435afb60_1 *a2, void *a3)
{
    struct s_1435afb60_32 *v1, *v6;
    uint64_t v2, v31;
    void *v3;
    uint8_t v4, v5;
    uint32_t v7, v32;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v24, v25, v26, v27, v28, v29, v30;
    float v19, v20, v21, v22, v23;

    v1 = ((struct s_1407a03d0_1 *)(*(ptr_u *)a1));
    v2 = 0;
    v3 = ((char *)(a3)) + 8;
    do {
        if ((uint64_t)v1 != (uint64_t)a2->f0x4_32 * 12 + a2->f0x8_64 && v1->f0x0_32 == 0x1c85bdf6) {
            v4 = v1->f0x8_8;
            if (((v4 != 255) & (v2 != v4)) == 0) {
                v5 = v1->f0x9_8;
                if (v5 == 255 || v5 == 0) {
                    v6 = ((struct s_1407a03d0_1 *)(((char *)((void *)v1)) + 12));
                    *(ptr_u *)a1 = v6;
                    v7 = v1->f0x4_32;
                    if (v7 > 0xffffff) {
                        v8 = v_sitof32x4(v_zext8to32x4(v7));
                        v9 = v_fmuladd32x4(v8, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                        v10 = (v9 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v11 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v9, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v10), v_sitof32x4(v_add32x4(v_lshr32x4(v9, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                        v12 = v_ftosi_rne32x4(v_fadd32x4(v11, u128(0xbf000000bf000000, 0xbf000000bf000000)));
                        v13 = v_fsub32x4(v11, v_sitof32x4(v12));
                        v14 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v8, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v8, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v12, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))));
                        v15 = v_fcmp_olt32x4(v14, v_shuffle32x4(v14, v14, 2, 2, 6, 6));
                        v16 = v_select32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v14, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v14, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                        v17 = (uint32_t)v_fcmp_olt32x4(v14, v16);
                        v18 = v_select32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v16, v_shuffle32x4(v14, v16, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v14, v16, 0, 0, 5, 4), v16, 0, 2, 6, 4));
                        v19 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3));
                        v20 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 3, 3, 7, 7));
                        v21 = as_f32((uint32_t)v18) - f32_min_x86(v20, v19);
                        v22 = v21 / (as_f32((uint32_t)v18) + 1e-10f);
                        v23 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)) + (v20 - v19) / f32_fma(v21, 6.0f, 1e-10f);
                        v24 = (uint32_t)v18;
                        v25 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23));
                        v26 = (uint128_t)as_u32(as_f32((uint32_t)v18) * 0.1f);
                        v27 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v25, v25, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v28 = (uint128_t)as_u32(v22 * 0.55f);
                        v29 = v_fmuladd32x4(v27, v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v30 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v18), 0.55f, 0.45f));
                        v31 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v29, v_shuffle32x4(v26, v26, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v29, v_shuffle32x4(v24, v24, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v7 & 0xff000000), 32, 32);
                        v32 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v30, v30, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                        v6 = ((struct s_1407a03d0_1 *)(*(ptr_u *)a1));
                    } else {
                        v31 = 0;
                        v32 = 0;
                    }
                    if (a3 == NULL) {
                        v1 = v6;
                        goto continue_b9;
                    }
                    *(uint64_u *)(((char *)(v3)) - 8) = v31;
                    *(uint32_u *)v3 = v32;
                    v1 = v6;
                    goto continue_b9;
                }
            }
        }
    continue_b9:
        v2 = v2 + 1;
        v3 = ((char *)(v3)) + 16;
    } while (v2 != 3);
    return;
}

void sub_1435afff0(struct s_1435afff0_0 *a1, struct s_1435afff0_1 *a2)
{
    uint32_t v1, v12;
    struct s_1435afff0_32 *v2;
    void *v3, *v14;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v15, v16, v17, v18, v19, v20;
    struct s_1435afff0_33 *v11, *v13;
    struct s_1435afff0_34 *v21;

    memcpy(a1, &g_148d47498, 136);
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x14_32;
    v2 = (struct s_1435afff0_32 *)a2->f0x18_64;
    v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 12;
    if (v1 != 0 && v2->f0x0_32 == 0x2f4646cf) {
        if ((uint8_t)(v2->f0x8_8 + 1) <= 1 && (uint8_t)(v2->f0x9_8 + 1) <= 1) {
            a1->f0x0_32 = v2->f0x4_32;
            v2 = ((struct s_1407a03d0_1 *)(((char *)((void *)v2)) + 12));
        }
    }
    if (v2 != v3) {
        if (v2->f0x0_32 == 0x2f4646cf) {
            v4 = v2->f0x8_8;
            if ((v4 == 255 || v4 == 1) && (uint8_t)(v2->f0x9_8 + 1) <= 1) {
                a1->f0x4_32 = v2->f0x4_32;
                v2 = ((struct s_1407a03d0_1 *)(((char *)((void *)v2)) + 12));
            }
        }
        if (v2 != v3) {
            if (v2->f0x0_32 == 0x2f4646cf) {
                v5 = v2->f0x8_8;
                if ((v5 == 255 || v5 == 2) && (uint8_t)(v2->f0x9_8 + 1) <= 1) {
                    a1->f0x8_32 = v2->f0x4_32;
                    v2 = ((struct s_1407a03d0_1 *)(((char *)((void *)v2)) + 12));
                }
            }
            if (v2 != v3) {
                if (v2->f0x0_32 == 0x2f4646cf) {
                    v6 = v2->f0x8_8;
                    if ((v6 == 255 || v6 == 3) && (uint8_t)(v2->f0x9_8 + 1) <= 1) {
                        a1->f0xc_32 = v2->f0x4_32;
                        v2 = ((struct s_1407a03d0_1 *)(((char *)((void *)v2)) + 12));
                    }
                }
                if (v2 != v3) {
                    if (v2->f0x0_32 == 0x2f4646cf) {
                        v7 = v2->f0x8_8;
                        if ((v7 == 255 || v7 == 4) && (uint8_t)(v2->f0x9_8 + 1) <= 1) {
                            a1->f0x10_32 = v2->f0x4_32;
                            v2 = ((struct s_1407a03d0_1 *)(((char *)((void *)v2)) + 12));
                        }
                    }
                    if (v2 != v3) {
                        if (v2->f0x0_32 == 0x2f4646cf) {
                            v8 = v2->f0x8_8;
                            if ((v8 == 255 || v8 == 5) && (uint8_t)(v2->f0x9_8 + 1) <= 1) {
                                a1->f0x14_32 = v2->f0x4_32;
                                v2 = ((struct s_1407a03d0_1 *)(((char *)((void *)v2)) + 12));
                            }
                        }
                        if (v2 != v3) {
                            if (v2->f0x0_32 == 0x2f4646cf) {
                                v9 = v2->f0x8_8;
                                if ((v9 == 255 || v9 == 6) && (uint8_t)(v2->f0x9_8 + 1) <= 1) {
                                    a1->f0x18_32 = v2->f0x4_32;
                                    v2 = ((struct s_1407a03d0_1 *)(((char *)((void *)v2)) + 12));
                                }
                            }
                            if (v2 != v3 && v2->f0x0_32 == 0x2f4646cf) {
                                v10 = v2->f0x8_8;
                                if ((v10 == 255 || v10 == 7) && (uint8_t)(v2->f0x9_8 + 1) <= 1) {
                                    a1->f0x1c_32 = v2->f0x4_32;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v11 = (struct s_1435afff0_33 *)a2->f0x8_64;
    v12 = a2->f0x4_32;
    if (__builtin_expect(!!(v12 == 0 || v11->f0x0_32 != 0x482aa), 0)) {
        v13 = v11;
    } else if ((uint8_t)(v11->f0x8_8 + 1) > 1 || (uint8_t)(v11->f0x9_8 + 1) > 1) {
        v13 = v11;
    } else {
        a1->f0x5c_32 = v11->f0x4_32;
        v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v11)) + 12));
    }
    v14 = ((char *)((void *)v11)) + (uint64_t)v12 * 12;
    if (v13 != v14 && v13->f0x0_32 == 0x83ea7a) {
        if ((uint8_t)(v13->f0x8_8 + 1) <= 1 && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
            a1->f0x80_32 = v13->f0x4_32;
            v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
        }
    }
    if (v13 != v14) {
        if (v13->f0x0_32 == 0xe480a6) {
            if ((uint8_t)(v13->f0x8_8 + 1) <= 1 && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                a1->f0x70_32 = v13->f0x4_32;
                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
            }
        }
        if (v13 != v14) {
            if (v13->f0x0_32 == 0x604e865) {
                if ((uint8_t)(v13->f0x8_8 + 1) <= 1 && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                    a1->f0x44_32 = v13->f0x4_32;
                    v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                }
            }
            if (v13 != v14) {
                if (v13->f0x0_32 == 0x4fd1a524) {
                    if ((uint8_t)(v13->f0x8_8 + 1) <= 1 && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                        a1->f0x7c_32 = v13->f0x4_32;
                        v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                    }
                }
                if (v13 != v14) {
                    if (v13->f0x0_32 == 0x5ba33632) {
                        if ((uint8_t)(v13->f0x8_8 + 1) <= 1 && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                            a1->f0x30_32 = v13->f0x4_32;
                            v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                        }
                    }
                    if (v13 != v14) {
                        if (v13->f0x0_32 == 0x854de53d) {
                            if ((uint8_t)(v13->f0x8_8 + 1) <= 1 && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x34_32 = v13->f0x4_32;
                                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                            }
                        }
                        if (v13 != v14 && v13->f0x0_32 == 0x8a808df5) {
                            if ((uint8_t)(v13->f0x8_8 + 1) <= 1 && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x40_32 = v13->f0x4_32;
                                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                            }
                        }
                        if (v13 != v14 && v13->f0x0_32 == 0x8b443c2a) {
                            if ((uint8_t)(v13->f0x8_8 + 1) <= 1 && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x78_32 = v13->f0x4_32;
                                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                            }
                        }
                        if (v13 != v14 && v13->f0x0_32 == 0x908eb8d5) {
                            if ((uint8_t)(v13->f0x8_8 + 1) <= 1 && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x20_32 = v13->f0x4_32;
                                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                            }
                        }
                        if (v13 != v14 && v13->f0x0_32 == 0x908eb8d5) {
                            v15 = v13->f0x8_8;
                            if ((v15 == 255 || v15 == 1) && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x24_32 = v13->f0x4_32;
                                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                            }
                        }
                        if (v13 != v14 && v13->f0x0_32 == 0x908eb8d5) {
                            v16 = v13->f0x8_8;
                            if ((v16 == 255 || v16 == 2) && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x28_32 = v13->f0x4_32;
                                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                            }
                        }
                        if (v13 != v14 && v13->f0x0_32 == 0x95f8d114) {
                            if ((uint8_t)(v13->f0x8_8 + 1) <= 1 && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x38_32 = v13->f0x4_32;
                                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                            }
                        }
                        if (v13 != v14 && v13->f0x0_32 == 0xa14dce4e) {
                            if ((uint8_t)(v13->f0x8_8 + 1) <= 1 && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x3c_32 = v13->f0x4_32;
                                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                            }
                        }
                        if (v13 != v14 && v13->f0x0_32 == 0xafe8596a) {
                            if ((uint8_t)(v13->f0x8_8 + 1) <= 1 && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x74_32 = v13->f0x4_32;
                                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                            }
                        }
                        if (v13 != v14 && v13->f0x0_32 == 0xc0f51a84) {
                            if ((uint8_t)(v13->f0x8_8 + 1) <= 1 && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x60_32 = v13->f0x4_32;
                                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                            }
                        }
                        if (v13 != v14 && v13->f0x0_32 == 0xc391fd51) {
                            if ((uint8_t)(v13->f0x8_8 + 1) <= 1 && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x48_32 = v13->f0x4_32;
                                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                            }
                        }
                        if (v13 != v14 && v13->f0x0_32 == 0xc8d0175b) {
                            if ((uint8_t)(v13->f0x8_8 + 1) <= 1 && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x64_32 = v13->f0x4_32;
                                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                            }
                        }
                        if (v13 != v14 && v13->f0x0_32 == 0xc8d0175b) {
                            v17 = v13->f0x8_8;
                            if ((v17 == 255 || v17 == 1) && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x68_32 = v13->f0x4_32;
                                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                            }
                        }
                        if (v13 != v14 && v13->f0x0_32 == 0xc8d0175b) {
                            v18 = v13->f0x8_8;
                            if ((v18 == 255 || v18 == 2) && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x6c_32 = v13->f0x4_32;
                                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                            }
                        }
                        if (v13 != v14 && v13->f0x0_32 == 0xd70d0a52) {
                            if ((uint8_t)(v13->f0x8_8 + 1) <= 1 && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x50_32 = v13->f0x4_32;
                                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                            }
                        }
                        if (v13 != v14 && v13->f0x0_32 == 0xd70d0a52) {
                            v19 = v13->f0x8_8;
                            if ((v19 == 255 || v19 == 1) && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x54_32 = v13->f0x4_32;
                                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                            }
                        }
                        if (v13 != v14 && v13->f0x0_32 == 0xd70d0a52) {
                            v20 = v13->f0x8_8;
                            if ((v20 == 255 || v20 == 2) && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x58_32 = v13->f0x4_32;
                                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                            }
                        }
                        if (v13 != v14 && v13->f0x0_32 == 0xf1088873) {
                            if ((uint8_t)(v13->f0x8_8 + 1) <= 1 && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x2c_32 = v13->f0x4_32;
                                v13 = ((struct s_1407a03d0_1 *)(((char *)((void *)v13)) + 12));
                            }
                        }
                        if (v13 != v14 && v13->f0x0_32 == 0xf920ffb1) {
                            if ((uint8_t)(v13->f0x8_8 + 1) <= 1 && (uint8_t)(v13->f0x9_8 + 1) <= 1) {
                                a1->f0x4c_32 = v13->f0x4_32;
                            }
                        }
                    }
                }
            }
        }
    }
    if (a2->f0x24_32 == 0) {
        return;
    }
    v21 = (struct s_1435afff0_34 *)a2->f0x28_64;
    if (v21->f0x0_32 == 0xc1d502f3) {
        if ((uint8_t)(v21->f0x8_8 + 1) <= 1 && (uint8_t)(v21->f0x9_8 + 1) <= 1) {
            a1->f0x84_32 = v21->f0x4_32;
        }
    }
    return;
}

struct s_140d8a130_16 *class_14646e1d0::vf6(struct s_14011e390_2 *a2)
{
    void *v1;
    v256_t v2, v4;
    struct s_1435b06f0_16 *v3, *v5;
    uint8_t local_68[40];
    uint8_t local_40[40];

    sub_140d8a210(((struct s_140d8a210_0 *)(local_40)), ((uint64_t)(sub_1404ef140)), this, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(v256_u *)local_40;
    v3 = ((struct s_140d8a130_16 *)(*(ptr_u *)v1));
    v3->f0x1168_64 = *(uint64_u *)&local_40[32];
    *(v256_u *)(((char *)((void *)v3)) + 4424) = v2;
    ((struct class_146470b90 *)((struct class_146470b90 *)this))->vf6(a2);
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_68)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(v256_u *)local_68;
    v5 = ((struct s_140d8a130_16 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v5->f0x1168_64 = *(uint64_u *)&local_68[32];
    *(v256_u *)(((char *)((void *)v5)) + 4424) = v4;
    return v5;
}

void *class_14646e990::vf17()
{
    return ((char *)((void *)this)) + 2280;
}

void *class_14646e990::vf18(void *a2)
{
    v256_t v1;
    uint128_t v2, v3;

    v1 = *(v256_u *)(((char *)((void *)this)) + 352);
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)this)) + 368);
    *(v256_u *)a2 = v1;
    v2 = *(uint128_t *)(((char *)((void *)this)) + 400);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    return a2;
}

void *class_14646e990::vf20(void *a2)
{
    void *v1, *v5, *v8;
    uint128_t v2, v3, v6, v7;
    v256_t v4;

    v1 = ((char *)((void *)this)) + 368;
    v2 = *(uint128_t *)v1;
    v3 = v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v2, *(uint128_u *)(((char *)((void *)this)) + 384), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v4 = *(v256_u *)(((char *)((void *)this)) + 352);
    v5 = ((char *)(a2)) + 16;
    *(v256_u *)v5 = *(v256_u *)v1;
    *(v256_u *)a2 = v4;
    v6 = *(uint128_t *)(((char *)((void *)this)) + 400);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    *(uint128_t *)a2 = v_fmul32x4(v3, *(uint128_u *)a2);
    *(uint128_t *)v5 = v_fmul32x4(v3, *(uint128_u *)v5);
    v8 = ((char *)(a2)) + 32;
    *(uint128_t *)v8 = v_fmul32x4(v3, *(uint128_u *)v8);
    return a2;
}

void *class_14646e990::vf21(void *a2)
{
    void *v1, *v5, *v8;
    uint128_t v2, v3, v6, v7;
    v256_t v4;

    v1 = ((char *)((void *)this)) + 496;
    v2 = *(uint128_t *)v1;
    v3 = v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v2, *(uint128_u *)(((char *)((void *)this)) + 512), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v4 = *(v256_u *)(((char *)((void *)this)) + 480);
    v5 = ((char *)(a2)) + 16;
    *(v256_u *)v5 = *(v256_u *)v1;
    *(v256_u *)a2 = v4;
    v6 = *(uint128_t *)(((char *)((void *)this)) + 528);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    *(uint128_t *)a2 = v_fmul32x4(v3, *(uint128_u *)a2);
    *(uint128_t *)v5 = v_fmul32x4(v3, *(uint128_u *)v5);
    v8 = ((char *)(a2)) + 32;
    *(uint128_t *)v8 = v_fmul32x4(v3, *(uint128_u *)v8);
    return a2;
}

float class_14646e990::vf25()
{
    return this->f0x17c_f32 + 1.0f;
}

float class_14646e990::vf26()
{
    return this->f0x18c_f32 + 1.0f;
}

void class_14646eb40::vf47(void *a2, uint64_t a3, uint32_t a4)
{
    sub_144e2fac0(*(uint32_u *)a2, ((struct class_14646e990 *)(this)), a4); return;
}

void class_14646e990::vf52(struct s_140d0aee0_35 *a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v2, v3, v6;
    uint8_t v4, v5;
    bool v7, v8;
    uint8_t local_48[16];

    if (this->f0x8_64 == 0) {
        return;
    }
    sub_144e55390(this->f0x120_8, 0);
    v1 = this->f0xe0_32;
    this->vt->vf24(this, local_48);
    sub_144e3fb70(local_48, v1, a2->f0x0_32, a2->f0x10_32);
    v2 = a2->f0x0_32;
    v3 = a2->f0xc_32;
    v4 = 1;
    if (v2 == 35 || v2 == 83) {
        v5 = 0;
    } else {
        v6 = v2 - 83;
        v7 = v6 < 0xffffffee;
        v8 = ((uint8_t)v3 & 0x1c) == 0;
        if (v6 > 0xffffffed) {
            v5 = 0;
        } else {
            v5 = v8 & v7;
            if (v2 - 10 > 5) {
                v4 = 0;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2562) ^ 1;
            }
        }
    }
    this->vt->vf51__purecall(this, a2, a3, a4, v5, v4, v3);
    sub_144e55390(0, 0);
    sub_145096530(v5, v4);
    return;
}

struct class_14646ece8 *class_14646ece8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

struct class_14646e4e0 *class_14646e4e0::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3)
{
    void *v1, *v2, *v8;
    struct class_146471368 *v3;
    uint64_t v4, v5, v7;
    uint32_t v6;

    ((struct class_14646d390 *)((struct class_14646d390 *)this))->ctor(a2, a3, 18);
    v1 = ((char *)((void *)this)) + 496;
    this->vt = ((struct class_14646e4e0_vtbl *)((void *)&g_14646e4e0));
    this->f0x1e0_64 = 0;
    this->f0x1e8_8 = 0;
    ((struct class_14646ece8 *)((struct class_14646ece8 *)v1))->ctor();
    ((struct class_14646ece8 *)((struct class_14646ece8 *)((uint64_t)this + 1200)))->ctor();
    v2 = ((char *)((void *)this)) + 1904;
    *(uint128_t *)v2 = 0;
    v3 = (struct class_146471368 *)sub_144f97130(40);
    if (v3 != NULL) {
        sub_140ee8700(((struct s_1403aedc0_0 *)(((char *)((void *)v3)) + 8)));
        v3->vt = ((struct class_146471368_vtbl *)((void *)&g_146471368));
    }
    this->f0x780_64 = (uint64_t)v3;
    *(uint128_u *)(((char *)((void *)this)) + 1928) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1940) = 0;
    this->f0x7a4_8 = this->f0x7a4_8 & 0xfc;
    sub_1454a3220(((struct class_14646ece8 *)(v1)), 1);
    sub_1454a3150(((struct s_1403aedc0_0 *)(this->f0x780_64 + 8)), 1);
    v4 = sub_1452ed310();
    v5 = this->f0x790_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x790_64 = 0;
    this->f0x79c_32 = v4;
    v6 = (int32_t)((uint32_t)v4 + 31) >> 5;
    this->f0x798_32 = v6;
    if ((uint32_t)v4 != 0) {
        v7 = (uint64_t)v6 << 2;
        v8 = (void *)sub_144f97130(v7);
        this->f0x790_64 = (uint64_t)v8;
        if (v6 != 1) {
            memset(v8, 0, v7);
        } else {
            *(uint32_u *)v8 = 0;
        }
    }
    *(uint128_t *)v2 = 0;
    return this;
}

void class_14646e4e0::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    void *v1, *v5;
    uint64_t v2, v3, v6, v8;
    uint32_t v4;
    struct s_140cfb550_0 *v7;
    uint16_t local_2a;

    ((struct class_1464711f0 *)((struct class_1464711f0 *)this))->vf2(a2, a3, a4);
    sub_1435b1dc0(this, a2);
    v1 = (void *)sub_144e3bfa0(a2);
    v2 = sub_144e8f430(v1, *(uint32_u *)&g_148fe0fd4);
    if (v2 == 0) {
        v3 = ((uint64_t)(sub_144e929d0(this->f0x100_32)));
        v2 = sub_144e8f430(((void *)(v3 + 16)), *(uint32_u *)&g_14999f0e4);
        if (v2 == 0) {
            return;
        }
    }
    if ((uint8_t)sub_1412fe910(((struct s_140014c20_0 *)(v2 - 96))) == 0) {
        return;
    }
    if (__builtin_expect(!!((this->f0x7a4_8 & 2) == 0), 0)) {
        sub_1457cb3d0(*(uint32_u *)(v2 - 88), a2);
        this->f0x7a4_8 = this->f0x7a4_8 | 2;
    }
    sub_1435b2670(this, a2);
    sub_14523b680(((struct class_14646ece8 *)(((char *)((void *)this)) + 1200)), ((struct s_14523b680_1 *)(((char *)((void *)this)) + 496)));
    sub_14523b2b0(((struct s_14523b2b0_0 *)(this->f0x780_64 + 8)));
    if ((*(uint64_u *)&g_1498e6428 & a4) != 0) {
        v4 = this->f0x798_32;
        if (v4 != 0) {
            v5 = (void *)this->f0x790_64;
            v6 = 0;
            while (*(uint32_u *)(((char *)(v5)) + (v6 << 2)) == 0) {
                v6 = v6 + 1;
                if (v4 == v6) goto L_b11;
            }
            sub_144eebb60(((char *)((void *)this)) + 1936, 1);
        }
    }
L_b11:
    v7 = (struct s_140cfb550_0 *)sub_1454cb640(this);
    if (v7 == NULL) {
        return;
    }
    v8 = *(uint64_u *)&g_14a02cf00;
    local_2a = 1;
    this->vt->vf12__purecall(this, a2, v8, &local_2a);
    sub_140cfb550(v7, ctz32((uint32_t)local_2a & 0x1f));
    return;
}

uint64_t class_14646e4e0::vf4(struct s_144d9ecc0_1 *a2)
{
    return sub_14557a180(__noarg, a2);
}

void class_14646e4e0::vf6(struct s_14011e390_2 *a2)
{
    if (__builtin_expect(!!((this->f0x7a4_8 & 2) == 0), 1)) {
        return;
    }
    this->vt->vf15(this, a2);
    sub_1435b0f70(this, a2);
    if (__builtin_expect(!!((this->f0x140_8 & 1) == 0), 0)) {
        sub_1435b1520(this, a2);
    } else {
        sub_1435b0ff0(this, ((struct s_140983c90_3 *)(((char *)((void *)this)) + 400)), a2);
    }
    this->vt->vf16(this, a2); return;
}

struct class_14646e4e0 *class_14646e4e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void *class_14646e4e0::vf17()
{
    return ((char *)((void *)this)) + 1936;
}

void class_14646e4e0::dtor()
{
    struct class_14646e4e0 *self = this;
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct class_146471368 *v5;

    self->vt = ((struct class_14646e4e0_vtbl *)((void *)&g_14646e4e0));
    if ((self->f0x7a4_8 & 2) != 0) {
        v1 = self->f0x7a0_32;
        if (v1 != 0) {
            sub_141af1900(v1, ((struct class_14646d8b0 *)(self)));
        }
    }
    v2 = self->f0x7a0_32;
    if (v2 != 0) {
        sub_141af1820(v2);
    }
    sub_1435b0f20(self);
    sub_1458360f0(((struct class_14646d8b0 *)(self)));
    v3 = self->f0x790_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint128_t *)&self->f0x790_64 = 0;
    v4 = (void *)self->f0x788_64;
    if (v4 != NULL) {
        sub_140866ae0(((struct s_140866af0_0 *)(*(uint64_u *)v4)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 216);
    }
    v5 = (struct class_146471368 *)self->f0x780_64;
    if (v5 != NULL) {
        v5->vt->vf0(v5, 1);
    }
    ((struct class_14646ece8 *)((struct class_14646ece8 *)((uint64_t)self + 1200)))->dtor();
    ((struct class_14646ece8 *)((struct class_14646ece8 *)((uint64_t)self + 496)))->dtor();
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)self))->dtor(); return;
}

void sub_1435b0f20(struct class_14646e4e0 *a1)
{
    struct class_1465f6d88 *v1;

    v1 = (struct class_1465f6d88 *)a1->f0x1e0_64;
    if (v1 != NULL) {
        if (a1->f0x1e8_8 == 1) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        a1->f0x1e0_64 = 0;
        a1->f0x1e8_8 = 0;
    }
    return;
}

void sub_1435b0f70(struct class_14646e4e0 *a1, void *a2)
{
    struct class_146471368 *v1;

    if (a1->f0x768_32 == 0) {
        return;
    }
    sub_140031230(((struct class_14646ece8 *)(((char *)((void *)a1)) + 1200)), 0, a2, 0);
    sub_144e2f970(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 1904)));
    if (a1->f0x4d8_32 != 0) {
        v1 = (struct class_146471368 *)a1->f0x780_64;
        sub_144e2f680(v1->f0x1c_32, ((void *)(v1->f0x20_64)), 0);
    }
    sub_144e2f670(((struct s_140032520_39 *)(sub_144da14a0(*(uint64_u *)(a1->f0x4c0_64 + 8))))); return;
}

void sub_1435b0ff0(struct class_14646e4e0 *a1, struct s_1435b0ff0_1 *a2, struct s_1435b0ff0_2 *a3)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10, v13, v15, v27;
    void *v3, *v26, *v28;
    uint64_t v4, v14, v17, v29, v30;
    uint8_t v11, v12, v18, v19, v20, v31;
    int8_t v16;
    struct s_1435b0ff0_33 *v21;
    uint128_t v22, v23, v24;
    struct s_1435b0ff0_1 *v25;
    uint8_t local_dc;
    uint8_t local_db;
    uint8_t local_da[34];
    uint8_t local_b8[64];
    uint8_t local_78[20];
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = a3->f0x0_32;
    v2 = a3->f0x10_32;
    v3 = (void *)a1->f0x8_64;
    *(uint32_u *)&local_da[6] = a3->f0x18_32;
    *(uint64_u *)&local_da[10] = a1->f0x1e0_64;
    if ((uint8_t)sub_140066200(v1) != 0) {
        v4 = 64;
    } else if ((a1->f0x140_8 & 8) != 0) {
        v4 = 336;
    } else {
        v4 = 64;
    }
    *(uint64_u *)&local_da[18] = v4;
    v5 = a3->f0x9_8;
    v6 = a3->f0xc_32;
    *(ptr_u *)&local_da[26] = v3;
    v7 = ctz32(v5 & 0x1f);
    if (__builtin_expect(!!((uint8_t)sub_1455bf220(a1, v3, v6, v7) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_1400400b0(((struct class_14646e7e0 *)(a1)), a1->f0x12b_8 & 0xf, v7, 0, 0) != 0) {
        return;
    }
    v8 = a3->f0x0_32;
    local_db = 1;
    if (v8 != 35 && v8 != 83) {
        local_db = v8 - 65 < 18;
    }
    if (v8 - 21 < 8) {
        v9 = 0;
    } else {
        v10 = v8 - 48;
        if (__builtin_expect(!!(v10 > 37 || !(((uint64_t)0x3000000001 >> ((uint64_t)v10 & 0x3f)) & 1)), 1)) {
            v9 = 1;
        } else {
            v9 = 0;
        }
    }
    *(uint32_u *)&local_da[2] = v9;
    v11 = a1->f0x121_8;
    v12 = a1->f0x124_8;
    v13 = ((uint64_t)v3 & 0xffffffffffffff00) | v12;
    *(uint8_t *)&local_da[1] = v2 == 1;
    local_dc = ((uint8_t)v6 & 0x1c) == 0;
    v14 = sub_1435a2600(v8, v11);
    if (((uint8_t)v6 & 0x60) == 0) {
        if ((local_db & ((uint32_t)v14 > 4)) == 0) {
            if ((uint32_t)v14 >= 5) {
                v15 = v8;
                v16 = v13;
                goto L_b19;
            }
            return;
        }
    } else if (local_db == 0) {
        v15 = v8;
        v16 = v13;
        goto L_b19;
    }
    v17 = sub_144e58060((uint32_t)v14, 0);
    if (__builtin_expect(!!(v17 == 0), 0)) {
        return;
    }
    v15 = a3->f0x0_32;
    v16 = a1->f0x124_8;
L_b19:
    v18 = local_db;
    v19 = (uint8_t)*(uint32_u *)&local_da[2] & (v12 >> 2) & *(uint8_t *)&local_da[1];
    v20 = local_dc & (v18 ^ 1);
    local_dc = v20;
    sub_144e57340(v20, (uint32_t)v14, v18, 0, (uint32_t)v14, v19, (v16 < 0) & (v15 == 60), 0);
    sub_144e55390(a1->f0x120_8, 0);
    if (v15 == 60) {
        sub_1432ad870(a1->f0x11b_8);
    }
    *(uint64_u *)&local_50[8] = 0;
    *(uint32_u *)local_50 = (uint32_t)a1->f0x125_8 >> 7;
    sub_1454696d0(local_da, ((struct class_14646e7e0 *)(a1)), a3, ((struct s_140ac7a60_2 *)(local_50)));
    v21 = ((struct class_1466236a0 *)(*(ptr_u *)&local_da[26]));
    a1->vt->vf40(a1, v21, a3);
    v22 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v23 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    v24 = v_fadd32x4(v_shuffle32x4(v22, v_shuffle32x4(v23, v22, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)local_b8 = v_fmul32x4(v24, *(uint128_u *)(((char *)((void *)a1)) + 128));
    *(uint128_t *)&local_b8[16] = v_shuffle32x4(v_fmul32x4(v24, v22), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_b8[32] = v_shuffle32x4(v_fmul32x4(v24, v23), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_b8[48] = *(uint128_t *)(((char *)((void *)a1)) + 176);
    sub_144d9efa0();
    v25 = (struct s_1435b0ff0_1 *)(a2->f0x10_64 == 0 ? (uint64_t)a2 : (a2->f0x18_32 == 0 ? (uint64_t)a2 : (a2->f0x1c_32 == -1 ? (uint64_t)a2 : (uint64_t)&a2->f0x10_64)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_144e35310(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)v26 + 4776))), ((struct s_1400f8e20_33 *)(a2)), ((struct s_1400f8e20_33 *)(v25)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(uint32_u *)&local_da[6];
    v28 = ((char *)((void *)a1)) + *(uint64_u *)&local_da[18];
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) == 0), 1)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) != 5), 1)) {
                if ((a1->f0x124_8 & 2) != 0) {
                    if ((uint8_t)sub_1401d8380((uint8_t)v27, a3->f0x0_32, v7) != 0) {
                        *(uint64_u *)&local_78[8] = 0;
                        *(uint32_u *)local_78 = 0;
                        sub_1454696d0(local_60, ((struct class_14646e7e0 *)(a1)), a3, ((struct s_140ac7a60_2 *)(local_78)));
                        sub_14374f130(v21, ((struct s_14003e7a0_35 *)(v21->f0x10_64)), v28, local_b8, v27, v7);
                        if (*(uint8_t *)local_60 != 1) goto L_b38;
                        sub_144e581c0();
                        goto L_b38;
                    }
                }
                v29 = *(uint64_u *)&local_da[10];
                *(ptr_u *)local_78 = v28;
                *(ptr_u *)&local_78[8] = local_b8;
                VCALL(v21, 3)(v21, local_78, v27, v7, 0, v29);
                goto L_b38;
            }
        }
        v30 = *(uint64_u *)&local_da[10];
        *(ptr_u *)local_60 = v28;
        *(ptr_u *)local_78 = (void *)&g_1465164e0;
        *(uint32_u *)&local_78[16] = 0;
        *(ptr_u *)&local_60[8] = local_b8;
        *(uint32_u *)&local_78[8] = 1;
        sub_140038380(v21, ((uint64_t)(local_60)), 1, ((uint64_t)(local_78)), v27, v7, v30);
    } else {
        VCALL(v21, 5)(v21, v28, local_b8, v27, v7, 1);
    }
L_b38:
    v31 = local_dc;
    a1->vt->vf41(a1, v21, a3);
    if (*(uint8_t *)local_da == 1) {
        sub_144e581c0();
        *(uint8_t *)local_da = 0;
    }
    if (v19 != 0) {
        sub_143750f50();
    }
    sub_144e55390(0, 0);
    sub_145096530(v31, local_db);
    if (*(uint8_t *)local_da == 1) {
        sub_144e581c0();
    }
    return;
}

void sub_1435b1520(struct class_14646e4e0 *a1, struct s_1435b1520_1 *a2)
{
    uint64_t rdi;
    uint64_t rbp;
    uint32_t v1, v3, v5, v7, v8, v9, v11, v12, v13, v15, v17, v24, v25, v28, v33, v37, v44, v45, v50,
        v54, v55, v59, v60, v64, v65, v66, v67, v69, v72, v75;
    uint64_t v2, v6, v10, v31, v40, v42, v47, v52, v53, v58, v63, v71, v76, v78, v80, v81, v83, v84;
    uint8_t v4, v14, v18, v19, v20, v21, v22, v23, v27, v30, v32, v36, v41, v46, v48, v49, v56, v57, v61,
        v73, v77, v79;
    bool v16, v26;
    void *v29, *v38, *v39, *v62, *v68, *v74, *v82;
    struct s_1435b1520_34 *v34, *v43;
    uint16_t v35, v51, v86;
    struct s_1435b1520_37 *v70;
    struct s_1435b1520_40 *v85;
    uint32_t local_d8;
    uint16_t local_d0;
    uint64_t local_c8;
    uint8_t local_b8;
    uint8_t local_b7;
    uint8_t local_b6;
    uint8_t local_b5;
    uint32_t local_b4;
    uint8_t local_b0[4];
    uint8_t local_a9[9];
    uint8_t local_a0[28];
    uint8_t local_81[41];
    uint8_t local_58[16];
    uint32_t local_44;

    *(uint64_u *)&local_81[1] = a1->f0x8_64;
    *(uint64_u *)&local_81[25] = a1->f0x1e0_64;
    v1 = a2->f0x0_32;
    if ((uint8_t)sub_140066200(v1) != 0) {
        v2 = 64;
    } else if ((a1->f0x140_8 & 8) != 0) {
        v2 = 336;
    } else {
        v2 = 64;
    }
    v3 = a2->f0x0_32;
    v4 = a1->f0x121_8;
    v5 = a2->f0x10_32;
    *(uint64_u *)&local_a0[8] = v2;
    v6 = sub_1435a2600(v3, v4);
    v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v8 = v3 - 21;
    v9 = (rdi & 0xffffffffffffff00) | 1;
    *(uint32_u *)local_b0 = v6;
    if (v8 < 8) {
        v10 = v8;
    } else {
        v11 = v3 - 48;
        if (v11 > 37) {
            v10 = v8;
            v9 = 0;
            v6 = v11;
        } else if (((uint64_t)0x3000000001 >> ((uint64_t)v11 & 0x3f)) & 1) {
            v6 = v11;
            v10 = 0x3000000001;
        } else {
            v10 = 0x3000000001;
            v9 = 0;
            v6 = v11;
        }
    }
    v12 = v3 - 22;
    local_b7 = v12 < 64;
    if (v3 != 35 && v3 != 83) {
        v13 = v3 - 65;
        v6 = v13;
        v7 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v13 < 18);
    }
    if (__builtin_expect(!!((a1->f0x124_8 & 4) != 0), 0)) {
        v14 = v5 == 1;
        v10 = ((uint64_t)v9 & 0xffffffffffffff00) | (((uint8_t)v9 ^ 1) & v14);
        *(uint32_u *)&local_a0[24] = v10;
        v6 = (v6 & 0xffffffffffffff00) | v14;
    } else {
        *(uint32_u *)&local_a0[24] = 0;
    }
    v15 = a2->f0xc_32;
    *(uint64_u *)&local_81[9] = v3;
    v16 = v5 != 1;
    if (v16) {
        v17 = 0;
    } else {
        v17 = (v10 & 0xffffffffffffff00) | a2->f0x2c_8;
    }
    *(uint32_u *)&local_a0[16] = v17;
    v18 = (uint8_t)v7 ^ 1;
    v19 = (((uint8_t)v15 & 0x1c) == 0) & v18;
    v20 = v19;
    if ((uint8_t)v7 == 1 && v19 == 0) {
        v20 = (a1->f0x140_8 & 2) >> 1;
    }
    if ((uint8_t)v7 == 0) {
        v21 = v5 == 6;
    } else {
        v21 = 1;
        if ((a1->f0x140_8 & 2) != 0) {
            v21 = v5 == 6;
        }
    }
    v22 = a1->f0x127_8;
    local_b5 = v20;
    local_b6 = v21;
    local_b8 = v7;
    v23 = (v22 & 0x40) >> 6;
    if ((v16 | v23) != 0) {
        v24 = ((uint64_t)v5 & 0xffffffffffffff00) | v23;
    } else {
        v24 = ((uint64_t)v5 & 0xffffffffffffff00) | a2->f0x2d_8;
    }
    v25 = a2->f0x18_32;
    v26 = ((uint8_t)v15 & 0xc) == 0;
    local_b4 = (int16_t)a2->f0xa_16;
    v27 = a1->f0x120_8;
    *(uint32_u *)&local_a9[5] = v25;
    sub_144e55390(v27, 0);
    sub_144d9efa0();
    v28 = ctz32((uint32_t)a2->f0x9_8 & 0x1f);
    if ((uint8_t)v9 != 0) {
        if ((uint8_t)sub_1455bf220(a1, ((void *)(*(uint64_u *)&local_81[1])), v15, v28) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_1400400b0(((struct class_14646e7e0 *)(a1)), a1->f0x12b_8 & 0xf, v28, 0, 0) != 0) {
        return;
    }
    v29 = ((char *)((void *)a1)) + *(uint64_u *)&local_a0[8];
    v30 = local_b7 & (uint8_t)((uint64_t)0x800000000400007f >> ((uint8_t)v12 & 0x3f));
    local_b7 = v30;
    *(ptr_u *)&local_a0[8] = v29;
    if (v30 == 0) {
        v31 = 0;
    } else {
        v31 = sub_1450b4030(v29, *(uint32_u *)&local_81[9] == 26);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = v26 & v18;
    v33 = (rbp & 0xffffffffffffff00) | v32;
    v34 = ((struct s_1435b1520_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint32_u *)&local_81[21] = 3;
    *(ptr_u *)&local_81[33] = v34;
    v35 = *(uint16_u *)(v34->f0x12a8_64 + 0x1236e);
    *(uint8_t *)local_a9 = 0;
    v36 = a1->f0x125_8;
    *(uint16_u *)&local_a0[6] = v35;
    local_b7 = v36;
    if ((v36 & 8) == 0) {
        v37 = v28;
    } else {
        v38 = (void *)sub_144e929d0(a1->f0x100_32);
        v39 = *(ptr_u *)&local_a0[8];
        *(uint32_u *)&local_a9[1] = v28;
        v40 = sub_140539af0(v38, v39, local_a9);
        v41 = *(uint8_t *)local_a9 & 1;
        *(uint32_u *)&local_81[21] = v40;
        v37 = *(uint32_u *)&local_a9[1];
        if (v41 != 0) goto L_b87;
    }
    v42 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v42 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v42 = __clobbered_rcx;
    }
    v43 = ((struct s_1435b1520_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v43->f0x1298_64 == 0) {
        if (v15 != 1) {
            v44 = local_b4;
            v45 = *(uint32_u *)&local_a0[16];
            v46 = (int16_t)v44 < 0;
            v47 = ((uint64_t)v43 & 0xffffffffffffff00) | v46;
            v48 = local_b8;
            v49 = v48;
            if (__builtin_expect(!!(((v18 | (uint8_t)v45 | v46) & 1) == 0), 1)) {
                *(uint64_u *)&local_a0[16] = v31;
                v50 = 255 - v44;
                if (__builtin_expect(!!(((uint8_t)v15 & 0x60) == 0), 0)) {
                    v51 = local_b4;
                    v52 = *(uint64_u *)&local_a0[8];
                    goto L_b56;
                }
                v52 = *(uint64_u *)&local_a0[8];
                *(uint32_u *)local_b0 = 0;
                if (v48 != 0) goto L_b58;
                goto L_b61;
            }
            v53 = v45;
        } else {
            v54 = local_b4;
            v55 = *(uint32_u *)&local_a0[16];
            v49 = local_b8;
            v56 = ((int16_t)v54 < 0) | (uint8_t)v55;
            v47 = ((uint64_t)v43 & 0xffffffffffffff00) | v56;
            if ((v56 & 1) == 0) {
                *(uint64_u *)&local_a0[16] = v31;
                v51 = v54;
                v52 = *(uint64_u *)&local_a0[8];
                v50 = 255 - v54;
                goto L_b56;
            }
            v53 = v55;
        }
        if ((uint8_t)v53 == 0) {
            v57 = local_b6;
            v58 = (v53 & 0xffffffffffffff00) | v57;
            if (((uint8_t)v15 & 0x60) == 0) {
                v59 = *(uint32_u *)local_b0;
                if ((v57 & (v59 > 4)) == 0) {
                    if (v59 < 5) goto L_b87;
                    v60 = v59;
                    goto L_b99;
                }
                v60 = v59;
            } else {
                v60 = *(uint32_u *)local_b0;
                if (v57 == 0) goto L_b99;
            }
            if (sub_144e58060(v60, 0) == 0) goto L_b87;
            v58 = (__clobbered_r8 & 0xffffffffffffff00) | local_b6;
        L_b99:
            v61 = *(uint32_u *)&local_a0[24];
            sub_144e57340(local_b5, v60, v58, 0, v60, v61, v61, 0);
            if (*(uint32_u *)&local_81[9] == 60) {
                sub_1432ad870(a1->f0x11b_8);
            }
            *(uint64_u *)&local_58[8] = 0;
            *(uint32_u *)local_58 = (uint32_t)a1->f0x125_8 >> 7;
            sub_1454696d0(local_a0, ((struct class_14646e7e0 *)(a1)), a2, ((struct s_140ac7a60_2 *)(local_58)));
            v62 = *(ptr_u *)&local_81[1];
            v63 = *(uint64_u *)&local_a0[8];
            VCALL(v62, 2)(v62, v63, v63, *(uint32_u *)&local_a9[5], v37, 0, *(uint64_u *)&local_81[25]);
            if (*(uint8_t *)local_a0 != 1) goto L_b87;
            sub_144e581c0();
            goto L_b87;
        }
        v64 = local_b4;
        v65 = *(uint32_u *)local_b0;
        *(uint32_u *)&local_a9[1] = v37;
        v52 = *(uint64_u *)&local_a0[8];
        *(uint64_u *)&local_a0[16] = v31;
        v33 = v33;
        sub_145095130(v64, v65, (uint8_t)v24, local_a0, ((uint64_t)(&local_44)));
        v66 = local_44;
        if (((uint8_t)v15 & 0x60) == 0) {
            v67 = *(uint32_u *)local_a0;
            if (__builtin_expect(!!((local_b8 & (v67 > 4)) == 0), 1)) {
                if (v67 >= 5) goto L_b80;
                v31 = *(uint64_u *)&local_a0[16];
                goto L_b87;
            }
        } else if (local_b8 == 0) goto L_b80;
        if (sub_144e58060(v66, (uint8_t)v24) == 0) {
            v31 = *(uint64_u *)&local_a0[16];
            goto L_b87;
        }
    L_b80:
        sub_144e57340(v32, *(uint32_u *)local_a0, local_b8, (uint8_t)v24, v66, 0, 0, 1);
        if (*(uint32_u *)&local_81[9] == 60) {
            sub_1432ad870(a1->f0x11b_8);
        }
        *(uint64_u *)&local_58[8] = 0;
        *(uint32_u *)local_58 = (uint32_t)a1->f0x125_8 >> 7;
        sub_1454696d0(local_81, ((struct class_14646e7e0 *)(a1)), a2, ((struct s_140ac7a60_2 *)(local_58)));
        v68 = *(ptr_u *)&local_81[1];
        v69 = *(uint32_u *)&local_a9[1];
        v70 = ((struct s_140001830_35 *)(*(ptr_u *)v68));
        local_c8 = *(uint64_u *)&local_81[25];
        local_d8 = v69;
        v71 = (uint64_t)local_81;
        goto L_b83;
    L_b56:
        if ((v49 & (v51 > 4)) == 0) {
            *(uint32_u *)local_b0 = (v47 & 0xffffffffffffff00) | 1;
            if (v51 < 5) goto L_b66;
            goto L_b61;
        }
        *(uint32_u *)local_b0 = (v47 & 0xffffffffffffff00) | 1;
    L_b58:
        if (sub_144e58060(local_b4, 0) == 0) goto L_b66;
    L_b61:
        v72 = local_b4;
        v73 = local_b8;
        *(uint8_t *)&local_a9[1] = v32;
        sub_144e57340(v32, v72, v73, 0, v72, 0, 0, 1);
        if (*(uint32_u *)&local_81[9] == 60) {
            sub_1432ad870(a1->f0x11b_8);
        }
        *(uint64_u *)&local_58[8] = 0;
        *(uint32_u *)local_58 = (uint32_t)a1->f0x125_8 >> 7;
        sub_1454696d0(local_a0, ((struct class_14646e7e0 *)(a1)), a2, ((struct s_140ac7a60_2 *)(local_58)));
        v74 = *(ptr_u *)&local_81[1];
        VCALL(v74, 2)(v74, v52, v52, *(uint32_u *)&local_a9[5], v37, 0, *(uint64_u *)&local_81[25]);
        if (*(uint8_t *)local_a0 != 1) {
            v37 = v37;
            v33 = (rbp & 0xffffffffffffff00) | *(uint8_t *)&local_a9[1];
        } else {
            sub_144e581c0();
            v37 = v37;
            v33 = (rbp & 0xffffffffffffff00) | *(uint8_t *)&local_a9[1];
        }
    L_b66:
        v75 = v37 + 1;
        v76 = sub_1400400b0(((struct class_14646e7e0 *)(a1)), a1->f0x12b_8 & 0xf, v75, 0, 0);
        if (!(*(uint8_t *)local_b0 == 0)) {
            v79 = v50 < 5;
            v77 = v79;
            if (__builtin_expect(!!((v18 | v79) == 0), 1)) {
                v80 = sub_144e58060(local_b4, 1);
                v77 = v80 == 0;
            }
        } else {
            if (local_b8 == 0) {
                v77 = 0;
            } else {
                v78 = sub_144e58060(local_b4, 1);
                v77 = v78 == 0;
            }
        }
        if (((uint8_t)v76 | v77) != 0) {
            v31 = *(uint64_u *)&local_a0[16];
            goto L_b87;
        }
        sub_144e57340((uint8_t)v33, v50, local_b8, 1, local_b4, 0, 0, 1);
        if (*(uint32_u *)&local_81[9] == 60) {
            sub_1432ad870(a1->f0x11b_8);
        }
        *(uint64_u *)&local_58[8] = 0;
        *(uint32_u *)local_58 = (uint32_t)a1->f0x125_8 >> 7;
        sub_1454696d0(local_a0, ((struct class_14646e7e0 *)(a1)), a2, ((struct s_140ac7a60_2 *)(local_58)));
        v68 = *(ptr_u *)&local_81[1];
        v70 = ((struct s_140001830_35 *)(*(ptr_u *)v68));
        local_c8 = *(uint64_u *)&local_81[25];
        local_d8 = v75;
        v71 = (uint64_t)local_a0;
        v33 = v33;
    L_b83:
        v81 = *(uint32_u *)&local_a9[5];
        local_d0 = 0;
        ((fn_t)v70->f0x10_64)(v68, v52, v52, v81);
        if (*(uint8_t *)v71 != 1) {
            v33 = v33;
            v31 = *(uint64_u *)&local_a0[16];
        } else {
            sub_144e581c0();
            v33 = v33;
            v31 = *(uint64_u *)&local_a0[16];
        }
    } else {
        v82 = *(ptr_u *)&local_81[1];
        v83 = *(uint64_u *)&local_a0[8];
        VCALL(v82, 4)(v82, v83, v83, *(uint32_u *)&local_a9[5], v37);
    }
L_b87:
    if (v31 != 0) {
        sub_144e72100(v31);
    }
    if ((local_b7 & 8) != 0) {
        sub_140180b30(*(uint32_u *)&local_81[21]);
    }
    if (*(uint8_t *)&local_a0[24] != 0) {
        v84 = *(uint64_u *)&local_81[33] + 4776;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v85 = ((struct s_14011e390_39 *)(*(ptr_u *)v84));
        if (v85->f0x1236e_16 != *(uint16_u *)&local_a0[6]) {
            v86 = *(uint16_u *)&local_a0[6];
            v85->f0x1236e_16 = v86;
            v85->f0x12520_64 = ((uint32_t)(v85->f0x123ee_16 != v86) << 20) | (v85->f0x12520_64 & 0xffffffffffefffff);
        }
    }
    sub_144e55390(0, 0);
    sub_145096530((uint8_t)v33 | local_b5, local_b8 | local_b6);
    return;
}

void sub_1435b1dc0(struct class_14646e4e0 *a1, struct s_14523c810_1 *a2)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    struct s_14523c810_0 *v1;
    void *v2, *v13;
    uint8_t v3;
    struct s_1435b1dc0_32 *v4;
    uint32_t v5;
    uint128_t v6, v15, v22, v27, v30, v32, v35, v43, v44, v48, v57, v76, v81, v85, v88, v96, v100, v109;
    v256_t v7, v8, v10, v11, v14, v16, v20, v21, v26, v29, v31, v33, v34, v36, v37, v40, v45, v46, v47,
        v50, v51, v54, v55, v56, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v75,
        v80, v83, v84, v86, v87, v89, v90, v93, v97, v98, v99, v102, v103, v106, v107, v108, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122;
    uint64_t v9, v12, v17, v18, v19, v23, v24, v25, v28, v38, v39, v41, v42, v49, v52, v53, v58, v72,
        v73, v74, v77, v78, v79, v82, v91, v92, v94, v95, v101, v104, v105, v110;

    v1 = (struct s_14523c810_0 *)sub_144e586e0(a1);
    v2 = ((char *)((void *)a1)) + 1904;
    *(uint128_t *)v2 = 0;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        sub_1416ed4d0(v1, ((struct s_140003fc0_36 *)(v2)));
        sub_14523c810(v1, a2);
        v3 = a1->f0x77c_8;
        ymm12h = __clobbered_ymm12h;
    }
    v4 = (struct s_1435b1dc0_32 *)a1->f0x200_64;
    v4->f0x63_8 = v3;
    v5 = a1->f0x4a8_32;
    if (v5 < 2) {
        return;
    }
    v6 = v_eq32x4(xmm10, xmm10);
    v7 = concat256_128(ymm12h, xmm12);
    v8 = v_eq32x8(v7, v7);
    v9 = ((uint64_t)v5 + 30) & 0xffffffffffffffe0;
    v10 = zext256_64((uint64_t)v5 - 2);
    v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
    v12 = 0;
    v13 = ((char *)((void *)v4)) + 4195;
    do {
        v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
        v15 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
        v16 = or256(v14, v256(0x3, 0x2, 0x1, 0x0));
        v17 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
        v18 = v_truncsats32to16x4(v6 ^ (((uint128_t)v17 << 64) | v17));
        v19 = v_truncsats16to8x8(((uint128_t)v18 << 64) | v18);
        if (((uint8_t)v19 & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 3968) = 0;
        }
        if (((uint8_t)(v19 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 3840) = 0;
        }
        v20 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v21 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
        v22 = extract32_256(v_shuffle16x16(v21, v21, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v23 = v_truncsats32to16x4(v6 ^ v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v23 << 64) | v23) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 3712) = 0;
        }
        v24 = v_truncsats32to16x4(extract128_256(v21, 128));
        v25 = v_truncsats32to16x4(v6 ^ (((uint128_t)v24 << 64) | v24));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v25 << 64) | v25) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 3584) = 0;
        }
        v26 = or256(v14, v256(0x7, 0x6, 0x5, 0x4));
        v27 = v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        v28 = v_truncsats32to16x4(v27);
        v29 = zext256_128(v6 ^ (((uint128_t)v28 << 64) | v28));
        v30 = v_truncsats32to16x8(v11);
        v31 = concat256_128(v30, v_truncsats32to16x8(v_shuffle64x4(v29, v29, 1, 1, 1, 1)));
        v32 = extract16_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 3456) = 0;
        }
        v33 = zext256_128(v6 ^ v_shuffle16x8(v27, v27, 0, 1, 2, 3, 4, 5, 4, 6));
        v34 = concat256_128(v30, v_truncsats32to16x8(v_shuffle64x4(v33, v33, 1, 1, 1, 1)));
        v35 = extract32_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 3328) = 0;
        }
        v36 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
        v37 = concat256_128(v_truncsats32to16x8(v36), v30);
        v38 = v_truncsats32to16x4(v6 ^ extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v38 << 64) | v38) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 3200) = 0;
        }
        v39 = v_truncsats32to16x4(v6 ^ extract128_256(v_shuffle16x16(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v39 << 64) | v39) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 3072) = 0;
        }
        v40 = or256(v14, v256(0xb, 0xa, 0x9, 0x8));
        v41 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v40) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
        v42 = v_truncsats32to16x4(v6 ^ (((uint128_t)v41 << 64) | v41));
        v43 = ((uint128_t)v42 << 64) | v42;
        v44 = v_truncsats16to8x16(v11);
        v45 = concat256_128(v44, v_truncsats16to8x16(v_zext16to32x8(v43)));
        if ((extract8_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 2944) = 0;
        }
        v46 = concat256_128(v44, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v43), zext256_128(v43), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 2816) = 0;
        }
        v47 = v_sgt64x4(xor256(v40, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
        v48 = extract32_256(v_shuffle16x16(v47, v47, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v49 = v_truncsats32to16x4(v6 ^ v_shuffle32x4(v48, v48, 0, 0, 0, 0));
        v50 = zext256_128(((uint128_t)v49 << 64) | v49);
        v51 = concat256_128(v44, v_truncsats16to8x16(v_shuffle64x4(v50, v50, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 2688) = 0;
        }
        v52 = v_truncsats32to16x4(extract128_256(v47, 128));
        v53 = v_truncsats32to16x4(v6 ^ (((uint128_t)v52 << 64) | v52));
        v54 = zext256_128(((uint128_t)v53 << 64) | v53);
        v55 = concat256_128(v44, v_truncsats16to8x16(v_shuffle64x4(v54, v54, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 2560) = 0;
        }
        v56 = or256(v14, v256(0xf, 0xe, 0xd, 0xc));
        v57 = v_sgt64x2(trunc128_256(v56) ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        v58 = v_truncsats32to16x4(v57);
        v59 = zext256_128(v6 ^ (((uint128_t)v58 << 64) | v58));
        v60 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v59, v59, 1, 1, 1, 1)), v30);
        v61 = concat256_128(v44, v_truncsats16to8x16(v_shuffle64x4(v60, v60, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 2432) = 0;
        }
        v62 = zext256_128(v6 ^ v_shuffle16x8(v57, v57, 0, 1, 2, 3, 4, 5, 4, 6));
        v63 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v62, v62, 1, 1, 1, 1)), v30);
        v64 = concat256_128(v44, v_truncsats16to8x16(v_shuffle64x4(v63, v63, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 2304) = 0;
        }
        v65 = v_sgt64x4(xor256(v56, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
        v66 = concat256_128(v_truncsats32to16x8(v65), v30);
        v67 = concat256_128(v_truncsats32to16x8(xor256(v8, v_shuffle64x4(v66, v66, 0, 2, 1, 3))), v30);
        v68 = concat256_128(v44, v_truncsats16to8x16(v_shuffle64x4(v67, v67, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 2176) = 0;
        }
        v69 = concat256_128(v_truncsats32to16x8(xor256(v8, v_shuffle16x16(v65, v65, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v30);
        v70 = concat256_128(v44, v_truncsats16to8x16(v_shuffle64x4(v69, v69, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 2048) = 0;
        }
        v71 = or256(v14, v256(0x13, 0x12, 0x11, 0x10));
        v72 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v71) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
        v73 = v_truncsats32to16x4(v6 ^ (((uint128_t)v72 << 64) | v72));
        v74 = v_truncsats16to8x8(((uint128_t)v73 << 64) | v73);
        if (((uint8_t)v74 & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 1920) = 0;
        }
        if (((uint8_t)(v74 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 1792) = 0;
        }
        v75 = v_sgt64x4(xor256(v71, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
        v76 = extract32_256(v_shuffle16x16(v75, v75, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v77 = v_truncsats32to16x4(v6 ^ v_shuffle32x4(v76, v76, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v77 << 64) | v77) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 1664) = 0;
        }
        v78 = v_truncsats32to16x4(extract128_256(v75, 128));
        v79 = v_truncsats32to16x4(v6 ^ (((uint128_t)v78 << 64) | v78));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v79 << 64) | v79) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 1536) = 0;
        }
        v80 = or256(v14, v256(0x17, 0x16, 0x15, 0x14));
        v81 = v_sgt64x2(trunc128_256(v80) ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        v82 = v_truncsats32to16x4(v81);
        v83 = zext256_128(v6 ^ (((uint128_t)v82 << 64) | v82));
        v84 = concat256_128(v30, v_truncsats32to16x8(v_shuffle64x4(v83, v83, 1, 1, 1, 1)));
        v85 = extract16_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v85, v85, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 1408) = 0;
        }
        v86 = zext256_128(v6 ^ v_shuffle16x8(v81, v81, 0, 1, 2, 3, 4, 5, 4, 6));
        v87 = concat256_128(v30, v_truncsats32to16x8(v_shuffle64x4(v86, v86, 1, 1, 1, 1)));
        v88 = extract32_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v88, v88, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 1280) = 0;
        }
        v89 = v_sgt64x4(xor256(v80, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
        v90 = concat256_128(v_truncsats32to16x8(v89), v30);
        v91 = v_truncsats32to16x4(v6 ^ extract128_256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v91 << 64) | v91) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 1152) = 0;
        }
        v92 = v_truncsats32to16x4(v6 ^ extract128_256(v_shuffle16x16(v89, v89, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v92 << 64) | v92) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 1024) = 0;
        }
        v93 = or256(v14, *(v256_u *)&g_145fc3c80);
        v94 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v93) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
        v95 = v_truncsats32to16x4(v6 ^ (((uint128_t)v94 << 64) | v94));
        v96 = ((uint128_t)v95 << 64) | v95;
        v97 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v96)), v44);
        if ((extract8_256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 896) = 0;
        }
        v98 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v96), zext256_128(v96), 1, 1, 1, 1)), v44);
        if ((extract8_256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 768) = 0;
        }
        v99 = v_sgt64x4(xor256(v93, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
        v100 = extract32_256(v_shuffle16x16(v99, v99, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v101 = v_truncsats32to16x4(v6 ^ v_shuffle32x4(v100, v100, 0, 0, 0, 0));
        v102 = zext256_128(((uint128_t)v101 << 64) | v101);
        v103 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v102, v102, 1, 1, 1, 1)), v44);
        if ((extract8_256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 640) = 0;
        }
        v104 = v_truncsats32to16x4(extract128_256(v99, 128));
        v105 = v_truncsats32to16x4(v6 ^ (((uint128_t)v104 << 64) | v104));
        v106 = zext256_128(((uint128_t)v105 << 64) | v105);
        v107 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v106, v106, 1, 1, 1, 1)), v44);
        if ((extract8_256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 512) = 0;
        }
        v108 = or256(v14, *(v256_u *)&g_145fc3c60);
        v109 = v_sgt64x2(trunc128_256(v108) ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        v110 = v_truncsats32to16x4(v109);
        v111 = zext256_128(v6 ^ (((uint128_t)v110 << 64) | v110));
        v112 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v111, v111, 1, 1, 1, 1)), v30);
        v113 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v112, v112, 0, 2, 1, 3)), v44);
        if ((extract8_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 384) = 0;
        }
        v114 = zext256_128(v6 ^ v_shuffle16x8(v109, v109, 0, 1, 2, 3, 4, 5, 4, 6));
        v115 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v114, v114, 1, 1, 1, 1)), v30);
        v116 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v115, v115, 0, 2, 1, 3)), v44);
        if ((extract8_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 256) = 0;
        }
        v117 = v_sgt64x4(xor256(v108, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
        v118 = concat256_128(v_truncsats32to16x8(v117), v30);
        v119 = concat256_128(v_truncsats32to16x8(xor256(v8, v_shuffle64x4(v118, v118, 0, 2, 1, 3))), v30);
        v120 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v119, v119, 0, 2, 1, 3)), v44);
        if ((extract8_256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v13)) - 128) = 0;
        }
        v121 = concat256_128(v_truncsats32to16x8(xor256(v8, v_shuffle16x16(v117, v117, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v30);
        v122 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v121, v121, 0, 2, 1, 3)), v44);
        if ((extract8_256(v_shuffle64x4(v122, v122, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)v13 = 0;
        }
        v12 = v12 + 32;
        v13 = ((char *)(v13)) + 4096;
    } while (v9 != v12);
    return;
}

void sub_1435b2670(struct class_14646e4e0 *a1, struct s_1435b2670_1 *a2)
{
    struct s_1435b2670_32 *v1;
    struct s_1435b2670_33 *v2;
    void *v3, *v4;
    struct class_1465f6d88 *v5, *v6;
    uint8_t local_38[9];

    if ((a1->f0x7a4_8 & 1) != 0) {
        return;
    }
    sub_1435b0f20(a1);
    if (a1->f0x79c_32 != 0) {
        memset(((void *)(a1->f0x790_64)), 0, (uint64_t)a1->f0x798_32 << 2);
    }
    v1 = (struct s_1435b2670_32 *)a2->f0x28_64;
    if (v1 != NULL) {
        v2 = (struct s_1435b2670_33 *)v1->f0x8_64;
        if (v2 != NULL) {
            v3 = ((char *)((void *)a1)) + 496;
            v4 = ((char *)((void *)a1)) + 1936;
            sub_1435b2780(((struct s_1400faaa0_1 *)(local_38)), ((struct class_1465f6d88 *)(v2->f0x10_64)), ((struct s_1435b2780_2 *)(v3)));
            v5 = ((struct class_1465f6d88 *)(*(ptr_u *)local_38));
            a1->f0x1e0_64 = (uint64_t)v5;
            a1->f0x1e8_8 = *(uint8_t *)&local_38[8];
            sub_140293c10(((struct class_14646ece8 *)(v3)), v5, 0, 0);
            v6 = (struct class_1465f6d88 *)a1->f0x1e0_64;
            if (v6 == NULL) {
                v6 = (struct class_1465f6d88 *)v2->f0x10_64;
            }
            sub_1452ed040(((char *)((void *)v2)) + 32, 3, v6, v4, 1, 0, 0);
            a1->f0x7a4_8 = a1->f0x7a4_8 | 1;
            return;
        }
    }
    a1->f0x1e0_64 = 0;
    a1->f0x1e8_8 = 0;
    a1->f0x7a4_8 = a1->f0x7a4_8 | 1;
    return;
}

void sub_1435b2780(struct s_1435b2780_0 *a1, struct class_1465f6d88 *a2, struct s_1435b2780_2 *a3)
{
    uint64_t rbp;
    struct class_1465f6d88 *v1, *v4;
    uint32_t v2;
    struct s_1400fa100_0 *v3;
    uint8_t v5;
    uint32_t local_24;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a3->f0x28_32 == 0) {
        v1 = NULL;
    } else {
        v2 = a3->f0x128_32;
        v3 = ((struct s_1400fa100_0 *)(*(ptr_u *)&g_1487703a0));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_24 = v2;
        v4 = (struct class_1465f6d88 *)sub_1400fa100(v3, ((uint64_t)(&local_24)), a2);
        rbp = v2;
        v1 = v4 != a2 ? v4 : NULL;
        a2 = v4 == NULL ? a2 : v4;
    }
    if ((uint8_t)sub_1401d7580(((void *)(a2->f0x10_64)), a2->f0x18_16, 0x99177ad3) == 0) {
        v1 = (struct class_1465f6d88 *)sub_144f97130(56);
        v5 = 1;
        if (v1 != NULL) {
            ((struct class_1465f6d88 *)(v1))->ctor(a2);
        }
    } else {
        v5 = 0;
    }
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_8 = v5;
    return;
}

void class_14646e660::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    void *v1, *v7;
    uint64_t v2, v3, v5, v8, v10;
    uint8_t v4;
    uint32_t v6;
    struct s_140cfb550_0 *v9;
    uint16_t local_3a;

    sub_1416ecc20(this, a2);
    v1 = (void *)sub_144e3bfa0(a2);
    v2 = sub_144e8f430(v1, *(uint32_u *)&g_148fe0fd4);
    if (v2 == 0) {
        v3 = ((uint64_t)(sub_144e929d0(this->f0x100_32)));
        v2 = sub_144e8f430(((void *)(v3 + 16)), *(uint32_u *)&g_14999f0e4);
        if (v2 == 0) {
            v4 = 0;
            goto L_b6;
        }
    }
    if ((uint8_t)sub_1412fe910(((struct s_140014c20_0 *)(v2 - 96))) == 0) {
        v4 = 0;
    } else {
        if (__builtin_expect(!!((this->f0x934_8 & 2) == 0), 0)) {
            v5 = sub_1457cb3d0(*(uint32_u *)(v2 - 88), a2);
            this->f0x934_8 = (this->f0x934_8 & 0xfd) | ((uint8_t)v5 << 1);
        }
        sub_140293af0(this, a2);
        sub_14523b680(((struct class_14646ece8 *)(((char *)((void *)this)) + 1616)), ((struct s_14523b680_1 *)(((char *)((void *)this)) + 912)));
        v4 = 1;
    }
L_b6:
    if ((this->f0x934_8 & 4) != 0) {
        sub_14523b2b0(((struct s_14523b2b0_0 *)(this->f0x920_64 + 8)));
        this->f0x934_8 = this->f0x934_8 & 0xfb;
    }
    if (v4 == 0) {
        ((struct class_14646d210 *)((struct class_14646d210 *)this))->vf2(a2, a3, a4);
        return;
    }
    if ((*(uint64_u *)&g_1498e6428 & a4) != 0) {
        v6 = this->f0x330_32;
        if (v6 != 0) {
            v7 = (void *)this->f0x328_64;
            v8 = 0;
            while (*(uint32_u *)(((char *)(v7)) + (v8 << 2)) == 0) {
                v8 = v8 + 1;
                if (v6 == v8) goto L_b16;
            }
            sub_144eebb60(((char *)((void *)this)) + 808, 1);
        }
    }
L_b16:
    v9 = (struct s_140cfb550_0 *)sub_1454cb640(this);
    if (v9 != NULL) {
        v10 = *(uint64_u *)&g_14a02cf00;
        local_3a = 1;
        this->vt->vf12__purecall(this, a2, v10, &local_3a);
        sub_140cfb550(v9, ctz32((uint32_t)local_3a & 0x1f));
    }
    ((struct class_14646d210 *)((struct class_14646d210 *)this))->vf2(a2, a3, a4);
    return;
}

void class_14646e660::vf6(struct s_14011e390_2 *a2)
{
    if (__builtin_expect(!!((this->f0x934_8 & 2) == 0), 1)) {
        return;
    }
    this->vt->vf15(this, a2);
    sub_142032650(this, a2);
    if ((this->f0x37c_8 & 0x40) != 0) {
        sub_1435b2a80(this, ((struct s_140983c90_3 *)(((char *)((void *)this)) + 432)), a2);
    } else {
        sub_1435b2fb0(this, a2);
    }
    this->vt->vf16(this, a2); return;
}

void *class_14646e660::vf17()
{
    return ((char *)((void *)this)) + 808;
}

void sub_1435b2a80(struct class_14646e660 *a1, struct s_1435b2a80_1 *a2, struct s_1435b2a80_2 *a3)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10, v13, v15, v27;
    void *v3, *v26, *v28;
    uint64_t v4, v14, v17, v29, v30;
    uint8_t v11, v12, v18, v19, v20, v31;
    int8_t v16;
    struct s_1435b2a80_33 *v21;
    uint128_t v22, v23, v24;
    struct s_1435b2a80_1 *v25;
    uint8_t local_dc;
    uint8_t local_db;
    uint8_t local_da[34];
    uint8_t local_b8[64];
    uint8_t local_78[20];
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = a3->f0x0_32;
    v2 = a3->f0x10_32;
    v3 = (void *)a1->f0x8_64;
    *(uint32_u *)&local_da[6] = a3->f0x18_32;
    *(uint64_u *)&local_da[10] = a1->f0x380_64;
    if ((uint8_t)sub_140066200(v1) != 0) {
        v4 = 64;
    } else if ((a1->f0x1a0_8 & 1) != 0) {
        v4 = 336;
    } else {
        v4 = 64;
    }
    *(uint64_u *)&local_da[18] = v4;
    v5 = a3->f0x9_8;
    v6 = a3->f0xc_32;
    *(ptr_u *)&local_da[26] = v3;
    v7 = ctz32(v5 & 0x1f);
    if (__builtin_expect(!!((uint8_t)sub_1455bf220(a1, v3, v6, v7) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_1400400b0(((struct class_14646e7e0 *)(a1)), a1->f0x12b_8 & 0xf, v7, 0, 0) != 0) {
        return;
    }
    v8 = a3->f0x0_32;
    local_db = 1;
    if (v8 != 35 && v8 != 83) {
        local_db = v8 - 65 < 18;
    }
    if (v8 - 21 < 8) {
        v9 = 0;
    } else {
        v10 = v8 - 48;
        if (__builtin_expect(!!(v10 > 37 || !(((uint64_t)0x3000000001 >> ((uint64_t)v10 & 0x3f)) & 1)), 1)) {
            v9 = 1;
        } else {
            v9 = 0;
        }
    }
    *(uint32_u *)&local_da[2] = v9;
    v11 = a1->f0x121_8;
    v12 = a1->f0x124_8;
    v13 = ((uint64_t)v3 & 0xffffffffffffff00) | v12;
    *(uint8_t *)&local_da[1] = v2 == 1;
    local_dc = ((uint8_t)v6 & 0x1c) == 0;
    v14 = sub_1435a2600(v8, v11);
    if (((uint8_t)v6 & 0x60) == 0) {
        if ((local_db & ((uint32_t)v14 > 4)) == 0) {
            if ((uint32_t)v14 >= 5) {
                v15 = v8;
                v16 = v13;
                goto L_b19;
            }
            return;
        }
    } else if (local_db == 0) {
        v15 = v8;
        v16 = v13;
        goto L_b19;
    }
    v17 = sub_144e58060((uint32_t)v14, 0);
    if (__builtin_expect(!!(v17 == 0), 0)) {
        return;
    }
    v15 = a3->f0x0_32;
    v16 = a1->f0x124_8;
L_b19:
    v18 = local_db;
    v19 = (uint8_t)*(uint32_u *)&local_da[2] & (v12 >> 2) & *(uint8_t *)&local_da[1];
    v20 = local_dc & (v18 ^ 1);
    local_dc = v20;
    sub_144e57340(v20, (uint32_t)v14, v18, 0, (uint32_t)v14, v19, (v16 < 0) & (v15 == 60), 0);
    sub_144e55390(a1->f0x120_8, 0);
    if (v15 == 60) {
        sub_1432ad870(a1->f0x11b_8);
    }
    *(uint64_u *)&local_50[8] = 0;
    *(uint32_u *)local_50 = (uint32_t)a1->f0x125_8 >> 7;
    sub_1454696d0(local_da, ((struct class_14646e7e0 *)(a1)), a3, ((struct s_140ac7a60_2 *)(local_50)));
    v21 = ((struct class_1466236a0 *)(*(ptr_u *)&local_da[26]));
    a1->vt->vf40(a1, v21, a3);
    v22 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v23 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    v24 = v_fadd32x4(v_shuffle32x4(v22, v_shuffle32x4(v23, v22, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)local_b8 = v_fmul32x4(v24, *(uint128_u *)(((char *)((void *)a1)) + 128));
    *(uint128_t *)&local_b8[16] = v_shuffle32x4(v_fmul32x4(v24, v22), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_b8[32] = v_shuffle32x4(v_fmul32x4(v24, v23), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_b8[48] = *(uint128_t *)(((char *)((void *)a1)) + 176);
    sub_144d9efa0();
    v25 = (struct s_1435b2a80_1 *)(a2->f0x10_64 == 0 ? (uint64_t)a2 : (a2->f0x18_32 == 0 ? (uint64_t)a2 : (a2->f0x1c_32 == -1 ? (uint64_t)a2 : (uint64_t)&a2->f0x10_64)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_144e35310(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)v26 + 4776))), ((struct s_1400f8e20_33 *)(a2)), ((struct s_1400f8e20_33 *)(v25)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(uint32_u *)&local_da[6];
    v28 = ((char *)((void *)a1)) + *(uint64_u *)&local_da[18];
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) == 0), 1)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) != 5), 1)) {
                if ((a1->f0x124_8 & 2) != 0) {
                    if ((uint8_t)sub_1401d8380((uint8_t)v27, a3->f0x0_32, v7) != 0) {
                        *(uint64_u *)&local_78[8] = 0;
                        *(uint32_u *)local_78 = 0;
                        sub_1454696d0(local_60, ((struct class_14646e7e0 *)(a1)), a3, ((struct s_140ac7a60_2 *)(local_78)));
                        sub_14374f130(v21, ((struct s_14003e7a0_35 *)(v21->f0x10_64)), v28, local_b8, v27, v7);
                        if (*(uint8_t *)local_60 != 1) goto L_b38;
                        sub_144e581c0();
                        goto L_b38;
                    }
                }
                v29 = *(uint64_u *)&local_da[10];
                *(ptr_u *)local_78 = v28;
                *(ptr_u *)&local_78[8] = local_b8;
                VCALL(v21, 3)(v21, local_78, v27, v7, 0, v29);
                goto L_b38;
            }
        }
        v30 = *(uint64_u *)&local_da[10];
        *(ptr_u *)local_60 = v28;
        *(ptr_u *)local_78 = (void *)&g_1465164e0;
        *(uint32_u *)&local_78[16] = 0;
        *(ptr_u *)&local_60[8] = local_b8;
        *(uint32_u *)&local_78[8] = 1;
        sub_140038380(v21, ((uint64_t)(local_60)), 1, ((uint64_t)(local_78)), v27, v7, v30);
    } else {
        VCALL(v21, 5)(v21, v28, local_b8, v27, v7, 1);
    }
L_b38:
    v31 = local_dc;
    a1->vt->vf41(a1, v21, a3);
    if (*(uint8_t *)local_da == 1) {
        sub_144e581c0();
        *(uint8_t *)local_da = 0;
    }
    if (v19 != 0) {
        sub_143750f50();
    }
    sub_144e55390(0, 0);
    sub_145096530(v31, local_db);
    if (*(uint8_t *)local_da == 1) {
        sub_144e581c0();
    }
    return;
}

void sub_1435b2fb0(struct class_14646e660 *a1, struct s_1435b2fb0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v5, v7, v8, v9, v13, v14, v15, v17, v29, v30, v35, v36, v37, v38, v40, v46, v47,
        v48, v58, v59, v60, v65, v68, v73;
    uint64_t v2, v6, v19, v33, v43, v45, v50, v52, v56, v61, v66, v67, v70, v72;
    int8_t v4, v11, v12, v16, v20, v22, v31, v32, v41, v44, v53, v54, v57, v62, v63, v64, v74;
    bool v10, v26, v39, v51, v76;
    void *v18, *v21, *v23, *v27, *v42, *v49, *v55, *v69, *v71;
    struct s_1435b2fb0_34 *v24;
    uint16_t v25, v28;
    int64_t v34;
    struct s_1435b2fb0_35 *v75;
    uint8_t local_a8;
    uint8_t local_a7;
    uint8_t local_a6;
    uint8_t local_a5[25];
    uint8_t local_8c[24];
    uint8_t local_71[25];
    uint8_t local_58[16];
    uint32_t local_44;

    *(uint64_u *)&local_71[1] = a1->f0x8_64;
    *(uint64_u *)&local_71[17] = a1->f0x380_64;
    v1 = a2->f0x0_32;
    if ((uint8_t)sub_140066200(v1) != 0) {
        v2 = 64;
    } else if ((a1->f0x1a0_8 & 1) != 0) {
        v2 = 336;
    } else {
        v2 = 64;
    }
    v3 = a2->f0x0_32;
    v4 = a1->f0x121_8;
    v5 = a2->f0x10_32;
    *(uint64_u *)&local_8c[4] = v2;
    v6 = sub_1435a2600(v3, v4);
    v7 = (rsi & 0xffffffffffffff00) | 1;
    local_a8 = 1;
    if (__builtin_expect(!!(v3 - 21 >= 8), 1)) {
        v8 = v3 - 48;
        if (__builtin_expect(!!(v8 > 37 || !(((uint64_t)0x3000000001 >> ((uint64_t)v8 & 0x3f)) & 1)), 1)) {
            v7 = 0;
        }
    }
    v9 = v3 - 22;
    v10 = v9 < 64;
    if (v3 != 35 && v3 != 83) {
        local_a8 = v3 - 65 < 18;
    }
    v11 = a1->f0x124_8 & 4;
    *(uint32_u *)&local_8c[16] = v6;
    if (v11 != 0) {
        v12 = v5 == 1;
        *(uint32_u *)&local_8c[20] = ((uint64_t)v7 & 0xffffffffffffff00) | (((uint8_t)v7 ^ 1) & v12);
        v6 = (v6 & 0xffffffffffffff00) | v12;
    } else {
        *(uint32_u *)&local_8c[20] = 0;
    }
    v13 = a2->f0xc_32;
    *(uint32_u *)&local_71[13] = v5;
    if (v5 != 1) {
        *(uint32_u *)&local_a5[13] = 0;
    } else {
        *(uint32_u *)&local_a5[13] = (v6 & 0xffffffffffffff00) | a2->f0x2c_8;
    }
    v14 = (int16_t)a2->f0xa_16;
    v15 = a2->f0x18_32;
    local_a6 = ((uint8_t)v13 & 0x1c) == 0;
    local_a7 = ((uint8_t)v13 & 0xc) == 0;
    *(uint32_u *)&local_a5[1] = v14;
    v16 = a1->f0x120_8;
    *(uint32_u *)&local_a5[21] = v15;
    sub_144e55390(v16, 0);
    sub_144d9efa0();
    v17 = ctz32((uint32_t)a2->f0x9_8 & 0x1f);
    if ((uint8_t)v7 != 0) {
        if ((uint8_t)sub_1455bf220(a1, ((void *)(*(uint64_u *)&local_71[1])), v13, v17) != 0) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1400400b0(((struct class_14646e7e0 *)(a1)), a1->f0x12b_8 & 0xf, v17, 0, 0) != 0), 0)) {
        return;
    }
    v18 = ((char *)((void *)a1)) + *(uint64_u *)&local_8c[4];
    *(ptr_u *)&local_8c[4] = v18;
    if ((v10 & (uint8_t)((uint64_t)0x800000000400007f >> ((uint8_t)v9 & 0x3f))) == 0) {
        v19 = 0;
    } else {
        v19 = sub_1450b4030(v18, v3 == 26);
    }
    v20 = local_a8;
    *(uint32_u *)&local_a5[5] = v17;
    v21 = (void *)*(uint64_t __seg_gs *)0x58;
    local_a8 = v20;
    v22 = v20 ^ 1;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v21)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = (void *)*(uint64_t __seg_gs *)0x58;
    local_a6 = local_a6 & v22;
    *(uint8_t *)&local_a5[11] = v22;
    local_a7 = local_a7 & v22;
    v24 = ((struct s_1435b2fb0_34 *)(*(ptr_u *)v23));
    *(uint32_u *)&local_71[9] = 3;
    v25 = *(uint16_u *)(v24->f0x12a8_64 + 0x1236e);
    *(uint8_t *)local_a5 = 0;
    v26 = (a1->f0x125_8 & 8) == 0;
    if (!v26) {
        v27 = (void *)sub_144e929d0(a1->f0x100_32);
        *(uint32_u *)&local_71[9] = (uint32_t)sub_140539af0(v27, ((void *)(*(uint64_u *)&local_8c[4])), local_a5);
        if (__builtin_expect(!!((*(uint8_t *)local_a5 & 1) != 0), 0)) {
            v28 = v25;
            goto L_b82;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760) == 0) {
        if (((v13 == 1) | local_a8) == 0) {
            v29 = *(uint32_u *)&local_a5[1];
            v30 = *(uint32_u *)&local_a5[13];
            v31 = (((int16_t)v29 < 0) | (uint8_t)v30 | (v3 - 16 < 0xfffffffa)) & 1;
            v32 = v30;
            v33 = v30;
            v34 = v29;
        } else {
            v35 = *(uint32_u *)&local_a5[1];
            v36 = *(uint32_u *)&local_a5[13];
            v31 = (((int16_t)v35 < 0) | (uint8_t)v36) & 1;
            v32 = v36;
            v33 = __clobbered_r8;
            v34 = v35;
        }
        if (v31 != 0) {
            *(ptr_u *)&local_a5[13] = v24;
            if (__builtin_expect(!!(v32 == 0), 0)) {
                v37 = *(uint32_u *)&local_71[13];
                if (__builtin_expect(!!(((uint8_t)v13 & 0x60) == 0), 0)) {
                    v38 = *(uint32_u *)&local_8c[16];
                    v39 = v38 > 4;
                    if (((v37 == 6) & v39) == 0) {
                        if (v39) {
                            v40 = v38;
                            goto L_b53;
                        }
                        v28 = v25;
                        v24 = ((struct s_1435b2fb0_34 *)(*(ptr_u *)&local_a5[13]));
                        goto L_b82;
                    }
                    v40 = v38;
                } else {
                    v40 = *(uint32_u *)&local_8c[16];
                    if (v37 != 6) goto L_b53;
                }
                if (sub_144e58060(v40, 0) == 0) {
                    v28 = v25;
                    v24 = ((struct s_1435b2fb0_34 *)(*(ptr_u *)&local_a5[13]));
                    goto L_b82;
                }
            L_b53:
                v41 = *(uint32_u *)&local_8c[20];
                sub_144e57340(local_a6, v40, v37 == 6, 0, v40, v41, v41, 0);
                if (v3 == 60) {
                    sub_1432ad870(a1->f0x11b_8);
                }
                *(uint64_u *)&local_58[8] = 0;
                *(uint32_u *)local_58 = (uint32_t)a1->f0x125_8 >> 7;
                sub_1454696d0(local_8c, ((struct class_14646e7e0 *)(a1)), a2, ((struct s_140ac7a60_2 *)(local_58)));
                v42 = *(ptr_u *)&local_71[1];
                v43 = *(uint64_u *)&local_8c[4];
                VCALL(v42, 2)(v42, v43, v43, *(uint32_u *)&local_a5[21], *(uint32_u *)&local_a5[5], 0, *(uint64_u *)&local_71[17]);
                if (*(uint8_t *)local_8c != 1) {
                    v28 = v25;
                    v24 = ((struct s_1435b2fb0_34 *)(*(ptr_u *)&local_a5[13]));
                } else {
                    sub_144e581c0();
                    v28 = v25;
                    v24 = ((struct s_1435b2fb0_34 *)(*(ptr_u *)&local_a5[13]));
                }
            } else {
                v44 = a1->f0x127_8 & 0x40;
                *(uint16_u *)&local_a5[11] = v25;
                if (v44 != 0) {
                    v45 = (v33 & 0xffffffffffffff00) | 1;
                } else {
                    v45 = (v33 & 0xffffffffffffff00) | a2->f0x2d_8;
                }
                v46 = *(uint32_u *)&local_8c[16];
                *(uint8_t *)&local_a5[1] = v45;
                sub_145095130(v34, v46, v45, local_8c, ((uint64_t)(&local_44)));
                v47 = local_44;
                if (__builtin_expect(!!(((uint8_t)v13 & 0x60) == 0), 1)) {
                    v48 = *(uint32_u *)local_8c;
                    if ((local_a8 & (v48 > 4)) == 0) {
                        if (v48 >= 5) goto L_b74;
                        v28 = *(uint16_u *)&local_a5[11];
                        v24 = ((struct s_1435b2fb0_34 *)(*(ptr_u *)&local_a5[13]));
                        goto L_b82;
                    }
                } else if (local_a8 == 0) goto L_b74;
                if (sub_144e58060(v47, *(uint8_t *)&local_a5[1]) == 0) {
                    v28 = *(uint16_u *)&local_a5[11];
                    v24 = ((struct s_1435b2fb0_34 *)(*(ptr_u *)&local_a5[13]));
                    goto L_b82;
                }
            L_b74:
                sub_144e57340(local_a7, *(uint32_u *)local_8c, local_a8, *(uint8_t *)&local_a5[1], v47, 0, 0, 1);
                if (v3 == 60) {
                    sub_1432ad870(a1->f0x11b_8);
                }
                *(uint64_u *)&local_58[8] = 0;
                *(uint32_u *)local_58 = (uint32_t)a1->f0x125_8 >> 7;
                sub_1454696d0(local_71, ((struct class_14646e7e0 *)(a1)), a2, ((struct s_140ac7a60_2 *)(local_58)));
                v49 = *(ptr_u *)&local_71[1];
                v50 = *(uint64_u *)&local_8c[4];
                VCALL(v49, 2)(v49, v50, v50, *(uint32_u *)&local_a5[21], *(uint32_u *)&local_a5[5], 0, *(uint64_u *)&local_71[17]);
                if (*(uint8_t *)local_71 != 1) {
                    v28 = *(uint16_u *)&local_a5[11];
                    v24 = ((struct s_1435b2fb0_34 *)(*(ptr_u *)&local_a5[13]));
                } else {
                    sub_144e581c0();
                    v28 = *(uint16_u *)&local_a5[11];
                    v24 = ((struct s_1435b2fb0_34 *)(*(ptr_u *)&local_a5[13]));
                }
            }
        } else {
            v51 = ((uint8_t)v13 & 0x60) == 0;
            if (v51) {
                if (__builtin_expect(!!((local_a8 & ((uint16_t)v34 > 4)) == 0), 0)) {
                    if ((uint16_t)v34 < 5) goto L_b63;
                    goto L_b58;
                }
            } else if (local_a8 == 0) goto L_b58;
            v52 = sub_144e58060(*(uint32_u *)&local_a5[1], 0);
            v34 = *(uint32_u *)&local_a5[1];
            if (v52 == 0) goto L_b63;
        L_b58:
            v53 = local_a7;
            v54 = local_a8;
            *(ptr_u *)&local_a5[13] = v24;
            sub_144e57340(v53, (uint32_t)v34, v54, 0, (uint32_t)v34, 0, 0, 1);
            if (v3 == 60) {
                sub_1432ad870(a1->f0x11b_8);
            }
            *(uint64_u *)&local_58[8] = 0;
            *(uint32_u *)local_58 = (uint32_t)a1->f0x125_8 >> 7;
            sub_1454696d0(local_8c, ((struct class_14646e7e0 *)(a1)), a2, ((struct s_140ac7a60_2 *)(local_58)));
            v55 = *(ptr_u *)&local_71[1];
            v56 = *(uint64_u *)&local_8c[4];
            VCALL(v55, 2)(v55, v56, v56, *(uint32_u *)&local_a5[21], *(uint32_u *)&local_a5[5], 0, *(uint64_u *)&local_71[17]);
            if (*(uint8_t *)local_8c != 1) {
                v34 = *(uint32_u *)&local_a5[1];
                v24 = ((struct s_1435b2fb0_34 *)(*(ptr_u *)&local_a5[13]));
            } else {
                sub_144e581c0();
                v34 = *(uint32_u *)&local_a5[1];
                v24 = ((struct s_1435b2fb0_34 *)(*(ptr_u *)&local_a5[13]));
            }
        L_b63:
            v57 = a1->f0x12b_8;
            v58 = *(uint32_u *)&local_a5[5];
            *(uint64_u *)&local_a5[13] = v19;
            v59 = 255 - (uint32_t)v34;
            v60 = v58 + 1;
            *(uint32_u *)&local_a5[5] = v60;
            v61 = sub_1400400b0(((struct class_14646e7e0 *)(a1)), v57 & 0xf, v60, 0, 0);
            if (v51) {
                v62 = v59 < 5;
                v63 = *(uint8_t *)&local_a5[11] | v62;
                *(uint8_t *)&local_a5[11] = v63;
                if (v63 != 0) {
                    v64 = v62;
                    v65 = v59;
                } else {
                    v65 = v59;
                    v66 = sub_144e58060(*(uint32_u *)&local_a5[1], 1);
                    v64 = v66 == 0;
                }
            } else if (local_a8 != 0) {
                v65 = v59;
                v67 = sub_144e58060(*(uint32_u *)&local_a5[1], 1);
                v64 = v67 == 0;
            } else {
                v64 = 0;
                v65 = v59;
            }
            v68 = *(uint32_u *)&local_a5[1];
            v19 = *(uint64_u *)&local_a5[13];
            if (((uint8_t)v61 | v64) != 0) {
                v28 = v25;
            } else {
                sub_144e57340(local_a7, v65, local_a8, 1, v68, 0, 0, 1);
                if (v3 == 60) {
                    sub_1432ad870(a1->f0x11b_8);
                }
                *(uint64_u *)&local_58[8] = 0;
                *(uint32_u *)local_58 = (uint32_t)a1->f0x125_8 >> 7;
                sub_1454696d0(local_8c, ((struct class_14646e7e0 *)(a1)), a2, ((struct s_140ac7a60_2 *)(local_58)));
                v69 = *(ptr_u *)&local_71[1];
                v70 = *(uint64_u *)&local_8c[4];
                VCALL(v69, 2)(v69, v70, v70, *(uint32_u *)&local_a5[21], *(uint32_u *)&local_a5[5], 0, *(uint64_u *)&local_71[17]);
                if (*(uint8_t *)local_8c != 1) {
                    v28 = v25;
                } else {
                    sub_144e581c0();
                    v28 = v25;
                }
            }
        }
    } else {
        v71 = *(ptr_u *)&local_71[1];
        v72 = *(uint64_u *)&local_8c[4];
        VCALL(v71, 4)(v71, v72, v72, *(uint32_u *)&local_a5[21], *(uint32_u *)&local_a5[5]);
        v28 = v25;
    }
L_b82:
    if (v19 != 0) {
        sub_144e72100(v19);
    }
    v73 = *(uint32_u *)&local_71[13];
    if (!v26) {
        sub_140180b30(*(uint32_u *)&local_71[9]);
    }
    if (*(uint8_t *)&local_8c[20] == 0) {
        v74 = local_a8;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v75 = (struct s_1435b2fb0_35 *)v24->f0x12a8_64;
        v74 = local_a8;
        if (v75->f0x1236e_16 != v28) {
            v75->f0x1236e_16 = v28;
            v75->f0x12520_64 = ((uint32_t)(v75->f0x123ee_16 != v28) << 20) | (v75->f0x12520_64 & 0xffffffffffefffff);
        }
    }
    v76 = v73 == 6;
    sub_144e55390(0, 0);
    sub_145096530(local_a6 | local_a7, v76 | v74);
    return;
}

void class_146470ec0::vf6(struct s_14006aff0_33 *a2)
{
    uint32_t v1, v3;
    uint8_t v2, v5;
    uint64_t v4, v6;
    void *v7, *v8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((this->f0x126_8 & 4) == 0), 1)) {
        ((struct class_14646f4c0 *)((struct class_14646f4c0 *)this))->vf6(((struct s_140003730_35 *)(a2))); return;
    }
    if (*(uint8_t *)&g_14908f6f9 != 1) {
        ((struct class_14646f4c0 *)((struct class_14646f4c0 *)this))->vf6(((struct s_140003730_35 *)(a2))); return;
    }
    if (this->f0xa88_32 == 0) {
        ((struct class_14646f4c0 *)((struct class_14646f4c0 *)this))->vf6(((struct s_140003730_35 *)(a2))); return;
    }
    v1 = a2->f0x0_32;
    if (v1 == 35 || v1 == 83) {
        v2 = 0;
    } else {
        v3 = v1 - 83;
        v2 = v3 < 0xffffffee;
    }
    if (((v1 == 73) | v2) != 0) {
        ((struct class_14646f4c0 *)((struct class_14646f4c0 *)this))->vf6(((struct s_140003730_35 *)(a2))); return;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v5 = *(uint8_t *)(*(uint64_u *)v4 + 0x12742);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) != 0) {
        ((struct class_14646f4c0 *)((struct class_14646f4c0 *)this))->vf6(((struct s_140003730_35 *)(a2))); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) == 5) {
        ((struct class_14646f4c0 *)((struct class_14646f4c0 *)this))->vf6(((struct s_140003730_35 *)(a2))); return;
    }
    v6 = sub_145523fd0(this->f0xa88_32);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = (uint32_t)v6;
    }
    v7 = *(ptr_u *)v4;
    *(uint8_t *)(((char *)(v7)) + 0x12740) = v5;
    *(uint8_t *)(((char *)(v7)) + 0x12741) = 1;
    *(uint8_t *)(((char *)(v7)) + 0x12742) = v6;
    ((struct class_14646f4c0 *)((struct class_14646f4c0 *)this))->vf6(((struct s_140003730_35 *)(a2)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)v4;
    *(uint8_t *)(((char *)(v8)) + 0x12741) = 0;
    *(uint8_t *)(((char *)(v8)) + 0x12742) = v5;
    return;
}

void class_14646f4c0::vf6(struct s_140003730_35 *a2)
{
    if (*(uint8_t *)(((char *)(sub_144fcc530())) + 0x355c) != 1) {
        ((struct class_14646d210 *)((struct class_14646d210 *)this))->vf6(((struct s_14011e390_2 *)(a2))); return;
    }
    sub_1414d1d00(this, a2); return;
}

struct class_14646f4c0 *class_14646f4c0::deleting_dtor(uint32_t a2)
{
    struct class_14646f4c0 *self = this;
    void *v1, *v3;
    uint64_t v2;

    self->vt = ((struct class_14646f4c0_vtbl *)((void *)&g_14646f4c0));
    sub_140ad4f60(((char *)((void *)self)) + 2064);
    self->vt = ((struct class_14646f4c0_vtbl *)((void *)&g_14646f330));
    self->f0x384_32 = 0;
    v1 = (void *)self->f0x388_64;
    if (__builtin_expect(!!((uint64_t)self + 912 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0x380_32 = 48;
    self->f0x388_64 = 0;
    self->vt = ((struct class_14646f4c0_vtbl *)((void *)&g_14646d210));
    v2 = self->f0x328_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_u *)&self->f0x328_64 = 0;
    v3 = (void *)self->f0x320_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 112);
    }
    return self;
}

int32_t class_14646e7e0::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    struct class_14646e7e0 *self = this;
    uint64_t v1, v19, v23, v27, v35, v36, v38, v104;
    uint8_t v2, v8, v21, v24, v28, v33, v34, v95, v103;
    v256_t v3, v6, v7, v98, v99;
    void *v4, *v5, *v15;
    uint32_t v9, v10, v12, v13, v17, v22, v40, v42, v43, v100, v101, v102, v118;
    int16_t v11, v14, v25;
    struct s_1435b3b30_33 *v16, *v37;
    bool v18;
    struct s_1403aea70_2 *v20;
    uint128_t v26, v41, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v97, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137;
    struct s_1435b3b30_34 *v29;
    struct s_1435b3b30_35 *v30;
    struct s_1435b3b30_36 *v31;
    float v32, v39;
    struct s_1435b3b30_37 *v44;
    int16_t v45;
    struct s_1435b3b30_38 *v46;
    struct s_1427c15a0_2 *v93;
    struct s_1435b3b30_39 *v94;
    struct s_1435b3b30_40 *v96;
    uint8_t local_165;
    uint32_t local_164;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[64];
    uint8_t local_108[32];

    v1 = a3;
    self->f0x8c0_64 = (uint64_t)a2;
    v2 = ((self->f0x127_8 & 4) >> 2) | (self->f0x10_32 != a3 - 1);
    if (v2 == 0) {
        v3 = *(v256_u *)(((char *)((void *)self)) + 352);
        *(v256_u *)(((char *)((void *)self)) + 512) = *(v256_u *)(((char *)((void *)self)) + 384);
        *(v256_u *)(((char *)((void *)self)) + 480) = v3;
    }
    v4 = *(ptr_u *)(class_1462e6510__vf21((struct class_1462e6510 *)a2) + 8);
    v5 = ((char *)(v4)) + 32;
    v6 = *(v256_u *)v5;
    *(v256_u *)(((char *)((void *)self)) + 352) = *(v256_u *)v4;
    *(v256_u *)(((char *)((void *)self)) + 384) = v6;
    if (v2 != 0) {
        v7 = *(v256_u *)v4;
        *(v256_u *)(((char *)((void *)self)) + 512) = *(v256_u *)v5;
        *(v256_u *)(((char *)((void *)self)) + 480) = v7;
    }
    if ((*(uint64_u *)&g_1498e6428 & a4) != 0) {
        class_1462e68f0__vf71((struct class_1462e68f0 *)a2, local_148);
        *(uint128_t *)(((char *)((void *)self)) + 2256) = v_fsub32x4(*(uint128_t *)&local_148[16], *(uint128_u *)local_148);
    }
    v8 = (uint8_t)sub_144da28f0(a2->f0x9c_32);
    v9 = self->f0xac8_32;
    local_158 = a4;
    v10 = (v9 & 0xfffffffe) | v8;
    self->f0xac8_16 = v10;
    if (v8 == 0) {
        v11 = 0;
    } else {
        v11 = (a2->f0x31_8 >> 3) & 2;
    }
    v12 = v11 | (v10 & 0xfffffffd);
    self->f0xac8_16 = v12;
    v13 = (v12 & 0xffffffdf) | (((uint32_t)a2->f0xb0_16 >> 9) & 0x20);
    self->f0xac8_16 = (v13 & 0xfffff7ff) | ((a2->f0xec_32 >> 10) & 0x800);
    self->f0xac8_16 = v13;
    *(uint64_u *)local_108 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_108[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_108[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_108[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a2, local_108);
    v14 = atomic_xchg16((uint64_t)&self->f0xab8_16, 0);
    v15 = (void *)(uint64_t)self->vt;
    local_164 = v14;
    v16 = (struct s_1435b3b30_33 *)((struct class_14646e7e0_vtbl *)v15)->vf36(self);
    v17 = a2->f0x9c_32;
    local_150 = ((uint64_t)(sub_144e726b0(v17)));
    v18 = v16 == NULL;
    if (v18) {
        v19 = sub_144e72600(self, v17);
        v20 = (struct s_1403aea70_2 *)sub_144e586e0(self);
        sub_1403aea70((uint8_t)v19, 0, v20, 0);
        local_165 = 1;
        v21 = 0;
        v22 = v19;
    } else {
        local_165 = v16->f0x3d_8;
        v23 = sub_144e72600(self, v17);
        v24 = ((uint8_t)v23 == 0) & v16->f0x3aa_8 & (((uint8_t)self->f0xac8_16 & 6) != 0);
        v21 = v24;
        v20 = (struct s_1403aea70_2 *)sub_144e586e0(self);
        sub_1403aea70((uint8_t)v23, v16, v20, v24);
        v22 = v23;
    }
    v25 = self->f0xac6_16;
    local_160 = (uint64_t)v20;
    __unknown("unlifted vcvtph2ps",   v25,   &v26);
    if (v20 != NULL) {
        if ((self->f0x5ad_8 & 1) != 0) {
            v27 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a2)));
            if (v27 != 0) {
                v28 = *(uint8_t *)(v27 + *(uint8_t *)&g_14abc3ab0 + 192);
                if (v28 != 255) {
                    v29 = ((struct s_1435b3b30_34 *)(*(ptr_u *)(v27 + ((uint64_t)v28 << 3) + 16)));
                    if (v29 != NULL) {
                        v30 = (struct s_1435b3b30_35 *)v29->f0xb0_64;
                        if ((uint8_t)sub_140005d30(((void *)(v29->f0xa8_64)), ((void *)(v30->f0x0_64)), v30->f0x30_32, 0x2deefadd, 0xf5784da1, ((uint64_t)(local_148))) != 0) {
                            v26 = *(uint32_u *)local_148;
                        }
                    }
                }
            }
            v31 = (struct s_1435b3b30_36 *)local_160;
            v32 = v31->f0x1a8_f32;
            if (f32_lessgreater(v32, as_f32((uint32_t)v26)) || f32_unordered(v32, as_f32((uint32_t)v26))) {
                v31->f0x1a8_32 = v26;
                sub_1450b6bd0(((struct class_1465006b0 *)(v31)));
            }
        }
    }
    v33 = v2 | ((uint64_t)v16 != self->f0x158_64);
    if (v18) {
        v34 = v33;
    } else {
        if (v33 != 0) {
            v35 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        } else {
            v35 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((self->f0xaba_8 & 0x40) == 0);
        }
        sub_14523af50(v16, a2, v21, v35, (uint8_t)v22, ((uint64_t)(local_148)));
        v34 = v33 | *(uint8_t *)local_148;
    }
    v36 = local_158;
    self->f0x158_64 = (uint64_t)v16;
    class_14646d8b0__vf2((struct class_14646d8b0 *)self, ((struct class_1462e68f0 *)(a2)), a3, v36);
    sub_1455b3870(((struct s_1455b3870_0 *)(local_150)));
    v37 = (struct s_1435b3b30_33 *)self->f0x158_64;
    if (v37 == NULL) {
        v38 = v22;
    } else {
        v39 = v37->f0x50_f32;
        v40 = (uint8_t)v22;
        v38 = (uint8_t)v22 != 4 ? v40 : (!(v39 > 0.0f) ? v40 : (!(1.0f > v39) ? v40 : 3));
    }
    ((void (*)(FD_ANYARGS))sub_1403b1680)(((char *)((void *)self)) + 544, a2, v38, v1, v34, 1, 0,   &v41);
    v42 = (uint32_t)self->f0xac8_16 & 0xfffffff7;
    self->f0xac8_16 = v42;
    if ((uint8_t)sub_14527f5c0(a2, 0, 0, 0) == 0) {
        v43 = v42;
    } else {
        ((void (*)(FD_ANYARGS))sub_1435b6940)(self, a2, v22, a3, v34,   &v41);
        v43 = self->f0xac8_16;
    }
    self->f0xac8_16 = v43 & 0xffef;
    v44 = (struct s_1435b3b30_37 *)sub_1450ed6c0(a2->f0x9c_32);
    if (v44 != NULL && v44->f0x14c_8 != 0) {
        v45 = v44->f0x148_16;
        v46 = (struct s_1435b3b30_38 *)v44->f0x10_64;
        if (__builtin_expect(!!(((v46 == NULL) | (v45 == -1)) == 0 && v46->f0x30_8 == 3), 1)) {
            if ((uint8_t)sub_14527f5c0(v46, 0, 0, 0) != 0) {
                v47 = *(uint128_t *)(((char *)((void *)v44)) + 96);
                v48 = v44->f0x6c_32;
                v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                v50 = v44->f0x50_32;
                v51 = v44->f0x54_32;
                v52 = v44->f0x58_32;
                v53 = v_fadd32x4(v47, v47);
                v54 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
                v55 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
                v56 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
                v57 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
                v58 = v_fmuladd32x4(v_fneg32x4(v49), v57, v_fmul32x4(v54, v53));
                v59 = v_fmuladd32x4(v55, v53, v_fmul32x4(v56, v49));
                v60 = v_fmuladd32x4(v_fneg32x4(v57), v55, v_fneg32x4(v_fmuladd32x4(v54, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                VCALL(v46, 30)(v46, (uint32_t)v45, local_148, 0);
                v61 = *(uint128_t *)local_148;
                v62 = *(uint128_t *)&local_148[16];
                v63 = (uint32_t)v60;
                v64 = *(uint128_t *)&local_148[32];
                v36 = local_158;
                v65 = (uint32_t)v58;
                v66 = v_fmuladd32x4(v64, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v61, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
                v67 = (uint32_t)v59;
                v68 = *(uint128_t *)(((char *)((void *)v46)) + 64);
                v69 = *(uint128_t *)(((char *)((void *)v46)) + 112);
                v70 = *(uint128_t *)(((char *)((void *)v46)) + 96);
                v71 = *(uint128_t *)(((char *)((void *)v46)) + 80);
                v72 = v_fmul32x4(v_fmuladd32x4(v64, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)&local_148[48]))), v_fadd32x4(v_shuffle32x4(v71, v_shuffle32x4(v70, v71, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v73 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = rsqrtps(v75);
                v77 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v75);
                v78 = rcpps(v77);
                v79 = v_select32x4(v_fcmp_oeq32x4(v77, v77 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78));
                v80 = v_fmul32x4(v79, v66);
                v81 = v_fmul32x4(v79, v_fmuladd32x4(v64, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v61, v_shuffle32x4(v65, v65, 0, 0, 0, 0)))));
                v82 = v_fmul32x4(v79, v_fmuladd32x4(v64, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v61, v_shuffle32x4(v67, v67, 0, 0, 0, 0)))));
                v83 = (uint32_t)v80;
                v84 = (uint32_t)v81;
                v85 = (uint32_t)v72;
                v86 = (uint32_t)v82;
                *(uint128_t *)(((char *)((void *)self)) + 416) = v_fmuladd32x4(v70, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v68)));
                v87 = v_fmuladd32x4(v70, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmuladd32x4(v68, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v69)));
                v88 = v_shuffle32x4(v87, v69, 0, 1, 2, 7);
                v89 = v_fadd32x4(v77, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v90 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                *(uint128_t *)(((char *)((void *)self)) + 432) = v_shuffle32x4(v_fmuladd32x4(v70, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v68))), v89, 0, 1, 2, 4);
                *(uint128_t *)(((char *)((void *)self)) + 448) = v_shuffle32x4(v_fmuladd32x4(v70, v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v68))), v89, 0, 1, 2, 6);
                v91 = v_fround_rtz32x4(v_fmul32x4(v88, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v90), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v90, v90)));
                v92 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v91));
                v41 = v_shuffle32x4(v_shuffle32x4(v87, v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), v88), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v69), 0, 1, 2, 7);
                *(uint128_t *)(((char *)((void *)self)) + 464) = v41;
                self->f0xac8_8 = self->f0xac8_8 | 0x10;
            }
        }
    }
    v93 = (struct s_1427c15a0_2 *)local_160;
    if (!v18) {
        if ((local_165 & 1) == 0) {
            sub_145047980(self, a2, ((struct s_1435b5810_35 *)(v93)));
        }
        ((void (*)(FD_ANYARGS))sub_1435b6a90)(self,   &v41);
        if ((*(uint64_u *)&g_1498e6428 & v36) != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_144eebb60)(((char *)((void *)self)) + 2280, 0,   &v41);
        }
    }
    self->f0x878_64 = 0;
    v94 = (struct s_1435b3b30_39 *)sub_14534c940(a2->f0x9c_32);
    if (v94 != NULL) {
        v95 = v94->f0x10_8;
        if ((uint8_t)sub_1403ae680(v95) != 0) {
            v96 = (struct s_1435b3b30_40 *)((void * (*)(FD_ANYARGS))sub_144e333d0)(1008, 0, 8, 0,   &v97);
            if (v96 != NULL) {
                v98 = concat256_128(v97, v41);
                v99 = v_eq32x8(v98, v98);
                v96->f0x3d8_32 = 0;
                v96->f0x3d0_64 = 0;
                *(v256_u *)v96 = v99;
                *(v256_u *)(((char *)((void *)v96)) + 32) = v99;
                memset(((char *)((void *)v96)) + 64, 0, 512);
                *(uint64_u *)(((char *)((void *)v96)) + 576) = 0xff00ff00ff00ff;
                *(uint64_u *)(((char *)((void *)v96)) + 584) = 0xff00ff00ff00ff;
                *(v256_u *)(((char *)((void *)v96)) + 704) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)((void *)v96)) + 592) = 0xff00ff00ff00ff;
                *(uint64_u *)(((char *)((void *)v96)) + 600) = 0xff00ff00ff00ff;
                *(v256_u *)(((char *)((void *)v96)) + 736) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)((void *)v96)) + 608) = 0xff00ff00ff00ff;
                *(uint64_u *)(((char *)((void *)v96)) + 616) = 0xff00ff00ff00ff;
                *(v256_u *)(((char *)((void *)v96)) + 768) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)((void *)v96)) + 624) = 0xff00ff00ff00ff;
                *(uint64_u *)(((char *)((void *)v96)) + 632) = 0xff00ff00ff00ff;
                *(v256_u *)(((char *)((void *)v96)) + 800) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)((void *)v96)) + 640) = 0xff00ff00ff00ff;
                *(uint64_u *)(((char *)((void *)v96)) + 648) = 0xff00ff00ff00ff;
                *(v256_u *)(((char *)((void *)v96)) + 832) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)((void *)v96)) + 656) = 0xff00ff00ff00ff;
                *(uint64_u *)(((char *)((void *)v96)) + 664) = 0xff00ff00ff00ff;
                *(v256_u *)(((char *)((void *)v96)) + 864) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)((void *)v96)) + 672) = 0xff00ff00ff00ff;
                *(uint64_u *)(((char *)((void *)v96)) + 680) = 0xff00ff00ff00ff;
                *(v256_u *)(((char *)((void *)v96)) + 896) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)((void *)v96)) + 688) = 0xff00ff00ff00ff;
                *(uint64_u *)(((char *)((void *)v96)) + 696) = 0xff00ff00ff00ff;
                *(v256_u *)(((char *)((void *)v96)) + 928) = v256(0, 0, 0, 0);
                v96->f0x3e0_32 = 0;
                *(uint128_u *)(((char *)((void *)v96)) + 960) = 0;
                v96->f0x3e8_8 = (v96->f0x3e8_8 & 0xf0) + 1;
            }
            self->f0x878_64 = (uint64_t)v96;
            sub_1403aef50(v95, v96, v36);
            v93 = (struct s_1427c15a0_2 *)local_160;
        }
    }
    sub_14523bd00(((struct class_14646e990 *)(self)), a2, ((struct s_1403aea70_2 *)(v93)));
    sub_14523b680(((struct class_14646ece8 *)(((char *)((void *)self)) + 1456)), ((struct s_14523b680_1 *)(((char *)((void *)self)) + 752)));
    if (!v18 && v16->f0x3a1_8 != 1) {
        if (v16->f0x1c_32 != 0) {
            v100 = 0;
            do {
                sub_1403ae6e0(((struct s_1403adf90_33 *)(self->f0x158_64)), v100);
                v101 = v100 + 1;
                v100 = v101;
            } while (v100 < v16->f0x1c_32);
        }
        sub_1403b0180(((struct class_1462e68f0 *)(a2)), ((struct class_14646e990 *)(self)), v93, v1, v36);
        if ((self->f0xac9_8 & 4) != 0) {
            v102 = local_164;
            *(uint8_t *)local_148 = self->f0x2ec_8;
            v103 = (uint8_t)v102 & 0xf;
            *(uint8_t *)&local_148[1] = v103;
            *(uint8_t *)&local_148[2] = 0;
            *(uint8_t *)&local_148[3] = ((uint8_t)v102 >> 5) & 1;
            ((void (*)(FD_ANYARGS))sub_1427c15a0)(self, local_148, v93, ((uint64_t)v102 & 0xffffffffffffff00) | v103);
        }
    }
    sub_14523b2b0(((struct s_14523b2b0_0 *)(self->f0x870_64 + 8)));
    sub_144f2b0e0(local_148);
    v104 = self->vt->vf27(self);
    v105 = *(uint128_t *)(v104 + 48);
    v106 = *(uint128_t *)v104;
    v107 = *(uint128_t *)(v104 + 16);
    v108 = *(uint128_t *)(v104 + 32);
    v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v105, v105, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v110 = v_fmuladd32x4(v_shuffle64x2(v109, v109, 1, 3), 0x4200000042000000, v105);
    v111 = sub_14557a810(self, a2);
    v112 = v_shuffle32x4(v106, v106, 1, 2, 4, 7);
    v113 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
    v114 = v_shuffle32x4(v106, v106, 2, 0, 5, 7);
    v115 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
    v116 = v_shuffle32x4(v108, v108, 2, 0, 5, 7);
    v117 = v_shuffle32x4(v108, v108, 1, 2, 4, 7);
    v118 = local_164;
    v119 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle64x2(v110, v110, 1, 2)) - as_f32((uint32_t)v111));
    v120 = v_fmuladd32x4(v_fneg32x4(v115), v114, v_fmul32x4(v113, v112));
    v121 = v_fmuladd32x4(v_fneg32x4(v117), v113, v_fmul32x4(v116, v115));
    v122 = v_fmuladd32x4(v_fneg32x4(v112), v116, v_fmul32x4(v117, v114));
    v123 = v_shuffle32x4(v_fmul32x4(v108, v120), 0, 0, 1, 2, 7);
    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v126 = rcpps(v125);
    v127 = v_shuffle32x4(v121, v120, 0, 4, 1, 5);
    v128 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v126, v125, u128(0xbf800000bf800000, 0xbf800000bf800000))), v126, v126);
    v129 = v_shuffle32x4(v122, 0, 0, 4, 1, 5);
    v130 = (uint32_t)v110;
    v131 = *(uint32_u *)&local_148[8];
    v132 = v_fmul32x4(v128, v_shuffle32x4(v127, v129, 0, 4, 1, 5));
    v133 = v_fmul32x4(v128, v_shuffle32x4(v127, v129, 2, 6, 3, 7));
    v134 = v_fmul32x4(v128, v_shuffle32x4(v_shuffle32x4(v121, v120, 2, 6, 3, 7), v_shuffle32x4(v122, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v135 = *(uint32_u *)&local_148[4];
    v136 = *(uint32_u *)local_148;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v_fmuladd32x4(v134, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v133), v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v132), v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmuladd32x4(v134, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmuladd32x4(v133, v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v132))))))), v26, 0, 1, 2, 4),   0,   &v137);
    self->f0xac0_64 = v137;
    self->f0xaba_16 = v118;
    return v118;
}

uint64_t class_14646e7e0::vf48()
{
    return this->f0xaa8_64;
}

uint64_t class_14646e7e0::vf51(struct s_14011e390_2 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1, v2, v6, v13, v14, v30, v44;
    bool v3, v16, v23;
    int8_t v4, v7, v9, v10, v15, v17, v24, v26, v27, v34, v35, v36, v41, v42;
    uint64_t v5, v18, v21, v28, v29, v33, v37, v40, v43;
    struct s_1435b4700_34 *v8;
    struct s_1435b4700_33 *v11, *v19, *v46;
    float v12, v31;
    void *v20;
    struct s_1435b4700_37 *v22;
    uint16_t v25, v39, v48;
    int32_t v32;
    struct s_1435b4700_39 *v38;
    int64_t v45;
    struct s_1435b4700_41 *v47;
    uint8_t local_80;
    uint8_t local_7f[47];
    uint8_t local_50[16];

    v1 = a2->f0x0_32;
    v2 = v1 - 22;
    v3 = v2 > 63;
    v4 = (uint8_t)((uint64_t)0x7ffffffffbffff80 >> ((uint8_t)v2 & 0x3f)) | v3;
    v5 = ((int32_t (*)(FD_ANYARGS))sub_140066200)(v1, v3);
    v6 = a2->f0x0_32;
    v7 = (uint8_t)v5 & v4;
    *(uint64_u *)&local_7f[39] = a4;
    *(uint64_u *)&local_7f[31] = a3;
    *(uint8_t *)&local_7f[7] = v7;
    if (__builtin_expect(!!(v6 == 35 || v6 == 83 || v6 - 65 <= 17), 1)) {
        if (*(uint8_t *)&g_146b55c5c != 1) {
            v8 = ((struct s_140040ec0_34 *)(((char *)((void *)this)) + 544));
            v9 = ctz32((uint32_t)a2->f0x9_8 & 0x1f);
            v10 = 0;
        } else {
            v11 = (struct s_1435b4700_33 *)this->f0x158_64;
            if (v11 == NULL) {
                v8 = ((struct s_140040ec0_34 *)(((char *)((void *)this)) + 544));
                v9 = ctz32((uint32_t)a2->f0x9_8 & 0x1f);
                v10 = 0;
            } else {
                v12 = v11->f0x50_f32;
                v8 = ((struct s_140040ec0_34 *)(((char *)((void *)this)) + 544));
                v13 = ctz32((uint32_t)a2->f0x9_8 & 0x1f);
                if (!(v12 > 0.0f)) {
                    v9 = v13;
                    v10 = 0;
                } else if (!(1.0f > v12)) {
                    v9 = v13;
                    v10 = 0;
                } else {
                    v9 = v13 != 4 ? v13 : 3;
                    v10 = 1;
                }
            }
        }
    } else {
        v9 = ctz32((uint32_t)a2->f0x9_8 & 0x1f);
        if (v7 == 0) {
            v8 = (struct s_1435b4700_34 *)sub_144ee02a0(this);
            v10 = 0;
        } else {
            v8 = ((struct s_140040ec0_34 *)(((char *)((void *)this)) + 544));
            v10 = 0;
        }
    }
    v14 = v8->f0xcc_32;
    v15 = (uint8_t)v14 > v9 ? v14 : (uint32_t)v9;
    v16 = v6 == 60;
    v17 = (int8_t)this->f0x124_8 < 0;
    v18 = ((uint64_t)v6 & 0xffffffffffffff00) | v17;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = (struct s_1435b4700_33 *)this->f0x158_64;
    if (v19 == NULL) {
        return (uint64_t)v19;
    }
    v20 = (void *)*(uint64_t __seg_gs *)0x58;
    v21 = *(uint64_u *)v20 + 4776;
    v22 = ((struct s_14011e390_35 *)(*(ptr_u *)v21));
    v23 = v15 > 3;
    if (v23) {
        v24 = 0;
    } else {
        v24 = v19->f0x54_8 ^ 1;
    }
    *(uint64_u *)&local_7f[23] = v6;
    *(uint64_u *)&local_7f[15] = v21;
    v25 = v22->f0x1236e_16;
    local_80 = v16 & v17;
    *(uint16_u *)&local_7f[1] = v25;
    v26 = this->f0x121_8;
    if (__builtin_expect(!!(v10 == 0 || v23 || *(uint8_t *)&g_146b55c5d > v15), 0)) {
        v27 = a6;
        v28 = *(uint64_u *)&local_7f[39];
        v29 = *(uint64_u *)&local_7f[31];
        if ((v24 & 1) == 0) {
            if (v27 != 0) {
                v30 = v26;
                goto L_b46;
            }
            v30 = v26;
            v18 = 0;
            goto L_b51;
        }
        if (v27 == 0) {
            *(uint32_u *)&local_7f[3] = 0;
            v18 = 0;
            v30 = v26;
        } else {
            v18 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(((((uint8_t)a7 & 0x60) == 0) & (v26 < 5)) != 0), 1)) {
                v19 = (struct s_1435b4700_33 *)sub_145096530(a5, (uint8_t)v18);
                return (uint64_t)v19;
            }
            *(uint32_u *)&local_7f[3] = 0;
            if (sub_144e58060(v26, 0) == 0) {
                v19 = (struct s_1435b4700_33 *)sub_145096530(a5, (uint8_t)v18);
                return (uint64_t)v19;
            }
            v30 = v26;
        }
    } else {
        v31 = v19->f0x50_f32;
        v28 = *(uint64_u *)&local_7f[39];
        v29 = *(uint64_u *)&local_7f[31];
        v32 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v31 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v31), 255.0f, 0.5f)), 0, 32))));
        v30 = (uint8_t)v32;
        if (((((uint8_t)a7 & 0x60) == 0) & (v26 < 5)) != 0) goto L_b46;
        *(uint32_u *)&local_7f[3] = ((uint64_t)(uint32_t)v32 & 0xffffffffffffff00) | 1;
        v33 = sub_144e58060((uint8_t)v32, 1);
        v18 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        if (v33 == 0) goto L_b46;
    }
    *(uint64_u *)&local_50[8] = 0;
    *(uint32_u *)local_50 = 0;
    sub_1454696d0(local_7f, this, a2, ((struct s_140ac7a60_2 *)(local_50)));
    v34 = local_80;
    v35 = this->f0x121_8;
    v36 = *(uint32_u *)&local_7f[3];
    *(uint32_u *)&local_7f[11] = v30;
    sub_144e57340(a5, v35, (uint8_t)v18, v36, v30, 0, v34, 0);
    if (__builtin_expect(!!(*(uint32_u *)&local_7f[23] != 60), 0)) {
        v37 = v18;
    } else {
        sub_1432ad870(this->f0x11b_8);
        v37 = this->f0x8c0_64;
        if ((uint8_t)sub_1432ad560(v37) != 0) {
            sub_1432ad650(v37, 1);
        }
    }
    sub_1427a6860(this, a2, v29, v28, ((uint64_t)(v8)), this->f0x158_64, a2->f0x18_32, a7, v15, *(uint8_t *)&local_7f[7] & (uint8_t)(((uint32_t)this->f0xac8_16 & 2) >> 1));
    if (local_80 != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
        }
        v38 = ((struct s_14011e390_39 *)(*(ptr_u *)*(uint64_u *)&local_7f[15]));
        if (v38->f0x1236e_16 != *(uint16_u *)&local_7f[1]) {
            v39 = *(uint16_u *)&local_7f[1];
            v38->f0x1236e_16 = v39;
            v38->f0x12520_64 = ((uint32_t)(v38->f0x123ee_16 != v39) << 20) | (v38->f0x12520_64 & 0xffffffffffefffff);
        }
    }
    if (*(uint8_t *)local_7f == 1) {
        sub_144e581c0();
    }
    if (*(uint8_t *)&local_7f[3] == 0) {
        v18 = (uint32_t)v18;
        v19 = (struct s_1435b4700_33 *)sub_145096530(a5, (uint8_t)v18);
        return (uint64_t)v19;
    }
    if ((uint8_t)v18 == 0) {
        v30 = *(uint32_u *)&local_7f[11];
        v18 = 0;
        goto L_b51;
    }
    v30 = *(uint32_u *)&local_7f[11];
    v18 = v37;
L_b46:
    v40 = sub_144e58060(v30, 0);
    v18 = (v18 & 0xffffffffffffff00) | 1;
    if (v40 == 0) {
        v19 = (struct s_1435b4700_33 *)sub_145096530(a5, (uint8_t)v18);
        return (uint64_t)v19;
    }
L_b51:
    *(uint64_u *)&local_50[8] = 0;
    *(uint32_u *)local_50 = 0;
    sub_1454696d0(local_7f, this, a2, ((struct s_140ac7a60_2 *)(local_50)));
    v41 = local_80;
    v42 = this->f0x121_8;
    *(uint32_u *)&local_7f[7] = v18;
    sub_144e57340(a5, v42, (uint8_t)v18, 0, v30, 0, v41, 0);
    if (*(uint32_u *)&local_7f[23] == 60) {
        sub_1432ad870(this->f0x11b_8);
        v43 = this->f0x8c0_64;
        if ((uint8_t)sub_1432ad560(v43) != 0) {
            sub_1432ad650(v43, 1);
        }
    }
    v44 = a7;
    if (*(int32_u *)(this->f0x158_64 + 368) >= 1) {
        v45 = 0;
        do {
            sub_1455797e0(v8, (uint32_t)v45);
            v46 = (struct s_1435b4700_33 *)this->f0x158_64;
            sub_1427a6cb0(v29, v28, a2->f0x18_32, v44, *(uint64_u *)(((char *)((void *)v46)) + (v45 << 3) + 336), v46->f0x370_32, v46->f0x39c_32, v46->f0x3a6_8, v46->f0x3a7_8);
            v45 = v45 + 1;
        } while (v45 < *(int32_u *)(this->f0x158_64 + 368));
    }
    if (v41 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v47 = ((struct s_14011e390_39 *)(*(ptr_u *)*(uint64_u *)&local_7f[15]));
        if (v47->f0x1236e_16 != *(uint16_u *)&local_7f[1]) {
            v48 = *(uint16_u *)&local_7f[1];
            v47->f0x1236e_16 = v48;
            v47->f0x12520_64 = ((uint32_t)(v47->f0x123ee_16 != v48) << 20) | (v47->f0x12520_64 & 0xffffffffffefffff);
        }
    }
    if (*(uint8_t *)local_7f == 1) {
        sub_144e581c0();
    }
    v18 = *(uint32_u *)&local_7f[7];
    v19 = (struct s_1435b4700_33 *)sub_145096530(a5, (uint8_t)v18);
    return (uint64_t)v19;
}

void sub_1435b4d30(struct s_1435b4d30_0 *a1, struct s_140b7d030_0 *a2)
{
    struct s_140b7d030_0 *v1;

    v1 = (struct s_140b7d030_0 *)a1->f0x150_64;
    a1->f0x150_64 = (uint64_t)a2;
    if (v1 != NULL) {
        sub_140b7d030(v1); return;
    }
    return;
}

void sub_1435b4d50(struct class_14646e7e0 *a1, struct s_1435b4d50_1 *a2, struct s_1435b6530_1 *a3, uint32_t a4)
{
    uint16_t v1;
    uint64_t v2, v5;
    void *v3;
    uint32_t v4;
    struct s_140c528b0_0 *v6;
    uint8_t local_70[32];
    uint8_t local_50[32];

    *(ptr_u *)local_70 = a1;
    *(ptr_u *)&local_70[8] = a2;
    *(ptr_u *)&local_70[16] = a3;
    *(uint8_t *)&local_70[24] = a4;
    v1 = a1->f0xac8_32;
    if ((v1 >> 8) & 1) {
        v2 = a1->f0xaa0_64;
        v3 = ((char *)((void *)a1)) + 2624;
        if (v2 != 0) {
            ((fn_t)v2)(v3);
        }
        *(v256_u *)v3 = *(v256_u *)local_70;
        a1->f0xa90_64 = (uint64_t)sub_1435b6490;
        a1->f0xa98_64 = (uint64_t)sub_1403a85f0;
        a1->f0xaa0_64 = (uint64_t)sub_140004380;
    } else if ((v1 >> 9) & 1) {
        *(ptr_u *)local_50 = local_70;
        *(ptr_u *)&local_50[8] = (void *)sub_1435b6490;
        *(ptr_u *)&local_50[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1435b4ec0(local_50);
    } else {
        v4 = a2->f0x9c_32;
        v5 = *(uint64_u *)(((char *)(sub_144e25990(v4))) + 24);
        sub_1435b6530(a1, a3, v5, ((struct s_1403d9b00_35 *)(sub_144d9fa40(v4))), (uint8_t)a4);
        if ((uint8_t)a4 != 0) {
            sub_143374970(a2);
            sub_142968df0(((struct s_142968df0_0 *)(sub_144e726b0(a2->f0x9c_32))));
            v6 = (struct s_140c528b0_0 *)sub_144e525d0(a2->f0x9c_32);
            if (v6 != NULL) {
                sub_140c528b0(v6); return;
            }
        }
    }
    return;
}

int32_t sub_1435b4eb0(struct s_1435b4f20_0 *a1)
{
    return sub_1435b4f20(a1);
}

void sub_1435b4ec0(void *a1)
{
    struct s_145560970_0 *v1;
    uint8_t local_4c[4];
    uint8_t local_48[32];
    uint8_t local_28[40];

    *(uint64_u *)local_28 = 0;
    *(uint32_u *)&local_28[24] = 4;
    *(uint64_u *)&local_28[32] = 0;
    v1 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(uint64_u *)&local_28[8] = 4;
    *(v256_u *)local_48 = *(v256_u *)a1;
    *(uint64_u *)&local_28[16] = 0x500000010;
    sub_1400548c0(v1, local_4c, ((struct s_1400548c0_2 *)(local_48)), ((struct s_1400548c0_3 *)(local_28)));
    return;
}

int32_t sub_1435b4f20(struct s_1435b4f20_0 *a1)
{
    uint64_t rbp;
    struct s_1435b4f20_32 *v1;
    struct s_1435b4f20_33 *v2;
    int32_t v3;
    uint64_t v4, v5, v7, v8;
    uint8_t v6, v10, v11, v12, v13, v14, v15, v16;
    void *v9;
    struct s_1435b4f20_36 *v17;
    uint8_t local_58[4];
    uint8_t local_52[1];
    uint8_t local_51[1];
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = (struct s_1435b4f20_32 *)a1->f0x0_64;
    v2 = (struct s_1435b4f20_33 *)sub_144e586e0(v1);
    if (*(uint8_t *)(v1->f0x150_64 + 929) != 1) {
        if (v2 != NULL) {
            v2->f0x194_32 = 1;
        }
        v3 = *(uint32_u *)(v1->f0x150_64 + 28);
        sub_140c511b0(v1, (uint32_t)v3);
        *(uint32_u *)local_58 = 0x4010;
        if (v3 >= 1) {
            v4 = 0;
            v5 = 0;
            do {
                sub_1402a8970(((struct s_1402a8970_0 *)(*(uint64_u *)(v1->f0x150_64 + 48) + v4)), 0, &local_50, local_48, ((uint64_t)(local_51)), ((uint64_t)(local_52)));
                sub_1452697a0(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_145269840_3 *)(local_50)), (uint32_t)v5, ((uint64_t)(local_58)));
                v5 = v5 + 1;
                v4 = v4 + 80;
            } while ((uint64_t)v3 != v5);
            rbp = (uint64_t)local_58;
        }
        if ((v1->f0x28_64 & 0x20000000000) != 0) {
            *(uint8_t *)&local_58[1] = *(uint8_t *)&local_58[1] | 4;
        }
        sub_140a780c0(v1, local_58);
        v2 = (struct s_1435b4f20_33 *)sub_144e586e0(v1);
        sub_1435b5170(v1, ((struct s_140391380_0 *)(v1->f0x150_64)));
        sub_143745230(((struct s_140abf9a0_0 *)(a1->f0x8_64)), ((void *)(a1->f0x10_64)), a1->f0x18_8);
        sub_1435b5810(v1, ((void *)(a1->f0x10_64)));
        sub_145216fe0(v1);
    } else {
        if ((v1->f0x28_64 & 0x20000000000) != 0) {
            sub_1411ce9c0(v1);
        }
        sub_1454a3150(((struct s_1403aedc0_0 *)(v1->f0x870_64 + 8)), 0);
    }
    sub_1435b5b90(((struct s_140001440_32 *)(a1->f0x8_64)), ((struct s_140391380_0 *)(v1->f0x150_64)));
    if ((v1->f0x2e_8 & 2) == 0) {
        v6 = 0;
    } else if (*(uint8_t *)(v1->f0x150_64 + 929) != 1) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    sub_14081ca20(sub_144f12500(*(uint32_u *)(a1->f0x8_64 + 156)), v6);
    v7 = sub_144d9fa40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v7 == 0) {
        return sub_144f957d0(((struct s_140391380_0 *)(v1->f0x150_64)), v1);
    }
    v8 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d38 << 1) * 3;
    v9 = (void *)(v7 + v8);
    v10 = *(uint8_t *)(((char *)(v9)) + 24);
    if (v10 != 30) {
        v11 = v10;
    } else {
        v12 = *(uint8_t *)(((char *)(v9)) + 25);
        if (v12 != 30) {
            v11 = v12;
        } else {
            v13 = *(uint8_t *)(((char *)(v9)) + 26);
            if (v13 != 30) {
                v11 = v13;
            } else {
                v14 = *(uint8_t *)(((char *)(v9)) + 27);
                if (v14 != 30) {
                    v11 = v14;
                } else {
                    v15 = *(uint8_t *)(((char *)(v9)) + 28);
                    if (v15 != 30) {
                        v11 = v15;
                    } else {
                        v16 = *(uint8_t *)(((char *)(v9)) + 29);
                        if (v16 == 30) {
                            return sub_144f957d0(((struct s_140391380_0 *)(v1->f0x150_64)), v1);
                        }
                        v11 = v16;
                    }
                }
            }
        }
    }
    v17 = ((struct s_1435b4f20_36 *)(*(ptr_u *)(v7 + ((uint64_t)v11 << 3) + 160)));
    if (v17 != NULL) {
        v17->f0x108_64 = v2 == NULL ? (uint64_t)v2 : (uint64_t)sub_144daace0;
        v17->f0x110_64 = (uint64_t)v2;
    }
    return sub_144f957d0(((struct s_140391380_0 *)(v1->f0x150_64)), v1);
}

void sub_1435b5170(struct s_1435b5170_0 *a1, struct s_1435b5170_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v23, v24,
        v29, v30, v31, v32, v33;
    struct s_1435b5170_33 *v5;
    void *v18, *v22, *v28, *v34;
    struct s_1435b5170_34 *v25;
    struct s_1435b5170_36 *v26;
    uint16_t v27;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[24];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x1c_32;
    *(uint64_u *)&local_b8[16] = v1;
    if (v1 >= 1) {
        *(ptr_u *)&local_b8[8] = ((char *)((void *)a1)) + 752;
        v2 = 0;
        do {
            v3 = v2 * 80;
            v4 = a2->f0x30_64 + v3;
            v5 = ((struct s_1435b5170_33 *)(*(ptr_u *)(v4 + 48)));
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v5 = ((struct s_1435b5170_33 *)(*(ptr_u *)(v4 + 24)));
                if (__builtin_expect(!!(v5 == NULL), 0)) {
                    v5 = ((struct s_1435b5170_33 *)(*(ptr_u *)v4));
                    if (v5 == NULL) goto continue_b53;
                }
            }
            sub_14557a650(((struct s_1400065c0_32 *)(*(uint64_u *)&local_b8[8])), (uint32_t)v2);
            sub_1452d1b00(a2, &local_a0, (uint32_t)v2);
            v6 = (uint64_t)a1 + (v2 << 2) + 792;
            if (__builtin_expect(!!(*(uint32_u *)v6 == 0), 0)) {
                if (sub_144da14a0(local_a0) == 0) goto L_b39;
            }
            sub_1452d1b60(a2, &local_48, (uint32_t)v2);
            sub_1404d3930(a2, &local_50, (uint32_t)v2, 0x179eb44a);
            sub_1404d3930(a2, &local_58, (uint32_t)v2, 0x4cf41ef4);
            sub_1404d3930(a2, &local_60, (uint32_t)v2, 0x7afafb01);
            sub_1404d3930(a2, &local_68, (uint32_t)v2, 0xaeadd0ac);
            sub_1404d3930(a2, &local_70, (uint32_t)v2, 0xc849b74a);
            sub_1404d3930(a2, &local_78, (uint32_t)v2, 0xc8126724);
            sub_1404d3930(a2, &local_80, (uint32_t)v2, 0x8f64b946);
            sub_1404d3930(a2, &local_d8, (uint32_t)v2, 0x31364412);
            if ((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 784) >> ((uint32_t)v2 & 0x1f)) & 1) {
                if (sub_144da14a0(local_d8) == 0) {
                    sub_144debac0(&local_d0, ((void *)(*(uint64_u *)&g_149f361d0)));
                    local_d8 = local_d0;
                }
            }
            v7 = local_a0;
            if (sub_144da14a0(v7) != 0) {
                if ((uint8_t)sub_145160e90(v7) != 0) {
                    sub_144debac0(&local_d0, ((void *)(*(uint64_u *)&g_149f361d0)));
                    v7 = local_d0;
                }
                *(uint64_u *)(a1->f0x300_64 + (v2 << 7)) = v7;
            }
            v8 = local_48;
            if (sub_144da14a0(v8) != 0) {
                if ((uint8_t)sub_145160e90(v8) != 0) {
                    sub_144debac0(&local_d0, ((void *)(*(uint64_u *)&g_149f361d0)));
                    v8 = local_d0;
                }
                *(uint64_u *)(a1->f0x300_64 + (v2 << 7) + 16) = v8;
            }
            v9 = local_50;
            if (sub_144da14a0(v9) != 0) {
                if ((uint8_t)sub_145160e90(v9) != 0) {
                    sub_144debac0(&local_d0, ((void *)(*(uint64_u *)&g_149f361d0)));
                    v9 = local_d0;
                }
                *(uint64_u *)(a1->f0x300_64 + (v2 << 7) + 24) = v9;
            }
            v10 = local_58;
            if (sub_144da14a0(v10) != 0) {
                if ((uint8_t)sub_145160e90(v10) != 0) {
                    sub_144debac0(&local_d0, ((void *)(*(uint64_u *)&g_1487703c0)));
                    v10 = local_d0;
                }
                *(uint64_u *)(a1->f0x300_64 + (v2 << 7) + 32) = v10;
            }
            v11 = local_60;
            if (sub_144da14a0(v11) != 0) {
                *(uint64_u *)(a1->f0x300_64 + (v2 << 7) + 40) = v11;
            }
            v12 = local_68;
            if (sub_144da14a0(v12) != 0) {
                *(uint64_u *)(a1->f0x300_64 + (v2 << 7) + 48) = v12;
            }
            v13 = local_70;
            if (sub_144da14a0(v13) != 0) {
                *(uint64_u *)(a1->f0x300_64 + (v2 << 7) + 56) = v13;
            }
            v14 = local_78;
            if (sub_144da14a0(v14) != 0) {
                *(uint64_u *)(a1->f0x300_64 + (v2 << 7) + 64) = v14;
            }
            v15 = local_80;
            if (sub_144da14a0(v15) != 0) {
                *(uint64_u *)(a1->f0x300_64 + (v2 << 7) + 72) = v15;
            }
            v16 = local_d8;
            v17 = ((uint64_t)(sub_144da14a0(v16)));
            v18 = (void *)a1->f0x300_64;
            if (v17 == 0) {
                sub_1452b8e80(v18, (uint32_t)v2, *(uint64_u *)(a2->f0x20_64 + v2 * 272));
            } else {
                *(uint64_u *)(((char *)(v18)) + (v2 << 7) + 72) = v16;
                sub_1452b8e80(v18, (uint32_t)v2, *(uint64_u *)(a2->f0x20_64 + v2 * 272));
            }
        L_b39:
            sub_1427bfe50(((void *)(a2->f0x20_64)), ((struct s_14001b020_1 *)(&local_d0)), (uint32_t)v2);
            v19 = v2 << 7;
            v20 = a1->f0x300_64 + v19;
            *(uint32_u *)(v20 + 112) = local_c8;
            *(uint64_u *)(v20 + 104) = local_d0;
            v21 = sub_14557a7b0(v5);
            v22 = (void *)a2->f0x30_64;
            *(uint16_u *)(((char *)(v22)) + v3 + 72) = v21;
            v23 = a1->f0x300_64 + v19 + 97;
            *(uint8_t *)v23 = *(uint8_t *)v23 & 0xfe;
            if (*(uint32_u *)v6 != 0) {
                v24 = a2->f0x20_64 + v2 * 272;
                v25 = ((struct s_1404d36f0_2 *)(*(ptr_u *)(v24 + 8)));
                if (v25 == NULL) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v22 = *(ptr_u *)&local_b8[8];
                    sub_1404d3920(v22, (uint32_t)v2, 0);
                    v26 = (struct s_1435b5170_36 *)v5->f0x10_64;
                    v27 = v26->f0x18_16;
                    if (v27 != 0) {
                        v28 = (void *)v26->f0x10_64;
                        v29 = 0;
                        for (;;) {
                            if (sub_144f42240(((struct s_144f42240_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v28)) + (v29 << 3)) + 3224) + 8)), 0x99177ad3) == 0) {
                                v22 = (void *)a1->f0x300_64;
                                sub_1404d3910(v22, (uint32_t)v2, 0);
                                break;
                            }
                            v29 = v29 + 1;
                            if (v27 == v29) {
                                v22 = (void *)__clobbered_rcx;
                                break;
                            }
                        }
                    }
                } else if (*(uint8_t *)(v24 + 38) != 1) {
                    v22 = (void *)a1->f0x300_64;
                    sub_1404d3910(v22, (uint32_t)v2, 0);
                } else if (v25->f0x8_64 == 0) {
                    v22 = (void *)a1->f0x300_64;
                    sub_1404d3910(v22, (uint32_t)v2, 0);
                } else {
                    sub_1404d36f0(a1, (uint32_t)v2, v25, *(uint8_t *)(v24 + 36), *(uint8_t *)(v24 + 37));
                    v22 = (void *)__clobbered_rcx;
                }
            }
            if (__builtin_expect(!!(v2 >= a2->f0x1c_32), 0)) {
                v30 = ((uint64_t)v22 & 0xffffffffffffff00) | 5;
            } else {
                v31 = v2 << 4;
                v30 = (v31 & 0xffffffffffffff00) | ((*(uint8_t *)(a2->f0x10_64 + v31 + 11) >> 4) & 7);
            }
            v32 = sub_1455b2080(v30);
            v33 = a1->f0x300_64 + v19 + 97;
            *(uint8_t *)v33 = (*(uint8_t *)v33 & 0x9f) | ((uint8_t)v32 << 5);
        continue_b53:
            v2 = v2 + 1;
        } while (v2 != *(uint64_u *)&local_b8[16]);
    }
    v34 = ((char *)((void *)a1)) + 752;
    sub_14525fbb0(&local_d0);
    sub_14525fbb0(&local_c8);
    sub_14525fbb0(local_c0);
    sub_14525fbb0(local_b8);
    sub_1407d7e00(a2, ((struct s_1400548c0_2 *)(&local_d0)), 0);
    sub_1435b6450(v34, &local_d0, 0);
    sub_14525fbb0(&local_a0);
    sub_14525fbb0(local_98);
    sub_14525fbb0(local_90);
    sub_14525fbb0(local_88);
    sub_141fab440(a2, ((struct s_1400548c0_2 *)(&local_a0)), 0);
    sub_1435b6470(v34, &local_a0, 0);
    sub_14525fbb0(&local_d0);
    sub_14525fbb0(&local_c8);
    sub_14525fbb0(local_c0);
    sub_14525fbb0(local_b8);
    sub_1407d7e00(a2, ((struct s_1400548c0_2 *)(&local_d0)), 1);
    sub_1435b6450(v34, &local_d0, 1);
    sub_14525fbb0(&local_a0);
    sub_14525fbb0(local_98);
    sub_14525fbb0(local_90);
    sub_14525fbb0(local_88);
    sub_141fab440(a2, ((struct s_1400548c0_2 *)(&local_a0)), 1);
    sub_1435b6470(v34, &local_a0, 1);
    return;
}

void sub_1435b5810(void *a1, void *a2)
{
    void *v1, *v31, *v39, *v41;
    struct s_1435b5810_32 *v2;
    uint32_t v3, v4, v6, v8, v10, v32, v34;
    uint64_t v5, v11, v16, v19, v21, v22, v23, v24, v25, v27, v33, v35, v36, v37, v38, v42, v43, v44;
    struct s_1435b5810_34 *v7;
    struct s_1435b5810_35 *v9;
    uint128_t v12, v13, v20, v40;
    float v14, v15, v18;
    int32_t v17;
    struct s_1435b5810_36 *v26;
    struct s_1435b5810_37 *v28;
    struct s_1435b5810_38 *v29;
    uint16_t v30;
    uint8_t local_b1;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint8_t local_94[28];

    v1 = *(ptr_u *)a1;
    local_b0 = (uint64_t)a2;
    v2 = (struct s_1435b5810_32 *)VTCALL(v1, 36)(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1c_32;
    *(uint64_u *)local_a8 = v3;
    if (v3 == 0) {
        return;
    }
    v4 = v2->f0x2d4_32;
    v5 = sub_1427ce8c0(v4);
    v6 = *(uint32_u *)(sub_1427be250(v4) + 32);
    v7 = (struct s_1435b5810_34 *)sub_141922440(v6);
    v8 = v7->f0x20_32;
    v9 = (struct s_1435b5810_35 *)sub_144e586e0(a1);
    if (v9 != NULL) {
        if (v9->f0x184_32 != (uint32_t)v5) {
            v9->f0x184_32 = v5;
            sub_1450b6bd0(((struct class_1465006b0 *)(v9)));
        }
        sub_140c4b3f0(((struct s_140c4b3f0_0 *)(v9)), v2->f0x2f0_32, v2->f0x2f4_32);
        sub_145047b40(v9, 0);
        v10 = v2->f0x2cc_32;
        if (v9->f0xa0_32 != v10) {
            v9->f0xa0_32 = v10;
            sub_1450b6bd0(((struct class_1465006b0 *)(v9)));
        }
        v11 = ((int8_t (*)(FD_ANYARGS))sub_140864e20)(local_b0, 0x89b33506, local_94,   &v12);
        if ((uint8_t)v11 != 0) {
            v13 = insert128(v12, as_u32((float)*(int32_u *)local_94 * 0.01f), 0, 32);
        } else {
            v13 = 0xbf800000;
        }
        v14 = v9->f0x1bc_f32;
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v13)), (uint128_t)v7->f0x9c_32, v13));
        if (v14 != v15) {
            v9->f0x1bc_f32 = v15;
            sub_1450b6bd0(((struct class_1465006b0 *)(v9)));
        }
    }
    v16 = sub_140864e20(((struct s_140864e20_0 *)(local_b0)), 0xaef27e08, &local_98);
    v17 = *(uint32_u *)local_a8;
    local_b1 = v16;
    if (v17 < 1) {
        return;
    }
    v18 = (float)(int32_t)local_98;
    v19 = v2->f0x380_32;
    *(ptr_u *)&local_94[20] = a1;
    *(ptr_u *)&local_94[4] = v2;
    local_a0 = v8 != 0 ? v8 : 0x51d0f039;
    *(uint64_u *)local_a8 = *(uint64_u *)local_a8 << 4;
    v20 = insert128(__clobbered_xmm3, as_u32(v18 * 0.01f), 0, 32);
    *(uint64_u *)&local_94[12] = v19 << 4;
    v21 = 0;
    v22 = 0;
    v23 = 16;
    v24 = 0;
    do {
        v25 = v2->f0x30_64 + v21;
        v26 = ((struct s_1435b5810_36 *)(*(ptr_u *)v25));
        if (__builtin_expect(!!(v26 == NULL), 1)) {
            v26 = ((struct s_1435b5810_36 *)(*(ptr_u *)(v25 + 48)));
            if (v26 == NULL) goto continue_b34;
        }
        if ((int64_t)v22 >= (int32_t)v2->f0x1c_32) {
            v27 = 0;
        } else {
            v27 = *(uint32_u *)(v2->f0x20_64 + v23);
        }
        v28 = (struct s_1435b5810_37 *)sub_1407c6ff0(((struct s_140183fc0_32 *)(local_b0)), v27);
        v29 = (struct s_1435b5810_38 *)v26->f0x10_64;
        v30 = v29->f0x18_16;
        v31 = (void *)v29->f0x10_64;
        if ((uint8_t)sub_140431c80(v31, v30, 0x9c4356cf) != 0) {
            v32 = 0xd11e6e71;
        } else if ((uint8_t)sub_140431c80(v31, v30, 0x1613b0dc) != 0) {
            v32 = 0xfa97ec6;
        } else {
            v33 = sub_140431c80(v31, v30, 0x8d04510b);
            v32 = (uint8_t)v33 != 0 ? local_a0 : 0;
        }
        if (v28 != NULL) {
            sub_1407c6fb0(v28->f0x24_16, &local_9c, 0x8c5fa145);
            v34 = local_9c;
            v32 = v34 != 0 ? v34 : v32;
        }
        v2 = ((struct s_1435b5810_32 *)(*(ptr_u *)&local_94[4]));
        if (v32 == 0) {
            v35 = 0;
        } else {
            v35 = sub_140ff9490(v32);
        }
        v36 = *(uint64_u *)&local_94[20] + 768;
        v37 = *(uint64_u *)v36;
        v38 = v24 << 3;
        v39 = (void *)(v37 + v38);
        *(uint8_t *)(((char *)(v39)) + 80) = v35;
        if (*(uint64_u *)&local_94[12] == v24) {
            v40 = v20;
        } else {
            v40 = 0;
        }
        if (local_b1 == 0) {
            v40 = 0;
        }
        *(uint8_t *)(((char *)(v39)) + 98) = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < 0.0f), 0, 32) & insert128(0x437f0000, as_u32(255.0f * f32_min_x86(1.0f, as_f32((uint32_t)v40))), 0, 32))));
        v41 = ((char *)(v39)) + 97;
        *(uint8_t *)v41 = (*(uint8_t *)v41 & 0xfb) | ((*(uint8_t *)(v2->f0x10_64 + v24 + 10) >> 3) & 4);
        if (v22 >= v2->f0x1c_32) {
            v42 = (v37 & 0xffffffffffffff00) | 5;
        } else {
            v42 = (v37 & 0xffffffffffffff00) | ((*(uint8_t *)(v2->f0x10_64 + v24 + 11) >> 4) & 7);
        }
        v43 = sub_1455b2300(v42);
        v44 = *(uint64_u *)v36 + v38 + 97;
        *(uint8_t *)v44 = (*(uint8_t *)v44 & 0xe7) | ((uint8_t)v43 << 3);
    continue_b34:
        v24 = v24 + 16;
        v21 = v21 + 80;
        v22 = v22 + 1;
        v23 = v23 + 272;
    } while (*(uint64_u *)local_a8 != v24);
    return;
}

void sub_1435b5b90(struct s_1435b5b90_0 *a1, struct s_1435b5b90_1 *a2)
{
    struct s_1435b5b90_32 *v1;
    int32_t v2;
    struct s_1435b5b90_48 *v3;
    uint32_t v4, v31, v33;
    void *v5, *v9, *v40, *v48, *v57, *v65;
    uint64_t v6, v7, v8, v13, v19, v22, v23, v24, v28, v35, v39, v44, v47, v52, v56, v61, v64, v69;
    struct s_1435b5b90_33 *v10;
    struct s_1435b5b90_34 *v11, *v15;
    struct s_1435b5b90_35 *v12;
    struct s_1400fa100_0 *v14;
    struct s_1435b5b90_36 *v16;
    struct s_1435b5b90_37 *v17, *v21;
    struct s_1435b5b90_38 *v18;
    struct s_1400fa100_0 *v20;
    struct s_1435b5b90_39 *v25;
    struct s_1435b5b90_40 *v26, *v30;
    struct s_1435b5b90_41 *v27;
    struct s_1400fa100_0 *v29;
    uint128_t v32, v34, v36;
    struct s_1435b5b90_43 *v37;
    uint8_t v38, v41, v42, v43, v49, v50, v51, v58, v59, v60, v66, v67, v68;
    struct s_1435b5b90_46 *v45;
    struct s_1435b5b90_47 *v46;
    struct s_1435b5b90_51 *v53;
    struct s_1435b5b90_52 *v54;
    v256_t v55;
    struct s_1435b5b90_55 *v62;
    struct s_1435b5b90_56 *v63;
    struct s_1435b5b90_59 *v70;
    struct s_1435b5b90_60 *v71;
    uint8_t local_e2;
    uint8_t local_e1[25];
    uint8_t local_c4[12];
    uint8_t local_b8[24];
    uint8_t local_a0[12];
    uint8_t local_94[4];
    uint8_t local_90[4];
    uint8_t local_8c[36];

    *(ptr_u *)&local_b8[16] = a1;
    v1 = (struct s_1435b5b90_32 *)sub_144e726b0(a1->f0x9c_32);
    sub_142969500(v1);
    *(uint32_u *)local_c4 = 0;
    v2 = a2->f0x1c_32;
    if (v2 < 1) {
        v3 = ((struct s_1400668b0_32 *)(*(ptr_u *)&local_b8[16]));
        v1->f0x118_32 = v1->f0x118_32 & 0xfefefefe;
        v4 = (v3->f0x34_32 & 0xffffffc3) | 4;
        v5 = ((char *)((void *)v3)) + 52;
    } else {
        *(ptr_u *)&local_e1[1] = v1;
        *(ptr_u *)&local_c4[4] = a2;
        *(uint64_u *)&local_b8[8] = (uint32_t)v2;
        *(uint64_u *)&local_e1[17] = ((uint64_t)(uint32_t)v2 << 4) + ((uint64_t)(uint32_t)v2 << 6);
        v6 = 0;
        v7 = 8;
        v8 = 10;
        do {
            v9 = (void *)a2->f0x30_64;
            v10 = ((struct s_1435b5b90_33 *)(*(ptr_u *)(((char *)(v9)) + v6 + 48)));
            if (v10 != NULL) {
                v11 = (struct s_1435b5b90_34 *)v10->f0x10_64;
                v12 = ((struct s_1404d36f0_2 *)(*(ptr_u *)(a2->f0x20_64 + v7)));
                v13 = sub_1401d7580(((void *)(v11->f0x10_64)), v11->f0x18_16, 0x99177ad3);
                if (v12 != NULL && (uint8_t)v13 != 0) {
                    v14 = ((struct s_1400fa100_0 *)(*(ptr_u *)&g_1487703a0));
                    sub_1404d39a0(((struct s_1404d39a0_0 *)(v12->f0x8_64)), local_8c);
                    a2 = ((struct s_140391380_0 *)(*(ptr_u *)&local_c4[4]));
                    v15 = (struct s_1435b5b90_34 *)sub_1400fa100(v14, ((uint64_t)(local_8c)), v11);
                    v11 = v15 != NULL ? v15 : v11;
                }
                sub_145537d70(((struct s_145537d70_0 *)(((char *)((void *)v10)) + 32)), v11);
                *(uint8_t *)local_c4 = *(uint8_t *)local_c4 | (v10->f0x50_64 != 0);
                v9 = (void *)a2->f0x30_64;
            }
            v16 = ((struct s_1435b5b90_36 *)(*(ptr_u *)(((char *)(v9)) + v6 + 24)));
            if (v16 != NULL) {
                v17 = (struct s_1435b5b90_37 *)v16->f0x10_64;
                v18 = ((struct s_1404d36f0_2 *)(*(ptr_u *)(a2->f0x20_64 + v7)));
                v19 = sub_1401d7580(((void *)(v17->f0x10_64)), v17->f0x18_16, 0x99177ad3);
                if (v18 != NULL && (uint8_t)v19 != 0) {
                    v20 = ((struct s_1400fa100_0 *)(*(ptr_u *)&g_1487703a0));
                    sub_1404d39a0(((struct s_1404d39a0_0 *)(v18->f0x8_64)), local_90);
                    a2 = ((struct s_140391380_0 *)(*(ptr_u *)&local_c4[4]));
                    v21 = (struct s_1435b5b90_37 *)sub_1400fa100(v20, ((uint64_t)(local_90)), v17);
                    v17 = v21 != NULL ? v21 : v17;
                }
                sub_145537d70(((struct s_145537d70_0 *)(((char *)((void *)v16)) + 32)), v17);
                v22 = (((uint32_t)*(uint8_t *)(a2->f0x10_64 + v8) >> 4) & 1) + (uint64_t)local_c4;
                *(uint8_t *)v22 = *(uint8_t *)v22 | (v16->f0x50_64 != 0);
                v23 = v22 + 1;
                *(uint8_t *)v23 = *(uint8_t *)v23 | (v16->f0x58_64 != 0);
                v24 = v22 + 2;
                *(uint8_t *)v24 = *(uint8_t *)v24 | (v16->f0x60_64 != 0);
                v9 = (void *)a2->f0x30_64;
            }
            v25 = ((struct s_1400faaa0_2 *)(*(ptr_u *)(((char *)(v9)) + v6)));
            if (v25 == NULL) goto continue_b17;
            v26 = (struct s_1435b5b90_40 *)v25->f0x10_64;
            v27 = ((struct s_1404d36f0_2 *)(*(ptr_u *)(a2->f0x20_64 + v7)));
            v28 = sub_1401d7580(((void *)(v26->f0x10_64)), v26->f0x18_16, 0x99177ad3);
            if (__builtin_expect(!!(v27 != NULL && (uint8_t)v28 != 0), 1)) {
                v29 = ((struct s_1400fa100_0 *)(*(ptr_u *)&g_1487703a0));
                sub_1404d39a0(((struct s_1404d39a0_0 *)(v27->f0x8_64)), local_94);
                v30 = (struct s_1435b5b90_40 *)sub_1400fa100(v29, ((uint64_t)(local_94)), v26);
                v26 = v30 != NULL ? v30 : v26;
            }
            sub_145537d70(((struct s_145537d70_0 *)(((char *)((void *)v25)) + 32)), v26);
            a2 = ((struct s_140391380_0 *)(*(ptr_u *)&local_c4[4]));
            *(uint8_t *)&local_c4[3] = 1;
        continue_b17:
            v6 = v6 + 80;
            v7 = v7 + 272;
            v8 = v8 + 16;
        } while (*(uint64_u *)&local_e1[17] != v6);
        v31 = *(uint32_u *)local_c4;
        v32 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)((v31 >> 16) & 1), (uint8_t)((v31 >> 17) & 1), 8, 8), (uint8_t)((v31 >> 18) & 1), 16, 8), (uint8_t)((v31 >> 19) & 1), 24, 8), (uint8_t)((v31 >> 20) & 1), 32, 8), (uint8_t)((v31 >> 21) & 1), 40, 8), (uint8_t)((v31 >> 22) & 1), 48, 8), (uint8_t)((v31 >> 23) & 1), 56, 8), (uint8_t)((v31 >> 24) & 1), 64, 8), (uint8_t)((v31 >> 25) & 1), 72, 8), (uint8_t)((v31 >> 26) & 1), 80, 8);
        *(uint32_u *)&local_e1[17] = (v31 >> 15) & 1;
        v33 = v31 & 1;
        v34 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)v33, (uint8_t)((v31 >> 1) & 1), 8, 8), (uint8_t)((v31 >> 2) & 1), 16, 8), (uint8_t)((v31 >> 3) & 1), 24, 8), (uint8_t)((v31 >> 4) & 1), 32, 8), (uint8_t)((v31 >> 5) & 1), 40, 8), (uint8_t)((v31 >> 6) & 1), 48, 8), (uint8_t)((v31 >> 7) & 1), 56, 8), (uint8_t)((v31 >> 8) & 1), 64, 8), (uint8_t)((v31 >> 9) & 1), 72, 8), (uint8_t)((v31 >> 10) & 1), 80, 8);
        v35 = *(uint64_u *)&local_e1[1] + 280;
        v36 = *(uint32_u *)v35;
        *(v256_u *)&local_8c[4] = concat256_128(insert128(insert128(insert128(insert128(insert128(v32, (uint8_t)((v31 >> 27) & 1), 88, 8), (uint8_t)((v31 >> 28) & 1), 96, 8), (uint8_t)((v31 >> 29) & 1), 104, 8), (uint8_t)((v31 >> 30) & 1), 112, 8), (uint8_t)(v31 >> 31), 120, 8), insert128(insert128(insert128(insert128(insert128(v34, (uint8_t)((v31 >> 11) & 1), 88, 8), (uint8_t)((v31 >> 12) & 1), 96, 8), (uint8_t)((v31 >> 13) & 1), 104, 8), (uint8_t)((v31 >> 14) & 1), 112, 8), *(uint8_t *)&local_e1[17], 120, 8));
        *(uint32_u *)v35 = (uint128_t)v31 | (v36 & u128(0xfefefefefefefefe, 0xfefefefefefefefe));
        if (v33 == 0) {
            v37 = ((struct s_1400668b0_32 *)(*(ptr_u *)&local_b8[16]));
            *(uint32_u *)&local_e1[13] = 0;
            *(uint64_u *)&local_e1[17] = 0;
            v38 = 0;
        } else {
            v37 = ((struct s_1400668b0_32 *)(*(ptr_u *)&local_b8[16]));
            *(uint64_u *)&local_e1[17] = 0;
            *(uint32_u *)&local_e1[13] = 0;
            v39 = 0;
            v38 = 0;
            do {
                sub_1402a8970(((struct s_1402a8970_0 *)(v39 * 80 + *(uint64_u *)(*(uint64_u *)&local_c4[4] + 48))), 0, local_b8, local_a0, ((uint64_t)(&local_e2)), ((uint64_t)(local_e1)));
                v40 = *(ptr_u *)local_b8;
                if (v40 == NULL) goto continue_b32;
                v41 = local_e2;
                v42 = v41 > 2 ? 3 : (uint32_t)v41;
                if (v41 != 0) {
                    for (;;) {
                        if (*(uint64_u *)(((char *)(v40)) + ((uint64_t)v42 << 3) + 80) != 0) break;
                        if (v42 == 1) {
                            v42 = 0;
                            goto L_b26;
                        }
                        v42 = v42 - 1;
                    }
                    if (v42 > 3) goto continue_b32;
                }
            L_b26:
                v43 = ((uint8_t (*)(FD_ANYARGS))VCALL(v40, 8))(v40, v42, local_b8, local_a0);
                if ((v43 & 2) != 0) {
                    v44 = *(uint64_u *)&local_e1[1] + 280;
                    *(uint8_t *)v44 = *(uint8_t *)v44 | 2;
                    v38 = 1;
                }
                if ((v43 & 4) != 0) {
                    v45 = ((struct s_1402bbcf0_32 *)(*(ptr_u *)&local_e1[1]));
                    v45->f0x118_8 = v45->f0x118_8 | 4;
                    *(uint32_u *)&local_e1[13] = ((uint64_t)v45 & 0xffffffffffffff00) | 1;
                }
                if ((v43 & 8) != 0) {
                    v46 = ((struct s_1402bbcf0_32 *)(*(ptr_u *)&local_e1[1]));
                    v46->f0x118_8 = v46->f0x118_8 | 8;
                    *(uint64_u *)&local_e1[17] = ((uint64_t)v46 & 0xffffffffffffff00) | 1;
                }
            continue_b32:
                v39 = v39 + 1;
            } while (v39 != *(uint64_u *)&local_b8[8]);
        }
        if ((extract8_256(*(v256_u *)&local_8c[4], 64) & 1) != 0) {
            v47 = 0;
            do {
                sub_1402a8970(((struct s_1402a8970_0 *)(v47 * 80 + *(uint64_u *)(*(uint64_u *)&local_c4[4] + 48))), 1, local_b8, local_a0, ((uint64_t)(&local_e2)), ((uint64_t)(local_e1)));
                v48 = *(ptr_u *)local_b8;
                if (v48 == NULL) goto continue_b50;
                v49 = local_e2;
                v50 = v49 > 2 ? 3 : (uint32_t)v49;
                if (v49 != 0) {
                    for (;;) {
                        if (*(uint64_u *)(((char *)(v48)) + ((uint64_t)v50 << 3) + 80) != 0) break;
                        if (v50 == 1) {
                            v50 = 0;
                            goto L_b44;
                        }
                        v50 = v50 - 1;
                    }
                    if (v50 > 3) goto continue_b50;
                }
            L_b44:
                v51 = ((uint8_t (*)(FD_ANYARGS))VCALL(v48, 8))(v48, v50, local_b8, local_a0);
                if ((v51 & 2) != 0) {
                    v52 = *(uint64_u *)&local_e1[1] + 281;
                    *(uint8_t *)v52 = *(uint8_t *)v52 | 2;
                    v38 = 1;
                }
                if ((v51 & 4) != 0) {
                    v53 = ((struct s_140140f80_34 *)(*(ptr_u *)&local_e1[1]));
                    v53->f0x119_8 = v53->f0x119_8 | 4;
                    *(uint32_u *)&local_e1[13] = ((uint64_t)v53 & 0xffffffffffffff00) | 1;
                }
                if ((v51 & 8) != 0) {
                    v54 = ((struct s_140140f80_34 *)(*(ptr_u *)&local_e1[1]));
                    v54->f0x119_8 = v54->f0x119_8 | 8;
                    *(uint64_u *)&local_e1[17] = ((uint64_t)v54 & 0xffffffffffffff00) | 1;
                }
            continue_b50:
                v47 = v47 + 1;
            } while (v47 != *(uint64_u *)&local_b8[8]);
        }
        v55 = *(v256_u *)&local_8c[4];
        if ((extract8_256(v55, 128) & 1) != 0) {
            v56 = 0;
            do {
                sub_1402a8970(((struct s_1402a8970_0 *)(v56 * 80 + *(uint64_u *)(*(uint64_u *)&local_c4[4] + 48))), 2, local_b8, local_a0, ((uint64_t)(&local_e2)), ((uint64_t)(local_e1)));
                v57 = *(ptr_u *)local_b8;
                if (v57 == NULL) goto continue_b65;
                v58 = local_e2;
                v59 = v58 > 2 ? 3 : (uint32_t)v58;
                if (v58 != 0) {
                    for (;;) {
                        if (*(uint64_u *)(((char *)(v57)) + ((uint64_t)v59 << 3) + 80) != 0) break;
                        if (v59 == 1) {
                            v59 = 0;
                            goto L_b59;
                        }
                        v59 = v59 - 1;
                    }
                    if (v59 > 3) goto continue_b65;
                }
            L_b59:
                v60 = ((uint8_t (*)(FD_ANYARGS))VCALL(v57, 8))(v57, v59, local_b8, local_a0);
                if ((v60 & 2) != 0) {
                    v61 = *(uint64_u *)&local_e1[1] + 282;
                    *(uint8_t *)v61 = *(uint8_t *)v61 | 2;
                    v38 = 1;
                }
                if ((v60 & 4) != 0) {
                    v62 = ((struct s_14088b3f0_0 *)(*(ptr_u *)&local_e1[1]));
                    v62->f0x11a_8 = v62->f0x11a_8 | 4;
                    *(uint32_u *)&local_e1[13] = ((uint64_t)v62 & 0xffffffffffffff00) | 1;
                }
                if ((v60 & 8) != 0) {
                    v63 = ((struct s_14088b3f0_0 *)(*(ptr_u *)&local_e1[1]));
                    v63->f0x11a_8 = v63->f0x11a_8 | 8;
                    *(uint64_u *)&local_e1[17] = ((uint64_t)v63 & 0xffffffffffffff00) | 1;
                }
            continue_b65:
                v56 = v56 + 1;
            } while (v56 != *(uint64_u *)&local_b8[8]);
        }
        if ((extract8_256(v55, 192) & 1) == 0) {
            v4 = (((uint32_t)*(uint8_t *)&local_e1[17] & 1) << 5) + (uint64_t)((((uint32_t)*(uint8_t *)&local_e1[13] & 1) << 4) | (uint32_t)((v37->f0x34_32 & 0xffffffc3) + ((uint64_t)((uint32_t)v38 & 1) << 3))) + 4;
            v5 = ((char *)((void *)v37)) + 52;
            *(uint32_u *)v5 = v4;
            return;
        }
        v64 = 0;
        do {
            sub_1402a8970(((struct s_1402a8970_0 *)(v64 * 80 + *(uint64_u *)(*(uint64_u *)&local_c4[4] + 48))), 3, local_b8, local_a0, ((uint64_t)(&local_e2)), ((uint64_t)(local_e1)));
            v65 = *(ptr_u *)local_b8;
            if (v65 == NULL) goto continue_b80;
            v66 = local_e2;
            v67 = v66 > 2 ? 3 : (uint32_t)v66;
            if (v66 != 0) {
                for (;;) {
                    if (*(uint64_u *)(((char *)(v65)) + ((uint64_t)v67 << 3) + 80) != 0) break;
                    if (v67 == 1) {
                        v67 = 0;
                        goto L_b74;
                    }
                    v67 = v67 - 1;
                }
                if (v67 > 3) goto continue_b80;
            }
        L_b74:
            v68 = ((uint8_t (*)(FD_ANYARGS))VCALL(v65, 8))(v65, v67, local_b8, local_a0);
            if ((v68 & 2) != 0) {
                v69 = *(uint64_u *)&local_e1[1] + 283;
                *(uint8_t *)v69 = *(uint8_t *)v69 | 2;
                v38 = 1;
            }
            if ((v68 & 4) != 0) {
                v70 = ((struct s_14094ca10_33 *)(*(ptr_u *)&local_e1[1]));
                v70->f0x11b_8 = v70->f0x11b_8 | 4;
                *(uint32_u *)&local_e1[13] = ((uint64_t)v70 & 0xffffffffffffff00) | 1;
            }
            if ((v68 & 8) != 0) {
                v71 = ((struct s_14094ca10_33 *)(*(ptr_u *)&local_e1[1]));
                v71->f0x11b_8 = v71->f0x11b_8 | 8;
                *(uint64_u *)&local_e1[17] = ((uint64_t)v71 & 0xffffffffffffff00) | 1;
            }
        continue_b80:
            v64 = v64 + 1;
        } while (v64 != *(uint64_u *)&local_b8[8]);
        v4 = (((uint32_t)*(uint8_t *)&local_e1[17] & 1) << 5) + (uint64_t)((((uint32_t)*(uint8_t *)&local_e1[13] & 1) << 4) | (uint32_t)((v37->f0x34_32 & 0xffffffc3) + ((uint64_t)((uint32_t)v38 & 1) << 3))) + 4;
        v5 = ((char *)((void *)v37)) + 52;
    }
    *(uint32_u *)v5 = v4;
    return;
}

void sub_1435b6450(void *a1, void *a2, uint32_t a3)
{
    *(v256_u *)(((char *)(a1)) + ((uint64_t)a3 << 5) + 552) = *(v256_u *)a2;
    return;
}

void sub_1435b6470(void *a1, void *a2, uint32_t a3)
{
    *(v256_u *)(((char *)(a1)) + ((uint64_t)a3 << 5) + 616) = *(v256_u *)a2;
    return;
}

void sub_1435b6490(struct s_1435b6490_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_1435b6530_3 *v4;
    struct s_140c528b0_0 *v5;

    v1 = a1->f0x0_64;
    v2 = *(uint32_u *)(a1->f0x8_64 + 156);
    v3 = *(uint64_u *)(((char *)(sub_144e25990(v2))) + 24);
    v4 = (struct s_1435b6530_3 *)sub_144d9fa40(v2);
    sub_1435b6530(((void *)(v1)), ((struct s_140391380_0 *)(a1->f0x10_64)), v3, v4, a1->f0x18_8);
    if (a1->f0x18_8 == 1) {
        sub_143374970(((struct s_1400016d0_33 *)(a1->f0x8_64)));
        sub_142968df0(((struct s_142968df0_0 *)(sub_144e726b0(*(uint32_u *)(a1->f0x8_64 + 156)))));
        v5 = (struct s_140c528b0_0 *)sub_144e525d0(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v5 != NULL) {
            sub_140c528b0(v5); return;
        }
    }
    return;
}

void sub_1435b6530(void *a1, struct s_1435b6530_1 *a2, uint64_t a3, struct s_1435b6530_3 *a4, uint8_t a5)
{
    uint32_t v1, v2, v16, v21, v30;
    void *v3, *v9, *v12, *v13, *v15, *v17, *v20, *v23, *v25, *v26, *v28;
    uint64_t v4, v5, v6, v7, v10, v11, v14, v22, v24, v27, v29, v31, v33;
    struct s_1435b6530_32 *v8;
    struct s_1435b6530_33 *v18;
    struct s_1435b6530_36 *v19;
    struct s_1435b6530_38 *v32;
    uint8_t local_2c8[88];
    uint8_t local_270[40];
    uint8_t local_248[520];

    if (a5 != 0) {
        *(uint64_u *)&local_2c8[64] = a3;
        *(ptr_u *)&local_2c8[72] = a4;
        sub_14095f180(a4, 0, 0);
        v1 = a2->f0x1c_32;
        *(ptr_u *)&local_2c8[56] = a1;
        *(uint64_u *)&local_270[32] = v1;
        if (v1 == 0) {
            v2 = 0;
            v3 = NULL;
            v4 = 0;
            v5 = 0;
        } else {
            *(ptr_u *)&local_270[16] = a2;
            v6 = 0;
            v2 = 0;
            v4 = 0;
            v5 = 0;
            v3 = NULL;
            do {
                v7 = a2->f0x30_64 + v6 * 80;
                v8 = ((struct s_1435b6530_32 *)(*(ptr_u *)v7));
                if (__builtin_expect(!!(v8 == NULL), 1)) {
                    if ((*(uint8_t *)(a2->f0x10_64 + (v6 << 4) + 10) & 2) == 0) goto continue_b23;
                    v8 = ((struct s_1435b6530_32 *)(*(ptr_u *)(v7 + 48)));
                    if (v8 == NULL) goto continue_b23;
                }
                if (v8->f0x18_64 != 0 || v8->f0x9c_16 != 0) {
                    *(ptr_u *)(local_2c8 + ((uint64_t)v2 << 3) + 128) = v8;
                    sub_144d9edb0(*(uint32_u *)&g_14a92e708, local_270, *(uint32_u *)(a2->f0x20_64 + v6 * 272 + 44));
                    *(uint64_u *)&local_2c8[80] = (uint32_t)v4;
                    if ((uint32_t)v4 != (uint32_t)v5) {
                        v9 = v3;
                    } else {
                        *(uint32_u *)&local_2c8[52] = v2;
                        v5 = ((uint32_t)v4 < 2 ? 1 : (uint32_t)v4 >> 1) + (uint32_t)v4;
                        v9 = (void *)sub_144d9c140(4, v5 << 2);
                        if ((uint32_t)v4 != 0) {
                            v10 = *(uint64_u *)&local_2c8[80];
                            *(uint64_u *)&local_270[24] = v4;
                            v11 = v10 << 2;
                            v12 = v9;
                            v13 = v3;
                            v14 = v11;
                            do {
                                if (v12 != NULL) {
                                    sub_1451fb610(v12, v13);
                                }
                                v12 = ((char *)(v12)) + 4;
                                v13 = ((char *)(v13)) + 4;
                                v14 = v14 - 4;
                            } while (v14 != 0);
                            a2 = ((struct s_140391380_0 *)(*(ptr_u *)&local_270[16]));
                            v4 = *(uint64_u *)&local_270[24];
                            v15 = v3;
                            do {
                                sub_144fefc30(v15);
                                v15 = ((char *)(v15)) + 4;
                                v11 = v11 - 4;
                            } while (v11 != 0);
                        }
                        if (v3 != NULL) {
                            sub_144d9c130(((uint64_t)(v3)));
                        }
                        v2 = *(uint32_u *)&local_2c8[52];
                    }
                    if (v9 != NULL) {
                        v16 = *(uint32_u *)local_270;
                        v17 = ((char *)(v9)) + (*(uint64_u *)&local_2c8[80] << 2);
                        *(uint32_u *)v17 = 0xfffffff;
                        sub_144fefc40(v17, v16, (__clobbered_r8 & 0xffffffffffff0000) | 31);
                    }
                    v3 = v9;
                    v2 = v2 + 1;
                    v4 = (uint32_t)v4 + 1;
                }
            continue_b23:
                v6 = v6 + 1;
            } while (v6 != *(uint64_u *)&local_270[32]);
        }
        a4 = ((struct s_1403d9b00_35 *)(*(ptr_u *)&local_2c8[72]));
        v18 = (struct s_1435b6530_33 *)sub_144db7870(a4);
        sub_1447af110(v18, ((struct s_140132610_33 *)(local_270)), v2, ((uint64_t)(local_248)), 0);
        if (*(uint32_u *)(*(uint64_u *)(v18->f0x80_64 + 64) + 468) >= 1141) {
            __trap("bp");
        }
        v19 = ((struct s_140218d80_34 *)(*(ptr_u *)&local_2c8[56]));
        v20 = (void *)v19->f0x148_64;
        v21 = v19->f0x144_32;
        if (v21 != 0) {
            v22 = (uint64_t)v21 << 2;
            do {
                sub_144fefc30(v20);
                v20 = ((char *)(v20)) + 4;
                v22 = v22 - 4;
            } while (v22 != 0);
            v20 = (void *)v19->f0x148_64;
        }
        v19->f0x144_32 = 0;
        if (__builtin_expect(!!(v20 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v20)));
        }
        if (__builtin_expect(!!((uint32_t)v4 == 0 || (uint32_t)v5 != 0), 0)) {
            v23 = *(ptr_u *)&local_2c8[64];
            v19->f0x140_32 = v5;
            v19->f0x144_32 = v4;
        } else {
            v19->f0x148_64 = 0;
            v19->f0x140_32 = 0;
            v24 = (uint64_t)(uint32_t)v4 << 2;
            v25 = (void *)sub_144d9c140(4, v24);
            v19->f0x148_64 = (uint64_t)v25;
            if (v25 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)(*(uint64_u *)&local_2c8[56] + 320) = v4;
            v26 = v3;
            v27 = v24;
            do {
                if (v25 != NULL) {
                    sub_1451fb610(v25, v26);
                }
                v25 = ((char *)(v25)) + 4;
                v26 = ((char *)(v26)) + 4;
                v27 = v27 - 4;
            } while (v27 != 0);
            v28 = v3;
            do {
                sub_144fefc30(v28);
                v28 = ((char *)(v28)) + 4;
                v24 = v24 - 4;
            } while (v24 != 0);
            v19 = ((struct s_140218d80_34 *)(*(ptr_u *)&local_2c8[56]));
            a4 = ((struct s_1403d9b00_35 *)(*(ptr_u *)&local_2c8[72]));
            v29 = v19->f0x148_64;
            v19->f0x140_32 = 0;
            v19->f0x144_32 = v4;
            v23 = *(ptr_u *)&local_2c8[64];
            if (__builtin_expect(!!(v29 != 0), 0)) {
                sub_144d9c130(v29);
            }
        }
        v19->f0x148_64 = (uint64_t)v3;
        VCALL(v23, 142)(v23, 0);
        *(uint8_t *)&local_270[8] = 0;
        v30 = a4->f0x190_32;
        if (v30 != 0) {
            v31 = 0;
            do {
                if ((*(uint8_t *)(((char *)((void *)a4)) + (v31 << 2) + 445) & 0x10) != 0) {
                    sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)a4)) + (v31 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 12, (__clobbered_r8 & 0xffffffffffffff00) | 255);
                }
                v31 = v31 + 1;
            } while (v30 != v31);
        }
    }
    sub_140867550(a2, 0);
    if (a2->f0x3a1_8 == 1) {
        return;
    }
    v32 = ((struct s_14000b810_32 *)(*(ptr_u *)(sub_144db7870(a4) + 128)));
    if (v32 == NULL) {
        v33 = 0;
    } else {
        v33 = v32->f0x40_64;
    }
    sub_1427ba690(a2, v33);
    return;
}

void sub_1435b6940(struct class_14646e7e0 *a1, struct s_1435b6940_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1435b6940_32 *v1;
    struct s_1435b6940_33 *v2;
    uint64_t v3, v4, v5;
    struct s_144da5670_0 *v6;
    uint8_t v7;
    uint8_t local_228[8];
    uint8_t local_220[480];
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
    v1 = (struct s_1435b6940_32 *)sub_1451cc460(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1435b6940_33 *)class_1462e6510__vf21((struct class_1462e6510 *)a2);
    if (v2 != NULL) {
        v3 = (uint64_t)((int64_t)(int32_t)sub_1440a9200(v2->f0x1d4_32, v2->f0x1d8_32) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v4 = (uint64_t)local_228 - v3;
        v5 = v4 - 32;
        sub_1440a8ff0(((struct class_146699e40 *)(local_220)), v2, ((void *)(v4)));
        v6 = (struct s_144da5670_0 *)sub_1434014a0(((struct s_14122faf0_45 *)(v1->f0x100_64)));
        if (v6 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144da5670)(v6, local_220, 0, &g_14abbebc8);
            sub_144da4db0(((struct class_146699e40 *)(local_220)));
        }
        v7 = a5;
        *(ptr_u *)(v4 - 16) = local_220;
        *(uint8_t *)(v4 - 24) = 1;
        *(uint8_t *)v5 = v7;
        sub_1403b1680(((struct s_1403b1680_0 *)(((char *)((void *)a1)) + 2304)), ((struct class_1462e68f0 *)(a2)), a3, a4, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        a1->f0xac8_8 = a1->f0xac8_8 | 8;
        sub_141a27b80(((struct class_146699e40 *)(local_220)));
    }
    return;
}

void sub_1435b6a90(struct class_14646e7e0 *a1)
{
    if (a1->vt->vf36(a1)   != 0) {
        if ((a1->f0x8e0_8 & 1) == 0) {
            sub_1403ae7e0(((struct class_14646e990 *)(a1)));
            a1->f0x8e0_8 = a1->f0x8e0_8 | 1;
        }
    }
    return;
}

uint64_t class_14646f010::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    uint8_t v1, v8, v35, v36, v37, v38, v54, v56;
    struct s_1435b6ad0_32 *v2;
    uint32_t v3, v4, v40, v41, v52, v59;
    struct s_1435b6ad0_33 *v5;
    struct s_14010e4d0_0 *v6;
    uint64_t v7, v39, v47, v48, v53;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32;
    struct s_1435b6ad0_34 *v33;
    bool v34, v51, v58;
    struct s_1435b6ad0_35 *v42;
    struct s_1435b6ad0_36 *v43;
    struct s_1435b6ad0_37 *v44;
    int32_t v45;
    void *v46;
    float v49, v57;
    struct s_1435b6ad0_39 *v50;
    struct s_1435b6ad0_40 *v55;
    uint8_t local_d8[32];
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a2->f0x30_8;
    v2 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) << 2;
    v4 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v3 >> 5) << 2)) >> ((uint8_t)v3 & 0x1f);
    if ((((v4 & 4) >> 2) | (v4 & 1)) != 0) {
        v5 = (struct s_1435b6ad0_33 *)sub_145162130(a2->f0x9c_32);
        v6 = (struct s_14010e4d0_0 *)sub_144ec1270(this);
        if (((v6 == NULL) | (v5 == NULL)) == 0) {
            sub_144fb4a80(v5->f0x3c_32, ((void *)(v5->f0x40_64)), a2, v6);
        }
    }
    v7 = sub_144f60150(((struct class_1462e6510 *)(a2)));
    v8 = (this->f0xb60_8 & 0xfb) | ((uint8_t)v7 << 2);
    this->f0xb60_8 = v8;
    this->f0xb16_8 = this->f0xb16_8 & 0xfb;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451b40d0)(v8)   == 0) {
        if ((uint8_t)(a2->f0xfa_8 - 12) <= 2) {
            sub_1408a7450(a2, local_d8, &local_a8);
            v9 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            v10 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v11 = *(uint128_t *)(((char *)((void *)a2)) + 96);
            v12 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v13 = v_shuffle32x4(v9, v11, 0, 4, 1, 5);
            v14 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
            v15 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
            v16 = v_shuffle32x4(v_shuffle32x4(v9, v11, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v17 = v_shuffle32x4(v13, v14, 2, 6, 3, 7);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v10);
            v20 = (uint32_t)v19;
            v21 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v20, v20, 0, 0, 0, 0)))));
            v22 = v_fsub32x4(*(uint128_t *)local_d8, v21);
            v23 = v_fsub32x4(local_a8, v21);
            sub_144f2b0e0(local_b8);
            v24 = *(uint32_u *)local_b8;
            v25 = *(uint32_u *)&local_b8[4];
            v26 = *(uint32_u *)&local_b8[8];
            v27 = v_fmuladd32x4(v16, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
            v28 = v_fcmp_ole32x4(v22, v27);
            v29 = v_fcmp_ole32x4(v27, v23);
            this->f0xb16_8 = (this->f0xb16_8 & 0xfb) | (((~(uint8_t)movemask32x4(v28 & v29) & 7) == 0) << 2);
        }
    } else {
        *(uint64_u *)local_d8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_d8[24] = 0xff7fffffff7fffff;
        sub_144f412b0(a2, local_d8);
        sub_144f2b0e0(&local_98);
        v30 = local_98;
        v31 = v_fcmp_ole32x4(v30, *(uint128_u *)&local_d8[16]);
        v32 = v_fcmp_ole32x4(*(uint128_t *)local_d8, v30);
        this->f0xb16_8 = (this->f0xb16_8 & 0xfb) | (((~(uint8_t)movemask32x4(v31 & v32) & 7) == 0) << 2);
    }
    ((struct class_14646f650 *)((struct class_14646f650 *)this))->vf2(a2, a3, a4);
    if ((*(uint64_u *)&g_1498e6428 & a4) != 0) {
        VCALL(a2, 71)(a2, local_d8);
        *(uint128_t *)(((char *)((void *)this)) + 2896) = v_fsub32x4(*(uint128_t *)&local_d8[16], *(uint128_u *)local_d8);
    }
    v33 = (struct s_1435b6ad0_34 *)sub_144ec8c40(a2->f0x9c_32);
    v34 = v33 == NULL;
    if (v34) {
        v35 = 0;
    } else {
        v35 = (v33->f0xd5_8 << 2) & 4;
    }
    v36 = (this->f0x37c_8 & 0xfb) | v35;
    this->f0x37c_8 = v36;
    v37 = (v36 & 0xf7) | ((uint8_t)(a2->f0x34_32 >> 9) & 8);
    this->f0x37c_8 = v37;
    if (v34) {
        this->f0x218_32 = 0;
        this->f0x37c_8 = (v37 & 0xfe) | (uint8_t)sub_14528e7f0(a2->f0x9c_32);
        v38 = 0;
    } else {
        this->f0x218_32 = (uint32_t)-(int32_t)(0.0f != v33->f0x1c_f32) & 0x3f800000;
        v39 = sub_14528e7f0(a2->f0x9c_32);
        this->f0x37c_8 = (v37 & 0xfe) | (uint8_t)v39;
        v38 = v33->f0x14_8 != 0;
    }
    this->f0x338_8 = v38;
    v40 = a2->f0x9c_32;
    if ((uint8_t)(a2->f0xfa_8 - 7) < 2) {
        v41 = v40;
    } else {
        v42 = (struct s_1435b6ad0_35 *)sub_144e25990(v40);
        if (v42 != NULL) {
            v43 = (struct s_1435b6ad0_36 *)v42->f0x18_64;
            if (v43 != NULL) {
                if ((uint8_t)sub_144e34620(((struct s_140007c20_0 *)(v43->f0x170_64))) != 0) {
                    this->f0x21c_32 = 0x40000000;
                    v41 = a2->f0x9c_32;
                    goto L_b28;
                }
            }
        }
        v44 = (struct s_1435b6ad0_37 *)sub_144f1bf10(v40);
        if (v44 == NULL) {
            v41 = v40;
        } else {
            v45 = v44->f0x24_32;
            if (v45 < 1) {
                v41 = v40;
            } else {
                v46 = (void *)v44->f0x30_64;
                if (v46 == NULL) {
                    v41 = v40;
                } else {
                    v47 = ((uint64_t)(uint32_t)v45 << 6) + ((uint64_t)(uint32_t)v45 << 7);
                    v48 = 0;
                    for (;;) {
                        v49 = *(float_u *)(*(uint64_u *)(((char *)(v46)) + v48 + 8) + 8);
                        if (0.0f > v49) goto continue_b27;
                        if (f32_min_x86(1.0f, v49) > 0.01f) {
                            this->f0x21c_32 = 0x40000000;
                            v41 = a2->f0x9c_32;
                            break;
                        }
                    continue_b27:
                        v48 = v48 + 192;
                        if (v47 == v48) {
                            v41 = v40;
                            break;
                        }
                    }
                }
            }
        }
    }
L_b28:
    v50 = (struct s_1435b6ad0_39 *)sub_144e68150(v41);
    v51 = v50 == NULL;
    if (!v51 && v50->f0x4ac_32 == 0) {
        this->vt->vf47(this, 16);
    }
    if (*(uint64_u *)&g_14ab760c8 == (uint64_t)a2) {
        this->vt->vf47(this, 8);
    }
    v52 = a2->f0xb0_32;
    v53 = v52 >> 14;
    v54 = (this->f0xb60_8 & 0xfe) | ((uint8_t)(v52 >> 14) & 1);
    this->f0xb60_8 = v54;
    if (v51) {
        v55 = NULL;
    } else {
        v55 = (struct s_1435b6ad0_40 *)((v53 & 0xffffffffffffff00) | (uint8_t)((v50->f0x4ac_32 == 0) << 1));
    }
    v56 = (v54 & 0xfd) | (uint8_t)(uint64_t)v55;
    this->f0xb60_8 = v56;
    if ((this->f0x126_8 & 4) != 0) {
        v55 = (struct s_1435b6ad0_40 *)sub_144f56f90(this);
        if (v55 != NULL) {
            this->f0xb60_8 = (v56 & 0xf7) | ((v55->f0x8b0_8 << 3) & 8);
            v57 = v55->f0x100_f32;
            v58 = -1.0f > v57;
            v59 = v58 ? 255 : (v57 > 1.0f ? 255 : f32_to_i32_trunc(as_f32(as_u32(v57) & 0x7fffffff) * 255.0f) & 0xff);
            this->f0x118_16 = (((uint32_t)((uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v57), 0) & v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v57))) | v58) & 1) << 11) | ((uint32_t)this->f0x118_16 & 0xf700) | v59;
            v55 = (struct s_1435b6ad0_40 *)(uint64_t)v59;
        }
    }
    return (uint64_t)v55;
}

void class_14646f010::vf6(struct s_141238740_1 *a2)
{
    sub_1455648b0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a2->f0x2e_8 == 1) {
        if (a2->f0x0_32 - 10 <= 5) {
            return;
        }
    }
    ((struct class_14646f650 *)((struct class_14646f650 *)this))->vf6(a2); return;
}

int8_t class_14646f010::vf51()
{
    return (this->f0xb60_8 & 2) >> 1;
}

void class_14646d060::vf8(uint64_t a2)
{
    this->f0x340_64 = this->f0x340_64 | a2;
    return;
}

int32_t class_14646d060::vf9(struct s_1435b70c0_1 *a2)
{
    uint32_t v1, v5, v6, v7, v9, v12, v14, v16;
    uint8_t v2, v3;
    struct s_1435b70c0_32 *v4;
    struct s_1435b70c0_33 *v8;
    uint16_t v10;
    uint64_t v11, v13;
    struct s_1435b70c0_34 *v15;
    uint32_t local_4c;
    uint8_t local_48[17];

    if (a2 == NULL) {
        v1 = 0x1ffff;
        v2 = *(uint8_t *)48;
    } else {
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        v2 = v3;
    }
    local_4c = v1;
    if (v2 != 12) {
        v6 = 0;
    } else {
        v7 = this->f0x364_32;
        v8 = (struct s_1435b70c0_33 *)a2->f0x110_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = v8->f0x98_16;
        }
        this->f0x364_32 = v9 + v7;
        v6 = v7 << 16;
    }
    v10 = this->f0x358_16;
    v11 = sub_14554f7e0(((struct s_1400155c0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v12 = *(uint32_u *)&local_48[12];
        v11 = v12 & 0xf;
        v13 = (uint64_t)(v12 >> 4) * 144 + *(uint64_u *)local_48 + (v11 << 3);
        *(uint32_u *)(v13 + 16) = v1;
        *(uint32_u *)(v13 + 20) = v6 | v10;
    }
    v14 = this->f0x358_32;
    if (v14 == 0) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)a2->f0x30_8 << 3))));
        v16 = (uint32_t)(((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32) & 0x7fffffff;
        this->f0x360_32 = (this->f0x360_32 & 0x80000000) | v16;
        v11 = v16;
    }
    this->f0x358_32 = v14 + 1;
    return v11;
}

void sub_1435b7200(struct s_1435b7200_0 *a1, void *a2)
{
    struct s_1435b7200_0 *v1;
    void *v2, *v6;
    uint32_t v3, v4, v5, v7, v11, v13, v14, v15, v16, v18, v19, v20, v21, v22;
    uint64_t v8, v23;
    struct s_1435b7200_32 *v9;
    struct s_1435b7200_33 *v10;
    struct s_1435b7200_34 *v12;
    struct s_1435b7200_35 *v17;
    uint32_t local_5c;
    uint8_t local_58[17];

    if (a1 == a2) {
        return;
    }
    v1 = a1;
    v2 = ((char *)((void *)a1)) + 44;
    do {
        if (a1 == v1) {
            v3 = (uint32_t)(((uint64_t)a2 - (uint64_t)a1) >> 5);
            v4 = v3 - 1;
            v5 = v4 < 8 ? v4 : 8;
            if (v3 != 1) {
                v6 = v2;
                v7 = v4 > 15 ? 16 : v4;
                do {
                    v8 = (*(uint8_t *)v6 & 1) == 0 ? 40 : *(uint64_u *)(((char *)(v6)) - 12) + 40;
                    if (v7 <= v5) {
                        prefetch_w(*(uint64_u *)v8 + 832);
                    } else {
                        prefetch_nta(v8);
                    }
                    v6 = ((char *)(v6)) + 32;
                    v7 = v7 - 1;
                } while (v7 != 0);
            }
            v1 = ((struct s_1435b7200_0 *)(((char *)((void *)a1)) + ((uint64_t)v5 << 5)));
        }
        if (__builtin_expect(!!((a1->f0xc_8 & 1) == 0), 0)) {
            v9 = NULL;
        } else {
            v9 = (struct s_1435b7200_32 *)a1->f0x0_64;
        }
        v10 = (struct s_1435b7200_33 *)v9->f0x28_64;
        v10->f0x340_64 = v10->f0x340_64 | (a1->f0x10_64 >> 8);
        v11 = (uint32_t)(a1->f0x18_64 >> 33) & 0xf;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = v10->f0x358_32;
        v14 = (uint32_t)(((uint64_t)v9 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v15 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v14 << 2));
        if (v11 != 12) {
            v16 = 0;
        } else {
            v17 = (struct s_1435b7200_35 *)v9->f0x110_64;
            if (v17 == NULL) {
                v18 = 0;
            } else {
                v18 = v17->f0x98_16;
            }
            v19 = v10->f0x364_32;
            v10->f0x364_32 = v18 + v19;
            v16 = v19;
        }
        if (__builtin_expect(!!(v13 == 0), 1)) {
            v10->f0x360_32 = (v10->f0x360_32 & 0x80000000) | v14;
        }
        v20 = v11 << 17;
        v21 = ((v15 << 5) & 0xffc00000) | v20 | v14;
        v10->f0x358_32 = v13 + 1;
        local_5c = v21;
        ((int32_t (*)(FD_ANYARGS))sub_14554f7e0)(local_58, &local_5c, (uint8_t)v20);
        if (*(uint8_t *)&local_58[16] == 1) {
            v22 = *(uint32_u *)&local_58[12];
            v23 = (uint64_t)(v22 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v22 & 0xf) << 3);
            *(uint32_u *)(v23 + 16) = v21;
            *(uint32_u *)(v23 + 20) = (uint16_t)v13 | (v16 << 16);
        }
        a1 = ((struct s_1435b7200_0 *)(((char *)((void *)a1)) + 32));
        v2 = ((char *)(v2)) + 32;
    } while (a1 != a2);
    return;
}

uint64_t sub_1435b73c0(uint32_t a1, uint64_t a2, int32_t a3)
{
    return ((int64_t)a3 << 4) + (((uint64_t)a1 << 4) + a2);
}

uint64_t sub_1435b73e0(struct s_1435b73e0_0 *a1, struct s_145378d50_0 *a2)
{
    return sub_145378d50(a2, ((struct s_1400feec0_32 *)(a1->f0x0_64)), a1->f0x8_32);
}

void sub_1435b7400(void)
{
    struct s_141b78860_0 *v1;
    struct s_144faf600_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_141b78860_0 *v4;
    struct s_144faf600_0 *v5;
    struct s_141b78860_0 *v6;
    struct s_141b78860_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_141b78860_0 *v9;
    struct s_141b78860_0 *v10;
    struct s_144faf600_0 *v11;
    struct s_141b78860_0 *v12;
    struct s_141b78860_0 *v13;
    struct s_144faf600_0 *v14;
    struct s_141b78860_0 *v15;
    struct s_141b78860_0 *v16;
    struct s_144faf600_0 *v17;
    struct s_141b78860_0 *v18;
    struct s_141b78860_0 *v19;
    struct s_144faf600_0 *v20;
    struct s_141b78860_0 *v21;
    struct s_141b78860_0 *v22;
    struct s_144faf600_0 *v23;

    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_14876fdf0)));
    sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)&g_14876fdb0)));
    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876fd50));
    *(uint64_u *)&g_14876fdf0 = 0;
    *(uint64_u *)&g_14876fdb0 = 0;
    sub_141b78860(v1);
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14876fd90)));
    v2 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14876fd10));
    *(uint64_u *)&g_14876fd50 = 0;
    *(uint64_u *)&g_14876fd90 = 0;
    sub_144faf600(v2);
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876fdf8));
    *(uint64_u *)&g_14876fd10 = 0;
    sub_141b78860(v3);
    sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)&g_14876fdb8)));
    v4 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876fd58));
    *(uint64_u *)&g_14876fdf8 = 0;
    *(uint64_u *)&g_14876fdb8 = 0;
    sub_141b78860(v4);
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14876fda0)));
    v5 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14876fd18));
    *(uint64_u *)&g_14876fd58 = 0;
    *(uint64_u *)&g_14876fda0 = 0;
    sub_144faf600(v5);
    v6 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876fe00));
    *(uint64_u *)&g_14876fd18 = 0;
    sub_141b78860(v6);
    sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)&g_14876fdc0)));
    v7 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876fd60));
    *(uint64_u *)&g_14876fe00 = 0;
    *(uint64_u *)&g_14876fdc0 = 0;
    sub_141b78860(v7);
    sub_144faf600(0);
    v8 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14876fd20));
    *(uint64_u *)&g_14876fd60 = 0;
    sub_144faf600(v8);
    v9 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876fe08));
    *(uint64_u *)&g_14876fd20 = 0;
    sub_141b78860(v9);
    sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)&g_14876fdc8)));
    v10 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876fd68));
    *(uint64_u *)&g_14876fe08 = 0;
    *(uint64_u *)&g_14876fdc8 = 0;
    sub_141b78860(v10);
    sub_144faf600(0);
    v11 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14876fd28));
    *(uint64_u *)&g_14876fd68 = 0;
    sub_144faf600(v11);
    v12 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876fe10));
    *(uint64_u *)&g_14876fd28 = 0;
    sub_141b78860(v12);
    sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)&g_14876fdd0)));
    v13 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876fd70));
    *(uint64_u *)&g_14876fe10 = 0;
    *(uint64_u *)&g_14876fdd0 = 0;
    sub_141b78860(v13);
    sub_144faf600(0);
    v14 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14876fd30));
    *(uint64_u *)&g_14876fd70 = 0;
    sub_144faf600(v14);
    v15 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876fe18));
    *(uint64_u *)&g_14876fd30 = 0;
    sub_141b78860(v15);
    sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)&g_14876fdd8)));
    v16 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876fd78));
    *(uint64_u *)&g_14876fe18 = 0;
    *(uint64_u *)&g_14876fdd8 = 0;
    sub_141b78860(v16);
    sub_144faf600(0);
    v17 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14876fd38));
    *(uint64_u *)&g_14876fd78 = 0;
    sub_144faf600(v17);
    v18 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876fe20));
    *(uint64_u *)&g_14876fd38 = 0;
    sub_141b78860(v18);
    sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)&g_14876fde0)));
    v19 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876fd80));
    *(uint64_u *)&g_14876fe20 = 0;
    *(uint64_u *)&g_14876fde0 = 0;
    sub_141b78860(v19);
    sub_144faf600(0);
    v20 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14876fd40));
    *(uint64_u *)&g_14876fd80 = 0;
    sub_144faf600(v20);
    v21 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876fe28));
    *(uint64_u *)&g_14876fd40 = 0;
    sub_141b78860(v21);
    sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)&g_14876fde8)));
    v22 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876fd88));
    *(uint64_u *)&g_14876fe28 = 0;
    *(uint64_u *)&g_14876fde8 = 0;
    sub_141b78860(v22);
    sub_144faf600(0);
    v23 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14876fd48));
    *(uint64_u *)&g_14876fd88 = 0;
    sub_144faf600(v23);
    *(uint64_u *)&g_14876fd48 = 0;
    return;
}

void sub_1435b76c0(struct s_1435b76c0_0 *a1, struct s_1435b76c0_1 *a2, uint64_t a3)
{
    uint8_t v1;
    struct s_1435b76c0_1 *v2;
    uint64_t v3, v4;
    struct s_1435b76c0_32 *v5;
    uint8_t local_1e[6];

    if (a2->f0x50_64 == 0) {
        return;
    }
    v1 = 1;
    if (a2->f0x40_32 == 0 || a2->f0x48_64 == 0) {
        v2 = a2;
    } else {
        a1->f0x121a4_8 = 1;
        sub_140036540(a1, ((uint64_t)a2 & 0xffffffffffff0000) | 2, (a3 & 0xffffffffffff0000) | 5);
        v1 = a2->f0x50_64 != 0;
        v2 = (struct s_1435b76c0_1 *)__clobbered_rdx;
        a3 = __clobbered_r8;
    }
    if (a2->f0x60_32 != 0 && v1 != 0) {
        a1->f0x121a4_8 = 1;
        sub_140036540(a1, ((uint64_t)v2 & 0xffffffffffff0000) | 5, (a3 & 0xffffffffffff0000) | 5);
        v2 = (struct s_1435b76c0_1 *)__clobbered_rdx;
        a3 = __clobbered_r8;
    }
    if (a2->f0x58_64 != 0) {
        a1->f0x121a4_8 = 1;
        sub_140036540(a1, ((uint64_t)v2 & 0xffffffffffff0000) | 6, (a3 & 0xffffffffffff0000) | 5);
    }
    v3 = *(uint64_u *)(g_14876fd50 + ((uint64_t)a2->f0x4_32 << 3));
    if ((a2->f0x0_8 & 2) != 0) {
        v4 = ((uint64_t (*)(FD_ANYARGS))sub_145250410)(80);
    } else {
        v4 = 0;
    }
    sub_1432bfde0(a1, a2->f0x50_64, a2->f0x60_32, a2->f0x30_32 >> 4, v4, v3);
    if (a2->f0x60_32 != 0 && a2->f0x50_64 != 0) {
        a1->f0x121a4_8 = 1;
        sub_140036540(a1, (__clobbered_rdx & 0xffffffffffff0000) | 5, (__clobbered_r8 & 0xffffffffffff0000) | 5);
    }
    sub_1432c00b0(a1, a2->f0x58_64);
    if (a2->f0x58_64 != 0) {
        a1->f0x121a4_8 = 1;
        sub_140036540(a1, (__clobbered_rdx & 0xffffffffffff0000) | 5, (__clobbered_r8 & 0xffffffffffff0000) | 5);
    }
    v5 = ((struct s_140032520_39 *)(*(ptr_u *)(g_14876fd10 + ((uint64_t)a2->f0x4_32 << 3))));
    if (v5 != NULL) {
        if ((uint16_t)((uint32_t)v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            sub_144dbce00(a1, 1, v5, ((struct s_140037f30_1 *)(local_1e)), 261);
        }
    }
    return;
}

void sub_1435b7830(struct s_1432c0910_0 *a1, struct s_1435b7830_1 *a2, uint32_t a3)
{
    uint64_t v1;

    sub_1435b78a0(a1, a2, a3);
    if (a2->f0x50_64 != 0) {
        v1 = a2->f0x68_64;
        if (v1 != 0) {
            sub_144e4b670(((void *)(v1)), (uint64_t)a2->f0x14_32 << 2);
            sub_1432c0910(a1, a2->f0x38_64, a2->f0x30_32, a2->f0x50_64, a2->f0x60_32, a2->f0x68_64, a2->f0x70_32);
        }
    }
    return;
}

void sub_1435b78a0(struct s_1435b78a0_0 *a1, struct s_1435b78a0_1 *a2, uint64_t a3)
{
    uint32_t v1, v6;
    bool v2;
    struct s_1435b78a0_1 *v3;
    uint64_t v4, v5, v7, v8;

    if (a2->f0x8_32 != 0) {
        v1 = a2->f0x40_32 << 4;
        v2 = v1 == 0;
        if ((v2 | (a2->f0x48_64 == 0)) != 0) {
            v3 = a2;
        } else {
            a1->f0x121a4_8 = 1;
            sub_140036540(a1, ((uint64_t)a2 & 0xffffffffffff0000) | 5, (a3 & 0xffffffffffff0000) | 2);
            v3 = (struct s_1435b78a0_1 *)__clobbered_rdx;
            a3 = __clobbered_r8;
        }
        if (a2->f0x58_64 == 0) {
            v4 = 0;
        } else {
            a1->f0x121a4_8 = 1;
            sub_140036540(a1, ((uint64_t)v3 & 0xffffffffffff0000) | 5, (a3 & 0xffffffffffff0000) | 6);
            v4 = a2->f0x58_64;
        }
        v5 = a2->f0x4_32;
        v6 = a2->f0xc_32;
        v7 = v5 << 3;
        sub_1432c02c0(a1, a2->f0x48_64, v1, *(uint64_u *)(g_14876fdf0 + v7), *(uint32_u *)(g_14646d870 + (v5 << 2)), a2->f0x38_64, a2->f0x30_32, v6, a2->f0x10_32 - v6, a2->f0x50_64, a2->f0x60_32, v4, *(uint64_u *)(g_14876fd50 + v7));
        if (a2->f0x58_64 == 0) {
            v8 = 0;
        } else {
            a1->f0x121a4_8 = 1;
            sub_140036540(a1, (__clobbered_rdx & 0xffffffffffff0000) | 6, (__clobbered_r8 & 0xffffffffffff0000) | 5);
            v8 = a2->f0x58_64;
        }
        sub_1432c00b0(a1, v8);
        if (!v2 && a2->f0x48_64 != 0) {
            a1->f0x121a4_8 = 1;
            sub_140036540(a1, (__clobbered_rdx & 0xffffffffffff0000) | 2, (__clobbered_r8 & 0xffffffffffff0000) | 5);
        }
        if (a2->f0x60_32 != 0 && a2->f0x50_64 != 0) {
            a1->f0x121a4_8 = 1;
            sub_140036540(a1, (__clobbered_rdx & 0xffffffffffff0000) | 2, (__clobbered_r8 & 0xffffffffffff0000) | 5);
        }
        if (a2->f0x58_64 != 0) {
            a1->f0x121a4_8 = 1;
            sub_140036540(a1, (__clobbered_rdx & 0xffffffffffff0000) | 5, (__clobbered_r8 & 0xffffffffffff0000) | 5);
        }
    }
    a2->f0x8_64 = 0xffffffff00000000;
    a2->f0x10_32 = 0;
    return;
}

void sub_1435b7a50(void *a1)
{
    sub_1411ce9d0(((struct s_1400b8fb0_32 *)(((char *)(a1)) + 24)), 5); return;
}

uint64_t sub_1435b7a60(void *a1)
{
    return ((uint64_t)(sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(a1)) + 24)), 8)));
}

uint64_t sub_1435b7a70(void *a1)
{
    return ((uint64_t)(sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(a1)) + 24)), 22)));
}

void sub_1435b7a80(struct s_1435b7a80_0 *a1)
{
    a1->f0x129_8 = a1->f0x129_8 | 4;
    return;
}

void sub_1435b7a90(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 291;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    v2 = ((char *)(a1)) + 298;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
    return;
}

void sub_1435b7aa0(void *a1)
{
    void *v1, *v3;
    uint8_t v2;

    v1 = ((char *)(a1)) + 291;
    v2 = *(uint8_t *)v1;
    if ((v2 & 1) != 0) {
        *(uint8_t *)v1 = v2 & 0xfe;
        v3 = ((char *)(a1)) + 298;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
    }
    return;
}

void sub_1435b7ac0(struct s_1435b7ac0_0 *a1, struct s_1435b7ac0_1 *a2)
{
    uint64_t v1, v7, v8, v10, v11, v15, v16;
    uint16_t v2;
    uint32_t v3, v4, v5, v6, v12, v14;
    struct s_1435b7ac0_32 *v9;
    struct s_1407a0210_0 *v13;
    uint64_t local_40;

    if (a2->f0x7c_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint16_u *)(a2->f0x90_64 + (v1 << 1));
        if (((v2 == 132) | (*(uint64_u *)(a2->f0x80_64 + (v1 << 3)) == 0)) != 0) goto continue_b8;
        v3 = (uint64_t)v2 - 149;
        if ((uint16_t)v3 > 7) {
            v4 = (uint64_t)v2 - 157;
            if ((uint16_t)v4 > 7) {
                v5 = (uint64_t)v2 - 165;
                if ((uint16_t)v5 > 31) {
                    v6 = (uint32_t)v2 - 197;
                    if ((uint16_t)v6 > 7) goto continue_b8;
                    sub_1407a0210(((struct s_1404d39a0_0 *)(*(uint64_u *)(a1->f0x788_64 + 8))), &local_40, v6, 2);
                    v7 = local_40;
                    if (v7 == 0) goto continue_b8;
                    v8 = sub_1402e7220(a2->f0x98_32, v7);
                    v9 = (struct s_1435b7ac0_32 *)a1->f0x788_64;
                    v10 = v6;
                    v11 = 2;
                } else {
                    v12 = v5 >> 2;
                    v13 = ((struct s_1404d39a0_0 *)(*(ptr_u *)(a1->f0x788_64 + 8)));
                    if ((uint8_t)sub_1452933e0(((struct s_140001550_33 *)(v13)), 0) == 0) {
                        v14 = (v5 & 3) + 3;
                        sub_1407a0210(v13, &local_40, v12, v14);
                        v15 = local_40;
                        if (v15 == 0) goto continue_b8;
                        v8 = sub_1402e7220(a2->f0x98_32, v15);
                        v9 = (struct s_1435b7ac0_32 *)a1->f0x788_64;
                        v10 = v12;
                        v11 = v14;
                    } else {
                        sub_1407a0210(v13, &local_40, v12, 3);
                        v16 = local_40;
                        if (v16 == 0) goto continue_b8;
                        v8 = sub_1402e7220(a2->f0x98_32, v16);
                        v9 = (struct s_1435b7ac0_32 *)a1->f0x788_64;
                        v10 = v12;
                        v11 = 3;
                    }
                }
            } else {
                sub_1407a0210(((struct s_1404d39a0_0 *)(*(uint64_u *)(a1->f0x788_64 + 8))), &local_40, v4, 1);
                v8 = sub_1402e7220(a2->f0x98_32, local_40);
                v9 = (struct s_1435b7ac0_32 *)a1->f0x788_64;
                v10 = v4;
                v11 = 1;
            }
        } else {
            sub_1407a0210(((struct s_1404d39a0_0 *)(*(uint64_u *)(a1->f0x788_64 + 8))), &local_40, v3, 0);
            v8 = sub_1402e7220(a2->f0x98_32, local_40);
            v9 = (struct s_1435b7ac0_32 *)a1->f0x788_64;
            v10 = v3;
            v11 = 0;
        }
        sub_1453cc6e0(v9, v10, v11, v8);
    continue_b8:
        v1 = v1 + 1;
    } while (v1 < a2->f0x7c_32);
    return;
}

void sub_1435b7ce0(struct s_1435b7ce0_0 *a1, struct s_1435b7ce0_1 *a2, struct s_1435b7ce0_2 *a3)
{
    struct s_1435b7ce0_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t v5;
    struct s_1435b7ce0_33 *v6, *v7;
    uint32_t local_3c;

    v1 = (struct s_1435b7ce0_32 *)sub_144e586e0(a1);
    if (v1 != NULL) {
        v1->f0x194_32 = 1;
    }
    v2 = (void *)sub_144e3bfa0(a2);
    v3 = sub_144e8f430(v2, *(uint32_u *)&g_148fe0fd4);
    if (v3 == 0) {
        v4 = ((uint64_t)(sub_144e929d0(a1->f0x100_32)));
        v3 = sub_144e8f430(((void *)(v4 + 16)), *(uint32_u *)&g_14999f0e4);
        if (v3 == 0) {
            v5 = 0;
            goto L_b13;
        }
    }
    v6 = (struct s_1435b7ce0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(472, 8);
    if (v6 == NULL) {
        v7 = (struct s_1435b7ce0_33 *)a1->f0x788_64;
        if (v7 == NULL) {
            v5 = *(uint32_u *)(v3 - 80);
            goto L_b13;
        }
        a1->f0x788_64 = 0;
    } else {
        sub_1435b7e60(v6, *(uint32_u *)(v3 - 84));
        v7 = (struct s_1435b7ce0_33 *)a1->f0x788_64;
        if (v7 == v6) {
            v7 = v6;
        } else {
            a1->f0x788_64 = (uint64_t)v6;
            if (v7 == NULL) {
                v5 = *(uint32_u *)(v3 - 80);
                goto L_b13;
            }
        }
    }
    sub_140866ae0(((struct s_140866af0_0 *)(v7->f0x0_64)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 216);
    v5 = *(uint32_u *)(v3 - 80);
L_b13:
    if (a1->f0x788_64 == 0) {
        return;
    }
    sub_1435b7ac0(a1, a3);
    sub_1435b7fa0(((struct s_14056bda0_35 *)(a1)));
    local_3c = 0x4000;
    sub_1435b7fe0(((struct class_14646e7e0 *)(a1)), a2, ((struct s_145269840_3 *)(sub_144e91330(((struct class_1463e5de0 *)(a2->f0x20_64))))), ((uint64_t)(&local_3c)));
    sub_140a780c0(((struct class_14646e7e0 *)(a1)), &local_3c);
    if (a1->f0x218_32 != 0) {
        sub_1435b8020(((struct s_1435b8020_0 *)(a1)), a1->f0x788_64, ((struct s_140001550_33 *)(((char *)((void *)a3)) + 184)), a3->f0x98_32);
    }
    if (v5 != 0) {
        sub_143743aa0(a2, ((struct s_143743aa0_1 *)(a3)), v5);
    }
    return;
}

struct s_1435b7e60_0 *sub_1435b7e60(struct s_1435b7e60_0 *a1, uint32_t a2)
{
    struct s_1435b7e60_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15, v17, v18, v19;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v16;

    a1->f0x0_64 = 0;
    a1->f0x10_32 = a2;
    a1->f0x14_8 = 0;
    memset(((char *)((void *)a1)) + 24, 0, 448);
    v1 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_148d47538));
    v2 = v1->f0x30_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = (void *)v1->f0x38_64;
    } else {
        v3 = (void *)v1->f0x38_64;
        v4 = v2 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 2832;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 176) != a2) goto continue_1435b7ef0;
                    v14 = v13 | (v7 << 4);
                    if (v14 == -1) {
                        v15 = v2 << 4;
                        v16 = (v15 & 0xf) * 176 + (uint64_t)(v15 >> 4) * 2832;
                        a1->f0x8_64 = v16 != (uint64_t)(v2 & 0xfffffff) * 2832 ? (uint64_t)v3 + v16 + 24 : 0;
                        return a1;
                    }
                    v17 = v2 << 4;
                    if (v14 == v17) {
                        v15 = v14;
                        v16 = (v15 & 0xf) * 176 + (uint64_t)(v15 >> 4) * 2832;
                        a1->f0x8_64 = v16 != (uint64_t)(v2 & 0xfffffff) * 2832 ? (uint64_t)v3 + v16 + 24 : 0;
                        return a1;
                    }
                    v15 = v14;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 2832 + (v15 & 0xf)))) {
                            v16 = (v15 & 0xf) * 176 + (uint64_t)(v15 >> 4) * 2832;
                            a1->f0x8_64 = v16 != (uint64_t)(v2 & 0xfffffff) * 2832 ? (uint64_t)v3 + v16 + 24 : 0;
                            return a1;
                        }
                        v18 = v15 + 1;
                        v15 = v18;
                    } while (v17 != v15);
                    v15 = v17;
                    v16 = (v15 & 0xf) * 176 + (uint64_t)(v15 >> 4) * 2832;
                    a1->f0x8_64 = v16 != (uint64_t)(v2 & 0xfffffff) * 2832 ? (uint64_t)v3 + v16 + 24 : 0;
                    return a1;
                continue_1435b7ef0:
                    v19 = (v12 - 1) & v12;
                    v12 = v19;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
    v15 = v2 << 4;
    v16 = (v15 & 0xf) * 176 + (uint64_t)(v15 >> 4) * 2832;
    a1->f0x8_64 = v16 != (uint64_t)(v2 & 0xfffffff) * 2832 ? (uint64_t)v3 + v16 + 24 : 0;
    return a1;
}

void sub_1435b7fa0(struct s_1435b7fa0_0 *a1)
{
    sub_1454a3220(((struct class_14646ece8 *)(((char *)((void *)a1)) + 496)), 1);
    sub_1454a3150(((struct s_1403aedc0_0 *)(a1->f0x780_64 + 8)), 1); return;
}

void sub_1435b7fe0(struct s_144f40660_0 *a1, struct s_1452697f0_1 *a2, struct s_145269840_3 *a3, uint64_t a4)
{
    if (a3 == NULL) {
        return;
    }
    sub_1452697f0(a1, a2, a3, a4);
    sub_145269a40(((struct class_14646ece8 *)(((char *)((void *)a1)) + 496)), a3, 0); return;
}

void sub_1435b8020(struct s_1435b8020_0 *a1, uint64_t a2, struct s_1435b8020_2 *a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v5, v7, v10, v11, v12, v22;
    void *v2, *v9, *v13, *v14, *v20, *v23;
    uint32_t v6, v8, v15, v17, v18, v19;
    uint8_t v16;
    struct s_1435b8020_34 *v21;
    uint8_t local_c8[56];
    uint32_t local_8c;
    uint8_t local_88[12];
    uint8_t local_78[40];

    if ((a4 & 0x1fffffff) == 0) {
        return;
    }
    *(uint64_u *)&local_c8[48] = a2;
    v1 = ((uint64_t)(sub_140037af0(a4)));
    v2 = *(ptr_u *)&g_149c3e108;
    v3 = *(uint64_u *)&g_1498cc2d8 - 48;
    v4 = 0;
    do {
        if (v4 >= a3->f0x4_32) {
            v5 = 0;
        } else {
            v6 = *(uint32_u *)v1 & 0x3ffff;
            if (v6 == 0) {
                v5 = 0;
            } else {
                v7 = *(uint64_u *)(((char *)((void *)a3)) + (v4 << 3) + 8);
                v8 = v6;
                do {
                    v9 = (void *)(v3 + (uint64_t)v8 * 48);
                    if (*(uint64_u *)v9 <= v7) {
                        v10 = *(uint8_t *)(((char *)(v9)) + 37);
                        if (*(uint64_u *)(((char *)(v9)) + (v10 << 3)) >= v7) {
                            v11 = v10 + 1;
                            v12 = 0;
                            while (*(uint64_u *)(((char *)(v9)) + (v12 << 3)) != v7) {
                                v12 = v12 + 1;
                                if (v11 == v12) {
                                    v5 = 0;
                                    goto continue_b11;
                                }
                            }
                            v13 = ((char *)(v9)) + (v12 << 1) + 38;
                            if (sub_144dee900(v13) == 0) {
                                v5 = 0;
                                goto continue_b11;
                            }
                            if ((uint8_t)sub_14209f6d0(v13) == 4) {
                                v5 = 0;
                                goto continue_b11;
                            }
                            v14 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)(sub_144dee900(v13))) + 6) << 4);
                            v15 = *(uint32_u *)(((char *)(v14)) + 12);
                            v16 = *(uint8_t *)(((char *)(v14)) + 14);
                            if ((uint8_t)(v16 < (uint8_t)v15 ? (uint32_t)v16 : v15) == 0) {
                                v5 = 0;
                                goto continue_b11;
                            }
                            v5 = *(uint64_u *)v14;
                            goto continue_b11;
                        }
                        v17 = (*(uint32_u *)(((char *)(v9)) + 36) & 0xc) << 14;
                        v18 = *(uint16_u *)(((char *)(v9)) + 34);
                    } else {
                        v17 = ((uint32_t)*(uint8_t *)(((char *)(v9)) + 36) & 3) << 16;
                        v18 = *(uint16_u *)(((char *)(v9)) + 32);
                    }
                    v19 = v17 | v18;
                    v8 = v19;
                } while (v8 != 0);
                v5 = 0;
            }
        }
    continue_b11:
        *(uint64_u *)(local_c8 + (v4 << 3) + 80) = v5;
        v4 = v4 + 1;
    } while (v4 != 7);
    if (*(uint64_u *)&local_78[32] == 0) {
        *(uint32_u *)(a1->f0x200_64 + 92) = 0xffffffff;
    }
    v20 = (void *)a1->f0x780_64;
    v21 = ((struct s_1404d36f0_2 *)(*(ptr_u *)&local_c8[48]));
    *(ptr_u *)local_88 = local_78;
    *(uint32_u *)&local_88[8] = 7;
    v22 = sub_1404d3af0(((struct s_1400095e0_32 *)(((char *)(v20)) + 8)), 0, v21, ((struct s_1404d3af0_3 *)(local_88)), 0, 0);
    v23 = ((char *)((void *)a1)) + 496;
    sub_1404d3910(((void *)(a1->f0x200_64)), 0, (uint32_t)v22);
    sub_1404d39a0(((struct s_1404d39a0_0 *)(v21->f0x8_64)), &local_8c);
    sub_1404d3920(v23, 0, local_8c);
    sub_1435b81e0(((struct s_140f1af60_33 *)(a1)));
    return;
}

void sub_1435b81e0(struct s_1435b81e0_0 *a1)
{
    a1->f0x7a4_8 = a1->f0x7a4_8 & 0xfe;
    return;
}

void sub_1435b81f0(struct s_1435b81f0_0 *a1, struct s_1435b81f0_1 *a2, struct s_1435b81f0_2 *a3)
{
    struct s_1435b81f0_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t v5;
    struct s_1435b81f0_33 *v6, *v7;
    uint32_t local_3c;

    v1 = (struct s_1435b81f0_32 *)sub_144e586e0(a1);
    if (v1 != NULL) {
        v1->f0x194_32 = 1;
    }
    v2 = (void *)sub_144e3bfa0(a2);
    v3 = sub_144e8f430(v2, *(uint32_u *)&g_148fe0fd4);
    if (v3 == 0) {
        v4 = ((uint64_t)(sub_144e929d0(a1->f0x100_32)));
        v3 = sub_144e8f430(((void *)(v4 + 16)), *(uint32_u *)&g_14999f0e4);
        if (v3 == 0) {
            v5 = 0;
            goto L_b13;
        }
    }
    v6 = (struct s_1435b81f0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(472, 8);
    if (v6 == NULL) {
        v7 = (struct s_1435b81f0_33 *)a1->f0x928_64;
        if (v7 == NULL) {
            v5 = *(uint32_u *)(v3 - 80);
            goto L_b13;
        }
        a1->f0x928_64 = 0;
    } else {
        sub_1435b7e60(v6, *(uint32_u *)(v3 - 84));
        v7 = (struct s_1435b81f0_33 *)a1->f0x928_64;
        if (v7 == v6) {
            v7 = v6;
        } else {
            a1->f0x928_64 = (uint64_t)v6;
            if (v7 == NULL) {
                v5 = *(uint32_u *)(v3 - 80);
                goto L_b13;
            }
        }
    }
    sub_140866ae0(((struct s_140866af0_0 *)(v7->f0x0_64)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 216);
    v5 = *(uint32_u *)(v3 - 80);
L_b13:
    if (__builtin_expect(!!(a1->f0x928_64 == 0), 1)) {
        return;
    }
    sub_1420328f0(a1, a3);
    sub_145d5dbc0(((struct s_145d5dbc0_0 *)(a1)));
    local_3c = 0x4000;
    sub_145d5dc00(((struct class_14646e7e0 *)(a1)), a2, ((struct s_145269840_3 *)(sub_144e91330(((struct class_1463e5de0 *)(a2->f0x20_64))))), ((uint64_t)(&local_3c)));
    sub_140a780c0(((struct class_14646e7e0 *)(a1)), &local_3c);
    if (a1->f0x3b8_32 != 0) {
        sub_1435b8380(((struct s_1435b8380_0 *)(a1)), a1->f0x928_64, ((struct s_140001550_33 *)(((char *)((void *)a3)) + 184)), a3->f0x98_32);
        a1->f0x934_8 = a1->f0x934_8 | 4;
    }
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_143743aa0(a2, ((struct s_143743aa0_1 *)(a3)), v5);
    }
    return;
}

void sub_1435b8380(struct s_1435b8380_0 *a1, uint64_t a2, struct s_1435b8380_2 *a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v6, v9, v10, v11, v16, v20, v21, v22, v25;
    void *v2, *v8, *v12, *v13, *v23, *v26;
    uint32_t v5, v7, v14, v17, v18, v19;
    uint8_t v15;
    struct s_1435b8380_34 *v24;
    uint8_t local_e8[64];
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[56];
    uint8_t local_50[12];

    if (__builtin_expect(!!((a4 & 0x1fffffff) == 0), 1)) {
        return;
    }
    *(uint64_u *)&local_e8[56] = a2;
    v1 = ((uint64_t)(sub_140037af0(a4)));
    v2 = *(ptr_u *)&g_149c3e108;
    v3 = *(uint64_u *)&g_1498cc2d8 - 48;
    v4 = 0;
    do {
        if (v4 < a3->f0x4_32) {
            v5 = *(uint32_u *)v1 & 0x3ffff;
            v6 = *(uint64_u *)(((char *)((void *)a3)) + (v4 << 3) + 8);
            v7 = v5;
            while (v7 != 0) {
                v8 = (void *)(v3 + (uint64_t)v7 * 48);
                if (*(uint64_u *)v8 <= v6) {
                    v9 = *(uint8_t *)(((char *)(v8)) + 37);
                    if (*(uint64_u *)(((char *)(v8)) + (v9 << 3)) >= v6) {
                        v10 = v9 + 1;
                        v11 = 0;
                        while (*(uint64_u *)(((char *)(v8)) + (v11 << 3)) != v6) {
                            v11 = v11 + 1;
                            if (v10 == v11) goto break_b11;
                        }
                        v12 = ((char *)(v8)) + (v11 << 1) + 38;
                        if (sub_144dee900(v12) == 0) break;
                        if ((uint8_t)sub_14209f6d0(v12) == 4) break;
                        v13 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)(sub_144dee900(v12))) + 6) << 4);
                        v14 = *(uint32_u *)(((char *)(v13)) + 12);
                        v15 = *(uint8_t *)(((char *)(v13)) + 14);
                        if ((uint8_t)(v15 < (uint8_t)v14 ? (uint32_t)v15 : v14) == 0) break;
                        v16 = *(uint64_u *)v13;
                        goto continue_b12;
                    }
                    v17 = (*(uint32_u *)(((char *)(v8)) + 36) & 0xc) << 14;
                    v18 = *(uint16_u *)(((char *)(v8)) + 34);
                } else {
                    v17 = ((uint32_t)*(uint8_t *)(((char *)(v8)) + 36) & 3) << 16;
                    v18 = *(uint16_u *)(((char *)(v8)) + 32);
                }
                v19 = v17 | v18;
                v7 = v19;
            }
        }
    break_b11:
        v16 = 0;
    continue_b12:
        *(uint64_u *)(local_e8 + (v4 << 3) + 96) = v16;
        v4 = v4 + 1;
    } while (v4 != 7);
    v20 = *(uint64_u *)&local_88[32];
    if (v20 != 0) {
        sub_144debac0(&local_90, ((void *)(v20)));
        *(uint64_u *)(a1->f0x3a0_64 + 64) = local_90;
    } else {
        *(uint32_u *)(a1->f0x3a0_64 + 92) = 0xffffffff;
    }
    v21 = *(uint64_u *)&local_88[40];
    if (v21 != 0) {
        sub_144debac0(&local_98, ((void *)(v21)));
        *(uint64_u *)(a1->f0x3a0_64 + 48) = local_98;
    }
    v22 = *(uint64_u *)&local_88[48];
    if (v22 != 0) {
        sub_144debac0(&local_a0, ((void *)(v22)));
        *(uint64_u *)(a1->f0x3a0_64 + 56) = local_a0;
    }
    v23 = (void *)a1->f0x920_64;
    v24 = ((struct s_1404d36f0_2 *)(*(ptr_u *)&local_e8[56]));
    *(ptr_u *)local_50 = local_88;
    *(uint32_u *)&local_50[8] = 7;
    v25 = sub_1404d3af0(((struct s_1400095e0_32 *)(((char *)(v23)) + 8)), 0, v24, ((struct s_1404d3af0_3 *)(local_50)), 0, 0);
    v26 = ((char *)((void *)a1)) + 912;
    sub_1404d3910(((void *)(a1->f0x3a0_64)), 0, (uint32_t)v25);
    sub_1404d39a0(((struct s_1404d39a0_0 *)(v24->f0x8_64)), &local_a4);
    sub_1404d3920(v26, 0, local_a4);
    sub_145edeb80(((struct s_145edeb80_0 *)(a1)));
    return;
}

void sub_1435b85c0(void)
{
    struct s_1435b85c0_32 *v1;
    uint64_t v2, v3;
    struct s_1435b85c0_33 *v4;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (uint32_t)sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x82b1295c, 1);
    v3 = sub_14554c5b0();
    v4 = (struct s_1435b85c0_33 *)sub_144f97130(56);
    if (v4 != NULL) {
        v4->f0x20_64 = 0;
        sub_1416cbe00(v4, (uint32_t)(v2 + ((int32_t)v3 > 600 ? (uint32_t)v3 : 600) - 600), 2768);
    }
    *(ptr_u *)&g_1499aad48 = v4;
    return;
}

int8_t sub_1435b8640(void *a1, struct s_1435b8640_1 *a2)
{
    struct s_1435b8640_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v4;
    struct s_1435b8640_33 *v5;
    void *v7;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1435b8640_32 *)VCALL(a1, 35)(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return a2->f0x4_32 != 0;
    }
    v3 = (uint64_t)v2 * 272;
    v4 = 0;
    do {
        v5 = ((struct s_140003730_35 *)(*(ptr_u *)(v1->f0x20_64 + v4 + 88)));
        if (v5 == NULL) goto continue_1435b8699;
        if (v5->f0x18_32 != 0) {
            v7 = (void *)a2->f0x8_64;
            v6 = a2->f0x4_32;
            a2->f0x4_32 = v6 + 1;
            *(uint32_u *)(((char *)(v7)) + ((uint64_t)v6 << 2)) = v5->f0x18_32;
        }
    continue_1435b8699:
        v4 = v4 + 272;
    } while (v3 != v4);
    return a2->f0x4_32 != 0;
}

void sub_1435b86c0(struct s_140066290_0 *a1, struct s_140066290_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8;
    uint64_t v5;
    uint8_t local_88[64];
    uint8_t local_48[64];

    v1 = *(uint128_t *)a3;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)local_48 = v1;
    v3 = *(uint128_t *)(((char *)(a3)) + 48);
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v3));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    v6 = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    v7 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a3)) + 16), 4, 5, 6, 3);
    v8 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a3)) + 32), 4, 5, 6, 3);
    *(uint128_t *)local_88 = v1;
    *(uint128_t *)&local_48[48] = v6;
    *(uint128_t *)&local_88[48] = v6;
    *(uint128_t *)&local_48[16] = v7;
    *(uint128_t *)&local_88[16] = v7;
    *(uint128_t *)&local_48[32] = v8;
    *(uint128_t *)&local_88[32] = v8;
    sub_140066290(a1, a2, local_48, local_88);
    return;
}

void sub_1435b8770(void)
{
    struct s_1435b8770_32 *v1;
    uint64_t v2, v3;
    struct s_1435b8770_33 *v4;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (uint32_t)sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xc315361c, 1);
    v3 = sub_14554c5b0();
    v4 = (struct s_1435b8770_33 *)sub_144f97130(56);
    if (v4 != NULL) {
        v4->f0x20_64 = 0;
        sub_1416cbe00(v4, (uint32_t)(v2 + ((int32_t)v3 > 350 ? (uint32_t)v3 : 350) - 350), 2336);
    }
    *(ptr_u *)&g_1487703b0 = v4;
    return;
}

int8_t sub_1435b87f0(float a1, uint32_t a2)
{
    return (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a2) * 0.001f > a1;
}

void sub_1435b8810(struct s_1435b8810_0 *a1, struct s_1435b8810_1 *a2, struct s_1427bfb60_2 *a3, uint8_t a4)
{
    struct s_1435b8810_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15, v16, v17;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11, *v12;
    struct s_1435b8810_34 *v13;
    int32_t v14;
    struct s_145269840_3 *v18;
    struct s_1400bde40_0 *v19;
    uint8_t local_5c[4];

    if (a4 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148d7aa50));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                *(uint32_u *)v10 = 1;
                *(v256_u *)(((char *)(v10)) + 8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v10)) + 29) = v256(0, 0, 0, 0);
                v11 = ((char *)(v10)) + 61;
                *(uint8_t *)v11 = *(uint8_t *)v11 & 0xc0;
                *(uint128_u *)(((char *)(v10)) + 64) = 0;
                *(uint32_u *)(((char *)(v10)) + 80) = 0;
                v12 = ((char *)(v10)) + 84;
                *(uint8_t *)v12 = *(uint8_t *)v12 & 0xc0;
                *(uint64_u *)(((char *)(v10)) + 96) = 0;
                *(uint32_u *)(((char *)(v10)) + 104) = 0;
                *(uint8_t *)(((char *)(v10)) + 88) = 1;
                *(uint64_u *)(((char *)(v10)) + 120) = 0;
                *(uint32_u *)(((char *)(v10)) + 128) = 0;
                *(uint8_t *)(((char *)(v10)) + 112) = 1;
                *(v256_u *)(((char *)(v10)) + 136) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v10)) + 168) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v10)) + 200) = 0x3fffff003fffff;
                *(uint64_u *)(((char *)(v10)) + 208) = 0x3fffff003fffff;
                *(uint16_u *)(((char *)(v10)) + 216) = 0xffff;
                *(uint32_u *)(((char *)(v10)) + 220) = 0xffffffff;
                *(uint64_u *)(((char *)(v10)) + 224) = 0;
                *(uint32_u *)(((char *)(v10)) + 232) = 0;
                *(uint32_u *)(((char *)(v10)) + 328) = 0;
                *(uint32_u *)(((char *)(v10)) + 368) = 0;
                *(uint32_u *)(((char *)(v10)) + 408) = 0;
                *(v256_u *)(((char *)(v10)) + 252) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v10)) + 240) = v256(0, 0, 0, 0);
                memset(((char *)(v10)) + 416, 0, 296);
                *(uint32_u *)(((char *)(v10)) + 720) = 0xffffffff;
                *(uint64_u *)(((char *)(v10)) + 712) = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v10)) + 724) = 0xffffffff00000000;
                *(uint64_u *)(((char *)(v10)) + 732) = 0xffffffff;
                *(uint32_u *)(((char *)(v10)) + 740) = 0;
                *(uint64_u *)(((char *)(v10)) + 744) = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v10)) + 752) = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v10)) + 760) = 0;
                *(uint32_u *)(((char *)(v10)) + 768) = 0;
                *(uint128_u *)(((char *)(v10)) + 856) = 0;
                *(uint64_u *)(((char *)(v10)) + 872) = 0;
                *(uint64_u *)(((char *)(v10)) + 880) = 0x1ffffffffffff;
                *(uint64_u *)(((char *)(v10)) + 888) = 0;
                *(uint32_u *)(((char *)(v10)) + 896) = 0xffffffff;
                *(uint64_u *)(((char *)(v10)) + 932) = 0;
                *(v256_u *)(((char *)(v10)) + 900) = v256(0, 0, 0, 0);
                *(uint8_t *)(((char *)(v10)) + 940) = 0;
                *(uint8_t *)(((char *)(v10)) + 941) = 0;
                *(uint8_t *)(((char *)(v10)) + 942) = 0;
                sub_1427bfb60(((struct s_140391380_0 *)(v10)), ((struct s_1427bb3b0_1 *)(a2)), a3, 0, 0);
                sub_1435b4d30(a1, ((struct s_1403ae7e0_32 *)(v10)));
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    sub_1427bfb60(((struct s_140391380_0 *)(a1->f0x150_64)), ((struct s_1427bb3b0_1 *)(a2)), a3, 0, 0);
L_b10:
    v13 = (struct s_1435b8810_34 *)sub_144e586e0(a1);
    if (v13 != NULL) {
        v13->f0x194_32 = 1;
    }
    v14 = *(uint32_u *)(a1->f0x150_64 + 28);
    sub_140c511b0(a1, (uint32_t)v14);
    *(uint32_u *)local_5c = 0x4010;
    if (v14 >= 1) {
        v15 = 0;
        v16 = 0;
        do {
            v17 = *(uint64_u *)(a1->f0x150_64 + 48) + v15;
            v18 = ((struct s_145269840_3 *)(*(ptr_u *)(v17 + 48)));
            if (v18 != NULL) goto continue_b17;
            v18 = ((struct s_145269840_3 *)(*(ptr_u *)(v17 + 24)));
            if (v18 == NULL) {
                v18 = ((struct s_145269840_3 *)(*(ptr_u *)v17));
            }
        continue_b17:
            sub_1452697a0(a1, a2, v18, (uint32_t)v16, ((uint64_t)(local_5c)));
            v16 = v16 + 1;
            v15 = v15 + 80;
        } while ((uint64_t)v14 != v16);
    }
    if ((a1->f0x2d_8 & 2) != 0) {
        *(uint8_t *)&local_5c[1] = *(uint8_t *)&local_5c[1] | 4;
    }
    sub_140a780c0(a1, local_5c);
    sub_1435b5170(a1, ((struct s_140391380_0 *)(a1->f0x150_64)));
    sub_1418f0e30(a2, ((struct s_140391380_0 *)(a1->f0x150_64)));
    a1->f0x8e0_8 = a1->f0x8e0_8 & 0xfe;
    sub_1435b5810(a1, a3);
    sub_145216fe0(a1);
    sub_1435b8bb0(((struct s_1435b8bb0_0 *)(a1)), a2, ((struct s_143295b30_32 *)(a1->f0x150_64)));
    v19 = (struct s_1400bde40_0 *)sub_140dcb050(((struct class_146699e40 *)(sub_144eeb640(a2->f0x9c_32))));
    if (v19 != NULL) {
        sub_1400bde20(v19);
    }
    sub_143745230(((struct s_140abf9a0_0 *)(a2)), a3, 1);
    a2->f0x32_8 = a2->f0x32_8 | 1;
    sub_144f957d0(((struct s_140391380_0 *)(a1->f0x150_64)), a1); return;
}

void sub_1435b8bb0(struct s_1435b8bb0_0 *a1, struct s_1435b8bb0_1 *a2, struct s_1435b8bb0_2 *a3)
{
    struct s_1435b8bb0_32 *v1;
    uint64_t v2, v8;
    uint32_t v3, v4, v5, v6, v7;
    void *v9;

    v1 = (struct s_1435b8bb0_32 *)sub_14523b630(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a3->f0x384_32 != 0 || a3->f0x388_32 != 0) {
        if (a1->f0x900_64 == 0) {
            v2 = sub_144f97130(4);
            if (v2 != 0) {
                *(uint32_u *)v2 = 0;
            }
            a1->f0x900_64 = v2;
        }
        v3 = v1->f0x24_32;
        v4 = v1->f0x28_32;
    } else {
        v5 = v1->f0x24_32;
        v6 = v1->f0x28_32;
        if (((v5 != 0) & (v6 != 0)) == 0) {
            return;
        }
        v3 = v5;
        v4 = v6;
    }
    if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)a2) == 0) {
        return;
    }
    v7 = a2->f0x9c_32;
    if ((uint8_t)sub_144f399e0(v7) != 0) {
        v8 = sub_144e258f0(a2);
        if (v8 != 0) {
            sub_1435b6530(a1, ((struct s_140391380_0 *)(a3)), v8, ((struct s_1403d9b00_35 *)(sub_144d9fa40(v7))), 1);
            a1->f0x908_8 = 1;
            v9 = (void *)sub_140385050(v3, v4, __noarg, ((void *)(__noarg)));
            if (v9 != NULL) {
                a1->f0x90c_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 4))(v9);
            }
        }
    }
    return;
}
