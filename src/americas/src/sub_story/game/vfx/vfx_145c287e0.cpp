#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c287e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/text/text_141713be0.h"
#include "americas/src/sub_story/game/scene/scene_1418fa430.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/system/system_141a0d500.h"
#include "americas/src/sub_story/game/vfx/vfx_141ceb9c0.h"
#include "americas/src/sub_story/game/system/system_141e182a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/system/system_1442a9880.h"
#include "americas/src/sub_story/game/system/system_1442a9980.h"
#include "americas/src/sub_story/game/system/system_1442a9a80.h"
#include "americas/src/sub_story/game/system/system_1442a9c40.h"
#include "americas/src/sub_story/game/system/system_1442a9d40.h"
#include "americas/src/sub_story/game/system/system_1442a9e40.h"
#include "americas/src/sub_story/game/system/system_1442a9f40.h"
#include "americas/src/sub_story/game/system/system_1442aa040.h"
#include "americas/src/sub_story/game/system/system_1442aa240.h"
#include "americas/src/sub_story/game/system/system_1442aa340.h"
#include "americas/src/sub_story/game/camera/camera_1442aa350.h"
#include "americas/src/sub_story/game/system/system_1442aa450.h"
#include "americas/src/sub_story/game/camera/camera_1442aa650.h"
#include "americas/src/sub_story/game/camera/camera_1442aa750.h"
#include "americas/src/sub_story/game/camera/camera_1442aa880.h"
#include "americas/src/sub_story/game/camera/camera_1442aa980.h"
#include "americas/src/sub_story/game/camera/camera_1442aaab0.h"
#include "americas/src/sub_story/game/system/system_1442aabb0.h"
#include "americas/src/sub_story/game/camera/camera_1442aadb0.h"
#include "americas/src/sub_story/game/system/system_1442aaee0.h"
#include "americas/src/sub_story/game/camera/camera_1442ab0a0.h"
#include "americas/src/sub_story/game/camera/camera_1442ab1d0.h"
#include "americas/src/sub_story/game/camera/camera_1442ab2d0.h"
#include "americas/src/sub_story/game/system/system_1442ab400.h"
#include "americas/src/sub_story/game/camera/camera_1442ab5c0.h"
#include "americas/src/sub_story/game/camera/camera_1442ab6c0.h"
#include "americas/src/sub_story/game/camera/camera_1442ab7f0.h"
#include "americas/src/sub_story/game/audio/audio_1442ab8f0.h"
#include "americas/src/sub_story/game/audio/audio_1442abaf0.h"
#include "americas/src/sub_story/game/camera/camera_1442abcf0.h"
#include "americas/src/sub_story/game/audio/audio_1442abe20.h"
#include "americas/src/sub_story/game/camera/camera_1442ac020.h"
#include "americas/src/sub_story/game/audio/audio_1442ac150.h"
#include "americas/src/sub_story/game/camera/camera_1442ac160.h"
#include "americas/src/sub_story/game/audio/audio_1442ac260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1458876b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145887710.h"
#include "americas/src/sub_story/game/network/network_1458a3810.h"
#include "americas/src/sub_story/game/peds/peds_1458bf270.h"
#include "americas/src/sub_story/game/peds/peds_1458bf2d0.h"
#include "americas/src/sub_story/game/peds/peds_1458c2950.h"
#include "americas/src/sub_story/game/peds/peds_1458c29b0.h"
#include "americas/src/sub_story/game/text/text_1458cc090.h"
#include "americas/src/sub_story/game/text/text_1458cc100.h"
#include "americas/src/sub_story/game/text/text_1458d1240.h"
#include "americas/src/sub_story/game/text/text_1458d12a0.h"
#include "americas/src/sub_story/game/text/text_1458d1310.h"
#include "americas/src/sub_story/game/text/text_1458d1380.h"
#include "americas/src/sub_story/game/script/script_1458e0520.h"
#include "americas/src/sub_story/game/script/script_1458e0580.h"
#include "americas/src/sub_story/game/script/script_1458e2100.h"
#include "americas/src/sub_story/game/script/script_1458e2170.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e6df0.h"
#include "americas/src/sub_story/game/network/network_1458e9ee0.h"
#include "americas/src/sub_story/game/audio/audio_1458fab80.h"
#include "americas/src/sub_story/game/audio/audio_1458fabe0.h"
#include "americas/src/sub_story/game/network/network_145912f60.h"
#include "americas/src/sub_story/game/scene/scene_14591fa30.h"
#include "americas/src/sub_story/game/scene/scene_14591fac0.h"
#include "americas/src/sub_story/game/task/ai_145929d30.h"
#include "americas/src/sub_story/game/animation/animation_1459698b0.h"
#include "americas/src/sub_story/game/audio/audio_14597fb50.h"
#include "americas/src/sub_story/game/peds/peds_1459835e0.h"
#include "americas/src/sub_story/game/peds/peds_145985fc0.h"
#include "americas/src/sub_story/game/network/network_1459a0fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1459a3c60.h"
#include "americas/src/sub_story/game/audio/audio_1459bf100.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ce650.h"
#include "americas/src/sub_story/game/peds/peds_1459e7b60.h"
#include "americas/src/sub_story/game/peds/peds_1459e7c40.h"
#include "americas/src/sub_story/game/audio/audio_1459e9de0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459fa290.h"
#include "americas/src/sub_story/game/renderer/renderer_145a18f50.h"
#include "americas/src/sub_story/game/scene/scene_145a365a0.h"
#include "americas/src/sub_story/game/task/ai_145a6d590.h"
#include "americas/src/sub_story/game/animation/animation_145a85ae0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e630.h"
#include "americas/src/sub_story/game/network/network_145ab3f40.h"
#include "americas/src/sub_story/game/network/network_145ac21d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acaa10.h"
#include "americas/src/sub_story/game/renderer/renderer_145acaae0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acac80.h"
#include "americas/src/sub_story/game/renderer/renderer_145acad50.h"
#include "americas/src/sub_story/game/renderer/renderer_145acae20.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4140.h"
#include "americas/src/sub_story/game/renderer/renderer_145af9c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145afda70.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00440.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00520.h"
#include "americas/src/sub_story/game/renderer/renderer_145b022c0.h"
#include "americas/src/sub_story/game/physics/physics_145b15570.h"
#include "americas/src/sub_story/game/audio/audio_145b15ef0.h"
#include "americas/src/sub_story/game/audio/audio_145b16fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e070.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1eee0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1efe0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c2fcd0.h"
#include "americas/src/sub_story/game/network/network_145df5530.h"
#include "americas/src/sub_story/game/network/network_145df5590.h"
#include "americas/src/sub_story/game/network/network_145df55f0.h"
#include "americas/src/sub_story/game/network/network_145df5670.h"
#include "americas/src/sub_story/game/network/network_145df56d0.h"
#include "americas/src/sub_story/game/network/network_145df56f0.h"
#include "americas/src/sub_story/game/network/network_145df5750.h"
#include "americas/src/sub_story/game/network/network_145df57b0.h"
#include "americas/src/sub_story/game/network/network_145df5810.h"
#include "americas/src/sub_story/game/network/network_145df5870.h"
#include "americas/src/sub_story/game/network/network_145df58d0.h"
#include "americas/src/sub_story/game/network/network_145df5930.h"
#include "americas/src/sub_story/game/streaming/streaming_145df5990.h"
#include "americas/src/sub_story/game/network/network_145df59f0.h"
#include "americas/src/sub_story/game/network/network_145df5a50.h"
#include "americas/src/sub_story/game/network/network_145df5ab0.h"
#include "americas/src/sub_story/game/network/network_145df5b10.h"
#include "americas/src/sub_story/game/network/network_145df5b70.h"
#include "americas/src/sub_story/game/network/network_145df5bd0.h"
#include "americas/src/sub_story/game/network/network_145df5c30.h"
#include "americas/src/sub_story/game/network/network_145df5c40.h"
#include "americas/src/sub_story/game/network/network_145df5ca0.h"
#include "americas/src/sub_story/game/network/network_145df5d00.h"
#include "americas/src/sub_story/game/network/network_145df5d60.h"
#include "americas/src/sub_story/game/network/network_145df5dc0.h"
#include "americas/src/sub_story/game/network/network_145df5e20.h"
#include "americas/src/sub_story/game/network/network_145df5e80.h"
#include "americas/src/sub_story/game/network/network_145df5ee0.h"
#include "americas/src/sub_story/game/network/network_145df5f40.h"
#include "americas/src/sub_story/game/network/network_145df5fa0.h"
#include "americas/src/sub_story/game/network/network_145df6000.h"
#include "americas/src/sub_story/game/network/network_145df6060.h"
#include "americas/src/sub_story/game/network/network_145df60c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145df6120.h"
#include "americas/src/sub_story/game/network/network_145df6180.h"
#include "americas/src/sub_story/game/network/network_145df6280.h"
#include "americas/src/sub_story/game/frontend/frontend_145df6360.h"
#include "americas/src/sub_story/game/network/network_145df63c0.h"
#include "americas/src/sub_story/game/network/network_145df6420.h"
#include "americas/src/sub_story/game/network/network_145df6480.h"
#include "americas/src/sub_story/game/network/network_145df64e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145df6540.h"
#include "americas/src/sub_story/game/network/network_145df65a0.h"
#include "americas/src/sub_story/game/network/network_145df6600.h"
#include "americas/src/sub_story/game/network/network_145df6660.h"
#include "americas/src/sub_story/game/network/network_145df66c0.h"
#include "americas/src/sub_story/game/network/network_145df6720.h"
#include "americas/src/sub_story/game/network/network_145df6780.h"
#include "americas/src/sub_story/game/network/network_145df67e0.h"
#include "americas/src/sub_story/game/network/network_145df6840.h"
#include "americas/src/sub_story/game/network/network_145df68a0.h"
#include "americas/src/sub_story/game/network/network_145df68b0.h"
#include "americas/src/sub_story/game/network/network_145df6910.h"
#include "americas/src/sub_story/game/network/network_145df6970.h"
#include "americas/src/sub_story/game/audio/audio_145df69d0.h"
#include "americas/src/sub_story/game/audio/audio_145df69e0.h"
#include "americas/src/sub_story/game/audio/audio_145df6a50.h"
#include "americas/src/sub_story/game/audio/audio_145df6a60.h"
#include "americas/src/sub_story/game/audio/audio_145df6ac0.h"
#include "americas/src/sub_story/game/audio/audio_145df6b20.h"
#include "americas/src/sub_story/game/audio/audio_145df6b30.h"
#include "americas/src/sub_story/game/audio/audio_145df6b90.h"
#include "americas/src/sub_story/game/audio/audio_145df6bf0.h"
#include "americas/src/sub_story/game/audio/audio_145df6c50.h"
#include "americas/src/sub_story/game/frontend/frontend_145df6cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145df6d10.h"
#include "americas/src/sub_story/game/frontend/frontend_145df6d70.h"
#include "americas/src/sub_story/game/frontend/frontend_145df6dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145df6e30.h"
#include "americas/src/sub_story/game/frontend/frontend_145df6e90.h"
#include "americas/src/sub_story/game/frontend/frontend_145df6ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_145df6f50.h"
#include "americas/src/sub_story/game/frontend/frontend_145df6fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7020.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7080.h"
#include "americas/src/sub_story/game/frontend/frontend_145df70e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7140.h"
#include "americas/src/sub_story/game/frontend/frontend_145df71a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7200.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7260.h"
#include "americas/src/sub_story/game/frontend/frontend_145df72c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7320.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7380.h"
#include "americas/src/sub_story/game/frontend/frontend_145df73e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7440.h"
#include "americas/src/sub_story/game/frontend/frontend_145df74a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7500.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7560.h"
#include "americas/src/sub_story/game/frontend/frontend_145df75c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7620.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7680.h"
#include "americas/src/sub_story/game/frontend/frontend_145df76e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145df76f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7700.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7760.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7770.h"
#include "americas/src/sub_story/game/frontend/frontend_145df77d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7830.h"
#include "americas/src/sub_story/game/network/network_145df7890.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7920.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7980.h"
#include "americas/src/sub_story/game/frontend/frontend_145df79e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145df7a40.h"
#include "americas/src/sub_story/game/peds/peds_145df7aa0.h"
#include "americas/src/sub_story/game/peds/peds_145df7b00.h"
#include "americas/src/sub_story/game/peds/peds_145df7b60.h"
#include "americas/src/sub_story/game/peds/peds_145df7bc0.h"
#include "americas/src/sub_story/game/peds/peds_145df7c20.h"
#include "americas/src/sub_story/game/peds/peds_145df7c80.h"
#include "americas/src/sub_story/game/peds/peds_145df7ce0.h"
#include "americas/src/sub_story/game/peds/peds_145df7d40.h"
#include "americas/src/sub_story/game/peds/peds_145df7da0.h"
#include "americas/src/sub_story/game/peds/peds_145df7e00.h"
#include "americas/src/sub_story/game/peds/peds_145df7e60.h"
#include "americas/src/sub_story/game/peds/peds_145df7ec0.h"
#include "americas/src/sub_story/game/peds/peds_145df7f20.h"
#include "americas/src/sub_story/game/peds/peds_145df7f80.h"
#include "americas/src/sub_story/game/peds/peds_145df7fe0.h"
#include "americas/src/sub_story/game/peds/peds_145df8040.h"
#include "americas/src/sub_story/game/peds/peds_145df80a0.h"
#include "americas/src/sub_story/game/peds/peds_145df8100.h"
#include "americas/src/sub_story/game/peds/peds_145df8110.h"
#include "americas/src/sub_story/game/peds/peds_145df8170.h"
#include "americas/src/sub_story/game/peds/peds_145df81d0.h"
#include "americas/src/sub_story/game/peds/peds_145df8230.h"
#include "americas/src/sub_story/game/peds/peds_145df8290.h"
#include "americas/src/sub_story/game/peds/peds_145df82f0.h"
#include "americas/src/sub_story/game/peds/peds_145df8350.h"
#include "americas/src/sub_story/game/peds/peds_145df83b0.h"
#include "americas/src/sub_story/game/peds/peds_145df8410.h"
#include "americas/src/sub_story/game/peds/peds_145df8470.h"
#include "americas/src/sub_story/game/peds/peds_145df84d0.h"
#include "americas/src/sub_story/game/peds/peds_145df8530.h"
#include "americas/src/sub_story/game/peds/peds_145df8590.h"
#include "americas/src/sub_story/game/peds/peds_145df85f0.h"
#include "americas/src/sub_story/game/peds/peds_145df8650.h"
#include "americas/src/sub_story/game/peds/peds_145df86b0.h"
#include "americas/src/sub_story/game/peds/peds_145df8710.h"
#include "americas/src/sub_story/game/peds/peds_145df8770.h"
#include "americas/src/sub_story/game/peds/peds_145df87d0.h"
#include "americas/src/sub_story/game/peds/peds_145df8830.h"
#include "americas/src/sub_story/game/peds/peds_145df8890.h"
#include "americas/src/sub_story/game/peds/peds_145df88f0.h"
#include "americas/src/sub_story/game/peds/peds_145df8950.h"
#include "americas/src/sub_story/game/peds/peds_145df89b0.h"
#include "americas/src/sub_story/game/peds/peds_145df8a10.h"
#include "americas/src/sub_story/game/peds/peds_145df8a70.h"
#include "americas/src/sub_story/game/peds/peds_145df8ad0.h"
#include "americas/src/sub_story/game/peds/peds_145df8b30.h"
#include "americas/src/sub_story/game/peds/peds_145df8b90.h"
#include "americas/src/sub_story/game/peds/peds_145df8bf0.h"
#include "americas/src/sub_story/game/peds/peds_145df8c50.h"
#include "americas/src/sub_story/game/peds/peds_145df8cb0.h"
#include "americas/src/sub_story/game/peds/peds_145df8d10.h"
#include "americas/src/sub_story/game/peds/peds_145df8d70.h"
#include "americas/src/sub_story/game/peds/peds_145df8dd0.h"
#include "americas/src/sub_story/game/peds/peds_145df8e30.h"
#include "americas/src/sub_story/game/peds/peds_145df8e90.h"
#include "americas/src/sub_story/game/peds/peds_145df8ef0.h"
#include "americas/src/sub_story/game/peds/peds_145df8f50.h"
#include "americas/src/sub_story/game/peds/peds_145df8fb0.h"
#include "americas/src/sub_story/game/peds/peds_145df9010.h"
#include "americas/src/sub_story/game/peds/peds_145df9070.h"
#include "americas/src/sub_story/game/peds/peds_145df90d0.h"
#include "americas/src/sub_story/game/peds/peds_145df9130.h"
#include "americas/src/sub_story/game/peds/peds_145df9190.h"
#include "americas/src/sub_story/game/text/text_145df91f0.h"
#include "americas/src/sub_story/game/text/text_145df9250.h"
#include "americas/src/sub_story/game/text/text_145df92b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145df9310.h"
#include "americas/src/sub_story/game/frontend/frontend_145df9370.h"
#include "americas/src/sub_story/game/frontend/frontend_145df93d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145df9430.h"
#include "americas/src/sub_story/game/peds/peds_145df9490.h"
#include "americas/src/sub_story/game/peds/peds_145df94f0.h"
#include "americas/src/sub_story/game/peds/peds_145df9550.h"
#include "americas/src/sub_story/game/peds/peds_145df95b0.h"
#include "americas/src/sub_story/game/peds/peds_145df9610.h"
#include "americas/src/sub_story/game/peds/peds_145df9670.h"
#include "americas/src/sub_story/game/peds/peds_145df96d0.h"
#include "americas/src/sub_story/game/peds/peds_145df9730.h"
#include "americas/src/sub_story/game/peds/peds_145df9790.h"
#include "americas/src/sub_story/game/peds/peds_145df97f0.h"
#include "americas/src/sub_story/game/peds/peds_145df9850.h"
#include "americas/src/sub_story/game/peds/peds_145df98b0.h"
#include "americas/src/sub_story/game/peds/peds_145df9910.h"
#include "americas/src/sub_story/game/peds/peds_145df9970.h"
#include "americas/src/sub_story/game/peds/peds_145df99d0.h"
#include "americas/src/sub_story/game/peds/peds_145df9a40.h"
#include "americas/src/sub_story/game/peds/peds_145df9aa0.h"
#include "americas/src/sub_story/game/peds/peds_145df9b00.h"
#include "americas/src/sub_story/game/peds/peds_145df9b60.h"
#include "americas/src/sub_story/game/peds/peds_145df9bc0.h"
#include "americas/src/sub_story/game/peds/peds_145df9c20.h"
#include "americas/src/sub_story/game/peds/peds_145df9ca0.h"
#include "americas/src/sub_story/game/peds/peds_145df9d00.h"
#include "americas/src/sub_story/game/peds/peds_145df9d60.h"
#include "americas/src/sub_story/game/peds/peds_145df9d70.h"
#include "americas/src/sub_story/game/peds/peds_145df9dd0.h"
#include "americas/src/sub_story/game/peds/peds_145df9e30.h"
#include "americas/src/sub_story/game/peds/peds_145df9e90.h"
#include "americas/src/sub_story/game/peds/peds_145df9ef0.h"
#include "americas/src/sub_story/game/peds/peds_145df9f50.h"
#include "americas/src/sub_story/game/peds/peds_145df9fb0.h"
#include "americas/src/sub_story/game/peds/peds_145dfa010.h"
#include "americas/src/sub_story/game/peds/peds_145dfa070.h"
#include "americas/src/sub_story/game/peds/peds_145dfa0d0.h"
#include "americas/src/sub_story/game/peds/peds_145dfa180.h"
#include "americas/src/sub_story/game/peds/peds_145dfa1e0.h"
#include "americas/src/sub_story/game/peds/peds_145dfa290.h"
#include "americas/src/sub_story/game/peds/peds_145dfa370.h"
#include "americas/src/sub_story/game/peds/peds_145dfa400.h"
#include "americas/src/sub_story/game/peds/peds_145dfa460.h"
#include "americas/src/sub_story/game/peds/peds_145dfa4c0.h"
#include "americas/src/sub_story/game/scene/scene_145dfa520.h"
#include "americas/src/sub_story/game/scene/scene_145dfa580.h"
#include "americas/src/sub_story/game/scene/scene_145dfa5e0.h"
#include "americas/src/sub_story/game/scene/scene_145dfa640.h"
#include "americas/src/sub_story/game/scene/scene_145dfa6a0.h"
#include "americas/src/sub_story/game/scene/scene_145dfa700.h"
#include "americas/src/sub_story/game/scene/scene_145dfa760.h"
#include "americas/src/sub_story/game/scene/scene_145dfa7c0.h"
#include "americas/src/sub_story/game/scene/scene_145dfa820.h"
#include "americas/src/sub_story/game/scene/scene_145dfa880.h"
#include "americas/src/sub_story/game/scene/scene_145dfa8e0.h"
#include "americas/src/sub_story/game/scene/scene_145dfa940.h"
#include "americas/src/sub_story/game/scene/scene_145dfa950.h"
#include "americas/src/sub_story/game/scene/scene_145dfa9b0.h"
#include "americas/src/sub_story/game/scene/scene_145dfaa10.h"
#include "americas/src/sub_story/game/scene/scene_145dfaa70.h"
#include "americas/src/sub_story/game/scene/scene_145dfaad0.h"
#include "americas/src/sub_story/game/scene/scene_145dfab30.h"
#include "americas/src/sub_story/game/scene/scene_145dfab40.h"
#include "americas/src/sub_story/game/scene/scene_145dfaba0.h"
#include "americas/src/sub_story/game/scene/scene_145dfac00.h"
#include "americas/src/sub_story/game/scene/scene_145dfac60.h"
#include "americas/src/sub_story/game/scene/scene_145dfac70.h"
#include "americas/src/sub_story/game/scene/scene_145dfacd0.h"
#include "americas/src/sub_story/game/scene/scene_145dfad40.h"
#include "americas/src/sub_story/game/scene/scene_145dfada0.h"
#include "americas/src/sub_story/game/scene/scene_145dfae00.h"
#include "americas/src/sub_story/game/scene/scene_145dfae60.h"
#include "americas/src/sub_story/game/scene/scene_145dfaec0.h"
#include "americas/src/sub_story/game/scene/scene_145dfb030.h"
#include "americas/src/sub_story/game/scene/scene_145dfb090.h"
#include "americas/src/sub_story/game/scene/scene_145dfb100.h"
#include "americas/src/sub_story/game/scene/scene_145dfb160.h"
#include "americas/src/sub_story/game/scene/scene_145dfb1c0.h"
#include "americas/src/sub_story/game/scene/scene_145dfb220.h"
#include "americas/src/sub_story/game/scene/scene_145dfb280.h"
#include "americas/src/sub_story/game/scene/scene_145dfb2e0.h"
#include "americas/src/sub_story/game/scene/scene_145dfb340.h"
#include "americas/src/sub_story/game/scene/scene_145dfb3a0.h"
#include "americas/src/sub_story/game/scene/scene_145dfb400.h"
#include "americas/src/sub_story/game/scene/scene_145dfb460.h"
#include "americas/src/sub_story/game/scene/scene_145dfb4c0.h"
#include "americas/src/sub_story/game/scene/scene_145dfb520.h"
#include "americas/src/sub_story/game/scene/scene_145dfb580.h"
#include "americas/src/sub_story/game/scene/scene_145dfb5e0.h"
#include "americas/src/sub_story/game/scene/scene_145dfb640.h"
#include "americas/src/sub_story/game/scene/scene_145dfb6a0.h"
#include "americas/src/sub_story/game/scene/scene_145dfb700.h"
#include "americas/src/sub_story/game/scene/scene_145dfb760.h"
#include "americas/src/sub_story/game/scene/scene_145dfb7c0.h"
#include "americas/src/sub_story/game/scene/scene_145dfb820.h"
#include "americas/src/sub_story/game/scene/scene_145dfb880.h"
#include "americas/src/sub_story/game/scene/scene_145dfb8e0.h"
#include "americas/src/sub_story/game/scene/scene_145dfb940.h"
#include "americas/src/sub_story/game/scene/scene_145dfb9a0.h"
#include "americas/src/sub_story/game/scene/scene_145dfba00.h"
#include "americas/src/sub_story/game/scene/scene_145dfba60.h"
#include "americas/src/sub_story/game/scene/scene_145dfbac0.h"
#include "americas/src/sub_story/game/scene/scene_145dfbb20.h"
#include "americas/src/sub_story/game/scene/scene_145dfbb80.h"
#include "americas/src/sub_story/game/scene/scene_145dfbbe0.h"
#include "americas/src/sub_story/game/scene/scene_145dfbc40.h"
#include "americas/src/sub_story/game/scene/scene_145dfbca0.h"
#include "americas/src/sub_story/game/scene/scene_145dfbd00.h"
#include "americas/src/sub_story/game/scene/scene_145dfbd60.h"
#include "americas/src/sub_story/game/scene/scene_145dfbdc0.h"
#include "americas/src/sub_story/game/scene/scene_145dfbe20.h"
#include "americas/src/sub_story/game/scene/scene_145dfbe80.h"
#include "americas/src/sub_story/game/scene/scene_145dfbee0.h"
#include "americas/src/sub_story/game/scene/scene_145dfbf40.h"
#include "americas/src/sub_story/game/scene/scene_145dfbfa0.h"
#include "americas/src/sub_story/game/scene/scene_145dfc000.h"
#include "americas/src/sub_story/game/scene/scene_145dfc070.h"
#include "americas/src/sub_story/game/scene/scene_145dfc0d0.h"
#include "americas/src/sub_story/game/scene/scene_145dfc130.h"
#include "americas/src/sub_story/game/scene/scene_145dfc1a0.h"
#include "americas/src/sub_story/game/scene/scene_145dfc210.h"
#include "americas/src/sub_story/game/scene/scene_145dfc270.h"
#include "americas/src/sub_story/game/scene/scene_145dfc2d0.h"
#include "americas/src/sub_story/game/scene/scene_145dfc330.h"
#include "americas/src/sub_story/game/scene/scene_145dfc390.h"
#include "americas/src/sub_story/game/scene/scene_145dfc3f0.h"
#include "americas/src/sub_story/game/scene/scene_145dfc450.h"
#include "americas/src/sub_story/game/scene/scene_145dfc4b0.h"
#include "americas/src/sub_story/game/scene/scene_145dfc510.h"
#include "americas/src/sub_story/game/scene/scene_145dfc570.h"
#include "americas/src/sub_story/game/scene/scene_145dfc5d0.h"
#include "americas/src/sub_story/game/scene/scene_145dfc630.h"
#include "americas/src/sub_story/game/scene/scene_145dfc690.h"
#include "americas/src/sub_story/game/scene/scene_145dfc6f0.h"
#include "americas/src/sub_story/game/scene/scene_145dfc760.h"
#include "americas/src/sub_story/game/scene/scene_145dfc7c0.h"
#include "americas/src/sub_story/game/task/ai_145dfc820.h"
#include "americas/src/sub_story/game/scene/scene_145dfc890.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfc8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfc950.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfca10.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfca80.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfcae0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfcb40.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfcba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfcc00.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfcc60.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfccc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfcd20.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfcd80.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfcdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfce50.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfcf10.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfcf70.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfcfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfd030.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfd090.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfd0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfd160.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfd1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfd230.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfd290.h"
#include "americas/src/sub_story/game/renderer/renderer_145dfd300.h"
#include "americas/src/sub_story/game/frontend/frontend_145dfd360.h"
#include "americas/src/sub_story/game/streaming/streaming_145dfd3c0.h"
#include "americas/src/sub_story/game/peds/peds_145dfd420.h"
#include "americas/src/sub_story/game/peds/peds_145dfd480.h"
#include "americas/src/sub_story/game/peds/peds_145dfd4e0.h"
#include "americas/src/sub_story/game/peds/peds_145dfd540.h"
#include "americas/src/sub_story/game/peds/peds_145dfd5a0.h"
#include "americas/src/sub_story/game/peds/peds_145dfd620.h"
#include "americas/src/sub_story/game/peds/peds_145dfd680.h"
#include "americas/src/sub_story/game/peds/peds_145dfd6f0.h"
#include "americas/src/sub_story/game/peds/peds_145dfd700.h"
#include "americas/src/sub_story/game/peds/peds_145dfd760.h"
#include "americas/src/sub_story/game/peds/peds_145dfd7e0.h"
#include "americas/src/sub_story/game/peds/peds_145dfd840.h"
#include "americas/src/sub_story/game/peds/peds_145dfd8a0.h"
#include "americas/src/sub_story/game/peds/peds_145dfd910.h"
#include "americas/src/sub_story/game/peds/peds_145dfd970.h"
#include "americas/src/sub_story/game/peds/peds_145dfd9d0.h"
#include "americas/src/sub_story/game/peds/peds_145dfd9e0.h"
#include "americas/src/sub_story/game/peds/peds_145dfda40.h"
#include "americas/src/sub_story/game/peds/peds_145dfdaa0.h"
#include "americas/src/sub_story/game/peds/peds_145dfdb00.h"
#include "americas/src/sub_story/game/peds/peds_145dfdb60.h"
#include "americas/src/sub_story/game/peds/peds_145dfdbc0.h"
#include "americas/src/sub_story/game/peds/peds_145dfdc20.h"
#include "americas/src/sub_story/game/peds/peds_145dfdc80.h"
#include "americas/src/sub_story/game/peds/peds_145dfdce0.h"
#include "americas/src/sub_story/game/peds/peds_145dfdd40.h"
#include "americas/src/sub_story/game/peds/peds_145dfdda0.h"
#include "americas/src/sub_story/game/peds/peds_145dfde00.h"
#include "americas/src/sub_story/game/peds/peds_145dfde60.h"
#include "americas/src/sub_story/game/peds/peds_145dfdec0.h"
#include "americas/src/sub_story/game/peds/peds_145dfdf20.h"
#include "americas/src/sub_story/game/peds/peds_145dfdf80.h"
#include "americas/src/sub_story/game/peds/peds_145dfdfe0.h"
#include "americas/src/sub_story/game/peds/peds_145dfe040.h"
#include "americas/src/sub_story/game/peds/peds_145dfe0a0.h"
#include "americas/src/sub_story/game/peds/peds_145dfe100.h"
#include "americas/src/sub_story/game/peds/peds_145dfe160.h"
#include "americas/src/sub_story/game/peds/peds_145dfe1c0.h"
#include "americas/src/sub_story/game/peds/peds_145dfe220.h"
#include "americas/src/sub_story/game/peds/peds_145dfe280.h"
#include "americas/src/sub_story/game/peds/peds_145dfe2e0.h"
#include "americas/src/sub_story/game/peds/peds_145dfe340.h"
#include "americas/src/sub_story/game/peds/peds_145dfe3a0.h"
#include "americas/src/sub_story/game/peds/peds_145dfe400.h"
#include "americas/src/sub_story/game/peds/peds_145dfe460.h"
#include "americas/src/sub_story/game/peds/peds_145dfe4c0.h"
#include "americas/src/sub_story/game/peds/peds_145dfe520.h"
#include "americas/src/sub_story/game/peds/peds_145dfe580.h"
#include "americas/src/sub_story/game/peds/peds_145dfe5e0.h"
#include "americas/src/sub_story/game/peds/peds_145dfe640.h"
#include "americas/src/sub_story/game/peds/peds_145dfe6a0.h"
#include "americas/src/sub_story/game/peds/peds_145dfe6b0.h"
#include "americas/src/sub_story/game/peds/peds_145dfe710.h"
#include "americas/src/sub_story/game/peds/peds_145dfe770.h"
#include "americas/src/sub_story/game/peds/peds_145dfe7d0.h"
#include "americas/src/sub_story/game/peds/peds_145dfe830.h"
#include "americas/src/sub_story/game/peds/peds_145dfe890.h"
#include "americas/src/sub_story/game/peds/peds_145dfe8f0.h"
#include "americas/src/sub_story/game/peds/peds_145dfe950.h"
#include "americas/src/sub_story/game/peds/peds_145dfe960.h"
#include "americas/src/sub_story/game/peds/peds_145dfe9c0.h"
#include "americas/src/sub_story/game/peds/peds_145dfea20.h"
#include "americas/src/sub_story/game/peds/peds_145dfea30.h"
#include "americas/src/sub_story/game/peds/peds_145dfea90.h"
#include "americas/src/sub_story/game/peds/peds_145dfeaf0.h"
#include "americas/src/sub_story/game/peds/peds_145dfeb50.h"
#include "americas/src/sub_story/game/peds/peds_145dfebb0.h"
#include "americas/src/sub_story/game/peds/peds_145dfec10.h"
#include "americas/src/sub_story/game/peds/peds_145dfec70.h"
#include "americas/src/sub_story/game/peds/peds_145dfecd0.h"
#include "americas/src/sub_story/game/peds/peds_145dfed30.h"
#include "americas/src/sub_story/game/peds/peds_145dfed90.h"
#include "americas/src/sub_story/game/peds/peds_145dfedf0.h"
#include "americas/src/sub_story/game/peds/peds_145dfee50.h"
#include "americas/src/sub_story/game/peds/peds_145dfeeb0.h"
#include "americas/src/sub_story/game/peds/peds_145dfef10.h"
#include "americas/src/sub_story/game/peds/peds_145dfef70.h"
#include "americas/src/sub_story/game/peds/peds_145dfefd0.h"
#include "americas/src/sub_story/game/peds/peds_145dff030.h"
#include "americas/src/sub_story/game/peds/peds_145dff090.h"
#include "americas/src/sub_story/game/peds/peds_145dff0f0.h"
#include "americas/src/sub_story/game/peds/peds_145dff150.h"
#include "americas/src/sub_story/game/peds/peds_145dff1b0.h"
#include "americas/src/sub_story/game/peds/peds_145dff210.h"
#include "americas/src/sub_story/game/peds/peds_145dff270.h"
#include "americas/src/sub_story/game/peds/peds_145dff2d0.h"
#include "americas/src/sub_story/game/peds/peds_145dff330.h"
#include "americas/src/sub_story/game/peds/peds_145dff390.h"
#include "americas/src/sub_story/game/peds/peds_145dff3f0.h"
#include "americas/src/sub_story/game/peds/peds_145dff450.h"
#include "americas/src/sub_story/game/text/text_145dff4b0.h"
#include "americas/src/sub_story/game/text/text_145dff510.h"
#include "americas/src/sub_story/game/text/text_145dff570.h"
#include "americas/src/sub_story/game/text/text_145dff5d0.h"
#include "americas/src/sub_story/game/text/text_145dff630.h"
#include "americas/src/sub_story/game/text/text_145dff690.h"
#include "americas/src/sub_story/game/text/text_145dff6f0.h"
#include "americas/src/sub_story/game/text/text_145dff750.h"
#include "americas/src/sub_story/game/text/text_145dff7b0.h"
#include "americas/src/sub_story/game/text/text_145dff810.h"
#include "americas/src/sub_story/game/text/text_145dff870.h"
#include "americas/src/sub_story/game/text/text_145dff8d0.h"
#include "americas/src/sub_story/game/text/text_145dff930.h"
#include "americas/src/sub_story/game/text/text_145dff990.h"
#include "americas/src/sub_story/game/text/text_145dff9f0.h"
#include "americas/src/sub_story/game/text/text_145dffa50.h"
#include "americas/src/sub_story/game/text/text_145dffab0.h"
#include "americas/src/sub_story/game/text/text_145dffb10.h"
#include "americas/src/sub_story/game/text/text_145dffb70.h"
#include "americas/src/sub_story/game/text/text_145dffbd0.h"
#include "americas/src/sub_story/game/text/text_145dffc30.h"
#include "americas/src/sub_story/game/text/text_145dffc90.h"
#include "americas/src/sub_story/game/text/text_145dffcf0.h"
#include "americas/src/sub_story/game/text/text_145dffd50.h"
#include "americas/src/sub_story/game/text/text_145dffdb0.h"
#include "americas/src/sub_story/game/text/text_145dffe10.h"
#include "americas/src/sub_story/game/text/text_145dffe70.h"
#include "americas/src/sub_story/game/text/text_145dffed0.h"
#include "americas/src/sub_story/game/text/text_145dfff30.h"
#include "americas/src/sub_story/game/text/text_145dfff90.h"
#include "americas/src/sub_story/game/text/text_145dffff0.h"
#include "americas/src/sub_story/game/text/text_145e00050.h"
#include "americas/src/sub_story/game/text/text_145e000b0.h"
#include "americas/src/sub_story/game/text/text_145e00110.h"
#include "americas/src/sub_story/game/text/text_145e00170.h"
#include "americas/src/sub_story/game/text/text_145e001d0.h"
#include "americas/src/sub_story/game/text/text_145e00230.h"
#include "americas/src/sub_story/game/text/text_145e00290.h"
#include "americas/src/sub_story/game/text/text_145e002f0.h"
#include "americas/src/sub_story/game/text/text_145e00350.h"
#include "americas/src/sub_story/game/text/text_145e003b0.h"
#include "americas/src/sub_story/game/text/text_145e00410.h"
#include "americas/src/sub_story/game/text/text_145e00470.h"
#include "americas/src/sub_story/game/text/text_145e004d0.h"
#include "americas/src/sub_story/game/text/text_145e00530.h"
#include "americas/src/sub_story/game/text/text_145e00590.h"
#include "americas/src/sub_story/game/text/text_145e005f0.h"
#include "americas/src/sub_story/game/text/text_145e00650.h"
#include "americas/src/sub_story/game/text/text_145e006b0.h"
#include "americas/src/sub_story/game/text/text_145e00710.h"
#include "americas/src/sub_story/game/text/text_145e00770.h"
#include "americas/src/sub_story/game/text/text_145e007d0.h"
#include "americas/src/sub_story/game/text/text_145e00830.h"
#include "americas/src/sub_story/game/text/text_145e00890.h"
#include "americas/src/sub_story/game/text/text_145e00910.h"
#include "americas/src/sub_story/game/text/text_145e00940.h"
#include "americas/src/sub_story/game/text/text_145e009e0.h"
#include "americas/src/sub_story/game/text/text_145e00a40.h"
#include "americas/src/sub_story/game/text/text_145e00aa0.h"
#include "americas/src/sub_story/game/text/text_145e00b10.h"
#include "americas/src/sub_story/game/text/text_145e00b70.h"
#include "americas/src/sub_story/game/text/text_145e00bd0.h"
#include "americas/src/sub_story/game/text/text_145e00c30.h"
#include "americas/src/sub_story/game/text/text_145e00ca0.h"
#include "americas/src/sub_story/game/text/text_145e00cb0.h"
#include "americas/src/sub_story/game/text/text_145e00d10.h"
#include "americas/src/sub_story/game/text/text_145e00d70.h"
#include "americas/src/sub_story/game/text/text_145e00dd0.h"
#include "americas/src/sub_story/game/text/text_145e00e30.h"
#include "americas/src/sub_story/game/text/text_145e00e90.h"
#include "americas/src/sub_story/game/text/text_145e00ef0.h"
#include "americas/src/sub_story/game/text/text_145e00f50.h"
#include "americas/src/sub_story/game/text/text_145e00fb0.h"
#include "americas/src/sub_story/game/text/text_145e01010.h"
#include "americas/src/sub_story/game/text/text_145e01020.h"
#include "americas/src/sub_story/game/peds/peds_145e01080.h"
#include "americas/src/sub_story/game/peds/peds_145e010e0.h"
#include "americas/src/sub_story/game/peds/peds_145e01140.h"
#include "americas/src/sub_story/game/text/text_145e011a0.h"
#include "americas/src/sub_story/game/peds/peds_145e011b0.h"
#include "americas/src/sub_story/game/peds/peds_145e01210.h"
#include "americas/src/sub_story/game/peds/peds_145e01270.h"
#include "americas/src/sub_story/game/peds/peds_145e012d0.h"
#include "americas/src/sub_story/game/peds/peds_145e01330.h"
#include "americas/src/sub_story/game/peds/peds_145e01390.h"
#include "americas/src/sub_story/game/streaming/streaming_145e013f0.h"
#include "americas/src/sub_story/game/peds/peds_145e01470.h"
#include "americas/src/sub_story/game/peds/peds_145e014d0.h"
#include "americas/src/sub_story/game/peds/peds_145e01530.h"
#include "americas/src/sub_story/game/streaming/streaming_145e015b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e01640.h"
#include "americas/src/sub_story/game/peds/peds_145e01750.h"
#include "americas/src/sub_story/game/text/text_145e017e0.h"
#include "americas/src/sub_story/game/peds/peds_145e017f0.h"
#include "americas/src/sub_story/game/peds/peds_145e01850.h"
#include "americas/src/sub_story/game/peds/peds_145e01950.h"
#include "americas/src/sub_story/game/peds/peds_145e019b0.h"
#include "americas/src/sub_story/game/peds/peds_145e01a30.h"
#include "americas/src/sub_story/game/peds/peds_145e01ab0.h"
#include "americas/src/sub_story/game/text/text_145e01b20.h"
#include "americas/src/sub_story/game/text/text_145e01b80.h"
#include "americas/src/sub_story/game/peds/peds_145e01b90.h"
#include "americas/src/sub_story/game/peds/peds_145e01c00.h"
#include "americas/src/sub_story/game/peds/peds_145e01c60.h"
#include "americas/src/sub_story/game/peds/peds_145e01cc0.h"
#include "americas/src/sub_story/game/peds/peds_145e01d60.h"
#include "americas/src/sub_story/game/peds/peds_145e01dc0.h"
#include "americas/src/sub_story/game/peds/peds_145e01e20.h"
#include "americas/src/sub_story/game/peds/peds_145e01f40.h"
#include "americas/src/sub_story/game/peds/peds_145e01fa0.h"
#include "americas/src/sub_story/game/peds/peds_145e02070.h"
#include "americas/src/sub_story/game/peds/peds_145e020d0.h"
#include "americas/src/sub_story/game/peds/peds_145e02130.h"
#include "americas/src/sub_story/game/peds/peds_145e02190.h"
#include "americas/src/sub_story/game/peds/peds_145e021f0.h"
#include "americas/src/sub_story/game/peds/peds_145e02250.h"
#include "americas/src/sub_story/game/renderer/renderer_145e022b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02310.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02370.h"
#include "americas/src/sub_story/game/renderer/renderer_145e023d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02430.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02490.h"
#include "americas/src/sub_story/game/renderer/renderer_145e024f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02550.h"
#include "americas/src/sub_story/game/renderer/renderer_145e025b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02610.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02670.h"
#include "americas/src/sub_story/game/renderer/renderer_145e026d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02730.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02790.h"
#include "americas/src/sub_story/game/renderer/renderer_145e027f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02850.h"
#include "americas/src/sub_story/game/renderer/renderer_145e028b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02910.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02970.h"
#include "americas/src/sub_story/game/renderer/renderer_145e029d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e029e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02a40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02c00.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02c60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02d20.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02de0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02f70.h"
#include "americas/src/sub_story/game/renderer/renderer_145e02fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e03040.h"
#include "americas/src/sub_story/game/renderer/renderer_145e030b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e03110.h"
#include "americas/src/sub_story/game/renderer/renderer_145e03170.h"
#include "americas/src/sub_story/game/renderer/renderer_145e031d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e03300.h"
#include "americas/src/sub_story/game/renderer/renderer_145e03360.h"
#include "americas/src/sub_story/game/frontend/frontend_145e033c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03430.h"
#include "americas/src/sub_story/game/frontend/frontend_145e034a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03510.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03580.h"
#include "americas/src/sub_story/game/streaming/streaming_145e035e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e03640.h"
#include "americas/src/sub_story/game/streaming/streaming_145e036a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e03750.h"
#include "americas/src/sub_story/game/audio/audio_145e037b0.h"
#include "americas/src/sub_story/game/audio/audio_145e03810.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03880.h"
#include "americas/src/sub_story/game/frontend/frontend_145e038f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e039a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03a00.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03a10.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03a70.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03b30.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03b40.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03c00.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03c60.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03d20.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03d30.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03d90.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03df0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03e50.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03f10.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03f70.h"
#include "americas/src/sub_story/game/frontend/frontend_145e03fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e04030.h"
#include "americas/src/sub_story/game/frontend/frontend_145e04090.h"
#include "americas/src/sub_story/game/frontend/frontend_145e040f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e04150.h"
#include "americas/src/sub_story/game/frontend/frontend_145e041b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e04210.h"
#include "americas/src/sub_story/game/frontend/frontend_145e04270.h"
#include "americas/src/sub_story/game/frontend/frontend_145e042d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e04330.h"
#include "americas/src/sub_story/game/audio/audio_145e04390.h"
#include "americas/src/sub_story/game/audio/audio_145e043a0.h"
#include "americas/src/sub_story/game/audio/audio_145e04400.h"
#include "americas/src/sub_story/game/audio/audio_145e04460.h"
#include "americas/src/sub_story/game/audio/audio_145e044c0.h"
#include "americas/src/sub_story/game/audio/audio_145e04530.h"
#include "americas/src/sub_story/game/audio/audio_145e04590.h"
#include "americas/src/sub_story/game/audio/audio_145e045f0.h"
#include "americas/src/sub_story/game/audio/audio_145e04600.h"
#include "americas/src/sub_story/game/audio/audio_145e04660.h"
#include "americas/src/sub_story/game/audio/audio_145e046c0.h"
#include "americas/src/sub_story/game/audio/audio_145e04720.h"
#include "americas/src/sub_story/game/audio/audio_145e04780.h"
#include "americas/src/sub_story/game/audio/audio_145e047e0.h"
#include "americas/src/sub_story/game/audio/audio_145e04840.h"
#include "americas/src/sub_story/game/audio/audio_145e048a0.h"
#include "americas/src/sub_story/game/audio/audio_145e04900.h"
#include "americas/src/sub_story/game/audio/audio_145e04960.h"
#include "americas/src/sub_story/game/audio/audio_145e049e0.h"
#include "americas/src/sub_story/game/audio/audio_145e04a50.h"
#include "americas/src/sub_story/game/audio/audio_145e04b00.h"
#include "americas/src/sub_story/game/audio/audio_145e04b80.h"
#include "americas/src/sub_story/game/audio/audio_145e04c20.h"
#include "americas/src/sub_story/game/audio/audio_145e04cb0.h"
#include "americas/src/sub_story/game/audio/audio_145e04cc0.h"
#include "americas/src/sub_story/game/audio/audio_145e04d90.h"
#include "americas/src/sub_story/game/audio/audio_145e04e00.h"
#include "americas/src/sub_story/game/audio/audio_145e04e70.h"
#include "americas/src/sub_story/game/audio/audio_145e04ed0.h"
#include "americas/src/sub_story/game/audio/audio_145e04f30.h"
#include "americas/src/sub_story/game/audio/audio_145e04f60.h"
#include "americas/src/sub_story/game/vfx/vfx_145e04fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e05050.h"
#include "americas/src/sub_story/game/vfx/vfx_145e05060.h"
#include "americas/src/sub_story/game/vfx/vfx_145e05070.h"
#include "americas/src/sub_story/game/vfx/vfx_145e050d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e050e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e05140.h"
#include "americas/src/sub_story/game/renderer/renderer_145e051a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05200.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05260.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05270.h"
#include "americas/src/sub_story/game/renderer/renderer_145e052d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05330.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05390.h"
#include "americas/src/sub_story/game/renderer/renderer_145e053a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05400.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05460.h"
#include "americas/src/sub_story/game/renderer/renderer_145e054c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05520.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05580.h"
#include "americas/src/sub_story/game/renderer/renderer_145e055e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05640.h"
#include "americas/src/sub_story/game/renderer/renderer_145e056a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05700.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05760.h"
#include "americas/src/sub_story/game/renderer/renderer_145e057c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05820.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05880.h"
#include "americas/src/sub_story/game/renderer/renderer_145e058e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05940.h"
#include "americas/src/sub_story/game/renderer/renderer_145e059a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05a00.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05a60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05be0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05d60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e05fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06020.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06080.h"
#include "americas/src/sub_story/game/renderer/renderer_145e060e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06140.h"
#include "americas/src/sub_story/game/renderer/renderer_145e061a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06200.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06260.h"
#include "americas/src/sub_story/game/renderer/renderer_145e062c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06320.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06380.h"
#include "americas/src/sub_story/game/renderer/renderer_145e063e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06440.h"
#include "americas/src/sub_story/game/renderer/renderer_145e064a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06500.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06560.h"
#include "americas/src/sub_story/game/renderer/renderer_145e065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06620.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06680.h"
#include "americas/src/sub_story/game/renderer/renderer_145e066e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06750.h"
#include "americas/src/sub_story/game/renderer/renderer_145e067b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06810.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06870.h"
#include "americas/src/sub_story/game/renderer/renderer_145e068d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06930.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06990.h"
#include "americas/src/sub_story/game/renderer/renderer_145e069f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06b10.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06b70.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145e06b90.h"
#include "americas/src/sub_story/game/streaming/streaming_145e06bf0.h"

