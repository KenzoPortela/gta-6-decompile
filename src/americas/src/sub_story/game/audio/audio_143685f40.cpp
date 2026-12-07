#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143685f40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e8710.h"
#include "americas/src/sub_story/game/network/network_1416422c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/vfx/vfx_141951cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ac510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/task/ai_141aeadd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef380.h"
#include "americas/src/sub_story/game/script/script_141b84d10.h"
#include "americas/src/sub_story/game/frontend/frontend_141cf90c0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/scene/scene_143691ea0.h"
#include "americas/src/sub_story/game/scene/scene_1436925c0.h"
#include "americas/src/sub_story/game/scene/scene_143692660.h"
#include "americas/src/sub_story/game/scene/scene_143692710.h"
#include "americas/src/sub_story/game/scene/scene_1436927c0.h"
#include "americas/src/sub_story/game/scene/scene_143692870.h"
#include "americas/src/sub_story/game/task/ai_143692920.h"
#include "americas/src/sub_story/game/task/ai_1436929c0.h"
#include "americas/src/sub_story/game/task/ai_143692a60.h"
#include "americas/src/sub_story/game/scene/scene_143692b00.h"
#include "americas/src/sub_story/game/task/ai_143692bb0.h"
#include "americas/src/sub_story/game/task/ai_143692c50.h"
#include "americas/src/sub_story/game/task/ai_143692cf0.h"
#include "americas/src/sub_story/game/task/ai_143692d90.h"
#include "americas/src/sub_story/game/task/ai_143692e30.h"
#include "americas/src/sub_story/game/task/ai_143692ed0.h"
#include "americas/src/sub_story/game/task/ai_143692f70.h"
#include "americas/src/sub_story/game/task/ai_143693010.h"
#include "americas/src/sub_story/game/task/ai_1436930b0.h"
#include "americas/src/sub_story/game/task/ai_143693150.h"
#include "americas/src/sub_story/game/task/ai_1436931f0.h"
#include "americas/src/sub_story/game/task/ai_143693290.h"
#include "americas/src/sub_story/game/task/ai_143693330.h"
#include "americas/src/sub_story/game/task/ai_1436933d0.h"
#include "americas/src/sub_story/game/task/ai_143693470.h"
#include "americas/src/sub_story/game/task/ai_143693510.h"
#include "americas/src/sub_story/game/task/ai_1436935b0.h"
#include "americas/src/sub_story/game/task/ai_143693650.h"
#include "americas/src/sub_story/game/task/ai_1436936f0.h"
#include "americas/src/sub_story/game/task/ai_143693790.h"
#include "americas/src/sub_story/game/task/ai_143693830.h"
#include "americas/src/sub_story/game/task/ai_1436938d0.h"
#include "americas/src/sub_story/game/task/ai_143693970.h"
#include "americas/src/sub_story/game/task/ai_143693a10.h"
#include "americas/src/sub_story/game/task/ai_143693ab0.h"
#include "americas/src/sub_story/game/task/ai_143693b50.h"
#include "americas/src/sub_story/game/task/ai_143693bf0.h"
#include "americas/src/sub_story/game/task/ai_143693c90.h"
#include "americas/src/sub_story/game/task/ai_143693d30.h"
#include "americas/src/sub_story/game/task/ai_143693dd0.h"
#include "americas/src/sub_story/game/task/ai_143693e70.h"
#include "americas/src/sub_story/game/task/ai_143693f10.h"
#include "americas/src/sub_story/game/task/ai_143693fb0.h"
#include "americas/src/sub_story/game/task/ai_143694060.h"
#include "americas/src/sub_story/game/task/ai_143694100.h"
#include "americas/src/sub_story/game/task/ai_1436941a0.h"
#include "americas/src/sub_story/game/task/ai_143694240.h"
#include "americas/src/sub_story/game/task/ai_1436942e0.h"
#include "americas/src/sub_story/game/task/ai_143694380.h"
#include "americas/src/sub_story/game/task/ai_143694420.h"
#include "americas/src/sub_story/game/task/ai_1436944c0.h"
#include "americas/src/sub_story/game/task/ai_143694560.h"
#include "americas/src/sub_story/game/task/ai_143694600.h"
#include "americas/src/sub_story/game/task/ai_1436946a0.h"
#include "americas/src/sub_story/game/task/ai_143694740.h"
#include "americas/src/sub_story/game/task/ai_1436947f0.h"
#include "americas/src/sub_story/game/task/ai_143694890.h"
#include "americas/src/sub_story/game/task/ai_143694930.h"
#include "americas/src/sub_story/game/task/ai_1436949d0.h"
#include "americas/src/sub_story/game/camera/camera_143694a70.h"
#include "americas/src/sub_story/game/camera/camera_143694b20.h"
#include "americas/src/sub_story/game/camera/camera_143694bc0.h"
#include "americas/src/sub_story/game/camera/camera_143694c60.h"
#include "americas/src/sub_story/game/camera/camera_143694d00.h"
#include "americas/src/sub_story/game/camera/camera_143694da0.h"
#include "americas/src/sub_story/game/camera/camera_143694e40.h"
#include "americas/src/sub_story/game/camera/camera_143694ee0.h"
#include "americas/src/sub_story/game/camera/camera_143694f80.h"
#include "americas/src/sub_story/game/camera/camera_143695020.h"
#include "americas/src/sub_story/game/camera/camera_1436950c0.h"
#include "americas/src/sub_story/game/camera/camera_143695160.h"
#include "americas/src/sub_story/game/camera/camera_143695200.h"
#include "americas/src/sub_story/game/camera/camera_1436952a0.h"
#include "americas/src/sub_story/game/camera/camera_143695340.h"
#include "americas/src/sub_story/game/camera/camera_1436953e0.h"
#include "americas/src/sub_story/game/camera/camera_143695480.h"
#include "americas/src/sub_story/game/camera/camera_143695520.h"
#include "americas/src/sub_story/game/camera/camera_1436955c0.h"
#include "americas/src/sub_story/game/camera/camera_143695660.h"
#include "americas/src/sub_story/game/camera/camera_143695700.h"
#include "americas/src/sub_story/game/camera/camera_1436957a0.h"
#include "americas/src/sub_story/game/camera/camera_143695840.h"
#include "americas/src/sub_story/game/camera/camera_1436958e0.h"
#include "americas/src/sub_story/game/camera/camera_143695980.h"
#include "americas/src/sub_story/game/camera/camera_143695a20.h"
#include "americas/src/sub_story/game/camera/camera_143695ac0.h"
#include "americas/src/sub_story/game/camera/camera_143695b60.h"
#include "americas/src/sub_story/game/camera/camera_143695c00.h"
#include "americas/src/sub_story/game/camera/camera_143695ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_143695d40.h"
#include "americas/src/sub_story/game/camera/camera_143695de0.h"
#include "americas/src/sub_story/game/camera/camera_143695e80.h"
#include "americas/src/sub_story/game/camera/camera_143695f20.h"
#include "americas/src/sub_story/game/streaming/streaming_143695fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_143696060.h"
#include "americas/src/sub_story/game/streaming/streaming_143696100.h"
#include "americas/src/sub_story/game/streaming/streaming_1436961a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143696240.h"
#include "americas/src/sub_story/game/streaming/streaming_1436962e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143696380.h"
#include "americas/src/sub_story/game/streaming/streaming_1436963a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143696450.h"
#include "americas/src/sub_story/game/streaming/streaming_1436964f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1436965a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143696650.h"
#include "americas/src/sub_story/game/streaming/streaming_1436966f0.h"
#include "americas/src/sub_story/game/task/ai_1436967a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143696850.h"
#include "americas/src/sub_story/game/streaming/streaming_1436968f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143696990.h"
#include "americas/src/sub_story/game/streaming/streaming_143696a40.h"
#include "americas/src/sub_story/game/streaming/streaming_143696af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143696b90.h"
#include "americas/src/sub_story/game/streaming/streaming_143696c30.h"
#include "americas/src/sub_story/game/streaming/streaming_143696cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_143696d70.h"
#include "americas/src/sub_story/game/streaming/streaming_143696e10.h"
#include "americas/src/sub_story/game/streaming/streaming_143696eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_143696f50.h"
#include "americas/src/sub_story/game/streaming/streaming_143697000.h"
#include "americas/src/sub_story/game/streaming/streaming_1436970a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143697150.h"
#include "americas/src/sub_story/game/streaming/streaming_143697200.h"
#include "americas/src/sub_story/game/streaming/streaming_1436972a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143697340.h"
#include "americas/src/sub_story/game/streaming/streaming_1436973e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143697480.h"
#include "americas/src/sub_story/game/streaming/streaming_143697520.h"
#include "americas/src/sub_story/game/streaming/streaming_1436975d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143697680.h"
#include "americas/src/sub_story/game/streaming/streaming_143697730.h"
#include "americas/src/sub_story/game/streaming/streaming_1436977d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143697880.h"
#include "americas/src/sub_story/game/task/ai_143697920.h"
#include "americas/src/sub_story/game/task/ai_1436979c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143697a60.h"
#include "americas/src/sub_story/game/streaming/streaming_143697b10.h"
#include "americas/src/sub_story/game/streaming/streaming_143697bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_143697c60.h"
#include "americas/src/sub_story/game/streaming/streaming_143697d00.h"
#include "americas/src/sub_story/game/streaming/streaming_143697da0.h"
#include "americas/src/sub_story/game/streaming/streaming_143697e40.h"
#include "americas/src/sub_story/game/streaming/streaming_143697ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_143697f80.h"
#include "americas/src/sub_story/game/streaming/streaming_143698020.h"
#include "americas/src/sub_story/game/streaming/streaming_1436980c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143698160.h"
#include "americas/src/sub_story/game/streaming/streaming_143698200.h"
#include "americas/src/sub_story/game/streaming/streaming_1436982a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143698340.h"
#include "americas/src/sub_story/game/streaming/streaming_1436983e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143698480.h"
#include "americas/src/sub_story/game/streaming/streaming_143698530.h"
#include "americas/src/sub_story/game/streaming/streaming_1436985e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143698680.h"
#include "americas/src/sub_story/game/streaming/streaming_143698720.h"
#include "americas/src/sub_story/game/streaming/streaming_1436987c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143698860.h"
#include "americas/src/sub_story/game/streaming/streaming_143698900.h"
#include "americas/src/sub_story/game/streaming/streaming_1436989a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143698a40.h"
#include "americas/src/sub_story/game/streaming/streaming_143698af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143698b90.h"
#include "americas/src/sub_story/game/streaming/streaming_143698c30.h"
#include "americas/src/sub_story/game/streaming/streaming_143698cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_143698d70.h"
#include "americas/src/sub_story/game/streaming/streaming_143698e10.h"
#include "americas/src/sub_story/game/streaming/streaming_143698ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_143698f60.h"
#include "americas/src/sub_story/game/streaming/streaming_143699000.h"
#include "americas/src/sub_story/game/streaming/streaming_1436990a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143699140.h"
#include "americas/src/sub_story/game/streaming/streaming_1436991e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143699280.h"
#include "americas/src/sub_story/game/streaming/streaming_143699320.h"
#include "americas/src/sub_story/game/streaming/streaming_1436993c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143699460.h"
#include "americas/src/sub_story/game/streaming/streaming_143699500.h"
#include "americas/src/sub_story/game/network/network_1436995b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1436995c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143699660.h"
#include "americas/src/sub_story/game/streaming/streaming_143699700.h"
#include "americas/src/sub_story/game/network/network_1436997b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143699860.h"
#include "americas/src/sub_story/game/streaming/streaming_143699910.h"
#include "americas/src/sub_story/game/streaming/streaming_1436999b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143699a50.h"
#include "americas/src/sub_story/game/streaming/streaming_143699af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143699b90.h"
#include "americas/src/sub_story/game/streaming/streaming_143699c30.h"
#include "americas/src/sub_story/game/streaming/streaming_143699cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_143699d70.h"
#include "americas/src/sub_story/game/streaming/streaming_143699e10.h"
#include "americas/src/sub_story/game/streaming/streaming_143699eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_143699f50.h"
#include "americas/src/sub_story/game/streaming/streaming_143699ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a090.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a130.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a270.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a320.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a460.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a510.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a650.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a840.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a980.h"
#include "americas/src/sub_story/game/streaming/streaming_14369aa20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/audio/parentPath.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457c4c20.h"
#include "americas/src/sub_story/game/network/network_1457c6e70.h"
#include "americas/src/sub_story/game/network/network_1457c71f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145808cd0.h"
#include "americas/src/sub_story/game/system/system_145827400.h"
#include "americas/src/sub_story/game/system/system_145827460.h"
#include "americas/src/sub_story/game/text/text_145829af0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/peds/peds_1458323f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145836c10.h"
#include "americas/src/sub_story/game/scene/scene_145856520.h"
#include "americas/src/sub_story/game/scene/scene_145856560.h"
#include "americas/src/sub_story/game/scene/scene_1458565a0.h"
#include "americas/src/sub_story/game/scene/scene_1458565e0.h"
#include "americas/src/sub_story/game/scene/scene_145856650.h"
#include "americas/src/sub_story/game/scene/scene_145856690.h"
#include "americas/src/sub_story/game/scene/scene_1458566d0.h"
#include "americas/src/sub_story/game/scene/scene_145856710.h"
#include "americas/src/sub_story/game/scene/scene_145856750.h"
#include "americas/src/sub_story/game/streaming/streaming_145868f90.h"
#include "americas/src/sub_story/game/network/network_145883fb0.h"
#include "americas/src/sub_story/game/network/network_145883ff0.h"
#include "americas/src/sub_story/game/text/text_1458cc830.h"
#include "americas/src/sub_story/game/text/text_1458cc8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458da640.h"
#include "americas/src/sub_story/game/network/network_1459172c0.h"
#include "americas/src/sub_story/game/text/text_1459291f0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/script/script_1459b5080.h"
#include "americas/src/sub_story/game/audio/audio_1459c0da0.h"
#include "americas/src/sub_story/game/stats/stats_1459c2d90.h"
#include "americas/src/sub_story/game/stats/stats_1459c2dd0.h"
#include "americas/src/sub_story/game/audio/audio_1459c2e10.h"
#include "americas/src/sub_story/game/audio/audio_1459c2e80.h"
#include "americas/src/sub_story/game/network/network_1459c4e80.h"
#include "americas/src/sub_story/game/network/network_1459c5030.h"
#include "americas/src/sub_story/game/peds/peds_1459e4de0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"
#include "americas/src/sub_story/game/stats/stats_145aa7750.h"
#include "americas/src/sub_story/game/network/network_145abcfb0.h"
#include "americas/src/sub_story/game/network/network_145ac1960.h"
#include "americas/src/sub_story/game/network/network_145ac1a30.h"
#include "americas/src/sub_story/game/text/text_145ac1b00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad3ed0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20970.h"
#include "americas/src/sub_story/game/task/ai_145b38050.h"
#include "americas/src/sub_story/game/animation/animation_145bde140.h"
#include "americas/src/sub_story/game/audio/audio_145d70ed0.h"
#include "americas/src/sub_story/game/audio/audio_145d70fc0.h"
#include "americas/src/sub_story/game/audio/audio_145d70fd0.h"
#include "americas/src/sub_story/game/audio/audio_145d71000.h"
#include "americas/src/sub_story/game/audio/audio_145d71060.h"
#include "americas/src/sub_story/game/audio/audio_145d710c0.h"
#include "americas/src/sub_story/game/audio/audio_145d71120.h"
#include "americas/src/sub_story/game/audio/audio_145d71180.h"
#include "americas/src/sub_story/game/audio/audio_145d711e0.h"
#include "americas/src/sub_story/game/audio/audio_145d71240.h"
#include "americas/src/sub_story/game/audio/audio_145d71250.h"
#include "americas/src/sub_story/game/audio/audio_145d712b0.h"
#include "americas/src/sub_story/game/audio/audio_145d71310.h"
#include "americas/src/sub_story/game/audio/audio_145d71370.h"
#include "americas/src/sub_story/game/audio/audio_145d713d0.h"
#include "americas/src/sub_story/game/audio/audio_145d71430.h"
#include "americas/src/sub_story/game/audio/audio_145d71490.h"
#include "americas/src/sub_story/game/audio/audio_145d714b0.h"
#include "americas/src/sub_story/game/audio/audio_145d71510.h"
#include "americas/src/sub_story/game/audio/audio_145d71570.h"
#include "americas/src/sub_story/game/audio/audio_145d715d0.h"
#include "americas/src/sub_story/game/audio/audio_145d71630.h"
#include "americas/src/sub_story/game/audio/audio_145d71690.h"
#include "americas/src/sub_story/game/audio/audio_145d716f0.h"
#include "americas/src/sub_story/game/audio/audio_145d71750.h"
#include "americas/src/sub_story/game/audio/audio_145d717b0.h"
#include "americas/src/sub_story/game/audio/audio_145d71810.h"
#include "americas/src/sub_story/game/audio/audio_145d71870.h"
#include "americas/src/sub_story/game/audio/audio_145d718d0.h"
#include "americas/src/sub_story/game/audio/audio_145d71930.h"
#include "americas/src/sub_story/game/audio/audio_145d71990.h"
#include "americas/src/sub_story/game/audio/audio_145d719f0.h"
#include "americas/src/sub_story/game/audio/audio_145d71a50.h"
#include "americas/src/sub_story/game/audio/audio_145d71ab0.h"
#include "americas/src/sub_story/game/audio/audio_145d71b10.h"
#include "americas/src/sub_story/game/audio/audio_145d71b80.h"
#include "americas/src/sub_story/game/audio/audio_145d71be0.h"
#include "americas/src/sub_story/game/audio/audio_145d71c40.h"
#include "americas/src/sub_story/game/audio/audio_145d71ca0.h"
#include "americas/src/sub_story/game/audio/audio_145d71d00.h"
#include "americas/src/sub_story/game/audio/audio_145d71d60.h"
#include "americas/src/sub_story/game/audio/audio_145d71dc0.h"
#include "americas/src/sub_story/game/audio/audio_145d71e20.h"
#include "americas/src/sub_story/game/audio/audio_145d71e80.h"
#include "americas/src/sub_story/game/audio/audio_145d71ee0.h"
#include "americas/src/sub_story/game/audio/audio_145d71f40.h"
#include "americas/src/sub_story/game/audio/audio_145d71fa0.h"
#include "americas/src/sub_story/game/audio/audio_145d72000.h"
#include "americas/src/sub_story/game/audio/audio_145d72060.h"
#include "americas/src/sub_story/game/audio/audio_145d72070.h"
#include "americas/src/sub_story/game/audio/audio_145d72080.h"
#include "americas/src/sub_story/game/audio/audio_145d72090.h"
#include "americas/src/sub_story/game/audio/audio_145d720a0.h"
#include "americas/src/sub_story/game/audio/audio_145d72100.h"
#include "americas/src/sub_story/game/audio/audio_145d72160.h"
#include "americas/src/sub_story/game/audio/audio_145d721c0.h"

