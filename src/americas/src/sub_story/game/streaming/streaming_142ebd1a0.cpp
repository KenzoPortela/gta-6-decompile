#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdeb0.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_140103590.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140103600.h"
#include "americas/src/sub_story/game/renderer/renderer_140103630.h"
#include "americas/src/sub_story/game/renderer/renderer_1401036c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/streaming/streaming_140129270.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_140217af0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312600.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_1403504d0.h"
#include "americas/src/sub_story/game/system/system_14037e0f0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bf860.h"
#include "americas/src/sub_story/game/camera/camera_1404dcf60.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd0a0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ed0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f30.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"
#include "americas/src/sub_story/game/streaming/streaming_140604e10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140604e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140604ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140613230.h"
#include "americas/src/sub_story/game/vfx/vfx_1406132a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406132b0.h"
#include "americas/src/sub_story/game/audio/audio_140637c90.h"
#include "americas/src/sub_story/game/audio/audio_140637cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_14065fe90.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/system/system_140764230.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/streaming/streaming_14078bc30.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef500.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef5a0.h"
#include "americas/src/sub_story/game/physics/physics_1409ef5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef630.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/stats/stats_140a28500.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ee10.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ef00.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/system/system_140b60960.h"
#include "americas/src/sub_story/game/system/system_140b609f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"
#include "americas/src/sub_story/game/streaming/streaming_140b9b8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b9b9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b9bb40.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/physics/physics_140bfd4b0.h"
#include "americas/src/sub_story/game/physics/physics_140bfdfc0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/physics/physics_140c00c50.h"
#include "americas/src/sub_story/game/physics/physics_140c00c80.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16330.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16380.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c38260.h"
#include "americas/src/sub_story/game/peds/peds_140c38280.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c79d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c79e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacc10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7410.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdf980.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140cefe40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2fb70.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2fc30.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_140daaba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/frontend/frontend_140dab060.h"
#include "americas/src/sub_story/game/peds/peds_140de0400.h"
#include "americas/src/sub_story/game/peds/peds_140de04a0.h"
#include "americas/src/sub_story/game/control/control_140dea290.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef80e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f0b940.h"
#include "americas/src/sub_story/game/streaming/streaming_140f0ba30.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57f80.h"
#include "americas/src/sub_story/game/peds/peds_140f58b50.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc9b20.h"
#include "americas/src/sub_story/game/physics/physics_140fd0e60.h"
#include "americas/src/sub_story/game/peds/peds_140fd2cb0.h"
#include "americas/src/sub_story/game/peds/peds_140fd2d60.h"
#include "americas/src/sub_story/game/task/ai_140fea440.h"
#include "americas/src/sub_story/game/scene/scene_141011ac0.h"
#include "americas/src/sub_story/game/scene/scene_141011b50.h"
#include "americas/src/sub_story/game/scene/scene_141011b90.h"
#include "americas/src/sub_story/game/task/ai_141011c50.h"
#include "americas/src/sub_story/game/scene/scene_141011f20.h"
#include "americas/src/sub_story/game/physics/physics_141036550.h"
#include "americas/src/sub_story/game/streaming/streaming_141046e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141046e90.h"
#include "americas/src/sub_story/game/streaming/streaming_141046ed0.h"
#include "americas/src/sub_story/game/script/script_141072ba0.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/scene/scene_141091120.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2680.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5bb0.h"
#include "americas/src/sub_story/game/peds/peds_1410c5ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410c6100.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/streaming/streaming_141112df0.h"
#include "americas/src/sub_story/game/physics/physics_14112dad0.h"
#include "americas/src/sub_story/game/control/control_14112db50.h"
#include "americas/src/sub_story/game/renderer/renderer_14114a4c0.h"
#include "americas/src/sub_story/game/peds/peds_14114a590.h"
#include "americas/src/sub_story/game/streaming/streaming_141171290.h"
#include "americas/src/sub_story/game/network/network_1411fc840.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/network/network_14129ceb0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/animation/animation_14134bc10.h"
#include "americas/src/sub_story/game/audio/audio_14134d410.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b6f50.h"
#include "americas/src/sub_story/game/task/ai_1413bc480.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/streaming/streaming_14144b7f0.h"
#include "americas/src/sub_story/game/stats/stats_14144fcd0.h"
#include "americas/src/sub_story/game/task/ai_141450340.h"
#include "americas/src/sub_story/game/streaming/streaming_141450350.h"
#include "americas/src/sub_story/game/streaming/streaming_141450370.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/streaming/streaming_141477510.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e500.h"
#include "americas/src/sub_story/game/task/ai_1415348c0.h"
#include "americas/src/sub_story/game/scene/scene_141580390.h"
#include "americas/src/sub_story/game/scene/scene_1415804e0.h"
#include "americas/src/sub_story/game/scene/scene_1415a0a00.h"
#include "americas/src/sub_story/game/streaming/streaming_1415a4f20.h"
#include "americas/src/sub_story/game/physics/physics_1415a5040.h"
#include "americas/src/sub_story/game/audio/audio_141614630.h"
#include "americas/src/sub_story/game/task/ai_1416265c0.h"
#include "americas/src/sub_story/game/camera/camera_141651150.h"
#include "americas/src/sub_story/game/network/network_141669750.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/streaming/streaming_141729740.h"
#include "americas/src/sub_story/game/streaming/streaming_141791cb0.h"
#include "americas/src/sub_story/game/task/ai_141791cf0.h"
#include "americas/src/sub_story/game/task/ai_141791ec0.h"
#include "americas/src/sub_story/game/script/script_141794cb0.h"
#include "americas/src/sub_story/game/script/script_141794d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1418199c0.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/streaming/streaming_141868ff0.h"
#include "americas/src/sub_story/game/text/text_14189dd20.h"
#include "americas/src/sub_story/game/text/text_14189df40.h"
#include "americas/src/sub_story/game/renderer/renderer_1418bedc0.h"
#include "americas/src/sub_story/game/audio/audio_1418ce950.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141906b70.h"
#include "americas/src/sub_story/game/network/network_14190e7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/streaming/streaming_14192df70.h"
#include "americas/src/sub_story/game/peds/peds_1419bb210.h"
#include "americas/src/sub_story/game/stats/stats_141a383f0.h"
#include "americas/src/sub_story/game/network/network_141a38410.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3d800.h"
#include "americas/src/sub_story/game/network/network_141a4aa00.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16390.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/system/system_141c80410.h"
#include "americas/src/sub_story/game/network/network_141c80570.h"
#include "americas/src/sub_story/game/system/system_141c82a90.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/stats/stats_141cb33c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce5450.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce8d10.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedb60.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3ed50.h"
#include "americas/src/sub_story/game/animation/animation_141d574e0.h"
#include "americas/src/sub_story/game/system/system_141d68720.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82990.h"
#include "americas/src/sub_story/game/network/network_141dea310.h"
#include "americas/src/sub_story/game/task/ai_141e27450.h"
#include "americas/src/sub_story/game/scene/scene_141fe5170.h"
#include "americas/src/sub_story/game/scene/scene_141fe5390.h"
#include "americas/src/sub_story/game/scene/scene_141fe54c0.h"
#include "americas/src/sub_story/game/scene/scene_141fe55a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fe58f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fe59d0.h"
#include "americas/src/sub_story/game/scene/scene_141fe5c70.h"
#include "americas/src/sub_story/game/stats/stats_141fe6150.h"
#include "americas/src/sub_story/game/scene/scene_141fe6190.h"
#include "americas/src/sub_story/game/stats/stats_141fe61e0.h"
#include "americas/src/sub_story/game/scene/scene_141fe62c0.h"
#include "americas/src/sub_story/game/scene/scene_141fe6650.h"
#include "americas/src/sub_story/game/streaming/streaming_141fe66e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fe67d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fe6910.h"
#include "americas/src/sub_story/game/scene/scene_141fe6be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dd070.h"
#include "americas/src/sub_story/game/audio/audio_14213d570.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/control/control_1422319d0.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/peds/peds_1424aeb50.h"
#include "americas/src/sub_story/game/streaming/streaming_142551070.h"
#include "americas/src/sub_story/game/streaming/streaming_142551150.h"
#include "americas/src/sub_story/game/streaming/streaming_142551aa0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/network/network_142564320.h"
#include "americas/src/sub_story/game/physics/physics_1425693f0.h"
#include "americas/src/sub_story/game/peds/peds_142639250.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a8f0.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/peds/peds_1427c64b0.h"
#include "americas/src/sub_story/game/peds/peds_1427c85e0.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/script/script_142b06700.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/weapons/weapons_142c142c0.h"
#include "americas/src/sub_story/game/peds/peds_142dbe8f0.h"
#include "americas/src/sub_story/game/network/network_142e8bcc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb0990.h"
#include "americas/src/sub_story/game/renderer/renderer_142eb1ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5410.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5b90.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c00.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142eba520.h"
#include "americas/src/sub_story/game/streaming/streaming_142eba780.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebaa30.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebae30.h"
#include "americas/src/sub_story/game/renderer/renderer_1432efaa0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a220.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a330.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a480.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a580.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a5a0.h"
#include "americas/src/sub_story/game/scene/scene_1439b1120.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb98a0.h"
#include "americas/src/sub_story/game/network/network_143eb99f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa93b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9df0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2bb0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb220.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f10.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f20.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5f50.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/system/system_145220bc0.h"
#include "americas/src/sub_story/game/camera/camera_14527ef80.h"
#include "americas/src/sub_story/game/network/network_1452d3cd0.h"
#include "americas/src/sub_story/game/network/network_1452d86b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3210.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145416590.h"
#include "americas/src/sub_story/game/streaming/streaming_1454165d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14544f0a0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b8b20.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b8b50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_14572a8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14580caf0.h"
#include "americas/src/sub_story/game/network/network_145811bd0.h"
#include "americas/src/sub_story/game/animation/animation_14583c460.h"
#include "americas/src/sub_story/game/peds/peds_14583d700.h"
#include "americas/src/sub_story/game/frontend/frontend_14586fbf0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_14595fc20.h"
#include "americas/src/sub_story/game/stats/stats_1459ca930.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66d00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bef800.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3a800.h"
#include "americas/src/sub_story/game/streaming/streaming_145d17ad0.h"
#include "americas/src/sub_story/game/physics/physics_145d17b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18190.h"
#include "americas/src/sub_story/game/streaming/streaming_145d18270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18a80.h"
#include "americas/src/sub_story/game/streaming/streaming_145d18b00.h"
#include "americas/src/sub_story/game/network/network_145d18c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d19040.h"
#include "americas/src/sub_story/game/weapons/weapons_145eceb90.h"
#include "americas/src/sub_story/game/streaming/streaming_145ececb0.h"
#include "americas/src/sub_story/game/scene/scene_145eced50.h"
#include "americas/src/sub_story/game/scene/scene_145eceeb0.h"
#include "americas/src/sub_story/game/physics/physics_145ecef20.h"
#include "americas/src/sub_story/game/scene/scene_145ecf070.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0850.h"

void sub_142ebd1a0(struct s_142ebd1a0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_147ed5660 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147ed5660);
        if (*(uint32_u *)&g_147ed5660 == -1) {
            *(uint64_u *)&g_147ed5654 = 0x100000001;
            *(uint32_u *)&g_147ed565c = 0x7a78c04d;
            atexit(sub_142ebd240);
            sub_1455db934(&g_147ed5660);
        }
    }
    v1 = *(uint32_u *)&g_147ed5658;
    a1->f0x0_64 = (uint64_t)&g_147ed565c;
    a1->f0x8_32 = v1;
    return;
}

void sub_142ebd240(void)
{
    *(uint64_u *)&g_147ed5654 = 1;
    return;
}

uint64_t sub_142ebd250(struct s_142ebd250_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_142eb6ca0(((void *)(a1->f0x8_64)), a1->f0x10_16, a2, a3)));
    if (v1 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1, v1)   != 0) {
            return v1;
        }
    }
    return 0;
}

int8_t class_146393bb0__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0x4334b3be;
}

void class_1463951a0::dtor()
{
    void *v1;

    this->vt = ((struct class_1463951a0_vtbl *)((void *)&g_1463951a0));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

struct class_14659e650 *class_1463951a0__vf5_off1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a519a0));
}

void sub_142ebd2f0(uint64_t a1, struct class_146395230 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146395230 *)(a2))->ctor(); return;
}

int32_t class_146395230::vf2(uint64_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_141011b90(this->f0x18_32);
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, a2, a3);
    }
    return 0;
}

int32_t class_146395230::vf3(uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_142ebd3a0_0 *v2;
    uint64_t local_28;

    v1 = a5;
    v2 = (struct s_142ebd3a0_0 *)sub_141011b90(this->f0x18_32);
    if (v2 != NULL) {
        local_28 = v1;
        sub_142ebd3a0(v2, ((void *)(a2)), a3, a4);
    }
    return 0;
}

struct class_14659e650 *class_146395230__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a51ca0));
}

uint64_t sub_142ebd3a0(struct s_142ebd3a0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    if ((uint8_t)sub_141011f20(((struct s_140466df0_32 *)(a1)), a2) == 0) {
        return 0;
    }
    return VCALL(a1, 3)(a1, a2, a3, a4);
}

void sub_142ebd3f0(uint64_t a1, struct class_146395200 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146395200 *)(a2))->ctor(); return;
}

struct class_146395200 *class_146395200::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_146395200::vf2(struct s_140050480_36 *a2, uint16_t a3)
{
    void *v1, *v2;
    uint16_t local_1a;

    if (a2 != NULL) {
        local_1a = a3;
        v1 = (void *)this->sub_141011c50(a2, &local_1a);
        if (v1 != NULL) {
            return VCALL(v1, 2)(v1, a2, local_1a);
        }
    }
    if (this->f0x20_16 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)this->f0x18_64;
    return VCALL(v2, 2)(v2, a2);
}

uint64_t class_146395200::vf3(struct s_140050480_36 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint16_t v1, v14;
    uint64_t v2, v3, v4, v5, v9, v10;
    uint8_t v6, v13;
    uint32_t v7;
    struct s_142ebd3a0_0 *v8;
    struct s_142ebd3a0_0 *v11, *v12;
    uint64_t local_58;
    uint16_t local_42;

    v1 = this->f0x20_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a5;
        local_42 = a3;
        if (a2 == NULL) {
            v4 = (uint32_t)v1 << 4;
            v5 = 0;
            v6 = 0;
            v7 = 0;
            do {
                v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)(this->f0x18_64 + v5)));
                if (v8 != NULL) {
                    local_58 = v3;
                    v9 = sub_142ebd3a0(v8, 0, a3, a4);
                    if ((uint8_t)v9 != 0) {
                        v10 = (v9 & 0xffffffffffffff00) | 1;
                        goto continue_b9;
                    }
                }
                v10 = v7;
                v6 = 1;
            continue_b9:
                v5 = v5 + 16;
                v7 = v10;
            } while (v4 != v5);
            v2 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (v6 ^ 1));
        } else {
            v11 = (struct s_142ebd3a0_0 *)this->sub_141011c50(a2, &local_42);
            if (v11 == NULL) {
                v12 = v11;
                v13 = __clobbered_rcx;
            } else {
                v14 = local_42;
                local_58 = v3;
                v12 = (struct s_142ebd3a0_0 *)sub_142ebd3a0(v11, a2, v14, a4);
                v13 = (uint8_t)(uint64_t)v12;
            }
            v2 = ((uint64_t)v12 & 0xffffffffffffff00) | ((v11 != NULL) & v13);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

struct class_14659e650 *class_146395200__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a51c50));
}

void class_146395200::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6;
    void *v5;

    this->vt = ((struct class_146395200_vtbl *)((void *)&g_146395200));
    v1 = this->f0x20_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(this->f0x18_64 + v2);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x20_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v6 = this->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    ((struct class_1463951a0 *)((struct class_1463951a0 *)this))->dtor(); return;
}

struct class_14659e650 *sub_142ebd620(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a51b88));
}

void sub_142ebd630(uint64_t a1, struct class_1463951d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463951d0 *)(a2))->ctor(); return;
}

struct class_1463951d0 *class_1463951d0::deleting_dtor(uint32_t a2)
{
    ((struct class_1463951a0 *)((struct class_1463951a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int32_t class_1463951d0::vf1()
{
    uint32_t local_c;

    this->sub_142ebd830(&local_c);
    return local_c;
}

int8_t class_1463951d0::vf3(uint64_t a2, uint64_t a3, struct s_140577b10_1 *a4, uint64_t a5)
{
    struct s_142ebd690_32 *v1;
    uint8_t v2;
    struct s_142ebd690_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16;
    struct s_142ebd690_34 *v13;
    v256_t v14;
    uint32_t local_2c;

    this->sub_142ebd830(&local_2c);
    v1 = (struct s_142ebd690_32 *)sub_1401a1810(local_2c);
    if (v1 == NULL) {
        v2 = 0;
    L_b21:
        return v2;
    }
    v3 = (struct s_142ebd690_33 *)v1->f0x10_64;
    v4 = v3->f0x348_32;
    if ((~v4 & a4->f0x0_32) != 0) {
        return 0;
    }
    v5 = v3->f0x34c_32;
    if ((~v5 & a4->f0x4_32) != 0) {
        return 0;
    }
    v6 = v3->f0x350_32;
    if ((~v6 & a4->f0x8_32) != 0) {
        return 0;
    }
    v7 = v3->f0x354_32;
    if ((~v7 & a4->f0xc_32) != 0) {
        return 0;
    }
    v8 = v3->f0x358_32;
    if ((~v8 & a4->f0x10_32) != 0) {
        return 0;
    }
    v9 = v3->f0x35c_32;
    if ((~v9 & a4->f0x14_32) != 0) {
        return 0;
    }
    v10 = v3->f0x360_32;
    if ((~v10 & a4->f0x18_32) != 0) {
        return 0;
    }
    v11 = v3->f0x364_32;
    if ((~v11 & a4->f0x1c_32) != 0) {
        return 0;
    }
    v12 = ~v3->f0x368_32;
    if ((v12 & a4->f0x20_32) != 0) {
        return 0;
    }
    v13 = (struct s_142ebd690_34 *)a5;
    v14 = *(v256_u *)v13;
    v15 = v13->f0x20_32;
    v2 = 1;
    if (__builtin_expect(!!((ne1_256(v14, v256(0, 0, 0, 0)) | (v15 != 0)) != 1 || (v4 & trunc32_256(v14)) != trunc32_256(v14) || (v5 & extract32_256(v14, 32)) != extract32_256(v14, 32) || (v6 & extract32_256(v14, 64)) != extract32_256(v14, 64) || (v7 & extract32_256(v14, 96)) != extract32_256(v14, 96)), 1)) {
        return v2;
    }
    if ((v8 & extract32_256(v14, 128)) != extract32_256(v14, 128) || (v9 & extract32_256(v14, 160)) != extract32_256(v14, 160) || (v10 & extract32_256(v14, 192)) != extract32_256(v14, 192) || (v11 & extract32_256(v14, 224)) != extract32_256(v14, 224)) {
        return v2;
    }
    v16 = v12 & v15;
    v2 = v16 != 0;
    goto L_b21;
}

struct class_14659e650 *class_1463951d0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a51ac8));
}

void class_1463951d0::sub_142ebd830(void *a2)
{
    struct s_142ebd830_32 *v1;
    uint32_t v2;

    v1 = (struct s_142ebd830_32 *)this->sub_1416697a0();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

int8_t sub_142ebd860(struct s_142ebd860_0 *a1, uint32_t a2)
{
    struct s_142ebd860_32 *v1;
    struct s_142ebd860_33 *v2;
    uint8_t v3;
    struct s_142ebd860_35 *v4;
    struct s_142ebd860_36 *v5;
    uint64_t v6;
    int64_t v7;

    if (VCALL(a1, 21)(a1)   == 0) {
        return 0;
    }
    v1 = (struct s_142ebd860_32 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a2);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x18_8 & 1) != 0) {
        return 0;
    }
    v2 = (struct s_142ebd860_33 *)sub_1411ffe60(a2);
    v3 = 1;
    if (v2 == NULL || (*(uint8_t *)(v2->f0x10_64 + 868) & 2) == 0 || v2->f0x118_16 == 0) {
        return v3;
    }
    v4 = ((struct s_142ebd860_35 *)(*(ptr_u *)v2->f0x110_64));
    if (v4 == NULL) {
        return v3;
    }
    v5 = (struct s_142ebd860_36 *)v4->f0x28_64;
    if (v5 == NULL) {
        return v3;
    }
    v6 = sub_140d15860(a1, v5->f0x20_32);
    v7 = sub_14149e500(((struct class_146393b60 *)(a1->f0x8_64)), v5->f0x20_32, 0);
    return (v7 > (int32_t)v6) | (v7 == -1);
}

void sub_142ebd920(struct s_142ebd920_0 *a1, struct s_142ebd920_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v12;
    struct s_142ebd920_32 *v2;
    void *v7, *v9, *v10, *v13;
    uint64_t v8, v11, v14;
    uint8_t local_50[48];

    if (a2->f0x10_8 != 1) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v1 & 0xfffe0000;
    v6 = v4 & 0x7fe0000;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint64_t)v7 + v3 * v2->f0x8_32 + 156;
    v9 = (void *)sub_1404dd470(*(uint32_u *)v8);
    if (v9 == NULL) {
        return;
    }
    v10 = *(ptr_u *)v9;
    v11 = VTCALL(v10, 1)(v9, v10, v5, v6);
    v12 = a1->f0x0_32;
    if ((uint32_t)v11 != v12) {
        if (sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v12) == 0) {
            return;
        }
    }
    v13 = (void *)a2->f0x8_64;
    if (v13 != NULL && a1->f0x8_32 == 1) {
        v14 = ((uint64_t)(sub_1450e1520(*(uint32_u *)v8)));
        if (v14 != 0) {
            *(uint32_u *)&local_50[8] = 0;
            *(uint8_t *)&local_50[12] = 0;
            *(uint16_u *)&local_50[13] = 257;
            *(uint32_u *)&local_50[15] = 0;
            *(uint16_u *)&local_50[19] = 0;
            *(uint128_u *)&local_50[24] = 0;
            *(uint64_u *)&local_50[40] = 0;
            *(uint8_t *)&local_50[10] = 1;
            *(uint64_u *)local_50 = 0x300000000;
            sub_140532b80(((void *)(v14 + 16)), ((char *)(v13)) + 32, 0, ((struct s_140532b80_3 *)(local_50)));
        }
    }
    return;
}

void sub_142ebda60(struct class_14671a1e0 *a1, struct s_142ebda60_1 *a2)
{
    uint64_t v1;
    uint8_t local_20[17];

    v1 = a2->f0x50_64;
    if (v1 != 0) {
        *(uint32_u *)local_20 = *(uint32_u *)&g_14ab3cd80;
        *(uint64_u *)&local_20[8] = 0;
        *(uint8_t *)&local_20[16] = 0;
        ((fn_t)v1)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, local_20);
    }
    *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
    return;
}

int32_t sub_142ebdab0(uint8_t a1)
{
    return (uint32_t)a1 << 1;
}

void sub_142ebdac0(void *a1, uint32_t a2, struct s_142ebdac0_2 *a3, void *a4)
{
    uint64_t v1, v3;
    struct s_142ebdac0_32 *v2;
    void *v4;

    v1 = ((uint64_t)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a2)));
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140067d10_33 *)(*(ptr_u *)v1));
    if (!((uint8_t)sub_141450340(((void *)(v2->f0x28_64)), v2->f0x30_16) == 0 || (*(uint8_t *)(a3->f0x10_64 + 847) & 0x40) != 0)) {
        v3 = *(uint8_t *)&g_1498f78b4;
    } else {
        v3 = *(uint8_t *)&g_148efed94;
    }
    v4 = *(ptr_u *)(((char *)(a1)) + (v3 << 3) + 112);
    if (v4 != NULL) {
        *(uint128_u *)a4 = *(uint128_u *)(((char *)(v4)) + 32);
    }
    return;
}

void sub_142ebdb30(struct class_14671a1e0 *a1, struct s_142ebdb30_1 *a2, struct s_142ebdb30_2 *a3, struct s_142ebe170_1 *a4)
{
    uint32_t v1, v2, v5, v8;
    uint16_t v3;
    void *v4;
    struct s_142ebdb30_32 *v6;
    struct s_142ebdb30_33 *v7;
    uint32_t local_2c;

    if ((int32_t)a2->f0x74_32 < 1) {
        *(uint32_u *)a1 = 0;
    } else {
        v1 = a2->f0x58_32;
        if (v1 == 0) {
            v2 = a2->f0x5c_32;
            if (v2 == 0) {
                sub_142ebe170(a1, a4); return;
            }
            v3 = a3->f0x118_16;
            v4 = (void *)a3->f0x110_64;
            v5 = (uint32_t)sub_140540ca0(v4, v3, v2);
            if (((v5 < v3) & (v5 != -1)) == 1) {
                v6 = ((struct s_142ebdb30_32 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v5 << 3))));
                if (v6 != NULL) {
                    v7 = (struct s_142ebdb30_33 *)v6->f0x28_64;
                    if (v7 != NULL) {
                        *(uint32_u *)a1 = v7->f0x20_32;
                        return;
                    }
                }
            }
            sub_142ebe170(a1, a4); return;
        }
        if ((uint32_t)sub_1432efaa0(((void *)(a3->f0x110_64)), a3->f0x118_16, v1) == -1) {
            sub_142ebe170(&local_2c, a4);
            v8 = a2->f0x58_32;
            *(uint32_u *)a1 = local_2c == v8 ? v8 : 0;
        } else {
            *(uint32_u *)a1 = v1;
        }
    }
    return;
}

int8_t sub_142ebdc10(uint32_t a1)
{
    struct s_142ebdc10_32 *v1;
    uint8_t v2;

    v1 = (struct s_142ebdc10_32 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x18_8 & 1) == 0;
    }
    return v2;
}

void sub_142ebdc40(void *a1, struct s_142eb7eb0_0 *a2, struct s_142ebdc40_2 *a3, uint8_t a4)
{
    struct s_142ebdc40_32 *v1;
    uint8_t local_38[12];

    v1 = (struct s_142ebdc40_32 *)a3->f0x0_64;
    if ((uint8_t)sub_141450340(((void *)(v1->f0x28_64)), v1->f0x30_16) != 0) {
        sub_142ebde70(((struct s_140004ce0_1 *)(local_38)));
        sub_142ebdf10(a1, a2, a3, ((void *)(*(uint64_u *)local_38)), *(uint32_u *)&local_38[8]);
        return;
    }
    if (a4 == 0) {
        sub_142ebe030(a1, a2, a3); return;
    }
    sub_142ebdfe0(a1, a2, a3); return;
}

int32_t sub_142ebdcd0(struct s_142eb7eb0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t v1;

    if ((uint8_t)sub_142ebdc10(a2) == 0) {
        v1 = 0;
    } else {
        v1 = sub_140b49290(a1, a2, a3, a4, *(uint32_u *)&g_1498f70b0);
    }
    return v1;
}

int8_t sub_142ebdd20(struct s_142ebdd20_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_1c;

    sub_141a4aa00(((struct s_140500000_0 *)(&g_14abb6920)), &local_1c, a2, a3);
    v1 = local_1c;
    if (v1 != 0xa1212100) {
        v2 = ((uint64_t)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a2)));
        if (v2 != 0) {
            a1->f0x0_32 = a2;
            a1->f0x8_64 = 1;
            a1->f0x28_8 = 1;
            a1->f0x4_32 = v1;
            return 1;
        }
    }
    return 0;
}

uint64_t sub_142ebdd90(struct s_142ebdd90_0 *a1, struct s_142ebdd90_1 *a2)
{
    struct s_142ebdd90_32 *v1;
    uint32_t v2, v3;
    struct s_1454164a0_2 *v4;
    struct s_142ebdd90_35 *v5;
    uint64_t v6;
    uint8_t local_28[17];

    v1 = (struct s_142ebdd90_32 *)a1->f0x0_64;
    *(uint64_u *)&local_28[8] = 0;
    v2 = a2->f0x8_32;
    *(uint32_u *)local_28 = v2;
    v3 = a2->f0xc_32;
    *(uint8_t *)&local_28[16] = v3 == 5;
    if (v3 == 5) {
        v4 = (struct s_1454164a0_2 *)sub_142ebde10(((struct s_1404dd080_0 *)(*(uint64_u *)(a2->f0x0_64 + 16))), v2, ((char *)((void *)a1)) + 8);
        v5 = ((struct s_1400b1780_35 *)(*(ptr_u *)(v1->f0x8_64 + 16)));
        *(uint64_u *)&local_28[8] = sub_140dfa990(v5->f0x60_32, ((void *)(v5->f0x68_64)), v4);
    }
    v6 = a1->f0x60_64;
    if (__builtin_expect(!!(v6 != 0), 1)) {
        v6 = ((fn_t)v6)(((uint64_t)a1 + 31) & 0xfffffffffffffff0, local_28);
    }
    return v6;
}

void *sub_142ebde10(struct s_140c38280_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v6;
    struct s_142ebde10_32 *v2;
    uint32_t v3, v4;
    void *v5;

    v1 = ((uint64_t)(sub_140c38260(a1, a2)));
    if (v1 == 0) {
        return (void *)&g_14abb6900;
    }
    v2 = (struct s_142ebde10_32 *)sub_14001cef0(((void *)(v1)));
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        return (void *)&g_14abb6900;
    }
    v4 = *(uint32_u *)a3;
    v5 = (void *)v2->f0x10_64;
    v6 = (uint64_t)v3 * 216;
    while (*(uint32_u *)(((char *)(v5)) + 56) != v4) {
        if (v6 == 216) {
            return (void *)&g_14abb6900;
        }
        v5 = ((char *)(v5)) + 216;
        v6 = v6 - 216;
    }
    return v5;
}

void sub_142ebde70(struct s_142ebde70_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_147ed5684 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147ed5684);
        if (*(uint32_u *)&g_147ed5684 == -1) {
            *(uint64_u *)&g_147ed5678 = 0x100000001;
            *(uint32_u *)&g_147ed5680 = 0xc4de1c03;
            atexit(sub_142ebe160);
            sub_1455db934(&g_147ed5684);
        }
    }
    v1 = *(uint32_u *)&g_147ed567c;
    a1->f0x0_64 = (uint64_t)&g_147ed5680;
    a1->f0x8_32 = v1;
    return;
}

void sub_142ebdf10(void *a1, struct s_142eb7eb0_0 *a2, struct s_142ebdf10_2 *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_142ebdf10_32 *v3;
    struct s_142ebdf10_33 *v5;
    uint128_t local_48;

    v1 = a5;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0xa1212100;
        return;
    }
    v2 = (uint64_t)v1 << 2;
    do {
        local_48 = *(uint128_t *)&g_14abb6900;
        v3 = (struct s_142ebdf10_32 *)sub_142ebe130(a2, *(uint32_u *)a4, &local_48);
        if (v3 == NULL) goto continue_b7;
        v4 = *(uint32_u *)a4;
        if ((uint8_t)sub_141aab280(((struct s_142eb65c0_34 *)(v3->f0x38_64)), v4) == 0) goto continue_b7;
        v5 = (struct s_142ebdf10_33 *)a3->f0x0_64;
        if (v5 == NULL) goto continue_b7;
        if ((uint8_t)sub_141450350(((void *)(v5->f0x28_64)), v5->f0x30_16, v4) == 0) goto continue_b7;
        if ((uint8_t)sub_140b49290(a2, a3->f0x8_32, &local_48, v4, *(uint32_u *)&g_1498f70b0) != 0) {
            *(uint32_u *)a1 = *(uint32_u *)a4;
            return;
        }
    continue_b7:
        a4 = ((char *)(a4)) + 4;
        v2 = v2 - 4;
    } while (v2 != 0);
    *(uint32_u *)a1 = 0xa1212100;
    return;
}

void sub_142ebdfe0(void *a1, struct s_142eb7eb0_0 *a2, struct s_142ebdf10_2 *a3)
{
    uint8_t local_30[12];

    sub_142ebd1a0(((struct s_140004ce0_1 *)(local_30)));
    sub_142ebdf10(a1, a2, a3, ((void *)(*(uint64_u *)local_30)), *(uint32_u *)&local_30[8]);
    return;
}

void sub_142ebe030(void *a1, struct s_142eb7eb0_0 *a2, struct s_142ebdf10_2 *a3)
{
    uint8_t local_30[12];

    sub_142ebe080(((struct s_140004ce0_1 *)(local_30)));
    sub_142ebdf10(a1, a2, a3, ((void *)(*(uint64_u *)local_30)), *(uint32_u *)&local_30[8]);
    return;
}

void sub_142ebe080(struct s_142ebe080_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_147ed5674 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147ed5674);
        if (*(uint32_u *)&g_147ed5674 == -1) {
            *(uint64_u *)&g_147ed5664 = 0x200000002;
            *(uint64_u *)&g_147ed566c = 0x2ae8f3281d2757a5;
            atexit(sub_142ebe120);
            sub_1455db934(&g_147ed5674);
        }
    }
    v1 = *(uint32_u *)&g_147ed5668;
    a1->f0x0_64 = (uint64_t)&g_147ed566c;
    a1->f0x8_32 = v1;
    return;
}

void sub_142ebe120(void)
{
    *(uint64_u *)&g_147ed5664 = 2;
    return;
}

void *sub_142ebe130(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    void *v2;

    if (a2 != 0xc4de1c03) {
        v1 = *(uint8_t *)&g_148efed94;
    } else {
        v1 = *(uint8_t *)&g_1498f78b4;
    }
    v2 = *(ptr_u *)(((char *)(a1)) + (v1 << 3) + 112);
    if (v2 == NULL) {
        return NULL;
    }
    *(uint128_u *)a3 = *(uint128_u *)(((char *)(v2)) + 32);
    return v2;
}

void sub_142ebe160(void)
{
    *(uint64_u *)&g_147ed5678 = 1;
    return;
}

uint64_t sub_142ebe170(void *a1, struct s_142ebe170_1 *a2)
{
    uint32_t v1;
    struct s_142ebe170_33 *v2;
    uint64_t v3, v4;
    uint8_t local_48[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_48))->ctor_6();
    v1 = a2->f0x1c_32;
    if (v1 == 0) {
        v2 = (struct s_142ebe170_33 *)sub_142ebe1f0(a1, ((struct s_140115030_32 *)(*(uint64_u *)(a2->f0x0_64 + 40))));
        return (uint64_t)v2;
    }
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        if ((uint8_t)sub_145220bc0(((struct s_140531b60_38 *)(*(uint64_u *)(((char *)((void *)a2)) + v4 + 32))), ((struct class_146300e48 *)(local_48))) != 0) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            v2 = (struct s_142ebe170_33 *)sub_142ebe1f0(a1, ((struct s_140115030_32 *)(*(uint64_u *)(a2->f0x0_64 + 40))));
            return (uint64_t)v2;
        }
    }
    v2 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_48[8]));
    sub_140019da0(v2->f0x20_32, a1);
    return (uint64_t)v2;
}

int32_t sub_142ebe1f0(void *a1, struct s_142ebe1f0_1 *a2)
{
    uint32_t v1;
    struct s_142ebe1f0_32 *v2;
    struct s_142ebe1f0_33 *v3;

    if (a2->f0x118_16 == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_142ebe1f0_32 *)(*(ptr_u *)a2->f0x110_64));
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_142ebe1f0_33 *)v2->f0x28_64;
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v1 = v3->f0x20_32;
            }
        }
    }
    *(uint32_u *)a1 = v1;
    return v1;
}

int32_t sub_142ebe220(struct s_142ebe220_0 *a1, void *a2, uint32_t a3)
{
    struct s_142ebe220_32 *v1;
    uint32_t v2, v4;
    void *v3, *v6;
    uint64_t v5, v7;
    uint128_t local_18;

    v1 = (struct s_142ebe220_32 *)a1->f0x10_64;
    v2 = a1->f0x8_32;
    v4 = v1->f0x178_32;
    v3 = (void *)v1->f0x180_64;
    local_18 = *(uint128_u *)(((char *)(a2)) + 32);
    v5 = sub_142eb6bb0(v4, v3, v2, &local_18, a3);
    v6 = (void *)a1->f0x0_64;
    v7 = *(uint64_u *)v6;
    *(uint64_u *)v6 = v5 == -1 ? v5 : (v7 == -1 ? v7 : v7 + v5);
    return 1;
}

void sub_142ebe290(struct s_142eb75f0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_142ebe290_32 *v1;
    uint32_t v2, v4, v5, v6, v23, v24, v27, v31;
    void *v3, *v10, *v28;
    uint64_t v7, v8, v11, v12, v13, v17, v18, v21, v29, v30;
    struct s_142ebe290_33 *v9;
    struct s_142ebe290_36 *v14;
    bool v15, v32;
    struct s_142ebe290_37 *v16;
    struct s_142ebe290_38 *v19;
    uint16_t v20;
    struct s_142ebe290_39 *v22;
    struct s_142ebe290_40 *v25;
    struct s_142ebe290_41 *v26;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    local_80 = a2;
    v1 = (struct s_142ebe290_32 *)sub_142eb75f0(a1, a3);
    v2 = v1->f0x0_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x8_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (__builtin_expect(!!(v4 == v6), 1)) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    local_70 = v7;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (__builtin_expect(!!(v8 == v7), 0)) {
        return;
    }
    v9 = (struct s_142ebe290_33 *)local_80;
    local_70 = local_70 + 16;
    v10 = (void *)v9->f0x8_64;
    local_78 = v9->f0x0_64;
    v11 = v8 + 16;
    do {
        v12 = *(uint64_u *)v10;
        local_68 = v12;
        if (v12 != -1) {
            v13 = *(uint64_u *)(((char *)(v3)) + v11 + 16);
            local_88 = v13;
            if (v13 != 0) {
                v14 = ((struct s_142ebe290_36 *)(*(ptr_u *)(local_88 + 56)));
                v15 = v14 == NULL;
                if (*(uint32_u *)(v15 ? (uint64_t)&g_14671a1d0 : (uint64_t)v14 + 8) == *(uint32_u *)(local_80 + 16)) {
                    v16 = (struct s_142ebe290_37 *)local_78;
                    v17 = sub_142ebe530(v16->f0x178_32, ((void *)(v16->f0x180_64)), ((struct s_142ebe530_2 *)(local_88)));
                    if (v17 == -1) {
                        v18 = 0xffffffffffffffff;
                    } else {
                        v18 = v17 + *(uint64_u *)v10;
                    }
                    *(uint64_u *)v10 = v18;
                }
                if (((uint8_t)sub_142ebe5c0(((struct s_14095c9d0_1 *)(v14))) | v15) != 0) goto L_b28;
                v19 = (struct s_142ebe290_38 *)v14->f0x0_64;
                if (v19 == NULL) goto L_b28;
                v20 = v19->f0x20_16;
                if (v20 == 0) goto L_b28;
                local_60 = (uint64_t)((uint32_t)v20 << 2) * 3;
                v21 = 0;
                while (*(uint64_u *)v10 != -1) {
                    v22 = (struct s_142ebe290_39 *)local_80;
                    v23 = *(uint32_u *)(v19->f0x18_64 + v21);
                    v24 = v22->f0x10_32;
                    if ((uint8_t)sub_14333a220(((struct s_140500000_0 *)(*(uint64_u *)v22->f0x18_64)), v24, v23, ((struct s_14095c9d0_1 *)(v22->f0x20_64))) == 0) goto continue_b26;
                    v25 = (struct s_142ebe290_40 *)local_88;
                    if (sub_142eb6ca0(((void *)(v25->f0x8_64)), v25->f0x10_16, v24, v23) != 0) goto continue_b26;
                    v26 = (struct s_142ebe290_41 *)local_78;
                    v27 = v26->f0x178_32;
                    v28 = (void *)v26->f0x180_64;
                    local_58 = *(uint128_u *)(local_88 + 32);
                    v29 = sub_142eb6bb0(v27, v28, v24, &local_58, v23);
                    if (v29 == -1) {
                        v30 = 0xffffffffffffffff;
                    } else {
                        v30 = v29 + *(uint64_u *)v10;
                    }
                    *(uint64_u *)v10 = v30;
                continue_b26:
                    v21 = v21 + 12;
                    if (local_60 == v21) break;
                }
            }
        }
        if (local_68 == -1) break;
    L_b28:
        if (__builtin_expect(!!(v5 == v4), 0)) {
            v31 = v4;
            goto continue_b36;
        }
        v31 = v5 + 1;
        for (;;) {
            v32 = v31 == v4;
            if (__builtin_expect(!!(v31 >= v4), 0)) {
                if (v32) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))) goto continue_b36;
            v31 = v31 + 1;
        }
        v31 = v4;
    continue_b36:
        v11 = (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf) * 24 + 16;
        v5 = v31;
    } while (v11 != local_70);
    return;
}

uint64_t sub_142ebe530(uint32_t a1, void *a2, struct s_142ebe530_2 *a3)
{
    void *v1;
    struct s_142ebe530_32 *v2, *v10;
    int16_t v3;
    uint32_t v4, v8, v9, v11;
    struct s_142ebe530_33 *v5;
    uint64_t v6, v7;
    uint128_t local_18;

    v1 = (void *)a3->f0x30_64;
    if (v1 == NULL) {
        v2 = (struct s_142ebe530_32 *)a3->f0x38_64;
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0x48_16;
        if (v3 == 0) {
            return 0;
        }
        v4 = a3->f0x40_32;
        v5 = (struct s_142ebe530_33 *)v2->f0x40_64;
        v6 = v3;
        v7 = 0;
        do {
            v8 = v5->f0x8_32;
            if (v8 == 0xd7e2d44a) {
                v7 = v5->f0x0_64;
            }
            if (v8 == v4) {
                return v5->f0x0_64;
            }
            v5 = ((struct s_14001b020_1 *)(((char *)((void *)v5)) + 16));
            v6 = v6 - 1;
        } while (v6 != 0);
        return v7;
    }
    v9 = a3->f0x40_32;
    v10 = (struct s_142ebe530_32 *)a3->f0x38_64;
    v11 = *(uint32_u *)(v10 != NULL ? (uint64_t)v10 + 8 : (uint64_t)&g_14671a1d0);
    local_18 = *(uint128_u *)(((char *)(v1)) + 32);
    v7 = sub_142eb6bb0(a1, a2, v11, &local_18, v9);
    return v7;
}

int8_t sub_142ebe5c0(struct s_142ebe5c0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    int64_t v5;
    uint8_t v6, v7;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x48_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x40_64;
        v3 = (uint64_t)((uint32_t)v1 << 4) - 16;
        v4 = 0;
        for (;;) {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            v6 = (v5 > 1) | (v5 == -1);
            v7 = v6;
            if (v6 != 0) {
                return v7;
            }
            if (v3 == v4) {
                return v7;
            }
            v4 = v4 + 16;
        }
    }
    return 0;
}

int32_t sub_142ebe610(struct s_142ebe610_0 *a1, struct s_142ebe610_1 *a2)
{
    void *v1;

    if (a2->f0x38_32 == a1->f0x8_32) {
        v1 = (void *)a1->f0x0_64;
        *(uint64_u *)v1 = *(uint64_u *)v1 + (a2->f0x20_64 - a2->f0x88_64);
    }
    return 1;
}

int32_t sub_142ebe630(struct s_142ebe630_0 *a1, struct s_142ebe630_1 *a2, uint32_t a3)
{
    struct s_142ebe630_32 *v1;
    uint64_t v2, v3;
    void *v4;
    uint32_t local_74;
    uint8_t local_70[96];

    v1 = (struct s_142ebe630_32 *)sub_142eb6ca0(((void *)(a2->f0x8_64)), a2->f0x10_16, a1->f0x0_32, a3);
    if (v1 == NULL) {
        return 1;
    }
    v2 = a1->f0x18_64;
    local_74 = *(uint32_u *)&g_1498f70b0;
    sub_144fa9690(((struct s_141fe5280_0 *)(local_70)), ((struct s_1405334e0_37 *)(v2)), &local_74, 0);
    if (a1->f0x10_8 != 1) {
        v3 = v1->f0x18_64;
    } else {
        v3 = sub_141fe58f0(((struct s_140609c80_0 *)(local_70)), v1);
    }
    v4 = (void *)a1->f0x8_64;
    *(uint64_u *)v4 = *(uint64_u *)v4 + v3;
    sub_144fa9760(((struct s_140609c80_0 *)(local_70)));
    return 1;
}

void sub_142ebe6b0(struct s_142eb75f0_0 *a1, struct s_142ebe6b0_1 *a2, uint32_t a3)
{
    struct s_142ebe6b0_32 *v1;
    uint32_t v2, v4, v5, v6, v15;
    void *v3, *v12, *v14;
    uint64_t v7, v8, v9, v10, v13;
    struct s_142ebe6b0_33 *v11;
    bool v16;

    v1 = (struct s_142ebe6b0_32 *)sub_142eb75f0(a1, a3);
    v2 = v1->f0x0_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x8_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v8 == v7) {
        return;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    do {
        v11 = ((struct s_1415a0a00_32 *)(*(ptr_u *)(((char *)(v3)) + v10 + 16)));
        if (v11 != NULL && (v12 = ((void *)(v11->f0x38_64)), *(uint32_u *)(v12 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v12 + 8) == a2->f0x10_32)) {
            if (a2->f0x14_8 != 1) {
                v13 = v11->f0x18_64;
            } else {
                v13 = sub_141fe58f0(((struct s_140609c80_0 *)(a2->f0x8_64)), v11);
            }
            v14 = (void *)a2->f0x0_64;
            *(uint64_u *)v14 = *(uint64_u *)v14 + v13;
        }
        if (v5 == v4) {
            v15 = v4;
            goto continue_b22;
        }
        v15 = v5 + 1;
        for (;;) {
            v16 = v15 == v4;
            if (v15 >= v4) {
                if (v16) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf)))) goto continue_b22;
            v15 = v15 + 1;
        }
        v15 = v4;
    continue_b22:
        v10 = (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf) * 24 + 16;
        v5 = v15;
    } while (v10 != v9);
    return;
}

void sub_142ebe7f0(uint64_t a1, struct s_145d17cd0_0 *a2)
{
    sub_145d17cd0(a2); return;
}

struct class_14659e650 *sub_142ebe800(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a51848));
}

struct s_14580cb00_0 *sub_142ebe810(void)
{
    struct s_14580cb00_0 *v1;

    v1 = (struct s_14580cb00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14580cb00(v1);
    }
    return v1;
}

void sub_142ebe840(uint64_t a1, struct s_142ebe840_1 *a2)
{
    uint64_t v1, v2, v5, v6, v9, v10;
    void *v3, *v7, *v8;
    uint32_t v4;

    a2->f0x3c_32 = 0;
    v1 = a2->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    a2->f0x2c_32 = 0;
    v2 = a2->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    v3 = (void *)a2->f0x20_64;
    v4 = a2->f0x1c_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 24;
        v6 = 0;
        do {
            v7 = ((char *)(v3)) + v6;
            *(uint32_u *)(((char *)(v7)) + 4) = 0;
            v8 = ((char *)(v7)) + 8;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)v7 = 0;
            *(uint64_u *)v8 = 0;
            v6 = v6 + 24;
        } while (v5 != v6);
        v3 = (void *)a2->f0x20_64;
    }
    a2->f0x1c_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    a2->f0xc_32 = 0;
    v10 = a2->f0x10_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_142ebe910(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a51548));
}

struct class_14659e650 *sub_142ebe920(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a51430));
}

void *sub_142ebe930(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145811be0(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142ebe960(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a51398));
}

void *sub_142ebe970(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_14065fe90(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142ebe9a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a512f8));
}

struct s_1415803a0_0 *sub_142ebe9b0(void)
{
    struct s_1415803a0_0 *v1;

    v1 = (struct s_1415803a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_1415803a0(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142ebe9e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a51238));
}

void *sub_142ebe9f0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_14190e7d0(v1);
    }
    return v1;
}

struct class_146397170 *class_146397170::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146397170_vtbl *)((void *)&g_146397170));
    if (this->f0x8_32 != 0) {
        this->vf1();
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463970e0 *class_1463970f0::deleting_dtor(uint32_t a2)
{
    struct class_1463970e0 *v1;
    void *v2;
    uint64_t v3;

    v1 = ((struct class_1463970e0 *)(((char *)((void *)this)) - 32));
    v1->vt = ((struct class_1463970e0_vtbl *)((void *)&g_1463970e0));
    this->vt = ((struct class_1463970f0_vtbl *)((void *)&g_1463970f0));
    ((struct class_1463970e0 *)(v1))->vf1();
    this->vt = ((struct class_1463970f0_vtbl *)((void *)&g_14671a150));
    sub_14015b560(((struct class_1461f7b20 *)(this)));
    v1->vt = ((struct class_1463970e0_vtbl *)((void *)&g_146397170));
    if (*(uint32_u *)(((char *)((void *)this)) - 24) != 0) {
        ((struct class_146397170 *)((struct class_146397170 *)v1))->vf1();
    }
    *(uint32_u *)(((char *)((void *)this)) - 12) = 0;
    v2 = ((char *)((void *)this)) - 8;
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)(((char *)((void *)this)) - 16) = 0;
    *(uint64_u *)v2 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    return v1;
}

void class_1463970f0::vf5(struct s_1400016d0_33 *a2, void *a3, struct class_146393b60 *a4)
{
    void *v1, *v4, *v10;
    uint64_t v2, v8, v14;
    uint32_t v3, v5, v6, v9, v12, v16;
    uint128_t v7;
    struct s_142ebeb30_32 *v11;
    struct s_142ebeb30_33 *v13;
    struct s_145d17fa0_0 *v15;
    uint32_t local_fc;
    uint128_t local_f8;
    uint8_t local_e4[8];
    uint8_t local_dc[28];
    uint8_t local_c0[104];

    if (a4 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fd5ee0(a4) == 0) {
        return;
    }
    local_f8 = 0;
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(&local_f8)), 2);
    }
    v1 = ((char *)((void *)this)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x8_64;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        v4 = (void *)this->f0x8_64;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4);
    }
    v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(a4, 1))(a4);
    if (a3 == NULL) {
        v6 = 0xffffffff;
    } else {
        v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3);
    }
    v7 = local_f8;
    v8 = ((uint64_t)(sub_1419bb3d0(*(uint32_u *)(((char *)((void *)this)) - 12), *(uint64_u *)(((char *)((void *)this)) - 8), 0)));
    if (v8 == 0) {
        return;
    }
    v9 = *(uint32_u *)(((char *)((void *)this)) - 24);
    sub_144f61f00(&local_fc);
    if (v9 == 0) {
        v10 = ((char *)((void *)this)) - 32;
        VCALL(v10, 1)(v10);
        return;
    }
    v11 = (struct s_142ebeb30_32 *)sub_144f61f30(v9);
    if (v11 != NULL && v11->f0x344_8 != 7) {
        v12 = local_fc;
        if (v12 != 0) {
            (void)(sub_144f61f30(v12) == 0);
        }
    }
    v13 = (struct s_142ebeb30_33 *)sub_144f61f30(v9);
    if (v13 == NULL) {
        v10 = ((char *)((void *)this)) - 32;
        VCALL(v10, 1)(v10);
        return;
    }
    if (v13->f0x344_8 == 7) {
        v10 = ((char *)((void *)this)) - 32;
        VCALL(v10, 1)(v10);
        return;
    }
    v14 = ((uint64_t)(((char *)(sub_144f61f30(v9))) + 836));
    if (*(uint8_t *)v14 != 4 && *(uint8_t *)v14 != 5 && *(uint8_t *)v14 != 6) {
        sub_140644b10(((struct s_140005030_32 *)(local_e4)), 2);
        v15 = (struct s_145d17fa0_0 *)sub_144f61f30(v9);
        *(uint32_u *)local_dc = v6;
        *(uint32_u *)&local_dc[4] = v5;
        *(uint128_u *)&local_dc[8] = v7;
        *(uint32_u *)&local_dc[24] = v3;
        v16 = *(uint32_u *)v8;
        *(uint128_u *)&local_c0[80] = 0;
        *(uint64_u *)&local_c0[96] = 0;
        sub_145d17fa0(v15, v16, ((struct s_14006be10_32 *)(local_c0)), local_dc);
        sub_140644920(((struct s_140005030_32 *)(local_e4)));
        return;
    }
    v10 = ((char *)((void *)this)) - 32;
    VCALL(v10, 1)(v10);
    return;
}

uint64_t class_1463970f0::vf7(void *a2, uint32_t a3)
{
    void *v1, *v4, *v6, *v8;
    uint64_t v2, v3, v5, v12, v13;
    uint32_t v7, v10, v15;
    struct s_142ebed20_32 *v9;
    struct s_142ebed20_33 *v11;
    struct s_142ebf370_0 *v14;
    uint32_t local_a4;
    uint8_t local_a0[8];
    uint8_t local_98[104];

    v1 = ((char *)((void *)this)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x8_64;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    if (v2 == 0) {
        v3 = 0xffffffff00000000;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        v4 = (void *)this->f0x8_64;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        v3 = (uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   << 32;
    }
    v5 = *(uint32_u *)a2;
    v6 = (void *)sub_1419bb3d0(*(uint32_u *)(((char *)((void *)this)) - 12), *(uint64_u *)(((char *)((void *)this)) - 8), 2);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        return (uint64_t)v6;
    }
    v7 = *(uint32_u *)(((char *)((void *)this)) - 24);
    sub_144f61f00(&local_a4);
    if (v7 == 0) {
        v8 = ((char *)((void *)this)) - 32;
        v6 = (void *)VCALL(v8, 1)(v8);
        return (uint64_t)v6;
    }
    v9 = (struct s_142ebed20_32 *)sub_144f61f30(v7);
    if (v9 != NULL && v9->f0x344_8 != 7) {
        v10 = local_a4;
        if (v10 != 0) {
            (void)(sub_144f61f30(v10) == 0);
        }
    }
    v11 = (struct s_142ebed20_33 *)sub_144f61f30(v7);
    if (v11 == NULL) {
        v8 = ((char *)((void *)this)) - 32;
        v6 = (void *)VCALL(v8, 1)(v8);
        return (uint64_t)v6;
    }
    if (v11->f0x344_8 == 7) {
        v8 = ((char *)((void *)this)) - 32;
        v6 = (void *)VCALL(v8, 1)(v8);
        return (uint64_t)v6;
    }
    v12 = ((uint64_t)(((char *)(sub_144f61f30(v7))) + 836));
    if (*(uint8_t *)v12 != 4 && *(uint8_t *)v12 != 5 && *(uint8_t *)v12 != 6) {
        v13 = v3 | a3;
        sub_140644b10(((struct s_140005030_32 *)(local_a0)), 2);
        v14 = (struct s_142ebf370_0 *)sub_144f61f30(v7);
        v15 = *(uint32_u *)v6;
        *(uint128_u *)&local_98[80] = 0;
        *(uint64_u *)&local_98[96] = 0;
        sub_142ebf370(v14, v15, ((struct s_14006be10_32 *)(local_98)), v5, v13);
        v6 = (void *)sub_140644920(((struct s_140005030_32 *)(local_a0)));
        return (uint64_t)v6;
    }
    v8 = ((char *)((void *)this)) - 32;
    v6 = (void *)VCALL(v8, 1)(v8);
    return (uint64_t)v6;
}

uint64_t class_1463970f0::vf9(uint32_t a2)
{
    void *v1, *v4, *v5, *v7;
    uint64_t v2, v3, v11, v14;
    uint32_t v6, v9, v13;
    struct s_142ebeea0_32 *v8;
    struct s_142ebeea0_33 *v10;
    struct s_1422319d0_0 *v12;
    uint32_t local_9c;
    uint8_t local_98[8];
    uint8_t local_90[104];

    v1 = ((char *)((void *)this)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x8_64;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    if (v2 == 0) {
        v3 = 0xffffffff00000000;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        v4 = (void *)this->f0x8_64;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        v3 = (uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   << 32;
    }
    v5 = (void *)sub_1419bb3d0(*(uint32_u *)(((char *)((void *)this)) - 12), *(uint64_u *)(((char *)((void *)this)) - 8), 4);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return (uint64_t)v5;
    }
    v6 = *(uint32_u *)(((char *)((void *)this)) - 24);
    sub_144f61f00(&local_9c);
    if (v6 == 0) {
        v7 = ((char *)((void *)this)) - 32;
        v5 = (void *)VCALL(v7, 1)(v7);
        return (uint64_t)v5;
    }
    v8 = (struct s_142ebeea0_32 *)sub_144f61f30(v6);
    if (v8 != NULL && v8->f0x344_8 != 7) {
        v9 = local_9c;
        if (v9 != 0) {
            (void)(sub_144f61f30(v9) == 0);
        }
    }
    v10 = (struct s_142ebeea0_33 *)sub_144f61f30(v6);
    if (v10 == NULL) {
        v7 = ((char *)((void *)this)) - 32;
        v5 = (void *)VCALL(v7, 1)(v7);
        return (uint64_t)v5;
    }
    if (v10->f0x344_8 == 7) {
        v7 = ((char *)((void *)this)) - 32;
        v5 = (void *)VCALL(v7, 1)(v7);
        return (uint64_t)v5;
    }
    v11 = ((uint64_t)(((char *)(sub_144f61f30(v6))) + 836));
    if (*(uint8_t *)v11 != 4 && *(uint8_t *)v11 != 5 && *(uint8_t *)v11 != 6) {
        sub_140644b10(((struct s_140005030_32 *)(local_98)), 2);
        v12 = (struct s_1422319d0_0 *)sub_144f61f30(v6);
        v13 = *(uint32_u *)v5;
        v14 = v3 | a2;
        *(uint128_u *)&local_90[80] = 0;
        *(uint64_u *)&local_90[96] = 0;
        sub_1422319d0(v12, v13, ((struct s_14006be10_32 *)(local_90)), ((void *)(v14)));
        v5 = (void *)sub_140644920(((struct s_140005030_32 *)(local_98)));
        return (uint64_t)v5;
    }
    v7 = ((char *)((void *)this)) - 32;
    v5 = (void *)VCALL(v7, 1)(v7);
    return (uint64_t)v5;
}

uint64_t class_1463970f0::vf13(uint32_t a2, struct s_140007b80_0 *a3)
{
    void *v1, *v4, *v5, *v7;
    uint64_t v2, v11;
    uint32_t v3, v6, v9, v14;
    struct s_142ebf010_32 *v8;
    struct s_142ebf010_33 *v10;
    struct s_142ebf1a0_0 *v12;
    uint128_t v13;
    uint32_t local_dc;
    uint8_t local_d8[24];
    uint8_t local_c0[8];
    uint8_t local_b8[24];
    uint8_t local_98[104];

    v1 = ((char *)((void *)this)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x8_64;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        v4 = (void *)this->f0x8_64;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4);
    }
    sub_141079700(((struct s_14007c4d0_32 *)(local_d8)), a3->f0x0_64, a3->f0x8_64);
    *(uint32_u *)&local_d8[16] = a2;
    *(uint32_u *)&local_d8[20] = v3;
    v5 = (void *)sub_1419bb3d0(*(uint32_u *)(((char *)((void *)this)) - 12), *(uint64_u *)(((char *)((void *)this)) - 8), 5);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return (uint64_t)v5;
    }
    v6 = *(uint32_u *)(((char *)((void *)this)) - 24);
    sub_144f61f00(&local_dc);
    if (v6 == 0) {
        v7 = ((char *)((void *)this)) - 32;
        v5 = (void *)VCALL(v7, 1)(v7);
        return (uint64_t)v5;
    }
    v8 = (struct s_142ebf010_32 *)sub_144f61f30(v6);
    if (v8 != NULL && v8->f0x344_8 != 7) {
        v9 = local_dc;
        if (v9 != 0) {
            (void)(sub_144f61f30(v9) == 0);
        }
    }
    v10 = (struct s_142ebf010_33 *)sub_144f61f30(v6);
    if (v10 == NULL) {
        v7 = ((char *)((void *)this)) - 32;
        v5 = (void *)VCALL(v7, 1)(v7);
        return (uint64_t)v5;
    }
    if (v10->f0x344_8 == 7) {
        v7 = ((char *)((void *)this)) - 32;
        v5 = (void *)VCALL(v7, 1)(v7);
        return (uint64_t)v5;
    }
    v11 = ((uint64_t)(((char *)(sub_144f61f30(v6))) + 836));
    if (*(uint8_t *)v11 != 4 && *(uint8_t *)v11 != 5 && *(uint8_t *)v11 != 6) {
        sub_140644b10(((struct s_140005030_32 *)(local_c0)), 2);
        v12 = (struct s_142ebf1a0_0 *)sub_144f61f30(v6);
        v13 = *(uint128_u *)local_d8;
        *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_d8[16];
        *(uint128_t *)local_b8 = v13;
        v14 = *(uint32_u *)v5;
        *(uint128_u *)&local_98[80] = 0;
        *(uint64_u *)&local_98[96] = 0;
        sub_142ebf1a0(v12, v14, ((struct s_14006be10_32 *)(local_98)), ((struct s_140001830_35 *)(local_b8)));
        v5 = (void *)sub_140644920(((struct s_140005030_32 *)(local_c0)));
        return (uint64_t)v5;
    }
    v7 = ((char *)((void *)this)) - 32;
    v5 = (void *)VCALL(v7, 1)(v7);
    return (uint64_t)v5;
}

void sub_142ebf1a0(struct s_142ebf1a0_0 *a1, uint32_t a2, struct s_142ebf1a0_2 *a3, struct s_142ebf1a0_3 *a4)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v4, v5, v6, v7;
    uint128_t v3;
    uint8_t local_118[32];
    uint8_t local_f0[15];
    uint8_t local_e1[89];
    uint32_t local_88;
    uint8_t local_68[24];
    uint8_t local_40[24];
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
    *(uint64_u *)&local_68[16] = a4->f0x10_64;
    *(uint128_t *)local_68 = *(uint128_u *)a4;
    sub_144f61f00(&local_88);
    if (local_88 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)a2 < 0) {
                v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v2 = *(uint64_u *)(*(uint64_u *)(v1 + 5520) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v1 + 5532)) & 0xffffffffffffff;
            } else {
                v2 = 0;
            }
            v3 = *(uint128_t *)local_68;
            *(uint64_u *)local_118 = v2;
            v4 = *(uint64_u *)&local_68[16];
            *(ptr_u *)local_40 = local_118;
            *(ptr_u *)&local_40[8] = &local_88;
            *(uint64_u *)&local_118[24] = v4;
            *(uint64_u *)&local_40[16] = 0x400000004;
            *(uint128_u *)&local_118[8] = v3;
            v5 = a3->f0x50_64;
            if (v5 != 0) {
                ((fn_t)v5)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_40);
            }
            sub_140b7b6b0(((struct s_1400634d0_0 *)(local_40)));
            goto L_b13;
        }
    }
    v6 = a3->f0x58_64;
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_e1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_e1[65] = a3->f0x50_64;
    *(uint64_u *)&local_e1[73] = v6;
    *(uint64_u *)&local_e1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_68, 3, 0, ((uint64_t)(local_f0)));
L_b13:
    v7 = a3->f0x60_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}

void sub_142ebf370(struct s_142ebf370_0 *a1, uint32_t a2, struct s_142ebf370_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v5, v6, v7;
    uint128_t v4;
    uint8_t local_118[24];
    uint8_t local_f0[15];
    uint8_t local_e1[89];
    uint32_t local_88;
    uint8_t local_60[24];
    uint8_t local_48[16];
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
    v1 = a5;
    *(uint32_u *)local_48 = a4;
    *(uint64_u *)&local_48[4] = v1;
    *(uint32_u *)&local_48[12] = 0;
    sub_144f61f00(&local_88);
    if (local_88 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)a2 < 0) {
                v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v3 = *(uint64_u *)(*(uint64_u *)(v2 + 5520) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v2 + 5532)) & 0xffffffffffffff;
            } else {
                v3 = 0;
            }
            v4 = *(uint128_t *)local_48;
            *(uint64_u *)local_118 = v3;
            *(ptr_u *)local_60 = local_118;
            *(ptr_u *)&local_60[8] = &local_88;
            *(uint64_u *)&local_60[16] = 0x400000003;
            *(uint128_u *)&local_118[8] = v4;
            v5 = a3->f0x50_64;
            if (v5 != 0) {
                ((fn_t)v5)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_60);
            }
            sub_140b7b6b0(((struct s_1400634d0_0 *)(local_60)));
            goto L_b13;
        }
    }
    v6 = a3->f0x58_64;
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_e1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_e1[65] = a3->f0x50_64;
    *(uint64_u *)&local_e1[73] = v6;
    *(uint64_u *)&local_e1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_48, 2, 0, ((uint64_t)(local_f0)));
L_b13:
    v7 = a3->f0x60_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}

struct class_1463970e0 *class_1463970e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463970e0_vtbl *)((void *)&g_1463970e0));
    this->f0x20_64 = (uint64_t)&g_1463970f0;
    this->vf1();
    this->f0x20_64 = (uint64_t)&g_14671a150;
    sub_14015b560(((struct class_1461f7b20 *)(((char *)((void *)this)) + 32)));
    this->vt = ((struct class_1463970e0_vtbl *)((void *)&g_146397170));
    if (this->f0x8_32 != 0) {
        ((struct class_146397170 *)((struct class_146397170 *)this))->vf1();
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void sub_142ebf5e0(uint32_t a1)
{
    struct s_142ebf660_0 *v1;

    if (a1 == 1) {
        sub_142ebf630(((struct s_141cc0aa0_0 *)(*(uint64_u *)&g_1498f84b8)));
        v1 = ((struct s_141cc0aa0_0 *)(*(ptr_u *)&g_1498f84b8));
        if (v1 != NULL) {
            sub_142ebf660(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        }
        *(uint64_u *)&g_1498f84b8 = 0;
    }
    return;
}

void sub_142ebf630(struct s_142ebf630_0 *a1)
{
    sub_145eceb90(((void *)(a1->f0x0_64)), a1->f0xa_16);
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_142ebf660(struct s_142ebf660_0 *a1)
{
    uint16_t v1;

    sub_142ebf630(a1);
    v1 = a1->f0xa_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145eceb90(((void *)(a1->f0x0_64)), v1); return;
    }
    return;
}

void *sub_142ebf690(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint32_t)a2 << 5;
        do {
            if (*(uint32_u *)(((char *)(a1)) + 4) == a3) {
                return a1;
            }
            a1 = ((char *)(a1)) + 32;
            v1 = v1 - 32;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

void *sub_142ebf6c0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint32_t)a2 << 5;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = ((char *)(a1)) + 32;
            v1 = v1 - 32;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

uint64_t sub_142ebf6e0(void *a1, uint16_t a2, uint32_t a3, struct s_140609c80_0 *a4)
{
    uint64_t v1, v9;
    struct s_142ebf6e0_34 *v2;
    uint16_t v3, v7;
    void *v4, *v5;
    struct s_142ebf6e0_35 *v6;
    struct s_140609a20_1 *v8;

    if (a2 != 0) {
        v1 = (uint64_t)((uint32_t)a2 << 3) * 3;
        do {
            if (*(uint32_u *)a1 == a3) {
                v2 = ((struct s_140040120_33 *)(((char *)(a1)) + 8));
                goto L_b9;
            }
            a1 = ((char *)(a1)) + 24;
            v1 = v1 - 24;
        } while (v1 != 0);
    }
    if (*(int32_u *)&g_1498f7fb0 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        v2 = (struct s_142ebf6e0_34 *)&g_1498f7fa0;
    } else {
        sub_1455db8cc(&g_1498f7fb0);
        if (*(uint32_u *)&g_1498f7fb0 == -1) {
            *(uint64_u *)&g_1498f7fa0 = 0;
            *(uint32_u *)&g_1498f7fa8 = 0;
            atexit(sub_142ebf7f0);
            sub_1455db934(&g_1498f7fb0);
        }
        v2 = (struct s_142ebf6e0_34 *)&g_1498f7fa0;
    }
L_b9:
    v3 = v2->f0x8_16;
    if (v3 == 0) {
        return v3;
    }
    v4 = (void *)v2->f0x0_64;
    v5 = ((char *)(v4)) + ((uint64_t)v3 << 2);
    do {
        v6 = (struct s_142ebf6e0_35 *)sub_140312600(((struct s_140067900_33 *)(*(uint64_u *)&g_14abb81f8)), *(uint32_u *)v4);
        if (v6 == NULL) goto continue_b15;
        v7 = v6->f0x30_16;
        if (v7 == 0) goto continue_b15;
        v8 = (struct s_140609a20_1 *)v6->f0x28_64;
        v9 = (uint64_t)((uint32_t)v7 << 3) * 3;
        do {
            v6 = (struct s_142ebf6e0_35 *)sub_140609a20(a4, v8, 1, 0);
            v8 = ((struct s_140609a20_1 *)(((char *)((void *)v8)) + 24));
            v9 = v9 - 24;
        } while (v9 != 0);
    continue_b15:
        v4 = ((char *)(v4)) + 4;
    } while (v4 != v5);
    return (uint64_t)v6;
}

void sub_142ebf7f0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1498f7faa != 0) {
        v1 = *(uint64_u *)&g_1498f7fa0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

int32_t sub_142ebf810(struct s_142ebf810_0 *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a2;
    if (v1 == 0 || *(uint32_u *)a1->f0x8_64 != v1) {
        v2 = 1;
    } else {
        *(ptr_u *)a1->f0x0_64 = a2;
        v2 = 0;
    }
    return v2;
}

int32_t sub_142ebf830(struct s_142ebf830_0 *a1, struct s_142ebf830_1 *a2)
{
    struct s_142ebf830_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_71[89];

    if (a2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1455b8b20(((struct s_1455b8b20_0 *)(a2))) == 0) {
        return 1;
    }
    local_80 = a2->f0x8_32;
    v1 = (struct s_142ebf830_32 *)a1->f0x8_64;
    local_84 = v1->f0x0_32;
    if ((uint8_t)sub_14527ef80(((struct s_14037e570_0 *)(&local_80)), ((struct s_14037e570_0 *)(&local_84))) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1401035c0(*(uint32_u *)(v1->f0x48_64 + 12), *(uint32_u *)(a2->f0x50_64 + 12)) == 0) {
        return 1;
    }
    v2 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(uint128_u *)v2 = *(uint128_u *)a1->f0x0_64;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_142ebf810;
    *(ptr_u *)&local_71[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    v3 = sub_1455b8b50(((struct s_140609c80_0 *)(((char *)((void *)a2)) + 8)), ((struct s_14005bce0_47 *)(&local_80)));
    v4 = *(uint64_u *)&local_71[81];
    if (v4 != 0) {
        ((fn_t)v4)(v2);
    }
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    return 1;
}

uint64_t sub_142ebf910(struct s_140609d00_1 *a1, struct s_142ebf910_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint32_t local_1c;

    VCALL(a2, 2)(a2, &local_1c);
    if (local_1c != 0x978999e8) {
        VCALL(a2, 2)(a2, &local_1c);
        if (local_1c != 0xf6468bc0) {
            VCALL(a2, 2)(a2, &local_1c);
            if (local_1c != 0xc56aa19d) {
                VCALL(a2, 2)(a2, &local_1c);
                if (local_1c != 0xe5233905) {
                    v1 = VCALL(a2, 2)(a2, &local_1c);
                    if (local_1c != 0x8952bf1c) {
                        VCALL(a2, 2)(a2, &local_1c);
                        if (__builtin_expect(!!(local_1c != 0xcdfe506), 0)) {
                            VCALL(a2, 2)(a2, &local_1c);
                            if (local_1c != 0x98fdb3c4) {
                                v2 = (VCALL(a2, 2)(a2, &local_1c)   & 0xffffffffffffff00) | 1;
                                if (__builtin_expect(!!(local_1c == 0x477bcfe5), 0)) {
                                    return v2;
                                }
                            } else {
                                v3 = a2->f0x8_64;
                                if (v3 != 0) {
                                    v4 = sub_142ebf910(a1, ((struct s_142ebf910_1 *)(v3)));
                                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
                                }
                            }
                        } else {
                            if (a2->f0x10_16 == 0) {
                                return 0;
                            }
                            v5 = 0;
                            do {
                                v1 = sub_142ebf910(a1, ((struct s_142ebf910_1 *)(*(uint64_u *)(a2->f0x8_64 + (v5 << 3)))));
                                if ((uint8_t)v1 != 0) {
                                    return (v1 & 0xffffffffffffff00) | 1;
                                }
                                v5 = v5 + 1;
                            } while (v5 < a2->f0x10_16);
                        }
                        return 0;
                    }
                    if (a2->f0x10_16 == 0) {
                        return (v1 & 0xffffffffffffff00) | 1;
                    }
                    v6 = 1;
                    for (;;) {
                        v2 = sub_142ebf910(a1, ((struct s_142ebf910_1 *)(*(uint64_u *)(a2->f0x8_64 + (v6 << 3) - 8))));
                        if ((uint8_t)v2 == 0) {
                            return v2;
                        }
                        if (v6 < a2->f0x10_16) {
                            v6 = v6 + 1;
                        } else {
                            break;
                        }
                    }
                    return v2;
                }
                v2 = sub_142ebfc70(a1, ((struct s_1401a3360_32 *)(a2)));
            } else {
                v2 = sub_142ebfc10(a1, ((struct s_14014bac0_33 *)(a2)));
            }
        } else {
            v2 = sub_142ebfb70(a1, a2->f0x8_32, a2->f0xc_32);
        }
    } else {
        v2 = sub_142ebfab0(a1, ((struct s_1403113f0_0 *)(a2)));
    }
    return v2;
}

int8_t sub_142ebfab0(struct s_142eb7690_0 *a1, struct s_142ebfab0_1 *a2)
{
    uint32_t v1, v2;
    int64_t v3, v4, v6;
    struct s_142eb7690_1 *v5;
    uint64_t v7, v8;
    uint64_t local_98;
    uint8_t local_90[15];
    uint8_t local_81[89];

    v1 = a2->f0xc_32;
    v2 = a2->f0x8_32;
    v3 = a2->f0x10_32;
    v4 = a2->f0x14_32;
    local_98 = 0;
    v5 = (struct s_142eb7690_1 *)sub_143338d40(v1);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (uint64_t)local_81 & 0xfffffffffffffff0;
        if (v7 != 0) {
            *(ptr_u *)v7 = a1;
            *(ptr_u *)(v7 + 8) = &local_98;
            *(uint32_u *)(v7 + 16) = v2;
        }
        *(ptr_u *)&local_81[65] = (void *)sub_142ebfeb0;
        *(ptr_u *)&local_81[73] = (void *)sub_141b7b630;
        *(ptr_u *)&local_81[81] = (void *)sub_140004380;
        sub_142eb7690(a1, v5, ((uint64_t)(local_90)));
        v8 = *(uint64_u *)&local_81[81];
        if (v8 != 0) {
            ((fn_t)v8)(v7);
        }
        v6 = local_98;
    }
    return (v6 <= v4) & (v6 >= v3);
}

int8_t sub_142ebfb70(struct s_142eb7690_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142eb7690_1 *v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint8_t local_81;
    uint8_t local_80[15];
    uint8_t local_71[89];

    local_81 = 0;
    v1 = (struct s_142eb7690_1 *)sub_143338d40(a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (uint64_t)local_71 & 0xfffffffffffffff0;
        if (v3 != 0) {
            *(ptr_u *)v3 = a1;
            *(ptr_u *)(v3 + 8) = &local_81;
            *(uint32_u *)(v3 + 16) = a2;
        }
        *(ptr_u *)&local_71[65] = (void *)sub_142ebfe00;
        *(ptr_u *)&local_71[73] = (void *)sub_141b7b630;
        *(ptr_u *)&local_71[81] = (void *)sub_140004380;
        sub_142eb7690(a1, v1, ((uint64_t)(local_80)));
        v4 = *(uint64_u *)&local_71[81];
        if (v4 != 0) {
            ((fn_t)v4)(v3,   &v4);
        }
        v2 = local_81;
    }
    return v2 & 1;
}

int8_t sub_142ebfc10(struct s_142ebfc10_0 *a1, struct s_142ebfc10_1 *a2)
{
    uint32_t v1;
    struct s_142ebfc10_32 *v2;
    int64_t v3, v4, v6;
    struct s_142eb75f0_0 *v5;
    uint64_t local_38;
    uint8_t local_30[20];

    v1 = a2->f0x8_32;
    v3 = a2->f0xc_32;
    v2 = (struct s_142ebfc10_32 *)a1->f0x48_64;
    v4 = a2->f0x10_32;
    local_38 = 0;
    v5 = (struct s_142eb75f0_0 *)v2->f0x10_64;
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = a1;
    *(uint32_u *)&local_30[16] = v1;
    sub_142ebfcd0(v5, ((struct s_142ebfcd0_1 *)(local_30)), v2->f0xc_32);
    v6 = local_38;
    return (v6 <= v4) & (v6 >= v3);
}

int8_t sub_142ebfc70(struct s_140609d00_1 *a1, struct s_142ebfc70_1 *a2)
{
    uint64_t v1;
    struct s_142ebfc70_32 *v2;

    v1 = sub_140609c10(a2->f0xc_32);
    v2 = (struct s_142ebfc70_32 *)sub_140609d00(((char *)((void *)a2)) + 8, a1);
    if (v2->f0x0_32 == 0) {
        return sub_1406132b0(((struct s_140003fc0_0 *)(*(uint64_u *)&g_14a922f90)), a2->f0x8_32, (uint8_t)v1);
    }
    return (v2->f0x4_32 & (uint8_t)v1) != 0;
}

void sub_142ebfcd0(struct s_142eb75f0_0 *a1, struct s_142ebfcd0_1 *a2, uint32_t a3)
{
    struct s_142ebfcd0_32 *v1;
    uint32_t v2, v4, v5, v6, v15;
    void *v3, *v12, *v14;
    uint64_t v7, v8, v9, v10, v13;
    struct s_142ebfcd0_33 *v11;
    bool v16;

    v1 = (struct s_142ebfcd0_32 *)sub_142eb75f0(a1, a3);
    v2 = v1->f0x0_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x8_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v8 == v7) {
        return;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    do {
        v11 = ((struct s_140096f50_41 *)(*(ptr_u *)(((char *)(v3)) + v10 + 16)));
        if (v11 != NULL && (v12 = ((void *)(v11->f0x38_64)), *(uint32_u *)(v12 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v12 + 8) == a2->f0x10_32)) {
            v13 = sub_141fe58f0(((struct s_140609c80_0 *)(a2->f0x8_64)), v11);
            v14 = (void *)a2->f0x0_64;
            *(uint64_u *)v14 = *(uint64_u *)v14 + v13;
        }
        if (v5 == v4) {
            v15 = v4;
            goto continue_b19;
        }
        v15 = v5 + 1;
        for (;;) {
            v16 = v15 == v4;
            if (v15 >= v4) {
                if (v16) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf)))) goto continue_b19;
            v15 = v15 + 1;
        }
        v15 = v4;
    continue_b19:
        v10 = (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf) * 24 + 16;
        v5 = v15;
    } while (v10 != v9);
    return;
}

int32_t sub_142ebfe00(struct s_142ebfe00_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_142ebfe00_33 *v2;
    struct s_142ebfe00_34 *v3;
    uint8_t local_28[24];

    v1 = a1->f0x10_32;
    *(uint128_t *)local_28 = *(uint128_u *)a2;
    *(uint32_u *)&local_28[16] = v1;
    *(uint32_u *)&local_28[20] = a3;
    v2 = (struct s_142ebfe00_33 *)sub_144fa9df0(local_28, ((struct s_140609c80_0 *)(a1->f0x0_64)), 0);
    if (v2->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v2->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v2->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v2->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
        if ((v2->f0x45_8 & 1) == 0) {
            return 1;
        }
    } else {
        v3 = (struct s_142ebfe00_34 *)sub_140c16330(((struct class_146393b60 *)(*(uint64_u *)(a1->f0x0_64 + 72))), ((struct s_1407e6d50_0 *)(local_28)));
        if (v3 == NULL) {
            return 1;
        }
        if ((uint8_t)sub_144da4370(v3->f0x44_8) == 0) {
            return 1;
        }
    }
    *(uint8_t *)a1->f0x8_64 = 1;
    return 0;
}

int32_t sub_142ebfeb0(struct s_142ebfeb0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_142ebfeb0_33 *v2;
    void *v3, *v4;
    uint64_t v5;
    uint8_t local_28[24];

    v1 = a1->f0x10_32;
    *(uint128_t *)local_28 = *(uint128_u *)a2;
    *(uint32_u *)&local_28[16] = v1;
    *(uint32_u *)&local_28[20] = a3;
    v2 = (struct s_142ebfeb0_33 *)sub_144fa9df0(local_28, ((struct s_140609c80_0 *)(a1->f0x0_64)), 0);
    if (v2->f0x38_32 != *(uint32_u *)&g_1498f78f0) {
        v3 = ((char *)((void *)v2)) + 32;
        v4 = (void *)a1->f0x8_64;
        *(uint64_u *)v4 = *(uint64_u *)v4 + *(uint64_u *)v3;
        return 1;
    }
    if (v2->f0x18_64 == *(uint64_u *)&g_1498f78d0 && v2->f0x10_64 == *(uint64_u *)&g_1498f78c8 && v2->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
        v5 = ((uint64_t)(sub_140c16330(((struct class_146393b60 *)(*(uint64_u *)(a1->f0x0_64 + 72))), ((struct s_1407e6d50_0 *)(local_28)))));
        if (v5 == 0) {
            return 1;
        }
        v3 = (void *)(v5 + 24);
        v4 = (void *)a1->f0x8_64;
        *(uint64_u *)v4 = *(uint64_u *)v4 + *(uint64_u *)v3;
        return 1;
    }
    v3 = ((char *)((void *)v2)) + 32;
    v4 = (void *)a1->f0x8_64;
    *(uint64_u *)v4 = *(uint64_u *)v4 + *(uint64_u *)v3;
    return 1;
}

struct s_142ebff40_0 *sub_142ebff40(struct s_142ebff40_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x8_8 = 1;
    return a1;
}

struct s_142ebff50_0 *sub_142ebff50(struct s_142ebff50_0 *a1, uint64_t a2, uint8_t a3)
{
    a1->f0x0_64 = a2;
    a1->f0x8_8 = a3;
    return a1;
}

void sub_142ebff60(struct s_142ebff60_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    uint32_t v2;
    void *v3, *v4;
    struct s_142ebff60_32 *v5;
    int32_t v6;

    v1 = *(uint128_t *)a3;
    v2 = (uint32_t)sub_1407bab60(a2);
    if (v2 > 12) {
        return;
    }
    v3 = ((char *)((void *)a1)) + ((uint64_t)v2 << 3);
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return;
    }
    if (v1 != *(uint128_u *)(((char *)(v4)) + 32)) {
        return;
    }
    *(uint64_u *)v3 = 0;
    v5 = (struct s_142ebff60_32 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a2);
    if (v5 != NULL && (v5->f0x18_8 & 1) != 0) {
        v6 = a1->f0x68_32;
        if (v6 >= 1) {
            a1->f0x68_32 = v6 - 1;
        }
    }
    return;
}

void sub_142ebffe0(struct s_142ebffe0_0 *a1, uint8_t a2)
{
    struct s_142ebffe0_32 *v1;
    struct s_142ebffe0_33 *v2;
    struct s_142ebffe0_34 *v3;
    struct s_142ebffe0_35 *v4;
    struct s_142ebffe0_36 *v5;
    struct s_142ebffe0_37 *v6;
    struct s_142ebffe0_38 *v7;
    struct s_142ebffe0_39 *v8;
    struct s_142ebffe0_40 *v9;
    struct s_142ebffe0_41 *v10;
    struct s_142ebffe0_42 *v11;
    struct s_142ebffe0_43 *v12;
    struct s_142ebffe0_44 *v13;

    if (a2 == 0) {
        v1 = (struct s_142ebffe0_32 *)a1->f0x0_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(v1->f0x38_64))) == 0) {
                a1->f0x0_64 = 0;
            }
        }
        v2 = (struct s_142ebffe0_33 *)a1->f0x8_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(v2->f0x38_64))) == 0) {
                a1->f0x8_64 = 0;
            }
        }
        v3 = (struct s_142ebffe0_34 *)a1->f0x10_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(v3->f0x38_64))) == 0) {
                a1->f0x10_64 = 0;
            }
        }
        v4 = (struct s_142ebffe0_35 *)a1->f0x18_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(v4->f0x38_64))) == 0) {
                a1->f0x18_64 = 0;
            }
        }
        v5 = (struct s_142ebffe0_36 *)a1->f0x20_64;
        if (v5 != NULL) {
            if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(v5->f0x38_64))) == 0) {
                a1->f0x20_64 = 0;
            }
        }
        v6 = (struct s_142ebffe0_37 *)a1->f0x28_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(v6->f0x38_64))) == 0) {
                a1->f0x28_64 = 0;
            }
        }
        v7 = (struct s_142ebffe0_38 *)a1->f0x30_64;
        if (v7 != NULL) {
            if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(v7->f0x38_64))) == 0) {
                a1->f0x30_64 = 0;
            }
        }
        v8 = (struct s_142ebffe0_39 *)a1->f0x38_64;
        if (v8 != NULL) {
            if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(v8->f0x38_64))) == 0) {
                a1->f0x38_64 = 0;
            }
        }
        v9 = (struct s_142ebffe0_40 *)a1->f0x40_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(v9->f0x38_64))) == 0) {
                a1->f0x40_64 = 0;
            }
        }
        v10 = (struct s_142ebffe0_41 *)a1->f0x48_64;
        if (v10 != NULL) {
            if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(v10->f0x38_64))) == 0) {
                a1->f0x48_64 = 0;
            }
        }
        v11 = (struct s_142ebffe0_42 *)a1->f0x50_64;
        if (v11 != NULL) {
            if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(v11->f0x38_64))) == 0) {
                a1->f0x50_64 = 0;
            }
        }
        v12 = (struct s_142ebffe0_43 *)a1->f0x58_64;
        if (v12 != NULL) {
            if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(v12->f0x38_64))) == 0) {
                a1->f0x58_64 = 0;
            }
        }
        v13 = (struct s_142ebffe0_44 *)a1->f0x60_64;
        if (v13 != NULL) {
            if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(v13->f0x38_64))) == 0) {
                a1->f0x60_64 = 0;
            }
        }
    } else {
        *(v256_u *)(((char *)((void *)a1)) + 76) = v256(0, 0, 0, 0);
        *(v256_u *)&a1->f0x40_64 = v256(0, 0, 0, 0);
        *(v256_u *)&a1->f0x20_64 = v256(0, 0, 0, 0);
        *(v256_u *)a1 = v256(0, 0, 0, 0);
    }
    return;
}

struct class_146396ba0 *class_146396ba0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146396ba0_vtbl *)((void *)&g_146396ba0));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 32)));
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_146396ba0::vf16()
{
    uint64_t v1;

    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 32))); return;
}

struct class_146396d00 *sub_142ec0260(void *a1, uint32_t a2)
{
    struct class_146396d00 *v1;

    v1 = ((struct class_146396d00 *)(((char *)(a1)) - 16));
    ((struct class_146396d00 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    return v1;
}

int32_t sub_142ec02a0(void *a1, struct s_1454164a0_2 *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v7, *v12;
    struct s_142ec02a0_33 *v2;
    struct s_142ec02a0_34 *v3;
    struct s_142ec02a0_35 *v4;
    struct s_142ec02a0_36 *v5;
    uint32_t v6, v11;
    struct s_142ec02a0_37 *v8;
    struct s_142ec02a0_38 *v9;
    struct s_142ec02a0_39 *v10;
    uint64_t v13;
    uint32_t local_28;
    uint8_t local_24[4];

    v1 = ((char *)(a1)) - 8;
    v2 = ((struct s_1404dd080_0 *)(*(ptr_u *)(*(uint64_u *)v1 + 16)));
    v3 = (struct s_142ec02a0_34 *)sub_140dfa990(v2->f0x60_32, ((void *)(v2->f0x68_64)), a2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v4 = (struct s_142ec02a0_35 *)v3->f0x78_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_142ec02a0_36 *)v4->f0x28_64;
    if (v5 == NULL) {
        return 0;
    }
    if (a3 == -1) {
        return 0;
    }
    v6 = v5->f0x118_16;
    if (v6 <= a3) {
        return 0;
    }
    v7 = (void *)v5->f0x110_64;
    v8 = ((struct s_142ec02a0_37 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)a3 << 3))));
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_142ec02a0_38 *)v8->f0x10_64;
    if (v9->f0xc_32 == 0) {
        return 0;
    }
    if (v9->f0x8_32 != 0) {
        return 0;
    }
    if (((v6 <= a4) | (v5->f0x38_32 >= v6)) == 0) {
        v10 = ((struct s_142ec02a0_39 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)a4 << 3))));
        if ((((void *)v10 == v8) | (v10 == NULL)) == 0) {
            v11 = *(uint32_u *)(v10->f0x10_64 + 8);
            if (v11 != 0) {
                v12 = ((char *)(a1)) - 16;
                sub_1411fc840(((struct class_146396d00 *)(v12)), local_24, v11, (int64_t)(int32_t)sub_140bff3c0(((struct s_140064f50_34 *)(v3))), 0x8c646009, 0);
            }
        }
    }
    sub_142ec0c50(&local_28, ((struct class_146393b60 *)(*(uint64_u *)v1)), v3, 0x518e5c1c);
    v13 = sub_144fc2ca0(local_28);
    return ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1);
}

int8_t sub_142ec03c0(void *a1, struct s_1454164a0_2 *a2, float a3)
{
    struct s_142ec03c0_33 *v1;
    struct s_142ec03c0_34 *v2;

    v1 = ((struct s_1400b1780_35 *)(*(ptr_u *)(*(uint64_u *)(((char *)(a1)) - 8) + 16)));
    v2 = (struct s_142ec03c0_34 *)sub_140dfa990(v1->f0x60_32, ((void *)(v1->f0x68_64)), a2);
    if (v2 != NULL) {
        v2->f0x70_32 = as_u32(a3);
    }
    return v2 != NULL;
}

int8_t sub_142ec0400(void *a1, struct s_1454164a0_2 *a2, uint32_t a3)
{
    void *v1, *v19, *v21, *v22, *v23;
    struct s_142ec0400_33 *v2, *v4, *v7;
    uint64_t v3, v5, v6, v9, v10;
    struct s_140b44d50_0 *v8;
    struct s_142ec0400_34 *v11;
    struct s_142ec0400_35 *v12;
    struct s_142ec0400_36 *v13;
    struct s_142ec0400_37 *v14;
    struct s_142ec0400_38 *v15;
    struct s_142ec0400_39 *v16;
    uint32_t v17, v24;
    uint8_t v18;
    struct s_144fa9510_0 *v20;
    uint8_t local_8d;
    uint8_t local_8c[4];
    uint8_t local_88[53];
    uint8_t local_50[16];

    v1 = ((char *)(a1)) - 8;
    v2 = ((struct class_146393b60 *)(*(ptr_u *)v1));
    v3 = VCALL(v2, 1)(v2);
    if ((uint8_t)sub_1413f4ab0((uint32_t)v3) != 0) {
        v4 = ((struct class_146393b60 *)(*(ptr_u *)v1));
        v5 = VCALL(v4, 1)(v4);
        v6 = sub_1401036c0((uint32_t)v5);
        if ((uint8_t)sub_142ec0660((uint32_t)v6) != 0) {
            v7 = ((struct class_146393b60 *)(*(ptr_u *)v1));
            v8 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
            v9 = VCALL(v7, 1)(v7);
            v10 = sub_1401036c0((uint32_t)v9);
            v11 = (struct s_142ec0400_34 *)sub_140b44d50(v8, (uint32_t)v10);
            if (v11 != NULL) {
                VCALL(&v11->f0x1a0_64, 8)(((char *)((void *)v11)) + 416, a2, a3);
            }
        }
    }
    v12 = ((struct s_1404dd080_0 *)(*(ptr_u *)(*(uint64_u *)v1 + 16)));
    v13 = (struct s_142ec0400_36 *)sub_140c59a70(v12->f0x60_32, ((void *)(v12->f0x68_64)), a2);
    if (v13 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(v13->f0x38_64))) != 0), 0)) {
        return 0;
    }
    v14 = (struct s_142ec0400_37 *)v13->f0x78_64;
    if (v14 == NULL) {
        return 0;
    }
    v15 = (struct s_142ec0400_38 *)v14->f0x28_64;
    if (v15 == NULL) {
        return 0;
    }
    if (a3 == -1 || v15->f0x118_16 <= a3) {
        v16 = NULL;
    } else {
        v16 = ((struct s_14003aff0_32 *)(*(ptr_u *)(v15->f0x110_64 + ((uint64_t)a3 << 3))));
    }
    ((struct class_146396a20 *)((struct class_146396a20 *)local_50))->ctor();
    local_8d = (uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v13->f0x44_8);
    sub_141fe59d0(*(uint64_u *)v1, v13, ((struct class_146396a20 *)(local_50)), &local_8d);
    if (v16 == NULL) {
        return 0;
    }
    v17 = v16->f0x20_32;
    if (*(uint32_u *)&local_50[12] == v17) {
        return 0;
    }
    v18 = local_8d;
    *(uint32_u *)&local_50[12] = v17;
    v19 = ((char *)((void *)v13)) + 32;
    v20 = (struct s_144fa9510_0 *)v13->f0x38_64;
    v21 = ((char *)((void *)v20)) + 8;
    v23 = v20 != NULL ? v21 : (void *)&g_14671a1d0;
    v22 = *(ptr_u *)local_50;
    v24 = *(uint32_u *)v23;
    *(uint64_u *)&local_88[8] = 0;
    *(uint32_u *)&local_88[16] = 0x5fc0cebb;
    *(uint8_t *)&local_88[20] = 0;
    *(ptr_u *)local_88 = (void *)&g_14655d1a0;
    *(uint128_u *)&local_88[24] = *(uint128_u *)v19;
    *(uint64_u *)&local_88[40] = VTCALL(v22, 1)(local_50, v21, v23);
    *(uint32_u *)&local_88[48] = v24;
    *(uint8_t *)&local_88[52] = v18;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_140cb7410(((void *)(*(uint64_u *)v1)), v19) == 0) {
        sub_140d30530(((struct class_146393b60 *)(*(uint64_u *)v1)), local_8c, ((struct class_14655d1a0 *)(local_88)), 2);
    }
    *(ptr_u *)local_88 = (void *)&g_14655d1a0;
    ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_88))->vf1();
    return 1;
}

int8_t sub_142ec0600(void *a1, struct s_1454164a0_2 *a2, uint32_t a3)
{
    struct s_142ec0600_33 *v1;
    struct s_142ec0600_34 *v2;

    v1 = ((struct s_1400b1780_35 *)(*(ptr_u *)(*(uint64_u *)(((char *)(a1)) - 8) + 16)));
    v2 = (struct s_142ec0600_34 *)sub_140dfa990(v1->f0x60_32, ((void *)(v1->f0x68_64)), a2);
    if (v2 != NULL) {
        v2->f0x6c_32 = a3;
    }
    return v2 != NULL;
}

uint64_t sub_142ec0640(void *a1)
{
    return ((struct class_146396d00 *)((struct class_146396d00 *)((uint64_t)a1 - 16)))->vf20();
}

uint64_t sub_142ec0650(void *a1)
{
    return ((struct class_146396d00 *)((struct class_146396d00 *)((uint64_t)a1 - 16)))->vf21();
}

int8_t sub_142ec0660(uint32_t a1)
{
    struct s_142ec0660_33 *v1;

    if ((uint8_t)sub_144fd5f10(a1) != 0) {
        if ((uint8_t)sub_142ec0bb0(a1) != 0) {
            v1 = ((struct s_140003c30_33 *)(*(ptr_u *)(sub_142ec0bd0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1) + 1304)));
            if (v1 != NULL) {
                return v1->f0x10_8;
            }
        }
    }
    return 0;
}

void sub_142ec06b0(struct s_140daac10_0 *a1, void *a2, struct class_14655d1a0 *a3, uint8_t a4)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5;
    uint8_t local_59;
    uint8_t local_58[53];

    local_59 = a4;
    v1 = a3->f0xd_64;
    *(uint64_u *)&local_58[8] = a3->f0x8_64;
    *(uint64_u *)&local_58[13] = v1;
    *(ptr_u *)local_58 = (void *)&g_14655d1a0;
    *(uint128_u *)&local_58[24] = *(uint128_u *)(((char *)((void *)a3)) + 24);
    v2 = (void *)a3->f0x28_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = VCALL(v2, 1)(v2);
    }
    *(uint64_u *)&local_58[40] = v3;
    *(uint32_u *)&local_58[48] = a3->f0x30_32;
    *(uint8_t *)&local_58[52] = a3->f0x34_8;
    v4 = (void *)sub_142ec0770(a1, &local_59, ((struct class_14655d1a0 *)(local_58)));
    if (v4 == NULL) {
        v5 = (void *)&g_14ab3cd80;
    } else if ((uint8_t)sub_140daac10(a1, v4) == 0) {
        VCALL(v4, 3)(v4, 1);
        v5 = (void *)&g_14ab3cd80;
    } else {
        v5 = ((char *)(v4)) + 8;
    }
    *(uint32_u *)a2 = *(uint32_u *)v5;
    return;
}

void *sub_142ec0770(struct s_142ec0770_0 *a1, void *a2, struct class_14655d1a0 *a3)
{
    void *v1, *v10;
    struct s_142ec0770_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7, v11;
    uint32_t v8;

    if ((uint8_t)sub_1404dd080(((struct s_1404dd080_0 *)(a1->f0x10_64))) == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15e8));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                v1 = NULL;
                break;
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                v11 = v10 == NULL;
                if (v11 || v2->f0x18_64 == 0) {
                    if (v11) break;
                } else {
                    sub_14004c030(v2, v1);
                }
                ((struct class_1463943d0 *)((struct class_1463943d0 *)v1))->ctor(a1, a2, a3, *(uint32_u *)&g_14ab3cd80);
                break;
            }
            v3 = v7 ? v3 : v6;
        }
    }
    a3->vt = ((struct class_14655d1a0_vtbl *)((void *)&g_14655d1a0));
    ((struct class_14655d1a0 *)(a3))->vf1();
    return v1;
}

uint32_t sub_142ec0850(struct s_142ec0850_0 *a1)
{
    uint32_t v1, v4, v6, v8, v9;
    uint64_t v2, v3;
    void *v5;
    struct s_142ec0850_32 *v7;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = v1;
        return (uint32_t)v2 < v1 ? (uint32_t)v2 : v1 - 1;
    }
    v3 = a1->f0x8_32;
    v4 = a1->f0x0_32;
    v5 = (void *)a1->f0x10_64;
    v2 = 0;
    do {
        v6 = v3 + v2;
        v7 = ((struct s_142ec0850_32 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)(v6 - (v6 < v4 ? 0 : v4)) << 3))));
        if (v7->f0xec_32 - 5 < 2) goto continue_142ec08b7;
        v8 = v7->f0x8_32;
        if ((uint8_t)sub_144fa9750(v8) != 0) {
            return (uint32_t)v2 < v1 ? (uint32_t)v2 : v1 - 1;
        }
        if ((uint8_t)sub_144fc2ca0(v8) != 0 || (uint8_t)v8 == 0) {
            return (uint32_t)v2 < v1 ? (uint32_t)v2 : v1 - 1;
        }
    continue_142ec08b7:
        v9 = (uint32_t)v2 + 1;
        v2 = v9;
    } while (v1 != v9);
    v2 = v1;
    return (uint32_t)v2 < v1 ? (uint32_t)v2 : v1 - 1;
}

void sub_142ec08e0(struct s_142ec08e0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v6, v7, v8, v12, v13, v14;
    void *v2, *v3, *v9, *v10;
    uint64_t v11;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = (void *)a1->f0x10_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)a1->f0x10_64;
        v2 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = a1->f0x8_32;
            v7 = a1->f0x0_32;
            v8 = v5 + v6;
            v9 = ((char *)(v3)) + ((uint64_t)v6 << 3);
            if (__builtin_expect(!!(v8 > v7), 0)) {
                memcpy(v2, v9, (v7 - (uint64_t)v6) << 3);
                v10 = ((char *)(v2)) + ((uint64_t)(a1->f0x0_32 - a1->f0x8_32) << 3);
                v9 = v3;
                v11 = (uint64_t)a1->f0xc_32 << 3;
            } else {
                v10 = v2;
                v11 = (v8 - (uint64_t)v6) << 3;
            }
            memcpy(v10, v9, v11);
            a1->f0x8_32 = 0;
            v12 = a1->f0x4_32;
            a1->f0xc_32 = v12 - (v12 >= v4 ? v4 : 0);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x10_64 = (uint64_t)v2;
        a1->f0x0_32 = v4;
    }
    *(uint64_u *)(((char *)(v2)) + ((uint64_t)a1->f0xc_32 << 3)) = *(uint64_u *)a2;
    v13 = a1->f0xc_32;
    v14 = a1->f0x0_32;
    a1->f0xc_32 = v13 + (uint64_t)-(v13 + 1 >= v14 ? v14 : 0) + 1;
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return;
}

void sub_142ec09e0(struct s_142ec09e0_0 *a1, struct s_142ec09e0_1 *a2)
{
    int8_t v1, v2, v3, v4, v5;
    uint64_t v6;
    uint32_t v7, v8;

    v1 = atomic_add8((uint64_t)&a1->f0x1a_8, 1);
    v2 = v1 + 1;
    if (v1 != 255) {
        v3 = v2;
    } else {
        v4 = atomic_add8((uint64_t)&a1->f0x1a_8, 1);
        v5 = v4 + 1;
        v3 = v5;
    }
    if (a1->f0x4_32 == 0) {
        sub_140dab020(((struct s_14004d0b0_0 *)(a1)), a2);
        a2->f0x0_8 = v3;
        return;
    }
    v6 = sub_142ec0850(a1);
    v7 = (uint32_t)v6 + a1->f0x8_32;
    v8 = a1->f0x0_32;
    sub_142ec0a50(a2, *(uint16_u *)(*(uint64_u *)(a1->f0x10_64 + ((uint64_t)(v7 - (v7 >= v8 ? v8 : 0)) << 3)) + 10), v3); return;
}

struct s_142ec0a50_0 *sub_142ec0a50(struct s_142ec0a50_0 *a1, uint16_t a2, uint8_t a3)
{
    a1->f0x0_8 = a3;
    a1->f0x1_8 = 0;
    a1->f0x2_16 = a2;
    return a1;
}

struct class_1463943d0 *class_1463943d0::ctor(void *a2, void *a3, struct class_14655d1a0 *a4, uint32_t a5)
{
    uint64_t v1, v3;
    void *v2;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor_2(((uint64_t)(a2)), a3, a5);
    this->vt = ((struct class_1463943d0_vtbl *)((void *)&g_1463943d0));
    this->f0x150_64 = (uint64_t)&g_14655d050;
    v1 = a4->f0xd_64;
    this->f0x158_64 = a4->f0x8_64;
    this->f0x15d_64 = v1;
    this->f0x150_64 = (uint64_t)&g_14655d1a0;
    *(uint128_u *)(((char *)((void *)this)) + 360) = *(uint128_u *)(((char *)((void *)a4)) + 24);
    v2 = (void *)a4->f0x28_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = VCALL(v2, 1)(v2, &g_14655d050);
    }
    this->f0x178_64 = v3;
    this->f0x180_32 = a4->f0x30_32;
    this->f0x184_8 = a4->f0x34_8;
    return this;
}

int8_t sub_142ec0b00(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x4334b3be) | (a2 == 0x8acfdfca);
}

void *class_1463943d0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8acfdfca;
    return a2;
}

int8_t class_1463943d0__vf19(uint64_t a1, uint32_t a2)
{
    return (a2 != 0x4334b3be) & (a2 != 0x8acfdfca);
}

int32_t class_1463943d0::vf24()
{
    uint64_t rbx;
    uint8_t v1;

    v1 = this->f0x61_8;
    if (v1 == 0) {
        sub_1408f70c0(this, 5);
    }
    return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
}

void *sub_142ec0b80(struct s_142ec0b80_0 *a1)
{
    void *v1, *v2;

    if (a1->f0x18_64 == 0 || a1->f0x20_64 == 0) {
        v1 = (void *)&g_14655cfe8;
    } else {
        v2 = (void *)a1->f0x28_64;
        if (v2 != NULL) {
            return ((void *)(VCALL(v2, 6)(v2)));
        }
        v1 = (void *)&g_14655cfec;
    }
    return v1;
}

int8_t sub_142ec0bb0(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_141c0adb0(a1) != -1;
    return v1;
}

uint64_t sub_142ec0bd0(struct class_146395130 *a1, uint64_t a2)
{
    return ((uint64_t)(sub_141b16390(a1, a2)));
}

int32_t sub_142ec0be0(struct s_142ec0be0_0 *a1, struct s_142ec0be0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142ec0be0_32 *v3;

    if (a2 == NULL) {
        return 0xc0000001;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_140de0400(((struct s_140604ec0_0 *)(a1)), v1) == 0) {
        return 0xc0000001;
    }
    v2 = ((uint64_t)(sub_140de0460(v1)));
    if (v2 == 0) {
        return 0xc0000001;
    }
    v3 = (struct s_142ec0be0_32 *)sub_140de04a0(((struct s_140604ec0_0 *)(a1)), *(uint32_u *)v2);
    if (v3 == NULL) {
        v4 = 0xc0000001;
    } else {
        v5 = v3->f0x4_32;
        if ((uint8_t)sub_144fd5f10(v5) == 0) {
            v4 = 0xc0000001;
        } else if (a1->f0x7794_8 != 1) {
            v4 = v5;
        } else {
            v4 = v3->f0xc_32;
        }
    }
    return v4;
}

uint64_t sub_142ec0c50(void *a1, struct s_1408fa560_1 *a2, struct s_142ec0c50_2 *a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14333a220_3 *v3;
    uint128_t local_38;

    if (a3 == NULL) {
        v1 = *(uint32_u *)&g_14ab3cd80;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    if ((uint8_t)sub_144fa9440(a3, a2) == 0) {
        v1 = *(uint32_u *)&g_14ab3cd80;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    if ((uint8_t)sub_141450370(a2, a3, a4) != 0) {
        local_38 = *(uint128_u *)(((char *)((void *)a3)) + 32);
        v2 = sub_14114a4c0(a2, a1, ((struct s_1401eb240_34 *)(&local_38)), 1, a4);
        return v2;
    }
    v3 = (struct s_14333a220_3 *)a3->f0x38_64;
    if ((uint8_t)sub_144fa9510(v3) == 0) {
        if ((uint8_t)sub_1404e2f30(v3) == 0) {
            return sub_142ec0d10(((struct class_146396d00 *)(((char *)((void *)a2)) + 400)), a1, a3, 0x8f86de4f);
        }
    }
    v1 = *(uint32_u *)&g_14ab3cd80;
    *(uint32_u *)a1 = v1;
    return v1;
}

uint64_t sub_142ec0d10(struct s_141794d60_0 *a1, void *a2, struct s_142ec0d10_2 *a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x4dd307d3)   != 0) {
        if ((uint8_t)sub_1404e2f30(((struct s_14095c9d0_1 *)(a3->f0x38_64))) == 0) {
            v1 = sub_141794d60(a1, a2, a3, 0, a4 != 0 ? a4 : 0x8f86de4f);
            return v1;
        }
    }
    v2 = *(uint32_u *)&g_14ab3cd80;
    *(uint32_u *)a2 = v2;
    return v2;
}

int8_t sub_142ec0d80(struct s_144fa9ca0_1 *a1, struct class_146393b60 *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = sub_144fa9520(a2, a1);
    if (__builtin_expect(!!((uint8_t)sub_142ec15e0((uint32_t)v1) != 0), 0)) {
        v2 = sub_145eced50((uint32_t)v1);
        v3 = 1;
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return v3;
        }
    }
    return 0;
}

void *sub_142ec0dc0(struct s_142ec0dc0_0 *a1)
{
    uint64_t v1, v4, v7, v8, v9;
    struct s_142ec0dc0_34 *v2;
    struct s_142ec0dc0_35 *v3;
    void *v5, *v6;
    uint8_t local_220[16];
    uint8_t local_210[31];
    uint8_t local_1f1[89];
    uint8_t local_170[31];
    uint8_t local_151[89];
    uint8_t local_d0[31];
    uint8_t local_b1[89];

    v1 = ((uint64_t)(sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1->f0x58_32)));
    if (v1 == 0) {
        v2 = NULL;
    } else {
        *(uint32_u *)local_220 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_220[4] = 0xffffffff;
            if (v3->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_220[4] = 0xffffffff;
        }
        *(uint64_u *)&local_220[8] = 0xffffffff;
        sub_144f97310(((struct s_1400fb0d0_1 *)(local_210)), v1, ((struct s_141322e40_0 *)(local_220)), 0);
        sub_141091300(((struct s_1400fb230_1 *)(local_210)), ((struct s_1400fb230_1 *)(local_d0)));
        v4 = *(uint64_u *)&local_1f1[81];
        if (v4 != 0) {
            ((fn_t)v4)((uint64_t)local_1f1 & 0xfffffffffffffff0);
        }
        sub_1400fb180(((struct s_1400fb180_0 *)(local_d0)), ((struct s_1400fb0d0_1 *)(local_210)));
        sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_d0)), ((struct s_1400fb0d0_1 *)(local_170)));
        if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_210)), ((struct s_144f971b0_0 *)(local_170))) == 0) {
            v2 = NULL;
        } else {
            for (;;) {
                v2 = (struct s_142ec0dc0_34 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_210)));
                v5 = (void *)v2->f0x38_64;
                v6 = (void *)a1->f0x38_64;
                if (*(uint32_u *)(v5 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v5 + 8) == *(uint32_u *)(v6 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v6 + 8) && v2->f0x5c_32 == a1->f0x5c_32) {
                    if ((uint8_t)sub_140cb7410(((void *)(v1)), ((char *)((void *)v2)) + 32) == 0) break;
                }
                sub_144f97160(((struct s_1400fb0d0_1 *)(local_210)));
                if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_210)), ((struct s_144f971b0_0 *)(local_170))) == 0) {
                    v2 = NULL;
                    break;
                }
            }
        }
        v7 = *(uint64_u *)&local_151[81];
        if (v7 != 0) {
            ((fn_t)v7)((uint64_t)local_151 & 0xfffffffffffffff0);
        }
        v8 = *(uint64_u *)&local_1f1[81];
        if (v8 != 0) {
            ((fn_t)v8)((uint64_t)local_1f1 & 0xfffffffffffffff0);
        }
        v9 = *(uint64_u *)&local_b1[81];
        if (v9 != 0) {
            ((fn_t)v9)((uint64_t)local_b1 & 0xfffffffffffffff0);
        }
    }
    return (void *)v2;
}

int8_t sub_142ec0fc0(uint32_t a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5;
    bool v6;
    uint8_t local_20[12];

    sub_142ebe080(((struct s_140004ce0_1 *)(local_20)));
    v1 = *(uint32_u *)&local_20[8];
    if (v1 == 0) {
        v2 = 0;
    } else {
        v4 = ((uint64_t)v1 << 2) - 4;
        v3 = *(ptr_u *)local_20;
        v5 = 0;
        v2 = v1;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v3)) + v5) == a1;
            v2 = v6;
            if (v6) {
                return v2;
            }
            if (v4 != v5) {
                v5 = v5 + 4;
            } else {
                break;
            }
        }
    }
    return v2;
}

int32_t sub_142ec1010(uint32_t a1)
{
    return a1 | 0x100;
}

int8_t sub_142ec1020(struct s_142ec1020_0 *a1, struct s_1454164a0_2 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_142ec1020_33 *v1, *v3, *v6, *v17;
    uint64_t v2, v4, v5, v8, v9, v10, v14;
    struct s_140b44d50_0 *v7;
    struct s_142ec1020_34 *v11;
    struct s_142ec1020_35 *v12;
    uint8_t v13, v16, v19;
    uint32_t v15, v24;
    void *v18, *v21, *v22, *v23, *v25;
    struct s_144fa9510_0 *v20;
    uint8_t local_9d;
    uint32_t local_9c;
    uint8_t local_98[53];
    uint8_t local_60[30];

    v1 = (struct s_142ec1020_33 *)a1->f0x8_64;
    v2 = VCALL(v1, 1)(v1);
    if ((uint8_t)sub_1413f4ab0((uint32_t)v2) != 0) {
        v3 = (struct s_142ec1020_33 *)a1->f0x8_64;
        v4 = VCALL(v3, 1)(v3);
        v5 = sub_1401036c0((uint32_t)v4);
        if ((uint8_t)sub_142ec0660((uint32_t)v5) != 0) {
            v6 = (struct s_142ec1020_33 *)a1->f0x8_64;
            v7 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
            v8 = VCALL(v6, 1)(v6);
            v9 = sub_1401036c0((uint32_t)v8);
            v10 = ((uint64_t)(sub_140b44d50(v7, (uint32_t)v9)));
            if (v10 != 0) {
                sub_142ec1270(v10 + 400, ((uint64_t)(a2)), a3, a4);
            }
        }
    }
    v11 = ((struct s_1404dd080_0 *)(*(ptr_u *)(a1->f0x8_64 + 16)));
    v12 = (struct s_142ec1020_35 *)sub_140c59a70(v11->f0x60_32, ((void *)(v11->f0x68_64)), a2);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        ((struct class_146396a20 *)((struct class_146396a20 *)local_60))->ctor();
        local_9d = (uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v12->f0x44_8);
        ((void (*)(FD_ANYARGS))sub_141fe59d0)(a1->f0x8_64, v12, local_60, &local_9d,   &v14);
        v15 = *(uint32_u *)&local_60[16];
        if (v15 == a3) {
            v16 = __clobbered_rcx;
            return (v15 != a3) & v16;
        }
        if (__builtin_expect(!!((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(v12->f0x38_64))) != 0), 0)) {
            v17 = (struct s_142ec1020_33 *)a1->f0x8_64;
            v14 = VCALL(v17, 1)(v17);
            if ((uint32_t)v14 != a3) {
                v16 = 0;
                return (v15 != a3) & v16;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140688e20(a3) == 0), 0)) {
            if ((uint8_t)sub_145eced50(a3) != 0) {
                *(uint32_u *)&local_60[8] = 0xffffffff;
            } else if ((uint8_t)sub_144fd5f20(a3) != 0) {
                *(uint8_t *)&local_60[29] = *(uint8_t *)&local_60[29] & 0xfd;
            }
        } else {
            *(uint32_u *)&local_60[8] = 0xffffffff;
        }
        v18 = ((char *)((void *)v12)) + 32;
        v19 = local_9d;
        *(uint32_u *)&local_60[16] = a3;
        v20 = (struct s_144fa9510_0 *)v12->f0x38_64;
        v21 = ((char *)((void *)v20)) + 8;
        v23 = v20 != NULL ? v21 : (void *)&g_14671a1d0;
        v22 = *(ptr_u *)local_60;
        v24 = *(uint32_u *)v23;
        *(uint64_u *)&local_98[8] = 0;
        *(uint32_u *)&local_98[16] = a4;
        *(uint8_t *)&local_98[20] = 0;
        *(ptr_u *)local_98 = (void *)&g_14655d1a0;
        *(uint128_u *)&local_98[24] = *(uint128_u *)v18;
        *(uint64_u *)&local_98[40] = VTCALL(v22, 1)(local_60, v21, v23);
        *(uint32_u *)&local_98[48] = v24;
        *(uint8_t *)&local_98[52] = v19;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint8_t)sub_140cb7410(((void *)(a1->f0x8_64)), v18) == 0) {
            v25 = (void *)a5;
            sub_140d30530(((struct class_146393b60 *)(a1->f0x8_64)), &local_9c, ((struct class_14655d1a0 *)(local_98)), 2);
            *(uint32_u *)v25 = local_9c;
        }
        *(ptr_u *)local_98 = (void *)&g_14655d1a0;
        ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_98))->vf1((uint64_t)(&v14));
        v16 = 1;
        v13 = (v15 != a3) & v16;
    }
    return v13;
}

void sub_142ec1270(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t local_4[4];

    sub_142ec1020(((struct class_146396d00 *)(a1)), ((struct s_1401eb240_34 *)(a2)), a3, a4, ((uint64_t)(local_4)));
    return;
}

void sub_142ec1290(struct s_142ec1290_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v6, v7, v9, v10, v11, v12, v17;
    uint64_t v2, v5, v8, v14, v15, v16;
    struct class_146393b60 *v3;
    struct class_146395130 *v4;
    bool v13;

    v1 = a1->f0x2c0_32;
    if (a1->f0x2c8_32 - a1->f0x2c4_32 >= v1) {
        v2 = v1;
        v3 = (struct class_146393b60 *)a1->f0x8_64;
        v4 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
        v5 = v3->vt->vf1__purecall(v3, a2, a3, v2);
        sub_140daacb0(v4, (uint32_t)v5); return;
    }
    v6 = v1;
    do {
        v7 = v6 - 1;
        v8 = a1->f0x2c8_32;
        for (;;) {
            v9 = *(uint32_u *)(a1->f0x2d0_64 + ((uint64_t)((uint32_t)v8 & v7) << 2));
            if (v9 != (uint32_t)v8) {
                v10 = a1->f0x2c8_32;
                if (v9 < (uint32_t)v8) break;
                v8 = v10;
            } else {
                v11 = v8 + 1;
                v12 = atomic_cas32((uint64_t)&a1->f0x2c8_32, (uint32_t)v8, v11);
                v13 = (uint32_t)v8 == v12;
                v14 = v13 ? v8 : (uint64_t)v12;
                if ((uint32_t)v8 == v12) {
                    v15 = (uint32_t)v14 & v7;
                    v16 = a1->f0x2d8_64 + (v15 << 3);
                    *(uint32_u *)v16 = a2;
                    *(uint32_u *)(v16 + 4) = a3;
                    a2 = a1->f0x2d0_64;
                    *(uint32_u *)(a2 + (v15 << 2)) = v11;
                    v2 = v7;
                    v3 = (struct class_146393b60 *)a1->f0x8_64;
                    v4 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
                    v5 = v3->vt->vf1__purecall(v3, a2, a3, v2);
                    sub_140daacb0(v4, (uint32_t)v5); return;
                }
                v8 = v14;
            }
        }
        v17 = a1->f0x2c0_32;
        v6 = v17;
    } while (v10 - a1->f0x2c4_32 < v6);
    v2 = v17;
    v3 = (struct class_146393b60 *)a1->f0x8_64;
    v4 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
    v5 = v3->vt->vf1__purecall(v3, a2, a3, v2);
    sub_140daacb0(v4, (uint32_t)v5); return;
}

struct s_142ec1340_0 *sub_142ec1340(struct s_142ec1340_0 *a1, struct s_142ec1340_1 *a2)
{
    if (a1->f0x0_8 == 0) {
        a1->f0x0_8 = 1;
    }
    a1->f0xc_32 = a2->f0x8_32;
    a1->f0x4_64 = a2->f0x0_64;
    return a1;
}

int8_t sub_142ec1360(struct s_142ec1360_0 *a1, struct s_142ec1360_1 *a2, struct s_144fa9440_1 *a3)
{
    uint32_t v1, v3;
    struct s_14333a220_3 *v2;
    uint64_t v4;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (struct s_14333a220_3 *)a2->f0x38_64;
        if (v1 != *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 8 : (uint64_t)&g_14671a1d0)) {
            return 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_1c = a1->f0x8_32;
    if ((uint8_t)sub_144fa93b0(a3, a2, &local_1c) == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_20 = a1->f0x4_32;
    if ((uint8_t)sub_1452d86b0(a3, a2, &local_20) == 0) {
        return 0;
    }
    v3 = a1->f0xc_32;
    if (v3 == 1) {
        v4 = sub_1404e2f30(((struct s_14095c9d0_1 *)(a2->f0x38_64)));
        if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
            return 0;
        }
    } else if (v3 != 0) {
        v4 = v3;
    } else {
        v4 = sub_1404e2f30(((struct s_14095c9d0_1 *)(a2->f0x38_64)));
        if ((uint8_t)v4 != 0) {
            return 0;
        }
    }
    return 1;
}

void sub_142ec1440(struct s_142ec1440_0 *a1, struct s_142ec1440_1 *a2)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x4_32 = a2->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x8_32 = 0;
    }
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    return;
}

int8_t sub_142ec14f0(struct s_142ec14f0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(a1->f0x38_64))) != 0) {
        v1 = (void *)a1->f0x30_64;
        v2 = v1 != NULL ? (uint64_t)v1 + 32 : (uint64_t)&g_14abb6900;
        v3 = sub_140103590(a2);
        if (*(uint128_u *)v3 == *(uint128_u *)v2) {
            return 0;
        }
    }
    v4 = sub_144fa9520(a2, a1);
    return (uint32_t)v4 == 0;
}

int8_t sub_142ec1560(struct s_142ec1560_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;

    if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(a1->f0x38_64))) != 0) {
        v1 = (void *)a1->f0x30_64;
        v2 = v1 != NULL ? (uint64_t)v1 + 32 : (uint64_t)&g_14abb6900;
        v3 = sub_140103590(a2);
        if (*(uint128_u *)v3 == *(uint128_u *)v2) {
            return 0;
        }
    }
    v4 = VCALL(a2, 1)(a2);
    v5 = sub_142ec1010((uint32_t)v4);
    v6 = sub_144fa9520(a2, a1);
    return (uint32_t)v6 == (uint32_t)v5;
}

int8_t sub_142ec15e0(uint32_t a1)
{
    return (a1 & 0xff000000) == 0xa2000000;
}

int8_t sub_142ec15f0(uint32_t a1)
{
    return (a1 & 0xff000000) == 0xa1000000;
}

int32_t sub_142ec1600(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    if (a1 - 1 <= 0xfffffffd) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (a1 == a2) {
            return v1;
        }
        if ((uint32_t)sub_1401036c0(a2) == a1) {
            return v1;
        }
    }
    return 0;
}

void *sub_142ec1630(struct s_142ec1630_0 *a1, void *a2, struct class_1466e4b30 *a3)
{
    void *v1, *v10;
    struct s_142ec1630_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7, v11;
    uint32_t v8;

    if ((uint8_t)sub_1404dd080(((struct s_1404dd080_0 *)(a1->f0x10_64))) == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15a0));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                return NULL;
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
        v11 = v10 == NULL;
        if (v11 || v2->f0x18_64 == 0) {
            if (v11) {
                return v1;
            }
        } else {
            sub_14004c030(v2, v1);
        }
        ((struct class_146393c80 *)((struct class_146393c80 *)v1))->ctor(a1, a2, a3, *(uint32_u *)&g_14ab3cd80);
    }
    return v1;
}

struct class_146393c80 *class_146393c80::ctor(void *a2, void *a3, struct class_1466e4b30 *a4, uint32_t a5)
{
    uint64_t v1;
    uint128_t v2;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor_2(((uint64_t)(a2)), a3, a5);
    this->vt = ((struct class_146393c80_vtbl *)((void *)&g_146393c80));
    this->f0x150_64 = (uint64_t)&g_14655d050;
    v1 = a4->f0xd_64;
    this->f0x158_64 = a4->f0x8_64;
    this->f0x15d_64 = v1;
    this->f0x150_64 = (uint64_t)&g_1466e4b30;
    v2 = *(uint128_u *)(((char *)((void *)a4)) + 24);
    *(uint128_u *)(((char *)((void *)this)) + 372) = *(uint128_u *)(((char *)((void *)a4)) + 36);
    *(uint128_u *)(((char *)((void *)this)) + 360) = v2;
    return this;
}

int8_t sub_142ec1780(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x4334b3be) | (a2 == 0x46ec9cb9);
}

void *class_146393c80__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x46ec9cb9;
    return a2;
}

uint64_t class_146393c80__vf16(void)
{
    return 0x65736eea;
}

int8_t class_146393c80__vf19(uint64_t a1, uint32_t a2)
{
    return (a2 != 0x4334b3be) & (a2 != 0x46ec9cb9);
}

void *sub_142ec17e0(struct s_142ec17e0_0 *a1)
{
    void *v1;

    if (a1->f0x18_64 == 0 || a1->f0x20_64 == 0) {
        v1 = (void *)&g_1463948d8;
    } else {
        if ((int64_t)a1->f0x28_64 < 1) {
            return (void *)&g_1463948c8;
        }
        v1 = a1->f0x30_32 == 0 ? (void *)&g_1463948c0 : (void *)&g_14655cfec;
    }
    return v1;
}

int32_t sub_142ec1820(struct s_142ec1820_0 *a1, struct s_142ec1820_1 *a2)
{
    uint64_t v1, v2;
    struct s_142ec1820_32 *v3;
    uint32_t local_f4;
    uint8_t local_f0[40];

    if (a2->f0x38_32 == *(uint32_u *)&g_1498f78f0) {
        v1 = a2->f0x18_64;
        if (v1 == *(uint64_u *)&g_1498f78d0) {
            v2 = a2->f0x10_64;
            if (v2 == *(uint64_u *)&g_1498f78c8) {
                if (a2->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
                    return 1;
                }
                if (a2->f0x20_64 != 0) goto L_b8;
                return 1;
            }
        }
    }
    if (a2->f0x20_64 == 0) {
        return 1;
    }
    v1 = a2->f0x18_64;
    v2 = a2->f0x10_64;
L_b8:
    v3 = (struct s_142ec1820_32 *)a1->f0x0_64;
    if (v1 != v3->f0x8_64 || v2 != v3->f0x0_64) {
        return 1;
    }
    local_f4 = *(uint32_u *)a1->f0x8_64;
    sub_1408fa080(((struct s_14006a130_0 *)(local_f0)), &local_f4, 1);
    sub_140ce0d30(((struct s_1408f87b0_35 *)(local_f0)), a2, 0);
    *(uint64_u *)&local_f0[32] = 0;
    sub_1408f9d20(((struct s_140609c80_0 *)(a1->f0x8_64)), ((struct s_14006a130_0 *)(local_f0)));
    sub_144fa98f0(((struct s_1408fa190_0 *)(local_f0)));
    return 1;
}

void sub_142ec18f0(struct s_142ec18f0_0 *a1, void *a2, uint32_t a3, int64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    void *v1, *v7, *v11, *v21, *v24, *v28, *v33, *v36;
    uint32_t v2, v3, v4, v5, v6, v10, v14, v16, v17, v34;
    uint64_t v8, v9, v18, v19, v20, v22, v23, v25, v26, v27, v29, v30, v31, v32, v37, v38;
    uint8_t v12, v13;
    struct s_142ec18f0_33 *v15;
    int64_t v35;
    uint128_t local_198;
    uint32_t local_184;
    uint64_t local_180;
    uint8_t local_178[64];
    uint32_t local_134;
    uint8_t local_130[16];
    uint8_t local_120[224];

    v1 = (void *)a7;
    v2 = a6;
    v3 = *(uint32_u *)&g_14ab3cd80;
    if (*(uint64_u *)&g_14abb6900 == 0 || *(uint64_u *)&g_14abb6908 == 0) {
        *(ptr_u *)&local_130[8] = local_120;
        *(uint64_u *)local_130 = 4;
        local_198 = 0;
        if ((uint8_t)sub_142ec22c0(a1, a3, a4, ((struct s_140003fc0_0 *)(local_130)), __unset(stack_28), __unset(stack_30)) == 0) {
            v4 = v3;
            *(uint32_u *)a2 = v4;
        } else {
            v5 = *(uint32_u *)&local_130[4];
            local_180 = 0;
            if (v5 == 0) {
                v6 = v3;
                *(uint32_u *)a2 = v6;
            } else {
                v7 = *(ptr_u *)&local_130[8];
                v8 = (uint64_t)v5 * 56;
                v9 = 0;
                v10 = 0;
                do {
                    v11 = ((char *)(v7)) + v9;
                    if (*(uint32_u *)(((char *)(v11)) + 48) == 0) {
                        v12 = 0;
                    } else {
                        v12 = (*(uint64_u *)(((char *)(v11)) + 8) != 0) & (*(uint64_u *)v11 != 0);
                    }
                    v9 = v9 + 56;
                    v13 = (*(int64_u *)(((char *)(v11)) + 32) > 0) & v12;
                    v14 = v10 + v13;
                    v10 = v14;
                } while (v8 != v9);
                if (v14 < 2) {
                    v15 = NULL;
                } else {
                    v15 = (struct s_142ec18f0_33 *)sub_142ec2410(a1, v2, *(uint8_t *)v1, 0);
                    local_180 = (uint64_t)v15;
                    if (v15 == NULL) {
                        v16 = v3;
                        *(uint32_u *)a2 = v16;
                        goto L_b56;
                    }
                    if (*(uint32_u *)&local_130[4] == 0) {
                        v17 = v3;
                        goto L_b38;
                    }
                }
                if (v2 != 0x644afcbe) {
                    v18 = 32;
                    v19 = 0;
                    v17 = v3;
                    do {
                        v20 = *(uint64_u *)&local_130[8] + v18;
                        if (*(uint32_u *)(v20 + 16) == 0 || *(uint64_u *)(v20 - 32) == 0 || *(uint64_u *)(v20 - 24) == 0 || *(int64_u *)v20 < 1) goto continue_b51;
                        v21 = (void *)(v20 - 16);
                        if (*(uint64_u *)v21 == 0 || *(uint64_u *)(v20 - 8) == 0) goto continue_b51;
                        if (sub_145416470(((struct s_1404dd080_0 *)(a1->f0x10_64)), ((struct s_1401eb240_34 *)(v21))) == 0) goto continue_b51;
                        v22 = *(uint64_u *)&local_130[8] + v18;
                        *(uint32_u *)&local_178[8] = a8;
                        v23 = *(uint64_u *)v22;
                        *(uint32_u *)&local_178[12] = 0;
                        *(uint32_u *)&local_178[16] = v2;
                        *(uint8_t *)&local_178[20] = 0;
                        *(ptr_u *)local_178 = (void *)&g_1466e4b30;
                        *(uint128_u *)&local_178[24] = *(uint128_u *)(v22 - 16);
                        v24 = (void *)a7;
                        *(uint64_u *)&local_178[40] = v23;
                        *(uint32_u *)&local_178[48] = a3;
                        if (__builtin_expect(!!(v15 != NULL), 0)) {
                            sub_145b66d00(v15, ((struct s_14114a5a0_2 *)(local_178)), *(uint8_t *)v24);
                        } else {
                            sub_14114a590(a1, &local_184, ((struct s_14114a5a0_2 *)(local_178)), *(uint8_t *)v24);
                            v17 = local_184;
                        }
                    continue_b51:
                        v19 = v19 + 1;
                        v18 = v18 + 56;
                    } while (v19 < *(uint32_u *)&local_130[4]);
                } else {
                    v25 = 32;
                    v26 = 0;
                    v17 = v3;
                    do {
                        v27 = *(uint64_u *)&local_130[8] + v25;
                        if (*(uint32_u *)(v27 + 16) == 0 || *(uint64_u *)(v27 - 32) == 0 || *(uint64_u *)(v27 - 24) == 0 || *(int64_u *)v27 < 1) goto continue_b36;
                        v28 = (void *)(v27 - 16);
                        if (*(uint64_u *)v28 == 0 || *(uint64_u *)(v27 - 8) == 0) goto continue_b36;
                        if (sub_145416470(((struct s_1404dd080_0 *)(a1->f0x10_64)), ((struct s_1401eb240_34 *)(v28))) == 0) goto continue_b36;
                        v29 = sub_142ec3150(a3);
                        v30 = *(uint64_u *)&local_130[8] + v25;
                        v31 = *(uint64_u *)v30;
                        *(uint64_u *)&local_178[8] = 0;
                        *(uint32_u *)&local_178[16] = 0x644afcbe;
                        *(uint8_t *)&local_178[20] = 0;
                        *(ptr_u *)local_178 = (void *)&g_14655d120;
                        *(uint128_u *)&local_178[24] = *(uint128_u *)(v30 - 16);
                        *(uint64_u *)&local_178[40] = v31;
                        *(uint32_u *)&local_178[48] = a3;
                        *(uint32_u *)&local_178[52] = v29;
                        *(uint64_u *)&local_178[56] = 0;
                        if (v15 == NULL) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            sub_142ec31f0(a1, &local_184, ((struct s_142ec3200_1 *)(local_178)), 0);
                            v17 = local_184;
                        } else {
                            sub_142ec3200(v15, ((struct s_142ec3200_1 *)(local_178)), *(uint8_t *)a7);
                        }
                    continue_b36:
                        v26 = v26 + 1;
                        v25 = v25 + 56;
                    } while (v26 < *(uint32_u *)&local_130[4]);
                }
                if (__builtin_expect(!!(v15 == NULL), 0)) {
                    *(uint32_u *)a2 = v17;
                    goto L_b56;
                }
            L_b38:
                if (v15->f0x16c_32 == 0) {
                    VCALL(v15, 3)(v15, 1);
                    *(uint32_u *)a2 = v17;
                } else {
                    sub_140daaba0(a1, a2, &local_180);
                }
            }
        }
    L_b56:
        *(uint32_u *)&local_130[4] = 0;
        v32 = *(uint64_u *)&local_130[8];
        if (__builtin_expect(!!((uint64_t)local_120 != v32 && v32 != 0), 0)) {
            sub_144d9c130(v32);
        }
    } else {
        v33 = (void *)sub_140d302c0(a1, a3, &g_14abb6900, a5);
        if (v33 == NULL) {
            v34 = v3;
            *(uint32_u *)a2 = v34;
            return;
        }
        local_134 = *(uint32_u *)&g_1498f70b0;
        sub_144fa9690(((struct s_141fe5280_0 *)(local_130)), ((struct s_1405334e0_37 *)(a1)), &local_134, 0);
        v35 = sub_141fe58f0(((struct s_140609c80_0 *)(local_130)), v33);
        if (v35 < a4) {
            if (v35 < 1) {
                *(uint32_u *)a2 = v3;
                sub_144fa9760(((struct s_140609c80_0 *)(local_130)));
                return;
            }
            a4 = v35;
        }
        if (v2 != 0x644afcbe) {
            *(uint32_u *)&local_178[8] = a8;
            *(uint32_u *)&local_178[12] = 0;
            *(uint32_u *)&local_178[16] = v2;
            *(uint8_t *)&local_178[20] = 0;
            *(ptr_u *)local_178 = (void *)&g_1466e4b30;
            v36 = (void *)a7;
            *(uint128_u *)&local_178[24] = *(uint128_u *)(((char *)(v33)) + 32);
            *(uint64_u *)&local_178[40] = a4;
            *(uint32_u *)&local_178[48] = a3;
            sub_14114a590(a1, &local_180, ((struct s_14114a5a0_2 *)(local_178)), *(uint8_t *)v36);
            v37 = (uint64_t)&local_180;
        } else {
            v38 = sub_142ec3150(a3);
            *(uint64_u *)&local_178[8] = 0;
            *(uint32_u *)&local_178[16] = 0x644afcbe;
            *(uint8_t *)&local_178[20] = 0;
            *(ptr_u *)local_178 = (void *)&g_14655d120;
            *(uint128_u *)&local_178[24] = *(uint128_u *)(((char *)(v33)) + 32);
            *(uint64_u *)&local_178[40] = a4;
            *(uint32_u *)&local_178[48] = a3;
            *(uint32_u *)&local_178[52] = v38;
            *(uint64_u *)&local_178[56] = 0;
            sub_142ec31f0(a1, &local_180, ((struct s_142ec3200_1 *)(local_178)), *(uint8_t *)a7);
            v37 = (uint64_t)&local_180;
        }
        v34 = *(uint32_u *)v37;
        sub_144fa9760(((struct s_140609c80_0 *)(local_130)));
        *(uint32_u *)a2 = v34;
    }
    return;
}

void sub_142ec1e50(struct s_142ec1e50_0 *a1, void *a2, uint32_t a3, int64_t a4, uint32_t a5)
{
    struct s_140daac10_0 *v1, *v3;
    uint32_t v2, v5, v12, v20, v21;
    struct s_141d82990_0 *v4;
    void *v6, *v9, *v11, *v18, *v19;
    uint64_t v7, v8, v14, v22, v23, v24, v25;
    int64_t v10;
    struct s_142ec1e50_41 *v13;
    struct s_142ec1e50_36 *v15;
    struct s_142ec1e50_37 *v16;
    struct s_142ec1e50_38 *v17;
    uint128_t local_378;
    uint64_t local_360;
    uint8_t local_358[16];
    uint8_t local_348[52];
    uint8_t local_310[120];
    uint8_t local_270[31];
    uint8_t local_251[89];
    uint8_t local_1d0[16];
    uint8_t local_1c0[224];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    *(ptr_u *)&local_1d0[8] = local_1c0;
    *(uint64_u *)local_1d0 = 4;
    v1 = (struct s_140daac10_0 *)a1->f0x8_64;
    local_378 = 0;
    if ((uint8_t)sub_142ec22c0(v1, a3, a4, ((struct s_140003fc0_0 *)(local_1d0)), __unset(stack_28), __unset(stack_30)) == 0) {
        *(uint32_u *)a2 = *(uint32_u *)&g_14ab3cd80;
    } else {
        v2 = a5;
        v3 = (struct s_140daac10_0 *)a1->f0x8_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = (struct s_141d82990_0 *)sub_142ec2410(v3, v2, 0, 0);
        local_360 = (uint64_t)v4;
        if (v4 == NULL) {
            *(uint32_u *)a2 = *(uint32_u *)&g_14ab3cd80;
        } else {
            v5 = *(uint32_u *)&local_1d0[4];
            if (v5 != 0) {
                v6 = *(ptr_u *)&local_1d0[8];
                v7 = (uint64_t)v5 * 56;
                v8 = 0;
                do {
                    v9 = ((char *)(v6)) + v8;
                    if (*(uint32_u *)(((char *)(v9)) + 48) == 0 || *(uint64_u *)v9 == 0 || *(uint64_u *)(((char *)(v9)) + 8) == 0) goto continue_142ec1f5b;
                    v10 = *(uint64_u *)(((char *)(v9)) + 32);
                    if (v10 < 1) goto continue_142ec1f5b;
                    v11 = ((char *)(v9)) + 16;
                    if (*(uint64_u *)v11 == 0 || *(uint64_u *)(((char *)(v9)) + 24) == 0) goto continue_142ec1f5b;
                    v12 = a5;
                    *(uint64_u *)&local_310[8] = 0;
                    *(uint32_u *)&local_310[16] = v12;
                    *(uint8_t *)&local_310[20] = 0;
                    *(ptr_u *)local_310 = (void *)&g_1466e4b30;
                    *(uint128_u *)&local_310[24] = *(uint128_u *)v11;
                    *(uint64_u *)&local_310[40] = v10;
                    *(uint32_u *)&local_310[48] = a3;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_145b66d00(v4, ((struct s_14114a5a0_2 *)(local_310)), 0);
                continue_142ec1f5b:
                    v8 = v8 + 56;
                } while (v7 != v8);
            }
            if ((int32_t)sub_140d15860(a1, a3) <= a4) {
                *(uint32_u *)local_358 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)&local_358[4] = 0xffffffff;
                    if (v13->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint32_u *)&local_358[4] = 0xffffffff;
                }
                *(uint64_u *)&local_358[8] = 0xffffffff;
                sub_144f97310(((struct s_1400fb0d0_1 *)(local_270)), a1->f0x8_64, ((struct s_141322e40_0 *)(local_358)), 0);
                sub_1400fb230(((struct s_1400fb230_0 *)(local_270)), ((struct s_1400fb230_1 *)(local_310)));
                v14 = *(uint64_u *)&local_251[81];
                if (v14 != 0) {
                    ((fn_t)v14)((uint64_t)local_251 & 0xfffffffffffffff0);
                }
                sub_1400fb180(((struct s_1400fb180_0 *)(local_310)), ((struct s_1400fb0d0_1 *)(local_270)));
                sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_310)), ((struct s_1400fb0d0_1 *)(local_e0)));
                if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_270)), ((struct s_144f971b0_0 *)(local_e0))) != 0) {
                    do {
                        v15 = (struct s_142ec1e50_36 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_270)));
                        v16 = (struct s_142ec1e50_37 *)v15->f0x78_64;
                        if (v16 == NULL) goto continue_b30;
                        v17 = (struct s_142ec1e50_38 *)v16->f0x28_64;
                        if (v17 == NULL || (*(uint8_t *)(v17->f0x10_64 + 868) & 2) == 0) goto continue_b30;
                        if ((uint32_t)sub_142ec2430(((struct s_140115030_32 *)(v17))) != a3) goto continue_b30;
                        v18 = ((char *)((void *)v15)) + 32;
                        if ((uint8_t)sub_140cb7410(((void *)(a1->f0x8_64)), v18) != 0) goto continue_b30;
                        v19 = (void *)v15->f0x38_64;
                        v20 = a5;
                        v21 = *(uint32_u *)(v19 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v19 + 8);
                        *(uint64_u *)&local_348[8] = 0;
                        *(uint32_u *)&local_348[16] = v20;
                        *(uint8_t *)&local_348[20] = 0;
                        *(ptr_u *)local_348 = (void *)&g_1466e4b30;
                        *(uint128_u *)&local_348[24] = *(uint128_u *)v18;
                        *(uint64_u *)&local_348[40] = 1;
                        *(uint32_u *)&local_348[48] = v21;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_145b66d00(v4, ((struct s_14114a5a0_2 *)(local_348)), 0);
                    continue_b30:
                        sub_144f97160(((struct s_1400fb0d0_1 *)(local_270)));
                    } while ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_270)), ((struct s_144f971b0_0 *)(local_e0))) != 0);
                }
                v22 = *(uint64_u *)&local_c1[81];
                if (v22 != 0) {
                    ((fn_t)v22)((uint64_t)local_c1 & 0xfffffffffffffff0);
                }
                v23 = *(uint64_u *)&local_251[81];
                if (v23 != 0) {
                    ((fn_t)v23)((uint64_t)local_251 & 0xfffffffffffffff0);
                }
                v24 = *(uint64_u *)&local_310[112];
                if (v24 != 0) {
                    ((fn_t)v24)((uint64_t)&local_310[31] & 0xfffffffffffffff0);
                }
            }
            sub_140daaba0(((struct class_146393b60 *)(a1->f0x8_64)), a2, &local_360);
        }
    }
    *(uint32_u *)&local_1d0[4] = 0;
    v25 = *(uint64_u *)&local_1d0[8];
    if (__builtin_expect(!!((uint64_t)local_1c0 != v25 && v25 != 0), 1)) {
        sub_144d9c130(v25);
    }
    return;
}

int32_t sub_142ec22c0(struct s_142ec2b50_0 *a1, uint32_t a2, uint64_t a3, struct s_142ec22c0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v6, v7;
    void *v4, *v5;
    uint32_t v8;
    uint32_t local_10c;
    uint64_t local_108;
    uint32_t local_fc;
    uint8_t local_f8[96];
    uint8_t local_98[15];
    uint8_t local_89[89];

    v1 = a6;
    v2 = a5;
    local_10c = a2;
    if (v2 == 0) {
        v2 = sub_143339ed0(a2, 0);
        if (v2 == 0) {
            v3 = sub_142ec2b50(a1, a2, a3, a4, v1);
            return v3;
        }
    }
    a4->f0x4_32 = 0;
    v4 = ((char *)((void *)a4)) + 16;
    v5 = (void *)a4->f0x8_64;
    if (((v5 == NULL) | (v4 == v5)) == 0) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a4->f0x8_64 = (uint64_t)v4;
    a4->f0x0_32 = 4;
    local_108 = a3;
    local_fc = *(uint32_u *)&g_1498f70b0;
    sub_144fa9690(((struct s_141fe5280_0 *)(local_f8)), ((struct s_1405334e0_37 *)(a1)), &local_fc, 0);
    v6 = (uint64_t)local_89 & 0xfffffffffffffff0;
    if (v6 != 0) {
        *(ptr_u *)v6 = &local_108;
        *(uint64_u *)(v6 + 8) = v1 != 0 ? v1 : (uint64_t)local_f8;
        *(ptr_u *)(v6 + 16) = &local_10c;
        *(ptr_u *)(v6 + 24) = a4;
    }
    *(ptr_u *)&local_89[65] = (void *)sub_142ec2ca0;
    *(ptr_u *)&local_89[73] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_89[81] = (void *)sub_140004380;
    sub_142eb7360(a1, v2, ((uint64_t)(local_98)));
    v7 = *(uint64_u *)&local_89[81];
    if (v7 != 0) {
        ((fn_t)v7)(v6);
    }
    v8 = (v2 & 0xffffffffffffff00) | (uint8_t)(a4->f0x4_32 != 0);
    sub_144fa9760(((struct s_140609c80_0 *)(local_f8)));
    return (uint64_t)v8;
}

void *sub_142ec2410(struct s_142ec2460_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint8_t local_1;

    local_1 = a3;
    return (void *)sub_142ec2460(a1, &local_1, a2, a4);
}

int32_t sub_142ec2430(struct s_142ec2430_0 *a1)
{
    uint32_t v1;
    struct s_142ec2430_32 *v2;
    struct s_142ec2430_33 *v3;

    if (a1->f0x118_16 == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_142ec2430_32 *)(*(ptr_u *)a1->f0x110_64));
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_142ec2430_33 *)v2->f0x28_64;
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v1 = v3->f0x20_32;
            }
        }
    }
    return v1;
}

uint64_t sub_142ec2460(struct s_142ec2460_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v10;
    struct s_142ec2460_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7, v11;
    uint32_t v8;

    if ((uint8_t)sub_1404dd080(((struct s_1404dd080_0 *)(a1->f0x10_64))) == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1608));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                return 0;
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
        v11 = v10 == NULL;
        if (v11 || v2->f0x18_64 == 0) {
            if (v11) {
                return (uint64_t)v1;
            }
        } else {
            sub_14004c030(v2, v1);
        }
        ((struct class_146394710 *)((struct class_146394710 *)v1))->ctor_2(a1, a2, a3, a4);
    }
    return (uint64_t)v1;
}

struct class_1463950b0 *class_1463950b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_1463950b0::vf2()
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7;
    uint64_t v3;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x20_64;
    v3 = (uint64_t)v1 << 3;
    for (;;) {
        v4 = *(ptr_u *)v2;
        v5 = (void *)VCALL(v4, 13)(v4);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5)   != 0) break;
        if (v3 == 8) {
            return 0;
        }
        v2 = ((char *)(v2)) + 8;
        v3 = v3 - 8;
    }
    v6 = *(ptr_u *)v2;
    v7 = (void *)VCALL(v6, 13)(v6);
    return VCALL(v7, 2)(v7);
}

int8_t sub_142ec25c0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x4334b3be) | (a2 == 0xa9cc1a47);
}

void *class_146394710__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa9cc1a47;
    return a2;
}

void class_146394710::vf6(uint8_t a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    if (this->f0xec_32 != 0) {
        return;
    }
    sub_140b60960(((struct class_146393bb0 *)(this)), ((uint64_t)(&g_149853dc0)));
    v1 = this->f0x16c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x170_64;
        v3 = ((char *)((void *)this)) + 220;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        do {
            sub_140b60960(((struct class_146393bb0 *)(*(uint64_u *)(((char *)(v2)) + v5))), ((uint64_t)(v3)));
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->vf6(a2); return;
}

void class_146394710::vf8()
{
    if (this->f0xec_32 - 5 > 1) {
        sub_142ec27c0(this, ((void *)(&g_1463948b0))); return;
    }
    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->vf8(); return;
}

int8_t class_146394710::vf19()
{
    uint64_t rdx;
    uint8_t v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf18__purecall)(this, rdx)   ^ 1;
    return v1;
}

int8_t class_146394710::vf24()
{
    uint32_t v1, v4, v9;
    void *v2, *v5, *v11;
    uint8_t v3;
    uint64_t v6, v7, v10;
    struct s_142ec26c0_32 *v8;

    if (this->f0xc_32 == 0) {
        v1 = this->f0x16c_32;
        v2 = ((char *)((void *)this)) + 8;
        if (v1 == 0) {
            v3 = 1;
            v4 = 0xcae790ca;
        } else {
            v5 = (void *)this->f0x170_64;
            v6 = (uint64_t)v1 << 3;
            v7 = 0;
            v4 = 0;
            v3 = 1;
            do {
                v8 = ((struct s_142ec26c0_32 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                v9 = v8->f0xc_32;
                if (v9 == 0) {
                    v3 = 0;
                } else {
                    v4 = v4 == 0 ? v9 : v4;
                    if ((v8->f0x14c_8 & 4) != 0) {
                        sub_142eb5c00(((struct s_140609c80_0 *)(v2)), v9);
                        v3 = (this->f0xc_32 == 0) & v3;
                        goto L_b10;
                    }
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        }
    L_b10:
        if ((v3 & 1) != 0) {
            if (v4 != 0) {
                sub_142eb5c00(((struct s_140609c80_0 *)(v2)), v4);
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf15)(this)   == 0) {
        return 0;
    }
    if (this->f0xc_32 == 0) {
        if (this->f0x16c_32 != 0) {
            v10 = this->vt->vf17(this);
            if ((uint8_t)v10 != 0) {
                return 1;
            }
            return sub_142ec2880(this);
        }
        v11 = (void *)&g_1463948b0;
    } else {
        v11 = ((char *)((void *)this)) + 12;
    }
    sub_142ec27c0(this, v11);
    return 0;
}

void sub_142ec27c0(struct class_146394710 *a1, void *a2)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4;
    struct s_142ec27c0_32 *v5;
    struct s_142eb5b90_1 *v7;
    struct s_142eb5b90_1 *v8;

    if (*(uint32_u *)a2 == 0) {
        return;
    }
    v1 = a1->f0x16c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x170_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct class_1463943d0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            v6 = v5->f0xec_32;
            if (v6 - 7 > 0xfffffffd) goto continue_b8;
            if (v6 != 3) {
                v7 = ((struct s_140609c80_0 *)(((char *)((void *)v5)) + 8));
            } else {
                v7 = (struct s_142eb5b90_1 *)sub_14001cef0(v5);
            }
            sub_142eb5b90(v5, v7, a2, 0);
        continue_b8:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (a1->f0xec_32 != 3) {
        v8 = ((struct s_140609c80_0 *)(((char *)((void *)a1)) + 8));
    } else {
        v8 = (struct s_142eb5b90_1 *)sub_14001cef0(a1);
    }
    sub_142eb5b90(((struct class_1463943d0 *)(a1)), v8, a2, 1); return;
}

int8_t sub_142ec2880(struct class_146394710 *a1)
{
    uint64_t rax;
    uint32_t v1, v2, v3, v9, v11, v12, v13;
    void *v4;
    uint64_t v5, v6;
    struct s_142ec2880_32 *v7;
    uint128_t v8;
    uint8_t v10;
    uint32_t local_34;

    v1 = a1->f0xc_32;
    local_34 = v1;
    v2 = a1->f0x16c_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (void *)a1->f0x170_64;
        v5 = (uint64_t)v2 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_142ec2880_32 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7->f0xec_32 != 3 || v7->f0xc_32 != 0) goto continue_b4;
            v8 = v_zext32to64x2(v7->f0xcc_64);
            v9 = movemask64x2(v_eq64x2(v8, v_zext32to64x2(*(uint64_u *)&g_149853dc0)));
            if (__builtin_expect(!!(((uint8_t)v9 & 1) == 0), 1)) {
                rax = v9;
                goto continue_b4;
            }
            v10 = (uint8_t)v9 >> 1;
            if (v10 == 0) {
                rax = ((uint64_t)v9 & 0xffffffffffffff00) | v10;
                goto continue_b4;
            }
            v11 = *(uint32_u *)&g_149853dc8;
            if (v7->f0xd4_32 != v11) {
                rax = v11;
                goto continue_b4;
            }
            v12 = v7->f0xd8_32;
            if (v12 != *(uint32_u *)&g_149853dcc) {
                rax = v12;
                goto continue_b4;
            }
            rax = VCALL(v7, 24)(v7, v8);
            if ((uint8_t)rax == 0) {
                rax = VCALL(v7, 15)(v7);
                if ((uint8_t)rax != 0) {
                    return 0;
                }
            }
            if (v7->f0xec_32 == 6 && (v7->f0x14c_8 & 4) != 0) {
                v13 = v7->f0xc8_32;
                local_34 = v13;
                v3 = v13;
                goto L_b15;
            }
        continue_b4:
            v6 = v6 + 8;
        } while (v5 != v6);
        v3 = v1;
    }
L_b15:
    if (v3 == 0) {
        return 1;
    }
    sub_142ec27c0(a1, &local_34);
    return 0;
}

void sub_142ec2970(struct s_142ec2970_0 *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = 0;
    v2 = *(uint32_u *)a2;
    do {
        if ((v2 >> (v1 & 0x1f)) & 1) {
            a1->f0xd0_32 = a1->f0xd0_32 | ((uint32_t)1 << ((uint8_t)v1 & 0x1f));
            v2 = *(uint32_u *)a2;
        }
        v1 = v1 + 1;
    } while (v1 != 32);
    return;
}

void sub_142ec29a0(struct class_146394710 *a1)
{
    uint32_t v1, v2, v3, v4, v10, v11, v15;
    uint8_t v5, v14;
    void *v6, *v7, *v8;
    struct s_142ec29a0_32 *v9, *v12, *v13;
    uint64_t v16;
    uint8_t local_4c[4];
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0xec_32;
    if ((((v1 & 0xfffffffe) != 2) | (v1 - 7 > 0xfffffffd)) != 0) {
        return;
    }
    v2 = a1->f0x16c_32;
    if (v2 == 0) {
        local_48 = 0;
        local_44 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 1;
    } else {
        v6 = (void *)a1->f0x170_64;
        v7 = ((char *)((void *)a1)) + 8;
        v8 = ((char *)(v6)) + ((uint64_t)v2 << 3);
        *(uint32_u *)local_4c = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        v4 = 0;
        v5 = 1;
        v3 = 0;
        for (;;) {
            v9 = ((struct class_1463943d0 *)(*(ptr_u *)v6));
            v10 = v9->f0xec_32;
            v11 = v10 - 5;
            if (!(v11 > 1)) {
                if (__builtin_expect(!!(a1->f0xc_32 == 0), 0)) {
                    if (v10 == 5) {
                        v5 = 0;
                        goto L_b20;
                    }
                } else {
                    v4 = v9->f0xc8_32;
                }
                if ((v9->f0x14c_8 & 4) != 0 && v3 == 0) {
                    v3 = v9->f0xc8_32;
                }
            } else {
                if (a1->f0xc_32 == 0) {
                    if ((uint8_t)sub_142eba780(v9) == 0) {
                        v6 = ((char *)(v6)) + 8;
                        *(uint32_u *)local_4c = 0;
                        if (v6 != v8) continue;
                        return;
                    }
                    v12 = ((struct class_1463943d0 *)(*(ptr_u *)v6));
                    VCALL(v12, 8)(v12);
                    v13 = ((struct class_1463943d0 *)(*(ptr_u *)v6));
                    if ((v13->f0x14c_8 & 4) != 0 && v3 == 0) {
                        v3 = v13->f0xc8_32;
                    }
                } else {
                    if (v10 == 3) {
                        VCALL(v9, 15)(v9, v11);
                        v9 = ((struct class_1463943d0 *)(*(ptr_u *)v6));
                    }
                    sub_142eb5b90(v9, ((struct s_140609c80_0 *)(v7)), ((char *)((void *)a1)) + 12, 1);
                }
            }
        L_b20:
            v6 = ((char *)(v6)) + 8;
            if (v6 == v8) break;
        }
        v14 = *(uint8_t *)local_4c & 1;
        local_44 = v3;
        local_48 = v4;
        if (v14 == 0) {
            return;
        }
    }
    v15 = a1->f0xc_32;
    if (__builtin_expect(!!((v3 | v15) != 0), 1)) {
        v16 = v15 != 0 ? (uint64_t)&a1->f0xc_32 : (uint64_t)&local_44;
    } else {
        if (__builtin_expect(!!((v5 & (v4 != 0)) != 1), 0)) {
            if (a1->f0xec_32 - 2 > 2) {
                return;
            }
            sub_1408f70c0(((struct class_1463943d0 *)(a1)), 4);
            return;
        }
        v16 = (uint64_t)&local_48;
    }
    sub_142ec27c0(a1, ((void *)(v16)));
    return;
}

int32_t sub_142ec2b50(struct s_142ec2b50_0 *a1, uint32_t a2, uint64_t a3, struct s_142ec2b50_3 *a4, uint64_t a5)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v4, v6, v8;
    bool v5;
    uint64_t local_110;
    uint32_t local_104;
    uint8_t local_100[15];
    uint8_t local_f1[89];
    uint8_t local_98[96];

    v1 = *(uint32_u *)&g_1498f70b0;
    v2 = a5;
    local_110 = a3;
    local_104 = v1;
    sub_144fa9690(((struct s_141fe5280_0 *)(local_98)), ((struct s_1405334e0_37 *)(a1)), &local_104, 0);
    v3 = v2 == 0 ? (uint64_t)local_98 : v2;
    v4 = (uint64_t)local_f1 & 0xfffffffffffffff0;
    v5 = v4 == 0;
    if (!v5) {
        *(ptr_u *)v4 = a4;
        *(uint32_u *)(v4 + 8) = a2;
        *(ptr_u *)(v4 + 16) = &local_110;
    }
    *(ptr_u *)&local_f1[65] = (void *)sub_142ec2e20;
    *(ptr_u *)&local_f1[73] = (void *)sub_141b7b630;
    *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
    sub_1408f7f20(((struct s_140609c80_0 *)(v3)), ((struct s_14005bce0_47 *)(local_100)), 0);
    v6 = *(uint64_u *)&local_f1[81];
    if (v6 != 0) {
        ((fn_t)v6)(v4);
    }
    if ((int64_t)local_110 < 1) {
        v7 = ((uint64_t)local_f1 & 0xffffffffffffff00) | 1;
    } else {
        if (!v5) {
            *(uint32_u *)v4 = a2;
            *(ptr_u *)(v4 + 8) = a4;
            *(ptr_u *)(v4 + 16) = &local_110;
        }
        *(ptr_u *)&local_f1[65] = (void *)sub_142ec2f70;
        *(ptr_u *)&local_f1[73] = (void *)sub_141b7b630;
        *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
        sub_142eb8850(a1->f0xc_32, ((struct s_1404dd080_0 *)(a1->f0x10_64)), ((struct s_14005bce0_47 *)(local_100)));
        v8 = *(uint64_u *)&local_f1[81];
        if (v8 != 0) {
            ((fn_t)v8)(v4);
        }
        v7 = (v4 & 0xffffffffffffff00) | (uint8_t)(a4->f0x4_32 != 0);
    }
    sub_144fa9760(((struct s_140609c80_0 *)(local_98)));
    return v7;
}

int32_t sub_142ec2ca0(struct s_142ec2ca0_0 *a1, struct s_142ec2ca0_1 *a2, uint32_t a3)
{
    uint32_t v1, v9;
    struct s_142ec2ca0_32 *v2;
    struct s_142ec2ca0_33 *v3;
    int64_t v4, v5, v6;
    void *v7, *v11, *v13;
    struct s_142ec2ca0_34 *v8;
    uint64_t v10;
    v256_t v12;
    uint8_t local_88[56];
    uint8_t local_48[24];

    v1 = *(uint32_u *)a1->f0x10_64;
    *(uint128_t *)local_48 = *(uint128_u *)(((char *)((void *)a2)) + 32);
    *(uint32_u *)&local_48[16] = v1;
    *(uint32_u *)&local_48[20] = a3;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_88)), 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_88[16])), 0);
    *(uint128_t *)local_88 = *(uint128_t *)local_48;
    *(uint32_u *)&local_88[48] = a3;
    *(uint128_t *)&local_88[32] = 0;
    v2 = (struct s_142ec2ca0_32 *)sub_144fa9df0(local_48, ((struct s_140609c80_0 *)(a1->f0x8_64)), 0);
    if (v2->f0x38_32 == *(uint32_u *)&g_1498f78f0) {
        if (v2->f0x18_64 == *(uint64_u *)&g_1498f78d0 && v2->f0x10_64 == *(uint64_u *)&g_1498f78c8 && v2->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
            v3 = (struct s_142ec2ca0_33 *)sub_142eb6ca0(((void *)(a2->f0x8_64)), a2->f0x10_16, *(uint32_u *)&local_48[16], *(uint32_u *)&local_48[20]);
            if (v3 == NULL) {
                v4 = *(uint64_u *)&local_88[32];
                goto L_b10;
            }
            *(uint128_u *)&local_88[16] = *(uint128_u *)(((char *)((void *)v3)) + 32);
            v5 = v3->f0x18_64;
            *(uint64_u *)&local_88[40] = v5;
            goto L_b7;
        }
    }
    v5 = v2->f0x20_64;
    *(uint64_u *)&local_88[40] = v5;
    *(uint128_u *)&local_88[16] = *(uint128_u *)v2;
L_b7:
    v6 = *(uint64_u *)a1->f0x0_64;
    if (v6 < 1) {
        v4 = *(uint64_u *)&local_88[32];
    } else {
        v4 = v6 < v5 ? v6 : v5;
        *(uint64_u *)&local_88[32] = v4;
    }
L_b10:
    if (v4 >= 1) {
        v7 = (void *)a1->f0x0_64;
        *(uint64_u *)v7 = *(uint64_u *)v7 - v4;
    }
    v8 = (struct s_142ec2ca0_34 *)a1->f0x18_64;
    v9 = v8->f0x4_32;
    if (__builtin_expect(!!(v9 == v8->f0x0_32), 0)) {
        sub_145d17ad0(v8, (v9 > 1 ? v9 >> 1 : 1) + v9);
        v10 = v8->f0x4_32;
    } else {
        v10 = v9;
    }
    v11 = (void *)v8->f0x8_64;
    v8->f0x4_32 = v10 + 1;
    v12 = *(v256_u *)local_88;
    v13 = ((char *)(v11)) + (uint64_t)(uint32_t)v10 * 56;
    *(v256_u *)(((char *)(v13)) + 24) = *(v256_u *)&local_88[24];
    *(v256_u *)v13 = v12;
    return 1;
}

int32_t sub_142ec2e20(struct s_142ec2e20_0 *a1, struct s_142ec2e20_1 *a2)
{
    uint32_t v1, v3, v6, v15;
    struct s_142ec2e20_32 *v2, *v14;
    uint128_t v4;
    void *v5, *v9, *v11, *v17, *v19;
    uint64_t v7, v8, v16;
    int64_t v10, v12, v13;
    v256_t v18;
    uint8_t local_58[56];

    v1 = a2->f0x38_32;
    if (v1 == *(uint32_u *)&g_1498f78f0) {
        if (a2->f0x18_64 == *(uint64_u *)&g_1498f78d0) {
            if (a2->f0x10_64 == *(uint64_u *)&g_1498f78c8) {
                if (a2->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
                    return 1;
                }
            }
        }
    }
    if (v1 != a1->f0x8_32) {
        return 1;
    }
    v2 = (struct s_142ec2e20_32 *)a1->f0x0_64;
    v3 = v2->f0x4_32;
    if (v3 != 0) {
        v5 = (void *)v2->f0x8_64;
        v4 = *(uint128_u *)&a2->f0x10_64;
        v6 = a2->f0x3c_32;
        v7 = (uint64_t)v3 * 56;
        v8 = 0;
        do {
            v9 = ((char *)(v5)) + v8;
            if (v4 == *(uint128_u *)v9 && *(uint32_u *)(((char *)(v9)) + 48) == v6) {
                return 1;
            }
            v8 = v8 + 56;
        } while (v7 != v8);
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_58)), 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_58[16])), 0);
    *(uint128_t *)&local_58[16] = *(uint128_u *)a2;
    *(uint128_t *)local_58 = *(uint128_u *)&a2->f0x10_64;
    *(uint32_u *)&local_58[48] = a2->f0x3c_32;
    *(uint64_u *)&local_58[32] = 0;
    v10 = a2->f0x20_64;
    *(uint64_u *)&local_58[40] = v10;
    v11 = (void *)a1->f0x10_64;
    v12 = *(uint64_u *)v11;
    if (v12 >= 1) {
        v13 = v12 < v10 ? v12 : v10;
        *(uint64_u *)&local_58[32] = v13;
        *(uint64_u *)v11 = *(uint64_u *)v11 - v13;
    }
    v14 = (struct s_142ec2e20_32 *)a1->f0x0_64;
    v15 = v14->f0x4_32;
    if (__builtin_expect(!!(v15 == v14->f0x0_32), 0)) {
        sub_145d17ad0(v14, (v15 > 1 ? v15 >> 1 : 1) + v15);
        v16 = v14->f0x4_32;
    } else {
        v16 = v15;
    }
    v17 = (void *)v14->f0x8_64;
    v14->f0x4_32 = v16 + 1;
    v18 = *(v256_u *)local_58;
    v19 = ((char *)(v17)) + (uint64_t)(uint32_t)v16 * 56;
    *(v256_u *)(((char *)(v19)) + 24) = *(v256_u *)&local_58[24];
    *(v256_u *)v19 = v18;
    return 1;
}

int8_t sub_142ec2f70(struct s_142ec2f70_0 *a1, struct s_142ec2f70_1 *a2)
{
    bool v1;
    void *v2, *v11;
    struct s_142ec2f70_32 *v3, *v6, *v16, *v19;
    uint64_t v4, v8, v10, v13, v18, v21;
    uint32_t v5, v7, v17;
    uint128_t v9;
    int64_t v12, v14, v15;
    v256_t v20;
    uint8_t local_58[56];

    v1 = *(int64_u *)a1->f0x10_64 < 1;
    if (v1) {
        return v1;
    }
    v2 = (void *)a2->f0x38_64;
    if (*(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 8 : (uint64_t)&g_14671a1d0) != a1->f0x0_32) {
        return v1;
    }
    v3 = (struct s_142ec2f70_32 *)a1->f0x8_64;
    v4 = a2->f0x30_64;
    v5 = v3->f0x4_32;
    if (v5 != 0) {
        v7 = a2->f0x40_32;
        v6 = (struct s_142ec2f70_32 *)v3->f0x8_64;
        v8 = (uint64_t)v5 * 56;
        v9 = *(uint128_u *)(v4 != 0 ? v4 + 32 : (uint64_t)&g_14abb6900);
        v10 = 0;
        do {
            v11 = ((char *)((void *)v6)) + v10;
            if (v9 == *(uint128_u *)v11 && *(uint32_u *)(((char *)(v11)) + 48) == v7) {
                return v1;
            }
            v10 = v10 + 56;
        } while (v8 != v10);
    }
    if (__builtin_expect(!!(((v4 == 0) | (v2 == NULL)) != 0), 0)) {
        return v1;
    }
    if ((uint8_t)sub_142ec3110(((struct s_142ec3110_0 *)(v4))) != 0) {
        return v1;
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_58)), 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_58[16])), 0);
    *(uint128_t *)&local_58[32] = 0;
    *(uint32_u *)&local_58[48] = 0xa1212100;
    *(uint128_t *)&local_58[16] = *(uint128_u *)(((char *)((void *)a2)) + 32);
    *(uint128_t *)local_58 = *(uint128_u *)(a2->f0x30_64 + 32);
    *(uint32_u *)&local_58[48] = a2->f0x40_32;
    *(uint64_u *)&local_58[32] = 0;
    v12 = a2->f0x18_64;
    *(uint64_u *)&local_58[40] = v12;
    v13 = a1->f0x10_64;
    v14 = *(uint64_u *)v13;
    if (v14 >= 1) {
        v15 = v14 < v12 ? v14 : v12;
        *(uint64_u *)&local_58[32] = v15;
        *(uint64_u *)v13 = *(uint64_u *)v13 - v15;
    }
    v16 = (struct s_142ec2f70_32 *)a1->f0x8_64;
    v17 = v16->f0x4_32;
    if (__builtin_expect(!!(v17 == v16->f0x0_32), 0)) {
        sub_145d17ad0(v16, (v17 > 1 ? v17 >> 1 : 1) + v17);
        v18 = v16->f0x4_32;
    } else {
        v18 = v17;
    }
    v19 = (struct s_142ec2f70_32 *)v16->f0x8_64;
    v16->f0x4_32 = v18 + 1;
    v20 = *(v256_u *)local_58;
    v21 = (uint64_t)v19 + (uint64_t)(uint32_t)v18 * 56;
    *(v256_u *)(v21 + 24) = *(v256_u *)&local_58[24];
    *(v256_u *)v21 = v20;
    return v1;
}

int8_t sub_142ec3110(struct s_142ec3110_0 *a1)
{
    struct s_142ec3110_32 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    do {
        v1 = (struct s_142ec3110_32 *)a1->f0x38_64;
        v2 = sub_141046e70(v1);
        if ((uint8_t)v2 != 0) break;
        if (v1 != NULL && (v1->f0x18_8 & 2) != 0) {
            return 1;
        }
        a1 = (struct s_142ec3110_0 *)a1->f0x30_64;
    } while (a1 != NULL);
    return 0;
}

int32_t sub_142ec3150(uint32_t a1)
{
    struct s_142ec3150_32 *v1;
    uint16_t v2;
    struct s_142ec3150_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a1) != 0) {
            return 0;
        }
    }
    v1 = ((struct s_142ec3150_32 *)(*(ptr_u *)&g_14abb9aa8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x68_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_142ec3150_33 *)v1->f0x60_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + v6 * 40;
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_142ec3150_33 *)(v8 < a1 ? (uint64_t)v7 + 40 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 40 || v5->f0x0_32 != a1) {
        return 0;
    }
    return sub_14333a5a0(((void *)(v5->f0x18_64)), v5->f0x20_16);
}

void sub_142ec31f0(struct s_140daac10_0 *a1, void *a2, struct s_142ec4700_2 *a3, uint8_t a4)
{
    sub_142ec4700(a1, a2, a3, a4); return;
}

int8_t sub_142ec3200(struct s_142ec3200_0 *a1, struct s_142ec3200_1 *a2, uint8_t a3)
{
    uint64_t v1, v4, v9;
    void *v2, *v5, *v8;
    uint32_t v3, v6, v7;
    uint8_t local_61;
    uint8_t local_60[64];

    local_61 = a3;
    v1 = a2->f0xd_64;
    *(uint64_u *)&local_60[8] = a2->f0x8_64;
    *(uint64_u *)&local_60[13] = v1;
    *(ptr_u *)local_60 = (void *)&g_14655d120;
    *(v256_u *)&local_60[24] = *(v256_u *)(((char *)((void *)a2)) + 24);
    *(uint64_u *)&local_60[56] = a2->f0x38_64;
    v2 = (void *)sub_142ec3340(((struct class_146393b60 *)(a1->f0x50_64)), &local_61, ((struct class_14655d120 *)(local_60)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2 != NULL;
    }
    v3 = a1->f0x16c_32;
    if (v3 != a1->f0x168_32) {
        v4 = v3;
        v5 = (void *)a1->f0x170_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x16c_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0x170_64;
            if (v7 == 1) {
                *(uint64_u *)v5 = *(uint64_u *)v8;
            } else if (v7 != 2) {
                memcpy(v5, v8, (uint64_t)v7 << 3);
            } else {
                *(uint128_u *)v5 = *(uint128_u *)v8;
            }
        }
        v9 = a1->f0x170_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x170_64 = (uint64_t)v5;
        a1->f0x168_32 = v6;
        v4 = a1->f0x16c_32;
    }
    a1->f0x16c_32 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    a1->f0x15c_32 = *(uint32_u *)(VCALL(v2, 13)(v2)   + 12);
    return v2 != NULL;
}

void *sub_142ec3340(struct s_142ec3340_0 *a1, void *a2, struct class_14655d120 *a3)
{
    void *v1, *v10;
    struct s_142ec3340_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7, v11;
    uint32_t v8;

    if ((uint8_t)sub_1404dd080(((struct s_1404dd080_0 *)(a1->f0x10_64))) == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15b8));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                return NULL;
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
        v11 = v10 == NULL;
        if (v11 || v2->f0x18_64 == 0) {
            if (v11) {
                return v1;
            }
        } else {
            sub_14004c030(v2, v1);
        }
        ((struct class_146393ef0 *)((struct class_146393ef0 *)v1))->ctor(a1, a2, a3, *(uint32_u *)&g_14ab3cd80);
    }
    return v1;
}

struct class_146393ef0 *class_146393ef0::ctor(void *a2, void *a3, struct class_14655d120 *a4, uint32_t a5)
{
    uint64_t v1;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor_2(((uint64_t)(a2)), a3, a5);
    this->vt = ((struct class_146393ef0_vtbl *)((void *)&g_146393ef0));
    this->f0x150_64 = (uint64_t)&g_14655d050;
    v1 = a4->f0xd_64;
    this->f0x158_64 = a4->f0x8_64;
    this->f0x15d_64 = v1;
    this->f0x150_64 = (uint64_t)&g_14655d120;
    this->f0x188_64 = a4->f0x38_64;
    *(v256_u *)(((char *)((void *)this)) + 360) = *(v256_u *)(((char *)((void *)a4)) + 24);
    return this;
}

int8_t sub_142ec3490(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x4334b3be) | (a2 == 0x76529583);
}

void *class_146393ef0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x76529583;
    return a2;
}

struct class_146393ef0 *class_146393ef0::vf3(uint32_t a2)
{
    struct s_142ec34c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15b8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_146393ef0__vf16(void)
{
    return 0xb16ab6c7;
}

int8_t class_146393ef0__vf19(uint64_t a1, uint32_t a2)
{
    return (a2 != 0x4334b3be) & (a2 != 0x76529583);
}

uint64_t class_146393ef0::vf23()
{
    return ((uint64_t)(sub_142ec35d0(((struct s_142ec35d0_0 *)(((char *)((void *)this)) + 336)), ((struct s_140609c80_0 *)(((char *)((void *)this)) + 8)))).reg[0]);
}

__regs_t sub_142ec35d0(struct s_142ec35d0_0 *a1, struct s_142ec35d0_1 *a2)
{
    uint32_t v1, v2, v3, v12, v14, v16, v17;
    uint64_t v4, v8, v10, v15, v18, v20;
    struct s_142ec35d0_32 *v5;
    uint16_t v6;
    struct s_142ec35d0_33 *v7, *v9;
    void *v11;
    struct s_142ec35d0_34 *v13;
    uint128_t v19;
    uint8_t local_60[52];

    v1 = *(uint32_u *)sub_142ec3780(a1);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        if ((uint8_t)sub_142eb5f20(a1->f0x14_8, a1->f0x10_32) == 0) {
            v2 = a1->f0x30_32;
            v3 = a1->f0x34_32;
            if ((uint8_t)sub_14093e910() != 0) {
                if ((uint8_t)sub_1433397d0(v2) != 0) {
                    v4 = 0xf535bf14;
                    return __tailcall(sub_142eb5c00(a2, v4));
                }
            }
            v5 = ((struct s_142ec35d0_32 *)(*(ptr_u *)&g_14abb9aa8));
            if (v5 == NULL) {
                v4 = 0xf535bf14;
                return __tailcall(sub_142eb5c00(a2, v4));
            }
            if ((uint8_t)sub_14093e910() != 0) {
                if ((uint8_t)sub_1433397d0(v2) != 0) {
                    v4 = 0xf535bf14;
                    return __tailcall(sub_142eb5c00(a2, v4));
                }
            }
            v6 = v5->f0x68_16;
            if (v6 == 0) {
                v4 = 0xf535bf14;
                return __tailcall(sub_142eb5c00(a2, v4));
            }
            v7 = (struct s_142ec35d0_33 *)v5->f0x60_64;
            v8 = v6;
            v9 = v7;
            do {
                v10 = v8 >> 1;
                v11 = ((char *)((void *)v9)) + v10 * 40;
                v12 = *(uint32_u *)v11;
                v8 = v12 >= v2 ? v10 : ~v10 + v8;
                v9 = (struct s_142ec35d0_33 *)(v12 < v2 ? (uint64_t)v11 + 40 : (uint64_t)v9);
            } while ((int64_t)v8 > 0);
            if ((uint64_t)v9 == (uint64_t)v7 + (uint64_t)v6 * 40 || v9->f0x0_32 != v2) {
                v4 = 0xf535bf14;
                return __tailcall(sub_142eb5c00(a2, v4));
            }
            v13 = (struct s_142ec35d0_34 *)sub_143339930(((void *)(v9->f0x18_64)), v9->f0x20_16, v3);
            if (v13 == NULL) {
                v4 = 0xf535bf14;
                return __tailcall(sub_142eb5c00(a2, v4));
            }
            v14 = a1->f0x38_32;
            if (v14 == 0) {
                v15 = 0;
            } else {
                v15 = ((uint64_t)(sub_143338d40(v14)));
                if (v15 == 0) {
                    v4 = 0x2c2376fb;
                    return __tailcall(sub_142eb5c00(a2, v4));
                }
            }
            sub_142ec37d0(v2, a1->f0x3c_32, v13, a1->f0x28_64, v15, ((uint64_t)(a2)));
            v16 = a1->f0x10_32;
            v17 = a1->f0x30_32;
            v18 = v13->f0x4_32 * a1->f0x28_64;
            *(uint64_u *)&local_60[8] = 0;
            *(uint32_u *)&local_60[16] = v16;
            *(uint8_t *)&local_60[20] = 0;
            *(ptr_u *)local_60 = (void *)&g_1466e4b30;
            *(uint128_u *)&local_60[24] = *(uint128_u *)(((char *)((void *)a1)) + 24);
            *(uint64_u *)&local_60[40] = v18;
            *(uint32_u *)&local_60[48] = v17;
            sub_1413b6f50(((struct s_140ce0c50_1 *)(local_60)), a2, 0);
            ((void (*)(FD_ANYARGS))sub_1408f8460)(a2, 0, 0,   &v19,   &v20);
            if (a2->f0x4_32 != 0) {
                ((int32_t (*)(FD_ANYARGS))sub_145ececb0)(a2,   &v19,   &v20);
            }
            return __regs(  v20,   v19);
        }
        v4 = 0x954a950f;
    } else {
        v4 = v1;
    }
    return __tailcall(sub_142eb5c00(a2, v4));
}

void *sub_142ec3780(struct s_142ec3780_0 *a1)
{
    if (a1->f0x18_64 == 0 || a1->f0x20_64 == 0) {
        return (void *)&g_14655cfe8;
    }
    if ((int64_t)a1->f0x28_64 < 1) {
        return (void *)&g_1463948c8;
    }
    if (a1->f0x34_32 == 0) {
        return (void *)&g_1463948d0;
    }
    return a1->f0x30_32 == 0 ? (void *)&g_1463948b8 : (void *)&g_14655cfec;
}

__regs_t sub_142ec37d0(uint32_t a1, uint32_t a2, struct s_142ec37d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm0;
    struct s_142ec37d0_32 *v1;
    uint64_t v2, v5, v6, v7, v12, v13, v14, v17, v20, v23, v26, v29;
    uint16_t v3, v8;
    void *v4, *v21, *v24;
    struct s_142ec3d60_1 *v9;
    struct s_142ec37d0_34 *v10;
    struct s_142ec37d0_35 *v11;
    struct s_142ec37d0_36 *v15;
    uint32_t v16, v19, v22, v25, v28;
    uint128_t v18;
    struct class_14671a208 *v27;
    uint8_t local_c81[41];
    uint8_t local_c58[24];
    uint8_t local_c40[32];
    uint8_t local_c20[208];
    uint8_t local_b50[96];
    uint8_t local_af0[16];
    uint8_t local_ae0[224];
    uint8_t local_a00[16];
    uint8_t local_9f0[1968];
    uint8_t local_240[512];

    *(uint32_u *)&local_c81[5] = a2;
    *(uint32_u *)&local_c81[1] = a1;
    v1 = (struct s_142ec37d0_32 *)a6;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        v2 = 0x56df61f;
        return __tailcall(sub_142eb5c00(v1, v2));
    }
    if (__builtin_expect(!!(a3->f0x4_32 == 0), 0)) {
        v2 = 0x56df61f;
        return __tailcall(sub_142eb5c00(v1, v2));
    }
    v3 = a3->f0x28_16;
    *(uint64_u *)&local_c81[33] = a5;
    if (v3 != 0) {
        v4 = (void *)a3->f0x20_64;
        v5 = (uint32_t)v3 << 2;
        v6 = 0;
        do {
            *(uint8_t *)local_a00 = 2;
            v7 = ((int8_t (*)(FD_ANYARGS))sub_142ec3ca0)(*(uint32_u *)(((char *)(v4)) + v6), local_a00, v1,   &xmm0);
            if ((uint8_t)v7 == 0) {
                v2 = 0xeae11d1a;
                return __tailcall(sub_142eb5c00(v1, v2));
            }
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    v8 = a3->f0x18_16;
    *(ptr_u *)&local_c81[9] = a3;
    if (v8 == 0) {
        v9 = (struct s_142ec3d60_1 *)(uint64_t)v8;
    } else {
        v10 = ((struct s_14006aff0_33 *)(*(ptr_u *)(*(uint64_u *)&local_c81[9] + 16)));
        *(ptr_u *)&local_c81[25] = ((char *)((void *)v10)) + ((uint64_t)v8 << 3);
        *(uint64_u *)&local_c81[17] = a4;
        for (;;) {
            v9 = (struct s_142ec3d60_1 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), v10->f0x0_32);
            if (v9 == NULL) break;
            v11 = ((struct s_140005030_32 *)(*(ptr_u *)&local_c81[9]));
            v12 = sub_141907150(v1, ((struct s_140005030_32 *)(v10)), *(uint32_u *)&local_c81[1], v11->f0x0_32, *(uint32_u *)&local_c81[5], a4, 3, ((uint64_t)(local_c81)));
            v13 = v11->f0x4_32;
            *(ptr_u *)&local_af0[8] = local_ae0;
            *(uint64_u *)local_af0 = 4;
            v14 = ((int32_t (*)(FD_ANYARGS))sub_1408f8c70)(v1->f0x48_64, v10->f0x0_32, v13 * v12, local_af0, *(uint64_u *)&local_c81[33], v1,   &xmm0);
            v15 = ((struct s_142ec37d0_36 *)(*(ptr_u *)&local_af0[8]));
            if (__builtin_expect(!!((uint8_t)v14 != 0), 1)) {
                v16 = *(uint32_u *)&local_af0[4];
                if (v16 != 0) {
                    v17 = (uint64_t)v16 * 56 + (uint64_t)v15;
                    do {
                        if ((int64_t)v15->f0x20_64 < 1) goto continue_b26;
                        *(uint32_u *)local_c58 = 0;
                        *(uint128_u *)&local_9f0[16] = *(uint128_u *)v15;
                        v18 = *(uint128_u *)&local_9f0[16];
                        v19 = v15->f0x30_32;
                        *(ptr_u *)&local_c58[16] = local_c40;
                        *(uint32_u *)&local_c58[8] = 4;
                        *(uint32_u *)&local_c40[8] = 0;
                        *(ptr_u *)local_c40 = (void *)&g_14671a208;
                        *(ptr_u *)&local_c40[24] = local_c20;
                        *(uint32_u *)&local_c40[16] = 1;
                        *(uint128_u *)local_c20 = v18;
                        *(uint32_u *)&local_c20[16] = v19;
                        *(uint32_u *)&local_c40[20] = 1;
                        *(uint32_u *)&local_c58[12] = 1;
                        *(ptr_u *)&local_c20[200] = local_b50;
                        *(uint64_u *)&local_c20[192] = 4;
                        sub_142ec3d60(((struct s_1408f8e20_1 *)(local_a00)), v9, ((struct s_142ec3d60_2 *)(local_c58)), v15->f0x20_64, v15->f0x20_64, 0, 0x644afcbe, ((uint64_t)(v1)), 1);
                        ((int8_t (*)(FD_ANYARGS))sub_141fe5170)(local_a00, v1,   &xmm0);
                        *(uint32_u *)&local_9f0[1956] = 0;
                        v20 = *(uint64_u *)&local_9f0[1960];
                        if ((uint64_t)local_240 != v20 && v20 != 0) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v20,   &xmm0);
                        }
                        *(uint32_u *)&local_9f0[1952] = 16;
                        *(uint64_u *)&local_9f0[1960] = 0;
                        v21 = *(ptr_u *)&local_a00[8];
                        v22 = *(uint32_u *)&local_a00[4];
                        if (v22 != 0) {
                            v23 = (uint64_t)v22 * 488;
                            do {
                                VCALL(v21, 0)(v21, 0,   &xmm0);
                                v21 = ((char *)(v21)) + 488;
                                v23 = v23 - 488;
                            } while (v23 != 0);
                            v21 = *(ptr_u *)&local_a00[8];
                        }
                        *(uint32_u *)&local_a00[4] = 0;
                        if ((void *)local_9f0 != v21 && v21 != NULL) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v21,   &xmm0);
                        }
                        v24 = *(ptr_u *)&local_c20[200];
                        v25 = *(uint32_u *)&local_c20[196];
                        if (v25 != 0) {
                            v26 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4);
                            do {
                                VCALL(v24, 0)(v24, 0,   &xmm0);
                                v24 = ((char *)(v24)) + 24;
                                v26 = v26 - 24;
                            } while (v26 != 0);
                            v24 = *(ptr_u *)&local_c20[200];
                        }
                        *(uint32_u *)&local_c20[196] = 0;
                        if ((void *)local_b50 != v24 && v24 != NULL) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v24,   &xmm0);
                        }
                        *(uint32_u *)&local_c20[192] = 4;
                        *(uint64_u *)&local_c20[200] = 0;
                        v27 = ((struct class_14671a208 *)(*(ptr_u *)&local_c58[16]));
                        v28 = *(uint32_u *)&local_c58[12];
                        if (v28 != 0) {
                            v29 = (uint64_t)v28 * 56;
                            do {
                                v27->vt->vf0_deleting_dtor(v27, 0,   &xmm0);
                                v27 = ((struct class_14671a208 *)(((char *)((void *)v27)) + 56));
                                v29 = v29 - 56;
                            } while (v29 != 0);
                            v27 = ((struct class_14671a208 *)(*(ptr_u *)&local_c58[16]));
                        }
                        *(uint32_u *)&local_c58[12] = 0;
                        if ((void *)local_c40 != v27 && v27 != NULL) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v27,   &xmm0);
                        }
                    continue_b26:
                        v15 = ((struct s_142ec37d0_36 *)(((char *)((void *)v15)) + 56));
                    } while ((uint64_t)v15 != v17);
                    v15 = ((struct s_142ec37d0_36 *)(*(ptr_u *)&local_af0[8]));
                    a4 = *(uint64_u *)&local_c81[17];
                }
            }
            *(uint32_u *)&local_af0[4] = 0;
            if ((void *)local_ae0 != v15 && v15 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15,   &xmm0,   &v9);
            } else {
                v9 = (struct s_142ec3d60_1 *)local_ae0;
            }
            v10 = ((struct s_14006aff0_33 *)(((char *)((void *)v10)) + 8));
            if ((uint64_t)v10 == *(uint64_u *)&local_c81[25]) goto L_b48;
        }
        sub_142eb5c00(v1, 0x1ae73071);
    }
L_b48:
    if (v1->f0x4_32 != 0) {
        ((int32_t (*)(FD_ANYARGS))sub_145ececb0)(v1,   &xmm0,   &v9);
    }
    return __regs(  (uint64_t)v9,   xmm0);
}

int8_t sub_142ec3ca0(uint32_t a1, void *a2, struct s_142ec4610_0 *a3)
{
    struct s_1406132a0_0 *v1;
    uint8_t v2, v5;
    uint64_t v3, v4, v6;
    uint8_t local_89;
    uint8_t local_88[15];
    uint8_t local_79[89];

    v1 = ((struct s_140101200_32 *)(*(ptr_u *)&g_14a922f90));
    if ((uint8_t)sub_1406132a0(v1, a1) == 0) {
        v2 = 0;
    } else {
        v3 = sub_1406132b0(((struct s_140003fc0_0 *)(v1)), a1, *(uint8_t *)a2);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
        local_89 = 0;
        v4 = (uint64_t)local_79 & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = *(uint8_t *)a2;
            *(ptr_u *)v4 = &local_89;
            *(uint32_u *)(v4 + 8) = a1;
            *(uint8_t *)(v4 + 12) = v5;
        }
        *(ptr_u *)&local_79[65] = (void *)sub_142ec45f0;
        *(ptr_u *)&local_79[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_79[81] = (void *)sub_140004380;
        sub_142ec4610(a3, ((struct s_14005bce0_47 *)(local_88)));
        v6 = *(uint64_u *)&local_79[81];
        if (v6 != 0) {
            ((fn_t)v6)(v4,   &v6);
        }
        v2 = local_89;
    }
    return v2;
}

struct s_142ec3d60_0 *sub_142ec3d60(struct s_142ec3d60_0 *a1, struct s_142ec3d60_1 *a2, struct s_142ec3d60_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint8_t a9)
{
    uint8_t v1, v2;
    struct s_142ec3d60_32 *v3;
    uint32_t v4, v7, v8, v10, v17;
    struct s_142eb8fb0_0 *v5;
    uint64_t v6, v11, v13, v14, v15, v16;
    struct s_142eb5c00_0 *v9;
    struct s_142ec3d60_33 *v12;
    uint32_t local_74;
    uint8_t local_70[36];

    v1 = a9;
    v2 = a6;
    a1->f0x8_64 = (uint64_t)a1 + 16;
    a1->f0x0_64 = 4;
    a1->f0x7b8_64 = (uint64_t)a1 + 1984;
    a1->f0x7b0_64 = 16;
    sub_142eb8f80(((struct s_142992fe0_16 *)(local_70)));
    *(uint32_u *)local_70 = a2->f0x8_32;
    *(uint32_u *)&local_70[12] = 0;
    *(uint64_u *)&local_70[4] = 0;
    *(uint8_t *)&local_70[16] = v2;
    *(uint64_u *)&local_70[24] = a4;
    *(uint32_u *)&local_70[32] = 0;
    if (v1 != 0) {
        v3 = (struct s_142ec3d60_32 *)sub_143339950(((struct s_140080e00_33 *)(*(uint64_u *)&g_14abb75a0)), a2->f0x14_32);
        if (v3 != NULL) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (struct s_142eb8fb0_0 *)v3->f0x10_64;
                v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
                do {
                    local_74 = 0;
                    sub_142eb8fb0(v5, local_70, &local_74);
                    v5 = ((struct s_142eb8fb0_0 *)(((char *)((void *)v5)) + 48));
                    v6 = v6 - 48;
                } while (v6 != 0);
            }
        }
    }
    v7 = a3->f0xc_32;
    v8 = a3->f0xfc_32;
    v9 = (struct s_142eb5c00_0 *)a8;
    v10 = a7;
    v11 = a5;
    if ((v7 | v8) != 0) {
        if (v7 != 0) {
            if (v7 == 1) {
                v12 = (struct s_142ec3d60_33 *)a3->f0x10_64;
                sub_142eb93a0(a1, ((struct s_142eb92f0_1 *)(local_70)), v12->f0x14_32, ((void *)(v12->f0x18_64)), v11, v10, ((uint64_t)(v9)), v1);
                sub_14144b7f0(((struct s_14144b7f0_0 *)(local_70)));
                return a1;
            }
            v13 = 0x56df61f;
            sub_142eb5c00(v9, v13);
            sub_14144b7f0(((struct s_14144b7f0_0 *)(local_70)));
            return a1;
        }
        if (v8 == 0) {
            sub_14144b7f0(((struct s_14144b7f0_0 *)(local_70)));
            return a1;
        }
        if (v8 == 1) {
            v14 = ((uint64_t)(sub_143338d40(*(uint32_u *)(a3->f0x100_64 + 16))));
            if (v14 != 0) {
                sub_142eb9760(a1, ((struct s_142eb92f0_1 *)(local_70)), v14, v11, v10, ((uint64_t)(v9)));
                sub_14144b7f0(((struct s_14144b7f0_0 *)(local_70)));
                return a1;
            }
            v15 = 0x59cd03f1;
            sub_142eb5c00(v9, v15);
            sub_14144b7f0(((struct s_14144b7f0_0 *)(local_70)));
            return a1;
        }
        v16 = 0x56df61f;
    } else {
        v17 = a3->f0x0_32;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            sub_142eb92f0(a1, ((struct s_142eb92f0_1 *)(local_70)), v17, v11, v10, ((uint64_t)(v9)));
            sub_14144b7f0(((struct s_14144b7f0_0 *)(local_70)));
            return a1;
        }
        v16 = 0xe5de9e28;
    }
    sub_142eb5c00(v9, v16);
    sub_14144b7f0(((struct s_14144b7f0_0 *)(local_70)));
    return a1;
}

uint64_t sub_142ec3f40(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    void *v4;
    bool v6;
    int32_t v7, v8;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 - 1;
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)(v1 + v2) >> 1;
        v4 = ((char *)(a1)) + ((uint64_t)v3 << 2);
        v5 = *(uint32_u *)v4;
        if (v5 == a3) break;
        v6 = v5 > a3;
        v7 = v6 ? (uint32_t)v2 : v3 + 1;
        v8 = v6 ? v3 - 1 : (uint32_t)v1;
        if (v7 > v8) {
            return 0;
        }
        v1 = (uint32_t)v8;
        v2 = (uint32_t)v7;
    }
    return (uint64_t)v4;
}

int8_t sub_142ec3f90(struct s_142ec3f90_0 *a1, struct s_142ec3f90_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v4, v5, v6, v10, v11, v13, v14, v15, v18, v19, v20, v24, v30, v31, v37, v44, v45;
    struct s_14544f0a0_0 *v2, *v12;
    struct s_141fe5c70_0 *v3;
    uint16_t v7;
    struct s_142ec3f90_33 *v8, *v17, *v21, *v23, *v34;
    uint64_t v9, v16, v22, v25, v26, v32, v38, v39, v40, v41, v46, v47;
    void *v27, *v28, *v29, *v33, *v35, *v36, *v42, *v43;
    uint8_t local_7b8[36];
    uint8_t local_794[20];
    uint8_t local_780[8];
    uint8_t local_778[8];
    uint8_t local_770[1840];

    v1 = a2->f0x0_32;
    if ((uint8_t)sub_144fc2ca0(v1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fa9750(v1) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)v1 != 0) {
        return 0;
    }
    if (*(uint32_u *)a3 == 0 || *(uint32_u *)a4 == 0) {
        return 0;
    }
    v2 = ((struct s_1404dd080_0 *)(*(ptr_u *)(a1->f0x8_64 + 16)));
    *(uint32_u *)local_780 = v1;
    v3 = (struct s_141fe5c70_0 *)sub_14544f0a0(v2, local_780);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141fe5c70(v3) != 0) {
        return 0;
    }
    v4 = a1->f0xc4c_32;
    if (v4 == 0) {
        v5 = 0;
        v6 = a1->f0xc48_32;
    } else {
        v7 = a2->f0x2_16;
        v8 = (struct s_142ec3f90_33 *)a1->f0xc50_64;
        v9 = (uint64_t)v4 * 1852;
        do {
            if (v8->f0x2_16 == v7) {
                return sub_142ec43a0(((struct s_140005030_32 *)(((char *)((void *)v8)) + 4)), a3, a4);
            }
            v8 = ((struct s_142ec3f90_33 *)(((char *)((void *)v8)) + 1852));
            v9 = v9 - 1852;
        } while (v9 != 0);
        v10 = a1->f0xc48_32;
        if (v4 != v10) {
            v5 = v4;
            v6 = v10;
        } else {
            v11 = 0;
            do {
                v12 = ((struct s_1404dd080_0 *)(*(ptr_u *)(a1->f0x8_64 + 16)));
                *(uint32_u *)local_794 = a2->f0x0_32;
                if (sub_14544f0a0(v12, local_794) == 0) {
                    sub_142ec4440(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 3144)), ((struct s_140005a50_0 *)((uint64_t)v11 * 1852 + a1->f0xc50_64)));
                    v11 = v11 - 1;
                }
                v13 = a1->f0xc4c_32;
                v14 = v11 + 1;
                v11 = v14;
            } while (v11 < v13);
            v5 = v13;
            v6 = a1->f0xc48_32;
        }
    }
    if (v5 == v6) {
        return 0;
    }
    *(uint32_u *)&local_780[4] = a2->f0x0_32;
    *(uint64_u *)local_778 = 20;
    sub_142ec43a0(((struct s_140005030_32 *)(local_778)), a3, a4);
    v15 = a1->f0xc4c_32;
    if (__builtin_expect(!!(v15 != a1->f0xc48_32), 0)) {
        v16 = v15;
        v17 = (struct s_142ec3f90_33 *)a1->f0xc50_64;
    } else {
        v18 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        if (v18 < 4) {
            v19 = v15;
            v17 = ((struct s_142ec3f90_33 *)(((char *)((void *)a1)) + 3160));
        } else {
            v17 = (struct s_142ec3f90_33 *)sub_144d9c140(4, (uint64_t)v18 * 1852);
            v19 = a1->f0xc4c_32;
        }
        if (v19 == 0) {
            v20 = v18;
        } else {
            v21 = (struct s_142ec3f90_33 *)a1->f0xc50_64;
            *(uint32_u *)&local_7b8[32] = v18;
            *(ptr_u *)&local_794[4] = v17;
            v22 = (uint64_t)v19 * 1852 + (uint64_t)v21;
            *(uint64_u *)&local_794[12] = v22;
            v23 = v21;
            do {
                if (v17 == NULL) goto continue_b40;
                v17->f0x0_32 = v23->f0x0_32;
                v17->f0x4_64 = 20;
                v24 = v23->f0x8_32;
                if (v24 == 0) goto continue_b40;
                if (v24 >= 21) {
                    v17->f0x4_32 = v24;
                }
                v25 = (uint64_t)v23 + (uint64_t)v24 * 92 + 12;
                v26 = 24;
                do {
                    v27 = ((char *)((void *)v23)) + v26;
                    v28 = ((char *)((void *)v17)) + v26;
                    *(uint32_u *)(((char *)(v28)) - 12) = *(uint32_u *)(((char *)(v27)) - 12);
                    v29 = ((char *)(v28)) - 8;
                    *(uint64_u *)v29 = 20;
                    v30 = *(uint32_u *)(((char *)(v27)) - 4);
                    if (v30 == 0) goto continue_b38;
                    if (v30 >= 21) {
                        *(uint32_u *)v29 = v30;
                    }
                    memcpy(v28, v27, (uint64_t)v30 << 2);
                    *(uint32_u *)(((char *)(v28)) - 4) = v30;
                continue_b38:
                    v26 = v26 + 92;
                } while ((uint64_t)v27 + 80 != v25);
                v22 = *(uint64_u *)&local_794[12];
                v17->f0x8_32 = v24;
            continue_b40:
                v23 = ((struct s_142ec3f90_33 *)(((char *)((void *)v23)) + 1852));
                v17 = ((struct s_142ec3f90_33 *)(((char *)((void *)v17)) + 1852));
            } while ((uint64_t)v23 != v22);
            v17 = ((struct s_142ec3f90_33 *)(*(ptr_u *)&local_794[4]));
            v20 = *(uint32_u *)&local_7b8[32];
            do {
                v21->f0x0_32 = *(uint32_u *)&g_14ab3cd80;
                v31 = v21->f0x8_32;
                if (v31 == 0) goto continue_b45;
                v32 = (uint64_t)v21 + (uint64_t)v31 * 92 + 12;
                v33 = ((char *)((void *)v21)) + 12;
                do {
                    *(uint64_u *)v33 = 0x1400000000;
                    *(uint32_u *)(((char *)(v33)) + 8) = 0;
                    v33 = ((char *)(v33)) + 92;
                } while ((uint64_t)v33 != v32);
            continue_b45:
                v21->f0x4_64 = 20;
                v21 = ((struct s_142ec3f90_33 *)(((char *)((void *)v21)) + 1852));
            } while ((uint64_t)v21 != v22);
        }
        v34 = (struct s_142ec3f90_33 *)a1->f0xc50_64;
        if (((v34 == NULL) | ((uint64_t)a1 + 3160 == (uint64_t)v34)) == 0) {
            sub_144d9c130(((uint64_t)(v34)));
        }
        a1->f0xc50_64 = (uint64_t)v17;
        a1->f0xc48_32 = v20;
        v16 = a1->f0xc4c_32;
    }
    a1->f0xc4c_32 = v16 + 1;
    if (v17 != NULL) {
        v35 = ((char *)((void *)v17)) + (uint64_t)(uint32_t)v16 * 1852;
        *(uint32_u *)v35 = *(uint32_u *)&local_780[4];
        v36 = ((char *)(v35)) + 4;
        *(uint64_u *)v36 = 20;
        v37 = *(uint32_u *)&local_778[4];
        if (v37 != 0) {
            v38 = (uint64_t)v37 * 92;
            if (v37 >= 21) {
                *(uint32_u *)v36 = v37;
            }
            v39 = (uint64_t)local_778 + v38 + 8;
            v40 = 24;
            do {
                v41 = (uint64_t)local_7b8 + v40;
                v42 = ((char *)(v35)) + v40;
                *(uint32_u *)(((char *)(v42)) - 12) = *(uint32_u *)(v41 + 48);
                v43 = ((char *)(v42)) - 8;
                *(uint64_u *)v43 = 20;
                v44 = *(uint32_u *)(v41 + 56);
                if (v44 == 0) goto continue_b58;
                if (v44 >= 21) {
                    *(uint32_u *)v43 = v44;
                }
                memcpy(v42, ((void *)(v41 + 60)), (uint64_t)v44 << 2);
                *(uint32_u *)(((char *)(v42)) - 4) = v44;
            continue_b58:
                v40 = v40 + 92;
            } while (v41 + 140 != v39);
            *(uint32_u *)(((char *)(v35)) + 8) = v37;
        }
    }
    v45 = *(uint32_u *)&local_778[4];
    if (v45 == 0) {
        v46 = v45;
    } else {
        v47 = (uint64_t)local_770;
        v46 = (uint64_t)local_7b8 + (uint64_t)v45 * 92 + 72;
        do {
            *(uint64_u *)v47 = 0x1400000000;
            *(uint32_u *)(v47 + 8) = 0;
            v47 = v47 + 92;
        } while (v47 != v46);
    }
    return 1;
}

int8_t sub_142ec43a0(struct s_142ec43a0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v7, v8;
    struct s_142ec45a0_0 *v2, *v4;
    uint64_t v3, v5, v6;
    void *v9;

    if (*(uint32_u *)a2 == 0 || *(uint32_u *)a3 == 0) {
        return 0;
    }
    v1 = a1->f0x4_32;
    v2 = ((struct s_140005a50_0 *)(((char *)((void *)a1)) + 8));
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v5 = (uint64_t)v1 * 92;
        do {
            v6 = sub_142ec45a0(v4, *(uint32_u *)a2, a3);
            if ((uint8_t)v6 != 0) {
                return 1;
            }
            v4 = ((struct s_140005a50_0 *)(((char *)((void *)v4)) + 92));
            v5 = v5 - 92;
        } while (v5 != 0);
        v3 = a1->f0x4_32;
    }
    if ((uint32_t)v3 != a1->f0x0_32) {
        v8 = *(uint32_u *)a3;
        v7 = *(uint32_u *)a2;
        v6 = (uint64_t)(uint32_t)v3 * 92;
        a1->f0x4_32 = v3 + 1;
        v9 = ((char *)((void *)v2)) + v6;
        *(uint32_u *)v9 = v7;
        *(uint64_u *)(((char *)(v9)) + 4) = 0x100000014;
        *(uint32_u *)(((char *)(v9)) + 12) = v8;
        return 1;
    }
    return 0;
}

struct s_142ec4440_1 *sub_142ec4440(struct s_142ec4440_0 *a1, struct s_142ec4440_1 *a2)
{
    uint64_t v1, v3, v6, v8, v9, v18;
    uint32_t v2, v5, v13, v15, v17;
    struct s_142ec4440_32 *v4;
    void *v7, *v10, *v11, *v12, *v14, *v16;
    struct s_142ec4440_33 *v19;

    v1 = (uint64_t)(a1->f0x4_32 - 1) * 1852 + a1->f0x8_64;
    if (v1 != (uint64_t)a2) {
        a2->f0x0_32 = *(uint32_u *)v1;
        v2 = a2->f0x8_32;
        if (v2 != 0) {
            v3 = (uint64_t)a2 + (uint64_t)v2 * 92 + 12;
            v4 = ((struct s_14001b020_1 *)(((char *)((void *)a2)) + 12));
            do {
                v4->f0x0_64 = 0x1400000000;
                v4->f0x8_32 = 0;
                v4 = ((struct s_14001b020_1 *)(((char *)((void *)v4)) + 92));
            } while ((uint64_t)v4 != v3);
        }
        a2->f0x8_32 = 0;
        v5 = *(uint32_u *)(v1 + 8);
        if (v5 != 0) {
            v6 = (uint64_t)v5 * 92;
            v7 = (void *)(v1 + 4);
            if (a2->f0x4_32 < v5) {
                a2->f0x4_32 = v5;
            }
            v8 = (uint64_t)v7 + v6 + 8;
            v9 = 24;
            do {
                v10 = (void *)(v1 + v9);
                v11 = ((char *)((void *)a2)) + v9;
                *(uint32_u *)(((char *)(v11)) - 12) = *(uint32_u *)(((char *)(v10)) - 12);
                v12 = ((char *)(v11)) - 8;
                *(uint64_u *)v12 = 20;
                v13 = *(uint32_u *)(((char *)(v10)) - 4);
                if (v13 == 0) goto continue_b12;
                if (v13 >= 21) {
                    *(uint32_u *)v12 = v13;
                }
                memcpy(v11, v10, (uint64_t)v13 << 2);
                *(uint32_u *)(((char *)(v11)) - 4) = v13;
            continue_b12:
                v9 = v9 + 92;
            } while ((uint64_t)v10 + 80 != v8);
            a2->f0x8_32 = v5;
        }
    }
    v14 = (void *)a1->f0x8_64;
    v15 = a1->f0x4_32 - 1;
    a1->f0x4_32 = v15;
    v16 = ((char *)(v14)) + (uint64_t)v15 * 1852;
    *(uint32_u *)v16 = *(uint32_u *)&g_14ab3cd80;
    v17 = *(uint32_u *)(((char *)(v16)) + 8);
    if (v17 != 0) {
        v18 = (uint64_t)v17 * 92 + (uint64_t)v16 + 12;
        v19 = ((struct s_14001b020_1 *)(((char *)(v16)) + 12));
        do {
            v19->f0x0_64 = 0x1400000000;
            v19->f0x8_32 = 0;
            v19 = ((struct s_14001b020_1 *)(((char *)((void *)v19)) + 92));
        } while ((uint64_t)v19 != v18);
    }
    *(uint64_u *)(((char *)(v16)) + 4) = 20;
    return a2;
}

int8_t sub_142ec45a0(struct s_142ec45a0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)a3;
    if (v1 == 0 || a1->f0x0_32 != a2) {
        return 0;
    }
    v2 = a1->f0x8_32;
    v3 = (uint64_t)v2 << 2;
    if (v2 != 0) {
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)((void *)a1)) + v4 + 12) == v1) {
                return 1;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    if (v2 != a1->f0x4_32) {
        a1->f0x8_32 = v2 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + v3 + 12) = *(uint32_u *)a3;
        return 1;
    }
    return 0;
}

int32_t sub_142ec45f0(struct s_142ec45f0_0 *a1, struct s_142ec45f0_1 *a2)
{
    uint32_t v1;

    if (a2->f0x0_32 != a1->f0x8_32) {
        v1 = 1;
    } else {
        *(uint8_t *)a1->f0x0_64 = (a2->f0x4_32 & a1->f0xc_8) != 0;
        v1 = 0;
    }
    return v1;
}

void sub_142ec4610(struct s_142ec4610_0 *a1, struct s_1455b8b50_1 *a2)
{
    struct s_144fa9ad0_0 *v1;
    uint64_t v2;
    uint8_t local_78[15];
    uint8_t local_69[89];

    if ((uint8_t)sub_1455b8b50(a1, a2) != 0) {
        v1 = ((struct s_1404dd080_0 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
        v2 = (uint64_t)local_69 & 0xfffffffffffffff0;
        if (v2 != 0) {
            *(ptr_u *)v2 = a1;
            *(ptr_u *)(v2 + 8) = a2;
        }
        *(ptr_u *)&local_69[65] = (void *)sub_142ec4680;
        *(ptr_u *)&local_69[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_69[81] = (void *)sub_140004380;
        sub_144fa9ad0(v1, ((struct s_1402432d0_32 *)(local_78)), 128, ((uint64_t)(sub_1408d04c0)));
    }
    return;
}

int32_t sub_142ec4680(struct s_142ec4680_0 *a1, struct s_142ec4680_1 *a2)
{
    struct s_142ec4680_32 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    if (a2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1455b8b20(((struct s_1455b8b20_0 *)(a2))) != 0) {
        local_1c = a2->f0x8_32;
        v1 = (struct s_142ec4680_32 *)a1->f0x0_64;
        local_20 = v1->f0x0_32;
        if ((uint8_t)sub_14527ef80(((struct s_14037e570_0 *)(&local_1c)), ((struct s_14037e570_0 *)(&local_20))) != 0) {
            if ((uint8_t)sub_1401035c0(*(uint32_u *)(v1->f0x48_64 + 12), *(uint32_u *)(a2->f0x50_64 + 12)) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_1455b8b50(((struct s_140609c80_0 *)(((char *)((void *)a2)) + 8)), ((struct s_14005bce0_47 *)(a1->f0x8_64))) == 0), 1)) {
                    return 0;
                }
            }
        }
    }
    return 1;
}

void sub_142ec4700(struct s_140daac10_0 *a1, void *a2, struct s_142ec4700_2 *a3, uint8_t a4)
{
    uint64_t v1;
    void *v2, *v3;
    uint8_t local_61;
    uint8_t local_60[64];

    local_61 = a4;
    v1 = a3->f0xd_64;
    *(uint64_u *)&local_60[8] = a3->f0x8_64;
    *(uint64_u *)&local_60[13] = v1;
    *(ptr_u *)local_60 = (void *)&g_14655d120;
    *(v256_u *)&local_60[24] = *(v256_u *)(((char *)((void *)a3)) + 24);
    *(uint64_u *)&local_60[56] = a3->f0x38_64;
    v2 = (void *)sub_142ec3340(a1, &local_61, ((struct class_14655d120 *)(local_60)));
    if (v2 == NULL) {
        v3 = (void *)&g_14ab3cd80;
    } else if ((uint8_t)sub_140daac10(a1, v2) == 0) {
        VCALL(v2, 3)(v2, 1);
        v3 = (void *)&g_14ab3cd80;
    } else {
        v3 = ((char *)(v2)) + 8;
    }
    *(uint32_u *)a2 = *(uint32_u *)v3;
    return;
}

uint64_t class_14655d120::vf1()
{
    uint64_t v1;

    this->f0x8_32 = 0;
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    v1 = sub_144fa99a0(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 24)));
    this->f0x38_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return v1;
}

void sub_142ec47e0(struct s_140daac10_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v9;
    uint32_t v2, v5, v8, v10;
    struct s_142ec47e0_32 *v3;
    uint64_t v4, v6, v7, v12;
    int64_t v11;
    uint8_t local_368[16];
    uint64_t local_338;
    uint64_t local_330;
    uint128_t local_328;
    uint8_t local_318[16];
    uint8_t local_308[224];
    uint8_t local_228[488];

    v1 = (void *)a6;
    v2 = a5;
    v3 = (struct s_142ec47e0_32 *)sub_142ec2410(a1, v2, *(uint8_t *)v1, 0);
    local_330 = (uint64_t)v3;
    if (v3 == NULL) {
        *(uint32_u *)a2 = *(uint32_u *)&g_14ab3cd80;
    } else {
        local_338 = (uint64_t)a2;
        *(ptr_u *)&local_318[8] = local_308;
        *(uint64_u *)local_318 = 4;
        *(uint128_u *)local_368 = 0;
        v4 = sub_1408f8c70(a1, a3, a4, ((struct s_1408f8c70_3 *)(local_318)), *(uint64_u *)local_368, *(uint64_u *)&local_368[8]);
        v5 = *(uint32_u *)&local_318[4];
        if (((v5 != 0) & (uint8_t)v4) == 1) {
            v6 = 0;
            v7 = 0;
            v8 = v5;
            do {
                v9 = (void *)(*(uint64_u *)&local_318[8] + v6);
                v10 = *(uint32_u *)(((char *)(v9)) + 48);
                if (v10 == 0 || *(uint64_u *)v9 == 0 || *(uint64_u *)(((char *)(v9)) + 8) == 0) goto continue_b8;
                v11 = *(uint64_u *)(((char *)(v9)) + 32);
                if (v11 >= 1) {
                    local_328 = *(uint128_t *)&g_14abb6900;
                    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_228))->ctor_4(a3, v11, v9, v10, 0, v2, ((uint64_t)(&local_328)), 0, 1);
                    sub_1415a4f20(v3, ((struct s_1408f87b0_0 *)(local_228)), *(uint8_t *)v1);
                    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_228))->dtor();
                    v8 = *(uint32_u *)&local_318[4];
                }
            continue_b8:
                v7 = v7 + 1;
                v6 = v6 + 56;
            } while (v7 < v8);
        }
        if (v3->f0x16c_32 == 0) {
            VCALL(v3, 3)(v3, 1);
            *(uint32_u *)local_338 = *(uint32_u *)&g_14ab3cd80;
        } else {
            sub_140daaba0(a1, ((void *)(local_338)), &local_330);
        }
        *(uint32_u *)&local_318[4] = 0;
        v12 = *(uint64_u *)&local_318[8];
        if (__builtin_expect(!!((uint64_t)local_308 != v12 && v12 != 0), 0)) {
            sub_144d9c130(v12);
        }
    }
    return;
}

struct class_146396d00 *class_146396d00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_146396d00::vf4()
{
    struct s_142ec83b0_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_142ec83b0_0 *)this->vt->vf20(this);
    if (v1 != NULL) {
        sub_142ec83b0(v1);
    }
    this->f0x2a0_32 = 0;
    sub_144fa99a0(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 680)));
    this->f0x340_32 = 0;
    sub_1410c3490(((struct s_1400056a0_0 *)(((char *)((void *)this)) + 48)));
    sub_140b6c530(((struct s_1406c9bb0_0 *)(((char *)((void *)this)) + 352)));
    this->f0x25c_32 = 0;
    v2 = this->f0x260_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x260_64 = 0;
    this->f0x258_32 = 0;
    sub_144fa99a0(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 616)));
    this->f0x224_32 = 0;
    v3 = this->f0x228_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x228_64 = 0;
    this->f0x220_32 = 0;
    return;
}

void class_146396d00::vf8(struct s_1401af780_32 *a2)
{
    struct s_142ec4a90_32 *v1;
    uint32_t v2, v11, v19, v25, v28, v31, v32, v35, v39, v41, v42, v43, v44, v45, v46, v50, v51, v52,
        v56, v58, v59, v61, v63, v64, v67, v71, v73, v74, v75, v76, v77, v78, v82, v83, v84, v88, v90,
        v91, v97, v99, v106, v108, v110, v115, v116, v120, v121, v122, v123, v125, v126, v129, v130, v132,
        v133, v135, v138, v139, v143, v144, v146, v147, v150, v154, v156, v157, v160, v162, v163, v164,
        v165, v166, v172, v174, v175, v178, v180, v181, v182, v183;
    struct s_142ec4a90_33 *v3;
    struct class_146396d00 *v4;
    uint64_t v5, v6, v12, v13, v21, v22, v23, v29, v30, v33, v34, v38, v47, v49, v55, v62, v65, v66, v70,
        v79, v81, v87, v92, v93, v94, v95, v100, v101, v103, v107, v124, v131, v134, v136, v137, v145,
        v149, v151, v168, v169, v185, v186, v187;
    struct s_142ec4a90_34 *v7;
    bool v8, v17, v109;
    void *v9, *v18, *v20, *v37, *v54, *v69, *v86, *v96, *v98, *v104, *v105, *v127, *v128, *v140, *v141,
        *v148, *v153, *v158, *v161, *v167, *v171, *v176, *v179, *v188;
    struct s_142ec4a90_35 *v10;
    uint8_t v14, v15, v24, v113, v114, v117, v118;
    struct s_142ec4a90_40 *v16;
    struct s_140d157a0_0 *v26;
    struct s_142ec4a90_41 *v27, *v60;
    struct s_142ec4a90_49 *v36;
    struct s_142ec4a90_50 *v40;
    struct s_142ec4a90_52 *v48;
    struct s_142ec4a90_54 *v53;
    struct s_142ec4a90_55 *v57;
    struct s_142ec4a90_42 *v68;
    struct s_142ec4a90_43 *v72;
    struct s_142ec4a90_45 *v80;
    struct s_142ec4a90_47 *v85;
    struct s_142ec4a90_48 *v89;
    struct s_142ec4a90_36 *v102;
    struct s_142ec4a90_38 *v111;
    struct s_142ec4a90_39 *v112;
    struct class_146393b60 *v119, *v142;
    uint128_t v152, v155, v159, v170, v173, v177;
    struct class_146396d00 *v184;
    uint8_t local_2f8[72];
    uint8_t local_2b0[16];
    uint8_t local_2a0[32];
    uint8_t local_280[88];
    uint64_t local_228;
    uint8_t local_211[129];
    uint32_t local_190;
    uint8_t local_18c[20];
    uint8_t local_178[16];
    uint8_t local_168[8];
    uint8_t local_151[121];
    uint64_t local_d8;
    uint8_t local_c1[89];

    v1 = (struct s_142ec4a90_32 *)sub_14001cef0(a2);
    if (__builtin_expect(!!(a2->f0xec_32 == 6), 1)) {
        return;
    }
    *(ptr_u *)&local_2f8[48] = this;
    *(uint64_u *)local_2b0 = 1;
    *(ptr_u *)&local_2b0[8] = local_2a0;
    *(ptr_u *)&local_2a0[24] = local_280;
    *(uint64_u *)&local_2a0[16] = 1;
    *(v256_u *)&local_280[16] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_280[48] = 0;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = (struct s_142ec4a90_33 *)v1->f0x10_64;
        *(ptr_u *)&local_18c[12] = a2;
        v4 = ((struct class_146396d00 *)(*(ptr_u *)&local_2f8[48]));
        *(ptr_u *)&local_211[97] = v1;
        *(uint64_u *)&local_280[64] = (uint64_t)local_151 & 0xfffffffffffffff0;
        *(uint64_u *)&local_280[56] = (uint64_t)local_211 & 0xfffffffffffffff0;
        v5 = (uint64_t)v2 * 216 + (uint64_t)v3;
        *(uint64_u *)&local_18c[4] = (uint64_t)local_c1 & 0xfffffffffffffff0;
        *(ptr_u *)&local_151[97] = ((char *)((void *)v4)) + 48;
        *(uint64_u *)&local_211[105] = v5;
        v6 = (uint64_t)&local_280[32];
        do {
            v7 = (struct s_142ec4a90_34 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(v4->f0x8_64 + 16))), ((struct s_1401eb240_34 *)(v3)));
            v8 = v7 == NULL;
            if (__builtin_expect(!!(v8), 0)) {
                v6 = 0;
            } else {
                if ((uint8_t)sub_141fe6150(v7) != 0) goto continue_b78;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x4dd307d3)   != 0 && v7->f0x78_64 == 0) goto continue_b78;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x1aca70e)   == 0) {
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x26a8a803)   != 0), 1)) {
                        v9 = (void *)v7->f0x38_64;
                        if ((uint8_t)sub_142ec7b40(*(uint32_u *)(v9 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v9 + 8)) == 0) goto continue_b78;
                    }
                } else {
                    if (v7->f0x48_64 == 0) goto continue_b78;
                    v10 = (struct s_142ec4a90_35 *)sub_141fe6190(((struct s_1404dd080_0 *)(*(uint64_u *)(v4->f0x8_64 + 16))), v3);
                    if (v10 == NULL) goto continue_b78;
                    if (v10->f0x78_64 == 0) goto continue_b78;
                }
                v6 = (v6 & 0xffffffffffffff00) | (uint8_t)(v3->f0x88_64 == 0);
            }
            v11 = v3->f0x38_32;
            v12 = v3->f0x20_64;
            v13 = sub_141d3ed50(v11);
            if ((uint8_t)v13 == 0) {
                if (__builtin_expect(!!((uint8_t)sub_142ec7b40(v11) == 0), 0)) {
                    if ((uint8_t)sub_142ec7eb0(v11) == 0) goto continue_b78;
                    if ((uint8_t)v6 == 0) {
                        v14 = v3->f0xad_8 & 1;
                    } else {
                        v14 = 0;
                    }
                    if (v12 == 0) {
                        v15 = 0;
                    } else {
                        v15 = v3->f0x45_8 & 1;
                    }
                    if (v8) {
                        *(uint64_u *)&local_2f8[64] = 0;
                    } else {
                        *(uint64_u *)&local_2f8[64] = v7->f0x48_64;
                    }
                    v16 = (struct s_142ec4a90_40 *)sub_141fe6190(((struct s_1404dd080_0 *)(*(uint64_u *)(v4->f0x8_64 + 16))), v3);
                    if (v14 != v15) {
                        v17 = v16 != NULL;
                        v18 = (void *)(v17 ? (uint64_t)v16 + 32 : (uint64_t)&v3->f0x10_64);
                        sub_141fe62c0(((struct s_140003fc0_0 *)(&local_280[32])), ((struct s_1400155c0_1 *)(local_178)), v18);
                        v19 = *(uint32_u *)&local_178[12];
                        v20 = *(ptr_u *)local_178;
                        v22 = v19 >> 4;
                        v21 = v19 & 0xf;
                        if (*(uint8_t *)local_168 == 1) {
                            v23 = v21 * 672 + (v22 * 0x2a10 + (uint64_t)v20);
                            *(uint128_u *)(v23 + 16) = *(uint128_u *)v18;
                            *(uint64_u *)(v23 + 32) = 40;
                            *(uint64_u *)(v23 + 360) = 40;
                        }
                        *(ptr_u *)&local_2f8[56] = v16;
                        v25 = v3->f0x38_32;
                        v24 = (v7 != NULL) & v17;
                        v6 = v21 * 672 + ((uint64_t)v20 + v22 * 0x2a10) + 32;
                        if (v15 == 0) {
                            sub_142551150(((void *)(v6)), v25);
                            v16 = ((struct s_142ec4a90_40 *)(*(ptr_u *)&local_2f8[56]));
                            if (v24 == 0) goto L_b188;
                            v26 = ((struct s_140531b60_38 *)(*(ptr_u *)&local_2f8[64]));
                            if (v26 == NULL) goto L_b189;
                            v27 = (struct s_142ec4a90_41 *)v16->f0x78_64;
                            if (v27 == NULL) goto L_b189;
                            if ((uint8_t)sub_140d157a0(v26, v27->f0x70_32) == 0) {
                                v16 = ((struct s_142ec4a90_40 *)(*(ptr_u *)&local_2f8[56]));
                                goto L_b189;
                            }
                            sub_141fe6650(((struct s_141fe6650_0 *)(local_178)), v7);
                            v28 = *(uint32_u *)&local_178[12];
                            *(uint64_u *)&local_280[72] = 0xffffffff;
                            *(uint64_u *)&local_280[80] = 1;
                            if (__builtin_expect(!!(v28 != 1), 0)) {
                                if (v28 == 0) {
                                    v29 = *(uint64_u *)&local_280[56];
                                } else {
                                    *(uint32_u *)&local_280[80] = v28;
                                    memcpy(&local_228, local_168, (uint64_t)v28 << 3);
                                    *(uint32_u *)&local_280[84] = v28;
                                    v29 = *(uint64_u *)&local_280[56];
                                }
                            } else {
                                local_228 = *(uint64_u *)local_168;
                                *(uint32_u *)&local_280[84] = v28;
                                v29 = *(uint64_u *)&local_280[56];
                            }
                            v30 = *(uint64_u *)&local_151[73];
                            if (v30 == 0) {
                                v31 = 0;
                                v32 = v28;
                            } else {
                                ((fn_t)v30)(v29, *(uint64_u *)&local_280[64]);
                                v31 = *(uint32_u *)&local_280[76];
                                v32 = *(uint32_u *)&local_280[84];
                            }
                            v33 = *(uint64_u *)&local_151[81];
                            *(uint64_u *)&local_211[65] = *(uint64_u *)&local_151[65];
                            *(uint64_u *)&local_211[73] = v30;
                            v4 = ((struct class_146396d00 *)(*(ptr_u *)&local_2f8[48]));
                            *(uint64_u *)&local_211[81] = v33;
                            if (v31 < v32) {
                                v34 = *(uint32_u *)&local_280[72];
                                do {
                                    v35 = v34 + 1;
                                    *(uint32_u *)&local_280[72] = v35;
                                    if ((int32_t)v34 >= -1) {
                                        v36 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_2f8 + ((uint64_t)v31 << 3) + 208)));
                                        if (v36 != NULL && v35 < v36->f0x10_16) {
                                            v37 = *(ptr_u *)(v36->f0x8_64 + ((uint64_t)v35 << 3));
                                            if (v37 != NULL) {
                                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v37, 0))(v37, 0x1aca70e)   != 0) {
                                                    v38 = *(uint64_u *)&local_211[65];
                                                    if (v38 == 0) break;
                                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v38))(v29, v37)   != 0) break;
                                                }
                                            }
                                        }
                                    }
                                    v39 = *(uint32_u *)&local_280[76];
                                    v40 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_2f8 + ((uint64_t)v39 << 3) + 208)));
                                    if (v40 != NULL) {
                                        v41 = *(uint32_u *)&local_280[72];
                                        if (v41 < v40->f0x10_16) {
                                            v31 = v39;
                                            v34 = v41;
                                            continue;
                                        }
                                    }
                                    v42 = v39 + 1;
                                    *(uint32_u *)&local_280[76] = v42;
                                    *(uint32_u *)&local_280[72] = 0xffffffff;
                                    v31 = v42;
                                    v34 = 0xffffffff;
                                } while (v31 < *(uint32_u *)&local_280[84]);
                            }
                            v43 = *(uint32_u *)&local_178[12];
                            *(uint32_u *)&local_151[105] = 0xffffffff;
                            *(uint64_u *)&local_151[113] = 1;
                            if (v43 != 1) {
                                if (v43 != 0) {
                                    *(uint32_u *)&local_151[113] = v43;
                                    memcpy(&local_d8, local_168, (uint64_t)v43 << 3);
                                    *(uint32_u *)&local_151[117] = v43;
                                }
                            } else {
                                local_d8 = *(uint64_u *)local_168;
                                *(uint32_u *)&local_151[117] = v43;
                            }
                            v44 = *(uint32_u *)&local_280[72];
                            *(uint128_u *)&local_c1[65] = 0;
                            *(uint64_u *)&local_c1[81] = 0;
                            v45 = *(uint32_u *)&local_280[76];
                            *(uint32_u *)&local_151[109] = v43;
                            if ((~v44 | (v45 ^ v43)) == 0) goto L_b183;
                            v46 = v45;
                            v47 = v44;
                            do {
                                v48 = ((struct s_142ec4a90_52 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_2f8 + ((uint64_t)v46 << 3) + 208) + 8) + ((uint64_t)(uint32_t)v47 << 3))));
                                VCALL(v48, 0)(v48, 0x1aca70e);
                                v49 = *(uint64_u *)&local_211[65];
                                if (v49 != 0) {
                                    ((fn_t)v49)(v29, v48);
                                }
                                sub_142551150(((void *)(v6)), *(uint32_u *)(v48->f0x48_64 + 32));
                                v47 = *(uint32_u *)&local_280[72];
                                v50 = *(uint32_u *)&local_280[76];
                                if (v50 >= *(uint32_u *)&local_280[84]) {
                                    v46 = v50;
                                    continue;
                                }
                                v51 = v50;
                                do {
                                    v52 = v47 + 1;
                                    *(uint32_u *)&local_280[72] = v52;
                                    if ((int32_t)v47 >= -1) {
                                        v53 = ((struct s_142ec4a90_54 *)(*(ptr_u *)(local_2f8 + ((uint64_t)v51 << 3) + 208)));
                                        if (v53 != NULL && v52 < v53->f0x10_16) {
                                            v54 = *(ptr_u *)(v53->f0x8_64 + ((uint64_t)v52 << 3));
                                            if (v54 != NULL) {
                                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v54, 0))(v54, 0x1aca70e)   != 0) {
                                                    v55 = *(uint64_u *)&local_211[65];
                                                    if (v55 == 0) break;
                                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v55))(v29, v54)   != 0) break;
                                                }
                                            }
                                        }
                                    }
                                    v56 = *(uint32_u *)&local_280[76];
                                    v57 = ((struct s_142ec4a90_48 *)(*(ptr_u *)(local_2f8 + ((uint64_t)v56 << 3) + 208)));
                                    if (v57 != NULL) {
                                        v58 = *(uint32_u *)&local_280[72];
                                        if (v58 < v57->f0x10_16) {
                                            v51 = v56;
                                            v47 = v58;
                                            continue;
                                        }
                                    }
                                    v59 = v56 + 1;
                                    *(uint32_u *)&local_280[76] = v59;
                                    *(uint32_u *)&local_280[72] = 0xffffffff;
                                    v51 = v59;
                                    v47 = 0xffffffff;
                                } while (v51 < *(uint32_u *)&local_280[84]);
                                v46 = *(uint32_u *)&local_280[76];
                                v47 = *(uint32_u *)&local_280[72];
                            } while (v46 != *(uint32_u *)&local_151[109] || (uint32_t)v47 != *(uint32_u *)&local_151[105]);
                        } else {
                            sub_142551070(((struct s_140005030_32 *)(v6)), v25);
                            v16 = ((struct s_142ec4a90_40 *)(*(ptr_u *)&local_2f8[56]));
                            if (v24 == 0) goto L_b188;
                            v26 = ((struct s_140531b60_38 *)(*(ptr_u *)&local_2f8[64]));
                            if (v26 == NULL) goto L_b189;
                            v60 = (struct s_142ec4a90_41 *)v16->f0x78_64;
                            if (v60 == NULL) goto L_b189;
                            if ((uint8_t)sub_140d157a0(v26, v60->f0x70_32) == 0) {
                                v16 = ((struct s_142ec4a90_40 *)(*(ptr_u *)&local_2f8[56]));
                                goto L_b189;
                            }
                            sub_141fe6650(((struct s_141fe6650_0 *)(local_178)), v7);
                            v61 = *(uint32_u *)&local_178[12];
                            *(uint64_u *)&local_280[72] = 0xffffffff;
                            *(uint64_u *)&local_280[80] = 1;
                            if (v61 != 1) {
                                if (v61 == 0) {
                                    v29 = *(uint64_u *)&local_280[56];
                                } else {
                                    *(uint32_u *)&local_280[80] = v61;
                                    memcpy(&local_228, local_168, (uint64_t)v61 << 3);
                                    *(uint32_u *)&local_280[84] = v61;
                                    v29 = *(uint64_u *)&local_280[56];
                                }
                            } else {
                                local_228 = *(uint64_u *)local_168;
                                *(uint32_u *)&local_280[84] = v61;
                                v29 = *(uint64_u *)&local_280[56];
                            }
                            v62 = *(uint64_u *)&local_151[73];
                            if (v62 == 0) {
                                v63 = 0;
                                v64 = v61;
                            } else {
                                ((fn_t)v62)(v29, *(uint64_u *)&local_280[64]);
                                v63 = *(uint32_u *)&local_280[76];
                                v64 = *(uint32_u *)&local_280[84];
                            }
                            v65 = *(uint64_u *)&local_151[81];
                            *(uint64_u *)&local_211[65] = *(uint64_u *)&local_151[65];
                            *(uint64_u *)&local_211[73] = v62;
                            v4 = ((struct class_146396d00 *)(*(ptr_u *)&local_2f8[48]));
                            *(uint64_u *)&local_211[81] = v65;
                            if (v63 < v64) {
                                v66 = *(uint32_u *)&local_280[72];
                                do {
                                    v67 = v66 + 1;
                                    *(uint32_u *)&local_280[72] = v67;
                                    if ((int32_t)v66 >= -1) {
                                        v68 = ((struct s_142ec4a90_42 *)(*(ptr_u *)(local_2f8 + ((uint64_t)v63 << 3) + 208)));
                                        if (v68 != NULL && v67 < v68->f0x10_16) {
                                            v69 = *(ptr_u *)(v68->f0x8_64 + ((uint64_t)v67 << 3));
                                            if (v69 != NULL) {
                                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v69, 0))(v69, 0x1aca70e)   != 0) {
                                                    v70 = *(uint64_u *)&local_211[65];
                                                    if (v70 == 0) break;
                                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v70))(v29, v69)   != 0) break;
                                                }
                                            }
                                        }
                                    }
                                    v71 = *(uint32_u *)&local_280[76];
                                    v72 = ((struct s_142ec4a90_43 *)(*(ptr_u *)(local_2f8 + ((uint64_t)v71 << 3) + 208)));
                                    if (v72 != NULL) {
                                        v73 = *(uint32_u *)&local_280[72];
                                        if (v73 < v72->f0x10_16) {
                                            v63 = v71;
                                            v66 = v73;
                                            continue;
                                        }
                                    }
                                    v74 = v71 + 1;
                                    *(uint32_u *)&local_280[76] = v74;
                                    *(uint32_u *)&local_280[72] = 0xffffffff;
                                    v63 = v74;
                                    v66 = 0xffffffff;
                                } while (v63 < *(uint32_u *)&local_280[84]);
                            }
                            v75 = *(uint32_u *)&local_178[12];
                            *(uint32_u *)&local_151[105] = 0xffffffff;
                            *(uint64_u *)&local_151[113] = 1;
                            if (v75 != 1) {
                                if (v75 != 0) {
                                    *(uint32_u *)&local_151[113] = v75;
                                    memcpy(&local_d8, local_168, (uint64_t)v75 << 3);
                                    *(uint32_u *)&local_151[117] = v75;
                                }
                            } else {
                                local_d8 = *(uint64_u *)local_168;
                                *(uint32_u *)&local_151[117] = v75;
                            }
                            *(uint128_u *)&local_c1[65] = 0;
                            v76 = *(uint32_u *)&local_280[72];
                            *(uint64_u *)&local_c1[81] = 0;
                            v77 = *(uint32_u *)&local_280[76];
                            *(uint32_u *)&local_151[109] = v75;
                            if ((~v76 | (v77 ^ v75)) == 0) goto L_b183;
                            v78 = v77;
                            v79 = v76;
                            do {
                                v80 = ((struct s_142ec4a90_45 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_2f8 + ((uint64_t)v78 << 3) + 208) + 8) + ((uint64_t)(uint32_t)v79 << 3))));
                                VCALL(v80, 0)(v80, 0x1aca70e);
                                v81 = *(uint64_u *)&local_211[65];
                                if (v81 != 0) {
                                    ((fn_t)v81)(v29, v80);
                                }
                                sub_142551070(((struct s_140005030_32 *)(v6)), *(uint32_u *)(v80->f0x48_64 + 32));
                                v79 = *(uint32_u *)&local_280[72];
                                v82 = *(uint32_u *)&local_280[76];
                                if (v82 >= *(uint32_u *)&local_280[84]) {
                                    v78 = v82;
                                    continue;
                                }
                                v83 = v82;
                                do {
                                    v84 = v79 + 1;
                                    *(uint32_u *)&local_280[72] = v84;
                                    if ((int32_t)v79 >= -1) {
                                        v85 = ((struct s_142ec4a90_47 *)(*(ptr_u *)(local_2f8 + ((uint64_t)v83 << 3) + 208)));
                                        if (v85 != NULL && v84 < v85->f0x10_16) {
                                            v86 = *(ptr_u *)(v85->f0x8_64 + ((uint64_t)v84 << 3));
                                            if (v86 != NULL) {
                                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v86, 0))(v86, 0x1aca70e)   != 0) {
                                                    v87 = *(uint64_u *)&local_211[65];
                                                    if (v87 == 0) break;
                                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v87))(v29, v86)   != 0) break;
                                                }
                                            }
                                        }
                                    }
                                    v88 = *(uint32_u *)&local_280[76];
                                    v89 = ((struct s_142ec4a90_48 *)(*(ptr_u *)(local_2f8 + ((uint64_t)v88 << 3) + 208)));
                                    if (v89 != NULL) {
                                        v90 = *(uint32_u *)&local_280[72];
                                        if (v90 < v89->f0x10_16) {
                                            v83 = v88;
                                            v79 = v90;
                                            continue;
                                        }
                                    }
                                    v91 = v88 + 1;
                                    *(uint32_u *)&local_280[76] = v91;
                                    *(uint32_u *)&local_280[72] = 0xffffffff;
                                    v83 = v91;
                                    v79 = 0xffffffff;
                                } while (v83 < *(uint32_u *)&local_280[84]);
                                v78 = *(uint32_u *)&local_280[76];
                                v79 = *(uint32_u *)&local_280[72];
                            } while (v78 != *(uint32_u *)&local_151[109] || (uint32_t)v79 != *(uint32_u *)&local_151[105]);
                        }
                        v92 = *(uint64_u *)&local_c1[81];
                        if (v92 != 0) {
                            ((fn_t)v92)(*(uint64_u *)&local_18c[4]);
                        }
                    L_b183:
                        v93 = *(uint64_u *)&local_211[81];
                        if (v93 != 0) {
                            ((fn_t)v93)(v29);
                        }
                        v94 = *(uint64_u *)&local_151[81];
                        if (v94 == 0) {
                            v16 = ((struct s_142ec4a90_40 *)(*(ptr_u *)&local_2f8[56]));
                        } else {
                            ((fn_t)v94)(*(uint64_u *)&local_280[64]);
                            v16 = ((struct s_142ec4a90_40 *)(*(ptr_u *)&local_2f8[56]));
                        }
                    }
                L_b188:
                    if (v16 == NULL) goto continue_b78;
                    v26 = ((struct s_140531b60_38 *)(*(ptr_u *)&local_2f8[64]));
                L_b189:
                    v95 = sub_1404e2ed0(v16->f0x40_32);
                    if (v26 == NULL || (uint8_t)v95 == 0) goto continue_b78;
                    if ((uint8_t)sub_140d157e0(v26) != 0) {
                        v96 = *(ptr_u *)&local_18c[12];
                        *(uint32_u *)local_178 = v3->f0x38_32;
                        sub_1405321d0(v4, local_178, 5, *(uint32_u *)(VCALL(v96, 13)(v96)   + 16), 0);
                    }
                } else {
                    v6 = sub_140b1ee10(((struct class_146393b60 *)(v4->f0x8_64)), v11, 0);
                    sub_142ec7700(((struct s_1400056a0_0 *)(*(uint64_u *)&local_151[97])), ((struct s_1400155c0_1 *)(local_178)), ((char *)((void *)v3)) + 56);
                    v97 = *(uint32_u *)&local_178[12];
                    v98 = *(ptr_u *)local_178;
                    v99 = v97 & 0xf;
                    v100 = v97 >> 4;
                    if (*(uint8_t *)local_168 == 1) {
                        *(uint32_u *)(((char *)(v98)) + v100 * 272 + (v99 << 4) + 16) = v3->f0x38_32;
                    }
                    v101 = v100 * 272;
                    *(uint64_u *)(((char *)(v98)) + v101 + (v99 << 4) + 24) = v6;
                    *(uint8_t *)&local_280[48] = 1;
                    v102 = (struct s_142ec4a90_36 *)v4->vt->vf20(v4, v101);
                    if (v102 == NULL) goto continue_b78;
                    v103 = ((uint64_t)(sub_1451cada0(v102->f0x9c_32)));
                    if (v103 != 0) {
                        v104 = *(ptr_u *)&local_18c[12];
                        v105 = (void *)(v103 + 5136);
                        v106 = *(uint32_u *)(VCALL(v104, 13)(v104)   + 8);
                        sub_142564320(((struct s_142564320_0 *)(v105)), v3->f0x38_32, v106);
                    }
                }
            } else {
                v107 = (v13 & 0xffffffffffffff00) | 1;
                if (v3->f0x80_64 == v3->f0x18_64 && v3->f0x78_64 == v3->f0x10_64) {
                    v108 = v3->f0xa4_32;
                    v107 = ((uint64_t)v108 & 0xffffffffffffff00) | ((v108 != v3->f0x3c_32) | (v3->f0x34_32 == 0xdfadcfb3));
                }
                v109 = (uint8_t)v6 == 0;
                if (__builtin_expect(!!(v109), 0)) {
                    v110 = ((uint64_t)v11 & 0xffffffffffffff00) | ((v12 != 0) & (uint8_t)v107);
                } else {
                    v110 = 0;
                }
                v111 = (struct s_142ec4a90_38 *)v3->f0xb0_64;
                v112 = (struct s_142ec4a90_39 *)v3->f0x48_64;
                if (__builtin_expect(!!(((v111 != NULL) & (v112 != NULL)) == 0), 0)) {
                    sub_141fe61e0(v4, v3, 0, (uint8_t)v6, v12 == 0, 0);
                    v113 = 0;
                    v114 = 0;
                } else {
                    v115 = v111->f0x10_32;
                    v116 = v112->f0x10_32;
                    *(uint32_u *)&local_2f8[56] = v110;
                    *(uint64_u *)&local_2f8[64] = v12;
                    v117 = v115 != v116;
                    *(uint32_u *)&local_211[125] = (v107 & 0xffffffffffffff00) | v117;
                    if (v115 == v116) {
                        v118 = 0;
                        v4 = ((struct class_146396d00 *)(*(ptr_u *)&local_2f8[48]));
                    } else {
                        v4 = ((struct class_146396d00 *)(*(ptr_u *)&local_2f8[48]));
                        v119 = (struct class_146393b60 *)v4->f0x8_64;
                        v118 = v116 == ((uint32_t (*)(FD_ANYARGS))v119->vt->vf1__purecall)(v119, v112);
                    }
                    v120 = v111->f0x18_32;
                    v121 = v112->f0x18_32;
                    *(uint32_u *)&local_211[121] = v120;
                    *(uint32_u *)&local_211[117] = v121;
                    v114 = v120 != v121;
                    sub_141fe61e0(v4, v3, v118, (uint8_t)v6, *(uint64_u *)&local_2f8[64] == 0, v117);
                    if (__builtin_expect(!!(v118 != 0), 1)) {
                        v122 = *(uint32_u *)&local_2b0[4];
                        v5 = *(uint64_u *)&local_211[105];
                        if (__builtin_expect(!!(v122 != *(uint32_u *)local_2b0), 1)) {
                            v123 = v122;
                            v124 = *(uint64_u *)&local_2b0[8];
                        } else {
                            v125 = (v122 < 2 ? 1 : v122 >> 1) + v122;
                            if (v125 < 2) {
                                v126 = v122;
                                v124 = (uint64_t)local_2a0;
                            } else {
                                v124 = sub_144d9c140(8, (uint64_t)v125 << 4);
                                v126 = *(uint32_u *)&local_2b0[4];
                            }
                            if (__builtin_expect(!!(v126 != 0), 0)) {
                                v127 = *(ptr_u *)&local_2b0[8];
                                if (v126 != 1) {
                                    memcpy(((void *)(v124)), v127, (uint64_t)v126 << 4);
                                    v4 = ((struct class_146396d00 *)(*(ptr_u *)&local_2f8[48]));
                                } else {
                                    *(uint128_u *)v124 = *(uint128_u *)v127;
                                }
                            }
                            v128 = *(ptr_u *)&local_2b0[8];
                            if (((v128 == NULL) | ((void *)local_2a0 == v128)) == 0) {
                                sub_144d9c130(((uint64_t)(v128)));
                                v4 = ((struct class_146396d00 *)(*(ptr_u *)&local_2f8[48]));
                            }
                            *(uint64_u *)&local_2b0[8] = v124;
                            *(uint32_u *)local_2b0 = v125;
                            v123 = *(uint32_u *)&local_2b0[4];
                        }
                        *(uint32_u *)&local_2b0[4] = v123 + 1;
                        v129 = *(uint32_u *)&local_211[117];
                        *(uint128_u *)(v124 + ((uint64_t)v123 << 4)) = *(uint128_u *)v3;
                        if (*(uint32_u *)&local_211[121] != v129) goto L_b76;
                        goto continue_b78;
                    }
                    v110 = *(uint32_u *)&local_2f8[56];
                    v113 = *(uint32_u *)&local_211[125];
                }
                if (v109) {
                    v5 = *(uint64_u *)&local_211[105];
                    if (((uint8_t)v110 | v113) == 1) {
                        v130 = *(uint32_u *)&local_280[20];
                        if (v130 != *(uint32_u *)&local_280[16]) {
                            v131 = v130;
                            v6 = *(uint64_u *)&local_280[24];
                        } else {
                            v132 = (v130 < 2 ? 1 : v130 >> 1) + v130;
                            v6 = sub_144d9c140(8, (uint64_t)v132 << 4);
                            v133 = *(uint32_u *)&local_280[20];
                            if (v133 != 0) {
                                memcpy(((void *)(v6)), ((void *)(*(uint64_u *)&local_280[24])), (uint64_t)v133 << 4);
                            }
                            v134 = *(uint64_u *)&local_280[24];
                            if (v134 != 0) {
                                sub_144d9c130(v134);
                            }
                            *(uint64_u *)&local_280[24] = v6;
                            *(uint32_u *)&local_280[16] = v132;
                            v131 = *(uint32_u *)&local_280[20];
                        }
                        *(uint32_u *)&local_280[20] = v131 + 1;
                        *(uint128_u *)(v6 + ((uint64_t)(uint32_t)v131 << 4)) = *(uint128_u *)v3;
                    }
                } else {
                    v135 = *(uint32_u *)&local_2b0[4];
                    v6 = *(uint64_u *)&local_211[97];
                    if (v135 != *(uint32_u *)local_2b0) {
                        v136 = v135;
                        v137 = *(uint64_u *)&local_2b0[8];
                    } else {
                        v138 = (v135 < 2 ? 1 : v135 >> 1) + v135;
                        if (v138 < 2) {
                            v139 = v135;
                            v137 = (uint64_t)local_2a0;
                        } else {
                            v137 = sub_144d9c140(8, (uint64_t)v138 << 4);
                            v139 = *(uint32_u *)&local_2b0[4];
                        }
                        if (v139 != 0) {
                            v140 = *(ptr_u *)&local_2b0[8];
                            if (v139 != 1) {
                                memcpy(((void *)(v137)), v140, (uint64_t)v139 << 4);
                                v4 = ((struct class_146396d00 *)(*(ptr_u *)&local_2f8[48]));
                            } else {
                                *(uint128_u *)v137 = *(uint128_u *)v140;
                            }
                        }
                        v141 = *(ptr_u *)&local_2b0[8];
                        if (((v141 == NULL) | ((void *)local_2a0 == v141)) == 0) {
                            sub_144d9c130(((uint64_t)(v141)));
                            v4 = ((struct class_146396d00 *)(*(ptr_u *)&local_2f8[48]));
                        }
                        *(uint64_u *)&local_2b0[8] = v137;
                        *(uint32_u *)local_2b0 = v138;
                        v136 = *(uint32_u *)&local_2b0[4];
                    }
                    *(uint32_u *)&local_2b0[4] = v136 + 1;
                    *(uint128_u *)(v137 + ((uint64_t)(uint32_t)v136 << 4)) = *(uint128_u *)v3;
                    *(uint32_u *)local_18c = *(uint32_u *)v6;
                    sub_140fd0e60(v4, v7, local_18c);
                    if (v112->f0x14_32 - 1 >= 0xfffffffe) {
                        if ((uint8_t)sub_1404e2ed0(v7->f0x40_32) != 0) {
                            v142 = (struct class_146393b60 *)v4->f0x8_64;
                            v143 = v3->f0x34_32;
                            sub_142ec7c00(v4, ((struct s_1401eb240_34 *)(v3)), ((uint32_t (*)(FD_ANYARGS))v142->vt->vf1__purecall)(v142), v143);
                        }
                    }
                    local_190 = *(uint32_u *)v6;
                    ((struct class_146396d00 *)(v4))->sub_142ec7dc0(v7, &local_190);
                    v5 = *(uint64_u *)&local_211[105];
                }
                if (v114 == 0) goto continue_b78;
            L_b76:
                sub_141fe62c0(((struct s_140003fc0_0 *)(&local_280[32])), ((struct s_1400155c0_1 *)(local_178)), v3);
                if (*(uint8_t *)local_168 == 1) {
                    v144 = *(uint32_u *)&local_178[12];
                    v145 = (uint64_t)(v144 & 0xf) * 672 + ((uint64_t)(v144 >> 4) * 0x2a10 + *(uint64_u *)local_178);
                    *(uint128_u *)(v145 + 16) = *(uint128_u *)v3;
                    *(uint64_u *)(v145 + 32) = 40;
                    *(uint64_u *)(v145 + 360) = 40;
                }
            }
        continue_b78:
            v3 = ((struct s_141fe61e0_1 *)(((char *)((void *)v3)) + 216));
        } while ((uint64_t)v3 != v5);
        v146 = *(uint32_u *)&local_2b0[4];
        v147 = *(uint32_u *)&local_280[32];
        if (__builtin_expect(!!(((v147 == 0) | (v146 == 0)) == 0), 0)) {
            v148 = *(ptr_u *)&local_2b0[8];
            v1 = ((struct s_142ec4a90_32 *)(*(ptr_u *)&local_211[97]));
            v149 = ((uint64_t)v146 << 4) + (uint64_t)v148;
            v150 = v147;
            do {
                if (v150 == 0) goto L_b213;
                *(uint128_t *)local_178 = *(uint128_u *)v148;
                v151 = sub_144dd1900(local_178, 16, 0);
                v152 = *(uint128_u *)v148;
                v153 = *(ptr_u *)&local_280[40];
                v154 = v150 - 1;
                v155 = (uint8_t)v151 & 0x7f;
                v156 = (uint32_t)v151 >> 7;
                for (;;) {
                    v157 = v156 & v154;
                    v158 = ((char *)(v153)) + (uint64_t)v157 * 0x2a10;
                    v159 = *(uint128_t *)v158;
                    v160 = movemask8x16(v_eq8x16(v159, v_shuffle8x16(v155, v155, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v160 != 0) {
                        v161 = ((char *)(v158)) + 16;
                        v162 = (uint16_t)v160;
                        do {
                            v163 = ctz32(v162);
                            if (v152 != *(uint128_u *)(((char *)(v161)) + (uint64_t)v163 * 672)) goto continue_142ec5c6f;
                            v164 = v163 | (v157 << 4);
                            if (v164 == -1) goto L_b213;
                            sub_142ec7f70(((struct s_140003fc0_0 *)(&local_280[32])), v164);
                            goto L_b213;
                        continue_142ec5c6f:
                            v165 = (v162 - 1) & v162;
                            v162 = v165;
                        } while (v162 != 0);
                    }
                    if (movemask8x16(v_select8x16(v159, v_neg8x16(v159), v159) & v_ne8x16(v159, 0)) != 0) break;
                    v156 = v157 + 1;
                }
            L_b213:
                v150 = *(uint32_u *)&local_280[32];
                v148 = ((char *)(v148)) + 16;
            } while ((uint64_t)v148 != v149);
        } else {
            v150 = v147;
            v1 = ((struct s_142ec4a90_32 *)(*(ptr_u *)&local_211[97]));
        }
        v166 = *(uint32_u *)&local_2a0[20];
        if (__builtin_expect(!!(((v150 == 0) | (v166 == 0)) == 0), 1)) {
            v167 = *(ptr_u *)&local_2a0[24];
            v168 = ((uint64_t)v166 << 4) + (uint64_t)v167;
            for (;;) {
                if (v150 != 0) {
                    *(uint128_t *)local_178 = *(uint128_u *)v167;
                    v169 = sub_144dd1900(local_178, 16, 0);
                    v170 = *(uint128_u *)v167;
                    v171 = *(ptr_u *)&local_280[40];
                    v172 = v150 - 1;
                    v173 = (uint8_t)v169 & 0x7f;
                    v174 = (uint32_t)v169 >> 7;
                    for (;;) {
                        v175 = v174 & v172;
                        v176 = ((char *)(v171)) + (uint64_t)v175 * 0x2a10;
                        v177 = *(uint128_t *)v176;
                        v178 = movemask8x16(v_eq8x16(v177, v_shuffle8x16(v173, v173, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v178 != 0), 0)) {
                            v179 = ((char *)(v176)) + 16;
                            v180 = (uint16_t)v178;
                            do {
                                v181 = ctz32(v180);
                                if (v170 != *(uint128_u *)(((char *)(v179)) + (uint64_t)v181 * 672)) goto continue_142ec5e61;
                                v182 = v181 | (v175 << 4);
                                if (v182 == -1) goto break_b233;
                                sub_142ec7f70(((struct s_140003fc0_0 *)(&local_280[32])), v182);
                                goto break_b233;
                            continue_142ec5e61:
                                v183 = (v180 - 1) & v180;
                                v180 = v183;
                            } while (v180 != 0);
                        }
                        if (movemask8x16(v_select8x16(v177, v_neg8x16(v177), v177) & v_ne8x16(v177, 0)) != 0) break;
                        v174 = v175 + 1;
                    }
                }
            break_b233:
                v167 = ((char *)(v167)) + 16;
                if ((uint64_t)v167 == v168) break;
                v150 = *(uint32_u *)&local_280[32];
            }
        }
    }
    v184 = ((struct class_146396d00 *)(*(ptr_u *)&local_2f8[48]));
    *(uint32_u *)local_178 = v1->f0x0_32;
    sub_140531240(v184, ((struct s_140001440_32 *)(v184->vt->vf20(v184))), local_178, ((struct s_140531240_3 *)(local_2b0)));
    sub_1405346d0(((struct s_140003fc0_0 *)(&local_280[32])));
    v185 = *(uint64_u *)&local_280[40];
    if (v185 != 0) {
        sub_144d9c130(v185);
    }
    *(uint64_u *)&local_280[40] = 0;
    *(uint32_u *)&local_280[20] = 0;
    v186 = *(uint64_u *)&local_280[24];
    if (v186 != 0) {
        sub_144d9c130(v186);
    }
    *(uint32_u *)&local_280[16] = 0;
    *(uint64_u *)&local_280[24] = 0;
    *(uint32_u *)&local_2a0[20] = 0;
    v187 = *(uint64_u *)&local_2a0[24];
    if (((v187 == 0) | ((uint64_t)local_280 == v187)) == 0) {
        sub_144d9c130(v187);
    }
    *(uint32_u *)&local_2a0[16] = 1;
    *(uint64_u *)&local_2a0[24] = 0;
    *(uint32_u *)&local_2b0[4] = 0;
    v188 = *(ptr_u *)&local_2b0[8];
    if (((v188 == NULL) | ((void *)local_2a0 == v188)) == 0) {
        sub_144d9c130(((uint64_t)(v188)));
    }
    return;
}

void class_146396d00::vf9()
{
    struct class_146393b60 *v1;
    struct class_146395130 *v2;
    uint64_t v3;

    this->f0x2be_8 = this->f0x2be_8 | 0x24;
    v1 = (struct class_146393b60 *)this->f0x8_64;
    v2 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
    v3 = v1->vt->vf1__purecall(v1);
    sub_140daacb0(v2, (uint32_t)v3); return;
}

void class_146396d00::vf10(uint64_t a2, uint64_t a3, uint8_t a4)
{
    struct class_146393b60 *v1;
    struct class_146395130 *v2;
    uint64_t v3;

    if (a4 == 0) {
        return;
    }
    this->f0x2be_8 = this->f0x2be_8 | 0x20;
    v1 = (struct class_146393b60 *)this->f0x8_64;
    v2 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
    v3 = v1->vt->vf1__purecall(v1);
    sub_140daacb0(v2, (uint32_t)v3); return;
}

void class_146396d00::vf11(uint32_t a2)
{
    struct class_146393b60 *v1, *v2;
    struct class_146395130 *v3;
    uint64_t v4;

    v1 = (struct class_146393b60 *)this->f0x8_64;
    if (((uint32_t (*)(FD_ANYARGS))v1->vt->vf1__purecall)(v1)   != a2) {
        return;
    }
    this->f0x2be_8 = this->f0x2be_8 | 0x20;
    v2 = (struct class_146393b60 *)this->f0x8_64;
    v3 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
    v4 = v2->vt->vf1__purecall(v2);
    sub_140daacb0(v3, (uint32_t)v4); return;
}

void class_146396d00::vf13()
{
    struct class_146393b60 *v1;
    struct class_146395130 *v2;
    uint64_t v3;

    this->f0x2be_8 = this->f0x2be_8 | 0x20;
    v1 = (struct class_146393b60 *)this->f0x8_64;
    v2 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
    v3 = v1->vt->vf1__purecall(v1);
    sub_140daacb0(v2, (uint32_t)v3); return;
}

void *sub_142ec5fb0(struct s_142ec5fb0_0 *a1, void *a2)
{
    struct s_142ec5fb0_34 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_170[16];
    uint8_t local_160[31];
    uint8_t local_141[89];
    uint8_t local_c0[160];

    *(uint32_u *)local_170 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_170[4] = 0xffffffff;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_170[4] = 0xffffffff;
    }
    *(uint64_u *)&local_170[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_160)), a1->f0x8_64, ((struct s_141322e40_0 *)(local_170)), 0);
    sub_142ec60a0(((struct s_1400fb230_1 *)(local_160)), ((struct s_1400fb230_1 *)(local_c0)));
    v2 = (void *)sub_142ec61b0(a1, a2, ((struct s_140218690_34 *)(local_c0)));
    v3 = *(uint64_u *)&local_141[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_141 & 0xfffffffffffffff0);
    }
    return v2;
}

void sub_142ec60a0(struct s_142ec60a0_0 *a1, struct s_142ec60a0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x90_32 = 2;
    *(uint128_u *)a2 = *(uint128_u *)a1;
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a2 + 31) & 0xfffffffffffffff0, ((uint64_t)a1 + 31) & 0xfffffffffffffff0);
    }
    a2->f0x60_64 = a1->f0x60_64;
    a2->f0x68_64 = v1;
    a2->f0x70_64 = a1->f0x70_64;
    *(uint128_u *)(((char *)((void *)a2)) + 120) = *(uint128_u *)(((char *)((void *)a1)) + 120);
    a2->f0x88_32 = a1->f0x88_32;
    a2->f0x8c_32 = a1->f0x8c_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0x90_32 = a1->f0x90_32;
        if (v2 == 0) {
            sub_1455db994();
        }
    } else {
        a2->f0x90_32 = a1->f0x90_32;
    }
    a2->f0x94_64 = a1->f0x94_64;
    return;
}

uint64_t sub_142ec61b0(struct s_142ec61b0_0 *a1, void *a2, struct s_142ec61b0_2 *a3)
{
    struct s_142ec61b0_32 *v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint8_t local_178[31];
    uint8_t local_159[89];
    uint8_t local_d8[31];
    uint8_t local_b9[89];

    sub_1400fb180(((struct s_1400fb180_0 *)(a3)), ((struct s_1400fb0d0_1 *)(local_d8)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(a3)), ((struct s_1400fb0d0_1 *)(local_178)));
    if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_d8)), ((struct s_144f971b0_0 *)(local_178))) == 0) {
        v1 = NULL;
    } else {
        for (;;) {
            v1 = (struct s_142ec61b0_32 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_d8)));
            v2 = (void *)v1->f0x38_64;
            if (*(uint32_u *)(v2 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v2 + 8) == *(uint32_u *)a2) {
                if ((uint8_t)sub_140cb7410(((void *)(a1->f0x8_64)), ((char *)((void *)v1)) + 32) == 0) break;
            }
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_d8)));
            if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_d8)), ((struct s_144f971b0_0 *)(local_178))) == 0) {
                v1 = NULL;
                break;
            }
        }
    }
    v3 = *(uint64_u *)&local_159[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_159 & 0xfffffffffffffff0);
    }
    v4 = *(uint64_u *)&local_b9[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_b9 & 0xfffffffffffffff0);
    }
    v5 = a3->f0x70_64;
    if (v5 != 0) {
        ((fn_t)v5)(((uint64_t)a3 + 31) & 0xfffffffffffffff0);
    }
    return (uint64_t)v1;
}

void sub_142ec62c0(struct s_142eb75f0_0 *a1, struct s_142ec62c0_1 *a2, uint32_t a3)
{
    struct s_142ec62c0_32 *v1;
    uint32_t v2, v4, v5, v6, v14, v16, v18, v20, v21, v24, v26, v27, v29, v30, v31, v32, v38, v39, v40,
        v43, v48, v49, v51, v52, v54, v55, v57, v67;
    void *v3, *v13, *v17, *v22, *v25, *v36, *v41, *v53, *v56, *v61, *v63, *v64, *v65, *v66;
    uint64_t v7, v8, v9, v10, v15, v33, v34, v35, v42, v44, v45, v46, v50, v58, v59, v60;
    struct s_142ec62c0_33 *v11;
    struct s_142ec62c0_34 *v12;
    uint128_t v19, v23, v37, v47;
    struct s_142ec62c0_35 *v28;
    struct s_142ec62c0_37 *v62;
    bool v68;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_8c[52];
    uint8_t local_58[17];

    v1 = (struct s_142ec62c0_32 *)sub_142eb75f0(a1, a3);
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (__builtin_expect(!!(v4 == v6), 1)) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v8 == v7) {
        return;
    }
    v9 = v7 + 16;
    *(ptr_u *)&local_8c[12] = a2;
    *(ptr_u *)&local_8c[28] = v3;
    *(uint64_u *)&local_8c[4] = v9;
    v10 = v8 + 16;
    do {
        v11 = ((struct s_142ec62c0_33 *)(*(ptr_u *)(((char *)(v3)) + v10 + 16)));
        if (v11 != NULL) {
            *(uint64_u *)&local_8c[44] = a2->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x26a8a803)   != 0) {
                v12 = (struct s_142ec62c0_34 *)a2->f0x0_64;
                v13 = (void *)v11->f0x38_64;
                v14 = v12->f0x0_32;
                v15 = v13 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v13 + 8;
                if (v14 != 0) {
                    v16 = *(uint32_u *)v15;
                    v17 = (void *)v12->f0x10_64;
                    v18 = v14 - 1;
                    local_98 = (uint64_t)v12;
                    local_a0 = (uint64_t)v11;
                    v19 = (uint8_t)v16 & 0x7f;
                    v20 = v16 >> 7;
                    for (;;) {
                        v21 = v20 & v18;
                        v22 = ((char *)(v17)) + (uint64_t)v21 * 272;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v24 != 0) {
                            v25 = ((char *)(v22)) + 16;
                            v26 = (uint16_t)v24;
                            do {
                                v27 = ctz32(v26);
                                if (*(uint32_u *)(((char *)(v25)) + (v27 << 4)) != v16) goto continue_142ec6417;
                                v11 = (struct s_142ec62c0_33 *)local_a0;
                                v28 = (struct s_142ec62c0_35 *)local_98;
                                v29 = (v21 << 4) | v27;
                                if (v29 == -1) goto break_b34;
                                v30 = v29 >> 4;
                                v31 = v30;
                                v32 = v27 & 0xf;
                                v33 = v14;
                                for (;;) {
                                    v34 = v30;
                                    v35 = v34 * 272;
                                    v36 = ((char *)(v17)) + v35;
                                    v37 = *(uint128_t *)v36;
                                    v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                                    v39 = v38 == 0 ? 16 : ctz32(v38);
                                    if (v30 != v31) {
                                        if (v39 == 0) break;
                                        *(ptr_u *)&local_8c[36] = v36;
                                        v40 = v33 + 0x1ffffff;
                                        *(ptr_u *)&local_8c[20] = v17;
                                        v41 = ((char *)(v36)) + 16;
                                        v42 = 0;
                                        while ((v43 = (*(uint32_u *)v41 >> 7) & v40, v31 - v43 + (v31 < v43 ? (uint32_t)v33 : 0) > (v30 < v43 ? (uint32_t)v33 : 0) + (v30 - v43))) {
                                            v42 = v42 + 1;
                                            if (v39 == v42) {
                                                v44 = v39;
                                                v28 = (struct s_142ec62c0_35 *)local_98;
                                                v17 = *(ptr_u *)&local_8c[20];
                                                v11 = (struct s_142ec62c0_33 *)local_a0;
                                                a2 = ((struct s_142ec62c0_1 *)(*(ptr_u *)&local_8c[12]));
                                                v9 = *(uint64_u *)&local_8c[4];
                                                goto L_b31;
                                            }
                                            v41 = ((char *)(v41)) + 16;
                                        }
                                        v45 = v32;
                                        v28 = (struct s_142ec62c0_35 *)local_98;
                                        a2 = ((struct s_142ec62c0_1 *)(*(ptr_u *)&local_8c[12]));
                                        v9 = *(uint64_u *)&local_8c[4];
                                        v11 = (struct s_142ec62c0_33 *)local_a0;
                                        v46 = *(uint64_u *)&local_8c[20] + (uint64_t)v31 * 272;
                                        *(uint8_t *)(v45 + v46) = *(uint8_t *)(*(uint64_u *)&local_8c[36] + v42);
                                        *(uint128_u *)((v45 << 4) + v46 + 16) = *(uint128_u *)v41;
                                        v17 = (void *)v28->f0x10_64;
                                        v36 = ((char *)(v17)) + v35;
                                        v47 = *(uint128_t *)v36;
                                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                                        v44 = v48 == 0 ? 16 : ctz32(v48);
                                    } else {
                                        v44 = v39;
                                        v42 = v32;
                                    }
                                    v49 = v44 - 1;
                                    if (v49 != (uint32_t)v42) {
                                        v50 = (uint32_t)v42;
                                        *(uint8_t *)(((char *)(v36)) + v50) = *(uint8_t *)(((char *)(v36)) + v49);
                                        *(uint128_u *)(((char *)(v36)) + (v50 << 4) + 16) = *(uint128_u *)(((char *)(v36)) + ((uint64_t)v49 << 4) + 16);
                                        v17 = (void *)v28->f0x10_64;
                                        v31 = v34;
                                        v32 = v49;
                                    } else {
                                        v31 = v34;
                                        v32 = v42;
                                    }
                                L_b31:
                                    if ((uint32_t)v44 != 16) break;
                                    v51 = v28->f0x0_32;
                                    v30 = (v30 + 1) & (v51 - 1);
                                    v33 = v51;
                                }
                                v3 = *(ptr_u *)&local_8c[28];
                                *(uint8_t *)(((char *)(v17)) + (uint64_t)v31 * 272 + v32) = 128;
                                v28->f0x4_32 = v28->f0x4_32 - 1;
                                v13 = (void *)v11->f0x38_64;
                                goto break_b34;
                            continue_142ec6417:
                                v52 = (v26 - 1) & v26;
                                v26 = v52;
                            } while (v26 != 0);
                        }
                        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                            v11 = (struct s_142ec62c0_33 *)local_a0;
                            break;
                        }
                        v20 = v21 + 1;
                    }
                }
            break_b34:
                v53 = (void *)(*(uint64_u *)&local_8c[44] + 48);
                v54 = *(uint32_u *)(v13 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v13 + 8);
                *(uint32_u *)local_8c = v54;
                sub_142ec7700(((struct s_1400056a0_0 *)(v53)), ((struct s_1400155c0_1 *)(local_58)), local_8c);
                v55 = *(uint32_u *)&local_58[12];
                v56 = *(ptr_u *)local_58;
                v57 = v55 & 0xf;
                v58 = v55 >> 4;
                if (*(uint8_t *)&local_58[16] == 1) {
                    v59 = (v57 << 4) + (v58 * 272 + (uint64_t)v56);
                    *(uint32_u *)(v59 + 16) = v54;
                    *(uint64_u *)(v59 + 24) = 0;
                }
                v60 = (v57 << 4) + ((uint64_t)v56 + v58 * 272) + 24;
                *(uint64_u *)v60 = *(uint64_u *)v60 + v11->f0x18_64;
                *(uint8_t *)(a2->f0x10_64 + 96) = 1;
                v61 = (void *)a2->f0x20_64;
                v62 = ((struct s_140001440_32 *)(*(ptr_u *)a2->f0x18_64));
                if (v62 != NULL) {
                    v63 = *(ptr_u *)v61;
                    if (v63 != NULL) {
                        v64 = (void *)v11->f0x38_64;
                        sub_142564320(((struct s_142564320_0 *)(((char *)(v63)) + 5136)), *(uint32_u *)(v64 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v64 + 8), 0);
                        goto L_b41;
                    }
                    *(uint64_u *)v61 = ((uint64_u)(sub_1451cada0(v62->f0x9c_32)));
                    v61 = (void *)a2->f0x20_64;
                }
                v65 = *(ptr_u *)v61;
                if (v65 != NULL) {
                    v66 = (void *)v11->f0x38_64;
                    sub_142564320(((struct s_142564320_0 *)(((char *)(v65)) + 5136)), *(uint32_u *)(v66 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v66 + 8), 0);
                }
            }
        }
    L_b41:
        if (v5 == v4) {
            v67 = v4;
            goto continue_b49;
        }
        v67 = v5 + 1;
        for (;;) {
            v68 = v67 == v4;
            if (v67 >= v4) {
                if (v68) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v67 >> 4) * 400 + (v67 & 0xf)))) goto continue_b49;
            v67 = v67 + 1;
        }
        v67 = v4;
    continue_b49:
        v10 = (uint64_t)(v67 >> 4) * 400 + (v67 & 0xf) * 24 + 16;
        v5 = v67;
    } while (v10 != v9);
    return;
}

int32_t sub_142ec6750(void *a1, struct s_142ec6750_1 *a2)
{
    void *v1;

    if ((uint8_t)sub_144fa9440(a2, ((struct class_146393b60 *)(*(uint64_u *)(*(uint64_u *)a1 + 8)))) == 0) {
        return 0;
    }
    v1 = (void *)a2->f0x38_64;
    return sub_141d3ed50(*(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 8 : (uint64_t)&g_14671a1d0));
}

void sub_142ec67a0(void *a1, struct s_142ec67a0_1 *a2, uint32_t a3)
{
    if (a2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x4dd307d3)   != 0) {
            if (a2->f0x50_32 != a3) {
                sub_142ec73b0(((struct s_141819a70_46 *)(((char *)(a1)) + 400)), ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 32)), a3); return;
            }
        }
    }
    return;
}

void sub_142ec6800(struct s_142ec6800_0 *a1, struct s_142ec6800_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;

    a1->f0x94_32 = a3;
    *(uint128_u *)a2 = *(uint128_u *)a1;
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a2 + 31) & 0xfffffffffffffff0, ((uint64_t)a1 + 31) & 0xfffffffffffffff0);
    }
    a2->f0x60_64 = a1->f0x60_64;
    a2->f0x68_64 = v1;
    a2->f0x70_64 = a1->f0x70_64;
    *(uint128_u *)(((char *)((void *)a2)) + 120) = *(uint128_u *)(((char *)((void *)a1)) + 120);
    a2->f0x88_32 = a1->f0x88_32;
    a2->f0x8c_32 = a1->f0x8c_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0x90_32 = a1->f0x90_32;
        if (v2 == 0) {
            sub_1455db994();
        }
    } else {
        a2->f0x90_32 = a1->f0x90_32;
    }
    a2->f0x94_64 = a1->f0x94_64;
    return;
}

void sub_142ec68e0(uint32_t a1, struct s_142ec68e0_1 *a2, void *a3)
{
    uint32_t v1, v5;
    struct s_142ec68e0_32 *v2;
    uint16_t v3;
    void *v4;
    struct s_142ec68e0_33 *v6;
    struct s_142ec68e0_34 *v7;

    if (a2 == NULL) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = (struct s_142ec68e0_32 *)a2->f0x28_64;
    v3 = v2->f0x118_16;
    v4 = (void *)v2->f0x110_64;
    v5 = (uint32_t)sub_140540ca0(v4, v3, a1);
    if (((v5 < v3) & (v5 != -1)) != 1) {
        v1 = 0;
    } else {
        v6 = ((struct s_142ec68e0_33 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v5 << 3))));
        if (v6 == NULL) {
            v1 = 0;
        } else {
            v7 = (struct s_142ec68e0_34 *)v6->f0x28_64;
            if (v7 == NULL) {
                v1 = 0;
            } else {
                v1 = v7->f0x20_32;
            }
        }
    }
    *(uint32_u *)a3 = v1;
    return;
}

void sub_142ec6950(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v7, v19, v28, v37, v44, v46, v47, v50, v51, v52, v53, v60, v61, v64, v73, v74, v78,
        v86, v89, v94, v111, v118, v119, v120, v122, v123, v124, v133;
    void *v2, *v6, *v10, *v11, *v13, *v15, *v17, *v24, *v25, *v27, *v30, *v32, *v33, *v35, *v38, *v40,
        *v41, *v42, *v45, *v48, *v54, *v55, *v57, *v58, *v62, *v65, *v66, *v67, *v69, *v70, *v71, *v75,
        *v76, *v79, *v80, *v82, *v83, *v84, *v87, *v90, *v92, *v93, *v95, *v96, *v98, *v100, *v101, *v103,
        *v105, *v106, *v107, *v109, *v112, *v113, *v115, *v117, *v121, *v125, *v126, *v127, *v128, *v129,
        *v131, *v134, *v135, *v136, *v137;
    uint64_t v3, v5, v8, v9, v14, v18, v20, v21, v22, v23, v29, v34;
    int32_t v12, v16, v26, v31, v36, v39, v43, v49, v56, v59, v63, v68, v72, v77, v81, v85, v88, v91,
        v97, v99, v102, v104, v108, v110, v114, v116, v130, v132;
    uint64_t local_78;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            local_78 = (uint64_t)a1;
            v3 = v1 >> 4;
            if (__builtin_expect(!!((int64_t)a3 < 1), 0)) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = *(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8);
                    v7 = v3 - 1;
                    if (__builtin_expect(!!(v3 > v5), 0)) {
                        v8 = v7;
                    } else {
                        v9 = v7;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            v11 = (void *)(*(uint64_u *)(((char *)(v10)) + 8) + 136);
                            v12 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)(((char *)(v10)) + 16) + 136)));
                            if (v12 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v11)))) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (__builtin_expect(!!(((uint8_t)v1 & 8) == 0 && v8 == v5), 1)) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (__builtin_expect(!!(v8 >= v3), 1)) {
                        v13 = ((char *)(v6)) + 136;
                        for (;;) {
                            v14 = (v8 - 1) >> 1;
                            v15 = ((char *)(a1)) + (v14 << 3);
                            v16 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v15 + 136)));
                            if (v16 <= (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v13)))) break;
                            *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = *(uint64_u *)v15;
                            if (__builtin_expect(!!(v14 < v3), 0)) {
                                v8 = v14;
                                goto continue_b96;
                            }
                            v8 = v14;
                        }
                    }
                continue_b96:
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v6;
                    if (__builtin_expect(!!(v3 > 1), 0)) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v2 = ((char *)(v2)) - 8;
                    v17 = *(ptr_u *)v2;
                    *(uint64_u *)v2 = *(uint64_u *)a1;
                    v18 = (uint64_t)v2 - (uint64_t)a1;
                    v19 = v18 >> 3;
                    v20 = v19 - 1;
                    v21 = v20 >> 1;
                    if (v21 < 1) {
                        v22 = 0;
                    } else {
                        v23 = 0;
                        do {
                            v24 = ((char *)(a1)) + (v23 << 4);
                            v25 = (void *)(*(uint64_u *)(((char *)(v24)) + 8) + 136);
                            v26 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)(((char *)(v24)) + 16) + 136)));
                            if (v26 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v25)))) {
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
                    if (v22 < 1) goto continue_b116;
                    v27 = ((char *)(v17)) + 136;
                    for (;;) {
                        v28 = v22 - 1;
                        v29 = v28 >> 1;
                        v30 = ((char *)(a1)) + (v29 << 3);
                        v31 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v30 + 136)));
                        if (v31 <= (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v27)))) break;
                        *(uint64_u *)(((char *)(a1)) + (v22 << 3)) = *(uint64_u *)v30;
                        if (v28 <= 1) {
                            v22 = 0;
                            goto continue_b116;
                        }
                        v22 = v29;
                    }
                continue_b116:
                    *(ptr_u *)(((char *)(a1)) + (v22 << 3)) = v17;
                    if (v18 <= 8) {
                        return;
                    }
                }
            }
            v32 = ((char *)(a1)) + (v3 << 3);
            v33 = ((char *)(v2)) - 8;
            v34 = (int64_t)((uint64_t)v33 - (uint64_t)a1) >> 3;
            if (v34 < 41) {
                v35 = (void *)(*(uint64_u *)a1 + 136);
                v36 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v32 + 136)));
                if (v36 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v35)))) {
                    *(uint64_u *)v32 = *(uint64_u *)a1;
                    v37 = *(uint64_u *)v32;
                    *(uint64_u *)a1 = v37;
                }
                v38 = (void *)(*(uint64_u *)v32 + 136);
                v39 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v33 + 136)));
                if (v39 <= (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v38)))) {
                    v40 = v32;
                    goto L_b29;
                }
                v41 = *(ptr_u *)v33;
                *(uint64_u *)v33 = *(uint64_u *)v32;
                *(ptr_u *)v32 = v41;
                v42 = (void *)(*(uint64_u *)a1 + 136);
                v43 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(((char *)(v41)) + 136)));
                v44 = sub_140a47e90(((struct s_140a47e90_0 *)(v42)));
                v45 = a1;
            } else {
                v46 = v34 + 1;
                v47 = v46 & 0xfffffffffffffff8;
                v45 = ((char *)(a1)) + v47;
                v48 = (void *)(*(uint64_u *)a1 + 136);
                v49 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v45 + 136)));
                if (v49 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v48)))) {
                    v50 = *(uint64_u *)v45;
                    *(uint64_u *)v45 = *(uint64_u *)a1;
                    *(uint64_u *)a1 = v50;
                }
                v51 = v46 >> 3;
                v52 = v51 << 1;
                v53 = v51 << 4;
                v54 = ((char *)(a1)) + v53;
                v55 = (void *)(*(uint64_u *)v45 + 136);
                v56 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v54 + 136)));
                if (v56 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v55)))) {
                    v57 = *(ptr_u *)v54;
                    *(uint64_u *)v54 = *(uint64_u *)v45;
                    *(ptr_u *)v45 = v57;
                    v58 = (void *)(*(uint64_u *)a1 + 136);
                    v59 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(((char *)(v57)) + 136)));
                    if (v59 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v58)))) {
                        v60 = *(uint64_u *)v45;
                        *(uint64_u *)v45 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v60;
                    }
                }
                v61 = -v51;
                v62 = (void *)(*(uint64_u *)(((char *)(v32)) - v47) + 136);
                v63 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v32 + 136)));
                if (v63 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v62)))) {
                    v64 = *(uint64_u *)v32;
                    v65 = ((char *)(v32)) + (v61 << 3);
                    *(uint64_u *)v32 = *(uint64_u *)v65;
                    *(uint64_u *)v65 = v64;
                }
                v66 = ((char *)(v32)) + v47;
                v67 = (void *)(*(uint64_u *)v32 + 136);
                v68 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v66 + 136)));
                if (__builtin_expect(!!(v68 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v67)))), 1)) {
                    v69 = *(ptr_u *)v66;
                    *(uint64_u *)v66 = *(uint64_u *)v32;
                    *(ptr_u *)v32 = v69;
                    v70 = ((char *)(v32)) + (v61 << 3);
                    v71 = (void *)(*(uint64_u *)v70 + 136);
                    v72 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(((char *)(v69)) + 136)));
                    if (v72 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v71)))) {
                        v73 = *(uint64_u *)v32;
                        *(uint64_u *)v32 = *(uint64_u *)v70;
                        *(uint64_u *)v70 = v73;
                    }
                }
                v74 = -v52;
                v75 = ((char *)(v33)) + (v61 << 3);
                v76 = (void *)(*(uint64_u *)(((char *)(v33)) - v53) + 136);
                v77 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v75 + 136)));
                if (__builtin_expect(!!(v77 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v76)))), 1)) {
                    v78 = *(uint64_u *)v75;
                    v79 = ((char *)(v33)) + (v74 << 3);
                    *(uint64_u *)v75 = *(uint64_u *)v79;
                    *(uint64_u *)v79 = v78;
                }
                v80 = (void *)(*(uint64_u *)v75 + 136);
                v81 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v33 + 136)));
                if (v81 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v80)))) {
                    v82 = *(ptr_u *)v33;
                    *(uint64_u *)v33 = *(uint64_u *)v75;
                    *(ptr_u *)v75 = v82;
                    v83 = ((char *)(v33)) + (v74 << 3);
                    v84 = (void *)(*(uint64_u *)v83 + 136);
                    v85 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(((char *)(v82)) + 136)));
                    if (v85 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v84)))) {
                        v86 = *(uint64_u *)v75;
                        *(uint64_u *)v75 = *(uint64_u *)v83;
                        *(uint64_u *)v83 = v86;
                    }
                }
                v87 = (void *)(*(uint64_u *)v45 + 136);
                v88 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v32 + 136)));
                if (__builtin_expect(!!(v88 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v87)))), 1)) {
                    v89 = *(uint64_u *)v32;
                    *(uint64_u *)v32 = *(uint64_u *)v45;
                    *(uint64_u *)v45 = v89;
                }
                v90 = (void *)(*(uint64_u *)v32 + 136);
                v91 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v75 + 136)));
                if (v91 <= (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v90)))) {
                    v40 = v32;
                    goto L_b29;
                }
                v92 = *(ptr_u *)v75;
                *(uint64_u *)v75 = *(uint64_u *)v32;
                *(ptr_u *)v32 = v92;
                v93 = (void *)(*(uint64_u *)v45 + 136);
                v43 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(((char *)(v92)) + 136)));
                v44 = sub_140a47e90(((struct s_140a47e90_0 *)(v93)));
            }
            if (v43 <= (int32_t)v44) {
                v40 = v32;
            } else {
                v94 = *(uint64_u *)v32;
                *(uint64_u *)v32 = *(uint64_u *)v45;
                *(uint64_u *)v45 = v94;
                v40 = v32;
            }
        L_b29:
            while ((uint64_t)v40 > (uint64_t)a1) {
                v95 = ((char *)(v40)) - 8;
                v96 = (void *)(*(uint64_u *)v40 + 136);
                v97 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v95 + 136)));
                if (v97 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v96)))) break;
                v98 = (void *)(*(uint64_u *)v95 + 136);
                v99 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v40 + 136)));
                if (v99 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v98)))) break;
                v40 = v95;
            }
            v100 = ((char *)(v32)) + 8;
            while ((uint64_t)v100 < (uint64_t)v2) {
                v101 = (void *)(*(uint64_u *)v40 + 136);
                v102 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v100 + 136)));
                if (v102 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v101)))) break;
                v103 = (void *)(*(uint64_u *)v100 + 136);
                v104 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v40 + 136)));
                if (v104 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v103)))) break;
                v100 = ((char *)(v100)) + 8;
            }
            v105 = v100;
            v106 = v40;
            for (;;) {
                if ((uint64_t)v100 < (uint64_t)v2) {
                    v107 = (void *)(*(uint64_u *)v100 + 136);
                    v108 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v40 + 136)));
                    if (v108 <= (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v107)))) {
                        v109 = (void *)(*(uint64_u *)v40 + 136);
                        v110 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v100 + 136)));
                        if (v110 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v109)))) goto L_b44;
                        if (v100 != v105) {
                            v111 = *(uint64_u *)v105;
                            *(uint64_u *)v105 = *(uint64_u *)v100;
                            *(uint64_u *)v100 = v111;
                        }
                        v105 = ((char *)(v105)) + 8;
                    }
                    v100 = ((char *)(v100)) + 8;
                    continue;
                }
            L_b44:
                if ((uint64_t)v106 <= (uint64_t)a1) {
                    v112 = v106;
                } else {
                    do {
                        v112 = ((char *)(v106)) - 8;
                        v113 = (void *)(*(uint64_u *)v40 + 136);
                        v114 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v112 + 136)));
                        if (v114 <= (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v113)))) {
                            v115 = (void *)(*(uint64_u *)v112 + 136);
                            v116 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(*(uint64_u *)v40 + 136)));
                            if (v116 > (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v115)))) {
                                v112 = v106;
                                goto L_b54;
                            }
                            v117 = ((char *)(v40)) - 8;
                            if (v106 == v40) {
                                v40 = v117;
                            } else {
                                v118 = *(uint64_u *)v117;
                                *(uint64_u *)v117 = *(uint64_u *)v112;
                                *(uint64_u *)v112 = v118;
                                v40 = v117;
                            }
                        }
                        v106 = v112;
                    } while ((uint64_t)v106 > (uint64_t)a1);
                }
            L_b54:
                if (v100 == v2 && v112 == a1) break;
                if (v112 == a1) {
                    if (v105 != v100) {
                        v119 = *(uint64_u *)v40;
                        *(uint64_u *)v40 = *(uint64_u *)v105;
                        *(uint64_u *)v105 = v119;
                    }
                    v120 = *(uint64_u *)v40;
                    *(uint64_u *)v40 = *(uint64_u *)v100;
                    *(uint64_u *)v100 = v120;
                    v100 = ((char *)(v100)) + 8;
                    v40 = ((char *)(v40)) + 8;
                    v105 = ((char *)(v105)) + 8;
                    v106 = v112;
                } else {
                    v106 = ((char *)(v112)) - 8;
                    if (v100 == v2) {
                        v121 = ((char *)(v40)) - 8;
                        v122 = *(uint64_u *)v121;
                        if (v112 != v40) {
                            v123 = *(uint64_u *)v106;
                            *(uint64_u *)v106 = v122;
                            *(uint64_u *)v121 = v123;
                            v122 = v123;
                        }
                        v105 = ((char *)(v105)) - 8;
                        *(uint64_u *)v121 = *(uint64_u *)v105;
                        *(uint64_u *)v105 = v122;
                        v40 = v121;
                    } else {
                        v124 = *(uint64_u *)v100;
                        *(uint64_u *)v100 = *(uint64_u *)v106;
                        *(uint64_u *)v106 = v124;
                        v100 = ((char *)(v100)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v40 - (uint64_t)a1) >= (int64_t)((uint64_t)a2 - (uint64_t)v105))) {
                sub_142ec6950(a1, v40, a3);
                a2 = v2;
                a1 = v105;
            } else {
                sub_142ec6950(v105, v2, a3);
                a2 = v40;
                v105 = a1;
                v2 = v40;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v105;
        a2 = v2;
    }
    if (a1 == a2) {
        return;
    }
    v125 = ((char *)(a1)) + 8;
    if (v125 == a2) {
        return;
    }
    v126 = a1;
    do {
        v127 = *(ptr_u *)(((char *)(v126)) + 8);
        v128 = (void *)(*(uint64_u *)a1 + 136);
        v129 = ((char *)(v127)) + 136;
        v130 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v129)));
        if (__builtin_expect(!!(v130 <= (int32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v128)))), 0)) {
            v131 = (void *)(*(uint64_u *)(((char *)(v125)) - 8) + 136);
            v132 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v129)));
            v133 = sub_140a47e90(((struct s_140a47e90_0 *)(v131)));
            v134 = v125;
            v135 = v125;
            while (v132 > (int32_t)v133) {
                v135 = ((char *)(v134)) - 8;
                *(uint64_u *)v134 = *(uint64_u *)v135;
                v136 = (void *)(*(uint64_u *)(((char *)(v134)) - 16) + 136);
                v132 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(v129)));
                v133 = sub_140a47e90(((struct s_140a47e90_0 *)(v136)));
                v134 = v135;
            }
        } else {
            sub_140301860(a1, v125, ((char *)(v126)) + 16);
            v135 = a1;
        }
        v137 = ((char *)(v125)) + 8;
        *(ptr_u *)v135 = v127;
        v126 = v125;
        v125 = v137;
    } while (v125 != a2);
    return;
}

int8_t sub_142ec72c0(struct s_142ec72c0_0 *a1, struct s_142ec72c0_1 *a2, uint8_t a3)
{
    uint32_t v1, v3;
    struct s_142ebdc40_2 *v2;
    uint64_t v4;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = a2->f0x20_32;
    v2 = (struct s_142ebdc40_2 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450e1330(a2, 225) != 0) {
        return sub_142ebd860(a1, v1);
    }
    sub_142ebdc40(&local_4c, ((struct class_146393b60 *)(a1->f0x8_64)), v2, a3);
    v3 = local_4c;
    if (__builtin_expect(!!(v3 == 0xa1212100), 0)) {
        return 0;
    }
    local_48 = *(uint128_t *)&g_14abb6900;
    if (sub_142ebe130(((void *)(a1->f0x8_64)), v3, &local_48) == 0) {
        return 0;
    }
    v4 = sub_140b49290(((struct class_146393b60 *)(a1->f0x8_64)), a2->f0x20_32, &local_48, v3, *(uint32_u *)&g_1498f70b0);
    if ((uint8_t)v4 != 0) {
        if (__builtin_expect(!!(*(uint8_t *)&g_147ed56a0 == 0), 1)) {
            v4 = sub_1412007d0(a1, *(uint32_u *)(a2->f0x28_64 + 32));
            if ((uint8_t)v4 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_142ec73b0(struct s_142ec73b0_0 *a1, struct s_1454164a0_2 *a2, uint32_t a3)
{
    struct s_142ec73b0_33 *v1, *v3, *v6;
    uint64_t v2, v4, v5, v8, v9, v10;
    struct s_140b44d50_0 *v7;
    struct s_142ec73b0_34 *v11;
    struct s_142ec73b0_35 *v12;
    struct s_144fa9510_0 *v13;
    uint8_t v14;
    void *v15, *v16, *v17;
    uint32_t v18;
    uint8_t local_8d;
    uint8_t local_8c[4];
    uint8_t local_88[53];
    uint8_t local_50[12];

    v1 = (struct s_142ec73b0_33 *)a1->f0x8_64;
    v2 = VCALL(v1, 1)(v1);
    if ((uint8_t)sub_1413f4ab0((uint32_t)v2) != 0) {
        v3 = (struct s_142ec73b0_33 *)a1->f0x8_64;
        v4 = VCALL(v3, 1)(v3);
        v5 = sub_1401036c0((uint32_t)v4);
        if ((uint8_t)sub_142ec0660((uint32_t)v5) != 0) {
            v6 = (struct s_142ec73b0_33 *)a1->f0x8_64;
            v7 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
            v8 = VCALL(v6, 1)(v6);
            v9 = sub_1401036c0((uint32_t)v8);
            v10 = ((uint64_t)(sub_140b44d50(v7, (uint32_t)v9)));
            if (v10 != 0) {
                sub_142ec73b0(((struct s_141819a70_46 *)(v10 + 400)), a2, a3);
            }
        }
    }
    v11 = ((struct s_1404dd080_0 *)(*(ptr_u *)(a1->f0x8_64 + 16)));
    v12 = (struct s_142ec73b0_35 *)sub_140c59a70(v11->f0x60_32, ((void *)(v11->f0x68_64)), a2);
    if (v12 == NULL) {
        return;
    }
    ((struct class_146396a20 *)((struct class_146396a20 *)local_50))->ctor();
    local_8d = (uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v12->f0x44_8);
    sub_141fe59d0(a1->f0x8_64, v12, ((struct class_146396a20 *)(local_50)), &local_8d);
    if (*(uint32_u *)&local_50[8] == a3) {
        return;
    }
    v13 = (struct s_144fa9510_0 *)v12->f0x38_64;
    if ((uint8_t)sub_144fa9510(v13) != 0) {
        return;
    }
    v14 = local_8d;
    *(uint32_u *)&local_50[8] = a3;
    v15 = ((char *)((void *)v12)) + 32;
    v16 = (void *)(v13 != NULL ? (uint64_t)v13 + 8 : (uint64_t)&g_14671a1d0);
    v17 = *(ptr_u *)local_50;
    v18 = *(uint32_u *)v16;
    *(uint64_u *)&local_88[8] = 0;
    *(uint32_u *)&local_88[16] = 0x5fc0cebb;
    *(uint8_t *)&local_88[20] = 0;
    *(ptr_u *)local_88 = (void *)&g_14655d1a0;
    *(uint128_u *)&local_88[24] = *(uint128_u *)v15;
    *(uint64_u *)&local_88[40] = VTCALL(v17, 1)(local_50, v16);
    *(uint32_u *)&local_88[48] = v18;
    *(uint8_t *)&local_88[52] = v14;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_140cb7410(((void *)(a1->f0x8_64)), v15) == 0) {
        sub_140d30530(((struct class_146393b60 *)(a1->f0x8_64)), local_8c, ((struct class_14655d1a0 *)(local_88)), 2);
    }
    *(ptr_u *)local_88 = (void *)&g_14655d1a0;
    ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_88))->vf1();
    return;
}

int32_t sub_142ec7580(void *a1, uint32_t a2)
{
    uint32_t v1, v12, v18, v19, v20, v23, v24;
    void *v2, *v11, *v13, *v15, *v16, *v21;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v14, v17;
    uint128_t v22;
    uint8_t v25;
    uint64_t local_60;
    uint128_t local_58;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    local_60 = (uint64_t)v1 * 272 + (uint64_t)a1;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 272;
    *(uint32_u *)a1 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v10 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v10 + 24) = 0x8080808080808080;
        v10 = v10 + 272;
    } while (v9 != v10);
    if (v1 == 0) {
        return v1;
    }
    local_60 = local_60 + 16;
    v11 = v2;
    v12 = v1;
    do {
        v13 = ((char *)(v11)) + 16;
        v14 = 0;
        do {
            v15 = ((char *)(v11)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = ((char *)(v13)) + (v14 << 4);
            local_58 = *(uint128_u *)v16;
            v17 = sub_144dd1900(&local_58, 16, 0);
            v19 = (uint32_t)v17 >> 7;
            v18 = *(uint32_u *)a1 - 1;
            for (;;) {
                v20 = v19 & v18;
                v21 = ((char *)(v2)) + (uint64_t)v20 * 272;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v19 = v20 + 1;
            }
            v24 = ctz32(v23);
            v25 = (uint8_t)v17 & 0x7f;
            *(uint8_t *)(((char *)(v21)) + v24) = v25;
            *(uint128_u *)(((char *)(v21)) + (v24 << 4) + 16) = *(uint128_u *)v16;
            *(uint8_t *)v15 = 128;
            v12 = (v17 & 0xffffffffffffff00) | v25;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v11 = ((char *)(v11)) + 272;
    } while ((uint64_t)v11 != local_60);
    return v12;
}

void sub_142ec7700(struct s_142ec7700_0 *a1, struct s_142ec7700_1 *a2, void *a3)
{
    void *v1, *v3, *v10, *v13, *v26, *v39, *v44, *v45, *v47, *v48, *v49, *v53;
    uint32_t v2, v4, v5, v6, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29, v30, v40, v50, v51, v55, v56;
    uint8_t v8;
    uint128_t v11, v54;
    uint64_t v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v43, v46, v52;

    v1 = ((char *)((void *)a1)) + 32;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x10_64;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            v7 = *(uint32_u *)a3;
            v6 = v2 - 1;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v6;
            for (;;) {
                v10 = ((char *)(v3)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v7) goto continue_142ec77af;
                        v16 = v2 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b31;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b31:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_142ec77af:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v6;
            }
            v23 = a1->f0x4_32;
            if (v23 != v2 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(((char *)(v10)) + v24) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v9 << 4) | v24;
                v27 = a1->f0x0_32 << 4;
                v26 = (void *)a1->f0x10_64;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                break;
            }
            v4 = v23;
            v5 = v2;
        }
        v30 = v4 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = (v35 >> 16) | v35;
        v37 = v36 + 1;
        v38 = v37 >> 4;
        if (__builtin_expect(!!(v36 < 31), 0)) {
            v39 = v1;
            v40 = 1;
        } else {
            v39 = (void *)sub_144d9c140(16, v38 * 272);
            v40 = (uint32_t)(v37 >> 4);
        }
        a1->f0x10_64 = (uint64_t)v39;
        a1->f0x0_32 = v40;
        v41 = v38 * 272;
        v42 = (uint64_t)v5 * 272 + (uint64_t)v3;
        v43 = 0;
        do {
            *(uint64_u *)(((char *)(v39)) + v43) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v39)) + v43 + 8) = 0x8080808080808080;
            v43 = v43 + 272;
        } while (v41 != v43);
        if (v5 != 0) {
            v44 = v3;
            do {
                v45 = ((char *)(v44)) + 16;
                v46 = 0;
                do {
                    v47 = ((char *)(v44)) + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b21;
                    v48 = (void *)a1->f0x10_64;
                    v49 = ((char *)(v45)) + (v46 << 4);
                    v50 = *(uint32_u *)v49;
                    v51 = a1->f0x0_32 - 1;
                    v52 = (v50 >> 7) & v51;
                    for (;;) {
                        v53 = ((char *)(v48)) + v52 * 272;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v51;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(((char *)(v53)) + v56) = (uint8_t)v50 & 0x7f;
                    *(uint128_u *)(((char *)(v53)) + (v56 << 4) + 16) = *(uint128_u *)v49;
                    *(uint8_t *)v47 = 128;
                continue_b21:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v44 = ((char *)(v44)) + 272;
            } while ((uint64_t)v44 != v42);
        }
        if (((v3 == NULL) | (v1 == v3)) == 0) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    return;
}

void sub_142ec7a20(struct class_146393b60 *a1, struct s_142ec7a20_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v8, v9;
    struct s_142ec7a20_34 *v2;
    uint8_t v3, v4;
    void *v5, *v6;
    struct s_142ec7a20_35 *v7;
    uint32_t v10;
    uint8_t local_40[38];

    VCALL(a2, 18)(a2, (uint32_t)((a3 & 0xffffffffffffff00) | ((uint8_t)a3 ^ 1)), a4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->vt->vf1__purecall(a1);
    v2 = ((struct s_1402ca680_32 *)(*(ptr_u *)&g_14abb75a0));
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (void *)a2->f0x38_64;
        v6 = (void *)v2->f0x80_64;
        v7 = (struct s_142ec7a20_35 *)sub_1408fa4d0(v6, v2->f0x88_16, *(uint32_u *)(v5 != NULL ? (uint64_t)v5 + 8 : (uint64_t)&g_14671a1d0));
        if (v7 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            v8 = v7->f0x10_64;
            v3 = 1;
            if (v8 == 0 || v8 == 0x3afff4417f || v8 == 0x7fffffff) {
                v9 = v7->f0x18_64;
                if (v9 == 0 || v9 == 0x7fffffff || v9 == 0x3afff4417f) {
                    v4 = 0;
                } else {
                    v4 = 1;
                }
            } else {
                v4 = 1;
            }
        }
    }
    v10 = *(uint32_u *)&g_14ab3cd80;
    *(uint32_u *)local_40 = v10;
    *(ptr_u *)&local_40[8] = a2;
    *(uint64_u *)&local_40[16] = 0;
    *(uint32_u *)&local_40[24] = v1;
    *(uint8_t *)&local_40[36] = 4;
    *(uint64_u *)&local_40[28] = 0xffffffff;
    *(uint8_t *)&local_40[37] = v3 & v4;
    ((uint64_t (*)(FD_ANYARGS))sub_140fc9b20)(a1, local_40, v10);
    return;
}

int8_t sub_142ec7b40(uint32_t a1)
{
    struct s_142ec7b40_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v12, *v13;
    uint64_t v5, v6, v14;
    uint32_t v7, v8, v10, v11, v15;
    struct s_142ec7b40_33 *v9;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(v1->f0x20_8 == 1 && v1->f0x21_8 != 1), 0)) {
        v2 = v1->f0x14_32 - 1;
        if (v2 < 0) {
            return 0;
        }
        v4 = *(ptr_u *)&g_14ab83ec0;
        v3 = (void *)v1->f0x18_64;
        v5 = 0;
        v6 = (uint32_t)v2;
        for (;;) {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v7 << 2));
            v9 = ((struct s_140049890_34 *)(((char *)(v4)) + v8));
            v10 = *(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32);
            if (v10 == a1) {
                if (v9 == NULL) {
                    return 0;
                }
                return v9->f0x19_8;
            }
            if (v10 > a1) {
                v6 = v7 - 1;
            } else {
                v5 = v7 + 1;
            }
            if ((int32_t)v5 > (int32_t)v6) {
                return 0;
            }
        }
    }
    v11 = v1->f0x14_32;
    if (v11 != 0) {
        v12 = (void *)v1->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v11 << 2;
        v14 = 0;
        do {
            v15 = *(uint32_u *)(((char *)(v12)) + v14);
            v9 = ((struct s_140049890_34 *)(((char *)(v13)) + v15));
            if (*(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32) != a1) goto continue_142ec7b9d;
            if (v9 == NULL) {
                return 0;
            }
            return v9->f0x19_8;
        continue_142ec7b9d:
            v14 = v14 + 4;
        } while (v5 != v14);
    }
    return 0;
}

void sub_142ec7c00(struct class_146396d00 *a1, struct s_1454164a0_2 *a2, uint32_t a3, uint32_t a4)
{
    struct class_146393b60 *v1, *v3, *v6;
    uint64_t v2, v4, v5, v8, v9, v10;
    struct class_146395130 *v7;
    struct s_142ec7c00_33 *v11;
    struct s_142ec7c00_34 *v12;
    uint8_t v13;
    void *v14, *v15, *v16, *v17, *v18;
    uint32_t v19;
    uint8_t local_8d;
    uint8_t local_8c[4];
    uint8_t local_88[53];
    uint8_t local_50[24];

    v1 = (struct class_146393b60 *)a1->f0x8_64;
    v2 = v1->vt->vf1__purecall(v1);
    if ((uint8_t)sub_1413f4ab0((uint32_t)v2) != 0) {
        v3 = (struct class_146393b60 *)a1->f0x8_64;
        v4 = v3->vt->vf1__purecall(v3);
        v5 = sub_1401036c0((uint32_t)v4);
        if ((uint8_t)sub_142ec0660((uint32_t)v5) != 0) {
            v6 = (struct class_146393b60 *)a1->f0x8_64;
            v7 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
            v8 = v6->vt->vf1__purecall(v6);
            v9 = sub_1401036c0((uint32_t)v8);
            v10 = ((uint64_t)(sub_140b44d50(v7, (uint32_t)v9)));
            if (v10 != 0) {
                sub_142ec1270(v10 + 400, ((uint64_t)(a2)), a3, a4);
            }
        }
    }
    v11 = ((struct s_142ec7c00_33 *)(*(ptr_u *)(a1->f0x8_64 + 16)));
    v12 = (struct s_142ec7c00_34 *)sub_140c59a70(v11->f0x60_32, ((void *)(v11->f0x68_64)), a2);
    if (v12 == NULL) {
        return;
    }
    ((struct class_146396a20 *)((struct class_146396a20 *)local_50))->ctor();
    local_8d = (uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v12->f0x44_8);
    sub_141fe59d0(a1->f0x8_64, ((struct class_146396a60 *)(v12)), ((struct class_146396a20 *)(local_50)), &local_8d);
    if (*(uint32_u *)&local_50[20] == a3) {
        return;
    }
    v13 = local_8d;
    *(uint32_u *)&local_50[20] = a3;
    v14 = (void *)v12->f0x38_64;
    v15 = ((char *)((void *)v12)) + 32;
    v16 = ((char *)(v14)) + 8;
    v18 = v14 != NULL ? v16 : (void *)&g_14671a1d0;
    v17 = *(ptr_u *)local_50;
    v19 = *(uint32_u *)v18;
    *(uint64_u *)&local_88[8] = 0;
    *(uint32_u *)&local_88[16] = a4;
    *(uint8_t *)&local_88[20] = 0;
    *(ptr_u *)local_88 = (void *)&g_14655d1a0;
    *(uint128_u *)&local_88[24] = *(uint128_u *)v15;
    *(uint64_u *)&local_88[40] = VTCALL(v17, 1)(local_50, v16, v18);
    *(uint32_u *)&local_88[48] = v19;
    *(uint8_t *)&local_88[52] = v13;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_140cb7410(((void *)(a1->f0x8_64)), v15) == 0) {
        sub_140d30530(((struct class_146393b60 *)(a1->f0x8_64)), local_8c, ((struct class_14655d1a0 *)(local_88)), 2);
    }
    *(ptr_u *)local_88 = (void *)&g_14655d1a0;
    ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_88))->vf1();
    return;
}

void class_146396d00::sub_142ec7dc0(struct class_146396a60 *a2, void *a3)
{
    uint64_t v1, v3;
    struct s_141614b50_1 *v2;
    uint32_t v4;
    struct s_142ec7dc0_33 *v5;
    uint8_t local_48[20];

    v1 = sub_1404e2f30(((struct s_14095c9d0_1 *)(a2->f0x38_64)));
    v2 = (struct s_141614b50_1 *)a2->f0x78_64;
    v3 = sub_1450e1330(v2, 156);
    if ((uint8_t)v1 == 0 && (uint8_t)v3 == 0) {
        if (this->vt->vf20(this, 156)   == 0) {
            return;
        }
        v4 = *(uint32_u *)(this->vt->vf20(this)   + 156);
        v5 = (struct s_142ec7dc0_33 *)sub_1450e1520(v4);
        if (v5 == NULL) {
            return;
        }
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_48)), 0);
        *(uint32_u *)&local_48[16] = *(uint32_u *)a3;
        if (sub_144fc2bb0(v5->f0x17c_32, ((void *)(v5->f0x180_64)), ((struct s_1401eb240_34 *)(local_48))) == 0) {
            return;
        }
        v2 = (struct s_141614b50_1 *)a2->f0x78_64;
    }
    if ((uint8_t)sub_141614b50(this, v2, ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 32)), 0) == 0) {
        return;
    }
    sub_141794cb0(this, local_48, a2, 0, 0x7f13eb4a);
    return;
}

int8_t sub_142ec7eb0(uint32_t a1)
{
    struct s_142ec7eb0_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v12, *v13;
    uint64_t v5, v6, v14;
    uint32_t v7, v8, v10, v11, v15;
    struct s_142ec7eb0_33 *v9;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(v1->f0x20_8 == 1 && v1->f0x21_8 != 1), 0)) {
        v2 = v1->f0x14_32 - 1;
        if (v2 < 0) {
            return 0;
        }
        v4 = *(ptr_u *)&g_14ab83ec0;
        v3 = (void *)v1->f0x18_64;
        v5 = 0;
        v6 = (uint32_t)v2;
        for (;;) {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v7 << 2));
            v9 = ((struct s_140049890_34 *)(((char *)(v4)) + v8));
            v10 = *(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32);
            if (v10 == a1) {
                if (v9 == NULL) {
                    return 0;
                }
                return v9->f0x19_8;
            }
            if (v10 > a1) {
                v6 = v7 - 1;
            } else {
                v5 = v7 + 1;
            }
            if ((int32_t)v5 > (int32_t)v6) {
                return 0;
            }
        }
    }
    v11 = v1->f0x14_32;
    if (v11 != 0) {
        v12 = (void *)v1->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v11 << 2;
        v14 = 0;
        do {
            v15 = *(uint32_u *)(((char *)(v12)) + v14);
            v9 = ((struct s_140049890_34 *)(((char *)(v13)) + v15));
            if (*(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32) != a1) goto continue_142ec7f0d;
            if (v9 == NULL) {
                return 0;
            }
            return v9->f0x19_8;
        continue_142ec7f0d:
            v14 = v14 + 4;
        } while (v5 != v14);
    }
    return 0;
}

void sub_142ec7f70(struct s_142ec7f70_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v12, v15, v16, v23, v24;
    uint64_t v4, v6, v13, v14, v17, v18, v21, v25, v30, v33, v34, v35, v36, v37;
    void *v5, *v7, *v11, *v19, *v20, *v26, *v27, *v28, *v29, *v31, *v32;
    uint128_t v8, v22;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 0x2a10;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            local_84 = v3;
            local_80 = (uint64_t)a1;
            if (v10 == 0) {
                v3 = local_84;
                a1 = (struct s_142ec7f70_0 *)local_80;
                break;
            }
            v11 = (void *)local_80;
            local_78 = (uint64_t)v7 + 16;
            v12 = *(uint32_u *)v11;
            local_60 = v12;
            local_6c = v12 + 0x1ffffff;
            local_68 = v10;
            v13 = 0;
            for (;;) {
                local_58 = *(uint128_u *)local_78;
                v14 = sub_144dd1900(&local_58, 16, 0);
                v15 = ((uint32_t)v14 >> 7) & local_6c;
                v16 = local_60;
                if (v2 - v15 + (v2 < v15 ? v16 : 0) <= (v1 < v15 ? v16 : 0) + (v1 - v15)) break;
                local_78 = local_78 + 672;
                v13 = v13 + 1;
                if (local_68 == v13) {
                    v17 = v10;
                    a1 = (struct s_142ec7f70_0 *)local_80;
                    v3 = local_84;
                    goto L_b5;
                }
            }
            v18 = local_84;
            v19 = (void *)local_78;
            v20 = ((char *)(v5)) + (uint64_t)v2 * 0x2a10;
            *(uint8_t *)(((char *)(v20)) + v18) = *(uint8_t *)(((char *)(v7)) + v13);
            v21 = v18 * 672 + (uint64_t)v20;
            *(uint128_u *)(v21 + 16) = *(uint128_u *)v19;
            sub_145eceeb0(((void *)(v21 + 32)), ((char *)(v19)) + 16);
            sub_145eceeb0(((void *)(v21 + 360)), ((char *)(v19)) + 344);
            a1 = (struct s_142ec7f70_0 *)local_80;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v17 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v17 = v10;
            v13 = v3;
        }
        v24 = v17 - 1;
        if (__builtin_expect(!!(v24 != (uint32_t)v13), 0)) {
            v25 = (uint32_t)v13;
            v26 = ((char *)(v7)) + (uint64_t)v24 * 672;
            *(uint8_t *)(((char *)(v7)) + v25) = *(uint8_t *)(((char *)(v7)) + v24);
            v27 = ((char *)(v7)) + v25 * 672;
            *(uint128_u *)(((char *)(v27)) + 16) = *(uint128_u *)(((char *)(v26)) + 16);
            v28 = ((char *)(v27)) + 32;
            *(uint64_u *)v28 = 40;
            v29 = ((char *)(v26)) + 32;
            v30 = *(uint64_u *)v29;
            if ((((uint32_t)v30 > 40) | ((uint32_t)(v30 >> 32) == 0)) == 0) {
                if ((uint32_t)(v30 >> 32) > 40) {
                    *(uint32_u *)v28 = (uint32_t)(v30 >> 32);
                }
                memcpy(((char *)(v27)) + 40, ((char *)(v26)) + 40, (uint64_t)(uint32_t)(v30 >> 32) << 3);
                v30 = *(uint64_u *)v29;
            }
            *(uint64_u *)v28 = v30;
            *(uint64_u *)v29 = 40;
            v31 = ((char *)(v27)) + 360;
            *(uint64_u *)v31 = 40;
            v32 = ((char *)(v26)) + 360;
            v33 = *(uint64_u *)v32;
            if ((((uint32_t)v33 > 40) | ((uint32_t)(v33 >> 32) == 0)) != 0) {
                v34 = v33;
            } else {
                if ((uint32_t)(v33 >> 32) > 40) {
                    *(uint32_u *)v31 = (uint32_t)(v33 >> 32);
                }
                memcpy(((char *)(v27)) + 368, ((char *)(v26)) + 368, (uint64_t)(uint32_t)(v33 >> 32) << 3);
                v34 = *(uint64_u *)v32;
            }
            *(uint64_u *)v31 = v34;
            *(uint64_u *)v32 = 40;
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v17 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v35 = v3;
    v36 = (uint64_t)v2 * 0x2a10 + (uint64_t)v5;
    *(uint8_t *)(v35 + v36) = 128;
    v37 = v35 * 672 + v36;
    *(uint64_u *)(v37 + 360) = 40;
    *(uint64_u *)(v37 + 32) = 40;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

struct s_142ec82d0_0 *sub_142ec82d0(struct s_142ec82d0_0 *a1, struct s_142ec82d0_1 *a2)
{
    uint64_t v1, v2, v3;

    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_64 = 40;
    v1 = a2->f0x10_64;
    if (__builtin_expect(!!((((uint32_t)v1 > 40) | ((uint32_t)(v1 >> 32) == 0)) == 0), 0)) {
        if ((uint32_t)(v1 >> 32) >= 41) {
            a1->f0x10_32 = (uint32_t)(v1 >> 32);
        }
        memcpy(((char *)((void *)a1)) + 24, ((char *)((void *)a2)) + 24, (uint64_t)(uint32_t)(v1 >> 32) << 3);
        v1 = a2->f0x10_64;
    }
    a1->f0x10_64 = v1;
    a2->f0x10_64 = 40;
    a1->f0x158_64 = 40;
    v2 = a2->f0x158_64;
    if ((((uint32_t)v2 > 40) | ((uint32_t)(v2 >> 32) == 0)) != 0) {
        v3 = v2;
    } else {
        if ((uint32_t)(v2 >> 32) >= 41) {
            a1->f0x158_32 = (uint32_t)(v2 >> 32);
        }
        memcpy(((char *)((void *)a1)) + 352, ((char *)((void *)a2)) + 352, (uint64_t)(uint32_t)(v2 >> 32) << 3);
        v3 = a2->f0x158_64;
    }
    a1->f0x158_64 = v3;
    a2->f0x158_64 = 40;
    return a1;
}

void sub_142ec83b0(struct s_142ec83b0_0 *a1)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    v2 = (void *)sub_1450e1520(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1439b1120(v2);
        v3 = a1->f0x9c_32;
    }
    v4 = ((uint64_t)(sub_1451cada0(v3)));
    if (v4 == 0) {
        return;
    }
    sub_142563820(((struct s_1414f57c0_0 *)(v4 + 5136))); return;
}

void sub_142ec8410(struct s_142ec8410_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v4, *v7, *v12, *v14, *v16, *v17, *v19, *v20;
    uint16_t v2, v11;
    uint64_t v3, v5, v6, v8, v9, v13, v15;
    uint32_t v10;
    uint128_t v18, v25, v26, v27, v28, v32;
    v256_t v21, v22, v23, v24, v29, v30, v31, v33;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        v2 = a1->f0x298_16;
        v1 = (void *)a1->f0x290_64;
        v3 = (uint64_t)v2 << 2;
        v4 = ((char *)(v1)) + v3;
        if (v2 != 0) {
            v5 = v3 - 4;
            v6 = 0;
            for (;;) {
                v7 = ((char *)(v1)) + v6;
                if (*(uint32_u *)v7 == (uint32_t)a2) break;
                v6 = v6 + 4;
                if (v3 == v6) {
                    v1 = v4;
                    sub_141580b80(((struct s_140040120_33 *)(((char *)((void *)a1)) + 656)), v1, v4);
                    sub_1405314b0(((struct class_146396d00 *)(a1))); return;
                }
            }
            if (v5 == v6) {
                v1 = v7;
                sub_141580b80(((struct s_140040120_33 *)(((char *)((void *)a1)) + 656)), v1, v4);
                sub_1405314b0(((struct class_146396d00 *)(a1))); return;
            }
            v8 = (uint32_t)v2 << 2;
            v9 = v6 + 4;
            do {
                v10 = *(uint32_u *)(((char *)(v1)) + v9);
                if (v10 != (uint32_t)a2) {
                    *(uint32_u *)v7 = v10;
                    v7 = ((char *)(v7)) + 4;
                }
                v9 = v9 + 4;
            } while (v8 != v9);
            v1 = v7;
        }
        sub_141580b80(((struct s_140040120_33 *)(((char *)((void *)a1)) + 656)), v1, v4);
    } else {
        v11 = a1->f0x298_16;
        v12 = (void *)a1->f0x290_64;
        if (v11 != a1->f0x29a_16) {
            v13 = v11;
            v14 = v12;
        } else {
            v15 = (uint64_t)v11 << 2;
            v14 = (void *)sub_144d9c140(4, v15 + 64);
            memcpy(v14, v12, v15);
            v16 = ((char *)(v14)) + v15;
            v17 = ((char *)(v16)) + 28;
            v18 = (uint64_t)v16 + 48;
            v19 = ((char *)(v16)) + 52;
            v20 = ((char *)(v16)) + 60;
            v21 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 8), (uint128_t)((uint64_t)v16 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)((uint64_t)v16 + 4), 0, 2)), v256(0, 0, 0, 0));
            v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 24), (uint128_t)(uint64_t)v17, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 16), (uint128_t)((uint64_t)v16 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v21));
            v23 = v_eq32x8(v21, v21);
            v24 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v23);
            v25 = ((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24));
            v26 = v_shuffle64x2((uint128_t)((uint64_t)v16 + 40), (uint128_t)((uint64_t)v16 + 44), 0, 2);
            v27 = v_shuffle64x2((uint128_t)((uint64_t)v16 + 32), (uint128_t)((uint64_t)v16 + 36), 0, 2);
            v28 = (uint64_t)v16 + 56;
            v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v17,   0.0,   trunc128_256(v29),   0,   extract128_256(v29, 128));
            v30 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v28, (uint128_t)(uint64_t)v20, 0, 2), v_shuffle64x2(v18, (uint128_t)(uint64_t)v19, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v26, v27), v256(0, 0, 0, 0))));
            v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v23);
            v32 = ((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31));
            v33 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v32, v32, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v20,   0.0,   trunc128_256(v33),   0,   extract128_256(v33, 128));
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            a1->f0x29a_16 = v11 + 16;
            a1->f0x290_64 = (uint64_t)v14;
            v13 = a1->f0x298_16;
            a2 = (uint32_t)a2;
        }
        a1->f0x298_16 = v13 + 1;
        *(uint32_u *)(((char *)(v14)) + ((uint64_t)(uint16_t)v13 << 2)) = a2;
    }
    sub_1405314b0(((struct class_146396d00 *)(a1))); return;
}

struct class_146396f80 *class_146396f80::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146396f80_vtbl *)((void *)&g_146396f80));
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(((char *)((void *)this)) + 32)));
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void sub_142ec8730(struct class_146396f80 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v22, v23, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v52, v56, v60,
        v65, v66, v75, v78, v80, v85, v86, v91, v94;
    uint32_t v2, v4, v6, v7, v8, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27,
        v28, v29, v30, v31, v33, v50, v51, v55, v76, v81, v93;
    uint8_t v3;
    void *v5, *v11, *v14, *v44, *v45, *v47, *v48, *v49, *v53, *v57, *v58, *v59, *v61, *v64, *v68, *v69,
        *v73, *v74, *v77, *v79, *v83, *v92;
    uint128_t v12, v54;
    struct class_146393b60 *v62, *v82, *v87;
    int64_t v63, v67, v70, v71, v89, v90;
    uint16_t v72, v84;
    struct s_142ec8730_34 *v88;
    uint128_t local_1d8;
    uint32_t local_1c4;
    uint8_t local_1c0[8];
    uint64_t local_1b8;
    uint32_t local_1ac;
    uint8_t local_1a8[52];
    uint8_t local_16c[4];
    uint8_t local_168[12];
    uint8_t local_158[16];
    uint8_t local_148[224];

    v1 = a2;
    local_1b8 = a3;
    local_1c4 = a2;
    v3 = (uint8_t)a2 & 0x7f;
    v2 = a2 >> 7;
    *(uint32_u *)local_1c0 = (v1 & 0xffffffffffffff00) | v3;
    for (;;) {
        v4 = a1->f0x20_32;
        v5 = (void *)a1->f0x28_64;
        if (v4 == 0) {
            v6 = 0;
            v7 = 0;
        } else {
            v8 = v4 - 1;
            v9 = v2;
            for (;;) {
                v10 = v9 & v8;
                v11 = ((char *)(v5)) + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 24) != (uint32_t)v1) goto continue_142ec87e0;
                        v17 = v4 << 4;
                        v18 = v16 | (v10 << 4);
                        if (__builtin_expect(!!(v18 == v17), 0)) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b30;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b30:
                        v23 = v19 & 0xf;
                        v22 = v19 >> 4;
                        goto break_b31;
                    continue_142ec87e0:
                        v24 = (v15 - 1) & v15;
                        v15 = v24;
                    } while (v15 != 0);
                }
                v25 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v25 != 0) break;
                v9 = v10 + 1;
            }
            v26 = a1->f0x24_32;
            if (v26 != v4 * 1392 / 100) {
                v27 = ctz32(v25);
                *(uint8_t *)(((char *)(v11)) + v27) = *(uint32_u *)local_1c0;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v5 = (void *)a1->f0x28_64;
                v28 = (v10 << 4) | v27;
                v29 = a1->f0x20_32 << 4;
                if (v28 == v29) {
                    v30 = v28;
                } else {
                    v30 = v28;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                v22 = v30 >> 4;
                v23 = v30 & 0xf;
                v32 = v22 * 400 + (uint64_t)v5 + v23 * 24;
                *(uint32_u *)(v32 + 16) = v1;
                *(uint64_u *)(v32 + 24) = 0;
                *(uint32_u *)(v32 + 32) = 0;
                break;
            }
            v6 = v26;
            v7 = v4;
        }
        v33 = v6 << 1;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 >> 4) * 400;
        v41 = sub_144d9c140(16, v40);
        a1->f0x28_64 = v41;
        a1->f0x20_32 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v41 + v42))) + 8) = 0x8080808080808080;
            v42 = v42 + 400;
        } while (v40 != v42);
        if (v7 != 0) {
            v43 = (uint64_t)v7 * 400 + (uint64_t)v5;
            v44 = v5;
            do {
                v45 = ((char *)(v44)) + 16;
                v46 = 0;
                do {
                    v47 = ((char *)(v44)) + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b20;
                    v48 = (void *)a1->f0x28_64;
                    v49 = ((char *)(v45)) + v46 * 24;
                    v50 = *(uint32_u *)v49;
                    v51 = a1->f0x20_32 - 1;
                    v52 = (v50 >> 7) & v51;
                    for (;;) {
                        v53 = ((char *)(v48)) + v52 * 400;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v51;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(((char *)(v53)) + v56) = (uint8_t)v50 & 0x7f;
                    v57 = ((char *)(v53)) + v56 * 24;
                    *(uint32_u *)(((char *)(v57)) + 16) = *(uint32_u *)v49;
                    v58 = ((char *)(v49)) + 8;
                    *(uint64_u *)(((char *)(v57)) + 24) = *(uint64_u *)v58;
                    v59 = ((char *)(v49)) + 16;
                    *(uint32_u *)(((char *)(v57)) + 32) = *(uint32_u *)v59;
                    *(uint64_u *)v58 = 0;
                    *(uint32_u *)v59 = 0;
                    *(uint8_t *)v47 = 128;
                continue_b20:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v44 = ((char *)(v44)) + 400;
            } while ((uint64_t)v44 != v43);
        }
        v1 = local_1c4;
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
break_b31:
    v60 = v22 * 400 + (uint64_t)v5 + v23 * 24;
    v61 = (void *)(v60 + 32);
    *(uint16_u *)v61 = 0;
    *(uint64_u *)local_1c0 = ((uint64_u)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), (uint32_t)v1)));
    *(ptr_u *)&local_158[8] = local_148;
    *(uint64_u *)local_158 = 4;
    v62 = (struct class_146393b60 *)a1->f0x8_64;
    local_1d8 = 0;
    v63 = local_1b8;
    if ((uint8_t)sub_1408f8c70(v62, (uint32_t)v1, v63, ((struct s_1408f8c70_3 *)(local_158)), __unset(stack_28), __unset(stack_30)) != 0) {
        v64 = (void *)(v60 + 24);
        if (*(uint32_u *)&local_158[4] != 0) {
            v65 = 48;
            v66 = 0;
            do {
                v67 = sub_141729740(((struct s_140500000_0 *)(&g_14abb6920)), local_1c4, *(uint32_u *)(*(uint64_u *)&local_158[8] + v65), ((struct s_141729740_3 *)(*(uint64_u *)local_1c0)));
                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_1a8)), 0);
                v68 = *(ptr_u *)&local_158[8];
                *(uint32_u *)&local_1a8[16] = 0;
                *(uint64_u *)&local_1a8[24] = 0;
                v69 = ((char *)(v68)) + v65;
                *(uint128_t *)local_1a8 = *(uint128_u *)(((char *)(v69)) - 48);
                *(uint32_u *)&local_1a8[16] = *(uint32_u *)v69;
                if (v67 == -1) {
                    v70 = v63;
                } else {
                    v71 = ~(v63 >> 63) & v63;
                    v70 = v67 < v71 ? v67 : v71;
                }
                *(uint64_u *)&local_1a8[24] = v70;
                v72 = *(uint16_u *)v61;
                v73 = *(ptr_u *)v64;
                v74 = (void *)(v60 + 34);
                if (v72 != *(uint16_u *)v74) {
                    v75 = v72;
                    goto continue_b42;
                }
                local_1b8 = v63;
                v76 = (uint32_t)v72 + 16;
                local_1ac = v76;
                v77 = (void *)sub_144d9c140(8, v76 << 5);
                v78 = (uint32_t)v72 << 5;
                memcpy(v77, v73, v78);
                v79 = ((char *)(v77)) + v78;
                if (v77 != NULL) {
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(v79)), 0);
                    *(uint32_u *)(((char *)(v79)) + 16) = 0;
                    *(uint64_u *)(((char *)(v79)) + 24) = 0;
                }
                sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v79)) + 32)), 0);
                *(uint32_u *)(((char *)(v79)) + 48) = 0;
                *(uint64_u *)(((char *)(v79)) + 56) = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v79)) + 64)), 0);
                *(uint32_u *)(((char *)(v79)) + 80) = 0;
                *(uint64_u *)(((char *)(v79)) + 88) = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v79)) + 96)), 0);
                *(uint32_u *)(((char *)(v79)) + 112) = 0;
                *(uint64_u *)(((char *)(v79)) + 120) = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v79)) + 128)), 0);
                *(uint32_u *)(((char *)(v79)) + 144) = 0;
                *(uint64_u *)(((char *)(v79)) + 152) = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v79)) + 160)), 0);
                *(uint32_u *)(((char *)(v79)) + 176) = 0;
                *(uint64_u *)(((char *)(v79)) + 184) = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v79)) + 192)), 0);
                *(uint32_u *)(((char *)(v79)) + 208) = 0;
                *(uint64_u *)(((char *)(v79)) + 216) = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v79)) + 224)), 0);
                *(uint32_u *)(((char *)(v79)) + 240) = 0;
                *(uint64_u *)(((char *)(v79)) + 248) = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v79)) + 256)), 0);
                *(uint32_u *)(((char *)(v79)) + 272) = 0;
                *(uint64_u *)(((char *)(v79)) + 280) = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v79)) + 288)), 0);
                *(uint32_u *)(((char *)(v79)) + 304) = 0;
                *(uint64_u *)(((char *)(v79)) + 312) = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v79)) + 320)), 0);
                *(uint32_u *)(((char *)(v79)) + 336) = 0;
                *(uint64_u *)(((char *)(v79)) + 344) = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v79)) + 352)), 0);
                *(uint32_u *)(((char *)(v79)) + 368) = 0;
                *(uint64_u *)(((char *)(v79)) + 376) = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v79)) + 384)), 0);
                *(uint32_u *)(((char *)(v79)) + 400) = 0;
                *(uint64_u *)(((char *)(v79)) + 408) = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v79)) + 416)), 0);
                *(uint32_u *)(((char *)(v79)) + 432) = 0;
                *(uint64_u *)(((char *)(v79)) + 440) = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v79)) + 448)), 0);
                *(uint32_u *)(((char *)(v79)) + 464) = 0;
                *(uint64_u *)(((char *)(v79)) + 472) = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v79)) + 480)), 0);
                *(uint32_u *)(((char *)(v79)) + 496) = 0;
                *(uint64_u *)(((char *)(v79)) + 504) = 0;
                if (v73 != NULL) {
                    sub_144d9c130(((uint64_t)(v73)));
                }
                *(uint16_u *)v74 = local_1ac;
                *(ptr_u *)v64 = v77;
                v75 = *(uint16_u *)v61;
                v73 = v77;
                v63 = local_1b8;
            continue_b42:
                v66 = v66 + 1;
                *(uint16_u *)v61 = v75 + 1;
                *(v256_u *)(((char *)(v73)) + ((uint32_t)(uint16_t)v75 << 5)) = *(v256_u *)local_1a8;
                v63 = v63 - *(uint64_u *)&local_1a8[24];
                v65 = v65 + 56;
            } while (v66 < *(uint32_u *)&local_158[4]);
        }
        if (v63 >= 1 && *(uint16_u *)v61 != 0) {
            v80 = *(uint64_u *)v64 + 24;
            *(uint64_u *)v80 = *(uint64_u *)v80 + v63;
        }
    }
    v81 = local_1c4;
    *(uint64_u *)local_168 = 0;
    *(uint32_u *)&local_168[8] = 0;
    v82 = (struct class_146393b60 *)a1->f0x8_64;
    sub_142ec8f60(v82->f0xc_32, ((struct s_1404dd080_0 *)(v82->f0x10_64)), v81, ((struct s_140123730_33 *)(local_168)));
    v83 = *(ptr_u *)local_168;
    v84 = *(uint16_u *)&local_168[8];
    if (v84 != 0) {
        v85 = (uint32_t)v84 << 3;
        v86 = 0;
        do {
            v87 = (struct class_146393b60 *)a1->f0x8_64;
            v88 = ((struct s_142ebe530_2 *)(*(ptr_u *)(((char *)(v83)) + v86)));
            v89 = v88->f0x18_64;
            v90 = sub_142ebe530(v87->f0x178_32, ((void *)(v87->f0x180_64)), v88);
            v91 = v89 - v90;
            if (v89 <= v90) goto continue_b52;
            v92 = (void *)v88->f0x38_64;
            v93 = *(uint32_u *)(v92 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v92 + 8);
            *(uint64_u *)&local_1a8[8] = 0;
            *(uint32_u *)&local_1a8[16] = 0x4eb1d11a;
            *(uint8_t *)&local_1a8[20] = 0;
            *(ptr_u *)local_1a8 = (void *)&g_1466e4b30;
            *(uint128_u *)&local_1a8[24] = *(uint128_u *)(((char *)((void *)v88)) + 32);
            *(uint64_u *)&local_1a8[40] = v91;
            *(uint32_u *)&local_1a8[48] = v93;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_14114a590(v87, local_16c, ((struct s_14114a5a0_2 *)(local_1a8)), 0);
        continue_b52:
            v86 = v86 + 8;
        } while (v85 != v86);
    }
    if (v83 != NULL && *(uint16_u *)&local_168[10] != 0) {
        sub_144d9c130(((uint64_t)(v83)));
    }
    *(uint32_u *)&local_158[4] = 0;
    v94 = *(uint64_u *)&local_158[8];
    if (__builtin_expect(!!((uint64_t)local_148 != v94 && v94 != 0), 0)) {
        sub_144d9c130(v94);
    }
    return;
}

void sub_142ec8f60(uint32_t a1, struct s_142eb75f0_0 *a2, uint32_t a3, struct s_142ec8f70_3 *a4)
{
    sub_142ec8f70(a2, a3, a1, a4); return;
}

void sub_142ec8f70(struct s_142eb75f0_0 *a1, uint32_t a2, uint32_t a3, struct s_142ec8f70_3 *a4)
{
    struct s_142ec8f70_32 *v1;
    uint32_t v2, v4, v5, v6, v19;
    void *v3, *v13, *v15, *v18;
    uint64_t v7, v8, v9, v10, v11, v16, v17;
    struct s_142ec8f70_33 *v12;
    int16_t v14;
    bool v20;

    v1 = (struct s_142ec8f70_32 *)sub_142eb75f0(a1, a3);
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v8 == v7) {
        return;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    do {
        v11 = (uint64_t)v3 + v10 + 16;
        v12 = ((struct s_140096f50_41 *)(*(ptr_u *)v11));
        if (__builtin_expect(!!(v12 != NULL && (v13 = ((void *)(v12->f0x38_64)), *(uint32_u *)(v13 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v13 + 8) == a2)), 1)) {
            v14 = a4->f0x8_16;
            v15 = (void *)a4->f0x0_64;
            if (v14 != a4->f0xa_16) {
                v16 = v14;
            } else {
                v17 = (uint64_t)v14 << 3;
                v18 = (void *)sub_144d9c140(8, v17 + 128);
                memcpy(v18, v15, v17);
                if (v15 != NULL) {
                    sub_144d9c130(((uint64_t)(v15)));
                }
                a4->f0xa_16 = v14 + 16;
                a4->f0x0_64 = (uint64_t)v18;
                v16 = a4->f0x8_16;
                v12 = ((struct s_140096f50_41 *)(*(ptr_u *)v11));
                v15 = v18;
            }
            a4->f0x8_16 = v16 + 1;
            *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)v16 << 3)) = v12;
        }
        if (v5 == v4) {
            v19 = v4;
            goto continue_b23;
        }
        v19 = v5 + 1;
        for (;;) {
            v20 = v19 == v4;
            if (v19 >= v4) {
                if (v20) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) goto continue_b23;
            v19 = v19 + 1;
        }
        v19 = v4;
    continue_b23:
        v10 = (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf) * 24 + 16;
        v5 = v19;
    } while (v10 != v9);
    return;
}

struct class_146396c50 *class_146396c50::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146396c50_vtbl *)((void *)&g_146396c50));
    sub_1410c2d60(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_146396c50::vf1(struct s_142ec9190_1 *a2)
{
    struct s_142ec9190_32 *v1;

    v1 = (struct s_142ec9190_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v1->f0x38_64 == 0 || a2->f0x28_8 != 1), 1)) {
        return;
    }
    sub_142ec9500(this, ((char *)((void *)v1)) + 32, a2->f0x20_64); return;
}

void class_146396c50::vf2(struct s_142ec91c0_1 *a2)
{
    uint32_t v1, v7, v9, v10, v13, v15, v16, v20, v21, v24, v26, v29, v30, v31, v32, v37, v38, v42, v43,
        v49, v50, v55, v56, v57;
    struct s_142ec91c0_32 *v2;
    uint64_t v3, v5, v6, v18, v27, v33, v34, v40, v41, v44, v45, v51, v52;
    void *v4, *v11, *v14, *v17, *v22, *v25, *v28, *v35, *v39, *v46, *v47, *v53, *v54;
    uint128_t v8, v12, v19, v23, v36, v48;
    uint32_t local_7c;
    uint8_t local_78[8];
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = this->f0x10_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_142ec91c0_32 *)a2->f0x8_64;
    *(uint128_t *)local_68 = *(uint128_u *)&v2->f0x20_64;
    v3 = sub_144dd1900(local_68, 16, 0);
    v4 = (void *)this->f0x18_64;
    v5 = v2->f0x20_64;
    v6 = v2->f0x28_64;
    v7 = v1 - 1;
    v8 = (uint8_t)v3 & 0x7f;
    v9 = (uint32_t)v3 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = ((char *)(v4)) + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                v17 = ((char *)(v14)) + (uint64_t)v16 * 24;
                if (*(uint64_u *)(((char *)(v17)) + 8) != v6 || *(uint64_u *)v17 != v5) goto continue_142ec9274;
                if ((v16 | (v10 << 4)) == -1) {
                    return;
                }
                *(uint128_t *)local_68 = *(uint128_u *)&v2->f0x20_64;
                v18 = sub_144dd1900(local_68, 16, 0);
                v19 = (uint8_t)v18 & 0x7f;
                v20 = (uint32_t)v18 >> 7;
                for (;;) {
                    v21 = v20 & v7;
                    v22 = ((char *)(v4)) + (uint64_t)v21 * 400;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = ((char *)(v22)) + 16;
                        v26 = (uint16_t)v24;
                        do {
                            v27 = ctz32(v26);
                            *(uint64_u *)local_78 = v27;
                            v28 = ((char *)(v25)) + v27 * 24;
                            if (*(uint64_u *)(((char *)(v28)) + 8) != v6 || *(uint64_u *)v28 != v5) goto continue_142ec9309;
                            v29 = (v21 << 4) | *(uint32_u *)local_78;
                            if (v29 == -1) {
                                return;
                            }
                            v30 = *(uint64_u *)local_78;
                            v31 = v29 >> 4;
                            local_7c = v31;
                            *(uint64_u *)local_78 = v30 & 0xf;
                            v32 = v31;
                            v33 = v1;
                            for (;;) {
                                v34 = (uint64_t)v32 * 400;
                                v35 = ((char *)(v4)) + v34;
                                v36 = *(uint128_t *)v35;
                                *(uint64_u *)&local_68[32] = v34;
                                v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                                v38 = v37 == 0 ? 16 : ctz32(v37);
                                if (v32 != local_7c) {
                                    if (v38 == 0) break;
                                    local_6c = v33 + 0x1ffffff;
                                    *(uint64_u *)&local_68[24] = v38;
                                    v39 = ((char *)(v35)) + 16;
                                    v40 = 0;
                                    for (;;) {
                                        *(uint128_t *)local_68 = *(uint128_u *)v39;
                                        v41 = sub_144dd1900(local_68, 16, 0);
                                        v42 = ((uint32_t)v41 >> 7) & local_6c;
                                        v43 = local_7c;
                                        if (v43 - v42 + (v43 < v42 ? (uint32_t)v33 : 0) <= (v32 < v42 ? (uint32_t)v33 : 0) + (v32 - v42)) break;
                                        v40 = v40 + 1;
                                        if (__builtin_expect(!!(*(uint64_u *)&local_68[24] == v40), 0)) {
                                            v44 = v38;
                                            goto L_b32;
                                        }
                                        v39 = ((char *)(v39)) + 24;
                                    }
                                    v45 = *(uint32_u *)local_78;
                                    v46 = ((char *)(v4)) + (uint64_t)local_7c * 400;
                                    *(uint8_t *)(((char *)(v46)) + v45) = *(uint8_t *)(((char *)(v35)) + v40);
                                    v47 = ((char *)(v46)) + v45 * 24;
                                    *(uint64_u *)(((char *)(v47)) + 32) = *(uint64_u *)(((char *)(v39)) + 16);
                                    *(uint128_u *)(((char *)(v47)) + 16) = *(uint128_u *)v39;
                                    v4 = (void *)this->f0x18_64;
                                    v35 = ((char *)(v4)) + *(uint64_u *)&local_68[32];
                                    v48 = *(uint128_t *)v35;
                                    v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                                    v44 = v49 == 0 ? 16 : ctz32(v49);
                                } else {
                                    v44 = v38;
                                    v40 = *(uint64_u *)local_78;
                                }
                                v50 = v44 - 1;
                                *(uint64_u *)local_78 = v50;
                                if (v50 != (uint32_t)v40) {
                                    v51 = *(uint32_u *)local_78;
                                    v52 = (uint32_t)v40;
                                    local_7c = v32;
                                    *(uint8_t *)(((char *)(v35)) + v52) = *(uint8_t *)(((char *)(v35)) + v51);
                                    v53 = ((char *)(v35)) + v51 * 24;
                                    v54 = ((char *)(v35)) + v52 * 24;
                                    *(uint64_u *)(((char *)(v54)) + 32) = *(uint64_u *)(((char *)(v53)) + 32);
                                    *(uint128_u *)(((char *)(v54)) + 16) = *(uint128_u *)(((char *)(v53)) + 16);
                                    v4 = (void *)this->f0x18_64;
                                } else {
                                    local_7c = v32;
                                    *(uint64_u *)local_78 = v40;
                                }
                            L_b32:
                                if ((uint32_t)v44 != 16) break;
                                v55 = this->f0x10_32;
                                v32 = (v32 + 1) & (v55 - 1);
                                v33 = v55;
                            }
                            *(uint8_t *)(((char *)(v4)) + (uint64_t)local_7c * 400 + *(uint32_u *)local_78) = 128;
                            this->f0x14_32 = this->f0x14_32 - 1;
                            return;
                        continue_142ec9309:
                            v56 = (v26 - 1) & v26;
                            v26 = v56;
                        } while (v26 != 0);
                    }
                    if (__builtin_expect(!!(movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0), 1)) {
                        return;
                    }
                    v20 = v21 + 1;
                }
            continue_142ec9274:
                v57 = (v15 - 1) & v15;
                v15 = v57;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

uint64_t class_146396c50::sub_142ec94f0()
{
    return ((uint64_t)(sub_1410c2d60(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)))));
}

void sub_142ec9500(struct class_146396c50 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v8, v10, v13, v15, v16, v17, v18, v20, v21, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v34, v52, v56;
    void *v2, *v5, *v11, *v14, *v44, *v46, *v48, *v49, *v51, *v54, *v58;
    uint64_t v6, v19, v22, v23, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v47, v50, v53,
        v57, v59;
    uint128_t v7, v12, v55;
    uint8_t v9;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    local_78 = (uint64_t)a2;
    if (a3 == 0) {
        return;
    }
    if (a3 == 0x3afff4417f) {
        return;
    }
    local_80 = a3;
    for (;;) {
        v1 = a1->f0x10_32;
        v2 = (void *)a1->f0x18_64;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = (void *)local_78;
            local_68 = *(uint128_u *)v5;
            v6 = sub_144dd1900(&local_68, 16, 0);
            v7 = *(uint128_u *)v5;
            v8 = v1 - 1;
            v9 = (uint8_t)v6 & 0x7f;
            v10 = ((uint32_t)v6 >> 7) & v8;
            for (;;) {
                v11 = ((char *)(v2)) + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (v7 != *(uint128_u *)(((char *)(v14)) + (uint64_t)v16 * 24)) goto continue_142ec95ea;
                        v17 = v1 << 4;
                        v18 = v16 | (v10 << 4);
                        if (v18 != v17) {
                            v19 = local_80;
                            v20 = v18;
                            do {
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))), 1)) {
                                    v21 = v20;
                                    v22 = v21 >> 4;
                                    v23 = v21 & 0xf;
                                    *(uint64_u *)(((char *)(v2)) + v22 * 400 + v23 * 24 + 32) = v19;
                                    return;
                                }
                                v24 = v20 + 1;
                                v20 = v24;
                            } while (v17 != v20);
                            v21 = v17;
                        } else {
                            v21 = v17;
                            v19 = local_80;
                        }
                        v22 = v21 >> 4;
                        v23 = v21 & 0xf;
                        *(uint64_u *)(((char *)(v2)) + v22 * 400 + v23 * 24 + 32) = v19;
                        return;
                    continue_142ec95ea:
                        v25 = (v15 - 1) & v15;
                        v15 = v25;
                    } while (v15 != 0);
                }
                v26 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v26 != 0) break;
                v10 = (v10 + 1) & v8;
            }
            v27 = a1->f0x14_32;
            if (v27 != v1 * 1392 / 100) {
                v28 = ctz32(v26);
                *(uint8_t *)(((char *)(v11)) + v28) = v9;
                a1->f0x14_32 = a1->f0x14_32 + 1;
                v29 = (v10 << 4) | v28;
                v2 = (void *)a1->f0x18_64;
                v30 = a1->f0x10_32 << 4;
                if (v29 == v30) {
                    v31 = v29;
                } else {
                    v31 = v29;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))) break;
                        v32 = v31 + 1;
                        if (v30 == v32) {
                            v31 = v30;
                            break;
                        }
                        v31 = v32;
                    }
                }
                v23 = v31 & 0xf;
                v22 = v31 >> 4;
                v19 = local_80;
                v33 = v22 * 400 + (uint64_t)v2 + v23 * 24;
                *(uint128_u *)(v33 + 16) = *(uint128_u *)local_78;
                *(uint64_u *)(v33 + 32) = 0;
                break;
            }
            v3 = v27;
            v4 = v1;
        }
        v34 = v3 << 1;
        local_70 = (uint64_t)v2;
        v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = ((v39 >> 16) | v39) + 1;
        v41 = (v40 >> 4) * 400;
        v42 = sub_144d9c140(16, v41);
        a1->f0x18_64 = v42;
        a1->f0x10_32 = (uint32_t)(v40 >> 4);
        v43 = 0;
        do {
            *(uint64_u *)(v42 + v43) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v42 + v43))) + 8) = 0x8080808080808080;
            v43 = v43 + 400;
        } while (v41 != v43);
        if (v4 != 0) {
            v44 = (void *)local_70;
            v45 = (uint64_t)v4 * 400 + (uint64_t)v44;
            do {
                v46 = ((char *)(v44)) + 16;
                v47 = 0;
                do {
                    v48 = ((char *)(v44)) + v47;
                    if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_b22;
                    v49 = ((char *)(v46)) + v47 * 24;
                    local_68 = *(uint128_u *)v49;
                    v50 = sub_144dd1900(&local_68, 16, 0);
                    v51 = (void *)a1->f0x18_64;
                    v52 = a1->f0x10_32 - 1;
                    v53 = ((uint32_t)v50 >> 7) & v52;
                    for (;;) {
                        v54 = ((char *)(v51)) + v53 * 400;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v56 != 0) break;
                        v53 = ((uint32_t)v53 + 1) & v52;
                    }
                    v57 = ctz32(v56);
                    *(uint8_t *)(((char *)(v54)) + v57) = (uint8_t)v50 & 0x7f;
                    v58 = ((char *)(v54)) + v57 * 24;
                    *(uint64_u *)(((char *)(v58)) + 32) = *(uint64_u *)(((char *)(v49)) + 16);
                    *(uint128_u *)(((char *)(v58)) + 16) = *(uint128_u *)v49;
                    *(uint8_t *)v48 = 128;
                continue_b22:
                    v47 = v47 + 1;
                } while (v47 != 16);
                v44 = ((char *)(v44)) + 400;
            } while ((uint64_t)v44 != v45);
        }
        v59 = local_70;
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
    }
    *(uint64_u *)(((char *)(v2)) + v22 * 400 + v23 * 24 + 32) = v19;
    return;
}

void class_146393b60::vf5(uint32_t a2, uint32_t a3)
{
    sub_142ec9f90(this, a3, a2); return;
}

void *class_146393b60::vf8(void *a2, uint32_t a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    uint64_t v2, v9, v11, v13;
    struct s_145ecef20_0 *v3;
    void *v4;
    struct s_142ec98c0_35 *v5;
    bool v14;
    uint8_t local_29;

    if ((uint8_t)sub_142ec9a60(this, a3) == 0) {
        v1 = *(uint32_u *)&g_14ab3cd80;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    if ((uint8_t)sub_1414625e0(((struct s_1404dd080_0 *)(this->f0x10_64))) == 0) {
        v2 = sub_140129270(this->f0xc_32, ((struct s_1404dd080_0 *)(this->f0x10_64)));
        if ((uint32_t)v2 == this->f0xd8_32) {
            v1 = *(uint32_u *)&g_14ab3cd80;
            *(uint32_u *)a2 = v1;
            return a2;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_29 = 0;
    }
    v3 = (struct s_145ecef20_0 *)sub_142ec9ac0(this, &local_29, this, a3, ((uint64_t)(this)));
    if (v3 == NULL) {
        v4 = (void *)&g_14ab3cd80;
        v1 = *(uint32_u *)v4;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    if ((uint8_t)sub_140daac10(this, v3) == 0) {
        sub_145ecef20(v3);
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1610));
        v6 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
        v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
        v9 = v5->f0x20_64;
        v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        v11 = v8 & 0x1ffff;
        v12 = v8 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
            v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
            v14 = v9 == v13;
            if (v9 != v13) {
                v9 = v14 ? v9 : v13;
            } else {
                break;
            }
        }
        if (v5->f0x18_64 == 0) {
            v4 = (void *)&g_14ab3cd80;
        } else {
            sub_140189080(v5, v3);
            v4 = (void *)&g_14ab3cd80;
        }
    } else {
        v4 = ((char *)((void *)v3)) + 8;
    }
    v1 = *(uint32_u *)v4;
    *(uint32_u *)a2 = v1;
    return a2;
}

int8_t sub_142ec9a60(struct s_142ec9a60_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2, v4, v5;
    bool v3;

    if ((uint8_t)sub_1404dd0a0(a1) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144fd5ee0(a1);
        if ((uint8_t)v2 == 0) {
            v3 = a2 == 0x66532dd;
        } else {
            v4 = VCALL(a1, 1)(a1);
            v5 = sub_1413f4ab0((uint32_t)v4);
            if ((uint8_t)v5 != 0) {
                return 1;
            }
            v2 = VCALL(a1, 1)(a1);
            v3 = (uint32_t)v2 == 0xc0000001;
        }
        v1 = v3;
    }
    return v1;
}

void *sub_142ec9ac0(struct class_146393b60 *a1, void *a2, struct class_146393b60 *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v11;
    struct s_142ec9ac0_32 *v2;
    struct class_146393b60 *v3;
    uint64_t v4, v5, v6, v7, v10, v13, v14, v15, v16;
    bool v8, v12;
    uint32_t v9;
    uint8_t local_108[15];
    uint8_t local_f9[89];
    uint8_t local_a0[15];
    uint8_t local_91[89];

    if (__builtin_expect(!!((uint8_t)sub_1404dd080(((struct s_1404dd080_0 *)(a1->f0x10_64))) == 0), 0)) {
        v1 = NULL;
    } else {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1610));
        v3 = (struct class_146393b60 *)a5;
        v4 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) {
                return NULL;
            }
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 != v7) {
                v4 = v8 ? v4 : v7;
            } else {
                break;
            }
        }
        v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v10 = v2->f0x28_64 + v5;
        *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
        v11 = (void *)v2->f0x0_64;
        v1 = ((char *)(v11)) + v2->f0x8_32 * (uint32_t)v4;
        v12 = v11 == NULL;
        if (v12 || v2->f0x18_64 == 0) {
            if (v12) {
                return v1;
            }
        } else {
            sub_14004c030(v2, v1);
        }
        v13 = (uint64_t)local_f9 & 0xfffffffffffffff0;
        if (v13 != 0) {
            *(ptr_u *)v13 = v3;
        }
        v14 = (uint64_t)local_91 & 0xfffffffffffffff0;
        *(ptr_u *)&local_f9[65] = (void *)sub_142ec9c50;
        *(ptr_u *)&local_f9[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_f9[81] = (void *)sub_140004380;
        if (v14 != 0) {
            *(ptr_u *)v14 = a3;
        }
        *(ptr_u *)&local_91[65] = (void *)sub_142ec9ca0;
        *(ptr_u *)&local_91[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_91[81] = (void *)sub_140004380;
        ((struct class_1463947e0 *)((struct class_1463947e0 *)v1))->ctor(a1, a2, ((struct s_14006be10_32 *)(local_a0)), a4, ((uint64_t)(local_108)));
        v15 = *(uint64_u *)&local_91[81];
        if (v15 != 0) {
            ((fn_t)v15)(v14);
        }
        v16 = *(uint64_u *)&local_f9[81];
        if (v16 != 0) {
            ((fn_t)v16)(v13);
        }
    }
    return v1;
}

int8_t sub_142ec9c50(void *a1, struct s_142ec9c50_1 *a2)
{
    struct s_142ec9c50_32 *v1;
    struct s_142ec9c50_33 *v2;
    uint64_t v3;

    v1 = ((struct s_142ec9c50_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!((uint8_t)sub_140cb7410(v1, a2) == 0), 1)) {
        v2 = (struct s_142ec9c50_33 *)a2->f0x60_64;
        if (v2 != NULL) {
            v3 = sub_142ec9f50(((struct s_142ec9f50_0 *)(v1->f0x130_64)), v2->f0x8_32, (uint8_t)v2->f0x18_32);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_142ec9ca0(void *a1, struct s_142ec9ca0_1 *a2)
{
    struct s_142ec9ca0_32 *v1;
    struct s_142ec9ca0_33 *v2;
    uint64_t v3;

    v1 = ((struct s_142ec9c50_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!((uint8_t)sub_140cb7410(v1, ((char *)((void *)a2)) + 32) == 0), 1)) {
        v2 = (struct s_142ec9ca0_33 *)a2->f0x38_64;
        if (v2 != NULL) {
            v3 = sub_142ec9f50(((struct s_142ec9f50_0 *)(v1->f0x130_64)), v2->f0x8_32, (uint8_t)v2->f0x18_32);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_142ec9cf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x4334b3be) | (a2 == 0x37b232d5);
}

void *class_1463947e0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x37b232d5;
    return a2;
}

int8_t class_1463947e0__vf19(uint64_t a1, uint32_t a2)
{
    return (a2 != 0x4334b3be) & (a2 != 0x37b232d5);
}

int32_t sub_142ec9d40(void *a1, struct s_142ec9d40_1 *a2)
{
    struct s_142ec9d40_32 *v1;
    struct s_142ec9d40_33 *v2;
    uint32_t local_16c;
    uint8_t local_168[56];
    uint8_t local_100[216];

    v1 = ((struct s_142ec9d40_32 *)(*(ptr_u *)a1));
    if (a2->f0x38_32 == *(uint32_u *)&g_1498f78f0 && a2->f0x18_64 == *(uint64_u *)&g_1498f78d0 && a2->f0x10_64 == *(uint64_u *)&g_1498f78c8 && a2->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
        return 1;
    }
    if (a2->f0x20_64 == 0) {
        return 1;
    }
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1->f0x208_64))(((uint64_t)v1 + 455) & 0xfffffffffffffff0)   == 0) {
        return 1;
    }
    v2 = (struct s_142ec9d40_33 *)a2->f0x60_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1408fa550((uint8_t)v2->f0x18_32) == 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_1401035c0(*(uint32_u *)(v1->f0x50_64 + 12), a2->f0x40_32) != 0) {
        local_16c = v1->f0x8_32;
        sub_1408fa080(((struct s_14006a130_0 *)(local_100)), &local_16c, 1);
        sub_1454165d0(((struct s_1454165d0_0 *)(local_168)), a2, 0);
        *(uint32_u *)&local_168[52] = v1->f0x240_32;
        *(uint64_u *)&local_168[32] = 0;
        sub_1408fa050(((struct s_1408f87b0_35 *)(local_100)), ((struct s_1408f87b0_35 *)(local_168)), a2, 2);
        sub_1408f9d20(((struct s_140609c80_0 *)(((char *)((void *)v1)) + 8)), ((struct s_14006a130_0 *)(local_100)));
        sub_141fe6910(v1, a2);
        sub_144fa9910(((struct s_1408fa190_0 *)(local_168)));
        sub_144fa98f0(((struct s_1408fa190_0 *)(local_100)));
    }
    return 1;
}

int32_t sub_142ec9e70(struct s_142ec9e70_0 *a1, struct s_142ec9e70_1 *a2)
{
    struct s_142ec9e70_32 *v1;
    uint64_t v2, v3;
    struct s_142ec9e70_33 *v4;
    uint32_t local_fc;
    uint8_t local_f8[40];

    v1 = (struct s_142ec9e70_32 *)a1->f0x0_64;
    if (a2->f0x38_32 == *(uint32_u *)&g_1498f78f0) {
        v2 = a2->f0x18_64;
        if (v2 == *(uint64_u *)&g_1498f78d0) {
            v3 = a2->f0x10_64;
            if (v3 == *(uint64_u *)&g_1498f78c8) {
                if (a2->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
                    return 1;
                }
                if (a2->f0x20_64 != 0) goto L_b8;
                return 1;
            }
        }
    }
    if (a2->f0x20_64 == 0) {
        return 1;
    }
    v2 = a2->f0x18_64;
    v3 = a2->f0x10_64;
L_b8:
    v4 = (struct s_142ec9e70_33 *)a1->f0x8_64;
    if (v2 != v4->f0x8_64 || v3 != v4->f0x0_64) {
        return 1;
    }
    local_fc = v1->f0x8_32;
    sub_1408fa080(((struct s_14006a130_0 *)(local_f8)), &local_fc, 1);
    sub_140ce0d30(((struct s_1408f87b0_35 *)(local_f8)), a2, 0);
    *(uint64_u *)&local_f8[32] = 0;
    sub_1408f9d20(((struct s_140609c80_0 *)(((char *)((void *)v1)) + 8)), ((struct s_14006a130_0 *)(local_f8)));
    sub_141fe6910(v1, local_f8);
    sub_144fa98f0(((struct s_1408fa190_0 *)(local_f8)));
    return 1;
}

int8_t sub_142ec9f50(struct s_142ec9f50_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_1408fa550(a3);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = sub_144ef66b0(((struct class_1463e5de0 *)(a1->f0x20_64)));
        if ((uint32_t)v1 == a2) {
            return 0;
        }
    }
    return 1;
}

void sub_142ec9f90(struct class_146393b60 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v7, v8, v9;
    void *v4, *v5, *v10;
    int32_t v6;

    if (((a3 == -1) | ((uint8_t)sub_144fd5ee0(a1) ^ 1)) == 0) {
        if (((uint32_t (*)(FD_ANYARGS))a1->vt->vf1__purecall)(a1)   != a3) {
            return;
        }
    }
    v1 = a1->f0xe4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)((void *)a1)) + v3 + 232);
            VCALL(v4, 4)(v4, a2, a3);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    v5 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v5)));
    v6 = a1->f0x1c_32;
    if (v6 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
        sub_142ebffe0(((struct s_1407bab10_0 *)(((char *)((void *)a1)) + 112)), (uint8_t)a2); return;
    }
    v7 = (int64_t)v6 << 4;
    v8 = 0;
    do {
        v9 = a1->f0x20_64 + v8;
        v10 = *(ptr_u *)v9;
        if (((v10 != NULL) & *(uint8_t *)(v9 + 8)) == 1) {
            VCALL(v10, 4)(v10, a2, a3);
        }
        v8 = v8 + 16;
    } while (v7 != v8);
    sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
    sub_142ebffe0(((struct s_1407bab10_0 *)(((char *)((void *)a1)) + 112)), (uint8_t)a2); return;
}

void sub_142eca070(struct s_142eca070_0 *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1, *v7, *v12, *v25, *v27, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v42, *v43, *v44, *v45, *v47, *v58, *v68, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81,
        *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v91, *v94;
    bool v2, v60, v71;
    struct s_142eca070_32 *v3, *v15, *v21, *v22;
    uint32_t v4, v5, v9, v23, v26, v46, v48, v49, v50, v54, v55, v59, v61, v62, v63, v69, v70, v90;
    struct s_142eca070_33 *v6, *v24;
    struct s_142eca070_34 *v8, *v10;
    uint16_t v11, v16;
    uint64_t v13, v14, v18, v19, v28, v29, v51, v52, v53, v56, v57, v64, v65, v66, v67, v72, v73, v92,
        v93, v95;
    struct s_140604ec0_0 *v17;
    struct s_142eca070_35 *v20;

    v1 = ((char *)((void *)a1)) + 144;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a1->f0x64_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v2 = a2 == NULL;
    if (!v2) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   != -1) {
            v3 = (struct s_142eca070_32 *)a1->f0x70_64;
            if (v3 != NULL) {
                v4 = *(uint32_u *)a3;
                if (v4 != 0xa1212100 && v4 != 0) {
                    v5 = a1->f0x54_32;
                    if (v5 != 0) {
                        if (__builtin_expect(!!((a1->f0x88_8 & 1) != 0), 1)) {
                            v6 = (struct s_142eca070_33 *)a1->f0x58_64;
                            v7 = ((char *)((void *)v6)) + (uint64_t)v5 * 24;
                            v8 = NULL;
                            for (;;) {
                                v9 = v6->f0x0_32;
                                if (__builtin_expect(!!(((v9 != v4) | (v9 == 0xa1212100)) != 0), 0)) {
                                    v10 = v8;
                                } else {
                                    v11 = v3->f0x10_16;
                                    if (v11 == 0) {
                                        v10 = v8;
                                    } else {
                                        v12 = (void *)v3->f0x8_64;
                                        v13 = (uint32_t)v11 << 3;
                                        v14 = 0;
                                        for (;;) {
                                            v10 = ((struct s_1407bab10_1 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                                            if (v10 != NULL && v10->f0x40_32 == v4) break;
                                            v14 = v14 + 8;
                                            if (v13 == v14) {
                                                v10 = v8;
                                                break;
                                            }
                                        }
                                    }
                                }
                                v6 = ((struct s_14076b190_32 *)(((char *)((void *)v6)) + 24));
                                if (v6 != v7) {
                                    v8 = v10;
                                } else {
                                    break;
                                }
                            }
                            if (v10 != NULL) {
                                VCALL(v3, 10)(v3, v10, v7, v8);
                                sub_140cee9a0(a1, a2, &g_14ab3cd80, v10, a4, 0, 1);
                            }
                            if ((uint8_t)sub_142eca6d0(a4) != 0) {
                                v15 = (struct s_142eca070_32 *)a1->f0x70_64;
                                v16 = v15->f0x10_16;
                                if (v16 != 0) {
                                    v17 = ((struct s_140604ec0_0 *)(*(ptr_u *)&g_14a922bd8));
                                    v18 = (uint64_t)v16 + 1;
                                    do {
                                        v19 = v18 << 3;
                                        v20 = ((struct s_1407bab10_1 *)(*(ptr_u *)(v15->f0x8_64 + v19 - 16)));
                                        if ((uint8_t)sub_141046ed0(((struct class_146395130 *)(v17)), v20->f0x40_32) == 0) {
                                            sub_140cee9a0(a1, a2, &g_14ab3cd80, v20, a4, 1, 1);
                                            v21 = (struct s_142eca070_32 *)a1->f0x70_64;
                                            VCALL(v21, 10)(v21, *(uint64_u *)(v15->f0x8_64 + v19 - 16));
                                            v17 = ((struct s_140604ec0_0 *)(*(ptr_u *)&g_14a922bd8));
                                        }
                                        v18 = v18 - 1;
                                    } while (v18 > 1);
                                }
                            }
                            if (a1->f0x64_32 != 1) goto L_b142;
                            v22 = (struct s_142eca070_32 *)a1->f0x70_64;
                            if (v22 == NULL) goto L_b142;
                            sub_140cee650(a1, a2, &g_14ab3cd80, ((struct s_1401eb240_34 *)(((char *)((void *)v22)) + 32)), a4, 1);
                            v23 = a1->f0x54_32;
                            if (v23 != 0) {
                                v24 = (struct s_142eca070_33 *)a1->f0x58_64;
                                v25 = ((char *)((void *)v24)) + (uint64_t)v23 * 24;
                                do {
                                    v26 = v24->f0x8_32;
                                    if (v26 == 0) goto continue_b64;
                                    v27 = (void *)v24->f0x10_64;
                                    v28 = (uint64_t)v26 * 400;
                                    v29 = 0;
                                    do {
                                        v30 = ((char *)(v27)) + v29;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                                            *(uint8_t *)v30 = 128;
                                        }
                                        v31 = ((char *)(v30)) + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                                            *(uint8_t *)v31 = 128;
                                        }
                                        v32 = ((char *)(v30)) + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                                            *(uint8_t *)v32 = 128;
                                        }
                                        v33 = ((char *)(v30)) + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                                            *(uint8_t *)v33 = 128;
                                        }
                                        v34 = ((char *)(v30)) + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                                            *(uint8_t *)v34 = 128;
                                        }
                                        v35 = ((char *)(v30)) + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                                            *(uint8_t *)v35 = 128;
                                        }
                                        v36 = ((char *)(v30)) + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                                            *(uint8_t *)v36 = 128;
                                        }
                                        v37 = ((char *)(v30)) + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                                            *(uint8_t *)v37 = 128;
                                        }
                                        v38 = ((char *)(v30)) + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                                            *(uint8_t *)v38 = 128;
                                        }
                                        v39 = ((char *)(v30)) + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                                            *(uint8_t *)v39 = 128;
                                        }
                                        v40 = ((char *)(v30)) + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                                            *(uint8_t *)v40 = 128;
                                        }
                                        v41 = ((char *)(v30)) + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                                            *(uint8_t *)v41 = 128;
                                        }
                                        v42 = ((char *)(v30)) + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                                            *(uint8_t *)v42 = 128;
                                        }
                                        v43 = ((char *)(v30)) + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                                            *(uint8_t *)v43 = 128;
                                        }
                                        v44 = ((char *)(v30)) + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                                            *(uint8_t *)v44 = 128;
                                        }
                                        v45 = ((char *)(v30)) + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                                            *(uint8_t *)v45 = 128;
                                        }
                                        v29 = v29 + 400;
                                    } while (v28 != v29);
                                continue_b64:
                                    v24->f0xc_32 = 0;
                                    v24 = ((struct s_14076b190_32 *)(((char *)((void *)v24)) + 24));
                                } while (v24 != v25);
                            }
                            a1->f0x70_64 = 0;
                            goto L_b142;
                        }
                    }
                }
            }
        }
    }
    a1->f0x70_64 = 0;
    v46 = a1->f0x60_32;
    v47 = (void *)a1->f0x68_64;
    v48 = v46 << 4;
    if (__builtin_expect(!!(v48 == 0), 1)) {
        v49 = 0;
    } else {
        v49 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v47)) + (uint64_t)(v49 >> 4) * 400 + (v49 & 0xf)))) break;
            v50 = v49 + 1;
            if (v48 == v50) {
                v49 = v48;
                break;
            }
            v49 = v50;
        }
    }
    v51 = (uint64_t)(v46 & 0xfffffff) * 400;
    v52 = (v49 & 0xf) * 24;
    v53 = (uint64_t)(v49 >> 4) * 400 + v52;
    if (v53 == v51) {
        v54 = v48;
        v55 = v46;
    } else {
        v56 = v51 + 16;
        v57 = v53 + 16;
        do {
            v58 = *(ptr_u *)(((char *)(v47)) + v57 + 16);
            if (v58 != NULL) {
                VCALL(v58, 4)(v58, v52);
            }
            if (__builtin_expect(!!(v49 == v48), 0)) {
                v59 = v48;
                goto continue_b84;
            }
            v59 = v49 + 1;
            for (;;) {
                v60 = v59 == v48;
                if (v59 >= v48) {
                    if (v60) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v47)) + (uint64_t)(v59 >> 4) * 400 + (v59 & 0xf)))) goto continue_b84;
                v59 = v59 + 1;
            }
            v59 = v48;
        continue_b84:
            v52 = (v59 & 0xf) * 24;
            v57 = (uint64_t)(v59 >> 4) * 400 + v52 + 16;
            v49 = v59;
        } while (v57 != v56);
        v61 = a1->f0x60_32;
        v54 = v61 << 4;
        v47 = (void *)a1->f0x68_64;
        v55 = v61;
    }
    if (v54 == 0) {
        v62 = 0;
    } else {
        v62 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v47)) + (uint64_t)(v62 >> 4) * 400 + (v62 & 0xf)))) break;
            v63 = v62 + 1;
            if (v54 == v63) {
                v62 = v54;
                break;
            }
            v62 = v63;
        }
    }
    v64 = (uint64_t)(v55 & 0xfffffff) * 400;
    v65 = (uint64_t)(v62 >> 4) * 400 + (v62 & 0xf) * 24;
    if (v65 != v64) {
        v66 = v64 + 16;
        v67 = v65 + 16;
        do {
            v68 = *(ptr_u *)(((char *)(v47)) + v67 + 16);
            if (v68 != NULL) {
                VCALL(v68, 3)(v68, 1);
            }
            v69 = v54;
            if (v62 == v54) goto continue_b104;
            v70 = v62 + 1;
            for (;;) {
                v71 = v70 == v54;
                if (v70 >= v54) {
                    if (v71) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v47)) + (uint64_t)(v70 >> 4) * 400 + (v70 & 0xf)))) {
                    v69 = v70;
                    goto continue_b104;
                }
                v70 = v70 + 1;
            }
        continue_b104:
            v67 = (uint64_t)(v69 >> 4) * 400 + (v69 & 0xf) * 24 + 16;
            v62 = v69;
        } while (v67 != v66);
        v47 = (void *)a1->f0x68_64;
        v55 = a1->f0x60_32;
    }
    if (v55 == 0) {
        a1->f0x64_32 = 0;
    } else {
        v72 = (uint64_t)v55 * 400;
        v73 = 0;
        do {
            v74 = ((char *)(v47)) + v73;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v74)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v74)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v74)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v74)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v74)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v74)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = ((char *)(v74)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = ((char *)(v74)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = ((char *)(v74)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = ((char *)(v74)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = ((char *)(v74)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = ((char *)(v74)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = ((char *)(v74)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = ((char *)(v74)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = ((char *)(v74)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v73 = v73 + 400;
        } while (v72 != v73);
        a1->f0x64_32 = 0;
    }
L_b142:
    if (v2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v90 = a1->f0x7c_32;
    if (v90 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v91 = (void *)a1->f0x80_64;
    v92 = (uint64_t)v90 << 3;
    v93 = 0;
    do {
        v94 = *(ptr_u *)(((char *)(v91)) + v93);
        if (v94 != NULL) {
            v95 = VCALL(a2, 1)(a2);
            VCALL(v94, 5)(v94, (uint32_t)v95, 1);
        }
        v93 = v93 + 8;
    } while (v92 != v93);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

uint64_t sub_142eca6d0(uint32_t a1)
{
    v256_t v1, v2;
    uint32_t v3;

    v1 = zext256_32(a1);
    v2 = v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0);
    v3 = movemask32x8(v_eq32x8(v2, *(v256_u *)&g_146169240));
    return ((uint64_t)v3 & 0xffffffffffffff00) | (((movemask32x4(v_eq32x4(trunc128_256(v2), u128(0x84b9b36f4585f6a9, 0xd89ef4725959a381))) | v3) != 0) | (a1 == 0x8c8a8d6e));
}

uint64_t sub_142eca710(struct s_142eca710_0 *a1, void *a2)
{
    struct s_142eca710_32 *v1;
    struct s_140604ec0_0 *v2;
    uint64_t v3, v4, v7;
    uint32_t v5, v8;
    void *v6;

    *(uint32_u *)a2 = 0xa1212100;
    v1 = (struct s_142eca710_32 *)sub_144fd5ee0(a1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_140604ec0_0 *)(*(ptr_u *)&g_14a922bd8));
    v3 = VCALL(a1, 1)(a1);
    v1 = (struct s_142eca710_32 *)sub_140604e50(v2, (uint32_t)v3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v1->f0x4_32 < 2) {
        return (uint64_t)v1;
    }
    v4 = VCALL(a1, 1)(a1);
    v5 = v1->f0x4_32;
    if (v5 == 0) {
        return v4;
    }
    v6 = (void *)v1->f0x8_64;
    v7 = ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3);
    while (*(uint32_u *)v6 != (uint32_t)v4) {
        if (v7 == 12) {
            return v4;
        }
        v6 = ((char *)(v6)) + 12;
        v7 = v7 - 12;
    }
    v8 = *(uint32_u *)(((char *)(v6)) + 8);
    *(uint32_u *)a2 = v8;
    return v8;
}

int32_t sub_142eca790(struct s_142eca790_0 *a1, struct s_142eca790_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_142eca790_32 *v1;
    struct s_140d2fb70_0 *v2;
    struct s_140604ec0_0 *v3;
    uint64_t v4, v6, v9, v10, v11;
    struct s_142eca790_33 *v5;
    uint32_t v7;
    void *v8;
    uint32_t local_1c;

    sub_1416511d0(a1, a3);
    v1 = (struct s_142eca790_32 *)a1->f0x130_64;
    if ((((void *)v1 == a2) | (v1 == NULL)) == 0) {
        if ((uint8_t)sub_144fd5ee0(a1) == 0) {
            v2 = (struct s_140d2fb70_0 *)sub_1404dd490(*(uint32_u *)(a1->f0x130_64 + 156));
            if (v2 != NULL) {
                sub_140d2fb70(v2, 0);
            }
        }
    }
    sub_142eca920(a1, a2);
    if (a4 == 0) {
        if (a1->f0x10_64 == 0) goto L_b8;
    } else {
        a1->f0x10_64 = a4;
    }
    sub_142eca710(a1, &local_1c);
    sub_142eca940(((struct s_1404dd080_0 *)(a1->f0x10_64)), a1, local_1c);
L_b8:
    if (__builtin_expect(!!((uint8_t)sub_144fd5ee0(a1) == 0 && (a2 == NULL || (uint32_t)a2->f0x30_8 - 2 > 2)), 0)) {
        return sub_141c0ac70(a1);
    }
    if (__builtin_expect(!!((uint8_t)sub_140b7cb20(a1) == 0), 1)) {
        if ((uint8_t)sub_144fd5ee0(a1) != 0) {
            v3 = ((struct s_140604ec0_0 *)(*(ptr_u *)&g_14a922bd8));
            v4 = VCALL(a1, 1)(a1);
            v5 = (struct s_142eca790_33 *)sub_140604e50(v3, (uint32_t)v4);
            if (v5 != NULL) {
                v6 = VCALL(a1, 1)(a1);
                v7 = v5->f0x4_32;
                if (v7 != 0) {
                    v8 = (void *)v5->f0x8_64;
                    v9 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
                    while (*(uint32_u *)v8 != (uint32_t)v6) {
                        if (v9 == 12) goto L_b21;
                        v8 = ((char *)(v8)) + 12;
                        v9 = v9 - 12;
                    }
                    if (*(uint32_u *)(((char *)(v8)) + 4) != 0) {
                        a1->f0xc_32 = *(uint32_u *)(((char *)(v8)) + 8);
                    }
                }
            }
        }
    }
L_b21:
    v10 = VCALL(a1, 1)(a1);
    if (__builtin_expect(!!((uint8_t)sub_1413f4ab0((uint32_t)v10) != 0), 1)) {
        return sub_141c0ac70(a1);
    }
    v11 = VCALL(a1, 1)(a1);
    if ((uint8_t)sub_1413f4a10((uint32_t)v11) == 0 && a1->f0x130_64 != 0) {
        if ((uint8_t)sub_1401291e0(a1) != 0) {
            sub_142eca970(a1, 0);
        }
    }
    return sub_141c0ac70(a1);
}

void sub_142eca920(struct s_142eca920_0 *a1, void *a2)
{
    if (a1->f0x130_64 != (uint64_t)a2) {
        a1->f0x130_64 = (uint64_t)a2;
    }
    return;
}

void sub_142eca940(struct s_142ed12b0_0 *a1, void *a2, uint32_t a3)
{
    sub_142ed12b0(a1, a3);
    sub_142ed13b0(((struct s_140dea290_0 *)(a1)), ((uint64_t)(a2))); return;
}

uint64_t sub_142eca970(struct s_142eca970_0 *a1, uint32_t a2)
{
    struct s_142eca970_32 *v1;
    uint64_t v2, v5, v6, v9, v13, v19, v20, v22, v25, v26, v27, v29;
    struct s_142eca970_33 *v3;
    struct s_140604ec0_0 *v4;
    uint32_t v7, v10, v11, v12, v14, v17, v18;
    void *v8, *v21, *v23, *v28;
    uint8_t v15;
    struct s_142eca970_36 *v16;
    int32_t v24;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = ((struct s_140050480_35 *)(*(ptr_u *)&g_148568318));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v1->f0x14_32 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142eca970_32 *)sub_1452d3cd0(((struct s_140500000_0 *)(&g_14abb6920)));
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fd5ee0(a1) == 0), 1)) {
        v2 = VCALL(a1, 1)(a1);
        if ((uint8_t)sub_140b7cba0((uint32_t)v2) == 0) goto L_b7;
    }
    v3 = (struct s_142eca970_33 *)sub_140129260(a1);
    if (v3->f0x0_64 == 0 || v3->f0x8_64 == 0) {
        v4 = ((struct s_140604ec0_0 *)(*(ptr_u *)&g_14a922bd8));
        v5 = VCALL(a1, 1)(a1);
        v1 = (struct s_142eca970_32 *)sub_140604e50(v4, (uint32_t)v5);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v6 = VCALL(a1, 1)(a1);
        v7 = *(uint32_u *)(((char *)((void *)v1)) + 4);
        if (v7 == 0) {
            return v6;
        }
        v8 = *(ptr_u *)(((char *)((void *)v1)) + 8);
        v9 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
        while (*(uint32_u *)v8 != (uint32_t)v6) {
            if (__builtin_expect(!!(v9 == 12), 1)) {
                return v6;
            }
            v8 = ((char *)(v8)) + 12;
            v9 = v9 - 12;
        }
        v10 = *(uint32_u *)(((char *)(v8)) + 4);
        if (v10 == 0) {
            return v10;
        }
        v11 = *(uint32_u *)(((char *)(v8)) + 8);
        local_44 = v10;
        v12 = *(uint32_u *)(((char *)((void *)v1)) + 16);
        v13 = VCALL(a1, 1)(a1, v9);
        v1 = (struct s_142eca970_32 *)sub_1413f4ab0((uint32_t)v13);
        if (((a2 != 0) & (uint8_t)(uint64_t)v1) == 1) {
            local_44 = a2;
        }
        if (v12 != 0) {
            v14 = v12;
            goto L_b29;
        }
        return (uint64_t)v1;
    }
L_b7:
    v1 = (struct s_142eca970_32 *)sub_144fd5ee0(a1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142eca970_32 *)sub_1401291e0(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142eca970_32 *)a1->f0x130_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v15 = *(uint8_t *)(((char *)((void *)v1)) + 48);
    if (v15 == 2) {
        local_44 = 0xeffb6d24;
        v16 = ((struct class_1463e5de0 *)(*(ptr_u *)(((char *)((void *)v1)) + 32)));
        if (v16 == NULL) {
            v14 = 0x36f7bdb6;
            v11 = 0;
        } else {
            v17 = v16->f0x138_32;
            if (v17 == 0) {
                v14 = 0x36f7bdb6;
                v11 = 0;
            } else {
                local_44 = v17;
                v14 = 0x36f7bdb6;
                v11 = 0;
            }
        }
    } else if (v15 == 4) {
        local_44 = 0x16410ffc;
        v14 = 0xf3a2b841;
        v11 = 0;
    } else {
        if (__builtin_expect(!!(v15 != 3), 0)) {
            return (uint64_t)v1;
        }
        local_44 = 0x51a660e3;
        v14 = 0x6b6610c3;
        v11 = 0;
    }
L_b29:
    v1 = (struct s_142eca970_32 *)sub_142ece1f0(a1, &local_44, v14, v11, 2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v18 = a1->f0xe4_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 << 3;
        v20 = 0;
        do {
            v21 = *(ptr_u *)(((char *)((void *)a1)) + v20 + 232);
            v22 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1);
            local_3c = *(uint32_u *)&g_14ab3cd80;
            VCALL(v21, 7)(v21, &local_3c, v22);
            v20 = v20 + 8;
        } while (v19 != v20);
    }
    v23 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v23)));
    v24 = a1->f0x1c_32;
    if (v24 < 1) {
        v1 = (struct s_142eca970_32 *)sub_144d9dab0(((struct s_140004b40_0 *)(v23)));
        return (uint64_t)v1;
    }
    v25 = (int64_t)v24 << 4;
    v26 = 0;
    do {
        v27 = a1->f0x20_64 + v26;
        v28 = *(ptr_u *)v27;
        if (((v28 != NULL) & *(uint8_t *)(v27 + 8)) == 1) {
            v29 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1);
            local_40 = *(uint32_u *)&g_14ab3cd80;
            VCALL(v28, 7)(v28, &local_40, v29);
        }
        v26 = v26 + 16;
    } while (v25 != v26);
    v1 = (struct s_142eca970_32 *)sub_144d9dab0(((struct s_140004b40_0 *)(v23)));
    return (uint64_t)v1;
}

struct class_146397030 *class_146397030::deleting_dtor(uint32_t a2)
{
    struct s_142ecac10_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;
    struct s_142ecac10_33 *v6;

    this->vt = ((struct class_146397030_vtbl *)((void *)&g_146397030));
    v1 = (struct s_142ecac10_32 *)this->f0xc50_64;
    v2 = this->f0xc4c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1852 + (uint64_t)v1;
        do {
            v1->f0x0_32 = *(uint32_u *)&g_14ab3cd80;
            v4 = v1->f0x8_32;
            if (v4 == 0) goto continue_b5;
            v5 = (uint64_t)v1 + (uint64_t)v4 * 92 + 12;
            v6 = ((struct s_14001b020_1 *)(((char *)((void *)v1)) + 12));
            do {
                v6->f0x0_64 = 0x1400000000;
                v6->f0x8_32 = 0;
                v6 = ((struct s_14001b020_1 *)(((char *)((void *)v6)) + 92));
            } while ((uint64_t)v6 != v5);
        continue_b5:
            v1->f0x4_64 = 20;
            v1 = ((struct s_142ec3f90_33 *)(((char *)((void *)v1)) + 1852));
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_142ecac10_32 *)this->f0xc50_64;
    }
    this->f0xc4c_32 = 0;
    if (((v1 == NULL) | ((uint64_t)this + 3160 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xc48_32 = 3;
    this->f0xc50_64 = 0;
    ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_146397030::vf8(struct s_1413f4540_1 *a2)
{
    uint32_t v1, v4, v15, v22;
    void *v2, *v6, *v9, *v10, *v13, *v24, *v31;
    uint128_t v3;
    uint8_t v5;
    uint64_t v7, v8, v12, v14, v17, v19, v21, v23, v25, v28, v30;
    struct s_142ecad00_37 *v11;
    struct s_142ecad00_1 *v16, *v18, *v20;
    struct s_142ecad00_34 *v26;
    struct s_140daacb0_0 *v27;
    struct s_142ecad00_35 *v29;
    uint32_t local_c94;
    uint32_t local_c90;
    uint32_t local_c8c;
    uint128_t local_c88;
    uint128_t local_c78;
    uint8_t local_c68[64];
    uint8_t local_c28[128];

    if ((uint8_t)sub_141fe5c70(a2) != 0) {
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_147ed5640 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147ed5640);
        if (*(uint32_u *)&g_147ed5640 == -1) {
            sub_140438820(&g_147ed5630);
            sub_1455db934(&g_147ed5640);
        }
    }
    v1 = a2->f0x8_32;
    if ((uint8_t)sub_144fa9750(v1) == 0) {
        if ((((v1 & 0xff00) == 0) | (uint8_t)sub_144fc2ca0(v1)) != 1) goto L_b7;
    }
    v2 = ((char *)((void *)a2)) + 204;
    v3 = *(uint128_u *)v2;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        *(uint128_t *)&g_147ed5630 = *(uint128_u *)v2;
    } else {
        if (v3 == *(uint128_u *)&g_147ed5630) {
            return;
        }
        *(uint128_t *)&g_147ed5630 = *(uint128_u *)v2;
    }
L_b7:
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 18))(a2, 0xa9cc1a47)   != 0) {
        sub_140c00c50(this);
        v4 = a2->f0x16c_32;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = (void *)a2->f0x170_64;
            v7 = (uint64_t)v4 << 3;
            v8 = 0;
            v5 = 0;
            do {
                v9 = ((char *)(v6)) + v8;
                v10 = *(ptr_u *)v9;
                v5 = v5 | ((uint8_t (*)(FD_ANYARGS))VCALL(v10, 18))(v10, 0x33535186);
                this->vt->vf8(this, *(uint64_u *)v9);
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        v11 = (struct s_142ecad00_37 *)sub_14001cef0(a2);
        if (v11->f0x2c_32 != 0 && (v5 & 1) != 0) {
            v12 = sub_1413f49b0(((struct class_146393b60 *)(a2->f0x50_64)));
            v13 = ((char *)((void *)v11)) + 56;
            local_c78 = *(uint128_u *)(((char *)((void *)a2)) + 220);
            VCALL(a2, 13)(a2);
            sub_142639250(((struct s_1400095e0_32 *)(v13)), ((uint64_t)(&local_c78)), (uint32_t)v12);
        }
        sub_142ecb1b0(this, a2->f0xa_16); return;
    }
    ((struct class_146397350 *)((struct class_146397350 *)local_c68))->ctor(a2, this->f0xc44_32);
    if (__builtin_expect(!!((uint8_t)sub_140b7cb20(((void *)(this->f0x8_64))) == 0), 1)) {
        *(uint64_u *)&local_c28[104] = sub_140b1ef00(((struct class_146393b60 *)(this->f0x8_64)), 0x7c407083, 0x96f2de61);
        v14 = sub_140b1ef00(((struct class_146393b60 *)(this->f0x8_64)), 0x7c407083, 0x545aa73a);
        *(uint64_u *)&local_c28[112] = sub_140b1ef00(((struct class_146393b60 *)(this->f0x8_64)), 0x7c407083, 0x60676cb) + v14;
        *(uint64_u *)&local_c28[120] = sub_140b1ef00(((struct class_146393b60 *)(this->f0x8_64)), 0x7c407083, 0xa1768710);
    } else {
        *(uint64_u *)&local_c28[104] = 0;
        *(uint64_u *)&local_c28[112] = sub_140b1ef00(((struct class_146393b60 *)(this->f0x8_64)), 0x7c407083, 0x96f2de61);
    }
    v15 = a2->f0x8_32;
    if ((uint8_t)sub_144fa9750(v15) != 0) {
        local_c94 = v15;
        v16 = a2;
        v17 = (uint64_t)&local_c94;
        sub_142ecb1f0(this, v16, ((struct class_146397350 *)(local_c68)), ((void *)(v17)));
    } else if ((((v15 & 0xff00) == 0) | (uint8_t)sub_144fc2ca0(v15)) == 0) {
        sub_140dab060(((struct s_1400bdeb0_32 *)(&local_c8c)), (uint16_t)(v15 >> 16), 0);
        v18 = (struct s_142ecad00_1 *)((void * (*)(FD_ANYARGS))sub_140c38260)(*(uint64_u *)(a2->f0x50_64 + 16), local_c8c, 0);
        if (v18 != NULL) {
            *(uint32_u *)&local_c28[24] = *(uint32_u *)(((char *)(sub_14001cef0(v18))) + 12);
            local_c90 = a2->f0x8_32;
            v19 = (uint64_t)&local_c90;
            sub_142ecb1f0(this, v18, ((struct class_146397350 *)(local_c68)), ((void *)(v19)));
        }
    } else {
        local_c94 = v15;
        v20 = a2;
        v21 = (uint64_t)&local_c94;
        sub_142ecb1f0(this, v20, ((struct class_146397350 *)(local_c68)), ((void *)(v21)));
    }
    v22 = a2->f0x8_32;
    if ((uint8_t)sub_144fa9750(v22) == 0) {
        if ((((v22 & 0xff00) == 0) | (uint8_t)sub_144fc2ca0(v22)) == 0) {
            sub_140bb9650(local_c68);
            return;
        }
    }
    v23 = sub_140006170(this->f0xc38_32);
    v24 = ((char *)((void *)this)) + 16;
    if ((uint8_t)v23 != 0) {
        if ((uint8_t)sub_14263a8f0(((struct s_14263a8f0_0 *)(v24)), ((struct class_146397350 *)(local_c68))) != 0) goto L_b25;
        sub_140c00c50(this);
    }
    this->f0x28_64 = *(uint64_u *)&local_c68[24];
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)&local_c68[8];
    this->f0x30_64 = *(uint64_u *)&local_c68[32];
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)&local_c68[48];
    memcpy(((char *)((void *)this)) + 80, local_c28, 3052);
    sub_143da9210(((struct class_146203680 *)(v24)));
L_b25:
    this->f0xc40_32 = 0;
    if ((uint8_t)sub_140006170(this->f0xc38_32) != 0) {
        v25 = sub_141849450(0xc844b686, 0x2710);
        this->f0xc40_32 = (uint32_t)sub_144e4ba80() + (uint32_t)v25;
        v26 = (struct s_142ecad00_34 *)this->f0x8_64;
        v27 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
        v28 = VCALL(v26, 1)(v26);
        sub_140daacb0(v27, (uint32_t)v28);
    }
    v29 = (struct s_142ecad00_35 *)sub_14001cef0(a2);
    if (v29->f0x2c_32 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 18))(a2, 0x33535186)   != 0) {
            v30 = sub_1413f49b0(((struct class_146393b60 *)(a2->f0x50_64)));
            v31 = ((char *)((void *)v29)) + 56;
            local_c88 = *(uint128_u *)(((char *)((void *)a2)) + 220);
            VCALL(a2, 13)(a2);
            sub_142639250(((struct s_1400095e0_32 *)(v31)), ((uint64_t)(&local_c88)), (uint32_t)v30);
        }
    }
    sub_142ecb1b0(this, a2->f0xa_16);
    return;
}

uint64_t class_146397030::vf16()
{
    uint64_t v1;

    v1 = sub_140006170(this->f0xc38_32);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_140c00c50(this);
}

void sub_142ecb1b0(struct class_146397030 *a1, uint16_t a2)
{
    uint32_t v1;
    struct s_142ecb1b0_32 *v2;
    uint64_t v3;

    v1 = a1->f0xc4c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142ecb1b0_32 *)a1->f0xc50_64;
    v3 = v1;
    while (v2->f0x2_16 != a2) {
        if (v3 == 1) {
            return;
        }
        v2 = ((struct s_142ec3f90_33 *)(((char *)((void *)v2)) + 1852));
        v3 = v3 - 1;
    }
    sub_142ec4440(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 3144)), ((struct s_140005a50_0 *)(v2))); return;
}

uint64_t sub_142ecb1f0(struct class_146397030 *a1, struct s_142ecb1f0_1 *a2, struct class_146397350 *a3, void *a4)
{
    struct s_142ecb1f0_35 *v1;
    uint32_t v2, v4, v8, v9, v15;
    uint64_t v3, v12, v13, v17, v18, v21, v22, v27, v30, v31;
    void *v5, *v11, *v16, *v20, *v26, *v28;
    struct s_142ecb1f0_36 *v6;
    uint8_t v7;
    uint16_t v10, v19;
    int64_t v14, v23;
    struct s_142ecb1f0_38 *v24;
    struct s_142ecb1f0_39 *v25;
    struct s_144fcb220_0 *v29;
    struct class_146397030 *v32;
    uint32_t local_e0;
    uint8_t local_dc[12];
    uint8_t local_d0[24];
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[48];
    uint8_t local_70[8];

    *(ptr_u *)&local_dc[4] = a1;
    *(ptr_u *)&local_d0[8] = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_dc = 0;
    }
    v1 = (struct s_142ecb1f0_35 *)sub_14001cef0(a2);
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        *(ptr_u *)&local_d0[16] = ((char *)((void *)a2)) + 220;
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)(v1->f0x10_64 + v3 * 216);
            v6 = ((struct s_142ecb1f0_36 *)(*(ptr_u *)(((char *)(v5)) + 96)));
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v8 = *(uint32_u *)a4;
                if (__builtin_expect(!!((uint8_t)sub_144fa9750(v8) == 0), 1)) {
                    if ((((v8 & 0xff00) == 0) | (uint8_t)sub_144fc2ca0(v8)) == 0) {
                        *(uint32_u *)local_a8 = v8;
                        v9 = *(uint32_u *)(((char *)(v5)) + 208);
                        if (((v9 == 0) | (uint8_t)sub_1408fa140(v9, local_a8)) != 1) {
                            v7 = 0;
                            goto continue_b33;
                        }
                    }
                }
                local_e0 = 0;
                v10 = v6->f0x48_16;
                if (v10 != 0) {
                    v11 = (void *)v6->f0x40_64;
                    v12 = (uint32_t)v10 << 4;
                    v13 = 0;
                    do {
                        v14 = *(uint64_u *)(((char *)(v11)) + v13);
                        if (v14 == -1 || v14 > 1) {
                            v15 = 0;
                            goto L_b16;
                        }
                        v13 = v13 + 16;
                    } while (v12 != v13);
                }
                sub_142ecb5b0(&local_e0, a2, v6, ((struct s_1401eb240_34 *)(v5)), ((uint64_t)(((char *)(v5)) + 16)));
                v15 = local_e0;
            L_b16:
                v16 = ((char *)(v5)) + 32;
                v17 = *(uint64_u *)v16;
                v18 = sub_14144fcd0(((struct class_146397350 *)(*(uint64_u *)&local_d0[8])), a2, ((struct s_1401eb240_34 *)(v5)), v17, v17 - *(uint64_u *)(((char *)(v5)) + 136), v15, ((uint64_t)(local_dc)));
                if (__builtin_expect(!!(*(uint64_u *)v16 != 0), 1)) {
                    v19 = v6->f0x48_16;
                    if (v19 != 0) {
                        v20 = (void *)v6->f0x40_64;
                        v21 = (uint32_t)v19 << 4;
                        v22 = 0;
                        for (;;) {
                            v23 = *(uint64_u *)(((char *)(v20)) + v22);
                            if (v23 == -1 || v23 > 1) break;
                            v22 = v22 + 16;
                            if (v21 == v22) goto L_b30;
                        }
                        if (v6->f0x10_32 == 0xbe9763a8) {
                            v24 = (struct s_142ecb1f0_38 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a2->f0x50_64 + 16))), ((struct s_1401eb240_34 *)(v5)));
                            if (v24 != NULL) {
                                v25 = ((struct s_142ecb1f0_39 *)(*(ptr_u *)(*(uint64_u *)&local_dc[4] + 8)));
                                if (sub_142ecb6c0(v24, v25->f0x178_32, ((void *)(v25->f0x180_64))) == 0) {
                                    *(uint64_u *)local_70 = *(uint32_u *)(((char *)(v5)) + 60);
                                    *(uint64_u *)local_d0 = v24->f0x18_64;
                                    v26 = (void *)v24->f0x30_64;
                                    v27 = v26 == NULL ? (uint64_t)&g_14abb6900 : (uint64_t)v26 + 32;
                                    sub_140ef80e0(*(uint64_u *)v27, *(uint64_u *)(v27 + 8), ((struct s_140143bb0_42 *)(local_a8)));
                                    sub_140a28730(0xd820b329, 0, local_70, local_d0, ((uint64_t)(&local_a8[2])));
                                }
                            }
                        }
                        v28 = ((char *)(v5)) + 56;
                        if ((uint8_t)sub_142ecb740(((struct class_146393b60 *)(*(uint64_u *)(*(uint64_u *)&local_dc[4] + 8))), *(uint32_u *)v28, 0xe4df46d5) != 0) {
                            *(uint64_u *)local_a8 = sub_14149e500(((struct class_146393b60 *)(*(uint64_u *)(*(uint64_u *)&local_dc[4] + 8))), *(uint32_u *)v28, 0);
                            *(uint64_u *)local_70 = *(uint32_u *)v28;
                            sub_140a28730(0x4e11ee1d, 0, local_70, local_a8, 0);
                        }
                    }
                }
            L_b30:
                if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 16))(a2)   == 0x7df45342) {
                    v29 = ((struct s_1410c9460_3 *)(*(ptr_u *)&local_d0[16]));
                    *(uint64_u *)local_d0 = a2->f0x16c_32;
                    v30 = a2->f0x168_32;
                    *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
                    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
                    local_b0 = v30;
                    sub_140a28710(v29, ((struct s_140143bb0_42 *)(local_70)));
                    local_b8 = (uint64_t)&local_70[2];
                    sub_144dac8f0(local_a8, &local_b8, 48);
                    sub_140a28730(0xfd07ffb3, 0, local_d0, &local_b0, ((uint64_t)(local_a8)));
                }
                v4 = v1->f0xc_32;
                v7 = (uint8_t)v18 ^ 1;
            }
        continue_b33:
            v3 = v3 + 1;
            v31 = v4;
        } while (v3 < v31 && v7 == 0);
        if (v7 != 0) {
            return v31;
        }
    }
    v32 = ((struct class_146397030 *)(*(ptr_u *)&local_dc[4]));
    v31 = sub_142ecb7c0(v32->f0xc4c_32, ((void *)(v32->f0xc50_64)), a2, local_dc, *(uint64_u *)&local_d0[8]);
    return v31;
}

void sub_142ecb5b0(void *a1, struct s_142ecb5b0_1 *a2, struct s_142ecb5b0_2 *a3, struct s_145416470_1 *a4, uint64_t a5)
{
    uint32_t v1, v3, v7;
    void *v2, *v8, *v10;
    struct s_142ecb9b0_0 *v4;
    struct s_142ecb5b0_33 *v5;
    struct s_142ecb5b0_34 *v6;
    uint128_t v9;
    uint64_t v11, v12;
    uint32_t local_2c;

    v1 = a3->f0x10_32;
    sub_142ebb360(&local_2c, a3->f0x8_32, v1);
    if (local_2c != 0x1aca70e) {
        if ((uint8_t)sub_142ecb9a0(v1) == 0) {
            return;
        }
        v2 = (void *)&g_146396978;
    } else {
        v2 = (void *)&g_146719ca8;
    }
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_142ecb9b0_0 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a2->f0x50_64 + 16))), a4);
    if (v4 == NULL) {
        v5 = (struct s_142ecb5b0_33 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a2->f0x50_64 + 16))), ((struct s_1401eb240_34 *)(a5)));
        if (v5 == NULL) {
            return;
        }
    } else {
        v5 = (struct s_142ecb5b0_33 *)sub_142ecb9b0(v4, v3);
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_142ecb5b0_34 *)sub_14001cef0(a2);
        v7 = v6->f0xc_32;
        if (v7 == 0) {
            v8 = (void *)v5->f0x38_64;
            *(uint32_u *)a1 = *(uint32_u *)(v8 != NULL ? (uint64_t)v8 + 8 : (uint64_t)&g_14671a1d0);
            return;
        }
        v9 = *(uint128_u *)(((char *)((void *)v5)) + 32);
        v10 = (void *)v6->f0x10_64;
        v11 = (uint64_t)v7 * 216;
        v12 = 0;
        do {
            if (v9 == *(uint128_u *)(((char *)(v10)) + v12)) {
                return;
            }
            v12 = v12 + 216;
        } while (v11 != v12);
    }
    v8 = (void *)v5->f0x38_64;
    *(uint32_u *)a1 = *(uint32_u *)(v8 != NULL ? (uint64_t)v8 + 8 : (uint64_t)&g_14671a1d0);
    return;
}

uint64_t sub_142ecb6c0(struct s_142ecb6c0_0 *a1, uint32_t a2, void *a3)
{
    struct s_142ebe5c0_0 *v1;
    void *v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint128_t local_38;

    v1 = (struct s_142ebe5c0_0 *)a1->f0x38_64;
    if ((uint8_t)sub_142ebe5c0(v1) != 0) {
        v2 = (void *)a1->f0x30_64;
        if (v2 != NULL) {
            v3 = a1->f0x40_32;
            v4 = *(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 8 : (uint64_t)&g_14671a1d0);
            local_38 = *(uint128_u *)(((char *)(v2)) + 32);
            v5 = sub_142eb6bb0(a2, a3, v4, &local_38, v3);
            if (v5 + 1 < 2) {
                return v5;
            }
            return v5 - a1->f0x18_64;
        }
    }
    return 0;
}

int8_t sub_142ecb740(struct s_140b1ee10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    int64_t v2, v4;

    if (a3 != 0) {
        v1 = ((uint64_t)(sub_143338d40(a3)));
        if (v1 != 0) {
            v2 = sub_140b1ef00(a1, a2, a3);
            v3 = a2;
            v4 = sub_14149e500(a1, v3, v1);
            return (v2 >= v4) & (v4 != -1);
        }
    }
    v2 = sub_140b1ee10(a1, a2, 0);
    v3 = a2;
    v1 = 0;
    v4 = sub_14149e500(a1, v3, v1);
    return (v2 >= v4) & (v4 != -1);
}

uint64_t sub_142ecb7c0(uint32_t a1, void *a2, struct s_142ecb7c0_2 *a3, void *a4, uint64_t a5)
{
    struct s_142ecb7c0_32 *v1;
    uint32_t v2, v3, v6, v9, v14, v18, v21, v23;
    struct s_142ecb7c0_33 *v4;
    struct class_146397350 *v5;
    void *v7, *v10, *v13, *v15, *v16, *v17;
    uint64_t v8, v11, v12, v19, v20, v22;
    uint128_t local_130;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[144];

    v1 = (struct s_142ecb7c0_32 *)sub_14001cef0(a3);
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)(a5 + 3080);
    if (v3 > 19) {
        return (uint64_t)v1;
    }
    v4 = (struct s_142ecb7c0_33 *)sub_141450290(a1, a2, a3->f0xa_16);
    v5 = (struct class_146397350 *)a5;
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v6 = v4->f0x4_32;
    if (v6 == 0) {
        return (uint64_t)v4;
    }
    v7 = (void *)v1->f0x20_64;
    v8 = (uint64_t)v2 * 56 + (uint64_t)v7;
    v1 = ((struct s_140384c90_32 *)(((char *)((void *)v4)) + 8));
    v9 = v3;
    v10 = ((char *)((void *)v5)) + 200;
    v11 = v5->f0xc0_32;
    do {
        v12 = 0;
        v13 = (void *)v1;
        for (;;) {
            if ((*(uint32_u *)(((char *)(a4)) + ((uint64_t)((uint32_t)v12 >> 5) << 2)) >> ((uint32_t)v12 & 0x1f)) & 1) goto continue_142ecb88f;
            v14 = *(uint32_u *)v13;
            if (*(uint32_u *)(((char *)(v7)) + 48) != v14 && *(uint32_u *)(((char *)(v7)) + 40) != v14) goto continue_142ecb88f;
            v15 = ((char *)(v13)) + 8;
            if (*(uint32_u *)v15 == 0) break;
            local_f0 = (uint64_t)v1;
            local_f8 = (uint64_t)v10;
            local_130 = 0;
            local_fc = v11;
            v16 = ((char *)(v10)) + (uint64_t)v9 * 144;
            sub_1414502d0(((struct s_1414502d0_0 *)(local_e8)), 0, 0, v11, 0, __unset(stack_30), __unset(stack_38), 0, 0, 0);
            memcpy(v16, local_e8, 144);
            if (*(uint32_u *)v15 != 0) {
                v17 = ((char *)(v16)) + 132;
                v18 = *(uint32_u *)v17;
                v19 = 0;
                do {
                    if (v18 > 9) break;
                    v20 = v19 + 1;
                    *(uint32_u *)(((char *)(v16)) + ((uint64_t)v18 << 2) + 92) = *(uint32_u *)(((char *)(v13)) + (v19 << 2) + 12);
                    v21 = *(uint32_u *)v17 + 1;
                    *(uint32_u *)v17 = v21;
                    v18 = v21;
                    v19 = v20;
                } while (v19 < *(uint32_u *)v15);
            }
            v10 = (void *)local_f8;
            v11 = local_fc;
            v22 = a5 + 3080;
            v23 = *(uint32_u *)v22 + 1;
            *(uint32_u *)v22 = v23;
            v1 = (struct s_142ecb7c0_32 *)local_f0;
            if (v23 < 20) {
                v9 = v23;
                break;
            }
            return (uint64_t)v1;
        continue_142ecb88f:
            v12 = v12 + 1;
            if (v6 == v12) break;
            v13 = ((char *)(v13)) + 92;
        }
        v7 = ((char *)(v7)) + 56;
    } while ((uint64_t)v7 != v8);
    return (uint64_t)v1;
}

int8_t sub_142ecb9a0(uint32_t a1)
{
    return a1 == 0x7a5e4819;
}

void *sub_142ecb9b0(struct s_142ecb9b0_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_142ecb9b0_32 *v4;

    v1 = (void *)a1->f0x30_64;
    v2 = ((char *)((void *)a1)) + 48;
    while (v1 != NULL) {
        v3 = VCALL(v1, 0)(v1, a2);
        v4 = ((struct s_140014250_35 *)(*(ptr_u *)v2));
        if ((uint8_t)v3 != 0) {
            return (void *)v4;
        }
        v1 = (void *)v4->f0x30_64;
        v2 = ((char *)((void *)v4)) + 48;
    }
    return NULL;
}

int32_t sub_142ecb9f0(struct s_142ecb9f0_0 *a1, struct s_142ecb9f0_1 *a2, uint32_t a3)
{
    struct s_142ecb9f0_32 *v1;
    void *v2;

    v1 = (struct s_142ecb9f0_32 *)sub_142eb6ca0(((void *)(a2->f0x8_64)), a2->f0x10_16, *(uint32_u *)a1->f0x0_64, a3);
    if (v1 != NULL) {
        v2 = (void *)a1->f0x8_64;
        *(uint64_u *)v2 = *(uint64_u *)v2 + v1->f0x18_64;
    }
    return 1;
}

struct class_146396ed0 *class_146396ed0::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v2, v3, v5, v9, v11, v12, v13, v16, v21;
    struct s_142ecba30_32 *v4, *v23;
    uint64_t v6, v10, v14, v17, v18, v22;
    struct s_142ecba30_34 *v7;
    struct s_144fa9920_0 *v8;
    struct s_144fa9920_0 *v15;
    struct s_142ecba30_33 *v19;
    struct s_144fa9920_0 *v20;

    this->vt = ((struct class_146396ed0_vtbl *)((void *)&g_146396ed0));
    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = this->f0x20_32;
        v3 = this->f0x18_32;
        v4 = (struct s_142ecba30_32 *)this->f0x28_64;
        v5 = v1 + v2;
        if (v5 <= v3) {
            v6 = (uint64_t)v5 * 896 + (uint64_t)v4;
            v7 = ((struct s_142ecba30_32 *)(((char *)((void *)v4)) + (uint64_t)v2 * 896));
            do {
                v8 = (struct s_144fa9920_0 *)v7->f0x18_64;
                v9 = v7->f0x14_32;
                if (v9 != 0) {
                    v10 = (uint64_t)v9 * 216;
                    do {
                        sub_144fa98f0(v8);
                        v8 = ((struct s_1408fa190_0 *)(((char *)((void *)v8)) + 216));
                        v10 = v10 - 216;
                    } while (v10 != 0);
                    v8 = (struct s_144fa9920_0 *)v7->f0x18_64;
                }
                v7->f0x14_32 = 0;
                if (((v8 == NULL) | ((uint64_t)v7 + 32 == (uint64_t)v8)) == 0) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                v7->f0x10_32 = 4;
                v7->f0x18_64 = 0;
                v7 = ((struct s_142ecba30_32 *)(((char *)((void *)v7)) + 896));
            } while ((uint64_t)v7 != v6);
        } else {
            v11 = this->f0x24_32;
            if (v11 == 0) {
                v12 = v2;
                v13 = v3;
            } else {
                v14 = (uint64_t)v11 * 896 + (uint64_t)v4;
                do {
                    v15 = (struct s_144fa9920_0 *)v4->f0x18_64;
                    v16 = v4->f0x14_32;
                    if (v16 != 0) {
                        v17 = (uint64_t)v16 * 216;
                        do {
                            sub_144fa98f0(v15);
                            v15 = ((struct s_1408fa190_0 *)(((char *)((void *)v15)) + 216));
                            v17 = v17 - 216;
                        } while (v17 != 0);
                        v15 = (struct s_144fa9920_0 *)v4->f0x18_64;
                    }
                    v4->f0x14_32 = 0;
                    if (((v15 == NULL) | ((uint64_t)v4 + 32 == (uint64_t)v15)) == 0) {
                        sub_144d9c130(((uint64_t)(v15)));
                    }
                    v4->f0x10_32 = 4;
                    v4->f0x18_64 = 0;
                    v4 = ((struct s_142ecba30_32 *)(((char *)((void *)v4)) + 896));
                } while ((uint64_t)v4 != v14);
                v12 = this->f0x20_32;
                v13 = this->f0x18_32;
                v4 = (struct s_142ecba30_32 *)this->f0x28_64;
            }
            if (v12 != v13) {
                v18 = (uint64_t)v13 * 896 + (uint64_t)v4;
                v19 = ((struct s_142ecba30_32 *)(((char *)((void *)v4)) + (uint64_t)v12 * 896));
                do {
                    v20 = (struct s_144fa9920_0 *)v19->f0x18_64;
                    v21 = v19->f0x14_32;
                    if (v21 != 0) {
                        v22 = (uint64_t)v21 * 216;
                        do {
                            sub_144fa98f0(v20);
                            v20 = ((struct s_1408fa190_0 *)(((char *)((void *)v20)) + 216));
                            v22 = v22 - 216;
                        } while (v22 != 0);
                        v20 = (struct s_144fa9920_0 *)v19->f0x18_64;
                    }
                    v19->f0x14_32 = 0;
                    if (((v20 == NULL) | ((uint64_t)v19 + 32 == (uint64_t)v20)) == 0) {
                        sub_144d9c130(((uint64_t)(v20)));
                    }
                    v19->f0x10_32 = 4;
                    v19->f0x18_64 = 0;
                    v19 = ((struct s_142ecba30_32 *)(((char *)((void *)v19)) + 896));
                } while ((uint64_t)v19 != v18);
            }
        }
        this->f0x1c_32 = 0;
    }
    this->f0x20_64 = 0;
    v23 = (struct s_142ecba30_32 *)this->f0x28_64;
    if (((v23 == NULL) | ((uint64_t)this + 48 == (uint64_t)v23)) == 0) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    this->f0x18_32 = 10;
    this->f0x28_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_146396ed0::vf8(struct s_1402c2360_34 *a2)
{
    if (__builtin_expect(!!((a2->f0x14c_8 & 0x10) != 0 || this->f0x10_8 != 1), 1)) {
        return;
    }
    sub_142ecc260(this, ((struct s_142ecc260_1 *)(a2)), ((struct s_142ecc260_2 *)(sub_14001cef0(a2)))); return;
}

uint64_t class_146396ed0::vf19()
{
    void *v1, *v16, *v26, *v28, *v29, *v31, *v34, *v35, *v45, *v46, *v47, *v49, *v52;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v12, v13, v14, v21, v27, v32, v38, v42, v43, v44, v50, v54,
        v56, v57, v58, v59;
    uint64_t v4, v17, v18, v22, v25, v33, v36, v39, v51, v55;
    struct s_142ecbcd0_32 *v8, *v11, *v15, *v19, *v24, *v41;
    struct s_144fa9920_0 *v20, *v23, *v37, *v40;
    struct s_144fa9920_0 *v30;
    struct s_144fa9920_0 *v48;
    struct s_144fa9920_0 *v53;

    v1 = ((char *)((void *)this)) + 9008;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x1c_32;
    if (v2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v3 = *(uint32_u *)&g_14ab5d014;
    v4 = 0;
    v5 = v2;
    do {
        v6 = this->f0x20_32;
        v7 = this->f0x18_32;
        v8 = (struct s_142ecbcd0_32 *)this->f0x28_64;
        v9 = v6 + v4;
        v10 = v9 - (v9 < v7 ? 0 : v7);
        v11 = ((struct s_142ecbcd0_32 *)(((char *)((void *)v8)) + (uint64_t)v10 * 896));
        if (v3 <= *(uint32_u *)&v11->f0x8_64 + 1) goto continue_b53;
        if (v6 != v10) {
            v12 = this->f0x24_32;
            v13 = v12 == v10 ? 0 : v5 - (uint32_t)v4;
            if (__builtin_expect(!!(v12 >= v10), 0)) {
                v14 = v13;
                v15 = v8;
                v8 = v11;
            } else {
                v16 = ((char *)((void *)v11)) + 896;
                v17 = (uint64_t)v7 * 896 + (uint64_t)v8;
                if ((uint64_t)v16 == v17) {
                    v18 = v7;
                } else {
                    v19 = v11;
                    do {
                        v19->f0x0_64 = *(uint64_u *)v16;
                        v19->f0x8_64 = v19->f0x388_64;
                        v20 = (struct s_144fa9920_0 *)v19->f0x18_64;
                        v21 = v19->f0x14_32;
                        if (v21 != 0) {
                            v22 = (uint64_t)v21 * 216;
                            do {
                                sub_144fa98f0(v20);
                                v20 = ((struct s_1408fa190_0 *)(((char *)((void *)v20)) + 216));
                                v22 = v22 - 216;
                            } while (v22 != 0);
                            v20 = (struct s_144fa9920_0 *)v19->f0x18_64;
                        }
                        v23 = ((struct s_1408fa190_0 *)(((char *)((void *)v19)) + 32));
                        v19->f0x14_32 = 0;
                        if (((v20 == NULL) | (v23 == v20)) == 0) {
                            sub_144d9c130(((uint64_t)(v20)));
                        }
                        v19->f0x18_64 = (uint64_t)v23;
                        v24 = ((struct s_142ecbcd0_32 *)(((char *)((void *)v19)) + 896));
                        v19->f0x10_32 = 4;
                        sub_142ecc110(((struct s_142ecc110_0 *)(((char *)((void *)v19)) + 16)), ((struct s_142ecc110_1 *)(((char *)((void *)v19)) + 912)));
                        v16 = ((char *)(v16)) + 896;
                        v19 = v24;
                    } while ((uint64_t)v16 != v17);
                    v18 = this->f0x18_32;
                    v8 = (struct s_142ecbcd0_32 *)this->f0x28_64;
                }
                v25 = v18 * 896;
                v26 = ((char *)((void *)v8)) + v25;
                v27 = v13 + (uint32_t)(((uint64_t)v26 - (uint64_t)v11) >> 7) * 0x49249249;
                if (__builtin_expect(!!(v27 == 0), 0)) {
                    v15 = v8;
                    goto L_b44;
                }
                *(uint64_u *)(((char *)(v26)) - 896) = v8->f0x0_64;
                *(uint64_u *)(((char *)(v26)) - 888) = v8->f0x8_64;
                if (v25 != 896) {
                    v28 = ((char *)(v26)) - 880;
                    v29 = ((char *)(v26)) - 872;
                    v30 = ((struct s_1408fa190_0 *)(*(ptr_u *)v29));
                    v31 = ((char *)(v26)) - 876;
                    v32 = *(uint32_u *)v31;
                    if (v32 != 0) {
                        v33 = (uint64_t)v32 * 216;
                        do {
                            sub_144fa98f0(v30);
                            v30 = ((struct s_1408fa190_0 *)(((char *)((void *)v30)) + 216));
                            v33 = v33 - 216;
                        } while (v33 != 0);
                        v30 = ((struct s_1408fa190_0 *)(*(ptr_u *)v29));
                    }
                    v34 = ((char *)(v26)) - 864;
                    *(uint32_u *)v31 = 0;
                    if (((v30 == NULL) | (v34 == v30)) == 0) {
                        sub_144d9c130(((uint64_t)(v30)));
                    }
                    *(ptr_u *)v29 = v34;
                    *(uint32_u *)v28 = 4;
                    sub_142ecc110(((struct s_142ecc110_0 *)(v28)), ((struct s_142ecc110_1 *)(((char *)((void *)v8)) + 16)));
                }
                v14 = v27 - 1;
                v15 = (struct s_142ecbcd0_32 *)this->f0x28_64;
            }
            if (v14 != 0) {
                v35 = ((char *)((void *)v8)) + 896;
                v36 = (uint64_t)this->f0x24_32 * 896 + (uint64_t)v15;
                if ((uint64_t)v35 != v36) {
                    do {
                        v8->f0x8_64 = v8->f0x388_64;
                        v8->f0x0_64 = *(uint64_u *)v35;
                        v37 = (struct s_144fa9920_0 *)v8->f0x18_64;
                        v38 = v8->f0x14_32;
                        if (v38 != 0) {
                            v39 = (uint64_t)v38 * 216;
                            do {
                                sub_144fa98f0(v37);
                                v37 = ((struct s_1408fa190_0 *)(((char *)((void *)v37)) + 216));
                                v39 = v39 - 216;
                            } while (v39 != 0);
                            v37 = (struct s_144fa9920_0 *)v8->f0x18_64;
                        }
                        v40 = ((struct s_1408fa190_0 *)(((char *)((void *)v8)) + 32));
                        v8->f0x14_32 = 0;
                        if (((v37 == NULL) | (v40 == v37)) == 0) {
                            sub_144d9c130(((uint64_t)(v37)));
                        }
                        v8->f0x18_64 = (uint64_t)v40;
                        v41 = ((struct s_142ecbcd0_32 *)(((char *)((void *)v8)) + 896));
                        v8->f0x10_32 = 4;
                        sub_142ecc110(((struct s_142ecc110_0 *)(((char *)((void *)v8)) + 16)), ((struct s_142ecc110_1 *)(((char *)((void *)v8)) + 912)));
                        v35 = ((char *)(v35)) + 896;
                        v8 = v41;
                    } while ((uint64_t)v35 != v36);
                    v15 = (struct s_142ecbcd0_32 *)this->f0x28_64;
                }
            }
        L_b44:
            v42 = this->f0x18_32;
            v43 = v42 + (uint64_t)this->f0x24_32 - 1;
            v44 = v43 - (v43 < v42 ? 0 : v42);
            this->f0x24_32 = v44;
            v45 = ((char *)((void *)v15)) + (uint64_t)v44 * 896;
            v46 = ((char *)(v45)) + 16;
            v47 = ((char *)(v45)) + 24;
            v48 = ((struct s_1408fa190_0 *)(*(ptr_u *)v47));
            v49 = ((char *)(v45)) + 20;
            v50 = *(uint32_u *)v49;
            if (v50 != 0) {
                v51 = (uint64_t)v50 * 216;
                do {
                    sub_144fa98f0(v48);
                    v48 = ((struct s_1408fa190_0 *)(((char *)((void *)v48)) + 216));
                    v51 = v51 - 216;
                } while (v51 != 0);
                v48 = ((struct s_1408fa190_0 *)(*(ptr_u *)v47));
            }
            *(uint32_u *)v49 = 0;
            if (((v48 == NULL) | ((uint64_t)v45 + 32 == (uint64_t)v48)) == 0) {
                sub_144d9c130(((uint64_t)(v48)));
            }
            *(uint32_u *)v46 = 4;
            *(uint64_u *)v47 = 0;
        } else {
            v52 = ((char *)((void *)v11)) + 16;
            v53 = (struct s_144fa9920_0 *)v11->f0x18_64;
            v54 = v11->f0x14_32;
            if (v54 != 0) {
                v55 = (uint64_t)v54 * 216;
                do {
                    sub_144fa98f0(v53);
                    v53 = ((struct s_1408fa190_0 *)(((char *)((void *)v53)) + 216));
                    v55 = v55 - 216;
                } while (v55 != 0);
                v53 = (struct s_144fa9920_0 *)v11->f0x18_64;
            }
            v11->f0x14_32 = 0;
            if (((v53 == NULL) | ((uint64_t)v11 + 32 == (uint64_t)v53)) == 0) {
                sub_144d9c130(((uint64_t)(v53)));
            }
            *(uint32_u *)v52 = 4;
            v11->f0x18_64 = 0;
            v56 = this->f0x20_32;
            v57 = this->f0x18_32;
            this->f0x20_32 = v56 + (uint64_t)-(v56 + 1 < v57 ? 0 : v57) + 1;
        }
        v58 = this->f0x1c_32 - 1;
        this->f0x1c_32 = v58;
        v4 = (uint32_t)v4 - 1;
        v5 = v58;
    continue_b53:
        v59 = (uint32_t)v4 + 1;
        v4 = v59;
    } while (v59 < v5);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_142ecc110(struct s_142ecc110_0 *a1, struct s_142ecc110_1 *a2)
{
    uint32_t v1, v7;
    uint64_t v2, v8;
    struct s_144fa9920_0 *v3, *v4, *v5, *v6, *v9, *v10, *v11, *v12, *v13;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        if (a2->f0x0_32 <= 4) {
            if (a1->f0x0_32 >= v1) {
                v2 = (uint64_t)v1 * 216;
                v3 = (struct s_144fa9920_0 *)a2->f0x8_64;
                v4 = (struct s_144fa9920_0 *)a1->f0x8_64;
            } else {
                v5 = (struct s_144fa9920_0 *)a1->f0x8_64;
                v6 = ((struct s_1408fa190_0 *)(((char *)((void *)a1)) + 16));
                if (((v5 == NULL) | (v6 == v5)) == 0) {
                    sub_144d9c130(((uint64_t)(v5)));
                }
                a1->f0x8_64 = (uint64_t)v6;
                a1->f0x0_32 = 4;
                if (v1 < 5) {
                    v4 = v6;
                } else {
                    v4 = (struct s_144fa9920_0 *)sub_144d9c140(8, (uint64_t)v1 * 216);
                    a1->f0x8_64 = (uint64_t)v4;
                    if (v4 == NULL) {
                        a1->f0x8_64 = (uint64_t)v6;
                        v4 = v6;
                    }
                }
                a1->f0x0_32 = v1;
                v7 = a2->f0x4_32;
                if (v7 == 0) goto L_b16;
                v2 = (uint64_t)v7 * 216;
                v3 = (struct s_144fa9920_0 *)a2->f0x8_64;
            }
            v8 = v2 + (uint64_t)v3;
            v9 = v3;
            do {
                if (v4 != NULL) {
                    sub_145416590(((struct s_14006a130_0 *)(v4)), ((struct s_14006a130_0 *)(v9)));
                }
                v9 = ((struct s_1408fa190_0 *)(((char *)((void *)v9)) + 216));
                v4 = ((struct s_1408fa190_0 *)(((char *)((void *)v4)) + 216));
            } while ((uint64_t)v9 != v8);
            do {
                sub_144fa98f0(v3);
                v3 = ((struct s_1408fa190_0 *)(((char *)((void *)v3)) + 216));
            } while ((uint64_t)v3 != v8);
        }
    }
L_b16:
    v10 = ((struct s_1408fa190_0 *)(((char *)((void *)a1)) + 16));
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v11 = (struct s_144fa9920_0 *)a1->f0x8_64;
    if (((v11 == NULL) | (v10 == v11)) == 0) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    a1->f0x8_64 = (uint64_t)v10;
    v12 = ((struct s_1408fa190_0 *)(((char *)((void *)a2)) + 16));
    v13 = (struct s_144fa9920_0 *)a2->f0x8_64;
    if (v12 != v13) {
        a1->f0x8_64 = (uint64_t)v13;
        a2->f0x8_64 = (uint64_t)v12;
    }
    a2->f0x0_32 = 4;
    return;
}

void sub_142ecc260(struct class_146396ed0 *a1, struct s_142ecc260_1 *a2, struct s_142ecc260_2 *a3)
{
    struct s_142ecc260_32 *v1;
    uint32_t v2, v6, v10;
    void *v3;
    uint64_t v4, v5, v8, v11;
    struct s_142ecc260_33 *v7;
    struct s_144fa9920_0 *v9;
    struct s_142ecc780_2 *v12;
    uint32_t local_49c;
    uint8_t local_498[16];
    uint8_t local_488[16];
    uint8_t local_478[864];
    uint8_t local_118[216];

    if ((uint8_t)sub_142ecc470(a1, a2) == 0) {
        return;
    }
    v1 = (struct s_142ecc260_32 *)sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1->f0x14_32);
    if ((uint8_t)sub_140637cf0(((struct s_1404dd080_0 *)(v1->f0x10_64))) == 0) {
        sub_142ecc730(v1);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 18))(a2, 0x33535186)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 18))(a2, 0x97039a97)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 18))(a2, 0xa9cc1a47)   != 0) {
                v2 = a2->f0x16c_32;
                if (v2 == 0) {
                    return;
                }
                v3 = (void *)a2->f0x170_64;
                v4 = (uint64_t)v2 << 3;
                v5 = 0;
                do {
                    sub_142ecc260(a1, ((struct s_142ecc260_1 *)(*(uint64_u *)(((char *)(v3)) + v5))), a3);
                    v5 = v5 + 8;
                } while (v4 != v5);
                return;
            }
            sub_142ecd190(((struct s_142ecd190_0 *)(local_498)), a2, v1);
            v6 = a3->f0xc_32;
            if (v6 != 0) {
                v7 = (struct s_142ecc260_33 *)a3->f0x10_64;
                v8 = (uint64_t)v6 * 216;
                do {
                    if (v7->f0x60_64 == 0) goto continue_b19;
                    sub_145416590(((struct s_14006a130_0 *)(local_118)), ((struct s_14006a130_0 *)(v7)));
                    local_49c = a2->f0x8_32;
                    if ((uint8_t)sub_142ecd2b0(((struct s_1404dd080_0 *)(v1->f0x10_64)), ((void *)(a1->f0x8_64)), v1, &local_49c, ((uint64_t)(v7)), ((uint64_t)(local_118))) != 0) {
                        sub_142ecd470(((struct s_1408f9d30_0 *)(local_488)), ((struct s_14006a130_0 *)(local_118)));
                    }
                    sub_144fa98f0(((struct s_1408fa190_0 *)(local_118)));
                continue_b19:
                    v7 = ((struct s_14000b830_32 *)(((char *)((void *)v7)) + 216));
                    v8 = v8 - 216;
                } while (v8 != 0);
            }
            if (*(uint32_u *)&local_488[4] == 0) {
                v9 = ((struct s_1408fa190_0 *)(*(ptr_u *)&local_488[8]));
            } else {
                sub_142ecd5a0(a1, ((struct s_142ecd5a0_1 *)(local_498)));
                v10 = *(uint32_u *)&local_488[4];
                v9 = ((struct s_1408fa190_0 *)(*(ptr_u *)&local_488[8]));
                if (v10 != 0) {
                    v11 = (uint64_t)v10 * 216;
                    do {
                        sub_144fa98f0(v9);
                        v9 = ((struct s_1408fa190_0 *)(((char *)((void *)v9)) + 216));
                        v11 = v11 - 216;
                    } while (v11 != 0);
                    v9 = ((struct s_1408fa190_0 *)(*(ptr_u *)&local_488[8]));
                }
            }
            *(uint32_u *)&local_488[4] = 0;
            if (((v9 == NULL) | ((void *)local_478 == v9)) != 0) {
                return;
            }
            sub_144d9c130(((uint64_t)(v9)));
            return;
        }
        v12 = ((struct s_142ecc780_2 *)(((char *)((void *)a2)) + 384));
    } else {
        v12 = ((struct s_142ecc780_2 *)(((char *)((void *)a2)) + 400));
    }
    sub_142ecc780(((struct s_142ecc260_0 *)(a1)), a2, v12, a3); return;
}

int32_t sub_142ecc470(struct class_146396ed0 *a1, struct s_142ecc470_1 *a2)
{
    uint64_t v1, v3, v7, v10, v11;
    void *v2, *v9, *v12;
    struct s_142ecc470_32 *v4, *v5;
    uint32_t v6, v8;

    if (a2->f0xec_32 != 5) {
    L_b32:
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((a2->f0x14c_8 & 0x10) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a1->f0x10_8 != 1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a1->f0x14_32 == -1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (void *)a2->f0x50_64;
    v3 = VCALL(v2, 1)(v2);
    v4 = (struct s_142ecc470_32 *)a1->f0x8_64;
    if ((uint32_t)v3 != ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_144fd5ee0(((struct class_146393b60 *)(sub_142ec0bd0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1->f0x14_32)))) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = (struct s_142ecc470_32 *)a1->f0x8_64;
    v6 = a1->f0x14_32;
    if (v6 == ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_144fd5ee0(((struct class_146393b60 *)(a1->f0x8_64))) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v7 = VCALL(a2, 18)(a2, 0x61e068df);
    v1 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v7 != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 18))(a2, 0xc35da6e)   != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 18))(a2, 0xc2ed5a52)   != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 18))(a2, 0x76529583)   != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 18))(a2, 0x33535186)   != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 18))(a2, 0x97039a97)   != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 18))(a2, 0x46ec9cb9)   != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 18))(a2, 0x34d4637e)   != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 18))(a2, 0x37b232d5)   != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 18))(a2, 0xa9cc1a47)   == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v8 = a2->f0x16c_32;
    if (v8 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v9 = (void *)a2->f0x170_64;
    v10 = (uint64_t)v8 << 3;
    v11 = 0;
    v1 = 0;
    do {
        v12 = *(ptr_u *)(((char *)(v9)) + v11);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 18))(v12, 0x34d4637e)   != 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 18))(v12, 0x37b232d5)   != 0) goto L_b32;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 18))(v12, 0x61e068df)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 18))(v12, 0xc35da6e)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 18))(v12, 0xc2ed5a52)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 18))(v12, 0x76529583)   == 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 18))(v12, 0x33535186)   == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 18))(v12, 0x97039a97)   == 0) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 18))(v12, 0x46ec9cb9)   == 0) goto continue_b30;
                            }
                        }
                    }
                }
            }
        }
        v1 = (v1 & 0xffffffffffffff00) | 1;
    continue_b30:
        v11 = v11 + 8;
    } while (v10 != v11);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_142ecc730(struct s_142ecc730_0 *a1)
{
    uint64_t v1, v2;

    v1 = VCALL(a1, 1)(a1);
    if ((uint8_t)sub_144fd5f10((uint32_t)v1) != 0) {
        v2 = VCALL(a1, 1)(a1);
        if ((uint8_t)sub_1413f4ab0((uint32_t)v2) == 0) {
            return;
        }
    }
    sub_14572a8c0(((struct s_1404dd080_0 *)(a1->f0x10_64))); return;
}

void sub_142ecc780(struct s_142ecc780_0 *a1, struct s_142ecc780_1 *a2, struct s_142ecc780_2 *a3, void *a4)
{
    struct s_141b16390_0 *v1;
    struct s_142ecc780_32 *v2;
    uint32_t v3, v8, v12, v13, v22, v23, v25, v28, v32, v35, v36, v44;
    struct s_142ecc780_33 *v4;
    int64_t v5, v10;
    uint64_t v6, v9, v11, v16, v17, v19, v24, v26, v31, v33, v34, v38, v39, v41, v45;
    struct s_142ecc780_34 *v7;
    struct s_142ecc780_35 *v14;
    struct s_142ecc780_36 *v15;
    struct s_142ecc780_37 *v18;
    struct s_142ecc780_39 *v20;
    struct s_142ecc780_43 *v21;
    void *v27, *v42;
    struct s_142ecc780_46 *v29;
    struct s_142ecc780_47 *v30;
    struct s_144fa9920_0 *v37, *v40;
    struct s_144fa9920_0 *v43;
    uint64_t local_808;
    uint32_t local_800;
    uint32_t local_7fc;
    uint32_t local_7f8;
    uint32_t local_7f4;
    uint32_t local_7f0;
    uint8_t local_7ec[52];
    uint8_t local_7b8[24];
    uint8_t local_7a0[40];
    uint128_t local_738;
    uint32_t local_728;
    uint8_t local_6c0[16];
    uint8_t local_6b0[224];
    uint32_t local_5d0;
    uint32_t local_4f8;
    uint8_t local_498[16];
    uint8_t local_488[16];
    uint8_t local_478[864];
    uint8_t local_118[216];

    v1 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
    *(ptr_u *)&local_7ec[4] = a4;
    v2 = (struct s_142ecc780_32 *)sub_141b16390(v1, a1->f0x14_32);
    sub_142ecd190(((struct s_142ecd190_0 *)(local_498)), a2, v2);
    v3 = a3->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_142ecc780_33 *)a3->f0x8_64;
        local_808 = (uint64_t)a1;
        *(ptr_u *)&local_7ec[20] = a2;
        *(ptr_u *)&local_7ec[28] = v2;
        *(ptr_u *)&local_7ec[12] = ((char *)((void *)v4)) + (uint64_t)v3 * 24;
        do {
            v5 = v4->f0x10_64;
            if (v5 > (int64_t)v4->f0x8_64) {
                v6 = ((uint64_t)(sub_143338d40(v4->f0x4_32)));
                *(ptr_u *)&local_6c0[8] = local_6b0;
                *(uint64_u *)local_6c0 = 4;
                if ((uint8_t)sub_1408f8c70(v2, v4->f0x0_32, v5, ((struct s_1408f8c70_3 *)(local_6c0)), v6, 0) != 0) {
                    v7 = ((struct s_142eb9760_33 *)(*(ptr_u *)&local_6c0[8]));
                    v8 = *(uint32_u *)&local_6c0[4];
                    if (v8 == 0) {
                        if ((int64_t)v4->f0x8_64 < 0) goto L_b70;
                    } else {
                        v9 = (uint64_t)v8 * 56;
                        v10 = 0;
                        v11 = 0;
                        do {
                            v10 = v10 + *(uint64_u *)(((char *)((void *)v7)) + v11 + 32);
                            v11 = v11 + 56;
                        } while (v9 != v11);
                        if (v10 > (int64_t)v4->f0x8_64) {
                            do {
                                v12 = v7->f0x30_32;
                                if (v12 == 0 || v7->f0x0_64 == 0 || v7->f0x8_64 == 0) goto continue_b40;
                                if ((int64_t)v7->f0x20_64 < 1) goto continue_b40;
                                v13 = v4->f0x0_32;
                                *(uint128_t *)local_7b8 = *(uint128_t *)&g_14abb6900;
                                *(uint32_u *)&local_7b8[16] = v13;
                                *(uint32_u *)&local_7b8[20] = v12;
                                v14 = (struct s_142ecc780_35 *)sub_144fa9df0(local_7b8, ((struct s_140609c80_0 *)(sub_14001cef0(a2))), 0);
                                if (!((v14->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v14->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v14->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v14->f0x3c_32 != *(uint32_u *)&g_1498f78f4) && v14->f0x20_64 != 0)) {
                                    local_7f0 = *(uint32_u *)&g_1498f70b0;
                                    sub_144fa9690(((struct s_141fe5280_0 *)(&local_4f8)), ((struct s_1405334e0_37 *)(v2)), &local_7f0, 0);
                                    v18 = (struct s_142ecc780_37 *)sub_144fa9df0(local_7b8, ((struct s_140609c80_0 *)(&local_4f8)), 0);
                                    if (v18->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v18->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v18->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v18->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
                                        if (v18->f0x20_64 != 0) {
                                            sub_1454165d0(((struct s_1454165d0_0 *)(local_7a0)), v18, 2);
                                            sub_1454165d0(((struct s_1454165d0_0 *)(&local_728)), v18, 2);
                                            v19 = v7->f0x20_64 + v18->f0x20_64;
                                            local_7f4 = *(uint32_u *)&g_1498f70b0;
                                            *(uint64_u *)&local_7a0[32] = v19;
                                            sub_1408fa080(((struct s_14006a130_0 *)(&local_5d0)), &local_7f4, 2);
                                            sub_1408fa050(((struct s_1408f87b0_35 *)(&local_5d0)), ((struct s_1408f87b0_35 *)(local_7a0)), ((struct s_1408f87b0_35 *)(&local_728)), 0);
                                            sub_145416590(((struct s_14006a130_0 *)(local_118)), ((struct s_14006a130_0 *)(&local_5d0)));
                                            local_800 = a2->f0x8_32;
                                            if ((uint8_t)sub_142ecd2b0(((struct s_1404dd080_0 *)(v2->f0x10_64)), ((void *)(a1->f0x8_64)), v2, &local_800, ((uint64_t)(&local_5d0)), ((uint64_t)(local_118))) != 0) {
                                                sub_142ecd470(((struct s_1408f9d30_0 *)(local_488)), ((struct s_14006a130_0 *)(local_118)));
                                            }
                                            sub_144fa98f0(((struct s_1408fa190_0 *)(local_118)));
                                            sub_144fa98f0(((struct s_1408fa190_0 *)(&local_5d0)));
                                            sub_144fa9910(((struct s_1408fa190_0 *)(&local_728)));
                                            sub_144fa9910(((struct s_1408fa190_0 *)(local_7a0)));
                                            a1 = (struct s_142ecc780_0 *)local_808;
                                            sub_144fa9760(((struct s_140609c80_0 *)(&local_4f8)));
                                            goto continue_b40;
                                        }
                                    }
                                    v20 = (struct s_142ecc780_39 *)sub_140d302c0(v2, v4->f0x0_32, v7, v7->f0x30_32);
                                    if (v20 == NULL) {
                                        v21 = (struct s_142ecc780_43 *)VCALL(a2, 13)(a2);
                                        v22 = v2->f0xc_32;
                                        v23 = v21->f0x10_32;
                                        v24 = v7->f0x30_32;
                                        v25 = v4->f0x0_32;
                                        local_738 = *(uint128_u *)v7;
                                        sub_142ecdfa0(((struct s_1408f7fa0_0 *)(local_7a0)), ((struct s_1408f7fa0_0 *)(&local_738)), v25, v24, v22, v23);
                                        *(uint64_u *)&local_7a0[32] = v7->f0x20_64;
                                        sub_14095c970(((struct s_1408f87b0_35 *)(local_7a0)));
                                        local_7fc = *(uint32_u *)&g_1498f70b0;
                                        sub_1408fa080(((struct s_14006a130_0 *)(&local_5d0)), &local_7fc, 1);
                                        sub_140ce0d70(((struct s_1408f87b0_35 *)(&local_5d0)), ((struct s_1408f87b0_35 *)(local_7a0)));
                                        sub_145416590(((struct s_14006a130_0 *)(local_118)), ((struct s_14006a130_0 *)(&local_5d0)));
                                        local_728 = a2->f0x8_32;
                                        if ((uint8_t)sub_142ecd2b0(((struct s_1404dd080_0 *)(v2->f0x10_64)), ((void *)(*(uint64_u *)(local_808 + 8))), v2, &local_728, ((uint64_t)(&local_5d0)), ((uint64_t)(local_118))) != 0) {
                                            sub_142ecd470(((struct s_1408f9d30_0 *)(local_488)), ((struct s_14006a130_0 *)(local_118)));
                                        }
                                        sub_144fa98f0(((struct s_1408fa190_0 *)(local_118)));
                                        sub_144fa98f0(((struct s_1408fa190_0 *)(&local_5d0)));
                                        sub_144fa9910(((struct s_1408fa190_0 *)(local_7a0)));
                                        a1 = (struct s_142ecc780_0 *)local_808;
                                    } else {
                                        sub_1408fa300(((struct s_1408fa300_0 *)(local_7a0)), v20, v2, *(uint32_u *)(VCALL(a2, 13)(a2)   + 16), 2);
                                        sub_1408fa300(((struct s_1408fa300_0 *)(&local_728)), v20, v2, *(uint32_u *)(VCALL(a2, 13)(a2)   + 16), 2);
                                        v26 = v7->f0x20_64 + v20->f0x18_64;
                                        local_7f8 = *(uint32_u *)&g_1498f70b0;
                                        *(uint64_u *)&local_7a0[32] = v26;
                                        sub_1408fa080(((struct s_14006a130_0 *)(&local_5d0)), &local_7f8, 2);
                                        sub_1408fa050(((struct s_1408f87b0_35 *)(&local_5d0)), ((struct s_1408f87b0_35 *)(local_7a0)), ((struct s_1408f87b0_35 *)(&local_728)), 0);
                                        sub_145416590(((struct s_14006a130_0 *)(local_118)), ((struct s_14006a130_0 *)(&local_5d0)));
                                        local_800 = a2->f0x8_32;
                                        if ((uint8_t)sub_142ecd2b0(((struct s_1404dd080_0 *)(v2->f0x10_64)), ((void *)(*(uint64_u *)(local_808 + 8))), v2, &local_800, ((uint64_t)(&local_5d0)), ((uint64_t)(local_118))) != 0) {
                                            sub_142ecd470(((struct s_1408f9d30_0 *)(local_488)), ((struct s_14006a130_0 *)(local_118)));
                                        }
                                        sub_144fa98f0(((struct s_1408fa190_0 *)(local_118)));
                                        sub_144fa98f0(((struct s_1408fa190_0 *)(&local_5d0)));
                                        sub_144fa9910(((struct s_1408fa190_0 *)(&local_728)));
                                        sub_144fa9910(((struct s_1408fa190_0 *)(local_7a0)));
                                        a1 = (struct s_142ecc780_0 *)local_808;
                                    }
                                    sub_144fa9760(((struct s_140609c80_0 *)(&local_4f8)));
                                } else {
                                    sub_1454165d0(((struct s_1454165d0_0 *)(local_7a0)), v14, 0);
                                    sub_1454165d0(((struct s_1454165d0_0 *)(&local_728)), v14, 0);
                                    v15 = (struct s_142ecc780_36 *)sub_140d302c0(v2, v4->f0x0_32, v7, v7->f0x30_32);
                                    if (v15 == NULL) {
                                        v16 = 0;
                                    } else {
                                        v16 = v15->f0x18_64;
                                    }
                                    v17 = v16 + v7->f0x20_64;
                                    *(uint32_u *)local_7ec = *(uint32_u *)&g_1498f70b0;
                                    *(uint64_u *)&local_7a0[32] = v17;
                                    sub_1408fa080(((struct s_14006a130_0 *)(&local_5d0)), local_7ec, 2);
                                    sub_1408fa050(((struct s_1408f87b0_35 *)(&local_5d0)), ((struct s_1408f87b0_35 *)(local_7a0)), ((struct s_1408f87b0_35 *)(&local_728)), 0);
                                    sub_145416590(((struct s_14006a130_0 *)(local_118)), ((struct s_14006a130_0 *)(&local_5d0)));
                                    local_4f8 = a2->f0x8_32;
                                    if ((uint8_t)sub_142ecd2b0(((struct s_1404dd080_0 *)(v2->f0x10_64)), ((void *)(*(uint64_u *)(local_808 + 8))), v2, &local_4f8, ((uint64_t)(&local_5d0)), ((uint64_t)(local_118))) != 0) {
                                        sub_142ecd470(((struct s_1408f9d30_0 *)(local_488)), ((struct s_14006a130_0 *)(local_118)));
                                    }
                                    sub_144fa98f0(((struct s_1408fa190_0 *)(local_118)));
                                    sub_144fa98f0(((struct s_1408fa190_0 *)(&local_5d0)));
                                    sub_144fa9910(((struct s_1408fa190_0 *)(&local_728)));
                                    sub_144fa9910(((struct s_1408fa190_0 *)(local_7a0)));
                                    a1 = (struct s_142ecc780_0 *)local_808;
                                }
                            continue_b40:
                                v7 = ((struct s_142eb9760_33 *)(((char *)((void *)v7)) + 56));
                                v9 = v9 - 56;
                            } while (v9 != 0);
                            v7 = ((struct s_142eb9760_33 *)(*(ptr_u *)&local_6c0[8]));
                            goto L_b70;
                        }
                    }
                    *(uint32_u *)&local_6c0[4] = 0;
                    if ((void *)local_6b0 == v7 || v7 == NULL) goto L_b46;
                    sub_144d9c130(((uint64_t)(v7)));
                    goto L_b46;
                L_b70:
                    *(uint32_u *)&local_6c0[4] = 0;
                    if ((void *)local_6b0 == v7 || v7 == NULL) goto continue_b68;
                    sub_144d9c130(((uint64_t)(v7)));
                    goto continue_b68;
                }
                v27 = *(ptr_u *)&local_6c0[8];
                *(uint32_u *)&local_6c0[4] = 0;
                if ((void *)local_6b0 != v27) {
                    if (v27 != NULL) {
                        sub_144d9c130(((uint64_t)(v27)));
                    }
                }
            }
        L_b46:
            v28 = *(uint32_u *)(*(uint64_u *)&local_7ec[4] + 12);
            if (v28 == 0) goto continue_b68;
            v29 = ((struct s_142ecc780_46 *)(*(ptr_u *)&local_7ec[4]));
            v30 = (struct s_142ecc780_47 *)v29->f0x10_64;
            *(ptr_u *)&local_7ec[36] = v4;
            v31 = (uint64_t)v28 * 216 + (uint64_t)v30;
            *(uint64_u *)&local_7ec[44] = v31;
            do {
                if (v30->f0x38_32 != v4->f0x0_32) goto continue_b67;
                sub_145416590(((struct s_14006a130_0 *)(local_6c0)), ((struct s_14006a130_0 *)(v30)));
                local_5d0 = a2->f0x8_32;
                if ((uint8_t)sub_142ecd2b0(((struct s_1404dd080_0 *)(v2->f0x10_64)), ((void *)(a1->f0x8_64)), v2, &local_5d0, ((uint64_t)(v30)), ((uint64_t)(local_6c0))) != 0) {
                    v32 = *(uint32_u *)&local_488[4];
                    if (__builtin_expect(!!(v32 != *(uint32_u *)local_488), 0)) {
                        v33 = v32;
                        v34 = *(uint64_u *)&local_488[8];
                    } else {
                        v35 = (v32 < 2 ? 1 : v32 >> 1) + v32;
                        if (v35 < 5) {
                            v36 = v32;
                            v34 = (uint64_t)local_478;
                        } else {
                            v34 = sub_144d9c140(8, (uint64_t)v35 * 216);
                            v36 = *(uint32_u *)&local_488[4];
                        }
                        if (v36 != 0) {
                            v37 = ((struct s_1408fa190_0 *)(*(ptr_u *)&local_488[8]));
                            v38 = (uint64_t)v36 * 216;
                            v39 = v34;
                            v40 = v37;
                            v41 = v38;
                            do {
                                if (v39 != 0) {
                                    sub_145416590(((struct s_14006a130_0 *)(v39)), ((struct s_14006a130_0 *)(v40)));
                                }
                                v39 = v39 + 216;
                                v40 = ((struct s_1408fa190_0 *)(((char *)((void *)v40)) + 216));
                                v41 = v41 - 216;
                            } while (v41 != 0);
                            a1 = (struct s_142ecc780_0 *)local_808;
                            a2 = ((struct s_142ecc260_1 *)(*(ptr_u *)&local_7ec[20]));
                            do {
                                sub_144fa98f0(v37);
                                v37 = ((struct s_1408fa190_0 *)(((char *)((void *)v37)) + 216));
                                v38 = v38 - 216;
                            } while (v38 != 0);
                        }
                        v42 = *(ptr_u *)&local_488[8];
                        if (((v42 == NULL) | ((void *)local_478 == v42)) == 0) {
                            sub_144d9c130(((uint64_t)(v42)));
                        }
                        *(uint64_u *)&local_488[8] = v34;
                        *(uint32_u *)local_488 = v35;
                        v33 = *(uint32_u *)&local_488[4];
                        v4 = ((struct s_140c8f740_41 *)(*(ptr_u *)&local_7ec[36]));
                        v2 = ((struct class_146393b60 *)(*(ptr_u *)&local_7ec[28]));
                    }
                    *(uint32_u *)&local_488[4] = v33 + 1;
                    if (v34 != 0) {
                        sub_145416590(((struct s_14006a130_0 *)(v34 + (uint64_t)(uint32_t)v33 * 216)), ((struct s_14006a130_0 *)(local_6c0)));
                    }
                }
                sub_144fa98f0(((struct s_1408fa190_0 *)(local_6c0)));
                v31 = *(uint64_u *)&local_7ec[44];
            continue_b67:
                v30 = ((struct s_140060340_1 *)(((char *)((void *)v30)) + 216));
            } while ((uint64_t)v30 != v31);
        continue_b68:
            v4 = ((struct s_140c8f740_41 *)(((char *)((void *)v4)) + 24));
        } while ((uint64_t)v4 != *(uint64_u *)&local_7ec[12]);
    }
    if (*(uint32_u *)&local_488[4] == 0) {
        v43 = ((struct s_1408fa190_0 *)(*(ptr_u *)&local_488[8]));
    } else {
        sub_142ecd5a0(((struct class_146396ed0 *)(a1)), ((struct s_142ecd5a0_1 *)(local_498)));
        v44 = *(uint32_u *)&local_488[4];
        v43 = ((struct s_1408fa190_0 *)(*(ptr_u *)&local_488[8]));
        if (v44 != 0) {
            v45 = (uint64_t)v44 * 216;
            do {
                sub_144fa98f0(v43);
                v43 = ((struct s_1408fa190_0 *)(((char *)((void *)v43)) + 216));
                v45 = v45 - 216;
            } while (v45 != 0);
            v43 = ((struct s_1408fa190_0 *)(*(ptr_u *)&local_488[8]));
        }
    }
    *(uint32_u *)&local_488[4] = 0;
    if (((v43 == NULL) | ((void *)local_478 == v43)) == 0) {
        sub_144d9c130(((uint64_t)(v43)));
    }
    return;
}

struct s_142ecd190_0 *sub_142ecd190(struct s_142ecd190_0 *a1, struct s_142ecd190_1 *a2, void *a3)
{
    struct s_142ecd190_32 *v1;
    struct s_144fa9920_0 *v2, *v4, *v6, *v8, *v9, *v11;
    uint32_t v3, v5;
    uint64_t v7, v10;
    uint64_t local_50;
    uint64_t local_48;

    a1->f0x0_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3);
    a1->f0x4_32 = a2->f0x8_32;
    a1->f0x8_32 = *(uint32_u *)&g_14ab5d014;
    v1 = (struct s_142ecd190_32 *)VCALL(a2, 13)(a2);
    v2 = ((struct s_1408fa190_0 *)(((char *)((void *)a1)) + 32));
    a1->f0xc_32 = v1->f0x8_32;
    a1->f0x18_64 = (uint64_t)v2;
    a1->f0x10_64 = 4;
    v3 = *(uint32_u *)(((char *)(sub_14001cef0(a2))) + 12);
    if (v3 < 5) {
        return a1;
    }
    v4 = (struct s_144fa9920_0 *)sub_144d9c140(8, (uint64_t)v3 * 216);
    v5 = a1->f0x14_32;
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = (struct s_144fa9920_0 *)a1->f0x18_64;
        v7 = (uint64_t)v5 * 216;
        local_48 = (uint64_t)v2;
        local_50 = (uint64_t)v4;
        v8 = v4;
        v9 = v6;
        v10 = v7;
        do {
            if (v8 != NULL) {
                sub_145416590(((struct s_14006a130_0 *)(v8)), ((struct s_14006a130_0 *)(v9)));
            }
            v8 = ((struct s_1408fa190_0 *)(((char *)((void *)v8)) + 216));
            v9 = ((struct s_1408fa190_0 *)(((char *)((void *)v9)) + 216));
            v10 = v10 - 216;
        } while (v10 != 0);
        do {
            sub_144fa98f0(v6);
            v6 = ((struct s_1408fa190_0 *)(((char *)((void *)v6)) + 216));
            v7 = v7 - 216;
        } while (v7 != 0);
    }
    v11 = (struct s_144fa9920_0 *)a1->f0x18_64;
    if (((v11 == NULL) | (v2 == v11)) == 0) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    a1->f0x18_64 = (uint64_t)v4;
    a1->f0x10_32 = v3;
    return a1;
}

int32_t sub_142ecd2b0(struct s_142ecd2b0_0 *a1, void *a2, struct s_142ecd2b0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2, v5, v9;
    struct s_142ecd2b0_32 *v3;
    uint32_t v4;
    struct s_142ecd2b0_33 *v6;
    struct s_142ecd2b0_34 *v7;
    struct s_142ecd2b0_35 *v8;
    struct s_142ebe5c0_0 *v10;
    uint8_t local_50[16];

    v1 = ((char *)((void *)a1)) + 144;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = VCALL(a2, 1)(a2);
    v3 = (struct s_142ecd2b0_32 *)sub_142ecda80((uint32_t)v2);
    if (v3 == NULL || v3->f0x10_8 != 1) {
        v4 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v4;
    }
    v5 = a6;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_50)), 0);
    v6 = (struct s_142ecd2b0_33 *)a5;
    if (__builtin_expect(!!((uint8_t)sub_142ecdac0(((struct s_142ecdac0_0 *)(v3)), local_50, a3, v6, v5) == 0), 0)) {
        v4 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v4;
    }
    v7 = (struct s_142ecd2b0_34 *)a6;
    if (*(uint64_u *)local_50 != 0 && *(uint64_u *)&local_50[8] != 0) {
        if ((uint8_t)sub_140cee650(a1, a3, a4, ((struct s_1401eb240_34 *)(local_50)), v6->f0x34_32, 0) == 0) {
            v4 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v4;
        }
        if (__builtin_expect(!!(v7->f0x20_64 == 0), 0)) {
            v4 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v4;
        }
    }
    v8 = (struct s_142ecd2b0_35 *)sub_140cee6c0(a1->f0x60_32, ((void *)(a1->f0x68_64)), ((struct s_1401eb240_34 *)(v7)));
    if (v8 == NULL) {
        if (v7->f0x20_64 == 0) {
            v4 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v4;
        }
        v9 = sub_140cee290(a1, a3, a4, v7);
    } else {
        v10 = (struct s_142ebe5c0_0 *)v8->f0x38_64;
        if (v10 == NULL) {
            v4 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v4;
        }
        if ((uint8_t)sub_142ebe5c0(v10) != 0) {
            sub_142ecde10(v7, v8->f0x18_64, v10, v6->f0x20_64, v6->f0x88_64, a3->f0x178_32, a3->f0x180_64);
        }
        if (v7->f0x20_64 == 0) {
            v9 = sub_140cee650(a1, a3, a4, ((struct s_1401eb240_34 *)(v7)), v7->f0x34_32, 0);
        } else {
            v9 = sub_140cee6d0(a1, a3, a4, v8, ((uint64_t)(v7)));
        }
    }
    v4 = v9;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v4;
}

void sub_142ecd470(struct s_142ecd470_0 *a1, struct s_145416590_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v8, v11;
    struct s_144fa9920_0 *v3, *v7, *v9, *v10, *v12;
    uint64_t local_50;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_144fa9920_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v4 < 5) {
            v5 = v1;
            v3 = ((struct s_1408fa190_0 *)(((char *)((void *)a1)) + 16));
        } else {
            v3 = (struct s_144fa9920_0 *)sub_144d9c140(8, (uint64_t)v4 * 216);
            v5 = a1->f0x4_32;
        }
        if (v5 != 0) {
            v6 = v5;
            v7 = (struct s_144fa9920_0 *)a1->f0x8_64;
            v8 = v6 * 216;
            local_50 = v6;
            v9 = v3;
            v10 = v7;
            v11 = v8;
            do {
                if (v9 != NULL) {
                    sub_145416590(((struct s_14006a130_0 *)(v9)), ((struct s_14006a130_0 *)(v10)));
                }
                v9 = ((struct s_1408fa190_0 *)(((char *)((void *)v9)) + 216));
                v10 = ((struct s_1408fa190_0 *)(((char *)((void *)v10)) + 216));
                v11 = v11 - 216;
            } while (v11 != 0);
            do {
                sub_144fa98f0(v7);
                v7 = ((struct s_1408fa190_0 *)(((char *)((void *)v7)) + 216));
                v8 = v8 - 216;
            } while (v8 != 0);
        }
        v12 = (struct s_144fa9920_0 *)a1->f0x8_64;
        if (((v12 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v12)) == 0) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    sub_145416590(((struct s_14006a130_0 *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v2 * 216)), a2); return;
}

void sub_142ecd5a0(struct s_142ecd5a0_0 *a1, struct s_142ecd5a0_1 *a2)
{
    void *v1, *v9, *v10, *v12, *v16, *v19, *v21, *v22;
    uint32_t v2, v3, v4, v6, v7, v13, v15, v17, v18, v23;
    uint64_t v5, v8, v14, v26;
    struct s_144fa9920_0 *v11;
    struct s_145416590_0 *v20, *v25, *v28;
    struct s_145416590_1 *v24, *v27;

    v1 = ((char *)((void *)a1)) + 9008;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v3 = a1->f0x1c_32;
    v2 = a1->f0x18_32;
    if (v3 != v2) {
        v4 = v3;
        v5 = v2;
    } else {
        v6 = v3 + (uint64_t)a1->f0x24_32 - 1;
        v7 = v6 - (v6 >= v3 ? v3 : 0);
        a1->f0x24_32 = v7;
        v8 = a1->f0x28_64 + (uint64_t)v7 * 896;
        v9 = (void *)(v8 + 16);
        v10 = (void *)(v8 + 24);
        v11 = ((struct s_1408fa190_0 *)(*(ptr_u *)v10));
        v12 = (void *)(v8 + 20);
        v13 = *(uint32_u *)v12;
        if (v13 != 0) {
            v14 = (uint64_t)v13 * 216;
            do {
                sub_144fa98f0(v11);
                v11 = ((struct s_1408fa190_0 *)(((char *)((void *)v11)) + 216));
                v14 = v14 - 216;
            } while (v14 != 0);
            v11 = ((struct s_1408fa190_0 *)(*(ptr_u *)v10));
        }
        *(uint32_u *)v12 = 0;
        if (((v11 == NULL) | (v8 + 32 == (uint64_t)v11)) == 0) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        *(uint32_u *)v9 = 4;
        *(uint64_u *)v10 = 0;
        v5 = a1->f0x18_32;
        v15 = a1->f0x1c_32 - 1;
        a1->f0x1c_32 = v15;
        v4 = v15;
    }
    if (__builtin_expect(!!(v4 == (uint32_t)v5), 1)) {
        __trap("bp");
    }
    v16 = (void *)a1->f0x28_64;
    v17 = v5 + a1->f0x20_32 - 1;
    v18 = v17 - (v17 >= (uint32_t)v5 ? (uint32_t)v5 : 0);
    a1->f0x20_32 = v18;
    if (v16 == NULL) {
        a1->f0x1c_32 = a1->f0x1c_32 + 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v19 = ((char *)(v16)) + (uint64_t)v18 * 896;
    v20 = ((struct s_14006a130_0 *)(((char *)(v19)) + 32));
    *(uint32_u *)v19 = a2->f0x0_32;
    *(uint32_u *)(((char *)(v19)) + 4) = a2->f0x4_32;
    *(uint64_u *)(((char *)(v19)) + 8) = a2->f0x8_64;
    v21 = ((char *)(v19)) + 24;
    *(ptr_u *)v21 = v20;
    v22 = ((char *)(v19)) + 16;
    *(uint64_u *)v22 = 4;
    v23 = a2->f0x14_32;
    if (__builtin_expect(!!(v23 == 0), 1)) {
        a1->f0x1c_32 = a1->f0x1c_32 + 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v24 = (struct s_145416590_1 *)a2->f0x18_64;
    if (v23 >= 5) {
        v25 = (struct s_145416590_0 *)sub_144d9c140(8, (uint64_t)v23 * 216);
        if (__builtin_expect(!!(v25 == NULL), 0)) {
            v25 = v20;
        }
        *(ptr_u *)v21 = v25;
        *(uint32_u *)v22 = v23;
        v20 = v25;
    }
    v26 = (uint64_t)v23 * 216;
    do {
        v27 = ((struct s_14006a130_0 *)(((char *)((void *)v24)) + 216));
        v28 = ((struct s_14006a130_0 *)(((char *)((void *)v20)) + 216));
        sub_145416590(v20, v24);
        v24 = v27;
        v20 = v28;
        v26 = v26 - 216;
    } while (v26 != 0);
    *(uint32_u *)(((char *)(v19)) + 20) = v23;
    a1->f0x1c_32 = a1->f0x1c_32 + 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void *sub_142ecda80(uint32_t a1)
{
    void *v1;

    if ((uint8_t)sub_144fd5f10(a1) != 0) {
        if ((uint8_t)sub_142ec0bb0(a1) != 0) {
            v1 = *(ptr_u *)(sub_142ec0bd0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1) + 1304);
            if (v1 != NULL) {
                return v1;
            }
        }
    }
    return NULL;
}

int32_t sub_142ecdac0(struct s_142ecdac0_0 *a1, void *a2, struct s_142ecdac0_2 *a3, struct s_142ecdac0_3 *a4, uint64_t a5)
{
    struct s_142ecdac0_32 *v1;
    uint64_t v2, v8, v10, v19, v20, v23, v25, v26;
    struct s_142ecdac0_36 *v3;
    uint32_t v4, v22;
    struct s_142ecdac0_37 *v5;
    void *v6, *v9, *v18;
    struct s_142ecdf10_0 *v7;
    struct s_140ce0d70_0 *v11;
    struct s_142ecdac0_33 *v12;
    struct s_142ecdac0_35 *v13;
    struct s_142ecdac0_34 *v14, *v28;
    int64_t v15, v16, v21, v24, v27, v29;
    uint16_t v17;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint8_t local_110[16];
    uint8_t local_100[88];
    uint128_t local_a8;

    *(uint128_u *)a2 = *(uint128_t *)&g_14abb6900;
    v1 = (struct s_142ecdac0_32 *)a1->f0x8_64;
    v2 = VCALL(v1, 1)(v1);
    if ((uint32_t)v2 != ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3)) {
        sub_1454165d0(((struct s_1454165d0_0 *)(local_110)), a4, 0);
        if (*(uint64_u *)local_100 != 0 && *(uint64_u *)&local_100[8] != 0) {
            if (sub_145416470(((struct s_1404dd080_0 *)(a3->f0x10_64)), ((struct s_1401eb240_34 *)(local_100))) == 0) {
                v3 = (struct s_142ecdac0_36 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a1->f0x8_64 + 16))), ((struct s_1401eb240_34 *)(local_100)));
                if (v3 == NULL) {
                    v4 = 0;
                    sub_144fa9910(((struct s_1408fa190_0 *)(local_110)));
                    return v4;
                }
                local_a8 = *(uint128_t *)&g_14abb6900;
                v5 = (struct s_142ecdac0_37 *)sub_142ecdee0(v3);
                if (v5 != NULL) {
                    v6 = (void *)v5->f0x38_64;
                    v7 = (struct s_142ecdf10_0 *)sub_140d302c0(a3, *(uint32_u *)(v6 != NULL ? (uint64_t)v6 + 8 : (uint64_t)&g_14671a1d0), &g_14abb6900, v5->f0x40_32);
                    if (v7 != NULL) {
                        v8 = ((uint64_t)(sub_142ecdf10(v7, v3)));
                        if (v8 != 0) {
                            local_a8 = *(uint128_u *)(v8 + 32);
                        }
                    }
                }
                v9 = (void *)v3->f0x38_64;
                v10 = ((uint64_t)(sub_140d302c0(a3, *(uint32_u *)(v9 != NULL ? (uint64_t)v9 + 8 : (uint64_t)&g_14671a1d0), &local_a8, v3->f0x40_32)));
                if (v10 == 0) {
                    v4 = 0;
                    sub_144fa9910(((struct s_1408fa190_0 *)(local_110)));
                    return v4;
                }
                *(uint128_u *)local_100 = *(uint128_u *)(v10 + 32);
            }
        }
        v11 = (struct s_140ce0d70_0 *)a5;
        v12 = (struct s_142ecdac0_33 *)sub_145416470(((struct s_1404dd080_0 *)(a3->f0x10_64)), ((struct s_1401eb240_34 *)(local_110)));
        if (v12 == NULL) {
            v13 = (struct s_142ecdac0_35 *)sub_140d302c0(a3, *(uint32_u *)&local_100[40], local_100, *(uint32_u *)&local_100[44]);
            if (v13 != NULL) {
                if ((uint8_t)sub_142ebe5c0(((struct s_14095c9d0_1 *)(v13->f0x38_64))) == 0) {
                    v4 = 0;
                    sub_144fa9910(((struct s_1408fa190_0 *)(local_110)));
                    return v4;
                }
                sub_1408fa300(((struct s_1408fa300_0 *)(&local_a8)), v13, a3, *(uint32_u *)&local_100[36], 2);
                sub_140ce0d70(((struct s_1408f87b0_35 *)(((char *)((void *)v11)) + 104)), ((struct s_1408f87b0_35 *)(&local_a8)));
                sub_144fa9910(((struct s_1408fa190_0 *)(&local_a8)));
                sub_142ecde10(((struct s_140cee0b0_3 *)(local_110)), v13->f0x18_64, ((struct s_14095c9d0_1 *)(v13->f0x38_64)), a4->f0x20_64, a4->f0x88_64, a3->f0x178_32, a3->f0x180_64);
                *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)v13)) + 32);
                sub_140ce0d70(v11, ((struct s_1408f87b0_35 *)(local_110)));
                v4 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                sub_144fa9910(((struct s_1408fa190_0 *)(local_110)));
                return v4;
            }
            v14 = ((struct s_14095c9d0_1 *)(*(ptr_u *)&local_100[80]));
            if (v14 == NULL) {
                v4 = 0;
                sub_144fa9910(((struct s_1408fa190_0 *)(local_110)));
                return v4;
            }
            v15 = a4->f0x20_64;
            v16 = a4->f0x88_64;
            if (v15 < v16) {
                v4 = 0;
                sub_144fa9910(((struct s_1408fa190_0 *)(local_110)));
                return v4;
            }
            v17 = v14->f0x48_16;
            if (v17 == 0) {
                sub_140ce0d70(v11, ((struct s_1408f87b0_35 *)(local_110)));
                v4 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                sub_144fa9910(((struct s_1408fa190_0 *)(local_110)));
                return v4;
            }
            v18 = (void *)v14->f0x40_64;
            v19 = (uint32_t)v17 << 4;
            v20 = 0;
            for (;;) {
                v21 = *(uint64_u *)(((char *)(v18)) + v20);
                if (v21 == -1 || v21 > 1) break;
                v20 = v20 + 16;
                if (v19 == v20) {
                    sub_140ce0d70(v11, ((struct s_1408f87b0_35 *)(local_110)));
                    v4 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                    sub_144fa9910(((struct s_1408fa190_0 *)(local_110)));
                    return v4;
                }
            }
            if (v15 == v16) {
                v4 = 0;
                sub_144fa9910(((struct s_1408fa190_0 *)(local_110)));
                return v4;
            }
            v22 = a3->f0x178_32;
            v23 = a3->f0x180_64;
            local_128 = v16;
            local_118 = v23;
            local_120 = v22;
            v24 = 0;
            sub_142ecde10(((struct s_140cee0b0_3 *)(local_110)), v24, v14, v15, local_128, local_120, local_118);
        } else {
            sub_1408fa300(((struct s_1408fa300_0 *)(&local_a8)), v12, a3, *(uint32_u *)&local_100[36], 2);
            sub_140ce0d70(((struct s_1408f87b0_35 *)(((char *)((void *)v11)) + 104)), ((struct s_1408f87b0_35 *)(&local_a8)));
            sub_144fa9910(((struct s_1408fa190_0 *)(&local_a8)));
            v25 = a4->f0x88_64;
            v26 = a3->f0x180_64;
            v27 = v12->f0x18_64;
            v28 = (struct s_142ecdac0_34 *)v12->f0x38_64;
            v29 = a4->f0x20_64;
            local_120 = a3->f0x178_32;
            local_118 = v26;
            local_128 = v25;
            sub_142ecde10(((struct s_140cee0b0_3 *)(local_110)), v27, v28, v29, local_128, local_120, local_118);
        }
        sub_140ce0d70(v11, ((struct s_1408f87b0_35 *)(local_110)));
        v4 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        sub_144fa9910(((struct s_1408fa190_0 *)(local_110)));
        return v4;
    }
    return 0;
}

void sub_142ecde10(struct s_142ecde10_0 *a1, int64_t a2, struct s_142ecde10_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v7, v8;
    int64_t v2, v3, v13, v14;
    uint32_t v4, v9, v11, v12;
    uint16_t v5;
    struct s_142ecde10_32 *v6;
    void *v10;
    uint128_t local_28;

    v1 = a5;
    v2 = a4 - v1;
    if (a4 == v1) {
        a1->f0x20_64 = a2;
        return;
    }
    if (v2 < 1) {
        v3 = v2 + a2;
        a2 = ~(v3 >> 63) & v3;
    } else {
        v4 = a1->f0x3c_32;
        v5 = a3->f0x48_16;
        if (v5 != 0) {
            v6 = (struct s_142ecde10_32 *)a3->f0x40_64;
            v7 = v5;
            v8 = 0;
            for (;;) {
                v9 = v6->f0x8_32;
                if (v9 == 0xd7e2d44a) {
                    v8 = v6->f0x0_64;
                }
                if (v9 == v4) {
                    v8 = v6->f0x0_64;
                    break;
                }
                if (v7 == 1) break;
                v6 = ((struct s_14001b020_1 *)(((char *)((void *)v6)) + 16));
                v7 = v7 - 1;
            }
            if (v8 == -1) {
                a2 = a2 + v2;
                a1->f0x20_64 = a2;
                return;
            }
        }
        v10 = (void *)a7;
        v11 = a6;
        v12 = a1->f0x38_32;
        local_28 = *(uint128_u *)(((char *)((void *)a1)) + 16);
        v13 = sub_142eb6bb0(v11, v10, v12, &local_28, v4);
        v14 = v2 + a2;
        a2 = v13 < v14 ? v13 : v14;
    }
    a1->f0x20_64 = a2;
    return;
}

void *sub_142ecdee0(struct s_142ecdee0_0 *a1)
{
    for (;;) {
        if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(a1->f0x38_64))) != 0) break;
        a1 = (struct s_142ecdee0_0 *)a1->f0x30_64;
        if (a1 == NULL) break;
    }
    return (void *)a1;
}

void *sub_142ecdf10(struct s_142ecdf10_0 *a1, struct s_142ecdf10_1 *a2)
{
    uint16_t v1;
    void *v2, *v3, *v8;
    uint64_t v4, v6;
    uint32_t v5;
    struct s_142ecdf10_32 *v7;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a2->f0x38_64;
    v3 = (void *)a1->f0x8_64;
    v4 = (uint32_t)v1 << 3;
    v5 = *(uint32_u *)(v2 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v2 + 8);
    v6 = 0;
    do {
        v7 = ((struct s_140c16380_38 *)(*(ptr_u *)(((char *)(v3)) + v6)));
        v8 = (void *)v7->f0x38_64;
        if (v5 == *(uint32_u *)(v8 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v8 + 8) && a2->f0x40_32 == v7->f0x40_32) {
            return (void *)v7;
        }
        v7 = (struct s_142ecdf10_32 *)sub_142ecdf10(((struct s_1400682f0_33 *)(v7)), a2);
        if (v7 != NULL) {
            return (void *)v7;
        }
        v6 = v6 + 8;
    } while (v4 != v6);
    return NULL;
}

struct s_142ecdfa0_0 *sub_142ecdfa0(struct s_142ecdfa0_0 *a1, struct s_142ecdfa0_0 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    v1 = a6;
    v2 = a5;
    sub_1450e1440(a1, 1);
    v3 = ((char *)((void *)a1)) + 16;
    *(uint128_u *)v3 = *(uint128_t *)&g_14abb6900;
    a1->f0x20_64 = 1;
    a1->f0x28_64 = 0x3afff4417f;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x34_32 = v1;
    a1->f0x38_32 = a3;
    a1->f0x3c_32 = a4;
    a1->f0x40_32 = v2;
    a1->f0x44_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = *(uint64_u *)v4;
    if (v5 == 0) {
        a1->f0x45_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        a1->f0x46_8 = 0;
    }
    a1->f0x47_8 = 1;
    a1->f0x58_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
    a1->f0x60_64 = ((uint64_t)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a1->f0x38_32)));
    *(uint128_u *)v3 = *(uint128_u *)(a2->f0x0_64 == 0 ? (uint64_t)a1 : (a2->f0x8_64 != 0 ? (uint64_t)a2 : (uint64_t)a1));
    return a1;
}

struct class_146396e20 *class_146396e20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_146396e20::vf4(uint64_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   != a3) {
        return;
    }
    this->vf16(); return;
}

int8_t class_146396e20::vf10(uint32_t a2, uint64_t a3, uint8_t a4)
{
    void *v1;
    uint8_t v2, v3;

    v1 = (void *)this->f0x8_64;
    v2 = a4 ^ 1;
    v3 = (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   != a2) | v2;
    if (v3 == 0) {
        this->f0x20_8 = this->f0x20_8 | 1;
    }
    return v3;
}

uint64_t class_146396e20::vf11(uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x8_64;
    v2 = VCALL(v1, 1)(v1);
    if ((uint32_t)v2 == a2) {
        this->f0x20_8 = this->f0x20_8 | 1;
    }
    return v2;
}

void class_146396e20::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146396e20_vtbl *)((void *)&g_146396e20));
    this->vf16();
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

int8_t sub_142ece1f0(struct s_142ece1f0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v6, v7, v8;
    struct s_142ece1f0_32 *v4;
    uint64_t v5, v10, v11, v12, v15, v16;
    struct s_140cee0b0_3 *v9;
    struct s_14093e830_0 *v13;
    void *v14;
    uint32_t local_cc;
    uint8_t local_c8[72];
    uint8_t local_68[16];
    uint8_t local_58[36];

    if ((uint8_t)sub_1401291e0(a1) == 0) {
        return 0;
    }
    v1 = a5;
    if (v1 != 4 && v1 != 2) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1498f70b0;
    *(uint64_u *)&local_58[8] = 0;
    *(uint32_u *)&local_58[16] = 0x611b9654;
    *(uint8_t *)&local_58[20] = 0;
    local_cc = v2;
    *(ptr_u *)local_58 = (void *)&g_146397180;
    v3 = *(uint32_u *)a2;
    *(uint32_u *)&local_58[24] = v3;
    *(uint32_u *)&local_58[28] = a3;
    *(uint32_u *)&local_58[32] = a4;
    sub_144fa9690(((struct s_141fe5280_0 *)(local_c8)), ((struct s_1405334e0_37 *)(a1)), &local_cc, 0);
    sub_142e8bcc0(((struct s_142e8bcc0_0 *)(local_68)), local_58, v1);
    sub_142ece3d0(((struct s_142ece3d0_0 *)(local_68)), ((struct s_140609c80_0 *)(local_c8)));
    if (__builtin_expect(!!(*(uint32_u *)&local_c8[4] == 0), 0)) {
        v4 = (struct s_142ece1f0_32 *)a1->f0x10_64;
        v5 = sub_140129270(a1->f0xc_32, v4);
        v6 = *(uint32_u *)&local_c8[12];
        v7 = (uint32_t)v5 + v6;
        if (v4->f0x60_32 * 1392 / 100 >= v7) {
            v8 = v6;
        } else {
            sub_141791ec0(((struct s_140003fc0_0 *)(((char *)((void *)v4)) + 96)), v7);
            v8 = *(uint32_u *)&local_c8[12];
        }
        if (v8 != 0) {
            v9 = ((struct s_140cee0b0_3 *)(*(ptr_u *)&local_c8[16]));
            v10 = (uint64_t)v8 * 216;
            do {
                sub_140cee0b0(((struct s_1404dd080_0 *)(a1->f0x10_64)), a1, &g_14ab3cd80, v9);
                v9 = ((struct s_140cee0b0_3 *)(((char *)((void *)v9)) + 216));
                v10 = v10 - 216;
            } while (v10 != 0);
        }
        if (*(uint32_u *)&local_c8[44] != 0) {
            v11 = 0;
            v12 = 0;
            do {
                v13 = ((struct s_140101200_32 *)(*(ptr_u *)&g_14a922f90));
                sub_140b7cb20(a1);
                sub_14093e830(v13, ((struct s_1400554e0_0 *)(*(uint64_u *)&local_c8[48] + v11)), 0x611b9654);
                v12 = v12 + 1;
                v11 = v11 + 12;
            } while (v12 < *(uint32_u *)&local_c8[44]);
        }
        if (*(uint32_u *)&local_c8[60] != 0) {
            v14 = ((char *)((void *)a1)) + 1248;
            v15 = 0;
            do {
                v16 = *(uint64_u *)&local_c8[64] + (v15 << 3);
                sub_142ebaa30(((struct class_146396ba0 *)(v14)), *(uint32_u *)v16, *(uint32_u *)(v16 + 4));
                v15 = v15 + 1;
            } while (v15 < *(uint32_u *)&local_c8[60]);
        }
        sub_144fa9760(((struct s_140609c80_0 *)(local_c8)));
        return 1;
    }
    sub_144fa9760(((struct s_140609c80_0 *)(local_c8)));
    return 0;
}

__regs_t sub_142ece3d0(struct s_142ece3d0_0 *a1, struct s_142ece3d0_1 *a2)
{
    struct s_142ece3d0_32 *v1, *v5;
    uint8_t v2, v32;
    uint32_t v3, v4, v6, v8, v9, v10, v11, v17, v18, v25, v28;
    struct s_142ece3d0_33 *v7;
    uint128_t v12;
    uint16_t v13, v20;
    uint64_t v14, v16, v22, v23, v27, v30, v31, v33, v34;
    struct s_142ece3d0_36 *v15;
    struct s_142ece3d0_37 *v19;
    void *v21;
    int64_t v24;
    struct s_142ecebc0_0 *v26;
    struct s_142ece3d0_34 *v29;
    uint8_t local_1b8[24];
    uint32_t local_19c;
    uint128_t local_198;
    uint8_t local_180[16];
    uint8_t local_170[200];
    uint8_t local_a8[64];

    v1 = (struct s_142ece3d0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = v1->f0x18_32;
    v4 = *(uint32_u *)sub_142ece740(v3, v1->f0x1c_32);
    if (__builtin_expect(!!(v4 == 0), 1)) {
        if ((uint8_t)sub_142ece770(v3, a2) != 0) {
            sub_142eceaa0(*(uint32_u *)(a1->f0x0_64 + 32), a2->f0xc_32, ((void *)(a2->f0x10_64)));
            return __tailcall(sub_142eceae0(a2));
        }
        v5 = (struct s_142ece3d0_32 *)a1->f0x0_64;
        v6 = v5->f0x18_32;
        v7 = (struct s_142ece3d0_33 *)sub_140312600(((struct s_140067900_33 *)(*(uint64_u *)&g_14abb81f8)), v6);
        if (v7 != NULL) {
            if (*(uint64_u *)(*(uint64_u *)(a2->f0x48_64 + 16) + 112) != 0) {
                v8 = v6;
                v9 = 0;
            } else {
                local_19c = a2->f0x0_32;
                sub_1408fa080(((struct s_14006a130_0 *)(local_180)), &local_19c, 1);
                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_1b8)), 1);
                v10 = *(uint32_u *)(a1->f0x0_64 + 28);
                local_198 = *(uint128_u *)local_1b8;
                sub_142ecdfa0(((struct s_1408f7fa0_0 *)(local_a8)), ((struct s_1408f7fa0_0 *)(&local_198)), v10, 0xa1212100, 0xa1212100, 0x9f2d30ed);
                *(uint128_t *)local_a8 = *(uint128_u *)local_1b8;
                sub_140ce0d70(((struct s_1408f87b0_35 *)(local_180)), ((struct s_1408f87b0_35 *)(local_a8)));
                sub_1408f9d20(a2, ((struct s_14006a130_0 *)(local_180)));
                sub_144fa9910(((struct s_1408fa190_0 *)(local_a8)));
                sub_144fa98f0(((struct s_1408fa190_0 *)(local_180)));
                v5 = (struct s_142ece3d0_32 *)a1->f0x0_64;
                v8 = v5->f0x18_32;
                v9 = 1;
            }
            *(ptr_u *)&local_180[8] = local_170;
            *(uint64_u *)local_180 = 4;
            v11 = v5->f0x10_32;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint32_u *)&local_a8[16] = v11;
            *(uint8_t *)&local_a8[20] = 0;
            *(ptr_u *)local_a8 = (void *)&g_14670ed20;
            *(uint32_u *)&local_a8[24] = v8;
            *(v256_u *)&local_a8[28] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_a8[60] = 0;
            ((__regs_t (*)(FD_ANYARGS))sub_141ce8d10)(local_a8, a1->f0x8_32, a2, local_180,   &v12);
            *(uint32_u *)local_1b8 = v9;
            v13 = v7->f0x20_16;
            if (v13 == 0) {
                v14 = v13;
            } else {
                v15 = (struct s_142ece3d0_36 *)v7->f0x18_64;
                *(ptr_u *)&local_1b8[16] = v7;
                v16 = ((uint32_t)((uint64_t)v13 * 3) << 4) + (uint64_t)v15;
                do {
                    v17 = v15->f0x0_32;
                    if (v17 == 0) {
                        v18 = v15->f0x8_32;
                    } else {
                        v19 = (struct s_142ece3d0_37 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), v17);
                        if (v19 == NULL) {
                            v18 = v15->f0x8_32;
                        } else {
                            v20 = v19->f0x48_16;
                            if (v20 == 0) {
                                v18 = v15->f0x8_32;
                            } else {
                                v21 = (void *)v19->f0x40_64;
                                v22 = (uint32_t)v20 << 4;
                                v23 = 0;
                                for (;;) {
                                    v24 = *(uint64_u *)(((char *)(v21)) + v23);
                                    if (v24 == -1 || v24 > 1) {
                                        v18 = 1;
                                        break;
                                    }
                                    v23 = v23 + 16;
                                    if (v22 == v23) {
                                        v18 = v15->f0x8_32;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    *(uint32_u *)local_1b8 = *(uint32_u *)local_1b8 + v18;
                    v25 = v15->f0x14_32;
                    if (v25 == 0) {
                        v14 = v25;
                        goto continue_b21;
                    }
                    v26 = (struct s_142ecebc0_0 *)v15->f0x18_64;
                    v27 = ((uint64_t)v25 << 4) + ((uint64_t)v25 << 5);
                    do {
                        ((void (*)(FD_ANYARGS))sub_142ecebc0)(v26, local_1b8,   &v14,   &v12);
                        v26 = ((struct s_14000bb80_33 *)(((char *)((void *)v26)) + 48));
                        v27 = v27 - 48;
                    } while (v27 != 0);
                continue_b21:
                    v15 = ((struct s_142ece3d0_36 *)(((char *)((void *)v15)) + 48));
                } while ((uint64_t)v15 != v16);
                v9 = *(uint32_u *)local_1b8;
                v7 = ((struct s_142ece3d0_33 *)(*(ptr_u *)&local_1b8[16]));
            }
            v28 = a2->f0xc_32;
            if (v28 == v9 || v7->f0x8_32 != 0xb97d1075) {
                if (a2->f0x4_32 == 0) {
                    sub_142eceaa0(*(uint32_u *)(a1->f0x0_64 + 32), v28, ((void *)(a2->f0x10_64)));
                    sub_142eceae0(a2);
                }
                if ((v2 & 4) != 0) {
                    if ((uint8_t)sub_144fd5ee0(((struct class_146393b60 *)(a2->f0x48_64))) != 0) {
                        if ((uint8_t)sub_140b7cb20(((void *)(a2->f0x48_64))) == 0) {
                            v29 = (struct s_142ece3d0_34 *)a2->f0x48_64;
                            v30 = VCALL(v29, 1)(v29);
                            if ((uint8_t)sub_1413f4a10((uint32_t)v30) != 0) {
                                sub_142ecec00(a1, a2);
                            }
                        }
                    }
                }
                ((void (*)(FD_ANYARGS))sub_1408f8460)(a2, 1, 0,   &v12,   &v14);
                if (a2->f0x4_32 != 0) {
                    ((int32_t (*)(FD_ANYARGS))sub_145ececb0)(a2,   &v12,   &v14);
                }
            } else {
                sub_142eb5c00(a2, 0x56df61f);
            }
            *(uint32_u *)&local_180[4] = 0;
            v31 = *(uint64_u *)&local_180[8];
            v32 = (uint64_t)local_170 == v31;
            if (((v31 == 0) | v32) == 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v31,   &v12,   &v33);
            } else {
                v33 = (v14 & 0xffffffffffffff00) | v32;
            }
            return __regs(  v33,   v12);
        }
        v34 = 0x1dd886ca;
    } else {
        v34 = v4;
    }
    return __tailcall(sub_142eb5c00(a2, v34));
}

void *sub_142ece740(uint32_t a1, uint32_t a2)
{
    return (void *)(a1 != 0 ? (a2 == 0 ? (uint64_t)&g_1463948b4 : (uint64_t)&g_14655cfec) : (uint64_t)&g_1463948e0);
}

int8_t sub_142ece770(uint32_t a1, struct s_142ece770_1 *a2)
{
    struct s_142ece770_32 *v1;
    uint64_t v2, v17, v19, v27, v28, v29, v34, v35, v38, v39, v42, v44, v45, v46, v48;
    struct s_142ece770_33 *v3;
    uint32_t v4, v6, v8, v9, v12, v14, v15, v16, v21, v23, v24, v30, v33, v36, v41, v52;
    void *v5, *v10, *v13, *v20, *v31, *v40, *v47, *v49, *v50, *v51;
    uint128_t v7, v11;
    bool v18;
    struct s_142ece770_34 *v22, *v25, *v26, *v37;
    struct s_145416590_1 *v32, *v43;
    uint8_t local_88[48];
    uint128_t local_58;
    uint8_t local_48[8];

    if ((uint8_t)sub_144fd5ee0(((struct class_146393b60 *)(a2->f0x48_64))) != 0) {
        v1 = (struct s_142ece770_32 *)a2->f0x48_64;
        v2 = VCALL(v1, 1)(v1);
        if (__builtin_expect(!!((uint8_t)sub_1413f4ab0((uint32_t)v2) == 0), 1)) {
            return 0;
        }
    }
    v3 = (struct s_142ece770_33 *)sub_141c80570(1);
    v4 = v3->f0x0_32;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return 0;
    }
    v5 = (void *)v3->f0x8_64;
    v6 = v4 - 1;
    v7 = (uint8_t)a1 & 0x7f;
    v8 = a1 >> 7;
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
                if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 24) != a1) goto continue_142ece809;
                v16 = (v9 << 4) | v15;
                v17 = (uint64_t)v5 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v18 = v16 == -1;
                v19 = v18 ? 0 : (v18 ? 0 : v17 + 16) + 8;
                if (__builtin_expect(!!(v18), 0)) {
                    return 0;
                }
                v20 = (void *)(v17 + 28);
                v21 = *(uint32_u *)v20;
                if (__builtin_expect(!!(a2->f0x8_32 < v21), 1)) {
                    v22 = (struct s_142ece770_34 *)sub_144d9c140(8, (uint64_t)v21 * 216);
                    v23 = a2->f0xc_32;
                    if (v23 == 0) {
                        v24 = v21;
                    } else {
                        v25 = (struct s_142ece770_34 *)a2->f0x10_64;
                        *(uint64_u *)&local_88[40] = v21;
                        *(uint64_u *)&local_88[24] = v23;
                        *(ptr_u *)&local_88[32] = v22;
                        v26 = v25;
                        v27 = (uint64_t)v23 * 216;
                        do {
                            if (v22 != NULL) {
                                sub_145416590(((struct s_14006a130_0 *)(v22)), ((struct s_14006a130_0 *)(v26)));
                            }
                            v22 = ((struct s_1408fa190_0 *)(((char *)((void *)v22)) + 216));
                            v26 = ((struct s_1408fa190_0 *)(((char *)((void *)v26)) + 216));
                            v27 = v27 - 216;
                        } while (v27 != 0);
                        v24 = *(uint64_u *)&local_88[40];
                        v22 = ((struct s_1408fa190_0 *)(*(ptr_u *)&local_88[32]));
                        v28 = *(uint64_u *)&local_88[24] * 216;
                        do {
                            sub_144fa98f0(v25);
                            v25 = ((struct s_1408fa190_0 *)(((char *)((void *)v25)) + 216));
                            v28 = v28 - 216;
                        } while (v28 != 0);
                    }
                    v29 = a2->f0x10_64;
                    if (v29 != 0) {
                        sub_144d9c130(v29);
                    }
                    a2->f0x10_64 = (uint64_t)v22;
                    a2->f0x8_32 = v24;
                }
                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_88)), 0);
                v30 = *(uint32_u *)v20;
                if (v30 != 0) {
                    v31 = (void *)(v19 + 8);
                    v32 = ((struct s_14006a130_0 *)(*(ptr_u *)v31));
                    if (*(uint64_u *)(*(uint64_u *)(a2->f0x48_64 + 16) + 112) == 0) {
                        sub_1408f9d20(a2, v32);
                        v33 = *(uint32_u *)v20;
                    } else {
                        *(uint128_t *)local_88 = *(uint128_u *)v32;
                        v33 = v30;
                    }
                    if (v33 >= 2) {
                        v34 = 216;
                        v35 = 1;
                        do {
                            sub_1408f9d20(a2, ((struct s_14006a130_0 *)(*(uint64_u *)v31 + v34)));
                            v35 = v35 + 1;
                            v34 = v34 + 216;
                        } while (v35 < *(uint32_u *)v20);
                    }
                }
                v36 = a2->f0xc_32;
                if (v36 != 0) {
                    v37 = (struct s_142ece770_34 *)a2->f0x10_64;
                    v38 = (uint64_t)v36 * 216 + (uint64_t)v37;
                    do {
                        v39 = v37->f0x0_64;
                        v40 = (void *)v37->f0x8_64;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_58)), 1);
                        *(uint128_u *)v37 = local_58;
                        v41 = a2->f0xc_32;
                        if (v41 == 0) goto continue_b43;
                        v42 = *(uint64_u *)local_88;
                        v43 = ((struct s_14006a130_0 *)(*(ptr_u *)&local_88[8]));
                        v45 = a2->f0x10_64 + 16;
                        v44 = (uint64_t)v41 * 216;
                        v46 = 0;
                        do {
                            v47 = (void *)(v45 + v46);
                            v48 = *(uint64_u *)v47;
                            v49 = ((char *)(v47)) + 8;
                            v50 = *(ptr_u *)v49;
                            if (__builtin_expect(!!(v50 == v40 && v48 == v39), 0)) {
                                *(uint128_u *)v47 = *(uint128_u *)v37;
                                v50 = *(ptr_u *)v49;
                                v48 = *(uint64_u *)v47;
                            }
                            if (v50 != v43 || v48 != v42) goto continue_b42;
                            v51 = *(ptr_u *)(*(uint64_u *)(a2->f0x48_64 + 16) + 112);
                            if (v51 != NULL) {
                                *(uint128_u *)v47 = *(uint128_u *)(((char *)(v51)) + 32);
                            }
                        continue_b42:
                            v46 = v46 + 216;
                        } while (v44 != v46);
                    continue_b43:
                        v37 = ((struct s_1408fa190_0 *)(((char *)((void *)v37)) + 216));
                    } while ((uint64_t)v37 != v38);
                }
                sub_141171290(((struct s_140005030_32 *)(&local_58)), a1, 1);
                sub_1407cc710(local_48);
                ((struct s_140f0ba30_0 * (*)(FD_ANYARGS))sub_140f0ba30)(local_48, &local_58, 1);
                ((struct s_140f0ba30_0 * (*)(FD_ANYARGS))sub_140f0b940)(a2, local_48, 1);
                return 1;
            continue_142ece809:
                v52 = (v14 - 1) & v14;
                v14 = v52;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return 0;
        }
        v8 = v9 + 1;
    }
}

void sub_142eceaa0(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 * 216;
    while (*(uint32_u *)(((char *)(a3)) + 56) != 0x4f31c2d3) {
        if (v1 == 216) {
            return;
        }
        a3 = ((char *)(a3)) + 216;
        v1 = v1 - 216;
    }
    *(uint32_u *)(((char *)(a3)) + 60) = a1;
    return;
}

void sub_142eceae0(struct s_142eceae0_0 *a1)
{
    uint64_t v1, v2, v6, v7, v9, v11;
    uint32_t v3, v8, v10;
    struct s_142eceae0_32 *v4;
    struct s_142eceae0_33 *v5;
    uint128_t local_a8;
    uint8_t local_90[104];

    if (a1->f0xc_32 == 0) {
        return;
    }
    v1 = 56;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1->f0x10_64 + v1);
        if ((uint8_t)sub_144fd5ee0(((struct class_146393b60 *)(a1->f0x48_64))) != 0) goto continue_142eceb3f;
        v4 = (struct s_142eceae0_32 *)a1->f0x48_64;
        v5 = (struct s_142eceae0_33 *)v4->f0x130_64;
        if (v5 == NULL || v5->f0x30_8 != 3) goto continue_142eceb3f;
        if (v3 != 0x5595784f) goto continue_142eceb3f;
        v6 = sub_144ef66b0(((struct class_1463e5de0 *)(v5->f0x20_64)));
        if ((uint32_t)v6 != 0x5595784f) {
            v7 = v2 * 216;
            v8 = v4->f0xc_32;
            v9 = a1->f0x10_64 + v7;
            v10 = *(uint32_u *)(v9 + 52);
            v11 = *(uint32_u *)(v9 + 60);
            local_a8 = *(uint128_u *)(v9 + 16);
            sub_142ecdfa0(((struct s_1408f7fa0_0 *)(local_90)), ((struct s_1408f7fa0_0 *)(&local_a8)), (uint32_t)v6, v11, v8, v10);
            sub_140ce0d70(((struct s_1408f87b0_35 *)(v7 + a1->f0x10_64)), ((struct s_1408f87b0_35 *)(local_90)));
            sub_144fa9910(((struct s_1408fa190_0 *)(local_90)));
            break;
        }
    continue_142eceb3f:
        v2 = v2 + 1;
        v1 = v1 + 216;
    } while (v2 < a1->f0xc_32);
    return;
}

void sub_142ecebc0(struct s_142ecebc0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_142ecebc0(((struct s_14000bb80_33 *)(*(uint64_u *)(((char *)(v2)) + v4))), a2);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

int32_t sub_142ecec00(void *a1, struct s_142ecec00_1 *a2)
{
    uint64_t v1, v3, v12, v16, v19, v24, v27, v30, v33, v36, v39, v40;
    struct s_142ecec00_32 *v2;
    struct s_142ecec00_33 *v4;
    uint16_t v5, v6, v17, v20;
    uint32_t v7, v10, v13, v22, v23, v26, v29, v32, v35, v38, v41;
    struct s_142ecec00_34 *v8;
    uint128_t v9, v28;
    struct s_142ecec00_35 *v11;
    struct s_140b1ed80_0 *v14;
    struct s_142ec3d60_1 *v15;
    struct s_142ecec00_36 *v18;
    void *v21, *v31, *v34;
    struct s_142ecec00_38 *v25;
    struct class_14671a208 *v37;
    uint32_t local_d40;
    uint32_t local_d3c;
    uint64_t local_d38;
    uint64_t local_d30;
    uint8_t local_d28[24];
    uint8_t local_d08[64];
    uint8_t local_cc8[24];
    uint8_t local_cb0[32];
    uint8_t local_c90[208];
    uint8_t local_bc0[96];
    uint8_t local_b60[16];
    uint8_t local_b50[96];
    uint8_t local_af0[16];
    uint8_t local_ae0[224];
    uint8_t local_a00[16];
    uint8_t local_9f0[1968];
    uint8_t local_240[512];

    v1 = sub_144fd5ee0(((struct class_146393b60 *)(a2->f0x48_64)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = sub_140b7cb20(((void *)(a2->f0x48_64)));
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = (struct s_142ecec00_32 *)a2->f0x48_64;
    v3 = VCALL(v2, 1)(v2);
    v1 = sub_1413f4a10((uint32_t)v3);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    v4 = ((struct s_140038110_0 *)(*(ptr_u *)&g_1498f84b8));
    v5 = v4->f0x8_16;
    v1 = sub_14583c460(v5);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v6 = v5;
    v7 = 0;
    do {
        v8 = (struct s_142ecec00_34 *)sub_145d18190(v4->f0x0_64, v6, v7);
        if (v8 == NULL) goto continue_b21;
        v9 = *(uint128_t *)&g_14abb6900;
        v10 = v8->f0x0_32;
        local_d40 = v7;
        *(uint128_t *)local_d28 = v9;
        *(uint32_u *)&local_d28[16] = v10;
        *(uint32_u *)&local_d28[20] = 0xa1212100;
        v11 = (struct s_142ecec00_35 *)sub_144fa9df0(local_d28, a2, 0);
        if (v11->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v11->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v11->f0x10_64 != *(uint64_u *)&g_1498f78c8) {
            if (v11->f0x20_64 != 0) {
                v4 = ((struct s_140038110_0 *)(*(ptr_u *)&g_1498f84b8));
                v6 = v4->f0x8_16;
                v7 = local_d40;
                goto continue_b21;
            }
            v12 = (uint64_t)local_b50;
        } else if (v11->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
            v12 = (uint64_t)local_b50;
        } else {
            if (v11->f0x20_64 != 0) {
                v4 = ((struct s_140038110_0 *)(*(ptr_u *)&g_1498f84b8));
                v6 = v4->f0x8_16;
                v7 = local_d40;
                goto continue_b21;
            }
            v12 = (uint64_t)local_b50;
        }
        v13 = v8->f0x4_32;
        v14 = ((struct s_140b1ed80_0 *)(*(ptr_u *)&g_14abb75a0));
        local_d3c = v13;
        v15 = (struct s_142ec3d60_1 *)sub_140b1ed80(v14, v13);
        v16 = ((uint64_t)(sub_143338d40(v8->f0x8_32)));
        v17 = v8->f0x18_16;
        local_d38 = v16;
        if (v17 == 0) {
            v4 = ((struct s_140038110_0 *)(*(ptr_u *)&g_1498f84b8));
            v6 = v4->f0x8_16;
            v7 = local_d40;
        } else {
            v18 = (struct s_142ecec00_36 *)v8->f0x10_64;
            v19 = (uint64_t)((uint32_t)v17 << 3) * 3;
            while (v18->f0x4_32 != 0) {
                if (__builtin_expect(!!(v19 == 24), 1)) {
                    v4 = ((struct s_140038110_0 *)(*(ptr_u *)&g_1498f84b8));
                    v6 = v4->f0x8_16;
                    v7 = local_d40;
                    goto continue_b21;
                }
                v18 = ((struct s_1418bf230_32 *)(((char *)((void *)v18)) + 24));
                v19 = v19 - 24;
            }
            v20 = v18->f0x10_16;
            if (v20 != 0) {
                v21 = (void *)v18->f0x8_64;
                local_d30 = (uint64_t)v21 + ((uint64_t)v20 << 2);
                do {
                    v22 = *(uint32_u *)v21;
                    *(uint64_u *)&local_b60[8] = v12;
                    *(uint64_u *)local_b60 = 4;
                    v23 = *(uint32_u *)(*(uint64_u *)a1 + 16);
                    *(uint64_u *)&local_d08[8] = 0;
                    *(uint32_u *)&local_d08[16] = v23;
                    *(uint8_t *)&local_d08[20] = 0;
                    *(ptr_u *)local_d08 = (void *)&g_14670ed20;
                    *(uint32_u *)&local_d08[24] = v22;
                    *(v256_u *)&local_d08[28] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_d08[60] = 0;
                    sub_141ce8d10(((struct s_140003730_35 *)(local_d08)), 24, a2, ((uint64_t)(local_b60)));
                    *(ptr_u *)&local_af0[8] = local_ae0;
                    *(uint64_u *)local_af0 = 4;
                    if (v15 != NULL) {
                        v24 = sub_1408f8c70(((struct class_146393b60 *)(a2->f0x48_64)), local_d3c, 1, ((struct s_1408f8c70_3 *)(local_af0)), local_d38, ((uint64_t)(a2)));
                        v25 = ((struct s_142ec37d0_36 *)(*(ptr_u *)&local_af0[8]));
                        if ((uint8_t)v24 != 0) {
                            v26 = *(uint32_u *)&local_af0[4];
                            if (v26 != 0) {
                                v27 = (uint64_t)v26 * 56 + (uint64_t)v25;
                                do {
                                    if ((int64_t)v25->f0x20_64 < 1) goto continue_b42;
                                    *(uint32_u *)local_cc8 = 0;
                                    *(uint128_u *)&local_9f0[16] = *(uint128_u *)v25;
                                    v28 = *(uint128_u *)&local_9f0[16];
                                    v29 = v25->f0x30_32;
                                    *(ptr_u *)&local_cc8[16] = local_cb0;
                                    *(uint32_u *)&local_cc8[8] = 4;
                                    *(ptr_u *)local_cb0 = (void *)&g_14671a208;
                                    *(ptr_u *)&local_cb0[24] = local_c90;
                                    *(uint32_u *)&local_cb0[8] = 0;
                                    *(uint32_u *)&local_cb0[16] = 1;
                                    *(uint128_u *)local_c90 = v28;
                                    *(uint32_u *)&local_c90[16] = v29;
                                    *(uint32_u *)&local_cb0[20] = 1;
                                    *(uint32_u *)&local_cc8[12] = 1;
                                    *(ptr_u *)&local_c90[200] = local_bc0;
                                    *(uint64_u *)&local_c90[192] = 4;
                                    sub_142ec3d60(((struct s_1408f8e20_1 *)(local_a00)), v15, ((struct s_142ec3d60_2 *)(local_cc8)), v25->f0x20_64, v25->f0x20_64, 0, *(uint32_u *)(*(uint64_u *)a1 + 16), ((uint64_t)(a2)), 1);
                                    sub_141fe5170(((struct s_140072420_39 *)(local_a00)), a2);
                                    *(uint32_u *)&local_9f0[1956] = 0;
                                    v30 = *(uint64_u *)&local_9f0[1960];
                                    if ((uint64_t)local_240 != v30 && v30 != 0) {
                                        sub_144d9c130(v30);
                                    }
                                    *(uint32_u *)&local_9f0[1952] = 16;
                                    *(uint64_u *)&local_9f0[1960] = 0;
                                    v31 = *(ptr_u *)&local_a00[8];
                                    v32 = *(uint32_u *)&local_a00[4];
                                    if (v32 != 0) {
                                        v33 = (uint64_t)v32 * 488;
                                        do {
                                            VCALL(v31, 0)(v31, 0);
                                            v31 = ((char *)(v31)) + 488;
                                            v33 = v33 - 488;
                                        } while (v33 != 0);
                                        v31 = *(ptr_u *)&local_a00[8];
                                    }
                                    *(uint32_u *)&local_a00[4] = 0;
                                    if ((void *)local_9f0 != v31 && v31 != NULL) {
                                        sub_144d9c130(((uint64_t)(v31)));
                                    }
                                    v34 = *(ptr_u *)&local_c90[200];
                                    v35 = *(uint32_u *)&local_c90[196];
                                    if (__builtin_expect(!!(v35 != 0), 0)) {
                                        v36 = ((uint64_t)v35 << 3) + ((uint64_t)v35 << 4);
                                        do {
                                            VCALL(v34, 0)(v34, 0);
                                            v34 = ((char *)(v34)) + 24;
                                            v36 = v36 - 24;
                                        } while (v36 != 0);
                                        v34 = *(ptr_u *)&local_c90[200];
                                    }
                                    *(uint32_u *)&local_c90[196] = 0;
                                    if (__builtin_expect(!!((void *)local_bc0 != v34 && v34 != NULL), 1)) {
                                        sub_144d9c130(((uint64_t)(v34)));
                                    }
                                    *(uint32_u *)&local_c90[192] = 4;
                                    *(uint64_u *)&local_c90[200] = 0;
                                    v37 = ((struct class_14671a208 *)(*(ptr_u *)&local_cc8[16]));
                                    v38 = *(uint32_u *)&local_cc8[12];
                                    if (v38 != 0) {
                                        v39 = (uint64_t)v38 * 56;
                                        do {
                                            v37->vt->vf0_deleting_dtor(v37, 0);
                                            v37 = ((struct class_14671a208 *)(((char *)((void *)v37)) + 56));
                                            v39 = v39 - 56;
                                        } while (v39 != 0);
                                        v37 = ((struct class_14671a208 *)(*(ptr_u *)&local_cc8[16]));
                                    }
                                    *(uint32_u *)&local_cc8[12] = 0;
                                    if (__builtin_expect(!!((void *)local_cb0 != v37 && v37 != NULL), 1)) {
                                        sub_144d9c130(((uint64_t)(v37)));
                                    }
                                continue_b42:
                                    v25 = ((struct s_142ec37d0_36 *)(((char *)((void *)v25)) + 56));
                                } while ((uint64_t)v25 != v27);
                                v25 = ((struct s_142ec37d0_36 *)(*(ptr_u *)&local_af0[8]));
                                v12 = (uint64_t)local_b50;
                            }
                        }
                        *(uint32_u *)&local_af0[4] = 0;
                        if (__builtin_expect(!!((void *)local_ae0 != v25 && v25 != NULL), 0)) {
                            sub_144d9c130(((uint64_t)(v25)));
                        }
                    }
                    v40 = *(uint64_u *)&local_b60[8];
                    *(uint32_u *)&local_b60[4] = 0;
                    if (__builtin_expect(!!(((v40 == 0) | (v12 == v40)) == 0), 0)) {
                        sub_144d9c130(v40);
                    }
                    v21 = ((char *)(v21)) + 4;
                } while ((uint64_t)v21 != local_d30);
                v4 = ((struct s_140038110_0 *)(*(ptr_u *)&g_1498f84b8));
                v6 = v4->f0x8_16;
                v7 = local_d40;
            } else {
                v4 = ((struct s_140038110_0 *)(*(ptr_u *)&g_1498f84b8));
                v6 = v4->f0x8_16;
                v7 = local_d40;
            }
        }
    continue_b21:
        v41 = v7 + 1;
        v1 = sub_14583c460(v6);
        v7 = v41;
    } while (v7 < (uint32_t)v1);
    return v1;
}

void *sub_142ecf1c0(uint32_t a1)
{
    return a1 == 0 ? (void *)&g_1463948e0 : (void *)&g_14655cfec;
}

int64_t sub_142ecf1e0(struct s_142ecf1e0_0 *a1, int64_t a2, uint32_t a3, struct s_142ecf1e0_3 *a4, uint64_t a5)
{
    struct s_140609d00_1 *v1;
    uint32_t v2, v3, v10, v13, v16, v28, v31;
    void *v4, *v8, *v9, *v11, *v18, *v21, *v23, *v26, *v27, *v33, *v36, *v38, *v41;
    float v5, v6, v7, v14, v15, v30;
    struct s_142ecf1e0_32 *v12, *v29;
    uint16_t v17, v22, v32, v37;
    uint64_t v19, v20, v24, v25, v34, v35, v39, v40;

    v1 = (struct s_140609d00_1 *)a5;
    v2 = a1->f0x0_32;
    v3 = a1->f0x24_32;
    v4 = (void *)a1->f0x28_64;
    if (a3 == 0) {
        v5 = 0.0f;
        v6 = 1.0f;
    } else {
        if (v3 == 0) {
            v5 = 0.0f;
            v6 = 1.0f;
            v7 = (v5 + 1.0f) * ((float)a2 * v6);
            return f32_to_i64_trunc(f32_round_trunc(v7 + as_f32((as_u32(v7) & 0x80000000) | 0x3effffff)));
        }
        v8 = ((char *)(v4)) + ((uint64_t)v3 << 3);
        v9 = ((char *)((void *)a4)) + (uint64_t)a3 * 12;
        v5 = 0.0f;
        v6 = 1.0f;
        do {
            v10 = a4->f0x0_32;
            v11 = v4;
            do {
                v12 = ((struct s_142ecf1e0_32 *)(*(ptr_u *)v11));
                if (v12->f0x0_32 != v10) goto continue_b27;
                v13 = v12->f0x8_32;
                if (v13 != 0x5d122edf && v13 != 0) goto continue_b27;
                v14 = v12->f0x28_f32;
                if (a4->f0x8_8 == 0) {
                    v15 = a4->f0x4_f32;
                    if (v15 >= v12->f0x20_f32 && v12->f0x24_f32 >= v15) {
                        v14 = v15;
                    }
                }
                v16 = v12->f0x4_32;
                if (!(v16 == 0xd34af43b)) {
                    if (v16 != 0xdbe0ee64) goto continue_b27;
                    v22 = v12->f0x18_16;
                    if (v22 == 0) goto continue_b27;
                    v23 = (void *)v12->f0x10_64;
                    v24 = (uint64_t)((uint32_t)v22 << 2) * 3;
                    v25 = 0;
                    do {
                        v26 = ((char *)(v23)) + v25;
                        if (*(uint32_u *)v26 == v2) {
                            v5 = f32_fma(v14, *(float_u *)(((char *)(v26)) + 4), v5 + -1.0f + *(float_u *)(((char *)(v26)) + 8));
                        }
                        v25 = v25 + 12;
                    } while (v24 != v25);
                } else {
                    if (v6 == 0.0f) goto continue_b27;
                    v17 = v12->f0x18_16;
                    if (v17 == 0) goto continue_b27;
                    v18 = (void *)v12->f0x10_64;
                    v19 = (uint64_t)((uint32_t)v17 << 2) * 3;
                    v20 = 0;
                    do {
                        v21 = ((char *)(v18)) + v20;
                        if (*(uint32_u *)v21 != v2) goto continue_b26;
                        v6 = f32_fma(v14, *(float_u *)(((char *)(v21)) + 4), *(float_u *)(((char *)(v21)) + 8)) * v6;
                        if (v6 == 0.0f) break;
                    continue_b26:
                        v20 = v20 + 12;
                    } while (v19 != v20);
                }
            continue_b27:
                v11 = ((char *)(v11)) + 8;
            } while (v11 != v8);
            a4 = ((struct s_142c142c0_0 *)(((char *)((void *)a4)) + 12));
        } while (a4 != v9);
    }
    if (v3 == 0) {
        v7 = (v5 + 1.0f) * ((float)a2 * v6);
        return f32_to_i64_trunc(f32_round_trunc(v7 + as_f32((as_u32(v7) & 0x80000000) | 0x3effffff)));
    }
    v27 = ((char *)(v4)) + ((uint64_t)v3 << 3);
    do {
        v28 = *(uint32_u *)(*(uint64_u *)v4 + 8);
        if (v28 == 0 || v28 == 0x5d122edf) goto continue_b52;
        if ((uint8_t)sub_140609bd0(v1, v28) == 0) goto continue_b52;
        v29 = ((struct s_142ecf1e0_32 *)(*(ptr_u *)v4));
        v30 = v29->f0x28_f32;
        v31 = v29->f0x4_32;
        if (!(v31 == 0xd34af43b)) {
            if (v31 != 0xdbe0ee64) goto continue_b52;
            v37 = v29->f0x18_16;
            if (v37 == 0) goto continue_b52;
            v38 = (void *)v29->f0x10_64;
            v39 = (uint64_t)((uint32_t)v37 << 2) * 3;
            v40 = 0;
            do {
                v41 = ((char *)(v38)) + v40;
                if (*(uint32_u *)v41 == v2) {
                    v5 = f32_fma(v30, *(float_u *)(((char *)(v41)) + 4), -1.0f + v5 + *(float_u *)(((char *)(v41)) + 8));
                }
                v40 = v40 + 12;
            } while (v39 != v40);
        } else {
            if (v6 == 0.0f) goto continue_b52;
            v32 = v29->f0x18_16;
            if (v32 == 0) goto continue_b52;
            v33 = (void *)v29->f0x10_64;
            v34 = (uint64_t)((uint32_t)v32 << 2) * 3;
            v35 = 0;
            do {
                v36 = ((char *)(v33)) + v35;
                if (*(uint32_u *)v36 != v2) goto continue_b51;
                v6 = f32_fma(v30, *(float_u *)(((char *)(v36)) + 4), *(float_u *)(((char *)(v36)) + 8)) * v6;
                if (v6 == 0.0f) break;
            continue_b51:
                v35 = v35 + 12;
            } while (v34 != v35);
        }
    continue_b52:
        v4 = ((char *)(v4)) + 8;
    } while (v4 != v27);
    v7 = (v5 + 1.0f) * ((float)a2 * v6);
    return f32_to_i64_trunc(f32_round_trunc(v7 + as_f32((as_u32(v7) & 0x80000000) | 0x3effffff)));
}

void sub_142ecf4c0(struct s_142ecf4c0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    *(uint64_u *)a2 = *(uint64_u *)a2 + 1;
    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_142ecf4c0(((struct s_14000bb80_33 *)(*(uint64_u *)(((char *)(v2)) + v4))), a2);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

int32_t sub_142ecf510(struct s_142ecf510_0 *a1, struct s_142ecf510_1 *a2, uint32_t a3, struct s_142ecf510_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_142ecf510_32 *v1;
    void *v2, *v9, *v18, *v21, *v25, *v28;
    uint64_t v3, v4, v13, v14, v17, v19, v23, v24, v27, v30, v33;
    uint32_t v5, v6, v7, v8, v10, v11, v15, v16, v20, v26, v29, v32;
    struct s_142ecf510_33 *v12;
    struct s_142ed0dc0_0 *v22;
    struct class_14671a208 *v31;
    uint8_t local_b88[32];
    uint8_t local_b68[24];
    uint8_t local_b50[32];
    uint8_t local_b30[208];
    uint8_t local_a60[96];
    uint8_t local_a00[16];
    uint8_t local_9f0[1968];
    uint8_t local_240[512];

    v1 = (struct s_142ecf510_32 *)a6;
    v2 = (void *)a8;
    v3 = a3;
    v4 = a1->f0x20_64;
    v5 = v1->f0xc_32;
    v6 = *(uint32_u *)v2;
    *(uint32_u *)local_b68 = 0;
    v7 = a1->f0x30_32;
    *(ptr_u *)&local_b68[16] = local_b50;
    *(uint32_u *)&local_b68[8] = 4;
    *(uint32_u *)&local_b50[8] = 0;
    *(ptr_u *)local_b50 = (void *)&g_14671a208;
    *(ptr_u *)&local_b50[24] = local_b30;
    *(uint128_u *)local_b30 = *(uint128_u *)a1;
    *(uint32_u *)&local_b50[16] = 1;
    *(uint32_u *)&local_b30[16] = v7;
    *(uint32_u *)&local_b50[20] = 1;
    *(uint32_u *)&local_b68[12] = 1;
    *(ptr_u *)&local_b30[200] = local_a60;
    *(uint64_u *)&local_b30[192] = 4;
    sub_142ec3d60(((struct s_1408f8e20_1 *)(local_a00)), a2, ((struct s_142ec3d60_2 *)(local_b68)), v4, v6 == 0xb97d1075 ? v4 : 0, 0, a3, ((uint64_t)(v1)), a4->f0x14_32 == 0);
    if ((uint8_t)sub_141fe5170(((struct s_140072420_39 *)(local_a00)), v1) == 0) {
        if (__builtin_expect(!!(*(uint32_u *)v2 != 0xb97d1075), 0)) {
            v8 = (v3 & 0xffffffffffffff00) | 1;
        } else {
            sub_142eb5c00(v1, 0x56df61f);
            v8 = 0;
        }
    } else {
        v9 = (void *)a7;
        *(uint64_u *)v9 = *(uint64_u *)v9 + a1->f0x20_64;
        if (a4->f0x14_32 != 0) {
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_b88)), 0);
            v10 = *(uint32_u *)&local_9f0[1956];
            if (v10 != 0) {
                v11 = v1->f0xc_32;
                if (v5 < v11 && v1->f0x4_32 == 0) {
                    v12 = ((struct s_142ecf510_33 *)(*(ptr_u *)&local_9f0[1960]));
                    v13 = a1->f0x0_64;
                    v14 = a1->f0x8_64;
                    v15 = a1->f0x30_32;
                    v16 = a2->f0x8_32;
                    v17 = ((uint64_t)v10 << 5) + (uint64_t)v12;
                    *(uint64_u *)&local_b88[24] = (uint64_t)v5 * 216 + v1->f0x10_64 + 60;
                    do {
                        if (v12->f0x4_32 != v16 || v12->f0x10_64 != v14 || v12->f0x8_64 != v13 || v12->f0x18_32 != v15) goto continue_b19;
                        v18 = *(ptr_u *)&local_b88[24];
                        v19 = v5;
                        while (*(uint64_u *)local_b88 == 0 || *(uint64_u *)&local_b88[8] == 0) {
                            if (*(uint32_u *)(((char *)(v18)) - 4) == v12->f0x4_32 && *(uint64_u *)(((char *)(v18)) - 36) == v14 && *(uint64_u *)(((char *)(v18)) - 44) == v13 && *(uint32_u *)v18 == v15) {
                                *(uint128_t *)local_b88 = *(uint128_u *)(((char *)(v18)) - 60);
                            }
                            v19 = v19 + 1;
                            if (v19 >= v11) break;
                            v18 = ((char *)(v18)) + 216;
                        }
                    continue_b19:
                        v12 = ((struct s_142ecf510_33 *)(((char *)((void *)v12)) + 32));
                    } while ((uint64_t)v12 != v17);
                }
            }
            v20 = a4->f0x14_32;
            if (v20 != 0) {
                v21 = (void *)a5;
                v22 = (struct s_142ed0dc0_0 *)a4->f0x18_64;
                v23 = ((uint64_t)v20 << 4) + ((uint64_t)v20 << 5);
                do {
                    if ((uint8_t)sub_142ed0dc0(v22, v21, a3, ((struct s_140007b80_0 *)(local_b88)), ((uint64_t)(v1)), ((uint64_t)(v9))) == 0) {
                        v8 = 0;
                        goto L_b28;
                    }
                    v22 = ((struct s_142ed0dc0_0 *)(((char *)((void *)v22)) + 48));
                    v23 = v23 - 48;
                } while (v23 != 0);
            }
        }
        v8 = (v3 & 0xffffffffffffff00) | 1;
    }
L_b28:
    *(uint32_u *)&local_9f0[1956] = 0;
    v24 = *(uint64_u *)&local_9f0[1960];
    if ((uint64_t)local_240 != v24 && v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_9f0[1952] = 16;
    *(uint64_u *)&local_9f0[1960] = 0;
    v25 = *(ptr_u *)&local_a00[8];
    v26 = *(uint32_u *)&local_a00[4];
    if (__builtin_expect(!!(v26 != 0), 0)) {
        v27 = (uint64_t)v26 * 488;
        do {
            VCALL(v25, 0)(v25, 0);
            v25 = ((char *)(v25)) + 488;
            v27 = v27 - 488;
        } while (v27 != 0);
        v25 = *(ptr_u *)&local_a00[8];
    }
    *(uint32_u *)&local_a00[4] = 0;
    if (__builtin_expect(!!((void *)local_9f0 != v25 && v25 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    v28 = *(ptr_u *)&local_b30[200];
    v29 = *(uint32_u *)&local_b30[196];
    if (v29 != 0) {
        v30 = ((uint64_t)v29 << 3) + ((uint64_t)v29 << 4);
        do {
            VCALL(v28, 0)(v28, 0);
            v28 = ((char *)(v28)) + 24;
            v30 = v30 - 24;
        } while (v30 != 0);
        v28 = *(ptr_u *)&local_b30[200];
    }
    *(uint32_u *)&local_b30[196] = 0;
    if (__builtin_expect(!!((void *)local_a60 != v28 && v28 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v28)));
    }
    *(uint32_u *)&local_b30[192] = 4;
    *(uint64_u *)&local_b30[200] = 0;
    v31 = ((struct class_14671a208 *)(*(ptr_u *)&local_b68[16]));
    v32 = *(uint32_u *)&local_b68[12];
    if (v32 != 0) {
        v33 = (uint64_t)v32 * 56;
        do {
            v31->vt->vf0_deleting_dtor(v31, 0);
            v31 = ((struct class_14671a208 *)(((char *)((void *)v31)) + 56));
            v33 = v33 - 56;
        } while (v33 != 0);
        v31 = ((struct class_14671a208 *)(*(ptr_u *)&local_b68[16]));
    }
    *(uint32_u *)&local_b68[12] = 0;
    if (__builtin_expect(!!((void *)local_b50 != v31 && v31 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v31)));
    }
    return v8;
}

void sub_142ecf920(struct s_142ecf920_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v8, v10, v13, v18, v19, v22, v28, v31, v34, v37, v42, v46, v47, v50;
    struct s_142ecf920_33 *v2;
    void *v3, *v5, *v16, *v20, *v29, *v32, *v41, *v45;
    uint16_t v4, v15, v39, v44;
    struct s_142ecf920_34 *v6;
    uint32_t v7, v11, v23, v26, v30, v33, v36, v40, v48, v49;
    struct s_142ecf920_35 *v9;
    struct s_142ecf920_36 *v12;
    struct s_142ecf920_37 *v14;
    int64_t v17, v21;
    struct s_142ecf920_38 *v24;
    uint128_t v25;
    struct s_142ec3d60_1 *v27;
    struct class_14671a208 *v35;
    struct s_142ecf920_39 *v38;
    struct s_142ecf920_41 *v43;
    uint32_t local_cc0;
    uint32_t local_cbc;
    uint64_t local_cb8;
    uint8_t local_cb0[56];
    uint8_t local_c78[24];
    uint8_t local_c58[24];
    uint8_t local_c40[32];
    uint8_t local_c20[208];
    uint8_t local_b50[96];
    uint8_t local_af0[16];
    uint8_t local_ae0[224];
    uint8_t local_a00[16];
    uint8_t local_9f0[1968];
    uint8_t local_240[512];

    if (a1->f0xc_32 == 0) {
        return;
    }
    *(uint64_u *)&local_cb0[32] = (uint64_t)&local_a00[15] & 0xfffffffffffffff0;
    v1 = 0;
    do {
        if (a1->f0x4_32 != 0) break;
        v2 = ((struct s_140040120_33 *)(*(ptr_u *)&g_1498f84b8));
        v3 = (void *)a1->f0x10_64;
        v4 = v2->f0x8_16;
        *(uint64_u *)&local_cb0[40] = v1;
        v5 = ((char *)(v3)) + v1 * 216;
        v6 = (struct s_142ecf920_34 *)sub_142ebf6c0(((void *)(v2->f0x0_64)), v4, *(uint32_u *)(((char *)(v5)) + 56));
        if (v6 == NULL) goto continue_b72;
        if ((uint8_t)sub_140609bd0(a1, v6->f0xc_32) == 0) goto continue_b72;
        *(uint64_u *)local_cb0 = 0;
        *(ptr_u *)&local_cb0[16] = v6;
        v7 = v6->f0x8_32;
        local_cc0 = v6->f0x4_32;
        v8 = ((uint64_t)(sub_143338d40(v7)));
        v9 = ((struct s_140057970_32 *)(*(ptr_u *)&local_cb0[32]));
        *(uint64_u *)&local_cb0[8] = v8;
        if (v8 != 0) {
            if (v9 != NULL) {
                v9->f0x0_32 = local_cc0;
                v9->f0x8_64 = (uint64_t)local_cb0;
            }
            *(ptr_u *)&local_9f0[64] = (void *)sub_142ed0d80;
            *(ptr_u *)&local_9f0[72] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_9f0[80] = (void *)sub_140004380;
            sub_142eb7360(((void *)(a1->f0x48_64)), *(uint64_u *)&local_cb0[8], ((uint64_t)(local_a00)));
            v10 = *(uint64_u *)&local_9f0[80];
            if (v10 != 0) {
                ((fn_t)v10)(v9);
            }
        }
        v11 = local_cc0;
        *(uint128_t *)local_c78 = *(uint128_t *)&g_14abb6900;
        *(uint32_u *)&local_c78[16] = v11;
        *(uint32_u *)&local_c78[20] = 0xa1212100;
        v12 = (struct s_142ecf920_36 *)sub_144fa9df0(local_c78, a1, 0);
        if (!(v12->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v12->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v12->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v12->f0x3c_32 != *(uint32_u *)&g_1498f78f4)) {
            v13 = *(uint64_u *)local_cb0;
        } else {
            v13 = v12->f0x20_64;
            *(uint64_u *)local_cb0 = v13;
        }
        v14 = ((struct s_140073030_34 *)(*(ptr_u *)&local_cb0[16]));
        v15 = v14->f0x18_16;
        if (v15 == 0) {
            local_cbc = 0;
        } else {
            v16 = (void *)v14->f0x10_64;
            local_cbc = 0;
            v17 = *(uint64_u *)(((char *)(v5)) + 32);
            v18 = (uint64_t)((uint32_t)v15 << 3) * 3;
            v19 = 0;
            do {
                v20 = ((char *)(v16)) + v19;
                v21 = *(int32_u *)(((char *)(v20)) + 4);
                if (__builtin_expect(!!(v17 >= v21 && *(int64_u *)(((char *)(v5)) + 136) < v21), 1)) {
                    local_cbc = *(uint32_u *)v20;
                }
                v19 = v19 + 24;
            } while (v18 != v19);
        }
        *(uint64_u *)&local_cb0[24] = ((uint64_u)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), local_cc0)));
        if ((int32_t)local_cbc <= (int32_t)v13) goto continue_b72;
        while (a1->f0x4_32 == 0) {
            v22 = *(uint64_u *)&local_cb0[24];
            *(ptr_u *)&local_af0[8] = local_ae0;
            local_cb8 = v13;
            *(uint64_u *)local_af0 = 4;
            if (v22 != 0) {
                if ((uint8_t)sub_1408f8c70(((struct class_146393b60 *)(a1->f0x48_64)), local_cc0, 1, ((struct s_1408f8c70_3 *)(local_af0)), *(uint64_u *)&local_cb0[8], ((uint64_t)(a1))) != 0) {
                    v23 = *(uint32_u *)&local_af0[4];
                    if (v23 != 0) {
                        v24 = ((struct s_142ec37d0_36 *)(*(ptr_u *)&local_af0[8]));
                        *(ptr_u *)&local_cb0[48] = ((char *)((void *)v24)) + (uint64_t)v23 * 56;
                        do {
                            if ((int64_t)v24->f0x20_64 < 1) goto continue_142ecfe2f;
                            *(uint32_u *)local_c58 = 0;
                            *(uint128_u *)&local_9f0[16] = *(uint128_u *)v24;
                            v25 = *(uint128_u *)&local_9f0[16];
                            v26 = v24->f0x30_32;
                            *(ptr_u *)&local_c58[16] = local_c40;
                            *(uint32_u *)&local_c58[8] = 4;
                            *(uint32_u *)&local_c40[8] = 0;
                            *(ptr_u *)local_c40 = (void *)&g_14671a208;
                            *(ptr_u *)&local_c40[24] = local_c20;
                            *(uint32_u *)&local_c40[16] = 1;
                            *(uint128_u *)local_c20 = v25;
                            *(uint32_u *)&local_c20[16] = v26;
                            *(uint32_u *)&local_c40[20] = 1;
                            *(uint32_u *)&local_c58[12] = 1;
                            v27 = ((struct s_1401e3f70_32 *)(*(ptr_u *)&local_cb0[24]));
                            *(ptr_u *)&local_c20[200] = local_b50;
                            *(uint64_u *)&local_c20[192] = 4;
                            sub_142ec3d60(((struct s_1408f8e20_1 *)(local_a00)), v27, ((struct s_142ec3d60_2 *)(local_c58)), v24->f0x20_64, v24->f0x20_64, 0, *(uint32_u *)a2, ((uint64_t)(a1)), 1);
                            sub_141fe5170(((struct s_140072420_39 *)(local_a00)), a1);
                            *(uint32_u *)&local_9f0[1956] = 0;
                            v28 = *(uint64_u *)&local_9f0[1960];
                            if ((uint64_t)local_240 != v28 && v28 != 0) {
                                sub_144d9c130(v28);
                            }
                            *(uint32_u *)&local_9f0[1952] = 16;
                            *(uint64_u *)&local_9f0[1960] = 0;
                            v29 = *(ptr_u *)&local_a00[8];
                            v30 = *(uint32_u *)&local_a00[4];
                            if (__builtin_expect(!!(v30 != 0), 0)) {
                                v31 = (uint64_t)v30 * 488;
                                do {
                                    VCALL(v29, 0)(v29, 0);
                                    v29 = ((char *)(v29)) + 488;
                                    v31 = v31 - 488;
                                } while (v31 != 0);
                                v29 = *(ptr_u *)&local_a00[8];
                            }
                            *(uint32_u *)&local_a00[4] = 0;
                            if (__builtin_expect(!!((void *)local_9f0 != v29 && v29 != NULL), 0)) {
                                sub_144d9c130(((uint64_t)(v29)));
                            }
                            v32 = *(ptr_u *)&local_c20[200];
                            v33 = *(uint32_u *)&local_c20[196];
                            if (v33 != 0) {
                                v34 = ((uint64_t)v33 << 3) + ((uint64_t)v33 << 4);
                                do {
                                    VCALL(v32, 0)(v32, 0);
                                    v32 = ((char *)(v32)) + 24;
                                    v34 = v34 - 24;
                                } while (v34 != 0);
                                v32 = *(ptr_u *)&local_c20[200];
                            }
                            *(uint32_u *)&local_c20[196] = 0;
                            if (__builtin_expect(!!((void *)local_b50 != v32 && v32 != NULL), 1)) {
                                sub_144d9c130(((uint64_t)(v32)));
                            }
                            *(uint32_u *)&local_c20[192] = 4;
                            *(uint64_u *)&local_c20[200] = 0;
                            v35 = ((struct class_14671a208 *)(*(ptr_u *)&local_c58[16]));
                            v36 = *(uint32_u *)&local_c58[12];
                            if (v36 != 0) {
                                v37 = (uint64_t)v36 * 56;
                                do {
                                    v35->vt->vf0_deleting_dtor(v35, 0);
                                    v35 = ((struct class_14671a208 *)(((char *)((void *)v35)) + 56));
                                    v37 = v37 - 56;
                                } while (v37 != 0);
                                v35 = ((struct class_14671a208 *)(*(ptr_u *)&local_c58[16]));
                            }
                            *(uint32_u *)&local_c58[12] = 0;
                            if (__builtin_expect(!!((void *)local_c40 != v35 && v35 != NULL), 1)) {
                                sub_144d9c130(((uint64_t)(v35)));
                            }
                        continue_142ecfe2f:
                            v24 = ((struct s_142ec37d0_36 *)(((char *)((void *)v24)) + 56));
                        } while ((uint64_t)v24 != *(uint64_u *)&local_cb0[48]);
                    }
                }
            }
            v38 = ((struct s_140073030_34 *)(*(ptr_u *)&local_cb0[16]));
            v39 = v38->f0x18_16;
            v40 = (uint32_t)local_cb8 + 1;
            local_cb8 = v40;
            if (__builtin_expect(!!(v39 != 0), 0)) {
                v41 = (void *)v38->f0x10_64;
                v42 = (uint64_t)((uint32_t)v39 << 3) * 3;
                do {
                    if (*(uint32_u *)v41 == v40) {
                        v43 = ((struct s_140040120_33 *)(((char *)(v41)) + 8));
                        goto L_b64;
                    }
                    v41 = ((char *)(v41)) + 24;
                    v42 = v42 - 24;
                } while (v42 != 0);
            }
            if (*(int32_u *)&g_1498f7fb0 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                v43 = (struct s_142ecf920_41 *)&g_1498f7fa0;
            } else {
                sub_1455db8cc(&g_1498f7fb0);
                if (*(uint32_u *)&g_1498f7fb0 != -1) {
                    v43 = (struct s_142ecf920_41 *)&g_1498f7fa0;
                } else {
                    *(uint64_u *)&g_1498f7fa0 = 0;
                    *(uint32_u *)&g_1498f7fa8 = 0;
                    atexit(sub_142ebf7f0);
                    sub_1455db934(&g_1498f7fb0);
                    v43 = (struct s_142ecf920_41 *)&g_1498f7fa0;
                }
            }
        L_b64:
            v44 = v43->f0x8_16;
            if (v44 != 0) {
                v45 = (void *)v43->f0x0_64;
                v46 = (uint32_t)v44 << 2;
                v47 = 0;
                do {
                    v48 = *(uint32_u *)a2;
                    v49 = *(uint32_u *)(((char *)(v45)) + v47);
                    *(uint64_u *)&local_a00[8] = 0;
                    *(uint32_u *)local_9f0 = v48;
                    *(uint8_t *)&local_9f0[4] = 0;
                    *(ptr_u *)local_a00 = (void *)&g_14670ed20;
                    *(uint32_u *)&local_9f0[8] = v49;
                    *(v256_u *)&local_9f0[12] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_9f0[44] = 0;
                    sub_141ce8d10(((struct s_140003730_35 *)(local_a00)), 8, a1, a3);
                    v47 = v47 + 4;
                } while (v46 != v47);
            }
            *(uint32_u *)&local_af0[4] = 0;
            v50 = *(uint64_u *)&local_af0[8];
            if (__builtin_expect(!!((uint64_t)local_ae0 != v50 && v50 != 0), 1)) {
                sub_144d9c130(v50);
            }
            v13 = local_cb8;
            if ((int32_t)v13 >= (int32_t)local_cbc) break;
        }
    continue_b72:
        v1 = *(uint64_u *)&local_cb0[40] + 1;
    } while (v1 < a1->f0xc_32);
    return;
}

int32_t sub_142ed00b0(struct s_142ed00b0_0 *a1, struct s_142ed00b0_1 *a2, struct s_142ed00b0_2 *a3)
{
    struct s_142ed00b0_33 *v1, *v4, *v10;
    struct s_142ed00b0_34 *v2;
    uint64_t v3, v5, v6, v11, v12, v13, v15, v16, v23, v24, v25, v27, v29, v32, v35, v37, v38, v44, v47,
        v50, v53, v58, v60, v61;
    struct s_142ed00b0_35 *v7;
    uint32_t v8, v9, v14, v18, v19, v21, v22, v26, v31, v33, v34, v36, v40, v42, v46, v49, v52, v54, v56,
        v57, v62;
    struct s_142ed00b0_39 *v17;
    struct s_142ed00b0_40 *v20;
    struct s_142ec3d60_1 *v28;
    void *v30, *v39, *v45, *v48, *v55, *v59;
    uint128_t v41;
    bool v43;
    struct class_14671a208 *v51;
    uint8_t local_df8[120];
    uint8_t local_d80[44];
    uint8_t local_d50[244];
    uint8_t local_c58[24];
    uint8_t local_c40[32];
    uint8_t local_c20[208];
    uint8_t local_b50[96];
    uint8_t local_af0[16];
    uint8_t local_ae0[224];
    uint8_t local_a00[16];
    uint8_t local_9f0[1968];
    uint8_t local_240[512];

    v1 = (struct s_142ed00b0_33 *)a2->f0x48_64;
    v2 = (struct s_142ed00b0_34 *)v1->f0x130_64;
    if (v2 == NULL) {
        if ((uint8_t)sub_144fd5ee0(v1) == 0) {
            v3 = 0xb94dd120;
            sub_142eb5c00(a2, v3);
            return 0;
        }
        v4 = (struct s_142ed00b0_33 *)a2->f0x48_64;
        v5 = VCALL(v4, 1)(v4);
        v6 = sub_1401036c0((uint32_t)v5);
        if ((uint8_t)sub_144fd5f10((uint32_t)v6) == 0) {
            v3 = 0xb94dd120;
            sub_142eb5c00(a2, v3);
            return 0;
        }
        v7 = (struct s_142ed00b0_35 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), (uint32_t)v6);
        if (v7 == NULL) {
            v3 = 0xb94dd120;
            sub_142eb5c00(a2, v3);
            return 0;
        }
        v2 = (struct s_142ed00b0_34 *)v7->f0x130_64;
        if (v2 == NULL) {
            v3 = 0xb94dd120;
            sub_142eb5c00(a2, v3);
            return 0;
        }
    }
    if (v2->f0x30_8 != 3) {
        v3 = 0xb94dd120;
        sub_142eb5c00(a2, v3);
        return 0;
    }
    v8 = a1->f0x18_32;
    v9 = *(uint32_u *)sub_142ed0d60(v8);
    if (v9 != 0) {
        v3 = v9;
        sub_142eb5c00(a2, v3);
        return 0;
    }
    if ((uint8_t)sub_142eb5f20(a1->f0x14_8, a1->f0x10_32) != 0) {
        v3 = 0x954a950f;
        sub_142eb5c00(a2, v3);
        return 0;
    }
    if (sub_140b49020(((struct s_140040120_33 *)(*(uint64_u *)&g_1499a9f98)), v8, 1, 0) == 0) {
        v3 = 0x6fb6d827;
        sub_142eb5c00(a2, v3);
        return 0;
    }
    *(uint32_u *)local_d50 = 0;
    *(uint32_u *)&local_d50[24] = 0;
    *(uint128_u *)&local_d50[8] = 0;
    *(uint128_u *)&local_d50[32] = 0;
    *(uint32_u *)&local_d50[48] = 0;
    *(uint128_u *)&local_d50[56] = 0;
    *(uint32_u *)&local_d50[72] = 0;
    *(uint128_u *)&local_d50[80] = 0;
    *(uint32_u *)&local_d50[96] = 0;
    *(uint128_u *)&local_d50[104] = 0;
    *(uint32_u *)&local_d50[120] = 0;
    *(uint128_u *)&local_d50[128] = 0;
    *(uint32_u *)&local_d50[144] = 0;
    *(uint128_u *)&local_d50[152] = 0;
    *(uint32_u *)&local_d50[168] = 0;
    *(uint32_u *)&local_d50[192] = 0;
    *(uint128_u *)&local_d50[176] = 0;
    *(uint32_u *)&local_d50[216] = 0;
    *(uint128_u *)&local_d50[200] = 0;
    *(uint32_u *)&local_d50[240] = 0;
    *(uint128_u *)&local_d50[224] = 0;
    v10 = (struct s_142ed00b0_33 *)a2->f0x48_64;
    v11 = VCALL(v10, 1)(v10);
    *(ptr_u *)local_d80 = v2;
    *(uint32_u *)&local_d80[8] = v11;
    *(uint64_u *)&local_d80[24] = 8;
    *(uint32_u *)&local_d80[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v13 = *(uint64_u *)v12;
    if (v13 == 0) {
        *(uint32_u *)&local_d80[32] = 0;
    }
    *(uint32_u *)&local_d80[36] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(uint64_u *)v12;
    }
    if (v13 == 0) {
        *(uint32_u *)&local_d80[36] = 0;
    }
    *(uint32_u *)&local_d80[40] = 0;
    v14 = a1->f0x1c_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        v16 = 0;
    } else {
        v17 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) {
            v16 = 0;
        } else {
            v18 = v17->f0x30_32;
            v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
            v16 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0;
        }
    }
    *(uint64_u *)&local_d80[16] = v16;
    if ((uint8_t)sub_141c0ffa0(((struct s_140040120_33 *)(*(uint64_u *)&g_1499a9f98)), ((struct s_1404f4210_35 *)(local_d80)), a1->f0x18_32, ((struct s_140253c20_33 *)(local_d50))) == 0) {
        v3 = 0x6fb6d827;
        sub_142eb5c00(a2, v3);
        return 0;
    }
    v20 = ((struct class_146396ed0 *)(*(ptr_u *)(a2->f0x48_64 + 1304)));
    if (v20 == NULL) {
        v21 = *(uint32_u *)&local_d50[240];
        *(uint32_u *)&local_df8[76] = 0;
    } else {
        v22 = *(uint32_u *)&local_d50[240];
        if (v20->f0x14_32 == -1) {
            v21 = v22;
            *(uint32_u *)&local_df8[76] = 0;
        } else {
            *(uint32_u *)&local_df8[76] = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
            if (a3->f0x0_32 >= v22) {
                v21 = v22;
            } else {
                sub_145d18270(a3, v22);
                v21 = v22;
            }
        }
    }
    if ((int32_t)v21 >= 1) {
        v23 = v21;
        *(uint64_u *)&local_df8[104] = v23;
        v24 = 0;
        for (;;) {
            if (a2->f0x4_32 != 0) break;
            v25 = (uint64_t)local_df8 + v24 * 24;
            if ((uint8_t)sub_140b48fa0(*(uint32_u *)(v25 + 184)) != 0) goto continue_b84;
            v26 = *(uint32_u *)(v25 + 168);
            v27 = *(uint32_u *)(v25 + 188);
            v28 = (struct s_142ec3d60_1 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), v26);
            if (v28 == NULL) {
                v29 = 0x18f08a3f;
            } else {
                if ((uint8_t)sub_1406132b0(((struct s_140003fc0_0 *)(*(uint64_u *)&g_14a922f90)), v26, 16) == 0) goto continue_b84;
                v30 = (void *)sub_143339ed0(v26, v28);
                if (v30 != NULL) {
                    v31 = *(uint32_u *)v30;
                    *(ptr_u *)&local_af0[8] = local_ae0;
                    *(uint64_u *)local_af0 = 4;
                    *(uint32_u *)&local_df8[88] = v31;
                    v32 = sub_1408f8c70(((struct class_146393b60 *)(a2->f0x48_64)), v26, v27, ((struct s_1408f8c70_3 *)(local_af0)), ((uint64_t)(v30)), 0);
                    *(uint64_u *)&local_df8[96] = v27;
                    *(uint32_u *)&local_df8[92] = v26;
                    if (__builtin_expect(!!((uint8_t)v32 == 0), 1)) {
                        *(uint64_u *)&local_df8[80] = 0;
                    } else {
                        v33 = *(uint32_u *)&local_af0[4];
                        if (v33 == 0) {
                            *(uint64_u *)&local_df8[80] = 0;
                        } else {
                            v34 = a2->f0x4_32;
                            *(uint64_u *)&local_df8[80] = 0;
                            if (v34 == 0) {
                                *(uint64_u *)&local_df8[80] = 0;
                                *(ptr_u *)&local_df8[112] = v28;
                                v35 = 0;
                                v36 = v33;
                                for (;;) {
                                    v37 = v35 * 56;
                                    v38 = *(uint64_u *)&local_af0[8] + v37;
                                    v39 = (void *)(v38 + 32);
                                    if (*(int64_u *)v39 < 1) {
                                        v40 = 0;
                                    } else {
                                        *(uint32_u *)local_c58 = 0;
                                        v41 = *(uint128_u *)&local_9f0[16];
                                        *(uint128_u *)&local_9f0[16] = *(uint128_u *)v38;
                                        v42 = *(uint32_u *)(v38 + 48);
                                        *(ptr_u *)&local_c58[16] = local_c40;
                                        *(uint32_u *)&local_c58[8] = 4;
                                        *(uint32_u *)&local_c40[8] = 0;
                                        *(ptr_u *)local_c40 = (void *)&g_14671a208;
                                        *(ptr_u *)&local_c40[24] = local_c20;
                                        *(uint32_u *)&local_c40[16] = 1;
                                        *(uint128_u *)local_c20 = v41;
                                        *(uint32_u *)&local_c20[16] = v42;
                                        *(uint32_u *)&local_c40[20] = 1;
                                        *(uint32_u *)&local_c58[12] = 1;
                                        *(ptr_u *)&local_c20[200] = local_b50;
                                        *(uint64_u *)&local_c20[192] = 4;
                                        sub_142ec3d60(((struct s_1408f8e20_1 *)(local_a00)), v28, ((struct s_142ec3d60_2 *)(local_c58)), *(uint64_u *)v39, *(uint64_u *)v39, 0, a1->f0x10_32, ((uint64_t)(a2)), 1);
                                        v43 = (uint8_t)sub_141fe5170(((struct s_140072420_39 *)(local_a00)), a2) == 0;
                                        if (v43) {
                                            sub_142eb5c00(a2, 0x56df61f);
                                        } else {
                                            *(uint64_u *)&local_df8[80] = *(uint64_u *)&local_df8[80] + *(uint64_u *)(*(uint64_u *)&local_af0[8] + v37 + 32);
                                        }
                                        *(uint32_u *)&local_9f0[1956] = 0;
                                        v44 = *(uint64_u *)&local_9f0[1960];
                                        if ((uint64_t)local_240 != v44 && v44 != 0) {
                                            sub_144d9c130(v44);
                                        }
                                        *(uint32_u *)&local_9f0[1952] = 16;
                                        *(uint64_u *)&local_9f0[1960] = 0;
                                        v45 = *(ptr_u *)&local_a00[8];
                                        v46 = *(uint32_u *)&local_a00[4];
                                        if (v46 != 0) {
                                            v47 = (uint64_t)v46 * 488;
                                            do {
                                                VCALL(v45, 0)(v45, 0);
                                                v45 = ((char *)(v45)) + 488;
                                                v47 = v47 - 488;
                                            } while (v47 != 0);
                                            v45 = *(ptr_u *)&local_a00[8];
                                        }
                                        *(uint32_u *)&local_a00[4] = 0;
                                        if (__builtin_expect(!!((void *)local_9f0 != v45 && v45 != NULL), 0)) {
                                            sub_144d9c130(((uint64_t)(v45)));
                                        }
                                        v48 = *(ptr_u *)&local_c20[200];
                                        v49 = *(uint32_u *)&local_c20[196];
                                        if (__builtin_expect(!!(v49 != 0), 0)) {
                                            v50 = ((uint64_t)v49 << 3) + ((uint64_t)v49 << 4);
                                            do {
                                                VCALL(v48, 0)(v48, 0);
                                                v48 = ((char *)(v48)) + 24;
                                                v50 = v50 - 24;
                                            } while (v50 != 0);
                                            v48 = *(ptr_u *)&local_c20[200];
                                        }
                                        *(uint32_u *)&local_c20[196] = 0;
                                        if (__builtin_expect(!!((void *)local_b50 != v48 && v48 != NULL), 0)) {
                                            sub_144d9c130(((uint64_t)(v48)));
                                        }
                                        *(uint32_u *)&local_c20[192] = 4;
                                        *(uint64_u *)&local_c20[200] = 0;
                                        v51 = ((struct class_14671a208 *)(*(ptr_u *)&local_c58[16]));
                                        v52 = *(uint32_u *)&local_c58[12];
                                        if (v52 != 0) {
                                            v53 = (uint64_t)v52 * 56;
                                            do {
                                                v51->vt->vf0_deleting_dtor(v51, 0);
                                                v51 = ((struct class_14671a208 *)(((char *)((void *)v51)) + 56));
                                                v53 = v53 - 56;
                                            } while (v53 != 0);
                                            v51 = ((struct class_14671a208 *)(*(ptr_u *)&local_c58[16]));
                                        }
                                        *(uint32_u *)&local_c58[12] = 0;
                                        if (__builtin_expect(!!((void *)local_c40 != v51 && v51 != NULL), 0)) {
                                            sub_144d9c130(((uint64_t)(v51)));
                                        }
                                        if (v43) break;
                                        v36 = *(uint32_u *)&local_af0[4];
                                        v40 = a2->f0x4_32;
                                        v28 = ((struct s_1401e3f70_32 *)(*(ptr_u *)&local_df8[112]));
                                    }
                                    v35 = v35 + 1;
                                    if (v35 >= v36) break;
                                    if (v40 != 0) break;
                                }
                            }
                        }
                    }
                    if (__builtin_expect(!!(*(uint8_t *)&local_df8[76] != 0), 0)) {
                        v54 = a3->f0x4_32;
                        if (__builtin_expect(!!(v54 != a3->f0x0_32), 1)) {
                            v55 = (void *)a3->f0x8_64;
                            v57 = *(uint32_u *)&local_df8[88];
                            v56 = *(uint32_u *)&local_df8[92];
                            v58 = *(uint64_u *)&local_df8[80];
                            a3->f0x4_32 = v54 + 1;
                            v59 = ((char *)(v55)) + (uint64_t)v54 * 24;
                            *(uint32_u *)v59 = v56;
                            v60 = *(uint64_u *)&local_df8[96];
                            *(uint32_u *)(((char *)(v59)) + 4) = v57;
                            *(uint64_u *)(((char *)(v59)) + 8) = v58;
                            *(uint64_u *)(((char *)(v59)) + 16) = v60;
                        }
                    }
                    *(uint32_u *)&local_af0[4] = 0;
                    v23 = *(uint64_u *)&local_df8[104];
                    v61 = *(uint64_u *)&local_af0[8];
                    if ((uint64_t)local_ae0 == v61 || v61 == 0) goto continue_b84;
                    sub_144d9c130(v61);
                    goto continue_b84;
                }
                v29 = 0x56df61f;
            }
            sub_142eb5c00(a2, v29);
            break;
        continue_b84:
            v24 = v24 + 1;
            if (v24 == v23) break;
        }
    }
    v62 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_1408f8460(a2, 1, 0);
    sub_142ed0900(a2);
    if (a2->f0x4_32 == 0) {
        return v62;
    }
    sub_145ececb0(a2);
    a3->f0x4_32 = 0;
    return ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(a2->f0x4_32 == 0);
}

void sub_142ed0900(struct s_142ed0900_0 *a1)
{
    struct s_142ed0900_32 *v1;
    struct s_142ed0900_33 *v2;
    uint32_t v3;
    void *v4;
    struct s_142ed0900_35 *v5;
    uint8_t local_28[24];

    if ((uint8_t)sub_144fd5ee0(((struct class_146393b60 *)(a1->f0x48_64))) == 0) {
        return;
    }
    v1 = (struct s_142ed0900_32 *)a1->f0x48_64;
    v2 = (struct s_142ed0900_33 *)sub_140129260(v1);
    if (v2->f0x0_64 != 0 && v2->f0x8_64 != 0) {
        return;
    }
    v3 = v1->f0xc_32;
    v4 = *(ptr_u *)(v1->f0x10_64 + 112);
    *(uint128_t *)local_28 = *(uint128_u *)(v4 != NULL ? (uint64_t)v4 + 32 : (uint64_t)&g_14abb6900);
    *(uint32_u *)&local_28[16] = 0x4f31c2d3;
    *(uint32_u *)&local_28[20] = v3;
    v5 = (struct s_142ed0900_35 *)sub_144fa9df0(local_28, a1, 0);
    if (v5->f0x38_32 == *(uint32_u *)&g_1498f78f0 && v5->f0x18_64 == *(uint64_u *)&g_1498f78d0 && v5->f0x10_64 == *(uint64_u *)&g_1498f78c8) {
        if (v5->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
            sub_142eb5c00(a1, 0x5f048cf2);
        }
    }
    return;
}

int32_t sub_142ed09c0(struct s_142ed09c0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142ed09c0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v11, v12, v15, v16, v17, v18, v19;
    void *v8, *v13;
    uint128_t v10, v14;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[96];

    local_98 = a2;
    if (*(uint32_u *)&g_14ab3cd80 != a3) {
        local_94 = a3;
        sub_144fa9690(((struct s_141fe5280_0 *)(local_90)), ((struct s_1405334e0_37 *)(a1->f0x8_64)), &local_94, 0);
        v1 = (struct s_142ed09c0_32 *)sub_142ed0af0(((uint64_t)(&local_98)), ((struct s_142ed0af0_1 *)(local_90)));
        v2 = *(uint32_u *)&g_147ed5598;
        v3 = v1->f0x0_32;
        v4 = v1->f0x4_32;
        v5 = *(uint32_u *)&g_147ed559c;
        sub_144fa9760(((struct s_140609c80_0 *)(local_90)));
        if (v3 != v2 || v4 != v5) {
            return v4;
        }
    }
    v6 = a1->f0x20_32;
    if (v6 == 0) {
        return 0;
    }
    v7 = local_98;
    v8 = (void *)a1->f0x28_64;
    v9 = v6 - 1;
    v10 = (uint8_t)v7 & 0x7f;
    v11 = v7 >> 7;
    for (;;) {
        v12 = v11 & v9;
        v13 = ((char *)(v8)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v7) goto continue_142ed0a96;
                v18 = (v12 << 4) | v17;
                if (__builtin_expect(!!(v18 == -1), 0)) {
                    return 0;
                }
                return *(uint32_u *)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20);
            continue_142ed0a96:
                v19 = (v16 - 1) & v16;
                v16 = v19;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            return 0;
        }
        v11 = v12 + 1;
    }
}

void *sub_142ed0af0(uint64_t a1, struct s_142ed0af0_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_144fa9ad0_0 *v3;
    uint8_t local_100[16];
    uint64_t local_f0;
    uint8_t local_e8[15];
    uint8_t local_d9[89];
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = (uint64_t)local_71 & 0xfffffffffffffff0;
    *(ptr_u *)local_100 = &local_f0;
    local_f0 = 0;
    *(uint64_u *)&local_100[8] = a1;
    if (v1 != 0) {
        *(uint128_u *)v1 = *(uint128_u *)local_100;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_142ed0be0;
    *(ptr_u *)&local_71[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    sub_142ed0c20(((struct s_140217af0_32 *)(a2)), ((struct s_14005bce0_47 *)(local_80)));
    v2 = *(uint64_u *)&local_71[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    v3 = ((struct s_1404dd080_0 *)(*(ptr_u *)(a2->f0x48_64 + 16)));
    v4 = (uint64_t)local_d9 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = local_100;
        *(ptr_u *)(v4 + 8) = a2;
    }
    *(ptr_u *)&local_d9[65] = (void *)sub_142ed0c80;
    *(ptr_u *)&local_d9[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_d9[81] = (void *)sub_140004380;
    sub_144fa9ad0(v3, ((struct s_1402432d0_32 *)(local_e8)), 128, ((uint64_t)(sub_1408d04c0)));
    v5 = local_f0;
    return (void *)(v5 != 0 ? v5 : (uint64_t)&g_147ed5598);
}

int32_t sub_142ed0be0(struct s_142ed0be0_0 *a1, struct s_142ed0be0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x0_32;
    if ((v1 != *(uint32_u *)&g_147ed5598 || a2->f0x4_32 != *(uint32_u *)&g_147ed559c) && *(uint32_u *)a1->f0x8_64 == v1) {
        *(ptr_u *)a1->f0x0_64 = a2;
        return 0;
    }
    return 1;
}

int32_t sub_142ed0c20(struct s_142ed0c20_0 *a1, struct s_142ed0c20_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    v2 = (uint64_t)a1->f0x3c_32 - 1;
    for (;;) {
        if ((int32_t)v2 < 0) break;
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)a2->f0x50_64))(v1, ((uint64_t)((uint32_t)v2 & 0x7fffffff) << 3) + a1->f0x40_64)   != 0) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return (uint32_t)v2 >> 31;
}

int32_t sub_142ed0c80(struct s_142ed0c80_0 *a1, struct s_142ed0c80_1 *a2)
{
    struct s_142ed0c80_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_71[89];

    if (a2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1455b8b20(((struct s_1455b8b20_0 *)(a2))) == 0) {
        return 1;
    }
    local_80 = a2->f0x8_32;
    v1 = (struct s_142ed0c80_32 *)a1->f0x8_64;
    local_84 = v1->f0x0_32;
    if ((uint8_t)sub_14527ef80(((struct s_14037e570_0 *)(&local_80)), ((struct s_14037e570_0 *)(&local_84))) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1401035c0(*(uint32_u *)(v1->f0x48_64 + 12), *(uint32_u *)(a2->f0x50_64 + 12)) == 0) {
        return 1;
    }
    v2 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(uint128_u *)v2 = *(uint128_u *)a1->f0x0_64;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_142ed0be0;
    *(ptr_u *)&local_71[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    v3 = sub_142ed0c20(((struct s_140217af0_32 *)(((char *)((void *)a2)) + 8)), ((struct s_14005bce0_47 *)(&local_80)));
    v4 = *(uint64_u *)&local_71[81];
    if (v4 != 0) {
        ((fn_t)v4)(v2);
    }
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    return 1;
}

void *sub_142ed0d60(uint32_t a1)
{
    return a1 == 0 ? (void *)&g_1463948b4 : (void *)&g_14655cfec;
}

int32_t sub_142ed0d80(struct s_142ed0d80_0 *a1, struct s_142ed0d80_1 *a2, uint32_t a3)
{
    struct s_142ed0d80_32 *v1;
    void *v2;

    v1 = (struct s_142ed0d80_32 *)sub_142eb6ca0(((void *)(a2->f0x8_64)), a2->f0x10_16, a1->f0x0_32, a3);
    if (v1 != NULL) {
        v2 = (void *)a1->f0x8_64;
        *(uint64_u *)v2 = *(uint64_u *)v2 + v1->f0x18_64;
    }
    return 1;
}

int32_t sub_142ed0dc0(struct s_142ed0dc0_0 *a1, void *a2, uint32_t a3, struct s_142ed0dc0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_142ed0dc0_33 *v1;
    uint64_t v2, v11, v12, v15, v21, v29, v30, v31, v33, v34, v35, v38, v41, v44;
    struct s_142ed0dc0_34 *v3;
    uint32_t v4, v5, v6, v8, v10, v13, v14, v16, v19, v20, v22, v23, v24, v25, v37, v40, v43;
    void *v7, *v18, *v32, *v36, *v39;
    struct s_142ed0dc0_35 *v9;
    uint8_t v17;
    struct s_144fa9920_0 *v26, *v28;
    struct s_145416590_0 *v27;
    struct class_14671a208 *v42;
    uint32_t local_b94;
    uint64_t local_b90;
    uint8_t local_b88[32];
    uint8_t local_b68[24];
    uint8_t local_b50[32];
    uint8_t local_b30[208];
    uint8_t local_a60[96];
    uint8_t local_a00[16];
    uint8_t local_9f0[1968];
    uint8_t local_240[512];

    v1 = (struct s_142ed0dc0_33 *)a5;
    v2 = a3;
    v3 = (struct s_142ed0dc0_34 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)a2 + 3200))), a1->f0x0_32);
    if (v3 == NULL) {
        sub_142eb5c00(v1, 0x18f08a3f);
        v4 = 0;
    } else {
        v5 = v1->f0xc_32;
        *(uint32_u *)local_b68 = 0;
        v6 = a1->f0x4_32;
        *(ptr_u *)&local_b68[16] = local_b50;
        *(uint32_u *)&local_b68[8] = 4;
        *(uint32_u *)&local_b50[8] = 0;
        *(ptr_u *)local_b50 = (void *)&g_14671a208;
        *(ptr_u *)&local_b50[24] = local_b30;
        *(uint32_u *)&local_b50[16] = 1;
        *(uint32_u *)&local_b30[16] = v6;
        *(uint128_u *)local_b30 = *(uint128_u *)a4;
        *(uint32_u *)&local_b50[20] = 1;
        *(uint32_u *)&local_b68[12] = 1;
        *(ptr_u *)&local_b30[200] = local_a60;
        *(uint64_u *)&local_b30[192] = 4;
        sub_142ec3d60(((struct s_1408f8e20_1 *)(local_a00)), v3, ((struct s_142ec3d60_2 *)(local_b68)), a1->f0xa_16, a1->f0xa_16, a1->f0x8_8, a3, ((uint64_t)(v1)), a1->f0x24_32 == 0);
        if ((uint8_t)sub_141fe5170(((struct s_140072420_39 *)(local_a00)), v1) == 0) {
            sub_142eb5c00(v1, 0x56df61f);
            v4 = 0;
        } else {
            v7 = (void *)a6;
            *(uint64_u *)v7 = *(uint64_u *)v7 + 1;
            if (a1->f0x24_32 != 0) {
                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_b88)), 0);
                v8 = *(uint32_u *)&local_9f0[1956];
                local_b94 = v1->f0xc_32;
                if (v8 != 0) {
                    v9 = ((struct s_142ecf510_33 *)(*(ptr_u *)&local_9f0[1960]));
                    v10 = local_b94;
                    v11 = a4->f0x0_64;
                    v12 = a4->f0x8_64;
                    v13 = a1->f0x4_32;
                    v14 = v3->f0x8_32;
                    v15 = ((uint64_t)v8 << 5) + (uint64_t)v9;
                    v16 = v10 - v5;
                    v17 = (v10 <= v5) | (v1->f0x4_32 != 0);
                    local_b90 = (uint64_t)v5 * 216 + v1->f0x10_64 + 60;
                    do {
                        if (v9->f0x4_32 != v14 || v9->f0x10_64 != v12 || v9->f0x8_64 != v11 || ((v9->f0x18_32 != v13) | v17) != 0) goto continue_b18;
                        v18 = (void *)local_b90;
                        v19 = v16;
                        while (*(uint64_u *)local_b88 == 0 || *(uint64_u *)&local_b88[8] == 0) {
                            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v18)) - 4) == v9->f0x4_32 && *(uint64_u *)(((char *)(v18)) - 36) == v12 && *(uint64_u *)(((char *)(v18)) - 44) == v11 && *(uint32_u *)v18 == v13), 1)) {
                                *(uint128_t *)local_b88 = *(uint128_u *)(((char *)(v18)) - 60);
                            }
                            if (v19 == 1) break;
                            v18 = ((char *)(v18)) + 216;
                            v19 = v19 - 1;
                        }
                    continue_b18:
                        v9 = ((struct s_142ecf510_33 *)(((char *)((void *)v9)) + 32));
                    } while ((uint64_t)v9 != v15);
                }
                v20 = a1->f0x24_32;
                v21 = a6;
                v22 = local_b94 + v20;
                if (v1->f0x8_32 >= v22) {
                    v23 = v20;
                } else {
                    local_b90 = sub_144d9c140(8, (uint64_t)v22 * 216);
                    v24 = v1->f0xc_32;
                    if (v24 == 0) {
                        v25 = v22;
                    } else {
                        v26 = (struct s_144fa9920_0 *)v1->f0x10_64;
                        local_b94 = v22;
                        v27 = (struct s_145416590_0 *)local_b90;
                        *(uint64_u *)&local_b88[24] = v24;
                        v28 = v26;
                        v29 = (uint64_t)v24 * 216;
                        do {
                            if (v27 != NULL) {
                                sub_145416590(v27, ((struct s_14006a130_0 *)(v28)));
                            }
                            v27 = ((struct s_14006a130_0 *)(((char *)((void *)v27)) + 216));
                            v28 = ((struct s_1408fa190_0 *)(((char *)((void *)v28)) + 216));
                            v29 = v29 - 216;
                        } while (v29 != 0);
                        v21 = a6;
                        v25 = local_b94;
                        v30 = *(uint64_u *)&local_b88[24] * 216;
                        do {
                            sub_144fa98f0(v26);
                            v26 = ((struct s_1408fa190_0 *)(((char *)((void *)v26)) + 216));
                            v30 = v30 - 216;
                        } while (v30 != 0);
                    }
                    v31 = v1->f0x10_64;
                    if (v31 != 0) {
                        sub_144d9c130(v31);
                    }
                    v1->f0x10_64 = local_b90;
                    v1->f0x8_32 = v25;
                    v23 = a1->f0x24_32;
                }
                if (v23 != 0) {
                    v33 = (uint64_t)v23 << 3;
                    v32 = (void *)a1->f0x28_64;
                    v34 = 0;
                    do {
                        if (__builtin_expect(!!((uint8_t)sub_142ed0dc0(((struct s_142ed0dc0_0 *)(*(uint64_u *)(((char *)(v32)) + v34))), a2, v2, ((struct s_140007b80_0 *)(local_b88)), ((uint64_t)(v1)), v21)   == 0), 0)) {
                            v4 = 0;
                            goto L_b38;
                        }
                        v34 = v34 + 8;
                    } while (v33 != v34);
                }
            }
            v4 = (v2 & 0xffffffffffffff00) | 1;
        }
    L_b38:
        *(uint32_u *)&local_9f0[1956] = 0;
        v35 = *(uint64_u *)&local_9f0[1960];
        if ((uint64_t)local_240 != v35 && v35 != 0) {
            sub_144d9c130(v35);
        }
        *(uint32_u *)&local_9f0[1952] = 16;
        *(uint64_u *)&local_9f0[1960] = 0;
        v36 = *(ptr_u *)&local_a00[8];
        v37 = *(uint32_u *)&local_a00[4];
        if (__builtin_expect(!!(v37 != 0), 0)) {
            v38 = (uint64_t)v37 * 488;
            do {
                VCALL(v36, 0)(v36, 0);
                v36 = ((char *)(v36)) + 488;
                v38 = v38 - 488;
            } while (v38 != 0);
            v36 = *(ptr_u *)&local_a00[8];
        }
        *(uint32_u *)&local_a00[4] = 0;
        if (__builtin_expect(!!((void *)local_9f0 != v36 && v36 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v36)));
        }
        v39 = *(ptr_u *)&local_b30[200];
        v40 = *(uint32_u *)&local_b30[196];
        if (v40 != 0) {
            v41 = ((uint64_t)v40 << 3) + ((uint64_t)v40 << 4);
            do {
                VCALL(v39, 0)(v39, 0);
                v39 = ((char *)(v39)) + 24;
                v41 = v41 - 24;
            } while (v41 != 0);
            v39 = *(ptr_u *)&local_b30[200];
        }
        *(uint32_u *)&local_b30[196] = 0;
        if ((void *)local_a60 != v39 && v39 != NULL) {
            sub_144d9c130(((uint64_t)(v39)));
        }
        *(uint32_u *)&local_b30[192] = 4;
        *(uint64_u *)&local_b30[200] = 0;
        v42 = ((struct class_14671a208 *)(*(ptr_u *)&local_b68[16]));
        v43 = *(uint32_u *)&local_b68[12];
        if (v43 != 0) {
            v44 = (uint64_t)v43 * 56;
            do {
                v42->vt->vf0_deleting_dtor(v42, 0);
                v42 = ((struct class_14671a208 *)(((char *)((void *)v42)) + 56));
                v44 = v44 - 56;
            } while (v44 != 0);
            v42 = ((struct class_14671a208 *)(*(ptr_u *)&local_b68[16]));
        }
        *(uint32_u *)&local_b68[12] = 0;
        if (__builtin_expect(!!((void *)local_b50 != v42 && v42 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v42)));
        }
    }
    return v4;
}

uint64_t sub_142ed12b0(struct s_142ed12b0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    void *v2, *v6, *v7, *v11;
    uint32_t v3, v8;
    uint64_t v4, v5, v9, v10;
    uint8_t local_48[24];
    uint8_t local_30[17];

    v1 = a1->f0x88_8;
    v2 = (void *)((rax & 0xffffffffffffff00) | v1);
    if ((v1 & 1) == 0) {
        if (a2 == 0xa1212100 || a2 == 0) {
            return (uint64_t)v2;
        }
    }
    a1->f0x88_8 = v1 | 1;
    *(uint32_u *)local_48 = a2;
    *(uint128_u *)&local_48[8] = 0;
    v3 = a1->f0x54_32;
    if (v3 != 0) {
        v2 = (void *)a1->f0x58_64;
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v5 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v5) == a2) {
                return (uint64_t)v2;
            }
            v5 = v5 + 24;
        } while (v4 != v5);
    }
    v2 = (void *)sub_1459ca930(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 80)), local_48);
    v6 = (void *)a1->f0x70_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = ((char *)(v6)) + 32;
    sub_141791cf0(((struct s_140003fc0_0 *)(((char *)(v2)) + 8)), ((struct s_1400155c0_1 *)(local_30)), v7);
    v8 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v9 = v8 >> 4;
        v10 = v8 & 0xf;
        v11 = *(ptr_u *)local_30;
    } else {
        v9 = v8 >> 4;
        v11 = *(ptr_u *)local_30;
        v10 = v8 & 0xf;
        *(uint128_u *)(((char *)(v11)) + v9 * 400 + v10 * 24 + 16) = *(uint128_u *)v7;
    }
    *(ptr_u *)(((char *)(v11)) + v9 * 400 + v10 * 24 + 32) = v6;
    return v10 * 3;
}

void sub_142ed13b0(struct s_142ed13b0_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;

    if (a2 == 0) {
        return;
    }
    v1 = (void *)a1->f0x80_64;
    v2 = a1->f0x7c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)(v1)) + v4) == a2) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 != a1->f0x78_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x7c_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v1, ((void *)(a1->f0x80_64)), (uint64_t)v7 << 3);
        }
        v8 = a1->f0x80_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x80_64 = (uint64_t)v1;
        a1->f0x78_32 = v6;
        v5 = a1->f0x7c_32;
    }
    a1->f0x7c_32 = (uint32_t)v5 + 1;
    *(uint64_u *)(((char *)(v1)) + (v5 << 3)) = a2;
    return;
}

uint64_t sub_142ed14a0(struct s_142eca070_0 *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 144;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_142eca070(a1, a2, a3, a4);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_142ed14f0(struct s_142ed14f0_0 *a1, uint32_t a2)
{
    struct s_140c38280_0 *v1;
    struct s_140bfdaf0_0 *v2;
    uint32_t local_14;

    v1 = (struct s_140c38280_0 *)a1->f0x10_64;
    local_14 = a2;
    v2 = (struct s_140bfdaf0_0 *)sub_140c38280(v1, &local_14);
    if (v2 == NULL) {
        return;
    }
    sub_140bfdaf0(v2, ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)); return;
}

void sub_142ed1540(uint64_t a1, uint64_t a2, struct class_14655d0f0 *a3, uint8_t a4)
{
    sub_142ed1550(a1, a2, ((struct s_142ed1550_2 *)(a3)), a4); return;
}

void sub_142ed1550(uint64_t a1, uint64_t a2, struct s_142ed1550_2 *a3, uint8_t a4)
{
    uint64_t v1, v4, v5, v6, v7, v9, v10, v13, v14, v15, v18, v19, v20, v22, v25, v29, v30, v31, v37;
    uint32_t v2, v11, v16, v23, v27, v35;
    void *v3, *v8, *v12, *v17, *v21, *v28, *v32, *v33, *v34, *v36, *v38, *v40, *v41;
    struct s_1409ef5e0_1 *v24;
    struct class_14655d110 *v26;
    struct s_140daac10_0 *v39;
    uint8_t local_249[33];
    uint8_t local_228[64];
    uint8_t local_1e8[240];
    uint8_t local_f8[129];
    uint8_t local_70[21];

    *(uint8_t *)local_249 = a4;
    *(uint64_u *)&local_249[17] = a1;
    *(uint64_u *)&local_249[25] = a2;
    *(ptr_u *)&local_249[9] = a3;
    v1 = a3->f0xd_64;
    *(uint64_u *)&local_228[8] = a3->f0x8_64;
    *(uint64_u *)&local_228[13] = v1;
    *(ptr_u *)local_228 = (void *)&g_14655d0f0;
    *(uint128_u *)&local_228[24] = *(uint128_u *)(((char *)((void *)a3)) + 24);
    *(uint32_u *)&local_228[40] = a3->f0x28_32;
    *(ptr_u *)&local_228[56] = local_1e8;
    *(uint64_u *)&local_228[48] = 4;
    v2 = a3->f0x34_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a3->f0x38_64;
        if (v2 > 4) {
            v4 = sub_144d9c140(8, (uint64_t)v2 * 56);
            if (v4 == 0) {
                v4 = (uint64_t)local_1e8;
            }
            *(uint64_u *)&local_228[56] = v4;
            *(uint32_u *)&local_228[48] = v2;
        } else {
            v4 = (uint64_t)local_1e8;
        }
        v5 = (uint64_t)v2 * 0xffffffffffffffc8;
        v6 = 24;
        v7 = v4 + 32;
        for (;;) {
            v8 = ((char *)(v3)) + v6;
            *(uint32_u *)(v7 - 24) = *(uint32_u *)(((char *)(v8)) - 16);
            *(ptr_u *)(v7 - 32) = (void *)&g_14671a208;
            v9 = v7 - 8;
            *(uint64_u *)v9 = v7;
            v10 = v7 - 16;
            *(uint64_u *)v10 = 1;
            v11 = *(uint32_u *)(((char *)(v8)) - 4);
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = *(ptr_u *)v8;
                v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
                if (v11 != 1) {
                    *(ptr_u *)&local_249[1] = v12;
                    v14 = sub_144d9c140(8, v13);
                    if (v14 == 0) {
                        v14 = v7;
                    }
                    v12 = *(ptr_u *)&local_249[1];
                    *(uint64_u *)v9 = v14;
                    *(uint32_u *)v10 = v11;
                } else {
                    v14 = v7;
                }
                memcpy(((void *)(v14)), v12, v13);
                *(uint32_u *)(v7 - 12) = v11;
            }
            v15 = v6 + 56;
            v7 = v7 + 56;
            if (v5 + v6 == -32) break;
            v6 = v15;
        }
        a3 = ((struct s_142ed1550_2 *)(*(ptr_u *)&local_249[9]));
        *(uint32_u *)&local_228[52] = v2;
    }
    *(ptr_u *)&local_1e8[232] = local_f8;
    *(uint64_u *)&local_1e8[224] = 4;
    v16 = a3->f0x124_32;
    if (v16 != 0) {
        v17 = (void *)a3->f0x128_64;
        if (v16 < 5) {
            v18 = (uint64_t)local_f8;
        } else {
            v18 = sub_144d9c140(8, ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4));
            if (v18 == 0) {
                v18 = (uint64_t)local_f8;
            }
            *(uint64_u *)&local_1e8[232] = v18;
            *(uint32_u *)&local_1e8[224] = v16;
        }
        v19 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4);
        v20 = 0;
        do {
            v21 = ((char *)(v17)) + v20;
            v22 = v18 + v20;
            *(uint32_u *)(v22 + 8) = *(uint32_u *)(((char *)(v21)) + 8);
            *(ptr_u *)v22 = (void *)&g_1462feb60;
            *(uint32_u *)(v22 + 16) = *(uint32_u *)(((char *)(v21)) + 16);
            v20 = v20 + 24;
        } while (v19 != v20);
        a3 = ((struct s_142ed1550_2 *)(*(ptr_u *)&local_249[9]));
        *(uint32_u *)&local_1e8[228] = v16;
    }
    *(uint128_u *)&local_f8[96] = 0;
    v23 = a3->f0x194_32;
    if (v23 != 0) {
        v25 = (uint64_t)v23 << 5;
        v24 = (struct s_1409ef5e0_1 *)a3->f0x198_64;
        v26 = (struct class_14655d110 *)sub_144d9c140(8, v25);
        *(ptr_u *)&local_f8[104] = v26;
        if (v26 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_f8[96] = v23;
        do {
            if (v26 != NULL) {
                ((struct class_14655d110 *)(v26))->ctor(v24);
            }
            v26 = ((struct class_14655d110 *)(((char *)((void *)v26)) + 32));
            v24 = ((struct s_1409ef5e0_1 *)(((char *)((void *)v24)) + 32));
            v25 = v25 - 32;
        } while (v25 != 0);
        *(uint32_u *)&local_f8[100] = v23;
    }
    *(uint128_u *)&local_f8[112] = 0;
    v27 = a3->f0x1a4_32;
    if (__builtin_expect(!!(v27 != 0), 1)) {
        v28 = (void *)a3->f0x1a8_64;
        v29 = ((uint64_t)v27 << 3) + ((uint64_t)v27 << 4);
        v30 = sub_144d9c140(8, v29);
        *(uint64_u *)&local_f8[120] = v30;
        if (__builtin_expect(!!(v30 == 0), 0)) {
            __trap("bp");
        }
        *(uint64_u *)&local_249[1] = v27;
        *(uint32_u *)&local_f8[112] = v27;
        v31 = 0;
        do {
            v32 = (void *)(v30 + v31);
            if (v32 == NULL) goto continue_b27;
            v33 = ((char *)(v28)) + v31;
            *(uint32_u *)v32 = *(uint32_u *)v33;
            v34 = ((char *)(v32)) + 8;
            *(uint128_u *)v34 = 0;
            v35 = *(uint32_u *)(((char *)(v33)) + 12);
            if (v35 == 0) goto continue_b27;
            v36 = *(ptr_u *)(((char *)(v33)) + 16);
            v37 = (uint64_t)v35 << 4;
            v38 = (void *)sub_144d9c140(8, v37);
            *(ptr_u *)(((char *)(v32)) + 16) = v38;
            if (v38 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v34 = v35;
            memcpy(v38, v36, v37);
            *(uint32_u *)(((char *)(v32)) + 12) = v35;
        continue_b27:
            v31 = v31 + 24;
        } while (v29 != v31);
        a3 = ((struct s_142ed1550_2 *)(*(ptr_u *)&local_249[9]));
        *(uint32_u *)&local_f8[116] = *(uint64_u *)&local_249[1];
    }
    *(uint8_t *)&local_f8[128] = a3->f0x1b0_8;
    sub_142ed1990(((struct s_142ed1990_0 *)(local_70)), ((struct s_142ed1990_1 *)(((char *)((void *)a3)) + 440)));
    v39 = ((struct class_146393b60 *)(*(ptr_u *)&local_249[17]));
    *(uint32_u *)&local_70[16] = a3->f0x1c8_32;
    *(uint8_t *)&local_70[20] = a3->f0x1cc_8;
    v40 = (void *)sub_142ed1ab0(v39, local_249, ((struct class_14655d0f0 *)(local_228)));
    if (v40 == NULL) {
        v41 = (void *)&g_14ab3cd80;
    } else if ((uint8_t)sub_140daac10(v39, v40) == 0) {
        VCALL(v40, 3)(v40, 1);
        v41 = (void *)&g_14ab3cd80;
    } else {
        v41 = ((char *)(v40)) + 8;
    }
    *(uint32_u *)*(uint64_u *)&local_249[25] = *(uint32_u *)v41;
    return;
}

struct s_142ed1990_0 *sub_142ed1990(struct s_142ed1990_0 *a1, struct s_142ed1990_1 *a2)
{
    uint32_t v1, v6;
    struct s_142ed1990_32 *v2;
    uint64_t v3, v5, v7;
    struct class_14655d108 *v4;
    struct s_142ed43a0_1 *v8;
    struct s_142ed43a0_0 *v9;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (struct s_142ed1990_32 *)a2->f0x8_64;
    v3 = (uint64_t)v1 << 5;
    v4 = (struct class_14655d108 *)sub_144d9c140(8, v3);
    a1->f0x8_64 = (uint64_t)v4;
    if (v4 == NULL) {
        __trap("bp");
    }
    v5 = v3 + (uint64_t)v2;
    a1->f0x0_32 = v1;
    do {
        if (v4 == NULL) goto continue_b11;
        v4->f0x8_32 = v2->f0x8_32;
        v4->vt = ((struct class_14655d108_vtbl *)((void *)&g_14655d108));
        *(uint128_u *)&v4->f0x10_32 = 0;
        v6 = v2->f0x14_32;
        if (v6 == 0) goto continue_b11;
        v7 = (uint64_t)v6 * 104;
        v8 = (struct s_142ed43a0_1 *)v2->f0x18_64;
        v9 = (struct s_142ed43a0_0 *)sub_144d9c140(8, v7);
        v4->f0x18_64 = (uint64_t)v9;
        if (v9 == NULL) {
            __trap("bp");
        }
        v4->f0x10_32 = v6;
        do {
            if (v9 != NULL) {
                sub_142ed43a0(v9, v8);
            }
            v9 = ((struct s_142ed43a0_0 *)(((char *)((void *)v9)) + 104));
            v8 = ((struct s_142ed43a0_0 *)(((char *)((void *)v8)) + 104));
            v7 = v7 - 104;
        } while (v7 != 0);
        v4->f0x14_32 = v6;
    continue_b11:
        v2 = ((struct s_142ed1990_32 *)(((char *)((void *)v2)) + 32));
        v4 = ((struct class_14655d108 *)(((char *)((void *)v4)) + 32));
    } while ((uint64_t)v2 != v5);
    a1->f0x4_32 = v1;
    return a1;
}

void *sub_142ed1ab0(struct s_142ed1ab0_0 *a1, void *a2, struct class_14655d0f0 *a3)
{
    void *v1, *v10;
    struct s_142ed1ab0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7, v11;
    uint32_t v8;

    if ((uint8_t)sub_1404dd080(((struct s_1404dd080_0 *)(a1->f0x10_64))) == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15b0));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                v1 = NULL;
                ((struct class_14655d0f0 *)(a3))->dtor();
                return v1;
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
        v11 = v10 == NULL;
        if (v11 || v2->f0x18_64 == 0) {
            if (v11) {
                ((struct class_14655d0f0 *)(a3))->dtor();
                return v1;
            }
        } else {
            sub_14004c030(v2, v1);
        }
        ((struct class_146393e20 *)((struct class_146393e20 *)v1))->ctor(a1, a2, a3, *(uint32_u *)&g_14ab3cd80);
    }
    ((struct class_14655d0f0 *)(a3))->dtor();
    return v1;
}

struct class_146393e20 *class_146393e20::ctor(void *a2, void *a3, struct class_14655d0f0 *a4, uint32_t a5)
{
    struct class_146393e20 *self = this;
    void *v1, *v4, *v5, *v8, *v9, *v10, *v11, *v13, *v15, *v17, *v19, *v20, *v23, *v24, *v30, *v34, *v35,
        *v36, *v38, *v40;
    uint64_t v2, v6, v7, v14, v16, v21, v22, v27, v31, v32, v33, v39;
    uint32_t v3, v12, v18, v25, v29, v37;
    struct s_1409ef5e0_1 *v26;
    struct class_14655d110 *v28;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)self))->ctor_2(((uint64_t)(a2)), a3, a5);
    v1 = ((char *)((void *)self)) + 400;
    local_68 = (uint64_t)a4;
    local_70 = (uint64_t)self;
    self->vt = ((struct class_146393e20_vtbl *)((void *)&g_146393e20));
    self->f0x150_64 = (uint64_t)&g_14655d050;
    v2 = a4->f0xd_64;
    self->f0x158_64 = a4->f0x8_64;
    self->f0x15d_64 = v2;
    self->f0x150_64 = (uint64_t)&g_14655d0f0;
    *(uint128_u *)(((char *)((void *)self)) + 360) = *(uint128_u *)(((char *)((void *)a4)) + 24);
    self->f0x178_32 = a4->f0x28_32;
    self->f0x188_64 = (uint64_t)v1;
    self->f0x180_64 = 4;
    v3 = a4->f0x34_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a4->f0x38_64;
        if (__builtin_expect(!!(v3 > 4), 0)) {
            v5 = (void *)sub_144d9c140(8, (uint64_t)v3 * 56);
            if (v5 == NULL) {
                v5 = v1;
            }
            self->f0x188_64 = (uint64_t)v5;
            self->f0x180_32 = v3;
            v1 = v5;
        }
        v6 = (uint64_t)v3 * 0xffffffffffffffc8;
        v7 = 24;
        v8 = ((char *)(v1)) + 32;
        for (;;) {
            v9 = ((char *)(v4)) + v7;
            *(uint32_u *)(((char *)(v8)) - 24) = *(uint32_u *)(((char *)(v9)) - 16);
            *(ptr_u *)(((char *)(v8)) - 32) = (void *)&g_14671a208;
            v10 = ((char *)(v8)) - 8;
            *(ptr_u *)v10 = v8;
            v11 = ((char *)(v8)) - 16;
            *(uint64_u *)v11 = 1;
            v12 = *(uint32_u *)(((char *)(v9)) - 4);
            if (v12 != 0) {
                v13 = *(ptr_u *)v9;
                v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
                if (v12 != 1) {
                    v15 = (void *)sub_144d9c140(8, v14);
                    if (v15 == NULL) {
                        v15 = v8;
                    }
                    *(ptr_u *)v10 = v15;
                    *(uint32_u *)v11 = v12;
                } else {
                    v15 = v8;
                }
                memcpy(v15, v13, v14);
                *(uint32_u *)(((char *)(v8)) - 12) = v12;
            }
            v16 = v7 + 56;
            v8 = ((char *)(v8)) + 56;
            if (v6 + v7 == -32) break;
            v7 = v16;
        }
        self->f0x184_32 = v3;
    }
    v17 = ((char *)((void *)self)) + 640;
    self->f0x278_64 = (uint64_t)v17;
    self->f0x270_64 = 4;
    v18 = a4->f0x124_32;
    if (v18 != 0) {
        v19 = (void *)a4->f0x128_64;
        if (v18 >= 5) {
            v20 = (void *)sub_144d9c140(8, ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4));
            if (v20 == NULL) {
                v20 = v17;
            }
            self->f0x278_64 = (uint64_t)v20;
            self->f0x270_32 = v18;
            v17 = v20;
        }
        v21 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4);
        v22 = 0;
        do {
            v23 = ((char *)(v19)) + v22;
            v24 = ((char *)(v17)) + v22;
            *(uint32_u *)(((char *)(v24)) + 8) = *(uint32_u *)(((char *)(v23)) + 8);
            *(ptr_u *)v24 = (void *)&g_1462feb60;
            *(uint32_u *)(((char *)(v24)) + 16) = *(uint32_u *)(((char *)(v23)) + 16);
            v22 = v22 + 24;
        } while (v21 != v22);
        self->f0x274_32 = v18;
    }
    *(uint128_u *)&self->f0x2e0_32 = 0;
    v25 = a4->f0x194_32;
    if (v25 != 0) {
        v26 = (struct s_1409ef5e0_1 *)a4->f0x198_64;
        v27 = (uint64_t)v25 << 5;
        v28 = (struct class_14655d110 *)sub_144d9c140(8, v27);
        self->f0x2e8_64 = (uint64_t)v28;
        if (v28 == NULL) {
            __trap("bp");
        }
        self->f0x2e0_32 = v25;
        do {
            if (v28 != NULL) {
                ((struct class_14655d110 *)(v28))->ctor(v26);
            }
            v28 = ((struct class_14655d110 *)(((char *)((void *)v28)) + 32));
            v26 = ((struct s_1409ef5e0_1 *)(((char *)((void *)v26)) + 32));
            v27 = v27 - 32;
        } while (v27 != 0);
        self->f0x2e4_32 = v25;
    }
    *(uint128_u *)&self->f0x2f0_32 = 0;
    v29 = a4->f0x1a4_32;
    if (v29 != 0) {
        v30 = (void *)a4->f0x1a8_64;
        v31 = ((uint64_t)v29 << 3) + ((uint64_t)v29 << 4);
        v32 = sub_144d9c140(8, v31);
        self->f0x2f8_64 = v32;
        if (__builtin_expect(!!(v32 == 0), 0)) {
            __trap("bp");
        }
        local_60 = v29;
        self->f0x2f0_32 = v29;
        v33 = 0;
        do {
            v34 = (void *)(v32 + v33);
            if (v34 == NULL) goto continue_b27;
            v35 = ((char *)(v30)) + v33;
            *(uint32_u *)v34 = *(uint32_u *)v35;
            v36 = ((char *)(v34)) + 8;
            *(uint128_u *)v36 = 0;
            v37 = *(uint32_u *)(((char *)(v35)) + 12);
            if (v37 == 0) goto continue_b27;
            v38 = *(ptr_u *)(((char *)(v35)) + 16);
            v39 = (uint64_t)v37 << 4;
            v40 = (void *)sub_144d9c140(8, v39);
            *(ptr_u *)(((char *)(v34)) + 16) = v40;
            if (v40 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v36 = v37;
            memcpy(v40, v38, v39);
            *(uint32_u *)(((char *)(v34)) + 12) = v37;
        continue_b27:
            v33 = v33 + 24;
        } while (v31 != v33);
        self->f0x2f4_32 = v29;
    }
    self->f0x300_8 = a4->f0x1b0_8;
    sub_142ed1990(((struct s_142ed1990_0 *)(((char *)((void *)self)) + 776)), ((struct s_142ed1990_1 *)(((char *)((void *)a4)) + 440)));
    self->f0x318_32 = a4->f0x1c8_32;
    self->f0x31c_8 = a4->f0x1cc_8;
    return self;
}

void class_14655d0f0::dtor()
{
    void *v1, *v4, *v8, *v9, *v11, *v14, *v18, *v19, *v21, *v24, *v27;
    uint32_t v2, v5, v12, v15, v22, v25, v28;
    uint64_t v3, v6, v7, v10, v13, v16, v17, v20, v23, v26, v29;

    this->vt = ((struct class_14655d0f0_vtbl *)((void *)&g_14655d0f0));
    v1 = (void *)this->f0x198_64;
    v2 = this->f0x194_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (void *)this->f0x198_64;
    }
    this->f0x194_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x198_64 = 0;
    this->f0x190_32 = 0;
    v4 = (void *)this->f0x1a8_64;
    v5 = this->f0x1a4_32;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        v7 = 0;
        do {
            v8 = ((char *)(v4)) + v7;
            *(uint32_u *)(((char *)(v8)) + 12) = 0;
            v9 = ((char *)(v8)) + 16;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(((char *)(v8)) + 8) = 0;
            *(uint64_u *)v9 = 0;
            v7 = v7 + 24;
        } while (v6 != v7);
        v4 = (void *)this->f0x1a8_64;
    }
    this->f0x1a4_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x1a8_64 = 0;
    this->f0x1a0_32 = 0;
    this->f0x1b0_8 = 0;
    v11 = (void *)this->f0x1c0_64;
    v12 = this->f0x1bc_32;
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 5;
        do {
            VCALL(v11, 0)(v11, 0);
            v11 = ((char *)(v11)) + 32;
            v13 = v13 - 32;
        } while (v13 != 0);
        v11 = (void *)this->f0x1c0_64;
    }
    this->f0x1bc_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x1b8_32 = 0;
    this->f0x1c0_64 = 0;
    v14 = (void *)this->f0x1a8_64;
    v15 = this->f0x1a4_32;
    if (v15 != 0) {
        v16 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4);
        v17 = 0;
        do {
            v18 = ((char *)(v14)) + v17;
            *(uint32_u *)(((char *)(v18)) + 12) = 0;
            v19 = ((char *)(v18)) + 16;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            *(uint32_u *)(((char *)(v18)) + 8) = 0;
            *(uint64_u *)v19 = 0;
            v17 = v17 + 24;
        } while (v16 != v17);
        v14 = (void *)this->f0x1a8_64;
    }
    this->f0x1a4_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x1a0_32 = 0;
    this->f0x1a8_64 = 0;
    v21 = (void *)this->f0x198_64;
    v22 = this->f0x194_32;
    if (v22 != 0) {
        v23 = (uint64_t)v22 << 5;
        do {
            VCALL(v21, 0)(v21, 0);
            v21 = ((char *)(v21)) + 32;
            v23 = v23 - 32;
        } while (v23 != 0);
        v21 = (void *)this->f0x198_64;
    }
    this->f0x194_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    this->f0x190_32 = 0;
    this->f0x198_64 = 0;
    v24 = (void *)this->f0x128_64;
    v25 = this->f0x124_32;
    if (__builtin_expect(!!(v25 != 0), 0)) {
        v26 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4);
        do {
            VCALL(v24, 0)(v24, 0);
            v24 = ((char *)(v24)) + 24;
            v26 = v26 - 24;
        } while (v26 != 0);
        v24 = (void *)this->f0x128_64;
    }
    this->f0x124_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 304 != (uint64_t)v24 && v24 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    this->f0x120_32 = 4;
    this->f0x128_64 = 0;
    v27 = (void *)this->f0x38_64;
    v28 = this->f0x34_32;
    if (v28 != 0) {
        v29 = (uint64_t)v28 * 56;
        do {
            VCALL(v27, 0)(v27, 0);
            v27 = ((char *)(v27)) + 56;
            v29 = v29 - 56;
        } while (v29 != 0);
        v27 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 64 != (uint64_t)v27 && v27 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v27)));
    }
    this->f0x30_32 = 4;
    this->f0x38_64 = 0;
    return;
}

int8_t sub_142ed22e0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x4334b3be) | (a2 == 0x61e068df);
}

void *class_146393e20__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x61e068df;
    return a2;
}

struct class_146393e20 *class_146393e20::vf3(uint32_t a2)
{
    struct s_142ed2310_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_14655d0f0 *)((struct class_14655d0f0 *)((uint64_t)this + 336)))->dtor();
    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15b0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_146393e20__vf16(void)
{
    return 0x6fa98ac0;
}

int8_t class_146393e20__vf19(uint64_t a1, uint32_t a2)
{
    return (a2 != 0x4334b3be) & (a2 != 0x61e068df);
}

uint64_t class_146393e20::vf23()
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) + 8;
    v2 = ((char *)((void *)this)) + 336;
    if ((int8_t)this->f0x14c_8 > -1) {
        return ((uint64_t)(sub_142ed26f0(((struct class_14655d0f0 *)(v2)), ((struct s_140609c80_0 *)(v1)))).reg[0]);
    }
    return ((uint64_t)(sub_142ed2440(((struct class_14655d0f0 *)(v2)), ((struct s_140609c80_0 *)(v1)))).reg[0]);
}

__regs_t sub_142ed2440(struct s_142ed2440_0 *a1, struct s_142ed2440_1 *a2)
{
    uint32_t v1, v3, v5, v8, v13, v14, v22, v24, v27;
    uint64_t v2, v7, v10, v11, v18, v20, v26, v29;
    struct s_142ed40f0_1 *v4;
    struct s_142ed2440_32 *v6, *v25;
    struct s_142ed3f00_0 *v9, *v28;
    uint128_t v12;
    struct s_142ed2440_33 *v15;
    uint16_t v16;
    struct s_142ed2440_34 *v17, *v19;
    void *v21;
    struct s_142ed2440_35 *v23;
    uint8_t local_41;

    v1 = *(uint32_u *)sub_142ed2980(a1);
    if (v1 == 0) {
        if (a1->f0x1cc_8 != 1) {
            v2 = 0x1ae73071;
            return __tailcall(sub_142eb5c00(a2, v2));
        }
        v3 = a1->f0x18_32;
        v4 = (struct s_142ed40f0_1 *)sub_1433397f0(((struct s_140067900_33 *)(*(uint64_u *)&g_14abb9aa8)), v3);
        if (v4 == NULL) {
            v2 = 0x1ae73071;
            return __tailcall(sub_142eb5c00(a2, v2));
        }
        local_41 = 8;
        if ((uint8_t)sub_142ec3ca0(v3, &local_41, a2) == 0) {
            v2 = 0xb1362542;
            return __tailcall(sub_142eb5c00(a2, v2));
        }
        v5 = a1->f0x1bc_32;
        if (__builtin_expect(!!(v5 != 0), 1)) {
            v6 = (struct s_142ed2440_32 *)a1->f0x1c0_64;
            v7 = ((uint64_t)v5 << 5) + (uint64_t)v6;
            do {
                v8 = v6->f0x14_32;
                if (v8 == 0) goto continue_b11;
                v9 = (struct s_142ed3f00_0 *)v6->f0x18_64;
                v10 = (uint64_t)v8 * 104;
                do {
                    v11 = ((uint64_t (*)(FD_ANYARGS))sub_142ed3f00)(v9, a2,   &v12);
                    if (__builtin_expect(!!((uint8_t)v11 == 0), 1)) {
                        return __regs(  v11,   v12);
                    }
                    v9 = ((struct s_142ed3f00_0 *)(((char *)((void *)v9)) + 104));
                    v10 = v10 - 104;
                } while (v10 != 0);
            continue_b11:
                v6 = ((struct s_142ed2440_32 *)(((char *)((void *)v6)) + 32));
            } while ((uint64_t)v6 != v7);
        }
        v13 = a1->f0x18_32;
        v14 = a1->f0x1c_32;
        if ((uint8_t)sub_14093e910() != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1433397d0(v13) != 0), 0)) {
                v2 = 0xf535bf14;
                return __tailcall(sub_142eb5c00(a2, v2));
            }
        }
        v15 = ((struct s_142ed2440_33 *)(*(ptr_u *)&g_14abb9aa8));
        if (v15 == NULL) {
            v2 = 0xf535bf14;
            return __tailcall(sub_142eb5c00(a2, v2));
        }
        if ((uint8_t)sub_14093e910() != 0) {
            if ((uint8_t)sub_1433397d0(v13) != 0) {
                v2 = 0xf535bf14;
                return __tailcall(sub_142eb5c00(a2, v2));
            }
        }
        v16 = v15->f0x38_16;
        if (v16 == 0) {
            v2 = 0xf535bf14;
            return __tailcall(sub_142eb5c00(a2, v2));
        }
        v17 = (struct s_142ed2440_34 *)v15->f0x30_64;
        v18 = v16;
        v19 = v17;
        do {
            v20 = v18 >> 1;
            v21 = ((char *)((void *)v19)) + v20 * 40;
            v22 = *(uint32_u *)v21;
            v18 = v22 >= v13 ? v20 : ~v20 + v18;
            v19 = (struct s_142ed2440_34 *)(v22 < v13 ? (uint64_t)v21 + 40 : (uint64_t)v19);
        } while ((int64_t)v18 > 0);
        if ((uint64_t)v19 == (uint64_t)v17 + (uint64_t)v16 * 40 || v19->f0x0_32 != v13) {
            v2 = 0xf535bf14;
            return __tailcall(sub_142eb5c00(a2, v2));
        }
        v23 = (struct s_142ed2440_35 *)sub_143339930(((void *)(v19->f0x18_64)), v19->f0x20_16, v14);
        if (v23 == NULL) {
            v2 = 0xf535bf14;
            return __tailcall(sub_142eb5c00(a2, v2));
        }
        ((__regs_t (*)(FD_ANYARGS))sub_142ed29c0)(0, v13, a1->f0x1c8_32, v23, a1->f0x20_64, ((char *)((void *)a1)) + 416, a2, v14 == 0x3b79583b, a1->f0x10_32,   &v12);
        v24 = a1->f0x1bc_32;
        if (v24 != 0) {
            v25 = (struct s_142ed2440_32 *)a1->f0x1c0_64;
            v26 = ((uint64_t)v24 << 5) + (uint64_t)v25;
            do {
                v27 = v25->f0x14_32;
                if (v27 == 0) goto continue_b29;
                v28 = (struct s_142ed3f00_0 *)v25->f0x18_64;
                v11 = v27;
                v29 = (uint64_t)v27 * 104;
                do {
                    if (__builtin_expect(!!(a2->f0x4_32 != 0), 1)) {
                        return __regs(  v11,   v12);
                    }
                    ((__regs_t (*)(FD_ANYARGS))sub_142ed3f80)(v28, a1->f0x1c8_32, a2, a1->f0x10_32,   &v11,   &v12);
                    v28 = ((struct s_142ed3f00_0 *)(((char *)((void *)v28)) + 104));
                    v29 = v29 - 104;
                } while (v29 != 0);
            continue_b29:
                v25 = ((struct s_142ed2440_32 *)(((char *)((void *)v25)) + 32));
            } while ((uint64_t)v25 != v26);
        }
        sub_142ed40f0(a1, v4, v23->f0x4_32 * a1->f0x20_64, a2);
        sub_142ed3520(a2);
        ((void (*)(FD_ANYARGS))sub_1408f8460)(a2, 0, 0,   &v12,   &v11);
        if (a2->f0x4_32 != 0) {
            return __tailcall(sub_145ececb0(a2));
        }
        return __regs(  v11,   v12);
    }
    v2 = v1;
    return __tailcall(sub_142eb5c00(a2, v2));
}

__regs_t sub_142ed26f0(struct s_142ed26f0_0 *a1, struct s_142ed26f0_1 *a2)
{
    uint32_t v1, v2, v10, v11, v19;
    struct s_142ec3d60_1 *v3;
    struct s_142ed26f0_32 *v4;
    uint64_t v5, v8, v9, v15, v17, v22;
    uint16_t v6, v13;
    void *v7, *v18;
    struct s_142ed26f0_33 *v12;
    struct s_142ed26f0_34 *v14, *v16;
    struct s_142ed26f0_35 *v20;
    uint128_t v21;
    uint8_t local_42;
    uint8_t local_41;

    v1 = *(uint32_u *)sub_142ed2980(a1);
    if (v1 == 0) {
        v2 = a1->f0x18_32;
        v3 = (struct s_142ec3d60_1 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), v2);
        if (v3 == NULL) {
            v4 = (struct s_142ed26f0_32 *)sub_1433397f0(((struct s_140067900_33 *)(*(uint64_u *)&g_14abb9aa8)), v2);
            if (v4 == NULL) {
                v5 = 0x1ae73071;
                return __tailcall(sub_142eb5c00(a2, v5));
            }
            local_41 = 8;
            if ((uint8_t)sub_142ec3ca0(v2, &local_41, a2) == 0) {
                v5 = 0xb1362542;
                return __tailcall(sub_142eb5c00(a2, v5));
            }
            v6 = v4->f0x20_16;
            if (v6 != 0) {
                v7 = (void *)v4->f0x18_64;
                v8 = (uint64_t)((uint32_t)v6 << 4) * 3;
                v9 = 0;
                for (;;) {
                    local_42 = 8;
                    if ((uint8_t)sub_142ec3ca0(*(uint32_u *)(((char *)(v7)) + v9), &local_42, a2) == 0) break;
                    v9 = v9 + 48;
                    if (v8 == v9) goto L_b5;
                }
                sub_142eb5c00(a2, 0xb1362542);
            }
        } else {
            local_41 = 8;
            if ((uint8_t)sub_142ec3ca0(v2, &local_41, a2) == 0) {
                v5 = 0xb1362542;
                return __tailcall(sub_142eb5c00(a2, v5));
            }
            v4 = NULL;
        }
    L_b5:
        v10 = a1->f0x18_32;
        v11 = a1->f0x1c_32;
        if ((uint8_t)sub_14093e910() != 0) {
            if ((uint8_t)sub_1433397d0(v10) != 0) {
                v5 = 0xf535bf14;
                return __tailcall(sub_142eb5c00(a2, v5));
            }
        }
        v12 = ((struct s_142ed26f0_33 *)(*(ptr_u *)&g_14abb9aa8));
        if (v12 == NULL) {
            v5 = 0xf535bf14;
            return __tailcall(sub_142eb5c00(a2, v5));
        }
        if ((uint8_t)sub_14093e910() != 0) {
            if ((uint8_t)sub_1433397d0(v10) != 0) {
                v5 = 0xf535bf14;
                return __tailcall(sub_142eb5c00(a2, v5));
            }
        }
        v13 = v12->f0x38_16;
        if (v13 == 0) {
            v5 = 0xf535bf14;
            return __tailcall(sub_142eb5c00(a2, v5));
        }
        v14 = (struct s_142ed26f0_34 *)v12->f0x30_64;
        v15 = v13;
        v16 = v14;
        do {
            v17 = v15 >> 1;
            v18 = ((char *)((void *)v16)) + v17 * 40;
            v19 = *(uint32_u *)v18;
            v15 = v19 >= v10 ? v17 : ~v17 + v15;
            v16 = (struct s_142ed26f0_34 *)(v19 < v10 ? (uint64_t)v18 + 40 : (uint64_t)v16);
        } while ((int64_t)v15 > 0);
        if ((uint64_t)v16 == (uint64_t)v14 + (uint64_t)v13 * 40 || v16->f0x0_32 != v10) {
            v5 = 0xf535bf14;
            return __tailcall(sub_142eb5c00(a2, v5));
        }
        v20 = (struct s_142ed26f0_35 *)sub_143339930(((void *)(v16->f0x18_64)), v16->f0x20_16, v11);
        if (v20 == NULL) {
            v5 = 0xf535bf14;
            return __tailcall(sub_142eb5c00(a2, v5));
        }
        sub_142ed29c0(0, v10, a1->f0x1c8_32, v20, a1->f0x20_64, ((uint64_t)(((char *)((void *)a1)) + 416)), ((uint64_t)(a2)), v11 == 0x3b79583b, a1->f0x10_32);
        sub_142ed3230(a1, v3, ((struct s_140067d10_33 *)(v4)), v20->f0x4_32 * a1->f0x20_64, ((uint64_t)(a2)));
        sub_142ed3520(a2);
        ((void (*)(FD_ANYARGS))sub_1408f8460)(a2, 0, 0,   &v21,   &v22);
        if (a2->f0x4_32 != 0) {
            return __tailcall(sub_145ececb0(a2));
        }
        return __regs(  v22,   v21);
    }
    v5 = v1;
    return __tailcall(sub_142eb5c00(a2, v5));
}

void *sub_142ed2980(struct s_142ed2980_0 *a1)
{
    if (a1->f0x18_32 == 0) {
        return (void *)&g_1463948c0;
    }
    if ((int64_t)a1->f0x20_64 < 1) {
        return (void *)&g_1463948c8;
    }
    return a1->f0x1c_32 == 0 ? (void *)&g_1463948d0 : (void *)&g_14655cfec;
}

__regs_t sub_142ed29c0(uint32_t a1, uint32_t a2, uint32_t a3, struct s_142ed29c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint32_t a9)
{
    struct s_142ed29c0_32 *v1;
    uint64_t v2, v3, v6, v7, v15, v17, v18, v19, v20, v21, v24, v25, v32, v33, v35, v37, v38, v40, v43,
        v47, v55, v59, v64, v65, v66, v68, v69, v70, v74, v75;
    uint16_t v4, v10;
    void *v5, *v22, *v26, *v48, *v60, *v67;
    struct s_142ed29c0_33 *v8;
    uint128_t v9;
    struct s_142ed29c0_36 *v11;
    struct s_142ed29c0_34 *v12;
    uint32_t v13, v23, v28, v29, v39, v42, v44, v49, v52, v53, v56, v61, v71, v72;
    struct s_142ed29c0_42 *v14;
    struct s_142ed29c0_44 *v16;
    int64_t v27, v46, v50, v51, v58, v62, v63;
    uint8_t v30, v54, v73;
    struct s_142ed3bb0_0 *v31;
    struct s_142ed29c0_35 *v34;
    struct s_142ed29c0_37 *v36;
    struct s_142ed29c0_38 *v41;
    struct s_145416470_1 *v45, *v57;
    uint8_t local_1d2[58];
    uint8_t local_198[24];
    uint8_t local_180[16];
    uint8_t local_170[40];
    uint8_t local_90[52];

    *(uint32_u *)&local_1d2[22] = a3;
    *(uint32_u *)&local_1d2[6] = a2;
    *(uint32_u *)&local_1d2[18] = a1;
    v1 = (struct s_142ed29c0_32 *)a7;
    v2 = a5;
    *(uint64_u *)&local_1d2[50] = v2;
    if (v2 == 0) {
        v3 = 0x56df61f;
        return __tailcall(sub_142eb5c00(v1, v3));
    }
    if (a4->f0x4_32 == 0) {
        v3 = 0x56df61f;
        return __tailcall(sub_142eb5c00(v1, v3));
    }
    v4 = a4->f0x28_16;
    *(uint32_u *)&local_1d2[2] = a9;
    *(uint8_t *)&local_1d2[1] = a8;
    *(uint64_u *)&local_1d2[26] = a6;
    if (v4 != 0) {
        v5 = (void *)a4->f0x20_64;
        v6 = (uint32_t)v4 << 2;
        v7 = 0;
        do {
            *(uint8_t *)local_180 = 2;
            if ((uint8_t)sub_142ec3ca0(*(uint32_u *)(((char *)(v5)) + v7), local_180, v1) == 0) {
                v3 = 0xeae11d1a;
                return __tailcall(sub_142eb5c00(v1, v3));
            }
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    v8 = ((struct s_142ed29c0_33 *)(*(ptr_u *)&local_1d2[26]));
    ((void (*)(FD_ANYARGS))sub_142ed3a20)(v8,   &v9);
    v10 = a4->f0x18_16;
    if (v10 == 0) {
        v11 = (struct s_142ed29c0_36 *)(uint64_t)v10;
    } else {
        v12 = (struct s_142ed29c0_34 *)a4->f0x10_64;
        v13 = v8->f0x4_32;
        *(ptr_u *)&local_1d2[34] = ((char *)((void *)v12)) + ((uint64_t)v10 << 3);
        *(ptr_u *)&local_1d2[42] = a4;
        if (v13 == 0) {
            for (;;) {
                v14 = ((struct s_1402ca680_32 *)(*(ptr_u *)&g_14abb75a0));
                v11 = (struct s_142ed29c0_36 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(v14)), v12->f0x0_32);
                if (v11 == NULL) {
                    v15 = 0x18f08a3f;
                    sub_142eb5c00(v1, v15);
                    goto L_b95;
                }
                if (__builtin_expect(!!(v14 != NULL), 1)) {
                    v16 = (struct s_142ed29c0_44 *)sub_1408fa4d0(((void *)(v14->f0x80_64)), v14->f0x88_16, v11->f0x8_32);
                    if (v16 != NULL) {
                        v17 = v16->f0x10_64;
                        if (v17 != 0 && v17 != 0x7fffffff) {
                            if (v17 != 0x3afff4417f) {
                                v18 = ((uint64_t (*)(FD_ANYARGS))sub_145206a00)(local_180, 0,   &v9);
                                if (v17 <= *(uint64_u *)local_180) break;
                            }
                        }
                    }
                }
                v11 = (struct s_142ed29c0_36 *)sub_14333a480(((struct s_140261fe0_0 *)(v11->f0x0_64)));
                if ((uint8_t)(uint64_t)v11 == 0) {
                    v19 = 0x56c8363f;
                    sub_142eb5c00(v1, v19);
                    goto L_b95;
                }
                *(uint8_t *)local_1d2 = 0;
                v20 = ((uint64_t (*)(FD_ANYARGS))sub_141907150)(v1, v12, *(uint32_u *)&local_1d2[6], a4->f0x0_32, *(uint32_u *)&local_1d2[22], *(uint64_u *)&local_1d2[50], *(uint32_u *)&local_1d2[18], local_1d2,   &v9);
                if (__builtin_expect(!!(v12->f0x4_32 == 0), 1)) {
                    v21 = 0;
                    v11 = (struct s_142ed29c0_36 *)v20;
                } else {
                    *(ptr_u *)&local_180[8] = local_170;
                    *(uint64_u *)local_180 = 4;
                    v11 = (struct s_142ed29c0_36 *)((int32_t (*)(FD_ANYARGS))sub_142ec22c0)(v1->f0x48_64, v12->f0x0_32, v20, local_180, 0, v1,   &v9);
                    v22 = *(ptr_u *)&local_180[8];
                    if ((uint8_t)(uint64_t)v11 == 0) {
                        v21 = 0;
                    } else {
                        *(uint32_u *)local_198 = v12->f0x0_32;
                        v23 = *(uint32_u *)&local_180[4];
                        *(uint128_u *)&local_198[8] = 0;
                        if (!(v23 == 0)) {
                            v24 = (uint64_t)v23 * 56;
                            v11 = ((struct s_142ed29c0_36 *)(((char *)(v22)) + 16));
                            *(ptr_u *)&local_1d2[10] = v11;
                            v25 = 0;
                            v21 = 0;
                            do {
                                v26 = ((char *)(v22)) + v25;
                                if (*(uint32_u *)(((char *)(v26)) + 48) == 0 || *(uint64_u *)v26 == 0 || *(uint64_u *)(((char *)(v26)) + 8) == 0) goto continue_b73;
                                v27 = *(uint64_u *)(((char *)(v26)) + 32);
                                if (v27 < 1) goto continue_b73;
                                v28 = *(uint32_u *)&local_1d2[2];
                                v29 = v12->f0x0_32;
                                *(uint64_u *)&local_90[8] = 0;
                                v30 = *(uint8_t *)&local_1d2[1];
                                *(uint32_u *)&local_90[16] = v28;
                                *(uint8_t *)&local_90[20] = 0;
                                *(ptr_u *)local_90 = (void *)&g_1466e4b30;
                                *(uint128_u *)&local_90[24] = *(uint128_u *)(((char *)(v26)) + 16);
                                *(uint64_u *)&local_90[40] = v27;
                                *(uint32_u *)&local_90[48] = v29;
                                ((__regs_t (*)(FD_ANYARGS))sub_1413b6f50)(local_90, v1, v30,   &v11,   &v9);
                                if (__builtin_expect(!!(v1->f0x4_32 == 0), 0)) {
                                    ((void (*)(FD_ANYARGS))sub_142ed3a30)(local_198, *(uint64_u *)&local_1d2[10] + v25,   &v11,   &v9);
                                }
                                v21 = v21 + v27;
                            continue_b73:
                                v25 = v25 + 56;
                            } while (v24 != v25);
                            v31 = ((struct s_142ed3bb0_0 *)(*(ptr_u *)&local_1d2[26]));
                            if (v1->f0x4_32 == 0) {
                                if (*(uint32_u *)&local_198[12] != 0) {
                                    ((void (*)(FD_ANYARGS))sub_142ed3b00)(v31, local_198,   &v11,   &v9);
                                }
                            }
                        } else {
                            v21 = 0;
                            v11 = (struct s_142ed29c0_36 *)(uint64_t)v23;
                        }
                        v32 = *(uint64_u *)&local_198[16];
                        if (__builtin_expect(!!(v32 != 0), 0)) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v32,   &v11,   &v9);
                        }
                        v22 = *(ptr_u *)&local_180[8];
                    }
                    *(uint32_u *)&local_180[4] = 0;
                    if (__builtin_expect(!!((void *)local_170 != v22 && v22 != NULL), 1)) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22,   &v9,   &v11);
                    }
                }
                if (v1->f0x4_32 != 0) goto L_b95;
                a4 = ((struct s_142ed2440_35 *)(*(ptr_u *)&local_1d2[42]));
                if (v21 == v20) goto continue_142ed31ad;
                v33 = 0xab0603bc;
                sub_142eb5c00(v1, v33);
                goto L_b95;
            continue_142ed31ad:
                v12 = ((struct s_140005030_32 *)(((char *)((void *)v12)) + 8));
                if ((uint64_t)v12 == *(uint64_u *)&local_1d2[34]) goto L_b95;
            }
        } else {
            for (;;) {
                v34 = ((struct s_1402ca680_32 *)(*(ptr_u *)&g_14abb75a0));
                v11 = (struct s_142ed29c0_36 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(v34)), v12->f0x0_32);
                if (v11 == NULL) {
                    v35 = 0x18f08a3f;
                    sub_142eb5c00(v1, v35);
                    goto L_b95;
                }
                if (v34 != NULL) {
                    v36 = (struct s_142ed29c0_37 *)sub_1408fa4d0(((void *)(v34->f0x80_64)), v34->f0x88_16, v11->f0x8_32);
                    if (v36 != NULL) {
                        v37 = v36->f0x10_64;
                        if (v37 != 0 && v37 != 0x7fffffff) {
                            if (v37 != 0x3afff4417f) {
                                v18 = ((uint64_t (*)(FD_ANYARGS))sub_145206a00)(local_180, 0,   &v9);
                                if (v37 <= *(uint64_u *)local_180) break;
                            }
                        }
                    }
                }
                v11 = (struct s_142ed29c0_36 *)sub_14333a480(((struct s_140261fe0_0 *)(v11->f0x0_64)));
                if ((uint8_t)(uint64_t)v11 == 0) {
                    v38 = 0x56c8363f;
                    sub_142eb5c00(v1, v38);
                    goto L_b95;
                }
                *(uint8_t *)local_1d2 = 0;
                v11 = (struct s_142ed29c0_36 *)((uint64_t (*)(FD_ANYARGS))sub_141907150)(v1, v12, *(uint32_u *)&local_1d2[6], a4->f0x0_32, *(uint32_u *)&local_1d2[22], *(uint64_u *)&local_1d2[50], *(uint32_u *)&local_1d2[18], local_1d2,   &v9);
                v39 = v8->f0x4_32;
                *(ptr_u *)&local_1d2[10] = v11;
                if (v39 == 0) {
                    v40 = 0;
                } else {
                    v41 = (struct s_142ed29c0_38 *)v8->f0x8_64;
                    v42 = v12->f0x0_32;
                    if (__builtin_expect(!!((*(uint8_t *)local_1d2 & 1) == 0), 0)) {
                        v43 = ((uint64_t)v39 << 3) + ((uint64_t)v39 << 4);
                        while (v41->f0x0_32 != v42) {
                            if (v43 == 24) {
                                v11 = (struct s_142ed29c0_36 *)(uint64_t)v42;
                                v40 = 0;
                                goto L_b45;
                            }
                            v41 = ((struct s_142ed29c0_38 *)(((char *)((void *)v41)) + 24));
                            v43 = v43 - 24;
                        }
                        v44 = v41->f0xc_32;
                        if (v44 == 0) {
                            v11 = (struct s_142ed29c0_36 *)(uint64_t)v42;
                            v40 = 0;
                        } else {
                            v45 = (struct s_145416470_1 *)v41->f0x10_64;
                            v40 = 0;
                            v46 = *(uint64_u *)&local_1d2[10];
                            v47 = (uint64_t)v44 << 4;
                            do {
                                v11 = (struct s_142ed29c0_36 *)((uint64_t (*)(FD_ANYARGS))sub_145416470)(*(uint64_u *)(v1->f0x48_64 + 16), v45,   &v9);
                                if (v11 == NULL) goto continue_b42;
                                v48 = *(ptr_u *)(((char *)((void *)v11)) + 56);
                                v49 = *(uint32_u *)(v48 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v48 + 8);
                                if (v49 != v41->f0x0_32) {
                                    v11 = (struct s_142ed29c0_36 *)(uint64_t)v49;
                                    sub_142eb5c00(v1, 0x7048b261);
                                    goto L_b45;
                                }
                                v50 = ((uint64_t (*)(FD_ANYARGS))sub_141fe58f0)(v1, v11,   &v9);
                                v51 = v50 >= v46 ? v46 : v50;
                                v46 = v46 - v51;
                                v40 = v40 + v51;
                                if (v51 < 1) {
                                    v11 = (struct s_142ed29c0_36 *)(uint64_t)v51;
                                } else {
                                    v52 = *(uint32_u *)&local_1d2[2];
                                    v53 = v41->f0x0_32;
                                    *(uint64_u *)&local_180[8] = 0;
                                    v54 = *(uint8_t *)&local_1d2[1];
                                    *(uint32_u *)local_170 = v52;
                                    *(uint8_t *)&local_170[4] = 0;
                                    *(ptr_u *)local_180 = (void *)&g_1466e4b30;
                                    *(uint128_u *)&local_170[8] = *(uint128_u *)(((char *)((void *)v11)) + 32);
                                    *(uint64_u *)&local_170[24] = v51;
                                    *(uint32_u *)&local_170[32] = v53;
                                    ((__regs_t (*)(FD_ANYARGS))sub_1413b6f50)(local_180, v1, v54,   &v9,   &v11);
                                }
                            continue_b42:
                                v45 = ((struct s_1401eb240_34 *)(((char *)((void *)v45)) + 16));
                                v47 = v47 - 16;
                            } while (v47 != 0);
                        }
                    } else {
                        v55 = ((uint64_t)v39 << 3) + ((uint64_t)v39 << 4);
                        while (v41->f0x0_32 != v42) {
                            if (__builtin_expect(!!(v55 == 24), 0)) {
                                v11 = (struct s_142ed29c0_36 *)(uint64_t)v42;
                                v40 = 0;
                                goto L_b45;
                            }
                            v41 = ((struct s_142ed29c0_38 *)(((char *)((void *)v41)) + 24));
                            v55 = v55 - 24;
                        }
                        v56 = v41->f0xc_32;
                        if (v56 == 0) {
                            v11 = (struct s_142ed29c0_36 *)(uint64_t)v42;
                            v40 = 0;
                        } else {
                            v57 = (struct s_145416470_1 *)v41->f0x10_64;
                            v40 = 0;
                            v58 = *(uint64_u *)&local_1d2[10];
                            v59 = (uint64_t)v56 << 4;
                            do {
                                v11 = (struct s_142ed29c0_36 *)((uint64_t (*)(FD_ANYARGS))sub_145416470)(*(uint64_u *)(v1->f0x48_64 + 16), v57,   &v9);
                                if (v11 == NULL) goto continue_b34;
                                v60 = *(ptr_u *)(((char *)((void *)v11)) + 56);
                                v61 = *(uint32_u *)(v60 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v60 + 8);
                                if (v61 != v41->f0x0_32) {
                                    v11 = (struct s_142ed29c0_36 *)(uint64_t)v61;
                                    sub_142eb5c00(v1, 0x7048b261);
                                    goto L_b45;
                                }
                                v62 = ((uint64_t (*)(FD_ANYARGS))sub_141fe58f0)(v1, v11,   &v9);
                                v63 = v62 >= v58 ? v58 : v62;
                                v58 = v58 - v63;
                                v40 = v40 + v63;
                                if (v63 < 1) {
                                    v64 = v63 | *(uint64_u *)&local_1d2[10];
                                    if (v64 != 0) {
                                        v11 = (struct s_142ed29c0_36 *)v64;
                                    } else {
                                        v65 = *(uint64_u *)(((char *)((void *)v11)) + 32);
                                        v66 = *(uint64_u *)(((char *)((void *)v11)) + 40);
                                        v67 = *(ptr_u *)(((char *)((void *)v11)) + 48);
                                        v68 = v67 == NULL ? (uint64_t)&g_14abb6900 : (uint64_t)v67 + 32;
                                        v69 = *(uint64_u *)v68;
                                        v70 = *(uint64_u *)(v68 + 8);
                                        *(uint32_u *)local_180 = v65;
                                        *(uint32_u *)&local_180[4] = (uint32_t)(v65 >> 32);
                                        *(uint32_u *)&local_180[8] = v66;
                                        *(uint32_u *)&local_180[12] = (uint32_t)(v66 >> 32);
                                        *(uint32_u *)local_170 = v69;
                                        *(uint32_u *)&local_170[4] = (uint32_t)(v69 >> 32);
                                        *(uint32_u *)&local_170[8] = v70;
                                        *(uint32_u *)&local_170[12] = (uint32_t)(v70 >> 32);
                                        *(uint64_u *)&local_170[16] = *(uint64_u *)(((char *)((void *)v11)) + 24);
                                        *(uint32_u *)&local_170[24] = *(uint32_u *)&local_1d2[6];
                                        *(uint32_u *)&local_170[32] = v41->f0x0_32;
                                        *(uint32_u *)&local_170[28] = *(uint32_u *)&local_1d2[2];
                                        *(uint32_u *)&local_170[36] = *(uint32_u *)(((char *)((void *)v11)) + 64);
                                        v11 = (struct s_142ed29c0_36 *)((uint64_t (*)(FD_ANYARGS))sub_142ed3b10)(v1, local_180, v66 >> 32, v69 >> 32,   &v9);
                                    }
                                } else {
                                    v71 = *(uint32_u *)&local_1d2[2];
                                    v72 = v41->f0x0_32;
                                    *(uint64_u *)&local_180[8] = 0;
                                    v73 = *(uint8_t *)&local_1d2[1];
                                    *(uint32_u *)local_170 = v71;
                                    *(uint8_t *)&local_170[4] = 0;
                                    *(ptr_u *)local_180 = (void *)&g_1466e4b30;
                                    *(uint128_u *)&local_170[8] = *(uint128_u *)(((char *)((void *)v11)) + 32);
                                    *(uint64_u *)&local_170[24] = v63;
                                    *(uint32_u *)&local_170[32] = v72;
                                    ((__regs_t (*)(FD_ANYARGS))sub_1413b6f50)(local_180, v1, v73,   &v9,   &v11);
                                }
                            continue_b34:
                                v57 = ((struct s_1401eb240_34 *)(((char *)((void *)v57)) + 16));
                                v59 = v59 - 16;
                            } while (v59 != 0);
                        }
                    }
                }
            L_b45:
                v8 = ((struct s_142ed29c0_33 *)(*(ptr_u *)&local_1d2[26]));
                if (v1->f0x4_32 != 0) goto L_b95;
                a4 = ((struct s_142ed2440_35 *)(*(ptr_u *)&local_1d2[42]));
                if (v40 == *(uint64_u *)&local_1d2[10]) goto continue_142ed2eae;
                v74 = 0xab0603bc;
                sub_142eb5c00(v1, v74);
                goto L_b95;
            continue_142ed2eae:
                v12 = ((struct s_140005030_32 *)(((char *)((void *)v12)) + 8));
                if ((uint64_t)v12 == *(uint64_u *)&local_1d2[34]) goto L_b95;
            }
        }
        v75 = 0xbfd2a2ba;
        sub_142eb5c00(v1, v75);
        v11 = (struct s_142ed29c0_36 *)v18;
    }
L_b95:
    if (v1->f0x4_32 != 0) {
        ((int32_t (*)(FD_ANYARGS))sub_145ececb0)(v1,   &v9,   &v11);
    }
    return __regs(  (uint64_t)v11,   v9);
}

__regs_t sub_142ed3230(struct s_142ed3230_0 *a1, struct s_142ec3d60_1 *a2, struct s_142ed3230_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_142ed3230_32 *v1;
    uint16_t v2;
    uint64_t v3, v6, v7, v11, v12, v15, v19, v20, v22, v23, v25;
    uint32_t v4, v8, v9, v14, v16, v17, v21;
    void *v5, *v13;
    struct s_142ed3230_33 *v10, *v18;
    uint128_t v24;
    uint8_t local_9e8[16];
    uint8_t local_9d8[1968];
    uint8_t local_228[512];

    v1 = (struct s_142ed3230_32 *)a5;
    if (((uint64_t)a2 | (uint64_t)a3) != 0) {
        if (a2 == NULL) {
            if (a3 == NULL) goto L_b30;
            if (__builtin_expect(!!((a1->f0x124_32 | a1->f0x34_32) == 0), 1)) {
                v2 = a3->f0x30_16;
                if (v2 == 0) {
                    v3 = 0x2459b2de;
                    return __tailcall(sub_142eb5c00(v1, v3));
                }
                v4 = a1->f0x28_32;
                v5 = (void *)a3->f0x28_64;
                v6 = (uint32_t)v2 << 2;
                v7 = 0;
                while (*(uint32_u *)(((char *)(v5)) + v7) != v4) {
                    v7 = v7 + 4;
                    if (v6 == v7) {
                        v3 = 0x2459b2de;
                        return __tailcall(sub_142eb5c00(v1, v3));
                    }
                }
            }
            sub_142ed35a0(((struct s_142eb8970_0 *)(local_9e8)), ((struct s_14066b4e0_32 *)(a3)), a1, a4, a1->f0x10_32, ((uint64_t)(v1)));
            sub_141fe5170(((struct s_140072420_39 *)(local_9e8)), v1);
            v8 = a1->f0x194_32;
            if (v8 != 0) {
                v9 = v1->f0xc_32;
                v10 = (struct s_142ed3230_33 *)a1->f0x198_64;
                v11 = (uint64_t)v8 << 5;
                do {
                    sub_142eb8af0(v10, *(uint32_u *)&local_9d8[1956], ((void *)(*(uint64_u *)&local_9d8[1960])), a1->f0x10_32, v9, ((uint64_t)(v1)));
                    v10 = ((struct s_1409ef5e0_1 *)(((char *)((void *)v10)) + 32));
                    v11 = v11 - 32;
                } while (v11 != 0);
            }
            *(uint32_u *)&local_9d8[1956] = 0;
            v12 = *(uint64_u *)&local_9d8[1960];
            if ((uint64_t)local_228 != v12 && v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)&local_9d8[1952] = 16;
            *(uint64_u *)&local_9d8[1960] = 0;
            v13 = *(ptr_u *)&local_9e8[8];
            v14 = *(uint32_u *)&local_9e8[4];
            if (v14 != 0) {
                v15 = (uint64_t)v14 * 488;
                do {
                    VCALL(v13, 0)(v13, 0);
                    v13 = ((char *)(v13)) + 488;
                    v15 = v15 - 488;
                } while (v15 != 0);
                v13 = *(ptr_u *)&local_9e8[8];
            }
        } else {
            if (a1->f0x194_32 == 0) {
                v3 = 0x56df61f;
                return __tailcall(sub_142eb5c00(v1, v3));
            }
            sub_142ec3d60(((struct s_1408f8e20_1 *)(local_9e8)), a2, ((struct s_142ec3d60_2 *)(((char *)((void *)a1)) + 40)), a4, 1, *(uint8_t *)(a1->f0x198_64 + 16), a1->f0x10_32, ((uint64_t)(v1)), 1);
            sub_141fe5170(((struct s_140072420_39 *)(local_9e8)), v1);
            v16 = a1->f0x194_32;
            if (v16 != 0) {
                v17 = v1->f0xc_32;
                v18 = (struct s_142ed3230_33 *)a1->f0x198_64;
                v19 = (uint64_t)v16 << 5;
                do {
                    sub_142eb8af0(v18, *(uint32_u *)&local_9d8[1956], ((void *)(*(uint64_u *)&local_9d8[1960])), a1->f0x10_32, v17, ((uint64_t)(v1)));
                    v18 = ((struct s_1409ef5e0_1 *)(((char *)((void *)v18)) + 32));
                    v19 = v19 - 32;
                } while (v19 != 0);
            }
            *(uint32_u *)&local_9d8[1956] = 0;
            v20 = *(uint64_u *)&local_9d8[1960];
            if ((uint64_t)local_228 != v20 && v20 != 0) {
                sub_144d9c130(v20);
            }
            *(uint32_u *)&local_9d8[1952] = 16;
            *(uint64_u *)&local_9d8[1960] = 0;
            v13 = *(ptr_u *)&local_9e8[8];
            v21 = *(uint32_u *)&local_9e8[4];
            if (v21 != 0) {
                v22 = (uint64_t)v21 * 488;
                for (;;) {
                    VCALL(v13, 0)(v13, 0);
                    v13 = ((char *)(v13)) + 488;
                    v23 = v22 - 488;
                    if (v22 == 488) break;
                    v22 = v23;
                }
                v13 = *(ptr_u *)&local_9e8[8];
            }
        }
        *(uint32_u *)&local_9e8[4] = 0;
        if (__builtin_expect(!!((void *)local_9d8 != v13 && v13 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v13)));
        }
    L_b30:
        ((void (*)(FD_ANYARGS))sub_1408f8460)(v1, 0, 0,   &v24,   &v25);
        if (__builtin_expect(!!(v1->f0x4_32 != 0), 0)) {
            ((int32_t (*)(FD_ANYARGS))sub_145ececb0)(v1,   &v24,   &v25);
        }
        return __regs(  v25,   v24);
    }
    v3 = 0x1ae73071;
    return __tailcall(sub_142eb5c00(v1, v3));
}

uint64_t sub_142ed3520(struct s_142ed3520_0 *a1)
{
    void *rax;
    uint32_t v1, v2;
    uint64_t v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1->f0x4_32 != 0), 1)) {
        return   (uint64_t)rax;
    }
    v1 = a1->f0x0_32;
    if ((uint8_t)sub_144fa9750(v1) == 0) {
        rax = (void *)sub_144fc2ca0(v1);
        if ((((v1 & 0xff00) == 0) | (uint8_t)(uint64_t)rax) != 1) {
            return   (uint64_t)rax;
        }
    }
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        rax = (void *)a1->f0x10_64;
        v3 = (uint64_t)v2 * 216;
        v4 = 0;
        do {
            v5 = ((char *)(rax)) + v4;
            if (*(int64_u *)(((char *)(v5)) + 32) > *(int64_u *)(((char *)(v5)) + 136)) {
                return   (uint64_t)rax;
            }
            v4 = v4 + 216;
        } while (v3 != v4);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142eb5c00)(a1, 0xc9ba8f18)));
}

struct s_142ed35a0_0 *sub_142ed35a0(struct s_142ed35a0_0 *a1, struct s_142ed35a0_1 *a2, struct s_142ed35a0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v7, v8, v11, v14, v16;
    struct s_142ed35a0_32 *v2;
    void *v3, *v4, *v15;
    uint16_t v5, v6;
    int64_t v9, v10, v12, v13, v17;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = (struct s_142ed35a0_32 *)a6;
    v3 = ((char *)((void *)a1)) + 16;
    local_48 = a4;
    a1->f0x8_64 = (uint64_t)v3;
    a1->f0x0_64 = 4;
    a1->f0x7b8_64 = (uint64_t)a1 + 1984;
    a1->f0x7b0_64 = 16;
    v4 = ((char *)((void *)a3)) + 40;
    v5 = a2->f0x20_16;
    local_50 = (uint64_t)v4;
    if ((uint8_t)sub_142eb8c60(((struct s_142eb8c60_0 *)(v4)), v5, v2) == 0) {
        return a1;
    }
    v6 = a2->f0x20_16;
    v7 = v2->f0x4_32;
    local_58 = (uint64_t)v3;
    if (__builtin_expect(!!(((v7 != 0) | (v6 == 0)) != 0), 0)) {
        v8 = v7;
    } else {
        v9 = 1;
        v10 = 0;
        for (;;) {
            v11 = v9 - 1;
            v12 = sub_142ed3750(a3->f0x1bc_32, ((void *)(a3->f0x1c0_64)), v11);
            v13 = sub_142ed3770(a3->f0x194_32, ((void *)(a3->f0x198_64)), v11);
            sub_142ed3780(a1, a2, v11, ((struct s_142eb8ce0_3 *)(a2->f0x18_64 + v10)), ((uint64_t)(v4)), v13, v12, a4, v1, ((uint64_t)(v2)));
            v14 = v2->f0x4_32;
            if (v9 >= a2->f0x20_16) {
                v8 = v14;
                break;
            }
            if (v14 != 0) {
                v8 = v14;
                break;
            }
            v9 = v9 + 1;
            v10 = v10 + 48;
        }
    }
    if (v8 == 0) {
        return a1;
    }
    v15 = (void *)a1->f0x8_64;
    v16 = a1->f0x4_32;
    if (v16 != 0) {
        v17 = (uint64_t)v16 * 488;
        do {
            VCALL(v15, 0)(v15, 0);
            v15 = ((char *)(v15)) + 488;
            v17 = v17 - 488;
        } while (v17 != 0);
        v15 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (((v15 == NULL) | (v3 == v15)) == 0) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    a1->f0x8_64 = (uint64_t)v3;
    a1->f0x0_32 = 4;
    return a1;
}

uint64_t sub_142ed3750(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = a1;
        do {
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(a2)) + 8) == a3), 1)) {
                return (uint64_t)a2;
            }
            a2 = ((char *)(a2)) + 32;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return (uint64_t)a2;
}

uint64_t sub_142ed3770(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_142ed3750(a1, a2, a3);
}

void sub_142ed3780(void *a1, void *a2, uint32_t a3, struct s_142ed3780_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10)
{
    uint64_t v1, v4, v5, v8, v12, v16, v24, v25, v27, v28, v29;
    void *v2, *v26;
    uint8_t v3, v22;
    uint32_t v6, v10, v14, v18, v19, v20, v21, v30;
    struct s_142eb8fb0_0 *v7;
    struct s_142ed3780_32 *v9;
    struct s_142eb9080_0 *v11;
    struct s_142eb5c00_0 *v13;
    struct s_142eb9130_2 *v15;
    struct s_142ed3780_33 *v17;
    struct s_142ed3780_34 *v23;
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[36];

    v1 = a8;
    v2 = (void *)a6;
    v3 = a4->f0x8_8;
    local_88 = (uint64_t)a1;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = a4->f0x6_16;
        v5 = 0;
    } else {
        v4 = a4->f0x6_16;
        v5 = (v1 - 1) * v4 + v3;
    }
    sub_142eb8f80(((struct s_142992fe0_16 *)(local_78)));
    *(uint32_u *)local_78 = a4->f0x0_32;
    *(uint32_u *)&local_78[12] = *(uint32_u *)a2;
    *(uint64_u *)&local_78[4] = 0;
    *(uint8_t *)&local_78[16] = *(uint8_t *)(v2 == NULL ? (uint64_t)a4 + 4 : (uint64_t)v2 + 16);
    *(uint64_u *)&local_78[24] = v4 * v1;
    *(uint32_u *)&local_78[32] = a3;
    v6 = a4->f0x24_32;
    if (v6 != 0) {
        v7 = (struct s_142eb8fb0_0 *)a4->f0x28_64;
        v8 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5);
        do {
            local_7c = *(uint32_u *)a2;
            sub_142eb8fb0(v7, local_78, &local_7c);
            v7 = ((struct s_142eb8fb0_0 *)(((char *)((void *)v7)) + 48));
            v8 = v8 - 48;
        } while (v8 != 0);
    }
    v9 = (struct s_142ed3780_32 *)a7;
    v10 = a4->f0x14_32;
    if (v10 != 0) {
        v11 = (struct s_142eb9080_0 *)a4->f0x18_64;
        v12 = (uint64_t)v10 << 5;
        do {
            sub_142eb9080(v11, local_78, *(uint32_u *)a2);
            v11 = ((struct s_142eb9080_0 *)(((char *)((void *)v11)) + 32));
            v12 = v12 - 32;
        } while (v12 != 0);
    }
    v13 = (struct s_142eb5c00_0 *)a10;
    if (v9 != NULL) {
        v14 = v9->f0x14_32;
        if (v14 != 0) {
            v15 = (struct s_142eb9130_2 *)v9->f0x18_64;
            v16 = (uint64_t)v14 * 104;
            do {
                if ((uint8_t)sub_142eb9130(*(uint32_u *)a2, a4, v15, ((struct s_142eb9130_3 *)(local_78)), ((uint64_t)(v13))) == 0) {
                    sub_14144b7f0(((struct s_14144b7f0_0 *)(local_78)));
                    return;
                }
                v15 = ((struct s_142eb5410_16 *)(((char *)((void *)v15)) + 104));
                v16 = v16 - 104;
            } while (v16 != 0);
        }
    }
    v17 = (struct s_142ed3780_33 *)a5;
    v18 = a9;
    v19 = v17->f0xc_32;
    v20 = v17->f0xfc_32;
    if ((v19 | v20) != 0) {
        if (v19 == 0) {
            v21 = v20;
            v22 = 1;
        } else {
            v23 = (struct s_142ed3780_34 *)v17->f0x10_64;
            v24 = (uint64_t)v19 * 56;
            while (v23->f0x8_32 != a3) {
                if (v24 == 56) {
                    sub_14144b7f0(((struct s_14144b7f0_0 *)(local_78)));
                    return;
                }
                v23 = ((struct s_14134bc10_33 *)(((char *)((void *)v23)) + 56));
                v24 = v24 - 56;
            }
            sub_142eb93a0(((struct s_1408f8e20_1 *)(local_88)), ((struct s_142eb92f0_1 *)(local_78)), v23->f0x14_32, ((void *)(v23->f0x18_64)), v5, v18, ((uint64_t)(v13)), 1);
            v21 = v17->f0xfc_32;
            v22 = v17->f0xc_32 == 0;
        }
        if (__builtin_expect(!!(v21 == 0 || v22 == 0), 1)) {
            sub_14144b7f0(((struct s_14144b7f0_0 *)(local_78)));
            return;
        }
        v25 = v21;
        v26 = (void *)v17->f0x100_64;
        v27 = (v25 << 3) + (v25 << 4);
        while (*(uint32_u *)(((char *)(v26)) + 8) != a3) {
            if (v27 == 24) {
                sub_14144b7f0(((struct s_14144b7f0_0 *)(local_78)));
                return;
            }
            v26 = ((char *)(v26)) + 24;
            v27 = v27 - 24;
        }
        v28 = ((uint64_t)(sub_143338d40(*(uint32_u *)(((char *)(v26)) + 16))));
        if (v28 != 0) {
            sub_142eb9760(((struct s_1408f8e20_1 *)(local_88)), ((struct s_142eb92f0_1 *)(local_78)), v28, v5, v18, ((uint64_t)(v13)));
            sub_14144b7f0(((struct s_14144b7f0_0 *)(local_78)));
            return;
        }
        v29 = 0xb94dd120;
    } else {
        v30 = v17->f0x0_32;
        if (v30 != 0) {
            sub_142eb92f0(((struct s_1408f8e20_1 *)(local_88)), ((struct s_142eb92f0_1 *)(local_78)), v30, v5, v18, ((uint64_t)(v13)));
            sub_14144b7f0(((struct s_14144b7f0_0 *)(local_78)));
            return;
        }
        v29 = 0xe5de9e28;
    }
    sub_142eb5c00(v13, v29);
    sub_14144b7f0(((struct s_14144b7f0_0 *)(local_78)));
    return;
}

void sub_142ed3a20(struct s_142ed3e60_0 *a1)
{
    sub_142ed3e60(a1); return;
}

void sub_142ed3a30(struct s_142ed3a30_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v7, v8;
    uint128_t v3;
    uint64_t v4, v5, v6, v9;

    if (a1->f0x0_32 == 0) {
        return;
    }
    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 4;
        v3 = *(uint128_u *)a2;
        v5 = 0;
        do {
            if (v3 == *(uint128_u *)(((char *)(v1)) + v5)) {
                return;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
    }
    if (v2 != a1->f0x8_32) {
        v6 = v2;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v7 << 4);
        v8 = a1->f0xc_32;
        if (v8 != 0) {
            memcpy(v1, ((void *)(a1->f0x10_64)), (uint64_t)v8 << 4);
        }
        v9 = a1->f0x10_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x10_64 = (uint64_t)v1;
        a1->f0x8_32 = v7;
        v6 = a1->f0xc_32;
    }
    a1->f0xc_32 = (uint32_t)v6 + 1;
    *(uint128_u *)(((char *)(v1)) + (v6 << 4)) = *(uint128_u *)a2;
    return;
}

void sub_142ed3b00(struct s_142ed3bb0_0 *a1, struct s_142ed3bb0_1 *a2)
{
    sub_142ed3bb0(a1, a2); return;
}

uint64_t sub_142ed3b10(struct s_142ed3b10_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v7;
    void *v3, *v9;
    v256_t v8;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
        v3 = (void *)a1->f0x20_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 * 56);
        v5 = a1->f0x1c_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0x20_64)), (uint64_t)v5 * 56);
        }
        v6 = a1->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x20_64 = (uint64_t)v3;
        a1->f0x18_32 = v4;
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    v7 = (uint64_t)(uint32_t)v2 * 56;
    v8 = *(v256_u *)a2;
    v9 = ((char *)(v3)) + v7;
    *(v256_u *)(((char *)(v9)) + 24) = *(v256_u *)(((char *)(a2)) + 24);
    *(v256_u *)v9 = v8;
    return v7;
}

void sub_142ed3bb0(struct s_142ed3bb0_0 *a1, struct s_142ed3bb0_1 *a2)
{
    uint32_t v1, v2, v4, v10, v11, v23;
    struct s_142ed3bb0_32 *v3, *v5, *v12;
    uint64_t v6, v8, v9, v13, v16, v17, v20, v25;
    void *v7, *v18, *v19, *v21, *v22, *v24, *v26;
    struct s_142ed3da0_0 *v14;
    struct s_142ed3da0_1 *v15;
    uint64_t local_60;

    v1 = a2->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_142ed3bb0_32 *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = v3;
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        do {
            if (v5->f0x0_32 != v1) goto continue_142ed3c07;
            v7 = (void *)a2->f0x10_64;
            v8 = (uint64_t)v2 << 4;
            for (;;) {
                sub_142ed3a30(v5, v7);
                if (v8 == 16) {
                    return;
                }
                v7 = ((char *)(v7)) + 16;
                v8 = v8 - 16;
            }
        continue_142ed3c07:
            v5 = ((struct s_14076b190_32 *)(((char *)((void *)v5)) + 24));
            v6 = v6 - 24;
        } while (v6 != 0);
    }
    if (v4 != a1->f0x0_32) {
        v9 = v4;
    } else {
        v10 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v3 = (struct s_142ed3bb0_32 *)sub_144d9c140(8, ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4));
        v11 = a1->f0x4_32;
        v12 = (struct s_142ed3bb0_32 *)a1->f0x8_64;
        if (v11 != 0) {
            local_60 = v10;
            v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
            v14 = ((struct s_140253d00_0 *)(((char *)((void *)v3)) + 8));
            v15 = ((struct s_140058f30_0 *)(((char *)((void *)v12)) + 8));
            v16 = v13;
            do {
                if ((uint64_t)v14 != 8) {
                    *(uint32_u *)(((char *)((void *)v14)) - 8) = *(uint32_u *)(((char *)((void *)v15)) - 8);
                    *(uint128_u *)v14 = 0;
                    sub_142ed3da0(v14, v15);
                }
                v14 = ((struct s_140253d00_0 *)(((char *)((void *)v14)) + 24));
                v15 = ((struct s_140058f30_0 *)(((char *)((void *)v15)) + 24));
                v16 = v16 - 24;
            } while (v16 != 0);
            v17 = 0;
            do {
                v18 = ((char *)((void *)v12)) + v17;
                *(uint32_u *)(((char *)(v18)) + 12) = 0;
                v19 = ((char *)(v18)) + 16;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)(((char *)(v18)) + 8) = 0;
                *(uint64_u *)v19 = 0;
                v17 = v17 + 24;
            } while (v13 != v17);
            v12 = (struct s_142ed3bb0_32 *)a1->f0x8_64;
        }
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v10;
        v9 = a1->f0x4_32;
    }
    a1->f0x4_32 = v9 + 1;
    if (v3 == NULL) {
        return;
    }
    v21 = ((char *)((void *)v3)) + (uint64_t)(uint32_t)v9 * 24;
    *(uint32_u *)v21 = a2->f0x0_32;
    v22 = ((char *)(v21)) + 8;
    *(uint128_u *)v22 = 0;
    v23 = a2->f0xc_32;
    if (v23 != 0) {
        v24 = (void *)a2->f0x10_64;
        v25 = (uint64_t)v23 << 4;
        v26 = (void *)sub_144d9c140(8, v25);
        *(ptr_u *)(((char *)(v21)) + 16) = v26;
        if (v26 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v22 = v23;
        memcpy(v26, v24, v25);
        *(uint32_u *)(((char *)(v21)) + 12) = v23;
    }
    return;
}

void sub_142ed3da0(struct s_142ed3da0_0 *a1, struct s_142ed3da0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(8, v2 << 4);
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = a2->f0x4_32;
        }
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (uint64_t)(uint32_t)v2 << 4);
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_142ed3e60(struct s_142ed3e60_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    if (a1->f0x10_8 != 1) {
        if (a1->f0x4_32 == 0) {
            a1->f0x10_8 = 1;
        }
    } else {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x4_32;
        if (v2 != 0) {
            v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
            v4 = 0;
            do {
                v5 = ((char *)(v1)) + v4;
                *(uint32_u *)(((char *)(v5)) + 12) = 0;
                v6 = ((char *)(v5)) + 16;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint32_u *)(((char *)(v5)) + 8) = 0;
                *(uint64_u *)v6 = 0;
                v4 = v4 + 24;
            } while (v3 != v4);
            v1 = (void *)a1->f0x8_64;
        }
        a1->f0x4_32 = 0;
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    return;
}

uint64_t sub_142ed3f00(struct s_142ed3f00_0 *a1, struct s_142eb5c00_0 *a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint8_t local_19;

    local_19 = 8;
    if ((uint8_t)sub_142ec3ca0(a1->f0x0_32, &local_19, a2) == 0) {
        sub_142eb5c00(a2, 0xb1362542);
        v1 = 0;
    } else {
        v2 = a1->f0x44_32;
        if (v2 == 0) {
            v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        } else {
            v3 = a1->f0x48_64;
            v4 = (uint64_t)v2 * 104 - 104;
            do {
                v1 = sub_142ed3f00(((struct s_142ed3f00_0 *)(v3)), a2);
                if ((uint8_t)v1 == 0) {
                    return v1;
                }
                v3 = v3 + 104;
                v4 = v4 - 104;
            } while (v4 != -104);
        }
    }
    return v1;
}

__regs_t sub_142ed3f80(struct s_142ed3f80_0 *a1, uint32_t a2, struct s_142ed3f80_2 *a3, uint32_t a4)
{
    uint32_t v1, v2, v10, v14;
    struct s_142ed3f80_32 *v3;
    uint16_t v4;
    struct s_142ed3f80_33 *v5, *v7;
    uint64_t v6, v8, v12, v15, v16, v17;
    void *v9;
    struct s_142ed29c0_3 *v11;
    uint128_t v13;

    v1 = a1->f0x0_32;
    v2 = a1->f0x38_32;
    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(v1) != 0) {
            return __tailcall(sub_142eb5c00(a3, 0xf535bf14));
        }
    }
    v3 = ((struct s_142ed3f80_32 *)(*(ptr_u *)&g_14abb9aa8));
    if (v3 == NULL) {
        return __tailcall(sub_142eb5c00(a3, 0xf535bf14));
    }
    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(v1) != 0) {
            return __tailcall(sub_142eb5c00(a3, 0xf535bf14));
        }
    }
    v4 = v3->f0x38_16;
    if (v4 == 0) {
        return __tailcall(sub_142eb5c00(a3, 0xf535bf14));
    }
    v5 = (struct s_142ed3f80_33 *)v3->f0x30_64;
    v6 = v4;
    v7 = v5;
    do {
        v8 = v6 >> 1;
        v9 = ((char *)((void *)v7)) + v8 * 40;
        v10 = *(uint32_u *)v9;
        v6 = v10 >= v1 ? v8 : ~v8 + v6;
        v7 = (struct s_142ed3f80_33 *)(v10 < v1 ? (uint64_t)v9 + 40 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    if (__builtin_expect(!!((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v4 * 40 || v7->f0x0_32 != v1), 0)) {
        return __tailcall(sub_142eb5c00(a3, 0xf535bf14));
    }
    v11 = (struct s_142ed29c0_3 *)sub_143339930(((void *)(v7->f0x18_64)), v7->f0x20_16, v2);
    if (v11 == NULL) {
        return __tailcall(sub_142eb5c00(a3, 0xf535bf14));
    }
    v12 = a2;
    ((__regs_t (*)(FD_ANYARGS))sub_142ed29c0)(0, v1, v12, v11, a1->f0x8_64, ((char *)((void *)a1)) + 80, a3, v2 == 0x3b79583b, a4,   &v13);
    v14 = a1->f0x44_32;
    if (v14 == 0) {
        v15 = v14;
    } else {
        v16 = a1->f0x48_64;
        v17 = (uint64_t)v14 * 104;
        v15 = v14;
        while (a3->f0x4_32 == 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_142ed3f80)(v16, v12, a3, a4,   &v15,   &v13);
            if (v17 == 104) break;
            v16 = v16 + 104;
            v17 = v17 - 104;
        }
    }
    return __regs(  v15,   v13);
}

__regs_t sub_142ed40f0(struct s_142ed40f0_0 *a1, struct s_142ed40f0_1 *a2, uint64_t a3, struct s_142ed40f0_3 *a4)
{
    uint16_t v1;
    uint32_t v2, v6, v11, v12, v15, v18, v24, v30;
    void *v3, *v10, *v13, *v16, *v19, *v21, *v23, *v26, *v29;
    uint64_t v4, v5, v9, v14, v17, v20, v25, v28, v31, v32;
    int32_t v7;
    struct s_142ed40f0_32 *v8;
    uint8_t v22;
    uint128_t v27;
    uint8_t local_a38[53];
    uint8_t local_a00[16];
    uint8_t local_9f0[1968];
    uint8_t local_240[512];

    if (__builtin_expect(!!((a1->f0x124_32 | a1->f0x34_32) == 0), 0)) {
        v1 = a2->f0x30_16;
        if (v1 == 0) {
            return __tailcall(sub_142eb5c00(a4, 0x2459b2de));
        }
        v2 = a1->f0x28_32;
        v3 = (void *)a2->f0x28_64;
        v4 = (uint32_t)v1 << 2;
        v5 = 0;
        while (*(uint32_u *)(((char *)(v3)) + v5) != v2) {
            v5 = v5 + 4;
            if (v4 == v5) {
                return __tailcall(sub_142eb5c00(a4, 0x2459b2de));
            }
        }
    }
    sub_142ed35a0(((struct s_142eb8970_0 *)(local_a00)), ((struct s_14066b4e0_32 *)(a2)), a1, a3, a1->f0x10_32, ((uint64_t)(a4)));
    sub_141fe5170(((struct s_140072420_39 *)(local_a00)), a4);
    v6 = a1->f0x194_32;
    if (__builtin_expect(!!(v6 != 0), 1)) {
        v7 = a4->f0xc_32;
        if (v7 >= 1) {
            v8 = (struct s_142ed40f0_32 *)a1->f0x198_64;
            v9 = ((uint64_t)v6 << 5) + (uint64_t)v8;
            do {
                v10 = (void *)v8->f0x18_64;
                if (v10 == NULL) goto continue_b25;
                v11 = *(uint32_u *)&local_9f0[1956];
                if (v11 == 0) goto continue_b25;
                v12 = v8->f0x8_32;
                v13 = *(ptr_u *)&local_9f0[1960];
                v14 = (uint64_t)v11 << 5;
                while (*(uint32_u *)v13 != v12) {
                    if (v14 == 32) goto continue_b25;
                    v13 = ((char *)(v13)) + 32;
                    v14 = v14 - 32;
                }
                if (a4->f0x4_32 != 0) goto continue_b25;
                v15 = *(uint32_u *)(((char *)(v13)) + 4);
                v16 = (void *)(a4->f0x10_64 + 56);
                v17 = 0;
                while (*(uint32_u *)v16 != v15) {
                    v17 = v17 + 1;
                    if ((uint32_t)v7 == v17) goto continue_b25;
                    v16 = ((char *)(v16)) + 216;
                }
                if ((uint8_t)sub_142eb60d0(v15, v10, a4) == 0) goto continue_b25;
                v18 = a1->f0x10_32;
                v19 = (void *)a4->f0x10_64;
                v20 = v17 * 216;
                v21 = (void *)v8->f0x18_64;
                v22 = v8->f0x10_8;
                v23 = ((char *)(v19)) + v20;
                v24 = *(uint32_u *)(((char *)(v23)) + 56);
                *(uint64_u *)&local_a38[8] = 0;
                *(uint32_u *)&local_a38[16] = v18;
                *(uint8_t *)&local_a38[20] = 0;
                *(ptr_u *)local_a38 = (void *)&g_14655d1a0;
                *(uint128_u *)&local_a38[24] = *(uint128_u *)v23;
                if (v21 == NULL) {
                    v25 = 0;
                } else {
                    v26 = *(ptr_u *)v21;
                    v25 = VTCALL(v26, 1)(v21, v26, &g_14655d1a0);
                    v19 = (void *)a4->f0x10_64;
                }
                *(uint64_u *)&local_a38[40] = v25;
                *(uint32_u *)&local_a38[48] = v24;
                *(uint8_t *)&local_a38[52] = v22;
                sub_142eb8c30(((struct s_1408f87b0_35 *)(((char *)(v19)) + v20)), ((struct class_14655d1a0 *)(local_a38)), a4);
                *(ptr_u *)local_a38 = (void *)&g_14655d1a0;
                ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_a38))->vf1();
            continue_b25:
                v8 = ((struct s_1409ef5e0_1 *)(((char *)((void *)v8)) + 32));
            } while ((uint64_t)v8 != v9);
        }
    }
    ((void (*)(FD_ANYARGS))sub_1408f8460)(a4, 0, 0,   &v27);
    if (a4->f0x4_32 != 0) {
        ((int32_t (*)(FD_ANYARGS))sub_145ececb0)(a4,   &v27);
    }
    *(uint32_u *)&local_9f0[1956] = 0;
    v28 = *(uint64_u *)&local_9f0[1960];
    if (__builtin_expect(!!((uint64_t)local_240 != v28 && v28 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v28,   &v27);
    }
    *(uint32_u *)&local_9f0[1952] = 16;
    *(uint64_u *)&local_9f0[1960] = 0;
    v29 = *(ptr_u *)&local_a00[8];
    v30 = *(uint32_u *)&local_a00[4];
    if (v30 != 0) {
        v31 = (uint64_t)v30 * 488;
        do {
            VCALL(v29, 0)(v29, 0,   &v27);
            v29 = ((char *)(v29)) + 488;
            v31 = v31 - 488;
        } while (v31 != 0);
        v29 = *(ptr_u *)&local_a00[8];
    }
    *(uint32_u *)&local_a00[4] = 0;
    if (__builtin_expect(!!((void *)local_9f0 != v29 && v29 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v29,   &v27,   &v32);
    } else {
        v32 = (uint64_t)local_9f0;
    }
    return __regs(  v32,   v27);
}

struct s_142ed43a0_0 *sub_142ed43a0(struct s_142ed43a0_0 *a1, struct s_142ed43a0_1 *a2)
{
    uint32_t v1, v5, v13;
    uint64_t v2, v3, v4, v7, v8, v9, v15;
    void *v6, *v10, *v11, *v12, *v14, *v16;

    sub_1409ef5a0(((struct s_1409ef5a0_0 *)(a1)), ((struct s_1409ef5a0_0 *)(a2)));
    a1->f0x38_32 = a2->f0x38_32;
    *(uint128_u *)&a1->f0x40_32 = 0;
    v1 = a2->f0x44_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 104;
        v3 = a2->f0x48_64;
        v4 = sub_144d9c140(8, v2);
        a1->f0x48_64 = v4;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            __trap("bp");
        }
        a1->f0x40_32 = v1;
        do {
            if (v4 != 0) {
                sub_142ed43a0(((struct s_142ed43a0_0 *)(v4)), ((struct s_142ed43a0_0 *)(v3)));
            }
            v4 = v4 + 104;
            v3 = v3 + 104;
            v2 = v2 - 104;
        } while (v2 != 0);
        a1->f0x44_32 = v1;
    }
    *(uint128_u *)&a1->f0x50_32 = 0;
    v5 = a2->f0x54_32;
    if (v5 == 0) {
        a1->f0x60_8 = a2->f0x60_8;
        return a1;
    }
    v6 = (void *)a2->f0x58_64;
    v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
    v8 = sub_144d9c140(8, v7);
    a1->f0x58_64 = v8;
    if (v8 == 0) {
        __trap("bp");
    }
    a1->f0x50_32 = v5;
    v9 = 0;
    do {
        v10 = (void *)(v8 + v9);
        if (v10 == NULL) goto continue_b14;
        v11 = ((char *)(v6)) + v9;
        *(uint32_u *)v10 = *(uint32_u *)v11;
        v12 = ((char *)(v10)) + 8;
        *(uint128_u *)v12 = 0;
        v13 = *(uint32_u *)(((char *)(v11)) + 12);
        if (v13 == 0) goto continue_b14;
        v14 = *(ptr_u *)(((char *)(v11)) + 16);
        v15 = (uint64_t)v13 << 4;
        v16 = (void *)sub_144d9c140(8, v15);
        *(ptr_u *)(((char *)(v10)) + 16) = v16;
        if (v16 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v12 = v13;
        memcpy(v16, v14, v15);
        *(uint32_u *)(((char *)(v10)) + 12) = v13;
    continue_b14:
        v9 = v9 + 24;
    } while (v7 != v9);
    a1->f0x54_32 = v5;
    a1->f0x60_8 = a2->f0x60_8;
    return a1;
}

struct class_14655d108 *class_14655d108::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655d108_vtbl *)((void *)&g_14655d108));
    sub_142ed4580(this);
    sub_142ed4670(((struct s_142ed4670_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void sub_142ed4580(struct s_142ed4580_0 *a1)
{
    struct s_142ed4580_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6, v7, v10;
    void *v4, *v8, *v9;

    v1 = (struct s_142ed4580_32 *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 104 + (uint64_t)v1;
        do {
            v4 = (void *)v1->f0x58_64;
            v5 = v1->f0x54_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                v7 = 0;
                do {
                    v8 = ((char *)(v4)) + v7;
                    *(uint32_u *)(((char *)(v8)) + 12) = 0;
                    v9 = ((char *)(v8)) + 16;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(((char *)(v8)) + 8) = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 24;
                } while (v6 != v7);
                v4 = (void *)v1->f0x58_64;
            }
            v1->f0x54_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x50_32 = 0;
            v1->f0x58_64 = 0;
            sub_142ed4670(((struct s_142ed4670_0 *)(((char *)((void *)v1)) + 64)));
            ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v1 + 24)))->dtor();
            v1 = ((struct s_142ed43a0_0 *)(((char *)((void *)v1)) + 104));
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_142ed4580_32 *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    return;
}

void sub_142ed4670(struct s_142ed4670_0 *a1)
{
    struct s_142ed4670_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6, v7, v10;
    void *v4, *v8, *v9;

    v1 = (struct s_142ed4670_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 104 + (uint64_t)v1;
        do {
            v4 = (void *)v1->f0x58_64;
            v5 = v1->f0x54_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                v7 = 0;
                do {
                    v8 = ((char *)(v4)) + v7;
                    *(uint32_u *)(((char *)(v8)) + 12) = 0;
                    v9 = ((char *)(v8)) + 16;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(((char *)(v8)) + 8) = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 24;
                } while (v6 != v7);
                v4 = (void *)v1->f0x58_64;
            }
            v1->f0x54_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x50_32 = 0;
            v1->f0x58_64 = 0;
            sub_142ed4670(((struct s_142ed4670_0 *)(((char *)((void *)v1)) + 64)));
            ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v1 + 24)))->dtor();
            v1 = ((struct s_14050b590_0 *)(((char *)((void *)v1)) + 104));
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_142ed4670_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14655d0f0 *class_14655d0f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_14655d0f0::vf1()
{
    void *v1, *v4, *v7, *v11, *v12;
    uint32_t v2, v5, v8;
    uint64_t v3, v6, v9, v10, v13;

    this->f0x8_32 = 0;
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    sub_145ecf070(((struct s_142eb8c60_0 *)(((char *)((void *)this)) + 40)));
    v1 = (void *)this->f0x198_64;
    v2 = this->f0x194_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (void *)this->f0x198_64;
    }
    this->f0x194_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x198_64 = 0;
    this->f0x190_32 = 0;
    v4 = (void *)this->f0x1c0_64;
    v5 = this->f0x1bc_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 5;
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 32;
            v6 = v6 - 32;
        } while (v6 != 0);
        v4 = (void *)this->f0x1c0_64;
    }
    this->f0x1bc_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x1c0_64 = 0;
    this->f0x1b8_32 = 0;
    v7 = (void *)this->f0x1a8_64;
    v8 = this->f0x1a4_32;
    if (v8 != 0) {
        v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        v10 = 0;
        do {
            v11 = ((char *)(v7)) + v10;
            *(uint32_u *)(((char *)(v11)) + 12) = 0;
            v12 = ((char *)(v11)) + 16;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(((char *)(v11)) + 8) = 0;
            *(uint64_u *)v12 = 0;
            v10 = v10 + 24;
        } while (v9 != v10);
        v7 = (void *)this->f0x1a8_64;
    }
    this->f0x1a4_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x1a8_64 = 0;
    this->f0x1a0_32 = 0;
    this->f0x1b0_8 = 0;
    return;
}

void sub_142ed4910(uint64_t a1, uint64_t a2, struct class_14655d0f0 *a3, uint8_t a4)
{
    sub_142ed1550(a1, a2, ((struct s_142ed1550_2 *)(a3)), a4 | 0x80); return;
}

void sub_142ed4920(struct s_140daac10_0 *a1, void *a2, struct s_142ed4930_2 *a3, uint8_t a4)
{
    sub_142ed4930(a1, a2, a3, a4); return;
}

void sub_142ed4930(struct s_140daac10_0 *a1, void *a2, struct s_142ed4930_2 *a3, uint8_t a4)
{
    uint64_t v1, v4, v5, v6, v12;
    uint32_t v2, v10;
    void *v3, *v7, *v8, *v9, *v11, *v13, *v14, *v15;
    uint8_t local_b9[33];
    uint8_t local_98[57];

    *(uint8_t *)local_b9 = a4;
    v1 = a3->f0xd_64;
    *(uint64_u *)&local_98[8] = a3->f0x8_64;
    *(uint64_u *)&local_98[13] = v1;
    *(ptr_u *)local_98 = (void *)&g_14655d140;
    *(uint128_u *)&local_98[24] = *(uint128_u *)(((char *)((void *)a3)) + 24);
    *(uint128_u *)&local_98[40] = 0;
    v2 = a3->f0x2c_32;
    if (v2 != 0) {
        v3 = (void *)a3->f0x30_64;
        *(ptr_u *)&local_b9[17] = a1;
        *(ptr_u *)&local_b9[25] = a2;
        *(ptr_u *)&local_b9[9] = a3;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v5 = sub_144d9c140(8, v4);
        *(uint64_u *)&local_98[48] = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        *(uint64_u *)&local_b9[1] = v2;
        *(uint32_u *)&local_98[40] = v2;
        v6 = 0;
        do {
            v7 = (void *)(v5 + v6);
            if (v7 == NULL) goto continue_b7;
            v8 = ((char *)(v3)) + v6;
            *(uint32_u *)v7 = *(uint32_u *)v8;
            v9 = ((char *)(v7)) + 8;
            *(uint128_u *)v9 = 0;
            v10 = *(uint32_u *)(((char *)(v8)) + 12);
            if (v10 == 0) goto continue_b7;
            v11 = *(ptr_u *)(((char *)(v8)) + 16);
            v12 = (uint64_t)v10 << 4;
            v13 = (void *)sub_144d9c140(8, v12);
            *(ptr_u *)(((char *)(v7)) + 16) = v13;
            if (v13 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v9 = v10;
            memcpy(v13, v11, v12);
            *(uint32_u *)(((char *)(v7)) + 12) = v10;
        continue_b7:
            v6 = v6 + 24;
        } while (v4 != v6);
        a2 = *(ptr_u *)&local_b9[25];
        a1 = ((struct class_146393b60 *)(*(ptr_u *)&local_b9[17]));
        a3 = ((struct s_142ed4930_2 *)(*(ptr_u *)&local_b9[9]));
        *(uint32_u *)&local_98[44] = *(uint64_u *)&local_b9[1];
    }
    *(uint8_t *)&local_98[56] = a3->f0x38_8;
    v14 = (void *)sub_142ed4ae0(a1, local_b9, ((struct class_14655d140 *)(local_98)));
    if (v14 == NULL) {
        v15 = (void *)&g_14ab3cd80;
    } else if ((uint8_t)sub_140daac10(a1, v14) == 0) {
        VCALL(v14, 3)(v14, 1);
        v15 = (void *)&g_14ab3cd80;
    } else {
        v15 = ((char *)(v14)) + 8;
    }
    *(uint32_u *)a2 = *(uint32_u *)v15;
    return;
}

void *sub_142ed4ae0(struct s_142ed4ae0_0 *a1, void *a2, struct class_14655d140 *a3)
{
    void *v1, *v10, *v12, *v16, *v17;
    struct s_142ed4ae0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v14, v15, v18;
    bool v7, v11;
    uint32_t v8, v13;

    if ((uint8_t)sub_1404dd080(((struct s_1404dd080_0 *)(a1->f0x10_64))) == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15c0));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                v1 = NULL;
                break;
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                v11 = v10 == NULL;
                if (v11 || v2->f0x18_64 == 0) {
                    if (v11) break;
                } else {
                    sub_14004c030(v2, v1);
                }
                ((struct class_146393fc0 *)((struct class_146393fc0 *)v1))->ctor(a1, a2, a3, *(uint32_u *)&g_14ab3cd80);
                break;
            }
            v3 = v7 ? v3 : v6;
        }
    }
    a3->vt = ((struct class_14655d140_vtbl *)((void *)&g_14655d140));
    v12 = (void *)a3->f0x30_64;
    v13 = a3->f0x2c_32;
    if (v13 != 0) {
        v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
        v15 = 0;
        do {
            v16 = ((char *)(v12)) + v15;
            *(uint32_u *)(((char *)(v16)) + 12) = 0;
            v17 = ((char *)(v16)) + 16;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(((char *)(v16)) + 8) = 0;
            *(uint64_u *)v17 = 0;
            v15 = v15 + 24;
        } while (v14 != v15);
        v12 = (void *)a3->f0x30_64;
    }
    a3->f0x2c_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a3->f0x28_32 = 0;
    a3->f0x30_64 = 0;
    return v1;
}

struct class_146393fc0 *class_146393fc0::ctor(void *a2, void *a3, struct class_14655d140 *a4, uint32_t a5)
{
    struct class_146393fc0 *self = this;
    uint64_t v1, v4, v5, v6, v12;
    uint32_t v2, v10;
    void *v3, *v7, *v8, *v9, *v11, *v13;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)self))->ctor_2(((uint64_t)(a2)), a3, a5);
    self->vt = ((struct class_146393fc0_vtbl *)((void *)&g_146393fc0));
    self->f0x150_64 = (uint64_t)&g_14655d050;
    v1 = a4->f0xd_64;
    self->f0x158_64 = a4->f0x8_64;
    self->f0x15d_64 = v1;
    self->f0x150_64 = (uint64_t)&g_14655d140;
    *(uint128_u *)(((char *)((void *)self)) + 360) = *(uint128_u *)(((char *)((void *)a4)) + 24);
    *(uint128_u *)&self->f0x178_32 = 0;
    v2 = a4->f0x2c_32;
    if (v2 == 0) {
        self->f0x188_8 = a4->f0x38_8;
        return self;
    }
    v3 = (void *)a4->f0x30_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    v5 = sub_144d9c140(8, v4);
    self->f0x180_64 = v5;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        __trap("bp");
    }
    self->f0x178_32 = v2;
    v6 = 0;
    do {
        v7 = (void *)(v5 + v6);
        if (v7 == NULL) goto continue_b7;
        v8 = ((char *)(v3)) + v6;
        *(uint32_u *)v7 = *(uint32_u *)v8;
        v9 = ((char *)(v7)) + 8;
        *(uint128_u *)v9 = 0;
        v10 = *(uint32_u *)(((char *)(v8)) + 12);
        if (v10 == 0) goto continue_b7;
        v11 = *(ptr_u *)(((char *)(v8)) + 16);
        v12 = (uint64_t)v10 << 4;
        v13 = (void *)sub_144d9c140(8, v12);
        *(ptr_u *)(((char *)(v7)) + 16) = v13;
        if (v13 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v9 = v10;
        memcpy(v13, v11, v12);
        *(uint32_u *)(((char *)(v7)) + 12) = v10;
    continue_b7:
        v6 = v6 + 24;
    } while (v4 != v6);
    self->f0x17c_32 = v2;
    self->f0x188_8 = a4->f0x38_8;
    return self;
}

int8_t sub_142ed4dc0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x4334b3be) | (a2 == 0xc2ed5a52);
}

void *class_146393fc0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc2ed5a52;
    return a2;
}

struct class_146393fc0 *class_146393fc0::vf3(uint32_t a2)
{
    void *v1, *v5, *v6;
    uint32_t v2, v9, v10, v11, v13, v15;
    uint64_t v3, v4, v7, v12, v14, v16;
    struct s_142ed4df0_32 *v8;
    bool v17;

    this->f0x150_64 = (uint64_t)&g_14655d140;
    v1 = (void *)this->f0x180_64;
    v2 = this->f0x17c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)this->f0x180_64;
    }
    this->f0x17c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x178_32 = 0;
    this->f0x180_64 = 0;
    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15c0));
    v9 = ((uint64_t)this - v8->f0x0_64) / v8->f0x8_32;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
    v12 = v8->f0x20_64;
    v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    v14 = v11 & 0x1ffff;
    v15 = v11 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | v15;
        v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
        v17 = v12 == v16;
        if (v12 != v16) {
            v12 = v17 ? v12 : v16;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        sub_140189080(v8, this);
    }
    return this;
}

uint64_t class_146393fc0__vf16(void)
{
    return 0xac23e126;
}

int8_t class_146393fc0__vf19(uint64_t a1, uint32_t a2)
{
    return (a2 != 0x4334b3be) & (a2 != 0xc2ed5a52);
}

uint64_t class_146393fc0::vf23()
{
    return ((uint64_t)(sub_142ed4fa0(((struct s_141072fb0_16 *)(((char *)((void *)this)) + 336)), ((struct s_140609c80_0 *)(((char *)((void *)this)) + 8)))).reg[0]);
}

__regs_t sub_142ed4fa0(struct s_142ed4fa0_0 *a1, struct s_142ed4fa0_1 *a2)
{
    uint32_t v1, v2, v5, v13;
    struct s_142ed4fa0_32 *v3;
    uint64_t v4, v9, v11, v16;
    struct s_142ed4fa0_33 *v6;
    uint16_t v7;
    struct s_142ed4fa0_34 *v8, *v10;
    void *v12;
    struct s_142ed29c0_3 *v14;
    uint128_t v15;

    v1 = *(uint32_u *)sub_142ed5140(a1);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = a1->f0x18_32;
        v3 = (struct s_142ed4fa0_32 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), v2);
        if (v3 == NULL) {
            v4 = 0x1ae73071;
        } else {
            if (v3->f0xc_32 == 0x52c1a636) {
                v5 = a1->f0x1c_32;
                if ((uint8_t)sub_14093e910() != 0) {
                    if ((uint8_t)sub_1433397d0(v2) != 0) {
                        v4 = 0xf535bf14;
                        return __tailcall(sub_142eb5c00(a2, v4));
                    }
                }
                v6 = ((struct s_142ed4fa0_33 *)(*(ptr_u *)&g_14abb9aa8));
                if (v6 == NULL) {
                    v4 = 0xf535bf14;
                    return __tailcall(sub_142eb5c00(a2, v4));
                }
                if ((uint8_t)sub_14093e910() != 0) {
                    if ((uint8_t)sub_1433397d0(v2) != 0) {
                        v4 = 0xf535bf14;
                        return __tailcall(sub_142eb5c00(a2, v4));
                    }
                }
                v7 = v6->f0x38_16;
                if (v7 == 0) {
                    v4 = 0xf535bf14;
                    return __tailcall(sub_142eb5c00(a2, v4));
                }
                v8 = (struct s_142ed4fa0_34 *)v6->f0x30_64;
                v9 = v7;
                v10 = v8;
                do {
                    v11 = v9 >> 1;
                    v12 = ((char *)((void *)v10)) + v11 * 40;
                    v13 = *(uint32_u *)v12;
                    v9 = v13 >= v2 ? v11 : ~v11 + v9;
                    v10 = (struct s_142ed4fa0_34 *)(v13 < v2 ? (uint64_t)v12 + 40 : (uint64_t)v10);
                } while ((int64_t)v9 > 0);
                if ((uint64_t)v10 == (uint64_t)v8 + (uint64_t)v7 * 40 || v10->f0x0_32 != v2) {
                    v4 = 0xf535bf14;
                    return __tailcall(sub_142eb5c00(a2, v4));
                }
                v14 = (struct s_142ed29c0_3 *)sub_143339930(((void *)(v10->f0x18_64)), v10->f0x20_16, v5);
                if (v14 == NULL) {
                    v4 = 0xf535bf14;
                    return __tailcall(sub_142eb5c00(a2, v4));
                }
                sub_142ed29c0(2, v2, 0, v14, a1->f0x20_64, ((uint64_t)(((char *)((void *)a1)) + 40)), ((uint64_t)(a2)), 0, a1->f0x10_32);
                ((void (*)(FD_ANYARGS))sub_1408f8460)(a2, 1, 0,   &v15,   &v16);
                if (a2->f0x4_32 != 0) {
                    return __tailcall(sub_145ececb0(a2));
                }
                return __regs(  v16,   v15);
            }
            v4 = 0x2e4b199;
        }
    } else {
        v4 = v1;
    }
    return __tailcall(sub_142eb5c00(a2, v4));
}

void *sub_142ed5140(struct s_142ed5140_0 *a1)
{
    if ((int64_t)a1->f0x20_64 < 1) {
        return (void *)&g_1463948c8;
    }
    if (a1->f0x1c_32 == 0) {
        return (void *)&g_1463948d0;
    }
    return a1->f0x18_32 == 0 ? (void *)&g_1463948b8 : (void *)&g_14655cfec;
}

void sub_142ed5180(struct s_140daac10_0 *a1, void *a2, struct class_14655d160 *a3, uint8_t a4)
{
    struct s_142ed5180_32 *v1;

    v1 = (struct s_142ed5180_32 *)sub_140129260(a1);
    if (v1->f0x0_64 == 0 || v1->f0x8_64 == 0) {
        *(uint32_u *)a2 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    sub_142ed51e0(a1, a2, ((struct s_142ed4930_2 *)(a3)), a4); return;
}

void sub_142ed51e0(struct s_140daac10_0 *a1, void *a2, struct s_142ed51e0_2 *a3, uint8_t a4)
{
    uint64_t v1, v4, v5, v6, v12;
    uint32_t v2, v10;
    void *v3, *v7, *v8, *v9, *v11, *v13, *v14, *v15;
    uint8_t local_b9[33];
    uint8_t local_98[57];

    *(uint8_t *)local_b9 = a4;
    v1 = a3->f0xd_64;
    *(uint64_u *)&local_98[8] = a3->f0x8_64;
    *(uint64_u *)&local_98[13] = v1;
    *(ptr_u *)local_98 = (void *)&g_14655d160;
    *(uint128_u *)&local_98[24] = *(uint128_u *)(((char *)((void *)a3)) + 24);
    *(uint128_u *)&local_98[40] = 0;
    v2 = a3->f0x2c_32;
    if (v2 != 0) {
        v3 = (void *)a3->f0x30_64;
        *(ptr_u *)&local_b9[17] = a1;
        *(ptr_u *)&local_b9[25] = a2;
        *(ptr_u *)&local_b9[9] = a3;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v5 = sub_144d9c140(8, v4);
        *(uint64_u *)&local_98[48] = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        *(uint64_u *)&local_b9[1] = v2;
        *(uint32_u *)&local_98[40] = v2;
        v6 = 0;
        do {
            v7 = (void *)(v5 + v6);
            if (v7 == NULL) goto continue_b7;
            v8 = ((char *)(v3)) + v6;
            *(uint32_u *)v7 = *(uint32_u *)v8;
            v9 = ((char *)(v7)) + 8;
            *(uint128_u *)v9 = 0;
            v10 = *(uint32_u *)(((char *)(v8)) + 12);
            if (v10 == 0) goto continue_b7;
            v11 = *(ptr_u *)(((char *)(v8)) + 16);
            v12 = (uint64_t)v10 << 4;
            v13 = (void *)sub_144d9c140(8, v12);
            *(ptr_u *)(((char *)(v7)) + 16) = v13;
            if (v13 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v9 = v10;
            memcpy(v13, v11, v12);
            *(uint32_u *)(((char *)(v7)) + 12) = v10;
        continue_b7:
            v6 = v6 + 24;
        } while (v4 != v6);
        a2 = *(ptr_u *)&local_b9[25];
        a1 = ((struct class_146393b60 *)(*(ptr_u *)&local_b9[17]));
        a3 = ((struct s_142ed4930_2 *)(*(ptr_u *)&local_b9[9]));
        *(uint32_u *)&local_98[44] = *(uint64_u *)&local_b9[1];
    }
    *(uint8_t *)&local_98[56] = a3->f0x38_8;
    v14 = (void *)sub_142ed5390(a1, local_b9, ((struct class_14655d160 *)(local_98)));
    if (v14 == NULL) {
        v15 = (void *)&g_14ab3cd80;
    } else if ((uint8_t)sub_140daac10(a1, v14) == 0) {
        VCALL(v14, 3)(v14, 1);
        v15 = (void *)&g_14ab3cd80;
    } else {
        v15 = ((char *)(v14)) + 8;
    }
    *(uint32_u *)a2 = *(uint32_u *)v15;
    return;
}

void *sub_142ed5390(struct s_142ed5390_0 *a1, void *a2, struct class_14655d160 *a3)
{
    void *v1, *v10, *v12, *v16, *v17;
    struct s_142ed5390_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v14, v15, v18;
    bool v7, v11;
    uint32_t v8, v13;

    if ((uint8_t)sub_1404dd080(((struct s_1404dd080_0 *)(a1->f0x10_64))) == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15c8));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                v1 = NULL;
                break;
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                v11 = v10 == NULL;
                if (v11 || v2->f0x18_64 == 0) {
                    if (v11) break;
                } else {
                    sub_14004c030(v2, v1);
                }
                ((struct class_146394090 *)((struct class_146394090 *)v1))->ctor(a1, a2, a3, *(uint32_u *)&g_14ab3cd80);
                break;
            }
            v3 = v7 ? v3 : v6;
        }
    }
    a3->vt = ((struct class_14655d160_vtbl *)((void *)&g_14655d160));
    v12 = (void *)a3->f0x30_64;
    v13 = a3->f0x2c_32;
    if (v13 != 0) {
        v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
        v15 = 0;
        do {
            v16 = ((char *)(v12)) + v15;
            *(uint32_u *)(((char *)(v16)) + 12) = 0;
            v17 = ((char *)(v16)) + 16;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(((char *)(v16)) + 8) = 0;
            *(uint64_u *)v17 = 0;
            v15 = v15 + 24;
        } while (v14 != v15);
        v12 = (void *)a3->f0x30_64;
    }
    a3->f0x2c_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a3->f0x28_32 = 0;
    a3->f0x30_64 = 0;
    return v1;
}

struct class_146394090 *class_146394090::ctor(void *a2, void *a3, struct class_14655d160 *a4, uint32_t a5)
{
    struct class_146394090 *self = this;
    uint64_t v1, v4, v5, v6, v12;
    uint32_t v2, v10;
    void *v3, *v7, *v8, *v9, *v11, *v13;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)self))->ctor_2(((uint64_t)(a2)), a3, a5);
    self->vt = ((struct class_146394090_vtbl *)((void *)&g_146394090));
    self->f0x150_64 = (uint64_t)&g_14655d050;
    v1 = a4->f0xd_64;
    self->f0x158_64 = a4->f0x8_64;
    self->f0x15d_64 = v1;
    self->f0x150_64 = (uint64_t)&g_14655d160;
    *(uint128_u *)(((char *)((void *)self)) + 360) = *(uint128_u *)(((char *)((void *)a4)) + 24);
    *(uint128_u *)&self->f0x178_32 = 0;
    v2 = a4->f0x2c_32;
    if (v2 == 0) {
        self->f0x188_8 = a4->f0x38_8;
        return self;
    }
    v3 = (void *)a4->f0x30_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    v5 = sub_144d9c140(8, v4);
    self->f0x180_64 = v5;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        __trap("bp");
    }
    self->f0x178_32 = v2;
    v6 = 0;
    do {
        v7 = (void *)(v5 + v6);
        if (v7 == NULL) goto continue_b7;
        v8 = ((char *)(v3)) + v6;
        *(uint32_u *)v7 = *(uint32_u *)v8;
        v9 = ((char *)(v7)) + 8;
        *(uint128_u *)v9 = 0;
        v10 = *(uint32_u *)(((char *)(v8)) + 12);
        if (v10 == 0) goto continue_b7;
        v11 = *(ptr_u *)(((char *)(v8)) + 16);
        v12 = (uint64_t)v10 << 4;
        v13 = (void *)sub_144d9c140(8, v12);
        *(ptr_u *)(((char *)(v7)) + 16) = v13;
        if (v13 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v9 = v10;
        memcpy(v13, v11, v12);
        *(uint32_u *)(((char *)(v7)) + 12) = v10;
    continue_b7:
        v6 = v6 + 24;
    } while (v4 != v6);
    self->f0x17c_32 = v2;
    self->f0x188_8 = a4->f0x38_8;
    return self;
}

int8_t sub_142ed5670(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x4334b3be) | (a2 == 0xc35da6e);
}

void *class_146394090__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc35da6e;
    return a2;
}

struct class_146394090 *class_146394090::vf3(uint32_t a2)
{
    void *v1, *v5, *v6;
    uint32_t v2, v9, v10, v11, v13, v15;
    uint64_t v3, v4, v7, v12, v14, v16;
    struct s_142ed56a0_32 *v8;
    bool v17;

    this->f0x150_64 = (uint64_t)&g_14655d160;
    v1 = (void *)this->f0x180_64;
    v2 = this->f0x17c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)this->f0x180_64;
    }
    this->f0x17c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x178_32 = 0;
    this->f0x180_64 = 0;
    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15c8));
    v9 = ((uint64_t)this - v8->f0x0_64) / v8->f0x8_32;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
    v12 = v8->f0x20_64;
    v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    v14 = v11 & 0x1ffff;
    v15 = v11 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | v15;
        v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
        v17 = v12 == v16;
        if (v12 != v16) {
            v12 = v17 ? v12 : v16;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        sub_140189080(v8, this);
    }
    return this;
}

uint64_t class_146394090__vf16(void)
{
    return 0x20493af8;
}

int8_t class_146394090__vf19(uint64_t a1, uint32_t a2)
{
    return (a2 != 0x4334b3be) & (a2 != 0xc35da6e);
}

uint64_t class_146394090::vf23()
{
    return ((uint64_t)(sub_142ed5850(((struct s_142ed5850_0 *)(((char *)((void *)this)) + 336)), ((struct s_140609c80_0 *)(((char *)((void *)this)) + 8)))).reg[0]);
}

__regs_t sub_142ed5850(struct s_142ed5850_0 *a1, struct s_142ed5850_1 *a2)
{
    uint32_t v1, v2, v3, v4, v13;
    uint64_t v5, v9, v11, v16, v17, v19;
    struct s_142ed5850_32 *v6;
    uint16_t v7;
    struct s_142ed5850_33 *v8, *v10;
    void *v12;
    struct s_142ed29c0_3 *v14;
    uint128_t v15;
    uint8_t v18;
    uint8_t local_e0[16];
    uint8_t local_d0[96];
    uint8_t local_70[64];

    v1 = a1->f0x18_32;
    v2 = a1->f0x20_32;
    v3 = *(uint32_u *)sub_142ed5a60(v1, v2);
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = a1->f0x10_32;
        if ((uint8_t)sub_142eb5f20(a1->f0x14_8, v4) == 0) {
            if ((uint8_t)sub_14093e910() != 0) {
                if ((uint8_t)sub_1433397d0(v1) != 0) {
                    v5 = 0x7948f988;
                    return __tailcall(sub_142eb5c00(a2, v5));
                }
            }
            v6 = ((struct s_142ed5850_32 *)(*(ptr_u *)&g_14abb9aa8));
            if (v6 == NULL) {
                v5 = 0x7948f988;
                return __tailcall(sub_142eb5c00(a2, v5));
            }
            if ((uint8_t)sub_14093e910() != 0) {
                if ((uint8_t)sub_1433397d0(v1) != 0) {
                    v5 = 0x7948f988;
                    return __tailcall(sub_142eb5c00(a2, v5));
                }
            }
            v7 = v6->f0x50_16;
            if (v7 == 0) {
                v5 = 0x7948f988;
                return __tailcall(sub_142eb5c00(a2, v5));
            }
            v8 = (struct s_142ed5850_33 *)v6->f0x48_64;
            v9 = v7;
            v10 = v8;
            do {
                v11 = v9 >> 1;
                v12 = ((char *)((void *)v10)) + v11 * 40;
                v13 = *(uint32_u *)v12;
                v9 = v13 >= v1 ? v11 : ~v11 + v9;
                v10 = (struct s_142ed5850_33 *)(v13 < v1 ? (uint64_t)v12 + 40 : (uint64_t)v10);
            } while ((int64_t)v9 > 0);
            if ((uint64_t)v10 == (uint64_t)v8 + (uint64_t)v7 * 40 || v10->f0x0_32 != v1) {
                v5 = 0x7948f988;
                return __tailcall(sub_142eb5c00(a2, v5));
            }
            v14 = (struct s_142ed29c0_3 *)sub_143339930(((void *)(v10->f0x18_64)), v10->f0x20_16, v2);
            if (v14 == NULL) {
                v5 = 0x7948f988;
                return __tailcall(sub_142eb5c00(a2, v5));
            }
            sub_142ed29c0(1, v1, a1->f0x24_32, v14, 1, ((uint64_t)(((char *)((void *)a1)) + 40)), ((uint64_t)(a2)), 0, v4);
            *(ptr_u *)&local_e0[8] = local_d0;
            *(uint64_u *)&local_70[8] = 0;
            *(uint32_u *)&local_70[16] = 0x43b7248b;
            *(uint8_t *)&local_70[20] = 0;
            *(uint64_u *)local_e0 = 4;
            *(ptr_u *)local_70 = (void *)&g_14670ed20;
            *(uint64_u *)&local_70[24] = a1->f0x18_64;
            *(v256_u *)&local_70[32] = v256(0, 0, 0, 0);
            sub_141ce8d10(((struct s_140003730_35 *)(local_70)), 1, a2, ((uint64_t)(local_e0)));
            sub_1408f8460(a2, 0, 0);
            ((void (*)(FD_ANYARGS))sub_142ed0900)(a2,   &v15,   &v16);
            if (a2->f0x4_32 != 0) {
                ((int32_t (*)(FD_ANYARGS))sub_145ececb0)(a2,   &v15,   &v16);
            }
            *(uint32_u *)&local_e0[4] = 0;
            v17 = *(uint64_u *)&local_e0[8];
            v18 = (uint64_t)local_d0 == v17;
            if (((v17 == 0) | v18) == 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v17,   &v15,   &v19);
            } else {
                v19 = (v16 & 0xffffffffffffff00) | v18;
            }
            return __regs(  v19,   v15);
        }
        v5 = 0x954a950f;
    } else {
        v5 = v3;
    }
    return __tailcall(sub_142eb5c00(a2, v5));
}

void *sub_142ed5a60(uint32_t a1, uint32_t a2)
{
    return (void *)(a1 != 0 ? (a2 == 0 ? (uint64_t)&g_1463948d4 : (uint64_t)&g_14655cfec) : (uint64_t)&g_1463948e0);
}

struct class_14655d160 *class_14655d160::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    this->vt = ((struct class_14655d160_vtbl *)((void *)&g_14655d160));
    v1 = (void *)this->f0x30_64;
    v2 = this->f0x2c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_14655d160::vf1()
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    this->f0x8_32 = 0;
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    v1 = (void *)this->f0x30_64;
    v2 = this->f0x2c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x30_64 = 0;
    this->f0x28_32 = 0;
    this->f0x38_8 = 0;
    return;
}

void *sub_142ed5bf0(struct s_142ed5bf0_0 *a1, void *a2, struct class_14670ed20 *a3)
{
    void *v1, *v10;
    struct s_142ed5bf0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v12, v13;
    bool v7, v11;
    uint32_t v8;

    if ((uint8_t)sub_1404dd080(((struct s_1404dd080_0 *)(a1->f0x10_64))) == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15d0));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                v1 = NULL;
                break;
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                v11 = v10 == NULL;
                if (v11 || v2->f0x18_64 == 0) {
                    if (v11) break;
                } else {
                    sub_14004c030(v2, v1);
                }
                ((struct class_146394160 *)((struct class_146394160 *)v1))->ctor(a1, a2, a3, *(uint32_u *)&g_14ab3cd80);
                break;
            }
            v3 = v7 ? v3 : v6;
        }
    }
    a3->vt = ((struct class_14670ed20_vtbl *)((void *)&g_14670ed20));
    a3->f0x34_32 = 0;
    v12 = a3->f0x38_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a3->f0x30_32 = 0;
    a3->f0x38_64 = 0;
    a3->f0x24_32 = 0;
    v13 = a3->f0x28_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a3->f0x20_32 = 0;
    a3->f0x28_64 = 0;
    return v1;
}

int8_t sub_142ed5d00(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x4334b3be) | (a2 == 0x33535186);
}

void *class_146394160__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x33535186;
    return a2;
}

uint64_t class_146394160__vf16(void)
{
    return 0x266f0442;
}

int8_t class_146394160__vf19(uint64_t a1, uint32_t a2)
{
    return (a2 != 0x4334b3be) & (a2 != 0x33535186);
}

void sub_142ed5d60(struct s_140daac10_0 *a1, void *a2, struct s_142ed5dc0_2 *a3, uint8_t a4)
{
    struct s_142ed5d60_32 *v1;

    v1 = (struct s_142ed5d60_32 *)sub_140129260(a1);
    if (v1->f0x0_64 == 0 || v1->f0x8_64 == 0) {
        *(uint32_u *)a2 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    sub_142ed5dc0(a1, a2, a3, a4); return;
}

void sub_142ed5dc0(struct s_140daac10_0 *a1, void *a2, struct s_142ed5dc0_2 *a3, uint8_t a4)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5, *v6, *v7;
    uint8_t local_59;
    uint8_t local_58[48];

    local_59 = a4;
    v1 = a3->f0xd_64;
    *(uint64_u *)&local_58[8] = a3->f0x8_64;
    *(uint64_u *)&local_58[13] = v1;
    *(ptr_u *)local_58 = (void *)&g_14655d180;
    *(uint64_u *)&local_58[24] = a3->f0x18_64;
    *(uint128_u *)&local_58[32] = 0;
    v2 = a3->f0x24_32;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 2;
        v3 = (void *)a3->f0x28_64;
        v5 = (void *)sub_144d9c140(4, v4);
        *(ptr_u *)&local_58[40] = v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_58[32] = v2;
        memcpy(v5, v3, v4);
        *(uint32_u *)&local_58[36] = v2;
    }
    v6 = (void *)sub_142ed5eb0(a1, &local_59, ((struct class_14655d180 *)(local_58)));
    if (v6 == NULL) {
        v7 = (void *)&g_14ab3cd80;
    } else if ((uint8_t)sub_140daac10(a1, v6) == 0) {
        VCALL(v6, 3)(v6, 1);
        v7 = (void *)&g_14ab3cd80;
    } else {
        v7 = ((char *)(v6)) + 8;
    }
    *(uint32_u *)a2 = *(uint32_u *)v7;
    return;
}

void *sub_142ed5eb0(struct s_142ed5eb0_0 *a1, void *a2, struct class_14655d180 *a3)
{
    void *v1, *v10;
    struct s_142ed5eb0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v12;
    bool v7, v11;
    uint32_t v8;

    if ((uint8_t)sub_1404dd080(((struct s_1404dd080_0 *)(a1->f0x10_64))) == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15d8));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                v1 = NULL;
                break;
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                v11 = v10 == NULL;
                if (v11 || v2->f0x18_64 == 0) {
                    if (v11) break;
                } else {
                    sub_14004c030(v2, v1);
                }
                ((struct class_146394230 *)((struct class_146394230 *)v1))->ctor(a1, a2, a3, *(uint32_u *)&g_14ab3cd80);
                break;
            }
            v3 = v7 ? v3 : v6;
        }
    }
    a3->vt = ((struct class_14655d180_vtbl *)((void *)&g_14655d180));
    a3->f0x24_32 = 0;
    v12 = a3->f0x28_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a3->f0x20_32 = 0;
    a3->f0x28_64 = 0;
    return v1;
}

struct class_146394230 *class_146394230::ctor(void *a2, void *a3, struct class_14655d180 *a4, uint32_t a5)
{
    struct class_146394230 *self = this;
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)self))->ctor_2(((uint64_t)(a2)), a3, a5);
    self->vt = ((struct class_146394230_vtbl *)((void *)&g_146394230));
    self->f0x150_64 = (uint64_t)&g_14655d050;
    v1 = a4->f0xd_64;
    self->f0x158_64 = a4->f0x8_64;
    self->f0x15d_64 = v1;
    self->f0x150_64 = (uint64_t)&g_14655d180;
    self->f0x168_64 = a4->f0x18_64;
    *(uint128_u *)&self->f0x170_32 = 0;
    v2 = a4->f0x24_32;
    if (v2 != 0) {
        v3 = (void *)a4->f0x28_64;
        v4 = (uint64_t)v2 << 2;
        v5 = (void *)sub_144d9c140(4, v4);
        self->f0x178_64 = (uint64_t)v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        self->f0x170_32 = v2;
        memcpy(v5, v3, v4);
        self->f0x174_32 = v2;
    }
    self->f0x188_64 = (uint64_t)self + 400;
    self->f0x180_64 = 4;
    return self;
}

int8_t sub_142ed60a0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x4334b3be) | (a2 == 0x97039a97);
}

void *class_146394230__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x97039a97;
    return a2;
}

struct class_146394230 *class_146394230::vf3(uint32_t a2)
{
    void *v1;
    uint64_t v2, v7, v9, v11;
    struct s_142ed60d0_32 *v3;
    uint32_t v4, v5, v6, v8, v10;
    bool v12;

    this->f0x184_32 = 0;
    v1 = (void *)this->f0x188_64;
    if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)this + 400 == (uint64_t)v1)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x180_32 = 4;
    this->f0x188_64 = 0;
    this->f0x150_64 = (uint64_t)&g_14655d180;
    this->f0x174_32 = 0;
    v2 = this->f0x178_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x170_32 = 0;
    this->f0x178_64 = 0;
    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15d8));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

uint64_t class_146394230__vf16(void)
{
    return 0x8c646d2f;
}

int8_t class_146394230__vf19(uint64_t a1, uint32_t a2)
{
    return (a2 != 0x4334b3be) & (a2 != 0x97039a97);
}

int32_t class_146394230::vf23()
{
    return sub_142ed00b0(((struct s_142ed00b0_0 *)(((char *)((void *)this)) + 336)), ((struct s_140609c80_0 *)(((char *)((void *)this)) + 8)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 384)));
}

void sub_142ed6280(struct s_140daac10_0 *a1, void *a2, struct s_142ed6290_2 *a3, uint8_t a4)
{
    sub_142ed6290(a1, a2, a3, a4); return;
}

void sub_142ed6290(struct s_140daac10_0 *a1, void *a2, struct s_142ed6290_2 *a3, uint8_t a4)
{
    uint64_t v1;
    v256_t v2;
    void *v3, *v4;
    uint8_t local_69;
    uint8_t local_68[72];

    local_69 = a4;
    v1 = a3->f0xd_64;
    *(uint64_u *)&local_68[8] = a3->f0x8_64;
    *(uint64_u *)&local_68[13] = v1;
    *(ptr_u *)local_68 = (void *)&g_1466246a0;
    v2 = *(v256_u *)(((char *)((void *)a3)) + 40);
    *(v256_u *)&local_68[24] = *(v256_u *)(((char *)((void *)a3)) + 24);
    *(v256_u *)&local_68[40] = v2;
    v3 = (void *)sub_142ed6330(a1, &local_69, ((struct class_1466246a0 *)(local_68)));
    if (v3 == NULL) {
        v4 = (void *)&g_14ab3cd80;
    } else if ((uint8_t)sub_140daac10(a1, v3) == 0) {
        VCALL(v3, 3)(v3, 1);
        v4 = (void *)&g_14ab3cd80;
    } else {
        v4 = ((char *)(v3)) + 8;
    }
    *(uint32_u *)a2 = *(uint32_u *)v4;
    return;
}

void *sub_142ed6330(struct s_142ed6330_0 *a1, void *a2, struct class_1466246a0 *a3)
{
    void *v1, *v10;
    struct s_142ed6330_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7, v11;
    uint32_t v8;

    if ((uint8_t)sub_1404dd080(((struct s_1404dd080_0 *)(a1->f0x10_64))) == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15e0));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                return NULL;
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
        v11 = v10 == NULL;
        if (v11 || v2->f0x18_64 == 0) {
            if (v11) {
                return v1;
            }
        } else {
            sub_14004c030(v2, v1);
        }
        ((struct class_146394300 *)((struct class_146394300 *)v1))->ctor(a1, a2, a3, *(uint32_u *)&g_14ab3cd80);
    }
    return v1;
}

struct class_146394300 *class_146394300::ctor(void *a2, void *a3, struct class_1466246a0 *a4, uint32_t a5)
{
    uint64_t v1;
    v256_t v2;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor_2(((uint64_t)(a2)), a3, a5);
    this->vt = ((struct class_146394300_vtbl *)((void *)&g_146394300));
    this->f0x150_64 = (uint64_t)&g_14655d050;
    v1 = a4->f0xd_64;
    this->f0x158_64 = a4->f0x8_64;
    this->f0x15d_64 = v1;
    this->f0x150_64 = (uint64_t)&g_1466246a0;
    v2 = *(v256_u *)(((char *)((void *)a4)) + 24);
    *(v256_u *)(((char *)((void *)this)) + 376) = *(v256_u *)(((char *)((void *)a4)) + 40);
    *(v256_u *)(((char *)((void *)this)) + 360) = v2;
    return this;
}

int8_t sub_142ed6480(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x4334b3be) | (a2 == 0xb5ae6c17);
}

void *class_146394300__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb5ae6c17;
    return a2;
}

struct class_146394300 *class_146394300::vf3(uint32_t a2)
{
    struct s_142ed64b0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15e0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_146394300__vf16(void)
{
    return 0x459fc6f7;
}

int8_t class_146394300__vf19(uint64_t a1, uint32_t a2)
{
    return (a2 != 0x4334b3be) & (a2 != 0xb5ae6c17);
}

uint64_t class_146394300::vf23()
{
    return ((uint64_t)(sub_142ed65c0(((struct s_142ed65c0_0 *)(((char *)((void *)this)) + 336)), ((struct s_140609c80_0 *)(((char *)((void *)this)) + 8)))).reg[0]);
}

__regs_t sub_142ed65c0(struct s_142ed65c0_0 *a1, struct s_142ed65c0_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v8, *v20;
    struct s_142ed65c0_32 *v3;
    uint64_t v4, v10, v12, v14, v15, v17, v18, v21, v22;
    struct s_142ed65c0_34 *v6;
    struct s_142ed65c0_35 *v7;
    struct s_142ed65c0_36 *v9;
    uint128_t v11;
    struct s_142ed65c0_37 *v13;
    struct s_142ed65c0_38 *v16;
    uint16_t v19;
    int64_t v23;
    uint32_t local_16c;
    uint8_t local_168[104];
    uint8_t local_90[104];

    v1 = *(uint32_u *)sub_142ed68b0(a1);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        if ((uint8_t)sub_142eb5f20(a1->f0x14_8, a1->f0x10_32) == 0) {
            v2 = ((char *)((void *)a1)) + 40;
            v3 = (struct s_142ed65c0_32 *)sub_1408f8440(v2, a2);
            if (v3->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v3->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v3->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v3->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
                if ((int64_t)v3->f0x20_64 < 1) {
                    v4 = 0x1ae73071;
                    return __tailcall(sub_142eb5c00(a2, v4));
                }
                v5 = (void *)v3->f0x60_64;
            } else {
                v6 = (struct s_142ed65c0_34 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a2->f0x48_64 + 16))), ((struct s_1401eb240_34 *)(v2)));
                if (v6 == NULL) goto L_b15;
                v5 = (void *)v6->f0x38_64;
            }
            if (v5 != NULL) {
                v7 = ((struct s_140067900_33 *)(*(ptr_u *)v5));
                if (v7 != NULL) {
                    if ((uint8_t)sub_14333a330(((void *)(v7->f0x18_64)), v7->f0x20_16, a1->f0x44_32) == 0) {
                        v4 = 0xe944c133;
                        return __tailcall(sub_142eb5c00(a2, v4));
                    }
                }
            }
        L_b15:
            local_16c = a2->f0x0_32;
            sub_1408fa080(((struct s_14006a130_0 *)(local_168)), &local_16c, 2);
            v8 = ((char *)((void *)a1)) + 24;
            v9 = (struct s_142ed65c0_36 *)sub_1408f8440(v8, a2);
            if (v9->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v9->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v9->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v9->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
                if ((int64_t)v9->f0x20_64 < 1) {
                    v10 = 0xab0603bc;
                    sub_142eb5c00(a2, v10);
                    ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_168,   &v11,   &v12);
                    return __regs(  v12,   v11);
                }
                sub_140ce0d30(((struct s_1408f87b0_35 *)(local_168)), v9, 0);
            } else {
                v13 = (struct s_142ed65c0_37 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a2->f0x48_64 + 16))), ((struct s_1401eb240_34 *)(v8)));
                if (v13 != NULL) {
                    if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(v13->f0x38_64))) != 0) {
                        v14 = 0xb94dd120;
                        sub_142eb5c00(a2, v14);
                        ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_168,   &v11,   &v12);
                        return __regs(  v12,   v11);
                    }
                    sub_1408fa300(((struct s_1408fa300_0 *)(local_90)), v13, ((void *)(a2->f0x48_64)), a1->f0x10_32, 2);
                    sub_140ce0d30(((struct s_1408f87b0_35 *)(local_168)), ((struct s_1408f87b0_35 *)(local_90)), 0);
                    sub_144fa9910(((struct s_1408fa190_0 *)(local_90)));
                }
            }
            if (*(uint32_u *)&local_168[56] == *(uint32_u *)&g_1498f78f0 && *(uint64_u *)&local_168[24] == *(uint64_u *)&g_1498f78d0 && *(uint64_u *)&local_168[16] == *(uint64_u *)&g_1498f78c8 && *(uint32_u *)&local_168[60] == *(uint32_u *)&g_1498f78f4) {
                v15 = 0x5f048cf2;
                sub_142eb5c00(a2, v15);
                ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_168,   &v11,   &v12);
                return __regs(  v12,   v11);
            }
            v16 = ((struct s_142ed65c0_38 *)(*(ptr_u *)&local_168[96]));
            if (v16 == NULL) {
                v17 = 0x18f08a3f;
                sub_142eb5c00(a2, v17);
                ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_168,   &v11,   &v12);
                return __regs(  v12,   v11);
            }
            if (*(uint128_u *)&local_168[16] == *(uint128_u *)v2 && *(uint32_u *)&local_168[60] == a1->f0x44_32) {
                v18 = 0x1ae73071;
                sub_142eb5c00(a2, v18);
                ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_168,   &v11,   &v12);
                return __regs(  v12,   v11);
            }
            v19 = v16->f0x48_16;
            if (v19 == 0) {
                sub_142ed6910(a2, ((struct s_1408f87b0_35 *)(local_168)), a1, ((struct s_14095c9d0_1 *)(v16)));
            } else {
                v20 = (void *)v16->f0x40_64;
                v21 = (uint32_t)v19 << 4;
                v22 = 0;
                for (;;) {
                    v23 = *(uint64_u *)(((char *)(v20)) + v22);
                    if (v23 == -1 || v23 > 1) break;
                    v22 = v22 + 16;
                    if (v21 == v22) {
                        sub_142ed6910(a2, ((struct s_1408f87b0_35 *)(local_168)), a1, ((struct s_14095c9d0_1 *)(v16)));
                        goto L_b46;
                    }
                }
                sub_142ed6a40(a2, a1, v16);
            }
        L_b46:
            sub_1408f8460(a2, 0, 0);
            if (__builtin_expect(!!(a2->f0x4_32 != 0), 0)) {
                sub_145ececb0(a2);
            }
            ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_168,   &v11,   &v12);
            return __regs(  v12,   v11);
        }
        v4 = 0x954a950f;
    } else {
        v4 = v1;
    }
    return __tailcall(sub_142eb5c00(a2, v4));
}

void *sub_142ed68b0(struct s_142ed68b0_0 *a1)
{
    void *v1;

    if (a1->f0x18_64 == 0 || a1->f0x20_64 == 0) {
        return (void *)&g_14655cfe8;
    }
    if (a1->f0x28_64 == 0 || a1->f0x30_64 == 0) {
        v1 = (void *)&g_1463948c4;
    } else {
        if ((int64_t)a1->f0x38_64 < 1) {
            return (void *)&g_1463948c8;
        }
        v1 = a1->f0x44_32 == 0xa1212100 ? (void *)&g_1463948cc : (void *)&g_14655cfec;
    }
    return v1;
}

__regs_t sub_142ed6910(struct s_1408f9d20_0 *a1, struct s_142ed6910_1 *a2, struct s_142ed6910_2 *a3, struct s_142eb65c0_1 *a4)
{
    void *v1, *v4;
    uint64_t v2;
    uint128_t v3;
    struct s_142ed6910_32 *v5;
    uint8_t local_60[48];

    if (a3->f0x38_64 != 1) {
        return __tailcall(sub_142eb5c00(a1, 0xcea5b141));
    }
    if (a2->f0x88_64 == 0) {
        return __tailcall(sub_142eb5c00(a1, 0xcea5b141));
    }
    v1 = ((char *)((void *)a3)) + 24;
    v2 = ((int32_t (*)(FD_ANYARGS))sub_142ed6d50)(v1, a1,   &v3);
    if ((uint8_t)v2 == 0) {
        return __regs(  v2,   v3);
    }
    v4 = ((char *)((void *)a3)) + 40;
    v2 = ((int32_t (*)(FD_ANYARGS))sub_142ed6d50)(v4, a1,   &v3);
    if ((uint8_t)v2 == 0) {
        return __regs(  v2,   v3);
    }
    sub_142ed6e00(((struct s_140308c10_34 *)(local_60)), v1, v4, a3->f0x44_32, a3->f0x38_64);
    sub_142ed6e30(a2, ((struct s_140308c10_34 *)(local_60)), a1);
    v5 = (struct s_142ed6910_32 *)a2->f0x50_64;
    if (v5 != NULL) {
        v2 = ((int32_t (*)(FD_ANYARGS))sub_142eb66d0)(a2, v5->f0x10_64, a1,   &v3);
        if ((uint8_t)v2 == 0) {
            return __regs(  v2,   v3);
        }
    }
    v2 = ((int32_t (*)(FD_ANYARGS))sub_140b9b8a0)(a2, a1, 0,   &v3);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return __regs(  v2,   v3);
    }
    v2 = ((int32_t (*)(FD_ANYARGS))sub_140b9b9f0)(a2, a1, 0,   &v3);
    if ((uint8_t)v2 != 0) {
        v2 = ((int32_t (*)(FD_ANYARGS))sub_140b9bb40)(a2, a1, 0,   &v3);
        if ((uint8_t)v2 != 0) {
            v2 = ((int8_t (*)(FD_ANYARGS))sub_142eb65c0)(a2, a4, a1,   &v3);
            if ((uint8_t)v2 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_1408f9d20)(a1, a2,   &v3,   &v2);
            }
        }
    }
    return __regs(  v2,   v3);
}

void sub_142ed6a40(struct s_142ed6a40_0 *a1, struct s_142ed6a40_1 *a2, struct s_142ed6a40_2 *a3)
{
    void *v1, *v17;
    struct s_142ed6a40_34 *v2;
    uint32_t v3, v4, v8, v13, v15, v16, v20, v21;
    uint64_t v5, v11, v12;
    struct s_142ed6a40_35 *v6;
    int64_t v7, v18, v19;
    int16_t v9;
    struct s_142ed6a40_36 *v10;
    struct s_142ed6a40_33 *v14;
    uint128_t local_298;
    uint32_t local_27c;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_250[52];
    uint8_t local_218[24];

    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_298)), 0);
    v1 = ((char *)((void *)a2)) + 40;
    v2 = (struct s_142ed6a40_34 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a1->f0x48_64 + 16))), ((struct s_1401eb240_34 *)(v1)));
    if (v2 != NULL) {
        v3 = a2->f0x44_32;
        v4 = a3->f0x8_32;
        v5 = ((uint64_t)(sub_142eb6ca0(((void *)(v2->f0x8_64)), v2->f0x10_16, v4, v3)));
        if (v5 != 0) {
            local_298 = *(uint128_u *)(v5 + 32);
        }
        *(uint128_t *)local_218 = *(uint128_u *)v1;
        *(uint32_u *)&local_218[16] = v4;
        *(uint32_u *)&local_218[20] = v3;
        v6 = (struct s_142ed6a40_35 *)sub_144fa9df0(local_218, a1, 0);
        if (v6->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v6->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v6->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v6->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
            local_298 = *(uint128_u *)v6;
        }
    }
    v7 = a2->f0x38_64;
    v8 = a2->f0x44_32;
    v9 = a3->f0x48_16;
    if (v9 != 0) {
        v10 = (struct s_142ed6a40_36 *)a3->f0x40_64;
        v11 = v9;
        v12 = 0;
        for (;;) {
            v13 = v10->f0x8_32;
            if (v13 == 0xd7e2d44a) {
                v12 = v10->f0x0_64;
            }
            if (v13 == v8) {
                v12 = v10->f0x0_64;
                break;
            }
            if (v11 == 1) break;
            v10 = ((struct s_14001b020_1 *)(((char *)((void *)v10)) + 16));
            v11 = v11 - 1;
        }
        if (v12 == -1) goto L_b19;
    }
    v14 = (struct s_142ed6a40_33 *)a1->f0x48_64;
    v15 = a3->f0x8_32;
    v16 = v14->f0x178_32;
    v17 = (void *)v14->f0x180_64;
    local_278 = *(uint128_u *)v1;
    v18 = sub_142eb6bb0(v16, v17, v15, &local_278, v8);
    if (v18 == 0) {
        sub_142eb5c00(a1, 0x59cd03f1);
        return;
    }
    v19 = v7 - v18;
    v7 = v7 - (v7 > v18 ? ~(v19 >> 63) & v19 : 0);
    if (v7 < 0) {
        sub_142eb5c00(a1, 0x59cd03f1);
        return;
    }
L_b19:
    if (v7 < 1) {
        return;
    }
    v20 = a2->f0x10_32;
    v21 = a3->f0x8_32;
    *(uint64_u *)&local_250[8] = 0;
    *(uint32_u *)&local_250[16] = v20;
    *(uint8_t *)&local_250[20] = 0;
    *(ptr_u *)local_250 = (void *)&g_1466e4b30;
    *(uint128_u *)&local_250[24] = *(uint128_u *)(((char *)((void *)a2)) + 24);
    *(uint64_u *)&local_250[40] = v7;
    *(uint32_u *)&local_250[48] = v21;
    sub_1413b6f50(((struct s_140ce0c50_1 *)(local_250)), a1, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    local_268 = local_298;
    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_218))->ctor_4(a3->f0x8_32, v7, v1, a2->f0x44_32, 0, a2->f0x10_32, ((uint64_t)(&local_268)), 0, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_27c = 8;
    sub_142ed6cd0(((struct s_1408f87b0_0 *)(local_218)), a1, &local_27c);
    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_218))->dtor();
    return;
}

void sub_142ed6cd0(struct s_1408f87b0_0 *a1, struct s_1408f74d0_0 *a2, void *a3)
{
    uint32_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_1c = *(uint32_u *)a3;
    sub_1408f87b0(a1, a2, &local_1c);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1408f74d0(a2, *(uint32_u *)a3); return;
}

int32_t sub_142ed6d50(struct s_145416470_1 *a1, struct s_142ed6d50_1 *a2)
{
    uint64_t rdi;
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint8_t local_89;
    uint8_t local_88[15];
    uint8_t local_79[89];

    local_89 = 0;
    v1 = sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a2->f0x48_64 + 16))), a1);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 != 0) {
        return v2;
    }
    v3 = (uint64_t)local_79 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(ptr_u *)v3 = &local_89;
        *(ptr_u *)(v3 + 8) = a1;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_142ed6f40;
    *(ptr_u *)&local_79[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    sub_1408f7f20(a2, ((struct s_14005bce0_47 *)(local_88)), 0);
    v4 = *(uint64_u *)&local_79[81];
    if (v4 != 0) {
        ((fn_t)v4)(v3);
    }
    if ((local_89 & 1) == 0) {
        sub_142eb5c00(a2, 0x5f048cf2);
        v2 = 0;
    }
    return v2;
}

struct s_142ed6e00_0 *sub_142ed6e00(struct s_142ed6e00_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = *(uint128_u *)a3;
    a1->f0x20_64 = v1;
    a1->f0x28_32 = a4;
    return a1;
}

void sub_142ed6e30(struct s_142ed6e30_0 *a1, struct s_142ed6e30_1 *a2, struct s_142ed6e30_2 *a3)
{
    struct s_142ed6e30_32 *v1;
    uint32_t v2, v3, v6;
    struct s_1408fa480_0 *v4;
    struct s_142ed6e30_33 *v5;
    uint32_t local_24;

    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)(((char *)((void *)a2)) + 16);
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x3c_32 = a2->f0x28_32;
    if (a1->f0x10_64 == 0) {
        return;
    }
    if (a1->f0x18_64 == 0) {
        return;
    }
    v1 = (struct s_142ed6e30_32 *)a3->f0x48_64;
    v2 = a1->f0x40_32;
    v3 = v1->f0xc_32;
    if (v2 == v3) {
        return;
    }
    if ((v2 != 0 && v2 != 0xa1212100) || v3 == 0xa1212100 || v3 == 0) {
        return;
    }
    if ((uint8_t)sub_141046ed0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v3) == 0) {
        return;
    }
    v4 = (struct s_1408fa480_0 *)sub_145416470(((struct s_1404dd080_0 *)(v1->f0x10_64)), ((struct s_1401eb240_34 *)(((char *)((void *)a1)) + 16)));
    if (v4 == NULL) {
        v5 = (struct s_142ed6e30_33 *)sub_1408f8440(((char *)((void *)a1)) + 16, a3);
        if (v5->f0x38_32 == *(uint32_u *)&g_1498f78f0 && v5->f0x18_64 == *(uint64_u *)&g_1498f78d0 && v5->f0x10_64 == *(uint64_u *)&g_1498f78c8 && v5->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
            return;
        }
        v6 = v5->f0x40_32;
    } else {
        sub_1408fa480(v4, &local_24);
        v6 = local_24;
    }
    a1->f0x40_32 = v6;
    return;
}

int32_t sub_142ed6f40(struct s_142ed6f40_0 *a1, struct s_142ed6f40_1 *a2)
{
    struct s_142ed6f40_32 *v1;

    if (a2->f0x38_32 == *(uint32_u *)&g_1498f78f0 && a2->f0x18_64 == *(uint64_u *)&g_1498f78d0 && a2->f0x10_64 == *(uint64_u *)&g_1498f78c8) {
        if (a2->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
            return 1;
        }
    }
    v1 = (struct s_142ed6f40_32 *)a1->f0x8_64;
    if (v1->f0x8_64 != a2->f0x8_64 || v1->f0x0_64 != a2->f0x0_64) {
        return 1;
    }
    if (a2->f0x20_64 == 0) {
        return 1;
    }
    *(uint8_t *)a1->f0x0_64 = 1;
    return 0;
}

uint64_t class_1466246a0::vf1()
{
    this->f0x8_32 = 0;
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    sub_144fa99a0(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 24)));
    sub_144fa99a0(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 40)));
    this->f0x38_64 = 0;
    this->f0x10_32 = 0xdfadcfb3;
    this->f0x40_64 = 0xa121210000000000;
    return 0xa121210000000000;
}

void sub_142ed7000(struct s_140daac10_0 *a1, void *a2, struct s_142ed7000_2 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v5;
    void *v2, *v3, *v4, *v7;
    uint64_t v6;
    uint8_t local_68[53];

    v1 = a5;
    v2 = (void *)VCALL(a3, 7)(a3);
    v3 = (void *)a3->f0x38_64;
    v4 = (void *)(v3 != NULL ? (uint64_t)v3 + 8 : (uint64_t)&g_14671a1d0);
    v5 = *(uint32_u *)v4;
    *(uint64_u *)&local_68[8] = 0;
    *(uint32_u *)&local_68[16] = v1;
    *(uint8_t *)&local_68[20] = 0;
    *(ptr_u *)local_68 = (void *)&g_14655d1a0;
    *(uint128_u *)&local_68[24] = *(uint128_u *)(((char *)((void *)a3)) + 32);
    if (v2 == NULL) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)v2;
        v6 = VTCALL(v7, 1)(v2, v7, v4);
    }
    *(uint64_u *)&local_68[40] = v6;
    *(uint32_u *)&local_68[48] = v5;
    *(uint8_t *)&local_68[52] = a4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140d30530(a1, a2, ((struct class_14655d1a0 *)(local_68)), 0);
    *(ptr_u *)local_68 = (void *)&g_14655d1a0;
    ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_68))->vf1();
    return;
}

void sub_142ed70e0(struct s_142ec18f0_0 *a1, void *a2, uint64_t a3, int64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t local_21;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    v1 = a5;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_21 = 0;
    }
    sub_142ec18f0(a1, a2, a3, a4, 0xa1212100, v1, ((uint64_t)(&local_21)), 0);
    return;
}

void sub_142ed7180(struct s_142ed7180_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    uint64_t v2, v9, v11, v13;
    struct s_145ecef20_0 *v3;
    void *v4;
    struct s_142ed7180_35 *v5;
    bool v14;
    uint8_t local_51;
    uint8_t local_50[12];
    uint8_t local_40[12];

    if ((uint8_t)sub_142ec9a60(a1, a4) == 0) {
        v1 = *(uint32_u *)&g_14ab3cd80;
        *(uint32_u *)a2 = v1;
        return;
    }
    if ((uint8_t)sub_1414625e0(((struct s_1404dd080_0 *)(a1->f0x10_64))) == 0) {
        v2 = sub_140129270(a1->f0xc_32, ((struct s_1404dd080_0 *)(a1->f0x10_64)));
        if ((uint32_t)v2 == a1->f0xd8_32) {
            v1 = *(uint32_u *)&g_14ab3cd80;
            *(uint32_u *)a2 = v1;
            return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_51 = 0;
    }
    *(ptr_u *)local_40 = a1;
    *(ptr_u *)local_50 = a1;
    *(uint32_u *)&local_40[8] = a3;
    *(uint32_u *)&local_50[8] = a3;
    v3 = (struct s_145ecef20_0 *)sub_142ed7330(a1, &local_51, local_50, a4, ((uint64_t)(local_40)));
    if (v3 == NULL) {
        v4 = (void *)&g_14ab3cd80;
        v1 = *(uint32_u *)v4;
        *(uint32_u *)a2 = v1;
        return;
    }
    if ((uint8_t)sub_140daac10(a1, v3) == 0) {
        sub_145ecef20(v3);
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1610));
        v6 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
        v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
        v9 = v5->f0x20_64;
        v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        v11 = v8 & 0x1ffff;
        v12 = v8 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
            v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
            v14 = v9 == v13;
            if (v9 != v13) {
                v9 = v14 ? v9 : v13;
            } else {
                break;
            }
        }
        if (v5->f0x18_64 == 0) {
            v4 = (void *)&g_14ab3cd80;
        } else {
            sub_140189080(v5, v3);
            v4 = (void *)&g_14ab3cd80;
        }
    } else {
        v4 = ((char *)((void *)v3)) + 8;
    }
    v1 = *(uint32_u *)v4;
    *(uint32_u *)a2 = v1;
    return;
}

void *sub_142ed7330(struct s_142ed7330_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3, *v11;
    struct s_142ed7330_32 *v2;
    uint64_t v4, v5, v6, v7, v10, v13, v14, v15, v16;
    bool v8, v12;
    uint32_t v9;
    uint8_t local_108[15];
    uint8_t local_f9[89];
    uint8_t local_a0[15];
    uint8_t local_91[89];

    if (__builtin_expect(!!((uint8_t)sub_1404dd080(((struct s_1404dd080_0 *)(a1->f0x10_64))) == 0), 0)) {
        v1 = NULL;
    } else {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1610));
        v3 = (void *)a5;
        v4 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) {
                return NULL;
            }
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 != v7) {
                v4 = v8 ? v4 : v7;
            } else {
                break;
            }
        }
        v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v10 = v2->f0x28_64 + v5;
        *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
        v11 = (void *)v2->f0x0_64;
        v1 = ((char *)(v11)) + v2->f0x8_32 * (uint32_t)v4;
        v12 = v11 == NULL;
        if (v12 || v2->f0x18_64 == 0) {
            if (v12) {
                return v1;
            }
        } else {
            sub_14004c030(v2, v1);
        }
        v13 = (uint64_t)local_f9 & 0xfffffffffffffff0;
        if (v13 != 0) {
            *(uint128_u *)v13 = *(uint128_u *)v3;
        }
        v14 = (uint64_t)local_91 & 0xfffffffffffffff0;
        *(ptr_u *)&local_f9[65] = (void *)sub_142ed74d0;
        *(ptr_u *)&local_f9[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_f9[81] = (void *)sub_140004380;
        if (v14 != 0) {
            *(uint128_u *)v14 = *(uint128_u *)a3;
        }
        *(ptr_u *)&local_91[65] = (void *)sub_142ed7520;
        *(ptr_u *)&local_91[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_91[81] = (void *)sub_140004380;
        ((struct class_1463947e0 *)((struct class_1463947e0 *)v1))->ctor(a1, a2, ((struct s_14006be10_32 *)(local_a0)), a4, ((uint64_t)(local_108)));
        v15 = *(uint64_u *)&local_91[81];
        if (v15 != 0) {
            ((fn_t)v15)(v14);
        }
        v16 = *(uint64_u *)&local_f9[81];
        if (v16 != 0) {
            ((fn_t)v16)(v13);
        }
    }
    return v1;
}

int8_t sub_142ed74d0(struct s_142ed74d0_0 *a1, struct s_142ed74d0_1 *a2)
{
    struct s_142ed74d0_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    if (__builtin_expect(!!((uint8_t)sub_140cb7410(((void *)(a1->f0x0_64)), a2) == 0), 1)) {
        v1 = (struct s_142ed74d0_32 *)a2->f0x60_64;
        if (v1 != NULL) {
            sub_142ebb360(&local_14, v1->f0x8_32, v1->f0x10_32);
            v2 = local_14;
            return v2 == a1->f0x8_32;
        }
    }
    return 0;
}

int8_t sub_142ed7520(struct s_142ed7520_0 *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, a1->f0x8_32)   != 0) {
        v2 = sub_140cb7410(((void *)(v1)), ((char *)(a2)) + 32);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

void sub_142ed7560(struct s_142ed7560_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    if (v1 == a2) {
        if (a2 != 0 && v1 != 0) {
            a1->f0x10_64 = 0;
        }
    }
    return;
}

void sub_142ed7580(struct s_142ed7580_0 *a1)
{
    void *v1, *v5, *v11;
    uint32_t v2;
    uint64_t v3, v4, v6, v8, v9, v10, v12;
    int32_t v7;

    v1 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)((void *)a1)) + v4 + 232);
            v6 = VCALL(a1, 1)(a1);
            VCALL(v5, 9)(v5, (uint32_t)v6);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v7 = a1->f0x1c_32;
    if (v7 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v8 = (int64_t)v7 << 4;
    v9 = 0;
    do {
        v10 = a1->f0x20_64 + v9;
        v11 = *(ptr_u *)v10;
        if (((v11 != NULL) & *(uint8_t *)(v10 + 8)) == 1) {
            v12 = VCALL(a1, 1)(a1);
            VCALL(v11, 9)(v11, (uint32_t)v12);
        }
        v9 = v9 + 16;
    } while (v8 != v9);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142ed7630(struct s_142ed7630_0 *a1, uint64_t a2)
{
    void *v1, *v5, *v11;
    uint32_t v2;
    uint64_t v3, v4, v6, v8, v9, v10, v12;
    int32_t v7;

    v1 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)((void *)a1)) + v4 + 232);
            v6 = VCALL(a1, 1)(a1);
            VCALL(v5, 10)(v5, (uint32_t)v6, a2, 1);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v7 = a1->f0x1c_32;
    if (v7 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v8 = (int64_t)v7 << 4;
    v9 = 0;
    do {
        v10 = a1->f0x20_64 + v9;
        v11 = *(ptr_u *)v10;
        if (((v11 != NULL) & *(uint8_t *)(v10 + 8)) == 1) {
            v12 = VCALL(a1, 1)(a1);
            VCALL(v11, 10)(v11, (uint32_t)v12, a2, 1);
        }
        v9 = v9 + 16;
    } while (v8 != v9);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142ed76f0(struct s_142ed76f0_0 *a1)
{
    void *v1, *v5, *v10;
    uint32_t v2;
    uint64_t v3, v4, v7, v8, v9;
    int32_t v6;
    uint8_t v11;

    v1 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)((void *)a1)) + v4 + 232);
            VCALL(v5, 12)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a1->f0x1c_32;
    if (v6 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v7 = (int64_t)v6 << 4;
    v8 = 0;
    do {
        v9 = a1->f0x20_64 + v8;
        v10 = *(ptr_u *)v9;
        v11 = (v10 != NULL) & *(uint8_t *)(v9 + 8);
        if (v11 == 1) {
            VCALL(v10, 12)(v10, v11);
        }
        v8 = v8 + 16;
    } while (v7 != v8);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

struct s_142ed7780_0 *sub_142ed7780(struct s_142ed7780_0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 11) = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x28_64 = 127;
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x30_32 = 0;
    a1->f0x3c_32 = 1000;
    a1->f0x40_8 = 0;
    a1->f0x44_32 = *(uint32_u *)&g_14ab3cd80;
    a1->f0x48_64 = 0;
    return a1;
}

void sub_142ed77d0(uint32_t a1, struct s_142ed7810_0 *a2)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 216;
        do {
            sub_142ed7810(a2);
            a2 = ((struct s_140060340_1 *)(((char *)((void *)a2)) + 216));
            v1 = v1 - 216;
        } while (v1 != 0);
    }
    return;
}

uint64_t sub_142ed7810(struct s_142ed7810_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a1->f0x38_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return   v1;
    }
    sub_1424aeb50(((struct s_14031ff90_0 *)(a1)), v1);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1424aeb50)(((struct s_14031ff90_0 *)(((char *)((void *)a1)) + 104)), v1)));
}

void sub_142ed7860(struct s_142ed7860_0 *a1)
{
    struct s_142ed7860_32 *v1;
    struct s_140c38280_0 *v2;
    uint32_t v3;
    struct s_142ed7860_33 *v4;
    uint32_t local_c;

    v1 = (struct s_142ed7860_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1->f0x0_32);
    if (v1 != NULL) {
        v3 = a1->f0x4_32;
        v2 = (struct s_140c38280_0 *)v1->f0x10_64;
        local_c = v3;
        v4 = (struct s_142ed7860_33 *)((void * (*)(FD_ANYARGS))sub_140c38280)(v2, &local_c, (uint8_t)v3);
        if (v4 != NULL && v4->f0xec_32 - 7 <= 0xfffffffd) {
            sub_140bfdc80(((struct s_14067afb0_0 *)(v4)));
        }
    }
    sub_145d17b40(a1); return;
}

struct class_1463944a0 *class_1463944a0::ctor(void *a2, void *a3, struct class_14655d200 *a4, uint32_t a5)
{
    uint64_t v1;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor_2(((uint64_t)(a2)), a3, a5);
    this->vt = ((struct class_1463944a0_vtbl *)((void *)&g_1463944a0));
    this->f0x150_64 = (uint64_t)&g_14655d050;
    v1 = a4->f0xd_64;
    this->f0x158_64 = a4->f0x8_64;
    this->f0x15d_64 = v1;
    this->f0x150_64 = (uint64_t)&g_14655d200;
    *(uint128_u *)(((char *)((void *)this)) + 360) = *(uint128_u *)(((char *)((void *)a4)) + 24);
    return this;
}

uint64_t class_14655d200::vf1()
{
    return sub_144fa99a0(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 24)));
}

int8_t sub_142ed7940(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x4334b3be) | (a2 == 0xf42d568a);
}

void *class_1463944a0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf42d568a;
    return a2;
}

struct class_1463944a0 *class_1463944a0::vf3(uint32_t a2)
{
    struct s_142ed7970_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15f0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_1463944a0__vf16(void)
{
    return 0xc97da91a;
}

int8_t class_1463944a0__vf19(uint64_t a1, uint32_t a2)
{
    return (a2 != 0x4334b3be) & (a2 != 0xf42d568a);
}

uint64_t sub_142ed7a70(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 8;
    sub_145ececb0(((struct s_140609c80_0 *)(v1)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142eb5c00)(((struct s_140609c80_0 *)(v1)), 0x9ad211f2)));
}

struct class_146394570 *class_146394570::ctor(void *a2, void *a3, struct class_14655d220 *a4, uint32_t a5)
{
    uint64_t v1;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor_2(((uint64_t)(a2)), a3, a5);
    this->vt = ((struct class_146394570_vtbl *)((void *)&g_146394570));
    this->f0x150_64 = (uint64_t)&g_14655d050;
    v1 = a4->f0xd_64;
    this->f0x158_64 = a4->f0x8_64;
    this->f0x15d_64 = v1;
    this->f0x150_64 = (uint64_t)&g_14655d220;
    this->f0x168_32 = a4->f0x18_32;
    return this;
}

int8_t sub_142ed7b10(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x4334b3be) | (a2 == 0x55565cd5);
}

void *class_146394570__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x55565cd5;
    return a2;
}

struct class_146394570 *class_146394570::vf3(uint32_t a2)
{
    struct s_142ed7b40_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15f8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_146394570__vf16(void)
{
    return 0xc5da9c08;
}

int8_t class_146394570__vf19(uint64_t a1, uint32_t a2)
{
    return (a2 != 0x4334b3be) & (a2 != 0x55565cd5);
}

struct class_146394640 *class_146394640::ctor(void *a2, void *a3, struct class_14655d1e0 *a4, uint32_t a5)
{
    uint64_t v1;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor_2(((uint64_t)(a2)), a3, a5);
    this->vt = ((struct class_146394640_vtbl *)((void *)&g_146394640));
    this->f0x150_64 = (uint64_t)&g_14655d050;
    v1 = a4->f0xd_64;
    this->f0x158_64 = a4->f0x8_64;
    this->f0x15d_64 = v1;
    this->f0x150_64 = (uint64_t)&g_14655d1e0;
    this->f0x168_32 = a4->f0x18_32;
    this->f0x170_64 = (uint64_t)&g_14655d070;
    sub_1408fa010(((char *)((void *)this)) + 368, ((void *)("UNNAMED_CHARACTER")));
    return this;
}

struct class_14655d1e0 *class_14655d1e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655d1e0_vtbl *)((void *)&g_14655d1e0));
    this->f0x20_64 = (uint64_t)&g_14655d070;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104, &g_14655d070);
    }
    return this;
}

int8_t sub_142ed7d10(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x4334b3be) | (a2 == 0x1d458290);
}

void *class_146394640__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1d458290;
    return a2;
}

struct class_146394640 *class_146394640::vf3(uint32_t a2)
{
    struct s_142ed7d40_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->f0x150_64 = (uint64_t)&g_14655d1e0;
    this->f0x170_64 = (uint64_t)&g_14655d070;
    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1600));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_146394640__vf16(void)
{
    return 0x68e6c74;
}

int8_t class_146394640__vf19(uint64_t a1, uint32_t a2)
{
    return (a2 != 0x4334b3be) & (a2 != 0x1d458290);
}

int8_t sub_142ed7e60(struct s_142ed7e60_0 *a1, struct s_142ed7e60_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v6, v11;
    void *v2, *v4, *v7, *v10;
    uint32_t v5, v8, v9;
    uint8_t local_59;
    uint8_t local_58[53];

    local_59 = a3;
    v1 = a2->f0xd_64;
    *(uint64_u *)&local_58[8] = a2->f0x8_64;
    *(uint64_u *)&local_58[13] = v1;
    *(ptr_u *)local_58 = (void *)&g_14655d1a0;
    *(uint128_u *)&local_58[24] = *(uint128_u *)(((char *)((void *)a2)) + 24);
    v2 = (void *)a2->f0x28_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = VCALL(v2, 1)(v2);
    }
    *(uint64_u *)&local_58[40] = v3;
    *(uint32_u *)&local_58[48] = a2->f0x30_32;
    *(uint8_t *)&local_58[52] = a2->f0x34_8;
    v4 = (void *)sub_142ec0770(((struct class_146393b60 *)(a1->f0x50_64)), &local_59, ((struct class_14655d1a0 *)(local_58)));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return v4 != NULL;
    }
    v5 = a1->f0x16c_32;
    if (v5 != a1->f0x168_32) {
        v6 = v5;
        v7 = (void *)a1->f0x170_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
        v9 = a1->f0x16c_32;
        if (v9 != 0) {
            v10 = (void *)a1->f0x170_64;
            if (v9 == 1) {
                *(uint64_u *)v7 = *(uint64_u *)v10;
            } else if (v9 != 2) {
                memcpy(v7, v10, (uint64_t)v9 << 3);
            } else {
                *(uint128_u *)v7 = *(uint128_u *)v10;
            }
        }
        v11 = a1->f0x170_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x170_64 = (uint64_t)v7;
        a1->f0x168_32 = v8;
        v6 = a1->f0x16c_32;
    }
    a1->f0x16c_32 = v6 + 1;
    *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v4;
    a1->f0x15c_32 = *(uint32_u *)(VCALL(v4, 13)(v4)   + 12);
    return v4 != NULL;
}

int8_t sub_142ed7fc0(struct s_142ed7fc0_0 *a1, struct class_14655d140 *a2, uint8_t a3)
{
    uint64_t v1, v4, v5, v6, v12, v16, v21;
    uint32_t v2, v10, v15, v18, v19;
    void *v3, *v7, *v8, *v9, *v11, *v13, *v14, *v17, *v20;
    uint8_t local_a9[17];
    uint8_t local_98[57];

    *(uint8_t *)local_a9 = a3;
    v1 = a2->f0xd_64;
    *(uint64_u *)&local_98[8] = a2->f0x8_64;
    *(uint64_u *)&local_98[13] = v1;
    *(ptr_u *)local_98 = (void *)&g_14655d140;
    *(uint128_u *)&local_98[24] = *(uint128_u *)(((char *)((void *)a2)) + 24);
    *(uint128_u *)&local_98[40] = 0;
    v2 = a2->f0x2c_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x30_64;
        *(ptr_u *)&local_a9[9] = a1;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v5 = sub_144d9c140(8, v4);
        *(uint64_u *)&local_98[48] = v5;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            __trap("bp");
        }
        *(uint64_u *)&local_a9[1] = v2;
        *(uint32_u *)&local_98[40] = v2;
        v6 = 0;
        do {
            v7 = (void *)(v5 + v6);
            if (v7 == NULL) goto continue_b7;
            v8 = ((char *)(v3)) + v6;
            *(uint32_u *)v7 = *(uint32_u *)v8;
            v9 = ((char *)(v7)) + 8;
            *(uint128_u *)v9 = 0;
            v10 = *(uint32_u *)(((char *)(v8)) + 12);
            if (v10 == 0) goto continue_b7;
            v11 = *(ptr_u *)(((char *)(v8)) + 16);
            v12 = (uint64_t)v10 << 4;
            v13 = (void *)sub_144d9c140(8, v12);
            *(ptr_u *)(((char *)(v7)) + 16) = v13;
            if (v13 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v9 = v10;
            memcpy(v13, v11, v12);
            *(uint32_u *)(((char *)(v7)) + 12) = v10;
        continue_b7:
            v6 = v6 + 24;
        } while (v4 != v6);
        a1 = ((struct s_1410c5bb0_0 *)(*(ptr_u *)&local_a9[9]));
        *(uint32_u *)&local_98[44] = *(uint64_u *)&local_a9[1];
    }
    *(uint8_t *)&local_98[56] = a2->f0x38_8;
    v14 = (void *)sub_142ed4ae0(((struct class_146393b60 *)(a1->f0x50_64)), local_a9, ((struct class_14655d140 *)(local_98)));
    if (v14 == NULL) {
        return v14 != NULL;
    }
    v15 = a1->f0x16c_32;
    if (__builtin_expect(!!(v15 != a1->f0x168_32), 0)) {
        v16 = v15;
        v17 = (void *)a1->f0x170_64;
    } else {
        v18 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        v17 = (void *)sub_144d9c140(8, (uint64_t)v18 << 3);
        v19 = a1->f0x16c_32;
        if (v19 != 0) {
            v20 = (void *)a1->f0x170_64;
            if (v19 == 1) {
                *(uint64_u *)v17 = *(uint64_u *)v20;
            } else if (v19 != 2) {
                memcpy(v17, v20, (uint64_t)v19 << 3);
            } else {
                *(uint128_u *)v17 = *(uint128_u *)v20;
            }
        }
        v21 = a1->f0x170_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x170_64 = (uint64_t)v17;
        a1->f0x168_32 = v18;
        v16 = a1->f0x16c_32;
    }
    a1->f0x16c_32 = v16 + 1;
    *(ptr_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 3)) = v14;
    a1->f0x15c_32 = *(uint32_u *)(VCALL(v14, 13)(v14)   + 12);
    return v14 != NULL;
}

int8_t sub_142ed8200(struct s_142ed8200_0 *a1, struct class_1466246a0 *a2, uint8_t a3)
{
    uint64_t v1, v5, v10;
    v256_t v2;
    void *v3, *v6, *v9;
    uint32_t v4, v7, v8;
    uint8_t local_69;
    uint8_t local_68[72];

    local_69 = a3;
    v1 = a2->f0xd_64;
    *(uint64_u *)&local_68[8] = a2->f0x8_64;
    *(uint64_u *)&local_68[13] = v1;
    *(ptr_u *)local_68 = (void *)&g_1466246a0;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 40);
    *(v256_u *)&local_68[24] = *(v256_u *)(((char *)((void *)a2)) + 24);
    *(v256_u *)&local_68[40] = v2;
    v3 = (void *)sub_142ed6330(((struct class_146393b60 *)(a1->f0x50_64)), &local_69, ((struct class_1466246a0 *)(local_68)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return v3 != NULL;
    }
    v4 = a1->f0x16c_32;
    if (v4 != a1->f0x168_32) {
        v5 = v4;
        v6 = (void *)a1->f0x170_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = a1->f0x16c_32;
        if (v8 != 0) {
            v9 = (void *)a1->f0x170_64;
            if (v8 == 1) {
                *(uint64_u *)v6 = *(uint64_u *)v9;
            } else if (v8 != 2) {
                memcpy(v6, v9, (uint64_t)v8 << 3);
            } else {
                *(uint128_u *)v6 = *(uint128_u *)v9;
            }
        }
        v10 = a1->f0x170_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x170_64 = (uint64_t)v6;
        a1->f0x168_32 = v7;
        v5 = a1->f0x16c_32;
    }
    a1->f0x16c_32 = v5 + 1;
    *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v3;
    a1->f0x15c_32 = *(uint32_u *)(VCALL(v3, 13)(v3)   + 12);
    return v3 != NULL;
}

int8_t sub_142ed8340(struct s_142ed8340_0 *a1, struct class_14655d1e0 *a2, uint8_t a3)
{
    uint64_t v1, v4, v9;
    void *v2, *v5, *v8;
    uint32_t v3, v6, v7;
    uint8_t local_89;
    uint8_t local_88[28];
    uint64_t local_68;

    local_89 = a3;
    v1 = a2->f0xd_64;
    *(uint64_u *)&local_88[8] = a2->f0x8_64;
    *(uint64_u *)&local_88[13] = v1;
    *(ptr_u *)local_88 = (void *)&g_14655d1e0;
    *(uint32_u *)&local_88[24] = a2->f0x18_32;
    local_68 = (uint64_t)&g_14655d070;
    sub_1408fa010(&local_68, ((void *)("UNNAMED_CHARACTER")));
    v2 = (void *)sub_142ed8490(((struct s_1405334e0_37 *)(a1->f0x50_64)), &local_89, ((struct class_14655d1e0 *)(local_88)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2 != NULL;
    }
    v3 = a1->f0x16c_32;
    if (v3 != a1->f0x168_32) {
        v4 = v3;
        v5 = (void *)a1->f0x170_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x16c_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0x170_64;
            if (v7 == 1) {
                *(uint64_u *)v5 = *(uint64_u *)v8;
            } else if (v7 != 2) {
                memcpy(v5, v8, (uint64_t)v7 << 3);
            } else {
                *(uint128_u *)v5 = *(uint128_u *)v8;
            }
        }
        v9 = a1->f0x170_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x170_64 = (uint64_t)v5;
        a1->f0x168_32 = v6;
        v4 = a1->f0x16c_32;
    }
    a1->f0x16c_32 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    a1->f0x15c_32 = *(uint32_u *)(VCALL(v2, 13)(v2)   + 12);
    return v2 != NULL;
}

void *sub_142ed8490(struct s_142ed8490_0 *a1, void *a2, struct class_14655d1e0 *a3)
{
    void *v1, *v10;
    struct s_142ed8490_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7, v11;
    uint32_t v8;

    if ((uint8_t)sub_1404dd080(((struct s_1404dd080_0 *)(a1->f0x10_64))) == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1600));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                v1 = NULL;
                break;
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                v11 = v10 == NULL;
                if (v11 || v2->f0x18_64 == 0) {
                    if (v11) break;
                } else {
                    sub_14004c030(v2, v1);
                }
                ((struct class_146394640 *)((struct class_146394640 *)v1))->ctor(a1, a2, a3, *(uint32_u *)&g_14ab3cd80);
                break;
            }
            v3 = v7 ? v3 : v6;
        }
    }
    a3->vt = ((struct class_14655d1e0_vtbl *)((void *)&g_14655d1e0));
    a3->f0x20_64 = (uint64_t)&g_14655d070;
    return v1;
}

int8_t sub_142ed8570(struct s_142ed8570_0 *a1, struct class_14655d200 *a2, uint8_t a3)
{
    uint64_t v1, v4, v9;
    void *v2, *v5, *v8;
    uint32_t v3, v6, v7;
    uint8_t local_49;
    uint8_t local_48[40];

    local_49 = a3;
    v1 = a2->f0xd_64;
    *(uint64_u *)&local_48[8] = a2->f0x8_64;
    *(uint64_u *)&local_48[13] = v1;
    *(ptr_u *)local_48 = (void *)&g_14655d200;
    *(uint128_u *)&local_48[24] = *(uint128_u *)(((char *)((void *)a2)) + 24);
    v2 = (void *)sub_142ed86a0(((struct s_1405334e0_37 *)(a1->f0x50_64)), &local_49, ((struct class_14655d200 *)(local_48)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2 != NULL;
    }
    v3 = a1->f0x16c_32;
    if (v3 != a1->f0x168_32) {
        v4 = v3;
        v5 = (void *)a1->f0x170_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x16c_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0x170_64;
            if (v7 == 1) {
                *(uint64_u *)v5 = *(uint64_u *)v8;
            } else if (v7 != 2) {
                memcpy(v5, v8, (uint64_t)v7 << 3);
            } else {
                *(uint128_u *)v5 = *(uint128_u *)v8;
            }
        }
        v9 = a1->f0x170_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x170_64 = (uint64_t)v5;
        a1->f0x168_32 = v6;
        v4 = a1->f0x16c_32;
    }
    a1->f0x16c_32 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    a1->f0x15c_32 = *(uint32_u *)(VCALL(v2, 13)(v2)   + 12);
    return v2 != NULL;
}

void *sub_142ed86a0(struct s_142ed86a0_0 *a1, void *a2, struct class_14655d200 *a3)
{
    void *v1, *v10;
    struct s_142ed86a0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7, v11;
    uint32_t v8;

    if ((uint8_t)sub_1404dd080(((struct s_1404dd080_0 *)(a1->f0x10_64))) == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15f0));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                return NULL;
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
        v11 = v10 == NULL;
        if (v11 || v2->f0x18_64 == 0) {
            if (v11) {
                return v1;
            }
        } else {
            sub_14004c030(v2, v1);
        }
        ((struct class_1463944a0 *)((struct class_1463944a0 *)v1))->ctor(a1, a2, a3, *(uint32_u *)&g_14ab3cd80);
    }
    return v1;
}

int8_t sub_142ed8770(struct s_142ed8770_0 *a1, struct class_14655d220 *a2, uint8_t a3)
{
    uint64_t v1, v4, v9;
    void *v2, *v5, *v8;
    uint32_t v3, v6, v7;
    uint8_t local_41;
    uint8_t local_40[28];

    local_41 = a3;
    v1 = a2->f0xd_64;
    *(uint64_u *)&local_40[8] = a2->f0x8_64;
    *(uint64_u *)&local_40[13] = v1;
    *(ptr_u *)local_40 = (void *)&g_14655d220;
    *(uint32_u *)&local_40[24] = a2->f0x18_32;
    v2 = (void *)sub_142ed88a0(((struct s_1405334e0_37 *)(a1->f0x50_64)), &local_41, ((struct class_14655d220 *)(local_40)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2 != NULL;
    }
    v3 = a1->f0x16c_32;
    if (v3 != a1->f0x168_32) {
        v4 = v3;
        v5 = (void *)a1->f0x170_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x16c_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0x170_64;
            if (v7 == 1) {
                *(uint64_u *)v5 = *(uint64_u *)v8;
            } else if (v7 != 2) {
                memcpy(v5, v8, (uint64_t)v7 << 3);
            } else {
                *(uint128_u *)v5 = *(uint128_u *)v8;
            }
        }
        v9 = a1->f0x170_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x170_64 = (uint64_t)v5;
        a1->f0x168_32 = v6;
        v4 = a1->f0x16c_32;
    }
    a1->f0x16c_32 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    a1->f0x15c_32 = *(uint32_u *)(VCALL(v2, 13)(v2)   + 12);
    return v2 != NULL;
}

void *sub_142ed88a0(struct s_142ed88a0_0 *a1, void *a2, struct class_14655d220 *a3)
{
    void *v1, *v10;
    struct s_142ed88a0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7, v11;
    uint32_t v8;

    if ((uint8_t)sub_1404dd080(((struct s_1404dd080_0 *)(a1->f0x10_64))) == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15f8));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                return NULL;
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
        v11 = v10 == NULL;
        if (v11 || v2->f0x18_64 == 0) {
            if (v11) {
                return v1;
            }
        } else {
            sub_14004c030(v2, v1);
        }
        ((struct class_146394570 *)((struct class_146394570 *)v1))->ctor(a1, a2, a3, *(uint32_u *)&g_14ab3cd80);
    }
    return v1;
}

int8_t sub_142ed8970(struct s_142ed8970_0 *a1, struct class_14655d0f0 *a2, uint8_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v9, v10, v13, v14, v15, v18, v19, v20, v22, v25, v29, v30, v31, v37,
        v41, v46;
    uint32_t v2, v11, v16, v23, v27, v35, v40, v43, v44;
    void *v3, *v8, *v12, *v17, *v21, *v28, *v32, *v33, *v34, *v36, *v38, *v39, *v42, *v45;
    struct s_1409ef5e0_1 *v24;
    struct class_14655d110 *v26;
    uint8_t local_239[17];
    uint8_t local_228[64];
    uint8_t local_1e8[240];
    uint8_t local_f8[129];
    uint8_t local_70[21];

    *(uint8_t *)local_239 = a3;
    v1 = a2->f0xd_64;
    *(uint64_u *)&local_228[8] = a2->f0x8_64;
    *(uint64_u *)&local_228[13] = v1;
    *(ptr_u *)local_228 = (void *)&g_14655d0f0;
    *(uint128_u *)&local_228[24] = *(uint128_u *)(((char *)((void *)a2)) + 24);
    *(uint32_u *)&local_228[40] = a2->f0x28_32;
    *(ptr_u *)&local_228[56] = local_1e8;
    *(uint64_u *)&local_228[48] = 4;
    v2 = a2->f0x34_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a2->f0x38_64;
        if (__builtin_expect(!!(v2 > 4), 0)) {
            v4 = sub_144d9c140(8, (uint64_t)v2 * 56);
            if (v4 == 0) {
                v4 = (uint64_t)local_1e8;
            }
            *(uint64_u *)&local_228[56] = v4;
            *(uint32_u *)&local_228[48] = v2;
        } else {
            v4 = (uint64_t)local_1e8;
        }
        v5 = (uint64_t)v2 * 0xffffffffffffffc8;
        v6 = 24;
        v7 = v4 + 32;
        for (;;) {
            v8 = ((char *)(v3)) + v6;
            *(uint32_u *)(v7 - 24) = *(uint32_u *)(((char *)(v8)) - 16);
            *(ptr_u *)(v7 - 32) = (void *)&g_14671a208;
            v9 = v7 - 8;
            *(uint64_u *)v9 = v7;
            v10 = v7 - 16;
            *(uint64_u *)v10 = 1;
            v11 = *(uint32_u *)(((char *)(v8)) - 4);
            if (v11 != 0) {
                v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
                v12 = *(ptr_u *)v8;
                if (__builtin_expect(!!(v11 != 1), 0)) {
                    *(ptr_u *)&local_239[9] = v12;
                    *(uint64_u *)&local_239[1] = v13;
                    v14 = sub_144d9c140(8, v13);
                    if (__builtin_expect(!!(v14 == 0), 0)) {
                        v14 = v7;
                    }
                    v13 = *(uint64_u *)&local_239[1];
                    v12 = *(ptr_u *)&local_239[9];
                    *(uint64_u *)v9 = v14;
                    *(uint32_u *)v10 = v11;
                } else {
                    v14 = v7;
                }
                memcpy(((void *)(v14)), v12, v13);
                *(uint32_u *)(v7 - 12) = v11;
            }
            v15 = v6 + 56;
            v7 = v7 + 56;
            if (v5 + v6 == -32) break;
            v6 = v15;
        }
        *(uint32_u *)&local_228[52] = v2;
    }
    *(ptr_u *)&local_1e8[232] = local_f8;
    *(uint64_u *)&local_1e8[224] = 4;
    v16 = a2->f0x124_32;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v17 = (void *)a2->f0x128_64;
        if (__builtin_expect(!!(v16 < 5), 1)) {
            v18 = (uint64_t)local_f8;
        } else {
            v18 = sub_144d9c140(8, ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4));
            if (__builtin_expect(!!(v18 == 0), 0)) {
                v18 = (uint64_t)local_f8;
            }
            *(uint64_u *)&local_1e8[232] = v18;
            *(uint32_u *)&local_1e8[224] = v16;
        }
        v19 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4);
        v20 = 0;
        do {
            v21 = ((char *)(v17)) + v20;
            v22 = v18 + v20;
            *(uint32_u *)(v22 + 8) = *(uint32_u *)(((char *)(v21)) + 8);
            *(ptr_u *)v22 = (void *)&g_1462feb60;
            *(uint32_u *)(v22 + 16) = *(uint32_u *)(((char *)(v21)) + 16);
            v20 = v20 + 24;
        } while (v19 != v20);
        *(uint32_u *)&local_1e8[228] = v16;
    }
    *(uint128_u *)&local_f8[96] = 0;
    v23 = a2->f0x194_32;
    if (v23 != 0) {
        v24 = (struct s_1409ef5e0_1 *)a2->f0x198_64;
        v25 = (uint64_t)v23 << 5;
        v26 = (struct class_14655d110 *)sub_144d9c140(8, v25);
        *(ptr_u *)&local_f8[104] = v26;
        if (__builtin_expect(!!(v26 == NULL), 1)) {
            __trap("bp");
        }
        *(uint32_u *)&local_f8[96] = v23;
        do {
            if (v26 != NULL) {
                ((struct class_14655d110 *)(v26))->ctor(v24);
            }
            v26 = ((struct class_14655d110 *)(((char *)((void *)v26)) + 32));
            v24 = ((struct s_1409ef5e0_1 *)(((char *)((void *)v24)) + 32));
            v25 = v25 - 32;
        } while (v25 != 0);
        *(uint32_u *)&local_f8[100] = v23;
    }
    *(uint128_u *)&local_f8[112] = 0;
    v27 = a2->f0x1a4_32;
    if (v27 != 0) {
        v28 = (void *)a2->f0x1a8_64;
        *(ptr_u *)&local_239[9] = a1;
        v29 = ((uint64_t)v27 << 3) + ((uint64_t)v27 << 4);
        v30 = sub_144d9c140(8, v29);
        *(uint64_u *)&local_f8[120] = v30;
        if (v30 == 0) {
            __trap("bp");
        }
        *(uint64_u *)&local_239[1] = v27;
        *(uint32_u *)&local_f8[112] = v27;
        v31 = 0;
        do {
            v32 = (void *)(v30 + v31);
            if (v32 == NULL) goto continue_b27;
            v33 = ((char *)(v28)) + v31;
            *(uint32_u *)v32 = *(uint32_u *)v33;
            v34 = ((char *)(v32)) + 8;
            *(uint128_u *)v34 = 0;
            v35 = *(uint32_u *)(((char *)(v33)) + 12);
            if (v35 == 0) goto continue_b27;
            v36 = *(ptr_u *)(((char *)(v33)) + 16);
            v37 = (uint64_t)v35 << 4;
            v38 = (void *)sub_144d9c140(8, v37);
            *(ptr_u *)(((char *)(v32)) + 16) = v38;
            if (__builtin_expect(!!(v38 == NULL), 0)) {
                __trap("bp");
            }
            *(uint32_u *)v34 = v35;
            memcpy(v38, v36, v37);
            *(uint32_u *)(((char *)(v32)) + 12) = v35;
        continue_b27:
            v31 = v31 + 24;
        } while (v29 != v31);
        a1 = ((struct s_1410c5bb0_0 *)(*(ptr_u *)&local_239[9]));
        *(uint32_u *)&local_f8[116] = *(uint64_u *)&local_239[1];
    }
    *(uint8_t *)&local_f8[128] = a2->f0x1b0_8;
    sub_142ed1990(((struct s_142ed1990_0 *)(local_70)), ((struct s_142ed1990_1 *)(((char *)((void *)a2)) + 440)));
    *(uint32_u *)&local_70[16] = a2->f0x1c8_32;
    *(uint8_t *)&local_70[20] = a2->f0x1cc_8;
    v39 = (void *)sub_142ed1ab0(((struct class_146393b60 *)(a1->f0x50_64)), local_239, ((struct class_14655d0f0 *)(local_228)));
    if (__builtin_expect(!!(v39 == NULL), 0)) {
        return v39 != NULL;
    }
    v40 = a1->f0x16c_32;
    if (v40 != a1->f0x168_32) {
        v41 = v40;
        v42 = (void *)a1->f0x170_64;
    } else {
        v43 = (v40 > 1 ? v40 >> 1 : 1) + v40;
        v42 = (void *)sub_144d9c140(8, (uint64_t)v43 << 3);
        v44 = a1->f0x16c_32;
        if (v44 != 0) {
            v45 = (void *)a1->f0x170_64;
            if (v44 == 1) {
                *(uint64_u *)v42 = *(uint64_u *)v45;
            } else if (v44 != 2) {
                memcpy(v42, v45, (uint64_t)v44 << 3);
            } else {
                *(uint128_u *)v42 = *(uint128_u *)v45;
            }
        }
        v46 = a1->f0x170_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
        a1->f0x170_64 = (uint64_t)v42;
        a1->f0x168_32 = v43;
        v41 = a1->f0x16c_32;
    }
    a1->f0x16c_32 = v41 + 1;
    *(ptr_u *)(((char *)(v42)) + ((uint64_t)(uint32_t)v41 << 3)) = v39;
    a1->f0x15c_32 = *(uint32_u *)(VCALL(v39, 13)(v39)   + 12);
    return v39 != NULL;
}

int8_t sub_142ed8e20(struct s_142ed8e20_0 *a1, struct class_14655d160 *a2, uint8_t a3)
{
    uint64_t v1, v4, v5, v6, v12, v16, v21;
    uint32_t v2, v10, v15, v18, v19;
    void *v3, *v7, *v8, *v9, *v11, *v13, *v14, *v17, *v20;
    uint8_t local_a9[17];
    uint8_t local_98[57];

    *(uint8_t *)local_a9 = a3;
    v1 = a2->f0xd_64;
    *(uint64_u *)&local_98[8] = a2->f0x8_64;
    *(uint64_u *)&local_98[13] = v1;
    *(ptr_u *)local_98 = (void *)&g_14655d160;
    *(uint128_u *)&local_98[24] = *(uint128_u *)(((char *)((void *)a2)) + 24);
    *(uint128_u *)&local_98[40] = 0;
    v2 = a2->f0x2c_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x30_64;
        *(ptr_u *)&local_a9[9] = a1;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v5 = sub_144d9c140(8, v4);
        *(uint64_u *)&local_98[48] = v5;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            __trap("bp");
        }
        *(uint64_u *)&local_a9[1] = v2;
        *(uint32_u *)&local_98[40] = v2;
        v6 = 0;
        do {
            v7 = (void *)(v5 + v6);
            if (v7 == NULL) goto continue_b7;
            v8 = ((char *)(v3)) + v6;
            *(uint32_u *)v7 = *(uint32_u *)v8;
            v9 = ((char *)(v7)) + 8;
            *(uint128_u *)v9 = 0;
            v10 = *(uint32_u *)(((char *)(v8)) + 12);
            if (v10 == 0) goto continue_b7;
            v11 = *(ptr_u *)(((char *)(v8)) + 16);
            v12 = (uint64_t)v10 << 4;
            v13 = (void *)sub_144d9c140(8, v12);
            *(ptr_u *)(((char *)(v7)) + 16) = v13;
            if (v13 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v9 = v10;
            memcpy(v13, v11, v12);
            *(uint32_u *)(((char *)(v7)) + 12) = v10;
        continue_b7:
            v6 = v6 + 24;
        } while (v4 != v6);
        a1 = ((struct s_1410c5bb0_0 *)(*(ptr_u *)&local_a9[9]));
        *(uint32_u *)&local_98[44] = *(uint64_u *)&local_a9[1];
    }
    *(uint8_t *)&local_98[56] = a2->f0x38_8;
    v14 = (void *)sub_142ed5390(((struct class_146393b60 *)(a1->f0x50_64)), local_a9, ((struct class_14655d160 *)(local_98)));
    if (v14 == NULL) {
        return v14 != NULL;
    }
    v15 = a1->f0x16c_32;
    if (__builtin_expect(!!(v15 != a1->f0x168_32), 0)) {
        v16 = v15;
        v17 = (void *)a1->f0x170_64;
    } else {
        v18 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        v17 = (void *)sub_144d9c140(8, (uint64_t)v18 << 3);
        v19 = a1->f0x16c_32;
        if (v19 != 0) {
            v20 = (void *)a1->f0x170_64;
            if (v19 == 1) {
                *(uint64_u *)v17 = *(uint64_u *)v20;
            } else if (v19 != 2) {
                memcpy(v17, v20, (uint64_t)v19 << 3);
            } else {
                *(uint128_u *)v17 = *(uint128_u *)v20;
            }
        }
        v21 = a1->f0x170_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x170_64 = (uint64_t)v17;
        a1->f0x168_32 = v18;
        v16 = a1->f0x16c_32;
    }
    a1->f0x16c_32 = v16 + 1;
    *(ptr_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 3)) = v14;
    a1->f0x15c_32 = *(uint32_u *)(VCALL(v14, 13)(v14)   + 12);
    return v14 != NULL;
}

int8_t sub_142ed9060(struct s_142ed9060_0 *a1, struct s_142ed9060_1 *a2, uint8_t a3)
{
    uint64_t v1, v4, v8, v13;
    uint32_t v2, v7, v10, v11;
    void *v3, *v5, *v6, *v9, *v12;
    uint8_t local_51;
    uint8_t local_50[48];

    local_51 = a3;
    v1 = a2->f0xd_64;
    *(uint64_u *)&local_50[8] = a2->f0x8_64;
    *(uint64_u *)&local_50[13] = v1;
    *(ptr_u *)local_50 = (void *)&g_14655d180;
    *(uint64_u *)&local_50[24] = a2->f0x18_64;
    *(uint128_u *)&local_50[32] = 0;
    v2 = a2->f0x24_32;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 2;
        v3 = (void *)a2->f0x28_64;
        v5 = (void *)sub_144d9c140(4, v4);
        *(ptr_u *)&local_50[40] = v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_50[32] = v2;
        memcpy(v5, v3, v4);
        *(uint32_u *)&local_50[36] = v2;
    }
    v6 = (void *)sub_142ed5eb0(((struct class_146393b60 *)(a1->f0x50_64)), &local_51, ((struct class_14655d180 *)(local_50)));
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        return v6 != NULL;
    }
    v7 = a1->f0x16c_32;
    if (v7 != a1->f0x168_32) {
        v8 = v7;
        v9 = (void *)a1->f0x170_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
        v11 = a1->f0x16c_32;
        if (v11 != 0) {
            v12 = (void *)a1->f0x170_64;
            if (v11 == 1) {
                *(uint64_u *)v9 = *(uint64_u *)v12;
            } else if (v11 != 2) {
                memcpy(v9, v12, (uint64_t)v11 << 3);
            } else {
                *(uint128_u *)v9 = *(uint128_u *)v12;
            }
        }
        v13 = a1->f0x170_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x170_64 = (uint64_t)v9;
        a1->f0x168_32 = v10;
        v8 = a1->f0x16c_32;
    }
    a1->f0x16c_32 = v8 + 1;
    *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
    a1->f0x15c_32 = *(uint32_u *)(VCALL(v6, 13)(v6)   + 12);
    return v6 != NULL;
}

void sub_142ed91f0(struct s_142ed91f0_0 *a1, uint32_t a2)
{
    uint64_t r8;
    uint32_t v1, v5;
    void *v2, *v4, *v6, *v7;
    uint64_t v3;

    if ((int32_t)a2 < 0) {
        return;
    }
    v1 = a1->f0x16c_32;
    if (v1 > a2) {
        v2 = (void *)a1->f0x170_64;
        v3 = (uint64_t)a2 << 3;
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 == NULL) {
            v5 = v1;
        } else {
            VCALL(v4, 3)(v4, 1, r8, v2);
            v2 = (void *)a1->f0x170_64;
            v5 = a1->f0x16c_32;
        }
        v6 = ((char *)(v2)) + v3;
        v7 = ((char *)(v6)) + 8;
        memmove(v6, v7, ((uint64_t)(((char *)(v2)) + ((uint64_t)v5 << 3) - (uint64_t)v7)));
        a1->f0x16c_32 = a1->f0x16c_32 - 1;
    }
    return;
}

int8_t sub_142ed9260(struct s_142ed9260_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        a1->f0x8_32 = a2;
        return 1;
    }
    return v1 == a2;
}

int8_t sub_142ed9280(struct s_142ed9280_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v8, v10, v11, v16, v17, v19, v27, v31, v32;
    struct s_142ed9280_35 *v5;
    void *v6, *v9, *v28;
    int32_t v7, v14, v18, v20, v21, v22, v23, v25, v26, v29, v30;
    bool v12, v24;
    uint16_t v13;
    uint8_t v15;
    uint64_t local_38;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    v1 = *(uint64_u *)&g_14abce178;
    local_38 = a3;
    if (((v1 + 0x1fffff >= a3) & (v1 <= a3)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_38 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_38 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = local_38;
    v5 = ((struct s_1416f5f00_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
    v6 = (void *)v5->f0x1610_64;
    v7 = v5->f0x161c_32;
    v8 = v5->f0x1608_64;
    if ((~v8 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v9 = ((char *)(v6)) + (uint16_t)(v8 >> 32) * v7;
        v10 = (uint32_t)(v8 + 1) | ((v8 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v9 << 32);
        v11 = atomic_cas64((uint64_t)&v5->f0x1608_64, v8, v10);
        v12 = v8 == v11;
        v8 = v12 ? v8 : v11;
        if (v12) break;
        if ((~v8 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v13 = ((uint32_t)(uint64_t)v9 - v5->f0x1610_32) / v5->f0x161c_32;
    *(uint64_u *)v9 = (v4 & 0xffffffffffffff) + 0x100000000000000;
    v14 = v13;
    v15 = (uint8_t)v13 & 0x1f;
    v16 = v14 >> 5 << 2;
    v17 = v5->f0x1620_64 + v16;
    v18 = atomic_or32(v17, shl32(1, v15));
    v19 = v5->f0x1630_64 + v16;
    v20 = atomic_and32(v19, rol32(0xfffffffe, v15));
    v21 = (uint64_t)v13 + 1;
    v22 = v5->f0x1640_32;
    for (;;) {
        if (v22 > v14) break;
        v23 = atomic_cas32((uint64_t)&v5->f0x1640_32, v22, v21);
        v24 = v22 == v23;
        v25 = v24 ? (uint64_t)v22 : (uint64_t)v23;
        if (v22 != v25) {
            v22 = v25;
        } else {
            break;
        }
    }
    if (v14 == v5->f0x1618_32) {
        __trap("bp");
    }
    if (a1->f0x14_32 != a2) {
        return 0;
    }
    v26 = (v14 << 4) | (v5->f0x17d0_32 << 28) | 0x80000002;
    if (a1->f0x10_32 != a2) {
        v27 = a2;
        v28 = (void *)a1->f0x18_64;
    } else {
        v29 = (a2 > 1 ? a2 >> 1 : 1) + a2;
        v28 = (void *)sub_144d9c140(4, (uint64_t)v29 << 2);
        v30 = a1->f0x14_32;
        if (v30 != 0) {
            memcpy(v28, ((void *)(a1->f0x18_64)), (uint64_t)v30 << 2);
        }
        v31 = a1->f0x18_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
        a1->f0x18_64 = (uint64_t)v28;
        a1->f0x10_32 = v29;
        v27 = a1->f0x14_32;
    }
    a1->f0x14_32 = v27 + 1;
    v32 = (uint32_t)v27;
    *(uint32_u *)(((char *)(v28)) + (v32 << 2)) = v26;
    return 1;
}

int8_t sub_142ed94f0(struct s_142ed94f0_0 *a1, struct s_140d2fdb0_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42,
        v43, v44, v46, v47, v48, v49, v50, v51, v52, v53;
    void *v2, *v27, *v36, *v45;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = a9 + 8;
    if (__builtin_expect(!!((uint8_t)sub_142ed9260(((struct s_140014c20_0 *)(a1)), *(uint32_u *)(*(uint64_u *)v1 + 840)) == 0), 0)) {
        if ((uint8_t)sub_142ed9260(((struct s_140014c20_0 *)(a1)), *(uint32_u *)(*(uint64_u *)v1 + 840)) == 0) {
            return 0;
        }
    }
    v2 = (void *)a8;
    v3 = *(uint64_u *)&g_14abce178;
    v4 = *(uint64_u *)v2;
    local_30 = v4;
    if (((v3 + 0x1fffff >= v4) & (v3 <= v4)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_30 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_30 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v4 = local_30;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_142ed9280(((struct s_142ed9280_0 *)(a1)), 0, v4) == 0), 0)) {
        v7 = *(uint64_u *)v2;
        v8 = *(uint64_u *)&g_14abce178;
        local_38 = v7;
        if (((v8 + 0x1fffff >= v7) & (v8 <= v7)) == 1) {
            v9 = *(uint64_u *)&g_14abce1e8;
            v10 = (uint64_t)&local_38 - v9;
            if (((v10 > 0xffffff) | ((uint64_t)&local_38 < v9)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                v7 = local_38;
            }
        }
        if ((uint8_t)sub_142ed9280(((struct s_142ed9280_0 *)(a1)), 0, v7) == 0) {
            VCALL(a1, 1)(a1);
            return 0;
        }
    }
    v11 = *(uint64_u *)a3;
    v12 = *(uint64_u *)&g_14abce178;
    local_40 = v11;
    if (((v12 + 0x1fffff >= v11) & (v12 <= v11)) == 1) {
        v13 = *(uint64_u *)&g_14abce1e8;
        v14 = (uint64_t)&local_40 - v13;
        if (((v14 > 0xffffff) | ((uint64_t)&local_40 < v13)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
            v11 = local_40;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_142ed9280(((struct s_142ed9280_0 *)(a1)), 1, v11) == 0), 0)) {
        v15 = *(uint64_u *)a3;
        v16 = *(uint64_u *)&g_14abce178;
        local_48 = v15;
        if (((v16 + 0x1fffff >= v15) & (v16 <= v15)) == 1) {
            v17 = *(uint64_u *)&g_14abce1e8;
            v18 = (uint64_t)&local_48 - v17;
            if (((v18 > 0xffffff) | ((uint64_t)&local_48 < v17)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
                v15 = local_48;
            }
        }
        if ((uint8_t)sub_142ed9280(((struct s_142ed9280_0 *)(a1)), 1, v15) == 0) {
            VCALL(a1, 1)(a1);
            return 0;
        }
    }
    v19 = *(uint64_u *)a4;
    v20 = *(uint64_u *)&g_14abce178;
    local_50 = v19;
    if (((v20 + 0x1fffff >= v19) & (v20 <= v19)) == 1) {
        v21 = *(uint64_u *)&g_14abce1e8;
        v22 = (uint64_t)&local_50 - v21;
        if (((v22 > 0xffffff) | ((uint64_t)&local_50 < v21)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v22 >> 9)) = 1;
            v19 = local_50;
        }
    }
    if ((uint8_t)sub_142ed9280(((struct s_142ed9280_0 *)(a1)), 2, v19) == 0) {
        v23 = *(uint64_u *)a4;
        v24 = *(uint64_u *)&g_14abce178;
        local_58 = v23;
        if (((v24 + 0x1fffff >= v23) & (v24 <= v23)) == 1) {
            v25 = *(uint64_u *)&g_14abce1e8;
            v26 = (uint64_t)&local_58 - v25;
            if (((v26 > 0xffffff) | ((uint64_t)&local_58 < v25)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v26 >> 9)) = 1;
                v23 = local_58;
            }
        }
        if ((uint8_t)sub_142ed9280(((struct s_142ed9280_0 *)(a1)), 2, v23) == 0) {
            VCALL(a1, 1)(a1);
            return 0;
        }
    }
    v27 = (void *)a5;
    v28 = *(uint64_u *)&g_14abce178;
    v29 = *(uint64_u *)v27;
    local_60 = v29;
    if (((v28 + 0x1fffff >= v29) & (v28 <= v29)) == 1) {
        v30 = *(uint64_u *)&g_14abce1e8;
        v31 = (uint64_t)&local_60 - v30;
        if (((v31 > 0xffffff) | ((uint64_t)&local_60 < v30)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v31 >> 9)) = 1;
            v29 = local_60;
        }
    }
    if ((uint8_t)sub_142ed9280(((struct s_142ed9280_0 *)(a1)), 3, v29) == 0) {
        v32 = *(uint64_u *)v27;
        v33 = *(uint64_u *)&g_14abce178;
        local_68 = v32;
        if (((v33 + 0x1fffff >= v32) & (v33 <= v32)) == 1) {
            v34 = *(uint64_u *)&g_14abce1e8;
            v35 = (uint64_t)&local_68 - v34;
            if (((v35 > 0xffffff) | ((uint64_t)&local_68 < v34)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v35 >> 9)) = 1;
                v32 = local_68;
            }
        }
        if ((uint8_t)sub_142ed9280(((struct s_142ed9280_0 *)(a1)), 3, v32) == 0) {
            VCALL(a1, 1)(a1);
            return 0;
        }
    }
    v36 = (void *)a6;
    v37 = *(uint64_u *)&g_14abce178;
    v38 = *(uint64_u *)v36;
    local_70 = v38;
    if (((v37 + 0x1fffff >= v38) & (v37 <= v38)) == 1) {
        v39 = *(uint64_u *)&g_14abce1e8;
        v40 = (uint64_t)&local_70 - v39;
        if (((v40 > 0xffffff) | ((uint64_t)&local_70 < v39)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v40 >> 9)) = 1;
            v38 = local_70;
        }
    }
    if ((uint8_t)sub_142ed9280(((struct s_142ed9280_0 *)(a1)), 4, v38) == 0) {
        v41 = *(uint64_u *)v36;
        v42 = *(uint64_u *)&g_14abce178;
        local_78 = v41;
        if (((v42 + 0x1fffff >= v41) & (v42 <= v41)) == 1) {
            v43 = *(uint64_u *)&g_14abce1e8;
            v44 = (uint64_t)&local_78 - v43;
            if (((v44 > 0xffffff) | ((uint64_t)&local_78 < v43)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v44 >> 9)) = 1;
                v41 = local_78;
            }
        }
        if ((uint8_t)sub_142ed9280(((struct s_142ed9280_0 *)(a1)), 4, v41) == 0) {
            VCALL(a1, 1)(a1);
            return 0;
        }
    }
    v45 = (void *)a7;
    v46 = *(uint64_u *)&g_14abce178;
    v47 = *(uint64_u *)v45;
    local_80 = v47;
    if (((v46 + 0x1fffff >= v47) & (v46 <= v47)) == 1) {
        v48 = *(uint64_u *)&g_14abce1e8;
        v49 = (uint64_t)&local_80 - v48;
        if (((v49 > 0xffffff) | ((uint64_t)&local_80 < v48)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v49 >> 9)) = 1;
            v47 = local_80;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_142ed9280(((struct s_142ed9280_0 *)(a1)), 5, v47) != 0), 1)) {
        sub_141d574e0(((struct class_1461f7b20 *)(((char *)((void *)a1)) + 32)), a2);
        return 1;
    }
    v50 = *(uint64_u *)v45;
    v51 = *(uint64_u *)&g_14abce178;
    local_88 = v50;
    if (((v51 + 0x1fffff >= v50) & (v51 <= v50)) == 1) {
        v52 = *(uint64_u *)&g_14abce1e8;
        v53 = (uint64_t)&local_88 - v52;
        if (((v53 > 0xffffff) | ((uint64_t)&local_88 < v52)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v53 >> 9)) = 1;
            v50 = local_88;
        }
    }
    if ((uint8_t)sub_142ed9280(((struct s_142ed9280_0 *)(a1)), 5, v50) == 0) {
        VCALL(a1, 1)(a1);
        return 0;
    }
    sub_141d574e0(((struct class_1461f7b20 *)(((char *)((void *)a1)) + 32)), a2);
    return 1;
}

int32_t sub_142ed9ad0(struct s_142ed9ad0_0 *a1, void *a2, void *a3, struct s_142ed9ad0_3 *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    uint32_t v14;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_142ed9260(((struct s_140014c20_0 *)(a1)), *(uint32_u *)(a4->f0x8_64 + 840)) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_142ed9260(((struct s_140014c20_0 *)(a1)), *(uint32_u *)(a4->f0x8_64 + 840)) == 0), 1)) {
            return 0;
        }
    }
    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)&g_14abce178;
    local_28 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_28 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_28 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_28;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_142ed9280(((struct s_142ed9280_0 *)(a1)), 0, v1) == 0), 0)) {
        v5 = *(uint64_u *)a2;
        v6 = *(uint64_u *)&g_14abce178;
        local_30 = v5;
        if (((v6 + 0x1fffff >= v5) & (v6 <= v5)) == 1) {
            v7 = *(uint64_u *)&g_14abce1e8;
            v8 = (uint64_t)&local_30 - v7;
            if (((v8 > 0xffffff) | ((uint64_t)&local_30 < v7)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
                v5 = local_30;
            }
        }
        if ((uint8_t)sub_142ed9280(((struct s_142ed9280_0 *)(a1)), 0, v5) == 0) {
            VCALL(a1, 1)(a1);
            return 0;
        }
    }
    v9 = *(uint64_u *)a3;
    v10 = *(uint64_u *)&g_14abce178;
    local_38 = v9;
    if (((v10 + 0x1fffff >= v9) & (v10 <= v9)) == 1) {
        v11 = *(uint64_u *)&g_14abce1e8;
        v12 = (uint64_t)&local_38 - v11;
        if (((v12 > 0xffffff) | ((uint64_t)&local_38 < v11)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
            v9 = local_38;
        }
    }
    v13 = sub_142ed9280(((struct s_142ed9280_0 *)(a1)), 1, v9);
    v14 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v13 != 0), 1)) {
        return v14;
    }
    v15 = *(uint64_u *)a3;
    v16 = *(uint64_u *)&g_14abce178;
    local_40 = v15;
    if (((v16 + 0x1fffff >= v15) & (v16 <= v15)) == 1) {
        v17 = *(uint64_u *)&g_14abce1e8;
        v18 = (uint64_t)&local_40 - v17;
        if (((v18 > 0xffffff) | ((uint64_t)&local_40 < v17)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
            v15 = local_40;
        }
    }
    if ((uint8_t)sub_142ed9280(((struct s_142ed9280_0 *)(a1)), 1, v15) != 0) {
        return v14;
    }
    VCALL(a1, 1)(a1);
    return 0;
}

void sub_142ed9cf0(struct class_14671a1e0 *a1, void *a2)
{
    uint32_t v1, v11, v15, v18, v21;
    bool v2;
    struct s_142ed9cf0_32 *v3, *v7, *v9;
    uint128_t v4, v5;
    uint64_t v6, v8, v12, v16, v19, v22, v23;
    void *v10, *v13, *v14, *v17;
    struct class_14671a208 *v20;
    uint64_t local_2d0;
    uint32_t local_2c8;
    uint8_t local_2c0[8];
    uint64_t local_2b8;
    uint8_t local_2b0[28];
    uint8_t local_290[16];
    uint8_t local_280[32];
    uint8_t local_260[24];
    uint8_t local_1a0[16];
    uint8_t local_190[112];
    uint8_t local_120[32];
    uint8_t local_100[24];

    v1 = a1->f0x64_32;
    v2 = v1 == 0;
    if (!v2) {
        v3 = (struct s_142ed9cf0_32 *)a1->f0x68_64;
        if (v3->f0x14_32 != 0) {
            *(uint128_u *)v3->f0x18_64 = *(uint128_u *)a2;
            return;
        }
    }
    v4 = *(uint128_t *)&g_14abb6900;
    local_2c8 = 0;
    local_2d0 = (uint64_t)&g_14671a208;
    *(ptr_u *)&local_190[104] = local_120;
    *(uint32_u *)&local_120[8] = 0;
    *(uint64_u *)&local_190[96] = 0x100000004;
    *(ptr_u *)local_120 = (void *)&g_14671a208;
    *(uint32_u *)&local_2b0[24] = 0;
    *(uint32_u *)&local_290[4] = 0;
    *(ptr_u *)&local_120[24] = local_100;
    *(uint64_u *)&local_120[16] = 0x100000001;
    *(uint128_u *)local_2b0 = v4;
    local_2b8 = (uint64_t)local_2b0;
    *(uint64_u *)local_2c0 = 0x100000001;
    *(uint32_u *)&local_2b0[16] = 0xa1212100;
    v5 = *(uint128_u *)local_100;
    *(uint128_u *)local_100 = v4;
    *(uint64_u *)&local_100[16] = *(uint64_u *)&local_2b0[16];
    v6 = *(uint64_u *)&local_100[16];
    *(ptr_u *)&local_290[8] = local_280;
    *(uint32_u *)local_290 = 4;
    *(uint32_u *)&local_280[8] = 0;
    *(ptr_u *)local_280 = (void *)&g_14671a208;
    *(ptr_u *)&local_280[24] = local_260;
    *(uint64_u *)&local_280[16] = 1;
    *(uint128_u *)local_260 = v5;
    *(uint64_u *)&local_260[16] = v6;
    *(uint32_u *)&local_280[20] = 1;
    *(uint32_u *)&local_290[4] = 1;
    *(ptr_u *)&local_1a0[8] = local_190;
    *(uint64_u *)local_1a0 = 4;
    a1->f0x58_32 = 0;
    if ((void *)local_290 != &a1->f0x60_32) {
        v7 = (struct s_142ed9cf0_32 *)a1->f0x68_64;
        if (!v2) {
            v8 = (uint64_t)v1 * 56;
            do {
                VCALL(v7, 0)(v7, 0);
                v7 = ((struct s_142ed9cf0_32 *)(((char *)((void *)v7)) + 56));
                v8 = v8 - 56;
            } while (v8 != 0);
            v7 = (struct s_142ed9cf0_32 *)a1->f0x68_64;
        }
        v9 = ((struct s_142ed9cf0_32 *)(((char *)((void *)a1)) + 112));
        a1->f0x64_32 = 0;
        if (((v7 == NULL) | (v9 == v7)) == 0) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        a1->f0x68_64 = (uint64_t)v9;
        a1->f0x60_32 = 4;
        sub_1410c6100(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 96)), ((struct s_140058f30_0 *)(local_290)));
    }
    if ((void *)local_1a0 != &a1->f0x150_32) {
        v10 = (void *)a1->f0x158_64;
        v11 = a1->f0x154_32;
        if (v11 != 0) {
            v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
            do {
                VCALL(v10, 0)(v10, 0);
                v10 = ((char *)(v10)) + 24;
                v12 = v12 - 24;
            } while (v12 != 0);
            v10 = (void *)a1->f0x158_64;
        }
        v13 = ((char *)((void *)a1)) + 352;
        a1->f0x154_32 = 0;
        if (((v10 == NULL) | (v13 == v10)) == 0) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        a1->f0x158_64 = (uint64_t)v13;
        a1->f0x150_32 = 4;
        sub_1410c5ee0(((struct s_140253d00_0 *)(((char *)((void *)a1)) + 336)), ((struct s_140058f30_0 *)(local_1a0)));
    }
    v14 = *(ptr_u *)&local_1a0[8];
    v15 = *(uint32_u *)&local_1a0[4];
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4);
        do {
            VCALL(v14, 0)(v14, 0);
            v14 = ((char *)(v14)) + 24;
            v16 = v16 - 24;
        } while (v16 != 0);
        v14 = *(ptr_u *)&local_1a0[8];
    }
    *(uint32_u *)&local_1a0[4] = 0;
    if (__builtin_expect(!!((void *)local_190 != v14 && v14 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    *(uint32_u *)local_1a0 = 4;
    *(uint64_u *)&local_1a0[8] = 0;
    v17 = *(ptr_u *)&local_290[8];
    v18 = *(uint32_u *)&local_290[4];
    if (v18 != 0) {
        v19 = (uint64_t)v18 * 56;
        do {
            VCALL(v17, 0)(v17, 0);
            v17 = ((char *)(v17)) + 56;
            v19 = v19 - 56;
        } while (v19 != 0);
        v17 = *(ptr_u *)&local_290[8];
    }
    *(uint32_u *)&local_290[4] = 0;
    if (__builtin_expect(!!((void *)local_280 != v17 && v17 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    v20 = ((struct class_14671a208 *)(*(ptr_u *)&local_190[104]));
    v21 = *(uint32_u *)&local_190[100];
    *(uint32_u *)local_290 = 4;
    *(uint64_u *)&local_290[8] = 0;
    if (v21 != 0) {
        v22 = (uint64_t)v21 * 56;
        do {
            v20->vt->vf0_deleting_dtor(v20, 0);
            v20 = ((struct class_14671a208 *)(((char *)((void *)v20)) + 56));
            v22 = v22 - 56;
        } while (v22 != 0);
        v20 = ((struct class_14671a208 *)(*(ptr_u *)&local_190[104]));
    }
    *(uint32_u *)&local_190[100] = 0;
    if (__builtin_expect(!!((void *)local_120 != v20 && v20 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    local_2d0 = (uint64_t)&g_14671a208;
    *(uint32_u *)&local_2c0[4] = 0;
    *(uint32_u *)&local_190[96] = 4;
    *(uint64_u *)&local_190[104] = 0;
    v23 = local_2b8;
    if ((uint64_t)local_2b0 != v23 && v23 != 0) {
        sub_144d9c130(v23);
    }
    v3 = (struct s_142ed9cf0_32 *)a1->f0x68_64;
    *(uint128_u *)v3->f0x18_64 = *(uint128_u *)a2;
    return;
}

void sub_142eda0d0(struct class_14671a1e0 *a1, uint32_t a2)
{
    uint32_t v1, v11, v15, v18, v21;
    bool v2;
    struct s_142eda0d0_32 *v3, *v7, *v9;
    uint128_t v4, v5;
    uint64_t v6, v8, v12, v16, v19, v22, v23;
    void *v10, *v13, *v14, *v17;
    struct class_14671a208 *v20;
    uint64_t local_2d0;
    uint32_t local_2c8;
    uint8_t local_2c0[8];
    uint64_t local_2b8;
    uint8_t local_2b0[28];
    uint8_t local_290[16];
    uint8_t local_280[32];
    uint8_t local_260[24];
    uint8_t local_1a0[16];
    uint8_t local_190[112];
    uint8_t local_120[32];
    uint8_t local_100[24];

    v1 = a1->f0x64_32;
    v2 = v1 == 0;
    if (!v2) {
        v3 = (struct s_142eda0d0_32 *)a1->f0x68_64;
        if (v3->f0x14_32 != 0) {
            *(uint32_u *)(v3->f0x18_64 + 16) = a2;
            return;
        }
    }
    v4 = *(uint128_t *)&g_14abb6900;
    local_2c8 = 0;
    local_2d0 = (uint64_t)&g_14671a208;
    *(ptr_u *)&local_190[104] = local_120;
    *(uint32_u *)&local_120[8] = 0;
    *(uint64_u *)&local_190[96] = 0x100000004;
    *(ptr_u *)local_120 = (void *)&g_14671a208;
    *(uint32_u *)&local_2b0[24] = 0;
    *(uint32_u *)&local_290[4] = 0;
    *(ptr_u *)&local_120[24] = local_100;
    *(uint64_u *)&local_120[16] = 0x100000001;
    *(uint128_u *)local_2b0 = v4;
    local_2b8 = (uint64_t)local_2b0;
    *(uint64_u *)local_2c0 = 0x100000001;
    *(uint32_u *)&local_2b0[16] = 0xa1212100;
    v5 = *(uint128_u *)local_100;
    *(uint128_u *)local_100 = v4;
    *(uint64_u *)&local_100[16] = *(uint64_u *)&local_2b0[16];
    v6 = *(uint64_u *)&local_100[16];
    *(ptr_u *)&local_290[8] = local_280;
    *(uint32_u *)local_290 = 4;
    *(uint32_u *)&local_280[8] = 0;
    *(ptr_u *)local_280 = (void *)&g_14671a208;
    *(ptr_u *)&local_280[24] = local_260;
    *(uint64_u *)&local_280[16] = 1;
    *(uint128_u *)local_260 = v5;
    *(uint64_u *)&local_260[16] = v6;
    *(uint32_u *)&local_280[20] = 1;
    *(uint32_u *)&local_290[4] = 1;
    *(ptr_u *)&local_1a0[8] = local_190;
    *(uint64_u *)local_1a0 = 4;
    a1->f0x58_32 = 0;
    if ((void *)local_290 != &a1->f0x60_32) {
        v7 = (struct s_142eda0d0_32 *)a1->f0x68_64;
        if (!v2) {
            v8 = (uint64_t)v1 * 56;
            do {
                VCALL(v7, 0)(v7, 0);
                v7 = ((struct s_142ed9cf0_32 *)(((char *)((void *)v7)) + 56));
                v8 = v8 - 56;
            } while (v8 != 0);
            v7 = (struct s_142eda0d0_32 *)a1->f0x68_64;
        }
        v9 = ((struct s_142ed9cf0_32 *)(((char *)((void *)a1)) + 112));
        a1->f0x64_32 = 0;
        if (((v7 == NULL) | (v9 == v7)) == 0) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        a1->f0x68_64 = (uint64_t)v9;
        a1->f0x60_32 = 4;
        sub_1410c6100(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 96)), ((struct s_140058f30_0 *)(local_290)));
    }
    if ((void *)local_1a0 != &a1->f0x150_32) {
        v10 = (void *)a1->f0x158_64;
        v11 = a1->f0x154_32;
        if (v11 != 0) {
            v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
            do {
                VCALL(v10, 0)(v10, 0);
                v10 = ((char *)(v10)) + 24;
                v12 = v12 - 24;
            } while (v12 != 0);
            v10 = (void *)a1->f0x158_64;
        }
        v13 = ((char *)((void *)a1)) + 352;
        a1->f0x154_32 = 0;
        if (((v10 == NULL) | (v13 == v10)) == 0) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        a1->f0x158_64 = (uint64_t)v13;
        a1->f0x150_32 = 4;
        sub_1410c5ee0(((struct s_140253d00_0 *)(((char *)((void *)a1)) + 336)), ((struct s_140058f30_0 *)(local_1a0)));
    }
    v14 = *(ptr_u *)&local_1a0[8];
    v15 = *(uint32_u *)&local_1a0[4];
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4);
        do {
            VCALL(v14, 0)(v14, 0);
            v14 = ((char *)(v14)) + 24;
            v16 = v16 - 24;
        } while (v16 != 0);
        v14 = *(ptr_u *)&local_1a0[8];
    }
    *(uint32_u *)&local_1a0[4] = 0;
    if (__builtin_expect(!!((void *)local_190 != v14 && v14 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    *(uint32_u *)local_1a0 = 4;
    *(uint64_u *)&local_1a0[8] = 0;
    v17 = *(ptr_u *)&local_290[8];
    v18 = *(uint32_u *)&local_290[4];
    if (v18 != 0) {
        v19 = (uint64_t)v18 * 56;
        do {
            VCALL(v17, 0)(v17, 0);
            v17 = ((char *)(v17)) + 56;
            v19 = v19 - 56;
        } while (v19 != 0);
        v17 = *(ptr_u *)&local_290[8];
    }
    *(uint32_u *)&local_290[4] = 0;
    if (__builtin_expect(!!((void *)local_280 != v17 && v17 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    v20 = ((struct class_14671a208 *)(*(ptr_u *)&local_190[104]));
    v21 = *(uint32_u *)&local_190[100];
    *(uint32_u *)local_290 = 4;
    *(uint64_u *)&local_290[8] = 0;
    if (v21 != 0) {
        v22 = (uint64_t)v21 * 56;
        do {
            v20->vt->vf0_deleting_dtor(v20, 0);
            v20 = ((struct class_14671a208 *)(((char *)((void *)v20)) + 56));
            v22 = v22 - 56;
        } while (v22 != 0);
        v20 = ((struct class_14671a208 *)(*(ptr_u *)&local_190[104]));
    }
    *(uint32_u *)&local_190[100] = 0;
    if (__builtin_expect(!!((void *)local_120 != v20 && v20 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    local_2d0 = (uint64_t)&g_14671a208;
    *(uint32_u *)&local_2c0[4] = 0;
    *(uint32_u *)&local_190[96] = 4;
    *(uint64_u *)&local_190[104] = 0;
    v23 = local_2b8;
    if ((uint64_t)local_2b0 != v23 && v23 != 0) {
        sub_144d9c130(v23);
    }
    v3 = (struct s_142eda0d0_32 *)a1->f0x68_64;
    *(uint32_u *)(v3->f0x18_64 + 16) = a2;
    return;
}

void sub_142eda4b0(struct s_142eda4b0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v3, v7, v8;
    uint64_t v4, v5, v6, v9;

    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)a2;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v5) == v3) {
                return;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (v2 != a1->f0x30_32) {
        v6 = v2;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v8 = a1->f0x34_32;
        if (v8 != 0) {
            memcpy(v1, ((void *)(a1->f0x38_64)), (uint64_t)v8 << 2);
        }
        v9 = a1->f0x38_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x38_64 = (uint64_t)v1;
        a1->f0x30_32 = v7;
        v6 = a1->f0x34_32;
    }
    a1->f0x34_32 = (uint32_t)v6 + 1;
    *(uint32_u *)(((char *)(v1)) + (v6 << 2)) = *(uint32_u *)a2;
    return;
}

int32_t sub_142eda560(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 22), 0)) {
        return 0xffffffff;
    }
    return *(uint32_u *)(g_1463950d0 + ((uint64_t)a1 << 2));
}

struct class_146395130 *class_146395130::deleting_dtor(uint32_t a2)
{
    void *v1, *v3, *v7, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v28, *v29, *v30, *v32, *v35, *v38;
    uint32_t v2, v11, v31, v37;
    uint64_t v4, v5, v6, v8, v9, v12, v13, v33, v34, v36, v39;

    this->vt = ((struct class_146395130_vtbl *)((void *)&g_146395130));
    v1 = (void *)this->f0x7c50_64;
    v2 = this->f0x7c4c_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 39;
        v4 = ((uint64_t)v2 << 7) + ((uint64_t)v2 << 3);
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v1)) + v5 + 120);
            if (v6 != 0) {
                ((fn_t)v6)(((uint64_t)v3 + v5) & 0xfffffffffffffff0);
            }
            v5 = v5 + 136;
        } while (v4 != v5);
        v1 = (void *)this->f0x7c50_64;
    }
    this->f0x7c4c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x7c48_32 = 0;
    this->f0x7c50_64 = 0;
    this->f0x7824_32 = 0;
    v7 = (void *)this->f0x7828_64;
    if (((v7 == NULL) | ((uint64_t)this + 0x7830 == (uint64_t)v7)) == 0) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x7820_32 = 256;
    this->f0x7828_64 = 0;
    this->f0x77f4_32 = 0;
    v8 = this->f0x77f8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x77f0_32 = 0;
    this->f0x77f8_64 = 0;
    if (this->f0x77dc_32 != 0) {
        this->f0x77dc_32 = 0;
    }
    this->f0x77e0_64 = 0;
    v9 = this->f0x77e8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x77d8_32 = 0;
    this->f0x77e8_64 = 0;
    v10 = (void *)this->f0x77d0_64;
    v11 = this->f0x77c8_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 * 272;
        v13 = 0;
        do {
            v14 = ((char *)(v10)) + v13;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v14)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v14)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v14)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v14)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v14)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v14)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v14)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v14)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v14)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v14)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v14)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v14)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v14)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v14)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v14)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v13 = v13 + 272;
        } while (v12 != v13);
        v10 = (void *)this->f0x77d0_64;
    }
    this->f0x77cc_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x77c8_32 = 0;
    this->f0x77d0_64 = 0;
    sub_145d17cd0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 0x7780)));
    v30 = (void *)this->f0x7778_64;
    v31 = this->f0x7774_32;
    if (v31 != 0) {
        v32 = ((char *)(v30)) + 16;
        v33 = ((uint64_t)v31 << 3) + ((uint64_t)v31 << 4);
        v34 = 0;
        do {
            v35 = ((char *)(v32)) + v34;
            *(uint32_u *)(((char *)(v35)) - 4) = 0;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint128_u *)(((char *)(v35)) - 8) = 0;
            v34 = v34 + 24;
        } while (v33 != v34);
        v30 = (void *)this->f0x7778_64;
    }
    this->f0x7774_32 = 0;
    if (v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    this->f0x7770_32 = 0;
    this->f0x7778_64 = 0;
    v37 = this->f0x14_32;
    if (v37 != 0) {
        v38 = ((char *)((void *)this)) + 32;
        v39 = (uint64_t)v37 * 1328;
        do {
            VCALL(v38, 0)(v38, 0);
            v38 = ((char *)(v38)) + 1328;
            v39 = v39 - 1328;
        } while (v39 != 0);
    }
    this->f0x10_64 = 23;
    ((struct class_146204a50 *)((struct class_146204a50 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_146395130::vf3(uint8_t a2)
{
    if (a2 == 1 && this->f0x77c0_8 == 1) {
        sub_142eda940(this);
    }
    if (__builtin_expect(!!((uint8_t)sub_1452d3cd0(((struct s_140500000_0 *)(&g_14abb6920))) != 0), 0)) {
        sub_145d18c10(a2);
        sub_145bef800(this, a2); return;
    }
    return;
}

void sub_142eda940(struct class_146395130 *a1)
{
    struct s_142eda940_32 *v1;
    uint32_t v2, v5;
    struct s_142edaeb0_1 *v3;
    uint64_t v4, v7, v8, v9;
    struct s_142eda940_33 *v6;

    v1 = (struct s_142eda940_32 *)sub_140604ec0(((struct s_140604ec0_0 *)(a1)));
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x77c0_8 != 1) {
        return;
    }
    sub_142edab90(a1);
    sub_141e27450(a1);
    v2 = v1->f0x1c_32;
    if (v2 != 0) {
        v3 = (struct s_142edaeb0_1 *)v1->f0x20_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_142edaeb0(a1, v3);
            v3 = ((struct s_142dbe8f0_0 *)(((char *)((void *)v3)) + 24));
            v4 = v4 - 24;
        } while (v4 != 0);
    }
    if ((uint8_t)sub_1452d3cd0(((struct s_140500000_0 *)(*(uint64_u *)&g_149df78e0))) == 0) {
        a1->f0x77c0_8 = 0;
        return;
    }
    v5 = a1->f0x14_32;
    if (v5 == 0) {
        a1->f0x77c0_8 = 0;
        return;
    }
    v6 = ((struct class_146393b60 *)(((char *)((void *)a1)) + 32));
    v7 = (uint64_t)v5 * 1328;
    do {
        v8 = VCALL(v6, 1)(v6);
        if ((uint8_t)sub_144fd5f50((uint32_t)v8) == 0) {
            v9 = VCALL(v6, 1)(v6);
            if ((uint8_t)sub_140b7cba0((uint32_t)v9) == 0) goto continue_b11;
        }
        sub_142eca970(v6, 0);
    continue_b11:
        v6 = ((struct class_146393b60 *)(((char *)((void *)v6)) + 1328));
        v7 = v7 - 1328;
    } while (v7 != 0);
    a1->f0x77c0_8 = 0;
    return;
}

struct s_142edaa20_0 *sub_142edaa20(struct s_142edaa20_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_142edaa20_32 *v2;

    sub_142ed7780(((struct s_142ed7780_0 *)(a1)));
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 104) = v256(0, 0, 0, 0);
    a1->f0x88_8 = a1->f0x88_8 & 0xfe;
    a1->f0x98_64 = 127;
    a1->f0x90_64 = 0xffffffff00000000;
    a1->f0xa0_32 = 0;
    a1->f0xac_32 = 1000;
    *(v256_u *)&a1->f0xb0_64 = v256(0, 0, 0, 0);
    a1->f0xd0_64 = 0;
    if (a2 == 0) {
        return a1;
    }
    a1->f0xb8_64 = 0;
    sub_142edab40(a1, ((char *)((void *)a1)) + 184);
    a1->f0xb0_64 = (uint64_t)a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e89f0)));
    v1 = atomic_cas64((uint64_t)&a1->f0xd0_64, 0, (uint64_t)&g_14a9e89d0);
    if (-v1 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e89f0)));
        return a1;
    }
    v2 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_14a9e89d8));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        *(ptr_u *)&g_14a9e89d8 = ((char *)((void *)a1)) + 176;
        *(ptr_u *)&g_14a9e89d0 = ((char *)((void *)a1)) + 176;
    } else {
        v2->f0x10_64 = (uint64_t)&a1->f0xb0_64;
        a1->f0xc8_64 = *(uint64_u *)&g_14a9e89d8;
        *(ptr_u *)&g_14a9e89d8 = ((char *)((void *)a1)) + 176;
        if (*(uint64_u *)&g_14a9e89d0 != 0) {
            *(uint64_u *)&g_14a9e89e0 = *(uint64_u *)&g_14a9e89e0 + 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e89f0)));
            return a1;
        }
        *(ptr_u *)&g_14a9e89d0 = ((char *)((void *)a1)) + 176;
    }
    *(uint64_u *)&g_14a9e89e0 = *(uint64_u *)&g_14a9e89e0 + 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e89f0)));
    return a1;
}

void *sub_142edab40(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140cacc10;
    return a1;
}

void sub_142edab50(struct s_142edab50_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x38_64;
    a1->f0x78_64 = ((uint64_t)(sub_140081790(*(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 8 : (uint64_t)&g_14671a1d0))));
    a1->f0xa4_8 = 1;
    return;
}

void sub_142edab90(struct class_146395130 *a1)
{
    uint32_t v1, v3, v4, v7, v11, v15, v16, v17, v20, v25, v26, v28, v29, v31, v36, v39, v46, v49;
    struct s_142edab90_32 *v2, *v6, *v21;
    uint64_t v5, v10, v13, v19, v22, v27, v30, v32, v41, v44, v45, v48;
    struct s_142edab90_33 *v8, *v18, *v34;
    void *v9, *v12, *v14, *v35, *v37, *v38, *v40, *v42, *v43, *v47;
    struct s_1410c35d0_0 *v23;
    struct s_142edab90_34 *v24;
    bool v33;

    if (sub_140604ec0(((struct s_140604ec0_0 *)(a1))) == 0) {
        return;
    }
    v1 = a1->f0x7774_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1400535c0_34 *)(((char *)((void *)a1)) + 32));
    v3 = a1->f0x14_32;
    if (v3 == 0) {
        v4 = v1;
    } else {
        v5 = (uint64_t)a1 + (uint64_t)v3 * 1328 + 32;
        v6 = v2;
        do {
            sub_141c80410(((struct s_140bfd4b0_0 *)(v6)), 0xd89ef472, 0);
            v7 = a1->f0x7774_32;
            if (v7 == 0) goto continue_b15;
            v8 = (struct s_142edab90_33 *)a1->f0x7778_64;
            v9 = ((char *)((void *)v8)) + (uint64_t)v7 * 24;
            do {
                v10 = VCALL(v6, 1)(v6);
                v11 = v8->f0xc_32;
                if (v11 == 0) goto continue_b14;
                v12 = (void *)v8->f0x10_64;
                v13 = 0;
                for (;;) {
                    v14 = ((char *)(v12)) + (v13 << 2);
                    if (*(uint32_u *)v14 == (uint32_t)v10) break;
                    v13 = v13 + 1;
                    if (v11 == v13) goto continue_b14;
                }
                v15 = v11 - 1;
                if (v15 != (uint32_t)v13) {
                    *(uint32_u *)v14 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v15 << 2));
                    v13 = v8->f0xc_32 - 1;
                }
                v8->f0xc_32 = v13;
            continue_b14:
                v8 = ((struct s_14004cb50_0 *)(((char *)((void *)v8)) + 24));
            } while (v8 != v9);
        continue_b15:
            v6 = ((struct s_1400535c0_34 *)(((char *)((void *)v6)) + 1328));
        } while ((uint64_t)v6 != v5);
        v16 = a1->f0x7774_32;
        if (v16 == 0) {
            return;
        }
        v4 = v16;
    }
    v17 = 0;
    do {
        v18 = (struct s_142edab90_33 *)a1->f0x7778_64;
        v19 = (uint64_t)v17 * 24;
        if (*(uint32_u *)(((char *)((void *)v18)) + v19 + 12) != 0) goto continue_b33;
        v20 = a1->f0x14_32;
        if (v20 != 0) {
            v21 = v2;
            v22 = (uint64_t)v20 * 1328;
            do {
                sub_142ed7560(((struct s_140001830_35 *)(v21)), *(uint64_u *)(a1->f0x7778_64 + v19));
                v21 = ((struct s_1400535c0_34 *)(((char *)((void *)v21)) + 1328));
                v22 = v22 - 1328;
            } while (v22 != 0);
            v18 = (struct s_142edab90_33 *)a1->f0x7778_64;
        }
        v23 = ((struct s_1404dd080_0 *)(*(ptr_u *)(((char *)((void *)v18)) + v19)));
        if (v23 != NULL) {
            sub_1410c35d0(v23);
            v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55f0));
            v25 = ((uint64_t)v23 - v24->f0x0_64) / v24->f0x8_32;
            v26 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
            v27 = v24->f0x20_64;
            v28 = v26 < 0xfffe0000 ? v26 + 0x20000 : (v25 & 0x1ffff) | 0x20000;
            v29 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
            v30 = v28 & 0x1ffff;
            v31 = v28 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v24->f0x28_64 + (v30 << 2)) = ((uint32_t)v27 & 0x1ffff) | v31;
                v32 = atomic_cas64((uint64_t)&v24->f0x20_64, v27, ((v27 & 0xffffffff00000000) | v30) + 0x100000000);
                v33 = v27 == v32;
                if (v27 != v32) {
                    v27 = v33 ? v27 : v32;
                } else {
                    break;
                }
            }
            if (v24->f0x18_64 != 0) {
                sub_140189080(v24, v23);
            }
        }
        v34 = (struct s_142edab90_33 *)a1->f0x7778_64;
        v35 = ((char *)((void *)v34)) + v19;
        *(uint64_u *)v35 = 0;
        v36 = a1->f0x7774_32 - 1;
        if (v36 != v17) {
            v37 = ((char *)((void *)v34)) + (uint64_t)v36 * 24;
            *(uint64_u *)v35 = *(uint64_u *)v37;
            v38 = ((char *)(v35)) + 12;
            *(uint32_u *)v38 = 0;
            v39 = *(uint32_u *)(((char *)(v37)) + 12);
            if (v39 != 0) {
                v40 = *(ptr_u *)(((char *)(v37)) + 16);
                v41 = (uint64_t)v39 << 2;
                v42 = ((char *)(v35)) + 8;
                if (__builtin_expect(!!(*(uint32_u *)v42 < v39), 0)) {
                    v43 = ((char *)(v35)) + 16;
                    v44 = *(uint64_u *)v43;
                    if (__builtin_expect(!!(v44 != 0), 0)) {
                        sub_144d9c130(v44);
                    }
                    *(uint64_u *)v43 = 0;
                    *(uint32_u *)v42 = 0;
                    v45 = sub_144d9c140(4, v41);
                    *(uint64_u *)v43 = v45;
                    if (v45 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v42 = v39;
                }
                memcpy(((void *)(*(uint64_u *)(((char *)(v35)) + 16))), v40, v41);
                *(uint32_u *)v38 = v39;
                v34 = (struct s_142edab90_33 *)a1->f0x7778_64;
            }
        }
        v46 = a1->f0x7774_32 - 1;
        a1->f0x7774_32 = v46;
        v47 = ((char *)((void *)v34)) + (uint64_t)v46 * 24;
        *(uint32_u *)(((char *)(v47)) + 12) = 0;
        v48 = *(uint64_u *)(((char *)(v47)) + 16);
        if (__builtin_expect(!!(v48 != 0), 0)) {
            sub_144d9c130(v48);
        }
        *(uint128_u *)(((char *)(v47)) + 8) = 0;
        v17 = v17 - 1;
        v4 = a1->f0x7774_32;
    continue_b33:
        v49 = v17 + 1;
        v17 = v49;
    } while (v17 < v4);
    return;
}

void sub_142edaeb0(struct class_146395130 *a1, struct s_142edaeb0_1 *a2)
{
    struct s_1401291e0_0 *v1;
    uint32_t local_14;

    if (sub_140604ec0(((struct s_140604ec0_0 *)(a1))) == 0) {
        return;
    }
    if (a2->f0x14_32 != 0 && a2->f0x4_32 != 0) {
        v1 = (struct s_1401291e0_0 *)sub_141b16390(a1, *(uint32_u *)a2->f0x8_64);
        if ((uint8_t)sub_1401291e0(v1) != 0) {
            local_14 = a2->f0x14_32;
            sub_142ece1f0(v1, &local_14, a2->f0x10_32, 0, 4);
        }
    }
    return;
}

void sub_142edaf20(struct class_146395130 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v17, v21, v22, v24, v25, v27, v30;
    uint128_t v2, v7, v13, v15;
    uint64_t v3, v4, v9, v23, v26, v28, v32, v33, v35;
    v256_t v5, v6, v8, v11, v12, v14;
    void *v10, *v16, *v18, *v31, *v34;
    struct s_1410c35d0_0 *v19;
    struct s_142edaf20_32 *v20;
    bool v29;
    uint64_t local_70;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = v_eq32x4(a4, a4);
        v3 = (uint64_t)v1 * 1328 - 1328;
        v4 = (v3 / 1328 + 4) & 0xfffffffffffffffc;
        v5 = zext256_64(mulhi_u64(v3, 0x3159721ed7e75347));
        v6 = v_lshr64x4(v_shuffle64x4(v5, v5, 0, 0, 0, 0), 8);
        v7 = trunc128_256(v6) | u128(0x8000000000000000, 0x8000000000000000);
        v8 = or256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = ((char *)((void *)a1)) + 4032;
        do {
            v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v7) & 1) != 0) {
                *(uint64_u *)(((char *)(v10)) - 3984) = 0;
            }
            v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
            v13 = v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v7);
            if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v10)) - 2656) = 0;
            }
            v14 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
            v15 = extract64_256(v14, 128);
            if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v2) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v10)) - 1328) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                *(uint64_u *)v10 = 0;
            }
            v9 = v9 + 4;
            v10 = ((char *)(v10)) + 5312;
        } while (v4 != v9);
    }
    v16 = (void *)a1->f0x7778_64;
    v17 = a1->f0x7774_32;
    if (v17 != 0) {
        local_70 = (uint64_t)a1;
        v18 = ((char *)(v16)) + (uint64_t)v17 * 24;
        do {
            v19 = ((struct s_1404dd080_0 *)(*(ptr_u *)v16));
            if (v19 == NULL) goto continue_b18;
            sub_1410c35d0(v19);
            v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55f0));
            v21 = ((uint64_t)v19 - v20->f0x0_64) / v20->f0x8_32;
            v22 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
            v23 = v20->f0x20_64;
            v24 = v22 < 0xfffe0000 ? v22 + 0x20000 : (v21 & 0x1ffff) | 0x20000;
            v25 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
            v26 = v24 & 0x1ffff;
            v27 = v24 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v20->f0x28_64 + (v26 << 2)) = ((uint32_t)v23 & 0x1ffff) | v27;
                v28 = atomic_cas64((uint64_t)&v20->f0x20_64, v23, ((v23 & 0xffffffff00000000) | v26) + 0x100000000);
                v29 = v23 == v28;
                if (v23 != v28) {
                    v23 = v29 ? v23 : v28;
                } else {
                    break;
                }
            }
            if (v20->f0x18_64 != 0) {
                sub_140189080(v20, v19);
            }
        continue_b18:
            v16 = ((char *)(v16)) + 24;
        } while (v16 != v18);
        v16 = (void *)a1->f0x7778_64;
        v30 = a1->f0x7774_32;
        if (v30 != 0) {
            v31 = ((char *)(v16)) + 16;
            v32 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 4);
            v33 = 0;
            do {
                v34 = ((char *)(v31)) + v33;
                *(uint32_u *)(((char *)(v34)) - 4) = 0;
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint128_u *)(((char *)(v34)) - 8) = 0;
                v33 = v33 + 24;
            } while (v32 != v33);
            v16 = (void *)a1->f0x7778_64;
        }
    }
    a1->f0x7774_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    a1->f0x7778_64 = 0;
    a1->f0x7770_32 = 0;
    return;
}

void sub_142edb210(void)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v7, v9, v12, v13, v15, v18, v20, v22, v24, v26, v28;
    struct s_142edb210_33 *v3, *v5;
    struct s_141c86590_16 *v6;
    struct s_142edb210_35 *v8, *v10;
    struct s_141c86590_16 *v11;
    struct s_142edb210_38 *v14, *v16;
    struct s_141c86590_16 *v17;
    struct s_142edb210_40 *v19, *v21;
    struct s_142edb210_42 *v23, *v25;
    struct s_142edb210_44 *v27, *v29;
    uint8_t local_e1[1];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];

    *(ptr_u *)local_40 = local_e1;
    *(ptr_u *)&local_40[8] = (void *)sub_142edb650;
    *(ptr_u *)&local_40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_40, 0x426906b, 0);
    v2 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v3 = ((struct s_1401457e0_40 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_142edb210_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_142edb660;
        v5->f0x58_64 = (uint64_t)sub_145955790;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_60 = local_e1;
    *(ptr_u *)v2 = v5;
    *(ptr_u *)&local_60[8] = (void *)sub_142edb670;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v6 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0x55162502, 0);
    sub_141902fd0(v1, 1);
    v7 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v8 = ((struct s_1401457e0_40 *)(*(ptr_u *)v7));
    if (v8 != NULL) {
        v9 = v8->f0x60_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v8 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 104);
    }
    v10 = (struct s_142edb210_35 *)sub_144f97130(104);
    if (v10 != NULL) {
        v10->f0x50_64 = (uint64_t)sub_142edb690;
        v10->f0x58_64 = (uint64_t)sub_145955790;
        v10->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_80 = local_e1;
    *(ptr_u *)v7 = v10;
    *(ptr_u *)&local_80[8] = (void *)sub_142edb7a0;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v11 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x6c2a8af8, 0);
    sub_141902fd0(v6, 1);
    sub_1412ec180(88, 0, 1);
    v12 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v12 = *(uint8_t *)v12 | 4;
    v13 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v14 = ((struct s_1401457e0_40 *)(*(ptr_u *)v13));
    if (v14 != NULL) {
        v15 = v14->f0x60_64;
        if (v15 != 0) {
            ((fn_t)v15)(((uint64_t)v14 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 104);
    }
    v16 = (struct s_142edb210_38 *)sub_144f97130(104);
    if (v16 != NULL) {
        v16->f0x50_64 = (uint64_t)sub_142edb7c0;
        v16->f0x58_64 = (uint64_t)sub_145955790;
        v16->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_a0 = local_e1;
    *(ptr_u *)v13 = v16;
    *(ptr_u *)&local_a0[8] = (void *)sub_142edb8d0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v17 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0xd696bf08, 0);
    sub_141902fd0(v11, 1);
    v18 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v19 = ((struct s_1401457e0_40 *)(*(ptr_u *)v18));
    if (v19 != NULL) {
        v20 = v19->f0x60_64;
        if (v20 != 0) {
            ((fn_t)v20)(((uint64_t)v19 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 104);
    }
    v21 = (struct s_142edb210_40 *)sub_144f97130(104);
    if (v21 != NULL) {
        v21->f0x50_64 = (uint64_t)sub_142edb8e0;
        v21->f0x58_64 = (uint64_t)sub_145955790;
        v21->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_c0 = local_e1;
    *(ptr_u *)v18 = v21;
    *(ptr_u *)&local_c0[8] = (void *)sub_142edb8f0;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    sub_141c86590(local_c0, 0x948057a6, 0);
    sub_141902fd0(v17, 1);
    v22 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v23 = ((struct s_1401457e0_40 *)(*(ptr_u *)v22));
    if (v23 != NULL) {
        v24 = v23->f0x60_64;
        if (v24 != 0) {
            ((fn_t)v24)(((uint64_t)v23 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 104);
    }
    v25 = (struct s_142edb210_42 *)sub_144f97130(104);
    if (v25 != NULL) {
        v25->f0x50_64 = (uint64_t)sub_142edb910;
        v25->f0x58_64 = (uint64_t)sub_145955790;
        v25->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_e0 = local_e1;
    *(ptr_u *)v22 = v25;
    *(ptr_u *)&local_e0[8] = (void *)sub_142edb950;
    *(ptr_u *)&local_e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    sub_141c86590(local_e0, 0x5c441ef3, 0);
    v26 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v27 = ((struct s_1401457e0_40 *)(*(ptr_u *)v26));
    if (v27 != NULL) {
        v28 = v27->f0x60_64;
        if (v28 != 0) {
            ((fn_t)v28)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 104);
    }
    v29 = (struct s_142edb210_44 *)sub_144f97130(104);
    if (v29 != NULL) {
        v29->f0x50_64 = (uint64_t)sub_142edb960;
        v29->f0x58_64 = (uint64_t)sub_140004380;
        v29->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v26 = v29;
    return;
}

int8_t sub_142edb650(void)
{
    sub_14129ceb0();
    return 1;
}

int32_t sub_142edb660(void)
{
    return sub_141fe6be0();
}

int8_t sub_142edb670(void)
{
    sub_142edc540(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)));
    return 1;
}

int32_t sub_142edb690(void)
{
    struct s_142edb690_32 *v1;
    uint32_t v2, v3, v5, v7, v9, v11;
    bool v4, v8, v13, v17;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_40;

    v1 = ((struct s_142edb690_32 *)(*(ptr_u *)&g_14a922bd8));
    v2 = v1->f0x77a8_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&v1->f0x77a8_32, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 == v3) {
                v5 = ((uint64_t)&local_40 & 0xffffffffffffff00) | v1->f0x77a3_8;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v1)) + 0x77a8)));
                return v5;
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v6 = v2;
            v7 = atomic_cas32((uint64_t)&v1->f0x77a8_32, v2, v2 + 256);
            v8 = v2 == v7;
            if (v2 != v7) {
                v2 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)v1->f0x77b0_64 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = v1->f0x77b0_64;
                v11 = v9;
                for (;;) {
                    if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                        pause();
                        v10 = v1->f0x77b0_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&v1->f0x77b0_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b17;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = v1->f0x77b0_64;
            do {
                local_40 = v15;
                for (; v15 <= 4294967295; v15 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 0x77b0, 1, &local_40) != 0) goto L_b17;
                }
                v16 = atomic_cas64((uint64_t)&v1->f0x77b0_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_40 != (uint64_t)v15);
        L_b17:
            v2 = v6;
        }
    }
}

int8_t sub_142edb7a0(void)
{
    sub_142edc2a0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)));
    return 1;
}

int32_t sub_142edb7c0(void)
{
    struct s_142edb7c0_32 *v1;
    uint32_t v2, v3, v5, v7, v9, v11;
    bool v4, v8, v13, v17;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_40;

    v1 = ((struct s_142edb7c0_32 *)(*(ptr_u *)&g_14a922bd8));
    v2 = v1->f0x7c30_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&v1->f0x7c30_32, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 == v3) {
                v5 = ((uint64_t)&local_40 & 0xffffffffffffff00) | (uint8_t)(v1->f0x7824_32 != 0);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v1)) + 0x7c30)));
                return v5;
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v6 = v2;
            v7 = atomic_cas32((uint64_t)&v1->f0x7c30_32, v2, v2 + 256);
            v8 = v2 == v7;
            if (v2 != v7) {
                v2 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)v1->f0x7c38_64 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = v1->f0x7c38_64;
                v11 = v9;
                for (;;) {
                    if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                        pause();
                        v10 = v1->f0x7c38_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&v1->f0x7c38_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b17;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = v1->f0x7c38_64;
            do {
                local_40 = v15;
                for (; v15 <= 4294967295; v15 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 0x7c38, 1, &local_40) != 0) goto L_b17;
                }
                v16 = atomic_cas64((uint64_t)&v1->f0x7c38_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_40 != (uint64_t)v15);
        L_b17:
            v2 = v6;
        }
    }
}

int8_t sub_142edb8d0(void)
{
    sub_142edbb10();
    return 1;
}

int8_t sub_142edb8e0(void)
{
    return sub_142edbb00();
}

int8_t sub_142edb8f0(void)
{
    sub_142edb970(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)));
    return 1;
}

int32_t sub_142edb910(void)
{
    uint64_t rbx;
    struct s_142edb910_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    v1 = ((struct s_142edb910_32 *)(*(ptr_u *)&g_14a922bd8));
    sub_142ba2480(&local_20, ((struct s_140057970_32 *)(((char *)((void *)v1)) + 0x7c58)));
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1->f0x7c4c_32 != 0);
    sub_142363360(((struct s_1400716e0_0 *)(local_20)));
    return v2;
}

int8_t sub_142edb950(void)
{
    sub_143eb98a0();
    return 1;
}

int8_t sub_142edb960(void)
{
    uint64_t rax;

    if (__builtin_expect(!!(*(uint32_u *)&g_1498f74d8 != -1), 0)) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)&g_1498f74e0 != 0) {
            return rax;
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_1498f7580 != -1), 0)) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)&g_1498f7588 != 0) {
            return rax;
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_1498f7628 != -1), 0)) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)&g_1498f7630 != 0) {
            return rax;
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_1498f76d0 != -1), 0)) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)&g_1498f76d8 != 0) {
            return rax;
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_1498f7778 != -1), 0)) {
        if (*(uint32_u *)&g_1498f7780 != 0) {
            rax = (rax & 0xffffffffffffff00) | 1;
            return rax;
        }
    }
    rax = 0;
    return rax;
}

void sub_142edb970(struct class_146395130 *a1)
{
    void *v1, *v16;
    uint32_t v2, v3, v4, v19, v22;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v20, v21;

    v1 = ((char *)((void *)a1)) + 0x7c58;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    v2 = a1->f0x7c4c_32;
    if (v2 == 0) {
        sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = v3;
        v6 = a1->f0x7c50_64;
        v7 = (v5 << 7) + (v5 << 3);
        v8 = v6 + v7;
        if (*(uint8_t *)(v8 + 16) != 1 || (*(uint8_t *)(v8 + 17) & 1) == 0) goto continue_b15;
        v9 = v4;
        v10 = (v9 << 7) + (v9 << 3);
        if (v8 + 136 != v10 + v6) {
            v11 = v10 - 136;
            v12 = v6 + 264;
            v13 = v6 + 175;
            v14 = v6 + 39;
            do {
                v15 = v12 + v7;
                *(uint16_u *)(v15 - 248) = *(uint16_u *)(v15 - 112);
                *(uint128_u *)(v15 - 264) = *(uint128_u *)(v15 - 128);
                v16 = (void *)(v15 - 144);
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    ((fn_t)v17)((v14 + v7) & 0xfffffffffffffff0);
                }
                v18 = *(uint64_u *)(v15 - 16);
                if (v18 != 0) {
                    ((fn_t)v18)((v14 + v7) & 0xfffffffffffffff0, (v13 + v7) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v15 - 160) = *(uint64_u *)(v15 - 24);
                *(uint64_u *)(v15 - 152) = v18;
                *(uint128_u *)v16 = *(uint128_u *)(v15 - 8);
                v7 = v7 + 136;
            } while (v11 != v7);
            v4 = a1->f0x7c4c_32;
            v6 = a1->f0x7c50_64;
        }
        v19 = v4 - 1;
        a1->f0x7c4c_32 = v19;
        v20 = v6 + (((uint64_t)v19 << 7) + ((uint64_t)v19 << 3));
        v21 = *(uint64_u *)(v20 + 120);
        if (v21 == 0) {
            v4 = v19;
        } else {
            ((fn_t)v21)((v20 + 39) & 0xfffffffffffffff0);
            v4 = a1->f0x7c4c_32;
        }
        v3 = v3 - 1;
    continue_b15:
        v22 = v3 + 1;
        v3 = v22;
    } while (v3 < v4);
    sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
}

int8_t sub_142edbb00(void)
{
    return *(uint32_u *)&g_147ed16c4 != 0;
}

void sub_142edbb10(void)
{
    struct s_142edbb10_32 *v1;
    struct s_142edbb10_33 *v2;
    struct s_142edbb10_34 *v3;
    uint32_t v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v26, v29, v34,
        v49;
    struct s_142edbb10_35 *v9;
    struct s_142edbee0_1 *v17;
    void *v22, *v30, *v32, *v33, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v48, *v52, *v53;
    uint64_t v23, v24, v28, v31, v35, v36, v39, v42, v45, v50, v51, v54;
    struct s_142ed7630_0 *v25;
    struct s_142edbb10_36 *v27;
    uint32_t local_3c;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147ed16a0)));
    if (__builtin_expect(!!(*(uint32_u *)&g_147ed16c4 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed16a0)));
        return;
    }
    v1 = ((struct s_142edbb10_32 *)(*(ptr_u *)&g_147ed16c8));
    v2 = (struct s_142edbb10_33 *)sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v1->f0x28_32);
    v3 = (struct s_142edbb10_34 *)sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v1->f0x2c_32);
    v4 = v1->f0x44_32;
    v5 = v1->f0x50_32;
    v6 = v4 - v5;
    if (v5 != 0) {
        v7 = v5;
        v8 = v4;
    } else {
        v9 = (struct s_142edbb10_35 *)v3->f0x10_64;
        v10 = v3->f0xc_32;
        v11 = (uint32_t)sub_140129270(v10, v9) + v4;
        if (v9->f0x60_32 * 1392 / 100 >= v11) {
            v12 = v10;
            v13 = v4;
        } else {
            sub_141791ec0(((struct s_140003fc0_0 *)(((char *)((void *)v9)) + 96)), v11);
            v9 = (struct s_142edbb10_35 *)v3->f0x10_64;
            v13 = v1->f0x44_32;
            v12 = v3->f0xc_32;
        }
        sub_142edbea0(v9->f0x54_32, ((void *)(v9->f0x58_64)), v12, v13);
        v7 = v1->f0x50_32;
        v8 = v1->f0x44_32;
    }
    v14 = v6 / 30;
    v15 = v14 > 40 ? v14 : 40;
    if (v7 < v8) {
        v16 = 0;
        do {
            v17 = (struct s_142edbee0_1 *)sub_145416470(((struct s_1404dd080_0 *)(v2->f0x10_64)), ((struct s_1401eb240_34 *)(((uint64_t)v7 << 4) + v1->f0x48_64)));
            if (v17 != NULL) {
                sub_142edbee0(v3, v17, v1->f0x64_8);
                v16 = v16 + 1;
            }
            v18 = v1->f0x44_32;
            v19 = v1->f0x50_32 + 1;
            v1->f0x50_32 = v19;
            v7 = v19;
        } while (v7 < v18 && v16 < v15);
        if (v19 < v18) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed16a0)));
            return;
        }
    }
    if (v1->f0xc_32 != 0) {
        local_3c = 1;
        sub_14192df70(((struct s_140d95680_0 *)(((char *)((void *)v1)) + 8)), &local_3c);
    }
    v20 = *(uint32_u *)&g_147ed16c4;
    v21 = v1->f0x2c_32;
    if (v20 >= 2) {
        v22 = *(ptr_u *)&g_147ed16c8;
        v23 = (uint64_t)v20 * 104 - 104;
        v24 = 0;
        do {
            if (v21 == *(uint32_u *)(((char *)(v22)) + v24 + 148)) goto L_b20;
            v24 = v24 + 104;
        } while (v23 != v24);
    }
    v25 = (struct s_142ed7630_0 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v21);
    if (v25 != NULL) {
        sub_142ed7630(v25, v1->f0x58_64);
    }
L_b20:
    v26 = *(uint32_u *)&g_147ed16c4;
    v27 = ((struct s_142edbb10_36 *)(*(ptr_u *)&g_147ed16c8));
    v28 = v26 - 1;
    if (v26 == 1) {
        v29 = 0;
    } else {
        v30 = ((char *)((void *)v27)) + 8;
        v31 = v28 * 104 + (uint64_t)v27;
        v32 = (void *)(v31 + 8);
        v27->f0x0_32 = *(uint32_u *)v31;
        sub_140d957a0(((struct s_140d95680_0 *)(v30)));
        sub_14192d780(((struct s_140d95680_0 *)(v30)), ((struct s_140d95680_0 *)(v32)));
        v27->f0x28_64 = *(uint64_u *)(v31 + 40);
        v33 = (void *)v27->f0x38_64;
        v34 = v27->f0x34_32;
        if (v34 != 0) {
            v35 = ((uint64_t)v34 << 3) + ((uint64_t)v34 << 5);
            v36 = 0;
            do {
                v37 = ((char *)(v33)) + v36;
                *(uint32_u *)(((char *)(v37)) + 20) = 0;
                v38 = ((char *)(v37)) + 24;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint32_u *)(((char *)(v37)) + 16) = 0;
                *(uint64_u *)v38 = 0;
                v36 = v36 + 40;
            } while (v35 != v36);
            v33 = (void *)v27->f0x38_64;
        }
        v40 = (void *)(v31 + 48);
        v27->f0x34_32 = 0;
        if (v33 != NULL) {
            sub_144d9c130(((uint64_t)(v33)));
        }
        v27->f0x38_64 = 0;
        v27->f0x30_32 = 0;
        sub_142edc010(((struct s_142edc010_0 *)(((char *)((void *)v27)) + 48)), ((struct s_142edc010_1 *)(v40)));
        v27->f0x44_32 = 0;
        v41 = (void *)(v31 + 64);
        v42 = v27->f0x48_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
        v27->f0x48_64 = 0;
        v27->f0x40_32 = 0;
        sub_142ed3da0(((struct s_140253d00_0 *)(((char *)((void *)v27)) + 64)), ((struct s_140058f30_0 *)(v41)));
        v27->f0x5e_64 = *(uint64_u *)(v31 + 94);
        *(uint128_u *)(((char *)((void *)v27)) + 80) = *(uint128_u *)(v31 + 80);
        v28 = *(uint32_u *)&g_147ed16c4 - 1;
        v29 = v28;
        v27 = ((struct s_142edbb10_36 *)(*(ptr_u *)&g_147ed16c8));
    }
    *(uint32_u *)&g_147ed16c4 = v29;
    v43 = ((char *)((void *)v27)) + v28 * 104;
    *(uint32_u *)(((char *)(v43)) + 68) = 0;
    v44 = ((char *)(v43)) + 72;
    v45 = *(uint64_u *)v44;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    *(uint32_u *)(((char *)(v43)) + 64) = 0;
    *(uint64_u *)v44 = 0;
    v46 = ((char *)(v43)) + 56;
    v47 = *(ptr_u *)v46;
    v48 = ((char *)(v43)) + 52;
    v49 = *(uint32_u *)v48;
    if (v49 != 0) {
        v50 = ((uint64_t)v49 << 3) + ((uint64_t)v49 << 5);
        v51 = 0;
        do {
            v52 = ((char *)(v47)) + v51;
            *(uint32_u *)(((char *)(v52)) + 20) = 0;
            v53 = ((char *)(v52)) + 24;
            v54 = *(uint64_u *)v53;
            if (v54 != 0) {
                sub_144d9c130(v54);
            }
            *(uint32_u *)(((char *)(v52)) + 16) = 0;
            *(uint64_u *)v53 = 0;
            v51 = v51 + 40;
        } while (v50 != v51);
        v47 = *(ptr_u *)v46;
    }
    *(uint32_u *)v48 = 0;
    if (v47 != NULL) {
        sub_144d9c130(((uint64_t)(v47)));
    }
    *(uint32_u *)(((char *)(v43)) + 48) = 0;
    *(uint64_u *)v46 = 0;
    sub_140d95680(((struct s_140d95680_0 *)(((char *)(v43)) + 8)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed16a0)));
    return;
}

void sub_142edbea0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_142edbea0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142edbea0_32 *)sub_142edc290(a1, a2, a3);
    v2 = a4 + v1->f0xc_32;
    if (v1->f0x8_32 * 1392 / 100 >= v2) {
        return;
    }
    sub_141791ec0(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 8)), v2); return;
}

void sub_142edbee0(struct s_142edbee0_0 *a1, struct s_142edbee0_1 *a2, uint8_t a3)
{
    struct s_142edc1e0_2 *v1;
    void *v2;
    uint32_t local_18c;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[32];
    uint8_t local_f8[216];

    v1 = (struct s_142edc1e0_2 *)a2->f0x30_64;
    sub_142edc1e0(&local_188, a1, v1, ((struct s_1401eb240_34 *)(a3 == 0 ? (uint64_t)&g_14abb6900 : (v1 == NULL ? (uint64_t)&g_14abb6900 : (uint64_t)v1 + 32))));
    v2 = (void *)a2->f0x38_64;
    if (sub_140d302c0(a1, *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 8 : (uint64_t)&g_14671a1d0), &local_188, a2->f0x40_32) == 0) {
        local_18c = *(uint32_u *)&g_14ab3cd80;
        sub_1408fa080(((struct s_14006a130_0 *)(local_f8)), &local_18c, 1);
        sub_1408fa300(((struct s_1408fa300_0 *)(local_168)), a2, a1, 0x17722648, 1);
        if (a3 == 0) {
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_178)), 1);
            *(uint128_t *)local_168 = local_178;
        }
        *(uint128_t *)&local_168[16] = local_188;
        sub_140ce0d30(((struct s_1408f87b0_35 *)(local_f8)), ((struct s_1408f87b0_35 *)(local_168)), 0);
        sub_140cee0b0(((struct s_1404dd080_0 *)(a1->f0x10_64)), a1, &g_14ab3cd80, ((struct s_140cee0b0_3 *)(local_168)));
        sub_144fa9910(((struct s_1408fa190_0 *)(local_168)));
        sub_144fa98f0(((struct s_1408fa190_0 *)(local_f8)));
    }
    return;
}

void sub_142edc010(struct s_142edc010_0 *a1, struct s_142edc010_1 *a2)
{
    uint32_t v1, v6, v10;
    struct s_142edc010_32 *v2, *v9;
    uint64_t v3, v4, v5, v12, v13, v14, v17, v18;
    struct s_142edc010_33 *v7;
    void *v8, *v11, *v15, *v16;
    uint64_t local_60;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = (struct s_142edc010_32 *)a2->f0x8_64;
            v3 = (uint64_t)v1 * 5;
        } else {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5));
            a1->f0x8_64 = v5;
            if (__builtin_expect(!!(v5 == 0), 1)) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) goto L_b24;
            v2 = (struct s_142edc010_32 *)a2->f0x8_64;
            v3 = (uint64_t)v6 * 5;
        }
        v7 = (struct s_142edc010_33 *)a1->f0x8_64;
        v8 = ((char *)((void *)v2)) + (v3 << 3);
        local_60 = (uint64_t)a1;
        v9 = v2;
        do {
            if (v7 == NULL) goto continue_b18;
            *(uint128_u *)v7 = *(uint128_u *)v9;
            *(uint128_u *)&v7->f0x10_32 = 0;
            v10 = v9->f0x14_32;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = (void *)v9->f0x18_64;
                v12 = (uint64_t)v10 << 3;
                v13 = sub_144d9c140(4, v12);
                v7->f0x18_64 = v13;
                if (v13 == 0) {
                    __trap("bp");
                }
                v7->f0x10_32 = v10;
                v14 = 0;
                do {
                    v15 = (void *)(v13 + v14);
                    if (v15 != NULL) {
                        v16 = ((char *)(v11)) + v14;
                        *(uint32_u *)v15 = *(uint32_u *)v16;
                        *(uint8_t *)(((char *)(v15)) + 4) = *(uint8_t *)(((char *)(v16)) + 4);
                    }
                    v14 = v14 + 8;
                } while (v12 != v14);
                v7->f0x14_32 = v10;
            }
            v7->f0x20_8 = v9->f0x20_8;
        continue_b18:
            v9 = ((struct s_142edc010_32 *)(((char *)((void *)v9)) + 40));
            v7 = ((struct s_142edc010_32 *)(((char *)((void *)v7)) + 40));
        } while (v9 != v8);
        do {
            v2->f0x14_32 = 0;
            v17 = v2->f0x18_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v2->f0x10_32 = 0;
            v2->f0x18_64 = 0;
            v2 = ((struct s_142edc010_32 *)(((char *)((void *)v2)) + 40));
        } while (v2 != v8);
    }
L_b24:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v18 = a1->f0x8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_142edc1e0(void *a1, struct s_142edc1e0_1 *a2, struct s_142edc1e0_2 *a3, struct s_142edc1e0_3 *a4)
{
    uint128_t v1;
    void *v2;
    uint64_t v3;
    uint128_t local_38;

    v1 = *(uint128_u *)a4;
    local_38 = v1;
    if (a4->f0x0_64 != 0 && a4->f0x8_64 != 0) {
        if (sub_145416470(((struct s_1404dd080_0 *)(a2->f0x10_64)), a4) != 0) {
            v1 = *(uint128_u *)a4;
            *(uint128_u *)a1 = v1;
            return;
        }
        v1 = *(uint128_t *)&g_14abb6900;
    }
    if (a3 != NULL) {
        v2 = (void *)a3->f0x38_64;
        v3 = ((uint64_t)(sub_140d302c0(a2, *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 8 : (uint64_t)&g_14671a1d0), &g_14abb6900, a3->f0x40_32)));
        if (v3 != 0) {
            v1 = *(uint128_u *)(v3 + 32);
            *(uint128_u *)a1 = v1;
            return;
        }
    }
    *(uint128_u *)a1 = v1;
    return;
}

uint64_t sub_142edc290(uint32_t a1, void *a2, uint32_t a3)
{
    return ((uint64_t)(sub_141791cb0(a1, a2, a3)));
}

void sub_142edc2a0(struct class_146395130 *a1)
{
    uint32_t v1, v3, v5, v6, v12, v13, v17, v19, v21, v23;
    uint64_t v2, v9, v14, v15, v18;
    bool v4, v20, v25, v29;
    int32_t v7;
    uint64_t v8, v22, v24, v26, v27, v28;
    struct s_140637c90_0 *v10;
    void *v11;
    struct s_145560970_0 *v16;
    uint8_t local_998[48];
    uint8_t local_968[40];
    uint64_t local_938;
    uint8_t local_92c[4];
    uint8_t local_928[232];

    *(uint64_u *)&local_928[224] = 256;
    *(uint64_u *)&local_928[32] = 23;
    v1 = a1->f0x7c30_32;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x7c30_32, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&local_928[228];
            v6 = *(uint32_u *)&local_928[36];
            v7 = a1->f0x7824_32 - 1;
            if (v7 >= 0) {
                v8 = (uint64_t)(uint32_t)v7 + 1;
                for (;;) {
                    v9 = v8 << 2;
                    v10 = (struct s_140637c90_0 *)sub_140b44d50(a1, *(uint32_u *)(a1->f0x7828_64 + v9 - 4));
                    if (__builtin_expect(!!(v10 != NULL), 1)) {
                        if ((uint8_t)sub_140637c90(v10) != 0) {
                            if ((uint8_t)sub_144fd5ee0(v10) == 0) {
                                *(ptr_u *)(local_998 + ((uint64_t)v5 << 3) + 344) = v10;
                                v5 = v5 + 1;
                                goto continue_b26;
                            }
                            *(ptr_u *)(local_998 + ((uint64_t)v6 << 3) + 152) = v10;
                            v6 = v6 + 1;
                            goto continue_b26;
                        }
                    }
                    v11 = (void *)a1->f0x7828_64;
                    v12 = a1->f0x7824_32;
                    if ((uint32_t)v8 != v12) {
                        *(uint32_u *)(((char *)(v11)) + v9 - 4) = *(uint32_u *)(((char *)(v11)) + ((uint64_t)(v12 - 1) << 2));
                    }
                    v13 = atomic_add32((uint64_t)&a1->f0x7824_32, 0xffffffff);
                continue_b26:
                    if (__builtin_expect(!!(v8 > 1), 0)) {
                        v8 = v8 - 1;
                    } else {
                        break;
                    }
                }
            }
            *(uint32_u *)&local_998[44] = v6;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x7c30)));
            *(uint128_t *)local_968 = 0;
            *(uint32_u *)&local_968[24] = 4;
            *(uint64_u *)&local_968[32] = 0;
            *(uint64_u *)&local_968[16] = 0x400000005;
            *(uint32_u *)&local_968[8] = 4;
            if (v5 != 0) {
                v14 = 0;
                do {
                    v15 = *(uint64_u *)(local_998 + (v14 << 3) + 344);
                    v16 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
                    *(ptr_u *)local_928 = &local_938;
                    *(ptr_u *)&local_928[8] = (void *)sub_142edc530;
                    *(ptr_u *)&local_928[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_928[24] = (void *)sub_140004380;
                    local_938 = v15;
                    sub_1400548c0(v16, local_92c, ((struct s_1400548c0_2 *)(local_928)), ((struct s_1400548c0_3 *)(local_968)));
                    v14 = v14 + 1;
                } while (v5 != v14);
            }
            v17 = *(uint32_u *)&local_998[44];
            if (v17 != 0) {
                v18 = 0;
                do {
                    sub_140bfd4b0(((struct s_140bfd4b0_0 *)(*(uint64_u *)(local_998 + (v18 << 3) + 152))));
                    v18 = v18 + 1;
                } while (v17 != v18);
            }
            return;
        }
        v19 = atomic_cas32((uint64_t)&a1->f0x7c30_32, v1, v1 + 0x10000);
        v20 = v1 == v19;
        if (v1 != v19) {
            v1 = v20 ? v2 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)a1->f0x7c40_64 >> 7) & 0xffffff;
        if (v21 != 0) {
            v22 = a1->f0x7c40_64;
            v23 = v21;
            for (;;) {
                if (__builtin_expect(!!(v22 < 4294967296), 0)) {
                    pause();
                    v22 = a1->f0x7c40_64;
                } else {
                    v24 = atomic_cas64((uint64_t)&a1->f0x7c40_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                    v25 = v22 == v24;
                    v26 = v25 ? v22 : v24;
                    if (v22 == v26) goto L_b17;
                    v22 = v26;
                }
                if (v23 == 1) break;
                v23 = v23 - 1;
            }
        }
        v27 = a1->f0x7c40_64;
        do {
            *(uint64_u *)local_968 = v27;
            for (; v27 <= 4294967295; v27 = *(uint64_u *)local_968) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x7c40, 1, local_968) != 0) goto L_b17;
            }
            v28 = atomic_cas64((uint64_t)&a1->f0x7c40_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
            v29 = v27 == v28;
            v27 = v29 ? v27 : v28;
        } while (*(uint64_u *)local_968 != (uint64_t)v27);
    L_b17:
        v1 = v2;
    }
}

uint64_t sub_142edc530(void *a1)
{
    return sub_140bfd4b0(((struct s_140bfd4b0_0 *)(*(uint64_u *)a1)));
}

void sub_142edc540(struct class_146395130 *a1)
{
    uint32_t v1, v3, v8, v12, v13, v18, v19, v23, v25, v30, v38, v39, v42, v44, v46, v53, v55, v57;
    uint64_t v2, v10, v11, v15, v16, v21, v22, v27, v28, v41;
    bool v4, v40, v43, v48, v52, v54, v59, v63;
    uint8_t v5, v34;
    struct class_146395130 *v6;
    struct s_142edc540_32 *v7;
    void *v9, *v14, *v17, *v20, *v26, *v29;
    struct s_14004a880_0 *v24;
    struct s_142edc540_34 *v31;
    struct s_142edcad0_1 *v32;
    struct class_146395130 *v33;
    struct s_142edcc90_2 *v35;
    struct s_142edc540_36 *v36;
    struct class_146395130 *v37;
    int64_t v45, v47, v49, v50, v51, v56, v58, v60, v61, v62;
    uint8_t local_50[16];

    v1 = a1->f0x77a8_32;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x77a8_32, v1, v1 + 1);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = a1->f0x77a3_8;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x77a8)));
            if (v5 != 1) {
                return;
            }
            if ((uint8_t)sub_142edc960() == 0) {
                return;
            }
            v6 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
            v7 = (struct s_142edc540_32 *)sub_140604ec0(((struct s_140604ec0_0 *)(v6)));
            if (v7 == NULL) {
                return;
            }
            *(ptr_u *)&local_50[8] = a1;
            v8 = v7->f0x3c_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x40_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = *(uint32_u *)(((char *)(v9)) + v11);
                    if ((uint8_t)sub_144fd5f10(v12) != 0) {
                        sub_140c00b10(((struct class_146396d00 *)(((char *)(sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v12))) + 400)));
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
                v6 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
            }
            sub_142edca30(v6, 1);
            v13 = v7->f0x2c_32;
            if (v13 != 0) {
                v14 = (void *)v7->f0x30_64;
                v15 = (uint64_t)v13 << 3;
                v16 = 0;
                do {
                    v17 = ((char *)(v14)) + v16;
                    v18 = *(uint32_u *)v17;
                    if ((uint8_t)sub_1413f4ab0(v18) == 0) goto continue_b31;
                    if ((uint8_t)sub_144fd5f50(*(uint32_u *)(((char *)(v17)) + 4)) != 0) {
                        sub_141c80410(((struct s_140bfd4b0_0 *)(sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v18))), 0x7665a942, 0);
                    }
                continue_b31:
                    v16 = v16 + 8;
                } while (v15 != v16);
            }
            v19 = v7->f0x3c_32;
            if (v19 != 0) {
                v20 = (void *)v7->f0x40_64;
                v21 = (uint64_t)v19 << 3;
                v22 = 0;
                do {
                    v23 = *(uint32_u *)(((char *)(v20)) + v22);
                    if ((uint8_t)sub_144fd5f10(v23) == 0) goto continue_b37;
                    v24 = ((struct s_140003c30_33 *)(*(ptr_u *)(((char *)(sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v23))) + 1304)));
                    if (v24 != NULL) {
                        sub_14004a880(v24, *(uint8_t *)(*(uint64_u *)&local_50[8] + 0x7798));
                    }
                continue_b37:
                    v22 = v22 + 8;
                } while (v21 != v22);
            }
            v25 = v7->f0x2c_32;
            if (v25 != 0) {
                v26 = (void *)v7->f0x30_64;
                v27 = (uint64_t)v25 << 3;
                v28 = 0;
                do {
                    v29 = ((char *)(v26)) + v28;
                    if ((uint8_t)sub_1413f4ab0(*(uint32_u *)v29) == 0) goto continue_b51;
                    v30 = *(uint32_u *)(((char *)(v29)) + 4);
                    if ((uint8_t)sub_144fd5f50(v30) == 0) goto continue_b51;
                    v31 = (struct s_142edc540_34 *)sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v30);
                    v32 = (struct s_142edcad0_1 *)sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), *(uint32_u *)v29);
                    v33 = ((struct class_146395130 *)(*(ptr_u *)&local_50[8]));
                    if (v33->f0x77a0_8 != 1) {
                        v34 = v33->f0x77a1_8;
                        if (v34 == 0) {
                            if (*(uint8_t *)(*(uint64_u *)&local_50[8] + 0x77a2) != 1) goto L_b48;
                        }
                        v35 = ((struct s_1407bab10_1 *)(*(ptr_u *)(v31->f0x10_64 + 112)));
                        if (v35 != NULL) {
                            sub_142edcb90(v31, v32, v35, v34 & ~*(uint8_t *)(*(uint64_u *)&local_50[8] + 0x77a2));
                        }
                    } else {
                        sub_142edcad0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v32, v33->f0x779c_32);
                    }
                L_b48:
                    v36 = (struct s_142edc540_36 *)v31->f0x130_64;
                    if (v36 != NULL && v36->f0x30_8 == 3) {
                        sub_142edcbb0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), ((struct s_140001440_32 *)(v36)), v32, 0, *(uint32_u *)(*(uint64_u *)&local_50[8] + 0x779c));
                    }
                continue_b51:
                    v28 = v28 + 8;
                } while (v27 != v28);
            }
            v37 = ((struct class_146395130 *)(*(ptr_u *)&local_50[8]));
            v38 = v37->f0x77a8_32;
            for (;;) {
                if ((v38 & 0x10000ff) == 0) {
                    v39 = atomic_cas32((uint64_t)&a1->f0x77a8_32, v38, v38 | 0x1000000);
                    v40 = v38 == v39;
                    if (v38 == v39) {
                        v37->f0x77a3_8 = 0;
                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x77a8))); return;
                    }
                    v38 = v40 ? (uint64_t)v38 : (uint64_t)v39;
                } else {
                    v41 = v38;
                    v42 = atomic_cas32((uint64_t)&a1->f0x77a8_32, v38, v38 + 0x10000);
                    v43 = v38 == v42;
                    if (v38 != v42) {
                        v38 = v43 ? v41 : (uint64_t)v42;
                        continue;
                    }
                    v44 = ((uint32_t)v37->f0x77b8_64 >> 7) & 0xffffff;
                    if (v44 != 0) {
                        v45 = v37->f0x77b8_64;
                        v46 = v44;
                        for (;;) {
                            if (__builtin_expect(!!(v45 < 4294967296), 0)) {
                                pause();
                                v45 = v37->f0x77b8_64;
                            } else {
                                v47 = atomic_cas64((uint64_t)&v37->f0x77b8_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                                v48 = v45 == v47;
                                v49 = v48 ? v45 : v47;
                                if (v45 == v49) goto L_b69;
                                v45 = v49;
                            }
                            if (v46 == 1) break;
                            v46 = v46 - 1;
                        }
                    }
                    v50 = v37->f0x77b8_64;
                    do {
                        *(uint64_u *)local_50 = v50;
                        for (; v50 <= 4294967295; v50 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180(((char *)((void *)v37)) + 0x77b8, 1, local_50) != 0) goto L_b69;
                        }
                        v51 = atomic_cas64((uint64_t)&v37->f0x77b8_64, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
                        v52 = v50 == v51;
                        v50 = v52 ? v50 : v51;
                    } while (*(uint64_u *)local_50 != (uint64_t)v50);
                L_b69:
                    v38 = v41;
                }
            }
        } else {
            v53 = atomic_cas32((uint64_t)&a1->f0x77a8_32, v1, v1 + 256);
            v54 = v1 == v53;
            if (v1 != v53) {
                v1 = v54 ? v2 : (uint64_t)v53;
                continue;
            }
            v55 = ((uint32_t)a1->f0x77b0_64 >> 7) & 0xffffff;
            if (v55 != 0) {
                v56 = a1->f0x77b0_64;
                v57 = v55;
                for (;;) {
                    if (__builtin_expect(!!(v56 < 4294967296), 0)) {
                        pause();
                        v56 = a1->f0x77b0_64;
                    } else {
                        v58 = atomic_cas64((uint64_t)&a1->f0x77b0_64, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                        v59 = v56 == v58;
                        v60 = v59 ? v56 : v58;
                        if (v56 == v60) goto L_b17;
                        v56 = v60;
                    }
                    if (v57 == 1) break;
                    v57 = v57 - 1;
                }
            }
            v61 = a1->f0x77b0_64;
            do {
                *(uint64_u *)local_50 = v61;
                for (; v61 <= 4294967295; v61 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x77b0, 1, local_50) != 0) goto L_b17;
                }
                v62 = atomic_cas64((uint64_t)&a1->f0x77b0_64, (uint64_t)v61, (uint64_t)(v61 + -4294967296));
                v63 = v61 == v62;
                v61 = v63 ? v61 : v62;
            } while (*(uint64_u *)local_50 != (uint64_t)v61);
        L_b17:
            v1 = v2;
        }
    }
}

int8_t sub_142edc960(void)
{
    struct s_142edc960_32 *v1;
    uint8_t v2;
    struct s_142edc960_33 *v3;
    struct s_142edc960_34 *v4;
    struct s_142edc960_35 *v5;
    uint64_t v6, v9, v10, v13;
    uint32_t v7, v12;
    void *v8, *v11;

    v1 = ((struct s_142edc960_32 *)(*(ptr_u *)&g_14a922bd8));
    if (__builtin_expect(!!(v1->f0x7794_8 != 0), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_142edc960_33 *)sub_140604ec0(((struct s_140604ec0_0 *)(v1)));
        if (v3 == NULL) {
            v2 = 0;
        } else if (v3->f0x4_8 == 0) {
            v4 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v5 = (struct s_142edc960_35 *)sub_1450ab0d0(v4->f0x9c_32);
                if (v5 == NULL) {
                    v2 = 0;
                } else if ((uint8_t)sub_144fd5ee0(v5) == 0) {
                    v2 = 0;
                } else {
                    v6 = VCALL(v5, 1)(v5);
                    if ((uint8_t)sub_1413f4ab0((uint32_t)v6) != 0) {
                        v2 = 0;
                    } else {
                        v7 = v3->f0x2c_32;
                        if (v7 == 0) {
                            v2 = 0;
                        } else {
                            v8 = (void *)v3->f0x30_64;
                            v9 = (uint64_t)v7 << 3;
                            v10 = 0;
                            do {
                                v11 = ((char *)(v8)) + v10;
                                if ((uint8_t)sub_1413f4ab0(*(uint32_u *)v11) == 0) goto continue_b14;
                                v12 = *(uint32_u *)(((char *)(v11)) + 4);
                                if ((uint8_t)sub_144fd5f50(v12) == 0) goto continue_b14;
                                v13 = VCALL(v5, 1)(v5);
                                if (v12 == (uint32_t)v13) {
                                    return 1;
                                }
                            continue_b14:
                                v10 = v10 + 8;
                            } while (v9 != v10);
                            v2 = 0;
                        }
                    }
                }
            }
        } else {
            v2 = 0;
        }
    }
    return v2;
}

uint64_t sub_142edca30(struct s_142edca30_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_142edca30_32 *v2;
    uint32_t v3, v7;
    void *v4;
    uint64_t v5, v6;
    struct class_146396ed0 *v8;

    v1 = a1->f0x7794_8;
    v2 = (struct s_142edca30_32 *)((rax & 0xffffffffffffff00) | v1);
    if (a2 == 0) {
        if (v1 == 0) {
            return (uint64_t)v2;
        }
        a1->f0x7794_8 = 0;
        if (a1->f0x14_32 != 0) {
            sub_142edd280(a1);
        }
        v2 = (struct s_142edca30_32 *)sub_140604ec0(((struct s_140604ec0_0 *)(*(uint64_u *)&g_14a922bd8)));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v3 = v2->f0x3c_32;
        if (v3 == 0) {
            return (uint64_t)v2;
        }
        v4 = (void *)v2->f0x40_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v2 = (struct s_142edca30_32 *)sub_144fd5f10(v7);
            if ((uint8_t)(uint64_t)v2 == 0) goto continue_b12;
            v2 = (struct s_142edca30_32 *)sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v7);
            v8 = ((struct class_146396ed0 *)(*(ptr_u *)(((char *)((void *)v2)) + 1304)));
            if (v8 != NULL) {
                ((struct class_146396ed0 *)(v8))->vf16();
            }
        continue_b12:
            v6 = v6 + 8;
        } while (v5 != v6);
    } else if (v1 == 0) {
        a1->f0x7794_8 = 1;
    }
    return (uint64_t)v2;
}

uint64_t sub_142edcad0(struct class_146395130 *a1, struct s_142edcad0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v7;
    struct s_142edcad0_32 *v4;
    uint32_t v5, v8;
    struct s_142edcad0_33 *v6;

    v1 = VCALL(a2, 1)(a2);
    v2 = sub_1413f4ab0((uint32_t)v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = VCALL(a2, 1)(a2);
    v2 = sub_140604e10(((struct s_140604ec0_0 *)(a1)), (uint32_t)v3);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    if (a3 != 0) {
        return sub_142eca970(a2, a3);
    }
    v4 = (struct s_142edcad0_32 *)sub_140604ec0(((struct s_140604ec0_0 *)(a1)));
    if (v4 == NULL) {
        return sub_142eca970(a2, a3);
    }
    v5 = v4->f0x1c_32;
    if (v5 == 0) {
        return sub_142eca970(a2, a3);
    }
    v6 = (struct s_142edcad0_33 *)v4->f0x20_64;
    v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
    do {
        if (v6->f0x4_32 == 0) goto continue_b10;
        v8 = *(uint32_u *)v6->f0x8_64;
        if (v8 == ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)) {
            sub_142edaeb0(a1, v6);
            break;
        }
    continue_b10:
        v6 = ((struct s_142dbe8f0_0 *)(((char *)((void *)v6)) + 24));
        v7 = v7 - 24;
    } while (v7 != 0);
    return sub_142eca970(a2, a3);
}

void sub_142edcb90(struct s_142edd150_0 *a1, struct s_142edcc90_1 *a2, struct s_142edcc90_2 *a3, uint8_t a4)
{
    sub_142edcc90(a1, a2, a3, ((struct s_1401eb240_34 *)(&g_14abb6900)), a4);
    return;
}

void sub_142edcbb0(struct s_142edcbb0_0 *a1, struct s_142edcbb0_1 *a2, struct s_142edcbb0_2 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_140c7a0f0_0 *v2;
    uint64_t v3;

    v1 = a5;
    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fd5ee0(a3) == 0) {
        return;
    }
    v2 = (struct s_140c7a0f0_0 *)sub_1404dd490(a2->f0x9c_32);
    if (v2 == NULL) {
        v2 = (struct s_140c7a0f0_0 *)sub_140c79d90(a2);
    }
    if (a1->f0x7794_8 == 0) {
        v3 = VCALL(a3, 1)(a3);
        if ((uint8_t)sub_1413f4ab0((uint32_t)v3) != 0) {
            sub_142edca30(a1, 1);
        }
    }
    sub_140c7a0f0(v2, a3, 1);
    if (a4 != 0) {
        if ((uint8_t)sub_144fd5ee0(a3) != 0) {
            if ((uint8_t)sub_1401291e0(a3) != 0) {
                sub_142eca970(a3, v1); return;
            }
        }
    }
    return;
}

void sub_142edcc90(struct s_142edd150_0 *a1, struct s_142edcc90_1 *a2, struct s_142edcc90_2 *a3, struct s_142edcc90_3 *a4, uint8_t a5)
{
    uint8_t v1, v6, v13;
    struct s_142edcc90_32 *v2;
    uint32_t v3, v4;
    uint64_t v5, v17, v18, v19, v20, v29, v30;
    bool v7;
    struct s_142edc1e0_2 *v8;
    struct s_142edcc90_3 *v9;
    struct s_142ebe5c0_0 *v10, *v12;
    struct s_142edcc90_33 *v11;
    uint16_t v14, v23, v24, v27;
    void *v15, *v16, *v25, *v26, *v28;
    struct s_142edcc90_34 *v21;
    struct s_142edcc90_35 *v22;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint128_t local_208;
    uint128_t local_1f0;
    uint8_t local_1e0[32];
    uint8_t local_178[96];
    uint32_t local_118;
    uint8_t local_109[89];

    v1 = a5;
    if (v1 != 0) {
        if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(a3->f0x38_64))) == 0) {
            return;
        }
    }
    v2 = (struct s_142edcc90_32 *)a2->f0x10_64;
    if (__builtin_expect(!!((v2->f0x88_8 & 1) != 0), 0)) {
        v3 = a2->f0xc_32;
        if (v3 != 0xa1212100) {
            if (__builtin_expect(!!(v3 != 0), 1)) {
                sub_1408fa480(a3, &local_118);
                v4 = local_118;
                if (__builtin_expect(!!(v4 != 0xa1212100 && v4 != 0), 1)) {
                    v5 = sub_141046e90(v2, v4);
                    if (v4 != v3) {
                        if ((uint8_t)v5 != 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
    if (((a4->f0x0_64 != 0) & (a4->f0x8_64 != 0)) == 0 && a3->f0x30_64 != 0) {
        return;
    }
    v6 = (uint8_t)sub_142edd150(a1, a2, a3);
    v7 = v6 == 0;
    if (v7) {
        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_208)), 1);
    } else {
        local_208 = *(uint128_u *)(((char *)((void *)a3)) + 32);
    }
    v8 = (struct s_142edc1e0_2 *)a3->f0x30_64;
    v9 = (struct s_142edcc90_3 *)(v8 != NULL ? (uint64_t)v8 + 32 : (uint64_t)&g_14abb6900);
    sub_142edc1e0(&local_1f0, a2, v8, ((struct s_1401eb240_34 *)(a4->f0x0_64 == 0 ? (uint64_t)v9 : (a4->f0x8_64 != 0 ? (uint64_t)a4 : (uint64_t)v9))));
    v10 = (struct s_142ebe5c0_0 *)a3->f0x38_64;
    v11 = (struct s_142edcc90_33 *)sub_140d302c0(a2, *(uint32_u *)(v10 != NULL ? (uint64_t)v10 + 8 : (uint64_t)&g_14671a1d0), &local_1f0, a3->f0x40_32);
    if (v11 != NULL) {
        v12 = (struct s_142ebe5c0_0 *)a3->f0x38_64;
        v13 = v6 ^ 1;
        if (((uint8_t)sub_142ebe5c0(v12) & v13) == 1) {
            if ((int64_t)a3->f0x18_64 < (int64_t)v11->f0x18_64) {
                local_20c = *(uint32_u *)&g_14ab3cd80;
                sub_1408fa080(((struct s_14006a130_0 *)(&local_118)), &local_20c, 1);
                sub_1408fa300(((struct s_1408fa300_0 *)(local_1e0)), a3, a2, 0x17722648, 2);
                *(uint128_u *)&local_1e0[16] = local_1f0;
                sub_140ce0d30(((struct s_1408f87b0_35 *)(&local_118)), ((struct s_1408f87b0_35 *)(local_1e0)), 0);
                sub_140cee0b0(((struct s_1404dd080_0 *)(a2->f0x10_64)), a2, &g_14ab3cd80, ((struct s_140cee0b0_3 *)(local_1e0)));
                sub_144fa9910(((struct s_1408fa190_0 *)(local_1e0)));
                sub_144fa98f0(((struct s_1408fa190_0 *)(&local_118)));
                v12 = (struct s_142ebe5c0_0 *)a3->f0x38_64;
            }
        }
        if ((uint8_t)sub_144fa9510(v12) == 0) {
            return;
        }
        v14 = a3->f0x10_16;
        if (v14 == 0) {
            return;
        }
        v15 = (void *)a3->f0x8_64;
        v16 = ((char *)((void *)v11)) + 32;
        v17 = (uint32_t)v14 << 3;
        v18 = 0;
        do {
            sub_142edcc90(a1, a2, ((struct s_1407bab10_1 *)(*(uint64_u *)(((char *)(v15)) + v18))), ((struct s_1401eb240_34 *)(v16)), v1);
            v18 = v18 + 8;
        } while (v17 != v18);
        return;
    }
    local_210 = *(uint32_u *)&g_1498f70b0;
    sub_144fa9690(((struct s_141fe5280_0 *)(local_178)), ((struct s_1405334e0_37 *)(a2)), &local_210, 0);
    if (v7) {
        *(uint8_t *)local_1e0 = 0;
        v19 = (uint64_t)local_109 & 0xfffffffffffffff0;
        if (v19 != 0) {
            *(ptr_u *)v19 = local_1e0;
            *(ptr_u *)(v19 + 8) = a3;
            *(ptr_u *)(v19 + 16) = &local_1f0;
        }
        *(ptr_u *)&local_109[65] = (void *)sub_142edd1f0;
        *(ptr_u *)&local_109[73] = (void *)sub_141b7b630;
        *(ptr_u *)&local_109[81] = (void *)sub_140004380;
        sub_1408f7f20(((struct s_140609c80_0 *)(local_178)), ((struct s_14005bce0_47 *)(&local_118)), 0);
        v20 = *(uint64_u *)&local_109[81];
        if (v20 != 0) {
            ((fn_t)v20)(v19);
        }
        if (*(uint8_t *)local_1e0 != 0) {
            sub_144fa9760(((struct s_140609c80_0 *)(local_178)));
            return;
        }
    } else {
        v21 = (struct s_142edcc90_34 *)sub_1408f8440(&local_208, ((struct s_140609c80_0 *)(local_178)));
        if (v21->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v21->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v21->f0x10_64 != *(uint64_u *)&g_1498f78c8) {
            sub_144fa9760(((struct s_140609c80_0 *)(local_178)));
            return;
        }
        if (v21->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
            sub_144fa9760(((struct s_140609c80_0 *)(local_178)));
            return;
        }
    }
    local_214 = *(uint32_u *)&g_14ab3cd80;
    sub_1408fa080(((struct s_14006a130_0 *)(&local_118)), &local_214, 1);
    sub_1408fa300(((struct s_1408fa300_0 *)(local_1e0)), a3, a2, 0x17722648, 2);
    *(uint128_u *)&local_1e0[16] = local_1f0;
    sub_140ce0d30(((struct s_1408f87b0_35 *)(&local_118)), ((struct s_1408f87b0_35 *)(local_1e0)), 1);
    if ((uint8_t)sub_140cee0b0(((struct s_1404dd080_0 *)(a2->f0x10_64)), a2, &g_14ab3cd80, ((struct s_140cee0b0_3 *)(&local_118))) != 0) {
        v22 = (struct s_142edcc90_35 *)sub_145416470(((struct s_1404dd080_0 *)(a2->f0x10_64)), ((struct s_1401eb240_34 *)(&local_118)));
        if (v22 != NULL) {
            v23 = a3->f0x10_16;
            if (v22->f0x12_16 < v23) {
                v24 = v22->f0x10_16;
                v25 = (void *)v22->f0x8_64;
                v26 = (void *)sub_144d9c140(8, (uint32_t)v23 << 3);
                if (__builtin_expect(!!(v24 != 0), 0)) {
                    memcpy(v26, v25, (uint32_t)v24 << 3);
                }
                if (v25 != NULL) {
                    sub_144d9c130(((uint64_t)(v25)));
                }
                v22->f0x12_16 = v23;
                v22->f0x8_64 = (uint64_t)v26;
            }
        }
        v27 = a3->f0x10_16;
        if (v27 != 0) {
            v28 = (void *)a3->f0x8_64;
            v29 = (uint32_t)v27 << 3;
            v30 = 0;
            do {
                sub_142edcc90(a1, a2, ((struct s_1407bab10_1 *)(*(uint64_u *)(((char *)(v28)) + v30))), ((struct s_1401eb240_34 *)(&local_118)), v1);
                v30 = v30 + 8;
            } while (v29 != v30);
        }
    }
    sub_144fa9910(((struct s_1408fa190_0 *)(local_1e0)));
    sub_144fa98f0(((struct s_1408fa190_0 *)(&local_118)));
    sub_144fa9760(((struct s_140609c80_0 *)(local_178)));
    return;
}

int32_t sub_142edd150(struct s_142edd150_0 *a1, void *a2, struct s_142edd150_2 *a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v6, v7;
    struct s_142edd150_32 *v3;
    uint16_t v4;
    void *v5;
    int64_t v8;

    if (__builtin_expect(!!(a3->f0x38_64 == 0), 0)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x518_64 == 0) {
        return v1;
    }
    v2 = VCALL(a2, 1)(a2);
    if ((uint8_t)sub_1413f4ab0((uint32_t)v2) == 0) {
        return v1;
    }
    v3 = (struct s_142edd150_32 *)a3->f0x38_64;
    if ((uint8_t)sub_142ec9f50(((struct s_142ec9f50_0 *)(a1->f0x130_64)), v3->f0x8_32, (uint8_t)v3->f0x18_32) == 0) {
        return 0;
    }
    v4 = v3->f0x48_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x40_64;
    v6 = (uint32_t)v4 << 4;
    v7 = 0;
    for (;;) {
        v8 = *(uint64_u *)(((char *)(v5)) + v7);
        if (v8 == -1 || v8 > 1) break;
        v7 = v7 + 16;
        if (v6 == v7) {
            return 0;
        }
    }
    if ((uint8_t)sub_14333a580(((struct s_14333a220_32 *)(v3->f0x0_64))) != 0) {
        return v1;
    }
    return 0;
}

int32_t sub_142edd1f0(struct s_142edd1f0_0 *a1, struct s_142edd1f0_1 *a2)
{
    uint32_t v1;
    struct s_142edd1f0_32 *v2;
    void *v3;

    v1 = a2->f0x38_32;
    if (v1 == *(uint32_u *)&g_1498f78f0 && a2->f0x18_64 == *(uint64_u *)&g_1498f78d0 && a2->f0x10_64 == *(uint64_u *)&g_1498f78c8) {
        if (a2->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
            return 1;
        }
    }
    v2 = (struct s_142edd1f0_32 *)a1->f0x8_64;
    v3 = (void *)v2->f0x38_64;
    if (*(uint32_u *)(v3 != NULL ? (uint64_t)v3 + 8 : (uint64_t)&g_14671a1d0) != v1 || v2->f0x40_32 != a2->f0x3c_32) {
        return 1;
    }
    if (*(uint128_u *)&a2->f0x10_64 != *(uint128_u *)a1->f0x10_64) {
        return 1;
    }
    *(uint8_t *)a1->f0x0_64 = 1;
    return 0;
}

void sub_142edd280(struct s_142edd280_0 *a1)
{
    struct s_142edd280_32 *v1;
    uint32_t v2, v8, v12, v17;
    void *v3, *v6, *v7, *v13, *v16;
    uint64_t v4, v5, v9, v11, v14, v15;
    struct s_142edd280_34 *v10;
    struct s_142edd280_35 *v18;
    struct class_146396ed0 *v19;

    if (a1->f0x14_32 == 0) {
        return;
    }
    v1 = (struct s_142edd280_32 *)sub_140604ec0(((struct s_140604ec0_0 *)(a1)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x2c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        v7 = ((char *)(v6)) + 4;
        if ((uint8_t)sub_144fd5f50(*(uint32_u *)v7) == 0) goto continue_b9;
        v8 = *(uint32_u *)v6;
        if ((uint8_t)sub_1413f4ab0(v8) == 0) goto continue_b9;
        v9 = ((uint64_t)(((char *)(sub_141b16390(a1, v8))) + 304));
        v10 = ((struct s_14003d350_38 *)(*(ptr_u *)v9));
        if (v10 != NULL && v10->f0x30_8 == 3) {
            v11 = ((uint64_t)(sub_141b16390(a1, *(uint32_u *)v7)));
            sub_142edcbb0(a1, ((struct s_140001440_32 *)(*(uint64_u *)v9)), ((struct class_146393b60 *)(v11)), 1, 0);
        }
    continue_b9:
        v5 = v5 + 8;
    } while (v4 != v5);
    v12 = v1->f0x2c_32;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)v1->f0x30_64;
    v14 = (uint64_t)v12 << 3;
    v15 = 0;
    do {
        v16 = ((char *)(v13)) + v15;
        v17 = *(uint32_u *)(((char *)(v16)) + 4);
        if ((uint8_t)sub_144fd5f50(v17) == 0) goto continue_b16;
        if ((uint8_t)sub_1413f4ab0(*(uint32_u *)v16) == 0) goto continue_b16;
        v18 = (struct s_142edd280_35 *)sub_141b16390(a1, v17);
        sub_141c80410(((struct s_140bfd4b0_0 *)(sub_141b16390(a1, *(uint32_u *)v16))), 0x7665a942, 0);
        v19 = (struct class_146396ed0 *)v18->f0x518_64;
        if (v19 != NULL) {
            ((struct class_146396ed0 *)(v19))->vf16();
        }
    continue_b16:
        v15 = v15 + 8;
    } while (v14 != v15);
    return;
}

void sub_142edd3c0(struct class_146395130 *a1, struct s_142edd3c0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v9, v11, v13, v21, v23, v25;
    bool v3, v7, v10, v15, v19, v22, v27, v31;
    uint8_t v4;
    uint64_t v8, v20;
    uint64_t v12, v14, v16, v17, v18, v24, v26, v28, v29, v30;
    uint64_t local_48;

    v1 = a1->f0x77a8_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x77a8_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x77a3_8;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x77a8)));
            if (__builtin_expect(!!(v4 != 0), 1)) {
                return;
            }
            v5 = a1->f0x77a8_32;
            for (;;) {
                if ((v5 & 0x10000ff) == 0) {
                    v6 = atomic_cas32((uint64_t)&a1->f0x77a8_32, v5, v5 | 0x1000000);
                    v7 = v5 == v6;
                    if (v5 == v6) {
                        a1->f0x77a0_32 = a2->f0x8_32;
                        a1->f0x7798_64 = a2->f0x0_64;
                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x77a8))); return;
                    }
                    v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                } else {
                    v8 = v5;
                    v9 = atomic_cas32((uint64_t)&a1->f0x77a8_32, v5, v5 + 0x10000);
                    v10 = v5 == v9;
                    if (v5 != v9) {
                        v5 = v10 ? v8 : (uint64_t)v9;
                        continue;
                    }
                    v11 = ((uint32_t)a1->f0x77b8_64 >> 7) & 0xffffff;
                    if (v11 != 0) {
                        v12 = a1->f0x77b8_64;
                        v13 = v11;
                        for (;;) {
                            if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                                pause();
                                v12 = a1->f0x77b8_64;
                            } else {
                                v14 = atomic_cas64((uint64_t)&a1->f0x77b8_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                                v15 = v12 == v14;
                                v16 = v15 ? v12 : v14;
                                if (v12 == v16) goto L_b36;
                                v12 = v16;
                            }
                            if (v13 == 1) break;
                            v13 = v13 - 1;
                        }
                    }
                    v17 = a1->f0x77b8_64;
                    do {
                        local_48 = v17;
                        for (; v17 <= 4294967295; v17 = local_48) {
                            if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x77b8, 1, &local_48) != 0) goto L_b36;
                        }
                        v18 = atomic_cas64((uint64_t)&a1->f0x77b8_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                        v19 = v17 == v18;
                        v17 = v19 ? v17 : v18;
                    } while (local_48 != (uint64_t)v17);
                L_b36:
                    v5 = v8;
                }
            }
        } else {
            v20 = v1;
            v21 = atomic_cas32((uint64_t)&a1->f0x77a8_32, v1, v1 + 256);
            v22 = v1 == v21;
            if (v1 != v21) {
                v1 = v22 ? v20 : (uint64_t)v21;
                continue;
            }
            v23 = ((uint32_t)a1->f0x77b0_64 >> 7) & 0xffffff;
            if (v23 != 0) {
                v24 = a1->f0x77b0_64;
                v25 = v23;
                for (;;) {
                    if (__builtin_expect(!!(v24 < 4294967296), 0)) {
                        pause();
                        v24 = a1->f0x77b0_64;
                    } else {
                        v26 = atomic_cas64((uint64_t)&a1->f0x77b0_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                        v27 = v24 == v26;
                        v28 = v27 ? v24 : v26;
                        if (v24 == v28) goto L_b17;
                        v24 = v28;
                    }
                    if (v25 == 1) break;
                    v25 = v25 - 1;
                }
            }
            v29 = a1->f0x77b0_64;
            do {
                local_48 = v29;
                for (; v29 <= 4294967295; v29 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x77b0, 1, &local_48) != 0) goto L_b17;
                }
                v30 = atomic_cas64((uint64_t)&a1->f0x77b0_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                v31 = v29 == v30;
                v29 = v31 ? v29 : v30;
            } while (local_48 != (uint64_t)v29);
        L_b17:
            v1 = v20;
        }
    }
}

uint64_t sub_142edd5b0(struct class_146395130 *a1, void *a2)
{
    void *v1, *v3, *v12;
    uint32_t v2, v4, v5, v6, v14;
    uint64_t v7, v8, v9, v10, v11, v13;
    bool v15;

    v1 = ((char *)((void *)a1)) + 0x7800;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x77c8_32;
    v3 = (void *)a1->f0x77d0_64;
    v4 = v2 << 4;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    do {
        v11 = (uint64_t)v3 + v10 + 8;
        v12 = *(ptr_u *)v11;
        v13 = VCALL(v12, 1)(v12, v8);
        if ((uint8_t)sub_144fd5f50((uint32_t)v13) != 0) {
            sub_140d2fc30(((struct class_146393b60 *)(*(uint64_u *)v11)), a2);
        }
        if (v5 == v4) {
            v14 = v4;
            goto continue_b18;
        }
        v14 = v5 + 1;
        for (;;) {
            v15 = v14 == v4;
            if (v14 >= v4) {
                if (v15) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) goto continue_b18;
            v14 = v14 + 1;
        }
        v14 = v4;
    continue_b18:
        v8 = (uint8_t)(v14 << 4);
        v10 = (uint64_t)(v14 >> 4) * 272 + v8 + 16;
        v5 = v14;
    } while (v10 != v9);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_142edd6f0(struct class_146395130 *a1)
{
    struct s_142edd6f0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    struct class_1463f1b30 *v5;
    struct class_1463a0480 *v6;
    struct class_14639aa60 *v7;
    uint32_t local_1c;

    v1 = ((struct s_141d68720_32 *)(*(ptr_u *)&g_14aae3b70));
    v2 = v1->f0x40_32;
    sub_140019da0(v2, &local_1c);
    v3 = local_1c;
    if (a1->f0x7790_32 != v3) {
        v4 = sub_144da4370(((uint64_t)v2 & 0xffffffffffffff00) | v1->f0x100_8);
        a1->f0x7790_32 = v3;
        sub_142edd7c0(a1);
        sub_14333a1b0();
        if ((uint8_t)v4 == 0) {
            v5 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
            if (v5 != NULL) {
                sub_14332eac0(v5);
            }
            v6 = ((struct class_1463a0480 *)(*(ptr_u *)&g_149dc62b8));
            if (v6 != NULL) {
                v6->vt->vf20(v6);
            }
            v7 = ((struct class_14639aa60 *)(*(ptr_u *)&g_1492e0468));
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v7->vt->vf5(v7, 0);
                ((struct class_14639aa60 *)(*(uint64_u *)&g_1492e0468))->sub_145ed0850();
            }
            a1->f0x77c0_8 = 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1452d3cd0(((struct s_140500000_0 *)(&g_14abb6920))) != 0), 0)) {
        sub_145bef800(a1, 1); return;
    }
    return;
}

void sub_142edd7c0(struct class_146395130 *a1)
{
    void *v1, *v7, *v9;
    struct s_142edd7c0_32 *v2;
    uint32_t v3, v5, v10, v14, v15;
    uint64_t v4, v8, v12;
    struct s_142edd7c0_33 *v6, *v16;
    struct s_142edd7c0_35 *v11;
    struct s_142edd7c0_34 *v13;
    uint8_t local_108[128];
    uint8_t local_88[64];

    v1 = ((char *)((void *)a1)) + 0x7780;
    sub_145d18c50(((struct s_140003fc0_0 *)(v1)));
    v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff000001e3;
    v3 = v2->f0x4_32 + 1;
    v4 = 0xffffffffffffff40;
    for (;;) {
        v5 = v3 - 1;
        if (v3 == 1) {
            v6 = ((struct s_14041bc50_35 *)(((char *)((void *)v2)) + 96));
            break;
        }
        v7 = (void *)v2->f0x8_64;
        v8 = v4 + 192;
        if (*(uint32_u *)(((char *)(v7)) + v4 + 336) == 483) {
            v6 = ((struct s_14041bc50_35 *)(((char *)(v7)) + v8));
            break;
        }
        v3 = v5;
        v4 = v8;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (v6->f0x94_32 == -1) {
        return;
    }
    v9 = ((char *)((void *)v6)) + 148;
    do {
        *(uint128_t *)local_108 = 0;
        sub_145a2e2c0(v6, ((uint64_t)(local_108)));
        v10 = *(uint32_u *)&local_108[4];
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = ((struct s_142edd7c0_35 *)(*(ptr_u *)&local_108[8]));
            v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 6);
            do {
                if (__builtin_expect(!!(sub_140604f30(a1->f0x7784_32, ((void *)(a1->f0x7788_64)), v11->f0x0_32) == 0), 0)) {
                    sub_14586fbf0(((struct s_140003fc0_0 *)(v1)), v11);
                }
                v11 = ((struct s_142edd7c0_35 *)(((char *)((void *)v11)) + 72));
                v12 = v12 - 72;
            } while (v12 != 0);
        }
        v13 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v15 = *(uint32_u *)v9 + 1;
        v14 = v13->f0x4_32;
        for (;;) {
            if (v15 >= v14) {
                v6 = ((struct s_14041bc50_35 *)(((char *)((void *)v13)) + 96));
                break;
            }
            v16 = (struct s_142edd7c0_33 *)(v13->f0x8_64 + (uint64_t)v15 * 192);
            if (v16->f0x90_32 == v6->f0x90_32) {
                v6 = v16;
                break;
            }
            v15 = v15 + 1;
        }
        sub_145d17cd0(((struct s_140003fc0_0 *)(local_108)));
        v9 = ((char *)((void *)v6)) + 148;
    } while (v6->f0x94_32 != -1);
    return;
}

void sub_142edd990(struct s_142edd990_0 *a1, struct s_142edd990_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v4 = a1->f0x8_64;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(4, (v2 << 2) + (v2 << 3));
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = a2->f0x4_32;
        }
        v6 = (uint32_t)v2;
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (v6 << 2) + (v6 << 3));
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = a1->f0x8_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_142edda60(struct class_146308290 *a1)
{
    sub_141a3d800(a1);
    sub_14189dd20(a1);
    sub_14213d570(a1);
    sub_143eb99f0(a1->f0x348_32);
    sub_142eddaa0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1); return;
}

void sub_142eddaa0(struct class_146395130 *a1, struct class_146308290 *a2)
{
    uint32_t v1, v4;
    struct s_142eddaa0_32 *v2;
    uint64_t v3;
    uint64_t local_20;

    if (a2 == NULL) {
        return;
    }
    sub_142ba2480(&local_20, ((struct s_140057970_32 *)(((char *)((void *)a1)) + 0x7c58)));
    v1 = a1->f0x7c4c_32;
    if (v1 == 0) {
        sub_142363360(((struct s_1400716e0_0 *)(local_20)));
        return;
    }
    v2 = (struct s_142eddaa0_32 *)a1->f0x7c50_64;
    v3 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3);
    do {
        v4 = v2->f0x80_32;
        if (v4 != 0 && v4 == a2->f0x348_32) {
            sub_142eddb30(((struct s_1400cacd0_33 *)(v2)));
            v2->f0x80_32 = 0;
        }
        v2 = ((struct s_140096f50_193 *)(((char *)((void *)v2)) + 136));
        v3 = v3 - 136;
    } while (v3 != 0);
    sub_142363360(((struct s_1400716e0_0 *)(local_20)));
    return;
}

void sub_142eddb30(struct s_142eddb30_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3;
    uint8_t local_38[8];

    if (a1->f0x84_32 == 0) {
        return;
    }
    sub_140644b10(((struct s_140005030_32 *)(local_38)), 2);
    v1 = a1->f0x84_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 5208;
    v4 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 136);
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(ptr_u *)(*(uint64_u *)v5 + 5232);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    }
    sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v6)) + 5512)), v1, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 129) & 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
    a1->f0x84_32 = 0;
    sub_140644920(((struct s_140005030_32 *)(local_38)));
    return;
}

void sub_142eddc70(uint32_t a1)
{
    struct s_145c3a800_0 *v1;
    uint64_t v2, v5, v6, v7, v8, v11, v15, v16, v17, v18, v21;
    struct class_146395130 *v3;
    struct s_142eddc70_32 *v4;
    bool v9, v19;
    uint32_t v10, v20;
    void *v12, *v13, *v22, *v23;
    struct s_142eddc70_33 *v14;

    if (a1 == 32) {
        sub_142edd6f0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)));
        v1 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
        v2 = 32;
    } else {
        if (__builtin_expect(!!(a1 != 16), 1)) {
            if (a1 != 2) {
                return;
            }
            sub_145d18d40();
            sub_145d18dc0();
            sub_145d18e40();
            sub_145d18ec0();
            sub_145d18f40();
            sub_145d18fc0();
            sub_145d19040();
            sub_145d18300();
            sub_145d18380();
            sub_145d18400();
            sub_145d18480();
            sub_145d18500();
            sub_145d18580();
            sub_145d18600();
            sub_145d18680();
            sub_145d18700();
            sub_145d18780();
            sub_145d18900();
            sub_145d18800();
            sub_145d18880();
            sub_145d18980();
            sub_145d18a00();
            sub_145d18a80();
            v3 = (struct class_146395130 *)sub_144f97130(0x7c80);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                ((struct class_146395130 *)(v3))->ctor();
            }
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55f0));
            *(ptr_u *)&g_14a922bd8 = v3;
            v5 = v4->f0x20_64;
            for (;;) {
                if ((uint32_t)v5 == 0x1fffe) break;
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
                v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
                v9 = v5 == v8;
                if (__builtin_expect(!!(v5 == v8), 0)) {
                    v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                    v11 = v4->f0x28_64 + v6;
                    *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                    v12 = (void *)v4->f0x0_64;
                    if (v12 == NULL) break;
                    v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                    if (v4->f0x18_64 != 0) {
                        sub_14004c030(v4, v13);
                    }
                    sub_142edaa20(((struct s_142edaa20_0 *)(v13)), 1);
                    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1568));
                    *(ptr_u *)&g_147ed1690 = v13;
                    v15 = v14->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v15 == 0x1fffe) break;
                        v16 = (uint64_t)(uint32_t)v15 << 2;
                        v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
                        v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
                        v19 = v15 == v18;
                        if (v15 == v18) {
                            v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
                            v21 = v14->f0x28_64 + v16;
                            *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
                            v22 = (void *)v14->f0x0_64;
                            if (v22 == NULL) break;
                            v23 = ((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15;
                            if (v14->f0x18_64 != 0) {
                                sub_14004c030(v14, v23);
                            }
                            ((struct class_146393b60 *)((struct class_146393b60 *)v23))->ctor(((void *)(*(uint64_u *)&g_147ed1690)));
                            *(ptr_u *)&g_147ed1698 = v23;
                            sub_142eca790(((struct class_146393b60 *)(v23)), 0, 0xffffffff, 0); return;
                        }
                        v15 = v19 ? v15 : v18;
                    }
                    __trap("bp");
                }
                v5 = v9 ? v5 : v8;
            }
            __trap("bp");
        }
        v1 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
        v2 = 16;
    }
    sub_145c3a800(v1, v2); return;
}

void sub_142edde80(uint32_t a1)
{
    struct class_146393b60 *v1;
    struct class_146395130 *v2;
    struct class_146395130 *v3;
    struct s_1421b9400_0 *v4;
    struct s_1421b9400_0 *v5;
    struct s_1421b9400_0 *v6;
    struct s_1421b9400_0 *v7;
    struct s_1421b9400_0 *v8;
    struct s_1421b9400_0 *v9;
    struct s_1421b9400_0 *v10;
    struct s_1421b9400_0 *v11;
    struct s_1421b9400_0 *v12;
    struct s_1421b9400_0 *v13;
    struct s_1421b9400_0 *v14;
    struct s_1421b9400_0 *v15;
    struct s_1421b9400_0 *v16;
    struct s_1421b9400_0 *v17;
    struct s_1421b9400_0 *v18;
    struct s_1421b9400_0 *v19;
    struct s_1421b9400_0 *v20;
    struct s_1421b9400_0 *v21;
    struct s_1421b9400_0 *v22;
    struct s_1421b9400_0 *v23;
    struct s_1421b9400_0 *v24;
    struct s_1421b9400_0 *v25;
    struct s_1421b9400_0 *v26;

    sub_142ede2f0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (a1 != 1) {
        return;
    }
    v1 = ((struct class_146393b60 *)(*(ptr_u *)&g_147ed1698));
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    v2 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
    *(uint64_u *)&g_147ed1698 = 0;
    *(uint64_u *)&g_147ed1690 = 0;
    sub_142ede330(v2);
    v3 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 1);
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55e8));
    *(uint64_u *)&g_14a922bd8 = 0;
    if (v4 != NULL) {
        sub_1421b9400(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed5618));
    *(uint64_u *)&g_147ed55e8 = 0;
    if (v5 != NULL) {
        sub_1421b9400(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55d0));
    *(uint64_u *)&g_147ed5618 = 0;
    if (v6 != NULL) {
        sub_1421b9400(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55e0));
    *(uint64_u *)&g_147ed55d0 = 0;
    if (v7 != NULL) {
        sub_1421b9400(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 56);
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed5620));
    *(uint64_u *)&g_147ed55e0 = 0;
    if (v8 != NULL) {
        sub_1421b9400(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 56);
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55d8));
    *(uint64_u *)&g_147ed5620 = 0;
    if (v9 != NULL) {
        sub_1421b9400(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 56);
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed5610));
    *(uint64_u *)&g_147ed55d8 = 0;
    if (v10 != NULL) {
        sub_1421b9400(v10);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 56);
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15a0));
    *(uint64_u *)&g_147ed5610 = 0;
    if (v11 != NULL) {
        sub_1421b9400(v11);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 56);
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15a8));
    *(uint64_u *)&g_147ed15a0 = 0;
    if (v12 != NULL) {
        sub_1421b9400(v12);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 56);
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15b0));
    *(uint64_u *)&g_147ed15a8 = 0;
    if (v13 != NULL) {
        sub_1421b9400(v13);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 56);
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15b8));
    *(uint64_u *)&g_147ed15b0 = 0;
    if (v14 != NULL) {
        sub_1421b9400(v14);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 56);
    }
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15c0));
    *(uint64_u *)&g_147ed15b8 = 0;
    if (v15 != NULL) {
        sub_1421b9400(v15);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 56);
    }
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15c8));
    *(uint64_u *)&g_147ed15c0 = 0;
    if (v16 != NULL) {
        sub_1421b9400(v16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 56);
    }
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15d0));
    *(uint64_u *)&g_147ed15c8 = 0;
    if (v17 != NULL) {
        sub_1421b9400(v17);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 56);
    }
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15d8));
    *(uint64_u *)&g_147ed15d0 = 0;
    if (v18 != NULL) {
        sub_1421b9400(v18);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 56);
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15e0));
    *(uint64_u *)&g_147ed15d8 = 0;
    if (v19 != NULL) {
        sub_1421b9400(v19);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 56);
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15e8));
    *(uint64_u *)&g_147ed15e0 = 0;
    if (v20 != NULL) {
        sub_1421b9400(v20);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 56);
    }
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1600));
    *(uint64_u *)&g_147ed15e8 = 0;
    if (v21 != NULL) {
        sub_1421b9400(v21);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 56);
    }
    v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15f0));
    *(uint64_u *)&g_147ed1600 = 0;
    if (v22 != NULL) {
        sub_1421b9400(v22);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 56);
    }
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15f8));
    *(uint64_u *)&g_147ed15f0 = 0;
    if (v23 != NULL) {
        sub_1421b9400(v23);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 56);
    }
    v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1608));
    *(uint64_u *)&g_147ed15f8 = 0;
    if (v24 != NULL) {
        sub_1421b9400(v24);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 56);
    }
    v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1610));
    *(uint64_u *)&g_147ed1608 = 0;
    if (v25 != NULL) {
        sub_1421b9400(v25);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 56);
    }
    v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1618));
    *(uint64_u *)&g_147ed1610 = 0;
    if (v26 != NULL) {
        sub_1421b9400(v26);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 56);
    }
    *(uint64_u *)&g_147ed1618 = 0;
    return;
}

void sub_142ede2f0(struct class_146395130 *a1, uint32_t a2)
{
    if (a2 == 8) {
        sub_142ede390(a1, 0x5959a381, 0);
        sub_1410c26a0(a1);
        a1->f0x7790_32 = 0;
    }
    return;
}

void sub_142ede330(struct class_146395130 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    sub_14595fc20();
    sub_142edaf20(a1, __noarg, __noarg, __noarg);
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 32;
        v3 = (uint64_t)v1 * 1328;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 1328;
            v3 = v3 - 1328;
        } while (v3 != 0);
    }
    a1->f0x10_64 = 23;
    return;
}

uint64_t sub_142ede390(struct class_146395130 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v7, v8, v9;
    struct s_141c80410_0 *v2;
    uint32_t v4;
    void *v5, *v10;

    if ((uint8_t)a3 == 0) {
        a1->f0x7794_8 = 0;
    }
    sub_142ede470();
    if (a1->f0x14_32 == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_140bfd4b0_0 *)(((char *)((void *)a1)) + 32));
        v3 = 0;
        do {
            sub_141c80410(v2, a2, a3);
            v1 = a1->f0x14_32;
            v3 = v3 + 1;
            v2 = ((struct s_140bfd4b0_0 *)(((char *)((void *)v2)) + 1328));
        } while (v3 < v1);
    }
    if (a2 == 0x5959a381) {
        v4 = a1->f0x7774_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x7778_64;
            v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
            v7 = 0;
            do {
                sub_142ede630(((struct s_142ede630_0 *)(*(uint64_u *)(((char *)(v5)) + v7))));
                v7 = v7 + 24;
            } while (v6 != v7);
            v1 = a1->f0x14_32;
        }
    }
    if ((uint32_t)v1 != 0) {
        v8 = (uint64_t)(uint32_t)v1 * 1328;
        v9 = 0;
        do {
            v10 = ((char *)((void *)a1)) + v9;
            v1 = sub_142ed12b0(((struct s_1404dd080_0 *)(*(uint64_u *)(((char *)(v10)) + 48))), *(uint32_u *)(((char *)(v10)) + 44));
            v9 = v9 + 1328;
        } while (v8 != v9);
    }
    if (a2 == 0x6159aad9) {
        a1->f0x77c0_8 = 1;
    }
    return v1;
}

void sub_142ede470(void)
{
    int64_t v1, v2, v11, v14;
    uint64_t v3, v8, v9, v12, v19, v21;
    uint16_t v4, v15;
    bool v5;
    void *v6, *v7, *v10, *v13, *v16, *v17, *v20, *v22;
    int32_t v18;

    v1 = *(uint64_u *)&g_14abb6900;
    v2 = *(uint64_u *)&g_14abb6908;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        v3 = *(uint64_u *)&g_147ed16d8;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint64_u *)&g_147ed16d8 = 0;
        *(uint8_t *)&g_147ed16d0 = 1;
        *(uint16_u *)&g_147ed16e0 = 0;
        *(uint16_u *)&g_147ed16e8 = 0;
    } else {
        v5 = *(uint8_t *)&g_147ed16d0 == 0;
        v4 = *(uint16_u *)&g_147ed16e0;
        if (v5) {
            if (v4 == 0) {
                return;
            }
            v6 = *(ptr_u *)&g_147ed16d8;
            v7 = ((char *)(v6)) + 8;
            v8 = 0;
            while (*(uint64_u *)v7 != (uint64_t)v2 || *(uint64_u *)(((char *)(v7)) - 8) != (uint64_t)v1) {
                v8 = v8 + 1;
                if (v4 == v8) {
                    return;
                }
                v7 = ((char *)(v7)) + 24;
            }
        } else {
            if (v4 == 0) {
                return;
            }
            v6 = *(ptr_u *)&g_147ed16d8;
            v9 = v4;
            v10 = v6;
            v11 = v4;
            do {
                v12 = v9 >> 1;
                v13 = ((char *)(v10)) + ((v12 + (v9 & 0xfffffffffffffffe)) << 3);
                v14 = *(uint64_u *)v13;
                if ((uint8_t)(v14 == v1 ? (uint32_t)(*(int64_u *)(((char *)(v13)) + 8) < v2) : (uint32_t)(v14 < v1)) == 0) {
                    v9 = v12;
                } else {
                    v9 = ~v12 + v11;
                    v10 = ((char *)(v13)) + 24;
                }
                v11 = v9;
            } while (v11 > 0);
            if ((uint64_t)v10 == (uint64_t)v6 + (uint64_t)v4 * 24 || *(uint64_u *)(((char *)(v10)) + 8) != (uint64_t)v2 || *(uint64_u *)v10 != (uint64_t)v1) {
                return;
            }
            v8 = ((uint64_t)v10 - (uint64_t)v6) / 24;
        }
        if ((int32_t)v8 < 0) {
            return;
        }
        if (v5) {
            v15 = v4 - 1;
            *(uint16_u *)&g_147ed16e0 = v15;
            v16 = ((char *)(v6)) + (uint64_t)v15 * 24;
            v17 = ((char *)(v6)) + (uint64_t)(uint16_t)v8 * 24;
            *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)(((char *)(v16)) + 16);
            *(uint128_u *)v17 = *(uint128_u *)v16;
        } else {
            v18 = (uint32_t)v4 - 1;
            if (v18 > (uint16_t)v8) {
                v19 = (uint16_t)v8;
                v20 = ((char *)(v6)) + v19 * 24;
                v21 = (uint32_t)v18 - v19;
                do {
                    *(uint64_u *)(((char *)(v20)) + 16) = *(uint64_u *)(((char *)(v20)) + 40);
                    v22 = ((char *)(v20)) + 24;
                    *(uint128_u *)v20 = *(uint128_u *)v22;
                    v20 = v22;
                    v21 = v21 - 1;
                } while (v21 != 0);
            }
            *(uint16_u *)&g_147ed16e0 = v18;
        }
    }
    return;
}

void sub_142ede630(struct s_142ede630_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;
    struct s_142ede630_32 *v4;
    uint64_t v5, v6;

    v1 = ((char *)((void *)a1)) + 144;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (void *)a1->f0x58_64;
    v3 = a1->f0x54_32;
    if (v3 != 0) {
        v4 = ((struct s_140003fc0_0 *)(((char *)(v2)) + 8));
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        do {
            sub_141cb33c0(v4);
            v6 = v4->f0x8_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            v4->f0x8_64 = 0;
            v4 = ((struct s_140003fc0_0 *)(((char *)((void *)v4)) + 24));
            v5 = v5 - 24;
        } while (v5 != 0);
        v2 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x58_64 = 0;
    a1->f0x50_32 = 0;
    if (a1->f0x70_64 != 0) {
        a1->f0x70_64 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int8_t sub_142ede6e0(void)
{
    sub_142eddc70(2);
    return 1;
}

uint64_t sub_142ede700(void)
{
    struct s_142ede700_32 *v1;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1404dd470(v1->f0x9c_32)));
}

void *sub_142ede720(struct class_146395130 *a1, struct s_142ede720_1 *a2)
{
    uint8_t v1;
    struct s_142ede720_34 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v15, v16, v19, v22, v23, v25, v26, v27, v28, v31, v35, v36,
        v37, v38, v41, v43, v45, v46, v47, v48, v51, v55, v56, v57, v58, v61, v63;
    bool v7, v17, v29, v39, v49, v59;
    uint32_t v8, v18, v30, v40, v50, v60;
    void *v10, *v11, *v20, *v32, *v33, *v42, *v52, *v53, *v62;
    struct s_142ede720_35 *v12;
    struct class_146393b60 *v21;
    struct s_142ede720_32 *v24;
    struct s_142ede720_33 *v34;
    struct s_142ede720_36 *v44;
    struct s_142ede720_37 *v54;

    v1 = a2->f0x30_8;
    if (v1 == 2) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55f0));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v11);
        }
        sub_142edaa20(((struct s_142edaa20_0 *)(v11)), 1);
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1568));
        v13 = v12->f0x20_64;
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) {
                __trap("bp");
            }
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (v13 != v16) {
                v13 = v17 ? v13 : v16;
            } else {
                break;
            }
        }
        v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
        v19 = v12->f0x28_64 + v14;
        *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
        v20 = (void *)v12->f0x0_64;
        if (v20 == NULL) {
            __trap("bp");
        }
        v21 = ((struct class_146393b60 *)(((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13));
        if (v12->f0x18_64 != 0) {
            sub_14004c030(v12, v21);
        }
        ((struct class_146393b60 *)(v21))->ctor(v11);
        v22 = 0xa2000000;
        v23 = (uint32_t)sub_140f58b50(a1, v22);
    } else if (v1 == 4) {
        v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55f0));
        v25 = v24->f0x20_64;
        for (;;) {
            if ((uint32_t)v25 == 0x1fffe) {
                __trap("bp");
            }
            v26 = (uint64_t)(uint32_t)v25 << 2;
            v27 = (*(uint32_u *)(v24->f0x28_64 + v26) & 0x1ffff) | (v25 & 0xffffffff00000000);
            v28 = atomic_cas64((uint64_t)&v24->f0x20_64, v25, v27);
            v29 = v25 == v28;
            if (v25 != v28) {
                v25 = v29 ? v25 : v28;
            } else {
                break;
            }
        }
        v30 = atomic_add32((uint64_t)&v24->f0x10_32, 1);
        v31 = v24->f0x28_64 + v26;
        *(uint32_u *)v31 = *(uint32_u *)v31 | v24->f0x30_32;
        v32 = (void *)v24->f0x0_64;
        if (v32 == NULL) {
            __trap("bp");
        }
        v33 = ((char *)(v32)) + v24->f0x8_32 * (uint32_t)v25;
        if (v24->f0x18_64 != 0) {
            sub_14004c030(v24, v33);
        }
        sub_142edaa20(((struct s_142edaa20_0 *)(v33)), 1);
        v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1568));
        v35 = v34->f0x20_64;
        for (;;) {
            if ((uint32_t)v35 == 0x1fffe) {
                __trap("bp");
            }
            v36 = (uint64_t)(uint32_t)v35 << 2;
            v37 = (*(uint32_u *)(v34->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000);
            v38 = atomic_cas64((uint64_t)&v34->f0x20_64, v35, v37);
            v39 = v35 == v38;
            if (v35 != v38) {
                v35 = v39 ? v35 : v38;
            } else {
                break;
            }
        }
        v40 = atomic_add32((uint64_t)&v34->f0x10_32, 1);
        v41 = v34->f0x28_64 + v36;
        *(uint32_u *)v41 = *(uint32_u *)v41 | v34->f0x30_32;
        v42 = (void *)v34->f0x0_64;
        if (v42 == NULL) {
            __trap("bp");
        }
        v21 = ((struct class_146393b60 *)(((char *)(v42)) + v34->f0x8_32 * (uint32_t)v35));
        if (v34->f0x18_64 != 0) {
            sub_14004c030(v34, v21);
        }
        ((struct class_146393b60 *)(v21))->ctor(v33);
        v43 = 0xa3000000;
        v23 = (uint32_t)sub_140f58b50(a1, v43);
    } else {
        if (__builtin_expect(!!(v1 != 3), 0)) {
            return NULL;
        }
        if ((uint8_t)sub_140de0400(((struct s_140604ec0_0 *)(a1)), a2->f0x9c_32) == 0) {
            v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55f0));
            v45 = v44->f0x20_64;
            for (;;) {
                if ((uint32_t)v45 == 0x1fffe) {
                    __trap("bp");
                }
                v46 = (uint64_t)(uint32_t)v45 << 2;
                v47 = (*(uint32_u *)(v44->f0x28_64 + v46) & 0x1ffff) | (v45 & 0xffffffff00000000);
                v48 = atomic_cas64((uint64_t)&v44->f0x20_64, v45, v47);
                v49 = v45 == v48;
                if (v45 != v48) {
                    v45 = v49 ? v45 : v48;
                } else {
                    break;
                }
            }
            v50 = atomic_add32((uint64_t)&v44->f0x10_32, 1);
            v51 = v44->f0x28_64 + v46;
            *(uint32_u *)v51 = *(uint32_u *)v51 | v44->f0x30_32;
            v52 = (void *)v44->f0x0_64;
            if (v52 == NULL) {
                __trap("bp");
            }
            v53 = ((char *)(v52)) + v44->f0x8_32 * (uint32_t)v45;
            if (v44->f0x18_64 != 0) {
                sub_14004c030(v44, v53);
            }
            sub_142edaa20(((struct s_142edaa20_0 *)(v53)), 1);
            v54 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1568));
            v55 = v54->f0x20_64;
            for (;;) {
                if ((uint32_t)v55 == 0x1fffe) {
                    __trap("bp");
                }
                v56 = (uint64_t)(uint32_t)v55 << 2;
                v57 = (*(uint32_u *)(v54->f0x28_64 + v56) & 0x1ffff) | (v55 & 0xffffffff00000000);
                v58 = atomic_cas64((uint64_t)&v54->f0x20_64, v55, v57);
                v59 = v55 == v58;
                if (v55 != v58) {
                    v55 = v59 ? v55 : v58;
                } else {
                    break;
                }
            }
            v60 = atomic_add32((uint64_t)&v54->f0x10_32, 1);
            v61 = v54->f0x28_64 + v56;
            *(uint32_u *)v61 = *(uint32_u *)v61 | v54->f0x30_32;
            v62 = (void *)v54->f0x0_64;
            if (v62 == NULL) {
                __trap("bp");
            }
            v21 = ((struct class_146393b60 *)(((char *)(v62)) + v54->f0x8_32 * (uint32_t)v55));
            if (v54->f0x18_64 != 0) {
                sub_14004c030(v54, v21);
            }
            ((struct class_146393b60 *)(v21))->ctor(v53);
            v63 = 0xa1000000;
            v23 = (uint32_t)sub_140f58b50(a1, v63);
        } else {
            v23 = (uint32_t)sub_142ec0be0(a1, a2);
            v21 = (struct class_146393b60 *)sub_141b16390(a1, v23);
        }
    }
    if ((uint8_t)sub_144fd5f20((uint32_t)v23) == 0) {
        sub_1413bc480(a1, v21, (uint32_t)v23);
    }
    sub_142eca790(v21, a2, (uint32_t)v23, 0);
    return (void *)v21;
}

uint64_t sub_142edeaf0(struct s_142edeaf0_0 *a1, void *a2)
{
    void *v1, *v6;
    uint32_t v2, v8, v9;
    uint128_t v3;
    uint64_t v4, v5, v7, v10, v11;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = *(uint128_u *)(((char *)(a2)) + 32);
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            if (v3 == *(uint128_u *)(((char *)(v1)) + v5)) {
                return v2;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
    }
    v6 = ((char *)(a2)) + 32;
    if (v2 != a1->f0x0_32) {
        v7 = v2;
    } else {
        v8 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v8 << 4);
        v9 = a1->f0x4_32;
        if (v9 != 0) {
            memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v9 << 4);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = v8;
        v7 = a1->f0x4_32;
    }
    v11 = v7 << 4;
    a1->f0x4_32 = (uint32_t)v7 + 1;
    *(uint128_u *)(((char *)(v1)) + v11) = *(uint128_u *)v6;
    return v11;
}

void sub_142edebb0(struct s_142edebb0_0 *a1, struct s_142edeaf0_0 *a2, uint32_t a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    sub_142edeaf0(a2, a1);
    if ((((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(a1->f0x38_64))) ^ 1) | (uint8_t)a3) == 1) {
        v1 = a1->f0x10_16;
        if (v1 != 0) {
            v2 = (void *)a1->f0x8_64;
            v3 = (uint32_t)v1 << 3;
            v4 = 0;
            do {
                sub_142edebb0(((struct s_142edebb0_0 *)(*(uint64_u *)(((char *)(v2)) + v4))), a2, a3);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    return;
}

int32_t sub_142edec20(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;
    void *v3, *v6;
    uint64_t v4, v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147ed16a0)));
    v1 = *(uint32_u *)&g_147ed16c4;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed16a0)));
        return v2;
    }
    v3 = *(ptr_u *)&g_147ed16c8;
    v4 = (uint64_t)v1 * 104;
    v5 = 0;
    for (;;) {
        v6 = ((char *)(v3)) + v5;
        if (*(uint32_u *)(((char *)(v6)) + 40) == a1 && *(uint32_u *)(((char *)(v6)) + 44) == a2) break;
        v5 = v5 + 104;
        if (v4 == v5) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed16a0)));
            return v2;
        }
    }
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed16a0)));
    return v2;
}

void sub_142edec80(uint64_t a1, uint32_t a2, struct s_14192d780_1 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t rbp;
    uint8_t v1, v4;
    uint32_t v2, v7, v8, v15, v19, v26, v30, v38, v41, v42, v54, v65, v66, v73;
    struct s_142edec80_32 *v3;
    uint64_t v5, v6, v10, v11, v14, v21, v22, v23, v35, v36, v39, v40, v43, v46, v52, v55, v56, v59, v60,
        v69, v71, v74, v75, v78;
    void *v9, *v12, *v13, *v18, *v20, *v24, *v25, *v32, *v34, *v45, *v47, *v48, *v49, *v50, *v51, *v53,
        *v57, *v58, *v61, *v62, *v63, *v64, *v67, *v68, *v70, *v72, *v76, *v77;
    struct s_142edec80_33 *v16;
    struct s_142edec80_34 *v17;
    struct s_145416470_1 *v27;
    struct s_142edec80_35 *v28;
    struct s_142edec80_36 *v29;
    struct s_142edec80_39 *v31;
    uint16_t v33;
    struct s_142edec80_40 *v37;
    struct s_142edec80_41 *v44;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint32_t local_d8;
    uint8_t local_d0[40];
    uint8_t local_a8[72];
    uint64_t local_60;

    v1 = a8;
    v2 = (rbp & 0xffffffffffffff00) | v1;
    v3 = (struct s_142edec80_32 *)a6;
    v4 = a7;
    v5 = a4;
    sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a5);
    *(uint64_u *)&local_a8[64] = ((uint64_u)(sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v5)));
    local_d8 = a2;
    *(uint64_u *)local_d0 = 0;
    *(uint8_t *)&local_d0[8] = 0;
    *(uint128_u *)&local_d0[16] = 0;
    sub_14192d780(((struct s_140d95680_0 *)(local_d0)), a3);
    *(uint64_u *)&local_a8[40] = 0;
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a8[32] = 0;
    sub_142216360(&local_60);
    v6 = local_60;
    *(uint64_u *)&local_a8[56] = a1;
    *(uint64_u *)&local_a8[40] = v6;
    if ((void *)local_a8 == v3) {
        v7 = *(uint32_u *)&local_a8[4];
    } else {
        v8 = *(uint32_u *)&local_a8[4];
        if (v8 != 0) {
            v9 = *(ptr_u *)&local_a8[8];
            v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5);
            v11 = 0;
            do {
                v12 = ((char *)(v9)) + v11;
                *(uint32_u *)(((char *)(v12)) + 20) = 0;
                v13 = ((char *)(v12)) + 24;
                v14 = *(uint64_u *)v13;
                if (__builtin_expect(!!(v14 != 0), 0)) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(((char *)(v12)) + 16) = 0;
                *(uint64_u *)v13 = 0;
                v11 = v11 + 40;
            } while (v10 != v11);
        }
        *(uint32_u *)&local_a8[4] = 0;
        v15 = v3->f0x4_32;
        if (v15 == 0) {
            v7 = 0;
        } else {
            v16 = (struct s_142edec80_33 *)v3->f0x8_64;
            v17 = ((struct s_142edc010_32 *)(*(ptr_u *)&local_a8[8]));
            *(uint32_u *)local_e8 = a4;
            local_e0 = v15;
            if (*(uint32_u *)local_a8 < v15) {
                if (v17 != NULL) {
                    sub_144d9c130(((uint64_t)(v17)));
                }
                *(uint64_u *)&local_a8[8] = 0;
                *(uint32_u *)local_a8 = 0;
                v17 = (struct s_142edec80_34 *)sub_144d9c140(8, ((uint64_t)v15 << 3) + ((uint64_t)v15 << 5));
                *(ptr_u *)&local_a8[8] = v17;
                if (v17 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)local_a8 = v15;
            }
            v18 = ((char *)((void *)v16)) + (uint64_t)v15 * 40;
            do {
                if (v17 == NULL) goto continue_b22;
                *(uint128_u *)v17 = *(uint128_u *)v16;
                *(uint128_u *)&v17->f0x10_32 = 0;
                v19 = v16->f0x14_32;
                if (v19 != 0) {
                    v20 = (void *)v16->f0x18_64;
                    v21 = (uint64_t)v19 << 3;
                    v22 = sub_144d9c140(4, v21);
                    v17->f0x18_64 = v22;
                    if (__builtin_expect(!!(v22 == 0), 0)) {
                        __trap("bp");
                    }
                    v17->f0x10_32 = v19;
                    v23 = 0;
                    do {
                        v24 = (void *)(v22 + v23);
                        if (v24 != NULL) {
                            v25 = ((char *)(v20)) + v23;
                            *(uint32_u *)v24 = *(uint32_u *)v25;
                            *(uint8_t *)(((char *)(v24)) + 4) = *(uint8_t *)(((char *)(v25)) + 4);
                        }
                        v23 = v23 + 8;
                    } while (v21 != v23);
                    v17->f0x14_32 = v19;
                }
                v17->f0x20_8 = v16->f0x20_8;
            continue_b22:
                v16 = ((struct s_1418cec60_40 *)(((char *)((void *)v16)) + 40));
                v17 = ((struct s_142edc010_32 *)(((char *)((void *)v17)) + 40));
            } while (v16 != v18);
            v7 = local_e0;
            v5 = *(uint32_u *)local_e8;
            v4 = a7;
            *(uint32_u *)&local_a8[4] = v7;
        }
    }
    v26 = a5;
    *(uint32_u *)&local_d0[36] = v26;
    *(uint32_u *)&local_d0[32] = v5;
    *(uint32_u *)&local_a8[48] = 0x17722648;
    *(uint8_t *)&local_a8[53] = v1;
    *(uint8_t *)&local_a8[52] = v4;
    if (v7 != 0) {
        v27 = ((struct s_1401eb240_34 *)(*(ptr_u *)&local_a8[8]));
        local_e0 = (uint64_t)v27 + (uint64_t)v7 * 40;
        do {
            v28 = ((struct s_1405334e0_37 *)(*(ptr_u *)&local_a8[64]));
            *(ptr_u *)local_e8 = v27;
            v29 = (struct s_142edec80_36 *)sub_145416470(((struct s_1404dd080_0 *)(v28->f0x10_64)), v27);
            if (v29 == NULL) goto continue_b39;
            sub_142edeaf0(((struct s_140003fc0_0 *)(&local_a8[16])), v29);
            v30 = *(uint32_u *)(*(uint64_u *)local_e8 + 20);
            if (v30 == 0) goto continue_b39;
            v31 = ((struct s_1400554e0_0 *)(*(ptr_u *)(*(uint64_u *)local_e8 + 24)));
            v32 = ((char *)((void *)v31)) + ((uint64_t)v30 << 3);
            do {
                v33 = v29->f0x10_16;
                if (v33 == 0) goto continue_b38;
                v34 = (void *)v29->f0x8_64;
                v35 = (uint32_t)v33 << 3;
                v36 = 0;
                do {
                    v37 = ((struct s_1400df830_33 *)(*(ptr_u *)(((char *)(v34)) + v36)));
                    if (v37->f0x40_32 == v31->f0x0_32 && v31->f0x4_8 == 1) {
                        sub_142edebb0(((struct s_142edebb0_0 *)(v37)), ((struct s_140003fc0_0 *)(&local_a8[16])), v2);
                    }
                    v36 = v36 + 8;
                } while (v35 != v36);
            continue_b38:
                v31 = ((struct s_1400554e0_0 *)(((char *)((void *)v31)) + 8));
            } while (v31 != v32);
        continue_b39:
            v27 = (struct s_145416470_1 *)(*(uint64_u *)local_e8 + 40);
        } while ((uint64_t)v27 != local_e0);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147ed16a0)));
    v38 = *(uint32_u *)&g_147ed16c4;
    if (v38 != *(uint32_u *)&g_147ed16c0) {
        v39 = v38;
        v40 = *(uint64_u *)&g_147ed16c8;
    } else {
        v41 = (v38 > 1 ? v38 >> 1 : 1) + v38;
        v40 = sub_144d9c140(8, (uint64_t)v41 * 104);
        v42 = *(uint32_u *)&g_147ed16c4;
        if (v42 != 0) {
            v43 = (uint64_t)v42 * 104;
            v44 = ((struct s_142eb1c50_32 *)(*(ptr_u *)&g_147ed16c8));
            v45 = ((char *)((void *)v44)) + v43;
            v46 = 0;
            do {
                v47 = (void *)(v40 + v46);
                if (v47 != NULL) {
                    v48 = ((char *)((void *)v44)) + v46;
                    v49 = ((char *)(v47)) + 8;
                    *(uint32_u *)v47 = *(uint32_u *)v48;
                    *(uint64_u *)v49 = 0;
                    *(uint8_t *)(((char *)(v47)) + 16) = 0;
                    *(uint128_u *)(((char *)(v47)) + 24) = 0;
                    sub_14192d780(((struct s_140d95680_0 *)(v49)), ((struct s_140d95680_0 *)(((char *)(v48)) + 8)));
                    v50 = ((char *)(v47)) + 48;
                    *(uint64_u *)(((char *)(v47)) + 40) = *(uint64_u *)(((char *)(v48)) + 40);
                    *(uint128_u *)v50 = 0;
                    sub_142edc010(((struct s_142edc010_0 *)(v50)), ((struct s_142edc010_1 *)(((char *)(v48)) + 48)));
                    v51 = ((char *)(v47)) + 64;
                    *(uint128_u *)v51 = 0;
                    sub_142ed3da0(((struct s_140253d00_0 *)(v51)), ((struct s_140058f30_0 *)(((char *)(v48)) + 64)));
                    *(uint64_u *)(((char *)(v47)) + 94) = *(uint64_u *)(((char *)(v48)) + 94);
                    *(uint128_u *)(((char *)(v47)) + 80) = *(uint128_u *)(((char *)(v48)) + 80);
                }
                v46 = v46 + 104;
            } while (v43 != v46);
            do {
                v44->f0x44_32 = 0;
                v52 = v44->f0x48_64;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                v44->f0x40_32 = 0;
                v44->f0x48_64 = 0;
                v53 = (void *)v44->f0x38_64;
                v54 = v44->f0x34_32;
                if (v54 != 0) {
                    v55 = ((uint64_t)v54 << 3) + ((uint64_t)v54 << 5);
                    v56 = 0;
                    do {
                        v57 = ((char *)(v53)) + v56;
                        *(uint32_u *)(((char *)(v57)) + 20) = 0;
                        v58 = ((char *)(v57)) + 24;
                        v59 = *(uint64_u *)v58;
                        if (v59 != 0) {
                            sub_144d9c130(v59);
                        }
                        *(uint32_u *)(((char *)(v57)) + 16) = 0;
                        *(uint64_u *)v58 = 0;
                        v56 = v56 + 40;
                    } while (v55 != v56);
                    v53 = (void *)v44->f0x38_64;
                }
                v44->f0x34_32 = 0;
                if (v53 != NULL) {
                    sub_144d9c130(((uint64_t)(v53)));
                }
                v44->f0x30_32 = 0;
                v44->f0x38_64 = 0;
                sub_140d95680(((struct s_140d95680_0 *)(((char *)((void *)v44)) + 8)));
                v44 = ((struct s_142eb1c50_32 *)(((char *)((void *)v44)) + 104));
            } while (v44 != v45);
        }
        v60 = *(uint64_u *)&g_147ed16c8;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
        *(uint64_u *)&g_147ed16c8 = v40;
        *(uint32_u *)&g_147ed16c0 = v41;
        v39 = *(uint32_u *)&g_147ed16c4;
    }
    *(uint32_u *)&g_147ed16c4 = v39 + 1;
    if (__builtin_expect(!!(v40 != 0), 1)) {
        v61 = (void *)(v40 + (uint64_t)(uint32_t)v39 * 104);
        *(uint32_u *)v61 = local_d8;
        v62 = ((char *)(v61)) + 8;
        *(uint64_u *)v62 = 0;
        *(uint8_t *)(((char *)(v61)) + 16) = 0;
        *(uint128_u *)(((char *)(v61)) + 24) = 0;
        sub_14192d780(((struct s_140d95680_0 *)(v62)), ((struct s_140d95680_0 *)(local_d0)));
        v63 = ((char *)(v61)) + 48;
        *(uint64_u *)(((char *)(v61)) + 40) = *(uint64_u *)&local_d0[32];
        *(uint128_u *)v63 = 0;
        sub_142edc010(((struct s_142edc010_0 *)(v63)), ((struct s_142edc010_1 *)(local_a8)));
        v64 = ((char *)(v61)) + 64;
        *(uint128_u *)v64 = 0;
        v65 = *(uint32_u *)&local_a8[20];
        v66 = *(uint32_u *)&local_a8[16];
        if (((v66 != 0) | (v65 == 0)) != 1) {
            v67 = (void *)sub_144d9c140(8, (uint64_t)v65 << 4);
            v68 = ((char *)(v61)) + 72;
            *(ptr_u *)v68 = v67;
            if (v67 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v64 = v65;
            memcpy(v67, ((void *)(*(uint64_u *)&local_a8[24])), (uint64_t)*(uint32_u *)&local_a8[20] << 4);
            v69 = *(uint64_u *)v68;
            *(uint64_u *)v64 = *(uint64_u *)&local_a8[16];
            *(uint64_u *)&local_a8[16] = 0;
            if (v69 != 0) {
                sub_144d9c130(v69);
            }
        } else {
            *(uint32_u *)v64 = v66;
            *(uint32_u *)(((char *)(v61)) + 68) = v65;
            *(uint32_u *)&local_a8[20] = 0;
        }
        v70 = ((char *)(v61)) + 72;
        *(uint64_u *)v70 = *(uint64_u *)&local_a8[24];
        *(uint64_u *)v70 = 0;
        *(uint64_u *)&local_a8[24] = 0;
        *(uint32_u *)&local_a8[16] = 0;
        *(uint64_u *)(((char *)(v61)) + 94) = *(uint64_u *)&local_a8[46];
        *(uint128_u *)(((char *)(v61)) + 80) = *(uint128_u *)&local_a8[32];
    }
    *(uint64_u *)*(uint64_u *)&local_a8[56] = *(uint64_u *)&local_a8[40];
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed16a0)));
    *(uint32_u *)&local_a8[20] = 0;
    v71 = *(uint64_u *)&local_a8[24];
    if (v71 != 0) {
        sub_144d9c130(v71);
    }
    *(uint32_u *)&local_a8[16] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    v72 = *(ptr_u *)&local_a8[8];
    v73 = *(uint32_u *)&local_a8[4];
    if (v73 != 0) {
        v74 = ((uint64_t)v73 << 3) + ((uint64_t)v73 << 5);
        v75 = 0;
        do {
            v76 = ((char *)(v72)) + v75;
            *(uint32_u *)(((char *)(v76)) + 20) = 0;
            v77 = ((char *)(v76)) + 24;
            v78 = *(uint64_u *)v77;
            if (v78 != 0) {
                sub_144d9c130(v78);
            }
            *(uint32_u *)(((char *)(v76)) + 16) = 0;
            *(uint64_u *)v77 = 0;
            v75 = v75 + 40;
        } while (v74 != v75);
        v72 = *(ptr_u *)&local_a8[8];
    }
    *(uint32_u *)&local_a8[4] = 0;
    if (v72 != NULL) {
        sub_144d9c130(((uint64_t)(v72)));
    }
    *(uint32_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0;
    sub_140d95680(((struct s_140d95680_0 *)(local_d0)));
    return;
}

void sub_142edf3b0(struct class_146395130 *a1, uint64_t a2, struct s_142edf3b0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    void *v1, *v8, *v13, *v16, *v19, *v21, *v39, *v40, *v54, *v55, *v57, *v59, *v60, *v66, *v73;
    struct s_145416470_1 *v2;
    uint64_t v3, v4, v7, v9, v12, v14, v17, v24, v27, v31, v44, v49, v50, v56, v58, v61, v62, v63, v64,
        v65, v67, v68, v70, v77;
    struct s_142edf3b0_33 *v5;
    struct s_142edf3b0_48 *v6;
    uint32_t v10, v15, v18, v20, v29, v34, v35, v36, v37, v43, v45, v48, v51, v52, v69, v71, v74, v76;
    uint16_t v11;
    struct s_142edf3b0_35 *v22;
    struct s_142ebe5c0_0 *v23, *v28, *v32;
    struct s_142edf3b0_36 *v25;
    struct s_142edf3b0_37 *v26;
    struct s_142edf3b0_38 *v30;
    struct s_142edf3b0_39 *v33;
    struct s_1415a4f20_0 *v38;
    uint128_t v41;
    uint8_t v42;
    struct class_146395130 *v46;
    struct s_1400fd6e0_0 *v47;
    struct class_146395130 *v53;
    struct s_140c38280_0 *v72;
    struct s_142edf3b0_42 *v75;
    uint64_t local_678;
    uint64_t local_670;
    uint8_t local_668[48];
    uint128_t local_638;
    uint64_t local_620;
    uint32_t local_618;
    uint32_t local_614;
    uint32_t local_610;
    uint32_t local_60c;
    uint32_t local_608;
    uint32_t local_604;
    uint8_t local_600[18];
    uint8_t local_5d9[97];
    uint8_t local_578[53];
    uint8_t local_540[52];
    uint128_t local_508;
    uint8_t local_4f8[80];
    uint8_t local_498[24];
    uint8_t local_480[48];
    uint8_t local_450[413];
    uint8_t local_2b0[8];
    uint8_t local_250[15];
    uint8_t local_241[249];
    uint8_t local_148[15];
    uint8_t local_139[249];

    v1 = *(ptr_u *)a4;
    v2 = (struct s_145416470_1 *)a5;
    local_678 = (uint64_t)a1;
    *(uint64_u *)&local_668[24] = a2;
    v3 = VTCALL(v1, 1)(a4);
    v4 = VCALL(a3, 1)(a3);
    sub_142edfe20(((struct s_14007c4d0_32 *)(local_600)), (uint32_t)v4, (uint32_t)v3);
    *(uint16_u *)&local_600[16] = 0;
    *(v256_u *)&local_5d9[65] = v256(0, 0, 0, 0);
    v5 = (struct s_142edf3b0_33 *)sub_145416470(((struct s_1404dd080_0 *)(a3->f0x10_64)), v2);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = ((struct s_142edf3b0_48 *)(*(ptr_u *)&local_668[24]));
        v7 = *(uint64_u *)&local_600[8];
        v6->f0x0_64 = *(uint64_u *)local_600;
        v6->f0x8_64 = v7;
    } else {
        v8 = (void *)v5->f0x38_64;
        v9 = a6;
        *(ptr_u *)&local_668[32] = a3;
        *(ptr_u *)&local_668[40] = a4;
        local_670 = (uint64_t)v5;
        v10 = *(uint32_u *)(v8 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v8 + 8);
        *(uint64_u *)&local_540[8] = 0;
        *(uint32_u *)&local_540[16] = 0x9e01fdab;
        *(uint8_t *)&local_540[20] = 0;
        *(ptr_u *)local_540 = (void *)&g_1466e4b30;
        *(uint128_u *)&local_540[24] = *(uint128_u *)v2;
        *(uint64_u *)&local_540[40] = v9;
        *(uint32_u *)&local_540[48] = v10;
        *(uint128_t *)local_668 = 0;
        v11 = v5->f0x10_16;
        if (v11 != 0) {
            v12 = (uint32_t)v11 << 3;
            v13 = *(ptr_u *)(local_670 + 8);
            v14 = 0;
            v15 = 0;
            v16 = NULL;
            do {
                sub_142edfe40(((struct s_1400910d0_0 *)(local_498)), ((struct s_1400682f0_33 *)(*(uint64_u *)(((char *)(v13)) + v14))));
                if (__builtin_expect(!!(v15 == *(uint32_u *)local_668), 0)) {
                    sub_1409ef630(((struct s_140058f30_0 *)(local_668)), (v15 < 2 ? 1 : v15 >> 1) + v15);
                    v17 = *(uint32_u *)&local_668[4];
                    v16 = *(ptr_u *)&local_668[8];
                } else {
                    v17 = v15;
                }
                v18 = v17 + 1;
                *(uint32_u *)&local_668[4] = v18;
                if (v16 != NULL) {
                    v19 = ((char *)(v16)) + (uint64_t)(uint32_t)v17 * 88;
                    sub_1409ef5a0(((struct s_1409ef5a0_0 *)(v19)), ((struct s_1409ef5a0_0 *)(local_498)));
                    *(uint128_u *)(((char *)(v19)) + 56) = *(uint128_u *)&local_480[32];
                    sub_1409ef500(((struct s_140058f30_0 *)(((char *)(v19)) + 72)), ((struct s_1400095e0_32 *)(local_450)));
                }
                sub_140bfec60(((struct s_140058f30_0 *)(local_450)));
                ((struct class_14655d110 *)((struct class_14655d110 *)local_480))->dtor();
                v14 = v14 + 8;
                v15 = v18;
            } while (v12 != v14);
        }
        v20 = a8;
        v21 = (void *)a7;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_638)), 1);
        v22 = (struct s_142edf3b0_35 *)local_670;
        v23 = (struct s_142ebe5c0_0 *)v22->f0x38_64;
        v24 = sub_142ebe5c0(v23);
        v25 = ((struct class_146393b60 *)(*(ptr_u *)&local_668[40]));
        v26 = ((struct class_146393b60 *)(*(ptr_u *)&local_668[32]));
        if ((uint8_t)v24 != 0) {
            v27 = ((uint64_t)(sub_140d302c0(v25, *(uint32_u *)(v23 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v23 + 8), v21, v20)));
            if (v27 == 0) {
                local_604 = *(uint32_u *)&g_1498f70b0;
                sub_144fa9690(((struct s_141fe5280_0 *)(local_498)), ((struct s_1405334e0_37 *)(v25)), &local_604, 0);
                v28 = (struct s_142ebe5c0_0 *)v22->f0x38_64;
                v29 = *(uint32_u *)(v28 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v28 + 8);
                *(uint128_t *)local_4f8 = *(uint128_u *)v21;
                *(uint32_u *)&local_4f8[16] = v29;
                *(uint32_u *)&local_4f8[20] = v20;
                v30 = (struct s_142edf3b0_38 *)sub_144fa9df0(local_4f8, ((struct s_140609c80_0 *)(local_498)), 0);
                if (v30->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v30->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v30->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v30->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
                    local_638 = *(uint128_u *)v30;
                }
                sub_144fa9760(((struct s_140609c80_0 *)(local_498)));
            } else {
                local_638 = *(uint128_u *)(v27 + 32);
            }
        }
        local_508 = local_638;
        v31 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v22->f0x44_8);
        v32 = (struct s_142ebe5c0_0 *)v22->f0x38_64;
        ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_498))->ctor_3(*(uint32_u *)(v32 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v32 + 8), a6, v21, v20, (uint8_t)v31, ((uint64_t)(local_668)), 0x9e01fdab, ((uint64_t)(&local_508)), 1);
        v33 = (struct s_142edf3b0_39 *)sub_145416470(((struct s_1404dd080_0 *)(v26->f0x10_64)), ((struct s_1401eb240_34 *)(a5)));
        if (v33 != NULL) {
            *(uint8_t *)&local_450[412] = v33->f0x44_8;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_608 = *(uint32_u *)&g_1498f70b0;
        sub_144fa9690(((struct s_141fe5280_0 *)(local_4f8)), ((struct s_1405334e0_37 *)(v25)), &local_608, 0);
        sub_1408f7240(((struct s_1408f7240_0 *)(local_498)), ((struct class_146393b60 *)(*(uint64_u *)&local_4f8[72])));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_60c = 4;
        sub_142ed6cd0(((struct s_1408f87b0_0 *)(local_498)), ((struct s_140609c80_0 *)(local_4f8)), &local_60c);
        local_610 = *(uint32_u *)&g_1498f70b0;
        sub_144fa9690(((struct s_141fe5280_0 *)(local_2b0)), ((struct s_1405334e0_37 *)(v26)), &local_610, 0);
        sub_1413b6f50(((struct s_140ce0c50_1 *)(local_540)), ((struct s_140609c80_0 *)(local_2b0)), 0);
        if ((*(uint32_u *)&local_2b0[4] | *(uint32_u *)&local_4f8[4]) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_14114a590(v26, local_578, ((struct s_14114a5a0_2 *)(local_540)), 0);
            v34 = *(uint32_u *)local_578;
            *(uint32_u *)&local_600[8] = v34;
            if (__builtin_expect(!!(v34 == *(uint32_u *)&g_14ab3cd80), 0)) {
                v35 = v34;
            } else {
                if (__builtin_expect(!!(VCALL(v22, 7)(v22)   == 0), 0)) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_14583d700(v25, local_578, ((struct class_14671a1e0 *)(local_498)), 0);
                    v36 = *(uint32_u *)local_578;
                    *(uint32_u *)&local_600[12] = v36;
                    v37 = v36;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v38 = (struct s_1415a4f20_0 *)sub_142ec2410(v25, 0x9e01fdab, 0, 0);
                    local_620 = (uint64_t)v38;
                    if (v38 != NULL) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_1415a4f20(v38, ((struct s_1408f87b0_0 *)(local_498)), 0);
                        v39 = (void *)local_670;
                        v40 = (void *)VCALL(v39, 7)(v39);
                        v41 = local_638;
                        v42 = *(uint8_t *)&local_450[392];
                        v43 = *(uint32_u *)&local_480[24];
                        *(uint64_u *)&local_578[8] = 0;
                        *(uint32_u *)&local_578[16] = 0x9e01fdab;
                        *(uint8_t *)&local_578[20] = 0;
                        *(ptr_u *)local_578 = (void *)&g_14655d1a0;
                        *(uint128_u *)&local_578[24] = v41;
                        if (v40 == NULL) {
                            v44 = 0;
                        } else {
                            v44 = VCALL(v40, 1)(v40);
                        }
                        *(uint64_u *)&local_578[40] = v44;
                        *(uint32_u *)&local_578[48] = v43;
                        *(uint8_t *)&local_578[52] = v42;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_142ed7e60(v38, ((struct s_142ec06b0_2 *)(local_578)), 0);
                        sub_140daaba0(v25, &local_614, &local_620);
                        v45 = local_614;
                        *(ptr_u *)local_578 = (void *)&g_14655d1a0;
                        *(uint32_u *)&local_600[12] = v45;
                        ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_578))->vf1();
                    }
                    v37 = *(uint32_u *)&local_600[12];
                }
                v46 = (struct class_146395130 *)local_678;
                if (v37 != *(uint32_u *)&g_14ab3cd80) {
                    v47 = ((struct s_1400716e0_0 *)(((char *)((void *)v46)) + 0x7c58));
                    sub_1400fd6e0(v47);
                    v48 = v46->f0x7c4c_32;
                    if (v48 != v46->f0x7c48_32) {
                        v49 = v48;
                        v50 = v46->f0x7c50_64;
                    } else {
                        v51 = (v48 > 1 ? v48 >> 1 : 1) + v48;
                        v50 = sub_144d9c140(8, ((uint64_t)v51 << 7) + ((uint64_t)v51 << 3));
                        v52 = v46->f0x7c4c_32;
                        if (v52 != 0) {
                            v53 = (struct class_146395130 *)local_678;
                            local_670 = (uint64_t)v47;
                            v54 = (void *)(v50 + 39);
                            v55 = (void *)v53->f0x7c50_64;
                            v56 = ((uint64_t)v52 << 7) + ((uint64_t)v52 << 3);
                            v57 = ((char *)(v55)) + 39;
                            v58 = 0;
                            do {
                                v59 = (void *)(v50 + v58);
                                if (v59 == NULL) goto continue_b53;
                                v60 = ((char *)(v55)) + v58;
                                *(uint64_u *)v59 = *(uint64_u *)v60;
                                *(uint32_u *)(((char *)(v59)) + 8) = *(uint32_u *)(((char *)(v60)) + 8);
                                *(uint32_u *)(((char *)(v59)) + 12) = *(uint32_u *)(((char *)(v60)) + 12);
                                *(uint16_u *)(((char *)(v59)) + 16) = *(uint16_u *)(((char *)(v60)) + 16);
                                v61 = *(uint64_u *)(((char *)(v60)) + 112);
                                if (v61 != 0) {
                                    ((fn_t)v61)(((uint64_t)v54 + v58) & 0xfffffffffffffff0, ((uint64_t)v57 + v58) & 0xfffffffffffffff0);
                                }
                                *(uint64_u *)(((char *)(v59)) + 104) = *(uint64_u *)(((char *)(v60)) + 104);
                                *(uint64_u *)(((char *)(v59)) + 112) = v61;
                                *(uint64_u *)(((char *)(v59)) + 120) = *(uint64_u *)(((char *)(v60)) + 120);
                                *(uint64_u *)(((char *)(v59)) + 128) = *(uint64_u *)(((char *)(v60)) + 128);
                            continue_b53:
                                v58 = v58 + 136;
                            } while (v56 != v58);
                            v47 = (struct s_1400fd6e0_0 *)local_670;
                            v62 = 0;
                            do {
                                v63 = *(uint64_u *)(((char *)(v55)) + v62 + 120);
                                if (v63 != 0) {
                                    ((fn_t)v63)(((uint64_t)v57 + v62) & 0xfffffffffffffff0);
                                }
                                v62 = v62 + 136;
                            } while (v56 != v62);
                        }
                        v64 = *(uint64_u *)(local_678 + 0x7c50);
                        if (v64 != 0) {
                            sub_144d9c130(v64);
                        }
                        v46 = (struct class_146395130 *)local_678;
                        v25 = ((struct class_146393b60 *)(*(ptr_u *)&local_668[40]));
                        v26 = ((struct class_146393b60 *)(*(ptr_u *)&local_668[32]));
                        v46->f0x7c50_64 = v50;
                        v46->f0x7c48_32 = v51;
                        v49 = v46->f0x7c4c_32;
                    }
                    v46->f0x7c4c_32 = v49 + 1;
                    if (v50 != 0) {
                        v65 = (uint32_t)v49;
                        v66 = (void *)(v50 + ((v65 << 7) + (v65 << 3)));
                        *(uint64_u *)v66 = *(uint64_u *)local_600;
                        *(uint32_u *)(((char *)(v66)) + 8) = *(uint32_u *)&local_600[8];
                        *(uint32_u *)(((char *)(v66)) + 12) = *(uint32_u *)&local_600[12];
                        *(uint16_u *)(((char *)(v66)) + 16) = *(uint16_u *)&local_600[16];
                        v67 = *(uint64_u *)&local_5d9[73];
                        if (v67 != 0) {
                            ((fn_t)v67)(((uint64_t)v66 + 39) & 0xfffffffffffffff0, (uint64_t)local_5d9 & 0xfffffffffffffff0);
                        }
                        *(uint64_u *)(((char *)(v66)) + 104) = *(uint64_u *)&local_5d9[65];
                        *(uint64_u *)(((char *)(v66)) + 112) = v67;
                        v46 = (struct class_146395130 *)local_678;
                        *(uint64_u *)(((char *)(v66)) + 120) = *(uint64_u *)&local_5d9[81];
                        *(uint64_u *)(((char *)(v66)) + 128) = *(uint64_u *)&local_5d9[89];
                    }
                    sub_140522430(v47);
                    v68 = (uint64_t)local_139 & 0xfffffffffffffff0;
                    if (v68 != 0) {
                        *(ptr_u *)v68 = v46;
                    }
                    v69 = *(uint32_u *)&local_600[8];
                    *(ptr_u *)&local_139[225] = (void *)sub_142edff50;
                    *(ptr_u *)&local_139[233] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_139[241] = (void *)sub_140004380;
                    sub_1413b3e70(((struct s_1404dd080_0 *)(v26->f0x10_64)), v69, ((struct s_1413b3e70_2 *)(local_148)));
                    v70 = (uint64_t)local_241 & 0xfffffffffffffff0;
                    if (v70 != 0) {
                        *(ptr_u *)v70 = v46;
                    }
                    v71 = *(uint32_u *)&local_600[12];
                    *(ptr_u *)&local_241[225] = (void *)sub_142edff50;
                    *(ptr_u *)&local_241[233] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_241[241] = (void *)sub_140004380;
                    sub_1413b3e70(((struct s_1404dd080_0 *)(v25->f0x10_64)), v71, ((struct s_1413b3e70_2 *)(local_250)));
                    v35 = *(uint32_u *)&local_600[8];
                } else {
                    v72 = (struct s_140c38280_0 *)v26->f0x10_64;
                    local_618 = *(uint32_u *)&local_600[8];
                    v73 = (void *)sub_140c38280(v72, &local_618);
                    if (v73 != NULL) {
                        VCALL(v73, 8)(v73);
                    }
                    v74 = *(uint32_u *)&g_14ab3cd80;
                    *(uint32_u *)&local_600[8] = v74;
                    v35 = v74;
                }
            }
            v75 = ((struct s_1400f8e20_33 *)(*(ptr_u *)&local_668[24]));
            v75->f0x0_64 = *(uint64_u *)local_600;
        } else {
            v75 = ((struct s_1400f8e20_33 *)(*(ptr_u *)&local_668[24]));
            v75->f0x0_64 = *(uint64_u *)local_600;
            v35 = *(uint32_u *)&local_600[8];
        }
        v76 = *(uint32_u *)&local_600[12];
        v75->f0x8_32 = v35;
        v75->f0xc_32 = v76;
        sub_144fa9760(((struct s_140609c80_0 *)(local_2b0)));
        sub_144fa9760(((struct s_140609c80_0 *)(local_4f8)));
        ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_498))->dtor();
        sub_140bfec60(((struct s_140058f30_0 *)(local_668)));
    }
    v77 = *(uint64_u *)&local_5d9[81];
    if (v77 != 0) {
        ((fn_t)v77)((uint64_t)local_5d9 & 0xfffffffffffffff0);
    }
    return;
}

struct s_142edfe20_0 *sub_142edfe20(struct s_142edfe20_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    v1 = *(uint32_u *)&g_14ab3cd80;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v1;
    return a1;
}

struct s_142edfe40_0 *sub_142edfe40(struct s_142edfe40_0 *a1, struct s_142edfe40_1 *a2)
{
    uint16_t v1;
    void *v2, *v7, *v8;
    uint64_t v3, v4, v6;
    uint32_t v5;
    uint64_t local_a0;
    uint8_t local_98[24];
    uint8_t local_80[48];
    uint8_t local_50[16];

    sub_142ee0080(((struct s_1409ef5a0_0 *)(a1)), ((struct s_142ee0080_1 *)(a2)));
    *(uint128_u *)(((char *)((void *)a1)) + 56) = *(uint128_u *)(((char *)((void *)a2)) + 32);
    *(uint128_u *)&a1->f0x48_32 = 0;
    v1 = a2->f0x10_16;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint32_t)v1 << 3;
    local_a0 = (uint64_t)&a1->f0x48_32;
    v4 = 0;
    do {
        sub_142edfe40(((struct s_1400910d0_0 *)(local_98)), ((struct s_1400682f0_33 *)(*(uint64_u *)(((char *)(v2)) + v4))));
        v5 = a1->f0x4c_32;
        if (__builtin_expect(!!(v5 == a1->f0x48_32), 0)) {
            sub_1409ef630(((struct s_140058f30_0 *)(local_a0)), (v5 < 2 ? 1 : v5 >> 1) + v5);
            v6 = a1->f0x4c_32;
        } else {
            v6 = v5;
        }
        v7 = (void *)a1->f0x50_64;
        a1->f0x4c_32 = v6 + 1;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + (uint64_t)(uint32_t)v6 * 88;
            sub_1409ef5a0(((struct s_1409ef5a0_0 *)(v8)), ((struct s_1409ef5a0_0 *)(local_98)));
            *(uint128_u *)(((char *)(v8)) + 56) = *(uint128_u *)&local_80[32];
            sub_1409ef500(((struct s_140058f30_0 *)(((char *)(v8)) + 72)), ((struct s_1400095e0_32 *)(local_50)));
        }
        sub_140bfec60(((struct s_140058f30_0 *)(local_50)));
        ((struct class_14655d110 *)((struct class_14655d110 *)local_80))->dtor();
        v4 = v4 + 8;
    } while (v3 != v4);
    return a1;
}

int32_t sub_142edff50(void *a1, struct s_142edff60_1 *a2)
{
    return sub_142edff60(((struct s_142edff60_0 *)(*(uint64_u *)a1)), a2);
}

int32_t sub_142edff60(struct s_142edff60_0 *a1, struct s_142edff60_1 *a2)
{
    uint32_t v1, v7, v10, v12;
    struct s_142edff60_32 *v2, *v4;
    uint64_t v3, v5, v14;
    void *v6, *v9;
    uint8_t v8, v11, v13;
    uint64_t local_40;

    sub_142ba2480(&local_40, ((struct s_140057970_32 *)(((char *)((void *)a1)) + 0x7c58)));
    v1 = a1->f0x7c4c_32;
    if (v1 == 0) {
        return sub_142363360(((struct s_1400716e0_0 *)(local_40)));
    }
    v2 = (struct s_142edff60_32 *)a1->f0x7c50_64;
    v3 = (uint64_t)v1 * 0xffffffffffffff78;
    v4 = v2;
    v5 = 0;
    do {
        v6 = (void *)a2->f0x0_64;
        v7 = v4->f0x0_32;
        if (v7 != ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6)) {
            v8 = 0;
        } else {
            v8 = v4->f0x8_32 == a2->f0x8_32;
        }
        v9 = (void *)a2->f0x0_64;
        v10 = v4->f0x4_32;
        if (v10 != ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9)) {
            v11 = 0;
        } else {
            v12 = v4->f0xc_32;
            v11 = v12 == a2->f0x8_32;
        }
        if ((v8 | v11) != 1) goto continue_142edffed;
        if (v8 != 0) {
            v4->f0x10_8 = 1;
        }
        if (v11 == 0) {
            v13 = v4->f0x11_8;
        } else {
            v4->f0x11_8 = 1;
            v13 = 1;
        }
        if (v4->f0x10_8 != 1 || (v13 & 1) == 0) {
            return sub_142363360(((struct s_1400716e0_0 *)(local_40)));
        }
        v14 = v4->f0x68_64;
        if (v14 != 0) {
            ((fn_t)v14)(((uint64_t)v2 - v5 + 39) & 0xfffffffffffffff0, v4, (uint32_t)(a2->f0xc_32 != 5) + 5);
        }
        sub_142eddb30(((struct s_1400cacd0_33 *)(v4)));
        return sub_142363360(((struct s_1400716e0_0 *)(local_40)));
    continue_142edffed:
        v5 = v5 - 136;
        v4 = ((struct s_142edff60_32 *)(((char *)((void *)v4)) + 136));
    } while (v3 != v5);
    return sub_142363360(((struct s_1400716e0_0 *)(local_40)));
}

struct s_142ee0080_0 *sub_142ee0080(struct s_142ee0080_0 *a1, struct s_142ee0080_1 *a2)
{
    void *v1, *v2, *v3;
    uint64_t v4;

    v1 = (void *)a2->f0x38_64;
    v2 = ((char *)((void *)a1)) + 24;
    a1->f0x0_32 = *(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 8 : (uint64_t)&g_14671a1d0);
    a1->f0x4_32 = a2->f0x40_32;
    a1->f0x8_64 = (int32_t)a2->f0x18_32;
    a1->f0x10_32 = 0;
    v3 = (void *)VCALL(a2, 7)(a2);
    v4 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a2->f0x44_8);
    ((struct class_14655d110 *)((struct class_14655d110 *)v2))->ctor_3((uint8_t)v4, v3);
    return a1;
}