uint64_t sub_145c287e0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149a9d638 = (void *)sub_145df5530;
    *(ptr_u *)&g_149a9d650 = (void *)sub_145df5590;
    *(ptr_u *)&g_14abce390 = (void *)&g_149a9d650;
    *(ptr_u *)&g_149a9d658 = (void *)&g_149a9d638;
    *(uint64_u *)&g_149a9d640 = v1;
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149a9d668)), &g_149a9d660, 0x515a48ff, 0, 0x28c00f1, ((uint64_t)(sub_1442a9880)), 0, 0);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149a9d6d0 = 0;
    *(uint64_u *)&g_149a9d6c0 = 0;
    *(uint64_u *)&g_149a9db20 = 0;
    *(uint64_u *)&g_149a9db40 = 0;
    *(uint64_u *)&g_149a9db50 = 0;
    *(uint64_u *)&g_149a9dbc0 = 0;
    *(uint64_u *)&g_149a9dbd0 = 0;
    *(uint64_u *)&g_149a9d6e0 = 0;
    *(uint64_u *)&g_149a9d6f0 = 0;
    *(uint64_u *)&g_149a9d968 = 0;
    *(uint64_u *)&g_149a9d978 = 0;
    *(uint64_u *)&g_149a9db00 = 0;
    *(uint64_u *)&g_149a9db10 = 0;
    *(uint64_u *)&g_149a9db30 = 0;
    *(ptr_u *)&g_149a9d6b0 = (void *)sub_145df5670;
    *(ptr_u *)&g_149a9d6d8 = (void *)sub_144084030;
    *(ptr_u *)&g_149a9d6a0 = (void *)sub_145df55f0;
    *(ptr_u *)&g_149a9d6e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_149a9d6f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_149a9d970 = (void *)sub_144083f70;
    *(ptr_u *)&g_149a9d980 = (void *)sub_144083f30;
    *(ptr_u *)&g_149a9db08 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9db18 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9db38 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9d6c8 = (void *)sub_144084070;
    *(ptr_u *)&g_149a9d718 = (void *)sub_145df56e0;
    *(ptr_u *)&g_149a9d6b8 = (void *)&g_149a9d6a0;
    *(ptr_u *)&g_149a9d708 = (void *)sub_145df56d0;
    *(ptr_u *)&g_149a9d728 = (void *)sub_145df56f0;
    *(ptr_u *)&g_149a9d720 = (void *)&g_149a9d708;
    *(ptr_u *)&g_149a9d738 = (void *)sub_145df5750;
    *(uint64_u *)&g_149a9d6a8 = v2;
    *(ptr_u *)&g_149a9d760 = (void *)sub_145df5810;
    *(ptr_u *)&g_149a9d740 = (void *)&g_149a9d728;
    *(ptr_u *)&g_149a9d710 = (void *)&g_149a9d6b0;
    *(ptr_u *)&g_149a9d748 = (void *)sub_145df57b0;
    *(ptr_u *)&g_149a9d778 = (void *)sub_145df5870;
    *(ptr_u *)&g_149a9d768 = (void *)&g_149a9d748;
    *(ptr_u *)&g_149a9d798 = (void *)sub_145df58d0;
    *(ptr_u *)&g_149a9d730 = (void *)&g_149a9d718;
    *(ptr_u *)&g_149a9d7b8 = (void *)sub_145df5990;
    *(ptr_u *)&g_149a9d7a0 = (void *)&g_149a9d778;
    *(ptr_u *)&g_149a9d750 = (void *)&g_149a9d738;
    *(ptr_u *)&g_149a9d7a8 = (void *)sub_145df5930;
    *(ptr_u *)&g_149a9d7d0 = (void *)sub_145df59f0;
    *(ptr_u *)&g_149a9d7c0 = (void *)&g_149a9d7a8;
    *(ptr_u *)&g_149a9d7e0 = (void *)sub_145df5a50;
    *(ptr_u *)&g_149a9d780 = (void *)&g_149a9d760;
    *(ptr_u *)&g_149a9d800 = (void *)sub_145df5b10;
    *(ptr_u *)&g_149a9d7e8 = (void *)&g_149a9d7d0;
    *(ptr_u *)&g_149a9d7b0 = (void *)&g_149a9d798;
    *(ptr_u *)&g_149a9d7f0 = (void *)sub_145df5ab0;
    *(ptr_u *)&g_149a9d818 = (void *)sub_145df5b70;
    *(ptr_u *)&g_149a9d808 = (void *)&g_149a9d7f0;
    *(ptr_u *)&g_149a9d828 = (void *)sub_145df5bd0;
    *(ptr_u *)&g_149a9d7d8 = (void *)&g_149a9d7b8;
    *(ptr_u *)&g_149a9d848 = (void *)sub_145df5c40;
    *(ptr_u *)&g_149a9d830 = (void *)&g_149a9d818;
    *(ptr_u *)&g_149a9d7f8 = (void *)&g_149a9d7e0;
    *(ptr_u *)&g_149a9d838 = (void *)sub_145df5c30;
    *(ptr_u *)&g_149a9d860 = (void *)sub_145df5ca0;
    *(ptr_u *)&g_149a9d850 = (void *)&g_149a9d838;
    *(ptr_u *)&g_149a9d878 = (void *)sub_145df5d00;
    *(ptr_u *)&g_149a9d820 = (void *)&g_149a9d800;
    *(ptr_u *)&g_149a9d8a8 = (void *)sub_145df5dc0;
    *(ptr_u *)&g_149a9d880 = (void *)&g_149a9d860;
    *(ptr_u *)&g_149a9d840 = (void *)&g_149a9d828;
    *(ptr_u *)&g_149a9d898 = (void *)sub_145df5d60;
    *(ptr_u *)&g_149a9d8b8 = (void *)sub_145df5e20;
    *(ptr_u *)&g_149a9d8b0 = (void *)&g_149a9d898;
    *(ptr_u *)&g_149a9d8c8 = (void *)sub_145df5e80;
    *(ptr_u *)&g_149a9d868 = (void *)&g_149a9d848;
    *(ptr_u *)&g_149a9d8e8 = (void *)sub_145df5f40;
    *(ptr_u *)&g_149a9d8d0 = (void *)&g_149a9d8b8;
    *(ptr_u *)&g_149a9d8a0 = (void *)&g_149a9d878;
    *(ptr_u *)&g_149a9d8d8 = (void *)sub_145df5ee0;
    *(ptr_u *)&g_149a9d8f8 = (void *)sub_145df5fa0;
    *(ptr_u *)&g_149a9d8f0 = (void *)&g_149a9d8d8;
    *(ptr_u *)&g_149a9d908 = (void *)sub_145df6000;
    *(ptr_u *)&g_149a9d8c0 = (void *)&g_149a9d8a8;
    *(ptr_u *)&g_149a9d928 = (void *)sub_145df60c0;
    *(ptr_u *)&g_149a9d910 = (void *)&g_149a9d8f8;
    *(ptr_u *)&g_149a9d8e0 = (void *)&g_149a9d8c8;
    *(ptr_u *)&g_149a9d918 = (void *)sub_145df6060;
    *(ptr_u *)&g_149a9d938 = (void *)sub_145df6120;
    *(ptr_u *)&g_149a9d930 = (void *)&g_149a9d918;
    *(ptr_u *)&g_149a9d948 = (void *)sub_145df6180;
    *(ptr_u *)&g_149a9d900 = (void *)&g_149a9d8e8;
    *(ptr_u *)&g_149a9d988 = (void *)sub_145b1e070;
    *(ptr_u *)&g_149a9d950 = (void *)&g_149a9d938;
    *(ptr_u *)&g_149a9d920 = (void *)&g_149a9d908;
    *(ptr_u *)&g_149a9d958 = (void *)sub_145df6280;
    *(ptr_u *)&g_149a9d998 = (void *)sub_145df6360;
    *(ptr_u *)&g_149a9d990 = (void *)&g_149a9d958;
    *(ptr_u *)&g_149a9d9a8 = (void *)sub_1458a3810;
    *(ptr_u *)&g_149a9d940 = (void *)&g_149a9d928;
    *(ptr_u *)&g_149a9d9d8 = (void *)sub_145df6420;
    *(ptr_u *)&g_149a9d9b0 = (void *)&g_149a9d998;
    *(ptr_u *)&g_149a9d960 = (void *)&g_149a9d948;
    *(ptr_u *)&g_149a9d9c8 = (void *)sub_145df63c0;
    *(ptr_u *)&g_149a9d9e8 = (void *)sub_145df6480;
    *(ptr_u *)&g_149a9d9e0 = (void *)&g_149a9d9c8;
    *(ptr_u *)&g_149a9da00 = (void *)sub_145df64e0;
    *(ptr_u *)&g_149a9d9a0 = (void *)&g_149a9d988;
    *(ptr_u *)&g_149a9da28 = (void *)sub_145df65a0;
    *(ptr_u *)&g_149a9da08 = (void *)&g_149a9d9e8;
    *(ptr_u *)&g_149a9d9d0 = (void *)&g_149a9d9a8;
    *(ptr_u *)&g_149a9da18 = (void *)sub_145df6540;
    *(ptr_u *)&g_149a9da40 = (void *)sub_145df6600;
    *(ptr_u *)&g_149a9da30 = (void *)&g_149a9da18;
    *(ptr_u *)&g_149a9da50 = (void *)sub_145df6660;
    *(ptr_u *)&g_149a9d9f0 = (void *)&g_149a9d9d8;
    *(ptr_u *)&g_149a9da70 = (void *)sub_145df6720;
    *(ptr_u *)&g_149a9da58 = (void *)&g_149a9da40;
    *(ptr_u *)&g_149a9da20 = (void *)&g_149a9da00;
    *(ptr_u *)&g_149a9da60 = (void *)sub_145df66c0;
    *(ptr_u *)&g_149a9da80 = (void *)sub_145df6780;
    *(ptr_u *)&g_149a9da78 = (void *)&g_149a9da60;
    *(ptr_u *)&g_149a9da98 = (void *)sub_145df67e0;
    *(ptr_u *)&g_149a9da48 = (void *)&g_149a9da28;
    *(ptr_u *)&g_149a9dac0 = (void *)sub_145df68a0;
    *(ptr_u *)&g_149a9daa0 = (void *)&g_149a9da80;
    *(ptr_u *)&g_149a9da68 = (void *)&g_149a9da50;
    *(ptr_u *)&g_149a9dab0 = (void *)sub_145df6840;
    *(ptr_u *)&g_149a9dad0 = (void *)sub_145df68b0;
    *(ptr_u *)&g_149a9dac8 = (void *)&g_149a9dab0;
    *(ptr_u *)&g_149a9dae0 = (void *)sub_145df6910;
    *(ptr_u *)&g_149a9da88 = (void *)&g_149a9da70;
    *(ptr_u *)&g_149a9db28 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9dae8 = (void *)&g_149a9dad0;
    *(ptr_u *)&g_149a9dab8 = (void *)&g_149a9da98;
    *(ptr_u *)&g_149a9daf0 = (void *)sub_145df6970;
    *(ptr_u *)&g_149a9db58 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9dad8 = (void *)&g_149a9dac0;
    *(ptr_u *)&g_149a9db48 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9db70 = (void *)sub_145ab40e0;
    *(ptr_u *)&g_149a9db60 = (void *)sub_145ab4090;
    *(ptr_u *)&g_149a9daf8 = (void *)&g_149a9dae0;
    *(ptr_u *)&g_149a9db80 = (void *)sub_145df69d0;
    *(ptr_u *)&g_149a9db68 = (void *)&g_149a9daf0;
    *(ptr_u *)&g_149a9db78 = (void *)&g_149a9db60;
    *(ptr_u *)&g_149a9db90 = (void *)sub_145ab3fc0;
    *(ptr_u *)&g_149a9dbb0 = (void *)sub_145df69e0;
    *(ptr_u *)&g_149a9db88 = (void *)&g_149a9db70;
    *(ptr_u *)&g_149a9dba0 = (void *)sub_145ab3f40;
    *(ptr_u *)&g_149a9db98 = (void *)&g_149a9db80;
    *(ptr_u *)&g_149a9dbc8 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9dba8 = (void *)&g_149a9db90;
    *(ptr_u *)&g_149a9dbb8 = (void *)&g_149a9dba0;
    *(ptr_u *)&g_149a9dbd8 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9dbe0 = (void *)sub_145df6a50;
    *(ptr_u *)&g_149a9dbe8 = (void *)&g_149a9dbb0;
    *(ptr_u *)&g_149a9dbf0 = (void *)sub_1459a3cd0;
    *(ptr_u *)&g_149a9dbf8 = (void *)&g_149a9dbe0;
    *(ptr_u *)&g_149a9dc10 = (void *)sub_145af9ce0;
    *(ptr_u *)&g_149a9dc00 = (void *)sub_1459a3c60;
    *(ptr_u *)&g_149a9dc18 = (void *)&g_149a9dc00;
    *(ptr_u *)&g_149a9dc20 = (void *)sub_145af9c50;
    *(ptr_u *)&g_149a9dc08 = (void *)&g_149a9dbf0;
    *(ptr_u *)&g_149a9dc38 = (void *)sub_145df6a60;
    *(ptr_u *)&g_149a9dc40 = (void *)&g_149a9dc20;
    *(ptr_u *)&g_149a9dc60 = (void *)sub_145df6b20;
    *(ptr_u *)&g_149a9dc28 = (void *)&g_149a9dc10;
    *(ptr_u *)&g_149a9dc50 = (void *)sub_145df6ac0;
    *(ptr_u *)&g_149a9dc68 = (void *)&g_149a9dc50;
    *(ptr_u *)&g_149a9dc70 = (void *)sub_145df6b30;
    *(ptr_u *)&g_149a9dc58 = (void *)&g_149a9dc38;
    *(ptr_u *)&g_149a9dc80 = (void *)sub_145df6b90;
    *(ptr_u *)&g_149a9dc88 = (void *)&g_149a9dc70;
    *(ptr_u *)&g_149a9dd50 = (void *)sub_1459fa310;
    *(ptr_u *)&g_149a9dc78 = (void *)&g_149a9dc60;
    *(ptr_u *)&g_149a9dd40 = (void *)sub_145df6bf0;
    *(ptr_u *)&g_149a9dd58 = (void *)&g_149a9dd40;
    *(ptr_u *)&g_149a9dd60 = (void *)sub_1459fa290;
    *(ptr_u *)&g_149a9dd48 = (void *)&g_149a9dc80;
    *(ptr_u *)&g_149a9dd70 = (void *)sub_1459ce6c0;
    *(ptr_u *)&g_149a9dd78 = (void *)&g_149a9dd60;
    *(ptr_u *)&g_149a9dd90 = (void *)sub_145df6c50;
    *(ptr_u *)&g_149a9dd68 = (void *)&g_149a9dd50;
    *(ptr_u *)&g_149a9dd80 = (void *)sub_1459ce650;
    *(ptr_u *)&g_149a9dd98 = (void *)&g_149a9dd80;
    *(ptr_u *)&g_149a9dda0 = (void *)sub_145df6cb0;
    *(ptr_u *)&g_149a9dd88 = (void *)&g_149a9dd70;
    *(ptr_u *)&g_149a9ddb8 = (void *)sub_145df6d10;
    *(ptr_u *)&g_149a9ddc0 = (void *)&g_149a9dda0;
    *(ptr_u *)&g_149a9ddd8 = (void *)sub_145df6dd0;
    *(ptr_u *)&g_149a9dda8 = (void *)&g_149a9dd90;
    *(ptr_u *)&g_149a9ddc8 = (void *)sub_145df6d70;
    *(ptr_u *)&g_149a9dde0 = (void *)&g_149a9ddc8;
    *(ptr_u *)&g_149a9dde8 = (void *)sub_145df6e30;
    *(ptr_u *)&g_149a9ddd0 = (void *)&g_149a9ddb8;
    *(ptr_u *)&g_149a9ddf8 = (void *)sub_145df6e90;
    *(ptr_u *)&g_149a9de00 = (void *)&g_149a9dde8;
    *(ptr_u *)&g_149a9de50 = (void *)sub_145df6f50;
    *(ptr_u *)&g_149a9ddf0 = (void *)&g_149a9ddd8;
    *(ptr_u *)&g_149a9de10 = (void *)sub_145df6ef0;
    *(ptr_u *)&g_149a9de58 = (void *)&g_149a9de10;
    *(ptr_u *)&g_149a9de60 = (void *)sub_145df6fc0;
    *(ptr_u *)&g_149a9de18 = (void *)&g_149a9ddf8;
    *(ptr_u *)&g_149a9de70 = (void *)sub_145df7020;
    *(ptr_u *)&g_149a9de78 = (void *)&g_149a9de60;
    *(ptr_u *)&g_149a9de90 = (void *)sub_145df70e0;
    *(ptr_u *)&g_149a9de68 = (void *)&g_149a9de50;
    *(ptr_u *)&g_149a9de80 = (void *)sub_145df7080;
    *(ptr_u *)&g_149a9de98 = (void *)&g_149a9de80;
    *(ptr_u *)&g_149a9dea0 = (void *)sub_145df7140;
    *(ptr_u *)&g_149a9de88 = (void *)&g_149a9de70;
    *(ptr_u *)&g_149a9deb0 = (void *)sub_145df71a0;
    *(ptr_u *)&g_149a9deb8 = (void *)&g_149a9dea0;
    *(ptr_u *)&g_149a9ded0 = (void *)sub_145df7260;
    *(ptr_u *)&g_149a9dea8 = (void *)&g_149a9de90;
    *(ptr_u *)&g_149a9dec0 = (void *)sub_145df7200;
    *(ptr_u *)&g_149a9ded8 = (void *)&g_149a9dec0;
    *(ptr_u *)&g_149a9dee0 = (void *)sub_145df72c0;
    *(ptr_u *)&g_149a9dec8 = (void *)&g_149a9deb0;
    *(ptr_u *)&g_149a9def0 = (void *)sub_145df7320;
    *(ptr_u *)&g_149a9def8 = (void *)&g_149a9dee0;
    *(ptr_u *)&g_149a9df10 = (void *)sub_145df73e0;
    *(ptr_u *)&g_149a9dee8 = (void *)&g_149a9ded0;
    *(ptr_u *)&g_149a9df00 = (void *)sub_145df7380;
    *(ptr_u *)&g_149a9df18 = (void *)&g_149a9df00;
    *(ptr_u *)&g_149a9df20 = (void *)sub_145df7440;
    *(ptr_u *)&g_149a9df08 = (void *)&g_149a9def0;
    *(ptr_u *)&g_149a9df30 = (void *)sub_145df74a0;
    *(ptr_u *)&g_149a9df38 = (void *)&g_149a9df20;
    *(ptr_u *)&g_149a9df50 = (void *)sub_145df7560;
    *(ptr_u *)&g_149a9df28 = (void *)&g_149a9df10;
    *(ptr_u *)&g_149a9df40 = (void *)sub_145df7500;
    *(ptr_u *)&g_149a9df58 = (void *)&g_149a9df40;
    *(ptr_u *)&g_149a9df60 = (void *)sub_145df75c0;
    *(ptr_u *)&g_149a9df48 = (void *)&g_149a9df30;
    *(ptr_u *)&g_149a9df70 = (void *)sub_145df7620;
    *(ptr_u *)&g_149a9df78 = (void *)&g_149a9df60;
    *(ptr_u *)&g_14abce390 = (void *)&g_149a9df70;
    *(ptr_u *)&g_149a9df68 = (void *)&g_149a9df50;
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149a9df88)), &g_149a9df80, 0x5da498b8, 0, 0x28c00f1, ((uint64_t)(sub_1442a9980)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149a9dfc0)), &g_149a9dfb8, 0xdc56e19d, 0, 0xf6b5919b, ((uint64_t)(sub_1442a9a80)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149a9dff0)), &g_149a9dfb8, 0xa29121f4, 0, 0x28c00f1, ((uint64_t)(sub_1442a9c40)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149a9e020)), &g_149a9dfb8, 0x483b3b42, 0, 0x28c00f1, ((uint64_t)(sub_1442a9d40)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149a9e058)), &g_149a9e050, 0xb51cd38c, 0, 0x28c00f1, ((uint64_t)(sub_1442a9e40)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149a9e090)), &g_149a9e088, 0xb4aaabbf, 0, 0x28c00f1, ((uint64_t)(sub_1442a9f40)), 0, 0);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149a9e510 = 0;
    *(uint64_u *)&g_149a9e580 = 0;
    *(uint64_u *)&g_149a9e5a8 = 0;
    *(ptr_u *)&g_149a9e588 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9e5b0 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9e0d8 = (void *)sub_145ac21d0;
    *(ptr_u *)&g_149a9e0e8 = (void *)sub_145df7680;
    *(ptr_u *)&g_149a9e0f8 = (void *)sub_145df76e0;
    *(ptr_u *)&g_149a9e0f0 = (void *)&g_149a9e0d8;
    *(ptr_u *)&g_149a9e118 = (void *)sub_145df76f0;
    *(ptr_u *)&g_149a9e108 = (void *)sub_145b15f60;
    *(ptr_u *)&g_149a9e110 = (void *)&g_149a9e0f8;
    *(ptr_u *)&g_149a9e128 = (void *)sub_145b15ef0;
    *(ptr_u *)&g_149a9e138 = (void *)sub_145df7700;
    *(uint64_u *)&g_149a9e0e0 = v3;
    *(ptr_u *)&g_149a9e130 = (void *)&g_149a9e118;
    *(ptr_u *)&g_149a9e158 = (void *)sub_145ad4140;
    *(ptr_u *)&g_149a9e148 = (void *)sub_145ad41b0;
    *(ptr_u *)&g_149a9e100 = (void *)&g_149a9e0e8;
    *(ptr_u *)&g_149a9e150 = (void *)&g_149a9e138;
    *(ptr_u *)&g_149a9e168 = (void *)sub_145df7760;
    *(ptr_u *)&g_149a9e178 = (void *)sub_145df7770;
    *(ptr_u *)&g_149a9e120 = (void *)&g_149a9e108;
    *(ptr_u *)&g_149a9e170 = (void *)&g_149a9e158;
    *(ptr_u *)&g_149a9e198 = (void *)sub_145df7830;
    *(ptr_u *)&g_149a9e188 = (void *)sub_145df77d0;
    *(ptr_u *)&g_149a9e140 = (void *)&g_149a9e128;
    *(ptr_u *)&g_149a9e190 = (void *)&g_149a9e178;
    *(ptr_u *)&g_149a9e1a8 = (void *)sub_145df7890;
    *(ptr_u *)&g_149a9e1b8 = (void *)sub_145df7920;
    *(ptr_u *)&g_149a9e160 = (void *)&g_149a9e148;
    *(ptr_u *)&g_149a9e1b0 = (void *)&g_149a9e198;
    *(ptr_u *)&g_149a9e1d8 = (void *)sub_145df79e0;
    *(ptr_u *)&g_149a9e1c8 = (void *)sub_145df7980;
    *(ptr_u *)&g_149a9e180 = (void *)&g_149a9e168;
    *(ptr_u *)&g_149a9e1d0 = (void *)&g_149a9e1b8;
    *(ptr_u *)&g_149a9e220 = (void *)sub_145df7a40;
    *(ptr_u *)&g_149a9e230 = (void *)sub_145df7aa0;
    *(ptr_u *)&g_149a9e1a0 = (void *)&g_149a9e188;
    *(ptr_u *)&g_149a9e228 = (void *)&g_149a9e1d8;
    *(ptr_u *)&g_149a9e250 = (void *)sub_145df7b60;
    *(ptr_u *)&g_149a9e240 = (void *)sub_145df7b00;
    *(ptr_u *)&g_149a9e1c0 = (void *)&g_149a9e1a8;
    *(ptr_u *)&g_149a9e248 = (void *)&g_149a9e230;
    *(ptr_u *)&g_149a9e260 = (void *)sub_145df7bc0;
    *(ptr_u *)&g_149a9e270 = (void *)sub_145df7c20;
    *(ptr_u *)&g_149a9e1e0 = (void *)&g_149a9e1c8;
    *(ptr_u *)&g_149a9e268 = (void *)&g_149a9e250;
    *(ptr_u *)&g_149a9e290 = (void *)sub_145df7ce0;
    *(ptr_u *)&g_149a9e280 = (void *)sub_145df7c80;
    *(ptr_u *)&g_149a9e238 = (void *)&g_149a9e220;
    *(ptr_u *)&g_149a9e288 = (void *)&g_149a9e270;
    *(ptr_u *)&g_149a9e2a0 = (void *)sub_145df7d40;
    *(ptr_u *)&g_149a9e2b0 = (void *)sub_145df7da0;
    *(ptr_u *)&g_149a9e258 = (void *)&g_149a9e240;
    *(ptr_u *)&g_149a9e2a8 = (void *)&g_149a9e290;
    *(ptr_u *)&g_149a9e2d0 = (void *)sub_145df7e60;
    *(ptr_u *)&g_149a9e2c0 = (void *)sub_145df7e00;
    *(ptr_u *)&g_149a9e278 = (void *)&g_149a9e260;
    *(ptr_u *)&g_149a9e2c8 = (void *)&g_149a9e2b0;
    *(ptr_u *)&g_149a9e2e0 = (void *)sub_145df7ec0;
    *(ptr_u *)&g_149a9e2f0 = (void *)sub_145df7f20;
    *(ptr_u *)&g_149a9e298 = (void *)&g_149a9e280;
    *(ptr_u *)&g_149a9e2e8 = (void *)&g_149a9e2d0;
    *(ptr_u *)&g_149a9e310 = (void *)sub_145df7fe0;
    *(ptr_u *)&g_149a9e300 = (void *)sub_145df7f80;
    *(ptr_u *)&g_149a9e2b8 = (void *)&g_149a9e2a0;
    *(ptr_u *)&g_149a9e308 = (void *)&g_149a9e2f0;
    *(ptr_u *)&g_149a9e320 = (void *)sub_145df8040;
    *(ptr_u *)&g_149a9e330 = (void *)sub_145df80a0;
    *(ptr_u *)&g_149a9e2d8 = (void *)&g_149a9e2c0;
    *(ptr_u *)&g_149a9e328 = (void *)&g_149a9e310;
    *(ptr_u *)&g_149a9e350 = (void *)sub_145df8110;
    *(ptr_u *)&g_149a9e340 = (void *)sub_145df8100;
    *(ptr_u *)&g_149a9e2f8 = (void *)&g_149a9e2e0;
    *(ptr_u *)&g_149a9e348 = (void *)&g_149a9e330;
    *(ptr_u *)&g_149a9e360 = (void *)sub_145df8170;
    *(ptr_u *)&g_149a9e370 = (void *)sub_145df81d0;
    *(ptr_u *)&g_149a9e318 = (void *)&g_149a9e300;
    *(ptr_u *)&g_149a9e368 = (void *)&g_149a9e350;
    *(ptr_u *)&g_149a9e390 = (void *)sub_145df8290;
    *(ptr_u *)&g_149a9e380 = (void *)sub_145df8230;
    *(ptr_u *)&g_149a9e338 = (void *)&g_149a9e320;
    *(ptr_u *)&g_149a9e388 = (void *)&g_149a9e370;
    *(ptr_u *)&g_149a9e3a0 = (void *)sub_145df82f0;
    *(ptr_u *)&g_149a9e3b0 = (void *)sub_145df8350;
    *(ptr_u *)&g_149a9e358 = (void *)&g_149a9e340;
    *(ptr_u *)&g_149a9e3a8 = (void *)&g_149a9e390;
    *(ptr_u *)&g_149a9e3d0 = (void *)sub_145df8410;
    *(ptr_u *)&g_149a9e3c0 = (void *)sub_145df83b0;
    *(ptr_u *)&g_149a9e378 = (void *)&g_149a9e360;
    *(ptr_u *)&g_149a9e3c8 = (void *)&g_149a9e3b0;
    *(ptr_u *)&g_149a9e3e0 = (void *)sub_145df8470;
    *(ptr_u *)&g_149a9e3f0 = (void *)sub_145df84d0;
    *(ptr_u *)&g_149a9e398 = (void *)&g_149a9e380;
    *(ptr_u *)&g_149a9e3e8 = (void *)&g_149a9e3d0;
    *(ptr_u *)&g_149a9e418 = (void *)sub_145df8590;
    *(ptr_u *)&g_149a9e408 = (void *)sub_145df8530;
    *(ptr_u *)&g_149a9e3b8 = (void *)&g_149a9e3a0;
    *(ptr_u *)&g_149a9e410 = (void *)&g_149a9e3f0;
    *(ptr_u *)&g_149a9e428 = (void *)sub_145df85f0;
    *(ptr_u *)&g_149a9e448 = (void *)sub_145df8650;
    *(ptr_u *)&g_149a9e3d8 = (void *)&g_149a9e3c0;
    *(ptr_u *)&g_149a9e430 = (void *)&g_149a9e418;
    *(ptr_u *)&g_149a9e468 = (void *)sub_1458c2950;
    *(ptr_u *)&g_149a9e458 = (void *)sub_1458c29c0;
    *(ptr_u *)&g_149a9e3f8 = (void *)&g_149a9e3e0;
    *(ptr_u *)&g_149a9e460 = (void *)&g_149a9e448;
    *(ptr_u *)&g_149a9e478 = (void *)sub_145df86b0;
    *(ptr_u *)&g_149a9e488 = (void *)sub_145df8710;
    *(ptr_u *)&g_149a9e420 = (void *)&g_149a9e408;
    *(ptr_u *)&g_149a9e480 = (void *)&g_149a9e468;
    *(ptr_u *)&g_149a9e4a8 = (void *)sub_145df87d0;
    *(ptr_u *)&g_149a9e498 = (void *)sub_145df8770;
    *(ptr_u *)&g_149a9e450 = (void *)&g_149a9e428;
    *(ptr_u *)&g_149a9e4a0 = (void *)&g_149a9e488;
    *(ptr_u *)&g_149a9e4b8 = (void *)sub_145df8830;
    *(ptr_u *)&g_149a9e4c8 = (void *)sub_145df8890;
    *(ptr_u *)&g_149a9e470 = (void *)&g_149a9e458;
    *(ptr_u *)&g_149a9e4c0 = (void *)&g_149a9e4a8;
    *(ptr_u *)&g_149a9e4e8 = (void *)sub_145df8950;
    *(ptr_u *)&g_149a9e4d8 = (void *)sub_145df88f0;
    *(ptr_u *)&g_149a9e490 = (void *)&g_149a9e478;
    *(ptr_u *)&g_149a9e4e0 = (void *)&g_149a9e4c8;
    *(ptr_u *)&g_149a9e4f8 = (void *)sub_145df89b0;
    *(ptr_u *)&g_149a9e518 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9e4b0 = (void *)&g_149a9e498;
    *(ptr_u *)&g_149a9e500 = (void *)&g_149a9e4e8;
    *(ptr_u *)&g_149a9e520 = (void *)sub_14597fc40;
    *(ptr_u *)&g_149a9e530 = (void *)sub_14597fbc0;
    *(ptr_u *)&g_149a9e4d0 = (void *)&g_149a9e4b8;
    *(ptr_u *)&g_149a9e538 = (void *)&g_149a9e520;
    *(ptr_u *)&g_149a9e550 = (void *)sub_145df8a10;
    *(ptr_u *)&g_149a9e540 = (void *)sub_14597fb50;
    *(ptr_u *)&g_149a9e4f0 = (void *)&g_149a9e4d8;
    *(ptr_u *)&g_149a9e558 = (void *)&g_149a9e540;
    *(ptr_u *)&g_149a9e560 = (void *)sub_145acaa10;
    *(ptr_u *)&g_149a9e570 = (void *)sub_145df8a70;
    *(ptr_u *)&g_149a9e528 = (void *)&g_149a9e4f8;
    *(ptr_u *)&g_149a9e578 = (void *)&g_149a9e560;
    *(ptr_u *)&g_149a9e5d8 = (void *)sub_145df8b30;
    *(ptr_u *)&g_149a9e5c8 = (void *)sub_145df8ad0;
    *(ptr_u *)&g_149a9e548 = (void *)&g_149a9e530;
    *(ptr_u *)&g_149a9e5e0 = (void *)&g_149a9e5c8;
    *(ptr_u *)&g_149a9e5e8 = (void *)sub_145df8b90;
    *(ptr_u *)&g_149a9e5f8 = (void *)sub_145df8bf0;
    *(ptr_u *)&g_149a9e568 = (void *)&g_149a9e550;
    *(ptr_u *)&g_149a9e600 = (void *)&g_149a9e5e8;
    *(ptr_u *)&g_149a9e618 = (void *)sub_145df8cb0;
    *(ptr_u *)&g_149a9e608 = (void *)sub_145df8c50;
    *(ptr_u *)&g_149a9e5d0 = (void *)&g_149a9e570;
    *(ptr_u *)&g_149a9e620 = (void *)&g_149a9e608;
    *(ptr_u *)&g_149a9e628 = (void *)sub_145df8d10;
    *(ptr_u *)&g_149a9e638 = (void *)sub_145df8d70;
    *(ptr_u *)&g_149a9e5f0 = (void *)&g_149a9e5d8;
    *(ptr_u *)&g_149a9e640 = (void *)&g_149a9e628;
    *(ptr_u *)&g_149a9e658 = (void *)sub_145df8e30;
    *(ptr_u *)&g_149a9e648 = (void *)sub_145df8dd0;
    *(ptr_u *)&g_149a9e610 = (void *)&g_149a9e5f8;
    *(ptr_u *)&g_149a9e660 = (void *)&g_149a9e648;
    *(ptr_u *)&g_149a9e668 = (void *)sub_145df8e90;
    *(ptr_u *)&g_149a9e678 = (void *)sub_145df8ef0;
    *(ptr_u *)&g_149a9e630 = (void *)&g_149a9e618;
    *(ptr_u *)&g_149a9e680 = (void *)&g_149a9e668;
    *(ptr_u *)&g_149a9e698 = (void *)sub_145df8fb0;
    *(ptr_u *)&g_149a9e688 = (void *)sub_145df8f50;
    *(ptr_u *)&g_149a9e650 = (void *)&g_149a9e638;
    *(ptr_u *)&g_149a9e6a0 = (void *)&g_149a9e688;
    *(ptr_u *)&g_149a9e6a8 = (void *)sub_145df9010;
    *(ptr_u *)&g_149a9e6b8 = (void *)sub_145df9070;
    *(ptr_u *)&g_149a9e670 = (void *)&g_149a9e658;
    *(ptr_u *)&g_149a9e6c0 = (void *)&g_149a9e6a8;
    *(ptr_u *)&g_149a9e6d8 = (void *)sub_145df9130;
    *(ptr_u *)&g_149a9e6c8 = (void *)sub_145df90d0;
    *(ptr_u *)&g_149a9e690 = (void *)&g_149a9e678;
    *(ptr_u *)&g_149a9e6e0 = (void *)&g_149a9e6c8;
    *(ptr_u *)&g_149a9e6e8 = (void *)sub_145df9190;
    *(ptr_u *)&g_149a9e6f8 = (void *)sub_1458d12b0;
    *(ptr_u *)&g_149a9e6b0 = (void *)&g_149a9e698;
    *(ptr_u *)&g_149a9e700 = (void *)&g_149a9e6e8;
    *(ptr_u *)&g_149a9e718 = (void *)sub_145df91f0;
    *(ptr_u *)&g_149a9e708 = (void *)sub_1458d1240;
    *(ptr_u *)&g_149a9e6d0 = (void *)&g_149a9e6b8;
    *(ptr_u *)&g_149a9e720 = (void *)&g_149a9e708;
    *(ptr_u *)&g_149a9e728 = (void *)sub_145df9250;
    *(ptr_u *)&g_149a9e738 = (void *)sub_145df92b0;
    *(ptr_u *)&g_149a9e6f0 = (void *)&g_149a9e6d8;
    *(ptr_u *)&g_149a9e740 = (void *)&g_149a9e728;
    *(ptr_u *)&g_149a9e758 = (void *)sub_1458876b0;
    *(ptr_u *)&g_149a9e748 = (void *)sub_145887720;
    *(ptr_u *)&g_149a9e710 = (void *)&g_149a9e6f8;
    *(ptr_u *)&g_149a9e760 = (void *)&g_149a9e748;
    *(ptr_u *)&g_149a9e768 = (void *)sub_145df9310;
    *(ptr_u *)&g_149a9e778 = (void *)sub_145df9370;
    *(ptr_u *)&g_149a9e730 = (void *)&g_149a9e718;
    *(ptr_u *)&g_149a9e780 = (void *)&g_149a9e768;
    *(ptr_u *)&g_149a9e798 = (void *)sub_145df9430;
    *(ptr_u *)&g_149a9e788 = (void *)sub_145df93d0;
    *(ptr_u *)&g_149a9e750 = (void *)&g_149a9e738;
    *(ptr_u *)&g_149a9e7a0 = (void *)&g_149a9e788;
    *(ptr_u *)&g_149a9e7a8 = (void *)sub_145df9490;
    *(ptr_u *)&g_149a9e7b8 = (void *)sub_145df94f0;
    *(ptr_u *)&g_149a9e770 = (void *)&g_149a9e758;
    *(ptr_u *)&g_149a9e7c0 = (void *)&g_149a9e7a8;
    *(ptr_u *)&g_149a9e7d8 = (void *)sub_145df95b0;
    *(ptr_u *)&g_149a9e7c8 = (void *)sub_145df9550;
    *(ptr_u *)&g_149a9e790 = (void *)&g_149a9e778;
    *(ptr_u *)&g_149a9e7e0 = (void *)&g_149a9e7c8;
    *(ptr_u *)&g_149a9e7e8 = (void *)sub_145df9610;
    *(ptr_u *)&g_149a9e7f8 = (void *)sub_145df9670;
    *(ptr_u *)&g_149a9e7b0 = (void *)&g_149a9e798;
    *(ptr_u *)&g_149a9e800 = (void *)&g_149a9e7e8;
    *(ptr_u *)&g_149a9e818 = (void *)sub_145df9730;
    *(ptr_u *)&g_149a9e808 = (void *)sub_145df96d0;
    *(ptr_u *)&g_149a9e7d0 = (void *)&g_149a9e7b8;
    *(ptr_u *)&g_149a9e820 = (void *)&g_149a9e808;
    *(ptr_u *)&g_149a9e828 = (void *)sub_145df9790;
    *(ptr_u *)&g_149a9e838 = (void *)sub_145df97f0;
    *(ptr_u *)&g_149a9e7f0 = (void *)&g_149a9e7d8;
    *(ptr_u *)&g_149a9e840 = (void *)&g_149a9e828;
    *(ptr_u *)&g_149a9e858 = (void *)sub_145df98b0;
    *(ptr_u *)&g_149a9e848 = (void *)sub_145df9850;
    *(ptr_u *)&g_149a9e810 = (void *)&g_149a9e7f8;
    *(ptr_u *)&g_149a9e860 = (void *)&g_149a9e848;
    *(ptr_u *)&g_149a9e868 = (void *)sub_145df9910;
    *(ptr_u *)&g_149a9e878 = (void *)sub_145df9970;
    *(ptr_u *)&g_149a9e830 = (void *)&g_149a9e818;
    *(ptr_u *)&g_149a9e880 = (void *)&g_149a9e868;
    *(ptr_u *)&g_14abce390 = (void *)&g_149a9e878;
    *(ptr_u *)&g_149a9e850 = (void *)&g_149a9e838;
    *(ptr_u *)&g_149a9e870 = (void *)&g_149a9e858;
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149a9e898)), &g_149a9e890, 0x892f4a09, 0, 0xb2cdb6fd, ((uint64_t)(sub_1442aa040)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149a9e8d0)), &g_149a9e8c8, 0xf62c6a18, 0, 0x28c00f1, ((uint64_t)(sub_1442aa240)), 0, 0);
    ((struct class_1465c7cc0 *)((struct class_1465c7cc0 *)&g_149e2fe88))->ctor();
    atexit(sub_1442aa340);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149a9e908)), &g_149a9e900, 0x2fb931c, 0, 0x28c00f1, ((uint64_t)(sub_1442aa350)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149a9e948)), &g_149a9e940, 0xcc92824b, 0, 0xb2cdb6fd, ((uint64_t)(sub_1442aa450)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149a9e978)), &g_149a9e940, 0xf596f742, 0, 0x28c00f1, ((uint64_t)(sub_1442aa650)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149a9e9b0)), &g_149a9e9a8, 0xad2317d5, 0, 0x22b6caa7, ((uint64_t)(sub_1442aa750)), 0, 0);
    *(uint64_u *)&g_149a9e9f0 = 0;
    *(uint64_u *)&g_149a9ea40 = 0;
    *(uint64_u *)&g_149a9ea60 = 0;
    *(uint64_u *)&g_149a9ea08 = 0;
    *(uint64_u *)&g_149a9ea50 = 0;
    *(uint64_u *)&g_149a9ea78 = 0;
    *(uint64_u *)&g_149a9e9e0 = 0;
    *(uint64_u *)&g_149a9f528 = 0;
    *(uint64_u *)&g_149a9f568 = 0;
    *(uint64_u *)&g_149a9f538 = 0;
    *(uint64_u *)&g_149a9f548 = 0;
    *(uint64_u *)&g_149a9f558 = 0;
    *(uint64_u *)&g_149a9f648 = 0;
    *(uint64_u *)&g_149a9f658 = 0;
    *(uint64_u *)&g_149a9f670 = 0;
    *(uint64_u *)&g_149a9f680 = 0;
    *(ptr_u *)&g_149a9f540 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9f550 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9f560 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9f650 = (void *)sub_144083f70;
    *(ptr_u *)&g_149a9f660 = (void *)sub_144083f30;
    *(ptr_u *)&g_149a9f678 = (void *)sub_144083f70;
    *(ptr_u *)&g_149a9f688 = (void *)sub_144083f30;
    *(ptr_u *)&g_149a9e9f8 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9ea10 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9eac0 = (void *)sub_145df9a40;
    *(ptr_u *)&g_149a9e9e8 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9ea48 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9ea58 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9ead0 = (void *)sub_145a85bd0;
    *(ptr_u *)&g_149a9eac8 = (void *)&g_149a9eab0;
    *(ptr_u *)&g_149a9ea68 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9ea80 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9eb00 = (void *)sub_145afdaf0;
    *(ptr_u *)&g_149a9eab0 = (void *)sub_145df99d0;
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149a9eae0 = (void *)sub_145a85b70;
    *(ptr_u *)&g_149a9eae8 = (void *)&g_149a9ead0;
    *(ptr_u *)&g_149a9eb10 = (void *)sub_145afda70;
    *(ptr_u *)&g_149a9eaf0 = (void *)sub_145a85ae0;
    *(ptr_u *)&g_149a9eb08 = (void *)&g_149a9eaf0;
    *(ptr_u *)&g_149a9eb40 = (void *)sub_145df9b60;
    *(ptr_u *)&g_149a9eb20 = (void *)sub_145df9aa0;
    *(ptr_u *)&g_149a9eb28 = (void *)&g_149a9eb10;
    *(ptr_u *)&g_149a9eb50 = (void *)sub_145df9bc0;
    *(ptr_u *)&g_149a9eb30 = (void *)sub_145df9b00;
    *(ptr_u *)&g_149a9eb48 = (void *)&g_149a9eb30;
    *(ptr_u *)&g_149a9eb80 = (void *)sub_145df9d00;
    *(uint64_u *)&g_149a9eab8 = v4;
    *(ptr_u *)&g_149a9eb60 = (void *)sub_145df9c20;
    *(ptr_u *)&g_149a9eb68 = (void *)&g_149a9eb50;
    *(ptr_u *)&g_149a9eb90 = (void *)sub_145df9d60;
    *(ptr_u *)&g_149a9ead8 = (void *)&g_149a9eac0;
    *(ptr_u *)&g_149a9eb70 = (void *)sub_145df9ca0;
    *(ptr_u *)&g_149a9eb88 = (void *)&g_149a9eb70;
    *(ptr_u *)&g_149a9ebc0 = (void *)sub_145b00440;
    *(ptr_u *)&g_149a9eaf8 = (void *)&g_149a9eae0;
    *(ptr_u *)&g_149a9eba0 = (void *)sub_145b15600;
    *(ptr_u *)&g_149a9eba8 = (void *)&g_149a9eb90;
    *(ptr_u *)&g_149a9ebd0 = (void *)sub_145df9d70;
    *(ptr_u *)&g_149a9eb18 = (void *)&g_149a9eb00;
    *(ptr_u *)&g_149a9ebb0 = (void *)sub_145b15570;
    *(ptr_u *)&g_149a9ebc8 = (void *)&g_149a9ebb0;
    *(ptr_u *)&g_149a9ec00 = (void *)sub_145df9e90;
    *(ptr_u *)&g_149a9eb38 = (void *)&g_149a9eb20;
    *(ptr_u *)&g_149a9ebe0 = (void *)sub_145df9dd0;
    *(ptr_u *)&g_149a9ebe8 = (void *)&g_149a9ebd0;
    *(ptr_u *)&g_149a9ec10 = (void *)sub_145df9ef0;
    *(ptr_u *)&g_149a9eb58 = (void *)&g_149a9eb40;
    *(ptr_u *)&g_149a9ebf0 = (void *)sub_145df9e30;
    *(ptr_u *)&g_149a9ec08 = (void *)&g_149a9ebf0;
    *(ptr_u *)&g_149a9ec40 = (void *)sub_145dfa010;
    *(ptr_u *)&g_149a9eb78 = (void *)&g_149a9eb60;
    *(ptr_u *)&g_149a9ec20 = (void *)sub_145df9f50;
    *(ptr_u *)&g_149a9ec28 = (void *)&g_149a9ec10;
    *(ptr_u *)&g_149a9ec50 = (void *)sub_145dfa070;
    *(ptr_u *)&g_149a9eb98 = (void *)&g_149a9eb80;
    *(ptr_u *)&g_149a9ec30 = (void *)sub_145df9fb0;
    *(ptr_u *)&g_149a9ec48 = (void *)&g_149a9ec30;
    *(ptr_u *)&g_149a9ec80 = (void *)sub_145dfa1e0;
    *(ptr_u *)&g_149a9ebb8 = (void *)&g_149a9eba0;
    *(ptr_u *)&g_149a9ec60 = (void *)sub_145dfa0d0;
    *(ptr_u *)&g_149a9ec68 = (void *)&g_149a9ec50;
    *(ptr_u *)&g_149a9ec90 = (void *)sub_145dfa290;
    *(ptr_u *)&g_149a9ebd8 = (void *)&g_149a9ebc0;
    *(ptr_u *)&g_149a9ec70 = (void *)sub_145dfa180;
    *(ptr_u *)&g_149a9ec88 = (void *)&g_149a9ec70;
    *(ptr_u *)&g_149a9ecc0 = (void *)sub_145dfa400;
    *(ptr_u *)&g_149a9ebf8 = (void *)&g_149a9ebe0;
    *(ptr_u *)&g_149a9eca0 = (void *)sub_145dfa370;
    *(ptr_u *)&g_149a9eca8 = (void *)&g_149a9ec90;
    *(ptr_u *)&g_149a9ecd0 = (void *)sub_145dfa460;
    *(ptr_u *)&g_149a9ec18 = (void *)&g_149a9ec00;
    *(ptr_u *)&g_149a9ecb0 = (void *)sub_141713bf0;
    *(ptr_u *)&g_149a9ecc8 = (void *)&g_149a9ecb0;
    *(ptr_u *)&g_149a9ed00 = (void *)sub_145dfa580;
    *(ptr_u *)&g_149a9ec38 = (void *)&g_149a9ec20;
    *(ptr_u *)&g_149a9ece0 = (void *)sub_145dfa4c0;
    *(ptr_u *)&g_149a9ece8 = (void *)&g_149a9ecd0;
    *(ptr_u *)&g_149a9ed10 = (void *)sub_145dfa5e0;
    *(ptr_u *)&g_149a9ec58 = (void *)&g_149a9ec40;
    *(ptr_u *)&g_149a9ecf0 = (void *)sub_145dfa520;
    *(ptr_u *)&g_149a9ed08 = (void *)&g_149a9ecf0;
    *(ptr_u *)&g_149a9ed40 = (void *)sub_145dfa700;
    *(ptr_u *)&g_149a9ec78 = (void *)&g_149a9ec60;
    *(ptr_u *)&g_149a9ed20 = (void *)sub_145dfa640;
    *(ptr_u *)&g_149a9ed28 = (void *)&g_149a9ed10;
    *(ptr_u *)&g_149a9ed50 = (void *)sub_145dfa760;
    *(ptr_u *)&g_149a9ec98 = (void *)&g_149a9ec80;
    *(ptr_u *)&g_149a9ed30 = (void *)sub_145dfa6a0;
    *(ptr_u *)&g_149a9ed48 = (void *)&g_149a9ed30;
    *(ptr_u *)&g_149a9ed80 = (void *)sub_145dfa880;
    *(ptr_u *)&g_149a9ecb8 = (void *)&g_149a9eca0;
    *(ptr_u *)&g_149a9ed60 = (void *)sub_145dfa7c0;
    *(ptr_u *)&g_149a9ed68 = (void *)&g_149a9ed50;
    *(ptr_u *)&g_149a9ed90 = (void *)sub_145dfa8e0;
    *(ptr_u *)&g_149a9ecd8 = (void *)&g_149a9ecc0;
    *(ptr_u *)&g_149a9ed70 = (void *)sub_145dfa820;
    *(ptr_u *)&g_149a9ed88 = (void *)&g_149a9ed70;
    *(ptr_u *)&g_149a9edc0 = (void *)sub_145dfa9b0;
    *(ptr_u *)&g_149a9ecf8 = (void *)&g_149a9ece0;
    *(ptr_u *)&g_149a9eda0 = (void *)sub_145dfa940;
    *(ptr_u *)&g_149a9eda8 = (void *)&g_149a9ed90;
    *(ptr_u *)&g_149a9edd0 = (void *)sub_145dfaa10;
    *(ptr_u *)&g_149a9ed18 = (void *)&g_149a9ed00;
    *(ptr_u *)&g_149a9edb0 = (void *)sub_145dfa950;
    *(ptr_u *)&g_149a9edc8 = (void *)&g_149a9edb0;
    *(ptr_u *)&g_149a9ee00 = (void *)sub_145dfab30;
    *(ptr_u *)&g_149a9ed38 = (void *)&g_149a9ed20;
    *(ptr_u *)&g_149a9ede0 = (void *)sub_145dfaa70;
    *(ptr_u *)&g_149a9ede8 = (void *)&g_149a9edd0;
    *(ptr_u *)&g_149a9ee10 = (void *)sub_145acab60;
    *(ptr_u *)&g_149a9ed58 = (void *)&g_149a9ed40;
    *(ptr_u *)&g_149a9edf0 = (void *)sub_145dfaad0;
    *(ptr_u *)&g_149a9ee08 = (void *)&g_149a9edf0;
    *(ptr_u *)&g_149a9ee40 = (void *)sub_145dfaba0;
    *(ptr_u *)&g_149a9ed78 = (void *)&g_149a9ed60;
    *(ptr_u *)&g_149a9ee20 = (void *)sub_145acaae0;
    *(ptr_u *)&g_149a9ee28 = (void *)&g_149a9ee10;
    *(ptr_u *)&g_149a9ee50 = (void *)sub_145dfac00;
    *(ptr_u *)&g_149a9ed98 = (void *)&g_149a9ed80;
    *(ptr_u *)&g_149a9ee30 = (void *)sub_145dfab40;
    *(ptr_u *)&g_149a9ee48 = (void *)&g_149a9ee30;
    *(ptr_u *)&g_149a9ee80 = (void *)sub_145acabb0;
    *(ptr_u *)&g_149a9edb8 = (void *)&g_149a9eda0;
    *(ptr_u *)&g_149a9ee60 = (void *)sub_145b00520;
    *(ptr_u *)&g_149a9ee68 = (void *)&g_149a9ee50;
    *(ptr_u *)&g_149a9ee90 = (void *)sub_145dfac60;
    *(ptr_u *)&g_149a9edd8 = (void *)&g_149a9edc0;
    *(ptr_u *)&g_149a9ee70 = (void *)sub_145acac30;
    *(ptr_u *)&g_149a9ee88 = (void *)&g_149a9ee70;
    *(ptr_u *)&g_149a9eec0 = (void *)sub_145dfac70;
    *(ptr_u *)&g_149a9edf8 = (void *)&g_149a9ede0;
    *(ptr_u *)&g_149a9eea0 = (void *)sub_145b02340;
    *(ptr_u *)&g_149a9eea8 = (void *)&g_149a9ee90;
    *(ptr_u *)&g_149a9eed0 = (void *)sub_145b17050;
    *(ptr_u *)&g_149a9ee18 = (void *)&g_149a9ee00;
    *(ptr_u *)&g_149a9eeb0 = (void *)sub_145b022c0;
    *(ptr_u *)&g_149a9eec8 = (void *)&g_149a9eeb0;
    *(ptr_u *)&g_149a9ef00 = (void *)sub_145dfad40;
    *(ptr_u *)&g_149a9ee38 = (void *)&g_149a9ee20;
    *(ptr_u *)&g_149a9eee0 = (void *)sub_145b16fd0;
    *(ptr_u *)&g_149a9eee8 = (void *)&g_149a9eed0;
    *(ptr_u *)&g_149a9ef10 = (void *)sub_145dfada0;
    *(ptr_u *)&g_149a9ee58 = (void *)&g_149a9ee40;
    *(ptr_u *)&g_149a9eef0 = (void *)sub_145dfacd0;
    *(ptr_u *)&g_149a9ef08 = (void *)&g_149a9eef0;
    *(ptr_u *)&g_149a9ef40 = (void *)sub_145dfaec0;
    *(ptr_u *)&g_149a9ee78 = (void *)&g_149a9ee60;
    *(ptr_u *)&g_149a9ef20 = (void *)sub_145dfae00;
    *(ptr_u *)&g_149a9ef28 = (void *)&g_149a9ef10;
    *(ptr_u *)&g_149a9ef50 = (void *)sub_145dfb030;
    *(ptr_u *)&g_149a9ee98 = (void *)&g_149a9ee80;
    *(ptr_u *)&g_149a9ef30 = (void *)sub_145dfae60;
    *(ptr_u *)&g_149a9ef48 = (void *)&g_149a9ef30;
    *(ptr_u *)&g_149a9ef80 = (void *)sub_145dfb160;
    *(ptr_u *)&g_149a9eeb8 = (void *)&g_149a9eea0;
    *(ptr_u *)&g_149a9ef60 = (void *)sub_145dfb090;
    *(ptr_u *)&g_149a9ef68 = (void *)&g_149a9ef50;
    *(ptr_u *)&g_149a9ef90 = (void *)sub_145dfb1c0;
    *(ptr_u *)&g_149a9eed8 = (void *)&g_149a9eec0;
    *(ptr_u *)&g_149a9ef70 = (void *)sub_145dfb100;
    *(ptr_u *)&g_149a9ef88 = (void *)&g_149a9ef70;
    *(ptr_u *)&g_149a9efc0 = (void *)sub_145dfb2e0;
    *(ptr_u *)&g_149a9eef8 = (void *)&g_149a9eee0;
    *(ptr_u *)&g_149a9efa0 = (void *)sub_145dfb220;
    *(ptr_u *)&g_149a9efa8 = (void *)&g_149a9ef90;
    *(ptr_u *)&g_149a9efd0 = (void *)sub_145dfb340;
    *(ptr_u *)&g_149a9ef18 = (void *)&g_149a9ef00;
    *(ptr_u *)&g_149a9efb0 = (void *)sub_145dfb280;
    *(ptr_u *)&g_149a9efc8 = (void *)&g_149a9efb0;
    *(ptr_u *)&g_149a9f000 = (void *)sub_145dfb460;
    *(ptr_u *)&g_149a9ef38 = (void *)&g_149a9ef20;
    *(ptr_u *)&g_149a9efe0 = (void *)sub_145dfb3a0;
    *(ptr_u *)&g_149a9efe8 = (void *)&g_149a9efd0;
    *(ptr_u *)&g_149a9f010 = (void *)sub_145dfb4c0;
    *(ptr_u *)&g_149a9ef58 = (void *)&g_149a9ef40;
    *(ptr_u *)&g_149a9eff0 = (void *)sub_145dfb400;
    *(ptr_u *)&g_149a9f008 = (void *)&g_149a9eff0;
    *(ptr_u *)&g_149a9f0a0 = (void *)sub_145dfb5e0;
    *(ptr_u *)&g_149a9ef78 = (void *)&g_149a9ef60;
    *(ptr_u *)&g_149a9f080 = (void *)sub_145dfb520;
    *(ptr_u *)&g_149a9f088 = (void *)&g_149a9f010;
    *(ptr_u *)&g_149a9f0b0 = (void *)sub_145dfb640;
    *(ptr_u *)&g_149a9ef98 = (void *)&g_149a9ef80;
    *(ptr_u *)&g_149a9f090 = (void *)sub_145dfb580;
    *(ptr_u *)&g_149a9f0a8 = (void *)&g_149a9f090;
    *(ptr_u *)&g_149a9f0e0 = (void *)sub_145dfb760;
    *(ptr_u *)&g_149a9efb8 = (void *)&g_149a9efa0;
    *(ptr_u *)&g_149a9f0c0 = (void *)sub_145dfb6a0;
    *(ptr_u *)&g_149a9f0c8 = (void *)&g_149a9f0b0;
    *(ptr_u *)&g_149a9f0f0 = (void *)sub_145dfb7c0;
    *(ptr_u *)&g_149a9efd8 = (void *)&g_149a9efc0;
    *(ptr_u *)&g_149a9f0d0 = (void *)sub_145dfb700;
    *(ptr_u *)&g_149a9f0e8 = (void *)&g_149a9f0d0;
    *(ptr_u *)&g_149a9f120 = (void *)sub_145dfb8e0;
    *(ptr_u *)&g_149a9eff8 = (void *)&g_149a9efe0;
    *(ptr_u *)&g_149a9f100 = (void *)sub_145dfb820;
    *(ptr_u *)&g_149a9f108 = (void *)&g_149a9f0f0;
    *(ptr_u *)&g_149a9f130 = (void *)sub_145dfb940;
    *(ptr_u *)&g_149a9f018 = (void *)&g_149a9f000;
    *(ptr_u *)&g_149a9f110 = (void *)sub_145dfb880;
    *(ptr_u *)&g_149a9f128 = (void *)&g_149a9f110;
    *(ptr_u *)&g_149a9f160 = (void *)sub_145dfba60;
    *(ptr_u *)&g_149a9f098 = (void *)&g_149a9f080;
    *(ptr_u *)&g_149a9f140 = (void *)sub_145dfb9a0;
    *(ptr_u *)&g_149a9f148 = (void *)&g_149a9f130;
    *(ptr_u *)&g_149a9f170 = (void *)sub_145dfbac0;
    *(ptr_u *)&g_149a9f0b8 = (void *)&g_149a9f0a0;
    *(ptr_u *)&g_149a9f150 = (void *)sub_145dfba00;
    *(ptr_u *)&g_149a9f168 = (void *)&g_149a9f150;
    *(ptr_u *)&g_149a9f1a0 = (void *)sub_145dfbbe0;
    *(ptr_u *)&g_149a9f0d8 = (void *)&g_149a9f0c0;
    *(ptr_u *)&g_149a9f180 = (void *)sub_145dfbb20;
    *(ptr_u *)&g_149a9f188 = (void *)&g_149a9f170;
    *(ptr_u *)&g_149a9f1b0 = (void *)sub_145dfbc40;
    *(ptr_u *)&g_149a9f0f8 = (void *)&g_149a9f0e0;
    *(ptr_u *)&g_149a9f190 = (void *)sub_145dfbb80;
    *(ptr_u *)&g_149a9f1a8 = (void *)&g_149a9f190;
    *(ptr_u *)&g_149a9f1e0 = (void *)sub_145dfbd60;
    *(ptr_u *)&g_149a9f118 = (void *)&g_149a9f100;
    *(ptr_u *)&g_149a9f1c0 = (void *)sub_145dfbca0;
    *(ptr_u *)&g_149a9f1c8 = (void *)&g_149a9f1b0;
    *(ptr_u *)&g_149a9f1f0 = (void *)sub_145dfbdc0;
    *(ptr_u *)&g_149a9f138 = (void *)&g_149a9f120;
    *(ptr_u *)&g_149a9f1d0 = (void *)sub_145dfbd00;
    *(ptr_u *)&g_149a9f1e8 = (void *)&g_149a9f1d0;
    *(ptr_u *)&g_149a9f220 = (void *)sub_145dfbee0;
    *(ptr_u *)&g_149a9f158 = (void *)&g_149a9f140;
    *(ptr_u *)&g_149a9f200 = (void *)sub_145dfbe20;
    *(ptr_u *)&g_149a9f208 = (void *)&g_149a9f1f0;
    *(ptr_u *)&g_149a9f230 = (void *)sub_145dfbf40;
    *(ptr_u *)&g_149a9f178 = (void *)&g_149a9f160;
    *(ptr_u *)&g_149a9f210 = (void *)sub_145dfbe80;
    *(ptr_u *)&g_149a9f228 = (void *)&g_149a9f210;
    *(ptr_u *)&g_149a9f260 = (void *)sub_145dfc070;
    *(ptr_u *)&g_149a9f198 = (void *)&g_149a9f180;
    *(ptr_u *)&g_149a9f240 = (void *)sub_145dfbfa0;
    *(ptr_u *)&g_149a9f248 = (void *)&g_149a9f230;
    *(ptr_u *)&g_149a9f270 = (void *)sub_145dfc0d0;
    *(ptr_u *)&g_149a9f1b8 = (void *)&g_149a9f1a0;
    *(ptr_u *)&g_149a9f250 = (void *)sub_145dfc000;
    *(ptr_u *)&g_149a9f268 = (void *)&g_149a9f250;
    *(ptr_u *)&g_149a9f2a0 = (void *)sub_145dfc130;
    *(ptr_u *)&g_149a9f1d8 = (void *)&g_149a9f1c0;
    *(ptr_u *)&g_149a9f280 = (void *)sub_14591faa0;
    *(ptr_u *)&g_149a9f288 = (void *)&g_149a9f270;
    *(ptr_u *)&g_149a9f2b0 = (void *)sub_14591fb30;
    *(ptr_u *)&g_149a9f1f8 = (void *)&g_149a9f1e0;
    *(ptr_u *)&g_149a9f290 = (void *)sub_14591fa30;
    *(ptr_u *)&g_149a9f2a8 = (void *)&g_149a9f290;
    *(ptr_u *)&g_149a9f2e0 = (void *)sub_145dfc210;
    *(ptr_u *)&g_149a9f218 = (void *)&g_149a9f200;
    *(ptr_u *)&g_149a9f2c0 = (void *)sub_14591fac0;
    *(ptr_u *)&g_149a9f2c8 = (void *)&g_149a9f2b0;
    *(ptr_u *)&g_149a9f2f0 = (void *)sub_145dfc270;
    *(ptr_u *)&g_149a9f238 = (void *)&g_149a9f220;
    *(ptr_u *)&g_149a9f2d0 = (void *)sub_145dfc1a0;
    *(ptr_u *)&g_149a9f2e8 = (void *)&g_149a9f2d0;
    *(ptr_u *)&g_149a9f320 = (void *)sub_145dfc390;
    *(ptr_u *)&g_149a9f258 = (void *)&g_149a9f240;
    *(ptr_u *)&g_149a9f300 = (void *)sub_145dfc2d0;
    *(ptr_u *)&g_149a9f308 = (void *)&g_149a9f2f0;
    *(ptr_u *)&g_149a9f330 = (void *)sub_145dfc3f0;
    *(ptr_u *)&g_149a9f278 = (void *)&g_149a9f260;
    *(ptr_u *)&g_149a9f310 = (void *)sub_145dfc330;
    *(ptr_u *)&g_149a9f328 = (void *)&g_149a9f310;
    *(ptr_u *)&g_149a9f360 = (void *)sub_145dfc510;
    *(ptr_u *)&g_149a9f298 = (void *)&g_149a9f280;
    *(ptr_u *)&g_149a9f340 = (void *)sub_145dfc450;
    *(ptr_u *)&g_149a9f348 = (void *)&g_149a9f330;
    *(ptr_u *)&g_149a9f370 = (void *)sub_145dfc570;
    *(ptr_u *)&g_149a9f2b8 = (void *)&g_149a9f2a0;
    *(ptr_u *)&g_149a9f350 = (void *)sub_145dfc4b0;
    *(ptr_u *)&g_149a9f368 = (void *)&g_149a9f350;
    *(ptr_u *)&g_149a9f3a0 = (void *)sub_145dfc690;
    *(ptr_u *)&g_149a9f2d8 = (void *)&g_149a9f2c0;
    *(ptr_u *)&g_149a9f380 = (void *)sub_145dfc5d0;
    *(ptr_u *)&g_149a9f388 = (void *)&g_149a9f370;
    *(ptr_u *)&g_149a9f3b0 = (void *)sub_145dfc6f0;
    *(ptr_u *)&g_149a9f2f8 = (void *)&g_149a9f2e0;
    *(ptr_u *)&g_149a9f390 = (void *)sub_145dfc630;
    *(ptr_u *)&g_149a9f3a8 = (void *)&g_149a9f390;
    *(ptr_u *)&g_149a9f3e0 = (void *)sub_145dfc820;
    *(ptr_u *)&g_149a9f318 = (void *)&g_149a9f300;
    *(ptr_u *)&g_149a9f3c0 = (void *)sub_145dfc760;
    *(ptr_u *)&g_149a9f3c8 = (void *)&g_149a9f3b0;
    *(ptr_u *)&g_149a9f3f0 = (void *)sub_145dfc890;
    *(ptr_u *)&g_149a9f338 = (void *)&g_149a9f320;
    *(ptr_u *)&g_149a9f3d0 = (void *)sub_145dfc7c0;
    *(ptr_u *)&g_149a9f3e8 = (void *)&g_149a9f3d0;
    *(ptr_u *)&g_149a9f420 = (void *)sub_145dfc9b0;
    *(ptr_u *)&g_149a9f358 = (void *)&g_149a9f340;
    *(ptr_u *)&g_149a9f400 = (void *)sub_145dfc8f0;
    *(ptr_u *)&g_149a9f408 = (void *)&g_149a9f3f0;
    *(ptr_u *)&g_149a9f430 = (void *)sub_145dfca10;
    *(ptr_u *)&g_149a9f378 = (void *)&g_149a9f360;
    *(ptr_u *)&g_149a9f410 = (void *)sub_145dfc950;
    *(ptr_u *)&g_149a9f428 = (void *)&g_149a9f410;
    *(ptr_u *)&g_149a9f460 = (void *)sub_145dfcb40;
    *(ptr_u *)&g_149a9f398 = (void *)&g_149a9f380;
    *(ptr_u *)&g_149a9f440 = (void *)sub_145dfca80;
    *(ptr_u *)&g_149a9f448 = (void *)&g_149a9f430;
    *(ptr_u *)&g_149a9f470 = (void *)sub_145dfcba0;
    *(ptr_u *)&g_149a9f3b8 = (void *)&g_149a9f3a0;
    *(ptr_u *)&g_149a9f450 = (void *)sub_145dfcae0;
    *(ptr_u *)&g_149a9f468 = (void *)&g_149a9f450;
    *(ptr_u *)&g_149a9f4a0 = (void *)sub_145dfccc0;
    *(ptr_u *)&g_149a9f3d8 = (void *)&g_149a9f3c0;
    *(ptr_u *)&g_149a9f480 = (void *)sub_145dfcc00;
    *(ptr_u *)&g_149a9f488 = (void *)&g_149a9f470;
    *(ptr_u *)&g_149a9f4b0 = (void *)sub_145dfcd20;
    *(ptr_u *)&g_149a9f3f8 = (void *)&g_149a9f3e0;
    *(ptr_u *)&g_149a9f490 = (void *)sub_145dfcc60;
    *(ptr_u *)&g_149a9f4a8 = (void *)&g_149a9f490;
    *(ptr_u *)&g_149a9f4e0 = (void *)sub_145dfce50;
    *(ptr_u *)&g_149a9f418 = (void *)&g_149a9f400;
    *(ptr_u *)&g_149a9f4c0 = (void *)sub_145dfcd80;
    *(ptr_u *)&g_149a9f4c8 = (void *)&g_149a9f4b0;
    *(ptr_u *)&g_149a9f4f0 = (void *)sub_145dfceb0;
    *(ptr_u *)&g_149a9f438 = (void *)&g_149a9f420;
    *(ptr_u *)&g_149a9f4d0 = (void *)sub_145dfcdf0;
    *(ptr_u *)&g_149a9f4e8 = (void *)&g_149a9f4d0;
    *(ptr_u *)&g_149a9f530 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9f458 = (void *)&g_149a9f440;
    *(ptr_u *)&g_149a9f508 = (void *)sub_1459bf100;
    *(ptr_u *)&g_149a9f510 = (void *)&g_149a9f4f0;
    *(ptr_u *)&g_149a9f580 = (void *)sub_145dfcf70;
    *(ptr_u *)&g_149a9f478 = (void *)&g_149a9f460;
    *(ptr_u *)&g_149a9f518 = (void *)sub_145dfcf10;
    *(ptr_u *)&g_149a9f588 = (void *)&g_149a9f518;
    *(ptr_u *)&g_149a9f590 = (void *)sub_145dfcfd0;
    *(ptr_u *)&g_149a9f498 = (void *)&g_149a9f480;
    *(ptr_u *)&g_149a9f570 = (void *)sub_140004380;
    *(ptr_u *)&g_149a9f5c0 = (void *)sub_145dfd0f0;
    *(ptr_u *)&g_149a9f4b8 = (void *)&g_149a9f4a0;
    *(ptr_u *)&g_149a9f5a0 = (void *)sub_145dfd030;
    *(ptr_u *)&g_149a9f5a8 = (void *)&g_149a9f590;
    *(ptr_u *)&g_149a9f5d0 = (void *)sub_145dfd160;
    *(ptr_u *)&g_149a9f4d8 = (void *)&g_149a9f4c0;
    *(ptr_u *)&g_149a9f5b0 = (void *)sub_145dfd090;
    *(ptr_u *)&g_149a9f5c8 = (void *)&g_149a9f5b0;
    *(ptr_u *)&g_149a9f600 = (void *)sub_145dfd290;
    *(ptr_u *)&g_149a9f4f8 = (void *)&g_149a9f4e0;
    *(ptr_u *)&g_149a9f5e0 = (void *)sub_145dfd1c0;
    *(ptr_u *)&g_149a9f5e8 = (void *)&g_149a9f5d0;
    *(ptr_u *)&g_149a9f618 = (void *)sub_145dfd300;
    *(ptr_u *)&g_149a9f520 = (void *)&g_149a9f508;
    *(ptr_u *)&g_149a9f5f0 = (void *)sub_145dfd230;
    *(ptr_u *)&g_149a9f608 = (void *)&g_149a9f5f0;
    *(ptr_u *)&g_149a9f690 = (void *)sub_1459e7bf0;
    *(ptr_u *)&g_149a9f598 = (void *)&g_149a9f580;
    *(ptr_u *)&g_149a9f628 = (void *)sub_145dfd360;
    *(ptr_u *)&g_149a9f630 = (void *)&g_149a9f618;
    *(ptr_u *)&g_149a9f6a0 = (void *)sub_1459e7b60;
    *(ptr_u *)&g_149a9f5b8 = (void *)&g_149a9f5a0;
    *(ptr_u *)&g_149a9f638 = (void *)sub_145dfd3c0;
    *(ptr_u *)&g_149a9f698 = (void *)&g_149a9f638;
    *(ptr_u *)&g_149a9f6d0 = (void *)sub_145dfd4e0;
    *(ptr_u *)&g_149a9f5d8 = (void *)&g_149a9f5c0;
    *(ptr_u *)&g_149a9f6b0 = (void *)sub_145dfd420;
    *(ptr_u *)&g_149a9f6b8 = (void *)&g_149a9f6a0;
    *(ptr_u *)&g_149a9f6e0 = (void *)sub_145dfd540;
    *(ptr_u *)&g_149a9f5f8 = (void *)&g_149a9f5e0;
    *(ptr_u *)&g_149a9f6c0 = (void *)sub_145dfd480;
    *(ptr_u *)&g_149a9f6d8 = (void *)&g_149a9f6c0;
    *(ptr_u *)&g_149a9f710 = (void *)sub_145dfd5a0;
    *(ptr_u *)&g_149a9f620 = (void *)&g_149a9f600;
    *(ptr_u *)&g_149a9f6f0 = (void *)sub_1459e7cd0;
    *(ptr_u *)&g_149a9f6f8 = (void *)&g_149a9f6e0;
    *(ptr_u *)&g_149a9f720 = (void *)sub_145dfd620;
    *(ptr_u *)&g_149a9f640 = (void *)&g_149a9f628;
    *(ptr_u *)&g_149a9f700 = (void *)sub_1459e7c40;
    *(ptr_u *)&g_149a9f718 = (void *)&g_149a9f700;
    *(ptr_u *)&g_149a9f750 = (void *)sub_145acaa90;
    *(ptr_u *)&g_149a9f6a8 = (void *)&g_149a9f690;
    *(ptr_u *)&g_149a9f730 = (void *)sub_145dfd680;
    *(ptr_u *)&g_149a9f738 = (void *)&g_149a9f720;
    *(ptr_u *)&g_149a9f6c8 = (void *)&g_149a9f6b0;
    *(ptr_u *)&g_149a9f740 = (void *)sub_1459bf180;
    *(ptr_u *)&g_149a9f758 = (void *)&g_149a9f740;
    *(ptr_u *)&g_149a9f6e8 = (void *)&g_149a9f6d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149a9f750;
    *(ptr_u *)&g_149a9f708 = (void *)&g_149a9f6f0;
    *(ptr_u *)&g_149a9f728 = (void *)&g_149a9f710;
    *(ptr_u *)&g_149a9f748 = (void *)&g_149a9f730;
    atexit(sub_140004380);
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149a9f8e0 = 0;
    *(uint64_u *)&g_149a9f8f0 = 0;
    *(uint64_u *)&g_149a9f940 = 0;
    *(uint64_u *)&g_149a9f950 = 0;
    *(ptr_u *)&g_149a9f8e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_149a9f8f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_149a9f948 = (void *)sub_144083f70;
    *(ptr_u *)&g_149a9f958 = (void *)sub_144083f30;
    *(ptr_u *)&g_149a9f7c0 = (void *)sub_145dfd6f0;
    *(ptr_u *)&g_149a9f7d0 = (void *)sub_145dfd700;
    *(ptr_u *)&g_149a9f7e0 = (void *)sub_145dfd760;
    *(ptr_u *)&g_149a9f7f8 = (void *)sub_145dfd7e0;
    *(ptr_u *)&g_149a9f808 = (void *)sub_145dfd840;
    *(ptr_u *)&g_149a9f7d8 = (void *)&g_149a9f7c0;
    *(ptr_u *)&g_149a9f818 = (void *)sub_145dfd8a0;
    *(ptr_u *)&g_149a9f828 = (void *)sub_145dfd910;
    *(ptr_u *)&g_149a9f800 = (void *)&g_149a9f7e0;
    *(uint64_u *)&g_149a9f7c8 = v5;
    *(ptr_u *)&g_149a9f838 = (void *)sub_145dfd970;
    *(ptr_u *)&g_149a9f850 = (void *)sub_145dfd9d0;
    *(ptr_u *)&g_149a9f820 = (void *)&g_149a9f808;
    *(ptr_u *)&g_149a9f7e8 = (void *)&g_149a9f7d0;
    *(ptr_u *)&g_149a9f860 = (void *)sub_145dfd9e0;
    *(ptr_u *)&g_149a9f878 = (void *)sub_145dfda40;
    *(ptr_u *)&g_149a9f840 = (void *)&g_149a9f828;
    *(ptr_u *)&g_149a9f810 = (void *)&g_149a9f7f8;
    *(ptr_u *)&g_149a9f890 = (void *)sub_145dfdaa0;
    *(ptr_u *)&g_149a9f8a8 = (void *)sub_145dfdb00;
    *(ptr_u *)&g_149a9f868 = (void *)&g_149a9f850;
    *(ptr_u *)&g_149a9f830 = (void *)&g_149a9f818;
    *(ptr_u *)&g_149a9f8b8 = (void *)sub_145dfdb60;
    *(ptr_u *)&g_149a9f8c8 = (void *)sub_145dfdbc0;
    *(ptr_u *)&g_149a9f898 = (void *)&g_149a9f878;
    *(ptr_u *)&g_149a9f858 = (void *)&g_149a9f838;
    *(ptr_u *)&g_149a9f900 = (void *)sub_145dfdc20;
    *(ptr_u *)&g_149a9f910 = (void *)sub_145dfdc80;
    *(ptr_u *)&g_149a9f8c0 = (void *)&g_149a9f8a8;
    *(ptr_u *)&g_149a9f880 = (void *)&g_149a9f860;
    *(ptr_u *)&g_149a9f928 = (void *)sub_145dfdce0;
    *(ptr_u *)&g_149a9f960 = (void *)sub_145dfdd40;
    *(ptr_u *)&g_149a9f908 = (void *)&g_149a9f8c8;
    *(ptr_u *)&g_149a9f8b0 = (void *)&g_149a9f890;
    *(ptr_u *)&g_149a9f970 = (void *)sub_145dfdda0;
    *(ptr_u *)&g_149a9f988 = (void *)sub_145dfde00;
    *(ptr_u *)&g_149a9f930 = (void *)&g_149a9f910;
    *(ptr_u *)&g_149a9f8d0 = (void *)&g_149a9f8b8;
    *(ptr_u *)&g_149a9f9a0 = (void *)sub_145dfde60;
    *(ptr_u *)&g_149a9fc80 = (void *)sub_145dfdec0;
    *(ptr_u *)&g_149a9f978 = (void *)&g_149a9f960;
    *(ptr_u *)&g_149a9f918 = (void *)&g_149a9f900;
    *(ptr_u *)&g_149a9fc90 = (void *)sub_145dfdf20;
    *(ptr_u *)&g_149a9fcb0 = (void *)sub_145dfdf80;
    *(ptr_u *)&g_149a9f9a8 = (void *)&g_149a9f988;
    *(ptr_u *)&g_149a9f968 = (void *)&g_149a9f928;
    *(ptr_u *)&g_149a9fcc0 = (void *)sub_145dfdfe0;
    *(ptr_u *)&g_149a9fcd0 = (void *)sub_145dfe040;
    *(ptr_u *)&g_149a9fc98 = (void *)&g_149a9fc80;
    *(ptr_u *)&g_149a9f990 = (void *)&g_149a9f970;
    *(ptr_u *)&g_149a9fce8 = (void *)sub_145dfe0a0;
    *(ptr_u *)&g_149a9fd18 = (void *)sub_145dfe100;
    *(ptr_u *)&g_149a9fcc8 = (void *)&g_149a9fcb0;
    *(ptr_u *)&g_149a9fc88 = (void *)&g_149a9f9a0;
    *(ptr_u *)&g_149a9fd28 = (void *)sub_145dfe160;
    *(ptr_u *)&g_149a9fd38 = (void *)sub_145dfe1c0;
    *(ptr_u *)&g_149a9fcf0 = (void *)&g_149a9fcd0;
    *(ptr_u *)&g_149a9fcb8 = (void *)&g_149a9fc90;
    *(ptr_u *)&g_149a9fd48 = (void *)sub_145dfe220;
    *(ptr_u *)&g_149a9fd58 = (void *)sub_145dfe280;
    *(ptr_u *)&g_149a9fd30 = (void *)&g_149a9fd18;
    *(ptr_u *)&g_149a9fcd8 = (void *)&g_149a9fcc0;
    *(ptr_u *)&g_149a9fd68 = (void *)sub_145dfe2e0;
    *(ptr_u *)&g_149a9fd78 = (void *)sub_145dfe340;
    *(ptr_u *)&g_149a9fd50 = (void *)&g_149a9fd38;
    *(ptr_u *)&g_149a9fd20 = (void *)&g_149a9fce8;
    *(ptr_u *)&g_149a9fd88 = (void *)sub_145dfe3a0;
    *(ptr_u *)&g_149a9fd98 = (void *)sub_145dfe400;
    *(ptr_u *)&g_149a9fd70 = (void *)&g_149a9fd58;
    *(ptr_u *)&g_149a9fd40 = (void *)&g_149a9fd28;
    *(ptr_u *)&g_149a9fda8 = (void *)sub_145dfe460;
    *(ptr_u *)&g_149a9fdb8 = (void *)sub_145dfe4c0;
    *(ptr_u *)&g_149a9fd90 = (void *)&g_149a9fd78;
    *(ptr_u *)&g_149a9fd60 = (void *)&g_149a9fd48;
    *(ptr_u *)&g_149a9fdc8 = (void *)sub_145dfe520;
    *(ptr_u *)&g_149a9fdd8 = (void *)sub_145dfe580;
    *(ptr_u *)&g_149a9fdb0 = (void *)&g_149a9fd98;
    *(ptr_u *)&g_149a9fd80 = (void *)&g_149a9fd68;
    *(ptr_u *)&g_149a9fde8 = (void *)sub_145dfe5e0;
    *(ptr_u *)&g_149a9fdf8 = (void *)sub_145dfe640;
    *(ptr_u *)&g_149a9fdd0 = (void *)&g_149a9fdb8;
    *(ptr_u *)&g_149a9fda0 = (void *)&g_149a9fd88;
    *(ptr_u *)&g_149a9fe08 = (void *)sub_145dfe6a0;
    *(ptr_u *)&g_149a9fe18 = (void *)sub_145dfe6b0;
    *(ptr_u *)&g_149a9fdf0 = (void *)&g_149a9fdd8;
    *(ptr_u *)&g_149a9fdc0 = (void *)&g_149a9fda8;
    *(ptr_u *)&g_149a9fe28 = (void *)sub_145dfe710;
    *(ptr_u *)&g_149a9fe38 = (void *)sub_145dfe770;
    *(ptr_u *)&g_149a9fe10 = (void *)&g_149a9fdf8;
    *(ptr_u *)&g_149a9fde0 = (void *)&g_149a9fdc8;
    *(ptr_u *)&g_149a9fe48 = (void *)sub_145dfe7d0;
    *(ptr_u *)&g_149a9fe58 = (void *)sub_145dfe830;
    *(ptr_u *)&g_149a9fe30 = (void *)&g_149a9fe18;
    *(ptr_u *)&g_149a9fe00 = (void *)&g_149a9fde8;
    *(ptr_u *)&g_149a9fe68 = (void *)sub_145dfe890;
    *(ptr_u *)&g_149a9fe78 = (void *)sub_145dfe8f0;
    *(ptr_u *)&g_149a9fe50 = (void *)&g_149a9fe38;
    *(ptr_u *)&g_149a9fe20 = (void *)&g_149a9fe08;
    *(ptr_u *)&g_149a9fe90 = (void *)sub_145dfe950;
    *(ptr_u *)&g_149a9fea0 = (void *)sub_145dfe960;
    *(ptr_u *)&g_149a9fe70 = (void *)&g_149a9fe58;
    *(ptr_u *)&g_149a9fe40 = (void *)&g_149a9fe28;
    *(ptr_u *)&g_149a9feb0 = (void *)sub_145dfe9c0;
    *(ptr_u *)&g_149a9ff10 = (void *)sub_145dfea20;
    *(ptr_u *)&g_149a9fe98 = (void *)&g_149a9fe78;
    *(ptr_u *)&g_149a9fe60 = (void *)&g_149a9fe48;
    *(ptr_u *)&g_149a9ff20 = (void *)sub_145dfea30;
    *(ptr_u *)&g_149a9ff30 = (void *)sub_145dfea90;
    *(ptr_u *)&g_149a9feb8 = (void *)&g_149a9fea0;
    *(ptr_u *)&g_149a9fe80 = (void *)&g_149a9fe68;
    *(ptr_u *)&g_149a9ff40 = (void *)sub_145dfeaf0;
    *(ptr_u *)&g_149a9ff50 = (void *)sub_145dfeb50;
    *(ptr_u *)&g_149a9ff28 = (void *)&g_149a9ff10;
    *(ptr_u *)&g_149a9fea8 = (void *)&g_149a9fe90;
    *(ptr_u *)&g_149a9ff60 = (void *)sub_145dfebb0;
    *(ptr_u *)&g_149a9ff70 = (void *)sub_145dfec10;
    *(ptr_u *)&g_149a9ff48 = (void *)&g_149a9ff30;
    *(ptr_u *)&g_149a9ff18 = (void *)&g_149a9feb0;
    *(ptr_u *)&g_149a9ff80 = (void *)sub_145dfec70;
    *(ptr_u *)&g_149a9ff90 = (void *)sub_145dfecd0;
    *(ptr_u *)&g_149a9ff68 = (void *)&g_149a9ff50;
    *(ptr_u *)&g_149a9ff38 = (void *)&g_149a9ff20;
    *(ptr_u *)&g_149a9ffa0 = (void *)sub_145dfed30;
    *(ptr_u *)&g_149a9ffb0 = (void *)sub_145dfed90;
    *(ptr_u *)&g_149a9ff88 = (void *)&g_149a9ff70;
    *(ptr_u *)&g_149a9ff58 = (void *)&g_149a9ff40;
    *(ptr_u *)&g_149a9ffc0 = (void *)sub_145dfedf0;
    *(ptr_u *)&g_149a9ffd0 = (void *)sub_145dfee50;
    *(ptr_u *)&g_149a9ffa8 = (void *)&g_149a9ff90;
    *(ptr_u *)&g_149a9ff78 = (void *)&g_149a9ff60;
    *(ptr_u *)&g_149a9ffe0 = (void *)sub_145dfeeb0;
    *(ptr_u *)&g_149a9fff0 = (void *)sub_145dfef10;
    *(ptr_u *)&g_149a9ffc8 = (void *)&g_149a9ffb0;
    *(ptr_u *)&g_149a9ff98 = (void *)&g_149a9ff80;
    *(ptr_u *)&g_149aa0000 = (void *)sub_145dfef70;
    *(ptr_u *)&g_149aa0010 = (void *)sub_145dfefd0;
    *(ptr_u *)&g_149a9ffe8 = (void *)&g_149a9ffd0;
    *(ptr_u *)&g_149a9ffb8 = (void *)&g_149a9ffa0;
    *(ptr_u *)&g_149aa0020 = (void *)sub_145dff030;
    *(ptr_u *)&g_149aa0030 = (void *)sub_145dff090;
    *(ptr_u *)&g_149aa0008 = (void *)&g_149a9fff0;
    *(ptr_u *)&g_149a9ffd8 = (void *)&g_149a9ffc0;
    *(ptr_u *)&g_149aa0040 = (void *)sub_145dff0f0;
    *(ptr_u *)&g_149aa0050 = (void *)sub_145dff150;
    *(ptr_u *)&g_149aa0028 = (void *)&g_149aa0010;
    *(ptr_u *)&g_149a9fff8 = (void *)&g_149a9ffe0;
    *(ptr_u *)&g_149aa0060 = (void *)sub_145dff1b0;
    *(ptr_u *)&g_149aa0070 = (void *)sub_145dff210;
    *(ptr_u *)&g_149aa0048 = (void *)&g_149aa0030;
    *(ptr_u *)&g_149aa0018 = (void *)&g_149aa0000;
    *(ptr_u *)&g_149aa0080 = (void *)sub_145dff270;
    *(ptr_u *)&g_149aa0090 = (void *)sub_145dff2d0;
    *(ptr_u *)&g_149aa0068 = (void *)&g_149aa0050;
    *(ptr_u *)&g_149aa0038 = (void *)&g_149aa0020;
    *(ptr_u *)&g_149aa00a0 = (void *)sub_145dff330;
    *(ptr_u *)&g_149aa00b0 = (void *)sub_145dff390;
    *(ptr_u *)&g_149aa0088 = (void *)&g_149aa0070;
    *(ptr_u *)&g_149aa0058 = (void *)&g_149aa0040;
    *(ptr_u *)&g_149aa00c0 = (void *)sub_145dff3f0;
    *(ptr_u *)&g_149aa00d0 = (void *)sub_145dff450;
    *(ptr_u *)&g_149aa00a8 = (void *)&g_149aa0090;
    *(ptr_u *)&g_149aa0078 = (void *)&g_149aa0060;
    *(ptr_u *)&g_149aa00e0 = (void *)sub_145dff4b0;
    *(ptr_u *)&g_149aa00f0 = (void *)sub_145dff510;
    *(ptr_u *)&g_149aa00c8 = (void *)&g_149aa00b0;
    *(ptr_u *)&g_149aa0098 = (void *)&g_149aa0080;
    *(ptr_u *)&g_149aa0100 = (void *)sub_145dff570;
    *(ptr_u *)&g_149aa0110 = (void *)sub_145dff5d0;
    *(ptr_u *)&g_149aa00e8 = (void *)&g_149aa00d0;
    *(ptr_u *)&g_149aa00b8 = (void *)&g_149aa00a0;
    *(ptr_u *)&g_149aa0120 = (void *)sub_145dff630;
    *(ptr_u *)&g_149aa0130 = (void *)sub_145dff690;
    *(ptr_u *)&g_149aa0108 = (void *)&g_149aa00f0;
    *(ptr_u *)&g_149aa00d8 = (void *)&g_149aa00c0;
    *(ptr_u *)&g_149aa0140 = (void *)sub_145dff6f0;
    *(ptr_u *)&g_149aa0150 = (void *)sub_145dff750;
    *(ptr_u *)&g_149aa0128 = (void *)&g_149aa0110;
    *(ptr_u *)&g_149aa00f8 = (void *)&g_149aa00e0;
    *(ptr_u *)&g_149aa0160 = (void *)sub_145dff7b0;
    *(ptr_u *)&g_149aa0170 = (void *)sub_145dff810;
    *(ptr_u *)&g_149aa0148 = (void *)&g_149aa0130;
    *(ptr_u *)&g_149aa0118 = (void *)&g_149aa0100;
    *(ptr_u *)&g_149aa0180 = (void *)sub_145dff870;
    *(ptr_u *)&g_149aa0190 = (void *)sub_145dff8d0;
    *(ptr_u *)&g_149aa0168 = (void *)&g_149aa0150;
    *(ptr_u *)&g_149aa0138 = (void *)&g_149aa0120;
    *(ptr_u *)&g_149aa01a0 = (void *)sub_145dff930;
    *(ptr_u *)&g_149aa01b0 = (void *)sub_145dff990;
    *(ptr_u *)&g_149aa0188 = (void *)&g_149aa0170;
    *(ptr_u *)&g_149aa0158 = (void *)&g_149aa0140;
    *(ptr_u *)&g_149aa01c0 = (void *)sub_145dff9f0;
    *(ptr_u *)&g_149aa01d0 = (void *)sub_145dffa50;
    *(ptr_u *)&g_149aa01a8 = (void *)&g_149aa0190;
    *(ptr_u *)&g_149aa0178 = (void *)&g_149aa0160;
    *(ptr_u *)&g_149aa01e0 = (void *)sub_145dffab0;
    *(ptr_u *)&g_149aa01f0 = (void *)sub_145dffb10;
    *(ptr_u *)&g_149aa01c8 = (void *)&g_149aa01b0;
    *(ptr_u *)&g_149aa0198 = (void *)&g_149aa0180;
    *(ptr_u *)&g_149aa0200 = (void *)sub_145dffb70;
    *(ptr_u *)&g_149aa0210 = (void *)sub_145dffbd0;
    *(ptr_u *)&g_149aa01e8 = (void *)&g_149aa01d0;
    *(ptr_u *)&g_149aa01b8 = (void *)&g_149aa01a0;
    *(ptr_u *)&g_149aa0220 = (void *)sub_145dffc30;
    *(ptr_u *)&g_149aa0230 = (void *)sub_145dffc90;
    *(ptr_u *)&g_149aa0208 = (void *)&g_149aa01f0;
    *(ptr_u *)&g_149aa01d8 = (void *)&g_149aa01c0;
    *(ptr_u *)&g_149aa0240 = (void *)sub_145dffcf0;
    *(ptr_u *)&g_149aa0250 = (void *)sub_145dffd50;
    *(ptr_u *)&g_149aa0228 = (void *)&g_149aa0210;
    *(ptr_u *)&g_149aa01f8 = (void *)&g_149aa01e0;
    *(ptr_u *)&g_149aa0260 = (void *)sub_145dffdb0;
    *(ptr_u *)&g_149aa0270 = (void *)sub_145dffe10;
    *(ptr_u *)&g_149aa0248 = (void *)&g_149aa0230;
    *(ptr_u *)&g_149aa0218 = (void *)&g_149aa0200;
    *(ptr_u *)&g_149aa0280 = (void *)sub_145dffe70;
    *(ptr_u *)&g_149aa0290 = (void *)sub_145dffed0;
    *(ptr_u *)&g_149aa0268 = (void *)&g_149aa0250;
    *(ptr_u *)&g_149aa0238 = (void *)&g_149aa0220;
    *(ptr_u *)&g_149aa02a0 = (void *)sub_145dfff30;
    *(ptr_u *)&g_149aa02b0 = (void *)sub_145dfff90;
    *(ptr_u *)&g_149aa0288 = (void *)&g_149aa0270;
    *(ptr_u *)&g_149aa0258 = (void *)&g_149aa0240;
    *(ptr_u *)&g_149aa02c0 = (void *)sub_145dffff0;
    *(ptr_u *)&g_149aa02d0 = (void *)sub_145e00050;
    *(ptr_u *)&g_149aa02a8 = (void *)&g_149aa0290;
    *(ptr_u *)&g_149aa0278 = (void *)&g_149aa0260;
    *(ptr_u *)&g_149aa02e0 = (void *)sub_145e000b0;
    *(ptr_u *)&g_149aa02f0 = (void *)sub_145e00110;
    *(ptr_u *)&g_149aa02c8 = (void *)&g_149aa02b0;
    *(ptr_u *)&g_149aa0298 = (void *)&g_149aa0280;
    *(ptr_u *)&g_149aa0318 = (void *)sub_145e00170;
    *(ptr_u *)&g_149aa0328 = (void *)sub_145e001d0;
    *(ptr_u *)&g_149aa02e8 = (void *)&g_149aa02d0;
    *(ptr_u *)&g_149aa02b8 = (void *)&g_149aa02a0;
    *(ptr_u *)&g_149aa0338 = (void *)sub_145e00230;
    *(ptr_u *)&g_149aa0348 = (void *)sub_145e00290;
    *(ptr_u *)&g_149aa0320 = (void *)&g_149aa02f0;
    *(ptr_u *)&g_149aa02d8 = (void *)&g_149aa02c0;
    *(ptr_u *)&g_149aa0358 = (void *)sub_145e002f0;
    *(ptr_u *)&g_149aa0368 = (void *)sub_145e00350;
    *(ptr_u *)&g_149aa0340 = (void *)&g_149aa0328;
    *(ptr_u *)&g_149aa02f8 = (void *)&g_149aa02e0;
    *(ptr_u *)&g_149aa0378 = (void *)sub_145e003b0;
    *(ptr_u *)&g_149aa0388 = (void *)sub_145e00410;
    *(ptr_u *)&g_149aa0360 = (void *)&g_149aa0348;
    *(ptr_u *)&g_149aa0330 = (void *)&g_149aa0318;
    *(ptr_u *)&g_149aa0398 = (void *)sub_145e00470;
    *(ptr_u *)&g_149aa03a8 = (void *)sub_145e004d0;
    *(ptr_u *)&g_149aa0380 = (void *)&g_149aa0368;
    *(ptr_u *)&g_149aa0350 = (void *)&g_149aa0338;
    *(ptr_u *)&g_149aa03b8 = (void *)sub_145e00530;
    *(ptr_u *)&g_149aa03c8 = (void *)sub_145e00590;
    *(ptr_u *)&g_149aa03a0 = (void *)&g_149aa0388;
    *(ptr_u *)&g_149aa0370 = (void *)&g_149aa0358;
    *(ptr_u *)&g_14abce390 = (void *)&g_149aa03c8;
    *(ptr_u *)&g_149aa03c0 = (void *)&g_149aa03a8;
    *(ptr_u *)&g_149aa0390 = (void *)&g_149aa0378;
    *(ptr_u *)&g_149aa03b0 = (void *)&g_149aa0398;
    *(ptr_u *)&g_149aa03d0 = (void *)&g_149aa03b8;
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa03e0)), &g_149aa03d8, 0xd18b69c, 0, 0x28c00f1, ((uint64_t)(sub_1442aa880)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa0410)), &g_149aa03d8, 0xb52de71d, 0, 0x22b6caa7, ((uint64_t)(sub_1442aa980)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa0448)), &g_149aa0440, 0x3eda942, 0, 0x28c00f1, ((uint64_t)(sub_1442aaab0)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa0478)), &g_149aa0440, 0x3e0107b4, 0, 0xb2cdb6fd, ((uint64_t)(sub_1442aabb0)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa04a8)), &g_149aa0440, 0x563b9f7, 0, 0x22b6caa7, ((uint64_t)(sub_1442aadb0)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa04d8)), &g_149aa0440, 0x4059e49, 0, 0xf6b5919b, ((uint64_t)(sub_1442aaee0)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa0510)), &g_149aa0508, 0x96ec97e, 0, 0x22b6caa7, ((uint64_t)(sub_1442ab0a0)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa0548)), &g_149aa0540, 0x47da1d82, 0, 0x28c00f1, ((uint64_t)(sub_1442ab1d0)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa0578)), &g_149aa0540, 0xcd5a5634, 0, 0x22b6caa7, ((uint64_t)(sub_1442ab2d0)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa05a8)), &g_149aa0540, 0x96e33a9a, 0, 0xf6b5919b, ((uint64_t)(sub_1442ab400)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa05e0)), &g_149aa05d8, 0x94f23c9c, 0, 0x28c00f1, ((uint64_t)(sub_1442ab5c0)), 0, 0);
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149aa0620 = (void *)sub_145e005f0;
    *(ptr_u *)&g_149aa0630 = (void *)sub_145e00650;
    *(ptr_u *)&g_149aa0650 = (void *)sub_145e00710;
    *(ptr_u *)&g_149aa0638 = (void *)&g_149aa0620;
    *(ptr_u *)&g_149aa0640 = (void *)sub_145e006b0;
    *(ptr_u *)&g_149aa0660 = (void *)sub_145e00770;
    *(ptr_u *)&g_149aa0658 = (void *)&g_149aa0640;
    *(ptr_u *)&g_149aa0670 = (void *)sub_145e007d0;
    *(ptr_u *)&g_149aa0690 = (void *)sub_145e00890;
    *(uint64_u *)&g_149aa0628 = v6;
    *(ptr_u *)&g_149aa0678 = (void *)&g_149aa0660;
    *(ptr_u *)&g_149aa0680 = (void *)sub_145e00830;
    *(ptr_u *)&g_149aa0648 = (void *)&g_149aa0630;
    *(ptr_u *)&g_149aa0698 = (void *)&g_149aa0680;
    *(ptr_u *)&g_14abce390 = (void *)&g_149aa0690;
    *(ptr_u *)&g_149aa0668 = (void *)&g_149aa0650;
    *(ptr_u *)&g_149aa0688 = (void *)&g_149aa0670;
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa06a8)), &g_149aa06a0, 0xb71b5429, 0, 0x22b6caa7, ((uint64_t)(sub_1442ab6c0)), 0, 0);
    v7 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149aa06d8 = (void *)sub_145e00910;
    *(ptr_u *)&g_149aa06e8 = (void *)sub_145e00920;
    *(ptr_u *)&g_149aa0708 = (void *)sub_145e00940;
    *(ptr_u *)&g_149aa06f0 = (void *)&g_149aa06d8;
    *(ptr_u *)&g_149aa06f8 = (void *)sub_145e00930;
    *(ptr_u *)&g_149aa0718 = (void *)sub_1459860e0;
    *(ptr_u *)&g_149aa0710 = (void *)&g_149aa06f8;
    *(ptr_u *)&g_149aa0728 = (void *)sub_145986050;
    *(ptr_u *)&g_149aa0748 = (void *)sub_1458cc090;
    *(uint64_u *)&g_149aa06e0 = v7;
    *(ptr_u *)&g_149aa0730 = (void *)&g_149aa0718;
    *(ptr_u *)&g_149aa0738 = (void *)sub_145985fc0;
    *(ptr_u *)&g_149aa0758 = (void *)sub_145e009e0;
    *(ptr_u *)&g_149aa0700 = (void *)&g_149aa06e8;
    *(ptr_u *)&g_149aa0750 = (void *)&g_149aa0738;
    *(ptr_u *)&g_149aa0768 = (void *)sub_145e00a40;
    *(ptr_u *)&g_14abce390 = (void *)&g_149aa0768;
    *(ptr_u *)&g_149aa0720 = (void *)&g_149aa0708;
    *(ptr_u *)&g_149aa0770 = (void *)&g_149aa0758;
    *(ptr_u *)&g_149aa0740 = (void *)&g_149aa0728;
    *(ptr_u *)&g_149aa0760 = (void *)&g_149aa0748;
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa0780)), &g_149aa0778, 0x1c3c497f, 0, 0x28c00f1, ((uint64_t)(sub_1442ab7f0)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa07b0)), &g_149aa0778, 0x56e80ca9, 0, 0xb2cdb6fd, ((uint64_t)(sub_1442ab8f0)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa07e8)), &g_149aa07e0, 0xed103fc4, 0, 0xb2cdb6fd, ((uint64_t)(sub_1442abaf0)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa0820)), &g_149aa0818, 0x895d65e7, 0, 0x22b6caa7, ((uint64_t)(sub_1442abcf0)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa0858)), &g_149aa0850, 0xbc02a1ca, 0, 0xb35f8816, ((uint64_t)(sub_1442abe20)), 0, 0);
    v8 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149aa0898 = 0;
    *(ptr_u *)&g_149aa0888 = (void *)sub_145e00aa0;
    *(ptr_u *)&g_149aa08a0 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa08a8 = (void *)sub_145e00b10;
    *(ptr_u *)&g_149aa08b0 = (void *)&g_149aa0888;
    *(ptr_u *)&g_149aa08c8 = (void *)sub_145e00bd0;
    *(ptr_u *)&g_149aa08b8 = (void *)sub_145e00b70;
    *(ptr_u *)&g_149aa08d0 = (void *)&g_149aa08b8;
    *(ptr_u *)&g_149aa08d8 = (void *)sub_145e00c30;
    *(ptr_u *)&g_149aa08e8 = (void *)sub_145b1eee0;
    *(uint64_u *)&g_149aa0890 = v8;
    *(ptr_u *)&g_149aa08f0 = (void *)&g_149aa08d8;
    *(ptr_u *)&g_14abce390 = (void *)&g_149aa08e8;
    *(ptr_u *)&g_149aa08c0 = (void *)&g_149aa08a8;
    *(ptr_u *)&g_149aa08e0 = (void *)&g_149aa08c8;
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa0900)), &g_149aa08f8, 0x27ed816e, 0, 0x22b6caa7, ((uint64_t)(sub_1442ac020)), 0, 0);
    v9 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149aa0c48 = 0;
    *(uint64_u *)&g_149aa0b88 = 0;
    *(uint64_u *)&g_149aa0e28 = 0;
    *(uint64_u *)&g_149aa0e38 = 0;
    *(uint64_u *)&g_149aa0c38 = 0;
    *(uint64_u *)&g_149aa0c58 = 0;
    *(uint64_u *)&g_149aa1170 = 0;
    *(uint64_u *)&g_149aa1190 = 0;
    *(uint64_u *)&g_149aa11b8 = 0;
    *(uint64_u *)&g_149aa11d0 = 0;
    *(uint64_u *)&g_149aa1208 = 0;
    *(uint64_u *)&g_149aa1228 = 0;
    *(uint64_u *)&g_149aa1250 = 0;
    *(uint64_u *)&g_149aa1270 = 0;
    *(uint64_u *)&g_149aa1280 = 0;
    *(uint64_u *)&g_149aa1290 = 0;
    *(uint64_u *)&g_149aa12a0 = 0;
    *(uint64_u *)&g_149aa12b0 = 0;
    *(uint64_u *)&g_149aa12c0 = 0;
    *(uint64_u *)&g_149aa12d0 = 0;
    *(uint64_u *)&g_149aa12e0 = 0;
    *(uint64_u *)&g_149aa12f0 = 0;
    *(uint64_u *)&g_149aa1300 = 0;
    *(uint64_u *)&g_149aa11e0 = 0;
    *(uint64_u *)&g_149aa1310 = 0;
    *(uint64_u *)&g_149aa1320 = 0;
    *(uint64_u *)&g_149aa1218 = 0;
    *(uint64_u *)&g_149aa1260 = 0;
    *(uint64_u *)&g_149aa1330 = 0;
    *(uint64_u *)&g_149aa1370 = 0;
    *(uint64_u *)&g_149aa13a0 = 0;
    *(uint64_u *)&g_149aa1390 = 0;
    *(uint64_u *)&g_149aa1160 = 0;
    *(uint64_u *)&g_149aa1180 = 0;
    *(uint64_u *)&g_149aa11a8 = 0;
    *(uint64_u *)&g_149aa11f8 = 0;
    *(uint64_u *)&g_149aa1240 = 0;
    *(uint64_u *)&g_149aa1340 = 0;
    *(uint64_u *)&g_149aa1350 = 0;
    *(uint64_u *)&g_149aa19d8 = 0;
    *(uint64_u *)&g_149aa1360 = 0;
    *(uint64_u *)&g_149aa1380 = 0;
    *(ptr_u *)&g_149aa0970 = (void *)sub_145e00cb0;
    *(ptr_u *)&g_149aa0960 = (void *)sub_1458e2100;
    *(ptr_u *)&g_149aa0950 = (void *)sub_145e00ca0;
    *(ptr_u *)&g_149aa11e8 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1388 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa0980 = (void *)sub_145e00d10;
    *(ptr_u *)&g_149aa0990 = (void *)sub_145e00d70;
    *(ptr_u *)&g_149aa0968 = (void *)&g_149aa0950;
    *(ptr_u *)&g_149aa1220 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1268 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1378 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa09b0 = (void *)sub_145e00e30;
    *(ptr_u *)&g_149aa09a0 = (void *)sub_145e00dd0;
    *(ptr_u *)&g_149aa0988 = (void *)&g_149aa0970;
    *(ptr_u *)&g_149aa1398 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa09c0 = (void *)sub_145e00e90;
    *(uint64_u *)&g_149aa0958 = v9;
    *(ptr_u *)&g_149aa09d0 = (void *)sub_145e00ef0;
    *(ptr_u *)&g_149aa09a8 = (void *)&g_149aa0990;
    *(ptr_u *)&g_149aa13c0 = (void *)sub_145e031e0;
    *(ptr_u *)&g_149aa09f0 = (void *)sub_145e00fb0;
    *(ptr_u *)&g_149aa0978 = (void *)&g_149aa0960;
    *(ptr_u *)&g_149aa09e0 = (void *)sub_145e00f50;
    *(ptr_u *)&g_149aa09c8 = (void *)&g_149aa09b0;
    *(ptr_u *)&g_149aa13d0 = (void *)sub_1442ac150;
    *(ptr_u *)&g_149aa0a10 = (void *)sub_145e01010;
    *(ptr_u *)&g_149aa0998 = (void *)&g_149aa0980;
    *(ptr_u *)&g_149aa0a20 = (void *)sub_145e01020;
    *(ptr_u *)&g_149aa09e8 = (void *)&g_149aa09d0;
    *(ptr_u *)&g_149aa1400 = (void *)sub_145e03210;
    *(ptr_u *)&g_149aa0a40 = (void *)sub_145e010e0;
    *(ptr_u *)&g_149aa09b8 = (void *)&g_149aa09a0;
    *(ptr_u *)&g_149aa0a30 = (void *)sub_145e01080;
    *(ptr_u *)&g_149aa0a18 = (void *)&g_149aa09f0;
    *(ptr_u *)&g_149aa1410 = (void *)sub_145e03220;
    *(ptr_u *)&g_149aa0a50 = (void *)sub_145e01140;
    *(ptr_u *)&g_149aa09d8 = (void *)&g_149aa09c0;
    *(ptr_u *)&g_149aa0a70 = (void *)sub_145e011a0;
    *(ptr_u *)&g_149aa0a38 = (void *)&g_149aa0a20;
    *(ptr_u *)&g_149aa1440 = (void *)sub_145e03250;
    *(ptr_u *)&g_149aa0a90 = (void *)sub_145e01210;
    *(ptr_u *)&g_149aa09f8 = (void *)&g_149aa09e0;
    *(ptr_u *)&g_149aa0a80 = (void *)sub_145e011b0;
    *(ptr_u *)&g_149aa0a58 = (void *)&g_149aa0a40;
    *(ptr_u *)&g_149aa1450 = (void *)sub_145e03260;
    *(ptr_u *)&g_149aa0aa0 = (void *)sub_145e01270;
    *(ptr_u *)&g_149aa0a28 = (void *)&g_149aa0a10;
    *(ptr_u *)&g_149aa0ab0 = (void *)sub_145e012d0;
    *(ptr_u *)&g_149aa0a88 = (void *)&g_149aa0a70;
    *(ptr_u *)&g_149aa1480 = (void *)sub_145e03290;
    *(ptr_u *)&g_149aa0ad0 = (void *)sub_145e01390;
    *(ptr_u *)&g_149aa0a48 = (void *)&g_149aa0a30;
    *(ptr_u *)&g_149aa0ac0 = (void *)sub_145e01330;
    *(ptr_u *)&g_149aa0aa8 = (void *)&g_149aa0a90;
    *(ptr_u *)&g_149aa1490 = (void *)sub_145e032a0;
    *(ptr_u *)&g_149aa0af0 = (void *)sub_1458e6e90;
    *(ptr_u *)&g_149aa0a78 = (void *)&g_149aa0a50;
    *(ptr_u *)&g_149aa0b00 = (void *)sub_1458e6df0;
    *(ptr_u *)&g_149aa0ac8 = (void *)&g_149aa0ab0;
    *(ptr_u *)&g_149aa14c0 = (void *)sub_145e032d0;
    *(ptr_u *)&g_149aa0b20 = (void *)sub_145e01470;
    *(ptr_u *)&g_149aa0a98 = (void *)&g_149aa0a80;
    *(ptr_u *)&g_149aa0b10 = (void *)sub_145e013f0;
    *(ptr_u *)&g_149aa0af8 = (void *)&g_149aa0ad0;
    *(ptr_u *)&g_149aa14d0 = (void *)sub_145e032e0;
    *(ptr_u *)&g_149aa0b30 = (void *)sub_145e014d0;
    *(ptr_u *)&g_149aa0ab8 = (void *)&g_149aa0aa0;
    *(ptr_u *)&g_149aa0b40 = (void *)sub_145e01530;
    *(ptr_u *)&g_149aa0b18 = (void *)&g_149aa0b00;
    *(ptr_u *)&g_149aa1500 = (void *)sub_145914480;
    *(ptr_u *)&g_149aa0b60 = (void *)sub_145e01640;
    *(ptr_u *)&g_149aa0ad8 = (void *)&g_149aa0ac0;
    *(ptr_u *)&g_149aa0b50 = (void *)sub_145e015b0;
    *(ptr_u *)&g_149aa0b38 = (void *)&g_149aa0b20;
    *(ptr_u *)&g_149aa1510 = (void *)sub_145913550;
    *(ptr_u *)&g_149aa0b70 = (void *)sub_145e01750;
    *(ptr_u *)&g_149aa0b08 = (void *)&g_149aa0af0;
    *(ptr_u *)&g_149aa0b90 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa0b58 = (void *)&g_149aa0b40;
    *(ptr_u *)&g_149aa1540 = (void *)sub_145913640;
    *(ptr_u *)&g_149aa0b98 = (void *)sub_145e017e0;
    *(ptr_u *)&g_149aa0b28 = (void *)&g_149aa0b10;
    *(ptr_u *)&g_149aa0ba8 = (void *)sub_145e017f0;
    *(ptr_u *)&g_149aa0b78 = (void *)&g_149aa0b60;
    *(ptr_u *)&g_149aa1550 = (void *)sub_1459135c0;
    *(ptr_u *)&g_149aa0bc8 = (void *)sub_145e01950;
    *(ptr_u *)&g_149aa0b48 = (void *)&g_149aa0b30;
    *(ptr_u *)&g_149aa0bb8 = (void *)sub_145e01850;
    *(ptr_u *)&g_149aa0bb0 = (void *)&g_149aa0b98;
    *(ptr_u *)&g_149aa1580 = (void *)sub_145914b90;
    *(ptr_u *)&g_149aa0bd8 = (void *)sub_145b1f070;
    *(ptr_u *)&g_149aa0b68 = (void *)&g_149aa0b50;
    *(ptr_u *)&g_149aa0be8 = (void *)sub_145b1efe0;
    *(ptr_u *)&g_149aa0bd0 = (void *)&g_149aa0bb8;
    *(ptr_u *)&g_149aa1590 = (void *)sub_1458bf2e0;
    *(ptr_u *)&g_149aa0c08 = (void *)sub_145e01a30;
    *(ptr_u *)&g_149aa0ba0 = (void *)&g_149aa0b70;
    *(ptr_u *)&g_149aa0bf8 = (void *)sub_145e019b0;
    *(ptr_u *)&g_149aa0bf0 = (void *)&g_149aa0bd8;
    *(ptr_u *)&g_149aa15c0 = (void *)sub_145e03360;
    *(ptr_u *)&g_149aa0c18 = (void *)sub_145e01ab0;
    *(ptr_u *)&g_149aa0bc0 = (void *)&g_149aa0ba8;
    *(ptr_u *)&g_149aa0c28 = (void *)sub_145e01b20;
    *(ptr_u *)&g_149aa0c10 = (void *)&g_149aa0bf8;
    *(ptr_u *)&g_149aa15d0 = (void *)sub_145914c00;
    *(ptr_u *)&g_149aa0c50 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa0be0 = (void *)&g_149aa0bc8;
    *(ptr_u *)&g_149aa0c40 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa0c30 = (void *)&g_149aa0c18;
    *(ptr_u *)&g_149aa1600 = (void *)sub_1459149a0;
    *(ptr_u *)&g_149aa0c88 = (void *)sub_145e01b80;
    *(ptr_u *)&g_149aa0c00 = (void *)&g_149aa0be8;
    *(ptr_u *)&g_149aa0c60 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1610 = (void *)sub_1459141f0;
    *(ptr_u *)&g_149aa0c98 = (void *)sub_1458e2250;
    *(ptr_u *)&g_149aa0c20 = (void *)&g_149aa0c08;
    *(ptr_u *)&g_149aa0ca0 = (void *)&g_149aa0c88;
    *(ptr_u *)&g_149aa0ca8 = (void *)sub_1458e2180;
    *(ptr_u *)&g_149aa1640 = (void *)sub_145914880;
    *(ptr_u *)&g_149aa0cc8 = (void *)sub_145a6d690;
    *(ptr_u *)&g_149aa0c90 = (void *)&g_149aa0c28;
    *(ptr_u *)&g_149aa0cb8 = (void *)sub_145a6d710;
    *(ptr_u *)&g_149aa0cc0 = (void *)&g_149aa0ca8;
    *(ptr_u *)&g_149aa1650 = (void *)sub_145914830;
    *(ptr_u *)&g_149aa0cd8 = (void *)sub_145a6d620;
    *(ptr_u *)&g_149aa0cb0 = (void *)&g_149aa0c98;
    *(ptr_u *)&g_149aa0ce0 = (void *)&g_149aa0cc8;
    *(ptr_u *)&g_149aa0ce8 = (void *)sub_145e01b90;
    *(ptr_u *)&g_149aa1680 = (void *)sub_145e033c0;
    *(ptr_u *)&g_149aa0d08 = (void *)sub_145e01c60;
    *(ptr_u *)&g_149aa0cd0 = (void *)&g_149aa0cb8;
    *(ptr_u *)&g_149aa0cf8 = (void *)sub_145e01c00;
    *(ptr_u *)&g_149aa0d00 = (void *)&g_149aa0ce8;
    *(ptr_u *)&g_149aa1690 = (void *)sub_145914950;
    *(ptr_u *)&g_149aa0d18 = (void *)sub_145a6d590;
    *(ptr_u *)&g_149aa0cf0 = (void *)&g_149aa0cd8;
    *(ptr_u *)&g_149aa0d20 = (void *)&g_149aa0d08;
    *(ptr_u *)&g_149aa0d28 = (void *)sub_145a36630;
    *(ptr_u *)&g_149aa16c0 = (void *)sub_145e034a0;
    *(ptr_u *)&g_149aa0d48 = (void *)sub_145e01cc0;
    *(ptr_u *)&g_149aa0d10 = (void *)&g_149aa0cf8;
    *(ptr_u *)&g_149aa0d38 = (void *)sub_145a365a0;
    *(ptr_u *)&g_149aa0d40 = (void *)&g_149aa0d28;
    *(ptr_u *)&g_149aa16d0 = (void *)sub_145913690;
    *(ptr_u *)&g_149aa0d58 = (void *)sub_145e01d60;
    *(ptr_u *)&g_149aa0d30 = (void *)&g_149aa0d18;
    *(ptr_u *)&g_149aa0d60 = (void *)&g_149aa0d48;
    *(ptr_u *)&g_149aa0d68 = (void *)sub_145e01dc0;
    *(ptr_u *)&g_149aa1700 = (void *)sub_145914a00;
    *(ptr_u *)&g_149aa0d88 = (void *)sub_145e01f40;
    *(ptr_u *)&g_149aa0d50 = (void *)&g_149aa0d38;
    *(ptr_u *)&g_149aa0d78 = (void *)sub_145e01e20;
    *(ptr_u *)&g_149aa0d80 = (void *)&g_149aa0d68;
    *(ptr_u *)&g_149aa1710 = (void *)sub_145914180;
    *(ptr_u *)&g_149aa0d98 = (void *)sub_145e01fa0;
    *(ptr_u *)&g_149aa0d70 = (void *)&g_149aa0d58;
    *(ptr_u *)&g_149aa0da0 = (void *)&g_149aa0d88;
    *(ptr_u *)&g_149aa0da8 = (void *)sub_145e02070;
    *(ptr_u *)&g_149aa1740 = (void *)sub_145913250;
    *(ptr_u *)&g_149aa0dc8 = (void *)sub_145e02130;
    *(ptr_u *)&g_149aa0d90 = (void *)&g_149aa0d78;
    *(ptr_u *)&g_149aa0db8 = (void *)sub_145e020d0;
    *(ptr_u *)&g_149aa0dc0 = (void *)&g_149aa0da8;
    *(ptr_u *)&g_149aa1750 = (void *)sub_145913e90;
    *(ptr_u *)&g_149aa0dd8 = (void *)sub_145e02190;
    *(ptr_u *)&g_149aa0db0 = (void *)&g_149aa0d98;
    *(ptr_u *)&g_149aa0de0 = (void *)&g_149aa0dc8;
    *(ptr_u *)&g_149aa0de8 = (void *)sub_145e021f0;
    *(ptr_u *)&g_149aa1780 = (void *)sub_145914620;
    *(ptr_u *)&g_149aa0e30 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa0e40 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa0dd0 = (void *)&g_149aa0db8;
    *(ptr_u *)&g_149aa0df8 = (void *)sub_145e02250;
    *(ptr_u *)&g_149aa0e00 = (void *)&g_149aa0de8;
    *(ptr_u *)&g_149aa1790 = (void *)sub_145914560;
    *(ptr_u *)&g_149aa0e58 = (void *)sub_145e02310;
    *(ptr_u *)&g_149aa0df0 = (void *)&g_149aa0dd8;
    *(ptr_u *)&g_149aa0e48 = (void *)sub_145e022b0;
    *(ptr_u *)&g_149aa0e60 = (void *)&g_149aa0e48;
    *(ptr_u *)&g_149aa17c0 = (void *)sub_145914340;
    *(ptr_u *)&g_149aa0e68 = (void *)sub_145e02370;
    *(ptr_u *)&g_149aa0e50 = (void *)&g_149aa0df8;
    *(ptr_u *)&g_149aa0e78 = (void *)sub_145e023d0;
    *(ptr_u *)&g_149aa0e80 = (void *)&g_149aa0e68;
    *(ptr_u *)&g_149aa17d0 = (void *)sub_145913ce0;
    *(ptr_u *)&g_149aa0e98 = (void *)sub_145e02490;
    *(ptr_u *)&g_149aa0e70 = (void *)&g_149aa0e58;
    *(ptr_u *)&g_149aa0e88 = (void *)sub_145e02430;
    *(ptr_u *)&g_149aa0ea0 = (void *)&g_149aa0e88;
    *(ptr_u *)&g_149aa1800 = (void *)sub_145913f00;
    *(ptr_u *)&g_149aa0ea8 = (void *)sub_145e024f0;
    *(ptr_u *)&g_149aa0e90 = (void *)&g_149aa0e78;
    *(ptr_u *)&g_149aa0eb8 = (void *)sub_145e02550;
    *(ptr_u *)&g_149aa0ec0 = (void *)&g_149aa0ea8;
    *(ptr_u *)&g_149aa1810 = (void *)sub_1459137a0;
    *(ptr_u *)&g_149aa0ed8 = (void *)sub_145e02610;
    *(ptr_u *)&g_149aa0eb0 = (void *)&g_149aa0e98;
    *(ptr_u *)&g_149aa0ec8 = (void *)sub_145e025b0;
    *(ptr_u *)&g_149aa0ee0 = (void *)&g_149aa0ec8;
    *(ptr_u *)&g_149aa1840 = (void *)sub_145913b40;
    *(ptr_u *)&g_149aa0ee8 = (void *)sub_145e02670;
    *(ptr_u *)&g_149aa0ed0 = (void *)&g_149aa0eb8;
    *(ptr_u *)&g_149aa0ef8 = (void *)sub_1459699c0;
    *(ptr_u *)&g_149aa0f00 = (void *)&g_149aa0ee8;
    *(ptr_u *)&g_149aa1850 = (void *)sub_145913a30;
    *(ptr_u *)&g_149aa0f18 = (void *)sub_1459698b0;
    *(ptr_u *)&g_149aa0ef0 = (void *)&g_149aa0ed8;
    *(ptr_u *)&g_149aa0f08 = (void *)sub_145969940;
    *(ptr_u *)&g_149aa0f20 = (void *)&g_149aa0f08;
    *(ptr_u *)&g_149aa1880 = (void *)sub_1459139a0;
    *(ptr_u *)&g_149aa0f40 = (void *)sub_145e026d0;
    *(ptr_u *)&g_149aa0f10 = (void *)&g_149aa0ef8;
    *(ptr_u *)&g_149aa0f50 = (void *)sub_145e02730;
    *(ptr_u *)&g_149aa0f58 = (void *)&g_149aa0f40;
    *(ptr_u *)&g_149aa1890 = (void *)sub_145913880;
    *(ptr_u *)&g_149aa0f70 = (void *)sub_145e027f0;
    *(ptr_u *)&g_149aa0f48 = (void *)&g_149aa0f18;
    *(ptr_u *)&g_149aa0f60 = (void *)sub_145e02790;
    *(ptr_u *)&g_149aa0f78 = (void *)&g_149aa0f60;
    *(ptr_u *)&g_149aa18c0 = (void *)sub_145913db0;
    *(ptr_u *)&g_149aa0f80 = (void *)sub_145e02850;
    *(ptr_u *)&g_149aa0f68 = (void *)&g_149aa0f50;
    *(ptr_u *)&g_149aa0f90 = (void *)sub_145e028b0;
    *(ptr_u *)&g_149aa0f98 = (void *)&g_149aa0f80;
    *(ptr_u *)&g_149aa18d0 = (void *)sub_145913700;
    *(ptr_u *)&g_149aa0fb0 = (void *)sub_145e02970;
    *(ptr_u *)&g_149aa0f88 = (void *)&g_149aa0f70;
    *(ptr_u *)&g_149aa0fa0 = (void *)sub_145e02910;
    *(ptr_u *)&g_149aa0fb8 = (void *)&g_149aa0fa0;
    *(ptr_u *)&g_149aa1900 = (void *)sub_145913400;
    *(ptr_u *)&g_149aa0fc0 = (void *)sub_145e029d0;
    *(ptr_u *)&g_149aa0fa8 = (void *)&g_149aa0f90;
    *(ptr_u *)&g_149aa0fd0 = (void *)sub_145e029e0;
    *(ptr_u *)&g_149aa0fd8 = (void *)&g_149aa0fc0;
    *(ptr_u *)&g_149aa1910 = (void *)sub_145913470;
    *(ptr_u *)&g_149aa0ff0 = (void *)sub_145e02ac0;
    *(ptr_u *)&g_149aa0fc8 = (void *)&g_149aa0fb0;
    *(ptr_u *)&g_149aa0fe0 = (void *)sub_145e02a40;
    *(ptr_u *)&g_149aa0ff8 = (void *)&g_149aa0fe0;
    *(ptr_u *)&g_149aa1940 = (void *)sub_145b1ef70;
    *(ptr_u *)&g_149aa1000 = (void *)sub_145e02b40;
    *(ptr_u *)&g_149aa0fe8 = (void *)&g_149aa0fd0;
    *(ptr_u *)&g_149aa1010 = (void *)sub_145e02ba0;
    *(ptr_u *)&g_149aa1018 = (void *)&g_149aa1000;
    *(ptr_u *)&g_149aa1960 = (void *)sub_145e03510;
    *(ptr_u *)&g_149aa1030 = (void *)sub_145e02c60;
    *(ptr_u *)&g_149aa1008 = (void *)&g_149aa0ff0;
    *(ptr_u *)&g_149aa1020 = (void *)sub_145e02c00;
    *(ptr_u *)&g_149aa1038 = (void *)&g_149aa1020;
    *(ptr_u *)&g_149aa1990 = (void *)sub_145e03640;
    *(ptr_u *)&g_149aa1050 = (void *)sub_145e02cc0;
    *(ptr_u *)&g_149aa1028 = (void *)&g_149aa1010;
    *(ptr_u *)&g_149aa1060 = (void *)sub_145e02d20;
    *(ptr_u *)&g_149aa1068 = (void *)&g_149aa1050;
    *(ptr_u *)&g_149aa19a0 = (void *)sub_145e036a0;
    *(ptr_u *)&g_149aa1080 = (void *)sub_145e02de0;
    *(ptr_u *)&g_149aa1058 = (void *)&g_149aa1030;
    *(ptr_u *)&g_149aa1070 = (void *)sub_145e02d80;
    *(ptr_u *)&g_149aa1088 = (void *)&g_149aa1070;
    *(ptr_u *)&g_149aa19e0 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1090 = (void *)sub_145e02e40;
    *(ptr_u *)&g_149aa1078 = (void *)&g_149aa1060;
    *(ptr_u *)&g_149aa10a0 = (void *)sub_145e02ea0;
    *(ptr_u *)&g_149aa10a8 = (void *)&g_149aa1090;
    *(ptr_u *)&g_149aa19f8 = (void *)sub_145e03880;
    *(ptr_u *)&g_149aa10c0 = (void *)sub_145e02f00;
    *(ptr_u *)&g_149aa1098 = (void *)&g_149aa1080;
    *(ptr_u *)&g_149aa10b0 = (void *)sub_14592aba0;
    *(ptr_u *)&g_149aa10c8 = (void *)&g_149aa10b0;
    *(ptr_u *)&g_149aa10d0 = (void *)sub_14592ad10;
    *(ptr_u *)&g_149aa10b8 = (void *)&g_149aa10a0;
    *(ptr_u *)&g_149aa10e0 = (void *)sub_145e02f70;
    *(ptr_u *)&g_149aa10e8 = (void *)&g_149aa10d0;
    *(ptr_u *)&g_149aa1100 = (void *)sub_145a18ff0;
    *(ptr_u *)&g_149aa10d8 = (void *)&g_149aa10c0;
    *(ptr_u *)&g_149aa10f0 = (void *)sub_145e02fe0;
    *(ptr_u *)&g_149aa1108 = (void *)&g_149aa10f0;
    *(ptr_u *)&g_149aa1110 = (void *)sub_145a18f50;
    *(ptr_u *)&g_149aa10f8 = (void *)&g_149aa10e0;
    *(ptr_u *)&g_149aa1120 = (void *)sub_145e03040;
    *(ptr_u *)&g_149aa1128 = (void *)&g_149aa1110;
    *(ptr_u *)&g_149aa1140 = (void *)sub_145e03110;
    *(ptr_u *)&g_149aa1118 = (void *)&g_149aa1100;
    *(ptr_u *)&g_149aa1130 = (void *)sub_145e030b0;
    *(ptr_u *)&g_149aa1148 = (void *)&g_149aa1130;
    *(ptr_u *)&g_149aa1150 = (void *)sub_145e03170;
    *(ptr_u *)&g_149aa1138 = (void *)&g_149aa1120;
    *(ptr_u *)&g_14abce390 = (void *)&g_149aa1150;
    *(ptr_u *)&g_149aa1168 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1178 = (void *)sub_144084070;
    *(ptr_u *)&g_149aa1158 = (void *)&g_149aa1140;
    *(ptr_u *)&g_149aa1188 = (void *)sub_144084030;
    *(ptr_u *)&g_149aa1198 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa13c8 = (void *)&g_149aa13b0;
    *(ptr_u *)&g_149aa11b0 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa11c0 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1200 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa11d8 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1210 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1230 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1258 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1278 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1248 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1288 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1348 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1298 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1358 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa12a8 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1368 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa12b8 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa12c8 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa12d8 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa12e8 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa12f8 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1308 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1318 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1328 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1338 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa13a8 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa13b0 = (void *)sub_145e031d0;
    *(ptr_u *)&g_149aa13b8 = (void *)&g_149aa1150;
    *(ptr_u *)&g_149aa13e0 = (void *)sub_145e031f0;
    *(ptr_u *)&g_149aa13d8 = (void *)&g_149aa13c0;
    *(ptr_u *)&g_149aa13e8 = (void *)&g_149aa13d0;
    *(ptr_u *)&g_149aa13f0 = (void *)sub_145e03200;
    *(ptr_u *)&g_149aa13f8 = (void *)&g_149aa13e0;
    *(ptr_u *)&g_149aa1408 = (void *)&g_149aa13f0;
    *(ptr_u *)&g_149aa1420 = (void *)sub_145e03230;
    *(ptr_u *)&g_149aa1418 = (void *)&g_149aa1400;
    *(ptr_u *)&g_149aa1428 = (void *)&g_149aa1410;
    *(ptr_u *)&g_149aa1430 = (void *)sub_145e03240;
    *(ptr_u *)&g_149aa1438 = (void *)&g_149aa1420;
    *(ptr_u *)&g_149aa1448 = (void *)&g_149aa1430;
    *(ptr_u *)&g_149aa1460 = (void *)sub_145e03270;
    *(ptr_u *)&g_149aa1458 = (void *)&g_149aa1440;
    *(ptr_u *)&g_149aa1468 = (void *)&g_149aa1450;
    *(ptr_u *)&g_149aa1470 = (void *)sub_145e03280;
    *(ptr_u *)&g_149aa1478 = (void *)&g_149aa1460;
    *(ptr_u *)&g_149aa1488 = (void *)&g_149aa1470;
    *(ptr_u *)&g_149aa14a0 = (void *)sub_145e032b0;
    *(ptr_u *)&g_149aa1498 = (void *)&g_149aa1480;
    *(ptr_u *)&g_149aa14a8 = (void *)&g_149aa1490;
    *(ptr_u *)&g_149aa14b0 = (void *)sub_145e032c0;
    *(ptr_u *)&g_149aa14b8 = (void *)&g_149aa14a0;
    *(ptr_u *)&g_149aa14c8 = (void *)&g_149aa14b0;
    *(ptr_u *)&g_149aa14e0 = (void *)sub_145e032f0;
    *(ptr_u *)&g_149aa14d8 = (void *)&g_149aa14c0;
    *(ptr_u *)&g_149aa14e8 = (void *)&g_149aa14d0;
    *(ptr_u *)&g_149aa14f0 = (void *)sub_141a0d500;
    *(ptr_u *)&g_149aa14f8 = (void *)&g_149aa14e0;
    *(ptr_u *)&g_149aa1508 = (void *)&g_149aa14f0;
    *(ptr_u *)&g_149aa1520 = (void *)sub_1459134d0;
    *(ptr_u *)&g_149aa1518 = (void *)&g_149aa1500;
    *(ptr_u *)&g_149aa1528 = (void *)&g_149aa1510;
    *(ptr_u *)&g_149aa1530 = (void *)sub_1459131e0;
    *(ptr_u *)&g_149aa1538 = (void *)&g_149aa1520;
    *(ptr_u *)&g_149aa1548 = (void *)&g_149aa1530;
    *(ptr_u *)&g_149aa1560 = (void *)sub_145913390;
    *(ptr_u *)&g_149aa1558 = (void *)&g_149aa1540;
    *(ptr_u *)&g_149aa1568 = (void *)&g_149aa1550;
    *(ptr_u *)&g_149aa1570 = (void *)sub_1459144f0;
    *(ptr_u *)&g_149aa1578 = (void *)&g_149aa1560;
    *(ptr_u *)&g_149aa1588 = (void *)&g_149aa1570;
    *(ptr_u *)&g_149aa15a0 = (void *)sub_1458bf270;
    *(ptr_u *)&g_149aa1598 = (void *)&g_149aa1580;
    *(ptr_u *)&g_149aa15a8 = (void *)&g_149aa1590;
    *(ptr_u *)&g_149aa15b0 = (void *)sub_145e03300;
    *(ptr_u *)&g_149aa15b8 = (void *)&g_149aa15a0;
    *(ptr_u *)&g_149aa15c8 = (void *)&g_149aa15b0;
    *(ptr_u *)&g_149aa15e0 = (void *)sub_145914c70;
    *(ptr_u *)&g_149aa15d8 = (void *)&g_149aa15c0;
    *(ptr_u *)&g_149aa15e8 = (void *)&g_149aa15d0;
    *(ptr_u *)&g_149aa15f0 = (void *)sub_145913d40;
    *(ptr_u *)&g_149aa15f8 = (void *)&g_149aa15e0;
    *(ptr_u *)&g_149aa1608 = (void *)&g_149aa15f0;
    *(ptr_u *)&g_149aa1620 = (void *)sub_1459a1030;
    *(ptr_u *)&g_149aa1618 = (void *)&g_149aa1600;
    *(ptr_u *)&g_149aa1628 = (void *)&g_149aa1610;
    *(ptr_u *)&g_149aa1630 = (void *)sub_1459a0fb0;
    *(ptr_u *)&g_149aa1638 = (void *)&g_149aa1620;
    *(ptr_u *)&g_149aa1648 = (void *)&g_149aa1630;
    *(ptr_u *)&g_149aa1660 = (void *)sub_145914750;
    *(ptr_u *)&g_149aa1658 = (void *)&g_149aa1640;
    *(ptr_u *)&g_149aa1668 = (void *)&g_149aa1650;
    *(ptr_u *)&g_149aa1670 = (void *)sub_145914260;
    *(ptr_u *)&g_149aa1678 = (void *)&g_149aa1660;
    *(ptr_u *)&g_149aa1688 = (void *)&g_149aa1670;
    *(ptr_u *)&g_149aa16a0 = (void *)sub_1459148e0;
    *(ptr_u *)&g_149aa1698 = (void *)&g_149aa1680;
    *(ptr_u *)&g_149aa16a8 = (void *)&g_149aa1690;
    *(ptr_u *)&g_149aa16b0 = (void *)sub_145e03430;
    *(ptr_u *)&g_149aa16b8 = (void *)&g_149aa16a0;
    *(ptr_u *)&g_149aa16c8 = (void *)&g_149aa16b0;
    *(ptr_u *)&g_149aa16e0 = (void *)sub_145913f70;
    *(ptr_u *)&g_149aa16d8 = (void *)&g_149aa16c0;
    *(ptr_u *)&g_149aa16e8 = (void *)&g_149aa16d0;
    *(ptr_u *)&g_149aa16f0 = (void *)sub_1459147c0;
    *(ptr_u *)&g_149aa16f8 = (void *)&g_149aa16e0;
    *(ptr_u *)&g_149aa1708 = (void *)&g_149aa16f0;
    *(ptr_u *)&g_149aa1720 = (void *)sub_145913c70;
    *(ptr_u *)&g_149aa1718 = (void *)&g_149aa1700;
    *(ptr_u *)&g_149aa1728 = (void *)&g_149aa1710;
    *(ptr_u *)&g_149aa1730 = (void *)sub_145914a70;
    *(ptr_u *)&g_149aa1738 = (void *)&g_149aa1720;
    *(ptr_u *)&g_149aa1748 = (void *)&g_149aa1730;
    *(ptr_u *)&g_149aa1760 = (void *)sub_145914b30;
    *(ptr_u *)&g_149aa1758 = (void *)&g_149aa1740;
    *(ptr_u *)&g_149aa1768 = (void *)&g_149aa1750;
    *(ptr_u *)&g_149aa1770 = (void *)sub_145914ae0;
    *(ptr_u *)&g_149aa1778 = (void *)&g_149aa1760;
    *(ptr_u *)&g_149aa1788 = (void *)&g_149aa1770;
    *(ptr_u *)&g_149aa17a0 = (void *)sub_1459142d0;
    *(ptr_u *)&g_149aa1798 = (void *)&g_149aa1780;
    *(ptr_u *)&g_149aa17a8 = (void *)&g_149aa1790;
    *(ptr_u *)&g_149aa17b0 = (void *)sub_1458e9ee0;
    *(ptr_u *)&g_149aa17b8 = (void *)&g_149aa17a0;
    *(ptr_u *)&g_149aa17c8 = (void *)&g_149aa17b0;
    *(ptr_u *)&g_149aa17e0 = (void *)sub_145913fe0;
    *(ptr_u *)&g_149aa17d8 = (void *)&g_149aa17c0;
    *(ptr_u *)&g_149aa17e8 = (void *)&g_149aa17d0;
    *(ptr_u *)&g_149aa17f0 = (void *)sub_145913810;
    *(ptr_u *)&g_149aa17f8 = (void *)&g_149aa17e0;
    *(ptr_u *)&g_149aa1808 = (void *)&g_149aa17f0;
    *(ptr_u *)&g_149aa1820 = (void *)sub_145913940;
    *(ptr_u *)&g_149aa1818 = (void *)&g_149aa1800;
    *(ptr_u *)&g_149aa1828 = (void *)&g_149aa1810;
    *(ptr_u *)&g_149aa1830 = (void *)sub_145913ae0;
    *(ptr_u *)&g_149aa1838 = (void *)&g_149aa1820;
    *(ptr_u *)&g_149aa1848 = (void *)&g_149aa1830;
    *(ptr_u *)&g_149aa1860 = (void *)sub_145914410;
    *(ptr_u *)&g_149aa1858 = (void *)&g_149aa1840;
    *(ptr_u *)&g_149aa1868 = (void *)&g_149aa1850;
    *(ptr_u *)&g_149aa1870 = (void *)sub_1459143a0;
    *(ptr_u *)&g_149aa1878 = (void *)&g_149aa1860;
    *(ptr_u *)&g_149aa1888 = (void *)&g_149aa1870;
    *(ptr_u *)&g_149aa18a0 = (void *)sub_145914050;
    *(ptr_u *)&g_149aa1898 = (void *)&g_149aa1880;
    *(ptr_u *)&g_149aa18a8 = (void *)&g_149aa1890;
    *(ptr_u *)&g_149aa18b0 = (void *)sub_145913b90;
    *(ptr_u *)&g_149aa18b8 = (void *)&g_149aa18a0;
    *(ptr_u *)&g_149aa18c8 = (void *)&g_149aa18b0;
    *(ptr_u *)&g_149aa18e0 = (void *)sub_1459132c0;
    *(ptr_u *)&g_149aa18d8 = (void *)&g_149aa18c0;
    *(ptr_u *)&g_149aa18e8 = (void *)&g_149aa18d0;
    *(ptr_u *)&g_149aa18f0 = (void *)sub_145913320;
    *(ptr_u *)&g_149aa18f8 = (void *)&g_149aa18e0;
    *(ptr_u *)&g_149aa1908 = (void *)&g_149aa18f0;
    *(ptr_u *)&g_149aa1920 = (void *)sub_145913050;
    *(ptr_u *)&g_149aa1918 = (void *)&g_149aa1900;
    *(ptr_u *)&g_149aa1928 = (void *)&g_149aa1910;
    *(ptr_u *)&g_149aa1930 = (void *)sub_1458cc110;
    *(ptr_u *)&g_149aa1938 = (void *)&g_149aa1920;
    *(ptr_u *)&g_149aa1948 = (void *)&g_149aa1930;
    *(ptr_u *)&g_149aa1970 = (void *)sub_145e03580;
    *(ptr_u *)&g_149aa1968 = (void *)&g_149aa1940;
    *(ptr_u *)&g_149aa1978 = (void *)&g_149aa1960;
    *(ptr_u *)&g_149aa1980 = (void *)sub_145e035e0;
    *(ptr_u *)&g_149aa1988 = (void *)&g_149aa1970;
    *(ptr_u *)&g_149aa1998 = (void *)&g_149aa1980;
    *(ptr_u *)&g_149aa19b8 = (void *)sub_145e03750;
    *(ptr_u *)&g_149aa19a8 = (void *)&g_149aa1990;
    *(ptr_u *)&g_149aa19c0 = (void *)&g_149aa19a0;
    *(ptr_u *)&g_149aa19c8 = (void *)sub_145e037b0;
    *(ptr_u *)&g_149aa19d0 = (void *)&g_149aa19b8;
    *(ptr_u *)&g_149aa19e8 = (void *)sub_145e03810;
    *(ptr_u *)&g_149aa19f0 = (void *)&g_149aa19c8;
    *(ptr_u *)&g_149aa1a00 = (void *)&g_149aa19e8;
    *(ptr_u *)&g_14abce390 = (void *)&g_149aa19f8;
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_149aa1a10)), &g_149aa1a08, 0x515a48ff, 0, 0x28c00f1, ((uint64_t)(sub_1442ac160)), 0, 0);
    v10 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149aa1d00 = 0;
    *(ptr_u *)&g_149aa1d08 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1a40 = (void *)sub_145e038f0;
    *(ptr_u *)&g_149aa1a60 = (void *)sub_145e039a0;
    *(ptr_u *)&g_149aa1a70 = (void *)sub_145e03a00;
    *(ptr_u *)&g_149aa1a68 = (void *)&g_149aa1a40;
    *(ptr_u *)&g_149aa1a90 = (void *)sub_145e03a70;
    *(ptr_u *)&g_149aa1a80 = (void *)sub_145e03a10;
    *(ptr_u *)&g_149aa1a88 = (void *)&g_149aa1a70;
    *(ptr_u *)&g_149aa1aa0 = (void *)sub_145e03ad0;
    *(ptr_u *)&g_149aa1ab0 = (void *)sub_145e03b30;
    *(uint64_u *)&g_149aa1a48 = v10;
    *(ptr_u *)&g_149aa1aa8 = (void *)&g_149aa1a90;
    *(ptr_u *)&g_149aa1ae0 = (void *)sub_145e03ba0;
    *(ptr_u *)&g_149aa1ac0 = (void *)sub_145e03b40;
    *(ptr_u *)&g_149aa1a78 = (void *)&g_149aa1a60;
    *(ptr_u *)&g_149aa1ac8 = (void *)&g_149aa1ab0;
    *(ptr_u *)&g_149aa1af0 = (void *)sub_145e03c00;
    *(ptr_u *)&g_149aa1b00 = (void *)sub_145e03c60;
    *(ptr_u *)&g_149aa1a98 = (void *)&g_149aa1a80;
    *(ptr_u *)&g_149aa1af8 = (void *)&g_149aa1ae0;
    *(ptr_u *)&g_149aa1b30 = (void *)sub_145e03d20;
    *(ptr_u *)&g_149aa1b20 = (void *)sub_145e03cc0;
    *(ptr_u *)&g_149aa1ab8 = (void *)&g_149aa1aa0;
    *(ptr_u *)&g_149aa1b28 = (void *)&g_149aa1b00;
    *(ptr_u *)&g_149aa1b40 = (void *)sub_145e03d30;
    *(ptr_u *)&g_149aa1b50 = (void *)sub_145e03d90;
    *(ptr_u *)&g_149aa1ae8 = (void *)&g_149aa1ac0;
    *(ptr_u *)&g_149aa1b48 = (void *)&g_149aa1b30;
    *(ptr_u *)&g_149aa1b70 = (void *)sub_145e03e50;
    *(ptr_u *)&g_149aa1b60 = (void *)sub_145e03df0;
    *(ptr_u *)&g_149aa1b08 = (void *)&g_149aa1af0;
    *(ptr_u *)&g_149aa1b68 = (void *)&g_149aa1b50;
    *(ptr_u *)&g_149aa1bb8 = (void *)sub_145e03eb0;
    *(ptr_u *)&g_149aa1bc8 = (void *)sub_145e03f10;
    *(ptr_u *)&g_149aa1b38 = (void *)&g_149aa1b20;
    *(ptr_u *)&g_149aa1bc0 = (void *)&g_149aa1b70;
    *(ptr_u *)&g_149aa1be8 = (void *)sub_145e03fd0;
    *(ptr_u *)&g_149aa1bd8 = (void *)sub_145e03f70;
    *(ptr_u *)&g_149aa1b58 = (void *)&g_149aa1b40;
    *(ptr_u *)&g_149aa1be0 = (void *)&g_149aa1bc8;
    *(ptr_u *)&g_149aa1bf8 = (void *)sub_145e04030;
    *(ptr_u *)&g_149aa1c08 = (void *)sub_145e04090;
    *(ptr_u *)&g_149aa1b78 = (void *)&g_149aa1b60;
    *(ptr_u *)&g_149aa1c00 = (void *)&g_149aa1be8;
    *(ptr_u *)&g_149aa1c28 = (void *)sub_145acac80;
    *(ptr_u *)&g_149aa1c18 = (void *)sub_145acad00;
    *(ptr_u *)&g_149aa1bd0 = (void *)&g_149aa1bb8;
    *(ptr_u *)&g_149aa1c20 = (void *)&g_149aa1c08;
    *(ptr_u *)&g_149aa1c38 = (void *)sub_145e040f0;
    *(ptr_u *)&g_149aa1c48 = (void *)sub_145e04150;
    *(ptr_u *)&g_149aa1bf0 = (void *)&g_149aa1bd8;
    *(ptr_u *)&g_149aa1c40 = (void *)&g_149aa1c28;
    *(ptr_u *)&g_149aa1c78 = (void *)sub_145e04210;
    *(ptr_u *)&g_149aa1c58 = (void *)sub_145e041b0;
    *(ptr_u *)&g_149aa1c10 = (void *)&g_149aa1bf8;
    *(ptr_u *)&g_149aa1c60 = (void *)&g_149aa1c48;
    *(ptr_u *)&g_149aa1c88 = (void *)sub_145e04270;
    *(ptr_u *)&g_149aa1c98 = (void *)sub_145e042d0;
    *(ptr_u *)&g_149aa1c30 = (void *)&g_149aa1c18;
    *(ptr_u *)&g_149aa1c90 = (void *)&g_149aa1c78;
    *(ptr_u *)&g_149aa1cb8 = (void *)sub_145acadd0;
    *(ptr_u *)&g_149aa1ca8 = (void *)sub_145acad50;
    *(ptr_u *)&g_149aa1c50 = (void *)&g_149aa1c38;
    *(ptr_u *)&g_149aa1cb0 = (void *)&g_149aa1c98;
    *(ptr_u *)&g_149aa1cd0 = (void *)sub_145e04330;
    *(ptr_u *)&g_149aa1d18 = (void *)sub_145e04390;
    *(ptr_u *)&g_149aa1c80 = (void *)&g_149aa1c58;
    *(ptr_u *)&g_149aa1cd8 = (void *)&g_149aa1cb8;
    *(ptr_u *)&g_149aa1d38 = (void *)sub_145e04400;
    *(ptr_u *)&g_149aa1d28 = (void *)sub_145e043a0;
    *(ptr_u *)&g_149aa1ca0 = (void *)&g_149aa1c88;
    *(ptr_u *)&g_149aa1d30 = (void *)&g_149aa1d18;
    *(ptr_u *)&g_149aa1d48 = (void *)sub_145e04460;
    *(ptr_u *)&g_149aa1d58 = (void *)sub_145e044c0;
    *(ptr_u *)&g_149aa1cc0 = (void *)&g_149aa1ca8;
    *(ptr_u *)&g_149aa1d50 = (void *)&g_149aa1d38;
    *(ptr_u *)&g_149aa1d78 = (void *)sub_145e04590;
    *(ptr_u *)&g_149aa1d68 = (void *)sub_145e04530;
    *(ptr_u *)&g_149aa1d20 = (void *)&g_149aa1cd0;
    *(ptr_u *)&g_149aa1d70 = (void *)&g_149aa1d58;
    *(ptr_u *)&g_149aa1d88 = (void *)sub_145e045f0;
    *(ptr_u *)&g_149aa1d98 = (void *)sub_145e04600;
    *(ptr_u *)&g_149aa1d40 = (void *)&g_149aa1d28;
    *(ptr_u *)&g_149aa1d90 = (void *)&g_149aa1d78;
    *(ptr_u *)&g_149aa1db8 = (void *)sub_145e046c0;
    *(ptr_u *)&g_149aa1da8 = (void *)sub_145e04660;
    *(ptr_u *)&g_149aa1d60 = (void *)&g_149aa1d48;
    *(ptr_u *)&g_149aa1db0 = (void *)&g_149aa1d98;
    *(ptr_u *)&g_149aa1dc8 = (void *)sub_145e04720;
    *(ptr_u *)&g_149aa1dd8 = (void *)sub_145e04780;
    *(ptr_u *)&g_149aa1d80 = (void *)&g_149aa1d68;
    *(ptr_u *)&g_149aa1dd0 = (void *)&g_149aa1db8;
    *(ptr_u *)&g_149aa1df8 = (void *)sub_145e04840;
    *(ptr_u *)&g_149aa1de8 = (void *)sub_145e047e0;
    *(ptr_u *)&g_149aa1da0 = (void *)&g_149aa1d88;
    *(ptr_u *)&g_149aa1df0 = (void *)&g_149aa1dd8;
    *(ptr_u *)&g_149aa1e08 = (void *)sub_145e048a0;
    *(ptr_u *)&g_149aa1e18 = (void *)sub_145e04900;
    *(ptr_u *)&g_149aa1dc0 = (void *)&g_149aa1da8;
    *(ptr_u *)&g_149aa1e10 = (void *)&g_149aa1df8;
    *(ptr_u *)&g_149aa1e38 = (void *)sub_145e049e0;
    *(ptr_u *)&g_149aa1e28 = (void *)sub_145e04960;
    *(ptr_u *)&g_149aa1de0 = (void *)&g_149aa1dc8;
    *(ptr_u *)&g_149aa1e30 = (void *)&g_149aa1e18;
    *(ptr_u *)&g_149aa1e48 = (void *)sub_145e04a50;
    *(ptr_u *)&g_149aa1e58 = (void *)sub_145e04b00;
    *(ptr_u *)&g_149aa1e00 = (void *)&g_149aa1de8;
    *(ptr_u *)&g_149aa1e50 = (void *)&g_149aa1e38;
    *(ptr_u *)&g_149aa1e78 = (void *)sub_145e04c20;
    *(ptr_u *)&g_149aa1e68 = (void *)sub_145e04b80;
    *(ptr_u *)&g_149aa1e20 = (void *)&g_149aa1e08;
    *(ptr_u *)&g_149aa1e70 = (void *)&g_149aa1e58;
    *(ptr_u *)&g_149aa1e88 = (void *)sub_145e04cb0;
    *(ptr_u *)&g_149aa1e98 = (void *)sub_145e04cc0;
    *(ptr_u *)&g_149aa1e40 = (void *)&g_149aa1e28;
    *(ptr_u *)&g_149aa1e90 = (void *)&g_149aa1e78;
    *(ptr_u *)&g_149aa1eb8 = (void *)sub_145e04e00;
    *(ptr_u *)&g_149aa1ea8 = (void *)sub_145e04d90;
    *(ptr_u *)&g_149aa1e60 = (void *)&g_149aa1e48;
    *(ptr_u *)&g_149aa1eb0 = (void *)&g_149aa1e98;
    *(ptr_u *)&g_149aa1ec8 = (void *)sub_145e04e70;
    *(ptr_u *)&g_149aa1ed8 = (void *)sub_145e04ed0;
    *(ptr_u *)&g_149aa1e80 = (void *)&g_149aa1e68;
    *(ptr_u *)&g_149aa1ed0 = (void *)&g_149aa1eb8;
    *(ptr_u *)&g_14abce390 = (void *)&g_149aa1ed8;
    *(ptr_u *)&g_149aa1ea0 = (void *)&g_149aa1e88;
    *(ptr_u *)&g_149aa1ec0 = (void *)&g_149aa1ea8;
    *(ptr_u *)&g_149aa1ee0 = (void *)&g_149aa1ec8;
    sub_145c2fcd0();
    atexit(sub_1442ac260);
    *(uint64_u *)&g_149aa1f08 = 0;
    v11 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149aa1f58 = 0;
    *(uint64_u *)&g_149aa1f68 = 0;
    *(uint64_u *)&g_149aa1f78 = 0;
    *(uint64_u *)&g_149aa1f88 = 0;
    *(uint64_u *)&g_149aa2170 = 0;
    *(uint64_u *)&g_149aa22e0 = 0;
    *(uint64_u *)&g_149aa1ee8 = 0;
    *(uint64_u *)&g_149aa1f18 = 0;
    *(uint64_u *)&g_149aa1f38 = 0;
    *(uint64_u *)&g_149aa2610 = 0;
    *(uint64_u *)&g_149aa2630 = 0;
    *(uint64_u *)&g_149aa2650 = 0;
    *(uint64_u *)&g_149aa2670 = 0;
    *(uint64_u *)&g_149aa1ef8 = 0;
    *(uint64_u *)&g_149aa1f28 = 0;
    *(uint64_u *)&g_149aa1f48 = 0;
    *(uint64_u *)&g_149aa22c0 = 0;
    *(uint64_u *)&g_149aa22d0 = 0;
    *(uint64_u *)&g_149aa22f0 = 0;
    *(uint64_u *)&g_149aa2408 = 0;
    *(uint64_u *)&g_149aa2418 = 0;
    *(uint64_u *)&g_149aa2620 = 0;
    *(uint64_u *)&g_149aa2640 = 0;
    *(uint64_u *)&g_149aa2660 = 0;
    *(uint64_u *)&g_149aa2680 = 0;
    *(ptr_u *)&g_149aa1f00 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aa1f30 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aa1f50 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aa22c8 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa22d8 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa22f8 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa2410 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa2420 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa2628 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aa2648 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aa2668 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aa2688 = (void *)sub_144083f30;
    *(ptr_u *)&g_149aa1f10 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1fa8 = (void *)sub_145e04f40;
    *(ptr_u *)&g_149aa1fc8 = (void *)sub_1458fabf0;
    *(ptr_u *)&g_149aa1ef0 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aa1f20 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aa1f40 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aa2618 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aa2638 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aa2658 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aa2678 = (void *)sub_144083f70;
    *(ptr_u *)&g_149aa1f60 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1fb8 = (void *)sub_145e04f50;
    *(ptr_u *)&g_149aa1fd8 = (void *)sub_1458fab80;
    *(ptr_u *)&g_149aa26a0 = (void *)sub_145e06a50;
    *(ptr_u *)&g_149aa1f70 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1f80 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1f90 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa1fe8 = (void *)sub_145e04f60;
    *(ptr_u *)&g_149aa2008 = (void *)sub_1458d1390;
    *(ptr_u *)&g_149aa26b0 = (void *)sub_145e06ab0;
    *(ptr_u *)&g_149aa1f98 = (void *)sub_145e04f30;
    *(uint64_u *)&g_149aa1fa0 = v11;
    *(ptr_u *)&g_149aa1ff8 = (void *)sub_145e04fc0;
    *(ptr_u *)&g_149aa2018 = (void *)sub_145e05050;
    *(ptr_u *)&g_149aa26e0 = (void *)sub_145e06b80;
    *(ptr_u *)&g_149aa1fb0 = (void *)&g_149aa1f98;
    *(ptr_u *)&g_149aa1fc0 = (void *)&g_149aa1fa8;
    *(ptr_u *)&g_149aa2028 = (void *)sub_1458d1310;
    *(ptr_u *)&g_149aa2048 = (void *)sub_145e05070;
    *(ptr_u *)&g_149aa26f8 = (void *)sub_145e06b90;
    *(ptr_u *)&g_149aa1fd0 = (void *)&g_149aa1fb8;
    *(ptr_u *)&g_149aa1fe0 = (void *)&g_149aa1fc8;
    *(ptr_u *)&g_149aa2038 = (void *)sub_145e05060;
    *(ptr_u *)&g_149aa2058 = (void *)sub_145e050d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149aa2708;
    *(ptr_u *)&g_149aa1ff0 = (void *)&g_149aa1fd8;
    *(ptr_u *)&g_149aa2000 = (void *)&g_149aa1fe8;
    *(ptr_u *)&g_149aa2068 = (void *)sub_145acae20;
    *(ptr_u *)&g_149aa2090 = (void *)sub_145e05140;
    *(ptr_u *)&g_149aa2010 = (void *)&g_149aa1ff8;
    *(ptr_u *)&g_149aa2020 = (void *)&g_149aa2008;
    *(ptr_u *)&g_149aa2078 = (void *)sub_145e050e0;
    *(ptr_u *)&g_149aa20a0 = (void *)sub_145e051a0;
    *(ptr_u *)&g_149aa2030 = (void *)&g_149aa2018;
    *(ptr_u *)&g_149aa2040 = (void *)&g_149aa2028;
    *(ptr_u *)&g_149aa20b0 = (void *)sub_145e05200;
    *(ptr_u *)&g_149aa20d0 = (void *)sub_145e05270;
    *(ptr_u *)&g_149aa2050 = (void *)&g_149aa2038;
    *(ptr_u *)&g_149aa2060 = (void *)&g_149aa2048;
    *(ptr_u *)&g_149aa20c0 = (void *)sub_145e05260;
    *(ptr_u *)&g_149aa20e0 = (void *)sub_145e052d0;
    *(ptr_u *)&g_149aa2070 = (void *)&g_149aa2058;
    *(ptr_u *)&g_149aa2080 = (void *)&g_149aa2068;
    *(ptr_u *)&g_149aa20f0 = (void *)sub_145e05330;
    *(ptr_u *)&g_149aa2118 = (void *)sub_145e053a0;
    *(ptr_u *)&g_149aa2098 = (void *)&g_149aa2078;
    *(ptr_u *)&g_149aa20a8 = (void *)&g_149aa2090;
    *(ptr_u *)&g_149aa2108 = (void *)sub_145e05390;
    *(ptr_u *)&g_149aa2138 = (void *)sub_145e05400;
    *(ptr_u *)&g_149aa20b8 = (void *)&g_149aa20a0;
    *(ptr_u *)&g_149aa20c8 = (void *)&g_149aa20b0;
    *(ptr_u *)&g_149aa2148 = (void *)sub_145e05460;
    *(ptr_u *)&g_149aa2178 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa20d8 = (void *)&g_149aa20c0;
    *(ptr_u *)&g_149aa20e8 = (void *)&g_149aa20d0;
    *(ptr_u *)&g_149aa2158 = (void *)sub_145e054c0;
    *(ptr_u *)&g_149aa21a0 = (void *)sub_145e05580;
    *(ptr_u *)&g_149aa20f8 = (void *)&g_149aa20e0;
    *(ptr_u *)&g_149aa2110 = (void *)&g_149aa20f0;
    *(ptr_u *)&g_149aa2190 = (void *)sub_145e05520;
    *(ptr_u *)&g_149aa21b0 = (void *)sub_1458e0590;
    *(ptr_u *)&g_149aa2120 = (void *)&g_149aa2108;
    *(ptr_u *)&g_149aa2140 = (void *)&g_149aa2118;
    *(ptr_u *)&g_149aa21c0 = (void *)sub_1458e0520;
    *(ptr_u *)&g_149aa21e0 = (void *)sub_145e05640;
    *(ptr_u *)&g_149aa2150 = (void *)&g_149aa2138;
    *(ptr_u *)&g_149aa2160 = (void *)&g_149aa2148;
    *(ptr_u *)&g_149aa21d0 = (void *)sub_145e055e0;
    *(ptr_u *)&g_149aa21f0 = (void *)sub_145e056a0;
    *(ptr_u *)&g_149aa2198 = (void *)&g_149aa2158;
    *(ptr_u *)&g_149aa21a8 = (void *)&g_149aa2190;
    *(ptr_u *)&g_149aa2200 = (void *)sub_145e05700;
    *(ptr_u *)&g_149aa2220 = (void *)sub_145e057c0;
    *(ptr_u *)&g_149aa21b8 = (void *)&g_149aa21a0;
    *(ptr_u *)&g_149aa21c8 = (void *)&g_149aa21b0;
    *(ptr_u *)&g_149aa2210 = (void *)sub_145e05760;
    *(ptr_u *)&g_149aa2230 = (void *)sub_145e05820;
    *(ptr_u *)&g_149aa21d8 = (void *)&g_149aa21c0;
    *(ptr_u *)&g_149aa21e8 = (void *)&g_149aa21d0;
    *(ptr_u *)&g_149aa2240 = (void *)sub_145e05880;
    *(ptr_u *)&g_149aa2260 = (void *)sub_145e05940;
    *(ptr_u *)&g_149aa21f8 = (void *)&g_149aa21e0;
    *(ptr_u *)&g_149aa2208 = (void *)&g_149aa21f0;
    *(ptr_u *)&g_149aa2250 = (void *)sub_145e058e0;
    *(ptr_u *)&g_149aa2270 = (void *)sub_145e059a0;
    *(ptr_u *)&g_149aa2218 = (void *)&g_149aa2200;
    *(ptr_u *)&g_149aa2228 = (void *)&g_149aa2210;
    *(ptr_u *)&g_149aa2280 = (void *)sub_145e05a00;
    *(ptr_u *)&g_149aa22a0 = (void *)sub_145e05ac0;
    *(ptr_u *)&g_149aa2238 = (void *)&g_149aa2220;
    *(ptr_u *)&g_149aa2248 = (void *)&g_149aa2230;
    *(ptr_u *)&g_149aa2290 = (void *)sub_145e05a60;
    *(ptr_u *)&g_149aa22b0 = (void *)sub_145e05b20;
    *(ptr_u *)&g_149aa2258 = (void *)&g_149aa2240;
    *(ptr_u *)&g_149aa2268 = (void *)&g_149aa2250;
    *(ptr_u *)&g_149aa22e8 = (void *)sub_140004380;
    *(ptr_u *)&g_149aa2308 = (void *)sub_145e05b80;
    *(ptr_u *)&g_149aa2278 = (void *)&g_149aa2260;
    *(ptr_u *)&g_149aa2288 = (void *)&g_149aa2270;
    *(ptr_u *)&g_149aa2318 = (void *)sub_145e05be0;
    *(ptr_u *)&g_149aa2338 = (void *)sub_145e05ca0;
    *(ptr_u *)&g_149aa2298 = (void *)&g_149aa2280;
    *(ptr_u *)&g_149aa22a8 = (void *)&g_149aa2290;
    *(ptr_u *)&g_149aa2328 = (void *)sub_145e05c40;
    *(ptr_u *)&g_149aa2348 = (void *)sub_145e05d00;
    *(ptr_u *)&g_149aa22b8 = (void *)&g_149aa22a0;
    *(ptr_u *)&g_149aa2310 = (void *)&g_149aa22b0;
    *(ptr_u *)&g_149aa2358 = (void *)sub_145a9e730;
    *(ptr_u *)&g_149aa2378 = (void *)sub_145a9e630;
    *(ptr_u *)&g_149aa2320 = (void *)&g_149aa2308;
    *(ptr_u *)&g_149aa2330 = (void *)&g_149aa2318;
    *(ptr_u *)&g_149aa2368 = (void *)sub_145a9e6b0;
    *(ptr_u *)&g_149aa2388 = (void *)sub_145e05d60;
    *(ptr_u *)&g_149aa2340 = (void *)&g_149aa2328;
    *(ptr_u *)&g_149aa2350 = (void *)&g_149aa2338;
    *(ptr_u *)&g_149aa2398 = (void *)sub_145e05dc0;
    *(ptr_u *)&g_149aa23b8 = (void *)sub_145e05e80;
    *(ptr_u *)&g_149aa2360 = (void *)&g_149aa2348;
    *(ptr_u *)&g_149aa2370 = (void *)&g_149aa2358;
    *(ptr_u *)&g_149aa23a8 = (void *)sub_145e05e20;
    *(ptr_u *)&g_149aa23c8 = (void *)sub_145e05ee0;
    *(ptr_u *)&g_149aa2380 = (void *)&g_149aa2368;
    *(ptr_u *)&g_149aa2390 = (void *)&g_149aa2378;
    *(ptr_u *)&g_149aa23d8 = (void *)sub_145e05f40;
    *(ptr_u *)&g_149aa2440 = (void *)sub_1418fa430;
    *(ptr_u *)&g_149aa23a0 = (void *)&g_149aa2388;
    *(ptr_u *)&g_149aa23b0 = (void *)&g_149aa2398;
    *(ptr_u *)&g_149aa23e8 = (void *)sub_145e05fc0;
    *(ptr_u *)&g_149aa2450 = (void *)sub_145e06020;
    *(ptr_u *)&g_149aa23c0 = (void *)&g_149aa23a8;
    *(ptr_u *)&g_149aa23d0 = (void *)&g_149aa23b8;
    *(ptr_u *)&g_149aa2460 = (void *)sub_145e06080;
    *(ptr_u *)&g_149aa2480 = (void *)sub_145983650;
    *(ptr_u *)&g_149aa23e0 = (void *)&g_149aa23c8;
    *(ptr_u *)&g_149aa23f0 = (void *)&g_149aa23d8;
    *(ptr_u *)&g_149aa2470 = (void *)sub_145e060e0;
    *(ptr_u *)&g_149aa2490 = (void *)sub_1459835e0;
    *(ptr_u *)&g_149aa2448 = (void *)&g_149aa23e8;
    *(ptr_u *)&g_149aa2458 = (void *)&g_149aa2440;
    *(ptr_u *)&g_149aa24a0 = (void *)sub_145e06140;
    *(ptr_u *)&g_149aa24c0 = (void *)sub_145e06200;
    *(ptr_u *)&g_149aa2468 = (void *)&g_149aa2450;
    *(ptr_u *)&g_149aa2478 = (void *)&g_149aa2460;
    *(ptr_u *)&g_149aa24b0 = (void *)sub_145e061a0;
    *(ptr_u *)&g_149aa24d0 = (void *)sub_145e06260;
    *(ptr_u *)&g_149aa2488 = (void *)&g_149aa2470;
    *(ptr_u *)&g_149aa2498 = (void *)&g_149aa2480;
    *(ptr_u *)&g_149aa24e0 = (void *)sub_145e062c0;
    *(ptr_u *)&g_149aa2500 = (void *)sub_145e06380;
    *(ptr_u *)&g_149aa24a8 = (void *)&g_149aa2490;
    *(ptr_u *)&g_149aa24b8 = (void *)&g_149aa24a0;
    *(ptr_u *)&g_149aa24f0 = (void *)sub_145e06320;
    *(ptr_u *)&g_149aa2510 = (void *)sub_145e063e0;
    *(ptr_u *)&g_149aa24c8 = (void *)&g_149aa24b0;
    *(ptr_u *)&g_149aa24d8 = (void *)&g_149aa24c0;
    *(ptr_u *)&g_149aa2520 = (void *)sub_145e06440;
    *(ptr_u *)&g_149aa2540 = (void *)sub_145e06500;
    *(ptr_u *)&g_149aa24e8 = (void *)&g_149aa24d0;
    *(ptr_u *)&g_149aa24f8 = (void *)&g_149aa24e0;
    *(ptr_u *)&g_149aa2530 = (void *)sub_145e064a0;
    *(ptr_u *)&g_149aa2550 = (void *)sub_145e06560;
    *(ptr_u *)&g_149aa2508 = (void *)&g_149aa24f0;
    *(ptr_u *)&g_149aa2518 = (void *)&g_149aa2500;
    *(ptr_u *)&g_149aa2560 = (void *)sub_145e065c0;
    *(ptr_u *)&g_149aa2580 = (void *)sub_145e06680;
    *(ptr_u *)&g_149aa2528 = (void *)&g_149aa2510;
    *(ptr_u *)&g_149aa2538 = (void *)&g_149aa2520;
    *(ptr_u *)&g_149aa2570 = (void *)sub_145e06620;
    *(ptr_u *)&g_149aa2590 = (void *)sub_145e066e0;
    *(ptr_u *)&g_149aa2548 = (void *)&g_149aa2530;
    *(ptr_u *)&g_149aa2558 = (void *)&g_149aa2540;
    *(ptr_u *)&g_149aa25a0 = (void *)sub_145e06750;
    *(ptr_u *)&g_149aa25c0 = (void *)sub_145e06810;
    *(ptr_u *)&g_149aa2568 = (void *)&g_149aa2550;
    *(ptr_u *)&g_149aa2578 = (void *)&g_149aa2560;
    *(ptr_u *)&g_149aa25b0 = (void *)sub_145e067b0;
    *(ptr_u *)&g_149aa25d0 = (void *)sub_145e06870;
    *(ptr_u *)&g_149aa2588 = (void *)&g_149aa2570;
    *(ptr_u *)&g_149aa2598 = (void *)&g_149aa2580;
    *(ptr_u *)&g_149aa25e0 = (void *)sub_145e068d0;
    *(ptr_u *)&g_149aa2600 = (void *)sub_145e06990;
    *(ptr_u *)&g_149aa25a8 = (void *)&g_149aa2590;
    *(ptr_u *)&g_149aa25b8 = (void *)&g_149aa25a0;
    *(ptr_u *)&g_149aa25f0 = (void *)sub_145e06930;
    *(ptr_u *)&g_149aa2690 = (void *)sub_145e069f0;
    *(ptr_u *)&g_149aa25c8 = (void *)&g_149aa25b0;
    *(ptr_u *)&g_149aa25d8 = (void *)&g_149aa25c0;
    *(ptr_u *)&g_149aa26c0 = (void *)sub_145e06b10;
    *(ptr_u *)&g_149aa25e8 = (void *)&g_149aa25d0;
    *(ptr_u *)&g_149aa25f8 = (void *)&g_149aa25e0;
    *(ptr_u *)&g_149aa26d0 = (void *)sub_145e06b70;
    *(ptr_u *)&g_149aa2608 = (void *)&g_149aa25f0;
    *(ptr_u *)&g_149aa2698 = (void *)&g_149aa2600;
    *(ptr_u *)&g_149aa2708 = (void *)sub_145e06bf0;
    *(ptr_u *)&g_149aa26a8 = (void *)&g_149aa2690;
    *(ptr_u *)&g_149aa26b8 = (void *)&g_149aa26a0;
    *(ptr_u *)&g_149aa26c8 = (void *)&g_149aa26b0;
    *(ptr_u *)&g_149aa26d8 = (void *)&g_149aa26c0;
    *(ptr_u *)&g_149aa26e8 = (void *)&g_149aa26d0;
    *(ptr_u *)&g_149aa2700 = (void *)&g_149aa26e0;
    *(ptr_u *)&g_149aa2710 = (void *)&g_149aa26f8;
    return (uint64_t)&g_149aa26f8;
}