uint64_t sub_143685f40(void)
{
    uint64_t v1, v2, v4, v5, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24, v26,
        v27, v28, v30, v31, v32, v34, v35, v36, v38, v39, v40, v42, v43, v44, v46, v47, v48, v50, v51,
        v52, v54, v55, v56, v58, v59, v60, v62, v63, v64, v66, v67, v68, v70, v71, v72, v74, v75, v76,
        v78, v79, v80, v82, v83, v84, v86, v87, v88, v90, v91, v92, v94, v95, v96, v98, v99, v100, v102,
        v103, v104, v106, v107, v108, v110, v111, v112, v114, v115, v116, v118, v119, v120, v122, v123,
        v124, v126, v127, v128, v130, v131, v132, v134, v135, v136, v138, v139, v140, v142, v143, v144,
        v146, v147, v148, v150, v151, v152, v154, v155, v156, v158, v159, v160, v162, v163, v164, v166,
        v167, v168, v170, v171, v172, v174, v175, v176, v178, v179, v180, v182, v183, v184, v186, v187,
        v188, v190, v191, v192, v194, v195, v196, v198, v199, v200, v202, v203, v204, v206, v207, v208,
        v210, v211, v212, v214, v215, v216, v218, v219, v220, v222, v223, v224, v226, v227, v228, v230,
        v231, v232, v234, v235, v236, v238, v239, v240, v242, v243, v244, v246, v247, v248, v250, v251,
        v252, v254, v255, v256, v258, v259, v260, v262, v263, v264, v266, v267, v268, v270, v271, v272,
        v274, v275, v276, v277, v279, v280, v281, v283, v284, v285, v287, v288, v289, v291, v292, v293,
        v295, v296, v297, v299, v300, v301, v303, v304, v305, v307, v308, v309, v311, v312, v313, v315,
        v316, v317, v319, v320, v321, v323, v324, v325, v327, v328, v329, v331, v332, v333, v335, v336,
        v337, v339, v340, v341, v343, v344, v345, v347, v348, v349, v351, v352, v353, v355, v356, v357,
        v359, v360, v361, v363, v364, v365, v367, v368, v369, v371, v372, v373, v375, v376, v377, v379,
        v380, v381, v383, v384, v385, v387, v388, v389, v391, v392, v393, v395, v396, v397, v399, v400,
        v401, v403, v404, v405, v407, v408, v409, v411, v412, v413, v415, v416, v417, v419, v420, v421,
        v423, v424, v425, v427, v428, v429, v431, v432, v433, v435, v436, v437, v439, v440, v441, v443,
        v444, v445, v447, v448, v449, v451, v452, v453, v455, v456, v457, v459, v460, v461, v463, v464,
        v465, v467, v468, v469, v471, v472, v473, v475, v476, v477, v479, v480, v481, v483, v484, v485,
        v487, v488, v489, v491, v492, v493, v495, v496, v497, v499, v500, v501, v503, v504, v505, v507,
        v508, v509, v511, v512, v513, v515, v516, v517, v519, v520, v521, v523, v524, v525, v527, v528,
        v529, v531, v532, v533, v535, v536, v537, v539, v540, v541, v543, v544, v545, v547, v548, v549,
        v551, v552, v553, v555, v556, v557, v559, v560, v561, v563, v564, v565, v567, v568, v569, v571,
        v572, v573, v575, v576, v577, v579, v580, v581, v583, v584, v585, v587, v588, v589, v591, v592,
        v593, v595, v596, v597, v599, v600, v601, v603, v604, v605, v607, v608, v609, v611, v612, v613,
        v615, v616, v617, v619, v620, v621, v623, v624, v625, v627, v628, v629, v631, v632, v633, v635,
        v636, v637, v639, v640, v641, v643, v644, v645, v647, v648, v649, v651, v652, v653, v655, v656,
        v657, v659, v660, v661, v663, v664, v665, v667, v668, v669, v671, v672, v673, v675, v676, v677,
        v679, v680, v681, v683, v684, v685, v687, v688, v689, v691, v692, v693, v695, v696, v697, v699,
        v700, v701, v703, v704, v705, v707, v708, v709, v711, v712, v713, v715, v716, v717, v719, v720,
        v721, v723, v724, v725, v727, v728, v729, v731, v732, v733, v735, v736, v737, v739, v740, v741,
        v743, v744, v745, v747, v748, v749, v751, v752, v753, v755, v756, v757, v759, v760, v761, v763,
        v764, v765, v767, v768, v769, v771, v772, v773, v775, v776, v777, v779, v780, v781, v783, v784,
        v785, v787, v788, v789, v791, v792, v793, v795, v796, v797, v799, v800, v801, v803, v804, v805,
        v809, v810, v811, v813, v814, v815, v817, v818, v819, v821, v822, v823, v825, v826, v827, v829,
        v830, v831, v833, v834, v835, v837, v838, v839, v841, v842, v843, v845, v846, v847, v849, v850,
        v851, v853, v854, v855, v857, v858, v859, v861, v862, v863, v865, v866, v867, v869, v870, v871,
        v873, v874, v875, v877, v878, v879, v881, v882, v883, v885, v886, v887, v889, v890, v891, v893,
        v894, v895, v897, v898, v899, v901, v902, v903, v905, v906, v907, v909, v910, v911, v913, v914,
        v915, v917, v918, v919, v921, v922, v923, v925, v926, v927, v929, v930, v931, v933, v934, v935,
        v937, v938, v939, v941, v942, v943, v945, v946, v947, v949, v950, v951, v953, v954, v955, v957,
        v958, v959, v961, v962, v963, v965, v966, v968, v969, v971, v972, v974, v975, v976, v981, v984,
        v987, v988, v994, v995, v1000, v1001, v1002, v1004;
    struct s_143685f40_32 *v3;
    void *v6, *v967, *v973, *v979, *v992, *v998, *v1003;
    struct s_143685f40_33 *v9;
    struct s_143685f40_34 *v13;
    struct s_143685f40_35 *v17;
    struct s_143685f40_36 *v21;
    struct s_143685f40_37 *v25;
    struct s_143685f40_38 *v29;
    struct s_143685f40_39 *v33;
    struct s_143685f40_40 *v37;
    struct s_143685f40_41 *v41;
    struct s_143685f40_42 *v45;
    struct s_143685f40_43 *v49;
    struct s_143685f40_44 *v53;
    struct s_143685f40_45 *v57;
    struct s_143685f40_46 *v61;
    struct s_143685f40_47 *v65;
    struct s_143685f40_48 *v69;
    struct s_143685f40_49 *v73;
    struct s_143685f40_50 *v77;
    struct s_143685f40_51 *v81;
    struct s_143685f40_52 *v85;
    struct s_143685f40_53 *v89;
    struct s_143685f40_54 *v93;
    struct s_143685f40_55 *v97;
    struct s_143685f40_56 *v101;
    struct s_143685f40_57 *v105;
    struct s_143685f40_58 *v109;
    struct s_143685f40_59 *v113;
    struct s_143685f40_60 *v117;
    struct s_143685f40_61 *v121;
    struct s_143685f40_62 *v125;
    struct s_143685f40_63 *v129;
    struct s_143685f40_64 *v133;
    struct s_143685f40_65 *v137;
    struct s_143685f40_66 *v141;
    struct s_143685f40_67 *v145;
    struct s_143685f40_68 *v149;
    struct s_143685f40_69 *v153;
    struct s_143685f40_70 *v157;
    struct s_143685f40_71 *v161;
    struct s_143685f40_72 *v165;
    struct s_143685f40_73 *v169;
    struct s_143685f40_74 *v173;
    struct s_143685f40_75 *v177;
    struct s_143685f40_76 *v181;
    struct s_143685f40_77 *v185;
    struct s_143685f40_78 *v189;
    struct s_143685f40_79 *v193;
    struct s_143685f40_80 *v197;
    struct s_143685f40_81 *v201;
    struct s_143685f40_82 *v205;
    struct s_143685f40_83 *v209;
    struct s_143685f40_84 *v213;
    struct s_143685f40_85 *v217;
    struct s_143685f40_86 *v221;
    struct s_143685f40_87 *v225;
    struct s_143685f40_88 *v229;
    struct s_143685f40_89 *v233;
    struct s_143685f40_90 *v237;
    struct s_143685f40_91 *v241;
    struct s_143685f40_92 *v245;
    struct s_143685f40_93 *v249;
    struct s_143685f40_94 *v253;
    struct s_143685f40_95 *v257;
    struct s_143685f40_96 *v261;
    struct s_143685f40_97 *v265;
    struct s_143685f40_98 *v269;
    struct s_143685f40_99 *v273;
    struct s_143685f40_100 *v278;
    struct s_143685f40_101 *v282;
    struct s_143685f40_102 *v286;
    struct s_143685f40_103 *v290;
    struct s_143685f40_104 *v294;
    struct s_143685f40_105 *v298;
    struct s_143685f40_106 *v302;
    struct s_143685f40_107 *v306;
    struct s_143685f40_108 *v310;
    struct s_143685f40_109 *v314;
    struct s_143685f40_110 *v318;
    struct s_143685f40_111 *v322;
    struct s_143685f40_112 *v326;
    struct s_143685f40_113 *v330;
    struct s_143685f40_114 *v334;
    struct s_143685f40_115 *v338;
    struct s_143685f40_116 *v342;
    struct s_143685f40_117 *v346;
    struct s_143685f40_118 *v350;
    struct s_143685f40_119 *v354;
    struct s_143685f40_120 *v358;
    struct s_143685f40_121 *v362;
    struct s_143685f40_122 *v366;
    struct s_143685f40_123 *v370;
    struct s_143685f40_124 *v374;
    struct s_143685f40_125 *v378;
    struct s_143685f40_126 *v382;
    struct s_143685f40_127 *v386;
    struct s_143685f40_128 *v390;
    struct s_143685f40_129 *v394;
    struct s_143685f40_130 *v398;
    struct s_143685f40_131 *v402;
    struct s_143685f40_132 *v406;
    struct s_143685f40_133 *v410;
    struct s_143685f40_134 *v414;
    struct s_143685f40_135 *v418;
    struct s_143685f40_136 *v422;
    struct s_143685f40_137 *v426;
    struct s_143685f40_138 *v430;
    struct s_143685f40_139 *v434;
    struct s_143685f40_140 *v438;
    struct s_143685f40_141 *v442;
    struct s_143685f40_142 *v446;
    struct s_143685f40_143 *v450;
    struct s_143685f40_144 *v454;
    struct s_143685f40_145 *v458;
    struct s_143685f40_146 *v462;
    struct s_143685f40_147 *v466;
    struct s_143685f40_148 *v470;
    struct s_143685f40_149 *v474;
    struct s_143685f40_150 *v478;
    struct s_143685f40_151 *v482;
    struct s_143685f40_152 *v486;
    struct s_143685f40_153 *v490;
    struct s_143685f40_154 *v494;
    struct s_143685f40_155 *v498;
    struct s_143685f40_156 *v502;
    struct s_143685f40_157 *v506;
    struct s_143685f40_158 *v510;
    struct s_143685f40_159 *v514;
    struct s_143685f40_160 *v518;
    struct s_143685f40_161 *v522;
    struct s_143685f40_162 *v526;
    struct s_143685f40_163 *v530;
    struct s_143685f40_164 *v534;
    struct s_143685f40_165 *v538;
    struct s_143685f40_166 *v542;
    struct s_143685f40_167 *v546;
    struct s_143685f40_168 *v550;
    struct s_143685f40_169 *v554;
    struct s_143685f40_170 *v558;
    struct s_143685f40_171 *v562;
    struct s_143685f40_172 *v566;
    struct s_143685f40_173 *v570;
    struct s_143685f40_174 *v574;
    struct s_143685f40_175 *v578;
    struct s_143685f40_176 *v582;
    struct s_143685f40_177 *v586;
    struct s_143685f40_178 *v590;
    struct s_143685f40_179 *v594;
    struct s_143685f40_180 *v598;
    struct s_143685f40_181 *v602;
    struct s_143685f40_182 *v606;
    struct s_143685f40_183 *v610;
    struct s_143685f40_184 *v614;
    struct s_143685f40_185 *v618;
    struct s_143685f40_186 *v622;
    struct s_143685f40_187 *v626;
    struct s_143685f40_188 *v630;
    struct s_143685f40_189 *v634;
    struct s_143685f40_190 *v638;
    struct s_143685f40_191 *v642;
    struct s_143685f40_192 *v646;
    struct s_143685f40_193 *v650;
    struct s_143685f40_194 *v654;
    struct s_143685f40_195 *v658;
    struct s_143685f40_196 *v662;
    struct s_143685f40_197 *v666;
    struct s_143685f40_198 *v670;
    struct s_143685f40_199 *v674;
    struct s_143685f40_200 *v678;
    struct s_143685f40_201 *v682;
    struct s_143685f40_202 *v686;
    struct s_143685f40_203 *v690;
    struct s_143685f40_204 *v694;
    struct s_143685f40_205 *v698;
    struct s_143685f40_206 *v702;
    struct s_143685f40_207 *v706;
    struct s_143685f40_208 *v710;
    struct s_143685f40_209 *v714;
    struct s_143685f40_210 *v718;
    struct s_143685f40_211 *v722;
    struct s_143685f40_212 *v726;
    struct s_143685f40_213 *v730;
    struct s_143685f40_214 *v734;
    struct s_143685f40_215 *v738;
    struct s_143685f40_216 *v742;
    struct s_143685f40_217 *v746;
    struct s_143685f40_218 *v750;
    struct s_143685f40_219 *v754;
    struct s_143685f40_220 *v758;
    struct s_143685f40_221 *v762;
    struct s_143685f40_222 *v766;
    struct s_143685f40_223 *v770;
    struct s_143685f40_224 *v774;
    struct s_143685f40_225 *v778;
    struct s_143685f40_226 *v782;
    struct s_143685f40_227 *v786;
    struct s_143685f40_228 *v790;
    struct s_143685f40_229 *v794;
    struct s_143685f40_230 *v798;
    struct s_143685f40_231 *v802;
    uint32_t v806, v807, v977, v986, v991, v993, v999;
    struct s_143685f40_232 *v808;
    struct s_143685f40_233 *v812;
    struct s_143685f40_234 *v816;
    struct s_143685f40_235 *v820;
    struct s_143685f40_236 *v824;
    struct s_143685f40_237 *v828;
    struct s_143685f40_238 *v832;
    struct s_143685f40_239 *v836;
    struct s_143685f40_240 *v840;
    struct s_143685f40_241 *v844;
    struct s_143685f40_242 *v848;
    struct s_143685f40_243 *v852;
    struct s_143685f40_244 *v856;
    struct s_143685f40_245 *v860;
    struct s_143685f40_246 *v864;
    struct s_143685f40_247 *v868;
    struct s_143685f40_248 *v872;
    struct s_143685f40_249 *v876;
    struct s_143685f40_250 *v880;
    struct s_143685f40_251 *v884;
    struct s_143685f40_252 *v888;
    struct s_143685f40_253 *v892;
    struct s_143685f40_254 *v896;
    struct s_143685f40_255 *v900;
    struct s_143685f40_256 *v904;
    struct s_143685f40_257 *v908;
    struct s_143685f40_258 *v912;
    struct s_143685f40_259 *v916;
    struct s_143685f40_260 *v920;
    struct s_143685f40_261 *v924;
    struct s_143685f40_262 *v928;
    struct s_143685f40_263 *v932;
    struct s_143685f40_264 *v936;
    struct s_143685f40_265 *v940;
    struct s_143685f40_266 *v944;
    struct s_143685f40_267 *v948;
    struct s_143685f40_268 *v952;
    struct s_143685f40_269 *v956;
    struct s_143685f40_270 *v960;
    struct s_143685f40_271 *v964;
    struct s_143685f40_272 *v970;
    int32_t v978;
    v256_t v980, v982, v983, v985;
    struct s_143685f40_273 *v989, *v990;
    struct s_143685f40_274 *v996, *v997;
    uint32_t local_ac;
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148efd880 = (void *)sub_145d70ed0;
    *(ptr_u *)&g_148efd890 = (void *)sub_145d70ee0;
    *(ptr_u *)&g_148efd8b0 = (void *)sub_145d70f00;
    *(uint64_u *)&g_148efdaa0 = 0;
    *(uint64_u *)&g_148efd9b8 = 0;
    *(uint64_u *)&g_148efd9c8 = 0;
    *(uint64_u *)&g_148efd9d8 = 0;
    *(uint64_u *)&g_148efd9e8 = 0;
    *(uint64_u *)&g_148efdab0 = 0;
    *(uint64_u *)&g_148efdac0 = 0;
    *(ptr_u *)&g_148efd9c0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd9d0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd9e0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efd9f0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efdab8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efdac8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efd8a0 = (void *)sub_145d70ef0;
    *(ptr_u *)&g_148efd898 = (void *)&g_148efd880;
    *(ptr_u *)&g_148efd8c0 = (void *)sub_145d70f10;
    *(ptr_u *)&g_148efd8d0 = (void *)sub_145d70f20;
    *(ptr_u *)&g_148efd8b8 = (void *)&g_148efd8a0;
    *(ptr_u *)&g_148efd8f0 = (void *)sub_145d70f40;
    *(uint64_u *)&g_148efd888 = v1;
    *(ptr_u *)&g_148efd8e0 = (void *)sub_145d70f30;
    *(ptr_u *)&g_148efd8d8 = (void *)&g_148efd8c0;
    *(ptr_u *)&g_148efd900 = (void *)sub_145d70f50;
    *(ptr_u *)&g_148efd8a8 = (void *)&g_148efd890;
    *(ptr_u *)&g_148efd910 = (void *)sub_145d70f60;
    *(ptr_u *)&g_148efd8f8 = (void *)&g_148efd8e0;
    *(ptr_u *)&g_148efd930 = (void *)sub_145d70f80;
    *(ptr_u *)&g_148efd8c8 = (void *)&g_148efd8b0;
    *(ptr_u *)&g_148efd920 = (void *)sub_145d70f70;
    *(ptr_u *)&g_148efd918 = (void *)&g_148efd900;
    *(ptr_u *)&g_148efd940 = (void *)sub_145d70f90;
    *(ptr_u *)&g_148efd8e8 = (void *)&g_148efd8d0;
    *(ptr_u *)&g_148efd950 = (void *)sub_145d70fa0;
    *(ptr_u *)&g_148efd938 = (void *)&g_148efd920;
    *(ptr_u *)&g_148efd970 = (void *)sub_145d70fc0;
    *(ptr_u *)&g_148efd908 = (void *)&g_148efd8f0;
    *(ptr_u *)&g_148efd960 = (void *)sub_145d70fb0;
    *(ptr_u *)&g_148efd958 = (void *)&g_148efd940;
    *(ptr_u *)&g_148efd980 = (void *)sub_145d70fd0;
    *(ptr_u *)&g_148efd928 = (void *)&g_148efd910;
    *(ptr_u *)&g_148efd990 = (void *)sub_145d70fe0;
    *(ptr_u *)&g_148efd978 = (void *)&g_148efd960;
    *(ptr_u *)&g_148efd9f8 = (void *)sub_145aa77c0;
    *(ptr_u *)&g_148efd948 = (void *)&g_148efd930;
    *(ptr_u *)&g_148efd9a0 = (void *)sub_145d70ff0;
    *(ptr_u *)&g_148efd998 = (void *)&g_148efd980;
    *(ptr_u *)&g_148efda08 = (void *)sub_145aa7750;
    *(ptr_u *)&g_148efd968 = (void *)&g_148efd950;
    *(ptr_u *)&g_148efda20 = (void *)sub_145827470;
    *(ptr_u *)&g_148efda00 = (void *)&g_148efd9a0;
    *(ptr_u *)&g_148efda40 = (void *)sub_145d71000;
    *(ptr_u *)&g_148efd988 = (void *)&g_148efd970;
    *(ptr_u *)&g_148efda30 = (void *)sub_145827400;
    *(ptr_u *)&g_148efda28 = (void *)&g_148efda08;
    *(ptr_u *)&g_148efda50 = (void *)sub_145d71060;
    *(ptr_u *)&g_148efd9a8 = (void *)&g_148efd990;
    *(ptr_u *)&g_148efda60 = (void *)sub_145d710c0;
    *(ptr_u *)&g_148efda48 = (void *)&g_148efda30;
    *(ptr_u *)&g_148efda80 = (void *)sub_145d71180;
    *(ptr_u *)&g_148efda10 = (void *)&g_148efd9f8;
    *(ptr_u *)&g_148efda70 = (void *)sub_145d71120;
    *(ptr_u *)&g_148efda68 = (void *)&g_148efda50;
    *(ptr_u *)&g_148efda90 = (void *)sub_145d711e0;
    *(ptr_u *)&g_148efda38 = (void *)&g_148efda20;
    *(ptr_u *)&g_148efdaa8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efda88 = (void *)&g_148efda70;
    *(ptr_u *)&g_148efdad0 = (void *)sub_145ac19d0;
    *(ptr_u *)&g_148efda58 = (void *)&g_148efda40;
    *(ptr_u *)&g_148efdae0 = (void *)sub_145ac1960;
    *(ptr_u *)&g_148efdad8 = (void *)&g_148efda90;
    *(ptr_u *)&g_14abce390 = (void *)&g_148efdae0;
    *(ptr_u *)&g_148efda78 = (void *)&g_148efda60;
    *(ptr_u *)&g_148efda98 = (void *)&g_148efda80;
    *(ptr_u *)&g_148efdae8 = (void *)&g_148efdad0;
    sub_145b38050(((struct s_145b38050_0 *)(&g_14a9b3e20)));
    *(uint64_u *)&g_14a9b3f10 = 0;
    *(uint32_u *)&g_14a9b3f18 = 0;
    *(uint8_t *)&g_14a9b3f08 = 1;
    *(uint64_u *)&g_14a9b3f20 = 0;
    *(uint32_u *)&g_14a9b3f28 = 0;
    *(uint64_u *)&g_14a9b3f38 = 0;
    *(uint32_u *)&g_14a9b3f40 = 0;
    *(uint8_t *)&g_14a9b3f30 = 1;
    atexit(sub_143691ea0);
    *(uint64_u *)&g_1499aaca0 = 0;
    *(uint32_u *)&g_1499aaca8 = 0;
    *(uint8_t *)&g_1499aac98 = 1;
    atexit(sub_143691f70);
    *(uint64_u *)&g_148efdaf8 = 0;
    *(uint32_u *)&g_148efdb00 = 0;
    *(uint8_t *)&g_148efdaf0 = 1;
    *(uint64_u *)&g_148efdb10 = 0;
    *(uint32_u *)&g_148efdb18 = 0;
    *(uint8_t *)&g_148efdb08 = 1;
    atexit(sub_143692000);
    *(uint64_u *)&g_148efdb28 = 0;
    *(uint32_u *)&g_148efdb30 = 0;
    *(uint8_t *)&g_148efdb20 = 1;
    atexit(sub_1436920a0);
    sub_1459f2b60(((struct s_1459f2b60_0 *)(&g_149e24f70)));
    atexit(sub_143692100);
    *(uint64_u *)&g_148efdb40 = 0;
    *(uint32_u *)&g_148efdb48 = 0;
    *(uint8_t *)&g_148efdb38 = 1;
    atexit(sub_143692110);
    *(uint64_u *)&g_149e24fa0 = 0;
    *(uint32_u *)&g_149e24fa8 = 0;
    *(uint8_t *)&g_149e24f98 = 1;
    *(uint64_u *)&g_149e24fb8 = 0;
    *(uint32_u *)&g_149e24fc0 = 0;
    *(uint8_t *)&g_149e24fb0 = 1;
    atexit(sub_143692170);
    *(uint64_u *)&g_148efdb58 = 0;
    *(uint32_u *)&g_148efdb60 = 0;
    *(uint8_t *)&g_148efdb50 = 1;
    atexit(sub_143692210);
    *(uint8_t *)&g_148efdbbf = 0;
    *(uint32_u *)&g_148efdbb8 = 0;
    *(uint128_u *)&g_148efdba8 = 0;
    atexit(sub_143692270);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148efdce8 = 0;
    *(uint64_u *)&g_148efdde8 = 0;
    *(uint64_u *)&g_148efde48 = 0;
    *(uint64_u *)&g_148efde08 = 0;
    *(uint64_u *)&g_148efdef8 = 0;
    *(uint64_u *)&g_148efdf08 = 0;
    *(uint64_u *)&g_148efdf18 = 0;
    *(uint64_u *)&g_148efdf68 = 0;
    *(uint64_u *)&g_148efe1d8 = 0;
    *(uint64_u *)&g_148efe218 = 0;
    *(uint64_u *)&g_148efe238 = 0;
    *(uint64_u *)&g_148efe208 = 0;
    *(uint64_u *)&g_148efe228 = 0;
    *(uint64_u *)&g_148efe268 = 0;
    *(uint64_u *)&g_148efe278 = 0;
    *(uint64_u *)&g_148efe5a8 = 0;
    *(uint64_u *)&g_148efe6b0 = 0;
    *(uint64_u *)&g_148efe6c0 = 0;
    *(uint64_u *)&g_148efe6d0 = 0;
    *(uint64_u *)&g_148efdbc0 = 0;
    *(uint64_u *)&g_148efdbd0 = 0;
    *(uint64_u *)&g_148efdbe0 = 0;
    *(uint64_u *)&g_148efddf8 = 0;
    *(uint64_u *)&g_148efde18 = 0;
    *(uint64_u *)&g_148efde28 = 0;
    *(uint64_u *)&g_148efde78 = 0;
    *(uint64_u *)&g_148efdec8 = 0;
    *(uint64_u *)&g_148efdf78 = 0;
    *(uint64_u *)&g_148efe0d8 = 0;
    *(uint64_u *)&g_148efe0e8 = 0;
    *(uint64_u *)&g_148efe0f8 = 0;
    *(uint64_u *)&g_148efe628 = 0;
    *(uint64_u *)&g_148efe638 = 0;
    *(ptr_u *)&g_148efdbc8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efdbd8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efdbe8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efde00 = (void *)sub_140004380;
    *(ptr_u *)&g_148efde20 = (void *)sub_140004380;
    *(ptr_u *)&g_148efde30 = (void *)sub_140004380;
    *(ptr_u *)&g_148efde80 = (void *)sub_140004380;
    *(ptr_u *)&g_148efded0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efdf80 = (void *)sub_140004380;
    *(ptr_u *)&g_148efe0e0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efe0f0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efe100 = (void *)sub_140004380;
    *(ptr_u *)&g_148efe630 = (void *)sub_140004380;
    *(ptr_u *)&g_148efe640 = (void *)sub_140004380;
    *(uint64_u *)&g_148efdbf0 = 0;
    *(uint64_u *)&g_148efdc00 = 0;
    *(uint64_u *)&g_148efdcf8 = 0;
    *(uint64_u *)&g_148efdd08 = 0;
    *(uint64_u *)&g_148efdd98 = 0;
    *(uint64_u *)&g_148efdda8 = 0;
    *(uint64_u *)&g_148efddb8 = 0;
    *(uint64_u *)&g_148efddc8 = 0;
    *(uint64_u *)&g_148efde58 = 0;
    *(uint64_u *)&g_148efde68 = 0;
    *(uint64_u *)&g_148efde88 = 0;
    *(uint64_u *)&g_148efde98 = 0;
    *(uint64_u *)&g_148efdea8 = 0;
    *(uint64_u *)&g_148efdeb8 = 0;
    *(uint64_u *)&g_148efded8 = 0;
    *(uint64_u *)&g_148efdee8 = 0;
    *(uint64_u *)&g_148efdf28 = 0;
    *(uint64_u *)&g_148efdf38 = 0;
    *(uint64_u *)&g_148efdf48 = 0;
    *(uint64_u *)&g_148efdf58 = 0;
    *(uint64_u *)&g_148efe108 = 0;
    *(uint64_u *)&g_148efe118 = 0;
    *(uint64_u *)&g_148efe128 = 0;
    *(uint64_u *)&g_148efe138 = 0;
    *(uint64_u *)&g_148efe148 = 0;
    *(uint64_u *)&g_148efe158 = 0;
    *(uint64_u *)&g_148efe1b8 = 0;
    *(uint64_u *)&g_148efe1c8 = 0;
    *(uint64_u *)&g_148efe248 = 0;
    *(uint64_u *)&g_148efe258 = 0;
    *(uint64_u *)&g_148efe5b8 = 0;
    *(uint64_u *)&g_148efe5c8 = 0;
    *(uint64_u *)&g_148efe5d8 = 0;
    *(uint64_u *)&g_148efe5e8 = 0;
    *(uint64_u *)&g_148efe648 = 0;
    *(uint64_u *)&g_148efe658 = 0;
    *(uint64_u *)&g_148efe6e0 = 0;
    *(uint64_u *)&g_148efe6f0 = 0;
    *(ptr_u *)&g_148efdbf8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efdc08 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efdd00 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efdd10 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efdda0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efddb0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efddc0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efddd0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efde60 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efde70 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efde90 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efdea0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efdeb0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efdec0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efdee0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efdef0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efdf30 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efdf40 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efdf50 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efdf60 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efe110 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efe120 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efe130 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efe140 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efe150 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efe160 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efe1c0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efe1d0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efe250 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efe260 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efe5c0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efe5d0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efe5e0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efe5f0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efe650 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efe6e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efe660 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efe6f8 = (void *)sub_144083f30;
    *(uint64_u *)&g_148efdd38 = 0;
    *(uint64_u *)&g_148efdd48 = 0;
    *(uint64_u *)&g_148efdd58 = 0;
    *(uint64_u *)&g_148efdd68 = 0;
    *(uint64_u *)&g_148efdd78 = 0;
    *(uint64_u *)&g_148efdd88 = 0;
    *(uint64_u *)&g_148efddd8 = 0;
    *(uint64_u *)&g_148efde38 = 0;
    *(uint64_u *)&g_148efe1a8 = 0;
    *(ptr_u *)&g_148efdd40 = (void *)sub_140004380;
    *(ptr_u *)&g_148efdd50 = (void *)sub_140004380;
    *(ptr_u *)&g_148efdd60 = (void *)sub_140004380;
    *(ptr_u *)&g_148efdd70 = (void *)sub_140004380;
    *(ptr_u *)&g_148efdd80 = (void *)sub_140004380;
    *(ptr_u *)&g_148efdd90 = (void *)sub_140004380;
    *(ptr_u *)&g_148efe1b0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efdc30 = (void *)sub_1459c0f70;
    *(ptr_u *)&g_148efdc20 = (void *)sub_145d71240;
    *(ptr_u *)&g_148efdc10 = (void *)sub_1459c0f20;
    *(ptr_u *)&g_148efdde0 = (void *)sub_144084120;
    *(ptr_u *)&g_148efde40 = (void *)sub_144084120;
    *(ptr_u *)&g_148efdc40 = (void *)sub_1459c0e80;
    *(ptr_u *)&g_148efdc50 = (void *)sub_1459c0e30;
    *(ptr_u *)&g_148efdc28 = (void *)&g_148efdc10;
    *(ptr_u *)&g_148efdc78 = (void *)sub_145832670;
    *(ptr_u *)&g_148efdc60 = (void *)sub_1459c0da0;
    *(ptr_u *)&g_148efdc48 = (void *)&g_148efdc30;
    *(ptr_u *)&g_148efdc88 = (void *)sub_145832600;
    *(ptr_u *)&g_148efdc98 = (void *)sub_145d71250;
    *(uint64_u *)&g_148efdc18 = v2;
    *(ptr_u *)&g_148efdc68 = (void *)&g_148efdc50;
    *(ptr_u *)&g_148efdcb8 = (void *)sub_145d71310;
    *(ptr_u *)&g_148efdca8 = (void *)sub_145d712b0;
    *(ptr_u *)&g_148efdc38 = (void *)&g_148efdc20;
    *(ptr_u *)&g_148efdc90 = (void *)&g_148efdc78;
    *(ptr_u *)&g_148efdcc8 = (void *)sub_145d71370;
    *(ptr_u *)&g_148efdcd8 = (void *)sub_145d713d0;
    *(ptr_u *)&g_148efdc58 = (void *)&g_148efdc40;
    *(ptr_u *)&g_148efdcb0 = (void *)&g_148efdc98;
    *(ptr_u *)&g_148efdd18 = (void *)sub_145ac1aa0;
    *(ptr_u *)&g_148efdcf0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efdc80 = (void *)&g_148efdc60;
    *(ptr_u *)&g_148efdcd0 = (void *)&g_148efdcb8;
    *(ptr_u *)&g_148efdd28 = (void *)sub_145ac1a30;
    *(ptr_u *)&g_148efde10 = (void *)sub_140004380;
    *(ptr_u *)&g_148efdca0 = (void *)&g_148efdc88;
    *(ptr_u *)&g_148efdd20 = (void *)&g_148efdcd8;
    *(ptr_u *)&g_148efddf0 = (void *)sub_1440841c0;
    *(ptr_u *)&g_148efde50 = (void *)sub_1440841c0;
    *(ptr_u *)&g_148efdf10 = (void *)sub_140004380;
    *(ptr_u *)&g_148efdcc0 = (void *)&g_148efdca8;
    *(ptr_u *)&g_14abce390 = (void *)&g_148efdd28;
    *(ptr_u *)&g_148efdf00 = (void *)sub_140004380;
    *(ptr_u *)&g_148efdf70 = (void *)sub_140004380;
    *(ptr_u *)&g_148efdce0 = (void *)&g_148efdcc8;
    *(ptr_u *)&g_148efdf20 = (void *)sub_140004380;
    *(ptr_u *)&g_148efdf98 = (void *)sub_1459b5260;
    *(ptr_u *)&g_148efdd30 = (void *)&g_148efdd18;
    *(ptr_u *)&g_148efdf88 = (void *)sub_1459b5210;
    *(ptr_u *)&g_148efdfa8 = (void *)sub_1459b53c0;
    *(ptr_u *)&g_148efdfa0 = (void *)&g_148efdf88;
    *(ptr_u *)&g_148efdf90 = (void *)&g_148efdd28;
    *(ptr_u *)&g_148efdfb8 = (void *)sub_1459b5350;
    *(ptr_u *)&g_148efdfd8 = (void *)sub_145d71430;
    *(ptr_u *)&g_148efdfc0 = (void *)&g_148efdfa8;
    *(ptr_u *)&g_148efdfb0 = (void *)&g_148efdf98;
    *(ptr_u *)&g_148efdfc8 = (void *)sub_1459b52b0;
    *(ptr_u *)&g_148efdfe8 = (void *)sub_1459b5420;
    *(ptr_u *)&g_148efdfe0 = (void *)&g_148efdfc8;
    *(ptr_u *)&g_148efdfd0 = (void *)&g_148efdfb8;
    *(ptr_u *)&g_148efdff8 = (void *)sub_1459b56e0;
    *(ptr_u *)&g_148efe018 = (void *)sub_1459b5780;
    *(ptr_u *)&g_148efe000 = (void *)&g_148efdfe8;
    *(ptr_u *)&g_148efdff0 = (void *)&g_148efdfd8;
    *(ptr_u *)&g_148efe008 = (void *)sub_1459b5730;
    *(ptr_u *)&g_148efe028 = (void *)sub_1459b57d0;
    *(ptr_u *)&g_148efe020 = (void *)&g_148efe008;
    *(ptr_u *)&g_148efe010 = (void *)&g_148efdff8;
    *(ptr_u *)&g_148efe038 = (void *)sub_1459b5970;
    *(ptr_u *)&g_148efe058 = (void *)sub_1459b5680;
    *(ptr_u *)&g_148efe040 = (void *)&g_148efe028;
    *(ptr_u *)&g_148efe030 = (void *)&g_148efe018;
    *(ptr_u *)&g_148efe048 = (void *)sub_1459b5820;
    *(ptr_u *)&g_148efe068 = (void *)sub_1459b5870;
    *(ptr_u *)&g_148efe060 = (void *)&g_148efe048;
    *(ptr_u *)&g_148efe050 = (void *)&g_148efe038;
    *(ptr_u *)&g_148efe078 = (void *)sub_1459b5910;
    *(ptr_u *)&g_148efe098 = (void *)sub_1459b54e0;
    *(ptr_u *)&g_148efe080 = (void *)&g_148efe068;
    *(ptr_u *)&g_148efe070 = (void *)&g_148efe058;
    *(ptr_u *)&g_148efe088 = (void *)sub_1459b58c0;
    *(ptr_u *)&g_148efe0a8 = (void *)sub_1459b5300;
    *(ptr_u *)&g_148efe0a0 = (void *)&g_148efe088;
    *(ptr_u *)&g_148efe090 = (void *)&g_148efe078;
    *(ptr_u *)&g_148efe0b8 = (void *)sub_1459b5480;
    *(ptr_u *)&g_148efe168 = (void *)sub_1459c4f70;
    *(ptr_u *)&g_148efe0c0 = (void *)&g_148efe0a8;
    *(ptr_u *)&g_148efe0b0 = (void *)&g_148efe098;
    *(ptr_u *)&g_148efe0c8 = (void *)sub_1459b5080;
    *(ptr_u *)&g_148efe178 = (void *)sub_1459c4fe0;
    *(ptr_u *)&g_148efe170 = (void *)&g_148efe0c8;
    *(ptr_u *)&g_148efe0d0 = (void *)&g_148efe0b8;
    *(ptr_u *)&g_148efe188 = (void *)sub_1459c4f00;
    *(ptr_u *)&g_148efe1e0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efe190 = (void *)&g_148efe178;
    *(ptr_u *)&g_148efe180 = (void *)&g_148efe168;
    *(ptr_u *)&g_148efe198 = (void *)sub_1459c4e80;
    *(ptr_u *)&g_148efe1f8 = (void *)sub_145abcfb0;
    *(ptr_u *)&g_148efe1a0 = (void *)&g_148efe188;
    *(ptr_u *)&g_148efe1e8 = (void *)sub_145abd030;
    *(ptr_u *)&g_148efe210 = (void *)sub_144084070;
    *(ptr_u *)&g_148efe230 = (void *)sub_144084070;
    *(ptr_u *)&g_148efe1f0 = (void *)&g_148efe198;
    *(ptr_u *)&g_148efe200 = (void *)&g_148efe1e8;
    *(ptr_u *)&g_148efe220 = (void *)sub_144084030;
    *(ptr_u *)&g_148efe240 = (void *)sub_144084030;
    *(ptr_u *)&g_148efe280 = (void *)sub_140004380;
    *(ptr_u *)&g_148efe270 = (void *)sub_140004380;
    *(ptr_u *)&g_148efe2a8 = (void *)sub_1458da6f0;
    *(ptr_u *)&g_148efe288 = (void *)sub_145d71490;
    *(ptr_u *)&g_148efe290 = (void *)&g_148efe1f8;
    *(ptr_u *)&g_148efe2b8 = (void *)sub_1458da780;
    *(ptr_u *)&g_148efe298 = (void *)sub_145d714a0;
    *(ptr_u *)&g_148efe2b0 = (void *)&g_148efe298;
    *(ptr_u *)&g_148efe3b8 = (void *)sub_145d714b0;
    *(ptr_u *)&g_148efe2a0 = (void *)&g_148efe288;
    *(ptr_u *)&g_148efe2c8 = (void *)sub_1458da640;
    *(ptr_u *)&g_148efe2d0 = (void *)&g_148efe2b8;
    *(ptr_u *)&g_148efe3c8 = (void *)sub_145d71510;
    *(ptr_u *)&g_148efe2c0 = (void *)&g_148efe2a8;
    *(ptr_u *)&g_148efe3a8 = (void *)sub_1416422d0;
    *(ptr_u *)&g_148efe3c0 = (void *)&g_148efe3a8;
    *(ptr_u *)&g_148efe3f8 = (void *)sub_145d71630;
    *(ptr_u *)&g_148efe3b0 = (void *)&g_148efe2c8;
    *(ptr_u *)&g_148efe3d8 = (void *)sub_145d71570;
    *(ptr_u *)&g_148efe3e0 = (void *)&g_148efe3c8;
    *(ptr_u *)&g_148efe408 = (void *)sub_145d71690;
    *(ptr_u *)&g_148efe3d0 = (void *)&g_148efe3b8;
    *(ptr_u *)&g_148efe3e8 = (void *)sub_145d715d0;
    *(ptr_u *)&g_148efe400 = (void *)&g_148efe3e8;
    *(ptr_u *)&g_148efe438 = (void *)sub_145d717b0;
    *(ptr_u *)&g_148efe3f0 = (void *)&g_148efe3d8;
    *(ptr_u *)&g_148efe418 = (void *)sub_145d716f0;
    *(ptr_u *)&g_148efe420 = (void *)&g_148efe408;
    *(ptr_u *)&g_148efe448 = (void *)sub_145d71810;
    *(ptr_u *)&g_148efe410 = (void *)&g_148efe3f8;
    *(ptr_u *)&g_148efe428 = (void *)sub_145d71750;
    *(ptr_u *)&g_148efe440 = (void *)&g_148efe428;
    *(ptr_u *)&g_148efe478 = (void *)sub_145d71930;
    *(ptr_u *)&g_148efe430 = (void *)&g_148efe418;
    *(ptr_u *)&g_148efe458 = (void *)sub_145d71870;
    *(ptr_u *)&g_148efe460 = (void *)&g_148efe448;
    *(ptr_u *)&g_148efe488 = (void *)sub_145d71990;
    *(ptr_u *)&g_148efe450 = (void *)&g_148efe438;
    *(ptr_u *)&g_148efe468 = (void *)sub_145d718d0;
    *(ptr_u *)&g_148efe480 = (void *)&g_148efe468;
    *(ptr_u *)&g_148efe4b8 = (void *)sub_145d71ab0;
    *(ptr_u *)&g_148efe470 = (void *)&g_148efe458;
    *(ptr_u *)&g_148efe498 = (void *)sub_145d719f0;
    *(ptr_u *)&g_148efe4a0 = (void *)&g_148efe488;
    *(ptr_u *)&g_148efe4c8 = (void *)sub_145d71b10;
    *(ptr_u *)&g_148efe490 = (void *)&g_148efe478;
    *(ptr_u *)&g_148efe4a8 = (void *)sub_145d71a50;
    *(ptr_u *)&g_148efe4c0 = (void *)&g_148efe4a8;
    *(ptr_u *)&g_148efe4f8 = (void *)sub_145d71c40;
    *(ptr_u *)&g_148efe4b0 = (void *)&g_148efe498;
    *(ptr_u *)&g_148efe4d8 = (void *)sub_145d71b80;
    *(ptr_u *)&g_148efe4e0 = (void *)&g_148efe4c8;
    *(ptr_u *)&g_148efe508 = (void *)sub_145d71ca0;
    *(ptr_u *)&g_148efe4d0 = (void *)&g_148efe4b8;
    *(ptr_u *)&g_148efe4e8 = (void *)sub_145d71be0;
    *(ptr_u *)&g_148efe500 = (void *)&g_148efe4e8;
    *(ptr_u *)&g_148efe538 = (void *)sub_145d71dc0;
    *(ptr_u *)&g_148efe4f0 = (void *)&g_148efe4d8;
    *(ptr_u *)&g_148efe518 = (void *)sub_145d71d00;
    *(ptr_u *)&g_148efe520 = (void *)&g_148efe508;
    *(ptr_u *)&g_148efe548 = (void *)sub_145d71e20;
    *(ptr_u *)&g_148efe510 = (void *)&g_148efe4f8;
    *(ptr_u *)&g_148efe528 = (void *)sub_145d71d60;
    *(ptr_u *)&g_148efe540 = (void *)&g_148efe528;
    *(ptr_u *)&g_148efe578 = (void *)sub_145d71f40;
    *(ptr_u *)&g_148efe530 = (void *)&g_148efe518;
    *(ptr_u *)&g_148efe558 = (void *)sub_145d71e80;
    *(ptr_u *)&g_148efe560 = (void *)&g_148efe548;
    *(ptr_u *)&g_148efe588 = (void *)sub_145d71fa0;
    *(ptr_u *)&g_148efe550 = (void *)&g_148efe538;
    *(ptr_u *)&g_148efe568 = (void *)sub_145d71ee0;
    *(ptr_u *)&g_148efe580 = (void *)&g_148efe568;
    *(ptr_u *)&g_148efe5f8 = (void *)sub_1459e4e60;
    *(ptr_u *)&g_148efe570 = (void *)&g_148efe558;
    *(ptr_u *)&g_148efe598 = (void *)sub_145d72000;
    *(ptr_u *)&g_148efe5a0 = (void *)&g_148efe588;
    *(ptr_u *)&g_148efe608 = (void *)sub_1459e4de0;
    *(ptr_u *)&g_148efe590 = (void *)&g_148efe578;
    *(ptr_u *)&g_148efe5b0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efe610 = (void *)&g_148efe5f8;
    *(ptr_u *)&g_148efe678 = (void *)sub_1459c5120;
    *(ptr_u *)&g_148efe600 = (void *)&g_148efe598;
    *(ptr_u *)&g_148efe618 = (void *)sub_145d72060;
    *(ptr_u *)&g_148efe688 = (void *)sub_1459c50a0;
    *(ptr_u *)&g_148efe620 = (void *)&g_148efe608;
    *(ptr_u *)&g_148efe668 = (void *)sub_1459c5190;
    *(ptr_u *)&g_148efe670 = (void *)&g_148efe618;
    *(ptr_u *)&g_148efe700 = (void *)sub_145d72070;
    *(ptr_u *)&g_148efe680 = (void *)&g_148efe668;
    *(ptr_u *)&g_148efe698 = (void *)sub_1459c5030;
    *(ptr_u *)&g_148efe690 = (void *)&g_148efe678;
    *(ptr_u *)&g_148efe710 = (void *)sub_145d72080;
    *(ptr_u *)&g_148efe6a0 = (void *)&g_148efe688;
    *(ptr_u *)&g_148efe708 = (void *)&g_148efe698;
    *(ptr_u *)&g_148efe6b8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efe6c8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efe6d8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efe740 = (void *)sub_1458cc8b0;
    *(ptr_u *)&g_148efe718 = (void *)&g_148efe700;
    *(ptr_u *)&g_148efe720 = (void *)sub_145d72090;
    *(ptr_u *)&g_148efe728 = (void *)&g_148efe710;
    *(ptr_u *)&g_148efe750 = (void *)sub_1458cc830;
    *(ptr_u *)&g_148efe730 = (void *)sub_145929280;
    *(ptr_u *)&g_148efe748 = (void *)&g_148efe730;
    *(ptr_u *)&g_148efe738 = (void *)&g_148efe720;
    *(ptr_u *)&g_148efe780 = (void *)sub_145ac1b00;
    *(ptr_u *)&g_148efe760 = (void *)sub_1459291f0;
    *(ptr_u *)&g_148efe768 = (void *)&g_148efe750;
    *(ptr_u *)&g_148efe758 = (void *)&g_148efe740;
    *(ptr_u *)&g_148efe788 = (void *)&g_148efe770;
    *(ptr_u *)&g_148efe770 = (void *)sub_145ac1b70;
    *(ptr_u *)&g_148efe778 = (void *)&g_148efe760;
    *(ptr_u *)&local_99[65] = (void *)sub_143692310;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_148efe780;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x5fd7154b;
    v3 = (struct s_143685f40_32 *)sub_1436923b0(&local_ac);
    if ((void *)v3 == local_a8) {
        v4 = (uint64_t)sub_140004380;
        ((fn_t)v4)((uint64_t)local_99 & 0xfffffffffffffff0);
    } else {
        v5 = v3->f0x60_64;
        v6 = (void *)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        if (v5 == 0) {
            v7 = (uint64_t)sub_140004380;
            ((fn_t)v7)(v6, (uint64_t)local_99 & 0xfffffffffffffff0);
        } else {
            ((fn_t)v5)(v6);
            v7 = *(uint64_u *)&local_99[73];
            if (v7 != 0) {
                ((fn_t)v7)(v6, (uint64_t)local_99 & 0xfffffffffffffff0);
            }
        }
        v3->f0x50_64 = *(uint64_u *)&local_99[65];
        v3->f0x58_64 = v7;
        v8 = *(uint64_u *)&local_99[81];
        v3->f0x60_64 = v8;
        if (v8 != 0) {
            ((fn_t)v8)((uint64_t)local_99 & 0xfffffffffffffff0);
        }
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436925c0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xae0cd1d0;
    v9 = (struct s_143685f40_33 *)sub_1436923b0(&local_ac);
    if ((void *)v9 == local_a8) {
        v10 = *(uint64_u *)&local_99[81];
    } else {
        v11 = v9->f0x60_64;
        if (v11 != 0) {
            ((fn_t)v11)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        }
        v12 = *(uint64_u *)&local_99[73];
        if (v12 != 0) {
            ((fn_t)v12)(((uint64_t)v9 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v9->f0x50_64 = *(uint64_u *)&local_99[65];
        v9->f0x58_64 = v12;
        v10 = *(uint64_u *)&local_99[81];
        v9->f0x60_64 = v10;
    }
    if (v10 != 0) {
        ((fn_t)v10)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143692660;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x18fe098f;
    v13 = (struct s_143685f40_34 *)sub_1436923b0(&local_ac);
    if ((void *)v13 == local_a8) {
        v14 = *(uint64_u *)&local_99[81];
    } else {
        v15 = v13->f0x60_64;
        if (v15 != 0) {
            ((fn_t)v15)(((uint64_t)v13 + 15) & 0xfffffffffffffff0);
        }
        v16 = *(uint64_u *)&local_99[73];
        if (v16 != 0) {
            ((fn_t)v16)(((uint64_t)v13 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v13->f0x50_64 = *(uint64_u *)&local_99[65];
        v13->f0x58_64 = v16;
        v14 = *(uint64_u *)&local_99[81];
        v13->f0x60_64 = v14;
    }
    if (v14 != 0) {
        ((fn_t)v14)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143692710;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x68cacb26;
    v17 = (struct s_143685f40_35 *)sub_1436923b0(&local_ac);
    if ((void *)v17 == local_a8) {
        v18 = *(uint64_u *)&local_99[81];
    } else {
        v19 = v17->f0x60_64;
        if (v19 != 0) {
            ((fn_t)v19)(((uint64_t)v17 + 15) & 0xfffffffffffffff0);
        }
        v20 = *(uint64_u *)&local_99[73];
        if (v20 != 0) {
            ((fn_t)v20)(((uint64_t)v17 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v17->f0x50_64 = *(uint64_u *)&local_99[65];
        v17->f0x58_64 = v20;
        v18 = *(uint64_u *)&local_99[81];
        v17->f0x60_64 = v18;
    }
    if (v18 != 0) {
        ((fn_t)v18)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436927c0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xbd4a4d8d;
    v21 = (struct s_143685f40_36 *)sub_1436923b0(&local_ac);
    if ((void *)v21 == local_a8) {
        v22 = *(uint64_u *)&local_99[81];
    } else {
        v23 = v21->f0x60_64;
        if (v23 != 0) {
            ((fn_t)v23)(((uint64_t)v21 + 15) & 0xfffffffffffffff0);
        }
        v24 = *(uint64_u *)&local_99[73];
        if (v24 != 0) {
            ((fn_t)v24)(((uint64_t)v21 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v21->f0x50_64 = *(uint64_u *)&local_99[65];
        v21->f0x58_64 = v24;
        v22 = *(uint64_u *)&local_99[81];
        v21->f0x60_64 = v22;
    }
    if (v22 != 0) {
        ((fn_t)v22)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143692870;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xb36375c2;
    v25 = (struct s_143685f40_37 *)sub_1436923b0(&local_ac);
    if ((void *)v25 == local_a8) {
        v26 = *(uint64_u *)&local_99[81];
    } else {
        v27 = v25->f0x60_64;
        if (v27 != 0) {
            ((fn_t)v27)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
        v28 = *(uint64_u *)&local_99[73];
        if (v28 != 0) {
            ((fn_t)v28)(((uint64_t)v25 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v25->f0x50_64 = *(uint64_u *)&local_99[65];
        v25->f0x58_64 = v28;
        v26 = *(uint64_u *)&local_99[81];
        v25->f0x60_64 = v26;
    }
    if (v26 != 0) {
        ((fn_t)v26)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143692920;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x5596a781;
    v29 = (struct s_143685f40_38 *)sub_1436923b0(&local_ac);
    if ((void *)v29 == local_a8) {
        v30 = *(uint64_u *)&local_99[81];
    } else {
        v31 = v29->f0x60_64;
        if (v31 != 0) {
            ((fn_t)v31)(((uint64_t)v29 + 15) & 0xfffffffffffffff0);
        }
        v32 = *(uint64_u *)&local_99[73];
        if (v32 != 0) {
            ((fn_t)v32)(((uint64_t)v29 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v29->f0x50_64 = *(uint64_u *)&local_99[65];
        v29->f0x58_64 = v32;
        v30 = *(uint64_u *)&local_99[81];
        v29->f0x60_64 = v30;
    }
    if (v30 != 0) {
        ((fn_t)v30)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436929c0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x9f07bf47;
    v33 = (struct s_143685f40_39 *)sub_1436923b0(&local_ac);
    if ((void *)v33 == local_a8) {
        v34 = *(uint64_u *)&local_99[81];
    } else {
        v35 = v33->f0x60_64;
        if (v35 != 0) {
            ((fn_t)v35)(((uint64_t)v33 + 15) & 0xfffffffffffffff0);
        }
        v36 = *(uint64_u *)&local_99[73];
        if (v36 != 0) {
            ((fn_t)v36)(((uint64_t)v33 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v33->f0x50_64 = *(uint64_u *)&local_99[65];
        v33->f0x58_64 = v36;
        v34 = *(uint64_u *)&local_99[81];
        v33->f0x60_64 = v34;
    }
    if (v34 != 0) {
        ((fn_t)v34)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143692a60;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x98836437;
    v37 = (struct s_143685f40_40 *)sub_1436923b0(&local_ac);
    if ((void *)v37 == local_a8) {
        v38 = *(uint64_u *)&local_99[81];
    } else {
        v39 = v37->f0x60_64;
        if (v39 != 0) {
            ((fn_t)v39)(((uint64_t)v37 + 15) & 0xfffffffffffffff0);
        }
        v40 = *(uint64_u *)&local_99[73];
        if (v40 != 0) {
            ((fn_t)v40)(((uint64_t)v37 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v37->f0x50_64 = *(uint64_u *)&local_99[65];
        v37->f0x58_64 = v40;
        v38 = *(uint64_u *)&local_99[81];
        v37->f0x60_64 = v38;
    }
    if (v38 != 0) {
        ((fn_t)v38)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143692b00;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xd03133cb;
    v41 = (struct s_143685f40_41 *)sub_1436923b0(&local_ac);
    if ((void *)v41 == local_a8) {
        v42 = *(uint64_u *)&local_99[81];
    } else {
        v43 = v41->f0x60_64;
        if (v43 != 0) {
            ((fn_t)v43)(((uint64_t)v41 + 15) & 0xfffffffffffffff0);
        }
        v44 = *(uint64_u *)&local_99[73];
        if (v44 != 0) {
            ((fn_t)v44)(((uint64_t)v41 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v41->f0x50_64 = *(uint64_u *)&local_99[65];
        v41->f0x58_64 = v44;
        v42 = *(uint64_u *)&local_99[81];
        v41->f0x60_64 = v42;
    }
    if (v42 != 0) {
        ((fn_t)v42)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143692bb0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xfcfe5d14;
    v45 = (struct s_143685f40_42 *)sub_1436923b0(&local_ac);
    if ((void *)v45 == local_a8) {
        v46 = *(uint64_u *)&local_99[81];
    } else {
        v47 = v45->f0x60_64;
        if (v47 != 0) {
            ((fn_t)v47)(((uint64_t)v45 + 15) & 0xfffffffffffffff0);
        }
        v48 = *(uint64_u *)&local_99[73];
        if (v48 != 0) {
            ((fn_t)v48)(((uint64_t)v45 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v45->f0x50_64 = *(uint64_u *)&local_99[65];
        v45->f0x58_64 = v48;
        v46 = *(uint64_u *)&local_99[81];
        v45->f0x60_64 = v46;
    }
    if (v46 != 0) {
        ((fn_t)v46)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143692c50;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xb5f57685;
    v49 = (struct s_143685f40_43 *)sub_1436923b0(&local_ac);
    if ((void *)v49 == local_a8) {
        v50 = *(uint64_u *)&local_99[81];
    } else {
        v51 = v49->f0x60_64;
        if (v51 != 0) {
            ((fn_t)v51)(((uint64_t)v49 + 15) & 0xfffffffffffffff0);
        }
        v52 = *(uint64_u *)&local_99[73];
        if (v52 != 0) {
            ((fn_t)v52)(((uint64_t)v49 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v49->f0x50_64 = *(uint64_u *)&local_99[65];
        v49->f0x58_64 = v52;
        v50 = *(uint64_u *)&local_99[81];
        v49->f0x60_64 = v50;
    }
    if (v50 != 0) {
        ((fn_t)v50)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143692cf0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xb477b23;
    v53 = (struct s_143685f40_44 *)sub_1436923b0(&local_ac);
    if ((void *)v53 == local_a8) {
        v54 = *(uint64_u *)&local_99[81];
    } else {
        v55 = v53->f0x60_64;
        if (v55 != 0) {
            ((fn_t)v55)(((uint64_t)v53 + 15) & 0xfffffffffffffff0);
        }
        v56 = *(uint64_u *)&local_99[73];
        if (v56 != 0) {
            ((fn_t)v56)(((uint64_t)v53 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v53->f0x50_64 = *(uint64_u *)&local_99[65];
        v53->f0x58_64 = v56;
        v54 = *(uint64_u *)&local_99[81];
        v53->f0x60_64 = v54;
    }
    if (v54 != 0) {
        ((fn_t)v54)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143692d90;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xee09fac9;
    v57 = (struct s_143685f40_45 *)sub_1436923b0(&local_ac);
    if ((void *)v57 == local_a8) {
        v58 = *(uint64_u *)&local_99[81];
    } else {
        v59 = v57->f0x60_64;
        if (v59 != 0) {
            ((fn_t)v59)(((uint64_t)v57 + 15) & 0xfffffffffffffff0);
        }
        v60 = *(uint64_u *)&local_99[73];
        if (v60 != 0) {
            ((fn_t)v60)(((uint64_t)v57 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v57->f0x50_64 = *(uint64_u *)&local_99[65];
        v57->f0x58_64 = v60;
        v58 = *(uint64_u *)&local_99[81];
        v57->f0x60_64 = v58;
    }
    if (v58 != 0) {
        ((fn_t)v58)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143692e30;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x5685cbc9;
    v61 = (struct s_143685f40_46 *)sub_1436923b0(&local_ac);
    if ((void *)v61 == local_a8) {
        v62 = *(uint64_u *)&local_99[81];
    } else {
        v63 = v61->f0x60_64;
        if (v63 != 0) {
            ((fn_t)v63)(((uint64_t)v61 + 15) & 0xfffffffffffffff0);
        }
        v64 = *(uint64_u *)&local_99[73];
        if (v64 != 0) {
            ((fn_t)v64)(((uint64_t)v61 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v61->f0x50_64 = *(uint64_u *)&local_99[65];
        v61->f0x58_64 = v64;
        v62 = *(uint64_u *)&local_99[81];
        v61->f0x60_64 = v62;
    }
    if (v62 != 0) {
        ((fn_t)v62)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143692ed0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x5eee3e6a;
    v65 = (struct s_143685f40_47 *)sub_1436923b0(&local_ac);
    if ((void *)v65 == local_a8) {
        v66 = *(uint64_u *)&local_99[81];
    } else {
        v67 = v65->f0x60_64;
        if (v67 != 0) {
            ((fn_t)v67)(((uint64_t)v65 + 15) & 0xfffffffffffffff0);
        }
        v68 = *(uint64_u *)&local_99[73];
        if (v68 != 0) {
            ((fn_t)v68)(((uint64_t)v65 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v65->f0x50_64 = *(uint64_u *)&local_99[65];
        v65->f0x58_64 = v68;
        v66 = *(uint64_u *)&local_99[81];
        v65->f0x60_64 = v66;
    }
    if (v66 != 0) {
        ((fn_t)v66)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143692f70;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xe6454f59;
    v69 = (struct s_143685f40_48 *)sub_1436923b0(&local_ac);
    if ((void *)v69 == local_a8) {
        v70 = *(uint64_u *)&local_99[81];
    } else {
        v71 = v69->f0x60_64;
        if (v71 != 0) {
            ((fn_t)v71)(((uint64_t)v69 + 15) & 0xfffffffffffffff0);
        }
        v72 = *(uint64_u *)&local_99[73];
        if (v72 != 0) {
            ((fn_t)v72)(((uint64_t)v69 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v69->f0x50_64 = *(uint64_u *)&local_99[65];
        v69->f0x58_64 = v72;
        v70 = *(uint64_u *)&local_99[81];
        v69->f0x60_64 = v70;
    }
    if (v70 != 0) {
        ((fn_t)v70)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693010;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xd3562735;
    v73 = (struct s_143685f40_49 *)sub_1436923b0(&local_ac);
    if ((void *)v73 == local_a8) {
        v74 = *(uint64_u *)&local_99[81];
    } else {
        v75 = v73->f0x60_64;
        if (v75 != 0) {
            ((fn_t)v75)(((uint64_t)v73 + 15) & 0xfffffffffffffff0);
        }
        v76 = *(uint64_u *)&local_99[73];
        if (v76 != 0) {
            ((fn_t)v76)(((uint64_t)v73 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v73->f0x50_64 = *(uint64_u *)&local_99[65];
        v73->f0x58_64 = v76;
        v74 = *(uint64_u *)&local_99[81];
        v73->f0x60_64 = v74;
    }
    if (v74 != 0) {
        ((fn_t)v74)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436930b0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xc9749ac3;
    v77 = (struct s_143685f40_50 *)sub_1436923b0(&local_ac);
    if ((void *)v77 == local_a8) {
        v78 = *(uint64_u *)&local_99[81];
    } else {
        v79 = v77->f0x60_64;
        if (v79 != 0) {
            ((fn_t)v79)(((uint64_t)v77 + 15) & 0xfffffffffffffff0);
        }
        v80 = *(uint64_u *)&local_99[73];
        if (v80 != 0) {
            ((fn_t)v80)(((uint64_t)v77 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v77->f0x50_64 = *(uint64_u *)&local_99[65];
        v77->f0x58_64 = v80;
        v78 = *(uint64_u *)&local_99[81];
        v77->f0x60_64 = v78;
    }
    if (v78 != 0) {
        ((fn_t)v78)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693150;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x18acc7d2;
    v81 = (struct s_143685f40_51 *)sub_1436923b0(&local_ac);
    if ((void *)v81 == local_a8) {
        v82 = *(uint64_u *)&local_99[81];
    } else {
        v83 = v81->f0x60_64;
        if (v83 != 0) {
            ((fn_t)v83)(((uint64_t)v81 + 15) & 0xfffffffffffffff0);
        }
        v84 = *(uint64_u *)&local_99[73];
        if (v84 != 0) {
            ((fn_t)v84)(((uint64_t)v81 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v81->f0x50_64 = *(uint64_u *)&local_99[65];
        v81->f0x58_64 = v84;
        v82 = *(uint64_u *)&local_99[81];
        v81->f0x60_64 = v82;
    }
    if (v82 != 0) {
        ((fn_t)v82)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436931f0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x69474895;
    v85 = (struct s_143685f40_52 *)sub_1436923b0(&local_ac);
    if ((void *)v85 == local_a8) {
        v86 = *(uint64_u *)&local_99[81];
    } else {
        v87 = v85->f0x60_64;
        if (v87 != 0) {
            ((fn_t)v87)(((uint64_t)v85 + 15) & 0xfffffffffffffff0);
        }
        v88 = *(uint64_u *)&local_99[73];
        if (v88 != 0) {
            ((fn_t)v88)(((uint64_t)v85 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v85->f0x50_64 = *(uint64_u *)&local_99[65];
        v85->f0x58_64 = v88;
        v86 = *(uint64_u *)&local_99[81];
        v85->f0x60_64 = v86;
    }
    if (v86 != 0) {
        ((fn_t)v86)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693290;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x3770d4d9;
    v89 = (struct s_143685f40_53 *)sub_1436923b0(&local_ac);
    if ((void *)v89 == local_a8) {
        v90 = *(uint64_u *)&local_99[81];
    } else {
        v91 = v89->f0x60_64;
        if (v91 != 0) {
            ((fn_t)v91)(((uint64_t)v89 + 15) & 0xfffffffffffffff0);
        }
        v92 = *(uint64_u *)&local_99[73];
        if (v92 != 0) {
            ((fn_t)v92)(((uint64_t)v89 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v89->f0x50_64 = *(uint64_u *)&local_99[65];
        v89->f0x58_64 = v92;
        v90 = *(uint64_u *)&local_99[81];
        v89->f0x60_64 = v90;
    }
    if (v90 != 0) {
        ((fn_t)v90)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693330;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x8eb3e4bd;
    v93 = (struct s_143685f40_54 *)sub_1436923b0(&local_ac);
    if ((void *)v93 == local_a8) {
        v94 = *(uint64_u *)&local_99[81];
    } else {
        v95 = v93->f0x60_64;
        if (v95 != 0) {
            ((fn_t)v95)(((uint64_t)v93 + 15) & 0xfffffffffffffff0);
        }
        v96 = *(uint64_u *)&local_99[73];
        if (v96 != 0) {
            ((fn_t)v96)(((uint64_t)v93 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v93->f0x50_64 = *(uint64_u *)&local_99[65];
        v93->f0x58_64 = v96;
        v94 = *(uint64_u *)&local_99[81];
        v93->f0x60_64 = v94;
    }
    if (v94 != 0) {
        ((fn_t)v94)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436933d0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xf3f291bd;
    v97 = (struct s_143685f40_55 *)sub_1436923b0(&local_ac);
    if ((void *)v97 == local_a8) {
        v98 = *(uint64_u *)&local_99[81];
    } else {
        v99 = v97->f0x60_64;
        if (v99 != 0) {
            ((fn_t)v99)(((uint64_t)v97 + 15) & 0xfffffffffffffff0);
        }
        v100 = *(uint64_u *)&local_99[73];
        if (v100 != 0) {
            ((fn_t)v100)(((uint64_t)v97 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v97->f0x50_64 = *(uint64_u *)&local_99[65];
        v97->f0x58_64 = v100;
        v98 = *(uint64_u *)&local_99[81];
        v97->f0x60_64 = v98;
    }
    if (v98 != 0) {
        ((fn_t)v98)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693470;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xffbfcd0e;
    v101 = (struct s_143685f40_56 *)sub_1436923b0(&local_ac);
    if ((void *)v101 == local_a8) {
        v102 = *(uint64_u *)&local_99[81];
    } else {
        v103 = v101->f0x60_64;
        if (v103 != 0) {
            ((fn_t)v103)(((uint64_t)v101 + 15) & 0xfffffffffffffff0);
        }
        v104 = *(uint64_u *)&local_99[73];
        if (v104 != 0) {
            ((fn_t)v104)(((uint64_t)v101 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v101->f0x50_64 = *(uint64_u *)&local_99[65];
        v101->f0x58_64 = v104;
        v102 = *(uint64_u *)&local_99[81];
        v101->f0x60_64 = v102;
    }
    if (v102 != 0) {
        ((fn_t)v102)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693510;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x19d9669c;
    v105 = (struct s_143685f40_57 *)sub_1436923b0(&local_ac);
    if ((void *)v105 == local_a8) {
        v106 = *(uint64_u *)&local_99[81];
    } else {
        v107 = v105->f0x60_64;
        if (v107 != 0) {
            ((fn_t)v107)(((uint64_t)v105 + 15) & 0xfffffffffffffff0);
        }
        v108 = *(uint64_u *)&local_99[73];
        if (v108 != 0) {
            ((fn_t)v108)(((uint64_t)v105 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v105->f0x50_64 = *(uint64_u *)&local_99[65];
        v105->f0x58_64 = v108;
        v106 = *(uint64_u *)&local_99[81];
        v105->f0x60_64 = v106;
    }
    if (v106 != 0) {
        ((fn_t)v106)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436935b0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x95105afd;
    v109 = (struct s_143685f40_58 *)sub_1436923b0(&local_ac);
    if ((void *)v109 == local_a8) {
        v110 = *(uint64_u *)&local_99[81];
    } else {
        v111 = v109->f0x60_64;
        if (v111 != 0) {
            ((fn_t)v111)(((uint64_t)v109 + 15) & 0xfffffffffffffff0);
        }
        v112 = *(uint64_u *)&local_99[73];
        if (v112 != 0) {
            ((fn_t)v112)(((uint64_t)v109 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v109->f0x50_64 = *(uint64_u *)&local_99[65];
        v109->f0x58_64 = v112;
        v110 = *(uint64_u *)&local_99[81];
        v109->f0x60_64 = v110;
    }
    if (v110 != 0) {
        ((fn_t)v110)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693650;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x95dcb168;
    v113 = (struct s_143685f40_59 *)sub_1436923b0(&local_ac);
    if ((void *)v113 == local_a8) {
        v114 = *(uint64_u *)&local_99[81];
    } else {
        v115 = v113->f0x60_64;
        if (v115 != 0) {
            ((fn_t)v115)(((uint64_t)v113 + 15) & 0xfffffffffffffff0);
        }
        v116 = *(uint64_u *)&local_99[73];
        if (v116 != 0) {
            ((fn_t)v116)(((uint64_t)v113 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v113->f0x50_64 = *(uint64_u *)&local_99[65];
        v113->f0x58_64 = v116;
        v114 = *(uint64_u *)&local_99[81];
        v113->f0x60_64 = v114;
    }
    if (v114 != 0) {
        ((fn_t)v114)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436936f0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x137e3a95;
    v117 = (struct s_143685f40_60 *)sub_1436923b0(&local_ac);
    if ((void *)v117 == local_a8) {
        v118 = *(uint64_u *)&local_99[81];
    } else {
        v119 = v117->f0x60_64;
        if (v119 != 0) {
            ((fn_t)v119)(((uint64_t)v117 + 15) & 0xfffffffffffffff0);
        }
        v120 = *(uint64_u *)&local_99[73];
        if (v120 != 0) {
            ((fn_t)v120)(((uint64_t)v117 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v117->f0x50_64 = *(uint64_u *)&local_99[65];
        v117->f0x58_64 = v120;
        v118 = *(uint64_u *)&local_99[81];
        v117->f0x60_64 = v118;
    }
    if (v118 != 0) {
        ((fn_t)v118)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1457c6e70;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xe7f2bad4;
    v121 = (struct s_143685f40_61 *)sub_1436923b0(&local_ac);
    if ((void *)v121 == local_a8) {
        v122 = *(uint64_u *)&local_99[81];
    } else {
        v123 = v121->f0x60_64;
        if (v123 != 0) {
            ((fn_t)v123)(((uint64_t)v121 + 15) & 0xfffffffffffffff0);
        }
        v124 = *(uint64_u *)&local_99[73];
        if (v124 != 0) {
            ((fn_t)v124)(((uint64_t)v121 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v121->f0x50_64 = *(uint64_u *)&local_99[65];
        v121->f0x58_64 = v124;
        v122 = *(uint64_u *)&local_99[81];
        v121->f0x60_64 = v122;
    }
    if (v122 != 0) {
        ((fn_t)v122)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1457c4c20;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x4a03c1b7;
    v125 = (struct s_143685f40_62 *)sub_1436923b0(&local_ac);
    if ((void *)v125 == local_a8) {
        v126 = *(uint64_u *)&local_99[81];
    } else {
        v127 = v125->f0x60_64;
        if (v127 != 0) {
            ((fn_t)v127)(((uint64_t)v125 + 15) & 0xfffffffffffffff0);
        }
        v128 = *(uint64_u *)&local_99[73];
        if (v128 != 0) {
            ((fn_t)v128)(((uint64_t)v125 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v125->f0x50_64 = *(uint64_u *)&local_99[65];
        v125->f0x58_64 = v128;
        v126 = *(uint64_u *)&local_99[81];
        v125->f0x60_64 = v126;
    }
    if (v126 != 0) {
        ((fn_t)v126)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_145836c10;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xdb7c11da;
    v129 = (struct s_143685f40_63 *)sub_1436923b0(&local_ac);
    if ((void *)v129 == local_a8) {
        v130 = *(uint64_u *)&local_99[81];
    } else {
        v131 = v129->f0x60_64;
        if (v131 != 0) {
            ((fn_t)v131)(((uint64_t)v129 + 15) & 0xfffffffffffffff0);
        }
        v132 = *(uint64_u *)&local_99[73];
        if (v132 != 0) {
            ((fn_t)v132)(((uint64_t)v129 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v129->f0x50_64 = *(uint64_u *)&local_99[65];
        v129->f0x58_64 = v132;
        v130 = *(uint64_u *)&local_99[81];
        v129->f0x60_64 = v130;
    }
    if (v130 != 0) {
        ((fn_t)v130)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1459c2d90;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x65f8b695;
    v133 = (struct s_143685f40_64 *)sub_1436923b0(&local_ac);
    if ((void *)v133 == local_a8) {
        v134 = *(uint64_u *)&local_99[81];
    } else {
        v135 = v133->f0x60_64;
        if (v135 != 0) {
            ((fn_t)v135)(((uint64_t)v133 + 15) & 0xfffffffffffffff0);
        }
        v136 = *(uint64_u *)&local_99[73];
        if (v136 != 0) {
            ((fn_t)v136)(((uint64_t)v133 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v133->f0x50_64 = *(uint64_u *)&local_99[65];
        v133->f0x58_64 = v136;
        v134 = *(uint64_u *)&local_99[81];
        v133->f0x60_64 = v134;
    }
    if (v134 != 0) {
        ((fn_t)v134)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693790;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x602deb17;
    v137 = (struct s_143685f40_65 *)sub_1436923b0(&local_ac);
    if ((void *)v137 == local_a8) {
        v138 = *(uint64_u *)&local_99[81];
    } else {
        v139 = v137->f0x60_64;
        if (v139 != 0) {
            ((fn_t)v139)(((uint64_t)v137 + 15) & 0xfffffffffffffff0);
        }
        v140 = *(uint64_u *)&local_99[73];
        if (v140 != 0) {
            ((fn_t)v140)(((uint64_t)v137 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v137->f0x50_64 = *(uint64_u *)&local_99[65];
        v137->f0x58_64 = v140;
        v138 = *(uint64_u *)&local_99[81];
        v137->f0x60_64 = v138;
    }
    if (v138 != 0) {
        ((fn_t)v138)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693830;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x9501e47b;
    v141 = (struct s_143685f40_66 *)sub_1436923b0(&local_ac);
    if ((void *)v141 == local_a8) {
        v142 = *(uint64_u *)&local_99[81];
    } else {
        v143 = v141->f0x60_64;
        if (v143 != 0) {
            ((fn_t)v143)(((uint64_t)v141 + 15) & 0xfffffffffffffff0);
        }
        v144 = *(uint64_u *)&local_99[73];
        if (v144 != 0) {
            ((fn_t)v144)(((uint64_t)v141 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v141->f0x50_64 = *(uint64_u *)&local_99[65];
        v141->f0x58_64 = v144;
        v142 = *(uint64_u *)&local_99[81];
        v141->f0x60_64 = v142;
    }
    if (v142 != 0) {
        ((fn_t)v142)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436938d0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x9af25b12;
    v145 = (struct s_143685f40_67 *)sub_1436923b0(&local_ac);
    if ((void *)v145 == local_a8) {
        v146 = *(uint64_u *)&local_99[81];
    } else {
        v147 = v145->f0x60_64;
        if (v147 != 0) {
            ((fn_t)v147)(((uint64_t)v145 + 15) & 0xfffffffffffffff0);
        }
        v148 = *(uint64_u *)&local_99[73];
        if (v148 != 0) {
            ((fn_t)v148)(((uint64_t)v145 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v145->f0x50_64 = *(uint64_u *)&local_99[65];
        v145->f0x58_64 = v148;
        v146 = *(uint64_u *)&local_99[81];
        v145->f0x60_64 = v146;
    }
    if (v146 != 0) {
        ((fn_t)v146)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14582ace0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x7c10a5;
    v149 = (struct s_143685f40_68 *)sub_1436923b0(&local_ac);
    if ((void *)v149 == local_a8) {
        v150 = *(uint64_u *)&local_99[81];
    } else {
        v151 = v149->f0x60_64;
        if (v151 != 0) {
            ((fn_t)v151)(((uint64_t)v149 + 15) & 0xfffffffffffffff0);
        }
        v152 = *(uint64_u *)&local_99[73];
        if (v152 != 0) {
            ((fn_t)v152)(((uint64_t)v149 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v149->f0x50_64 = *(uint64_u *)&local_99[65];
        v149->f0x58_64 = v152;
        v150 = *(uint64_u *)&local_99[81];
        v149->f0x60_64 = v150;
    }
    if (v150 != 0) {
        ((fn_t)v150)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693970;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x925281cb;
    v153 = (struct s_143685f40_69 *)sub_1436923b0(&local_ac);
    if ((void *)v153 == local_a8) {
        v154 = *(uint64_u *)&local_99[81];
    } else {
        v155 = v153->f0x60_64;
        if (v155 != 0) {
            ((fn_t)v155)(((uint64_t)v153 + 15) & 0xfffffffffffffff0);
        }
        v156 = *(uint64_u *)&local_99[73];
        if (v156 != 0) {
            ((fn_t)v156)(((uint64_t)v153 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v153->f0x50_64 = *(uint64_u *)&local_99[65];
        v153->f0x58_64 = v156;
        v154 = *(uint64_u *)&local_99[81];
        v153->f0x60_64 = v154;
    }
    if (v154 != 0) {
        ((fn_t)v154)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693a10;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xd92edb2b;
    v157 = (struct s_143685f40_70 *)sub_1436923b0(&local_ac);
    if ((void *)v157 == local_a8) {
        v158 = *(uint64_u *)&local_99[81];
    } else {
        v159 = v157->f0x60_64;
        if (v159 != 0) {
            ((fn_t)v159)(((uint64_t)v157 + 15) & 0xfffffffffffffff0);
        }
        v160 = *(uint64_u *)&local_99[73];
        if (v160 != 0) {
            ((fn_t)v160)(((uint64_t)v157 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v157->f0x50_64 = *(uint64_u *)&local_99[65];
        v157->f0x58_64 = v160;
        v158 = *(uint64_u *)&local_99[81];
        v157->f0x60_64 = v158;
    }
    if (v158 != 0) {
        ((fn_t)v158)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693ab0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xf12d252d;
    v161 = (struct s_143685f40_71 *)sub_1436923b0(&local_ac);
    if ((void *)v161 == local_a8) {
        v162 = *(uint64_u *)&local_99[81];
    } else {
        v163 = v161->f0x60_64;
        if (v163 != 0) {
            ((fn_t)v163)(((uint64_t)v161 + 15) & 0xfffffffffffffff0);
        }
        v164 = *(uint64_u *)&local_99[73];
        if (v164 != 0) {
            ((fn_t)v164)(((uint64_t)v161 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v161->f0x50_64 = *(uint64_u *)&local_99[65];
        v161->f0x58_64 = v164;
        v162 = *(uint64_u *)&local_99[81];
        v161->f0x60_64 = v162;
    }
    if (v162 != 0) {
        ((fn_t)v162)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693b50;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xbaab6161;
    v165 = (struct s_143685f40_72 *)sub_1436923b0(&local_ac);
    if ((void *)v165 == local_a8) {
        v166 = *(uint64_u *)&local_99[81];
    } else {
        v167 = v165->f0x60_64;
        if (v167 != 0) {
            ((fn_t)v167)(((uint64_t)v165 + 15) & 0xfffffffffffffff0);
        }
        v168 = *(uint64_u *)&local_99[73];
        if (v168 != 0) {
            ((fn_t)v168)(((uint64_t)v165 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v165->f0x50_64 = *(uint64_u *)&local_99[65];
        v165->f0x58_64 = v168;
        v166 = *(uint64_u *)&local_99[81];
        v165->f0x60_64 = v166;
    }
    if (v166 != 0) {
        ((fn_t)v166)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693bf0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xc2bdc84f;
    v169 = (struct s_143685f40_73 *)sub_1436923b0(&local_ac);
    if ((void *)v169 == local_a8) {
        v170 = *(uint64_u *)&local_99[81];
    } else {
        v171 = v169->f0x60_64;
        if (v171 != 0) {
            ((fn_t)v171)(((uint64_t)v169 + 15) & 0xfffffffffffffff0);
        }
        v172 = *(uint64_u *)&local_99[73];
        if (v172 != 0) {
            ((fn_t)v172)(((uint64_t)v169 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v169->f0x50_64 = *(uint64_u *)&local_99[65];
        v169->f0x58_64 = v172;
        v170 = *(uint64_u *)&local_99[81];
        v169->f0x60_64 = v170;
    }
    if (v170 != 0) {
        ((fn_t)v170)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693c90;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xfda7e818;
    v173 = (struct s_143685f40_74 *)sub_1436923b0(&local_ac);
    if ((void *)v173 == local_a8) {
        v174 = *(uint64_u *)&local_99[81];
    } else {
        v175 = v173->f0x60_64;
        if (v175 != 0) {
            ((fn_t)v175)(((uint64_t)v173 + 15) & 0xfffffffffffffff0);
        }
        v176 = *(uint64_u *)&local_99[73];
        if (v176 != 0) {
            ((fn_t)v176)(((uint64_t)v173 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v173->f0x50_64 = *(uint64_u *)&local_99[65];
        v173->f0x58_64 = v176;
        v174 = *(uint64_u *)&local_99[81];
        v173->f0x60_64 = v174;
    }
    if (v174 != 0) {
        ((fn_t)v174)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693d30;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x80381aa2;
    v177 = (struct s_143685f40_75 *)sub_1436923b0(&local_ac);
    if ((void *)v177 == local_a8) {
        v178 = *(uint64_u *)&local_99[81];
    } else {
        v179 = v177->f0x60_64;
        if (v179 != 0) {
            ((fn_t)v179)(((uint64_t)v177 + 15) & 0xfffffffffffffff0);
        }
        v180 = *(uint64_u *)&local_99[73];
        if (v180 != 0) {
            ((fn_t)v180)(((uint64_t)v177 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v177->f0x50_64 = *(uint64_u *)&local_99[65];
        v177->f0x58_64 = v180;
        v178 = *(uint64_u *)&local_99[81];
        v177->f0x60_64 = v178;
    }
    if (v178 != 0) {
        ((fn_t)v178)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693dd0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xa15217d3;
    v181 = (struct s_143685f40_76 *)sub_1436923b0(&local_ac);
    if ((void *)v181 == local_a8) {
        v182 = *(uint64_u *)&local_99[81];
    } else {
        v183 = v181->f0x60_64;
        if (v183 != 0) {
            ((fn_t)v183)(((uint64_t)v181 + 15) & 0xfffffffffffffff0);
        }
        v184 = *(uint64_u *)&local_99[73];
        if (v184 != 0) {
            ((fn_t)v184)(((uint64_t)v181 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v181->f0x50_64 = *(uint64_u *)&local_99[65];
        v181->f0x58_64 = v184;
        v182 = *(uint64_u *)&local_99[81];
        v181->f0x60_64 = v182;
    }
    if (v182 != 0) {
        ((fn_t)v182)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693e70;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xbd94648;
    v185 = (struct s_143685f40_77 *)sub_1436923b0(&local_ac);
    if ((void *)v185 == local_a8) {
        v186 = *(uint64_u *)&local_99[81];
    } else {
        v187 = v185->f0x60_64;
        if (v187 != 0) {
            ((fn_t)v187)(((uint64_t)v185 + 15) & 0xfffffffffffffff0);
        }
        v188 = *(uint64_u *)&local_99[73];
        if (v188 != 0) {
            ((fn_t)v188)(((uint64_t)v185 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v185->f0x50_64 = *(uint64_u *)&local_99[65];
        v185->f0x58_64 = v188;
        v186 = *(uint64_u *)&local_99[81];
        v185->f0x60_64 = v186;
    }
    if (v186 != 0) {
        ((fn_t)v186)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693f10;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x4c0f8a00;
    v189 = (struct s_143685f40_78 *)sub_1436923b0(&local_ac);
    if ((void *)v189 == local_a8) {
        v190 = *(uint64_u *)&local_99[81];
    } else {
        v191 = v189->f0x60_64;
        if (v191 != 0) {
            ((fn_t)v191)(((uint64_t)v189 + 15) & 0xfffffffffffffff0);
        }
        v192 = *(uint64_u *)&local_99[73];
        if (v192 != 0) {
            ((fn_t)v192)(((uint64_t)v189 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v189->f0x50_64 = *(uint64_u *)&local_99[65];
        v189->f0x58_64 = v192;
        v190 = *(uint64_u *)&local_99[81];
        v189->f0x60_64 = v190;
    }
    if (v190 != 0) {
        ((fn_t)v190)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143693fb0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xa549d9fc;
    v193 = (struct s_143685f40_79 *)sub_1436923b0(&local_ac);
    if ((void *)v193 == local_a8) {
        v194 = *(uint64_u *)&local_99[81];
    } else {
        v195 = v193->f0x60_64;
        if (v195 != 0) {
            ((fn_t)v195)(((uint64_t)v193 + 15) & 0xfffffffffffffff0);
        }
        v196 = *(uint64_u *)&local_99[73];
        if (v196 != 0) {
            ((fn_t)v196)(((uint64_t)v193 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v193->f0x50_64 = *(uint64_u *)&local_99[65];
        v193->f0x58_64 = v196;
        v194 = *(uint64_u *)&local_99[81];
        v193->f0x60_64 = v194;
    }
    if (v194 != 0) {
        ((fn_t)v194)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143694060;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x54f8226e;
    v197 = (struct s_143685f40_80 *)sub_1436923b0(&local_ac);
    if ((void *)v197 == local_a8) {
        v198 = *(uint64_u *)&local_99[81];
    } else {
        v199 = v197->f0x60_64;
        if (v199 != 0) {
            ((fn_t)v199)(((uint64_t)v197 + 15) & 0xfffffffffffffff0);
        }
        v200 = *(uint64_u *)&local_99[73];
        if (v200 != 0) {
            ((fn_t)v200)(((uint64_t)v197 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v197->f0x50_64 = *(uint64_u *)&local_99[65];
        v197->f0x58_64 = v200;
        v198 = *(uint64_u *)&local_99[81];
        v197->f0x60_64 = v198;
    }
    if (v198 != 0) {
        ((fn_t)v198)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143694100;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xbaf16a37;
    v201 = (struct s_143685f40_81 *)sub_1436923b0(&local_ac);
    if ((void *)v201 == local_a8) {
        v202 = *(uint64_u *)&local_99[81];
    } else {
        v203 = v201->f0x60_64;
        if (v203 != 0) {
            ((fn_t)v203)(((uint64_t)v201 + 15) & 0xfffffffffffffff0);
        }
        v204 = *(uint64_u *)&local_99[73];
        if (v204 != 0) {
            ((fn_t)v204)(((uint64_t)v201 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v201->f0x50_64 = *(uint64_u *)&local_99[65];
        v201->f0x58_64 = v204;
        v202 = *(uint64_u *)&local_99[81];
        v201->f0x60_64 = v202;
    }
    if (v202 != 0) {
        ((fn_t)v202)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436941a0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x86618858;
    v205 = (struct s_143685f40_82 *)sub_1436923b0(&local_ac);
    if ((void *)v205 == local_a8) {
        v206 = *(uint64_u *)&local_99[81];
    } else {
        v207 = v205->f0x60_64;
        if (v207 != 0) {
            ((fn_t)v207)(((uint64_t)v205 + 15) & 0xfffffffffffffff0);
        }
        v208 = *(uint64_u *)&local_99[73];
        if (v208 != 0) {
            ((fn_t)v208)(((uint64_t)v205 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v205->f0x50_64 = *(uint64_u *)&local_99[65];
        v205->f0x58_64 = v208;
        v206 = *(uint64_u *)&local_99[81];
        v205->f0x60_64 = v206;
    }
    if (v206 != 0) {
        ((fn_t)v206)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143694240;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xab2ae043;
    v209 = (struct s_143685f40_83 *)sub_1436923b0(&local_ac);
    if ((void *)v209 == local_a8) {
        v210 = *(uint64_u *)&local_99[81];
    } else {
        v211 = v209->f0x60_64;
        if (v211 != 0) {
            ((fn_t)v211)(((uint64_t)v209 + 15) & 0xfffffffffffffff0);
        }
        v212 = *(uint64_u *)&local_99[73];
        if (v212 != 0) {
            ((fn_t)v212)(((uint64_t)v209 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v209->f0x50_64 = *(uint64_u *)&local_99[65];
        v209->f0x58_64 = v212;
        v210 = *(uint64_u *)&local_99[81];
        v209->f0x60_64 = v210;
    }
    if (v210 != 0) {
        ((fn_t)v210)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436942e0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x7741f176;
    v213 = (struct s_143685f40_84 *)sub_1436923b0(&local_ac);
    if ((void *)v213 == local_a8) {
        v214 = *(uint64_u *)&local_99[81];
    } else {
        v215 = v213->f0x60_64;
        if (v215 != 0) {
            ((fn_t)v215)(((uint64_t)v213 + 15) & 0xfffffffffffffff0);
        }
        v216 = *(uint64_u *)&local_99[73];
        if (v216 != 0) {
            ((fn_t)v216)(((uint64_t)v213 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v213->f0x50_64 = *(uint64_u *)&local_99[65];
        v213->f0x58_64 = v216;
        v214 = *(uint64_u *)&local_99[81];
        v213->f0x60_64 = v214;
    }
    if (v214 != 0) {
        ((fn_t)v214)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143694380;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x5bd3469e;
    v217 = (struct s_143685f40_85 *)sub_1436923b0(&local_ac);
    if ((void *)v217 == local_a8) {
        v218 = *(uint64_u *)&local_99[81];
    } else {
        v219 = v217->f0x60_64;
        if (v219 != 0) {
            ((fn_t)v219)(((uint64_t)v217 + 15) & 0xfffffffffffffff0);
        }
        v220 = *(uint64_u *)&local_99[73];
        if (v220 != 0) {
            ((fn_t)v220)(((uint64_t)v217 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v217->f0x50_64 = *(uint64_u *)&local_99[65];
        v217->f0x58_64 = v220;
        v218 = *(uint64_u *)&local_99[81];
        v217->f0x60_64 = v218;
    }
    if (v218 != 0) {
        ((fn_t)v218)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143694420;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x9c583059;
    v221 = (struct s_143685f40_86 *)sub_1436923b0(&local_ac);
    if ((void *)v221 == local_a8) {
        v222 = *(uint64_u *)&local_99[81];
    } else {
        v223 = v221->f0x60_64;
        if (v223 != 0) {
            ((fn_t)v223)(((uint64_t)v221 + 15) & 0xfffffffffffffff0);
        }
        v224 = *(uint64_u *)&local_99[73];
        if (v224 != 0) {
            ((fn_t)v224)(((uint64_t)v221 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v221->f0x50_64 = *(uint64_u *)&local_99[65];
        v221->f0x58_64 = v224;
        v222 = *(uint64_u *)&local_99[81];
        v221->f0x60_64 = v222;
    }
    if (v222 != 0) {
        ((fn_t)v222)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436944c0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x8dfb354;
    v225 = (struct s_143685f40_87 *)sub_1436923b0(&local_ac);
    if ((void *)v225 == local_a8) {
        v226 = *(uint64_u *)&local_99[81];
    } else {
        v227 = v225->f0x60_64;
        if (v227 != 0) {
            ((fn_t)v227)(((uint64_t)v225 + 15) & 0xfffffffffffffff0);
        }
        v228 = *(uint64_u *)&local_99[73];
        if (v228 != 0) {
            ((fn_t)v228)(((uint64_t)v225 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v225->f0x50_64 = *(uint64_u *)&local_99[65];
        v225->f0x58_64 = v228;
        v226 = *(uint64_u *)&local_99[81];
        v225->f0x60_64 = v226;
    }
    if (v226 != 0) {
        ((fn_t)v226)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143694560;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x113c7ecd;
    v229 = (struct s_143685f40_88 *)sub_1436923b0(&local_ac);
    if ((void *)v229 == local_a8) {
        v230 = *(uint64_u *)&local_99[81];
    } else {
        v231 = v229->f0x60_64;
        if (v231 != 0) {
            ((fn_t)v231)(((uint64_t)v229 + 15) & 0xfffffffffffffff0);
        }
        v232 = *(uint64_u *)&local_99[73];
        if (v232 != 0) {
            ((fn_t)v232)(((uint64_t)v229 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v229->f0x50_64 = *(uint64_u *)&local_99[65];
        v229->f0x58_64 = v232;
        v230 = *(uint64_u *)&local_99[81];
        v229->f0x60_64 = v230;
    }
    if (v230 != 0) {
        ((fn_t)v230)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143694600;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xedffb99d;
    v233 = (struct s_143685f40_89 *)sub_1436923b0(&local_ac);
    if ((void *)v233 == local_a8) {
        v234 = *(uint64_u *)&local_99[81];
    } else {
        v235 = v233->f0x60_64;
        if (v235 != 0) {
            ((fn_t)v235)(((uint64_t)v233 + 15) & 0xfffffffffffffff0);
        }
        v236 = *(uint64_u *)&local_99[73];
        if (v236 != 0) {
            ((fn_t)v236)(((uint64_t)v233 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v233->f0x50_64 = *(uint64_u *)&local_99[65];
        v233->f0x58_64 = v236;
        v234 = *(uint64_u *)&local_99[81];
        v233->f0x60_64 = v234;
    }
    if (v234 != 0) {
        ((fn_t)v234)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_141951cc0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xb60931bc;
    v237 = (struct s_143685f40_90 *)sub_1436923b0(&local_ac);
    if ((void *)v237 == local_a8) {
        v238 = *(uint64_u *)&local_99[81];
    } else {
        v239 = v237->f0x60_64;
        if (v239 != 0) {
            ((fn_t)v239)(((uint64_t)v237 + 15) & 0xfffffffffffffff0);
        }
        v240 = *(uint64_u *)&local_99[73];
        if (v240 != 0) {
            ((fn_t)v240)(((uint64_t)v237 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v237->f0x50_64 = *(uint64_u *)&local_99[65];
        v237->f0x58_64 = v240;
        v238 = *(uint64_u *)&local_99[81];
        v237->f0x60_64 = v238;
    }
    if (v238 != 0) {
        ((fn_t)v238)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_141aeadd0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x13c294b;
    v241 = (struct s_143685f40_91 *)sub_1436923b0(&local_ac);
    if ((void *)v241 == local_a8) {
        v242 = *(uint64_u *)&local_99[81];
    } else {
        v243 = v241->f0x60_64;
        if (v243 != 0) {
            ((fn_t)v243)(((uint64_t)v241 + 15) & 0xfffffffffffffff0);
        }
        v244 = *(uint64_u *)&local_99[73];
        if (v244 != 0) {
            ((fn_t)v244)(((uint64_t)v241 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v241->f0x50_64 = *(uint64_u *)&local_99[65];
        v241->f0x58_64 = v244;
        v242 = *(uint64_u *)&local_99[81];
        v241->f0x60_64 = v242;
    }
    if (v242 != 0) {
        ((fn_t)v242)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436946a0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xdfe04756;
    v245 = (struct s_143685f40_92 *)sub_1436923b0(&local_ac);
    if ((void *)v245 == local_a8) {
        v246 = *(uint64_u *)&local_99[81];
    } else {
        v247 = v245->f0x60_64;
        if (v247 != 0) {
            ((fn_t)v247)(((uint64_t)v245 + 15) & 0xfffffffffffffff0);
        }
        v248 = *(uint64_u *)&local_99[73];
        if (v248 != 0) {
            ((fn_t)v248)(((uint64_t)v245 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v245->f0x50_64 = *(uint64_u *)&local_99[65];
        v245->f0x58_64 = v248;
        v246 = *(uint64_u *)&local_99[81];
        v245->f0x60_64 = v246;
    }
    if (v246 != 0) {
        ((fn_t)v246)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143694740;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xd92ed99e;
    v249 = (struct s_143685f40_93 *)sub_1436923b0(&local_ac);
    if ((void *)v249 == local_a8) {
        v250 = *(uint64_u *)&local_99[81];
    } else {
        v251 = v249->f0x60_64;
        if (v251 != 0) {
            ((fn_t)v251)(((uint64_t)v249 + 15) & 0xfffffffffffffff0);
        }
        v252 = *(uint64_u *)&local_99[73];
        if (v252 != 0) {
            ((fn_t)v252)(((uint64_t)v249 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v249->f0x50_64 = *(uint64_u *)&local_99[65];
        v249->f0x58_64 = v252;
        v250 = *(uint64_u *)&local_99[81];
        v249->f0x60_64 = v250;
    }
    if (v250 != 0) {
        ((fn_t)v250)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436947f0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x8edc159e;
    v253 = (struct s_143685f40_94 *)sub_1436923b0(&local_ac);
    if ((void *)v253 == local_a8) {
        v254 = *(uint64_u *)&local_99[81];
    } else {
        v255 = v253->f0x60_64;
        if (v255 != 0) {
            ((fn_t)v255)(((uint64_t)v253 + 15) & 0xfffffffffffffff0);
        }
        v256 = *(uint64_u *)&local_99[73];
        if (v256 != 0) {
            ((fn_t)v256)(((uint64_t)v253 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v253->f0x50_64 = *(uint64_u *)&local_99[65];
        v253->f0x58_64 = v256;
        v254 = *(uint64_u *)&local_99[81];
        v253->f0x60_64 = v254;
    }
    if (v254 != 0) {
        ((fn_t)v254)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143694890;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x1f6fad15;
    v257 = (struct s_143685f40_95 *)sub_1436923b0(&local_ac);
    if ((void *)v257 == local_a8) {
        v258 = *(uint64_u *)&local_99[81];
    } else {
        v259 = v257->f0x60_64;
        if (v259 != 0) {
            ((fn_t)v259)(((uint64_t)v257 + 15) & 0xfffffffffffffff0);
        }
        v260 = *(uint64_u *)&local_99[73];
        if (v260 != 0) {
            ((fn_t)v260)(((uint64_t)v257 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v257->f0x50_64 = *(uint64_u *)&local_99[65];
        v257->f0x58_64 = v260;
        v258 = *(uint64_u *)&local_99[81];
        v257->f0x60_64 = v258;
    }
    if (v258 != 0) {
        ((fn_t)v258)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143694930;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x476cadd8;
    v261 = (struct s_143685f40_96 *)sub_1436923b0(&local_ac);
    if ((void *)v261 == local_a8) {
        v262 = *(uint64_u *)&local_99[81];
    } else {
        v263 = v261->f0x60_64;
        if (v263 != 0) {
            ((fn_t)v263)(((uint64_t)v261 + 15) & 0xfffffffffffffff0);
        }
        v264 = *(uint64_u *)&local_99[73];
        if (v264 != 0) {
            ((fn_t)v264)(((uint64_t)v261 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v261->f0x50_64 = *(uint64_u *)&local_99[65];
        v261->f0x58_64 = v264;
        v262 = *(uint64_u *)&local_99[81];
        v261->f0x60_64 = v262;
    }
    if (v262 != 0) {
        ((fn_t)v262)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436949d0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x41e53227;
    v265 = (struct s_143685f40_97 *)sub_1436923b0(&local_ac);
    if ((void *)v265 == local_a8) {
        v266 = *(uint64_u *)&local_99[81];
    } else {
        v267 = v265->f0x60_64;
        if (v267 != 0) {
            ((fn_t)v267)(((uint64_t)v265 + 15) & 0xfffffffffffffff0);
        }
        v268 = *(uint64_u *)&local_99[73];
        if (v268 != 0) {
            ((fn_t)v268)(((uint64_t)v265 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v265->f0x50_64 = *(uint64_u *)&local_99[65];
        v265->f0x58_64 = v268;
        v266 = *(uint64_u *)&local_99[81];
        v265->f0x60_64 = v266;
    }
    if (v266 != 0) {
        ((fn_t)v266)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143694a70;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xbec87661;
    v269 = (struct s_143685f40_98 *)sub_1436923b0(&local_ac);
    if ((void *)v269 == local_a8) {
        v270 = *(uint64_u *)&local_99[81];
    } else {
        v271 = v269->f0x60_64;
        if (v271 != 0) {
            ((fn_t)v271)(((uint64_t)v269 + 15) & 0xfffffffffffffff0);
        }
        v272 = *(uint64_u *)&local_99[73];
        if (v272 != 0) {
            ((fn_t)v272)(((uint64_t)v269 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v269->f0x50_64 = *(uint64_u *)&local_99[65];
        v269->f0x58_64 = v272;
        v270 = *(uint64_u *)&local_99[81];
        v269->f0x60_64 = v270;
    }
    if (v270 != 0) {
        ((fn_t)v270)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143694b20;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xd935e0b4;
    v273 = (struct s_143685f40_99 *)sub_1436923b0(&local_ac);
    if ((void *)v273 == local_a8) {
        v274 = *(uint64_u *)&local_99[81];
    } else {
        v275 = v273->f0x60_64;
        if (v275 != 0) {
            ((fn_t)v275)(((uint64_t)v273 + 15) & 0xfffffffffffffff0);
        }
        v276 = *(uint64_u *)&local_99[73];
        if (v276 != 0) {
            ((fn_t)v276)(((uint64_t)v273 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v273->f0x50_64 = *(uint64_u *)&local_99[65];
        v273->f0x58_64 = v276;
        v274 = *(uint64_u *)&local_99[81];
        v273->f0x60_64 = v274;
    }
    if (v274 != 0) {
        ((fn_t)v274)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    v277 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148efe7e0 = (void *)sub_1458da760;
    *(ptr_u *)&g_148efe7f8 = (void *)sub_145d720a0;
    *(ptr_u *)&g_148efe808 = (void *)sub_145d72100;
    *(ptr_u *)&g_14abce390 = (void *)&g_148efe808;
    *(ptr_u *)&g_148efe800 = (void *)&g_148efe7e0;
    *(uint64_u *)&g_148efe7e8 = v277;
    *(ptr_u *)&g_148efe810 = (void *)&g_148efe7f8;
    *(ptr_u *)&local_99[65] = (void *)sub_143694bc0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xac0ea196;
    v278 = (struct s_143685f40_100 *)sub_1436923b0(&local_ac);
    if ((void *)v278 == local_a8) {
        v279 = *(uint64_u *)&local_99[81];
    } else {
        v280 = v278->f0x60_64;
        if (v280 != 0) {
            ((fn_t)v280)(((uint64_t)v278 + 15) & 0xfffffffffffffff0);
        }
        v281 = *(uint64_u *)&local_99[73];
        if (v281 != 0) {
            ((fn_t)v281)(((uint64_t)v278 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v278->f0x50_64 = *(uint64_u *)&local_99[65];
        v278->f0x58_64 = v281;
        v279 = *(uint64_u *)&local_99[81];
        v278->f0x60_64 = v279;
    }
    if (v279 != 0) {
        ((fn_t)v279)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143694c60;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x7fe57b52;
    v282 = (struct s_143685f40_101 *)sub_1436923b0(&local_ac);
    if ((void *)v282 == local_a8) {
        v283 = *(uint64_u *)&local_99[81];
    } else {
        v284 = v282->f0x60_64;
        if (v284 != 0) {
            ((fn_t)v284)(((uint64_t)v282 + 15) & 0xfffffffffffffff0);
        }
        v285 = *(uint64_u *)&local_99[73];
        if (v285 != 0) {
            ((fn_t)v285)(((uint64_t)v282 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v282->f0x50_64 = *(uint64_u *)&local_99[65];
        v282->f0x58_64 = v285;
        v283 = *(uint64_u *)&local_99[81];
        v282->f0x60_64 = v283;
    }
    if (v283 != 0) {
        ((fn_t)v283)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143694d00;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x34d9d42f;
    v286 = (struct s_143685f40_102 *)sub_1436923b0(&local_ac);
    if ((void *)v286 == local_a8) {
        v287 = *(uint64_u *)&local_99[81];
    } else {
        v288 = v286->f0x60_64;
        if (v288 != 0) {
            ((fn_t)v288)(((uint64_t)v286 + 15) & 0xfffffffffffffff0);
        }
        v289 = *(uint64_u *)&local_99[73];
        if (v289 != 0) {
            ((fn_t)v289)(((uint64_t)v286 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v286->f0x50_64 = *(uint64_u *)&local_99[65];
        v286->f0x58_64 = v289;
        v287 = *(uint64_u *)&local_99[81];
        v286->f0x60_64 = v287;
    }
    if (v287 != 0) {
        ((fn_t)v287)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143694da0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x1120d420;
    v290 = (struct s_143685f40_103 *)sub_1436923b0(&local_ac);
    if ((void *)v290 == local_a8) {
        v291 = *(uint64_u *)&local_99[81];
    } else {
        v292 = v290->f0x60_64;
        if (v292 != 0) {
            ((fn_t)v292)(((uint64_t)v290 + 15) & 0xfffffffffffffff0);
        }
        v293 = *(uint64_u *)&local_99[73];
        if (v293 != 0) {
            ((fn_t)v293)(((uint64_t)v290 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v290->f0x50_64 = *(uint64_u *)&local_99[65];
        v290->f0x58_64 = v293;
        v291 = *(uint64_u *)&local_99[81];
        v290->f0x60_64 = v291;
    }
    if (v291 != 0) {
        ((fn_t)v291)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143694e40;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x9be542f2;
    v294 = (struct s_143685f40_104 *)sub_1436923b0(&local_ac);
    if ((void *)v294 == local_a8) {
        v295 = *(uint64_u *)&local_99[81];
    } else {
        v296 = v294->f0x60_64;
        if (v296 != 0) {
            ((fn_t)v296)(((uint64_t)v294 + 15) & 0xfffffffffffffff0);
        }
        v297 = *(uint64_u *)&local_99[73];
        if (v297 != 0) {
            ((fn_t)v297)(((uint64_t)v294 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v294->f0x50_64 = *(uint64_u *)&local_99[65];
        v294->f0x58_64 = v297;
        v295 = *(uint64_u *)&local_99[81];
        v294->f0x60_64 = v295;
    }
    if (v295 != 0) {
        ((fn_t)v295)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143694ee0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xb35a1667;
    v298 = (struct s_143685f40_105 *)sub_1436923b0(&local_ac);
    if ((void *)v298 == local_a8) {
        v299 = *(uint64_u *)&local_99[81];
    } else {
        v300 = v298->f0x60_64;
        if (v300 != 0) {
            ((fn_t)v300)(((uint64_t)v298 + 15) & 0xfffffffffffffff0);
        }
        v301 = *(uint64_u *)&local_99[73];
        if (v301 != 0) {
            ((fn_t)v301)(((uint64_t)v298 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v298->f0x50_64 = *(uint64_u *)&local_99[65];
        v298->f0x58_64 = v301;
        v299 = *(uint64_u *)&local_99[81];
        v298->f0x60_64 = v299;
    }
    if (v299 != 0) {
        ((fn_t)v299)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143694f80;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x90f9c33a;
    v302 = (struct s_143685f40_106 *)sub_1436923b0(&local_ac);
    if ((void *)v302 == local_a8) {
        v303 = *(uint64_u *)&local_99[81];
    } else {
        v304 = v302->f0x60_64;
        if (v304 != 0) {
            ((fn_t)v304)(((uint64_t)v302 + 15) & 0xfffffffffffffff0);
        }
        v305 = *(uint64_u *)&local_99[73];
        if (v305 != 0) {
            ((fn_t)v305)(((uint64_t)v302 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v302->f0x50_64 = *(uint64_u *)&local_99[65];
        v302->f0x58_64 = v305;
        v303 = *(uint64_u *)&local_99[81];
        v302->f0x60_64 = v303;
    }
    if (v303 != 0) {
        ((fn_t)v303)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695020;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xa8c3c7bf;
    v306 = (struct s_143685f40_107 *)sub_1436923b0(&local_ac);
    if ((void *)v306 == local_a8) {
        v307 = *(uint64_u *)&local_99[81];
    } else {
        v308 = v306->f0x60_64;
        if (v308 != 0) {
            ((fn_t)v308)(((uint64_t)v306 + 15) & 0xfffffffffffffff0);
        }
        v309 = *(uint64_u *)&local_99[73];
        if (v309 != 0) {
            ((fn_t)v309)(((uint64_t)v306 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v306->f0x50_64 = *(uint64_u *)&local_99[65];
        v306->f0x58_64 = v309;
        v307 = *(uint64_u *)&local_99[81];
        v306->f0x60_64 = v307;
    }
    if (v307 != 0) {
        ((fn_t)v307)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436950c0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x42690040;
    v310 = (struct s_143685f40_108 *)sub_1436923b0(&local_ac);
    if ((void *)v310 == local_a8) {
        v311 = *(uint64_u *)&local_99[81];
    } else {
        v312 = v310->f0x60_64;
        if (v312 != 0) {
            ((fn_t)v312)(((uint64_t)v310 + 15) & 0xfffffffffffffff0);
        }
        v313 = *(uint64_u *)&local_99[73];
        if (v313 != 0) {
            ((fn_t)v313)(((uint64_t)v310 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v310->f0x50_64 = *(uint64_u *)&local_99[65];
        v310->f0x58_64 = v313;
        v311 = *(uint64_u *)&local_99[81];
        v310->f0x60_64 = v311;
    }
    if (v311 != 0) {
        ((fn_t)v311)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695160;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x4d5af1cf;
    v314 = (struct s_143685f40_109 *)sub_1436923b0(&local_ac);
    if ((void *)v314 == local_a8) {
        v315 = *(uint64_u *)&local_99[81];
    } else {
        v316 = v314->f0x60_64;
        if (v316 != 0) {
            ((fn_t)v316)(((uint64_t)v314 + 15) & 0xfffffffffffffff0);
        }
        v317 = *(uint64_u *)&local_99[73];
        if (v317 != 0) {
            ((fn_t)v317)(((uint64_t)v314 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v314->f0x50_64 = *(uint64_u *)&local_99[65];
        v314->f0x58_64 = v317;
        v315 = *(uint64_u *)&local_99[81];
        v314->f0x60_64 = v315;
    }
    if (v315 != 0) {
        ((fn_t)v315)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695200;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x20c60a91;
    v318 = (struct s_143685f40_110 *)sub_1436923b0(&local_ac);
    if ((void *)v318 == local_a8) {
        v319 = *(uint64_u *)&local_99[81];
    } else {
        v320 = v318->f0x60_64;
        if (v320 != 0) {
            ((fn_t)v320)(((uint64_t)v318 + 15) & 0xfffffffffffffff0);
        }
        v321 = *(uint64_u *)&local_99[73];
        if (v321 != 0) {
            ((fn_t)v321)(((uint64_t)v318 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v318->f0x50_64 = *(uint64_u *)&local_99[65];
        v318->f0x58_64 = v321;
        v319 = *(uint64_u *)&local_99[81];
        v318->f0x60_64 = v319;
    }
    if (v319 != 0) {
        ((fn_t)v319)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436952a0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x8e8de623;
    v322 = (struct s_143685f40_111 *)sub_1436923b0(&local_ac);
    if ((void *)v322 == local_a8) {
        v323 = *(uint64_u *)&local_99[81];
    } else {
        v324 = v322->f0x60_64;
        if (v324 != 0) {
            ((fn_t)v324)(((uint64_t)v322 + 15) & 0xfffffffffffffff0);
        }
        v325 = *(uint64_u *)&local_99[73];
        if (v325 != 0) {
            ((fn_t)v325)(((uint64_t)v322 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v322->f0x50_64 = *(uint64_u *)&local_99[65];
        v322->f0x58_64 = v325;
        v323 = *(uint64_u *)&local_99[81];
        v322->f0x60_64 = v323;
    }
    if (v323 != 0) {
        ((fn_t)v323)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695340;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x5661f5c8;
    v326 = (struct s_143685f40_112 *)sub_1436923b0(&local_ac);
    if ((void *)v326 == local_a8) {
        v327 = *(uint64_u *)&local_99[81];
    } else {
        v328 = v326->f0x60_64;
        if (v328 != 0) {
            ((fn_t)v328)(((uint64_t)v326 + 15) & 0xfffffffffffffff0);
        }
        v329 = *(uint64_u *)&local_99[73];
        if (v329 != 0) {
            ((fn_t)v329)(((uint64_t)v326 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v326->f0x50_64 = *(uint64_u *)&local_99[65];
        v326->f0x58_64 = v329;
        v327 = *(uint64_u *)&local_99[81];
        v326->f0x60_64 = v327;
    }
    if (v327 != 0) {
        ((fn_t)v327)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436953e0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x44215147;
    v330 = (struct s_143685f40_113 *)sub_1436923b0(&local_ac);
    if ((void *)v330 == local_a8) {
        v331 = *(uint64_u *)&local_99[81];
    } else {
        v332 = v330->f0x60_64;
        if (v332 != 0) {
            ((fn_t)v332)(((uint64_t)v330 + 15) & 0xfffffffffffffff0);
        }
        v333 = *(uint64_u *)&local_99[73];
        if (v333 != 0) {
            ((fn_t)v333)(((uint64_t)v330 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v330->f0x50_64 = *(uint64_u *)&local_99[65];
        v330->f0x58_64 = v333;
        v331 = *(uint64_u *)&local_99[81];
        v330->f0x60_64 = v331;
    }
    if (v331 != 0) {
        ((fn_t)v331)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695480;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x3fd59e76;
    v334 = (struct s_143685f40_114 *)sub_1436923b0(&local_ac);
    if ((void *)v334 == local_a8) {
        v335 = *(uint64_u *)&local_99[81];
    } else {
        v336 = v334->f0x60_64;
        if (v336 != 0) {
            ((fn_t)v336)(((uint64_t)v334 + 15) & 0xfffffffffffffff0);
        }
        v337 = *(uint64_u *)&local_99[73];
        if (v337 != 0) {
            ((fn_t)v337)(((uint64_t)v334 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v334->f0x50_64 = *(uint64_u *)&local_99[65];
        v334->f0x58_64 = v337;
        v335 = *(uint64_u *)&local_99[81];
        v334->f0x60_64 = v335;
    }
    if (v335 != 0) {
        ((fn_t)v335)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695520;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xcbc4a251;
    v338 = (struct s_143685f40_115 *)sub_1436923b0(&local_ac);
    if ((void *)v338 == local_a8) {
        v339 = *(uint64_u *)&local_99[81];
    } else {
        v340 = v338->f0x60_64;
        if (v340 != 0) {
            ((fn_t)v340)(((uint64_t)v338 + 15) & 0xfffffffffffffff0);
        }
        v341 = *(uint64_u *)&local_99[73];
        if (v341 != 0) {
            ((fn_t)v341)(((uint64_t)v338 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v338->f0x50_64 = *(uint64_u *)&local_99[65];
        v338->f0x58_64 = v341;
        v339 = *(uint64_u *)&local_99[81];
        v338->f0x60_64 = v339;
    }
    if (v339 != 0) {
        ((fn_t)v339)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436955c0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x4be9d41a;
    v342 = (struct s_143685f40_116 *)sub_1436923b0(&local_ac);
    if ((void *)v342 == local_a8) {
        v343 = *(uint64_u *)&local_99[81];
    } else {
        v344 = v342->f0x60_64;
        if (v344 != 0) {
            ((fn_t)v344)(((uint64_t)v342 + 15) & 0xfffffffffffffff0);
        }
        v345 = *(uint64_u *)&local_99[73];
        if (v345 != 0) {
            ((fn_t)v345)(((uint64_t)v342 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v342->f0x50_64 = *(uint64_u *)&local_99[65];
        v342->f0x58_64 = v345;
        v343 = *(uint64_u *)&local_99[81];
        v342->f0x60_64 = v343;
    }
    if (v343 != 0) {
        ((fn_t)v343)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695660;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x51733a31;
    v346 = (struct s_143685f40_117 *)sub_1436923b0(&local_ac);
    if ((void *)v346 == local_a8) {
        v347 = *(uint64_u *)&local_99[81];
    } else {
        v348 = v346->f0x60_64;
        if (v348 != 0) {
            ((fn_t)v348)(((uint64_t)v346 + 15) & 0xfffffffffffffff0);
        }
        v349 = *(uint64_u *)&local_99[73];
        if (v349 != 0) {
            ((fn_t)v349)(((uint64_t)v346 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v346->f0x50_64 = *(uint64_u *)&local_99[65];
        v346->f0x58_64 = v349;
        v347 = *(uint64_u *)&local_99[81];
        v346->f0x60_64 = v347;
    }
    if (v347 != 0) {
        ((fn_t)v347)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695700;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x80796d28;
    v350 = (struct s_143685f40_118 *)sub_1436923b0(&local_ac);
    if ((void *)v350 == local_a8) {
        v351 = *(uint64_u *)&local_99[81];
    } else {
        v352 = v350->f0x60_64;
        if (v352 != 0) {
            ((fn_t)v352)(((uint64_t)v350 + 15) & 0xfffffffffffffff0);
        }
        v353 = *(uint64_u *)&local_99[73];
        if (v353 != 0) {
            ((fn_t)v353)(((uint64_t)v350 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v350->f0x50_64 = *(uint64_u *)&local_99[65];
        v350->f0x58_64 = v353;
        v351 = *(uint64_u *)&local_99[81];
        v350->f0x60_64 = v351;
    }
    if (v351 != 0) {
        ((fn_t)v351)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436957a0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x4d4533c1;
    v354 = (struct s_143685f40_119 *)sub_1436923b0(&local_ac);
    if ((void *)v354 == local_a8) {
        v355 = *(uint64_u *)&local_99[81];
    } else {
        v356 = v354->f0x60_64;
        if (v356 != 0) {
            ((fn_t)v356)(((uint64_t)v354 + 15) & 0xfffffffffffffff0);
        }
        v357 = *(uint64_u *)&local_99[73];
        if (v357 != 0) {
            ((fn_t)v357)(((uint64_t)v354 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v354->f0x50_64 = *(uint64_u *)&local_99[65];
        v354->f0x58_64 = v357;
        v355 = *(uint64_u *)&local_99[81];
        v354->f0x60_64 = v355;
    }
    if (v355 != 0) {
        ((fn_t)v355)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695840;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x68fda19b;
    v358 = (struct s_143685f40_120 *)sub_1436923b0(&local_ac);
    if ((void *)v358 == local_a8) {
        v359 = *(uint64_u *)&local_99[81];
    } else {
        v360 = v358->f0x60_64;
        if (v360 != 0) {
            ((fn_t)v360)(((uint64_t)v358 + 15) & 0xfffffffffffffff0);
        }
        v361 = *(uint64_u *)&local_99[73];
        if (v361 != 0) {
            ((fn_t)v361)(((uint64_t)v358 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v358->f0x50_64 = *(uint64_u *)&local_99[65];
        v358->f0x58_64 = v361;
        v359 = *(uint64_u *)&local_99[81];
        v358->f0x60_64 = v359;
    }
    if (v359 != 0) {
        ((fn_t)v359)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436958e0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xe5f6bccb;
    v362 = (struct s_143685f40_121 *)sub_1436923b0(&local_ac);
    if ((void *)v362 == local_a8) {
        v363 = *(uint64_u *)&local_99[81];
    } else {
        v364 = v362->f0x60_64;
        if (v364 != 0) {
            ((fn_t)v364)(((uint64_t)v362 + 15) & 0xfffffffffffffff0);
        }
        v365 = *(uint64_u *)&local_99[73];
        if (v365 != 0) {
            ((fn_t)v365)(((uint64_t)v362 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v362->f0x50_64 = *(uint64_u *)&local_99[65];
        v362->f0x58_64 = v365;
        v363 = *(uint64_u *)&local_99[81];
        v362->f0x60_64 = v363;
    }
    if (v363 != 0) {
        ((fn_t)v363)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695980;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x5ce7a15b;
    v366 = (struct s_143685f40_122 *)sub_1436923b0(&local_ac);
    if ((void *)v366 == local_a8) {
        v367 = *(uint64_u *)&local_99[81];
    } else {
        v368 = v366->f0x60_64;
        if (v368 != 0) {
            ((fn_t)v368)(((uint64_t)v366 + 15) & 0xfffffffffffffff0);
        }
        v369 = *(uint64_u *)&local_99[73];
        if (v369 != 0) {
            ((fn_t)v369)(((uint64_t)v366 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v366->f0x50_64 = *(uint64_u *)&local_99[65];
        v366->f0x58_64 = v369;
        v367 = *(uint64_u *)&local_99[81];
        v366->f0x60_64 = v367;
    }
    if (v367 != 0) {
        ((fn_t)v367)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695a20;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xe8372de6;
    v370 = (struct s_143685f40_123 *)sub_1436923b0(&local_ac);
    if ((void *)v370 == local_a8) {
        v371 = *(uint64_u *)&local_99[81];
    } else {
        v372 = v370->f0x60_64;
        if (v372 != 0) {
            ((fn_t)v372)(((uint64_t)v370 + 15) & 0xfffffffffffffff0);
        }
        v373 = *(uint64_u *)&local_99[73];
        if (v373 != 0) {
            ((fn_t)v373)(((uint64_t)v370 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v370->f0x50_64 = *(uint64_u *)&local_99[65];
        v370->f0x58_64 = v373;
        v371 = *(uint64_u *)&local_99[81];
        v370->f0x60_64 = v371;
    }
    if (v371 != 0) {
        ((fn_t)v371)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695ac0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xa82c4555;
    v374 = (struct s_143685f40_124 *)sub_1436923b0(&local_ac);
    if ((void *)v374 == local_a8) {
        v375 = *(uint64_u *)&local_99[81];
    } else {
        v376 = v374->f0x60_64;
        if (v376 != 0) {
            ((fn_t)v376)(((uint64_t)v374 + 15) & 0xfffffffffffffff0);
        }
        v377 = *(uint64_u *)&local_99[73];
        if (v377 != 0) {
            ((fn_t)v377)(((uint64_t)v374 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v374->f0x50_64 = *(uint64_u *)&local_99[65];
        v374->f0x58_64 = v377;
        v375 = *(uint64_u *)&local_99[81];
        v374->f0x60_64 = v375;
    }
    if (v375 != 0) {
        ((fn_t)v375)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695b60;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x34fbe299;
    v378 = (struct s_143685f40_125 *)sub_1436923b0(&local_ac);
    if ((void *)v378 == local_a8) {
        v379 = *(uint64_u *)&local_99[81];
    } else {
        v380 = v378->f0x60_64;
        if (v380 != 0) {
            ((fn_t)v380)(((uint64_t)v378 + 15) & 0xfffffffffffffff0);
        }
        v381 = *(uint64_u *)&local_99[73];
        if (v381 != 0) {
            ((fn_t)v381)(((uint64_t)v378 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v378->f0x50_64 = *(uint64_u *)&local_99[65];
        v378->f0x58_64 = v381;
        v379 = *(uint64_u *)&local_99[81];
        v378->f0x60_64 = v379;
    }
    if (v379 != 0) {
        ((fn_t)v379)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695c00;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x48d9ca96;
    v382 = (struct s_143685f40_126 *)sub_1436923b0(&local_ac);
    if ((void *)v382 == local_a8) {
        v383 = *(uint64_u *)&local_99[81];
    } else {
        v384 = v382->f0x60_64;
        if (v384 != 0) {
            ((fn_t)v384)(((uint64_t)v382 + 15) & 0xfffffffffffffff0);
        }
        v385 = *(uint64_u *)&local_99[73];
        if (v385 != 0) {
            ((fn_t)v385)(((uint64_t)v382 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v382->f0x50_64 = *(uint64_u *)&local_99[65];
        v382->f0x58_64 = v385;
        v383 = *(uint64_u *)&local_99[81];
        v382->f0x60_64 = v383;
    }
    if (v383 != 0) {
        ((fn_t)v383)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_145856520;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x1e649769;
    v386 = (struct s_143685f40_127 *)sub_1436923b0(&local_ac);
    if ((void *)v386 == local_a8) {
        v387 = *(uint64_u *)&local_99[81];
    } else {
        v388 = v386->f0x60_64;
        if (v388 != 0) {
            ((fn_t)v388)(((uint64_t)v386 + 15) & 0xfffffffffffffff0);
        }
        v389 = *(uint64_u *)&local_99[73];
        if (v389 != 0) {
            ((fn_t)v389)(((uint64_t)v386 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v386->f0x50_64 = *(uint64_u *)&local_99[65];
        v386->f0x58_64 = v389;
        v387 = *(uint64_u *)&local_99[81];
        v386->f0x60_64 = v387;
    }
    if (v387 != 0) {
        ((fn_t)v387)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695ca0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x599de3e4;
    v390 = (struct s_143685f40_128 *)sub_1436923b0(&local_ac);
    if ((void *)v390 == local_a8) {
        v391 = *(uint64_u *)&local_99[81];
    } else {
        v392 = v390->f0x60_64;
        if (v392 != 0) {
            ((fn_t)v392)(((uint64_t)v390 + 15) & 0xfffffffffffffff0);
        }
        v393 = *(uint64_u *)&local_99[73];
        if (v393 != 0) {
            ((fn_t)v393)(((uint64_t)v390 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v390->f0x50_64 = *(uint64_u *)&local_99[65];
        v390->f0x58_64 = v393;
        v391 = *(uint64_u *)&local_99[81];
        v390->f0x60_64 = v391;
    }
    if (v391 != 0) {
        ((fn_t)v391)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695d40;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xcaff4c59;
    v394 = (struct s_143685f40_129 *)sub_1436923b0(&local_ac);
    if ((void *)v394 == local_a8) {
        v395 = *(uint64_u *)&local_99[81];
    } else {
        v396 = v394->f0x60_64;
        if (v396 != 0) {
            ((fn_t)v396)(((uint64_t)v394 + 15) & 0xfffffffffffffff0);
        }
        v397 = *(uint64_u *)&local_99[73];
        if (v397 != 0) {
            ((fn_t)v397)(((uint64_t)v394 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v394->f0x50_64 = *(uint64_u *)&local_99[65];
        v394->f0x58_64 = v397;
        v395 = *(uint64_u *)&local_99[81];
        v394->f0x60_64 = v395;
    }
    if (v395 != 0) {
        ((fn_t)v395)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695de0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xc8e744d7;
    v398 = (struct s_143685f40_130 *)sub_1436923b0(&local_ac);
    if ((void *)v398 == local_a8) {
        v399 = *(uint64_u *)&local_99[81];
    } else {
        v400 = v398->f0x60_64;
        if (v400 != 0) {
            ((fn_t)v400)(((uint64_t)v398 + 15) & 0xfffffffffffffff0);
        }
        v401 = *(uint64_u *)&local_99[73];
        if (v401 != 0) {
            ((fn_t)v401)(((uint64_t)v398 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v398->f0x50_64 = *(uint64_u *)&local_99[65];
        v398->f0x58_64 = v401;
        v399 = *(uint64_u *)&local_99[81];
        v398->f0x60_64 = v399;
    }
    if (v399 != 0) {
        ((fn_t)v399)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695e80;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x753060c8;
    v402 = (struct s_143685f40_131 *)sub_1436923b0(&local_ac);
    if ((void *)v402 == local_a8) {
        v403 = *(uint64_u *)&local_99[81];
    } else {
        v404 = v402->f0x60_64;
        if (v404 != 0) {
            ((fn_t)v404)(((uint64_t)v402 + 15) & 0xfffffffffffffff0);
        }
        v405 = *(uint64_u *)&local_99[73];
        if (v405 != 0) {
            ((fn_t)v405)(((uint64_t)v402 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v402->f0x50_64 = *(uint64_u *)&local_99[65];
        v402->f0x58_64 = v405;
        v403 = *(uint64_u *)&local_99[81];
        v402->f0x60_64 = v403;
    }
    if (v403 != 0) {
        ((fn_t)v403)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695f20;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x8208fe36;
    v406 = (struct s_143685f40_132 *)sub_1436923b0(&local_ac);
    if ((void *)v406 == local_a8) {
        v407 = *(uint64_u *)&local_99[81];
    } else {
        v408 = v406->f0x60_64;
        if (v408 != 0) {
            ((fn_t)v408)(((uint64_t)v406 + 15) & 0xfffffffffffffff0);
        }
        v409 = *(uint64_u *)&local_99[73];
        if (v409 != 0) {
            ((fn_t)v409)(((uint64_t)v406 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v406->f0x50_64 = *(uint64_u *)&local_99[65];
        v406->f0x58_64 = v409;
        v407 = *(uint64_u *)&local_99[81];
        v406->f0x60_64 = v407;
    }
    if (v407 != 0) {
        ((fn_t)v407)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143695fc0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x2e12791b;
    v410 = (struct s_143685f40_133 *)sub_1436923b0(&local_ac);
    if ((void *)v410 == local_a8) {
        v411 = *(uint64_u *)&local_99[81];
    } else {
        v412 = v410->f0x60_64;
        if (v412 != 0) {
            ((fn_t)v412)(((uint64_t)v410 + 15) & 0xfffffffffffffff0);
        }
        v413 = *(uint64_u *)&local_99[73];
        if (v413 != 0) {
            ((fn_t)v413)(((uint64_t)v410 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v410->f0x50_64 = *(uint64_u *)&local_99[65];
        v410->f0x58_64 = v413;
        v411 = *(uint64_u *)&local_99[81];
        v410->f0x60_64 = v411;
    }
    if (v411 != 0) {
        ((fn_t)v411)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143696060;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x18711155;
    v414 = (struct s_143685f40_134 *)sub_1436923b0(&local_ac);
    if ((void *)v414 == local_a8) {
        v415 = *(uint64_u *)&local_99[81];
    } else {
        v416 = v414->f0x60_64;
        if (v416 != 0) {
            ((fn_t)v416)(((uint64_t)v414 + 15) & 0xfffffffffffffff0);
        }
        v417 = *(uint64_u *)&local_99[73];
        if (v417 != 0) {
            ((fn_t)v417)(((uint64_t)v414 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v414->f0x50_64 = *(uint64_u *)&local_99[65];
        v414->f0x58_64 = v417;
        v415 = *(uint64_u *)&local_99[81];
        v414->f0x60_64 = v415;
    }
    if (v415 != 0) {
        ((fn_t)v415)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143696100;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xeec94107;
    v418 = (struct s_143685f40_135 *)sub_1436923b0(&local_ac);
    if ((void *)v418 == local_a8) {
        v419 = *(uint64_u *)&local_99[81];
    } else {
        v420 = v418->f0x60_64;
        if (v420 != 0) {
            ((fn_t)v420)(((uint64_t)v418 + 15) & 0xfffffffffffffff0);
        }
        v421 = *(uint64_u *)&local_99[73];
        if (v421 != 0) {
            ((fn_t)v421)(((uint64_t)v418 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v418->f0x50_64 = *(uint64_u *)&local_99[65];
        v418->f0x58_64 = v421;
        v419 = *(uint64_u *)&local_99[81];
        v418->f0x60_64 = v419;
    }
    if (v419 != 0) {
        ((fn_t)v419)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436961a0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xc568ab5e;
    v422 = (struct s_143685f40_136 *)sub_1436923b0(&local_ac);
    if ((void *)v422 == local_a8) {
        v423 = *(uint64_u *)&local_99[81];
    } else {
        v424 = v422->f0x60_64;
        if (v424 != 0) {
            ((fn_t)v424)(((uint64_t)v422 + 15) & 0xfffffffffffffff0);
        }
        v425 = *(uint64_u *)&local_99[73];
        if (v425 != 0) {
            ((fn_t)v425)(((uint64_t)v422 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v422->f0x50_64 = *(uint64_u *)&local_99[65];
        v422->f0x58_64 = v425;
        v423 = *(uint64_u *)&local_99[81];
        v422->f0x60_64 = v423;
    }
    if (v423 != 0) {
        ((fn_t)v423)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143696240;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x89f8b76;
    v426 = (struct s_143685f40_137 *)sub_1436923b0(&local_ac);
    if ((void *)v426 == local_a8) {
        v427 = *(uint64_u *)&local_99[81];
    } else {
        v428 = v426->f0x60_64;
        if (v428 != 0) {
            ((fn_t)v428)(((uint64_t)v426 + 15) & 0xfffffffffffffff0);
        }
        v429 = *(uint64_u *)&local_99[73];
        if (v429 != 0) {
            ((fn_t)v429)(((uint64_t)v426 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v426->f0x50_64 = *(uint64_u *)&local_99[65];
        v426->f0x58_64 = v429;
        v427 = *(uint64_u *)&local_99[81];
        v426->f0x60_64 = v427;
    }
    if (v427 != 0) {
        ((fn_t)v427)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436962e0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xbd96470d;
    v430 = (struct s_143685f40_138 *)sub_1436923b0(&local_ac);
    if ((void *)v430 == local_a8) {
        v431 = *(uint64_u *)&local_99[81];
    } else {
        v432 = v430->f0x60_64;
        if (v432 != 0) {
            ((fn_t)v432)(((uint64_t)v430 + 15) & 0xfffffffffffffff0);
        }
        v433 = *(uint64_u *)&local_99[73];
        if (v433 != 0) {
            ((fn_t)v433)(((uint64_t)v430 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v430->f0x50_64 = *(uint64_u *)&local_99[65];
        v430->f0x58_64 = v433;
        v431 = *(uint64_u *)&local_99[81];
        v430->f0x60_64 = v431;
    }
    if (v431 != 0) {
        ((fn_t)v431)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(uint64_u *)&g_148efe848 = 0;
    *(uint8_t *)&g_148efe840 = 1;
    *(uint16_u *)&g_148efe850 = 0;
    *(uint16_u *)&g_148efe858 = 0;
    atexit(sub_143696380);
    *(ptr_u *)&local_99[65] = (void *)sub_1436963a0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x780d2149;
    v434 = (struct s_143685f40_139 *)sub_1436923b0(&local_ac);
    if ((void *)v434 == local_a8) {
        v435 = *(uint64_u *)&local_99[81];
    } else {
        v436 = v434->f0x60_64;
        if (v436 != 0) {
            ((fn_t)v436)(((uint64_t)v434 + 15) & 0xfffffffffffffff0);
        }
        v437 = *(uint64_u *)&local_99[73];
        if (v437 != 0) {
            ((fn_t)v437)(((uint64_t)v434 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v434->f0x50_64 = *(uint64_u *)&local_99[65];
        v434->f0x58_64 = v437;
        v435 = *(uint64_u *)&local_99[81];
        v434->f0x60_64 = v435;
    }
    if (v435 != 0) {
        ((fn_t)v435)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143696450;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x6740cb47;
    v438 = (struct s_143685f40_140 *)sub_1436923b0(&local_ac);
    if ((void *)v438 == local_a8) {
        v439 = *(uint64_u *)&local_99[81];
    } else {
        v440 = v438->f0x60_64;
        if (v440 != 0) {
            ((fn_t)v440)(((uint64_t)v438 + 15) & 0xfffffffffffffff0);
        }
        v441 = *(uint64_u *)&local_99[73];
        if (v441 != 0) {
            ((fn_t)v441)(((uint64_t)v438 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v438->f0x50_64 = *(uint64_u *)&local_99[65];
        v438->f0x58_64 = v441;
        v439 = *(uint64_u *)&local_99[81];
        v438->f0x60_64 = v439;
    }
    if (v439 != 0) {
        ((fn_t)v439)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436964f0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xf64c9087;
    v442 = (struct s_143685f40_141 *)sub_1436923b0(&local_ac);
    if ((void *)v442 == local_a8) {
        v443 = *(uint64_u *)&local_99[81];
    } else {
        v444 = v442->f0x60_64;
        if (v444 != 0) {
            ((fn_t)v444)(((uint64_t)v442 + 15) & 0xfffffffffffffff0);
        }
        v445 = *(uint64_u *)&local_99[73];
        if (v445 != 0) {
            ((fn_t)v445)(((uint64_t)v442 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v442->f0x50_64 = *(uint64_u *)&local_99[65];
        v442->f0x58_64 = v445;
        v443 = *(uint64_u *)&local_99[81];
        v442->f0x60_64 = v443;
    }
    if (v443 != 0) {
        ((fn_t)v443)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436965a0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x22f37175;
    v446 = (struct s_143685f40_142 *)sub_1436923b0(&local_ac);
    if ((void *)v446 == local_a8) {
        v447 = *(uint64_u *)&local_99[81];
    } else {
        v448 = v446->f0x60_64;
        if (v448 != 0) {
            ((fn_t)v448)(((uint64_t)v446 + 15) & 0xfffffffffffffff0);
        }
        v449 = *(uint64_u *)&local_99[73];
        if (v449 != 0) {
            ((fn_t)v449)(((uint64_t)v446 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v446->f0x50_64 = *(uint64_u *)&local_99[65];
        v446->f0x58_64 = v449;
        v447 = *(uint64_u *)&local_99[81];
        v446->f0x60_64 = v447;
    }
    if (v447 != 0) {
        ((fn_t)v447)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143696650;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xb9312923;
    v450 = (struct s_143685f40_143 *)sub_1436923b0(&local_ac);
    if ((void *)v450 == local_a8) {
        v451 = *(uint64_u *)&local_99[81];
    } else {
        v452 = v450->f0x60_64;
        if (v452 != 0) {
            ((fn_t)v452)(((uint64_t)v450 + 15) & 0xfffffffffffffff0);
        }
        v453 = *(uint64_u *)&local_99[73];
        if (v453 != 0) {
            ((fn_t)v453)(((uint64_t)v450 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v450->f0x50_64 = *(uint64_u *)&local_99[65];
        v450->f0x58_64 = v453;
        v451 = *(uint64_u *)&local_99[81];
        v450->f0x60_64 = v451;
    }
    if (v451 != 0) {
        ((fn_t)v451)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436966f0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x9dd2500d;
    v454 = (struct s_143685f40_144 *)sub_1436923b0(&local_ac);
    if ((void *)v454 == local_a8) {
        v455 = *(uint64_u *)&local_99[81];
    } else {
        v456 = v454->f0x60_64;
        if (v456 != 0) {
            ((fn_t)v456)(((uint64_t)v454 + 15) & 0xfffffffffffffff0);
        }
        v457 = *(uint64_u *)&local_99[73];
        if (v457 != 0) {
            ((fn_t)v457)(((uint64_t)v454 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v454->f0x50_64 = *(uint64_u *)&local_99[65];
        v454->f0x58_64 = v457;
        v455 = *(uint64_u *)&local_99[81];
        v454->f0x60_64 = v455;
    }
    if (v455 != 0) {
        ((fn_t)v455)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436967a0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x1119a0f7;
    v458 = (struct s_143685f40_145 *)sub_1436923b0(&local_ac);
    if ((void *)v458 == local_a8) {
        v459 = *(uint64_u *)&local_99[81];
    } else {
        v460 = v458->f0x60_64;
        if (v460 != 0) {
            ((fn_t)v460)(((uint64_t)v458 + 15) & 0xfffffffffffffff0);
        }
        v461 = *(uint64_u *)&local_99[73];
        if (v461 != 0) {
            ((fn_t)v461)(((uint64_t)v458 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v458->f0x50_64 = *(uint64_u *)&local_99[65];
        v458->f0x58_64 = v461;
        v459 = *(uint64_u *)&local_99[81];
        v458->f0x60_64 = v459;
    }
    if (v459 != 0) {
        ((fn_t)v459)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143696850;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x19a99da9;
    v462 = (struct s_143685f40_146 *)sub_1436923b0(&local_ac);
    if ((void *)v462 == local_a8) {
        v463 = *(uint64_u *)&local_99[81];
    } else {
        v464 = v462->f0x60_64;
        if (v464 != 0) {
            ((fn_t)v464)(((uint64_t)v462 + 15) & 0xfffffffffffffff0);
        }
        v465 = *(uint64_u *)&local_99[73];
        if (v465 != 0) {
            ((fn_t)v465)(((uint64_t)v462 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v462->f0x50_64 = *(uint64_u *)&local_99[65];
        v462->f0x58_64 = v465;
        v463 = *(uint64_u *)&local_99[81];
        v462->f0x60_64 = v463;
    }
    if (v463 != 0) {
        ((fn_t)v463)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436968f0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x58e3314a;
    v466 = (struct s_143685f40_147 *)sub_1436923b0(&local_ac);
    if ((void *)v466 == local_a8) {
        v467 = *(uint64_u *)&local_99[81];
    } else {
        v468 = v466->f0x60_64;
        if (v468 != 0) {
            ((fn_t)v468)(((uint64_t)v466 + 15) & 0xfffffffffffffff0);
        }
        v469 = *(uint64_u *)&local_99[73];
        if (v469 != 0) {
            ((fn_t)v469)(((uint64_t)v466 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v466->f0x50_64 = *(uint64_u *)&local_99[65];
        v466->f0x58_64 = v469;
        v467 = *(uint64_u *)&local_99[81];
        v466->f0x60_64 = v467;
    }
    if (v467 != 0) {
        ((fn_t)v467)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143696990;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xefeb5dbf;
    v470 = (struct s_143685f40_148 *)sub_1436923b0(&local_ac);
    if ((void *)v470 == local_a8) {
        v471 = *(uint64_u *)&local_99[81];
    } else {
        v472 = v470->f0x60_64;
        if (v472 != 0) {
            ((fn_t)v472)(((uint64_t)v470 + 15) & 0xfffffffffffffff0);
        }
        v473 = *(uint64_u *)&local_99[73];
        if (v473 != 0) {
            ((fn_t)v473)(((uint64_t)v470 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v470->f0x50_64 = *(uint64_u *)&local_99[65];
        v470->f0x58_64 = v473;
        v471 = *(uint64_u *)&local_99[81];
        v470->f0x60_64 = v471;
    }
    if (v471 != 0) {
        ((fn_t)v471)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143696a40;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x5163563d;
    v474 = (struct s_143685f40_149 *)sub_1436923b0(&local_ac);
    if ((void *)v474 == local_a8) {
        v475 = *(uint64_u *)&local_99[81];
    } else {
        v476 = v474->f0x60_64;
        if (v476 != 0) {
            ((fn_t)v476)(((uint64_t)v474 + 15) & 0xfffffffffffffff0);
        }
        v477 = *(uint64_u *)&local_99[73];
        if (v477 != 0) {
            ((fn_t)v477)(((uint64_t)v474 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v474->f0x50_64 = *(uint64_u *)&local_99[65];
        v474->f0x58_64 = v477;
        v475 = *(uint64_u *)&local_99[81];
        v474->f0x60_64 = v475;
    }
    if (v475 != 0) {
        ((fn_t)v475)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143696af0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x20eeccd;
    v478 = (struct s_143685f40_150 *)sub_1436923b0(&local_ac);
    if ((void *)v478 == local_a8) {
        v479 = *(uint64_u *)&local_99[81];
    } else {
        v480 = v478->f0x60_64;
        if (v480 != 0) {
            ((fn_t)v480)(((uint64_t)v478 + 15) & 0xfffffffffffffff0);
        }
        v481 = *(uint64_u *)&local_99[73];
        if (v481 != 0) {
            ((fn_t)v481)(((uint64_t)v478 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v478->f0x50_64 = *(uint64_u *)&local_99[65];
        v478->f0x58_64 = v481;
        v479 = *(uint64_u *)&local_99[81];
        v478->f0x60_64 = v479;
    }
    if (v479 != 0) {
        ((fn_t)v479)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143696b90;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xdefdc6c3;
    v482 = (struct s_143685f40_151 *)sub_1436923b0(&local_ac);
    if ((void *)v482 == local_a8) {
        v483 = *(uint64_u *)&local_99[81];
    } else {
        v484 = v482->f0x60_64;
        if (v484 != 0) {
            ((fn_t)v484)(((uint64_t)v482 + 15) & 0xfffffffffffffff0);
        }
        v485 = *(uint64_u *)&local_99[73];
        if (v485 != 0) {
            ((fn_t)v485)(((uint64_t)v482 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v482->f0x50_64 = *(uint64_u *)&local_99[65];
        v482->f0x58_64 = v485;
        v483 = *(uint64_u *)&local_99[81];
        v482->f0x60_64 = v483;
    }
    if (v483 != 0) {
        ((fn_t)v483)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143696c30;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xd3397b24;
    v486 = (struct s_143685f40_152 *)sub_1436923b0(&local_ac);
    if ((void *)v486 == local_a8) {
        v487 = *(uint64_u *)&local_99[81];
    } else {
        v488 = v486->f0x60_64;
        if (v488 != 0) {
            ((fn_t)v488)(((uint64_t)v486 + 15) & 0xfffffffffffffff0);
        }
        v489 = *(uint64_u *)&local_99[73];
        if (v489 != 0) {
            ((fn_t)v489)(((uint64_t)v486 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v486->f0x50_64 = *(uint64_u *)&local_99[65];
        v486->f0x58_64 = v489;
        v487 = *(uint64_u *)&local_99[81];
        v486->f0x60_64 = v487;
    }
    if (v487 != 0) {
        ((fn_t)v487)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143696cd0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x966204c2;
    v490 = (struct s_143685f40_153 *)sub_1436923b0(&local_ac);
    if ((void *)v490 == local_a8) {
        v491 = *(uint64_u *)&local_99[81];
    } else {
        v492 = v490->f0x60_64;
        if (v492 != 0) {
            ((fn_t)v492)(((uint64_t)v490 + 15) & 0xfffffffffffffff0);
        }
        v493 = *(uint64_u *)&local_99[73];
        if (v493 != 0) {
            ((fn_t)v493)(((uint64_t)v490 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v490->f0x50_64 = *(uint64_u *)&local_99[65];
        v490->f0x58_64 = v493;
        v491 = *(uint64_u *)&local_99[81];
        v490->f0x60_64 = v491;
    }
    if (v491 != 0) {
        ((fn_t)v491)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143696d70;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xedbabeb;
    v494 = (struct s_143685f40_154 *)sub_1436923b0(&local_ac);
    if ((void *)v494 == local_a8) {
        v495 = *(uint64_u *)&local_99[81];
    } else {
        v496 = v494->f0x60_64;
        if (v496 != 0) {
            ((fn_t)v496)(((uint64_t)v494 + 15) & 0xfffffffffffffff0);
        }
        v497 = *(uint64_u *)&local_99[73];
        if (v497 != 0) {
            ((fn_t)v497)(((uint64_t)v494 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v494->f0x50_64 = *(uint64_u *)&local_99[65];
        v494->f0x58_64 = v497;
        v495 = *(uint64_u *)&local_99[81];
        v494->f0x60_64 = v495;
    }
    if (v495 != 0) {
        ((fn_t)v495)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143696e10;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x8219f55b;
    v498 = (struct s_143685f40_155 *)sub_1436923b0(&local_ac);
    if ((void *)v498 == local_a8) {
        v499 = *(uint64_u *)&local_99[81];
    } else {
        v500 = v498->f0x60_64;
        if (v500 != 0) {
            ((fn_t)v500)(((uint64_t)v498 + 15) & 0xfffffffffffffff0);
        }
        v501 = *(uint64_u *)&local_99[73];
        if (v501 != 0) {
            ((fn_t)v501)(((uint64_t)v498 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v498->f0x50_64 = *(uint64_u *)&local_99[65];
        v498->f0x58_64 = v501;
        v499 = *(uint64_u *)&local_99[81];
        v498->f0x60_64 = v499;
    }
    if (v499 != 0) {
        ((fn_t)v499)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143696eb0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xff72ab92;
    v502 = (struct s_143685f40_156 *)sub_1436923b0(&local_ac);
    if ((void *)v502 == local_a8) {
        v503 = *(uint64_u *)&local_99[81];
    } else {
        v504 = v502->f0x60_64;
        if (v504 != 0) {
            ((fn_t)v504)(((uint64_t)v502 + 15) & 0xfffffffffffffff0);
        }
        v505 = *(uint64_u *)&local_99[73];
        if (v505 != 0) {
            ((fn_t)v505)(((uint64_t)v502 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v502->f0x50_64 = *(uint64_u *)&local_99[65];
        v502->f0x58_64 = v505;
        v503 = *(uint64_u *)&local_99[81];
        v502->f0x60_64 = v503;
    }
    if (v503 != 0) {
        ((fn_t)v503)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143696f50;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x4830a7c7;
    v506 = (struct s_143685f40_157 *)sub_1436923b0(&local_ac);
    if ((void *)v506 == local_a8) {
        v507 = *(uint64_u *)&local_99[81];
    } else {
        v508 = v506->f0x60_64;
        if (v508 != 0) {
            ((fn_t)v508)(((uint64_t)v506 + 15) & 0xfffffffffffffff0);
        }
        v509 = *(uint64_u *)&local_99[73];
        if (v509 != 0) {
            ((fn_t)v509)(((uint64_t)v506 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v506->f0x50_64 = *(uint64_u *)&local_99[65];
        v506->f0x58_64 = v509;
        v507 = *(uint64_u *)&local_99[81];
        v506->f0x60_64 = v507;
    }
    if (v507 != 0) {
        ((fn_t)v507)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697000;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x25fdcb4e;
    v510 = (struct s_143685f40_158 *)sub_1436923b0(&local_ac);
    if ((void *)v510 == local_a8) {
        v511 = *(uint64_u *)&local_99[81];
    } else {
        v512 = v510->f0x60_64;
        if (v512 != 0) {
            ((fn_t)v512)(((uint64_t)v510 + 15) & 0xfffffffffffffff0);
        }
        v513 = *(uint64_u *)&local_99[73];
        if (v513 != 0) {
            ((fn_t)v513)(((uint64_t)v510 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v510->f0x50_64 = *(uint64_u *)&local_99[65];
        v510->f0x58_64 = v513;
        v511 = *(uint64_u *)&local_99[81];
        v510->f0x60_64 = v511;
    }
    if (v511 != 0) {
        ((fn_t)v511)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436970a0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x58a4ad48;
    v514 = (struct s_143685f40_159 *)sub_1436923b0(&local_ac);
    if ((void *)v514 == local_a8) {
        v515 = *(uint64_u *)&local_99[81];
    } else {
        v516 = v514->f0x60_64;
        if (v516 != 0) {
            ((fn_t)v516)(((uint64_t)v514 + 15) & 0xfffffffffffffff0);
        }
        v517 = *(uint64_u *)&local_99[73];
        if (v517 != 0) {
            ((fn_t)v517)(((uint64_t)v514 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v514->f0x50_64 = *(uint64_u *)&local_99[65];
        v514->f0x58_64 = v517;
        v515 = *(uint64_u *)&local_99[81];
        v514->f0x60_64 = v515;
    }
    if (v515 != 0) {
        ((fn_t)v515)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697150;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xdd6f8318;
    v518 = (struct s_143685f40_160 *)sub_1436923b0(&local_ac);
    if ((void *)v518 == local_a8) {
        v519 = *(uint64_u *)&local_99[81];
    } else {
        v520 = v518->f0x60_64;
        if (v520 != 0) {
            ((fn_t)v520)(((uint64_t)v518 + 15) & 0xfffffffffffffff0);
        }
        v521 = *(uint64_u *)&local_99[73];
        if (v521 != 0) {
            ((fn_t)v521)(((uint64_t)v518 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v518->f0x50_64 = *(uint64_u *)&local_99[65];
        v518->f0x58_64 = v521;
        v519 = *(uint64_u *)&local_99[81];
        v518->f0x60_64 = v519;
    }
    if (v519 != 0) {
        ((fn_t)v519)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697200;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x2c6766fa;
    v522 = (struct s_143685f40_161 *)sub_1436923b0(&local_ac);
    if ((void *)v522 == local_a8) {
        v523 = *(uint64_u *)&local_99[81];
    } else {
        v524 = v522->f0x60_64;
        if (v524 != 0) {
            ((fn_t)v524)(((uint64_t)v522 + 15) & 0xfffffffffffffff0);
        }
        v525 = *(uint64_u *)&local_99[73];
        if (v525 != 0) {
            ((fn_t)v525)(((uint64_t)v522 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v522->f0x50_64 = *(uint64_u *)&local_99[65];
        v522->f0x58_64 = v525;
        v523 = *(uint64_u *)&local_99[81];
        v522->f0x60_64 = v523;
    }
    if (v523 != 0) {
        ((fn_t)v523)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436972a0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x1e3d5b23;
    v526 = (struct s_143685f40_162 *)sub_1436923b0(&local_ac);
    if ((void *)v526 == local_a8) {
        v527 = *(uint64_u *)&local_99[81];
    } else {
        v528 = v526->f0x60_64;
        if (v528 != 0) {
            ((fn_t)v528)(((uint64_t)v526 + 15) & 0xfffffffffffffff0);
        }
        v529 = *(uint64_u *)&local_99[73];
        if (v529 != 0) {
            ((fn_t)v529)(((uint64_t)v526 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v526->f0x50_64 = *(uint64_u *)&local_99[65];
        v526->f0x58_64 = v529;
        v527 = *(uint64_u *)&local_99[81];
        v526->f0x60_64 = v527;
    }
    if (v527 != 0) {
        ((fn_t)v527)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697340;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xb12305d9;
    v530 = (struct s_143685f40_163 *)sub_1436923b0(&local_ac);
    if ((void *)v530 == local_a8) {
        v531 = *(uint64_u *)&local_99[81];
    } else {
        v532 = v530->f0x60_64;
        if (v532 != 0) {
            ((fn_t)v532)(((uint64_t)v530 + 15) & 0xfffffffffffffff0);
        }
        v533 = *(uint64_u *)&local_99[73];
        if (v533 != 0) {
            ((fn_t)v533)(((uint64_t)v530 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v530->f0x50_64 = *(uint64_u *)&local_99[65];
        v530->f0x58_64 = v533;
        v531 = *(uint64_u *)&local_99[81];
        v530->f0x60_64 = v531;
    }
    if (v531 != 0) {
        ((fn_t)v531)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436973e0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xf5292d1e;
    v534 = (struct s_143685f40_164 *)sub_1436923b0(&local_ac);
    if ((void *)v534 == local_a8) {
        v535 = *(uint64_u *)&local_99[81];
    } else {
        v536 = v534->f0x60_64;
        if (v536 != 0) {
            ((fn_t)v536)(((uint64_t)v534 + 15) & 0xfffffffffffffff0);
        }
        v537 = *(uint64_u *)&local_99[73];
        if (v537 != 0) {
            ((fn_t)v537)(((uint64_t)v534 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v534->f0x50_64 = *(uint64_u *)&local_99[65];
        v534->f0x58_64 = v537;
        v535 = *(uint64_u *)&local_99[81];
        v534->f0x60_64 = v535;
    }
    if (v535 != 0) {
        ((fn_t)v535)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697480;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xd5d918d0;
    v538 = (struct s_143685f40_165 *)sub_1436923b0(&local_ac);
    if ((void *)v538 == local_a8) {
        v539 = *(uint64_u *)&local_99[81];
    } else {
        v540 = v538->f0x60_64;
        if (v540 != 0) {
            ((fn_t)v540)(((uint64_t)v538 + 15) & 0xfffffffffffffff0);
        }
        v541 = *(uint64_u *)&local_99[73];
        if (v541 != 0) {
            ((fn_t)v541)(((uint64_t)v538 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v538->f0x50_64 = *(uint64_u *)&local_99[65];
        v538->f0x58_64 = v541;
        v539 = *(uint64_u *)&local_99[81];
        v538->f0x60_64 = v539;
    }
    if (v539 != 0) {
        ((fn_t)v539)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697520;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x47008ed;
    v542 = (struct s_143685f40_166 *)sub_1436923b0(&local_ac);
    if ((void *)v542 == local_a8) {
        v543 = *(uint64_u *)&local_99[81];
    } else {
        v544 = v542->f0x60_64;
        if (v544 != 0) {
            ((fn_t)v544)(((uint64_t)v542 + 15) & 0xfffffffffffffff0);
        }
        v545 = *(uint64_u *)&local_99[73];
        if (v545 != 0) {
            ((fn_t)v545)(((uint64_t)v542 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v542->f0x50_64 = *(uint64_u *)&local_99[65];
        v542->f0x58_64 = v545;
        v543 = *(uint64_u *)&local_99[81];
        v542->f0x60_64 = v543;
    }
    if (v543 != 0) {
        ((fn_t)v543)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436975d0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x5e37caeb;
    v546 = (struct s_143685f40_167 *)sub_1436923b0(&local_ac);
    if ((void *)v546 == local_a8) {
        v547 = *(uint64_u *)&local_99[81];
    } else {
        v548 = v546->f0x60_64;
        if (v548 != 0) {
            ((fn_t)v548)(((uint64_t)v546 + 15) & 0xfffffffffffffff0);
        }
        v549 = *(uint64_u *)&local_99[73];
        if (v549 != 0) {
            ((fn_t)v549)(((uint64_t)v546 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v546->f0x50_64 = *(uint64_u *)&local_99[65];
        v546->f0x58_64 = v549;
        v547 = *(uint64_u *)&local_99[81];
        v546->f0x60_64 = v547;
    }
    if (v547 != 0) {
        ((fn_t)v547)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697680;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x109743ad;
    v550 = (struct s_143685f40_168 *)sub_1436923b0(&local_ac);
    if ((void *)v550 == local_a8) {
        v551 = *(uint64_u *)&local_99[81];
    } else {
        v552 = v550->f0x60_64;
        if (v552 != 0) {
            ((fn_t)v552)(((uint64_t)v550 + 15) & 0xfffffffffffffff0);
        }
        v553 = *(uint64_u *)&local_99[73];
        if (v553 != 0) {
            ((fn_t)v553)(((uint64_t)v550 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v550->f0x50_64 = *(uint64_u *)&local_99[65];
        v550->f0x58_64 = v553;
        v551 = *(uint64_u *)&local_99[81];
        v550->f0x60_64 = v551;
    }
    if (v551 != 0) {
        ((fn_t)v551)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697730;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x7957399;
    v554 = (struct s_143685f40_169 *)sub_1436923b0(&local_ac);
    if ((void *)v554 == local_a8) {
        v555 = *(uint64_u *)&local_99[81];
    } else {
        v556 = v554->f0x60_64;
        if (v556 != 0) {
            ((fn_t)v556)(((uint64_t)v554 + 15) & 0xfffffffffffffff0);
        }
        v557 = *(uint64_u *)&local_99[73];
        if (v557 != 0) {
            ((fn_t)v557)(((uint64_t)v554 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v554->f0x50_64 = *(uint64_u *)&local_99[65];
        v554->f0x58_64 = v557;
        v555 = *(uint64_u *)&local_99[81];
        v554->f0x60_64 = v555;
    }
    if (v555 != 0) {
        ((fn_t)v555)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436977d0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xd7db319f;
    v558 = (struct s_143685f40_170 *)sub_1436923b0(&local_ac);
    if ((void *)v558 == local_a8) {
        v559 = *(uint64_u *)&local_99[81];
    } else {
        v560 = v558->f0x60_64;
        if (v560 != 0) {
            ((fn_t)v560)(((uint64_t)v558 + 15) & 0xfffffffffffffff0);
        }
        v561 = *(uint64_u *)&local_99[73];
        if (v561 != 0) {
            ((fn_t)v561)(((uint64_t)v558 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v558->f0x50_64 = *(uint64_u *)&local_99[65];
        v558->f0x58_64 = v561;
        v559 = *(uint64_u *)&local_99[81];
        v558->f0x60_64 = v559;
    }
    if (v559 != 0) {
        ((fn_t)v559)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697880;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xc557a19f;
    v562 = (struct s_143685f40_171 *)sub_1436923b0(&local_ac);
    if ((void *)v562 == local_a8) {
        v563 = *(uint64_u *)&local_99[81];
    } else {
        v564 = v562->f0x60_64;
        if (v564 != 0) {
            ((fn_t)v564)(((uint64_t)v562 + 15) & 0xfffffffffffffff0);
        }
        v565 = *(uint64_u *)&local_99[73];
        if (v565 != 0) {
            ((fn_t)v565)(((uint64_t)v562 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v562->f0x50_64 = *(uint64_u *)&local_99[65];
        v562->f0x58_64 = v565;
        v563 = *(uint64_u *)&local_99[81];
        v562->f0x60_64 = v563;
    }
    if (v563 != 0) {
        ((fn_t)v563)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697920;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xbd00aea7;
    v566 = (struct s_143685f40_172 *)sub_1436923b0(&local_ac);
    if ((void *)v566 == local_a8) {
        v567 = *(uint64_u *)&local_99[81];
    } else {
        v568 = v566->f0x60_64;
        if (v568 != 0) {
            ((fn_t)v568)(((uint64_t)v566 + 15) & 0xfffffffffffffff0);
        }
        v569 = *(uint64_u *)&local_99[73];
        if (v569 != 0) {
            ((fn_t)v569)(((uint64_t)v566 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v566->f0x50_64 = *(uint64_u *)&local_99[65];
        v566->f0x58_64 = v569;
        v567 = *(uint64_u *)&local_99[81];
        v566->f0x60_64 = v567;
    }
    if (v567 != 0) {
        ((fn_t)v567)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436979c0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xa4f6f7fe;
    v570 = (struct s_143685f40_173 *)sub_1436923b0(&local_ac);
    if ((void *)v570 == local_a8) {
        v571 = *(uint64_u *)&local_99[81];
    } else {
        v572 = v570->f0x60_64;
        if (v572 != 0) {
            ((fn_t)v572)(((uint64_t)v570 + 15) & 0xfffffffffffffff0);
        }
        v573 = *(uint64_u *)&local_99[73];
        if (v573 != 0) {
            ((fn_t)v573)(((uint64_t)v570 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v570->f0x50_64 = *(uint64_u *)&local_99[65];
        v570->f0x58_64 = v573;
        v571 = *(uint64_u *)&local_99[81];
        v570->f0x60_64 = v571;
    }
    if (v571 != 0) {
        ((fn_t)v571)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697a60;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x5fa5ba2;
    v574 = (struct s_143685f40_174 *)sub_1436923b0(&local_ac);
    if ((void *)v574 == local_a8) {
        v575 = *(uint64_u *)&local_99[81];
    } else {
        v576 = v574->f0x60_64;
        if (v576 != 0) {
            ((fn_t)v576)(((uint64_t)v574 + 15) & 0xfffffffffffffff0);
        }
        v577 = *(uint64_u *)&local_99[73];
        if (v577 != 0) {
            ((fn_t)v577)(((uint64_t)v574 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v574->f0x50_64 = *(uint64_u *)&local_99[65];
        v574->f0x58_64 = v577;
        v575 = *(uint64_u *)&local_99[81];
        v574->f0x60_64 = v575;
    }
    if (v575 != 0) {
        ((fn_t)v575)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697b10;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xc86f9784;
    v578 = (struct s_143685f40_175 *)sub_1436923b0(&local_ac);
    if ((void *)v578 == local_a8) {
        v579 = *(uint64_u *)&local_99[81];
    } else {
        v580 = v578->f0x60_64;
        if (v580 != 0) {
            ((fn_t)v580)(((uint64_t)v578 + 15) & 0xfffffffffffffff0);
        }
        v581 = *(uint64_u *)&local_99[73];
        if (v581 != 0) {
            ((fn_t)v581)(((uint64_t)v578 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v578->f0x50_64 = *(uint64_u *)&local_99[65];
        v578->f0x58_64 = v581;
        v579 = *(uint64_u *)&local_99[81];
        v578->f0x60_64 = v579;
    }
    if (v579 != 0) {
        ((fn_t)v579)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697bb0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x27782d1e;
    v582 = (struct s_143685f40_176 *)sub_1436923b0(&local_ac);
    if ((void *)v582 == local_a8) {
        v583 = *(uint64_u *)&local_99[81];
    } else {
        v584 = v582->f0x60_64;
        if (v584 != 0) {
            ((fn_t)v584)(((uint64_t)v582 + 15) & 0xfffffffffffffff0);
        }
        v585 = *(uint64_u *)&local_99[73];
        if (v585 != 0) {
            ((fn_t)v585)(((uint64_t)v582 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v582->f0x50_64 = *(uint64_u *)&local_99[65];
        v582->f0x58_64 = v585;
        v583 = *(uint64_u *)&local_99[81];
        v582->f0x60_64 = v583;
    }
    if (v583 != 0) {
        ((fn_t)v583)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697c60;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x9d1578a5;
    v586 = (struct s_143685f40_177 *)sub_1436923b0(&local_ac);
    if ((void *)v586 == local_a8) {
        v587 = *(uint64_u *)&local_99[81];
    } else {
        v588 = v586->f0x60_64;
        if (v588 != 0) {
            ((fn_t)v588)(((uint64_t)v586 + 15) & 0xfffffffffffffff0);
        }
        v589 = *(uint64_u *)&local_99[73];
        if (v589 != 0) {
            ((fn_t)v589)(((uint64_t)v586 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v586->f0x50_64 = *(uint64_u *)&local_99[65];
        v586->f0x58_64 = v589;
        v587 = *(uint64_u *)&local_99[81];
        v586->f0x60_64 = v587;
    }
    if (v587 != 0) {
        ((fn_t)v587)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697d00;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x68e70481;
    v590 = (struct s_143685f40_178 *)sub_1436923b0(&local_ac);
    if ((void *)v590 == local_a8) {
        v591 = *(uint64_u *)&local_99[81];
    } else {
        v592 = v590->f0x60_64;
        if (v592 != 0) {
            ((fn_t)v592)(((uint64_t)v590 + 15) & 0xfffffffffffffff0);
        }
        v593 = *(uint64_u *)&local_99[73];
        if (v593 != 0) {
            ((fn_t)v593)(((uint64_t)v590 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v590->f0x50_64 = *(uint64_u *)&local_99[65];
        v590->f0x58_64 = v593;
        v591 = *(uint64_u *)&local_99[81];
        v590->f0x60_64 = v591;
    }
    if (v591 != 0) {
        ((fn_t)v591)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697da0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xf819f594;
    v594 = (struct s_143685f40_179 *)sub_1436923b0(&local_ac);
    if ((void *)v594 == local_a8) {
        v595 = *(uint64_u *)&local_99[81];
    } else {
        v596 = v594->f0x60_64;
        if (v596 != 0) {
            ((fn_t)v596)(((uint64_t)v594 + 15) & 0xfffffffffffffff0);
        }
        v597 = *(uint64_u *)&local_99[73];
        if (v597 != 0) {
            ((fn_t)v597)(((uint64_t)v594 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v594->f0x50_64 = *(uint64_u *)&local_99[65];
        v594->f0x58_64 = v597;
        v595 = *(uint64_u *)&local_99[81];
        v594->f0x60_64 = v595;
    }
    if (v595 != 0) {
        ((fn_t)v595)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697e40;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x328adb2a;
    v598 = (struct s_143685f40_180 *)sub_1436923b0(&local_ac);
    if ((void *)v598 == local_a8) {
        v599 = *(uint64_u *)&local_99[81];
    } else {
        v600 = v598->f0x60_64;
        if (v600 != 0) {
            ((fn_t)v600)(((uint64_t)v598 + 15) & 0xfffffffffffffff0);
        }
        v601 = *(uint64_u *)&local_99[73];
        if (v601 != 0) {
            ((fn_t)v601)(((uint64_t)v598 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v598->f0x50_64 = *(uint64_u *)&local_99[65];
        v598->f0x58_64 = v601;
        v599 = *(uint64_u *)&local_99[81];
        v598->f0x60_64 = v599;
    }
    if (v599 != 0) {
        ((fn_t)v599)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697ee0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xbb095177;
    v602 = (struct s_143685f40_181 *)sub_1436923b0(&local_ac);
    if ((void *)v602 == local_a8) {
        v603 = *(uint64_u *)&local_99[81];
    } else {
        v604 = v602->f0x60_64;
        if (v604 != 0) {
            ((fn_t)v604)(((uint64_t)v602 + 15) & 0xfffffffffffffff0);
        }
        v605 = *(uint64_u *)&local_99[73];
        if (v605 != 0) {
            ((fn_t)v605)(((uint64_t)v602 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v602->f0x50_64 = *(uint64_u *)&local_99[65];
        v602->f0x58_64 = v605;
        v603 = *(uint64_u *)&local_99[81];
        v602->f0x60_64 = v603;
    }
    if (v603 != 0) {
        ((fn_t)v603)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143697f80;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x6095d8b0;
    v606 = (struct s_143685f40_182 *)sub_1436923b0(&local_ac);
    if ((void *)v606 == local_a8) {
        v607 = *(uint64_u *)&local_99[81];
    } else {
        v608 = v606->f0x60_64;
        if (v608 != 0) {
            ((fn_t)v608)(((uint64_t)v606 + 15) & 0xfffffffffffffff0);
        }
        v609 = *(uint64_u *)&local_99[73];
        if (v609 != 0) {
            ((fn_t)v609)(((uint64_t)v606 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v606->f0x50_64 = *(uint64_u *)&local_99[65];
        v606->f0x58_64 = v609;
        v607 = *(uint64_u *)&local_99[81];
        v606->f0x60_64 = v607;
    }
    if (v607 != 0) {
        ((fn_t)v607)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698020;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xbd73b49b;
    v610 = (struct s_143685f40_183 *)sub_1436923b0(&local_ac);
    if ((void *)v610 == local_a8) {
        v611 = *(uint64_u *)&local_99[81];
    } else {
        v612 = v610->f0x60_64;
        if (v612 != 0) {
            ((fn_t)v612)(((uint64_t)v610 + 15) & 0xfffffffffffffff0);
        }
        v613 = *(uint64_u *)&local_99[73];
        if (v613 != 0) {
            ((fn_t)v613)(((uint64_t)v610 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v610->f0x50_64 = *(uint64_u *)&local_99[65];
        v610->f0x58_64 = v613;
        v611 = *(uint64_u *)&local_99[81];
        v610->f0x60_64 = v611;
    }
    if (v611 != 0) {
        ((fn_t)v611)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436980c0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x3ede38fc;
    v614 = (struct s_143685f40_184 *)sub_1436923b0(&local_ac);
    if ((void *)v614 == local_a8) {
        v615 = *(uint64_u *)&local_99[81];
    } else {
        v616 = v614->f0x60_64;
        if (v616 != 0) {
            ((fn_t)v616)(((uint64_t)v614 + 15) & 0xfffffffffffffff0);
        }
        v617 = *(uint64_u *)&local_99[73];
        if (v617 != 0) {
            ((fn_t)v617)(((uint64_t)v614 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v614->f0x50_64 = *(uint64_u *)&local_99[65];
        v614->f0x58_64 = v617;
        v615 = *(uint64_u *)&local_99[81];
        v614->f0x60_64 = v615;
    }
    if (v615 != 0) {
        ((fn_t)v615)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698160;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x285c3051;
    v618 = (struct s_143685f40_185 *)sub_1436923b0(&local_ac);
    if ((void *)v618 == local_a8) {
        v619 = *(uint64_u *)&local_99[81];
    } else {
        v620 = v618->f0x60_64;
        if (v620 != 0) {
            ((fn_t)v620)(((uint64_t)v618 + 15) & 0xfffffffffffffff0);
        }
        v621 = *(uint64_u *)&local_99[73];
        if (v621 != 0) {
            ((fn_t)v621)(((uint64_t)v618 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v618->f0x50_64 = *(uint64_u *)&local_99[65];
        v618->f0x58_64 = v621;
        v619 = *(uint64_u *)&local_99[81];
        v618->f0x60_64 = v619;
    }
    if (v619 != 0) {
        ((fn_t)v619)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698200;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xfdebc079;
    v622 = (struct s_143685f40_186 *)sub_1436923b0(&local_ac);
    if ((void *)v622 == local_a8) {
        v623 = *(uint64_u *)&local_99[81];
    } else {
        v624 = v622->f0x60_64;
        if (v624 != 0) {
            ((fn_t)v624)(((uint64_t)v622 + 15) & 0xfffffffffffffff0);
        }
        v625 = *(uint64_u *)&local_99[73];
        if (v625 != 0) {
            ((fn_t)v625)(((uint64_t)v622 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v622->f0x50_64 = *(uint64_u *)&local_99[65];
        v622->f0x58_64 = v625;
        v623 = *(uint64_u *)&local_99[81];
        v622->f0x60_64 = v623;
    }
    if (v623 != 0) {
        ((fn_t)v623)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436982a0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x7c46049;
    v626 = (struct s_143685f40_187 *)sub_1436923b0(&local_ac);
    if ((void *)v626 == local_a8) {
        v627 = *(uint64_u *)&local_99[81];
    } else {
        v628 = v626->f0x60_64;
        if (v628 != 0) {
            ((fn_t)v628)(((uint64_t)v626 + 15) & 0xfffffffffffffff0);
        }
        v629 = *(uint64_u *)&local_99[73];
        if (v629 != 0) {
            ((fn_t)v629)(((uint64_t)v626 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v626->f0x50_64 = *(uint64_u *)&local_99[65];
        v626->f0x58_64 = v629;
        v627 = *(uint64_u *)&local_99[81];
        v626->f0x60_64 = v627;
    }
    if (v627 != 0) {
        ((fn_t)v627)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698340;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x585c293b;
    v630 = (struct s_143685f40_188 *)sub_1436923b0(&local_ac);
    if ((void *)v630 == local_a8) {
        v631 = *(uint64_u *)&local_99[81];
    } else {
        v632 = v630->f0x60_64;
        if (v632 != 0) {
            ((fn_t)v632)(((uint64_t)v630 + 15) & 0xfffffffffffffff0);
        }
        v633 = *(uint64_u *)&local_99[73];
        if (v633 != 0) {
            ((fn_t)v633)(((uint64_t)v630 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v630->f0x50_64 = *(uint64_u *)&local_99[65];
        v630->f0x58_64 = v633;
        v631 = *(uint64_u *)&local_99[81];
        v630->f0x60_64 = v631;
    }
    if (v631 != 0) {
        ((fn_t)v631)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436983e0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xe6c15332;
    v634 = (struct s_143685f40_189 *)sub_1436923b0(&local_ac);
    if ((void *)v634 == local_a8) {
        v635 = *(uint64_u *)&local_99[81];
    } else {
        v636 = v634->f0x60_64;
        if (v636 != 0) {
            ((fn_t)v636)(((uint64_t)v634 + 15) & 0xfffffffffffffff0);
        }
        v637 = *(uint64_u *)&local_99[73];
        if (v637 != 0) {
            ((fn_t)v637)(((uint64_t)v634 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v634->f0x50_64 = *(uint64_u *)&local_99[65];
        v634->f0x58_64 = v637;
        v635 = *(uint64_u *)&local_99[81];
        v634->f0x60_64 = v635;
    }
    if (v635 != 0) {
        ((fn_t)v635)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698480;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x6d9f88c3;
    v638 = (struct s_143685f40_190 *)sub_1436923b0(&local_ac);
    if ((void *)v638 == local_a8) {
        v639 = *(uint64_u *)&local_99[81];
    } else {
        v640 = v638->f0x60_64;
        if (v640 != 0) {
            ((fn_t)v640)(((uint64_t)v638 + 15) & 0xfffffffffffffff0);
        }
        v641 = *(uint64_u *)&local_99[73];
        if (v641 != 0) {
            ((fn_t)v641)(((uint64_t)v638 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v638->f0x50_64 = *(uint64_u *)&local_99[65];
        v638->f0x58_64 = v641;
        v639 = *(uint64_u *)&local_99[81];
        v638->f0x60_64 = v639;
    }
    if (v639 != 0) {
        ((fn_t)v639)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698530;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x9121a8de;
    v642 = (struct s_143685f40_191 *)sub_1436923b0(&local_ac);
    if ((void *)v642 == local_a8) {
        v643 = *(uint64_u *)&local_99[81];
    } else {
        v644 = v642->f0x60_64;
        if (v644 != 0) {
            ((fn_t)v644)(((uint64_t)v642 + 15) & 0xfffffffffffffff0);
        }
        v645 = *(uint64_u *)&local_99[73];
        if (v645 != 0) {
            ((fn_t)v645)(((uint64_t)v642 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v642->f0x50_64 = *(uint64_u *)&local_99[65];
        v642->f0x58_64 = v645;
        v643 = *(uint64_u *)&local_99[81];
        v642->f0x60_64 = v643;
    }
    if (v643 != 0) {
        ((fn_t)v643)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436985e0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x41753e2e;
    v646 = (struct s_143685f40_192 *)sub_1436923b0(&local_ac);
    if ((void *)v646 == local_a8) {
        v647 = *(uint64_u *)&local_99[81];
    } else {
        v648 = v646->f0x60_64;
        if (v648 != 0) {
            ((fn_t)v648)(((uint64_t)v646 + 15) & 0xfffffffffffffff0);
        }
        v649 = *(uint64_u *)&local_99[73];
        if (v649 != 0) {
            ((fn_t)v649)(((uint64_t)v646 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v646->f0x50_64 = *(uint64_u *)&local_99[65];
        v646->f0x58_64 = v649;
        v647 = *(uint64_u *)&local_99[81];
        v646->f0x60_64 = v647;
    }
    if (v647 != 0) {
        ((fn_t)v647)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698680;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x42265ef4;
    v650 = (struct s_143685f40_193 *)sub_1436923b0(&local_ac);
    if ((void *)v650 == local_a8) {
        v651 = *(uint64_u *)&local_99[81];
    } else {
        v652 = v650->f0x60_64;
        if (v652 != 0) {
            ((fn_t)v652)(((uint64_t)v650 + 15) & 0xfffffffffffffff0);
        }
        v653 = *(uint64_u *)&local_99[73];
        if (v653 != 0) {
            ((fn_t)v653)(((uint64_t)v650 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v650->f0x50_64 = *(uint64_u *)&local_99[65];
        v650->f0x58_64 = v653;
        v651 = *(uint64_u *)&local_99[81];
        v650->f0x60_64 = v651;
    }
    if (v651 != 0) {
        ((fn_t)v651)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_145bde140;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x7f7b4b54;
    v654 = (struct s_143685f40_194 *)sub_1436923b0(&local_ac);
    if ((void *)v654 == local_a8) {
        v655 = *(uint64_u *)&local_99[81];
    } else {
        v656 = v654->f0x60_64;
        if (v656 != 0) {
            ((fn_t)v656)(((uint64_t)v654 + 15) & 0xfffffffffffffff0);
        }
        v657 = *(uint64_u *)&local_99[73];
        if (v657 != 0) {
            ((fn_t)v657)(((uint64_t)v654 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v654->f0x50_64 = *(uint64_u *)&local_99[65];
        v654->f0x58_64 = v657;
        v655 = *(uint64_u *)&local_99[81];
        v654->f0x60_64 = v655;
    }
    if (v655 != 0) {
        ((fn_t)v655)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_145856560;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xbc326404;
    v658 = (struct s_143685f40_195 *)sub_1436923b0(&local_ac);
    if ((void *)v658 == local_a8) {
        v659 = *(uint64_u *)&local_99[81];
    } else {
        v660 = v658->f0x60_64;
        if (v660 != 0) {
            ((fn_t)v660)(((uint64_t)v658 + 15) & 0xfffffffffffffff0);
        }
        v661 = *(uint64_u *)&local_99[73];
        if (v661 != 0) {
            ((fn_t)v661)(((uint64_t)v658 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v658->f0x50_64 = *(uint64_u *)&local_99[65];
        v658->f0x58_64 = v661;
        v659 = *(uint64_u *)&local_99[81];
        v658->f0x60_64 = v659;
    }
    if (v659 != 0) {
        ((fn_t)v659)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698720;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xbb1dfc6f;
    v662 = (struct s_143685f40_196 *)sub_1436923b0(&local_ac);
    if ((void *)v662 == local_a8) {
        v663 = *(uint64_u *)&local_99[81];
    } else {
        v664 = v662->f0x60_64;
        if (v664 != 0) {
            ((fn_t)v664)(((uint64_t)v662 + 15) & 0xfffffffffffffff0);
        }
        v665 = *(uint64_u *)&local_99[73];
        if (v665 != 0) {
            ((fn_t)v665)(((uint64_t)v662 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v662->f0x50_64 = *(uint64_u *)&local_99[65];
        v662->f0x58_64 = v665;
        v663 = *(uint64_u *)&local_99[81];
        v662->f0x60_64 = v663;
    }
    if (v663 != 0) {
        ((fn_t)v663)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436987c0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xfa7cd27f;
    v666 = (struct s_143685f40_197 *)sub_1436923b0(&local_ac);
    if ((void *)v666 == local_a8) {
        v667 = *(uint64_u *)&local_99[81];
    } else {
        v668 = v666->f0x60_64;
        if (v668 != 0) {
            ((fn_t)v668)(((uint64_t)v666 + 15) & 0xfffffffffffffff0);
        }
        v669 = *(uint64_u *)&local_99[73];
        if (v669 != 0) {
            ((fn_t)v669)(((uint64_t)v666 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v666->f0x50_64 = *(uint64_u *)&local_99[65];
        v666->f0x58_64 = v669;
        v667 = *(uint64_u *)&local_99[81];
        v666->f0x60_64 = v667;
    }
    if (v667 != 0) {
        ((fn_t)v667)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1458565a0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x7c4e820a;
    v670 = (struct s_143685f40_198 *)sub_1436923b0(&local_ac);
    if ((void *)v670 == local_a8) {
        v671 = *(uint64_u *)&local_99[81];
    } else {
        v672 = v670->f0x60_64;
        if (v672 != 0) {
            ((fn_t)v672)(((uint64_t)v670 + 15) & 0xfffffffffffffff0);
        }
        v673 = *(uint64_u *)&local_99[73];
        if (v673 != 0) {
            ((fn_t)v673)(((uint64_t)v670 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v670->f0x50_64 = *(uint64_u *)&local_99[65];
        v670->f0x58_64 = v673;
        v671 = *(uint64_u *)&local_99[81];
        v670->f0x60_64 = v671;
    }
    if (v671 != 0) {
        ((fn_t)v671)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1458565e0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xb001e5ed;
    v674 = (struct s_143685f40_199 *)sub_1436923b0(&local_ac);
    if ((void *)v674 == local_a8) {
        v675 = *(uint64_u *)&local_99[81];
    } else {
        v676 = v674->f0x60_64;
        if (v676 != 0) {
            ((fn_t)v676)(((uint64_t)v674 + 15) & 0xfffffffffffffff0);
        }
        v677 = *(uint64_u *)&local_99[73];
        if (v677 != 0) {
            ((fn_t)v677)(((uint64_t)v674 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v674->f0x50_64 = *(uint64_u *)&local_99[65];
        v674->f0x58_64 = v677;
        v675 = *(uint64_u *)&local_99[81];
        v674->f0x60_64 = v675;
    }
    if (v675 != 0) {
        ((fn_t)v675)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698860;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xf0d89ac9;
    v678 = (struct s_143685f40_200 *)sub_1436923b0(&local_ac);
    if ((void *)v678 == local_a8) {
        v679 = *(uint64_u *)&local_99[81];
    } else {
        v680 = v678->f0x60_64;
        if (v680 != 0) {
            ((fn_t)v680)(((uint64_t)v678 + 15) & 0xfffffffffffffff0);
        }
        v681 = *(uint64_u *)&local_99[73];
        if (v681 != 0) {
            ((fn_t)v681)(((uint64_t)v678 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v678->f0x50_64 = *(uint64_u *)&local_99[65];
        v678->f0x58_64 = v681;
        v679 = *(uint64_u *)&local_99[81];
        v678->f0x60_64 = v679;
    }
    if (v679 != 0) {
        ((fn_t)v679)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698900;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xdcd2acdb;
    v682 = (struct s_143685f40_201 *)sub_1436923b0(&local_ac);
    if ((void *)v682 == local_a8) {
        v683 = *(uint64_u *)&local_99[81];
    } else {
        v684 = v682->f0x60_64;
        if (v684 != 0) {
            ((fn_t)v684)(((uint64_t)v682 + 15) & 0xfffffffffffffff0);
        }
        v685 = *(uint64_u *)&local_99[73];
        if (v685 != 0) {
            ((fn_t)v685)(((uint64_t)v682 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v682->f0x50_64 = *(uint64_u *)&local_99[65];
        v682->f0x58_64 = v685;
        v683 = *(uint64_u *)&local_99[81];
        v682->f0x60_64 = v683;
    }
    if (v683 != 0) {
        ((fn_t)v683)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_145856650;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xe4c25d0d;
    v686 = (struct s_143685f40_202 *)sub_1436923b0(&local_ac);
    if ((void *)v686 == local_a8) {
        v687 = *(uint64_u *)&local_99[81];
    } else {
        v688 = v686->f0x60_64;
        if (v688 != 0) {
            ((fn_t)v688)(((uint64_t)v686 + 15) & 0xfffffffffffffff0);
        }
        v689 = *(uint64_u *)&local_99[73];
        if (v689 != 0) {
            ((fn_t)v689)(((uint64_t)v686 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v686->f0x50_64 = *(uint64_u *)&local_99[65];
        v686->f0x58_64 = v689;
        v687 = *(uint64_u *)&local_99[81];
        v686->f0x60_64 = v687;
    }
    if (v687 != 0) {
        ((fn_t)v687)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_145856690;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x6cf22337;
    v690 = (struct s_143685f40_203 *)sub_1436923b0(&local_ac);
    if ((void *)v690 == local_a8) {
        v691 = *(uint64_u *)&local_99[81];
    } else {
        v692 = v690->f0x60_64;
        if (v692 != 0) {
            ((fn_t)v692)(((uint64_t)v690 + 15) & 0xfffffffffffffff0);
        }
        v693 = *(uint64_u *)&local_99[73];
        if (v693 != 0) {
            ((fn_t)v693)(((uint64_t)v690 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v690->f0x50_64 = *(uint64_u *)&local_99[65];
        v690->f0x58_64 = v693;
        v691 = *(uint64_u *)&local_99[81];
        v690->f0x60_64 = v691;
    }
    if (v691 != 0) {
        ((fn_t)v691)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436989a0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xc52aeb1e;
    v694 = (struct s_143685f40_204 *)sub_1436923b0(&local_ac);
    if ((void *)v694 == local_a8) {
        v695 = *(uint64_u *)&local_99[81];
    } else {
        v696 = v694->f0x60_64;
        if (v696 != 0) {
            ((fn_t)v696)(((uint64_t)v694 + 15) & 0xfffffffffffffff0);
        }
        v697 = *(uint64_u *)&local_99[73];
        if (v697 != 0) {
            ((fn_t)v697)(((uint64_t)v694 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v694->f0x50_64 = *(uint64_u *)&local_99[65];
        v694->f0x58_64 = v697;
        v695 = *(uint64_u *)&local_99[81];
        v694->f0x60_64 = v695;
    }
    if (v695 != 0) {
        ((fn_t)v695)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698a40;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x44558e2;
    v698 = (struct s_143685f40_205 *)sub_1436923b0(&local_ac);
    if ((void *)v698 == local_a8) {
        v699 = *(uint64_u *)&local_99[81];
    } else {
        v700 = v698->f0x60_64;
        if (v700 != 0) {
            ((fn_t)v700)(((uint64_t)v698 + 15) & 0xfffffffffffffff0);
        }
        v701 = *(uint64_u *)&local_99[73];
        if (v701 != 0) {
            ((fn_t)v701)(((uint64_t)v698 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v698->f0x50_64 = *(uint64_u *)&local_99[65];
        v698->f0x58_64 = v701;
        v699 = *(uint64_u *)&local_99[81];
        v698->f0x60_64 = v699;
    }
    if (v699 != 0) {
        ((fn_t)v699)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698af0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xa11a1668;
    v702 = (struct s_143685f40_206 *)sub_1436923b0(&local_ac);
    if ((void *)v702 == local_a8) {
        v703 = *(uint64_u *)&local_99[81];
    } else {
        v704 = v702->f0x60_64;
        if (v704 != 0) {
            ((fn_t)v704)(((uint64_t)v702 + 15) & 0xfffffffffffffff0);
        }
        v705 = *(uint64_u *)&local_99[73];
        if (v705 != 0) {
            ((fn_t)v705)(((uint64_t)v702 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v702->f0x50_64 = *(uint64_u *)&local_99[65];
        v702->f0x58_64 = v705;
        v703 = *(uint64_u *)&local_99[81];
        v702->f0x60_64 = v703;
    }
    if (v703 != 0) {
        ((fn_t)v703)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698b90;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xbfd17844;
    v706 = (struct s_143685f40_207 *)sub_1436923b0(&local_ac);
    if ((void *)v706 == local_a8) {
        v707 = *(uint64_u *)&local_99[81];
    } else {
        v708 = v706->f0x60_64;
        if (v708 != 0) {
            ((fn_t)v708)(((uint64_t)v706 + 15) & 0xfffffffffffffff0);
        }
        v709 = *(uint64_u *)&local_99[73];
        if (v709 != 0) {
            ((fn_t)v709)(((uint64_t)v706 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v706->f0x50_64 = *(uint64_u *)&local_99[65];
        v706->f0x58_64 = v709;
        v707 = *(uint64_u *)&local_99[81];
        v706->f0x60_64 = v707;
    }
    if (v707 != 0) {
        ((fn_t)v707)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698c30;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xb8495cf4;
    v710 = (struct s_143685f40_208 *)sub_1436923b0(&local_ac);
    if ((void *)v710 == local_a8) {
        v711 = *(uint64_u *)&local_99[81];
    } else {
        v712 = v710->f0x60_64;
        if (v712 != 0) {
            ((fn_t)v712)(((uint64_t)v710 + 15) & 0xfffffffffffffff0);
        }
        v713 = *(uint64_u *)&local_99[73];
        if (v713 != 0) {
            ((fn_t)v713)(((uint64_t)v710 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v710->f0x50_64 = *(uint64_u *)&local_99[65];
        v710->f0x58_64 = v713;
        v711 = *(uint64_u *)&local_99[81];
        v710->f0x60_64 = v711;
    }
    if (v711 != 0) {
        ((fn_t)v711)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698cd0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x78899cb3;
    v714 = (struct s_143685f40_209 *)sub_1436923b0(&local_ac);
    if ((void *)v714 == local_a8) {
        v715 = *(uint64_u *)&local_99[81];
    } else {
        v716 = v714->f0x60_64;
        if (v716 != 0) {
            ((fn_t)v716)(((uint64_t)v714 + 15) & 0xfffffffffffffff0);
        }
        v717 = *(uint64_u *)&local_99[73];
        if (v717 != 0) {
            ((fn_t)v717)(((uint64_t)v714 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v714->f0x50_64 = *(uint64_u *)&local_99[65];
        v714->f0x58_64 = v717;
        v715 = *(uint64_u *)&local_99[81];
        v714->f0x60_64 = v715;
    }
    if (v715 != 0) {
        ((fn_t)v715)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698d70;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xaef3c7a8;
    v718 = (struct s_143685f40_210 *)sub_1436923b0(&local_ac);
    if ((void *)v718 == local_a8) {
        v719 = *(uint64_u *)&local_99[81];
    } else {
        v720 = v718->f0x60_64;
        if (v720 != 0) {
            ((fn_t)v720)(((uint64_t)v718 + 15) & 0xfffffffffffffff0);
        }
        v721 = *(uint64_u *)&local_99[73];
        if (v721 != 0) {
            ((fn_t)v721)(((uint64_t)v718 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v718->f0x50_64 = *(uint64_u *)&local_99[65];
        v718->f0x58_64 = v721;
        v719 = *(uint64_u *)&local_99[81];
        v718->f0x60_64 = v719;
    }
    if (v719 != 0) {
        ((fn_t)v719)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_145868f90;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xe465ce34;
    v722 = (struct s_143685f40_211 *)sub_1436923b0(&local_ac);
    if ((void *)v722 == local_a8) {
        v723 = *(uint64_u *)&local_99[81];
    } else {
        v724 = v722->f0x60_64;
        if (v724 != 0) {
            ((fn_t)v724)(((uint64_t)v722 + 15) & 0xfffffffffffffff0);
        }
        v725 = *(uint64_u *)&local_99[73];
        if (v725 != 0) {
            ((fn_t)v725)(((uint64_t)v722 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v722->f0x50_64 = *(uint64_u *)&local_99[65];
        v722->f0x58_64 = v725;
        v723 = *(uint64_u *)&local_99[81];
        v722->f0x60_64 = v723;
    }
    if (v723 != 0) {
        ((fn_t)v723)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698e10;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xd7eed789;
    v726 = (struct s_143685f40_212 *)sub_1436923b0(&local_ac);
    if ((void *)v726 == local_a8) {
        v727 = *(uint64_u *)&local_99[81];
    } else {
        v728 = v726->f0x60_64;
        if (v728 != 0) {
            ((fn_t)v728)(((uint64_t)v726 + 15) & 0xfffffffffffffff0);
        }
        v729 = *(uint64_u *)&local_99[73];
        if (v729 != 0) {
            ((fn_t)v729)(((uint64_t)v726 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v726->f0x50_64 = *(uint64_u *)&local_99[65];
        v726->f0x58_64 = v729;
        v727 = *(uint64_u *)&local_99[81];
        v726->f0x60_64 = v727;
    }
    if (v727 != 0) {
        ((fn_t)v727)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1458566d0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x269cdec;
    v730 = (struct s_143685f40_213 *)sub_1436923b0(&local_ac);
    if ((void *)v730 == local_a8) {
        v731 = *(uint64_u *)&local_99[81];
    } else {
        v732 = v730->f0x60_64;
        if (v732 != 0) {
            ((fn_t)v732)(((uint64_t)v730 + 15) & 0xfffffffffffffff0);
        }
        v733 = *(uint64_u *)&local_99[73];
        if (v733 != 0) {
            ((fn_t)v733)(((uint64_t)v730 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v730->f0x50_64 = *(uint64_u *)&local_99[65];
        v730->f0x58_64 = v733;
        v731 = *(uint64_u *)&local_99[81];
        v730->f0x60_64 = v731;
    }
    if (v731 != 0) {
        ((fn_t)v731)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_145808cd0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x2b991c0d;
    v734 = (struct s_143685f40_214 *)sub_1436923b0(&local_ac);
    if ((void *)v734 == local_a8) {
        v735 = *(uint64_u *)&local_99[81];
    } else {
        v736 = v734->f0x60_64;
        if (v736 != 0) {
            ((fn_t)v736)(((uint64_t)v734 + 15) & 0xfffffffffffffff0);
        }
        v737 = *(uint64_u *)&local_99[73];
        if (v737 != 0) {
            ((fn_t)v737)(((uint64_t)v734 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v734->f0x50_64 = *(uint64_u *)&local_99[65];
        v734->f0x58_64 = v737;
        v735 = *(uint64_u *)&local_99[81];
        v734->f0x60_64 = v735;
    }
    if (v735 != 0) {
        ((fn_t)v735)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698ec0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x9bbe420e;
    v738 = (struct s_143685f40_215 *)sub_1436923b0(&local_ac);
    if ((void *)v738 == local_a8) {
        v739 = *(uint64_u *)&local_99[81];
    } else {
        v740 = v738->f0x60_64;
        if (v740 != 0) {
            ((fn_t)v740)(((uint64_t)v738 + 15) & 0xfffffffffffffff0);
        }
        v741 = *(uint64_u *)&local_99[73];
        if (v741 != 0) {
            ((fn_t)v741)(((uint64_t)v738 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v738->f0x50_64 = *(uint64_u *)&local_99[65];
        v738->f0x58_64 = v741;
        v739 = *(uint64_u *)&local_99[81];
        v738->f0x60_64 = v739;
    }
    if (v739 != 0) {
        ((fn_t)v739)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143698f60;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x5d7f902c;
    v742 = (struct s_143685f40_216 *)sub_1436923b0(&local_ac);
    if ((void *)v742 == local_a8) {
        v743 = *(uint64_u *)&local_99[81];
    } else {
        v744 = v742->f0x60_64;
        if (v744 != 0) {
            ((fn_t)v744)(((uint64_t)v742 + 15) & 0xfffffffffffffff0);
        }
        v745 = *(uint64_u *)&local_99[73];
        if (v745 != 0) {
            ((fn_t)v745)(((uint64_t)v742 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v742->f0x50_64 = *(uint64_u *)&local_99[65];
        v742->f0x58_64 = v745;
        v743 = *(uint64_u *)&local_99[81];
        v742->f0x60_64 = v743;
    }
    if (v743 != 0) {
        ((fn_t)v743)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699000;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x84e3a231;
    v746 = (struct s_143685f40_217 *)sub_1436923b0(&local_ac);
    if ((void *)v746 == local_a8) {
        v747 = *(uint64_u *)&local_99[81];
    } else {
        v748 = v746->f0x60_64;
        if (v748 != 0) {
            ((fn_t)v748)(((uint64_t)v746 + 15) & 0xfffffffffffffff0);
        }
        v749 = *(uint64_u *)&local_99[73];
        if (v749 != 0) {
            ((fn_t)v749)(((uint64_t)v746 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v746->f0x50_64 = *(uint64_u *)&local_99[65];
        v746->f0x58_64 = v749;
        v747 = *(uint64_u *)&local_99[81];
        v746->f0x60_64 = v747;
    }
    if (v747 != 0) {
        ((fn_t)v747)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436990a0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x116b3045;
    v750 = (struct s_143685f40_218 *)sub_1436923b0(&local_ac);
    if ((void *)v750 == local_a8) {
        v751 = *(uint64_u *)&local_99[81];
    } else {
        v752 = v750->f0x60_64;
        if (v752 != 0) {
            ((fn_t)v752)(((uint64_t)v750 + 15) & 0xfffffffffffffff0);
        }
        v753 = *(uint64_u *)&local_99[73];
        if (v753 != 0) {
            ((fn_t)v753)(((uint64_t)v750 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v750->f0x50_64 = *(uint64_u *)&local_99[65];
        v750->f0x58_64 = v753;
        v751 = *(uint64_u *)&local_99[81];
        v750->f0x60_64 = v751;
    }
    if (v751 != 0) {
        ((fn_t)v751)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699140;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xed2fca03;
    v754 = (struct s_143685f40_219 *)sub_1436923b0(&local_ac);
    if ((void *)v754 == local_a8) {
        v755 = *(uint64_u *)&local_99[81];
    } else {
        v756 = v754->f0x60_64;
        if (v756 != 0) {
            ((fn_t)v756)(((uint64_t)v754 + 15) & 0xfffffffffffffff0);
        }
        v757 = *(uint64_u *)&local_99[73];
        if (v757 != 0) {
            ((fn_t)v757)(((uint64_t)v754 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v754->f0x50_64 = *(uint64_u *)&local_99[65];
        v754->f0x58_64 = v757;
        v755 = *(uint64_u *)&local_99[81];
        v754->f0x60_64 = v755;
    }
    if (v755 != 0) {
        ((fn_t)v755)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1459c2dd0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x30f8d5d2;
    v758 = (struct s_143685f40_220 *)sub_1436923b0(&local_ac);
    if ((void *)v758 == local_a8) {
        v759 = *(uint64_u *)&local_99[81];
    } else {
        v760 = v758->f0x60_64;
        if (v760 != 0) {
            ((fn_t)v760)(((uint64_t)v758 + 15) & 0xfffffffffffffff0);
        }
        v761 = *(uint64_u *)&local_99[73];
        if (v761 != 0) {
            ((fn_t)v761)(((uint64_t)v758 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v758->f0x50_64 = *(uint64_u *)&local_99[65];
        v758->f0x58_64 = v761;
        v759 = *(uint64_u *)&local_99[81];
        v758->f0x60_64 = v759;
    }
    if (v759 != 0) {
        ((fn_t)v759)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1457c71f0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x6d488c6f;
    v762 = (struct s_143685f40_221 *)sub_1436923b0(&local_ac);
    if ((void *)v762 == local_a8) {
        v763 = *(uint64_u *)&local_99[81];
    } else {
        v764 = v762->f0x60_64;
        if (v764 != 0) {
            ((fn_t)v764)(((uint64_t)v762 + 15) & 0xfffffffffffffff0);
        }
        v765 = *(uint64_u *)&local_99[73];
        if (v765 != 0) {
            ((fn_t)v765)(((uint64_t)v762 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v762->f0x50_64 = *(uint64_u *)&local_99[65];
        v762->f0x58_64 = v765;
        v763 = *(uint64_u *)&local_99[81];
        v762->f0x60_64 = v763;
    }
    if (v763 != 0) {
        ((fn_t)v763)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_145856710;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xc876ab7;
    v766 = (struct s_143685f40_222 *)sub_1436923b0(&local_ac);
    if ((void *)v766 == local_a8) {
        v767 = *(uint64_u *)&local_99[81];
    } else {
        v768 = v766->f0x60_64;
        if (v768 != 0) {
            ((fn_t)v768)(((uint64_t)v766 + 15) & 0xfffffffffffffff0);
        }
        v769 = *(uint64_u *)&local_99[73];
        if (v769 != 0) {
            ((fn_t)v769)(((uint64_t)v766 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v766->f0x50_64 = *(uint64_u *)&local_99[65];
        v766->f0x58_64 = v769;
        v767 = *(uint64_u *)&local_99[81];
        v766->f0x60_64 = v767;
    }
    if (v767 != 0) {
        ((fn_t)v767)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436991e0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x5f9369ae;
    v770 = (struct s_143685f40_223 *)sub_1436923b0(&local_ac);
    if ((void *)v770 == local_a8) {
        v771 = *(uint64_u *)&local_99[81];
    } else {
        v772 = v770->f0x60_64;
        if (v772 != 0) {
            ((fn_t)v772)(((uint64_t)v770 + 15) & 0xfffffffffffffff0);
        }
        v773 = *(uint64_u *)&local_99[73];
        if (v773 != 0) {
            ((fn_t)v773)(((uint64_t)v770 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v770->f0x50_64 = *(uint64_u *)&local_99[65];
        v770->f0x58_64 = v773;
        v771 = *(uint64_u *)&local_99[81];
        v770->f0x60_64 = v771;
    }
    if (v771 != 0) {
        ((fn_t)v771)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_145856750;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xc0275a6;
    v774 = (struct s_143685f40_224 *)sub_1436923b0(&local_ac);
    if ((void *)v774 == local_a8) {
        v775 = *(uint64_u *)&local_99[81];
    } else {
        v776 = v774->f0x60_64;
        if (v776 != 0) {
            ((fn_t)v776)(((uint64_t)v774 + 15) & 0xfffffffffffffff0);
        }
        v777 = *(uint64_u *)&local_99[73];
        if (v777 != 0) {
            ((fn_t)v777)(((uint64_t)v774 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v774->f0x50_64 = *(uint64_u *)&local_99[65];
        v774->f0x58_64 = v777;
        v775 = *(uint64_u *)&local_99[81];
        v774->f0x60_64 = v775;
    }
    if (v775 != 0) {
        ((fn_t)v775)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699280;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x36e8fb7d;
    v778 = (struct s_143685f40_225 *)sub_1436923b0(&local_ac);
    if ((void *)v778 == local_a8) {
        v779 = *(uint64_u *)&local_99[81];
    } else {
        v780 = v778->f0x60_64;
        if (v780 != 0) {
            ((fn_t)v780)(((uint64_t)v778 + 15) & 0xfffffffffffffff0);
        }
        v781 = *(uint64_u *)&local_99[73];
        if (v781 != 0) {
            ((fn_t)v781)(((uint64_t)v778 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v778->f0x50_64 = *(uint64_u *)&local_99[65];
        v778->f0x58_64 = v781;
        v779 = *(uint64_u *)&local_99[81];
        v778->f0x60_64 = v779;
    }
    if (v779 != 0) {
        ((fn_t)v779)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699320;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xbf006e16;
    v782 = (struct s_143685f40_226 *)sub_1436923b0(&local_ac);
    if ((void *)v782 == local_a8) {
        v783 = *(uint64_u *)&local_99[81];
    } else {
        v784 = v782->f0x60_64;
        if (v784 != 0) {
            ((fn_t)v784)(((uint64_t)v782 + 15) & 0xfffffffffffffff0);
        }
        v785 = *(uint64_u *)&local_99[73];
        if (v785 != 0) {
            ((fn_t)v785)(((uint64_t)v782 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v782->f0x50_64 = *(uint64_u *)&local_99[65];
        v782->f0x58_64 = v785;
        v783 = *(uint64_u *)&local_99[81];
        v782->f0x60_64 = v783;
    }
    if (v783 != 0) {
        ((fn_t)v783)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436993c0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xa1bd41a8;
    v786 = (struct s_143685f40_227 *)sub_1436923b0(&local_ac);
    if ((void *)v786 == local_a8) {
        v787 = *(uint64_u *)&local_99[81];
    } else {
        v788 = v786->f0x60_64;
        if (v788 != 0) {
            ((fn_t)v788)(((uint64_t)v786 + 15) & 0xfffffffffffffff0);
        }
        v789 = *(uint64_u *)&local_99[73];
        if (v789 != 0) {
            ((fn_t)v789)(((uint64_t)v786 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v786->f0x50_64 = *(uint64_u *)&local_99[65];
        v786->f0x58_64 = v789;
        v787 = *(uint64_u *)&local_99[81];
        v786->f0x60_64 = v787;
    }
    if (v787 != 0) {
        ((fn_t)v787)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699460;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xfaf52901;
    v790 = (struct s_143685f40_228 *)sub_1436923b0(&local_ac);
    if ((void *)v790 == local_a8) {
        v791 = *(uint64_u *)&local_99[81];
    } else {
        v792 = v790->f0x60_64;
        if (v792 != 0) {
            ((fn_t)v792)(((uint64_t)v790 + 15) & 0xfffffffffffffff0);
        }
        v793 = *(uint64_u *)&local_99[73];
        if (v793 != 0) {
            ((fn_t)v793)(((uint64_t)v790 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v790->f0x50_64 = *(uint64_u *)&local_99[65];
        v790->f0x58_64 = v793;
        v791 = *(uint64_u *)&local_99[81];
        v790->f0x60_64 = v791;
    }
    if (v791 != 0) {
        ((fn_t)v791)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1459172c0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x9a5b17c5;
    v794 = (struct s_143685f40_229 *)sub_1436923b0(&local_ac);
    if ((void *)v794 == local_a8) {
        v795 = *(uint64_u *)&local_99[81];
    } else {
        v796 = v794->f0x60_64;
        if (v796 != 0) {
            ((fn_t)v796)(((uint64_t)v794 + 15) & 0xfffffffffffffff0);
        }
        v797 = *(uint64_u *)&local_99[73];
        if (v797 != 0) {
            ((fn_t)v797)(((uint64_t)v794 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v794->f0x50_64 = *(uint64_u *)&local_99[65];
        v794->f0x58_64 = v797;
        v795 = *(uint64_u *)&local_99[81];
        v794->f0x60_64 = v795;
    }
    if (v795 != 0) {
        ((fn_t)v795)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699500;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xdeedc2e7;
    v798 = (struct s_143685f40_230 *)sub_1436923b0(&local_ac);
    if ((void *)v798 == local_a8) {
        v799 = *(uint64_u *)&local_99[81];
    } else {
        v800 = v798->f0x60_64;
        if (v800 != 0) {
            ((fn_t)v800)(((uint64_t)v798 + 15) & 0xfffffffffffffff0);
        }
        v801 = *(uint64_u *)&local_99[73];
        if (v801 != 0) {
            ((fn_t)v801)(((uint64_t)v798 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v798->f0x50_64 = *(uint64_u *)&local_99[65];
        v798->f0x58_64 = v801;
        v799 = *(uint64_u *)&local_99[81];
        v798->f0x60_64 = v799;
    }
    if (v799 != 0) {
        ((fn_t)v799)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1459c2e10;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x9ffd21aa;
    v802 = (struct s_143685f40_231 *)sub_1436923b0(&local_ac);
    if ((void *)v802 == local_a8) {
        v803 = *(uint64_u *)&local_99[81];
    } else {
        v804 = v802->f0x60_64;
        if (v804 != 0) {
            ((fn_t)v804)(((uint64_t)v802 + 15) & 0xfffffffffffffff0);
        }
        v805 = *(uint64_u *)&local_99[73];
        if (v805 != 0) {
            ((fn_t)v805)(((uint64_t)v802 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v802->f0x50_64 = *(uint64_u *)&local_99[65];
        v802->f0x58_64 = v805;
        v803 = *(uint64_u *)&local_99[81];
        v802->f0x60_64 = v803;
    }
    if (v803 != 0) {
        ((fn_t)v803)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148efe958))->ctor(0x5bdd696);
    *(ptr_u *)&g_148efe958 = (void *)&g_146719cd0;
    *(uint16_u *)&g_148efe988 = 0;
    v806 = *(uint32_u *)&g_148efe964;
    if ((*(uint64_u *)&g_148efe978 | *(uint64_u *)&g_148efe968) == 0) {
        v807 = *(uint32_u *)&g_148efe960;
    } else {
        v807 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148efe980))(&g_148efe968);
    }
    *(uint8_t *)&g_148efe988 = (uint8_t)sub_1409d3e70(v807 + v806, 0);
    atexit(sub_1436995b0);
    *(ptr_u *)&local_99[65] = (void *)sub_1436995c0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x4cee6f6e;
    v808 = (struct s_143685f40_232 *)sub_1436923b0(&local_ac);
    if ((void *)v808 == local_a8) {
        v809 = *(uint64_u *)&local_99[81];
    } else {
        v810 = v808->f0x60_64;
        if (v810 != 0) {
            ((fn_t)v810)(((uint64_t)v808 + 15) & 0xfffffffffffffff0);
        }
        v811 = *(uint64_u *)&local_99[73];
        if (v811 != 0) {
            ((fn_t)v811)(((uint64_t)v808 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v808->f0x50_64 = *(uint64_u *)&local_99[65];
        v808->f0x58_64 = v811;
        v809 = *(uint64_u *)&local_99[81];
        v808->f0x60_64 = v809;
    }
    if (v809 != 0) {
        ((fn_t)v809)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699660;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xf8444dbf;
    v812 = (struct s_143685f40_233 *)sub_1436923b0(&local_ac);
    if ((void *)v812 == local_a8) {
        v813 = *(uint64_u *)&local_99[81];
    } else {
        v814 = v812->f0x60_64;
        if (v814 != 0) {
            ((fn_t)v814)(((uint64_t)v812 + 15) & 0xfffffffffffffff0);
        }
        v815 = *(uint64_u *)&local_99[73];
        if (v815 != 0) {
            ((fn_t)v815)(((uint64_t)v812 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v812->f0x50_64 = *(uint64_u *)&local_99[65];
        v812->f0x58_64 = v815;
        v813 = *(uint64_u *)&local_99[81];
        v812->f0x60_64 = v813;
    }
    if (v813 != 0) {
        ((fn_t)v813)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699700;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x3a7d562d;
    v816 = (struct s_143685f40_234 *)sub_1436923b0(&local_ac);
    if ((void *)v816 == local_a8) {
        v817 = *(uint64_u *)&local_99[81];
    } else {
        v818 = v816->f0x60_64;
        if (v818 != 0) {
            ((fn_t)v818)(((uint64_t)v816 + 15) & 0xfffffffffffffff0);
        }
        v819 = *(uint64_u *)&local_99[73];
        if (v819 != 0) {
            ((fn_t)v819)(((uint64_t)v816 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v816->f0x50_64 = *(uint64_u *)&local_99[65];
        v816->f0x58_64 = v819;
        v817 = *(uint64_u *)&local_99[81];
        v816->f0x60_64 = v817;
    }
    if (v817 != 0) {
        ((fn_t)v817)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436997b0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x4c602257;
    v820 = (struct s_143685f40_235 *)sub_1436923b0(&local_ac);
    if ((void *)v820 == local_a8) {
        v821 = *(uint64_u *)&local_99[81];
    } else {
        v822 = v820->f0x60_64;
        if (v822 != 0) {
            ((fn_t)v822)(((uint64_t)v820 + 15) & 0xfffffffffffffff0);
        }
        v823 = *(uint64_u *)&local_99[73];
        if (v823 != 0) {
            ((fn_t)v823)(((uint64_t)v820 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v820->f0x50_64 = *(uint64_u *)&local_99[65];
        v820->f0x58_64 = v823;
        v821 = *(uint64_u *)&local_99[81];
        v820->f0x60_64 = v821;
    }
    if (v821 != 0) {
        ((fn_t)v821)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699860;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x3a696a3c;
    v824 = (struct s_143685f40_236 *)sub_1436923b0(&local_ac);
    if ((void *)v824 == local_a8) {
        v825 = *(uint64_u *)&local_99[81];
    } else {
        v826 = v824->f0x60_64;
        if (v826 != 0) {
            ((fn_t)v826)(((uint64_t)v824 + 15) & 0xfffffffffffffff0);
        }
        v827 = *(uint64_u *)&local_99[73];
        if (v827 != 0) {
            ((fn_t)v827)(((uint64_t)v824 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v824->f0x50_64 = *(uint64_u *)&local_99[65];
        v824->f0x58_64 = v827;
        v825 = *(uint64_u *)&local_99[81];
        v824->f0x60_64 = v825;
    }
    if (v825 != 0) {
        ((fn_t)v825)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699910;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xbdf65f09;
    v828 = (struct s_143685f40_237 *)sub_1436923b0(&local_ac);
    if ((void *)v828 == local_a8) {
        v829 = *(uint64_u *)&local_99[81];
    } else {
        v830 = v828->f0x60_64;
        if (v830 != 0) {
            ((fn_t)v830)(((uint64_t)v828 + 15) & 0xfffffffffffffff0);
        }
        v831 = *(uint64_u *)&local_99[73];
        if (v831 != 0) {
            ((fn_t)v831)(((uint64_t)v828 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v828->f0x50_64 = *(uint64_u *)&local_99[65];
        v828->f0x58_64 = v831;
        v829 = *(uint64_u *)&local_99[81];
        v828->f0x60_64 = v829;
    }
    if (v829 != 0) {
        ((fn_t)v829)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_145883fb0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xe4052024;
    v832 = (struct s_143685f40_238 *)sub_1436923b0(&local_ac);
    if ((void *)v832 == local_a8) {
        v833 = *(uint64_u *)&local_99[81];
    } else {
        v834 = v832->f0x60_64;
        if (v834 != 0) {
            ((fn_t)v834)(((uint64_t)v832 + 15) & 0xfffffffffffffff0);
        }
        v835 = *(uint64_u *)&local_99[73];
        if (v835 != 0) {
            ((fn_t)v835)(((uint64_t)v832 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v832->f0x50_64 = *(uint64_u *)&local_99[65];
        v832->f0x58_64 = v835;
        v833 = *(uint64_u *)&local_99[81];
        v832->f0x60_64 = v833;
    }
    if (v833 != 0) {
        ((fn_t)v833)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_145883ff0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x4c890e2c;
    v836 = (struct s_143685f40_239 *)sub_1436923b0(&local_ac);
    if ((void *)v836 == local_a8) {
        v837 = *(uint64_u *)&local_99[81];
    } else {
        v838 = v836->f0x60_64;
        if (v838 != 0) {
            ((fn_t)v838)(((uint64_t)v836 + 15) & 0xfffffffffffffff0);
        }
        v839 = *(uint64_u *)&local_99[73];
        if (v839 != 0) {
            ((fn_t)v839)(((uint64_t)v836 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v836->f0x50_64 = *(uint64_u *)&local_99[65];
        v836->f0x58_64 = v839;
        v837 = *(uint64_u *)&local_99[81];
        v836->f0x60_64 = v837;
    }
    if (v837 != 0) {
        ((fn_t)v837)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1436999b0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x476fd113;
    v840 = (struct s_143685f40_240 *)sub_1436923b0(&local_ac);
    if ((void *)v840 == local_a8) {
        v841 = *(uint64_u *)&local_99[81];
    } else {
        v842 = v840->f0x60_64;
        if (v842 != 0) {
            ((fn_t)v842)(((uint64_t)v840 + 15) & 0xfffffffffffffff0);
        }
        v843 = *(uint64_u *)&local_99[73];
        if (v843 != 0) {
            ((fn_t)v843)(((uint64_t)v840 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v840->f0x50_64 = *(uint64_u *)&local_99[65];
        v840->f0x58_64 = v843;
        v841 = *(uint64_u *)&local_99[81];
        v840->f0x60_64 = v841;
    }
    if (v841 != 0) {
        ((fn_t)v841)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699a50;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xe75fee;
    v844 = (struct s_143685f40_241 *)sub_1436923b0(&local_ac);
    if ((void *)v844 == local_a8) {
        v845 = *(uint64_u *)&local_99[81];
    } else {
        v846 = v844->f0x60_64;
        if (v846 != 0) {
            ((fn_t)v846)(((uint64_t)v844 + 15) & 0xfffffffffffffff0);
        }
        v847 = *(uint64_u *)&local_99[73];
        if (v847 != 0) {
            ((fn_t)v847)(((uint64_t)v844 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v844->f0x50_64 = *(uint64_u *)&local_99[65];
        v844->f0x58_64 = v847;
        v845 = *(uint64_u *)&local_99[81];
        v844->f0x60_64 = v845;
    }
    if (v845 != 0) {
        ((fn_t)v845)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699af0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x16a961b2;
    v848 = (struct s_143685f40_242 *)sub_1436923b0(&local_ac);
    if ((void *)v848 == local_a8) {
        v849 = *(uint64_u *)&local_99[81];
    } else {
        v850 = v848->f0x60_64;
        if (v850 != 0) {
            ((fn_t)v850)(((uint64_t)v848 + 15) & 0xfffffffffffffff0);
        }
        v851 = *(uint64_u *)&local_99[73];
        if (v851 != 0) {
            ((fn_t)v851)(((uint64_t)v848 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v848->f0x50_64 = *(uint64_u *)&local_99[65];
        v848->f0x58_64 = v851;
        v849 = *(uint64_u *)&local_99[81];
        v848->f0x60_64 = v849;
    }
    if (v849 != 0) {
        ((fn_t)v849)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699b90;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xfa90ed83;
    v852 = (struct s_143685f40_243 *)sub_1436923b0(&local_ac);
    if ((void *)v852 == local_a8) {
        v853 = *(uint64_u *)&local_99[81];
    } else {
        v854 = v852->f0x60_64;
        if (v854 != 0) {
            ((fn_t)v854)(((uint64_t)v852 + 15) & 0xfffffffffffffff0);
        }
        v855 = *(uint64_u *)&local_99[73];
        if (v855 != 0) {
            ((fn_t)v855)(((uint64_t)v852 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v852->f0x50_64 = *(uint64_u *)&local_99[65];
        v852->f0x58_64 = v855;
        v853 = *(uint64_u *)&local_99[81];
        v852->f0x60_64 = v853;
    }
    if (v853 != 0) {
        ((fn_t)v853)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699c30;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x8f9a1d17;
    v856 = (struct s_143685f40_244 *)sub_1436923b0(&local_ac);
    if ((void *)v856 == local_a8) {
        v857 = *(uint64_u *)&local_99[81];
    } else {
        v858 = v856->f0x60_64;
        if (v858 != 0) {
            ((fn_t)v858)(((uint64_t)v856 + 15) & 0xfffffffffffffff0);
        }
        v859 = *(uint64_u *)&local_99[73];
        if (v859 != 0) {
            ((fn_t)v859)(((uint64_t)v856 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v856->f0x50_64 = *(uint64_u *)&local_99[65];
        v856->f0x58_64 = v859;
        v857 = *(uint64_u *)&local_99[81];
        v856->f0x60_64 = v857;
    }
    if (v857 != 0) {
        ((fn_t)v857)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699cd0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xa1150efe;
    v860 = (struct s_143685f40_245 *)sub_1436923b0(&local_ac);
    if ((void *)v860 == local_a8) {
        v861 = *(uint64_u *)&local_99[81];
    } else {
        v862 = v860->f0x60_64;
        if (v862 != 0) {
            ((fn_t)v862)(((uint64_t)v860 + 15) & 0xfffffffffffffff0);
        }
        v863 = *(uint64_u *)&local_99[73];
        if (v863 != 0) {
            ((fn_t)v863)(((uint64_t)v860 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v860->f0x50_64 = *(uint64_u *)&local_99[65];
        v860->f0x58_64 = v863;
        v861 = *(uint64_u *)&local_99[81];
        v860->f0x60_64 = v861;
    }
    if (v861 != 0) {
        ((fn_t)v861)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699d70;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x585400f7;
    v864 = (struct s_143685f40_246 *)sub_1436923b0(&local_ac);
    if ((void *)v864 == local_a8) {
        v865 = *(uint64_u *)&local_99[81];
    } else {
        v866 = v864->f0x60_64;
        if (v866 != 0) {
            ((fn_t)v866)(((uint64_t)v864 + 15) & 0xfffffffffffffff0);
        }
        v867 = *(uint64_u *)&local_99[73];
        if (v867 != 0) {
            ((fn_t)v867)(((uint64_t)v864 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v864->f0x50_64 = *(uint64_u *)&local_99[65];
        v864->f0x58_64 = v867;
        v865 = *(uint64_u *)&local_99[81];
        v864->f0x60_64 = v865;
    }
    if (v865 != 0) {
        ((fn_t)v865)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699e10;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0xbb03a4c0;
    v868 = (struct s_143685f40_247 *)sub_1436923b0(&local_ac);
    if ((void *)v868 == local_a8) {
        v869 = *(uint64_u *)&local_99[81];
    } else {
        v870 = v868->f0x60_64;
        if (v870 != 0) {
            ((fn_t)v870)(((uint64_t)v868 + 15) & 0xfffffffffffffff0);
        }
        v871 = *(uint64_u *)&local_99[73];
        if (v871 != 0) {
            ((fn_t)v871)(((uint64_t)v868 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v868->f0x50_64 = *(uint64_u *)&local_99[65];
        v868->f0x58_64 = v871;
        v869 = *(uint64_u *)&local_99[81];
        v868->f0x60_64 = v869;
    }
    if (v869 != 0) {
        ((fn_t)v869)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699eb0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xd94d2591;
    v872 = (struct s_143685f40_248 *)sub_1436923b0(&local_ac);
    if ((void *)v872 == local_a8) {
        v873 = *(uint64_u *)&local_99[81];
    } else {
        v874 = v872->f0x60_64;
        if (v874 != 0) {
            ((fn_t)v874)(((uint64_t)v872 + 15) & 0xfffffffffffffff0);
        }
        v875 = *(uint64_u *)&local_99[73];
        if (v875 != 0) {
            ((fn_t)v875)(((uint64_t)v872 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v872->f0x50_64 = *(uint64_u *)&local_99[65];
        v872->f0x58_64 = v875;
        v873 = *(uint64_u *)&local_99[81];
        v872->f0x60_64 = v873;
    }
    if (v873 != 0) {
        ((fn_t)v873)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699f50;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x1346c61f;
    v876 = (struct s_143685f40_249 *)sub_1436923b0(&local_ac);
    if ((void *)v876 == local_a8) {
        v877 = *(uint64_u *)&local_99[81];
    } else {
        v878 = v876->f0x60_64;
        if (v878 != 0) {
            ((fn_t)v878)(((uint64_t)v876 + 15) & 0xfffffffffffffff0);
        }
        v879 = *(uint64_u *)&local_99[73];
        if (v879 != 0) {
            ((fn_t)v879)(((uint64_t)v876 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v876->f0x50_64 = *(uint64_u *)&local_99[65];
        v876->f0x58_64 = v879;
        v877 = *(uint64_u *)&local_99[81];
        v876->f0x60_64 = v877;
    }
    if (v877 != 0) {
        ((fn_t)v877)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143699ff0;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x27b72dd8;
    v880 = (struct s_143685f40_250 *)sub_1436923b0(&local_ac);
    if ((void *)v880 == local_a8) {
        v881 = *(uint64_u *)&local_99[81];
    } else {
        v882 = v880->f0x60_64;
        if (v882 != 0) {
            ((fn_t)v882)(((uint64_t)v880 + 15) & 0xfffffffffffffff0);
        }
        v883 = *(uint64_u *)&local_99[73];
        if (v883 != 0) {
            ((fn_t)v883)(((uint64_t)v880 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v880->f0x50_64 = *(uint64_u *)&local_99[65];
        v880->f0x58_64 = v883;
        v881 = *(uint64_u *)&local_99[81];
        v880->f0x60_64 = v881;
    }
    if (v881 != 0) {
        ((fn_t)v881)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14369a090;
    *(ptr_u *)&local_99[73] = (void *)sub_140004380;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    local_ac = 0x32511354;
    v884 = (struct s_143685f40_251 *)sub_1436923b0(&local_ac);
    if ((void *)v884 == local_a8) {
        v885 = *(uint64_u *)&local_99[81];
    } else {
        v886 = v884->f0x60_64;
        if (v886 != 0) {
            ((fn_t)v886)(((uint64_t)v884 + 15) & 0xfffffffffffffff0);
        }
        v887 = *(uint64_u *)&local_99[73];
        if (v887 != 0) {
            ((fn_t)v887)(((uint64_t)v884 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v884->f0x50_64 = *(uint64_u *)&local_99[65];
        v884->f0x58_64 = v887;
        v885 = *(uint64_u *)&local_99[81];
        v884->f0x60_64 = v885;
    }
    if (v885 != 0) {
        ((fn_t)v885)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14369a130;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x81a2021c;
    v888 = (struct s_143685f40_252 *)sub_1436923b0(&local_ac);
    if ((void *)v888 == local_a8) {
        v889 = *(uint64_u *)&local_99[81];
    } else {
        v890 = v888->f0x60_64;
        if (v890 != 0) {
            ((fn_t)v890)(((uint64_t)v888 + 15) & 0xfffffffffffffff0);
        }
        v891 = *(uint64_u *)&local_99[73];
        if (v891 != 0) {
            ((fn_t)v891)(((uint64_t)v888 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v888->f0x50_64 = *(uint64_u *)&local_99[65];
        v888->f0x58_64 = v891;
        v889 = *(uint64_u *)&local_99[81];
        v888->f0x60_64 = v889;
    }
    if (v889 != 0) {
        ((fn_t)v889)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14369a1d0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xa87d41c1;
    v892 = (struct s_143685f40_253 *)sub_1436923b0(&local_ac);
    if ((void *)v892 == local_a8) {
        v893 = *(uint64_u *)&local_99[81];
    } else {
        v894 = v892->f0x60_64;
        if (v894 != 0) {
            ((fn_t)v894)(((uint64_t)v892 + 15) & 0xfffffffffffffff0);
        }
        v895 = *(uint64_u *)&local_99[73];
        if (v895 != 0) {
            ((fn_t)v895)(((uint64_t)v892 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v892->f0x50_64 = *(uint64_u *)&local_99[65];
        v892->f0x58_64 = v895;
        v893 = *(uint64_u *)&local_99[81];
        v892->f0x60_64 = v893;
    }
    if (v893 != 0) {
        ((fn_t)v893)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_141b84d10;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x8e23922c;
    v896 = (struct s_143685f40_254 *)sub_1436923b0(&local_ac);
    if ((void *)v896 == local_a8) {
        v897 = *(uint64_u *)&local_99[81];
    } else {
        v898 = v896->f0x60_64;
        if (v898 != 0) {
            ((fn_t)v898)(((uint64_t)v896 + 15) & 0xfffffffffffffff0);
        }
        v899 = *(uint64_u *)&local_99[73];
        if (v899 != 0) {
            ((fn_t)v899)(((uint64_t)v896 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v896->f0x50_64 = *(uint64_u *)&local_99[65];
        v896->f0x58_64 = v899;
        v897 = *(uint64_u *)&local_99[81];
        v896->f0x60_64 = v897;
    }
    if (v897 != 0) {
        ((fn_t)v897)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_145829af0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xfcc22d5b;
    v900 = (struct s_143685f40_255 *)sub_1436923b0(&local_ac);
    if ((void *)v900 == local_a8) {
        v901 = *(uint64_u *)&local_99[81];
    } else {
        v902 = v900->f0x60_64;
        if (v902 != 0) {
            ((fn_t)v902)(((uint64_t)v900 + 15) & 0xfffffffffffffff0);
        }
        v903 = *(uint64_u *)&local_99[73];
        if (v903 != 0) {
            ((fn_t)v903)(((uint64_t)v900 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v900->f0x50_64 = *(uint64_u *)&local_99[65];
        v900->f0x58_64 = v903;
        v901 = *(uint64_u *)&local_99[81];
        v900->f0x60_64 = v901;
    }
    if (v901 != 0) {
        ((fn_t)v901)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14369a270;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x659dc4ce;
    v904 = (struct s_143685f40_256 *)sub_1436923b0(&local_ac);
    if ((void *)v904 == local_a8) {
        v905 = *(uint64_u *)&local_99[81];
    } else {
        v906 = v904->f0x60_64;
        if (v906 != 0) {
            ((fn_t)v906)(((uint64_t)v904 + 15) & 0xfffffffffffffff0);
        }
        v907 = *(uint64_u *)&local_99[73];
        if (v907 != 0) {
            ((fn_t)v907)(((uint64_t)v904 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v904->f0x50_64 = *(uint64_u *)&local_99[65];
        v904->f0x58_64 = v907;
        v905 = *(uint64_u *)&local_99[81];
        v904->f0x60_64 = v905;
    }
    if (v905 != 0) {
        ((fn_t)v905)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14369a320;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x3f132d01;
    v908 = (struct s_143685f40_257 *)sub_1436923b0(&local_ac);
    if ((void *)v908 == local_a8) {
        v909 = *(uint64_u *)&local_99[81];
    } else {
        v910 = v908->f0x60_64;
        if (v910 != 0) {
            ((fn_t)v910)(((uint64_t)v908 + 15) & 0xfffffffffffffff0);
        }
        v911 = *(uint64_u *)&local_99[73];
        if (v911 != 0) {
            ((fn_t)v911)(((uint64_t)v908 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v908->f0x50_64 = *(uint64_u *)&local_99[65];
        v908->f0x58_64 = v911;
        v909 = *(uint64_u *)&local_99[81];
        v908->f0x60_64 = v909;
    }
    if (v909 != 0) {
        ((fn_t)v909)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14369a3c0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x9eef70e6;
    v912 = (struct s_143685f40_258 *)sub_1436923b0(&local_ac);
    if ((void *)v912 == local_a8) {
        v913 = *(uint64_u *)&local_99[81];
    } else {
        v914 = v912->f0x60_64;
        if (v914 != 0) {
            ((fn_t)v914)(((uint64_t)v912 + 15) & 0xfffffffffffffff0);
        }
        v915 = *(uint64_u *)&local_99[73];
        if (v915 != 0) {
            ((fn_t)v915)(((uint64_t)v912 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v912->f0x50_64 = *(uint64_u *)&local_99[65];
        v912->f0x58_64 = v915;
        v913 = *(uint64_u *)&local_99[81];
        v912->f0x60_64 = v913;
    }
    if (v913 != 0) {
        ((fn_t)v913)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14369a460;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x3580482b;
    v916 = (struct s_143685f40_259 *)sub_1436923b0(&local_ac);
    if ((void *)v916 == local_a8) {
        v917 = *(uint64_u *)&local_99[81];
    } else {
        v918 = v916->f0x60_64;
        if (v918 != 0) {
            ((fn_t)v918)(((uint64_t)v916 + 15) & 0xfffffffffffffff0);
        }
        v919 = *(uint64_u *)&local_99[73];
        if (v919 != 0) {
            ((fn_t)v919)(((uint64_t)v916 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v916->f0x50_64 = *(uint64_u *)&local_99[65];
        v916->f0x58_64 = v919;
        v917 = *(uint64_u *)&local_99[81];
        v916->f0x60_64 = v917;
    }
    if (v917 != 0) {
        ((fn_t)v917)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14369a510;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xec1b14cf;
    v920 = (struct s_143685f40_260 *)sub_1436923b0(&local_ac);
    if ((void *)v920 == local_a8) {
        v921 = *(uint64_u *)&local_99[81];
    } else {
        v922 = v920->f0x60_64;
        if (v922 != 0) {
            ((fn_t)v922)(((uint64_t)v920 + 15) & 0xfffffffffffffff0);
        }
        v923 = *(uint64_u *)&local_99[73];
        if (v923 != 0) {
            ((fn_t)v923)(((uint64_t)v920 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v920->f0x50_64 = *(uint64_u *)&local_99[65];
        v920->f0x58_64 = v923;
        v921 = *(uint64_u *)&local_99[81];
        v920->f0x60_64 = v921;
    }
    if (v921 != 0) {
        ((fn_t)v921)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_145b20970;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xc37d2f36;
    v924 = (struct s_143685f40_261 *)sub_1436923b0(&local_ac);
    if ((void *)v924 == local_a8) {
        v925 = *(uint64_u *)&local_99[81];
    } else {
        v926 = v924->f0x60_64;
        if (v926 != 0) {
            ((fn_t)v926)(((uint64_t)v924 + 15) & 0xfffffffffffffff0);
        }
        v927 = *(uint64_u *)&local_99[73];
        if (v927 != 0) {
            ((fn_t)v927)(((uint64_t)v924 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v924->f0x50_64 = *(uint64_u *)&local_99[65];
        v924->f0x58_64 = v927;
        v925 = *(uint64_u *)&local_99[81];
        v924->f0x60_64 = v925;
    }
    if (v925 != 0) {
        ((fn_t)v925)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14369a5b0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x5a3f8886;
    v928 = (struct s_143685f40_262 *)sub_1436923b0(&local_ac);
    if ((void *)v928 == local_a8) {
        v929 = *(uint64_u *)&local_99[81];
    } else {
        v930 = v928->f0x60_64;
        if (v930 != 0) {
            ((fn_t)v930)(((uint64_t)v928 + 15) & 0xfffffffffffffff0);
        }
        v931 = *(uint64_u *)&local_99[73];
        if (v931 != 0) {
            ((fn_t)v931)(((uint64_t)v928 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v928->f0x50_64 = *(uint64_u *)&local_99[65];
        v928->f0x58_64 = v931;
        v929 = *(uint64_u *)&local_99[81];
        v928->f0x60_64 = v929;
    }
    if (v929 != 0) {
        ((fn_t)v929)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14369a650;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xd36c97a9;
    v932 = (struct s_143685f40_263 *)sub_1436923b0(&local_ac);
    if ((void *)v932 == local_a8) {
        v933 = *(uint64_u *)&local_99[81];
    } else {
        v934 = v932->f0x60_64;
        if (v934 != 0) {
            ((fn_t)v934)(((uint64_t)v932 + 15) & 0xfffffffffffffff0);
        }
        v935 = *(uint64_u *)&local_99[73];
        if (v935 != 0) {
            ((fn_t)v935)(((uint64_t)v932 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v932->f0x50_64 = *(uint64_u *)&local_99[65];
        v932->f0x58_64 = v935;
        v933 = *(uint64_u *)&local_99[81];
        v932->f0x60_64 = v933;
    }
    if (v933 != 0) {
        ((fn_t)v933)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14369a6f0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xb902a142;
    v936 = (struct s_143685f40_264 *)sub_1436923b0(&local_ac);
    if ((void *)v936 == local_a8) {
        v937 = *(uint64_u *)&local_99[81];
    } else {
        v938 = v936->f0x60_64;
        if (v938 != 0) {
            ((fn_t)v938)(((uint64_t)v936 + 15) & 0xfffffffffffffff0);
        }
        v939 = *(uint64_u *)&local_99[73];
        if (v939 != 0) {
            ((fn_t)v939)(((uint64_t)v936 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v936->f0x50_64 = *(uint64_u *)&local_99[65];
        v936->f0x58_64 = v939;
        v937 = *(uint64_u *)&local_99[81];
        v936->f0x60_64 = v937;
    }
    if (v937 != 0) {
        ((fn_t)v937)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14369a7a0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xdac4cb4a;
    v940 = (struct s_143685f40_265 *)sub_1436923b0(&local_ac);
    if ((void *)v940 == local_a8) {
        v941 = *(uint64_u *)&local_99[81];
    } else {
        v942 = v940->f0x60_64;
        if (v942 != 0) {
            ((fn_t)v942)(((uint64_t)v940 + 15) & 0xfffffffffffffff0);
        }
        v943 = *(uint64_u *)&local_99[73];
        if (v943 != 0) {
            ((fn_t)v943)(((uint64_t)v940 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v940->f0x50_64 = *(uint64_u *)&local_99[65];
        v940->f0x58_64 = v943;
        v941 = *(uint64_u *)&local_99[81];
        v940->f0x60_64 = v941;
    }
    if (v941 != 0) {
        ((fn_t)v941)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14369a840;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x1c783b57;
    v944 = (struct s_143685f40_266 *)sub_1436923b0(&local_ac);
    if ((void *)v944 == local_a8) {
        v945 = *(uint64_u *)&local_99[81];
    } else {
        v946 = v944->f0x60_64;
        if (v946 != 0) {
            ((fn_t)v946)(((uint64_t)v944 + 15) & 0xfffffffffffffff0);
        }
        v947 = *(uint64_u *)&local_99[73];
        if (v947 != 0) {
            ((fn_t)v947)(((uint64_t)v944 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v944->f0x50_64 = *(uint64_u *)&local_99[65];
        v944->f0x58_64 = v947;
        v945 = *(uint64_u *)&local_99[81];
        v944->f0x60_64 = v945;
    }
    if (v945 != 0) {
        ((fn_t)v945)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1459c2e80;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xc66965bf;
    v948 = (struct s_143685f40_267 *)sub_1436923b0(&local_ac);
    if ((void *)v948 == local_a8) {
        v949 = *(uint64_u *)&local_99[81];
    } else {
        v950 = v948->f0x60_64;
        if (v950 != 0) {
            ((fn_t)v950)(((uint64_t)v948 + 15) & 0xfffffffffffffff0);
        }
        v951 = *(uint64_u *)&local_99[73];
        if (v951 != 0) {
            ((fn_t)v951)(((uint64_t)v948 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v948->f0x50_64 = *(uint64_u *)&local_99[65];
        v948->f0x58_64 = v951;
        v949 = *(uint64_u *)&local_99[81];
        v948->f0x60_64 = v949;
    }
    if (v949 != 0) {
        ((fn_t)v949)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1459c2ef0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xbc3ca0e1;
    v952 = (struct s_143685f40_268 *)sub_1436923b0(&local_ac);
    if ((void *)v952 == local_a8) {
        v953 = *(uint64_u *)&local_99[81];
    } else {
        v954 = v952->f0x60_64;
        if (v954 != 0) {
            ((fn_t)v954)(((uint64_t)v952 + 15) & 0xfffffffffffffff0);
        }
        v955 = *(uint64_u *)&local_99[73];
        if (v955 != 0) {
            ((fn_t)v955)(((uint64_t)v952 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v952->f0x50_64 = *(uint64_u *)&local_99[65];
        v952->f0x58_64 = v955;
        v953 = *(uint64_u *)&local_99[81];
        v952->f0x60_64 = v953;
    }
    if (v953 != 0) {
        ((fn_t)v953)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14369a8e0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xd1c15681;
    v956 = (struct s_143685f40_269 *)sub_1436923b0(&local_ac);
    if ((void *)v956 == local_a8) {
        v957 = *(uint64_u *)&local_99[81];
    } else {
        v958 = v956->f0x60_64;
        if (v958 != 0) {
            ((fn_t)v958)(((uint64_t)v956 + 15) & 0xfffffffffffffff0);
        }
        v959 = *(uint64_u *)&local_99[73];
        if (v959 != 0) {
            ((fn_t)v959)(((uint64_t)v956 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v956->f0x50_64 = *(uint64_u *)&local_99[65];
        v956->f0x58_64 = v959;
        v957 = *(uint64_u *)&local_99[81];
        v956->f0x60_64 = v957;
    }
    if (v957 != 0) {
        ((fn_t)v957)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_141ae8500;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xeeac5562;
    v960 = (struct s_143685f40_270 *)sub_1436923b0(&local_ac);
    if ((void *)v960 == local_a8) {
        v961 = *(uint64_u *)&local_99[81];
    } else {
        v962 = v960->f0x60_64;
        if (v962 != 0) {
            ((fn_t)v962)(((uint64_t)v960 + 15) & 0xfffffffffffffff0);
        }
        v963 = *(uint64_u *)&local_99[73];
        if (v963 != 0) {
            ((fn_t)v963)(((uint64_t)v960 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v960->f0x50_64 = *(uint64_u *)&local_99[65];
        v960->f0x58_64 = v963;
        v961 = *(uint64_u *)&local_99[81];
        v960->f0x60_64 = v961;
    }
    if (v961 != 0) {
        ((fn_t)v961)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14369a980;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0x9ca4c5e3;
    v964 = (struct s_143685f40_271 *)sub_1436923b0(&local_ac);
    if ((void *)v964 == local_a8) {
        v965 = (uint64_t)sub_145955790;
        ((fn_t)v965)((uint64_t)local_99 & 0xfffffffffffffff0);
    } else {
        v966 = v964->f0x60_64;
        v967 = (void *)(((uint64_t)v964 + 15) & 0xfffffffffffffff0);
        if (v966 == 0) {
            v968 = (uint64_t)sub_145955790;
            ((fn_t)v968)(v967, (uint64_t)local_99 & 0xfffffffffffffff0);
        } else {
            ((fn_t)v966)(v967);
            v968 = *(uint64_u *)&local_99[73];
            if (v968 != 0) {
                ((fn_t)v968)(v967, (uint64_t)local_99 & 0xfffffffffffffff0);
            }
        }
        v964->f0x50_64 = *(uint64_u *)&local_99[65];
        v964->f0x58_64 = v968;
        v969 = *(uint64_u *)&local_99[81];
        v964->f0x60_64 = v969;
        if (v969 != 0) {
            ((fn_t)v969)((uint64_t)local_99 & 0xfffffffffffffff0);
        }
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14369aa20;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    local_ac = 0xd92081a2;
    v970 = (struct s_143685f40_272 *)sub_1436923b0(&local_ac);
    if ((void *)v970 == local_a8) {
        v971 = (uint64_t)sub_145955790;
        ((fn_t)v971)((uint64_t)local_99 & 0xfffffffffffffff0);
    } else {
        v972 = v970->f0x60_64;
        v973 = (void *)(((uint64_t)v970 + 15) & 0xfffffffffffffff0);
        if (v972 == 0) {
            v974 = (uint64_t)sub_145955790;
            ((fn_t)v974)(v973, (uint64_t)local_99 & 0xfffffffffffffff0);
        } else {
            ((fn_t)v972)(v973);
            v974 = *(uint64_u *)&local_99[73];
            if (v974 != 0) {
                ((fn_t)v974)(v973, (uint64_t)local_99 & 0xfffffffffffffff0);
            }
        }
        v970->f0x50_64 = *(uint64_u *)&local_99[65];
        v970->f0x58_64 = v974;
        v975 = *(uint64_u *)&local_99[81];
        v970->f0x60_64 = v975;
        if (v975 != 0) {
            ((fn_t)v975)((uint64_t)local_99 & 0xfffffffffffffff0);
        }
    }
    v976 = *(uint64_u *)&g_14abce390;
    v977 = *(uint32_u *)&g_148efdbb0;
    *(ptr_u *)&g_148efeb30 = (void *)sub_145ad3f40;
    *(ptr_u *)&g_148efeb40 = (void *)sub_145d72160;
    *(ptr_u *)&g_148efeb68 = (void *)sub_145ad3ed0;
    *(ptr_u *)&g_148efeb48 = (void *)&g_148efeb30;
    *(ptr_u *)&g_148efeb50 = (void *)sub_145d721c0;
    *(ptr_u *)&g_148efeb70 = (void *)&g_148efeb50;
    *(ptr_u *)&g_14abce390 = (void *)&g_148efeb68;
    *(uint64_u *)&g_148efeb38 = v976;
    *(ptr_u *)&local_99[65] = (void *)sub_14369aac0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    *(ptr_u *)&g_148efeb58 = (void *)&g_148efeb40;
    if (v977 == 0) {
        v978 = (uint32_t)((uint32_t (*)(FD_ANYARGS))sub_1400f6200)(10, 104, 208);
        *(uint32_u *)&g_148efdbb0 = v978;
        v979 = (void *)sub_144f97130(v978 > -1 ? (uint64_t)(uint32_t)v978 << 3 : 0xffffffffffffffff);
        *(ptr_u *)&g_148efdba8 = v979;
        if (v978 != 0) {
            v980 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v981 = ((uint64_t)(uint32_t)v978 + 3) & 0xfffffffffffffffc;
            v982 = zext256_64((uint64_t)(uint32_t)v978 - 1);
            v983 = xor256(v_shuffle64x4(v982, v982, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v984 = 0;
            do {
                v985 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v984), zext256_64(v984), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v983), v_eq32x8(v980, v980));
                __unknown("unlifted vpmaskmovq mem=rw",   v984,   v979,   0,   trunc128_256(v985),   0,   extract128_256(v985, 128));
                v984 = v984 + 4;
            } while (v981 != v984);
        }
        *(uint8_t *)&g_148efdbbf = 1;
        v986 = v978;
    } else {
        v986 = v977;
        v979 = *(ptr_u *)&g_148efdba8;
    }
    v987 = v986;
    v988 = 0x40d33625 % v987;
    v989 = ((struct s_143685f40_273 *)(*(ptr_u *)(((char *)(v979)) + (v988 << 3))));
    v990 = v989;
    while (v990 != NULL) {
        if (v990->f0x0_32 == 0x40d33625) goto L_b2189;
        v990 = (struct s_143685f40_273 *)v990->f0x70_64;
    }
    v991 = *(uint32_u *)&g_148efdbb8 + 1;
    *(uint32_u *)&g_148efdbb8 = v991;
    if (v991 != v986 || *(uint8_t *)&g_148efdbbf == 0) {
        v992 = v979;
    } else {
        v993 = (uint32_t)sub_1400f6200(v986);
        v994 = (uint64_t)v993 << 3;
        v992 = (void *)sub_144f97130((int32_t)v993 > -1 ? v994 : 0xffffffffffffffff);
        memset(v992, 0, v994);
        v995 = 0;
        do {
            v996 = ((struct s_143685f40_274 *)(*(ptr_u *)(((char *)(v979)) + (v995 << 3))));
            while (v996 != NULL) {
                v997 = (struct s_143685f40_274 *)v996->f0x70_64;
                v998 = ((char *)(v992)) + ((uint64_t)(v996->f0x0_32 % v993) << 3);
                v996->f0x70_64 = *(uint64_u *)v998;
                *(ptr_u *)v998 = v996;
                v996 = v997;
            }
            v995 = v995 + 1;
        } while (v995 != v987);
        *(uint32_u *)&g_148efdbb0 = v993;
        if (v979 == NULL) {
            v999 = v993;
        } else {
            sub_144d9c130(((uint64_t)(v979)));
            v999 = *(uint32_u *)&g_148efdbb0;
        }
        *(ptr_u *)&g_148efdba8 = v992;
        v988 = 0x40d33625 % (uint64_t)v999;
        v989 = ((struct s_143685f40_273 *)(*(ptr_u *)(((char *)(v992)) + (v988 << 3))));
    }
    v990 = (struct s_143685f40_273 *)sub_144f97130(120);
    if (v990 == NULL) {
        *(ptr_u *)(((char *)(v992)) + (v988 << 3)) = v990;
    } else {
        v990->f0x0_32 = 0x40d33625;
        v990->f0x68_64 = 0;
        *(uint128_u *)&v990->f0x58_64 = 0;
        v990->f0x70_64 = (uint64_t)v989;
        *(ptr_u *)(((char *)(v992)) + (v988 << 3)) = v990;
    }
L_b2189:
    if ((uint64_t)v990 + 8 == (uint64_t)local_a8) {
        v1000 = (uint64_t)sub_145955790;
        v1001 = ((fn_t)v1000)((uint64_t)local_99 & 0xfffffffffffffff0);
        return v1001;
    }
    v1002 = v990->f0x68_64;
    v1003 = (void *)(((uint64_t)v990 + 23) & 0xfffffffffffffff0);
    if (v1002 == 0) {
        v1004 = (uint64_t)sub_145955790;
        ((fn_t)v1004)(v1003, (uint64_t)local_99 & 0xfffffffffffffff0);
    } else {
        ((fn_t)v1002)(v1003);
        v1004 = *(uint64_u *)&local_99[73];
        if (v1004 != 0) {
            ((fn_t)v1004)(v1003, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
    }
    v1001 = *(uint64_u *)&local_99[65];
    v990->f0x58_64 = v1001;
    v990->f0x60_64 = v1004;
    v1000 = *(uint64_u *)&local_99[81];
    v990->f0x68_64 = v1000;
    if (v1000 == 0) {
        return v1001;
    }
    v1001 = ((fn_t)v1000)((uint64_t)local_99 & 0xfffffffffffffff0);
    return v1001;
}
