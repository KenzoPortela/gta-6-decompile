#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134f0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140155000.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/peds/peds_140216de0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/animation/animation_140266630.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_14033e5b0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140394ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c96c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/system/system_14047cad0.h"
#include "americas/src/sub_story/game/system/system_14047cb00.h"
#include "americas/src/sub_story/game/system/system_14047cb80.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e1e90.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/task/ai_140577710.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/task/ai_140577ab0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/renderer/renderer_140651750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140651b10.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/audio/audio_1406d91d0.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/peds/peds_1407bf2c0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_140823bd0.h"
#include "americas/src/sub_story/game/peds/peds_140823dc0.h"
#include "americas/src/sub_story/game/peds/peds_14082a620.h"
#include "americas/src/sub_story/game/vfx/vfx_14082a730.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140acae90.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7de50.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7e170.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbd90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cefbe0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/network/network_140d651f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e4b9f0.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/peds/peds_140f99810.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/scene/scene_1410246f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/audio/audio_1410e91e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffab0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/peds/peds_14130caa0.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141407e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141407e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141407ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/streaming/streaming_141426a20.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/task/ai_1416725e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/script/script_1416a6780.h"
#include "americas/src/sub_story/game/animation/animation_1416ff9f0.h"
#include "americas/src/sub_story/game/animation/animation_14171f840.h"
#include "americas/src/sub_story/game/animation/animation_14171f960.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_1417895f0.h"
#include "americas/src/sub_story/game/camera/camera_141789630.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/script/script_141794cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c3d80.h"
#include "americas/src/sub_story/game/control/control_1417f6920.h"
#include "americas/src/sub_story/game/script/script_141834a10.h"
#include "americas/src/sub_story/game/network/network_14184a330.h"
#include "americas/src/sub_story/game/text/text_1418916e0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/peds/peds_141933960.h"
#include "americas/src/sub_story/game/system/system_141a267b0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/camera/camera_141a41f10.h"
#include "americas/src/sub_story/game/vfx/vfx_141aee5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1ffc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b20700.h"
#include "americas/src/sub_story/game/physics/physics_141b6f160.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/frontend/frontend_141b977e0.h"
#include "americas/src/sub_story/game/animation/animation_141bc9830.h"
#include "americas/src/sub_story/game/vfx/vfx_141bcb470.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3ece0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3ed70.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/animation/animation_141d5ee30.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86e30.h"
#include "americas/src/sub_story/game/audio/audio_141f88790.h"
#include "americas/src/sub_story/game/script/script_141f9a700.h"
#include "americas/src/sub_story/game/scene/scene_141f9ee30.h"
#include "americas/src/sub_story/game/vfx/vfx_141fa48a0.h"
#include "americas/src/sub_story/game/audio/audio_142076500.h"
#include "americas/src/sub_story/game/vfx/vfx_1420767f0.h"
#include "americas/src/sub_story/game/camera/camera_142076910.h"
#include "americas/src/sub_story/game/system/system_142076d00.h"
#include "americas/src/sub_story/game/streaming/streaming_142076f00.h"
#include "americas/src/sub_story/game/vfx/vfx_142077460.h"
#include "americas/src/sub_story/game/vfx/vfx_142077540.h"
#include "americas/src/sub_story/game/animation/animation_142077b90.h"
#include "americas/src/sub_story/game/animation/animation_1420b1f40.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/audio/audio_14225ca60.h"
#include "americas/src/sub_story/game/frontend/frontend_14225d2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423577f0.h"
#include "americas/src/sub_story/game/scene/scene_142450f30.h"
#include "americas/src/sub_story/game/system/system_14246e100.h"
#include "americas/src/sub_story/game/system/system_14246e4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vfx/vfx_142516c90.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/streaming/streaming_142550550.h"
#include "americas/src/sub_story/game/streaming/streaming_142555d50.h"
#include "americas/src/sub_story/game/network/network_1425590b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/network/network_142655130.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/animation/animation_1426b97b0.h"
#include "americas/src/sub_story/game/peds/peds_1426ba020.h"
#include "americas/src/sub_story/game/frontend/frontend_1426cf4a0.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd4e0.h"
#include "americas/src/sub_story/game/system/system_14270d240.h"
#include "americas/src/sub_story/game/system/system_14270d2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142712b00.h"
#include "americas/src/sub_story/game/renderer/renderer_142712b70.h"
#include "americas/src/sub_story/game/scene/scene_1427166e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427171e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142717a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142718cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429822f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b210.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/animation/animation_142dc90c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee45f0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/peds/peds_14302d190.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/streaming/streaming_143061c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed990.h"
#include "americas/src/sub_story/game/streaming/streaming_14333c3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14333fe00.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/renderer/renderer_143345010.h"
#include "americas/src/sub_story/game/renderer/renderer_143345020.h"
#include "americas/src/sub_story/game/audio/audio_14339ec50.h"
#include "americas/src/sub_story/game/task/ai_143452d20.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/task/ai_1436f75c0.h"
#include "americas/src/sub_story/game/task/ai_1436f7f20.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/scene/scene_143828780.h"
#include "americas/src/sub_story/game/camera/camera_1438cee00.h"
#include "americas/src/sub_story/game/audio/audio_14396d770.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/task/ai_143af9bc0.h"
#include "americas/src/sub_story/game/task/ai_143af9ef0.h"
#include "americas/src/sub_story/game/task/ai_143beb090.h"
#include "americas/src/sub_story/game/task/ai_143beb2c0.h"
#include "americas/src/sub_story/game/peds/peds_143bfe9d0.h"
#include "americas/src/sub_story/game/control/control_143e81690.h"
#include "americas/src/sub_story/game/streaming/streaming_143f599a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/physics/physics_14445ab90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca4e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd290.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/peds/peds_14501adc0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/system/system_1450976b0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_145232c20.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/task/ai_14523fbb0.h"
#include "americas/src/sub_story/game/scene/scene_145254e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145270110.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452ae040.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/scene/scene_1453506d0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/renderer/renderer_14536aba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/camera/camera_1453ecc10.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/physics/physics_1455b8fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145742970.h"
#include "americas/src/sub_story/game/animation/animation_145750a60.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583dae0.h"
#include "americas/src/sub_story/game/camera/camera_145893c80.h"
#include "americas/src/sub_story/game/stats/stats_145899a70.h"
#include "americas/src/sub_story/game/audio/audio_1458f84b0.h"
#include "americas/src/sub_story/game/task/ai_14594ee50.h"
#include "americas/src/sub_story/game/script/script_1459b4750.h"
#include "americas/src/sub_story/game/task/ai_145a6af40.h"
#include "americas/src/sub_story/game/task/ai_145a6af90.h"
#include "americas/src/sub_story/game/system/system_145b317e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2730.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc9000.h"
#include "americas/src/sub_story/game/script/script_145cece90.h"
#include "americas/src/sub_story/game/network/network_145d19450.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52850.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9fb60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9fbc0.h"
#include "americas/src/sub_story/game/task/ai_145d9fca0.h"
#include "americas/src/sub_story/game/task/ai_145d9fd20.h"
#include "americas/src/sub_story/game/task/ai_145d9fda0.h"
#include "americas/src/sub_story/game/animation/animation_145d9fec0.h"
#include "americas/src/sub_story/game/task/ai_145de4900.h"
#include "americas/src/sub_story/game/scene/scene_145ecc0b0.h"

void sub_143af9fe0(struct class_146567010 *a1, uint64_t a2, void *a3, void *a4)
{
    struct s_143af9fe0_32 *v1;
    void *v2, *v14;
    uint64_t v3, v4, v6, v8, v9, v10, v11, v12, v15, v16, v18, v20, v21, v23;
    struct s_143af9fe0_35 *v5, *v7;
    struct s_143af9fe0_38 *v13;
    struct s_143af9fe0_41 *v17, *v19;
    struct s_143af9fe0_45 *v22, *v24;

    sub_143afa380(((struct s_14179e3c0_0 *)(sub_145d9fca0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(200);
    sub_1412ec180(200, 0, 0);
    *(uint64_u *)a4 = ((uint64_u)(sub_1412ec1f0()));
    sub_141902fd0(((void *)(a2)), 1);
    v1 = (struct s_143af9fe0_32 *)sub_1412ec440();
    v2 = ((char *)((void *)v1)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1->f0x160_64)), ((struct class_1461fd800 *)(v2)));
    v1->f0x197_8 = 1;
    v1->f0x195_8 = 0;
    v3 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
    sub_143f69dc0(a1, 59);
    v4 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v5 = ((struct s_1401457e0_40 *)(*(ptr_u *)v4));
    if (v5 != NULL) {
        v6 = v5->f0x60_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)v5 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 104);
    }
    v7 = (struct s_143af9fe0_35 *)sub_144f97130(104);
    if (v7 != NULL) {
        v7->f0x50_64 = (uint64_t)sub_143afa390;
        v7->f0x58_64 = (uint64_t)sub_140004380;
        v7->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v4 = v7;
    sub_143afa3a0(((struct s_14179e3c0_0 *)(sub_145d9fca0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(200);
    sub_1412ec180(200, 0, 0);
    v8 = ((uint64_t)(sub_1412ec1f0()));
    sub_141902fd0(((void *)(*(uint64_u *)a4)), 1);
    v9 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v9 = *(uint8_t *)v9 | 4;
    sub_143afa3b0(((struct s_14179e3c0_0 *)(sub_145d9fca0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(200);
    sub_1412ec180(200, 0, 0);
    v10 = ((uint64_t)(sub_1412ec1f0()));
    sub_1413ec8b0(((void *)(v8)), 1);
    v11 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v11 = *(uint8_t *)v11 | 4;
    sub_143afa3c0(((struct s_14179e3c0_0 *)(sub_145d9fca0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(200);
    sub_1412ec180(200, 0, 0);
    v12 = ((uint64_t)(sub_1412ec1f0()));
    sub_1413ec8b0(((void *)(v10)), 1);
    v13 = (struct s_143af9fe0_38 *)sub_1412ec440();
    v14 = ((char *)((void *)v13)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v14)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v13->f0x160_64)), ((struct class_1461fd800 *)(v14)));
    v13->f0x197_8 = 1;
    v13->f0x195_8 = 0;
    v15 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v15 = *(uint8_t *)v15 | 4;
    sub_143f69dc0(a1, 58);
    v16 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v17 = ((struct s_1401457e0_40 *)(*(ptr_u *)v16));
    if (v17 != NULL) {
        v18 = v17->f0x60_64;
        if (v18 != 0) {
            ((fn_t)v18)(((uint64_t)v17 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 104);
    }
    v19 = (struct s_143af9fe0_41 *)sub_144f97130(104);
    if (v19 != NULL) {
        v19->f0x50_64 = (uint64_t)sub_143afa390;
        v19->f0x58_64 = (uint64_t)sub_140004380;
        v19->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v16 = v19;
    sub_143afa3d0(((struct s_14179e3c0_0 *)(sub_145d9fca0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(200);
    sub_1412ec180(200, 0, 0);
    sub_1413ec8b0(((void *)(v12)), 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 500);
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    v20 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v20 = *(uint8_t *)v20 | 4;
    sub_143f69dc0(a1, 60);
    v21 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v22 = ((struct s_1401457e0_40 *)(*(ptr_u *)v21));
    if (v22 != NULL) {
        v23 = v22->f0x60_64;
        if (v23 != 0) {
            ((fn_t)v23)(((uint64_t)v22 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 104);
    }
    v24 = (struct s_143af9fe0_45 *)sub_144f97130(104);
    if (v24 != NULL) {
        v24->f0x50_64 = (uint64_t)sub_143afa390;
        v24->f0x58_64 = (uint64_t)sub_140004380;
        v24->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v21 = v24;
    *(uint64_u *)a3 = ((uint64_u)(sub_1412ec1f0()));
    return;
}

void sub_143afa380(struct s_14179e3c0_0 *a1)
{
    sub_143afe060(a1); return;
}

int8_t sub_143afa390(void)
{
    return sub_14523fe70();
}

void sub_143afa3a0(struct s_14179e3c0_0 *a1)
{
    sub_143afd820(a1); return;
}

void sub_143afa3b0(struct s_14179e3c0_0 *a1)
{
    sub_143afcb70(a1); return;
}

void sub_143afa3c0(struct s_14179e3c0_0 *a1)
{
    sub_143afadc0(a1); return;
}

void sub_143afa3d0(struct s_14179e3c0_0 *a1)
{
    sub_143afa3e0(a1); return;
}

void sub_143afa3e0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143afa3e0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14aad4560));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143afa4a0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143afa4e0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xd51ab08a);
    return;
}

int8_t sub_143afa4a0(struct s_143afa4a0_0 *a1, uint16_t a2)
{
    struct s_143afa4a0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14aad4560));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_143afa4e0(void *a1)
{
    uint64_t rdi;
    struct s_143afa4e0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143afa4e0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143afa4e0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143afa4e0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143afa4e0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143afa4e0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143afa770;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143afa4e0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143afab00(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143afab00(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143afa4e0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143afa770(struct s_143afa770_0 *a1, struct s_143afa770_1 *a2)
{
    struct s_143afa770_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143afa770_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143afa770_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143afa770_36 *v36;
    struct s_143afa770_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143afa770_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_140d0bf40(((struct s_140073c90_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_140d0bf40(((struct s_140073c90_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_140d0bf40(((struct s_140073c90_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_140d0bf40(((struct s_140073c90_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143afab00(struct s_143afab00_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143afab00_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143afab00_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140d0bf40(((struct s_140073c90_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_140d0bf40(((struct s_140073c90_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

int32_t sub_143afac60(struct s_143afac60_0 *a1, uint32_t a2)
{
    uint64_t rax;

    if (a1 != NULL) {
        if (__builtin_expect(!!((a1->f0x63_8 & 8) != 0), 1)) {
            return (rax & 0xffffffffffffff00) | 1;
        }
    }
    return (a2 >> 17) & 1;
}

int8_t sub_143afac80(struct s_143afac80_0 *a1, uint16_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(!((a2 >> 11) & 1)), 0)) {
        if (a1 == NULL || (a1->f0x60_8 & 0x1c) == 0) {
            v1 = 0;
        }
    }
    return v1;
}

int8_t sub_143afaca0(struct s_143afaca0_0 *a1, uint32_t a2, struct s_1411ffb10_3 *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_140577ab0_1 *v3;
    struct s_143afaca0_32 *v4;
    uint8_t v6;
    uint8_t local_31;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = sub_144e52850(v1);
        if ((uint8_t)v2 == 0) {
            return 1;
        }
        if (sub_1450ab0d0(v1) != 0) {
            v3 = (struct s_140577ab0_1 *)sub_140081790(a2);
            if (v3 != NULL) {
                v4 = (struct s_143afaca0_32 *)sub_144eda820(v1);
                if (v4 != NULL && (v4->f0x13_8 & 2) != 0) {
                    if ((uint8_t)sub_1405777f0(v1, v3) == 0) goto L_143afad5b;
                }
                if ((uint8_t)sub_140577710(a1, a3, v3) == 0) {
                    if (__builtin_expect(!!(a4 == NULL), 1)) {
                        return 0;
                    }
                    *(uint32_u *)a4 = 54;
                    return 0;
                }
                local_31 = 0;
                v5 = sub_1411ffb00(a1, &local_31, a2, a3);
                v6 = 1;
                if ((uint8_t)v5 != 0 || local_31 != 0) {
                    return v6;
                }
                if (__builtin_expect(!!(a4 == NULL), 1)) {
                    return 0;
                }
                *(uint32_u *)a4 = 56;
                return 0;
            }
        }
    }
L_143afad5b:
    if (a4 == NULL) {
        return 0;
    }
    *(uint32_u *)a4 = 35;
    return 0;
}

int8_t sub_143afad80(uint8_t a1, struct s_143afad80_1 *a2)
{
    bool v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a2 == NULL;
    if (!(((v1 | ~a1) & 1) != 0)) {
        v2 = 1;
        if ((a2->f0x30_8 & 0xfe) == 2) {
            return v2;
        }
    } else {
        if (v1) {
            return 0;
        }
    }
    v3 = sub_144f9f020(a2->f0x9c_32);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    return 0;
}

void sub_143afadc0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143afadc0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14aad4560));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143afa4a0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143afae80;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x7984b741);
    return;
}

int32_t sub_143afae80(void *a1)
{
    uint64_t rdi;
    struct s_143afae80_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143afae80_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143afae80_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143afae80_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143afae80_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143afae80_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143afb110;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143afae80_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143afb210(v1, v17, __noarg);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143afb210(v1, v26, __noarg);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143afae80_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143afb110(struct s_143afb110_0 *a1, struct s_143afb110_1 *a2, uint128_t a3)
{
    struct s_143afb110_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143afb110_32 *)a1->f0x8_64;
    sub_143afc920(v1, a2->f0x20_32, a3);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143afc920(v1, v12, __noarg);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143afb210(struct s_143afb210_0 *a1, uint64_t a2, uint128_t a3)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v19, v22;
    uint64_t v2, v6, v12, v16, v21, v26;
    void *v3, *v4, *v9, *v15, *v25;
    struct s_143afb210_34 *v7;
    struct s_144e7eea0_0 *v10, *v27, *v30;
    int32_t v11, v29;
    struct s_143afb210_33 *v13;
    uint32_t v17, v18, v20;
    struct s_143afb210_32 *v23;
    uint8_t v24, v28;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = (uint32_t)a2 - v1;
    if ((int32_t)a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if ((int32_t)a1->f0x110_32 > 4) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_142076f00(((struct s_140073c90_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)), v7, a3);
                        a3 = __clobbered_xmm2;
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                    a3 = __clobbered_xmm2;
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                v16 = v14 * v13->f0x8_32;
                sub_142076f00(((struct s_140073c90_0 *)(((char *)(v15)) + v16)), ((void *)(v16)), a3);
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                a3 = __clobbered_xmm2;
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v17 = (r13 & 0xffffffffffffff00) | 1;
        v18 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v19 = *(uint16_u *)(((char *)(v4)) + 8);
        v17 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v19 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v20 = 0;
        v21 = a2;
        v18 = v19;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v20 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
            *(uint16_u *)local_46 = v22;
            if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) {
                v24 = v17;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = v17;
                } else if ((uint8_t)sub_142076f00(((struct s_140073c90_0 *)(((char *)(v25)) + v23->f0x8_32 * v22)), ((void *)(v21)), a3) == 0) {
                    v26 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                    *(uint32_u *)v26 = *(uint32_u *)v26 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                    sub_1450036f0(a1, v22);
                    v21 = __clobbered_rdx;
                    v24 = 0;
                    a3 = __clobbered_xmm2;
                    v18 = v18 - 1;
                    v20 = v20 - 1;
                } else {
                    v21 = __clobbered_rdx;
                    a3 = __clobbered_xmm2;
                    v24 = v17;
                }
            }
            v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            v28 = (v27 == NULL) | v24;
            if (__builtin_expect(!!(v28 != 0), 0)) {
                v21 = (v21 & 0xffffffffffffff00) | v28;
            } else {
                sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                v21 = __clobbered_rdx;
                a3 = __clobbered_xmm2;
            }
            v29 = v20 + 1;
            v20 = v29;
        } while ((int32_t)v20 < (int32_t)v18);
        v11 = *(uint32_u *)&local_46[2];
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && (uint8_t)v17 != 0) {
        if (v18 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v18);
        }
    }
L_b31:
    if ((int32_t)a2 < v11) {
        return;
    }
    v2 = (uint32_t)a2 - a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143afb450(struct s_143afb450_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_145d9fbc0_2 *v1;
    struct s_143afb450_32 *v2;
    uint64_t v3, v6;
    uint32_t v4, v5;
    uint8_t local_68[32];
    uint8_t local_44[25];

    v1 = (struct s_145d9fbc0_2 *)sub_145310cd0(a1->f0x8_64);
    if (v1 != NULL) {
        sub_140d154f0(a1, local_68);
        if (*(uint32_u *)local_68 != 0) {
            sub_145d9fbc0(((struct s_141b117c0_0 *)(((char *)((void *)a1)) + 144)), a2, v1, a3);
            sub_140d0edd0(a1, 54);
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v3 = a1->f0x98_64;
            v4 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000;
            *(uint64_u *)&local_44[17] = a1->f0x9d_64;
            *(uint64_u *)&local_44[12] = v3;
            *(uint32_u *)local_44 = v5 | v4;
            v6 = a1->f0x90_64;
            *(ptr_u *)local_68 = local_44;
            *(uint64_u *)&local_44[4] = v6;
            *(ptr_u *)&local_68[8] = (void *)sub_143afc860;
            *(ptr_u *)&local_68[16] = (void *)sub_143afc8f0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
        }
    }
    return;
}

void sub_143afb550(struct s_143afb550_0 *a1, struct s_143afb550_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_143afb550_32 *v2;
    struct s_143afb550_33 *v3;
    uint32_t v4, v5, v12, v13;
    void *v6;
    uint64_t v7, v8, v10, v11;
    struct s_143afb550_34 *v9;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x2f_8 & 4;
    local_48 = a3;
    if (v1 != 0) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    v2 = (struct s_143afb550_32 *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143afb550_33 *)sub_145310cd0(a1->f0x8_64);
    v4 = v2->f0x114_32;
    if (v4 == 0) {
        return;
    }
    local_4c = 0;
    v5 = 0;
    do {
        v6 = (void *)sub_14047cb80(v2, v5);
        if (v6 == NULL) goto continue_b16;
        if (((uint32_t)*(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)(v5 >> 4) << 1) + 172) >> (v5 & 0xf)) & 1) goto continue_b16;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 13))(v6)   == 1) {
            v7 = sub_140d0d350(a1, a2);
            if (v3 != NULL && (uint8_t)v7 != 0 && (int8_t)v3->f0xed_8 < 0) goto continue_b16;
            v8 = ((uint64_t)(sub_140d0ef70(a1)));
            v6 = (void *)(v8 != 0 ? v8 : (uint64_t)v6);
        }
        v9 = ((struct s_1401aded0_32 *)(*(ptr_u *)&g_14aad4508));
        v10 = VCALL(v6, 13)(v6);
        if ((uint8_t)sub_143341000(v9->f0xa0_32, (uint32_t)v10) != 0) goto continue_b16;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 9))(v6, v3, a2, 1, 0)   == 0) goto continue_b16;
        v11 = sub_144da28f0(a2->f0x9c_32);
        VCALL(v6, 10)(v6, v3, a2, local_48);
        if ((a1->f0x28_64 & 0x400000000000000) != 0) {
            return;
        }
        v12 = local_4c;
        local_4c = ((uint64_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 | (uint8_t)v11);
    continue_b16:
        v13 = v5 + 1;
        v5 = v13;
    } while (v4 != v5);
    if (((~(uint8_t)local_4c | ((uint16_t)(local_48 & 0x60) == 32)) & 1) == 0) {
        sub_140d154f0(a1, &local_44);
        sub_144138a90(((struct class_1462e68f0 *)(a2)), v2->f0x8_32, local_44); return;
    }
    return;
}

void sub_143afb710(struct s_143afb710_0 *a1, struct s_143afb710_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v11, v12, v15;
    struct s_143afb710_32 *v3;
    struct s_143afb710_33 *v4;
    uint32_t v5, v7, v9;
    struct s_143afb710_34 *v6;
    struct s_143afb710_35 *v8;
    struct s_143afb710_1 *v10;
    struct s_143beb2c0_0 *v13, *v14;
    struct class_1462b03e0 *v16;
    struct s_1409a2c30_1 *v17;
    struct s_1450cb0e0_0 *v18;
    struct class_1462b03e0 *v19;
    struct s_143afc790_0 *v20;
    struct s_143afb710_36 *v21;
    uint8_t local_2d1;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint64_t local_1a8;
    uint32_t local_168;
    uint8_t local_78[56];

    v1 = a1->f0x28_64;
    if (__builtin_expect(!!((v1 >> 58) & 1), 1)) {
        sub_145353900(a1, 58); return;
    }
    if ((v1 >> 25) & 1) {
        return;
    }
    v2 = a3;
    v3 = (struct s_143afb710_32 *)sub_145310cd0(a1->f0x8_64);
    sub_145d9fd20(a1);
    v4 = (struct s_143afb710_33 *)sub_140f5f150(v3->f0x9c_32);
    if (v4 != NULL) {
        local_2b8 = 0;
        sub_142655130(((struct s_142655130_0 *)(local_2a8)), v4->f0x10_64, v3, 0, ((uint64_t)(&local_2b8)));
        sub_14265a350(((struct s_142658e60_0 *)(local_2a8)));
    }
    sub_141426a20(a1->f0x8_64);
    sub_140d0f070(v3, 0, 0xffffffff);
    if (a1->f0x16c_32 != 0) {
        sub_14339ec50(((struct s_140001440_32 *)(sub_145310cd0(a1->f0x8_64))));
    }
    if (__builtin_expect(!!(a2 != NULL), 1)) {
        sub_145de4900(a2, v3);
        sub_145cece90(v3, a2, (uint8_t)a3);
        v5 = a2->f0x9c_32;
        v6 = (struct s_143afb710_34 *)sub_141680e70(v5);
        if (v6 == NULL) {
            v7 = v5;
        } else {
            sub_142d94980(v6->f0x13c_32, v6->f0x28d_8, a2, v3->f0x9c_32);
            v7 = a2->f0x9c_32;
        }
        sub_145d52850(v7, v3->f0x9c_32);
        v8 = (struct s_143afb710_35 *)sub_145ecc0b0(v3->f0x9c_32);
        if (v8 != NULL) {
            sub_143c036c0(v8->f0x14_32, ((void *)(v8->f0x18_64)), a2);
            if (__builtin_expect(!!((uint8_t)a3 != 0), 1)) {
                *(uint128_t *)local_2a8 = 0;
                *(uint64_u *)&local_2a8[8] = sub_144d9c140(8, 16);
                *(uint32_u *)local_2a8 = 2;
                sub_143044ff0(a2, 1, ((struct s_140003fc0_0 *)(local_2a8)));
                v9 = *(uint32_u *)&local_2a8[4];
                if (v9 == 0) {
                    v10 = a2;
                } else {
                    local_2c8 = (uint64_t)v8;
                    local_2d1 = a3;
                    if (v9 != 1) {
                        v2 = *(uint64_u *)&local_2a8[8];
                        v11 = (uint64_t)v9 << 3;
                        local_2d0 = *(uint64_u *)v2;
                        v12 = 0;
                        for (;;) {
                            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v2 + v12)));
                            sub_140dcf0a0(&local_168, v10, a2);
                            if (local_168 == 0x831e3be5) break;
                            v12 = v12 + 8;
                            if (__builtin_expect(!!(v11 == v12), 1)) {
                                v10 = (struct s_143afb710_1 *)local_2d0;
                                break;
                            }
                        }
                    } else {
                        v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)*(uint64_u *)&local_2a8[8]));
                    }
                    v2 = (v2 & 0xffffffffffffff00) | local_2d1;
                    if (v10 == NULL) goto L_b24;
                    v8 = (struct s_143afb710_35 *)local_2c8;
                }
                v13 = (struct s_143beb2c0_0 *)sub_145ecc0b0(v10->f0x9c_32);
                if (v13 != NULL) {
                    sub_143c03600(v13, v8);
                } else {
                    sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v10, v10->f0xc0_16, 57, 1, 1, 1, 1, 5);
                    v14 = (struct s_143beb2c0_0 *)sub_145ecc0b0(v10->f0x9c_32);
                    if (v14 != NULL) {
                        sub_143c03600(v14, v8);
                    }
                }
            L_b24:
                v15 = *(uint64_u *)&local_2a8[8];
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            }
        }
        ((struct class_146236300 *)((struct class_146236300 *)&local_168))->ctor_2(a2, v3);
        v16 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v16->vt->vf1(v16, &local_168, 0);
        if ((uint8_t)sub_140d15840(((struct s_140073c90_33 *)(a1->f0x18_64))) != 0) {
            if ((uint8_t)sub_144e52850(a2->f0x9c_32) == 0 || (a1->f0x2e_8 & 4) == 0) {
                v17 = (struct s_1409a2c30_1 *)sub_144eaa5a0(v3->f0x9c_32);
                sub_140d154f0(a1, &local_2bc);
                if ((uint8_t)sub_1409a2c30(sub_140081790(local_2bc), v17) != 0) {
                    sub_140d154f0(a1, &local_2c0);
                    ((struct class_146288970 *)((struct class_146288970 *)local_2a8))->ctor(a2, local_2c0);
                    sub_140dbdf50(((struct s_140185da0_0 *)(local_78)));
                    sub_140dbe000(((struct class_14625c0a0 *)(local_2a8)), ((struct s_140057960_0 *)(local_78)));
                    *(ptr_u *)local_2a8 = (void *)&g_1467149b0;
                    v18 = (struct s_1450cb0e0_0 *)local_1a8;
                    if (v18 != NULL) {
                        sub_1450cb0e0(v18, &local_1a8);
                    }
                    local_1a8 = 0;
                    ((struct class_146209880 *)((struct class_146209880 *)local_2a8))->dtor();
                }
            }
        }
    } else {
        ((struct class_146236300 *)((struct class_146236300 *)&local_168))->ctor_2(0, v3);
        v19 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v19->vt->vf1(v19, &local_168, 0);
    }
    v20 = (struct s_143afc790_0 *)sub_14504f500(v3->f0x9c_32);
    if (v20 != NULL) {
        sub_143afc790(v20);
    }
    v21 = (struct s_143afb710_36 *)a1->f0x20_64;
    if (v21 == NULL) {
        if ((uint8_t)v2 == 0) {
            if ((uint8_t)sub_140073c90(a1) == 0) {
                sub_141407e60(a1->f0x8_64, 0);
            }
        } else {
            sub_140d0edd0(a1, 44);
        }
    } else {
        if ((v21->f0xfb_8 & 0x20) == 0) {
            sub_143344320(((struct s_143344360_0 *)(*(uint64_u *)&g_14aad4508)), v21);
        }
        sub_14333fe00(v21, 0);
        sub_1415afca0(a1, 0, 1);
    }
    ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
    return;
}

void sub_143afbb90(struct s_143afbb90_0 *a1, uint64_t a2, uint128_t a3)
{
    uint64_t rbx;
    struct s_143afb550_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_143afb550_1 *)a1->f0x88_64;
    v2 = a1->f0x7c_32;
    v3 = (rbx & 0xffffffffffffff00) | a1->f0x80_8;
    sub_142076d00(a1, 1, a3);
    if (v1 == NULL) {
        return;
    }
    if (((uint32_t)a1->f0x28_64 & 0x2000000) != 0) {
        return;
    }
    if (__builtin_expect(!!(v2 - 1 < 2), 0)) {
        sub_143afbc30(a1, v1, v3); return;
    }
    if (v2 == 3) {
        sub_143afbc80(a1, v1, v3); return;
    }
    if (v2 == 4) {
        sub_143afbd40(a1, v1, v3); return;
    }
    return;
}

void sub_143afbc30(struct s_143afbc30_0 *a1, struct s_143afbdf0_1 *a2, uint32_t a3)
{
    if ((uint8_t)sub_143afbdf0(a1, a2) != 0) {
        sub_141426a20(a1->f0x8_64);
    }
    sub_143afc140(a1, a2, a3, 0, 0);
    return;
}

void sub_143afbc80(struct s_143afbc80_0 *a1, struct s_143afb550_1 *a2, uint32_t a3)
{
    struct s_143afbc80_32 *v1;
    uint32_t v2, v3, v4, v7;
    void *v5;
    uint64_t v6;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_143afbc80_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_143afac80(v1, a1->f0x28_64) == 0) {
        return;
    }
    v2 = v1->f0xbc_32;
    if (v2 == 0) {
        sub_143afb550(a1, a2, 0);
        sub_143afb710(a1, a2, a3); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)sub_143345010(v1, v3);
        if (v5 != NULL) {
            v6 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
            VCALL(v5, 9)(v5, v6, a2);
            v4 = v1->f0xbc_32;
        }
        v7 = v3 + 1;
        v3 = v7;
    } while (v3 < v4);
    sub_143afb550(a1, a2, 0);
    sub_143afb710(a1, a2, a3); return;
}

void sub_143afbd40(struct s_143afbd40_0 *a1, struct s_143afb550_1 *a2, uint32_t a3)
{
    struct s_143afbd40_32 *v1;
    uint32_t v2, v3, v4, v7;
    void *v5;
    uint64_t v6;

    v1 = (struct s_143afbd40_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x60_8 & 0x20) == 0), 0)) {
        return;
    }
    v2 = v1->f0xe8_32;
    if (v2 == 0) {
        sub_143afb550(a1, a2, 0);
        sub_143afb710(a1, a2, a3); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)sub_143345020(v1, v3);
        if (v5 != NULL) {
            v6 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
            VCALL(v5, 9)(v5, v6, a2);
            v4 = v1->f0xe8_32;
        }
        v7 = v3 + 1;
        v3 = v7;
    } while (v3 < v4);
    sub_143afb550(a1, a2, 0);
    sub_143afb710(a1, a2, a3); return;
}

int8_t sub_143afbdf0(struct s_143afbdf0_0 *a1, struct s_143afbdf0_1 *a2)
{
    struct s_143afbdf0_33 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v6, v15, v16, v19, v20, v21, v22, v23, v25, v26;
    struct s_143afbdf0_34 *v7;
    struct s_143afbdf0_35 *v8;
    uint32_t v9, v11;
    bool v10;
    struct s_143afbdf0_36 *v12;
    struct s_143afbdf0_37 *v13;
    struct s_143afbdf0_41 *v14;
    struct s_143afbdf0_39 *v17;
    struct s_143afbdf0_40 *v18;
    struct s_142dc9a20_1 *v24;
    uint64_t local_238;
    uint8_t local_230[16];
    uint8_t local_220[31];
    uint8_t local_201[89];
    uint32_t local_180;
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    v1 = (struct s_143afbdf0_33 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v3 = 1;
        v4 = 6022;
        v5 = 0x943bd000;
    } else {
        v6 = ((uint64_t)(sub_1450ab0d0(a2->f0x9c_32)));
        if (__builtin_expect(!!(v6 != 0), 1)) {
            v7 = (struct s_143afbdf0_34 *)sub_145310cd0(a1->f0x8_64);
            sub_14047cb00(v1);
            ((void (*)(FD_ANYARGS))sub_140d154f0)(a1, &local_180,   &v8);
            v9 = local_180;
            v10 = v9 == 0;
            if (!v10) {
                v11 = (uint32_t)v1->f0x60_64 & 0x80000;
                if (v11 == 0) {
                    v8 = (struct s_143afbdf0_35 *)(uint64_t)v11;
                } else {
                    v12 = (struct s_143afbdf0_36 *)sub_1411ffe60(v9);
                    if (v12 != NULL) {
                        *(uint32_u *)local_230 = 0;
                        v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        local_238 = (uint64_t)v7;
                        if (v13->f0x8_8 == 0) {
                            sub_1455db994();
                            v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            *(uint32_u *)&local_230[4] = 0xffffffff;
                            if (v14->f0x8_8 == 0) {
                                sub_1455db994();
                            }
                        } else {
                            *(uint32_u *)&local_230[4] = 0xffffffff;
                        }
                        *(uint64_u *)&local_230[8] = 0xffffffff;
                        sub_144f97310(((struct s_1400fb0d0_1 *)(local_220)), v6, ((struct s_141322e40_0 *)(local_230)), 0);
                        sub_1400fb230(((struct s_1400fb230_0 *)(local_220)), ((struct s_1400fb230_1 *)(local_e0)));
                        sub_1400fb340(((struct s_1400fb340_0 *)(local_e0)), ((struct s_1400fb230_1 *)(&local_180)));
                        v15 = *(uint64_u *)&local_c1[81];
                        if (v15 != 0) {
                            ((fn_t)v15)((uint64_t)local_c1 & 0xfffffffffffffff0);
                        }
                        v16 = *(uint64_u *)&local_201[81];
                        if (v16 != 0) {
                            ((fn_t)v16)((uint64_t)local_201 & 0xfffffffffffffff0);
                        }
                        sub_1400fb180(((struct s_1400fb180_0 *)(&local_180)), ((struct s_1400fb0d0_1 *)(local_e0)));
                        sub_1400fb0d0(((struct s_1400fb0d0_0 *)(&local_180)), ((struct s_1400fb0d0_1 *)(local_220)));
                        for (;;) {
                            if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_e0)), ((struct s_144f971b0_0 *)(local_220))) == 0) break;
                            v17 = ((struct s_143afbdf0_39 *)(*(ptr_u *)(sub_144f97140(((struct s_1400fb0d0_1 *)(local_e0))) + 120)));
                            if (v17 == NULL) goto continue_143afbf8e;
                            v18 = (struct s_143afbdf0_40 *)v17->f0x28_64;
                            if (v18 == NULL || v18->f0x20_32 != v12->f0x20_32) goto continue_143afbf8e;
                            v19 = *(uint64_u *)&local_201[81];
                            if (v19 != 0) {
                                ((fn_t)v19)((uint64_t)local_201 & 0xfffffffffffffff0);
                            }
                            v20 = *(uint64_u *)&local_c1[81];
                            if (v20 != 0) {
                                ((fn_t)v20)((uint64_t)local_c1 & 0xfffffffffffffff0);
                            }
                            v21 = *(uint64_u *)&local_161[81];
                            if (v21 == 0) {
                                return 0;
                            }
                            ((fn_t)v21)((uint64_t)local_161 & 0xfffffffffffffff0);
                            return 0;
                        continue_143afbf8e:
                            sub_144f97160(((struct s_1400fb0d0_1 *)(local_e0)));
                        }
                        v22 = *(uint64_u *)&local_201[81];
                        if (v22 != 0) {
                            ((fn_t)v22)((uint64_t)local_201 & 0xfffffffffffffff0);
                        }
                        v23 = *(uint64_u *)&local_c1[81];
                        v7 = (struct s_143afbdf0_34 *)local_238;
                        if (v23 != 0) {
                            ((fn_t)v23)((uint64_t)local_c1 & 0xfffffffffffffff0);
                        }
                        v8 = ((struct s_142d7d580_45 *)(*(ptr_u *)&local_161[81]));
                        if (v8 != NULL) {
                            ((fn_t)v8)((uint64_t)local_161 & 0xfffffffffffffff0,   &v8);
                        }
                    }
                }
            }
            if (!v10) {
                v8 = (struct s_143afbdf0_35 *)sub_144f3a1d0(a2->f0x9c_32);
                if (v8 != NULL) {
                    local_180 = 0;
                    v24 = (struct s_142dc9a20_1 *)sub_145310cd0(a1->f0x8_64);
                    v25 = sub_1410246f0(v8->f0x8_64, v24, &local_180);
                    v8 = (struct s_143afbdf0_35 *)((v25 & 0xffffffffffffff00) | 1);
                    if ((uint8_t)v25 != 0) {
                        return (uint64_t)v8;
                    }
                }
                if ((v1->f0x62_8 & 0x10) != 0) {
                    v8 = (struct s_143afbdf0_35 *)sub_144de6230(v7->f0x9c_32);
                    if (v8 != NULL && v8->f0x30_8 == 3) {
                        return 0;
                    }
                }
            }
            v26 = a1->f0x28_64;
            if ((v26 >> 50) & 1) {
                return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            }
            if ((v1->f0x61_8 & 1) == 0) {
                return 0;
            }
            return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)!((v26 >> 12) & 1);
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v3 = 1;
        v4 = 6029;
        v5 = 0xed46895e;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}

void sub_143afc140(struct s_143afc140_0 *a1, struct s_143afc140_1 *a2, uint64_t a3, uint8_t a4, uint16_t a5)
{
    struct s_143afc140_33 *v1;
    uint32_t v2, v3, v6, v8;
    void *v4, *v12;
    uint64_t v5, v9, v10;
    uint16_t v7;
    struct s_145d19450_2 *v11;
    uint8_t local_89[1];
    uint8_t local_88[16];
    uint8_t local_74[4];
    uint128_t local_58;

    v1 = (struct s_143afc140_33 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x60_8 & 3) == 0) {
        return;
    }
    sub_143afc340(a1, a2, 1, 0);
    v2 = v1->f0x90_32;
    v3 = 0;
    while (v2 != v3) {
        v4 = (void *)sub_141aee5d0(v1, v3);
        if (v4 != NULL) {
            v5 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
            VCALL(v4, 9)(v4, v5, a2);
        }
        v6 = v3 + 1;
        v3 = v6;
    }
    v7 = a5;
    if (__builtin_expect(!!((uint8_t)sub_1411ffab0(a1, a2, local_89) == 0), 1)) {
        if (((uint8_t)sub_140d15840(((struct s_140073c90_33 *)(a1->f0x18_64))) & a4) != 1) goto L_b8;
    }
    v8 = a2->f0x9c_32;
    v9 = ((uint64_t)(sub_1451cada0(v8)));
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = ((uint64_t)(sub_1450ab0d0(v8)));
        if (v10 != 0) {
            sub_140d154f0(a1, local_74);
            v11 = (struct s_145d19450_2 *)sub_140081790(*(uint32_u *)local_74);
            if (v11 != NULL) {
                v12 = (void *)(v10 + 400);
                sub_145899a70(((struct s_145899a70_0 *)(local_74)));
                *(uint128_t *)local_88 = *(uint128_u *)sub_145d19450(((struct class_146396d00 *)(v12)), ((struct s_1400016d0_33 *)(sub_145310cd0(a1->f0x8_64))), v11, ((struct s_145d19450_3 *)(local_74)));
                if (__builtin_expect(!!(*(uint64_u *)local_88 != 0 && *(uint64_u *)&local_88[8] != 0), 1)) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint8_t *)local_74 = 24;
                    local_58 = 0;
                    sub_1425258d0(((struct s_140407090_0 *)(v9 + 5136)), local_88, local_74, &local_58, 0);
                }
            }
        }
    }
    *(uint8_t *)local_74 = 0;
    sub_1459b4750(a1, a2, local_74, a4);
    sub_143afb450(a1, ((uint64_t)(a2)), *(uint8_t *)local_74);
L_b8:
    sub_143afb550(a1, a2, v7);
    sub_143afb710(a1, a2, (uint32_t)a3);
    return;
}

void sub_143afc340(struct s_143afc340_0 *a1, struct s_143afc340_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v2, v15, v20, v26;
    int32_t v3, v5, v6, v9, v13, v16, v17, v18, v23, v24;
    struct s_143afc340_32 *v4, *v14;
    struct s_143afc340_33 *v7, *v10;
    bool v8;
    struct s_140d0e1c0_1 *v11;
    void *v12, *v19;
    struct s_143afc340_34 *v21;
    uint8_t v22;
    struct s_143afc340_35 *v25;
    struct s_1450cb0e0_0 *v27;
    struct s_1450cb0e0_0 *v28;
    uint8_t local_1b0[4];
    uint8_t local_1ac[4];
    uint64_t local_1a8;
    uint8_t local_19c[4];
    uint8_t local_198[41];
    uint8_t local_160[281];

    if (a2 == NULL) {
        return;
    }
    v1 = ((uint64_t)(sub_1450ab0d0(a2->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
    if ((uint8_t)sub_140d0c6f0(a1, a2) == 0) {
        return;
    }
    local_1a8 = v2;
    if ((uint8_t)a4 == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_144da28f0(a2->f0x9c_32);
    }
    v4 = (struct s_143afc340_32 *)(((uint64_t)a4 & 0xffffffffffffff00) | 1);
    if (a3 != 0) {
        v5 = 0;
        v6 = 0;
    } else if ((uint8_t)sub_140d0c670(a1) == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (struct s_143afc340_33 *)sub_140d0ef70(a1);
        v8 = v7 == NULL;
        v9 = (v2 & 0xffffffffffffff00) | (uint8_t)v8;
        if (v8) {
            v10 = (struct s_143afc340_33 *)a1->f0x18_64;
            if (v10 == NULL) {
                v5 = 0;
                v6 = 0;
            } else if (v10->f0x114_32 == 0) {
                v5 = 0;
                v6 = 0;
            } else {
                *(uint8_t *)local_1b0 = v8;
                v11 = (struct s_140d0e1c0_1 *)local_1a8;
                v12 = (void *)(v1 + 400);
                *(uint32_u *)local_1ac = 0;
                v13 = 0;
                do {
                    v14 = (struct s_143afc340_32 *)sub_14047cb80(v10, v13);
                    if (v14 == NULL) goto continue_b20;
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 13))(v14)   != 1) {
                        v4 = v14;
                        goto continue_b20;
                    }
                    v15 = sub_140d0e1c0(v14->f0x10_32, v11);
                    if ((uint8_t)sub_140d0f2c0(((struct s_140007210_32 *)(v12)), (uint32_t)v15) == 0) {
                        v4 = v14;
                        goto continue_b20;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 9))(v14, v11, a2, 1, 0)   == 0) {
                        v4 = v14;
                    } else {
                        *(uint32_u *)local_1ac = (VCALL(v14, 10)(v14, local_1a8, a2, 0)   & 0xffffffffffffff00) | 1;
                        v4 = v14;
                    }
                continue_b20:
                    v16 = v13 + 1;
                    v13 = v16;
                } while (v13 < v10->f0x114_32);
                v17 = *(uint32_u *)local_1ac;
                if (((uint8_t)v3 & (uint8_t)v17) == 0) {
                    v4 = (struct s_143afc340_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
                    v5 = v17;
                    v6 = 0;
                } else {
                    v18 = ((uint64_t)v11 & 0xffffffffffffff00) | *(uint8_t *)local_1b0;
                    v5 = v17;
                    v4 = (struct s_143afc340_32 *)(uint64_t)v18;
                    v6 = v10->f0x8_32;
                }
            }
        } else {
            v19 = (void *)(v1 + 400);
            v20 = sub_140d0e1c0(v7->f0x10_32, ((struct s_1400016d0_33 *)(local_1a8)));
            if ((uint8_t)sub_140d0f2c0(((struct s_140007210_32 *)(v19)), (uint32_t)v20) == 0) {
                v5 = 0;
                v6 = 0;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 9))(v7, local_1a8, a2, 1, 0)   == 0) {
                v5 = 0;
                v6 = 0;
            } else {
                VCALL(v7, 10)(v7, local_1a8, a2, 0);
                v5 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                if ((uint8_t)v3 != 0) {
                    v4 = (struct s_143afc340_32 *)(uint64_t)v9;
                    v6 = v7->f0x8_32;
                } else {
                    v4 = NULL;
                    v6 = 0;
                }
            }
        }
    }
    *(uint32_u *)local_19c = (uint32_t)(uint64_t)v4;
    *(uint32_u *)local_1ac = v5;
    *(uint32_u *)local_1b0 = v3;
    *(ptr_u *)local_160 = (void *)&g_146712648;
    *(uint32_u *)&local_160[16] = 0;
    *(uint128_u *)&local_198[12] = 0;
    *(uint128_t *)local_198 = 0;
    *(uint32_u *)&local_198[28] = 0x33a1a783;
    *(uint128_u *)&local_160[24] = 0;
    *(uint32_u *)&local_160[40] = 0;
    *(uint128_u *)&local_160[48] = 0;
    *(uint32_u *)&local_160[64] = 0;
    *(uint128_u *)&local_160[72] = 0;
    *(uint32_u *)&local_160[88] = 0;
    *(uint128_u *)&local_160[96] = 0;
    *(uint32_u *)&local_160[112] = 0;
    *(uint128_u *)&local_160[120] = 0;
    *(uint32_u *)&local_160[136] = 0;
    *(uint128_u *)&local_160[144] = 0;
    *(uint32_u *)&local_160[160] = 0;
    *(uint32_u *)&local_160[184] = 0;
    *(uint128_u *)&local_160[168] = 0;
    *(uint32_u *)&local_160[208] = 0;
    *(uint128_u *)&local_160[192] = 0;
    *(uint32_u *)&local_160[232] = 0;
    *(uint128_u *)&local_160[216] = 0;
    *(uint32_u *)&local_160[8] = 0;
    *(uint128_u *)&local_160[240] = 0;
    *(uint32_u *)&local_160[256] = 0;
    *(uint32_u *)&local_160[264] = 0;
    *(uint16_u *)&local_160[268] = 0;
    *(uint64_u *)&local_160[272] = 0;
    *(uint8_t *)&local_160[280] = 0;
    *(uint64_u *)&local_198[32] = 0;
    *(uint8_t *)&local_198[40] = 0;
    sub_14546b690(local_198, a2);
    v21 = (struct s_143afc340_34 *)local_1a8;
    sub_145302dc0(&local_198[8], v21);
    *(uint8_t *)&local_198[36] = 1;
    sub_1458f84b0(((struct s_142f85bb0_32 *)(local_160)), ((struct s_1458f84b0_1 *)(local_198)));
    if (*(int32_u *)&local_160[256] < 1) {
        if ((*(uint8_t *)local_1ac & 1) == 0) {
            if ((int8_t)a1->f0x2a_8 > -1) goto L_b39;
            v21 = (struct s_143afc340_34 *)local_1a8;
            v22 = *(uint32_u *)local_1b0;
        } else {
            v21 = (struct s_143afc340_34 *)local_1a8;
            v22 = *(uint32_u *)local_1b0;
        }
    } else {
        sub_14302d190(a2, v21, ((struct s_1400016d0_33 *)(local_160)), 0);
        if (*(uint8_t *)local_19c == 0) {
            v23 = v6;
        } else {
            v23 = *(uint32_u *)&local_160[16];
        }
        v24 = *(uint32_u *)local_1b0;
        v6 = (uint8_t)v24 != 0 ? v23 : v6;
        v22 = v24;
    }
    v21->f0xed_8 = v21->f0xed_8 | 0x80;
    if ((v22 & (v6 != 0)) == 1) {
        v25 = (struct s_143afc340_35 *)sub_144eaa5a0(v21->f0x9c_32);
        if (v25 == NULL) {
            v26 = 0xe38fcf16;
        } else {
            v26 = v25->f0x10_32;
        }
        sub_144138a90(((struct class_1462e68f0 *)(a2)), v6, v26);
    }
    if ((a1->f0x2a_8 & 0x40) != 0) {
        sub_1403c96c0(a1, 1);
    }
L_b39:
    v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_198[8]));
    if (v27 != NULL) {
        sub_1450cb0e0(v27, &local_198[8]);
    }
    *(uint64_u *)&local_198[8] = 0;
    v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_198));
    if (v28 != NULL) {
        sub_1450cb0e0(v28, local_198);
    }
    return;
}

uint64_t sub_143afc790(struct s_143afc790_0 *a1)
{
    uint64_t v1;

    a1->f0x20_64 = a1->f0x20_64 & 0x200804000;
    sub_143af3140(a1);
    a1->f0x60_32 = 0x1ffff;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0xffffffff00000000;
    a1->f0x78_64 = 0xffffffff00000000;
    a1->f0xbc_32 = 0;
    a1->f0xc0_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 154) = v256(0, 0, 0, 0);
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v1 = ((uint64_t)(sub_14523f870(*(uint32_u *)(v1 + 156))));
        if (v1 != 0) {
            if ((*(uint8_t *)(v1 + 4552) & 2) != 0) {
                v1 = sub_141834a10(((struct s_1400b3550_1 *)(v1)));
            } else {
                v1 = sub_1450e1330(((void *)(*(uint64_u *)(v1 + 40))), 58);
                if ((uint8_t)v1 != 0) {
                    a1->f0x23_8 = a1->f0x23_8 | 0x20;
                }
            }
        }
    }
    a1->f0x309_16 = 1;
    a1->f0x30b_8 = 0;
    a1->f0x24c_32 = 0;
    return v1;
}

void sub_143afc860(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143afc860_32 *v2;
    void *v5;
    struct s_14583dae0_0 *v6;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_14583dae0_0 *)sub_1451cada0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_14583dae0(v6, ((struct s_14003be70_32 *)(((char *)(a1)) + 4))); return;
            }
        }
    }
    return;
}

void sub_143afc8f0(struct s_143afc8f0_0 *a1, struct s_143afc8f0_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        a1->f0x8_32 = a2->f0x8_32;
        v1 = a2->f0x11_64;
        a1->f0xc_64 = a2->f0xc_64;
        a1->f0x11_64 = v1;
    }
    return;
}

void sub_143afc920(struct s_143afc920_0 *a1, int32_t a2, uint128_t a3)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v13, v18, v22, v23, v24;
    int16_t v5, v9, v14, v20, v25;
    struct s_143afc920_33 *v8;
    void *v10, *v16, *v21, *v27;
    struct s_144e7eea0_0 *v11, *v17, *v28;
    struct s_143afc920_32 *v15, *v19, *v26;
    int64_t v29;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_142076f00(((struct s_140073c90_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)), v8, a3);
                            a3 = __clobbered_xmm2;
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                        a3 = __clobbered_xmm2;
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                v13 = (uint32_t)v6;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                    *(uint16_u *)local_4a = v14;
                    if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0) {
                        v16 = (void *)v15->f0x0_64;
                        if (__builtin_expect(!!(v16 != NULL), 1)) {
                            if ((uint8_t)sub_142076f00(((struct s_140073c90_0 *)(((char *)(v16)) + v15->f0x8_32 * v14)), ((void *)(v13)), a3) != 0) {
                                v13 = __clobbered_rdx;
                                a3 = __clobbered_xmm2;
                            } else {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                                a3 = __clobbered_xmm2;
                                v13 = __clobbered_rdx;
                            }
                        }
                    }
                    v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v17 != NULL) {
                        sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                        v13 = __clobbered_rdx;
                        a3 = __clobbered_xmm2;
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v18 = 0;
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
            do {
                v20 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & v19->f0x30_32) != 0) goto continue_b30;
                v21 = (void *)v19->f0x0_64;
                if (v21 != NULL) {
                    v22 = v20 * v19->f0x8_32;
                    sub_142076f00(((struct s_140073c90_0 *)(((char *)(v21)) + v22)), ((void *)(v22)), a3);
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                    a3 = __clobbered_xmm2;
                }
            continue_b30:
                v18 = v18 + 1;
            } while (v5 != v18);
        } else {
            v23 = 0;
            v24 = (uint32_t)v6;
            do {
                v25 = *(uint16_u *)(*(uint64_u *)v4 + (v23 << 1));
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                if ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v25 << 2)) & v26->f0x30_32) != 0) goto continue_b8;
                v27 = (void *)v26->f0x0_64;
                if (v27 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_142076f00(((struct s_140073c90_0 *)(((char *)(v27)) + v26->f0x8_32 * v25)), ((void *)(v24)), a3) != 0), 0)) {
                    a3 = __clobbered_xmm2;
                    v24 = __clobbered_rdx;
                } else {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v25, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                    v24 = __clobbered_rdx;
                    a3 = __clobbered_xmm2;
                }
            continue_b8:
                v23 = v23 + 1;
            } while (v5 != v23);
        }
        v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v29 = *(uint32_u *)&local_4a[6];
        if (((v28 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v28, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v29);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143afcb70(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143afcb70_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14aad4560));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143afa4a0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143afcc30;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x9807d3e5);
    return;
}

int32_t sub_143afcc30(void *a1)
{
    uint64_t rdi;
    struct s_143afcc30_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143afcc30_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143afcc30_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143afcc30_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143afcc30_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143afcc30_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143afcec0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143afcc30_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143afd250(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143afd250(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143afcc30_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143afcec0(struct s_143afcec0_0 *a1, struct s_143afcec0_1 *a2)
{
    struct s_143afcec0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143afcec0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143afcec0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143afcec0_36 *v36;
    struct s_143afcec0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143afcec0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_145353370(((struct s_140073c90_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_145353370(((struct s_140073c90_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_145353370(((struct s_140073c90_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_145353370(((struct s_140073c90_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143afd250(struct s_143afd250_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143afd250_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143afd250_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_145353370(((struct s_140073c90_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_145353370(((struct s_140073c90_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

int8_t sub_143afd3b0(struct s_140d0c0c0_0 *a1)
{
    return sub_140d0bfd0(a1);
}

void sub_143afd3c0(struct s_143afd3c0_0 *a1)
{
    struct s_140739650_0 *v1;

    v1 = (struct s_140739650_0 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1407393d0(v1, 2, 1, 1); return;
}

void sub_143afd400(struct s_143afd400_0 *a1)
{
    void *v1;
    struct s_143afd400_32 *v2;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (void *)sub_145310cd0(a1->f0x8_64);
    local_48 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_48, local_38);
    local_50 = 0xffffffff;
    v2 = (struct s_143afd400_32 *)sub_140221a40(local_38, &local_50, 0);
    if (v2 != NULL && (int8_t)v2->f0x3fc_8 <= -1) {
        sub_140337310(((struct class_1462e6510 *)(v1)), 0, 0, 0, 0, 0);
        sub_145051b60(((struct s_1401decb0_0 *)(&local_4c)), v2, local_50);
        sub_14509c0b0(v1, local_4c, 0, 0);
        sub_145353900(a1, 32);
    }
    return;
}

void sub_143afd4c0(struct s_143afd4c0_0 *a1, struct s_145302dc0_1 *a2)
{
    struct s_143afd4c0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4;
    struct s_143344b70_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    uint128_t local_1d8;
    uint32_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[80];
    uint8_t local_158[28];
    uint8_t local_138[176];
    uint8_t local_80[24];

    v1 = (struct s_143afd4c0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x118_32;
    if (v2 == -1) {
        return;
    }
    local_1d8 = *(uint128_t *)(((char *)(sub_145310cd0(a1->f0x8_64))) + 112);
    sub_144dc3790(&local_1d8, local_1b8);
    *(uint128_t *)local_1a8 = 0;
    *(uint128_u *)&local_1a8[12] = 0;
    local_1c8 = v2;
    *(uint64_u *)&local_1a8[28] = 0x3f8000003f800000;
    *(uint32_u *)&local_1a8[36] = 0;
    *(uint64_u *)&local_1a8[48] = 0x100000000;
    *(uint64_u *)&local_1a8[40] = 0xbf800000bf800000;
    *(uint64_u *)&local_1a8[64] = 0;
    *(uint64_u *)&local_1a8[72] = 0x3f800000;
    *(uint128_t *)local_158 = 0;
    *(uint32_u *)&local_158[16] = 0;
    *(uint64_u *)&local_158[20] = 0xffffffff;
    ((uint64_t (*)(FD_ANYARGS))sub_141c58180)(local_138,   &v3);
    *(uint32_u *)&local_138[24] = 0xfffcffff;
    *(uint32_u *)&local_138[32] = 0;
    *(uint128_u *)&local_138[36] = v_eq32x4(v3, v3);
    *(v256_u *)&local_138[108] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[88] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[52] = 8;
    *(uint64_u *)&local_138[124] = 0x3f8000003f800000;
    *(uint32_u *)&local_138[132] = 0x3f800000;
    *(uint64_u *)&local_138[144] = 0;
    *(uint8_t *)&local_138[152] = 255;
    *(uint128_u *)&local_138[154] = 0;
    *(uint32_u *)&local_138[172] = 0xffffffff;
    sub_145302dc0(&local_1a8[8], a2);
    sub_141c58180(local_80);
    v4 = *(uint128_u *)local_80;
    *(uint64_u *)&local_138[16] = *(uint64_u *)&local_80[16];
    *(uint128_t *)local_138 = v4;
    *(uint8_t *)&local_1a8[54] = 0;
    *(uint64_u *)&local_1a8[64] = 0;
    *(uint64_u *)&local_1a8[72] = 0x3f800000;
    *(uint32_u *)&local_158[20] = v2;
    *(uint8_t *)&local_138[160] = 1;
    sub_141c581a0(((struct s_141c581a0_0 *)(&local_1c8)), 0, 6);
    v5 = (struct s_143344b70_0 *)a1->f0x20_64;
    if (v5 != NULL) {
        sub_143344b70(v5);
    }
    sub_1403c96c0(a1, 1);
    *(uint64_u *)&local_138[52] = 8;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_158));
    if (v6 != NULL) {
        sub_1450cb0e0(v6, local_158);
    }
    *(uint64_u *)local_158 = 0;
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1a8[16]));
    if (v7 != NULL) {
        sub_1450cb0e0(v7, &local_1a8[16]);
    }
    *(uint64_u *)&local_1a8[16] = 0;
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1a8[8]));
    if (v8 != NULL) {
        sub_1450cb0e0(v8, &local_1a8[8]);
    }
    *(uint64_u *)&local_1a8[8] = 0;
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1a8));
    if (v9 != NULL) {
        sub_1450cb0e0(v9, local_1a8);
    }
    return;
}

uint64_t sub_143afd730(struct s_143afd730_0 *a1)
{
    struct s_143afd730_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143afd730_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = ((struct class_1462e6510 *)((struct class_1462e6510 *)a1->f0x8_64))->class_14633e180__vf124_off1(3.0f, (uint8_t)((v2 & 8) >> 3), 0.0, 0, (uint8_t)((v2 & 0x10) >> 4), 0, 0, (uint8_t)((v2 & 0x20) >> 5), 0);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    local_38 = *(uint128_t *)(a1->f0x8_64 + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)(((char *)((void *)v1)) + 288) = local_28;
    return sub_140d0edd0(((struct s_140073c90_0 *)(v1)), 32);
}

void sub_143afd7e0(void *a1)
{
    sub_143e81690(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 64))), a1); return;
}

int8_t sub_143afd800(struct s_143afd800_0 *a1)
{
    if (a1 != NULL) {
        if (a1->f0x20_f32 > 0.0f) {
            if ((a1->f0x60_8 & 0x1f) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_143afd820(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143afd820_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14aad4560));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143afa4a0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143afd8e0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xa996fc12);
    return;
}

int32_t sub_143afd8e0(void *a1)
{
    uint64_t rdi;
    struct s_143afd8e0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143afd8e0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143afd8e0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143afd8e0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143afd8e0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143afd8e0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143afdb70;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143afd8e0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143afdf00(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143afdf00(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143afd8e0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143afdb70(struct s_143afdb70_0 *a1, struct s_143afdb70_1 *a2)
{
    struct s_143afdb70_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143afdb70_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143afdb70_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143afdb70_36 *v36;
    struct s_143afdb70_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143afdb70_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_14523fbb0(((struct s_140073c90_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_14523fbb0(((struct s_140073c90_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_14523fbb0(((struct s_140073c90_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_14523fbb0(((struct s_140073c90_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143afdf00(struct s_143afdf00_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143afdf00_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143afdf00_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14523fbb0(((struct s_140073c90_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_14523fbb0(((struct s_140073c90_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143afe060(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143afe060_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14aad4560));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143afa4a0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143afe120;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xc4690e36);
    return;
}

int32_t sub_143afe120(void *a1)
{
    uint64_t rdi;
    struct s_143afe120_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143afe120_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143afe120_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143afe120_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143afe120_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143afe120_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143afe3b0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143afe120_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143afe4b0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143afe4b0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143afe120_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143afe3b0(struct s_143afe3b0_0 *a1, struct s_143afe3b0_1 *a2)
{
    struct s_143afe3b0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143afe3b0_32 *)a1->f0x8_64;
    sub_143afe6f0(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143afe6f0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143afe4b0(struct s_143afe4b0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143afe4b0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143afe4b0_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143afe4b0_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140651b10(((struct s_140073c90_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_140651b10(((struct s_140073c90_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_140651b10(((struct s_140073c90_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143afe6f0(struct s_143afe6f0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143afe6f0_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143afe6f0_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_140651b10(((struct s_140073c90_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_140651b10(((struct s_140073c90_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_140651b10(((struct s_140073c90_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aad4560));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_140651b10(((struct s_140073c90_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

int32_t sub_143afe940(struct s_143afe940_0 *a1)
{
    uint64_t v1;
    struct s_140d0c720_0 *v2;
    struct s_142dc9a20_1 *v3;
    struct s_143afeb50_1 *v4;
    uint128_t v5, v7, v8, v9;
    float v6, v10, v12;
    struct s_143afe940_32 *v11;
    uint32_t local_a4;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = sub_145353930(a1, 1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_142dc9a20_1 *)sub_145310cd0(a1->f0x8_64);
    local_a4 = 1;
    local_a0 = (uint64_t)v2;
    sub_140d0c720(v2, &local_a4, &local_a0);
    v4 = (struct s_143afeb50_1 *)local_a0;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return (uint64_t)(uint32_t)v1;
    }
    ((int32_t (*)(FD_ANYARGS))sub_143afeac0)(a1->f0x18_64, a1->f0xe0_32, v2,   &v5);
    v6 = f32_max_x86(*(float_u *)&g_1492515dc, as_f32((uint32_t)v5) + as_f32((uint32_t)v5));
    local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_88, &local_68);
    local_98 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_98, &local_78);
    v7 = v_fsub32x4(local_68, local_78);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (!(v6 * v6 >= v10)) {
        return (uint64_t)(uint32_t)v1;
    }
    if ((uint8_t)sub_143afeb50(a1, v4, v2) == 0) {
        v11 = (struct s_143afe940_32 *)a1->f0x18_64;
        if (v11 != NULL && (v11->f0x63_8 & 0x10) == 0) {
            v12 = *(float_u *)&g_1492515dc;
            if (v12 * v12 >= v10) {
                sub_143aff410(v3, local_a4, 51);
            }
        }
    } else {
        sub_143aff220(a1, v2, local_a4);
    }
    return (uint64_t)(uint32_t)v1;
}

int32_t sub_143afeac0(struct s_143afeac0_0 *a1, float a2, struct s_1450976b0_0 *a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint128_t v3;
    float v4;

    v1 = !(1e-6f >= f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2));
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!(((a1 == NULL) | v1) != 0), 1)) {
        return v2;
    }
    v3 = a1->f0x20_32;
    if (a3 == NULL) {
        return v2;
    }
    v4 = a1->f0x24_f32;
    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), (uint128_t)as_u32(v4), v3)) >= 0.0f) {
        v2 = sub_1450976b0(a3, 0, 0);
    }
    return v2;
}

int32_t sub_143afeb50(struct s_143afeb50_0 *a1, struct s_143afeb50_1 *a2, struct s_1450976b0_0 *a3)
{
    uint128_t v1, v10, v12;
    uint32_t v2, v15, v27;
    uint64_t v3, v14, v17, v19, v20, v21, v23, v24, v25, v26, v29, v30, v31, v32, v34, v39, v40, v41,
        v43, v47;
    v256_t v4, v5, v6, v7, v8, v9;
    struct s_140f0a560_0 *v11;
    struct s_143afeb50_33 *v13;
    struct s_1452dfd90_0 *v16;
    struct s_143afeb50_35 *v18, *v22, *v28, *v35, *v37, *v38;
    uint16_t v33, v42;
    void *v36, *v45;
    struct s_143afeb50_36 *v44, *v46;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    local_dd8 = *(uint128_t *)(((char *)(sub_145310cd0(a1->f0x8_64))) + 112);
    sub_144dc3790(&local_dd8, &local_de8);
    ((int32_t (*)(FD_ANYARGS))sub_143afeac0)(a1->f0x18_64, a1->f0xe0_32, a3,   &v1);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v2 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8c8[32] = v2;
            }
            memcpy(local_8a0, local_d90, v3);
            *(uint32_u *)&local_8c8[36] = v2;
        }
        v4 = *(v256_u *)&local_d90[1024];
        v5 = *(v256_u *)&local_d90[1101];
        v6 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v7 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v5;
        *(v256_u *)&local_8a0[1088] = v6;
        *(v256_u *)&local_8a0[1024] = v4;
        v8 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v7;
        v9 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v8;
        *(v256_u *)&local_428[48] = v9;
    }
    v10 = local_de8;
    *(ptr_u *)local_8c8 = local_428;
    v11 = (struct s_140f0a560_0 *)sub_144febb80(local_8c8);
    v12 = (uint32_t)v1;
    *(uint128_t *)local_db8 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    local_dc8 = v10;
    sub_140f0a560(v11, &local_dc8, local_db8);
    *(uint64_u *)&local_8a0[1104] = 0x40000;
    v13 = (struct s_143afeb50_33 *)a2->f0x38_64;
    if (v13 != NULL) {
        *(uint64_u *)&local_8a0[1096] = v13->f0xf8_64;
    }
    v14 = *(uint64_u *)local_8c8 + 31;
    *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
    if (*(uint8_t *)&g_14925159c != 1) {
        if (__builtin_expect(!!(a1->f0x68_32 != 4), 1)) {
            v15 = ((uint64_t)local_428 & 0xffffffffffffff00) | a1->f0x78_8;
        } else {
            if (a1->f0x70_64 != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v16 = (struct s_1452dfd90_0 *)a1->f0x70_64;
                if (v16 != NULL) {
                    sub_1452dfd90(v16, ((char *)((void *)a1)) + 112);
                }
                a1->f0x70_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                v17 = (uint64_t)&a1->f0x70_64;
            } else {
                v17 = (uint64_t)local_428;
            }
            v15 = (v17 & 0xffffffffffffff00) | (uint8_t)(a1->f0x66_16 != 0);
            sub_144e71130(a1->f0x60_32);
            a1->f0x66_16 = 0;
            a1->f0x68_32 = 0;
            v18 = (struct s_143afeb50_35 *)a1->f0x48_64;
            if (v18 != NULL) {
                memset(v18, 0, (uint32_t)a1->f0x64_16 << 6);
                if (a1->f0x64_16 != 0) {
                    v19 = 0;
                    v20 = 42;
                    do {
                        v19 = v19 + 1;
                        v21 = a1->f0x48_64 + v20;
                        *(uint64_u *)(v21 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v21 = 0;
                        *(uint16_u *)(v21 - 2) = 0xffff;
                        v20 = v20 + 64;
                    } while (v19 < a1->f0x64_16);
                }
            }
        }
        if (a1->f0x68_32 - 3 >= 2) {
            sub_144e71130(a1->f0x60_32);
            a1->f0x66_16 = 0;
            a1->f0x68_32 = 0;
            v22 = (struct s_143afeb50_35 *)a1->f0x48_64;
            if (v22 == NULL) {
                *(ptr_u *)&local_428[376] = ((char *)((void *)a1)) + 72;
            } else {
                memset(v22, 0, (uint32_t)a1->f0x64_16 << 6);
                if (a1->f0x64_16 == 0) {
                    v23 = 0;
                } else {
                    v24 = 0;
                    v25 = 42;
                    do {
                        v24 = v24 + 1;
                        v26 = a1->f0x48_64 + v25;
                        *(uint64_u *)(v26 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v26 = 0;
                        *(uint16_u *)(v26 - 2) = 0xffff;
                        v23 = a1->f0x64_16;
                        v25 = v25 + 64;
                    } while (v24 < v23);
                }
                v27 = a1->f0x68_32;
                *(ptr_u *)&local_428[376] = ((char *)((void *)a1)) + 72;
                if (v27 == 3) {
                    sub_144e71130(a1->f0x60_32);
                    a1->f0x66_16 = 0;
                    a1->f0x68_32 = 0;
                    v28 = (struct s_143afeb50_35 *)a1->f0x48_64;
                    if (v28 == NULL) goto L_b36;
                    memset(v28, 0, (uint32_t)a1->f0x64_16 << 6);
                    if (a1->f0x64_16 == 0) {
                        v23 = 0;
                    } else {
                        v29 = 0;
                        v30 = 42;
                        do {
                            v29 = v29 + 1;
                            v31 = a1->f0x48_64 + v30;
                            *(uint64_u *)(v31 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v31 = 0;
                            *(uint16_u *)(v31 - 2) = 0xffff;
                            v23 = a1->f0x64_16;
                            v30 = v30 + 64;
                        } while (v29 < v23);
                    }
                }
                v32 = a1->f0x48_64;
                if (v32 != 0) goto L_b41;
            }
        L_b36:
            sub_144ec6720();
            v33 = a1->f0x64_16;
            v34 = (uint32_t)v33 << 6;
            v35 = (struct s_143afeb50_35 *)sub_144f97130(v34);
            if (v33 != 0 && v35 != NULL) {
                v36 = ((char *)((void *)v35)) + v34;
                v37 = v35;
                do {
                    *(v256_u *)(((char *)((void *)v37)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v37 = v256(0, 0, 0, 0);
                    v37->f0x20_64 = 0xffffffff00000000;
                    v37->f0x28_16 = 0xffff;
                    v37 = ((struct s_1400dd220_37 *)(((char *)((void *)v37)) + 64));
                } while (v37 != v36);
            }
            a1->f0x48_64 = (uint64_t)v35;
            sub_144ec6670();
            a1->f0x6c_8 = 1;
            v23 = a1->f0x64_16;
            v32 = a1->f0x48_64;
        L_b41:
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v32)), (uint16_t)v23, 0);
            *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = ((char *)((void *)a1)) + 72;
            sub_145302dc0(((char *)((void *)a1)) + 112, a2);
            *(uint64_u *)&local_db8[8] = 0;
            sub_143aff830(a1, &local_db8[8]);
            *(ptr_u *)local_db8 = a1;
            sub_1451ae490(((struct s_140095710_0 *)(local_8c8)), local_db8);
            sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 1);
        }
        a1->f0x78_8 = v15;
    } else {
        sub_144e71130(a1->f0x60_32);
        a1->f0x66_16 = 0;
        a1->f0x68_32 = 0;
        v38 = (struct s_143afeb50_35 *)a1->f0x48_64;
        if (__builtin_expect(!!(v38 != NULL), 1)) {
            memset(v38, 0, (uint32_t)a1->f0x64_16 << 6);
            if (a1->f0x64_16 != 0) {
                v39 = 0;
                v40 = 42;
                do {
                    v39 = v39 + 1;
                    v41 = a1->f0x48_64 + v40;
                    *(uint64_u *)(v41 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v41 = 0;
                    *(uint16_u *)(v41 - 2) = 0xffff;
                    v40 = v40 + 64;
                } while (v39 < a1->f0x64_16);
            }
        }
        sub_140ea2430(((struct s_1407f7ed0_32 *)(local_8c8)), a2, 0);
        *(uint32_u *)&local_428[368] = 1;
        *(ptr_u *)&local_428[376] = local_db8;
        *(uint64_u *)&local_db8[16] = 0;
        *(uint128_t *)local_db8 = 0;
        *(uint64_u *)&local_db8[24] = 0x20ffffffff;
        *(uint32_u *)&local_db8[32] = 0;
        *(uint8_t *)&local_db8[36] = 0;
        sub_144ec6720();
        v42 = *(uint16_u *)&local_db8[28];
        v43 = (uint32_t)v42 << 6;
        v44 = (struct s_143afeb50_36 *)sub_144f97130(v43);
        if (__builtin_expect(!!(v42 != 0 && v44 != NULL), 1)) {
            v45 = ((char *)((void *)v44)) + v43;
            v46 = v44;
            do {
                *(v256_u *)(((char *)((void *)v46)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v46 = v256(0, 0, 0, 0);
                v46->f0x20_64 = 0xffffffff00000000;
                v46->f0x28_16 = 0xffff;
                v46 = ((struct s_1400dd220_37 *)(((char *)((void *)v46)) + 64));
            } while (v46 != v45);
        }
        *(ptr_u *)local_db8 = v44;
        sub_144ec6670();
        *(uint8_t *)&local_db8[36] = 1;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(*(uint64_u *)local_db8)), *(uint16_u *)&local_db8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_db8;
        sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
        v15 = ((uint64_t)0xffffffff00000000 & 0xffffffffffffff00) | ((*(uint16_u *)&local_db8[30] != 0) & (*(uint32_u *)&local_db8[32] == 4));
        sub_144e510e0(((struct class_1463708a0 *)(local_db8)));
    }
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v47 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v47 && v47 != 0), 1)) {
        sub_144d9c130(v47);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v15;
}

void sub_143aff220(struct s_143aff220_0 *a1, struct s_143aff220_1 *a2, uint32_t a3)
{
    struct s_143aff220_32 *v1;
    struct s_142dc9a20_1 *v2;
    uint32_t v3, v4, v5;
    int64_t v6, v7;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];

    if ((uint8_t)sub_144e52850(a2->f0x9c_32) == 0) {
        return;
    }
    sub_140d0edd0(a1, 33);
    v1 = (struct s_143aff220_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    local_50 = 0;
    if ((uint8_t)sub_143aff5e0(a1, a2, a3, &local_50) == 0) {
        v2 = (struct s_142dc9a20_1 *)sub_145310cd0(a1->f0x8_64);
        if (__builtin_expect(!!(a3 - 1 > 1), 0)) {
            v3 = local_50;
        } else {
            v4 = local_50;
            if (v4 > 48 || !(((uint64_t)0x1020003000000 >> ((uint64_t)v4 & 0x3f)) & 1)) {
                v3 = v4;
            } else {
                sub_143aff710(a1, a2);
                v3 = local_50;
            }
        }
        if (v3 == 31) {
            if ((a1->f0x28_64 & 0x800000000) == 0) {
                v3 = 31;
            } else {
                sub_144ec8b40();
                sub_14225d2c0(sub_1401268f0(), 4);
                sub_145353900(a1, 35);
                v3 = local_50;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_143aff740(v3) == 0), 0)) {
            a1->f0xa8_32 = v3;
            return;
        }
        if ((a1->f0x28_64 & 0x840000000) != 0) {
            sub_143aff410(v2, a3, local_50);
            v3 = local_50;
        } else {
            if (v1->f0x8_32 != 0xc69de3ff) {
                if (v3 != 47) {
                    sub_143aff410(v2, a3, local_50);
                    v3 = local_50;
                    a1->f0xa8_32 = v3;
                    return;
                }
                local_4c = 0;
                sub_143061c00(v2, &local_4c);
                v5 = local_4c;
                if (v5 == 0) {
                    sub_143aff410(v2, a3, local_50);
                    v3 = local_50;
                    a1->f0xa8_32 = v3;
                    return;
                }
                sub_14059ed00(((struct s_140026270_2 *)(local_48)), v5);
                v6 = ((uint64_t)(sub_14059ee90(0xfa8834e1, 1, local_48)));
            } else {
                v7 = ((uint64_t)(sub_1450ab0d0(a2->f0x9c_32)));
                if (v7 != 0) {
                    if (sub_1406d91d0(((struct s_140007210_32 *)(v7 + 400)), 0x34a67b97) != 0) {
                        sub_143aff410(v2, a3, local_50);
                        v3 = local_50;
                        a1->f0xa8_32 = v3;
                        return;
                    }
                }
                v6 = ((uint64_t)(sub_14059ee90(0xcda5bb71, 0)));
            }
            sub_144ec8b40();
            sub_14225ca60(((struct s_1416cbe00_34 *)(sub_1401268f0())), ((void *)(v6)));
            sub_140d0edd0(a1, 35);
            sub_143aff410(v2, a3, local_50);
            v3 = local_50;
        }
        a1->f0xa8_32 = v3;
    } else {
        sub_143aff6a0(a1, a3, a2);
    }
    return;
}

void sub_143aff410(struct s_142dc9a20_1 *a1, uint32_t a2, uint32_t a3)
{
    struct s_143aff410_32 *v1;
    uint32_t v2, v14;
    struct s_143aff410_33 *v3;
    struct s_140d24360_0 *v4;
    void *v5, *v16;
    struct class_1464c2eb0 *v6;
    struct s_141a289f0_2 *v7;
    struct s_143aff410_34 *v8;
    uint64_t v9, v10, v11, v12, v15;
    bool v13;
    uint8_t v17;
    uint8_t local_7d;
    uint8_t local_7c[4];
    uint8_t local_78[64];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), a1);
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = 0xf7186475;
    } else {
        v3 = (struct s_143aff410_33 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0xf7186475;
        } else {
            *(uint32_u *)local_7c = 0;
            v2 = (uint8_t)sub_1410246f0(v3->f0x8_64, a1, local_7c) != 0 ? (uint32_t)0x4afe5461 : 0xf7186475;
        }
    }
    v4 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    v5 = ((char *)((void *)v4)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v5)));
    *(uint8_t *)local_7c = 0;
    local_7d = 0;
    v6 = (struct class_1464c2eb0 *)sub_140d22bb0(((struct s_140040480_0 *)(v4)), v2, ((struct s_1404e9720_34 *)(local_78)), local_7c, ((uint64_t)(&local_7d)));
    if (local_7d == 1) {
        v7 = (struct s_141a289f0_2 *)sub_140417e10(v2);
        if (v7 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
            return;
        }
        if ((uint8_t)sub_140d229d0() != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
            return;
        }
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0x1fffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
            v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
            v13 = v9 == v12;
            if (v9 == v12) {
                v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v15 = v8->f0x28_64 + v10;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                v16 = (void *)v8->f0x0_64;
                if (v16 == NULL) break;
                v6 = ((struct class_1464c2eb0 *)(((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9));
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v6);
                }
                ((struct class_1464c2eb0 *)(v6))->ctor(v2, v7, ((struct s_1404e9720_34 *)(local_78)), a2, a3);
                *(uint8_t *)(((char *)((void *)v6)) + 577) = 1;
                v17 = local_7d;
                goto L_b15;
            }
            v9 = v13 ? v9 : v12;
        }
        __trap("bp");
    }
    if (v6 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
        return;
    }
    v17 = 0;
L_b15:
    sub_1454ba4b0(v4, ((struct class_1464de9c0 *)(v6)), (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_7c, v17 & 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
    sub_1436f7f20(v6, a2, a3);
    return;
}

int32_t sub_143aff5e0(struct s_143aff5e0_0 *a1, struct s_140d0f490_1 *a2, uint32_t a3, void *a4)
{
    struct s_143aff5e0_32 *v1;
    uint32_t v2;
    struct s_143aff5e0_33 *v3;
    struct s_143aff5e0_34 *v4;
    struct s_143aff5e0_35 *v5;
    struct s_143aff5e0_36 *v6;
    uint64_t v7;

    v1 = (struct s_143aff5e0_32 *)sub_145310cd0(a1->f0x8_64);
    if (v1 == NULL || a1->f0x18_64 == 0) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143aff5e0_33 *)sub_14536abf0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144dd11b0(v2) == 0 && (v3->f0x20_8 & 0x10) == 0) {
            v4 = (struct s_143aff5e0_34 *)sub_144eaa5a0(v2);
            if (v4 != NULL) {
                v5 = (struct s_143aff5e0_35 *)v4->f0x28_64;
                if (v5 != NULL) {
                    v6 = (struct s_143aff5e0_36 *)v5->f0x28_64;
                    if (v6 != NULL && (*(uint8_t *)(v6->f0x10_64 + 866) & 0x20) != 0) goto L_143aff674;
                }
            }
            if (a4 == NULL) {
                return 0;
            }
            *(uint32_u *)a4 = 57;
            return 0;
        }
    }
L_143aff674:
    v7 = sub_140d0f490(a1, a2, a3, a4, 0, 1);
    return v7;
}

void sub_143aff6a0(struct s_143aff6a0_0 *a1, uint32_t a2, struct s_1411ffb10_0 *a3)
{
    uint64_t v1;

    a1->f0xa8_32 = 0xffffffff;
    if (__builtin_expect(!!(a2 - 1 < 2), 0)) {
        v1 = sub_145742970(a1, a3);
        sub_143aff760(a1, a3, a2, (uint8_t)v1); return;
    }
    if (a2 != 3) {
        return;
    }
    sub_143afbc80(a1, a3, ((uint64_t)a3 & 0xffffffffffffff00) | 1); return;
}

void sub_143aff710(struct s_143aff710_0 *a1, struct s_145302dc0_1 *a2)
{
    if ((uint8_t)sub_140d0c6f0(a1, a2) != 0) {
        sub_145302dc0(((char *)((void *)a1)) + 272, a2);
        a1->f0x30_8 = a1->f0x30_8 | 0x10;
    }
    return;
}

uint64_t sub_143aff740(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)0x920009000000 >> ((uint8_t)a1 & 0x3f);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 48));
}

uint64_t sub_143aff760(struct s_143aff760_0 *a1, struct s_145302dc0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    sub_145302dc0(((char *)((void *)a1)) + 136, a2);
    a1->f0x7c_32 = a3;
    a1->f0x80_8 = a4;
    v1 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
    v2 = *(uint32_u *)&g_149251580;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(g_149251530 + v4) == v1) {
                return v1;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        if (v2 > 9) {
            return sub_143e81690(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 464))), a1);
        }
    }
    *(uint32_u *)&g_149251580 = v2 + 1;
    *(uint64_u *)(g_149251530 + ((uint64_t)v2 << 3)) = v1;
    return sub_143e81690(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 464))), a1);
}

int8_t sub_143aff800(struct s_143aff800_0 *a1, struct s_143aff800_1 *a2)
{
    uint64_t v1;

    if (a2 == NULL) {
        return 0;
    }
    if ((a2->f0x154_8 & 1) == 0) {
        v1 = 0;
    } else {
        v1 = a2->f0x48_64;
    }
    if (v1 != 0) {
        if (__builtin_expect(!!(v1 == a1->f0x70_64), 1)) {
            return 1;
        }
    }
    return 0;
}

void *sub_143aff830(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143aff800;
    return a1;
}

void sub_143aff840(void *a1, struct s_143aff840_1 *a2, struct s_141d3ece0_0 *a3)
{
    struct s_140d154f0_0 *v1;

    if (a3 == NULL) {
        if (__builtin_expect(!!(a2 != NULL), 0)) {
            v1 = (struct s_140d154f0_0 *)sub_144fa4a90(a2->f0x9c_32);
            if (v1 != NULL) {
                sub_140d154f0(v1, a1); return;
            }
        }
        *(uint32_u *)a1 = 0;
    } else {
        *(uint32_u *)a1 = (uint32_t)sub_141d3ece0(a3, a2);
    }
    return;
}

void sub_143aff890(struct s_143aff890_0 *a1, void *a2)
{
    struct s_143aff890_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0xfc_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    return;
}

int32_t sub_143aff8d0(struct s_143aff8d0_0 *a1)
{
    uint64_t rsi;
    struct s_143aff8d0_32 *v1;
    void *v2, *v3;
    struct s_143aff8d0_33 *v4;
    struct s_14333c7f0_3 *v5;
    uint32_t v6, v9, v10;
    struct s_140b49020_0 *v7;
    struct s_143aff8d0_34 *v8;
    uint32_t local_1c;

    v1 = (struct s_143aff8d0_32 *)a1->f0x18_64;
    if (v1 == NULL || v1->f0x114_32 != 1) {
        return 0;
    }
    v2 = (void *)sub_14047cb80(v1, 0);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 13))(v2)   == 64) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v3 = (void *)sub_14047cb80(v1, 0);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 13))(v3)   != 8192) {
        return 0;
    }
    v4 = (struct s_143aff8d0_33 *)sub_14047cb80(v1, 0);
    v5 = (struct s_14333c7f0_3 *)sub_145310cd0(a1->f0x8_64);
    sub_14333c7f0(v4->f0x10_32, v4->f0x18_8, &local_1c, v5);
    v6 = local_1c;
    v7 = ((struct s_140040120_33 *)(*(ptr_u *)&g_1499a9f98));
    if (v6 != 0) {
        v8 = (struct s_143aff8d0_34 *)sub_140b49020(v7, v6, 1, 0);
        if (v8 != NULL) goto L_b7;
    }
    v8 = (struct s_143aff8d0_34 *)sub_1455b8fd0(v7, ((struct s_1455b8fd0_1 *)(sub_145310cd0(a1->f0x8_64))), 0);
    if (v8 == NULL) {
        return 0;
    }
L_b7:
    if (v8->f0x10_16 == 1) {
        v9 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        v10 = *(uint32_u *)v8->f0x8_64;
        if (v10 == 0xae58ae46 || v10 == 0xb274f953 || v10 == 0x7c407083) {
            return v9;
        }
    }
    return 0;
}

void sub_143aff9d0(struct s_143aff9d0_0 *a1, struct s_143aff9d0_1 *a2)
{
    uint32_t v1, v2;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x0_32;
    if (v1 != 0) {
        a1->f0x170_32 = v1;
    }
    v2 = a2->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        a1->f0x174_32 = v2;
    }
    if ((a2->f0x8_8 & 1) != 0) {
        sub_140d0edd0(a1, 46); return;
    }
    return;
}

int32_t sub_143affa10(uint64_t a1)
{
    struct s_145224ba0_1 *v1;
    uint64_t v2, v3;
    uint8_t local_48[64];

    v1 = (struct s_145224ba0_1 *)sub_145310cd0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_48)), v1);
        v3 = sub_1436d4a60(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0xf7186475, ((struct s_1404e9720_34 *)(local_48)));
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            v2 = (v3 & 0xffffffffffffff00) | 1;
        } else {
            v2 = sub_1436d4a60(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0x4afe5461, ((struct s_1404e9720_34 *)(local_48)));
        }
    }
    return v2;
}

void sub_143affa70(struct s_143affa70_0 *a1)
{
    struct s_143affa70_32 *v1;
    struct s_143affa70_33 *v2;
    void *v3, *v9;
    struct s_143affa70_34 *v4;
    uint8_t v5;
    uint64_t v6, v8;
    struct s_143affa70_35 *v7;

    if ((a1->f0x28_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_143affa70_32 *)a1->f0x18_64;
    if (v1 == NULL || v1->f0x3c_32 == 0) {
        return;
    }
    v2 = (struct s_143affa70_33 *)sub_145310cd0(a1->f0x8_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_144e3bfa0(v2);
    v4 = (struct s_143affa70_34 *)sub_144e8f430(v3, *(uint32_u *)&g_14aae383c);
    if (v4 == NULL) {
        v5 = 0;
    } else if (VCALL(&v4->f0x8_64, 5)(((char *)((void *)v4)) + 8)   == 0) {
        v5 = 0;
    } else {
        sub_141215fe0(((struct class_1462e68f0 *)(v2)), 5);
        v5 = 1;
    }
    v6 = sub_140073c90(a1);
    sub_141407e60(a1->f0x8_64, (uint32_t)v6);
    sub_140d0edd0(a1, 0);
    if ((uint8_t)sub_14501adc0(v2->f0x9c_32) != 0) {
        return;
    }
    v7 = (struct s_143affa70_35 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, 47, 0, 1, 5);
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x70_64;
    v9 = (void *)(((uint64_t)v7 + 31) & 0xfffffffffffffff0);
    if (v8 != 0) {
        ((fn_t)v8)(v9);
    }
    if (v9 != NULL) {
        *(uint8_t *)v9 = v5;
        *(ptr_u *)(((char *)(v9)) + 8) = v2;
    }
    v7->f0x60_64 = (uint64_t)sub_143affba0;
    v7->f0x68_64 = (uint64_t)sub_1408d04c0;
    v7->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

struct s_145a6af40_0 *sub_143affba0(struct s_143affba0_0 *a1)
{
    struct s_145a6af40_0 *v1;

    v1 = (struct s_145a6af40_0 *)sub_140adfbd0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    if (a1->f0x0_8 != 1) {
        return ((struct class_146535670 *)(sub_145a6af90(v1)));
    }
    return ((struct class_146535670 *)(sub_145a6af40(v1)));
}

int32_t sub_143affbf0(struct s_143affc40_0 *a1, struct s_143affc40_1 *a2, uint64_t a3)
{
    if ((uint8_t)sub_143affc40(a1, a2, 7, a3, 0) == 0) {
        return 0;
    }
    return sub_143b000a0(a1, a2, 0);
}

int32_t sub_143affc40(struct s_143affc40_0 *a1, struct s_143affc40_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v4, v8, v9, v11, v14, v24, v26;
    void *v2;
    uint64_t v3, v17, v21, v25;
    struct s_143affc40_32 *v5;
    bool v6, v13;
    struct s_143affc40_33 *v7;
    uint8_t v10;
    struct s_143affc40_34 *v12;
    struct s_143affc40_35 *v15;
    struct s_140d383a0_1 *v16;
    struct s_143affc40_36 *v18;
    uint16_t v19;
    struct s_143affc40_37 *v20;
    struct s_143affc40_38 *v22;
    struct s_1438cee00_0 *v23;
    uint32_t local_48;
    uint32_t local_44;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (void *)a5;
    v3 = sub_144ef6280(v1);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 37) & 2) != 0 || (*(uint8_t *)(v3 + 177) & 2) != 0) {
            if (v2 == NULL) {
                return 0;
            }
            *(uint32_u *)v2 = 55;
            return 0;
        }
    }
    v4 = a2->f0x60_64;
    if (!((v4 >> 27) & 1)) {
        if ((uint8_t)sub_140dcf180(v1) != 0) {
            if (__builtin_expect(!!(v2 == NULL), 1)) {
                return 0;
            }
            *(uint32_u *)v2 = 40;
            return 0;
        }
    }
    if ((a1->f0xed_8 & 1) != 0) {
        if (v2 != NULL) {
            *(uint32_u *)v2 = 42;
        }
    } else {
        v5 = (struct s_143affc40_32 *)sub_144dd7540(v1);
        v6 = v5 == NULL;
        if (v6 || (v5->f0x10_8 & 0x20) == 0) {
            v7 = NULL;
        } else {
            v7 = (struct s_143affc40_33 *)v5->f0x898_64;
        }
        if (a3 != 3) {
            if (!(a3 == 2)) {
                if (a3 != 1) goto L_b51;
                if (((uint8_t)v4 & 1) == 0) goto L_143affd88;
                if (v7 == NULL) goto L_b51;
            } else {
                if (v6 || (v5->f0x11_8 & 8) == 0 || v5->f0x8e8_64 == 0) {
                    if (v2 == NULL) {
                        return 0;
                    }
                    *(uint32_u *)v2 = 2;
                    return 0;
                }
                if (((uint8_t)v4 & 2) != 0) goto L_b51;
            }
            if (__builtin_expect(!!(v2 == NULL), 1)) {
                return 0;
            }
            *(uint32_u *)v2 = 1;
            return 0;
        }
        if (v7 == NULL) goto L_143affd88;
        v8 = v7->f0x9c_32;
        local_48 = v8;
        if (__builtin_expect(!!(sub_144eb3750(v8) != (uint64_t)a1), 1)) {
            if (__builtin_expect(!!(v2 == NULL), 1)) {
                return 0;
            }
            *(uint32_u *)v2 = 4;
            return 0;
        }
        v9 = local_48;
        if (((uint8_t)v4 & 0x1c) != 0) {
            v10 = v7->f0xfa_8;
            if (__builtin_expect(!!(v10 <= 14), 0)) {
                v11 = (uint32_t)v10 & 0x1f;
                if (lshr32(0x718d, v11) & 1) {
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dd09f0)(v9, 141)   == 0) {
                        if (((uint8_t)v4 & 4) == 0) goto L_143affdfc;
                        goto L_b51;
                    }
                } else {
                    if (lshr32(98, v11) & 1) {
                        if (((uint8_t)v4 & 0x10) == 0) goto L_143affdfc;
                        goto L_b51;
                    }
                    if (!(lshr32(3584, v11) & 1)) goto L_143affdfc;
                }
                if (((uint8_t)v4 & 8) != 0) goto L_b51;
            }
        L_143affdfc:
            if (v2 == NULL) {
                return 0;
            }
            *(uint32_u *)v2 = 5;
            return 0;
        }
    L_b51:
        v12 = (struct s_143affc40_34 *)sub_144da10f0(v1);
        v13 = v12 == NULL;
        if (v13) {
            v14 = v1;
        } else {
            if ((uint8_t)sub_144f474e0(v1, 0) != 0) {
                v15 = (struct s_143affc40_35 *)sub_144f3ea40(((struct class_146628a10 *)(v12->f0x650_64)), 137);
                if (v15 == NULL) {
                    v14 = v1;
                } else {
                    v16 = (struct s_140d383a0_1 *)sub_1413397d0(v15->f0x1a0_32, v15->f0x1f0_8);
                    if (v16 == NULL) {
                        v14 = v1;
                    } else {
                        v17 = sub_140d383a0(a1, v16, 0, 0);
                        v14 = a1->f0x9c_32;
                        if ((uint8_t)v17 != 0) goto L_b61;
                    }
                }
                v18 = (struct s_143affc40_36 *)sub_144dd7540(v14);
                if (v18 != NULL) {
                    v19 = v18->f0x10_32;
                    if ((((uint8_t)v19 & 0x20) != 0 && v18->f0x898_64 != 0) || ((v19 >> 11) & 1 && v18->f0x8e8_64 != 0)) goto L_b61;
                }
                if (v2 == NULL) {
                    return 0;
                }
                *(uint32_u *)v2 = 30;
                return 0;
            }
            v14 = v1;
        }
    L_b61:
        v20 = (struct s_143affc40_37 *)sub_144eda820(v14);
        if (v20 == NULL || (v20->f0x14_8 & 2) == 0) {
            if (a4 != 0) {
                if ((uint8_t)sub_140823dc0(((struct s_140823dc0_0 *)(*(uint64_u *)&g_14aad4508)), a4) != 0) {
                    if (__builtin_expect(!!(v2 == NULL), 1)) {
                        return 0;
                    }
                    *(uint32_u *)v2 = 21;
                    return 0;
                }
            }
            if (a3 - 1 >= 3) {
                if (a3 == 4) goto L_b86;
                if (a3 != 7) goto L_b77;
            }
            v21 = sub_14047cad0(a2);
            if ((uint32_t)v21 != 0) {
                if (__builtin_expect(!!((uint8_t)sub_143afaca0(a1, (uint32_t)v21, 0, v2) == 0), 1)) {
                    v22 = (struct s_143affc40_38 *)sub_1411ffe60((uint32_t)v21);
                    if (__builtin_expect(!!(v22 == NULL || (*(uint8_t *)(v22->f0x10_64 + 868) & 2) == 0), 0)) {
                        return 0;
                    }
                }
            }
            if (a3 != 4 && a3 != 7) {
                v14 = a1->f0x9c_32;
            L_b77:
                if ((uint8_t)sub_144e52850(v14) != 0 && (a2->f0x60_32 & 0x2000100) == 256) {
                    if (!v13) {
                        v23 = (struct s_1438cee00_0 *)sub_144f3ea40(((struct class_146628a10 *)(v12->f0x650_64)), 16);
                        if (v23 != NULL) {
                            if ((uint8_t)sub_1438cee00(v23, &local_44) == 0) {
                                if (v2 == NULL) {
                                    return 0;
                                }
                                *(uint32_u *)v2 = (uint8_t)sub_143045870(local_44) != 0 ? (uint32_t)44 : 25;
                                return 0;
                            }
                            v14 = a1->f0x9c_32;
                        }
                    }
                    if ((uint8_t)sub_1452dd5f0(v14, 0) == 0) {
                        if (v2 == NULL) {
                            return 0;
                        }
                        *(uint32_u *)v2 = 24;
                        return 0;
                    }
                    if (v2 == NULL) {
                        return 0;
                    }
                    *(uint32_u *)v2 = 31;
                    return 0;
                }
            }
        L_b86:
            v24 = a1->f0x9c_32;
            if ((uint8_t)sub_144e23920(v24) == 0) {
                v25 = sub_144e52850(v24);
                v26 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v25 == 0) {
                    return v26;
                }
                if ((uint8_t)sub_140823ce0(v24) != 0) {
                    return v26;
                }
                if (__builtin_expect(!!(v2 != NULL), 0)) {
                    *(uint32_u *)v2 = 35;
                }
            } else if (v2 != NULL) {
                *(uint32_u *)v2 = 9;
            }
        } else if (v2 != NULL) {
            *(uint32_u *)v2 = 43;
        }
    }
    return 0;
L_143affd88:
    if (v2 == NULL) {
        return 0;
    }
    *(uint32_u *)v2 = 3;
    return 0;
}

int32_t sub_143b000a0(void *a1, struct s_143b000a0_1 *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2->f0x114_32 == 0 || (*(uint8_t *)(*(uint64_u *)&g_14aad4508 + 272) == 1 && (a2->f0x61_8 & 0x20) != 0)) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = (void *)sub_14047cb80(a2, v2);
        if (v3 == NULL) goto continue_b8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 9))(v3, 0, a1, 0, 0)   != 0) goto continue_b8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 11))(v3, 0, a1)   == 0) goto continue_b8;
        v4 = VCALL(v3, 12)(v3, 0, a1);
        if (a3 == NULL) {
            return 0;
        }
        *(uint32_u *)a3 = (uint32_t)(uint8_t)v4 | 0x1a;
        return 0;
    continue_b8:
        v5 = v2 + 1;
        v2 = v5;
    } while (v2 < a2->f0x114_32);
    return v1;
}

void sub_143b00170(struct s_143aff710_0 *a1, struct s_145302dc0_1 *a2)
{
    sub_143aff710(a1, a2); return;
}

void sub_143b00180(struct s_143b00180_0 *a1, uint32_t a2)
{
    struct s_143b00180_32 *v1;
    bool v2;
    uint64_t v3;

    if (*(uint64_u *)&g_14a02dfc0 == (uint64_t)a1) {
        sub_14300bd10(a1, 640); return;
    }
    v1 = (struct s_143b00180_32 *)sub_140adfb80(a1->f0x9c_32);
    v2 = v1 == NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0;
    } else {
        v3 = sub_140073c90(v1);
    }
    sub_14300bd10(a1, a2 | (uint8_t)v3 | 0x200);
    if (((uint8_t)v3 | v2) == 0) {
        sub_141407e00(v1->f0x8_64); return;
    }
    return;
}

void sub_143b00210(struct s_143b00210_0 *a1)
{
    struct s_143b00210_32 *v1;

    v1 = (struct s_143b00210_32 *)a1->f0x0_64;
    if ((uint8_t)sub_143b00260(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1401d94c0_38 *)(((char *)((void *)v1)) + 144))) == 0) {
        return;
    }
    sub_143af9bc0(v1);
    if ((v1->f0x2d_8 & 0x10) != 0) {
        sub_1403c96c0(v1, 0); return;
    }
    sub_143af9ef0(v1); return;
}

int8_t sub_143b00260(struct s_143b00260_0 *a1, struct s_143b00260_1 *a2, struct s_143b00260_2 *a3)
{
    struct s_143b00260_33 *v1;
    struct s_143b00260_34 *v2;
    uint32_t v3, v5, v6, v8, v10, v20, v24, v31, v39, v40, v41, v42, v48;
    uint64_t v4, v7, v9, v16, v17, v18, v22, v25, v32, v37, v47, v50;
    struct s_143b00260_35 *v11, *v12;
    struct s_143b00260_37 *v13;
    uint8_t v14, v15, v21, v23;
    struct s_143b00260_38 *v19;
    void *v26, *v29, *v36, *v43;
    struct s_143b00260_39 *v27;
    struct s_143b00260_40 *v28;
    struct s_143b00260_53 *v30;
    struct s_143b00260_41 *v33;
    struct s_143b00260_42 *v34;
    uint16_t v35;
    struct s_143b00260_45 *v38;
    struct s_143b00260_46 *v44;
    struct s_143b00260_50 *v45;
    struct s_143b00260_51 *v46;
    struct s_143b00260_47 *v49;
    uint8_t local_238;
    uint64_t local_210;
    uint8_t local_208[8];
    uint64_t local_200;
    uint128_t local_1f8;
    uint8_t local_1e8[20];
    uint8_t local_1c8[32];
    uint8_t local_1a0[64];
    uint8_t local_160[288];

    v1 = (struct s_143b00260_33 *)sub_145310cd0(a1->f0x8_64);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_143b00260_34 *)sub_144eaa5c0(v1->f0x9c_32);
    v3 = a2->f0x9c_32;
    v4 = ((uint64_t)(sub_1450e1520(v3)));
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        v5 = a2->f0x9c_32;
        v4 = ((uint64_t)(sub_1450e1520(v5)));
        v6 = v5;
    } else {
        v6 = v3;
    }
    v7 = ((uint64_t)(sub_1451cada0(v6)));
    if (v7 == 0) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x2004b, 1, 1, 1, 1, 5);
        v8 = a2->f0x9c_32;
        v7 = ((uint64_t)(sub_1451cada0(v8)));
        v6 = v8;
    }
    if (__builtin_expect(!!(v2 == NULL || v4 == 0 || v7 == 0), 0)) {
        return 0;
    }
    v9 = ((uint64_t)(sub_1404dd470(v6)));
    if (__builtin_expect(!!(v9 == 0), 0)) {
        return 0;
    }
    local_210 = v9;
    sub_140d154f0(a1, local_1a0);
    v10 = *(uint32_u *)local_1a0;
    v11 = (struct s_143b00260_35 *)sub_145d9fda0(((struct s_140150ed0_32 *)(a1)), a2);
    if (v11 != NULL) {
        v12 = v11;
    } else {
        if (v2->f0x2010_64 == 0 || v2->f0x2018_64 == 0) {
            v12 = NULL;
        } else {
            v13 = ((struct s_1400b1780_35 *)(*(ptr_u *)(local_210 + 16)));
            v12 = (struct s_143b00260_35 *)sub_140c59a70(v13->f0x60_32, ((void *)(v13->f0x68_64)), ((struct s_1401eb240_34 *)(((char *)((void *)v2)) + 8208)));
            v11 = v12;
        }
        if (v10 != 0 && v12 == NULL) {
            v12 = (struct s_143b00260_35 *)sub_142ee45f0(((struct s_140007210_32 *)(local_210 + 400)), v10);
            v11 = v12;
        }
        if (v12 == NULL) {
            return 0;
        }
    }
    v14 = a3->f0x8_8;
    v15 = v14;
    if (__builtin_expect(!!((v14 & 1) != 0), 0)) {
        *(uint64_u *)local_1a0 = 0x300000002;
        *(uint8_t *)&local_1a0[12] = 0;
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1a0[8] = 0;
        *(uint16_u *)&local_1a0[13] = 257;
        *(uint32_u *)&local_1a0[15] = 0;
        *(uint16_u *)&local_1a0[19] = 0;
        *(v256_u *)&local_1a0[24] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_1a0[56] = local_160;
        *(uint32_u *)&local_1a0[48] = 4;
        *(ptr_u *)local_208 = v12;
        *(uint128_t *)local_1e8 = *(uint128_u *)&v12->f0x20_64;
        *(uint32_u *)&local_1e8[16] = 0;
        v16 = sub_1411380f0(a2, ((struct s_1401eb240_34 *)(local_1e8)), local_1c8, ((uint64_t)(local_1a0)));
        *(uint32_u *)&local_1a0[52] = 0;
        local_200 = v16;
        v17 = *(uint64_u *)&local_1a0[56];
        if (__builtin_expect(!!((uint64_t)local_160 != v17 && v17 != 0), 1)) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v17,   &v16);
        }
        v15 = a3->f0x8_8;
        v18 = local_200;
        v19 = (struct s_143b00260_38 *)local_210;
        v12 = ((struct class_146396a60 *)(*(ptr_u *)local_208));
    } else {
        v18 = a3->f0xc_32;
        v19 = (struct s_143b00260_38 *)local_210;
    }
    if ((v15 & 4) == 0) {
        v20 = v18 + 1;
        if (__builtin_expect(!!(((((v15 & 1) == 0) | (~(uint8_t)((uint32_t)0x78007 >> ((uint8_t)v20 & 0x1f)) | (v20 > 18))) & 1) != 0), 0)) {
            *(uint32_u *)local_208 = 0;
            v21 = 0;
            goto L_b36;
        }
    }
    v22 = sub_141794cb0(((struct class_146396d00 *)(((char *)((void *)v19)) + 400)), local_1a0, v12, 0, 0xbc9403c8);
    v23 = a3->f0x8_8 & 4;
    *(uint32_u *)local_208 = (v22 & 0xffffffffffffff00) | 1;
    if (v23 != 0) {
        v24 = a2->f0x9c_32;
        local_200 = v18;
        v25 = ((uint64_t)(sub_1451cada0(v24)));
        if (v25 == 0) {
            v21 = 0;
        } else {
            *(uint32_u *)local_208 = v24;
            v26 = (void *)(v25 + 5136);
            v27 = (struct s_143b00260_39 *)sub_140fba6c0(v26, 0);
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141f88790)(v26, 0)   != 0 && (v27->f0x8_64 != v12->f0x28_64 || v27->f0x0_64 != v12->f0x20_64)) {
                v28 = (struct s_143b00260_40 *)sub_140c59a30(*(uint32_u *)local_208, v27);
                if (v28 != NULL) {
                    v29 = (void *)v28->f0x78_64;
                    if (v29 != NULL) {
                        if (__builtin_expect(!!((uint8_t)sub_1450e1330(v29, 129) != 0), 0)) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v30 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            local_1f8 = 0;
                            *(uint8_t *)local_1a0 = -(int32_t)(v30->f0x1448_64 != 0) | 0x18;
                            sub_145bb2730(((struct s_140407090_0 *)(v26)), v27, local_1a0, &local_1f8, 0, 0, 0);
                        }
                    }
                }
            }
            local_238 = 0;
            *(uint32_u *)local_208 = (sub_141a41f10(((struct s_140407090_0 *)(v26)), ((struct s_1401eb240_34 *)(((char *)((void *)v12)) + 32)), 0, 1) & 0xffffffffffffff00) | 1;
            v21 = 1;
        }
        v19 = (struct s_143b00260_38 *)local_210;
        v18 = local_200;
    } else {
        v19 = (struct s_143b00260_38 *)local_210;
        v21 = 0;
    }
L_b36:
    v31 = a1->f0xd4_32;
    if (v31 != 0) {
        v32 = v31;
    } else {
        v32 = sub_1418916e0(a1);
        if ((uint32_t)v32 == 0) goto L_b46;
        v19 = (struct s_143b00260_38 *)local_210;
    }
    v33 = (struct s_143b00260_41 *)v12->f0x78_64;
    if (v33 != NULL) {
        v34 = (struct s_143b00260_42 *)v33->f0x28_64;
        if (v34 != NULL) {
            v35 = v34->f0x118_16;
            if (v35 != 0) {
                v36 = (void *)v34->f0x110_64;
                v37 = 0;
                while ((uint32_t)v32 != *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v36)) + (v37 << 3)) + 16) + 8)) {
                    v37 = v37 + 1;
                    if (v35 == v37) goto L_b46;
                }
                VCALL(&v19->f0x1a0_64, 8)(((char *)((void *)v19)) + 416, ((char *)((void *)v12)) + 32, v37, v19);
            }
        }
    }
L_b46:
    if ((uint32_t)v18 != -1) {
        *(uint32_u *)&local_1a0[8] = 0;
        *(uint8_t *)&local_1a0[12] = 0;
        *(uint64_u *)local_1a0 = 0x300000000;
        *(uint32_u *)&local_1a0[15] = 0;
        *(uint16_u *)&local_1a0[19] = 0;
        *(uint128_u *)&local_1a0[32] = 0;
        *(ptr_u *)&local_1a0[24] = v1;
        *(uint16_u *)&local_1a0[13] = 257;
        *(uint32_u *)&local_1a0[36] = 0xbc9403c8;
        if ((uint8_t)sub_140532b80(((void *)(v4 + 16)), ((char *)((void *)v12)) + 32, ((void *)((uint32_t)v18)), ((struct s_140532b80_3 *)(local_1a0))) != 0) {
            v38 = ((struct s_143b00260_45 *)(*(ptr_u *)sub_140a1bb10(((struct s_1405322e0_0 *)(v4 + 88)), v12->f0x20_64, v12->f0x28_64, 1)));
            if (v38 == NULL) {
                return 1;
            }
            v39 = v38->f0x18_32;
            if (v39 == 0x1ffff) {
                return 1;
            }
            v38 = ((struct s_143b00260_45 *)(*(ptr_u *)&g_14abbe2e8));
            v40 = v39 & 0x1ffff;
            v41 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)v40 << 2));
            if ((~v41 & v38->f0x30_32) != 0) {
                return 1;
            }
            v42 = v41 & 0x7fe0000;
            if (v42 != (v39 & 0xfffe0000)) {
                return 1;
            }
            v43 = (void *)v38->f0x0_64;
            if (v43 == NULL) {
                return 1;
            }
            v38 = (struct s_143b00260_45 *)sub_14523f870(*(uint32_u *)(((char *)(v43)) + v40 * v38->f0x8_32 + 156));
            if (v38 == NULL) {
                return 1;
            }
            v44 = (struct s_143b00260_46 *)v38->f0x340_64;
            if ((a3->f0x8_8 & 2) != 0) {
                if ((uint8_t)sub_1450e1330(((void *)(v38->f0x28_64)), 225) != 0) {
                    sub_1412e1f80(((struct s_1401eadd0_0 *)(v38)), 0xffffffff, ((uint64_t)v42 & 0xffffffffffffff00) | 1, 0xffffffff);
                }
                ((void (*)(FD_ANYARGS))sub_141f86e30)(v38, a2,   &v38);
                if (v44 == NULL) {
                    return 1;
                }
                v45 = (struct s_143b00260_50 *)sub_1450bb780(v44->f0x9c_32);
                if (v45 != NULL) {
                    v46 = (struct s_143b00260_51 *)v44->f0x38_64;
                    if (v46 == NULL) {
                        v47 = 0;
                    } else {
                        v47 = (uint64_t)((v46->f0x18_8 & 0x20) >> 5) * 3;
                    }
                    VCALL(v45, 59)(v45, 0, v47, 0);
                    sub_1415a7a10(v45->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
                }
            } else if (v44 == NULL) {
                return 1;
            }
            v38 = (struct s_143b00260_45 *)sub_144faf160(v44->f0x9c_32);
            if (v38 == NULL) {
                return 1;
            }
            ((int32_t (*)(FD_ANYARGS))sub_1453ecc10)(v38,   &v38);
            return 1;
        }
    }
    if (*(uint8_t *)local_208 == 0) {
        if (v21 == 0) {
            return 0;
        }
    } else if (v21 == 0) goto L_b65;
    v48 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v48) != 0) {
        v49 = (struct s_143b00260_47 *)sub_144da6540(v48);
        if (v49 != NULL) {
            v50 = v49->f0x10a8_64;
            if (v50 != 0) {
                sub_141a41fb0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2000))), ((void *)(v50)));
            }
        }
    }
L_b65:
    sub_141ca2310(v1, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_140d0edd0)(a1, 44,   &v38);
    return 1;
}

void sub_143b00960(struct s_143b00960_0 *a1)
{
    if ((a1->f0x2e_8 & 0x40) != 0) {
        if ((uint8_t)sub_140216de0(a1->f0x90_32, a1->f0x94_32) != 0) {
            a1->f0xa4_8 = 1;
        }
    }
    return;
}

void sub_143b00990(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    ((struct class_1462e6510 *)((struct class_1462e6510 *)sub_145310cd0(a1)))->class_14633e180__vf60_off1(12, 0, (a4 & 0xffffffffffffff00) | 1); return;
}

int32_t sub_143b009b0(struct s_143b009b0_0 *a1, struct s_143b009b0_1 *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t v4;
    struct s_143b009b0_33 *v5;
    uint32_t local_24;

    v1 = (void *)a1->f0x18_64;
    v2 = sub_140073c90(a1);
    if (v1 == NULL || a2->f0x30_8 != 3) {
        if (v1 == NULL) {
            return v2;
        }
    } else if ((*(uint8_t *)(((char *)(v1)) + 96) & 0x20) != 0) {
        v3 = (uint32_t)v2;
        v4 = *(uint32_u *)(((char *)(sub_145310cd0(a1->f0x8_64))) + 156);
        v5 = (struct s_143b009b0_33 *)sub_144dd11e0(v4);
        if (v5 == NULL || (v5->f0x306_8 & 1) == 0) {
            local_24 = 0;
            if ((uint8_t)sub_144e52850(a2->f0x9c_32) != 0) {
                if ((uint8_t)sub_140d0f490(a1, a2, 4, &local_24, 0, 1) == 0) {
                    a1->f0xa8_32 = local_24;
                } else {
                    a1->f0xa8_32 = 0xffffffff;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    sub_143afbd40(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                }
            }
        }
        v2 = (uint32_t)v3;
    }
    if ((*(uint8_t *)(((char *)(v1)) + 97) & 4) == 0) {
        return v2;
    }
    sub_143afd4c0(a1, a2);
    return (uint64_t)(uint32_t)v2;
}

void sub_143b00aa0(void *a1)
{
    struct s_143b00aa0_32 *v1, *v3;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)(((char *)(sub_1450ed6c0(v1->f0x9c_32))) + 16);
    sub_14031ebd0(v1, 0);
    if (v2 != 0) {
        v3 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
        local_48 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_48, &local_38);
        local_28 = v_fmuladd32x4(*(uint128_t *)(((char *)(a1)) + 16), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), local_38);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v3))->class_14633e180__vf47_off1(&local_28, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, 0);
    }
    return;
}

void sub_143b00b30(struct s_143b00b30_0 *a1, struct s_143b00b30_1 *a2)
{
    struct s_143b00b30_32 *v1, *v2, *v6;
    uint32_t v3, v4, v5, v7, v8;

    if (a2->f0x0_64 == 0) {
        if (__builtin_expect(!!(a1->f0x190_64 != 0), 0)) {
            v1 = (struct s_143b00b30_32 *)a2->f0x8_64;
            v2 = (struct s_143b00b30_32 *)a1->f0x198_64;
            if (v2 != NULL) {
                v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
                if (v3 == 1) {
                    VCALL(v2, 1)(v2);
                    v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
                    if (v4 == 1) {
                        VCALL(v2, 2)(v2, a2);
                    }
                }
            }
            a1->f0x190_64 = 0;
            a1->f0x198_64 = (uint64_t)v1;
            if (v1 != NULL) {
                v5 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
            }
        }
    }
    v6 = (struct s_143b00b30_32 *)a2->f0x8_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6); return;
            }
        }
    }
    return;
}

int8_t sub_143b00bf0(uint16_t a1, uint8_t a2, uint8_t a3)
{
    struct s_14184a330_0 *v1;
    bool v2;
    uint8_t local_18[24];

    *(uint16_u *)local_18 = a1;
    v1 = ((struct s_14184a330_0 *)(*(ptr_u *)&g_14ab56e30));
    *(uint64_u *)&local_18[4] = 0x100000002;
    *(uint32_u *)&local_18[12] = 256;
    *(uint8_t *)&local_18[17] = a2;
    *(uint16_u *)&local_18[18] = 0;
    *(uint32_u *)&local_18[20] = 0x3fffff;
    *(uint8_t *)&local_18[16] = a3;
    v2 = (uint8_t)sub_14184a330(((struct class_1465a8b10 *)(v1)), ((struct s_14184a330_1 *)(local_18))) == 0;
    return v2;
}

uint64_t sub_143b00c40(struct s_143b00c40_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6, v7;
    struct s_143b00c40_32 *v4;
    uint8_t v8;

    v1 = VCALL(a1, 2)(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = a1->f0x10_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v1 = v2;
        } else {
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                v7 = ((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5);
                v8 = v7 == 0;
                v1 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
                return (v1 & 0xffffffffffffff00) | ((a1->f0x70_32 != 0) & ((v4->f0x0_64 != 0) & v8));
            }
            v1 = v2;
        }
    }
    return (v1 & 0xffffffffffffff00) | ((a1->f0x70_32 != 0) & 0);
}

int32_t sub_143b00cd0(struct s_143b00cd0_0 *a1)
{
    a1->f0x10_32 = 0x1ffff;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x28_64 = 0xffffffff00000000;
    a1->f0x6c_64 = 0;
    a1->f0x74_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 74) = v256(0, 0, 0, 0);
    return 0;
}

struct class_146528da0 *class_146528da0::vf0(uint32_t a2)
{
    struct s_143b00d20_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 664)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf70));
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

void sub_143b00e00(struct s_143b00e00_0 *a1, uint8_t a2)
{
    uint8_t v1;
    void *v2, *v3, *v9, *v15;
    uint32_t v4, v6;
    struct s_144e40a00_0 *v5;
    struct s_143af34e0_0 *v7;
    uint128_t v8, v10, v11, v12, v17;
    struct s_145232c20_0 *v13;
    uint64_t v14;
    v256_t v16;
    struct s_142c0de50_2 *v18;
    uint128_t local_108;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[128];

    v1 = a1->f0x260_8;
    if (v1 != a2) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == 0) {
        v3 = ((char *)(v2)) + 156;
        v4 = *(uint32_u *)v3;
        v5 = (struct s_144e40a00_0 *)sub_144dd11e0(v4);
        if (v5 == NULL) {
            v6 = v4;
        } else {
            sub_144e40a00(v5, local_c8);
            *(uint128_t *)(((char *)((void *)a1)) + 624) = *(uint128_t *)local_c8;
            sub_144fe4920(v5, local_c8);
            *(uint128_t *)(((char *)((void *)a1)) + 640) = *(uint128_t *)local_c8;
            v6 = *(uint32_u *)v3;
        }
        v7 = (struct s_143af34e0_0 *)sub_144eea0c0(v6);
        if (v7 != NULL) {
            if ((uint8_t)sub_143af34e0(v7) != 0) {
                a1->f0x290_8 = 1;
                ((void (*)(FD_ANYARGS))sub_142c0e850)(v2,   &v8);
                sub_142c0dc00(((struct s_142c07d80_0 *)(((char *)((void *)v7)) + 3728)), v8);
                sub_142c0dc00(((struct s_142c07d80_0 *)(((char *)((void *)v7)) + 3248)), v8);
            }
        }
        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v2))->vf61(1, 0, 0);
        a1->f0x260_8 = 1;
    } else {
        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v2))->vf61(0, 0, 0);
        a1->f0x260_8 = 0;
        v9 = ((char *)((void *)a1)) + 624;
        v10 = *(uint128_t *)v9;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.0001f) {
            v13 = (struct s_145232c20_0 *)sub_144dd11e0(*(uint32_u *)(((char *)(v2)) + 156));
            if (v13 != NULL) {
                local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 640);
                local_e8 = *(uint128_t *)v9;
                ((uint64_t (*)(FD_ANYARGS))sub_145232c20)(v13, &local_e8, &local_d8, 0);
            }
        }
        if (a1->f0x290_8 == 1) {
            v14 = ((uint64_t)(sub_144eea0c0(*(uint32_u *)(((char *)(v2)) + 156))));
            if (v14 != 0) {
                *(uint64_u *)local_c8 = 0;
                *(uint128_t *)&local_c8[112] = 0;
                v15 = (void *)(v14 + 3248);
                v16 = *(v256_u *)(((char *)(v2)) + 64);
                *(v256_u *)&local_c8[48] = *(v256_u *)(((char *)(v2)) + 96);
                *(v256_u *)&local_c8[16] = v16;
                *(uint128_t *)&local_c8[80] = *(uint128_t *)v9;
                *(uint128_t *)&local_c8[96] = *(uint128_t *)(((char *)((void *)a1)) + 640);
                ((void (*)(FD_ANYARGS))sub_142c0e850)(v2,   &v17);
                v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v2)) + 56)));
                local_108 = 0;
                sub_142c0de50(((struct s_142c07d80_0 *)(v15)), ((struct s_1401b6250_0 *)(local_c8)), v18, v17, __unset(stack_28), __unset(stack_30), 0xbf800000);
                sub_142c0dcb0(((struct s_142c07d80_0 *)(v15)), 1.0f);
            }
        }
        a1->f0x290_8 = 0;
        *(v256_u *)v9 = v256(0, 0, 0, 0);
    }
    return;
}

void sub_143b01050(struct s_143b01050_0 *a1, uint32_t a2)
{
    struct s_143b01050_32 *v1;
    uint32_t v2, v7, v12, v13, v14;
    void *v3, *v4;
    uint64_t v5, v6, v10, v11;
    struct s_143b01050_33 *v8;
    uint32_t v9;

    if (__builtin_expect(!!(a1->f0x10_32 == a2), 1)) {
        return;
    }
    a1->f0x10_32 = a2;
    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149254a30));
    if (__builtin_expect(!!(((a2 == 0) | (v1 == NULL)) != 0), 0)) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct s_140a0c400_33 *)(((char *)(v4)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v10 = 0;
        v11 = (uint32_t)v9;
        for (;;) {
            v12 = (uint32_t)(v10 + v11) >> 1;
            v13 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v12 << 2));
            v8 = ((struct s_140a0c400_33 *)(((char *)(v4)) + v13));
            v14 = *(uint32_u *)((v13 != 0 ? (uint64_t)v8 : (uint64_t)v13) + 32);
            if (v14 == a2) break;
            if (v14 > a2) {
                v11 = v12 - 1;
            } else {
                v10 = v12 + 1;
            }
            if ((int32_t)v10 > (int32_t)v11) {
                return;
            }
        }
    }
    if (v8 != NULL && v8->f0x19_8 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0xe58db361, v3, v4)   != 0) {
            a1->f0x18_64 = (uint64_t)v8;
        }
    }
    return;
}

int8_t sub_143b01150(uint64_t a1)
{
    return !((a1 >> 54) & 1);
}

void sub_143b01160(struct s_143b01160_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    struct s_143b01160_32 *v1;
    uint32_t v2, v5, v9, v11, v12, v14, v15, v17;
    uint8_t v3, v16;
    struct s_143b01160_33 *v4;
    struct s_143b01160_34 *v6;
    struct s_143b01160_35 *v7;
    struct s_143b01160_37 *v8;
    struct s_143b01160_36 *v10;
    void *v13;
    struct s_141b97ba0_1 *v18;
    uint64_t v19, v20;
    uint8_t local_2f0[400];
    uint8_t local_158[64];
    uint32_t local_118;
    uint8_t local_98[64];

    v1 = (struct s_143b01160_32 *)a5;
    sub_143b01050(a1, a2);
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = v1->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x2c_32 = v2;
    sub_140216c50(((struct s_140216c50_0 *)(local_2f0)), a3);
    sub_1407bf2c0(((struct s_14003be70_32 *)(((char *)((void *)a1)) + 360)), local_2f0, a4);
    v6 = (struct s_143b01160_34 *)a1->f0x18_64;
    v7 = (struct s_143b01160_35 *)sub_1452f7180(a1->f0x16c_32);
    if (v7 == NULL) {
        v8 = (struct s_143b01160_37 *)v6->f0x10_64;
    } else {
        v9 = v7->f0x38_32;
        if (v9 < v7->f0x118_16) {
            v10 = ((struct s_14003aff0_32 *)(*(ptr_u *)(v7->f0x110_64 + ((uint64_t)v9 << 3))));
            if (v10 != NULL) {
                v11 = v10->f0x20_32;
                if (v11 != 0) {
                    a1->f0x168_32 = v11;
                }
            }
        }
        v8 = (struct s_143b01160_37 *)v6->f0x10_64;
        if (as_f32((uint32_t)sub_140a0d020(((struct s_1400bf940_16 *)(v8)))) > 0.0f) {
            v12 = v8->f0x16c_32;
            if ((v12 >> 30) & 1 || ((v12 & 0x800) | (v8->f0x170_32 & 1)) != 0) {
                a1->f0x20_8 = a1->f0x20_8 | 2;
            }
        }
    }
    v13 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((v8->f0x168_8 & 4) != 0) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v13))->class_14633e180__vf60_off1(4, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
    v14 = a8;
    v15 = a7;
    v16 = a10;
    v17 = a9;
    v18 = (struct s_141b97ba0_1 *)a6;
    if (a2 != 0) {
        sub_142feb220(((struct s_1400016d0_33 *)(v13)), a2);
    }
    a1->f0x210_32 = v15;
    a1->f0x301_8 = v16;
    a1->f0x214_32 = v14;
    a1->f0x220_32 = v17;
    if (v18 != NULL) {
        sub_141b97ba0(a1, v18);
    }
    if (*(int32_u *)(v6->f0x10_64 + 364) <= -1) {
        a1->f0x21_8 = a1->f0x21_8 | 1;
    }
    if ((uint8_t)sub_1417895f0(((struct s_1400016d0_33 *)(v13))) == 0) {
        sub_145071840(((struct s_1400ff690_0 *)(local_158)));
        sub_145224ba0(((struct s_1401013c0_1 *)(local_158)), ((struct s_1400016d0_33 *)(v13)), 0);
        sub_140ae4a50(((struct s_140ae4a50_0 *)(&local_118)));
        sub_145072400(((struct s_1400ff690_0 *)(local_98)), ((struct s_1404e9720_34 *)(local_158)));
        local_118 = 0x8bfe35a7;
        a1->f0x248_32 = (uint32_t)sub_1400b9980(((struct s_1400b9980_0 *)(&local_118)));
    }
    *(uint32_u *)&local_2f0[388] = 0;
    v19 = *(uint64_u *)&local_2f0[392];
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&local_2f0[384] = 0;
    *(uint64_u *)&local_2f0[392] = 0;
    *(uint32_u *)&local_2f0[356] = 0;
    v20 = *(uint64_u *)&local_2f0[360];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    return;
}

void sub_143b01400(void *a1, struct s_143b01400_1 *a2)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    if (a2 != NULL && a2->f0x30_8 == 3) {
        *(ptr_u *)local_30 = a1;
        *(ptr_u *)&local_30[8] = a2;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_143b01460;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

uint64_t sub_143b01460(struct s_143b01460_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t r9;
    struct s_143b01460_33 *v1;
    struct s_143b01460_34 *v2;
    void *v3;
    bool v4;
    uint8_t v5;

    v1 = (struct s_143b01460_33 *)a1->f0x0_64;
    v2 = (struct s_143b01460_34 *)sub_144dd7510(*(uint32_u *)(a1->f0x8_64 + 156));
    v3 = (void *)(v1->f0x8_64 & 0xfffffffffffffff0);
    v4 = v2 == NULL;
    if (v4) {
        if ((*(uint8_t *)(*(uint64_u *)(v1->f0x18_64 + 16) + 360) & 4) != 0) {
            return (uint64_t)v2;
        }
        if (v1->f0x306_8 != 1) {
            return (uint64_t)v2;
        }
        v1->f0x306_8 = 0;
    } else {
        v5 = v2->f0xfa_8;
        if (v5 <= 8 && ((uint32_t)388 >> ((uint32_t)v5 & 0x1f)) & 1) {
            return (uint64_t)v2;
        }
        v2 = (struct s_143b01460_34 *)sub_144e24560(((struct class_1463e5de0 *)(v2->f0x20_64)), v5);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return (uint64_t)v2;
        }
        v2 = (struct s_143b01460_34 *)sub_144f4e390(((uint64_t)(v3)), 4);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
        v1->f0x306_8 = 1;
        r9 = __clobbered_r9;
        a3 = __clobbered_r8;
    }
    return ((struct class_1462e6510 *)((struct class_1462e6510 *)v3))->class_14633e180__vf60_off1(4, (a3 & 0xffffffffffffff00) | (uint8_t)v4, (r9 & 0xffffffffffffff00) | 1);
}

void sub_143b01520(struct s_143b01520_0 *a1)
{
    uint64_t rbp;
    uint64_t v1, v4, v10, v14, v23, v27, v36, v37, v48, v49, v53, v64, v75, v76, v77, v79;
    void *v2, *v9, *v12, *v71, *v97;
    uint32_t v3, v7, v8, v13, v16, v17, v22, v30, v42, v43, v47, v52, v58, v60, v61, v62, v69, v70, v72,
        v78, v82, v83;
    struct s_143b01400_1 *v5;
    struct s_143b01520_40 *v6;
    uint8_t v11, v28, v29, v31, v44, v50, v51, v63, v66, v67;
    struct s_143b01520_41 *v15;
    uint128_t v18, v19, v20, v21, v24, v25, v26, v32, v33, v34, v35, v45, v46, v54, v55, v56, v57, v80,
        v84, v85, v86, v87, v88, v89, v91, v93, v94;
    float v38, v40, v41;
    struct s_143b01520_37 *v39;
    struct s_143b01520_42 *v59;
    struct s_143b01520_34 *v65;
    struct s_143b01520_33 *v68;
    struct s_143b01520_35 *v73;
    int32_t v74;
    struct s_143b01520_43 *v81;
    struct s_14026db50_1 *v90;
    v256_t v92, v95, v96;
    uint8_t local_1e8[48];
    uint8_t local_1b8[128];
    uint8_t local_138[24];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x8_64;
    v2 = (void *)a1->f0x50_64;
    a1->f0x22_8 = a1->f0x22_8 & 0xef;
    a1->f0x2b8_f32 = a1->f0x2b8_f32 + *(float_u *)&g_14abbef4c;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VTCALL(v2, 2))(((char *)((void *)a1)) + 80)   != 0), 0)) {
        v3 = a1->f0x60_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v5 = NULL;
            } else {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
                    v5 = NULL;
                } else {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) != v8) {
                        v5 = NULL;
                    } else {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 == NULL) {
                            v5 = NULL;
                        } else {
                            v5 = ((struct s_14003d350_38 *)(((char *)(v9)) + (uint32_t)v4 * v6->f0x8_32));
                        }
                    }
                }
            }
        }
    } else {
        v5 = NULL;
    }
    v10 = a1->f0x20_64;
    v11 = (uint8_t)v10 & 1;
    if (v11 != 0) {
        a1->f0x2bc_f32 = a1->f0x2bc_f32 + *(float_u *)&g_14abbef4c;
    }
    v12 = (void *)(v1 & 0xfffffffffffffff0);
    if (!((v10 >> 16) & 1) || a1->f0x230_32 > *(uint32_u *)&g_14abbef40) {
        if (__builtin_expect(!!((v10 >> 26) & 1 && a1->f0x234_32 <= *(uint32_u *)&g_14abbef40), 0)) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x50_64, 2))(((char *)((void *)a1)) + 80)   != 0), 1)) {
                v13 = a1->f0x60_32;
                v14 = (uint64_t)v13 & 0x1ffff;
                if (v14 != 0x1ffff) {
                    v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                    if (v15 != NULL) {
                        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                        if (((v16 >> 17) & 0x3ff) == v13 >> 22 && (v17 = v15->f0x30_32, (v16 & v17) == v17) && v15->f0x0_64 != 0) {
                            v18 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                            v19 = v_shuffle16x8(0, v18, 0, 1, 10, 3, 4, 5, 14, 7);
                            v20 = v_shuffle32x4(v18, 0, 0, 5, 2, 7);
                            v21 = v_shuffle16x8(0, v18, 0, 1, 2, 11, 4, 5, 6, 15);
                            v22 = v13;
                            v23 = a1->f0x68_64;
                            v24 = *(uint128_t *)(((char *)((void *)a1)) + 128);
                            v25 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                            v26 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                            v27 = a1->f0xb0_64;
                            v28 = a1->f0xb8_8;
                            v29 = a1->f0xb9_8;
                            v30 = a1->f0xbc_32;
                            goto L_b49;
                        }
                    }
                }
            }
            v31 = *(uint8_t *)(((char *)(v12)) + 48);
            if ((uint8_t)sub_144dd12a0(v31, *(uint32_u *)(((char *)(v12)) + 156), local_1b8) == 0) {
                v32 = 0;
            } else {
                v32 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v31 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_1b8 << 4));
            }
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v35) > 0.0f)) {
                v26 = u128(0x3f800000, 0x0);
                v19 = u128(0xffff00000000, 0xffff00000000);
                v20 = 0;
                v21 = u128(0xffff000000000000, 0xffff000000000000);
                v22 = 0x1ffff;
                v23 = 0;
                v24 = 0;
                v25 = 0;
                v27 = 0;
                v28 = 0;
                v29 = 0;
                v30 = 0;
            } else {
                v26 = v_fcmp_olt32x4(0, v35) & v_fmul32x4(rsqrtps(v35), v32);
                v19 = u128(0xffff00000000, 0xffff00000000);
                v20 = 0;
                v21 = u128(0xffff000000000000, 0xffff000000000000);
                v22 = 0x1ffff;
                v23 = 0;
                v24 = 0;
                v25 = 0;
                v27 = 0;
                v28 = 0;
                v29 = 0;
                v30 = 0;
            }
        L_b49:
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                local_d8 = *(uint128_t *)(((char *)(v12)) + 112);
                sub_144dc3790(&local_d8, local_1b8);
                v24 = *(uint128_t *)local_1b8;
            }
            *(ptr_u *)local_1b8 = a1;
            *(ptr_u *)&local_1b8[16] = (void *)&g_146661e20;
            *(uint32_u *)&local_1b8[32] = v22;
            *(uint64_u *)&local_1b8[40] = v23;
            *(ptr_u *)local_1e8 = local_1b8;
            *(ptr_u *)&local_1e8[8] = (void *)sub_143b02170;
            *(uint128_t *)&local_1b8[48] = v19 | v20 | v21;
            *(uint128_t *)&local_1b8[64] = v24;
            *(uint128_t *)&local_1b8[80] = v25;
            *(uint128_t *)&local_1b8[96] = v26;
            *(uint64_u *)&local_1b8[112] = v27;
            *(uint8_t *)&local_1b8[120] = v28;
            *(uint8_t *)&local_1b8[121] = v29;
            *(uint32_u *)&local_1b8[124] = v30;
            *(ptr_u *)&local_1e8[16] = (void *)sub_143b02280;
            v36 = (uint64_t)sub_140004380;
            v37 = (uint64_t)local_1e8;
            goto L_b52;
        }
        if (__builtin_expect(!!(v11 != 0), 1)) {
            if (__builtin_expect(!!(((uint8_t)v10 & 2) != 0), 1)) {
                v38 = a1->f0x2b4_f32 - *(float_u *)&g_14abbef4c;
                a1->f0x2b4_f32 = v38;
                if (0.0f >= v38) {
                    if (v12 == NULL) goto L_b43;
                    v39 = (struct s_143b01520_37 *)a1->f0x18_64;
                    if (v39 == NULL || (*(uint8_t *)(v39->f0x10_64 + 368) & 0x20) == 0) goto L_b43;
                    sub_140f96b70(v12);
                    goto L_b43;
                }
                if (__builtin_expect(!!(a1->f0x240_32 != 0), 0)) {
                    v40 = as_f32((uint32_t)sub_140a0d020(((struct s_1400bf940_16 *)(*(uint64_u *)(a1->f0x18_64 + 16)))));
                    if (v40 > 0.0f) {
                        v41 = 1.0f - f32_min_x86(1.0f, v38 / v40);
                        a1->f0x21c_f32 = v41;
                        v42 = f32_to_i64_trunc(f32_fma(v41, -900.0f, 1000.0f));
                        a1->f0x240_32 = v42;
                        v43 = *(uint32_u *)&g_14abbef40 - a1->f0x23c_32;
                        v10 = ((uint32_t)(v43 >= v42) << 28) | (v10 & 0xffffffffefffffff);
                        a1->f0x20_64 = v10;
                        if (v43 >= v42) {
                            v10 = v10 | 0x80000;
                            a1->f0x20_64 = v10;
                        }
                    }
                }
            }
            local_e8 = *(uint128_t *)(((char *)(v12)) + 112);
            sub_144dc3790(&local_e8, local_1e8);
            v44 = *(uint8_t *)(((char *)(v12)) + 48);
            rbp = (rbp & 0xffffffffffffff00) | v44;
            if ((uint8_t)sub_144dd12a0(v44, *(uint32_u *)(((char *)(v12)) + 156), local_1b8) == 0) {
                v45 = 0;
            } else {
                v45 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v44 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_1b8 << 4));
            }
            v46 = *(uint32_u *)&g_14abbef4c;
            local_f8 = v_fmuladd32x4(v45, v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)local_1e8);
            if ((uint8_t)sub_1429822f0(&local_f8) != 0) {
                if (((uint32_t)v10 & 0xa000) == 8192) {
                    a1->f0x20_64 = v10 | 0x200000;
                    *(ptr_u *)local_1b8 = local_138;
                    *(ptr_u *)&local_1b8[8] = (void *)sub_143b02300;
                    *(ptr_u *)local_138 = a1;
                    *(ptr_u *)&local_1b8[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_1b8[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1b8)));
                    a1->f0x2b4_32 = 0;
                    a1->f0x20_64 = (a1->f0x20_64 & 0xffffffffffffdffd) | 2;
                }
                a1->f0x2c8_8 = (uint8_t)sub_143b02370(a1, 0);
                sub_142077460(a1);
                sub_142077540(a1);
                sub_141bc9830(a1);
                sub_1417f6920(a1->f0x8_64);
                goto L_b18;
            }
            a1->f0x20_64 = v10 | 0x200000;
            *(ptr_u *)local_1b8 = local_138;
            *(ptr_u *)&local_1b8[8] = (void *)sub_143b02700;
            *(ptr_u *)&local_1b8[16] = (void *)sub_1401167b0;
            *(ptr_u *)local_138 = v12;
            *(ptr_u *)&local_1b8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1b8)));
        L_b43:
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0xd0_64, 2))(((char *)((void *)a1)) + 208)   != 0), 0)) {
                v47 = a1->f0xe0_32;
                v48 = (uint64_t)v47 & 0x1ffff;
                if (__builtin_expect(!!(v48 == 0x1ffff), 0)) {
                    v49 = 0;
                    v50 = 0;
                    v51 = 0;
                    v52 = 0x1ffff;
                    v53 = 0;
                    v54 = u128(0xffffffff00000000, 0xffffffff00000000);
                    v55 = 0;
                    v56 = 0;
                    v57 = 0;
                    v58 = 0;
                } else {
                    v59 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v47 >> 17) & 0x1f) << 3))));
                    if (v59 == NULL) {
                        v49 = 0;
                        v50 = 0;
                        v51 = 0;
                        v52 = 0x1ffff;
                        v53 = 0;
                        v54 = u128(0xffffffff00000000, 0xffffffff00000000);
                        v55 = 0;
                        v56 = 0;
                        v57 = 0;
                        v58 = 0;
                    } else {
                        v60 = *(uint32_u *)(v59->f0x28_64 + (v48 << 2));
                        if (((v60 >> 17) & 0x3ff) != v47 >> 22 || (v61 = v59->f0x30_32, (v60 & v61) != v61) || v59->f0x0_64 == 0) {
                            v49 = 0;
                            v50 = 0;
                            v51 = 0;
                            v52 = 0x1ffff;
                            v53 = 0;
                            v54 = u128(0xffffffff00000000, 0xffffffff00000000);
                            v55 = 0;
                            v56 = 0;
                            v57 = 0;
                            v58 = 0;
                        } else if (a1->f0x140_32 == 0) {
                            v52 = 0x1ffff;
                            v53 = 0;
                            v54 = u128(0xffffffff00000000, 0xffffffff00000000);
                            v55 = 0;
                            v56 = 0;
                            v57 = 0;
                            v49 = 0;
                            v50 = 0;
                            v51 = 0;
                            v58 = 0;
                        } else {
                            v52 = v47;
                            v53 = a1->f0xe8_64;
                            v54 = *(uint128_t *)(((char *)((void *)a1)) + 240);
                            v55 = *(uint128_t *)(((char *)((void *)a1)) + 256);
                            v56 = *(uint128_t *)(((char *)((void *)a1)) + 272);
                            v57 = *(uint128_t *)(((char *)((void *)a1)) + 288);
                            v49 = a1->f0x130_64;
                            v50 = a1->f0x138_8;
                            v51 = a1->f0x139_8;
                            v58 = a1->f0x13c_32;
                        }
                    }
                }
            } else {
                v49 = 0;
                v50 = 0;
                v51 = 0;
                v52 = 0x1ffff;
                v53 = 0;
                v54 = u128(0xffffffff00000000, 0xffffffff00000000);
                v55 = 0;
                v56 = 0;
                v57 = 0;
                v58 = 0;
            }
            *(ptr_u *)local_1b8 = a1;
            *(ptr_u *)&local_1b8[16] = (void *)&g_146661e20;
            *(uint32_u *)&local_1b8[32] = v52;
            *(uint64_u *)&local_1b8[40] = v53;
            *(uint128_t *)&local_1b8[48] = v54;
            *(uint128_t *)&local_1b8[64] = v55;
            *(uint128_t *)&local_1b8[80] = v56;
            *(uint128_t *)&local_1b8[96] = v57;
            *(uint64_u *)&local_1b8[112] = v49;
            *(uint8_t *)&local_1b8[120] = v50;
            *(uint8_t *)&local_1b8[121] = v51;
            *(uint32_u *)&local_1b8[124] = v58;
            *(ptr_u *)local_1e8 = local_1b8;
            *(ptr_u *)&local_1e8[8] = (void *)sub_143b02b80;
            *(ptr_u *)&local_1e8[16] = (void *)sub_143b02280;
            v36 = (uint64_t)sub_140004380;
            v37 = (uint64_t)local_1e8;
            goto L_b52;
        }
        local_108 = *(uint128_t *)(((char *)(v12)) + 112);
        sub_144dc3790(&local_108, &local_b8);
        local_118 = local_b8;
        if ((uint8_t)sub_1429822f0(&local_118) == 0) goto L_b10;
    L_b18:
        sub_140a0c400(a1);
        sub_141bcb470(a1);
        sub_1406bbfe0(a1);
        sub_14171f840(a1);
        sub_143b01400(a1, v5);
        if ((a1->f0x22_8 & 2) == 0) {
            sub_143b02740(a1);
            return;
        }
        v62 = a1->f0x60_32;
        v63 = 1;
        v64 = (uint64_t)v62 & 0x1ffff;
        if (v64 == 0x1ffff) {
            v65 = NULL;
            v66 = 0;
            a1->f0x244_32 = 0;
            v67 = 0;
        } else {
            v68 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v62 >> 17) & 0x1f) << 3))));
            if (v68 == NULL) {
                v65 = NULL;
                v66 = 0;
                a1->f0x244_32 = 0;
                v67 = 0;
            } else {
                v69 = *(uint32_u *)(v68->f0x28_64 + (v64 << 2));
                if (((v69 >> 17) & 0x3ff) != v62 >> 22) {
                    v65 = NULL;
                    v66 = 0;
                    a1->f0x244_32 = 0;
                    v67 = 0;
                } else {
                    v70 = v68->f0x30_32;
                    if ((v69 & v70) != v70) {
                        v65 = NULL;
                        v66 = 0;
                        a1->f0x244_32 = 0;
                        v67 = 0;
                    } else {
                        v71 = (void *)v68->f0x0_64;
                        if (v71 == NULL) {
                            v65 = NULL;
                            v66 = 0;
                            a1->f0x244_32 = 0;
                            v67 = 0;
                        } else {
                            v65 = ((struct s_14018d460_32 *)(((char *)(v71)) + (uint32_t)v64 * v68->f0x8_32));
                            if (*(uint8_t *)(((char *)((void *)v65)) + 48) != 3) {
                                v66 = 0;
                                v63 = 0;
                            } else {
                                v72 = *(uint32_u *)(((char *)((void *)v65)) + 156);
                                v66 = (uint8_t)sub_1453d8230(v72);
                                v73 = (struct s_143b01520_35 *)sub_144da10f0(v72);
                                if (v73 == NULL) {
                                    v63 = 0;
                                    a1->f0x244_32 = 0;
                                    v67 = 0;
                                    goto L_b55;
                                }
                                if ((v73->f0x3c5_8 & 0x10) == 0) {
                                    v63 = 0;
                                } else {
                                    v74 = v73->f0x3b8_32;
                                    if (v74 < 1) {
                                        v63 = 0;
                                    } else {
                                        v75 = 0;
                                        do {
                                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v73)) + (v75 << 2) + 850) << 16 == 0x1ac0000) {
                                                a1->f0x244_32 = a1->f0x244_32 + *(uint32_u *)&g_14abbef50;
                                                v63 = 0;
                                                v67 = 1;
                                                goto L_b55;
                                            }
                                            v75 = v75 + 1;
                                        } while ((uint64_t)v74 != v75);
                                        v63 = 0;
                                    }
                                }
                            }
                            a1->f0x244_32 = 0;
                            v67 = 0;
                        }
                    }
                }
            }
        }
    L_b55:
        if ((uint8_t)sub_143b028b0(a1) == 0) {
            if (v66 == 0 && (v67 & (a1->f0x244_32 > 2999)) != 1) {
                sub_143b02740(a1);
                return;
            }
            if ((uint8_t)sub_142077730(a1, ((struct s_1400016d0_33 *)(v12))) == 0) {
                sub_143b02740(a1);
                return;
            }
            if ((uint8_t)sub_1417895f0(((struct s_1400016d0_33 *)(v12))) != 0) {
                sub_143b02ae0(a1, ((struct s_140001440_32 *)(v12)), ((uint64_t)(sub_14041e240(a1->f0x2c_32))));
                sub_143b02740(a1);
                return;
            }
            *(ptr_u *)local_1b8 = local_1e8;
            *(ptr_u *)local_1e8 = a1;
            *(ptr_u *)&local_1b8[8] = (void *)sub_143b02b70;
            *(ptr_u *)&local_1b8[16] = (void *)sub_1401167b0;
            v76 = (uint64_t)sub_140004380;
            v77 = (uint64_t)local_1b8;
        } else {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x50_64, 2))(((char *)((void *)a1)) + 80)   != 0), 0)) {
                v78 = a1->f0x60_32;
                v79 = (uint64_t)v78 & 0x1ffff;
                if (__builtin_expect(!!(v79 == 0x1ffff), 0)) {
                    v80 = 0;
                } else {
                    v81 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v78 >> 17) & 0x1f) << 3))));
                    if (v81 == NULL) {
                        v80 = 0;
                    } else {
                        v82 = *(uint32_u *)(v81->f0x28_64 + (v79 << 2));
                        if (__builtin_expect(!!(((v82 >> 17) & 0x3ff) != v78 >> 22), 0)) {
                            v80 = 0;
                        } else {
                            v83 = v81->f0x30_32;
                            if (__builtin_expect(!!((v82 & v83) != v83 || v81->f0x0_64 == 0), 0)) {
                                v80 = 0;
                            } else {
                                v84 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                                v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                                v88 = rsqrtps(v87);
                                v89 = v_shuffle32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v87) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v84), 0, 0, 1, 6, 3);
                                v80 = v_fadd32x4(v89, v89);
                            }
                        }
                    }
                }
            } else {
                v80 = 0;
            }
            if (v63 == 0) {
                v90 = (struct s_14026db50_1 *)v65->f0x38_64;
                if (v90 != NULL) {
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v91);
                    sub_14026db50(&local_c8, v90, (uint32_t)(uint16_t)v91 | 0x10000);
                    v80 = v_fadd32x4(v80, local_c8);
                }
            }
            v92 = *(v256_u *)(((char *)(v12)) + 64);
            *(v256_u *)&local_1e8[16] = *(v256_u *)(((char *)(v12)) + 80);
            *(v256_u *)local_1e8 = v92;
            v93 = *(uint128_t *)(((char *)(v12)) + 112);
            v94 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v93, v93, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            sub_143af2210(a1);
            *(uint8_t *)(((char *)(sub_14536aba0(*(uint32_u *)(((char *)(v12)) + 156)))) + 640) = 0;
            v95 = *(v256_u *)local_1e8;
            v96 = *(v256_u *)&local_1e8[16];
            *(ptr_u *)local_1b8 = v12;
            *(ptr_u *)local_138 = local_1b8;
            *(ptr_u *)&local_138[16] = (void *)sub_1424f6b80;
            *(ptr_u *)&local_138[8] = (void *)sub_143b029f0;
            *(v256_u *)&local_1b8[16] = v95;
            *(v256_u *)&local_1b8[32] = v96;
            *(uint128_t *)&local_1b8[64] = v_fmuladd32x4(v_shuffle64x2(v94, v94, 1, 3), 0x4200000042000000, v93);
            *(uint128_t *)&local_1b8[80] = v80;
            v76 = (uint64_t)sub_140004380;
            v77 = (uint64_t)local_138;
        }
        *(uint64_u *)(v77 + 24) = v76;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(v77)));
        sub_143b02740(a1);
        return;
    }
L_b10:
    *(ptr_u *)local_1b8 = local_1e8;
    *(ptr_u *)local_1e8 = a1;
    *(ptr_u *)&local_1b8[8] = (void *)sub_143af3030;
    *(ptr_u *)&local_1b8[16] = (void *)sub_1401167b0;
    v36 = (uint64_t)sub_140004380;
    v37 = (uint64_t)local_1b8;
L_b52:
    *(uint64_u *)(v37 + 24) = v36;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v37)));
    v97 = ((char *)(v12)) + 233;
    *(uint8_t *)v97 = *(uint8_t *)v97 | 8;
    return;
}

void sub_143b02170(struct s_143b02170_0 *a1)
{
    struct s_143b02e80_0 *v1;
    uint32_t v2, v4, v7, v8, v9;
    uint64_t v3, v5;
    struct s_143b02170_32 *v6;
    uint8_t local_88[112];

    v1 = (struct s_143b02e80_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x10_64, 2))(((char *)((void *)a1)) + 16)   != 0), 0)) {
        v2 = a1->f0x20_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v4 = v2;
            v5 = 0;
        } else {
            v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v4 = v2;
                v5 = 0;
            } else {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v3 << 2));
                v9 = (v8 >> 17) & 0x3ff;
                v4 = v2;
                v5 = ((uint64_t)v9 & 0xffffffffffffff00) | ((v6->f0x0_64 != 0) & ((((v2 >> 22) ^ v9) | ((v8 & v7) ^ v7)) == 0));
            }
        }
    } else {
        v4 = a1->f0x20_32;
        v5 = 0;
    }
    *(ptr_u *)local_88 = (void *)&g_146661e20;
    *(uint32_u *)&local_88[16] = v4;
    *(uint64_u *)&local_88[24] = a1->f0x28_64;
    *(uint128_t *)&local_88[32] = *(uint128_t *)(((char *)((void *)a1)) + 48);
    *(uint128_t *)&local_88[48] = *(uint128_t *)(((char *)((void *)a1)) + 64);
    *(uint128_t *)&local_88[64] = *(uint128_t *)(((char *)((void *)a1)) + 80);
    *(uint128_t *)&local_88[80] = *(uint128_t *)(((char *)((void *)a1)) + 96);
    *(uint64_u *)&local_88[96] = a1->f0x70_64;
    *(uint8_t *)&local_88[104] = a1->f0x78_8;
    *(uint8_t *)&local_88[105] = a1->f0x79_8;
    *(uint32_u *)&local_88[108] = a1->f0x7c_32;
    sub_143b02e80(v1, ((struct class_146661e20 *)(local_88)), v5, 0);
    return;
}

void sub_143b02280(struct s_143b02280_0 *a1, struct s_143b02280_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x10_64 = (uint64_t)&g_146661e20;
        a1->f0x20_32 = a2->f0x20_32;
        a1->f0x28_64 = a2->f0x28_64;
        a1->f0x30_64 = a2->f0x30_64;
        a1->f0x38_64 = a2->f0x38_64;
        *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 64);
        *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)(((char *)((void *)a2)) + 80);
        *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 96);
        a1->f0x70_64 = a2->f0x70_64;
        a1->f0x78_8 = a2->f0x78_8;
        a1->f0x79_8 = a2->f0x79_8;
        a1->f0x7c_32 = a2->f0x7c_32;
    }
    return;
}

void sub_143b02300(void *a1)
{
    struct s_143b02c10_0 *v1;
    uint8_t local_78[112];

    v1 = ((struct s_1438289a0_38 *)(*(ptr_u *)a1));
    *(ptr_u *)local_78 = (void *)&g_146661e20;
    *(uint32_u *)&local_78[16] = 0x1ffff;
    *(uint64_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[32] = 0xffffffff00000000;
    *(uint64_u *)&local_78[40] = 0xffffffff00000000;
    *(uint32_u *)&local_78[108] = 0;
    *(v256_u *)&local_78[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[74] = v256(0, 0, 0, 0);
    sub_143b02c10(v1, ((struct class_146661e20 *)(local_78)), 0, 0);
    return;
}

int32_t sub_143b02370(struct s_143b02370_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t v1, v12, v14, v25;
    void *v2;
    uint32_t v3, v5, v24;
    struct s_143b02370_32 *v4;
    uint128_t v6, v8, v9, v10, v11, v16, v17, v18;
    int8_t v7, v19, v21, v22, v27;
    float v13, v15;
    struct s_143b02370_33 *v20;
    struct s_143b02370_35 *v23;
    struct s_143b02370_36 *v26;
    struct s_143b02370_37 *v28;
    struct s_143b02370_38 *v29;
    struct s_143b02370_39 *v30;
    uint128_t local_118;
    uint8_t local_e8[16];
    uint8_t local_d8[9];
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_a8 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_a8, local_e8);
    if (a2 != NULL) {
        *(uint128_t *)local_e8 = *(uint128_t *)a2;
    }
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143b02370_32 *)sub_144dd1230(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (rbp & 0xffffffffffffff00) | v4->f0x10_8;
    }
    v6 = a1->f0x2cc_32;
    v7 = a1->f0x2c8_8;
    v8 = *(uint128_t *)(((char *)(sub_14171f960(v3))) + 32);
    v9 = v_fsub32x4(*(uint128_t *)local_e8, v8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1e-6f)), 0)) {
        v12 = v5;
    } else {
        v13 = *(float_u *)&local_e8[8];
        sub_145362750(local_c8);
        local_98 = *(uint128_t *)local_e8;
        local_118 = 0;
        v14 = sub_144f413e0(&local_98, ((char *)((void *)a1)) + 716, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_c8)), 0);
        v12 = v5;
        if ((uint32_t)v14 == 0) {
        } else {
            v15 = a1->f0x2cc_f32;
            v16 = v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v15), v6, 0, 4, 2, 3), v_shuffle32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), (uint128_t)as_u32(v13), 4, 1, 2, 3));
            if (0.0f > as_f32((uint32_t)v16) * as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3))) {
                v17 = v_fmax_x86_32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16);
                v18 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3)) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))));
                *(uint128_t *)(((char *)((void *)a1)) + 720) = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v9, v8);
            }
            *(ptr_u *)local_c8 = local_d8;
            *(ptr_u *)&local_c8[8] = (void *)sub_143b04d20;
            *(uint64_u *)local_d8 = v1;
            *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
            *(ptr_u *)&local_c8[16] = (void *)sub_1408d04c0;
            v19 = v15 > v13;
            v12 = (v12 & 0xffffffffffffff00) | v19;
            *(uint8_t *)&local_d8[8] = v19;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
        }
    }
    v20 = (struct s_143b02370_33 *)sub_144de6230(*(uint32_u *)v2);
    if (v20 == NULL) {
        v21 = 0;
    } else {
        v21 = v20->f0x30_8 == 3;
    }
    v22 = (uint8_t)v12 & 1;
    if (v22 == 0 || v7 != 0 || v21 != 0) {
        if ((((uint8_t)v12 | v21 | ~v7) & 1) == 0) {
            a1->f0x22_8 = a1->f0x22_8 | 0x10;
        }
    } else {
        a1->f0x22_8 = a1->f0x22_8 | 0x10;
        v23 = ((struct s_140a0c400_34 *)(*(ptr_u *)(a1->f0x18_64 + 16)));
        if ((v23->f0x170_8 & 1) == 0) {
            v24 = a1->f0x220_32;
            if (__builtin_expect(!!(v24 == 8 || ((v23->f0xac_32 != 30) & (v24 != 15)) == 0), 0)) {
                sub_143af3140(a1);
                v25 = a1->f0x20_64;
                if (!((v25 >> 16) & 1)) {
                    a1->f0x20_64 = v25 | 0x10000;
                    a1->f0x230_32 = *(uint32_u *)&g_14abbef40 + 2000;
                }
            }
        }
    }
    if ((((uint8_t)v5 | (uint8_t)v12) & 1) == 0) {
        return (v12 & 0xffffffffffffff00) | v22;
    }
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x18_64 + 16) + 360) & 8) != 0) {
        a1->f0x20_8 = a1->f0x20_8 | 4;
    }
    v26 = (struct s_143b02370_36 *)sub_144eaa5a0(*(uint32_u *)v2);
    if (v26 == NULL) {
        v27 = 0;
    } else {
        v28 = (struct s_143b02370_37 *)v26->f0x28_64;
        if (v28 == NULL) {
            v27 = 0;
        } else {
            v29 = (struct s_143b02370_38 *)v28->f0x28_64;
            if (v29 == NULL) {
                v27 = 0;
            } else {
                v30 = (struct s_143b02370_39 *)v29->f0x10_64;
                v27 = (v30->f0x34e_8 & 8) >> 3;
            }
        }
    }
    if (v21 != 0) {
        return (v12 & 0xffffffffffffff00) | v22;
    }
    if ((v27 | ((a1->f0x25_8 & 0x20) >> 5)) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1416725e0(a1) != 0 && *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 172) != -1), 1)) {
            a1->f0x22_8 = a1->f0x22_8 | 0x20;
            *(ptr_u *)local_d8 = a1;
            *(ptr_u *)local_c8 = local_d8;
            *(ptr_u *)&local_c8[8] = (void *)sub_143b02300;
            *(ptr_u *)&local_c8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
        }
    }
    return (v12 & 0xffffffffffffff00) | v22;
}

void sub_143b02700(void *a1)
{
    struct class_146528920 *v1;

    v1 = (struct class_146528920 *)sub_144dd11e0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return;
    }
    ((struct class_146528920 *)(v1))->vf59(1, 0, 0); return;
}

void sub_143b02740(struct s_143b02740_0 *a1)
{
    struct s_143b02740_34 *v1;
    void *v2, *v3;
    struct s_143b02740_36 *v4;
    uint64_t v5, v6;
    struct s_143b02740_37 *v7;
    uint64_t local_550;
    uint8_t local_548[32];

    if ((a1->f0x20_32 & 0x20001) != 1) {
        return;
    }
    if (*(int32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 360) < 0) {
        return;
    }
    if ((uint8_t)sub_140b7d940(((struct s_14003be70_32 *)(((char *)((void *)a1)) + 360))) != 0) {
        v1 = (struct s_143b02740_34 *)sub_1452f7180(a1->f0x16c_32);
        if (v1 != NULL) {
            if ((*(uint8_t *)(v1->f0x10_64 + 847) & 4) != 0) {
                return;
            }
        }
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)(v2)) + 156;
    v4 = (struct s_143b02740_36 *)sub_14171f960(*(uint32_u *)v3);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_142077730(a1, ((struct s_1400016d0_33 *)(v2))) == 0) {
        return;
    }
    v5 = sub_1417895f0(((struct s_1400016d0_33 *)(v2)));
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&v4->f0x100_64, 2))(((char *)((void *)v4)) + 256)   == 0), 1)) {
        sub_144ee9d60(((struct s_144ee9d60_0 *)(local_548)), ((struct s_1400016d0_33 *)(v2)));
        v6 = *(uint64_u *)local_548;
        if (v6 != 0) {
            if ((uint8_t)sub_14033e5b0(((void *)(v6)), 30) != 0) goto L_b13;
        }
        v7 = (struct s_143b02740_37 *)sub_144dd1230(*(uint32_u *)v3);
        if (v7 == NULL || (v7->f0x10_8 & 1) == 0) {
            return;
        }
    }
L_b13:
    if ((uint8_t)v5 == 0) {
        *(ptr_u *)local_548 = &local_550;
        local_550 = (uint64_t)a1;
        *(ptr_u *)&local_548[8] = (void *)sub_143b04a60;
        *(ptr_u *)&local_548[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_548[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_548)));
    } else {
        sub_143b02ae0(a1, ((struct s_140001440_32 *)(v2)), ((uint64_t)(sub_14041e240(a1->f0x2c_32))));
    }
    return;
}

int32_t sub_143b028b0(struct s_143b028b0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v4, v5, v14;
    uint64_t v2, v9, v11, v13;
    struct s_143b028b0_32 *v3;
    void *v6, *v7, *v8;
    uint8_t v10, v12;
    uint8_t local_2c[4];

    if (__builtin_expect(!!(a1->f0x303_8 != 0), 1)) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v1 = a1->f0x60_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 3) {
        return 0;
    }
    v8 = ((char *)((void *)a1)) + 80;
    v9 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(((char *)(v7)) + 156))));
    if (v9 == 0) {
        v10 = 0;
    } else if (!(as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(v9 + 5264)), ((struct s_1400016d0_33 *)(v7)), local_2c, 2, 0)) > 1.0f)) {
        v10 = 0;
    } else {
        v10 = 1;
    }
    v11 = sub_145893c80(a1, ((struct class_146661e20 *)(v8)), 0);
    v12 = a1->f0x30d_8;
    v13 = sub_143b048f0(a1);
    if (v10 == 0 && (uint8_t)v13 == 0 && ((uint8_t)v11 & v12) == 0) {
        return 0;
    }
    v14 = a1->f0x238_32;
    if (v14 != 0) {
        return (uint32_t)(*(uint32_u *)&g_14abbef40 > v14);
    }
    return 0;
}

uint64_t sub_143b029f0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143b029f0_32 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint64_t v7;
    struct s_145232c20_0 *v8;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)local_68 = *(uint128_t *)(((char *)(a1)) + 16);
    v3 = *(uint128_t *)(((char *)(a1)) + 64);
    v4 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a1)) + 32), 4, 5, 6, 3);
    v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v3));
    v6 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a1)) + 48), 4, 5, 6, 3);
    v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    *(uint128_t *)&local_68[48] = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    *(uint128_t *)&local_68[16] = v4;
    *(uint128_t *)&local_68[32] = v6;
    class_14633e180__vf46_off1((struct class_1462e6510 *)v1, ((struct s_140118050_0 *)(local_68)), (a3 & 0xffffffffffffff00) | 1, (a4 & 0xffffffffffffff00) | 1, 0);
    v8 = (struct s_145232c20_0 *)sub_1450bb780(*(uint32_u *)(*(uint64_u *)a1 + 156));
    *(uint128_t *)local_68 = 0;
    local_78 = *(uint128_t *)(((char *)(a1)) + 80);
    return sub_145232c20(v8, &local_78, local_68);
}

void sub_143b02ae0(struct s_141789630_0 *a1, struct s_143b02ae0_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t local_60[32];
    uint8_t local_40[32];

    if ((uint8_t)sub_144f40610(a2->f0x9c_32) == 0) {
        v1 = sub_141789630(a1);
        if (sub_1417896e0((uint32_t)v1) != 0) {
            *(ptr_u *)local_40 = local_60;
            *(ptr_u *)&local_40[8] = (void *)sub_143b04860;
            *(ptr_u *)local_60 = a1;
            *(uint32_u *)&local_60[8] = v1;
            *(ptr_u *)&local_60[16] = a2;
            *(uint64_u *)&local_60[24] = a3;
            *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        }
    }
    return;
}

void sub_143b02b70(void *a1)
{
    sub_143b03f80(((struct s_1406bbfe0_0 *)(*(uint64_u *)a1)), 0); return;
}

void sub_143b02b80(struct s_143b02b80_0 *a1)
{
    struct s_143b02c10_0 *v1;
    uint8_t local_78[112];

    v1 = (struct s_143b02c10_0 *)a1->f0x0_64;
    *(ptr_u *)local_78 = (void *)&g_146661e20;
    *(uint32_u *)&local_78[16] = a1->f0x20_32;
    *(uint64_u *)&local_78[24] = a1->f0x28_64;
    *(uint128_t *)&local_78[32] = *(uint128_t *)(((char *)((void *)a1)) + 48);
    *(uint128_t *)&local_78[48] = *(uint128_t *)(((char *)((void *)a1)) + 64);
    *(uint128_t *)&local_78[64] = *(uint128_t *)(((char *)((void *)a1)) + 80);
    *(uint128_t *)&local_78[80] = *(uint128_t *)(((char *)((void *)a1)) + 96);
    *(uint64_u *)&local_78[96] = a1->f0x70_64;
    *(uint8_t *)&local_78[104] = a1->f0x78_8;
    *(uint8_t *)&local_78[105] = a1->f0x79_8;
    *(uint32_u *)&local_78[108] = a1->f0x7c_32;
    sub_143b02c10(v1, ((struct class_146661e20 *)(local_78)), 0, 0);
    return;
}

void sub_143b02c10(struct s_143b02c10_0 *a1, struct class_146661e20 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v11, v13, v14;
    uint8_t v3;
    uint128_t v4, v5, v6, v7, v8;
    bool v9;
    void *v10;
    uint32_t v12;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[112];

    v1 = a1->f0x20_64;
    if (((uint32_t)v1 & 0x2008000) != 0) {
        return;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = *(uint8_t *)(v2 + 48);
    if ((uint8_t)sub_144dd12a0(v3, *(uint32_u *)(v2 + 156), local_d8) == 0) {
        v4 = 0;
    } else {
        v4 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_d8 << 4));
    }
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v7) > 0.0f)) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 48))) & 7) == 0), 0)) {
            v8 = 0;
        } else {
            v8 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0), 0)) {
                v8 = 0;
            }
        }
    } else {
        v8 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(rsqrtps(v7), v4);
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0), 0)) {
        v8 = u128(0x3f800000, 0x0);
    }
    a1->f0x20_64 = v1 | 0x8000;
    v9 = a3 == 0;
    if ((v9 & (a4 ^ 1)) != 0) {
        v10 = ((char *)((void *)a2)) + 48;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v10)) & 7) != 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 80))) & 7) != 0) {
                v11 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                goto L_b16;
            }
        }
        local_c8 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_c8, local_d8);
        *(uint128_t *)v10 = *(uint128_t *)local_d8;
        *(uint128_t *)(((char *)((void *)a2)) + 80) = v8;
        v11 = 0;
    L_b16:
        *(ptr_u *)local_b8 = (void *)&g_146661e20;
        *(uint32_u *)&local_b8[16] = a2->f0x10_32;
        *(uint64_u *)&local_b8[24] = a2->f0x18_64;
        *(uint128_t *)&local_b8[32] = *(uint128_t *)(((char *)((void *)a2)) + 32);
        *(uint128_t *)&local_b8[48] = *(uint128_t *)v10;
        *(uint128_t *)&local_b8[64] = *(uint128_t *)(((char *)((void *)a2)) + 64);
        *(uint128_t *)&local_b8[80] = *(uint128_t *)(((char *)((void *)a2)) + 80);
        *(uint64_u *)&local_b8[96] = a2->f0x60_64;
        *(uint8_t *)&local_b8[104] = a2->f0x68_8;
        *(uint8_t *)&local_b8[105] = a2->f0x69_8;
        *(uint32_u *)&local_b8[108] = a2->f0x6c_32;
        sub_143b02e80(((struct s_1406bbfe0_0 *)(a1)), ((struct class_146661e20 *)(local_b8)), v11, 0);
    } else {
        a1->f0x20_64 = v1 | 0x4008000;
        v12 = *(uint32_u *)&g_14abbef40;
        a1->f0x234_32 = v12;
        if (!v9) {
            v13 = *(uint64_u *)&g_146df5b88;
            v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
            *(uint64_u *)&g_146df5b88 = v14;
            a1->f0x234_32 = v12 + a3 + f32_to_i32_trunc((float)*(int32_u *)&g_149e406cc * 3.0517578e-5f * (float)(int32_t)((uint32_t)v14 & 0x7fff));
        }
    }
    return;
}

void sub_143b02e80(struct s_143b02e80_0 *a1, struct class_146661e20 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v6, v7, v10, v14, v15, v18, v19, v20, v21, v24, v26, v28, v31, v36, v38, v41, v42, v49,
        v55, v57, v60, v62, v65, v68;
    void *v2, *v8, *v27, *v33, *v43;
    uint64_t v3, v9, v16, v22, v23, v32, v37, v44, v47, v48, v52, v67;
    struct s_143b02e80_33 *v4;
    struct s_143b02e80_32 *v5;
    struct s_143b02e80_38 *v11;
    uint8_t v12, v13, v30, v46, v53, v58, v63, v69;
    struct s_143b02e80_47 *v17;
    struct s_143b02e80_48 *v25;
    struct s_143b02e80_49 *v29;
    uint128_t v34, v35;
    struct s_143b02e80_39 *v39;
    struct s_145302dc0_1 *v40;
    struct s_143b02e80_36 *v45;
    struct s_143b02e80_40 *v50;
    struct s_143b02e80_41 *v51;
    struct s_143b02e80_42 *v54;
    struct s_143b02e80_43 *v56;
    struct s_143b02e80_44 *v59;
    bool v61;
    struct s_143b02e80_45 *v64;
    struct s_143b02e80_46 *v66;
    struct s_1424d2d80_0 *v70;
    struct s_1450cb0e0_0 *v71;
    struct s_1450cb0e0_0 *v72;
    struct s_1450cb0e0_0 *v73;
    struct s_1450cb0e0_0 *v74;
    uint32_t local_234;
    uint8_t local_230[8];
    uint8_t local_228[32];
    uint8_t local_208[80];
    uint8_t local_1b8[28];
    uint8_t local_198[176];
    uint8_t local_e8[111];

    v1 = a2->f0x10_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_143b02e80_33 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = ((char *)(v2)) + 156;
    if (__builtin_expect(!!(*(float_u *)(((char *)(sub_14171f960(*(uint32_u *)v8))) + 632) > 0.0f), 1)) {
        if ((uint8_t)sub_143af2750(a1, 5) != 0) {
            return;
        }
    }
    sub_143b03720(a1);
    v9 = *(uint64_u *)(((char *)(v2)) + 56) + 25;
    *(uint8_t *)v9 = *(uint8_t *)v9 & 0x7f;
    if ((a1->f0x20_8 & 8) != 0) {
        return;
    }
    v10 = (uint32_t)sub_1432ed990(((struct s_140a0c400_34 *)(*(uint64_u *)(a1->f0x18_64 + 16))), v4);
    if (v10 == -1) {
        return;
    }
    v11 = (struct s_143b02e80_38 *)sub_144dd1230(*(uint32_u *)v8);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = v11->f0x10_8;
        v12 = v13;
        if (__builtin_expect(!!(a1->f0x220_32 == 8), 0)) {
            if (__builtin_expect(!!((v13 & 1) != 0), 1)) {
                return;
            }
        }
    }
    local_234 = a4;
    v14 = v10 != 22 ? v10 : ((v12 & 1) == 0 ? v10 : 23);
    if (__builtin_expect(!!(v14 == 1), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x50_64, 2))(((char *)((void *)a1)) + 80)   != 0) {
            v15 = a1->f0x60_32;
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 != 0x1ffff) {
                v17 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                if (v17 != NULL) {
                    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                    v19 = (v18 >> 17) & 0x3ff;
                    if (v19 == v15 >> 22) {
                        v20 = v17->f0x30_32;
                        v21 = v18 & v20;
                        if (__builtin_expect(!!(v21 == v20), 1)) {
                            v22 = v17->f0x0_64;
                            *(uint64_u *)local_230 = v22;
                            if (v22 != 0) {
                                v23 = (uint32_t)v16 * v17->f0x8_32;
                                v24 = *(uint32_u *)(*(uint64_u *)local_230 + v23 + 156);
                                v25 = (struct s_143b02e80_48 *)sub_1401b01d0(v24);
                                if (v25 == NULL) {
                                    v26 = v24;
                                } else {
                                    v27 = (void *)v25->f0x10_64;
                                    if (v27 == NULL) {
                                        v26 = v24;
                                    } else {
                                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v27, 1))(v27, v21, v19)   == 1) {
                                            v28 = 58;
                                            goto L_b16;
                                        }
                                        v26 = *(uint32_u *)(*(uint64_u *)local_230 + v23 + 156);
                                    }
                                }
                                v29 = (struct s_143b02e80_49 *)sub_144fbbe70(v26);
                                if (v29 != NULL) {
                                    v30 = *(uint8_t *)(v29->f0x50_64 + 13);
                                    if (v30 > 16 || !(((uint32_t)0x1d078 >> ((uint32_t)v30 & 0x1f)) & 1)) {
                                        if ((uint8_t)sub_140e7d2d0(v29) != 0) {
                                            v31 = *(uint32_u *)(v29->f0x40_64 + 52);
                                            if (((uint8_t)v31 & ((v31 & 0x280000) != 0x80000)) != 0) {
                                                v28 = 58;
                                                goto L_b16;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v28 = v14;
L_b16:
    v32 = sub_1420777a0(a1, (uint8_t)a3, v4);
    v33 = ((char *)((void *)a2)) + 48;
    v34 = *(uint128_t *)v33;
    *(uint8_t *)local_230 = v32;
    if ((uint8_t)v32 == 0) {
        v34 = v_fmuladd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), *(uint128_u *)(((char *)((void *)a2)) + 80), v34);
    }
    *(uint32_u *)local_228 = v28;
    *(uint128_t *)&local_228[16] = v34;
    *(uint128_t *)local_208 = 0;
    *(uint128_u *)&local_208[12] = 0;
    *(uint64_u *)&local_208[28] = 0x3f8000003f800000;
    *(uint32_u *)&local_208[36] = 0;
    *(uint64_u *)&local_208[40] = 0xbf800000bf800000;
    *(uint64_u *)&local_208[48] = 0x100000000;
    *(uint64_u *)&local_208[64] = 0;
    *(uint64_u *)&local_208[72] = 0x3f800000;
    *(uint128_t *)local_1b8 = 0;
    *(uint32_u *)&local_1b8[16] = 0;
    *(uint64_u *)&local_1b8[20] = 0xffffffff;
    ((uint64_t (*)(FD_ANYARGS))sub_141c58180)(local_198,   &v35);
    *(uint32_u *)&local_198[24] = 0xfffcffff;
    *(uint32_u *)&local_198[32] = 0;
    *(uint128_u *)&local_198[36] = v_eq32x4(v35, v35);
    *(v256_u *)&local_198[108] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[88] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[52] = 8;
    *(uint64_u *)&local_198[124] = 0x3f8000003f800000;
    *(uint32_u *)&local_198[132] = 0x3f800000;
    *(uint64_u *)&local_198[144] = 0;
    *(uint8_t *)&local_198[152] = 255;
    *(uint128_u *)&local_198[154] = 0;
    *(uint32_u *)&local_198[172] = 0xffffffff;
    sub_145302dc0(local_208, ((struct s_1400016d0_33 *)(v2)));
    sub_145302dc0(&local_208[8], ((struct s_1400016d0_33 *)(sub_1407b2900(a1->f0x2c_32))));
    v36 = a1->f0x34_32;
    v37 = (uint64_t)v36 & 0x1ffff;
    if (v37 != 0x1ffff) {
        v38 = local_234;
        v39 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
        if (v39 == NULL) {
            v40 = NULL;
        } else {
            v41 = v39->f0x30_32;
            v42 = *(uint32_u *)(v39->f0x28_64 + (v37 << 2));
            v40 = (struct s_145302dc0_1 *)((((v36 >> 22) ^ ((v42 >> 17) & 0x3ff)) | ((v42 & v41) ^ v41)) == 0 ? v39->f0x8_32 * (uint32_t)v37 + v39->f0x0_64 : 0);
        }
    } else {
        v40 = NULL;
        v38 = local_234;
    }
    sub_145302dc0(&local_208[16], v40);
    *(uint8_t *)&local_208[54] = *(uint8_t *)local_230;
    v43 = ((char *)((void *)a2)) + 80;
    *(uint128_t *)&local_208[64] = *(uint128_t *)v43;
    *(uint32_u *)&local_1b8[20] = *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 172);
    *(uint64_u *)&local_198[16] = a1->f0x178_64;
    *(uint128_u *)local_198 = *(uint128_u *)(((char *)((void *)a1)) + 360);
    *(uint8_t *)&local_198[163] = 0;
    *(uint32_u *)&local_198[24] = *(uint32_u *)(((char *)(v2)) + 160);
    v44 = a1->f0x20_64;
    *(uint8_t *)&local_198[165] = (uint32_t)v44 >> 31;
    *(uint8_t *)&local_198[166] = (uint8_t)(v44 >> 48) & 1;
    *(uint64_u *)&local_198[32] = a2->f0x28_64;
    *(uint32_u *)&local_208[28] = a1->f0x218_32;
    *(uint8_t *)&local_208[55] = a1->f0x302_8;
    sub_145302dc0(local_1b8, ((struct s_1400016d0_33 *)(sub_142077a00(a1->f0x8_64, a2->f0x10_32))));
    v45 = (struct s_143b02e80_36 *)a1->f0x18_64;
    if (v45 == NULL) {
        v46 = 0;
    } else {
        v46 = v45->f0x20_32 == 0x78b5f36b;
    }
    *(uint8_t *)&local_198[169] = v46;
    if (v38 != 0) {
        v47 = *(uint64_u *)&g_146df5b88;
        v48 = (uint64_t)(uint32_t)v47 * 0x5cdcfaa7 + (v47 >> 32);
        *(uint64_u *)&g_146df5b88 = v48;
        *(uint32_u *)&local_208[24] = f32_to_i32_trunc((float)*(int32_u *)&g_149e406cc * 3.0517578e-5f * (float)(int32_t)((uint32_t)v48 & 0x7fff)) + v38;
    }
    v49 = *(uint32_u *)v8;
    v50 = (struct s_143b02e80_40 *)sub_144de6230(v49);
    if (v50 != NULL && v50->f0x30_8 == 2) {
        *(uint8_t *)&local_198[162] = 1;
    }
    v51 = (struct s_143b02e80_41 *)sub_143b03f30(v49);
    if (v51 != NULL) {
        *(uint8_t *)&local_198[161] = v51->f0x10_8;
    }
    if ((uint8_t)sub_142518fe0(((struct s_141c581a0_0 *)(local_228)), v2, (uint8_t)((a1->f0x20_32 >> 21) & 1)) == 0) {
        a1->f0x20_64 = (a1->f0x20_64 & 0xffffffffffff5fff) | 0x2000;
    } else {
        v52 = a1->f0x20_64;
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x18_64 + 16) + 364) & 0x20) == 0) {
            a1->f0x230_32 = *(uint32_u *)&local_208[24] + *(uint32_u *)&g_14abbef40;
            v52 = v52 | 0x10000;
        }
        a1->f0x20_64 = (v52 & 0xffffffffffff7ff7) | 8;
        if (a1->f0x220_32 == 8) {
            *(uint64_u *)&local_e8[16] = 0;
            *(uint32_u *)&local_e8[80] = 0;
            *(uint64_u *)&local_e8[103] = 0;
            *(uint64_u *)&local_e8[96] = 0;
            v53 = *(uint8_t *)(((char *)(v2)) + 48);
            v54 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v53 << 3))));
            v55 = (uint32_t)(((uint64_t)v2 - v54->f0x0_64) / v54->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_e8 = (((uint32_t)v53 & 0x1f) << 17) | v55 | ((*(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2)) << 5) & 0xffc00000);
            v56 = (struct s_143b02e80_43 *)((void * (*)(FD_ANYARGS))sub_1407b2900)(a1->f0x2c_32, 0);
            if (v56 == NULL) {
                v57 = 0x1ffff;
            } else {
                v58 = v56->f0x30_8;
                v59 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v58 << 3))));
                v60 = (uint32_t)(((uint64_t)v56 - v59->f0x0_64) / v59->f0x8_32) & 0x1ffff;
                v57 = (((uint32_t)v58 & 0x1f) << 17) | v60 | ((*(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_e8[4] = v57;
            v61 = v4 == NULL;
            if (v61) {
                v62 = 0x1ffff;
            } else {
                v63 = v4->f0x30_8;
                v64 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v63 << 3))));
                v65 = (uint32_t)(((uint64_t)v4 - v64->f0x0_64) / v64->f0x8_32) & 0x1ffff;
                v62 = (((uint32_t)v63 & 0x1f) << 17) | v65 | ((*(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_e8[8] = v62;
            *(uint128_t *)&local_e8[32] = v34;
            *(uint128_t *)&local_e8[48] = *(uint128_t *)v43;
            *(uint128_t *)&local_e8[64] = *(uint128_t *)v33;
            v66 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v2)) + 32)));
            if (v66 == NULL) {
                v67 = 0;
            } else {
                v67 = v66->f0x60_64;
            }
            v68 = *(uint32_u *)&g_14abbef40;
            *(uint64_u *)&local_e8[88] = v67;
            *(uint32_u *)&local_e8[96] = v68;
            sub_140019da0(*(uint32_u *)&local_198[4], &local_e8[100]);
            *(uint32_u *)&local_e8[104] = 1;
            if (v61) {
                v69 = 0;
            } else {
                v69 = v4->f0x30_8 == 3;
            }
            v70 = ((struct s_140d65210_0 *)(*(ptr_u *)&g_14a9e9058));
            *(uint8_t *)&local_e8[108] = v69;
            sub_1424d2d80(v70, ((struct s_141560de0_43 *)(local_e8)));
        }
    }
    *(uint64_u *)&local_198[52] = 8;
    v71 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1b8));
    if (v71 != NULL) {
        sub_1450cb0e0(v71, local_1b8);
    }
    *(uint64_u *)local_1b8 = 0;
    v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_208[16]));
    if (v72 != NULL) {
        sub_1450cb0e0(v72, &local_208[16]);
    }
    *(uint64_u *)&local_208[16] = 0;
    v73 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_208[8]));
    if (v73 != NULL) {
        sub_1450cb0e0(v73, &local_208[8]);
    }
    *(uint64_u *)&local_208[8] = 0;
    v74 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_208));
    if (v74 == NULL) {
        return;
    }
    sub_1450cb0e0(v74, local_208);
    return;
}

void sub_143b03720(struct s_143b03720_0 *a1)
{
    struct s_143b03720_32 *v1;
    void *v2, *v3, *v5, *v70, *v71;
    uint32_t v4, v6, v21, v24, v25, v26, v27, v31, v37, v41, v44, v50, v54, v57, v59;
    uint8_t v7, v18, v19, v33, v35, v38, v43, v53;
    uint128_t v8, v9, v10, v12, v62;
    float v11, v47, v49;
    struct s_140da2e90_0 *v13;
    int32_t v14;
    struct s_143b03720_35 *v15, *v16, *v17, *v20;
    uint64_t v22, v39, v46, v61, v64, v65, v66, v67, v68, v69, v72;
    struct s_143b03720_36 *v23;
    struct s_143b03720_37 *v28;
    struct s_143b03720_38 *v29;
    struct s_143b03720_39 *v30;
    struct s_143b03720_40 *v32;
    bool v34, v48;
    struct s_143b03720_41 *v36;
    struct s_143b03720_45 *v40;
    struct s_143b03720_46 *v42;
    struct s_140b7dff0_2 *v45;
    struct s_140b7dff0_2 *v51;
    struct s_143b03720_42 *v52;
    struct s_143b03720_43 *v55;
    struct s_143b03720_44 *v56;
    struct s_140b7df40_0 *v58;
    struct s_140b7dff0_2 *v60;
    struct s_143b03720_47 *v63;
    uint8_t local_228[112];
    uint8_t local_1b8[48];
    uint8_t local_188[48];
    uint8_t local_158[7];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint32_t local_98;

    if (a1->f0x30b_8 != 0) {
        return;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_143b03720_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if (((uint32_t)*(uint16_u *)(v1->f0x10_64 + 362) & 0x120) != 0) {
            return;
        }
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = ((char *)(v2)) + 156;
    v4 = *(uint32_u *)v3;
    if ((uint8_t)sub_144dd11b0(v4) != 0) {
        return;
    }
    local_148 = *(uint128_t *)(((char *)(v2)) + 112);
    sub_144dc3790(&local_148, local_1b8);
    v5 = ((char *)((void *)a1)) + 592;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0) {
        v6 = v4;
    } else {
        *(uint128_t *)v5 = *(uint128_t *)local_1b8;
        v6 = *(uint32_u *)v3;
    }
    v7 = *(uint8_t *)(((char *)(v2)) + 48);
    if ((uint8_t)sub_144dd12a0(v7, v6, &local_98) == 0) {
        v8 = 0;
    } else {
        v8 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v7 << 3)) + 8) + ((uint64_t)local_98 << 4));
    }
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(v11 > 1.0f)), 0)) {
        *(uint128_t *)v5 = *(uint128_t *)local_1b8;
        return;
    }
    v12 = *(uint128_t *)local_1b8;
    v13 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_a8 = *(uint128_t *)v5;
    local_b8 = v12;
    v14 = (uint32_t)sub_140da2e90(v13, ((struct s_140005a50_0 *)(&local_b8)), ((uint64_t)(&local_a8)), ((uint64_t)(&g_146528dc8)), ((uint64_t)(&local_98)), 8);
    *(uint32_u *)&local_1b8[28] = v14;
    if (v14 < 1) {
        *(uint128_t *)v5 = *(uint128_t *)local_1b8;
        return;
    }
    v15 = (struct s_143b03720_35 *)sub_1407b2900(a1->f0x2c_32);
    if (v15 == NULL) {
        v16 = NULL;
        v17 = NULL;
    } else {
        v18 = v15->f0x30_8;
        v19 = v18;
        if (v18 != 4) {
            v17 = v15;
        } else {
            v20 = (struct s_143b03720_35 *)sub_144de6230(v15->f0x9c_32);
            v17 = v20 == NULL ? v15 : v20;
            v19 = v17->f0x30_8;
        }
        v16 = v19 == 3 ? v17 : NULL;
    }
    v21 = a1->f0x160_32;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (v22 != 0x1ffff) {
        v23 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v23 == NULL) {
            *(uint64_u *)&local_228[88] = 0;
        } else {
            v24 = v23->f0x30_32;
            v25 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            *(uint64_u *)&local_228[88] = (((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0;
        }
    } else {
        *(uint64_u *)&local_228[88] = 0;
    }
    *(ptr_u *)&local_1b8[32] = v15;
    *(ptr_u *)&local_1b8[40] = v16;
    if (__builtin_expect(!!(v16 == NULL), 0)) {
        v26 = 0;
    } else {
        v27 = v16->f0x9c_32;
        v28 = (struct s_143b03720_37 *)sub_144da6540(v27);
        if (v28 == NULL) {
            v26 = 0;
        } else {
            if (*(uint64_u *)&local_228[88] == 0) {
                *(uint64_u *)&local_228[88] = ((uint64_u)(sub_140acaf90(((struct s_14003d350_38 *)(v28->f0x3f0_64)))));
            }
            v29 = (struct s_143b03720_38 *)sub_144d9f7c0(v27);
            if (v29 == NULL) {
                v26 = 0;
            } else {
                v30 = (struct s_143b03720_39 *)v29->f0x1e68_64;
                if (v30 == NULL) {
                    v26 = 0;
                } else {
                    v26 = ((uint64_t)v16 & 0xffffffffffffff00) | v30->f0x10_8;
                }
            }
        }
    }
    v31 = a1->f0x16c_32;
    v32 = (struct s_143b03720_40 *)sub_1452f7180(v31);
    v33 = 1;
    *(ptr_u *)&local_228[104] = v17;
    *(uint32_u *)&local_228[100] = v26;
    v34 = v32 == NULL;
    if (v34) {
        v35 = 0;
    } else {
        v36 = (struct s_143b03720_41 *)v32->f0x10_64;
        if (__builtin_expect(!!(((uint32_t)v36->f0x34c_16 & 0x1018) != 0 || (int8_t)v36->f0x34a_8 < 0), 0)) {
            v33 = 0;
            v35 = (v36->f0x362_8 & 8) >> 3;
        } else {
            v35 = 0;
        }
    }
    v37 = a1->f0x20_64;
    *(ptr_u *)&local_1b8[16] = v5;
    if ((v37 >> 30) & 1) {
        sub_140019da0(v31, local_188);
        v38 = *(uint32_u *)local_188 == 0x25eae03c;
    } else {
        v38 = 0;
    }
    if (!((v33 | v35 | v38) == 0)) {
        v52 = ((struct s_140001440_32 *)(*(ptr_u *)&local_1b8[40]));
        if (v52 == NULL) {
            v53 = 0;
        } else {
            v54 = v52->f0x9c_32;
            if ((uint8_t)sub_144e52850(v54) == 0) {
                v53 = 0;
            } else {
                v55 = (struct s_143b03720_43 *)sub_144d9f7c0(v54);
                if (v55 == NULL) {
                    v53 = 0;
                } else {
                    v56 = (struct s_143b03720_44 *)v55->f0x1e68_64;
                    if (v56 == NULL) {
                        v53 = 0;
                    } else {
                        v53 = v56->f0x14_8;
                    }
                }
            }
        }
        if (__builtin_expect(!!(!v34), 1)) {
            if ((*(uint8_t *)(v32->f0x10_64 + 850) & 0x20) != 0) {
                v42 = (struct s_143b03720_46 *)sub_140871a00();
                v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_228[104]));
                if (v42 != NULL) {
                    sub_140019da0(a1->f0x16c_32, local_188);
                    v57 = *(uint32_u *)local_188;
                    v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_228[88]));
                    local_108 = *(uint128_t *)local_1b8;
                    local_118 = *(uint128_t *)(((char *)((void *)a1)) + 736);
                    ((struct class_1462a8ca0 *)((struct class_1462a8ca0 *)v42))->ctor_2(v40, v58, &local_118, ((uint64_t)(&local_108)), 0, v57, v53, 0, 0);
                }
                v5 = *(ptr_u *)&local_1b8[16];
                v43 = *(uint32_u *)&local_228[100];
                goto L_b59;
            }
        }
        v5 = *(ptr_u *)&local_1b8[16];
        v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_228[104]));
        if ((v38 | (uint8_t)((v37 & 0x10) >> 4)) != 0) {
            *(uint128_t *)v5 = *(uint128_t *)local_1b8;
            return;
        }
        v42 = (struct s_143b03720_46 *)sub_140871a00();
        if (v42 == NULL) {
            v43 = *(uint32_u *)&local_228[100];
        } else {
            sub_140019da0(a1->f0x16c_32, local_188);
            v59 = *(uint32_u *)local_188;
            v60 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_228[88]));
            local_128 = *(uint128_t *)local_1b8;
            local_138 = *(uint128_t *)(((char *)((void *)a1)) + 736);
            ((struct class_1462a8ca0 *)((struct class_1462a8ca0 *)v42))->ctor_3(v40, v60, &local_138, ((uint64_t)(&local_128)), 0, v59, 255, v53, 0, 0);
            v43 = *(uint32_u *)&local_228[100];
        }
    } else {
        v39 = ((uint64_t)(sub_144efd290(((struct s_1400016d0_33 *)(v2)))));
        v5 = *(ptr_u *)&local_1b8[16];
        v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_228[104]));
        if (v39 != 0) {
            *(uint128_t *)v5 = *(uint128_t *)local_1b8;
            return;
        }
        v41 = *(uint32_u *)&local_228[100];
        if (v34 || (*(uint8_t *)(v32->f0x10_64 + 845) & 0x10) == 0) {
            v42 = (struct s_143b03720_46 *)sub_140871a00();
                    if (__builtin_expect(!!(v56 == NULL), 0)) {
                v43 = v41;
            } else {
                sub_140019da0(a1->f0x16c_32, local_188);
                v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_228[104]));
                v44 = *(uint32_u *)local_188;
                v45 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_228[88]));
                local_e8 = *(uint128_t *)local_1b8;
                local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 736);
                ((struct class_1462aa3e0 *)((struct class_1462aa3e0 *)v42))->ctor(v40, ((struct s_14003d350_38 *)(v2)), v45, ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)), v44, (uint8_t)v41);
                v43 = v41;
            }
        } else {
            if (__builtin_expect(!!(*(uint64_u *)&local_1b8[32] != 0), 0)) {
                if ((uint8_t)sub_145d9fb60(((struct s_1400016d0_33 *)(v2))) != 0) {
                    v46 = sub_144ef6280(v40->f0x9c_32);
                    if (v46 != 0 && (*(int8_t *)(v46 + 144) < 0 || *(int8_t *)(v46 + 284) < 0)) {
                        return;
                    }
                }
            }
            if (sub_1405fe460(v40) == 0) {
                v42 = (struct s_143b03720_46 *)sub_140871a00();
                if (v42 == NULL) {
                    v43 = v41;
                } else {
                    v47 = as_f32(rsqrtss(as_u32(v11)));
                    v48 = 1.1754944e-38f <= v11;
                    v49 = f32_fma(f32_fma(v47 * v47 * v11, -0.5f, 0.5f), v47, v47) * v11;
                    sub_140019da0(a1->f0x16c_32, local_188);
                    v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_228[104]));
                    v50 = *(uint32_u *)local_188;
                    v51 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_228[88]));
                    local_c8 = *(uint128_t *)local_1b8;
                    local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 736);
                    ((struct class_1462aa880 *)((struct class_1462aa880 *)v42))->ctor(v40, ((struct s_14003d350_38 *)(v2)), v51, ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8)), v50, (uint32_t)-(int32_t)v48 & as_u32(v49));
                    v43 = v41;
                }
            } else {
                v43 = v41;
                v42 = NULL;
            }
        }
    }
L_b59:
    sub_142717a30(((struct s_142717a30_0 *)(local_188)));
    v61 = *(uint64_u *)&local_228[88];
    *(ptr_u *)local_188 = v40;
    *(uint64_u *)&local_188[8] = v61;
    sub_140019da0(a1->f0x16c_32, local_158);
    v62 = *(uint128_t *)local_1b8;
    v63 = ((struct s_14130cb40_39 *)(*(ptr_u *)&g_1492c7410));
    *(uint128_t *)&local_188[16] = *(uint128_t *)(((char *)((void *)a1)) + 736);
    *(uint128_t *)&local_188[32] = v62;
    *(uint8_t *)&local_158[4] = v43;
    *(uint16_u *)&local_158[5] = 0;
    sub_142718cd0(((void *)(v63->f0xb0_64)), v63->f0xb8_16, ((struct s_141fa4d70_0 *)(local_188)));
    if (v42 == NULL) {
        *(uint128_t *)v5 = *(uint128_t *)local_1b8;
        return;
    }
    v64 = sub_140b7dae0(v40, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_228[88])));
    v65 = *(uint32_u *)&local_1b8[28];
    if ((uint8_t)v64 == 0) {
        v66 = 0;
        do {
            v67 = (*(uint64_u *)(*(uint64_u *)(local_228 + (v66 << 3) + 400) - 32) & 0xfffffffffffffff0) + 156;
            if ((uint8_t)sub_14506d5a0(*(uint32_u *)v67) != 0) {
                v68 = VCALL(v42, 1)(v42);
                sub_140871790(*(uint32_u *)v67, ((void *)(v68)));
            }
            v66 = v66 + 1;
        } while (v65 != v66);
    } else {
        v69 = 0;
        do {
            v70 = (void *)(*(uint64_u *)(*(uint64_u *)(local_228 + (v69 << 3) + 400) - 32) & 0xfffffffffffffff0);
            if ((uint8_t)sub_141f9a700(((struct s_140001440_32 *)(v70))) == 0) goto continue_b65;
            v71 = ((char *)(v70)) + 156;
            if ((uint8_t)sub_14506d5a0(*(uint32_u *)v71) != 0) {
                v72 = VCALL(v42, 1)(v42);
                sub_140871790(*(uint32_u *)v71, ((void *)(v72)));
            }
        continue_b65:
            v69 = v69 + 1;
        } while (v65 != v69);
    }
    VCALL(v42, 0)(v42, 1);
    *(uint128_t *)v5 = *(uint128_t *)local_1b8;
    return;
}

void *sub_143b03f30(uint32_t a1)
{
    uint16_t v1;
    struct s_143b03f30_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 14) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_1407ba8d0_32 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0xe8_64 + v2->f0xe0_64);
        }
    }
    return NULL;
}

void sub_143b03f80(struct s_143b03f80_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v4, v12, v15, v30, v34, v35;
    uint32_t v2, v6, v7, v10, v29, v32, v33;
    struct s_143b03f80_35 *v5;
    void *v8, *v13, *v16, *v18, *v20, *v24;
    uint16_t v9;
    uint8_t v11;
    struct s_143b03f80_32 *v14;
    v256_t v17;
    struct s_141ca2570_0 *v19;
    uint128_t v21, v22, v27, v28, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    struct s_143b03f80_33 *v23;
    struct s_143b03f80_34 *v25;
    bool v26;
    struct s_143b03f80_36 *v31;
    struct s_1401e3b80_0 *v60;
    struct s_144e40a00_0 *v61;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[136];

    if (sub_1452f7180(a1->f0x16c_32) == 0) {
        return;
    }
    v1 = a1->f0x20_64;
    if ((v1 >> 16) & 1) {
        return;
    }
    v2 = a1->f0x160_32;
    v3 = a1->f0x8_64;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 1)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v8 = (void *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
            if ((v1 >> 32) & 1 && v8 != NULL && *(uint8_t *)(((char *)(v8)) + 48) == 3) {
                v9 = a1->f0x22c_16;
                v10 = a1->f0x228_32;
                v11 = (uint32_t)(v1 >> 33) & 1;
                sub_143452f30(((struct s_1400016d0_33 *)(v8)), ((struct s_1400016d0_33 *)(sub_14041e240(a1->f0x2c_32))), v10, v9, v11);
                sub_143af3040(a1); return;
            }
        }
    }
    v12 = sub_141789630(a1);
    if ((uint32_t)v12 == 0) {
        return;
    }
    v13 = (void *)(v3 & 0xfffffffffffffff0);
    if ((v1 >> 32) & 1) {
        v14 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v13)) + 32)));
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v15 = v14->f0x60_64;
        }
    } else {
        v15 = 0;
    }
    v16 = ((char *)(v13)) + 64;
    v17 = *(v256_u *)v16;
    v18 = ((char *)(v13)) + 80;
    v19 = ((struct s_1401aded0_32 *)(*(ptr_u *)&g_14aad4508));
    *(v256_u *)&local_118[16] = *(v256_u *)v18;
    *(v256_u *)local_118 = v17;
    v20 = ((char *)(v13)) + 112;
    v21 = *(uint128_t *)v20;
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_118[48] = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
    v23 = (struct s_143b03f80_33 *)sub_1433428e0(v19, (uint32_t)v12, ((struct s_1409aa590_1 *)(local_118)), v15);
    if (v23 == NULL) {
        return;
    }
    v24 = ((char *)(v13)) + 156;
    v25 = (struct s_143b03f80_34 *)sub_1450ed6c0(*(uint32_u *)v24);
    v26 = v25 == NULL;
    if (v26) {
        v27 = 0;
        v28 = u128(0x3f80000000000000, 0x0);
    } else {
        v27 = *(uint128_t *)(((char *)((void *)v25)) + 80);
        v28 = *(uint128_t *)(((char *)((void *)v25)) + 96);
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x50_64, 2))(((char *)((void *)a1)) + 80)   != 0), 0)) {
        v29 = a1->f0x60_32;
        v30 = (uint64_t)v29 & 0x1ffff;
        if (v30 != 0x1ffff) {
            v31 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
            if (v31 != NULL) {
                v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                if (((v32 >> 17) & 0x3ff) == v29 >> 22) {
                    v33 = v31->f0x30_32;
                    if ((v32 & v33) == v33) {
                        v34 = v31->f0x0_64;
                        if (v34 != 0 && !v26 && v25->f0x10_64 != 0) {
                            v35 = (uint32_t)v30 * v31->f0x8_32;
                            *(uint32_u *)&local_118[100] = 0;
                            *(uint8_t *)&local_118[106] = 0;
                            *(uint64_u *)local_118 = v34 + v35;
                            *(uint64_u *)&local_118[8] = 0xffffffff00000000;
                            *(uint128_t *)&local_118[64] = 0;
                            *(uint64_u *)&local_118[80] = 0;
                            *(uint64_u *)&local_118[88] = 0x3f80000000000000;
                            *(uint16_u *)&local_118[104] = 0;
                            *(uint64_u *)&local_118[128] = 0xbf800000;
                            *(uint128_t *)&local_118[32] = v27;
                            *(uint128_t *)&local_118[48] = v28;
                            *(uint64_u *)&local_118[112] = 0xbf80000000000000;
                            *(uint64_u *)&local_118[120] = 0x3e80000000000000;
                            *(uint64_u *)&local_118[16] = v_sext16to32x4(v25->f0x148_64);
                            *(uint32_u *)&local_118[96] = 1024;
                            sub_140adf130(v23, local_118);
                            if (a2 != 0) goto L_b21;
                            goto L_b25;
                        }
                    }
                }
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v27)) & 7) == 0) {
        local_148 = *(uint128_t *)v20;
        sub_144dc3790(&local_148, local_118);
        v36 = *(uint128_t *)v16;
        v37 = *(uint128_t *)v18;
        v38 = *(uint128_t *)(((char *)(v13)) + 96);
        v39 = v_shuffle32x4(v38, v_shuffle32x4(v36, v37, 0, 5, 2, 3), 4, 5, 2, 3);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 6), v_shuffle32x4(v39, v39, 1, 2, 4, 5));
        v41 = v_fadd32x4(v40, v_shuffle32x4(v39, v39, 0, 1, 6, 4));
        v42 = (uint32_t)v_fcmp_olt32x4(0, v41);
        v43 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v39, v40), v41, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v44 = rsqrtps(v43);
        v45 = v_shuffle32x4(v_shuffle32x4(v37, v38, 4, 5, 2, 3), v36, 2, 0, 5, 4);
        v46 = v_shuffle32x4(v_shuffle32x4(v36, v37, 4, 5, 2, 3), v38, 0, 5, 2, 3);
        v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 4);
        v48 = v_fadd32x4(v45, v47);
        v49 = v_fsub32x4(v45, v47);
        v50 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44));
        v51 = *(uint32_u *)(((char *)(v13)) + 104);
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v53 = v_shuffle32x4(v48, v49, 4, 1, 2, 3);
        v54 = v_shuffle32x4(v48, v49, 0, 5, 2, 3);
        v55 = (uint32_t)v50;
        v56 = *(uint32_u *)v16;
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = *(uint32_u *)(((char *)(v13)) + 84);
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v27 = *(uint128_t *)local_118;
        v28 = v_select32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v50, v50, 3, 3, 7, 7), v_shuffle32x4(v49, v43, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v59, v52) & v_fcmp_olt32x4(v57, v52), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v48, v49, 1, 0, 6, 6), v43, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v57, v59), v_fmul32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v54, v54, 1, 2), v43, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v53, v53, 0, 2, 5, 4), v43, 4, 1, 2, 3)))));
    }
    if (a2 == 0) {
        *(uint8_t *)&local_118[106] = 1;
        *(uint64_u *)&local_118[8] = 0xffffffff00000000;
        *(uint64_u *)local_118 = 0;
        *(uint64_u *)&local_118[16] = 0xffffffffffffffff;
        *(uint128_t *)&local_118[64] = 0;
        *(uint64_u *)&local_118[80] = 0;
        *(uint64_u *)&local_118[88] = 0x3f80000000000000;
        *(uint16_u *)&local_118[104] = 0;
        *(uint128_t *)&local_118[32] = v27;
        *(uint128_t *)&local_118[48] = v28;
        *(uint64_u *)&local_118[96] = 1;
        sub_1412854e0(((uint64_t)(v23)), local_118);
        goto L_b25;
    }
L_b21:
    v60 = (struct s_1401e3b80_0 *)sub_144dd11e0(v23->f0x9c_32);
    v61 = (struct s_144e40a00_0 *)sub_144dd11e0(*(uint32_u *)v24);
    if (v60 != NULL && v61 != NULL) {
        sub_144fe4920(v61, local_128);
        sub_1416ff9f0(v60, local_128);
        sub_144e40a00(v61, local_138);
        sub_1401e3b80(v60, local_138);
    }
L_b25:
    sub_143af3040(a1);
    sub_143b04560(a1, v23, ((struct s_1400016d0_33 *)(v13)), __noarg);
    return;
}

void sub_143b04560(struct s_143b04560_0 *a1, struct s_143b04560_1 *a2, struct s_143b04560_2 *a3, uint64_t a4)
{
    struct s_143b04560_32 *v1;
    struct s_143b04560_33 *v2;
    struct s_143b04560_35 *v3;
    struct s_143b04560_36 *v4;
    struct s_143b04560_37 *v5;
    struct s_143b04560_38 *v6;
    uint32_t v7, v11, v14, v20;
    struct s_143b04560_39 *v8;
    struct s_143b04560_40 *v9;
    uint64_t v10;
    struct s_143b04560_42 *v12;
    uint8_t v13;
    void *v15, *v17;
    struct s_143b04560_44 *v16;
    struct s_1403dd960_0 *v18;
    struct s_143b04560_45 *v19;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_143b04560_32 *)sub_140adfb80(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143b04560_33 *)a1->f0x18_64;
    if (v2 != NULL) {
        if ((*(uint8_t *)(v2->f0x10_64 + 365) & 0x40) != 0 && (a1->f0x22_8 & 2) != 0) {
            sub_140d0edd0(v1, 42);
            a4 = __clobbered_r9;
        }
    }
    sub_1453f82d0(a2, 0, 1, (a4 & 0xffffffffffffff00) | 1);
    if ((((void *)a3 == a2) | (a3 == NULL)) == 0) {
        sub_145290d30(a2, (uint32_t)a3->f0xb7_8 & 0x7f);
        v3 = (struct s_143b04560_35 *)sub_144eaa5a0(a3->f0x9c_32);
        if (v3 != NULL) {
            v1->f0xf8_32 = v3->f0x33c_32;
        }
        sub_143aff890(v1, a3);
    }
    v1->f0x178_8 = v1->f0x178_8 | 1;
    v4 = (struct s_143b04560_36 *)sub_144eaa5a0(a3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_143b04560_37 *)v4->f0x28_64;
        if (v5 != NULL) {
            v6 = (struct s_143b04560_38 *)v5->f0x28_64;
            if (v6 != NULL) {
                v7 = *(uint32_u *)(v4->f0x14_32 != v6->f0x38_32 ? (uint64_t)&v4->f0x14_32 : (uint64_t)v4 + 32);
                if (v7 != -1) {
                    if (v7 < v6->f0x118_16) {
                        v8 = ((struct s_143b04560_39 *)(*(ptr_u *)(v6->f0x110_64 + ((uint64_t)v7 << 3))));
                        if (v8 != NULL) {
                            v9 = (struct s_143b04560_40 *)v8->f0x28_64;
                            if (v9 != NULL) {
                                if ((*(uint8_t *)(v6->f0x10_64 + 868) & 2) != 0) {
                                    v10 = 1;
                                } else if ((v4->f0x11cb_8 & 2) == 0) {
                                    v10 = 0;
                                } else {
                                    v11 = v4->f0x338_32;
                                    v10 = *(uint32_u *)((v11 < v4->f0x330_16 ? (uint64_t)v11 * 20 + v4->f0x328_64 : 0) + 12);
                                }
                                sub_141419540(v1, v10);
                                sub_141419550(v1, v9->f0x20_32);
                                v1->f0x30_8 = v1->f0x30_8 | 2;
                            }
                        }
                    }
                }
            }
        }
    }
    v12 = (struct s_143b04560_42 *)sub_1452f7180(a1->f0x16c_32);
    if ((a1->f0x24_8 & 1) != 0) {
        v1->f0x40_32 = a1->f0x228_32;
        sub_141419540(v1, a1->f0x22c_16);
        v13 = v1->f0x30_8;
        v1->f0x30_8 = v13 | 1;
        if ((a1->f0x24_8 & 2) != 0) {
            v1->f0x30_8 = v13 | 9;
        }
    }
    if (v12 != NULL) {
        if ((*(uint8_t *)(v12->f0x10_64 + 850) & 0x20) != 0) {
            v14 = a2->f0x9c_32;
            if ((uint8_t)sub_144dd11b0(v14) != 0) {
                v15 = (void *)sub_144d9fa40(v14);
                if (v15 != NULL) {
                    v16 = (struct s_143b04560_44 *)sub_144f124c0(v15, 0);
                    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v16)) + (uint64_t)v16->f0x10_32 * 48 + 24)), 0x838e899e, 1.0f);
                }
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 128))) & 7) != 0) {
        v17 = ((char *)((void *)a1)) + 160;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v17)) & 7) != 0) {
            sub_141430390(a2, 1, 1, 0);
            *(uint128_t *)(((char *)((void *)v1)) + 304) = *(uint128_t *)v17;
            v18 = (struct s_1403dd960_0 *)sub_1403ddb40(a2->f0x9c_32);
            if (v18 != NULL) {
                sub_1403dd960(v18, 4, 0);
                sub_1403dd960(v18, 3, 1);
                sub_1403dd960(v18, 2, 1);
            }
        }
    }
    v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v20 = (uint32_t)(((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
    a1->f0x28_32 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    return;
}

void sub_143b04860(struct s_143b04860_0 *a1)
{
    struct s_143b04860_32 *v1;
    struct s_143b04560_1 *v2;
    struct s_143b04860_33 *v3;
    struct s_143b04860_34 *v4;

    v1 = (struct s_143b04860_32 *)a1->f0x0_64;
    v2 = (struct s_143b04560_1 *)sub_141ca1fd0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x8_32, 0);
    v3 = (struct s_143b04860_33 *)a1->f0x10_64;
    v4 = (struct s_143b04860_34 *)sub_140adfb80(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    sub_143b04560(((struct s_1406bbfe0_0 *)(v1)), v2, v3, __noarg);
    sub_140d0edd0(v4, 38);
    if ((v1->f0x26_8 & 8) != 0) {
        v4->f0x170_32 = 1;
        sub_140651750(((struct s_1404184a0_51 *)(v4)));
    }
    sub_145353380(v4, 1); return;
}

int8_t sub_143b048f0(struct s_143b048f0_0 *a1)
{
    uint32_t v1, v4, v5, v7, v15;
    uint64_t v2, v6, v8, v9, v10, v13, v17;
    struct s_143b048f0_32 *v3;
    struct s_143b048f0_36 *v11;
    struct s_143b048f0_38 *v12;
    uint16_t v14;
    struct class_14651c7e0 *v16;

    v1 = a1->f0x60_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = v3->f0x30_32;
    v6 = (((v1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v5) ^ v5)) != 0 ? 0 : v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64;
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x18_64 + 16) + 365) & 1) == 0 || v6 == 0) {
        return 0;
    }
    if (*(uint8_t *)(v6 + 48) != 3) {
        return 0;
    }
    v7 = *(uint32_u *)(*(uint64_u *)(v6 + 32) + 612);
    if ((uint8_t)sub_144ead9e0(v7) == 0) {
        return 0;
    }
    v8 = a1->f0x78_64;
    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
        v10 = 0;
    } else {
        v11 = ((struct s_143b048f0_36 *)(*(ptr_u *)v9));
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v12 = ((struct s_143b048f0_38 *)(*(ptr_u *)(v11->f0x8_64 + 32)));
            if (v12 == NULL) {
                v10 = 0;
            } else {
                v13 = v8 >> 32;
                if ((uint16_t)(v8 >> 32) != 0xfffe && v12->f0x10_8 == 6) {
                    v14 = (uint16_t)sub_1403dc2f0(v11, v13);
                    if (v14 == 0xffff) {
                        v10 = 0;
                        goto L_b16;
                    }
                    if (v14 >= v12->f0x9a_16) {
                        v10 = 0;
                        goto L_b16;
                    }
                    v12 = ((struct s_143b048f0_38 *)(*(ptr_u *)(v12->f0x70_64 + ((uint64_t)v14 << 3))));
                    if (v12 == NULL) {
                        v10 = 0;
                        goto L_b16;
                    }
                }
                v15 = v8 >> 48;
                VCALL(v12, 9)(v12, v15 != 0xffff ? v15 : 0,   &v10);
            }
        }
    }
L_b16:
    v16 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v17 = v16->vt->vf13(v16, v10, 0x9f385242);
    if ((uint8_t)v17 != 0) {
        return 1;
    }
    return 0;
}

void sub_143b04a60(void *a1)
{
    sub_143b03f80(((struct s_1406bbfe0_0 *)(*(uint64_u *)a1)), 1); return;
}

void sub_143b04a70(struct s_143b04a70_0 *a1)
{
    uint32_t v1, v4, v5, v6, v10, v11, v13, v15, v16;
    struct s_140872830_3 *v2;
    struct s_143b04a70_32 *v3;
    uint64_t v7;
    struct s_140872830_2 *v8;
    struct s_143b04a70_33 *v9;
    uint128_t v12;
    struct class_1462095a0 *v14;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    uint8_t local_418[84];
    uint64_t local_318;
    uint8_t local_2d8[80];
    uint64_t local_1d8;
    uint8_t local_1a8[56];
    uint8_t local_170[56];
    uint8_t local_138[236];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140872830_3 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            v8 = (struct s_140872830_2 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
        }
    }
    if (v2 == NULL) {
        return;
    }
    v12 = a1->f0xc_32;
    v13 = a1->f0x10_32;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_418)), v2);
    ((struct class_14620c9c0 *)((struct class_14620c9c0 *)local_138))->ctor(((struct s_1404e9720_34 *)(local_418)), v12, v13);
    v14 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
    *(uint32_u *)&local_138[232] = a1->f0x8_32;
    v14->vt->vf1(v14, local_138, 0, v13);
    ((struct class_14628a4a0 *)((struct class_14628a4a0 *)local_418))->ctor_2(v2, v8, a1->f0xc_32);
    v15 = a1->f0x8_32;
    if (v15 == 58 || v15 == 1) {
        *(uint32_u *)&local_418[76] = a1->f0xc_32;
    }
    if (a1->f0x14_8 == 1) {
        *(uint32_u *)&local_418[80] = 0x40800000;
    }
    sub_140dbdf50(((struct s_140185da0_0 *)(local_170)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_418)), ((struct s_140057960_0 *)(local_170)));
    if (a1->f0x8_32 == 30) {
        ((struct class_1462a7db0 *)((struct class_1462a7db0 *)local_2d8))->ctor_2(v2, v8);
        if ((uint8_t)sub_144db8060() != 0) {
            v16 = 0x42480000;
        } else {
            v16 = 0x41a00000;
        }
        *(uint32_u *)&local_2d8[76] = v16;
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1a8)));
        sub_140dbe000(((struct class_14625c0a0 *)(local_2d8)), ((struct s_140057960_0 *)(local_1a8)));
        *(ptr_u *)local_2d8 = (void *)&g_1467149b0;
        v17 = (struct s_1450cb0e0_0 *)local_1d8;
        if (v17 != NULL) {
            sub_1450cb0e0(v17, &local_1d8);
        }
        local_1d8 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_2d8))->dtor();
    }
    *(ptr_u *)local_418 = (void *)&g_1467149b0;
    v18 = (struct s_1450cb0e0_0 *)local_318;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, &local_318);
    }
    local_318 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_418))->dtor();
    ((struct class_146209880 *)((struct class_146209880 *)local_138))->dtor();
    return;
}

void sub_143b04cf0(struct s_143b04cf0_0 *a1)
{
    sub_142450f30(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a1->f0x21c_32);
    a1->f0x22_8 = a1->f0x22_8 & 0xf7;
    return;
}

uint64_t sub_143b04d20(struct s_143b04d20_0 *a1)
{
    return ((uint64_t)(sub_1413dba20(*(uint32_u *)(a1->f0x0_64 + 156), a1->f0x8_8, 1)));
}

void sub_143b04d40(void *a1)
{
    struct s_143b04d40_32 *v1;
    struct class_146528920 *v2;
    struct s_143b04d40_33 *v3;
    uint64_t v4;

    v1 = ((struct s_143b04d40_32 *)(*(ptr_u *)a1));
    v2 = (struct class_146528920 *)sub_144dd11e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143b04d40_33 *)v1->f0x38_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint64_t)((v3->f0x18_8 & 0x20) >> 5) * 3;
    }
    ((struct class_146528920 *)(v2))->vf59(0, v4, 0); return;
}

void sub_143b04d90(uint64_t a1, uint32_t a2)
{
    void *v1, *v2;
    struct s_143b04d90_32 *v3;
    uint32_t v4;

    if ((~a2 & 0x880) != 0) {
        return;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_143b04d90_32 *)sub_1412b3d10(*(uint32_u *)v2);
    if (v3 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v1)), *(uint16_u *)(((char *)(v1)) + 192), 59, 1, 1, 1, 1, 5);
        v3 = (struct s_143b04d90_32 *)sub_1412b3d10(*(uint32_u *)v2);
        if (v3 == NULL) {
            return;
        }
    }
    v4 = v3->f0x10_32;
    if (!((v4 >> 16) & 1)) {
        v3->f0x10_32 = v4 | 0x10000;
        if ((v3->f0x28_64 | v3->f0x18_64) != 0) {
            ((fn_t)v3->f0x30_64)(((char *)((void *)v3)) + 24, 16); return;
        }
    }
    return;
}

uint64_t sub_143b04e40(struct s_143b04e40_0 *a1)
{
    struct s_1401e3b80_0 *v1;
    uint128_t v2;
    uint64_t v3;
    uint128_t local_18;

    v1 = (struct s_1401e3b80_0 *)sub_144dd11e0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a1->f0x8_8 != 1) {
        v2 = a1->f0x30_32;
        local_18 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 32));
        v3 = (uint64_t)&local_18;
    } else {
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v3 = (uint64_t)&local_18;
    }
    v1 = (struct s_1401e3b80_0 *)sub_1401e3b80(v1, ((void *)(v3)));
    return (uint64_t)v1;
}

void *sub_143b04ea0(uint32_t a1)
{
    uint16_t v1;
    struct s_143b04ea0_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 18) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_140b4a4a0_33 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x128_64 + v2->f0x120_64);
        }
    }
    return NULL;
}

struct s_1413b7360_0 *sub_143b04ef0(struct s_143b04ef0_0 *a1)
{
    struct s_1413b7360_0 *v1;

    v1 = (struct s_1413b7360_0 *)sub_144dd11e0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct class_14653e240 *)(sub_1413b7360(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), 1, 0)));
}

void sub_143b04f30(struct s_143b04f30_0 *a1)
{
    uint64_t v1, v3, v4, v12;
    uint32_t v2, v7, v8, v9, v11, v14, v15;
    struct s_143b04f30_32 *v5;
    struct s_143b04f30_35 *v6;
    void *v10;
    struct s_143b04f30_36 *v13;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x50_64, 2))(((char *)((void *)a1)) + 80)   != 0), 0)) {
        v2 = a1->f0x60_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v4 = __clobbered_r9;
            v5 = NULL;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v4 = __clobbered_r9;
                v5 = NULL;
            } else {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v3 << 2));
                v8 = (v7 >> 17) & 0x3ff;
                if (!(v8 != v2 >> 22)) {
                    v9 = v6->f0x30_32;
                    if ((v7 & v9) != v9) {
                        v4 = v8;
                        v5 = NULL;
                    } else {
                        v10 = (void *)v6->f0x0_64;
                        if (v10 == NULL) {
                            v4 = v8;
                            v5 = NULL;
                        } else {
                            v4 = v8;
                            v5 = ((struct s_140051d40_34 *)(((char *)(v10)) + (uint32_t)v3 * v6->f0x8_32));
                        }
                    }
                } else {
                    v4 = v8;
                    v5 = NULL;
                }
            }
        }
    } else {
        v4 = __clobbered_r9;
        v5 = NULL;
    }
    a1->f0x224_32 = 0;
    a1->f0x20_32 = a1->f0x20_32 | 0x20001;
    if (*(int8_t *)(*(uint64_u *)(a1->f0x18_64 + 16) + 361) <= -1) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)(v1 & 0xfffffffffffffff0)))->class_14633e180__vf60_off1(4, 0, (v4 & 0xffffffffffffff00) | 1);
    }
    sub_143b050d0(a1);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x50_64, 2))(((char *)((void *)a1)) + 80)   == 0), 1)) {
        return;
    }
    v11 = a1->f0x60_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        return;
    }
    v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
    if (v13 == NULL) {
        return;
    }
    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    if (((v14 >> 17) & 0x3ff) != v11 >> 22) {
        return;
    }
    v15 = v13->f0x30_32;
    if ((v14 & v15) != v15 || v13->f0x0_64 == 0) {
        return;
    }
    if (v5->f0x30_8 == 3) {
        a1->f0x23_8 = a1->f0x23_8 | 1;
    }
    if ((uint8_t)sub_143b050f0(((struct s_140a0c400_33 *)(a1->f0x18_64)), v5) == 0) {
        a1->f0x238_32 = (uint32_t)sub_143b05120(a1);
    }
    return;
}

void sub_143b050d0(struct s_143b050d0_0 *a1)
{
    if ((a1->f0x20_8 & 2) != 0) {
        a1->f0x23c_64 = 0x3e800000000;
    }
    return;
}

int8_t sub_143b050f0(struct s_143b050f0_0 *a1, struct s_143b050f0_1 *a2)
{
    if (a2 != NULL && a2->f0x30_8 == 3) {
        if ((*(uint8_t *)(a1->f0x10_64 + 364) & 2) != 0) {
            return sub_144e23920(a2->f0x9c_32);
        }
    }
    return 1;
}

int32_t sub_143b05120(struct s_143b05120_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v9, v11;
    struct s_143b05120_32 *v3;
    void *v6;
    struct s_143b05120_34 *v7;
    float v8, v10;

    v1 = a1->f0x60_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL && *(uint8_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 48) == 3) {
                        if (a1->f0x30d_8 != 0) {
                            return 1;
                        }
                        if ((uint8_t)sub_143b048f0(a1) != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    v7 = ((struct s_140a0c400_34 *)(*(ptr_u *)(a1->f0x18_64 + 16)));
    v8 = v7->f0x1b8_f32;
    v10 = (v7->f0x1bc_f32 - v8) * 3.051851e-5f;
    v9 = *(uint64_u *)&g_146df5b88;
    v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_146df5b88 = v11;
    return (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fff), v10, v8) * 1000.0f) + *(uint32_u *)&g_14abbef40;
}

void sub_143b05220(struct s_143b05220_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v5;
    struct s_143b05220_32 *v4;
    struct s_143b05360_0 *v6;
    struct s_143b05220_33 *v7;
    int32_t v8;
    struct s_143b05220_35 *v9;
    struct s_143b05220_36 *v10;
    uint8_t v11, v13;
    uint8_t v12;

    a1->f0x20_64 = (a1->f0x20_64 & 0xfff3ffffbfffffef) | 0x4000000000000;
    a1->f0x30a_16 = 0;
    sub_143af3140(((struct s_1406bbfe0_0 *)(a1)));
    sub_142077b90(((struct s_1406bbfe0_0 *)(a1)));
    sub_143b05330(a1->f0x8_64);
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143b05220_32 *)sub_14523f870(v3);
    if (v4 == NULL || (v4->f0x11c8_8 & 2) == 0) {
        v5 = v3;
    } else {
        sub_141834a10(v4);
        v5 = *(uint32_u *)v2;
    }
    v6 = (struct s_143b05360_0 *)sub_14536aba0(v5);
    if (v6 == NULL) {
        return;
    }
    if ((uint8_t)sub_143b05360(v6) == 0) {
        return;
    }
    v7 = (struct s_143b05220_33 *)a1->f0x18_64;
    if (v7 == NULL) {
        return;
    }
    if (*(int8_t *)(v7->f0x10_64 + 362) >= 0) {
        return;
    }
    v8 = *(uint32_u *)&g_14925496c - 1;
    *(uint32_u *)&g_14925496c = ~(v8 >> 31) & v8;
    v9 = (struct s_143b05220_35 *)sub_1407b2900(a1->f0x2c_32);
    if (v9 != NULL && ((uint32_t)a1->f0x20_64 & 0x400000) == 0 && v9->f0x30_8 == 3) {
        v10 = (struct s_143b05220_36 *)sub_1450ab0f0(v9->f0x9c_32);
        if (v10 != NULL) {
            v11 = atomic_add8((uint64_t)&v10->f0x49_8, 255);
            v12 = v11 - 1;
            if (v12 <= -1) {
                v13 = atomic_add8((uint64_t)&v10->f0x49_8, 1);
            }
        }
    }
    return;
}

void sub_143b05330(uint64_t a1)
{
    uint64_t v1;
    struct s_145b317e0_0 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_145b317e0_0 *)sub_14536aba0(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            sub_145b317e0(v2); return;
        }
    }
    return;
}

int8_t sub_143b05360(struct s_143b05360_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a1->f0xf0_16;
    if (v1 != 0) {
        v2 = a1->f0xe8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        a1->f0xe8_64 = 0;
        a1->f0xf0_32 = 0;
    }
    return v1 != 0;
}

void sub_143b053b0(struct s_143b053b0_0 *a1)
{
    a1->f0x23_8 = a1->f0x23_8 | 0x40;
    a1->f0x2c4_32 = 1;
    sub_143af3140(a1); return;
}

int8_t sub_143b053d0(struct s_143b053d0_0 *a1, struct class_146661e20 *a2)
{
    uint32_t v1, v5, v6, v14, v16, v17, v46, v52, v54, v55;
    uint64_t v2, v8, v9, v13, v19, v21, v23, v24, v25, v29, v40, v41, v42, v50, v51, v57, v59;
    struct s_143b053d0_34 *v3;
    struct s_143b053d0_33 *v4;
    uint8_t v7, v28, v31, v43, v47, v60;
    void *v10, *v12, *v33, *v44;
    struct s_145d9fec0_0 *v11;
    struct s_143b053d0_35 *v15;
    struct s_143b053d0_36 *v18;
    struct s_143b053d0_37 *v20;
    struct s_143b053d0_46 *v22;
    struct s_1440cbd30_0 *v26;
    struct s_1426d0970_0 *v27;
    struct s_143b053d0_38 *v30;
    struct s_143b053d0_39 *v32;
    uint128_t v34, v35, v36, v37, v38, v39, v48;
    struct s_143b053d0_40 *v45;
    struct s_140b79e40_1 *v49;
    struct s_143b053d0_41 *v53;
    struct s_143b053d0_44 *v56;
    struct s_143b053d0_45 *v58;
    uint8_t local_8b1[5];
    uint8_t local_8ac[12];
    uint8_t local_8a0[16];
    uint64_t local_890;
    uint128_t local_888;
    uint8_t local_878[16];
    uint8_t local_868[246];
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint8_t local_718[16];
    uint8_t local_708[32];
    uint8_t local_6e8[368];
    uint8_t local_578[547];

    v1 = a2->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_143b053d0_34 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    if (v3 == NULL || v1 == a1->f0x34_32) {
        return 0;
    }
    if (a2->f0x18_64 == 0) {
        return 0;
    }
    if (v3->f0x30_8 != 3) {
        v7 = 1;
    } else {
        v7 = (uint32_t)sub_1451ee010(a2->f0x28_64) != 0;
    }
    v8 = a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_145893c80(a1, a2, 1) != 0), 0)) {
        v9 = v8 & 0xfffffffffffffff0;
        v10 = (void *)(v9 + 156);
        v11 = (struct s_145d9fec0_0 *)sub_14536aba0(*(uint32_u *)v10);
        sub_145d9fec0(v11, v3);
        v12 = ((char *)((void *)a2)) + 48;
        v13 = a2->f0x60_64;
        local_728 = *(uint128_t *)v12;
        local_738 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        local_748 = *(uint128_t *)v12;
        ((struct class_14641c978 *)((struct class_14641c978 *)local_6e8))->ctor(a2->f0x28_64, a2->f0x20_64, &local_748, ((uint64_t)(&local_738)), ((uint64_t)(&local_728)), v13, 0);
        local_758 = *(uint128_t *)(v9 + 112);
        sub_144dc3790(&local_758, local_878);
        v14 = *(uint32_u *)v10;
        v15 = (struct s_143b053d0_35 *)sub_144dd1230(v14);
        *(uint64_u *)&local_8ac[4] = v9;
        *(ptr_u *)&local_8a0[8] = v15;
        if (v15 == NULL) {
            *(uint32_u *)&local_8b1[1] = 0;
        } else if ((v15->f0x10_8 & 1) == 0) {
            *(uint32_u *)&local_8b1[1] = 0;
        } else {
            v16 = a1->f0x2cc_32;
            *(uint32_u *)&local_8b1[1] = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
            *(uint32_u *)&local_878[8] = v16;
        }
        v17 = a1->f0x16c_32;
        v18 = (struct s_143b053d0_36 *)sub_1452f7180(v17);
        if (v18 == NULL) {
            v19 = 0;
        } else {
            v20 = (struct s_143b053d0_37 *)v18->f0x10_64;
            if ((int8_t)v20->f0x34a_8 < 0) {
                if (v18->f0x118_16 == 0) {
                    v21 = 0;
                    v19 = ((uint64_t)(v20->f0x368_32 & 0x40) << 27) | v21;
                } else {
                    v22 = ((struct s_143b053d0_46 *)(*(ptr_u *)v18->f0x110_64));
                    if (v22 == NULL) {
                        v23 = 0;
                        v19 = ((uint64_t)(v20->f0x368_32 & 0x40) << 27) | v23;
                    } else {
                        v24 = *(uint32_u *)(v22->f0x10_64 + 28) - 7 > 1 ? (uint64_t)0 : 0x1100000000;
                        v19 = ((uint64_t)(v20->f0x368_32 & 0x40) << 27) | v24;
                    }
                }
            } else {
                v25 = 0;
                v19 = ((uint64_t)(v20->f0x368_32 & 0x40) << 27) | v25;
            }
        }
        v26 = (struct s_1440cbd30_0 *)sub_144fa4e80(v14);
        if (v26 != NULL) {
            v19 = (uint8_t)sub_1440cbd30(v26) != 0 ? v19 | 0x200000000 : v19;
        }
        v27 = (struct s_1426d0970_0 *)sub_14041e240(a1->f0x2c_32);
        v28 = v3->f0x30_8;
        v29 = (uint8_t)sub_1426d0970(v27, ((struct s_1400016d0_33 *)(v28 == 3 ? (uint64_t)v3 : 0)), a1->f0x168_32, v17, 0) == 0 ? v19 : v19 | 0x20;
        if (v28 == 3) {
            v30 = (struct s_143b053d0_38 *)sub_144e63d10(v3->f0x9c_32);
            if (v30 != NULL) {
                v31 = v30->f0xb7a_8;
                if ((v31 & 8) != 0) {
                    v30->f0xb7a_8 = v31 | 0x10;
                    v32 = (struct s_143b053d0_39 *)sub_1450f21c0(v3->f0x9c_32);
                    if (v32 != NULL) {
                        v33 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
                        if ((uint8_t)sub_140266630(((struct class_1462e6510 *)(v33))) != 0) {
                            sub_145350840(local_578, *(uint32_u *)(((char *)(v33)) + 156));
                            v34 = *(uint128_t *)local_578;
                            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                            v38 = rsqrtps(v37);
                            v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
                            *(uint128_t *)(((char *)((void *)v32)) + 1936) = v_select32x4(v_fcmp_olt32x4(u128(0x41c8000041c80000, 0x41c8000041c80000), v37), v_fmul32x4(v39, u128(0x40a0000040a00000, 0x40a0000040a00000)), v_select32x4(v_fcmp_olt32x4(v37, u128(0x4080000040800000, 0x4080000040800000)), v_fadd32x4(v39, v39), v34));
                            *(uint128_t *)(((char *)((void *)v32)) + 1952) = 0;
                            v32->f0x7d0_8 = 1;
                        }
                    }
                }
            }
        }
        v40 = a1->f0x20_64 & 0x800000000000;
        v41 = v29 | (v40 >> 30);
        v42 = v41 | 0x8000000000;
        *(uint64_u *)local_8a0 = v42;
        v43 = a2->f0x69_8;
        if (((v40 == 0) & (v43 ^ 1)) == 0) {
            *(uint64_u *)local_8a0 = (v40 >> 2) | (v43 != 0 ? v41 | 0x108000000000 : v42);
        }
        v44 = ((char *)((void *)a1)) + 736;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v44)) & 7) != 0) {
            v45 = ((struct class_1462e6510 *)(*(ptr_u *)&local_8ac[4]));
            local_888 = *(uint128_t *)v44;
        } else {
            v45 = ((struct class_1462e6510 *)(*(ptr_u *)&local_8ac[4]));
            local_768 = *(uint128_t *)(((char *)((void *)v45)) + 112);
            sub_144dc3790(&local_768, &local_888);
        }
        v46 = a1->f0x214_32;
        v47 = *(uint32_u *)&local_8b1[1];
        *(v256_u *)&local_868[128] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_868[160] = 0;
        *(uint128_t *)&local_868[64] = 0;
        *(uint8_t *)local_8b1 = 0;
        *(uint64_u *)&local_868[78] = 0;
        *(uint128_t *)&local_868[96] = 0;
        *(uint32_u *)&local_868[112] = 0;
        *(uint64_u *)&local_868[172] = 0xffffffff00000000;
        *(uint16_u *)&local_868[200] = 2;
        *(uint64_u *)&local_868[164] = 0xbf8000003f800000;
        *(uint64_u *)&local_868[184] = 0xffffffffffffffff;
        *(uint64_u *)&local_868[192] = 0;
        *(uint8_t *)&local_868[202] = 0;
        *(uint128_t *)&local_868[208] = 0;
        *(uint32_u *)&local_868[240] = 0;
        *(uint8_t *)&local_868[244] = 0;
        *(uint64_u *)&local_868[4] = 0x3f8000003f800000;
        *(uint32_u *)&local_868[12] = 0x3f800000;
        *(uint32_u *)&local_868[16] = v46;
        v48 = *(uint128_t *)local_878;
        *(uint8_t *)&local_868[48] = 0;
        *(uint128_t *)&local_868[32] = v48;
        *(uint8_t *)&local_868[241] = v47;
        *(uint128_u *)&local_868[216] = *(uint128_u *)(((char *)((void *)a1)) + 512);
        *(uint64_u *)&local_868[232] = 0x3f8000003f800000;
        *(uint8_t *)local_868 = 0;
        *(uint8_t *)&local_868[245] = v7;
        v49 = (struct s_140b79e40_1 *)a1->f0x18_64;
        v50 = ((uint64_t)(sub_1407b2900(a1->f0x2c_32)));
        sub_140ecb270(((struct s_14053f670_0 *)(local_578)));
        v51 = ((uint64_t)(sub_14523f870(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156))));
        if (v51 == 0) {
            v52 = 0x1ffff;
        } else {
            v53 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
            v54 = (uint32_t)((v51 - v53->f0x0_64) / v53->f0x8_32) & 0x1ffff;
            v52 = (*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
        }
        *(uint32_u *)local_8ac = v52;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_890 = 0;
        }
        v55 = a1->f0x210_32;
        sub_140b79aa0(((struct s_140a5bdf0_0 *)(local_578)), ((struct s_140b79aa0_1 *)(((char *)((void *)a1)) + 360)), ((struct s_1400016d0_33 *)(sub_140f355d0(a1->f0x168_32, a1->f0x16c_32))), v49, v50, ((uint64_t)(v3)), ((uint64_t)(&local_888)), v55, 0, ((uint64_t)(local_8a0)), ((uint64_t)(local_8b1)), ((uint64_t)(local_868)), ((uint64_t)(&local_890)), ((uint64_t)(local_8ac)));
        *(uint8_t *)&local_578[353] = *(uint8_t *)&local_578[353] | 4;
        *(uint128_t *)&local_578[32] = *(uint128_t *)(((char *)(sub_14171f960(v45->f0x9c_32))) + 144);
        sub_142550550(((struct class_14641c978 *)(local_6e8)), ((struct s_140a5bdf0_0 *)(local_578)));
        if ((*(uint8_t *)&local_578[546] & 1) != 0 && a2->f0x68_8 == 0) {
            if (v3->f0x30_8 == 2) {
                v56 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d0));
                v57 = (uint32_t)(((uint64_t)v3 - v56->f0x0_64) / v56->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_718 = v57 + ((*(uint32_u *)(v56->f0x28_64 + (v57 << 2)) << 5) & 0xffc00000) + 0x40000;
                *(ptr_u *)local_708 = local_718;
                *(ptr_u *)&local_708[8] = (void *)sub_143b05c00;
                *(uint64_u *)&local_718[8] = v50;
                *(ptr_u *)&local_708[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_708[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_708)));
            }
        }
        if ((uint8_t)sub_1404e1e90(v45->f0x9c_32) == 0) {
            v58 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_8a0[8]));
            sub_1453f8460(((struct s_14061b410_0 *)(v58)));
            if ((v58->f0x10_8 & 1) != 0) {
                v59 = ((uint64_t)(sub_144e98ba0(v45->f0x9c_32)));
                if (v59 != 0) {
                    sub_14396d770(((struct s_140a28b50_0 *)(v59 + 240)), v45);
                }
            }
        }
        sub_1404b6960(((struct s_1404b6960_0 *)(local_578)));
        v60 = 1;
    } else {
        v60 = 0;
    }
    return v60;
}

void sub_143b05c00(struct s_143b05c00_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_143b05c00_32 *v3;
    void *v6, *v9;
    struct s_143b05c00_33 *v8, *v10;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = (uint32_t)v2 * v3->f0x8_32;
        v8 = (struct s_143b05c00_33 *)a1->f0x8_64;
        v9 = ((char *)(v6)) + v7;
        if (v8 == NULL) {
            v10 = NULL;
        } else {
            v10 = v8->f0x30_8 == 3 ? v8 : NULL;
        }
        sub_140cefbe0(((struct s_1400016d0_33 *)(v9)), (v7 & 0xffffffffffffff00) | 1, v10, 0xffffffff, 1);
    }
    return;
}

int32_t sub_143b05ca0(struct s_143b05ca0_0 *a1, void *a2, uint8_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24,
        v25, v26, v27, v28, v30, v36, v38, v39, v40, v42, v43, v44;
    void *v2, *v3, *v13, *v22, *v37, *v41;
    struct s_143b05ca0_32 *v4;
    uint8_t v29, v31;
    uint32_t v32, v35;
    struct s_143b05ca0_34 *v33;
    uint64_t v34, v45;
    uint32_t local_de4;
    uint64_t local_de0;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da0[24];
    uint128_t local_d88;
    uint128_t local_d78;
    uint128_t local_d68;
    uint128_t local_d58;
    uint128_t local_d48;
    uint8_t local_d38[64];
    uint8_t local_cf8[37];
    uint8_t local_cc8[2032];
    uint8_t local_4c8[16];
    uint8_t local_4b8[1008];

    v1 = *(uint128_t *)a4;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (struct s_143b05ca0_32 *)sub_14041e240(a1->f0x2c_32);
    local_de0 = (uint64_t)v4;
    v5 = sub_140440d80(v4);
    v6 = cosf(v5);
    v7 = sinf(v5);
    v8 = a5;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    local_dc8 = 0;
    local_d88 = 0;
    local_dd8 = 0;
    v10 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_d68 = v_shuffle32x4(v_shuffle32x4(v10, v6, 0, 4, -1, -1), v10, 0, 1, -1, 4);
    v11 = *(uint128_t *)v3;
    v12 = v_fmuladd32x4(v9, v_fsub32x4(*(uint128_t *)(((char *)(v2)) + 48), v11), v11);
    local_db8 = v12;
    v13 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (!(v13 == NULL)) {
        local_d58 = *(uint128_t *)(((char *)(v13)) + 112);
        sub_144dc3790(&local_d58, local_cf8);
        v14 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)local_cf8, v1), v9, v1);
    } else {
        v14 = v12;
    }
    v15 = (uint32_t)sub_14252c550(((struct s_1400016d0_33 *)(v13)));
    v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 16));
    local_d78 = v_fadd32x4(v12, v16);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    memset(local_4b8, 0, 1008);
    *(ptr_u *)local_4c8 = v4;
    *(ptr_u *)&local_4c8[8] = v13;
    v21 = *(uint32_u *)&g_149dc6228;
    *(ptr_u *)local_da0 = local_4c8;
    *(ptr_u *)&local_da0[8] = &local_d68;
    *(ptr_u *)&local_da0[16] = &local_de0;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) != 0), 0)) {
        *(ptr_u *)local_cf8 = local_cc8;
        *(uint128_u *)&local_cf8[8] = 0;
        *(uint64_u *)&local_cf8[24] = 0x20ffffffff;
        *(uint32_u *)&local_cf8[32] = 0;
        *(uint8_t *)&local_cf8[36] = 0;
        *(v256_u *)&local_cc8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_cc8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[32] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[40] = 0xffff;
        *(v256_u *)&local_cc8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[96] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[104] = 0xffff;
        *(v256_u *)&local_cc8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[160] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[168] = 0xffff;
        *(v256_u *)&local_cc8[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[224] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[232] = 0xffff;
        *(v256_u *)&local_cc8[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[288] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[296] = 0xffff;
        *(v256_u *)&local_cc8[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[352] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[360] = 0xffff;
        *(v256_u *)&local_cc8[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[416] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[424] = 0xffff;
        *(v256_u *)&local_cc8[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[480] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[488] = 0xffff;
        *(v256_u *)&local_cc8[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[544] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[552] = 0xffff;
        *(v256_u *)&local_cc8[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[608] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[616] = 0xffff;
        *(v256_u *)&local_cc8[656] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[640] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[672] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[680] = 0xffff;
        *(v256_u *)&local_cc8[720] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[704] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[736] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[744] = 0xffff;
        *(v256_u *)&local_cc8[784] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[768] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[800] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[808] = 0xffff;
        *(v256_u *)&local_cc8[848] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[832] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[864] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[872] = 0xffff;
        *(v256_u *)&local_cc8[912] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[896] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[928] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[936] = 0xffff;
        *(v256_u *)&local_cc8[976] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[960] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[992] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1000] = 0xffff;
        *(v256_u *)&local_cc8[1040] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1024] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1056] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1064] = 0xffff;
        *(v256_u *)&local_cc8[1104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1088] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1120] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1128] = 0xffff;
        *(v256_u *)&local_cc8[1168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1152] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1184] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1192] = 0xffff;
        *(v256_u *)&local_cc8[1232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1216] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1248] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1256] = 0xffff;
        *(v256_u *)&local_cc8[1296] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1280] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1312] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1320] = 0xffff;
        *(v256_u *)&local_cc8[1360] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1344] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1376] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1384] = 0xffff;
        *(v256_u *)&local_cc8[1424] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1408] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1440] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1448] = 0xffff;
        *(v256_u *)&local_cc8[1488] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1472] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1504] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1512] = 0xffff;
        *(v256_u *)&local_cc8[1552] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1536] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1568] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1576] = 0xffff;
        *(v256_u *)&local_cc8[1616] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1600] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1632] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1640] = 0xffff;
        *(v256_u *)&local_cc8[1680] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1664] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1696] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1704] = 0xffff;
        *(v256_u *)&local_cc8[1744] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1728] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1760] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1768] = 0xffff;
        *(v256_u *)&local_cc8[1808] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1792] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1824] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1832] = 0xffff;
        *(v256_u *)&local_cc8[1872] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1856] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1888] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1896] = 0xffff;
        *(v256_u *)&local_cc8[1936] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1920] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1952] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1960] = 0xffff;
        *(v256_u *)&local_cc8[2000] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1984] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[2016] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[2024] = 0xffff;
        if ((uint8_t)sub_143b06d70(((struct s_140594db0_1 *)(local_da0)), v3, &local_db8, ((struct s_143b06d70_3 *)(local_cf8))) != 0) {
            v22 = *(ptr_u *)local_cf8;
            v23 = v_fsub32x4(*(uint128_t *)v3, v12);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = *(uint128_t *)v22;
            local_dc8 = v_fmuladd32x4(v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v28);
            local_dd8 = *(uint128_t *)(((char *)(v22)) + 16);
            sub_144e510e0(((struct class_1463708a0 *)(local_cf8)));
            v29 = 1;
            v30 = v_fsub32x4(v28, v14);
            goto L_b13;
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_cf8)));
        v4 = (struct s_143b05ca0_32 *)local_de0;
    }
    v31 = *(uint8_t *)(((char *)(sub_144eda820(v4->f0x9c_32))) + 16) & 0x40;
    local_de4 = 0xffffffff;
    v32 = v31 == 0 ? (uint32_t)0xb409b89d : 0x52ea8fa;
    v33 = (struct s_143b05ca0_34 *)class_1462e6510__vf21((struct class_1462e6510 *)v4);
    if (v33 == NULL) {
        v29 = 0;
        v30 = 0;
    } else {
        v34 = sub_140047dc0(((struct s_14002cb00_35 *)(v33->f0x18_64)), v32, &local_de4);
        v35 = local_de4;
        if (((v35 != -1) & (uint8_t)v34) != 1) {
            v29 = 0;
            v30 = 0;
        } else {
            *(v256_u *)local_d38 = v256(0, 0, 0, 0);
            *(v256_u *)&local_d38[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_d38 = 0x3f800000;
            *(uint32_u *)&local_d38[20] = 0x3f800000;
            *(uint32_u *)&local_d38[40] = 0x3f800000;
            sub_145026220(v33, v35, local_d38);
            v36 = *(uint128_t *)&local_d38[48];
            *(ptr_u *)local_cf8 = local_cc8;
            *(uint128_u *)&local_cf8[8] = 0;
            *(uint64_u *)&local_cf8[24] = 0x20ffffffff;
            *(uint32_u *)&local_cf8[32] = 0;
            *(uint8_t *)&local_cf8[36] = 0;
            local_d48 = v36;
            *(v256_u *)&local_cc8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_cc8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[32] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[40] = 0xffff;
            *(v256_u *)&local_cc8[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[64] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[96] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[104] = 0xffff;
            *(v256_u *)&local_cc8[144] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[128] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[160] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[168] = 0xffff;
            *(v256_u *)&local_cc8[208] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[192] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[224] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[232] = 0xffff;
            *(v256_u *)&local_cc8[272] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[256] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[288] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[296] = 0xffff;
            *(v256_u *)&local_cc8[336] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[320] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[352] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[360] = 0xffff;
            *(v256_u *)&local_cc8[400] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[384] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[416] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[424] = 0xffff;
            *(v256_u *)&local_cc8[464] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[448] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[480] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[488] = 0xffff;
            *(v256_u *)&local_cc8[528] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[512] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[544] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[552] = 0xffff;
            *(v256_u *)&local_cc8[592] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[576] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[608] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[616] = 0xffff;
            *(v256_u *)&local_cc8[656] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[640] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[672] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[680] = 0xffff;
            *(v256_u *)&local_cc8[720] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[704] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[736] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[744] = 0xffff;
            *(v256_u *)&local_cc8[784] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[768] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[800] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[808] = 0xffff;
            *(v256_u *)&local_cc8[848] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[832] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[864] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[872] = 0xffff;
            *(v256_u *)&local_cc8[912] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[896] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[928] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[936] = 0xffff;
            *(v256_u *)&local_cc8[976] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[960] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[992] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[1000] = 0xffff;
            *(v256_u *)&local_cc8[1040] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[1024] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[1056] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[1064] = 0xffff;
            *(v256_u *)&local_cc8[1104] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[1088] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[1120] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[1128] = 0xffff;
            *(v256_u *)&local_cc8[1168] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[1152] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[1184] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[1192] = 0xffff;
            *(v256_u *)&local_cc8[1232] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[1216] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[1248] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[1256] = 0xffff;
            *(v256_u *)&local_cc8[1296] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[1280] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[1312] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[1320] = 0xffff;
            *(v256_u *)&local_cc8[1360] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[1344] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[1376] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[1384] = 0xffff;
            *(v256_u *)&local_cc8[1424] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[1408] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[1440] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[1448] = 0xffff;
            *(v256_u *)&local_cc8[1488] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[1472] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[1504] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[1512] = 0xffff;
            *(v256_u *)&local_cc8[1552] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[1536] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[1568] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[1576] = 0xffff;
            *(v256_u *)&local_cc8[1616] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[1600] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[1632] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[1640] = 0xffff;
            *(v256_u *)&local_cc8[1680] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[1664] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[1696] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[1704] = 0xffff;
            *(v256_u *)&local_cc8[1744] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[1728] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[1760] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[1768] = 0xffff;
            *(v256_u *)&local_cc8[1808] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[1792] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[1824] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[1832] = 0xffff;
            *(v256_u *)&local_cc8[1872] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[1856] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[1888] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[1896] = 0xffff;
            *(v256_u *)&local_cc8[1936] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[1920] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[1952] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[1960] = 0xffff;
            *(v256_u *)&local_cc8[2000] = v256(0, 0, 0, 0);
            *(v256_u *)&local_cc8[1984] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_cc8[2016] = 0xffffffff00000000;
            *(uint16_u *)&local_cc8[2024] = 0xffff;
            if ((uint8_t)sub_143b06d70(((struct s_140594db0_1 *)(local_da0)), &local_d48, &local_db8, ((struct s_143b06d70_3 *)(local_cf8))) == 0) {
                v29 = 0;
                v30 = 0;
            } else {
                v37 = *(ptr_u *)local_cf8;
                v38 = *(uint128_t *)v37;
                v39 = *(uint128_t *)(((char *)(v37)) + 16);
                local_dd8 = v39;
                local_dc8 = v_fmuladd32x4(v39, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v38);
                v29 = 1;
                v30 = v_fsub32x4(v38, v14);
            }
            sub_144e510e0(((struct class_1463708a0 *)(local_cf8)));
        }
    }
L_b13:
    v40 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000))), v20, v_fneg32x4(v20)), v16);
    if (a3 != 0 && v29 == 0) {
        *(ptr_u *)local_cf8 = local_cc8;
        *(uint128_u *)&local_cf8[8] = 0;
        *(uint64_u *)&local_cf8[24] = 0x20ffffffff;
        *(uint32_u *)&local_cf8[32] = 0;
        *(uint8_t *)&local_cf8[36] = 0;
        *(v256_u *)&local_cc8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_cc8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[32] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[40] = 0xffff;
        *(v256_u *)&local_cc8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[96] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[104] = 0xffff;
        *(v256_u *)&local_cc8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[160] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[168] = 0xffff;
        *(v256_u *)&local_cc8[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[224] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[232] = 0xffff;
        *(v256_u *)&local_cc8[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[288] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[296] = 0xffff;
        *(v256_u *)&local_cc8[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[352] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[360] = 0xffff;
        *(v256_u *)&local_cc8[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[416] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[424] = 0xffff;
        *(v256_u *)&local_cc8[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[480] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[488] = 0xffff;
        *(v256_u *)&local_cc8[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[544] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[552] = 0xffff;
        *(v256_u *)&local_cc8[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[608] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[616] = 0xffff;
        *(v256_u *)&local_cc8[656] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[640] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[672] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[680] = 0xffff;
        *(v256_u *)&local_cc8[720] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[704] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[736] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[744] = 0xffff;
        *(v256_u *)&local_cc8[784] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[768] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[800] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[808] = 0xffff;
        *(v256_u *)&local_cc8[848] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[832] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[864] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[872] = 0xffff;
        *(v256_u *)&local_cc8[912] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[896] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[928] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[936] = 0xffff;
        *(v256_u *)&local_cc8[976] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[960] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[992] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1000] = 0xffff;
        *(v256_u *)&local_cc8[1040] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1024] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1056] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1064] = 0xffff;
        *(v256_u *)&local_cc8[1104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1088] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1120] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1128] = 0xffff;
        *(v256_u *)&local_cc8[1168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1152] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1184] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1192] = 0xffff;
        *(v256_u *)&local_cc8[1232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1216] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1248] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1256] = 0xffff;
        *(v256_u *)&local_cc8[1296] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1280] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1312] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1320] = 0xffff;
        *(v256_u *)&local_cc8[1360] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1344] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1376] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1384] = 0xffff;
        *(v256_u *)&local_cc8[1424] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1408] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1440] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1448] = 0xffff;
        *(v256_u *)&local_cc8[1488] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1472] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1504] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1512] = 0xffff;
        *(v256_u *)&local_cc8[1552] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1536] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1568] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1576] = 0xffff;
        *(v256_u *)&local_cc8[1616] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1600] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1632] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1640] = 0xffff;
        *(v256_u *)&local_cc8[1680] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1664] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1696] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1704] = 0xffff;
        *(v256_u *)&local_cc8[1744] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1728] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1760] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1768] = 0xffff;
        *(v256_u *)&local_cc8[1808] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1792] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1824] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1832] = 0xffff;
        *(v256_u *)&local_cc8[1872] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1856] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1888] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1896] = 0xffff;
        *(v256_u *)&local_cc8[1936] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1920] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[1952] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[1960] = 0xffff;
        *(v256_u *)&local_cc8[2000] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc8[1984] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_cc8[2016] = 0xffffffff00000000;
        *(uint16_u *)&local_cc8[2024] = 0xffff;
        if (__builtin_expect(!!((uint8_t)sub_143b06d70(((struct s_140594db0_1 *)(local_da0)), &local_db8, &local_d78, ((struct s_143b06d70_3 *)(local_cf8))) != 0), 1)) {
            v41 = *(ptr_u *)local_cf8;
            v42 = *(uint128_t *)v41;
            local_dc8 = v_fmuladd32x4(v40, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v42);
            local_dd8 = *(uint128_t *)(((char *)(v41)) + 16);
            v30 = v_fsub32x4(v42, v14);
            v29 = 1;
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_cf8)));
    }
    v43 = v_shuffle32x4(v_fmul32x4(v30, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    local_d88 = v_fmul32x4(v40, v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    if (v29 == 0) {
        v45 = 0;
    } else {
        v45 = sub_143b071d0(a1, a2, &local_dc8, &local_dd8, ((uint64_t)(&local_d88)));
    }
    return v45;
}

int32_t sub_143b06d70(struct s_143b06d70_0 *a1, void *a2, void *a3, struct s_143b06d70_3 *a4)
{
    uint32_t v1, v22;
    uint64_t v2, v10, v11, v12, v13, v15, v34;
    v256_t v3, v4, v5, v6, v7, v8;
    struct s_143b06d70_34 *v9, *v16, *v18, *v23;
    uint16_t v14;
    void *v17, *v21;
    uint128_t v19, v20, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v1 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, local_da0, v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_da0[1024];
        v4 = *(v256_u *)&local_da0[1101];
        v5 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
        v6 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8b0[1101] = v4;
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1024] = v3;
        v7 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_438 = v6;
        v8 = *(v256_u *)&local_da0[1192];
        *(v256_u *)&local_438[32] = v7;
        *(v256_u *)&local_438[48] = v8;
    }
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)&local_438[376] = a4;
    if (__builtin_expect(!!(a4->f0x20_32 == 3), 0)) {
        sub_144e71130(a4->f0x18_32);
        a4->f0x1e_16 = 0;
        a4->f0x20_32 = 0;
        v9 = (struct s_143b06d70_34 *)a4->f0x0_64;
        if (v9 == NULL) goto L_b22;
        memset(v9, 0, (uint32_t)a4->f0x1c_16 << 6);
        if (a4->f0x1c_16 != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = a4->f0x0_64 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < a4->f0x1c_16);
        }
    }
    v13 = a4->f0x0_64;
    if (__builtin_expect(!!(v13 == 0), 0)) {
    L_b22:
        sub_144ec6720();
        v14 = a4->f0x1c_16;
        v15 = (uint32_t)v14 << 6;
        v16 = (struct s_143b06d70_34 *)sub_144f97130(v15);
        if (v14 != 0 && v16 != NULL) {
            v17 = ((char *)((void *)v16)) + v15;
            v18 = v16;
            do {
                *(v256_u *)(((char *)((void *)v18)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v18 = v256(0, 0, 0, 0);
                v18->f0x20_64 = 0xffffffff00000000;
                v18->f0x28_16 = 0xffff;
                v18 = ((struct s_1400dd220_37 *)(((char *)((void *)v18)) + 64));
            } while (v18 != v17);
        }
        a4->f0x0_64 = (uint64_t)v16;
        sub_144ec6670();
        a4->f0x24_8 = 1;
        v13 = a4->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v13)), a4->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = a4;
    v19 = *(uint128_t *)a3;
    v20 = *(uint128_t *)a2;
    v21 = (void *)sub_144febb80(local_8d8);
    local_de8 = v19;
    local_dd8 = v20;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v21, &local_dd8, &local_de8, 0);
    *(uint64_u *)&local_8b0[1104] = 0x10000;
    *(uint64_u *)&local_8b0[1096] = 0x20020c2;
    sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), ((void *)(a1->f0x0_64)), 2, 0);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0) == 0) {
        v22 = 0;
    } else {
        local_df8 = *(uint128_t *)(*(uint64_u *)a1->f0x10_64 + 112);
        sub_144dc3790(&local_df8, local_dc8);
        v23 = (struct s_143b06d70_34 *)a4->f0x0_64;
        v24 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_dc8, *(uint128_u *)v23), 0, 0, 1, 6, 3);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = *(uint128_t *)(((char *)((void *)v23)) + 16);
        v30 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v27), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24), 0x3f800000), v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))))) {
            v32 = v_shuffle32x4(v_fmul32x4(v29, *(uint128_u *)a1->f0x8_64), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v22 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 0.0f);
        } else {
            v22 = 0;
        }
    }
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v34 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v34 && v34 != 0), 1)) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v22;
}

int8_t sub_143b071d0(struct s_143b071d0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_143b071d0_32 *v1, *v74;
    uint64_t v2;
    struct s_143b071d0_33 *v3;
    void *v4, *v6, *v8;
    uint128_t v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151;
    uint32_t v75;
    uint8_t local_f8[64];

    v1 = (struct s_143b071d0_32 *)a1->f0x8_64;
    v2 = (uint64_t)v1 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return v2 != 0;
    }
    v3 = (struct s_143b071d0_33 *)a5;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_f8 = 0x3f800000;
    *(uint32_u *)&local_f8[20] = 0x3f800000;
    *(uint32_u *)&local_f8[40] = 0x3f800000;
    sub_141b1ffc0(v1, ((struct s_140a0c400_33 *)(a1->f0x18_64)), local_f8);
    v4 = (void *)(v2 + 64);
    v5 = *(uint128_t *)v4;
    v6 = (void *)(v2 + 80);
    v7 = *(uint128_t *)v6;
    v8 = (void *)(v2 + 96);
    v9 = *(uint128_t *)v8;
    v10 = *(uint32_u *)(v2 + 104);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = *(uint128_t *)local_f8;
    v13 = *(uint128_t *)&local_f8[16];
    v14 = *(uint128_t *)&local_f8[32];
    v15 = v_shuffle32x4(v9, v_shuffle32x4(v5, v7, 0, 5, 2, 3), 4, 5, 2, 3);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 6), v_shuffle32x4(v15, v15, 1, 2, 4, 5));
    v17 = v_fadd32x4(v16, v_shuffle32x4(v15, v15, 0, 1, 6, 4));
    v18 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v15, v16), v17, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = rsqrtps(v18);
    v20 = v_shuffle32x4(v_shuffle32x4(v7, v9, 4, 5, 2, 3), v5, 2, 0, 5, 4);
    v21 = v_shuffle32x4(v_shuffle32x4(v5, v7, 4, 5, 2, 3), v9, 0, 5, 2, 3);
    v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 4);
    v23 = v_fadd32x4(v20, v22);
    v24 = v_fsub32x4(v20, v22);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v18, v_fmul32x4(v19, v19)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v26 = v_shuffle32x4(v23, v24, 4, 1, 2, 3);
    v27 = v_shuffle32x4(v23, v24, 0, 5, 2, 3);
    v28 = (uint32_t)v25;
    v29 = *(uint32_u *)v4;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = *(uint32_u *)(v2 + 84);
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = *(uint32_u *)&local_f8[40];
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = (uint32_t)v_fcmp_olt32x4(0, v17);
    v36 = v_select32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_shuffle32x4(v24, v18, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v32, v11) & v_fcmp_olt32x4(v30, v11), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v23, v24, 1, 0, 6, 6), v18, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v30, v32), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v18, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v18, 4, 1, 2, 3)))));
    v37 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 6), v_shuffle32x4(v37, v37, 1, 2, 4, 5));
    v39 = v_fadd32x4(v38, v_shuffle32x4(v37, v37, 0, 1, 6, 4));
    v40 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v37, v38), v39, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v41 = (uint32_t)v_fcmp_olt32x4(0, v39);
    v42 = rsqrtps(v40);
    v43 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v14, 0, 5, 2, 3);
    v44 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v12, 2, 0, 5, 4);
    v45 = v_shuffle32x4(v43, v43, 1, 2, 4, 4);
    v46 = v_fadd32x4(v44, v45);
    v47 = v_fsub32x4(v44, v45);
    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v49 = v_shuffle32x4(v46, v47, 4, 1, 2, 3);
    v50 = v_shuffle32x4(v46, v47, 0, 5, 2, 3);
    v51 = (uint32_t)v48;
    v52 = *(uint32_u *)local_f8;
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = *(uint32_u *)&local_f8[20];
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = (uint32_t)v36;
    v57 = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v_shuffle32x4(v47, v40, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v55, v34) & v_fcmp_olt32x4(v53, v34), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v46, v47, 1, 0, 6, 6), v40, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v53, v55), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v50, v50, 1, 2), v40, 0, 5, 2, 3), v_shuffle32x4(v48, v48, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 4), v40, 4, 1, 2, 3)))));
    v58 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
    v59 = v_shuffle32x4(v58, v57, 0, 5, 2, 7);
    v60 = v_shuffle32x4(v58, v57, 4, 1, 2, 7);
    v61 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6)), v_shuffle32x4(v60, v60, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_shuffle64x2(v57, v58, 1, 2), v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v57, v_shuffle32x4(v36, v36, 3, 3, 7, 7)))))));
    v62 = v_fadd32x4(v61, v61);
    v63 = v_shuffle32x4(v61, v61, 3, 3, 7, 7);
    v64 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
    v65 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
    v66 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
    v67 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
    v68 = v_fmuladd32x4(v_fneg32x4(v63), v67, v_fmul32x4(v64, v62));
    v69 = v_fmuladd32x4(v65, v62, v_fmul32x4(v66, v63));
    v70 = v_fmuladd32x4(v_fneg32x4(v67), v65, v_fneg32x4(v_fmuladd32x4(v64, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v71 = v_shuffle32x4(v69, v_shuffle32x4(v68, v70, 0, 5, 2, 3), 4, 5, 2, 3);
    v72 = v_shuffle32x4(v68, v_shuffle32x4(v70, v69, 0, 5, 2, 3), 4, 5, 2, 3);
    v73 = v_shuffle32x4(v70, v_shuffle32x4(v69, v68, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_f8[48] = *(uint128_t *)a3;
    v74 = (struct s_143b071d0_32 *)sub_1452f7180(a1->f0x16c_32);
    if (v74 != NULL) {
        if (*(int8_t *)(v74->f0x10_64 + 870) < 0) {
            v75 = 0xbf800000;
            v76 = *(uint128_t *)a4;
            goto L_b5;
        }
    }
    v76 = *(uint128_t *)a4;
    v77 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)v8), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = v_shuffle32x4(v_fmul32x4(v12, v76), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)))), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v75 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)))), v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000));
L_b5:
    v82 = v_fmul32x4(v_shuffle32x4((uint128_t)v75, (uint128_t)v75, 0, 0, 0, 0), v76);
    v83 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
    v84 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
    v85 = v_fmuladd32x4(v_fneg32x4(v84), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v83, v_shuffle32x4(v14, v14, 2, 0, 5, 7)));
    v86 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
    v87 = v_shuffle32x4(v85, v85, 2, 0, 5, 7);
    v88 = v_fmuladd32x4(v_fneg32x4(v87), v83, v_fmul32x4(v86, v84));
    v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = rsqrtps(v91);
    v93 = v_fmul32x4(v88, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92));
    v94 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
    v95 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
    v96 = v_fmuladd32x4(v_fneg32x4(v95), v87, v_fmul32x4(v94, v86));
    v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v100 = rsqrtps(v99);
    v101 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
    v102 = v_fmul32x4(v96, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100));
    v103 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
    v104 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
    v105 = v_fmuladd32x4(v_fneg32x4(v94), v_shuffle32x4(v102, v102, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7), v95));
    v106 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
    v107 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
    v108 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
    v109 = v_fmuladd32x4(v_fneg32x4(v101), v107, v_fmul32x4(v106, v103));
    v110 = v_fmuladd32x4(v_fneg32x4(v104), v103, v_fmul32x4(v101, v108));
    v111 = v_fmuladd32x4(v_fneg32x4(v106), v108, v_fmul32x4(v104, v107));
    v112 = v_shuffle32x4(v_fmul32x4(v73, v109), 0, 0, 1, 2, 7);
    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
    v114 = v_shuffle32x4(v111, 0, 0, 4, 1, 5);
    v115 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
    v116 = rcpps(v115);
    v117 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v116, v115, u128(0xbf800000bf800000, 0xbf800000bf800000))), v116, v116);
    v118 = v_shuffle32x4(v110, v109, 0, 4, 1, 5);
    v119 = v_fmul32x4(v117, v_shuffle32x4(v118, v114, 0, 4, 1, 5));
    v120 = v_fmul32x4(v117, v_shuffle32x4(v_shuffle32x4(v110, v109, 2, 6, 3, 7), v_shuffle32x4(v111, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v121 = v_fmul32x4(v_shuffle32x4(v118, v114, 2, 6, 3, 7), v117);
    v122 = (uint32_t)v119;
    v123 = (uint32_t)v121;
    v124 = v_fmuladd32x4(v93, v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v102)));
    v125 = (uint32_t)v120;
    *(uint128_t *)local_f8 = v124;
    v126 = v_fmuladd32x4(v93, v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v102)));
    *(uint128_t *)&local_f8[16] = v126;
    v127 = v_fmuladd32x4(v93, v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v102)));
    *(uint128_t *)&local_f8[32] = v127;
    v128 = *(uint128_t *)v4;
    v129 = *(uint128_t *)v6;
    v130 = *(uint128_t *)v8;
    v131 = v_shuffle32x4(v128, v128, 1, 2, 4, 7);
    v132 = v_shuffle32x4(v129, v129, 2, 0, 5, 7);
    v133 = v_shuffle32x4(v128, v128, 2, 0, 5, 7);
    v134 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
    v135 = v_shuffle32x4(v130, v130, 2, 0, 5, 7);
    v136 = v_shuffle32x4(v130, v130, 1, 2, 4, 7);
    v137 = v_fmuladd32x4(v_fneg32x4(v134), v133, v_fmul32x4(v132, v131));
    v138 = v_fmuladd32x4(v_fneg32x4(v131), v135, v_fmul32x4(v136, v133));
    v139 = v_fmuladd32x4(v_fneg32x4(v136), v132, v_fmul32x4(v135, v134));
    v140 = v3->f0x4_32;
    v141 = v_shuffle32x4(v_fmul32x4(v137, v130), 0, 0, 1, 2, 7);
    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
    v144 = rcpps(v143);
    v145 = v_shuffle32x4(v139, v137, 0, 4, 1, 5);
    v146 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v144, v143, u128(0xbf800000bf800000, 0xbf800000bf800000))), v144, v144);
    v147 = v_shuffle32x4(v138, 0, 0, 4, 1, 5);
    v148 = v3->f0x0_32;
    v149 = v3->f0x8_32;
    v150 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v139, v137, 2, 6, 3, 7), v_shuffle32x4(v138, 0, 2, 6, 3, 7), 0, 4, 1, 5), v146), v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v145, v147, 2, 6, 3, 7), v146), v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmul32x4(v146, v_fmul32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_shuffle32x4(v145, v147, 0, 4, 1, 5)))));
    v151 = (uint32_t)v150;
    *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v127, v_shuffle32x4(v150, v150, 2, 2, 6, 6), v_fmuladd32x4(v126, v_shuffle32x4(v150, v150, 1, 1, 5, 5), v_fmuladd32x4(v124, v_shuffle32x4(v151, v151, 0, 0, 0, 0), *(uint128_u *)&local_f8[48])));
    *(v256_u *)a2 = *(v256_u *)local_f8;
    *(uint128_u *)(((char *)(a2)) + 32) = *(uint128_u *)&local_f8[32];
    *(uint128_u *)(((char *)(a2)) + 48) = *(uint128_u *)&local_f8[48];
    return v2 != 0;
}

void sub_143b07930(struct s_143b07930_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v6, v10;
    void *v2, *v3;
    bool v4;
    uint128_t v5, v7, v8, v9;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a1->f0x20_64;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) == 0), 1)) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((v1 >> 55) & 1), 0)) {
        if (a1->f0x260_8 == 0) {
            if ((*(uint8_t *)(((char *)(v2)) + 54) & 2) == 0) {
                v3 = *(ptr_u *)(((char *)(v2)) + 56);
                v4 = v3 == NULL;
                if (v4 || (*(uint8_t *)(((char *)(v3)) + 29) & 2) != 0 || *(uint8_t *)(((char *)(v3)) + 342) == 1) {
                    sub_140f998e0(local_88, ((struct class_1462e6510 *)(v2)), 0);
                    v5 = *(uint128_t *)local_88;
                    if (!v4 && ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 7 && (*(uint8_t *)(((char *)(v3)) + 29) & 2) != 0) {
                        v6 = ((uint64_t)(sub_144faf160(*(uint32_u *)(((char *)(v2)) + 156))));
                        if (v6 != 0) {
                            v5 = *(uint128_t *)(v6 + 144);
                        }
                    }
                    v1 = a1->f0x20_64;
                    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                    if (!(0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
                        a3 = __clobbered_r8;
                    } else {
                        v1 = (v1 & 0xff3fffffffffffff) | 0x40000000000000;
                        a3 = __clobbered_r8;
                        a1->f0x20_64 = v1;
                    }
                } else {
                    v1 = (v1 & 0xff3fffffffffffff) | 0x40000000000000;
                    a1->f0x20_64 = v1;
                }
            }
        }
    }
    if ((v1 & 0x40000000000000) != 0) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        local_a8 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_a8, &local_98);
        v9 = v_shuffle32x4(local_98, 0x41000000, 0, 1, 2, 4);
        *(uint128_t *)local_88 = v_fadd32x4(v9, u128(0xc1000000c1000000, 0xc1000000c1000000));
        *(uint128_t *)&local_88[16] = v_fadd32x4(v9, u128(0x4100000041000000, 0x4100000041000000));
        v10 = sub_145254e50(((struct s_1403030f0_0 *)(&g_14aad3e50)), local_88, (a3 & 0xffffffffffff0000) | 1, 0, ((uint64_t)(local_68)));
        sub_143b00e00(a1, (uint8_t)v10);
    }
    return;
}

void sub_143b07b00(struct s_143b07b00_0 *a1, struct s_143b07be0_1 *a2)
{
    struct s_143b07b00_32 *v1;
    struct s_143b07b00_33 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5;
    struct s_143b07b00_34 *v6;

    v1 = (struct s_143b07b00_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143b07b00_33 *)v1->f0x10_64;
    v3 = v2->f0x168_32;
    if (((uint8_t)v3 & 0x40) == 0) {
        return;
    }
    a1->f0x20_64 = a1->f0x20_64 | 0x200000000001;
    if (__builtin_expect(!!((v3 >> 11) & 1), 0)) {
        v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        ((void (*)(FD_ANYARGS))sub_1420b1f40)(v4, ((uint64_t)a2 & 0xffffffffffffff00) | 1, 1);
        sub_14594ee50(((struct s_1400016d0_33 *)(v4)), 2, 0);
        sub_143b04d90(a1->f0x8_64, *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 360));
        v2 = (struct s_143b07b00_33 *)v1->f0x10_64;
    }
    if ((v2->f0x16d_8 & 0x40) != 0) {
        sub_143b07be0(a1, a2);
    }
    v5 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v5 != 0) {
        v6 = (struct s_143b07b00_34 *)sub_14523f870(*(uint32_u *)(v5 + 156));
        if (v6 != NULL) {
            sub_142555d50(v6->f0x754_32, ((void *)(v6->f0x758_64))); return;
        }
    }
    return;
}

void sub_143b07be0(struct s_143b07be0_0 *a1, struct s_143b07be0_1 *a2)
{
    struct s_143b07be0_32 *v1;
    struct s_143b07be0_33 *v2, *v6;
    void *v3;
    bool v4;
    struct s_1450cb0e0_0 *v5;
    struct s_143b07be0_34 *v7;
    struct s_143b07be0_36 *v8;
    struct s_143b07be0_35 *v9;
    uint64_t v10;
    uint32_t v11;
    uint8_t local_1a0[56];
    uint64_t local_168;
    uint64_t local_68;

    v1 = (struct s_143b07be0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143b07be0_33 *)v1->f0x10_64;
    if ((v2->f0x168_8 & 0x40) == 0) {
        return;
    }
    a1->f0x25_8 = a1->f0x25_8 | 0x20;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v3 == NULL) {
        return;
    }
    v4 = a2 == NULL;
    if (!v4) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            ((struct class_146298900 *)((struct class_146298900 *)&local_168))->ctor_2(((struct s_1400016d0_33 *)(v3)), a2);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
            sub_140dbe000(((struct class_14625c0a0 *)(&local_168)), ((struct s_140057960_0 *)(local_1a0)));
            local_168 = (uint64_t)&g_1467149b0;
            v5 = (struct s_1450cb0e0_0 *)local_68;
            if (v5 != NULL) {
                sub_1450cb0e0(v5, &local_68);
            }
            local_68 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
            v2 = (struct s_143b07be0_33 *)v1->f0x10_64;
        }
    }
    if ((int8_t)v2->f0x16d_8 <= -1) {
        sub_145224aa0(((struct s_1400ff690_0 *)(&local_168)), ((struct s_1400016d0_33 *)(v3)));
        sub_140c87100(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xec1b14cf, ((struct s_1404e9720_34 *)(&local_168)));
    }
    v6 = (struct s_143b07be0_33 *)v1->f0x10_64;
    if (as_f32((uint32_t)sub_140a0d020(((struct s_1400bf940_16 *)(v6)))) > 0.0f && (v6->f0x16f_8 & 0x40) != 0) {
        a1->f0x20_8 = a1->f0x20_8 | 2;
        a1->f0x2b4_32 = (uint32_t)sub_140a0d020(((struct s_1400bf940_16 *)(v1->f0x10_64)));
        sub_143b050d0(a1);
    }
    if (a1->f0x30c_8 != 0) {
        return;
    }
    v7 = (struct s_143b07be0_34 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v3)) + 156));
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v9 = (struct s_143b07be0_35 *)v7->f0x28_64;
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_143b07be0_36 *)v9->f0x28_64;
        }
    }
    if (v4) {
        a1->f0x30c_8 = 0;
        return;
    }
    v10 = sub_144da28f0(a2->f0x9c_32);
    if (v8 != NULL && (uint8_t)v10 != 0) {
        v11 = *(uint32_u *)(v8->f0x10_64 + 844) & 0x80000;
        a1->f0x30c_8 = (uint8_t)(v11 >> 19);
        if (v11 == 0) {
            return;
        }
        *(uint32_u *)&g_149254968 = *(uint32_u *)&g_149254968 + 1;
        return;
    }
    a1->f0x30c_8 = 0;
    return;
}

int8_t sub_143b07da0(void *a1, void *a2)
{
    uint8_t v1;

    *(uint8_t *)(((char *)(a1)) + 781) = (*(uint8_t *)(((char *)(a2)) + 10) >> 6) & 1;
    v1 = (*(uint8_t *)(((char *)(a2)) + 8) >> 2) & 1;
    *(uint8_t *)(((char *)(a1)) + 782) = v1;
    return v1;
}

uint64_t sub_143b07dc0(struct s_143b07dc0_0 *a1, struct class_1465293b0 *a2)
{
    v256_t v1, v2;

    v1 = *(v256_u *)(((char *)((void *)a2)) + 16);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(v256_u *)(((char *)((void *)a1)) + 160) = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)(((char *)((void *)a1)) + 128) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 96) = v1;
    a1->f0xc0_8 = a2->f0x70_8;
    return sub_143b07e00(((struct s_1406bbfe0_0 *)(a1)));
}

uint64_t sub_143b07e00(struct s_143b07e00_0 *a1)
{
    uint32_t v1, v3, v6, v11, v12, v14, v15, v23, v27, v35, v38, v39, v41;
    uint8_t v2, v4;
    struct s_143b07e00_51 *v5;
    void *v7, *v13, *v20, *v29, *v48;
    uint64_t v8, v17, v18, v19, v24, v26, v28, v30, v33, v42;
    struct s_143b07e00_33 *v9;
    struct s_143b07e00_32 *v10;
    struct s_143b07e00_35 *v16;
    bool v21, v40;
    struct s_140193d70_0 *v22;
    struct s_143b07e00_38 *v25;
    uint128_t v31, v32, v36, v37;
    struct s_143b07e00_40 *v34;
    struct s_143b07e00_41 *v43;
    struct s_143b07e00_42 *v44;
    struct s_143b07e00_44 *v45;
    struct s_143b07e00_46 *v46;
    struct s_143b07e00_47 *v47;
    struct s_143b07e00_48 *v49;
    struct s_143b07e00_49 *v50;
    struct s_143b07e00_50 *v51;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint8_t local_298[16];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[64];
    uint8_t local_208[432];

    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 128)));
    v2 = ~(uint8_t)v1;
    if ((v2 & 7) == 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 160)));
    v4 = ~(uint8_t)v3;
    v5 = (struct s_143b07e00_51 *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
    if ((v4 & 7) == 0) {
        return (uint64_t)v5;
    }
    if (a1->f0xb8_8 != 1) {
        return (uint64_t)v5;
    }
    v6 = a1->f0x60_32;
    v7 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v8 = (uint64_t)v6 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_143b07e00_33 *)((((v6 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    sub_14246e100(((struct s_1400016d0_33 *)(v7)), v9, 1);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        v5 = (struct s_143b07e00_51 *)sub_1409a01a0(v7);
        return (uint64_t)v5;
    }
    if ((uint8_t)sub_144f662d0(((struct s_1400016d0_33 *)(v7))) != 0) {
        v5 = (struct s_143b07e00_51 *)sub_1409a01a0(v7);
        return (uint64_t)v5;
    }
    if (a1->f0x230_32 != 0) {
        v5 = (struct s_143b07e00_51 *)sub_1409a01a0(v7);
        return (uint64_t)v5;
    }
    v13 = ((char *)(v7)) + 156;
    v14 = *(uint32_u *)v13;
    if (*(uint8_t *)(((char *)(sub_14171f960(v14))) + 640) != 1) {
        v5 = (struct s_143b07e00_51 *)sub_1409a01a0(v7);
        return (uint64_t)v5;
    }
    if ((uint8_t)sub_144dd11b0(v14) != 0) {
        v15 = v14;
    } else {
        v16 = (struct s_143b07e00_35 *)a1->f0x18_64;
        if (v16 != NULL && (*(uint8_t *)(v16->f0x10_64 + 360) & 0x40) != 0) {
            v17 = ((uint64_t)(sub_1407b2900(a1->f0x2c_32)));
            v18 = a1->f0xb0_64;
            v19 = a1->f0x78_64;
            local_258 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            sub_14246e4a0(((uint64_t)(&local_258)), v9, v19, v18, v17);
        }
        v20 = ((char *)((void *)a1)) + 80;
        v21 = v9 == NULL;
        if (!v21 && v9->f0x30_8 == 2) {
            v22 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(v9->f0x9c_32))) + 24)));
            if ((uint16_t)sub_140193d70(v22, a1->f0x78_64, 1) == 0) {
                *(v256_u *)&local_248[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_248 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_248[32] = 0xffffffff00000000;
                *(uint16_u *)&local_248[40] = 0xffff;
                *(v256_u *)&local_208[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_208 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_208[32] = 0xffffffff00000000;
                *(uint16_u *)&local_208[40] = 0xffff;
                *(v256_u *)&local_208[80] = v256(0, 0, 0, 0);
                *(v256_u *)&local_208[64] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_208[96] = 0xffffffff00000000;
                *(uint16_u *)&local_208[104] = 0xffff;
                *(v256_u *)&local_208[144] = v256(0, 0, 0, 0);
                *(v256_u *)&local_208[128] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_208[160] = 0xffffffff00000000;
                *(uint16_u *)&local_208[168] = 0xffff;
                *(v256_u *)&local_208[208] = v256(0, 0, 0, 0);
                *(v256_u *)&local_208[192] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_208[224] = 0xffffffff00000000;
                *(uint16_u *)&local_208[232] = 0xffff;
                *(v256_u *)&local_208[272] = v256(0, 0, 0, 0);
                *(v256_u *)&local_208[256] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_208[288] = 0xffffffff00000000;
                *(uint16_u *)&local_208[296] = 0xffff;
                *(v256_u *)&local_208[336] = v256(0, 0, 0, 0);
                *(v256_u *)&local_208[320] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_208[352] = 0xffffffff00000000;
                *(uint16_u *)&local_208[360] = 0xffff;
                *(v256_u *)&local_208[400] = v256(0, 0, 0, 0);
                *(v256_u *)&local_208[384] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_208[416] = 0xffffffff00000000;
                *(uint16_u *)&local_208[424] = 0xffff;
                local_268 = u128(0x3cf5c28f3cf5c28f, 0x3cf5c28f3cf5c28f);
                local_278 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                v23 = (uint32_t)sub_14445abc0(&local_278, &local_268, ((uint64_t)(local_248)), 0, 8);
                if (v23 != 0) {
                    v24 = (uint64_t)&local_248[32];
                    v25 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    v26 = v23;
                    do {
                        v27 = *(uint32_u *)v24;
                        v28 = v25->f0x28_64 + ((uint32_t)(uint16_t)v27 << 4);
                        if (*(uint16_u *)(v28 + 8) != (uint16_t)(v27 >> 16)) {
                            v29 = NULL;
                        } else {
                            v29 = *(ptr_u *)v28;
                        }
                        if (v29 != v22) goto continue_b26;
                        v30 = sub_140193d70(v22, *(uint64_u *)v24, 1);
                        v25 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                        if ((uint16_t)v30 != 0 && *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 808) != *(uint16_u *)(v24 - 4)) {
                            a1->f0x78_64 = *(uint64_u *)v24;
                            break;
                        }
                    continue_b26:
                        v24 = v24 + 64;
                        v26 = v26 - 1;
                    } while (v26 != 0);
                }
            }
        }
        local_29c = 0;
        local_2a0 = 0;
        *(uint128_t *)local_298 = *(uint128_t *)(((char *)((void *)a1)) + 144);
        if ((uint8_t)sub_143b085b0(a1, ((struct s_143b085b0_1 *)(v20)), &local_29c, ((uint64_t)(&local_2a0)), ((uint64_t)(local_298)), ((uint64_t)(&local_288))) != 0) {
            if (v21 || !(((uint32_t)28 >> (v9->f0x30_32 & 0x1f)) & 1)) {
                v31 = *(uint128_t *)local_298;
                *(uint8_t *)&local_208[42] = 1;
                *(uint64_u *)local_248 = 0;
                *(uint64_u *)&local_248[8] = 0xffffffff00000000;
                *(uint64_u *)&local_248[16] = 0xffffffffffffffff;
                *(uint128_t *)local_208 = 0;
                *(uint64_u *)&local_208[16] = 0;
                *(uint64_u *)&local_208[24] = 0x3f80000000000000;
                v32 = local_288;
                *(uint16_u *)&local_208[40] = 0;
                *(uint128_t *)&local_248[32] = v31;
                *(uint128_t *)&local_248[48] = v32;
                *(uint64_u *)&local_208[32] = 1;
                v33 = (uint64_t)local_248;
            } else {
                v34 = (struct s_143b07e00_40 *)sub_1450bb780(v9->f0x9c_32);
                if (v34 != NULL) {
                    sub_1415a7a10(v34->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
                }
                v35 = local_29c;
                *(uint32_u *)&local_208[36] = 0;
                *(uint8_t *)&local_208[42] = 0;
                *(ptr_u *)local_248 = v9;
                *(uint128_t *)local_208 = 0;
                *(uint64_u *)&local_208[16] = 0;
                *(uint64_u *)&local_208[24] = 0x3f80000000000000;
                *(uint16_u *)&local_208[40] = 0;
                *(uint32_u *)&local_248[16] = v35;
                *(uint32_u *)&local_248[20] = (uint32_t)sub_14108d2a0(a1->f0x70_64);
                v36 = *(uint128_t *)local_298;
                v37 = local_288;
                *(uint64_u *)&local_248[8] = a1->f0x78_64;
                v38 = local_2a0;
                *(uint128_t *)&local_248[32] = v36;
                *(uint128_t *)&local_248[48] = v37;
                *(uint32_u *)&local_208[32] = v38;
                v33 = (uint64_t)local_248;
            }
            sub_1412854e0(((uint64_t)(v7)), ((void *)(v33)));
            sub_143b04f30(a1);
        }
        v15 = *(uint32_u *)v13;
    }
    if ((uint8_t)sub_144dd11b0(v15) == 0) {
        v5 = (struct s_143b07e00_51 *)sub_1409a01a0(v7);
        return (uint64_t)v5;
    }
    if ((uint8_t)sub_142077730(a1, ((struct s_1400016d0_33 *)(v7))) == 0) {
        v5 = (struct s_143b07e00_51 *)sub_1409a01a0(v7);
        return (uint64_t)v5;
    }
    v39 = *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 360);
    v40 = v9 == NULL;
    if (!v40) {
        if ((v39 & 0x2000000) != 0 && v9->f0x30_8 == 3) {
            v41 = v9->f0x9c_32;
            v42 = sub_144e23920(v41);
            if (a1->f0x30e_8 != 0) goto L_b51;
            if ((uint8_t)sub_144e3fa30(v41) != 0) goto L_b51;
            if (((uint8_t)v42 | (uint8_t)sub_144f54fe0(v9)) == 1) goto L_b51;
            goto L_b55;
        }
    }
    if ((v39 >> 26) & 1 && (v40 || v9->f0x30_8 != 3)) {
    L_b51:
        if ((uint8_t)sub_1417895f0(((struct s_1400016d0_33 *)(v7))) == 0) {
            *(ptr_u *)local_248 = local_298;
            *(ptr_u *)local_298 = a1;
            *(ptr_u *)&local_248[8] = (void *)sub_143b02b70;
            *(ptr_u *)&local_248[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_248[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_248)));
        } else {
            sub_143b02ae0(a1, ((struct s_140001440_32 *)(v7)), ((uint64_t)(sub_14041e240(a1->f0x2c_32))));
        }
        sub_143b02370(a1, 0);
        sub_142077460(a1);
        sub_140a0c400(a1);
    }
L_b55:
    v43 = (struct s_143b07e00_41 *)sub_14041e240(a1->f0x2c_32);
    sub_143b07b00(a1, v43);
    sub_1409a01a0(v7);
    v44 = (struct s_143b07e00_42 *)sub_1452f7180(a1->f0x16c_32);
    if (v44 != NULL) {
        if (*(int8_t *)(v44->f0x10_64 + 842) < 0 && v44->f0x118_16 != 0) {
            v45 = ((struct s_143b07e00_44 *)(*(ptr_u *)v44->f0x110_64));
            if (v45 != NULL && v43 != NULL && *(uint32_u *)(v45->f0x10_64 + 28) - 7 <= 1) {
                v46 = (struct s_143b07e00_46 *)sub_144da10f0(v43->f0x9c_32);
                if (v46 != NULL) {
                    v47 = (struct s_143b07e00_47 *)sub_144f3ea40(((struct class_146628a10 *)(v46->f0x650_64)), 13);
                    if (v47 != NULL) {
                        v48 = (void *)sub_141778ed0(v47->f0x158_64, v47->f0x3a4_32);
                        if (v48 != NULL) {
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v48, 6))(v48)   == 3) {
                                v49 = (struct s_143b07e00_48 *)VCALL(v48, 10)(v48);
                                if (v49 != NULL && v49->f0x30_8 == 4) {
                                    v50 = (struct s_143b07e00_49 *)sub_14536abf0(v49->f0x9c_32);
                                    if (v50 != NULL) {
                                        v51 = (struct s_143b07e00_50 *)v50->f0x18_64;
                                        if (v51 != NULL) {
                                            v5 = (struct s_143b07e00_51 *)v51->f0x10_64;
                                            if (__builtin_expect(!!((v5->f0x16d_8 & 0x40) != 0), 1)) {
                                                return (uint64_t)v5;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_14270d240(((struct s_140001830_35 *)(local_248)));
    *(ptr_u *)&local_248[8] = v43;
    sub_140019da0(a1->f0x16c_32, local_208);
    *(uint32_u *)local_298 = 0;
    v5 = (struct s_143b07e00_51 *)sub_14270ef90(((struct s_1400016d0_33 *)(v7)), ((struct s_14270d470_2 *)(local_248)), ((uint64_t)(local_298)), 1);
    return (uint64_t)v5;
}

int32_t sub_143b085b0(struct s_143b085b0_0 *a1, struct s_143b085b0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v6, v7;
    void *v2, *v3, *v8;
    uint64_t v4, v9;
    struct s_143b085b0_32 *v5;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32;
    uint8_t local_b8[64];

    v1 = a2->f0x10_32;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = (uint64_t)v1 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v1 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
                v8 = (void *)v5->f0x0_64;
                if (__builtin_expect(!!(v8 != NULL && ((uint32_t)28 >> (*(uint32_u *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32 + 48) & 0x1f)) & 1), 1)) {
                    return sub_143b08860(a1, a2, a3, a4, a5, a6);
                }
            }
        }
    }
    if ((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 360) & 0x20000400) == 0) {
        v9 = a1->f0x8_64 & 0xfffffffffffffff0;
        v10 = *(uint128_t *)(v9 + 64);
        v11 = *(uint128_t *)(v9 + 80);
        v12 = *(uint128_t *)(v9 + 96);
        v13 = *(uint128_t *)v3;
    } else {
        v9 = ((uint64_t)(sub_143b08ef0(a1, ((struct s_140118050_0 *)(local_b8)), a2)));
        v10 = *(uint128_t *)local_b8;
        v11 = *(uint128_t *)&local_b8[16];
        v13 = *(uint128_t *)&local_b8[48];
        v12 = *(uint128_t *)&local_b8[32];
    }
    v14 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    v15 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
    v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
    v17 = v_fadd32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 6), v_shuffle32x4(v14, v14, 1, 2, 4, 5));
    v18 = v_fadd32x4(v17, v_shuffle32x4(v14, v14, 0, 1, 6, 4));
    v19 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v14, v17), v18, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = rsqrtps(v19);
    v21 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
    v22 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
    v23 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
    v24 = (uint32_t)v10;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_fadd32x4(v16, v23);
    v27 = v_fsub32x4(v23, v16);
    v28 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
    v29 = v_shuffle32x4(v26, v27, 4, 1, 2, 3);
    v30 = v_shuffle32x4(v26, v27, 0, 5, 2, 3);
    v31 = (uint32_t)v28;
    v32 = (uint32_t)v_fcmp_olt32x4(0, v18);
    *(uint128_t *)v2 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_shuffle32x4(v27, v19, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v22) & v_fcmp_olt32x4(v21, v22), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v26, v27, 1, 0, 6, 6), v19, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v21), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v30, v30, 1, 2), v19, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 2, 5, 4), v19, 4, 1, 2, 3), v_shuffle32x4(v31, v31, 0, 0, 0, 0)))));
    *(uint128_t *)v3 = v13;
    return (v9 & 0xffffffffffffff00) | 1;
}

int32_t sub_143b08860(struct s_143b08860_0 *a1, struct s_143b08860_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v6, v7, v31;
    uint64_t v2, v3, v9, v12, v40;
    struct s_143b08860_33 *v4;
    struct s_143b08860_32 *v5;
    struct s_143b08860_34 *v8, *v10, *v11;
    int16_t v13, v14;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v25, v26, v27, v28, v29, v36, v37, v38, v39, v41, v42,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100;
    struct s_1401134f0_0 *v22;
    bool v23, v32;
    v256_t v24;
    uint8_t v30, v33;
    void *v34, *v35, *v43;
    uint64_t local_1b0;
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = a2->f0x10_32;
    v2 = a2->f0x28_64;
    local_1b0 = a4;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_143b08860_33 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = (struct s_143b08860_34 *)sub_144e258f0(v4);
    v9 = sub_14108d2a0(v2);
    if (v8 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_143b08860_34 *)sub_144e25c30(v8, (uint32_t)v9);
    }
    v11 = v10 != NULL ? v10 : v8;
    if (v11 != NULL) {
        if (v11->f0x170_64 != 0) {
            v12 = sub_140193d70(v11, v2, 1);
            v13 = 0xffff;
            if ((uint16_t)v12 != 0xffff) {
                v14 = *(uint16_u *)(*(uint64_u *)(v11->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v12 * 5) << 4) + 72);
                if (v14 != 0xffff) {
                    if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v11->f0x170_64)), v14) != 0) {
                        return 0;
                    }
                    v13 = v14;
                }
            }
            if (v4->f0x30_8 == 2) {
                if ((uint8_t)sub_144eca4e0(v4->f0x9c_32, v13) != 0) {
                    class_1462e6510__vf70((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0), local_1a8);
                    v15 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 64), (uint128_t)as_u32(*(float_u *)&local_1a8[24] - *(float_u *)&local_1a8[8]), 0, 1, 2, 4);
                    sub_140cdbd90(((struct s_140005a50_0 *)(&local_128)), v4, v13, 0);
                    v16 = local_128;
                    v17 = v_fsub32x4(v15, v16);
                    v18 = v_fadd32x4(v15, v16);
                    v19 = v_fmul32x4(v18, v18);
                    v20 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_shuffle32x4(v19, v19, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        return 0;
                    }
                    v11 = NULL;
                }
            }
        }
    }
    v22 = (struct s_1401134f0_0 *)VCALL(v4, 21)(v4);
    v23 = (((uint32_t)v9 == -1) | (v22 == NULL)) == 0;
    if (!(v23)) {
        v24 = *(v256_u *)(((char *)((void *)v4)) + 64);
        *(v256_u *)&local_1a8[16] = *(v256_u *)(((char *)((void *)v4)) + 80);
        *(v256_u *)local_1a8 = v24;
        v25 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
        v27 = *(uint128_u *)&local_1a8[32];
        v28 = *(uint128_u *)&local_1a8[48];
        *(v256_u *)local_168 = *(v256_u *)local_1a8;
        *(uint128_u *)&local_168[32] = v27;
        *(uint128_u *)&local_168[48] = v28;
    } else {
        sub_145026220(v22, (uint32_t)v9, local_1a8);
        sub_1401134f0(v22, (uint32_t)v9, local_168);
    }
    v29 = *(uint128_t *)local_1a8;
    v30 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v29, 0)) & 7;
    v31 = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)(v30 != 7);
    if (v30 == 7) {
        return v31;
    }
    v32 = (uint32_t)v9 != -1;
    v33 = (uint8_t)sub_1425590b0();
    if ((v32 | v33) == 1) {
        *(uint32_u *)a3 = v23 ? (uint32_t)v9 : (v33 == 0 ? (uint32_t)v9 : 0);
    }
    v34 = (void *)a6;
    v35 = (void *)a5;
    if ((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 360) & 0x20000400) != 0 || a2->f0x70_8 == 1) {
        sub_143b08ef0(a1, ((struct s_140118050_0 *)(local_118)), a2);
        v36 = *(uint128_t *)&local_118[48];
        v37 = *(uint128_t *)local_118;
        v39 = *(uint128_t *)&local_118[32];
        v38 = *(uint128_t *)&local_118[16];
    } else {
        v40 = a1->f0x8_64 & 0xfffffffffffffff0;
        v36 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v37 = *(uint128_t *)(v40 + 64);
        v38 = *(uint128_t *)(v40 + 80);
        v39 = *(uint128_t *)(v40 + 96);
    }
    v41 = *(uint128_t *)&local_1a8[16];
    v42 = *(uint128_t *)&local_1a8[32];
    v43 = (void *)local_1b0;
    v44 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v45 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v46 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    v47 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v48 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v49 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v50 = v_fmuladd32x4(v_fneg32x4(v47), v46, v_fmul32x4(v45, v44));
    v51 = v_fmuladd32x4(v_fneg32x4(v44), v49, v_fmul32x4(v48, v46));
    v52 = v_fmuladd32x4(v_fneg32x4(v48), v45, v_fmul32x4(v49, v47));
    v53 = v_shuffle32x4(v_fmul32x4(v50, v42), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rcpps(v55);
    v57 = v_shuffle32x4(v51, 0, 0, 4, 1, 5);
    v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v56, v55, u128(0xbf800000bf800000, 0xbf800000bf800000)), v56, v_fneg32x4(v56)), v_fsub32x4(*(uint128_t *)&local_1a8[48], v36));
    v59 = v_shuffle32x4(v52, v50, 0, 4, 1, 5);
    v60 = (uint32_t)v58;
    *(uint128_t *)v35 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v52, v50, 2, 6, 3, 7), v_shuffle32x4(v51, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v59, v57, 2, 6, 3, 7), v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v59, v57, 0, 4, 1, 5))));
    v61 = *(uint128_t *)local_168;
    v62 = *(uint128_t *)&local_168[16];
    v63 = *(uint128_t *)&local_168[32];
    v64 = v_shuffle32x4(v_fmul32x4(v63, v37), 0, 0, 1, 2, 7);
    v65 = v_shuffle32x4(v_fmul32x4(v62, v37), 0, 0, 1, 2, 7);
    v66 = v_shuffle32x4(v_fmul32x4(v61, v37), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_shuffle32x4(v_fmul32x4(v61, v38), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_shuffle32x4(v_fmul32x4(v63, v38), 0, 0, 1, 2, 7);
    v71 = v_shuffle32x4(v_fmul32x4(v62, v38), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v66, v65, 0, 2, 4, 6), v_shuffle32x4(v66, v65, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v75 = v_shuffle32x4(v_fmul32x4(v63, v39), 0, 0, 1, 2, 7);
    v76 = v_shuffle32x4(v_fmul32x4(v61, v39), 0, 0, 1, 2, 7);
    v77 = v_shuffle32x4(v_fmul32x4(v62, v39), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v66, v71, 0, 2, 4, 6), v_shuffle32x4(v66, v71, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v77, v64, 0, 2, 4, 6), v_shuffle32x4(v77, v64, 1, 3, 5, 7));
    v82 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v80, v79, 0, 2, 4, 6), v_shuffle32x4(v80, v79, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v79, v80, 0, 2, 4, 6), v_shuffle32x4(v79, v80, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v81, v69, 0, 2, 4, 6), v_shuffle32x4(v81, v69, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v87 = v_shuffle32x4(v83, v83, 0, 1, 7, 4);
    v88 = v_fadd32x4(v_shuffle32x4(v83, v83, 1, 3, 4, 5), v_shuffle32x4(v84, v84, 1, 2, 7, 5));
    v89 = v_fadd32x4(v88, v87);
    v90 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v87, v88), v89, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v91 = rsqrtps(v90);
    v92 = v_fadd32x4(v_shuffle32x4(v70, 0, 0, 2, 4, 6), v_shuffle32x4(v70, 0, 1, 3, 5, 7));
    v93 = (uint32_t)v_fcmp_olt32x4(0, v89);
    v94 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v79, v92, 0, 2, 4, 6), v_shuffle32x4(v79, v92, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v72, 0, 0, 2, 4, 6), v_shuffle32x4(v72, 0, 1, 3, 5, 7)), 2, 0, 5, 4);
    v95 = v_fadd32x4(v94, v85);
    v96 = v_fsub32x4(v94, v85);
    v97 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v98 = v_shuffle32x4(v95, v96, 4, 1, 2, 3);
    v99 = v_shuffle32x4(v95, v96, 0, 5, 2, 3);
    v100 = (uint32_t)v97;
    *(uint128_t *)v34 = v_select32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v97, v97, 3, 3, 7, 7), v_shuffle32x4(v96, v90, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v74, v86) & v_fcmp_olt32x4(v82, v86), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v95, v96, 1, 0, 6, 6), v90, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v74, v82), v_fmul32x4(v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v99, v99, 1, 2), v90, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v98, v98, 0, 2, 5, 4), v90, 4, 1, 2, 3), v_shuffle32x4(v100, v100, 0, 0, 0, 0)))));
    *(uint32_u *)v43 = 1025;
    return v31;
}

void *sub_143b08ef0(struct s_143b08ef0_0 *a1, struct s_143b09180_1 *a2, struct s_143b08ef0_2 *a3)
{
    struct s_143b08ef0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v13;
    uint64_t v3;
    struct s_143b08ef0_34 *v10;
    struct s_143b08ef0_35 *v11;
    void *v12;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_143b08ef0_32 *)a1->f0x18_64;
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v3 = a1->f0x8_64;
    v4 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((*(uint32_u *)(v1->f0x10_64 + 360) >> 29) & 1 && a3->f0x70_8 == 0) {
        sub_143b09070(((struct s_143b09070_0 *)(v3 & 0xfffffffffffffff0)), &local_a8, &local_68);
        v4 = v_fsub32x4(local_68, local_a8);
    }
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    local_a8 = v9;
    v10 = (struct s_143b08ef0_34 *)sub_1452f7180(a1->f0x16c_32);
    if (v10 != NULL && v10->f0x118_16 != 0) {
        v11 = ((struct s_143b08ef0_35 *)(*(ptr_u *)v10->f0x110_64));
        if (v11 != NULL && (*(uint32_u *)(v11->f0x10_64 + 28) & 0xfffffffe) == 2) {
            v12 = (void *)sub_143b09180(a1, a2, a3, &local_a8);
            return v12;
        }
    }
    v13 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    local_88 = v2;
    local_78 = v13;
    local_98 = v9;
    v12 = (void *)sub_143b099e0(v3, v1, a2, &local_78, ((uint64_t)(&local_88)), ((uint64_t)(&local_98)));
    return v12;
}

void sub_143b09070(struct s_143b09070_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17;
    struct s_143b09070_32 *v2;
    struct s_143b09070_34 *v5;
    float v12;
    bool v13;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)(((char *)(sub_14171f960(a1->f0x9c_32))) + 96);
    v2 = (struct s_143b09070_32 *)a1->f0x38_64;
    if (v2 == NULL) {
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = local_38;
    } else {
        v4 = *(uint128_t *)(((char *)((void *)v2)) + 128);
        v5 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(v2->f0x8_64 + 32)));
        v6 = v5->f0x54_32;
        v7 = v5->f0x58_32;
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v5->f0x50_32;
        v3 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 112), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 80), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4))));
    }
    v10 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = f32_unordered(v12, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v12, 0.0f) && !v13), 0)) {
        v1 = u128(0x80000000bf800000, 0x8000000080000000);
    }
    v14 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(rsqrtps(v16), v1);
    *(uint128_t *)a2 = v_fsub32x4(v3, v17);
    *(uint128_t *)a3 = v_fadd32x4(v17, v3);
    return;
}

uint64_t sub_143b09180(struct s_143b09180_0 *a1, struct s_143b09180_1 *a2, void *a3, void *a4)
{
    void *v1, *v2, *v5, *v6, *v31, *v89, *v90;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153;
    uint8_t local_c8[28];

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a2)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    v2 = (void *)sub_141b1ffc0(((void *)(a1->f0x8_64)), ((struct s_140a0c400_33 *)(a1->f0x18_64)), a2);
    v3 = a2->f0x28_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v6 = ((char *)(v5)) + 64;
    v7 = *(uint128_t *)v6;
    v8 = *(uint128_t *)(((char *)(v5)) + 80);
    v9 = *(uint128_t *)(((char *)(v5)) + 96);
    v10 = *(uint32_u *)(((char *)(v5)) + 104);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
    v14 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
    v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
    v18 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
    v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
    v20 = v_fadd32x4(v17, v19);
    v21 = v_fsub32x4(v17, v19);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v23 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
    v24 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
    v25 = (uint32_t)v22;
    v26 = *(uint32_u *)v6;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = *(uint32_u *)(((char *)(v5)) + 84);
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = *(uint128_t *)v1;
    v31 = ((char *)((void *)a2)) + 16;
    v32 = *(uint128_t *)v31;
    v33 = (uint32_t)v_fcmp_olt32x4(0, v14);
    v34 = v_select32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v11) & v_fcmp_olt32x4(v29, v11), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v15, 0, 5, 2, 3), v_shuffle32x4(v22, v22, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v15, 4, 1, 2, 3)))));
    v35 = *(uint128_t *)a2;
    v36 = v_shuffle32x4(v30, v_shuffle32x4(v35, v32, 0, 5, 2, 3), 4, 5, 2, 3);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 6), v_shuffle32x4(v36, v36, 1, 2, 4, 5));
    v38 = v_fadd32x4(v37, v_shuffle32x4(v36, v36, 0, 1, 6, 4));
    v39 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v36, v37), v38, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = (uint32_t)v_fcmp_olt32x4(0, v38);
    v41 = rsqrtps(v39);
    v42 = v_shuffle32x4(v_shuffle32x4(v32, v30, 4, 5, 2, 3), v35, 2, 0, 5, 4);
    v43 = v_shuffle32x4(v_shuffle32x4(v35, v32, 4, 5, 2, 3), v30, 0, 5, 2, 3);
    v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 4);
    v45 = v_fadd32x4(v42, v44);
    v46 = v_fsub32x4(v42, v44);
    v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v48 = v_shuffle32x4(v45, v46, 4, 1, 2, 3);
    v49 = v_shuffle32x4(v45, v46, 0, 5, 2, 3);
    v50 = (uint32_t)v47;
    v51 = a2->f0x0_32;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = a2->f0x14_32;
    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = (uint32_t)v34;
    v56 = v_select32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v_shuffle32x4(v46, v39, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v54, v4) & v_fcmp_olt32x4(v52, v4), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v45, v46, 1, 0, 6, 6), v39, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v52, v54), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v49, v49, 1, 2), v39, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 2, 5, 4), v39, 4, 1, 2, 3)))));
    v57 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
    v58 = v_shuffle32x4(v57, v56, 0, 5, 2, 7);
    v59 = v_shuffle32x4(v57, v56, 4, 1, 2, 7);
    v60 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6)), v_shuffle32x4(v59, v59, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle64x2(v56, v57, 1, 2), v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v58, v58, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v56, v_shuffle32x4(v34, v34, 3, 3, 7, 7)))))));
    v61 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000000, 0x1), v_eq32x4(v57, v57)) & u128(0x200000002, 0x200000002), 0), u128(0xbf3504f33f800000, 0x3f800000bf3504f3), u128(0x3f3504f3bf800000, 0xbf8000003f3504f3));
    v62 = (uint32_t)v61;
    v63 = v_shuffle32x4(u128(0x3f3504f300000000, 0x3f3504f3), v61, 2, 2, 6, 6);
    v64 = v_shuffle32x4(v61, u128(0x3f3504f300000000, 0x3f3504f3), 2, 2, 6, 6);
    v65 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v63, v63, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(u128(0x3f3504f300000000, 0x3f3504f3), v61, 1, 1, 5, 5), v_shuffle32x4(v62, v62, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, u128(0x3f3504f300000000, 0x3f3504f3), 1, 1, 5, 5), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3)), v_shuffle32x4(v64, v64, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v66 = v_fmul32x4(v65, v65);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = rsqrtps(v68);
    v70 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69);
    v71 = (uint32_t)v60;
    v72 = v_fmul32x4(v65, v70);
    v73 = v_fmuladd32x4(v_fneg32x4(v65), v70, u128(0x8000000080000000, 0x8000000080000000));
    v74 = v_shuffle32x4(v73, v72, 0, 5, 2, 7);
    v75 = v_shuffle32x4(v73, v72, 4, 1, 2, 7);
    v76 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_shuffle32x4(v75, v75, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_shuffle64x2(v72, v73, 1, 2), v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v74, v74, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v72))));
    v77 = v_fadd32x4(v76, v76);
    v78 = v_shuffle32x4(v76, v76, 3, 3, 7, 7);
    v79 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
    v80 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
    v81 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
    v82 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
    v83 = v_fmuladd32x4(v80, v77, v_fmul32x4(v81, v78));
    v84 = v_fmuladd32x4(v_fneg32x4(v78), v82, v_fmul32x4(v79, v77));
    v85 = v_fmuladd32x4(v_fneg32x4(v82), v80, v_fneg32x4(v_fmuladd32x4(v79, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v86 = v_shuffle32x4(v84, v_shuffle32x4(v85, v83, 0, 5, 2, 3), 4, 5, 2, 3);
    v87 = v_shuffle32x4(v83, v_shuffle32x4(v84, v85, 0, 5, 2, 3), 4, 5, 2, 3);
    v88 = v_shuffle32x4(v85, v_shuffle32x4(v83, v84, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)a2 = v86;
    *(uint128_t *)v31 = v87;
    *(uint128_t *)v1 = v88;
    v89 = ((char *)(a3)) + 64;
    v90 = ((char *)((void *)a2)) + 48;
    v91 = *(uint128_t *)a4;
    *(uint128_t *)v90 = *(uint128_t *)v89;
    v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return (uint64_t)v2;
    }
    v94 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
    v95 = v_shuffle32x4(v_fmul32x4(v91, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = v_shuffle32x4(v91, v91, 2, 0, 5, 7);
    if (!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)) & 0x7fffffff))) {
        v98 = v_fmul32x4(0x3f800000, v91);
        v99 = v_fmuladd32x4(v_fneg32x4(v97), 0x3f800000, v_shuffle32x4(v98, v98, 1, 2, 4, 7));
    } else {
        v99 = v_fmuladd32x4(v_fneg32x4(v97), 0x3f80000000000000, v_fmul32x4(v94, 0x3f800000));
    }
    v100 = v_fmuladd32x4(v_fneg32x4(v94), v_shuffle32x4(v99, v99, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v99, v99, 1, 2, 4, 7), v97));
    v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    v104 = rsqrtps(v103);
    v105 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v100);
    v106 = v_shuffle32x4(v105, v105, 2, 0, 5, 7);
    v107 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
    v108 = v_fmuladd32x4(v_fneg32x4(v107), v97, v_fmul32x4(v106, v94));
    v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = rsqrtps(v111);
    v113 = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
    v114 = v_shuffle32x4(v88, v88, 2, 0, 5, 7);
    v115 = v_fmul32x4(v108, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112));
    v116 = v_fmuladd32x4(v_fneg32x4(v106), v_shuffle32x4(v115, v115, 1, 2, 4, 7), v_fmul32x4(v107, v_shuffle32x4(v115, v115, 2, 0, 5, 7)));
    v117 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
    v118 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
    v119 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
    v120 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
    v121 = v_fmuladd32x4(v_fneg32x4(v120), v119, v_fmul32x4(v117, v118));
    v122 = v_fmuladd32x4(v_fneg32x4(v117), v114, v_fmul32x4(v113, v119));
    v123 = v_fmuladd32x4(v_fneg32x4(v113), v118, v_fmul32x4(v114, v120));
    v124 = v_shuffle32x4(v_fmul32x4(v121, v88), 0, 0, 1, 2, 7);
    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v127 = rcpps(v126);
    v128 = v_shuffle32x4(v123, v121, 0, 4, 1, 5);
    v129 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v127, v126, u128(0xbf800000bf800000, 0xbf800000bf800000))), v127, v127);
    v130 = v_shuffle32x4(v122, 0, 0, 4, 1, 5);
    v131 = v_fmul32x4(v129, v_shuffle32x4(v128, v130, 0, 4, 1, 5));
    v132 = v_fmul32x4(v129, v_shuffle32x4(v128, v130, 2, 6, 3, 7));
    v133 = v_fmul32x4(v129, v_shuffle32x4(v_shuffle32x4(v123, v121, 2, 6, 3, 7), v_shuffle32x4(v122, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v134 = (uint32_t)v131;
    v135 = (uint32_t)v132;
    v136 = v_fmuladd32x4(v105, v_shuffle32x4(v131, v131, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v131, v131, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v115)));
    v137 = (uint32_t)v133;
    *(uint128_t *)a2 = v136;
    v138 = v_fmuladd32x4(v105, v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v115)));
    v139 = v_fmuladd32x4(v105, v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v115)));
    *(uint128_t *)v31 = v138;
    *(uint128_t *)v1 = v139;
    v2 = (void *)class_1462e6510__vf70((struct class_1462e6510 *)v5, local_c8);
    v140 = *(uint32_u *)local_c8;
    v141 = *(uint32_u *)&local_c8[4];
    v142 = *(uint32_u *)&local_c8[8];
    v143 = *(uint32_u *)&local_c8[24];
    v144 = *(uint32_u *)&local_c8[16];
    v145 = *(uint32_u *)&local_c8[20];
    v146 = *(uint128_t *)a4;
    v147 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v139, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fmuladd32x4(v138, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmul32x4(v136, v_shuffle32x4(v140, v140, 0, 0, 0, 0)))), v146), 0, 0, 1, 2, 7);
    v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
    v149 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v139, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fmuladd32x4(v138, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fmul32x4(v136, v_shuffle32x4(v144, v144, 0, 0, 0, 0)))), v146), 0, 0, 1, 2, 7);
    v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
    v151 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
    v152 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
    v153 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v152 & 0x7fffffff) + as_f32((uint32_t)v151 & 0x7fffffff), 0.65f, as_f32((uint32_t)v_select32x4(insert128(v151, (uint32_t)-(int32_t)(as_f32((uint32_t)v151) <= 0.0f), 0, 32), v151, v152))));
    *(uint128_t *)v90 = v_fmuladd32x4(v_fneg32x4(v146), v_shuffle32x4(v153, v153, 0, 0, 0, 0), *(uint128_u *)v89);
    return (uint64_t)v2;
}

uint64_t sub_143b099e0(uint64_t a1, struct s_143b099e0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v10;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v44, v45, v46, v47, v48, v49,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v220, v221, v222;
    float v36, v37, v38, v39, v40, v41, v42, v43;
    struct s_143b099e0_32 *v50, *v78;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = (void *)a6;
    v2 = a1 & 0xfffffffffffffff0;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)(v2 + 64);
    v5 = *(uint128_t *)(v2 + 80);
    v6 = *(uint128_t *)(v2 + 96);
    v7 = *(uint128_t *)v1;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        *(uint128_t *)a3 = v4;
        *(uint128_t *)(((char *)(a3)) + 16) = v5;
        *(uint128_t *)(((char *)(a3)) + 32) = v6;
        *(uint128_t *)(((char *)(a3)) + 48) = v3;
    } else {
        v10 = (void *)a5;
        local_108 = v3;
        v11 = v_shuffle32x4(v_fmul32x4(v4, v7), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = *(uint128_t *)v10;
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v14, u128(0x358637bd358637bd, 0x358637bd358637bd));
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v15, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            local_138 = v13;
            v16 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v17 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
            v18 = rsqrtps(v17);
            v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
            v20 = v_fmul32x4(v14, v14);
            v21 = v_fmuladd32x4(v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v20, v20), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v22 = v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
            v23 = (uint32_t)v22;
            v24 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v16), v_select32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v7);
            v25 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7)), v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v24, v24, 2, 0, 5, 7)));
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v15)), 0, 32) & v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v14, v_fmuladd32x4(v_fneg32x4(v19), v21, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v21, v19)));
            v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
            v32 = v_shuffle32x4(v31, v31, 1, 1, 3, 3);
            v33 = v_shuffle64x2(v31, v31, 1, 2);
            v34 = cosf(v30);
            v35 = sinf(v30);
            v36 = 1.0f - as_f32((uint32_t)v34);
            v37 = as_f32((uint32_t)v31) * v36;
            v38 = as_f32((uint32_t)v33) * as_f32((uint32_t)v35);
            v39 = as_f32((uint32_t)v32) * v37;
            v40 = as_f32((uint32_t)v33) * v37;
            v41 = as_f32((uint32_t)v33) * (as_f32((uint32_t)v32) * v36);
            v42 = as_f32((uint32_t)v32) * as_f32((uint32_t)v35);
            v43 = as_f32((uint32_t)v31) * as_f32((uint32_t)v35);
            v44 = (uint32_t)v4;
            v45 = v_shuffle32x4(v_shuffle32x4(insert128(v31, as_u32(f32_fma(v36, as_f32((uint32_t)v31) * as_f32((uint32_t)v31), as_f32((uint32_t)v34))), 0, 32), insert128(v32, as_u32(v39 + v38), 0, 32), 0, 4, 2, 3), insert128(v33, as_u32(v40 - v42), 0, 32), 0, 1, 4, 3);
            v46 = v_shuffle32x4(v_shuffle32x4(insert128(v32, as_u32(v39 - v38), 0, 32), insert128(v32, as_u32(f32_fma(v36, as_f32((uint32_t)v32) * as_f32((uint32_t)v32), as_f32((uint32_t)v34))), 0, 32), 0, 4, 2, 3), insert128(v33, as_u32(v41 + v43), 0, 32), 0, 1, 4, 3);
            v47 = v_shuffle32x4(v_shuffle32x4(insert128(v33, as_u32(v40 + v42), 0, 32), insert128(v33, as_u32(v41 - v43), 0, 32), 0, 4, 2, 3), insert128(v33, as_u32(f32_fma(v36, as_f32((uint32_t)v33) * as_f32((uint32_t)v33), as_f32((uint32_t)v34))), 0, 32), 0, 1, 4, 3);
            v48 = (uint32_t)v5;
            v49 = (uint32_t)v6;
            v4 = v_fmuladd32x4(v47, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
            v6 = v_fmuladd32x4(v47, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
            v13 = local_138;
            v5 = v_fmuladd32x4(v47, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
        }
        v50 = (struct s_143b099e0_32 *)a2->f0x10_64;
        v51 = (uint128_t)as_u32(v50->f0x160_f32 * 0.017453292f);
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        if ((v50->f0x16b_8 & 0x20) == 0) {
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0), 0)) {
                local_138 = v6;
                v53 = v_shuffle32x4(v_fmul32x4(v5, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = v_fmuladd32x4(v_fneg32x4(v5), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), v_fneg32x4(v13));
                v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = rsqrtps(v58);
                v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v55);
                v61 = v_shuffle32x4(v_fmul32x4(v4, v60), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v65 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v64);
                v66 = rsqrtps(v65);
                v67 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v65);
                v68 = v_fmul32x4(v63, v63);
                v69 = v_fmuladd32x4(v_fmul32x4(v68, v68), v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v70 = v_select32x4(v63, v_fmuladd32x4(v_fneg32x4(v69), v67, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v67, v69));
                if (__builtin_expect(!!((~v_fcmp_olt32x4(v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    v71 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v60, v60, 1, 2, 4, 7)), v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v_shuffle32x4(v4, v4, 1, 2, 4, 7)));
                    v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                    v75 = rsqrtps(v74);
                    v76 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v5, v71), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75)), 0, 0, 1, 2, 7);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v52 = v_fsub32x4(v52, v70);
                    } else {
                        v52 = v_fadd32x4(v70, v52);
                    }
                }
                v6 = local_138;
            }
        }
        v78 = (struct s_143b099e0_32 *)a2->f0x10_64;
        v79 = v_fmul32x4(v52, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v80 = v_ftosi_rtz32x4(v_fadd32x4(v79, (v79 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v81 = v_sitof32x4(v80);
        v82 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v81, v_fmuladd32x4(v81, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v52, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v83 = v_fmul32x4(v82, v82);
        v84 = v_fmuladd32x4(v_fmul32x4(v83, v82), v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v82);
        v85 = v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        local_118 = u128(0x100000001, 0x100000001);
        v86 = v80 & u128(0x100000001, 0x100000001);
        v87 = v_select32x4(v_eq32x4(v86, 0), v84, v85);
        v88 = v_select32x4(v_sub32x4(0, v86), v84, v85);
        v89 = v_select32x4(v_eq32x4(v80 & u128(0x200000002, 0x200000002), 0), v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000));
        local_138 = v89;
        v90 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
        local_128 = v_select32x4(v_eq32x4(v_sub32x4(v80, v_eq32x4(v89, v89)) & u128(0x200000002, 0x200000002), 0), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000));
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 6), v_shuffle32x4(v90, v90, 1, 2, 4, 5));
        v92 = v_fadd32x4(v91, v_shuffle32x4(v90, v90, 0, 1, 6, 4));
        v93 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v90, v91), v92, 0, 1, 2, 7));
        v94 = rsqrtps(v93);
        v95 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
        v96 = v_shuffle32x4(v95, v95, 1, 2, 4, 4);
        v97 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
        v98 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
        v99 = v_fadd32x4(v98, v96);
        v100 = v_fsub32x4(v98, v96);
        v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v102 = v_shuffle32x4(v99, v100, 4, 1, 2, 3);
        v103 = (uint32_t)v101;
        v104 = v_shuffle32x4(v99, v100, 0, 5, 2, 3);
        v105 = (uint32_t)v4;
        v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
        v107 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
        v108 = (uint32_t)v_fcmp_olt32x4(0, v92);
        v109 = v_select32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v101, v101, 3, 3, 7, 7), v_shuffle32x4(v100, v93, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v97, v107) & v_fcmp_olt32x4(v106, v107), v_fmul32x4(v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v99, v100, 1, 0, 6, 6), v93, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v106, v97), v_fmul32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v104, v104, 1, 2), v93, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v102, v102, 0, 2, 5, 4), v93, 4, 1, 2, 3)))));
        v110 = (uint32_t)v109;
        v111 = v_shuffle32x4(v_fmul32x4(local_138, 0x3f80000000000000), local_128, 0, 1, 2, 7);
        v112 = v111 ^ u128(0x8000000080000000, 0x8000000080000000);
        v113 = v_shuffle32x4(v112, v111, 0, 5, 2, 7);
        v114 = v_shuffle32x4(v112, v111, 4, 1, 2, 7);
        v115 = v_fmuladd32x4(v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_shuffle32x4(v114, v114, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_shuffle64x2(v111, v112, 1, 2), v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_shuffle32x4(v113, v113, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v109, v109, 3, 3, 7, 7), v111))));
        v116 = v_fadd32x4(v115, v115);
        v117 = v_shuffle32x4(v115, v115, 3, 3, 7, 7);
        v118 = v_shuffle32x4(v115, v115, 1, 2, 4, 7);
        v119 = v_shuffle32x4(v115, v115, 2, 0, 5, 7);
        v120 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
        v121 = v_fmuladd32x4(v119, v116, v_fmul32x4(v120, v117));
        v122 = v_shuffle32x4(v116, v116, 2, 0, 5, 7);
        v123 = v_fmuladd32x4(v_fneg32x4(v117), v122, v_fmul32x4(v118, v116));
        v124 = v_fmuladd32x4(v_fneg32x4(v122), v119, v_fneg32x4(v_fmuladd32x4(v118, v120, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v125 = v_shuffle32x4(v123, v_shuffle32x4(v124, v121, 0, 5, 2, 3), 4, 5, 2, 3);
        v126 = v_shuffle32x4(v121, v_shuffle32x4(v123, v124, 0, 5, 2, 3), 4, 5, 2, 3);
        local_138 = v_shuffle32x4(v124, v_shuffle32x4(v121, v123, 0, 5, 2, 3), 4, 5, 2, 3);
        v1 = (void *)sub_141b20700(v78, ((struct s_140118050_0 *)(local_f8)));
        v127 = local_118;
        v128 = v_select32x4(v_eq32x4(v127, 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v129 = v_select32x4(v_sub32x4(0, v127), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v130 = v_select32x4(0, v128, v128 ^ u128(0x8000000080000000, 0x8000000080000000));
        v131 = *(uint128_t *)local_f8;
        v132 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v131);
        v133 = v_fmul32x4(0, v131);
        v134 = local_138;
        v135 = v_shuffle32x4(v132, v132, 3, 2, 5, 7);
        v136 = v_fsub32x4(v135, v133);
        v137 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v129, v129 ^ u128(0x8000000080000000, 0x8000000080000000));
        v138 = *(uint128_t *)&local_f8[16];
        v139 = v_shuffle32x4(insert128(v131, (uint64_t)v_fadd32x4(v133, v135), 64, 64), v136, 0, 1, 6, 3);
        v140 = v_shuffle32x4(v139, v139, 0, 2, 7, 7);
        v141 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v138);
        v142 = v_fmul32x4(0, v138);
        v143 = v_shuffle32x4(v141, v141, 3, 2, 5, 7);
        v144 = v_fsub32x4(v143, v142);
        v145 = *(uint128_t *)&local_f8[32];
        v146 = v_shuffle32x4(insert128(v138, (uint64_t)v_fadd32x4(v142, v143), 64, 64), v144, 0, 1, 6, 3);
        v147 = v_shuffle32x4(v146, v146, 0, 2, 7, 7);
        v148 = v_fmul32x4(v145, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v149 = v_fmul32x4(0, v145);
        v150 = v_shuffle32x4(v148, v148, 3, 2, 5, 7);
        v151 = v_fsub32x4(v150, v149);
        v152 = v_fmul32x4(v140, v137);
        v153 = v_fmul32x4(v130, v140);
        v154 = v_shuffle32x4(insert128(v145, (uint64_t)v_fadd32x4(v149, v150), 64, 64), v151, 0, 1, 6, 3);
        v155 = v_shuffle32x4(v154, v154, 0, 2, 7, 7);
        v156 = v_shuffle32x4(v152, v152, 2, 3, 4, 7);
        v157 = v_fsub32x4(v156, v153);
        v158 = v_fmul32x4(v147, v137);
        v159 = v_fmul32x4(v155, v137);
        v160 = v_fmul32x4(v130, v147);
        v161 = v_fmul32x4(v130, v155);
        v162 = v_shuffle32x4(v159, v159, 2, 3, 4, 7);
        v163 = v_shuffle32x4(v158, v158, 2, 3, 4, 7);
        v164 = v_fsub32x4(v162, v161);
        v165 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v156, v153), v136, 1, 3), v157, 0, 2, 4, 5);
        v166 = v_fsub32x4(v163, v160);
        v167 = v_fmul32x4(v165, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v168 = v_fmul32x4(v165, 0);
        v169 = v_shuffle32x4(v167, v167, 1, 0, 7, 7);
        v170 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v161, v162), v151, 1, 3), v164, 0, 2, 4, 5);
        v171 = v_fadd32x4(v169, v168);
        v172 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v163, v160), v144, 1, 3), v166, 0, 2, 4, 5);
        v173 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v169, v168), v171, 0, 4, 1, 5), v_shuffle32x4(v157, v171, 0, 1, 5, 7), 2, 1, 4, 6);
        v174 = v_fmul32x4(v172, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v175 = v_fmul32x4(v170, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v176 = v_fmul32x4(v172, 0);
        v177 = v_fmul32x4(v170, 0);
        v178 = v_shuffle32x4(v174, v174, 1, 0, 7, 7);
        v179 = v_shuffle32x4(v175, v175, 1, 0, 7, 7);
        v180 = v_fadd32x4(v178, v176);
        v181 = v_fadd32x4(v179, v177);
        v182 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v178, v176), v180, 0, 4, 1, 5), v_shuffle32x4(v166, v180, 0, 1, 5, 7), 2, 1, 4, 6);
        v183 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v179, v177), v181, 0, 4, 1, 5), v_shuffle32x4(v164, v181, 0, 1, 5, 7), 2, 1, 4, 6);
        v184 = v_shuffle32x4(v173, v173, 1, 2, 4, 7);
        v185 = v_shuffle32x4(v173, v173, 2, 0, 5, 7);
        v186 = v_shuffle32x4(v182, v182, 2, 0, 5, 7);
        v187 = v_shuffle32x4(v182, v182, 1, 2, 4, 7);
        v188 = v_shuffle32x4(v183, v183, 2, 0, 5, 7);
        v189 = v_shuffle32x4(v183, v183, 1, 2, 4, 7);
        v190 = v_fmuladd32x4(v_fneg32x4(v187), v185, v_fmul32x4(v184, v186));
        v191 = v_fmuladd32x4(v_fneg32x4(v189), v186, v_fmul32x4(v187, v188));
        v192 = v_fmuladd32x4(v_fneg32x4(v184), v188, v_fmul32x4(v189, v185));
        v193 = v_shuffle32x4(v_fmul32x4(v190, v183), 0, 0, 1, 2, 7);
        v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
        v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
        v196 = rcpps(v195);
        v197 = v_shuffle32x4(v192, 0, 0, 4, 1, 5);
        v198 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v196, v195, u128(0xbf800000bf800000, 0xbf800000bf800000))), v196, v196);
        v199 = v_shuffle32x4(v191, v190, 0, 4, 1, 5);
        v200 = v_fmul32x4(v_shuffle32x4(v199, v197, 0, 4, 1, 5), v198);
        v201 = v_fmul32x4(v_shuffle32x4(v199, v197, 2, 6, 3, 7), v198);
        v202 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v191, v190, 2, 6, 3, 7), v_shuffle32x4(v192, 0, 2, 6, 3, 7), 0, 4, 1, 5), v198);
        v203 = (uint32_t)v200;
        v204 = (uint32_t)v201;
        v205 = (uint32_t)v202;
        v206 = v_fmuladd32x4(v202, 0, v_fmuladd32x4(v201, 0, v_fmul32x4(v200, 0)));
        v207 = v_fmuladd32x4(v134, v_shuffle32x4(v200, v200, 2, 2, 6, 6), v_fmuladd32x4(v126, v_shuffle32x4(v200, v200, 1, 1, 5, 5), v_fmul32x4(v125, v_shuffle32x4(v203, v203, 0, 0, 0, 0))));
        v208 = v_fmuladd32x4(v134, v_shuffle32x4(v201, v201, 2, 2, 6, 6), v_fmuladd32x4(v126, v_shuffle32x4(v201, v201, 1, 1, 5, 5), v_fmul32x4(v125, v_shuffle32x4(v204, v204, 0, 0, 0, 0))));
        v209 = (uint32_t)v206;
        v210 = v_fmuladd32x4(v134, v_shuffle32x4(v202, v202, 2, 2, 6, 6), v_fmuladd32x4(v126, v_shuffle32x4(v202, v202, 1, 1, 5, 5), v_fmul32x4(v125, v_shuffle32x4(v205, v205, 0, 0, 0, 0))));
        v211 = v_shuffle32x4(v_fmul32x4(v207, v207), 0, 0, 1, 2, 7);
        v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
        *(uint128_t *)(((char *)(a3)) + 48) = v_fmuladd32x4(v_fneg32x4(v134), v_shuffle32x4(v206, v206, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v126, v_shuffle32x4(v206, v206, 1, 1, 5, 5), v_fmuladd32x4(v125, v_shuffle32x4(v209, v209, 0, 0, 0, 0), v_fneg32x4(local_108)))));
        v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
        v214 = rsqrtps(v213);
        *(uint128_t *)a3 = v_fcmp_olt32x4(0, v213) & v_fmul32x4(v207, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v214, v214), v213), u128(0x3f0000003f000000, 0x3f0000003f000000)), v214, v214));
        v215 = v_shuffle32x4(v_fmul32x4(v208, v208), 0, 0, 1, 2, 7);
        v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
        v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
        v218 = rsqrtps(v217);
        *(uint128_t *)(((char *)(a3)) + 16) = v_fcmp_olt32x4(0, v217) & v_fmul32x4(v208, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v218, v218), v217), u128(0x3f0000003f000000, 0x3f0000003f000000)), v218, v218));
        v219 = v_shuffle32x4(v_fmul32x4(v210, v210), 0, 0, 1, 2, 7);
        v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
        v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
        v222 = rsqrtps(v221);
        *(uint128_t *)(((char *)(a3)) + 32) = v_fcmp_olt32x4(0, v221) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v222, v222), v221), u128(0x3f0000003f000000, 0x3f0000003f000000)), v222, v222), v210);
    }
    return (uint64_t)v1;
}

int32_t sub_143b0a7e0(struct s_143b0a7e0_0 *a1, struct s_143b0a7e0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    uint64_t v1, v13, v27, v28, v29, v30, v32, v36, v40, v41, v44, v45, v47, v48, v50, v53, v58, v69,
        v71;
    uint8_t v2, v55;
    void *v3, *v11, *v20, *v23, *v26, *v34, *v42, *v49, *v61, *v62;
    struct s_143b0a7e0_32 *v4;
    uint128_t v5, v7, v8, v9, v10, v21, v22;
    struct s_143b0a7e0_34 *v6;
    uint32_t v12, v24, v25, v37, v43, v46, v57, v59, v60, v67, v68, v70;
    v256_t v14, v15, v16, v17, v18, v19;
    uint16_t v31, v38;
    struct s_143b0a7e0_44 *v33, *v35;
    struct s_143b0a7e0_37 *v39;
    struct s_1413b7360_0 *v51;
    struct s_143b0a7e0_39 *v52;
    struct class_1465293b0 *v54;
    struct s_143b0a7e0_40 *v56;
    struct s_143b0a7e0_41 *v63;
    struct s_143b0a7e0_42 *v64;
    struct s_1432ed990_1 *v65;
    struct s_143b0a7e0_43 *v66;
    uint64_t local_16d0;
    uint64_t local_16c8;
    uint32_t local_16bc;
    uint8_t local_16b8[32];
    uint128_t local_1698;
    uint128_t local_1688;
    uint128_t local_1678;
    uint8_t local_1660[20];
    uint8_t local_1648[80];
    uint8_t local_15f8[40];
    uint8_t local_15d0[1224];
    uint8_t local_1108[37];
    uint8_t local_10d8[2032];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    __chkstk();
    v1 = a1->f0x8_64;
    v2 = a7;
    local_16c8 = a3;
    local_16d0 = (uint64_t)a1;
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    v4 = ((struct s_143b0a7e0_32 *)(*(ptr_u *)(((char *)(v3)) + 56)));
    if (v4 == NULL) {
        local_1678 = *(uint128_t *)(((char *)(v3)) + 112);
        sub_144dc3790(&local_1678, local_16b8);
    } else {
        v5 = *(uint128_t *)(((char *)((void *)v4)) + 128);
        v6 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
        v7 = v6->f0x54_32;
        v8 = v6->f0x58_32;
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v6->f0x50_32;
        *(uint128_t *)local_16b8 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 112), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 80), v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v5))));
    }
    v11 = (void *)a5;
    if (v2 != 0) {
        *(uint128_t *)local_16b8 = v_fsub32x4(*(uint128_t *)local_16c8, *(uint128_u *)a4);
    }
    *(ptr_u *)&local_16b8[24] = a4;
    local_16bc = 0;
    VCALL(v11, 86)(v11, local_1648, &local_16bc, 9, 0x4200e1934c2, 0xffffffffffffffff, v11);
    *(ptr_u *)local_1108 = local_10d8;
    *(uint128_u *)&local_1108[8] = 0;
    *(uint64_u *)&local_1108[24] = 0x20ffffffff;
    *(uint32_u *)&local_1108[32] = 0;
    *(uint8_t *)&local_1108[36] = 0;
    *(v256_u *)&local_10d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[40] = 0xffff;
    *(v256_u *)&local_10d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[104] = 0xffff;
    *(v256_u *)&local_10d8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[168] = 0xffff;
    *(v256_u *)&local_10d8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[232] = 0xffff;
    *(v256_u *)&local_10d8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[296] = 0xffff;
    *(v256_u *)&local_10d8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[360] = 0xffff;
    *(v256_u *)&local_10d8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[424] = 0xffff;
    *(v256_u *)&local_10d8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[488] = 0xffff;
    *(v256_u *)&local_10d8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[552] = 0xffff;
    *(v256_u *)&local_10d8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[616] = 0xffff;
    *(v256_u *)&local_10d8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[680] = 0xffff;
    *(v256_u *)&local_10d8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[744] = 0xffff;
    *(v256_u *)&local_10d8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[808] = 0xffff;
    *(v256_u *)&local_10d8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[872] = 0xffff;
    *(v256_u *)&local_10d8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[936] = 0xffff;
    *(v256_u *)&local_10d8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1000] = 0xffff;
    *(v256_u *)&local_10d8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1064] = 0xffff;
    *(v256_u *)&local_10d8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1128] = 0xffff;
    *(v256_u *)&local_10d8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1192] = 0xffff;
    *(v256_u *)&local_10d8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1256] = 0xffff;
    *(v256_u *)&local_10d8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1320] = 0xffff;
    *(v256_u *)&local_10d8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1384] = 0xffff;
    *(v256_u *)&local_10d8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1448] = 0xffff;
    *(v256_u *)&local_10d8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1512] = 0xffff;
    *(v256_u *)&local_10d8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1576] = 0xffff;
    *(v256_u *)&local_10d8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1640] = 0xffff;
    *(v256_u *)&local_10d8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1704] = 0xffff;
    *(v256_u *)&local_10d8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1768] = 0xffff;
    *(v256_u *)&local_10d8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1832] = 0xffff;
    *(v256_u *)&local_10d8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1896] = 0xffff;
    *(v256_u *)&local_10d8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1960] = 0xffff;
    *(v256_u *)&local_10d8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[2024] = 0xffff;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    ((struct s_1451ae520_0 * (*)(FD_ANYARGS))sub_1451ae520)(local_15f8, 255);
    if (*(uint8_t *)(*(uint64_u *)local_15f8 + 30) != 3) {
        memcpy(local_8d8, local_15f8, 1264);
    } else {
        v12 = *(uint32_u *)&local_15f8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_15f8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v12 != 0) {
            v13 = (uint64_t)v12 << 2;
            if (v12 >= 257) {
                *(uint32_u *)&local_8d8[32] = v12;
            }
            memcpy(local_8b0, local_15d0, v13);
            *(uint32_u *)&local_8d8[36] = v12;
        }
        v14 = *(v256_u *)&local_15d0[1024];
        v15 = *(v256_u *)&local_15d0[1101];
        v16 = *(v256_u *)&local_15d0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_15d0[1056];
        v17 = *(v256_u *)&local_15d0[1144];
        *(v256_u *)&local_8b0[1101] = v15;
        *(v256_u *)&local_8b0[1088] = v16;
        *(v256_u *)&local_8b0[1024] = v14;
        v18 = *(v256_u *)&local_15d0[1176];
        *(v256_u *)local_438 = v17;
        v19 = *(v256_u *)&local_15d0[1192];
        *(v256_u *)&local_438[32] = v18;
        *(v256_u *)&local_438[48] = v19;
    }
    v20 = (void *)local_16c8;
    v21 = *(uint128_t *)local_16b8;
    *(ptr_u *)local_8d8 = local_438;
    v22 = *(uint128_t *)v20;
    v23 = (void *)sub_144febb80(local_8d8);
    local_1698 = v22;
    local_1688 = v21;
    sub_1451ae4b0(v23, &local_1688, &local_1698);
    v24 = local_16bc;
    *(uint64_u *)&local_8b0[1104] = 0x10000;
    *(uint64_u *)&local_8b0[1096] = 0x4200e1934c2;
    *(uint64_u *)&local_8b0[1112] = 0x80d0a00;
    sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), local_1648, v24, 0);
    *(ptr_u *)&local_438[376] = local_1108;
    v25 = *(uint32_u *)&local_1108[32];
    if (__builtin_expect(!!(v25 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_1108[24]);
        *(uint16_u *)&local_1108[30] = 0;
        *(uint32_u *)&local_1108[32] = 0;
        v26 = *(ptr_u *)local_1108;
        if (v26 == NULL) goto L_b54;
        memset(v26, 0, (uint32_t)*(uint16_u *)&local_1108[28] << 6);
        if (*(uint16_u *)&local_1108[28] != 0) {
            v27 = 0;
            v28 = 42;
            do {
                v27 = v27 + 1;
                v29 = *(uint64_u *)local_1108 + v28;
                *(uint64_u *)(v29 - 10) = 0xffffffff00000000;
                *(uint8_t *)v29 = 0;
                *(uint16_u *)(v29 - 2) = 0xffff;
                v28 = v28 + 64;
            } while (v27 < *(uint16_u *)&local_1108[28]);
        }
    }
    v30 = *(uint64_u *)local_1108;
    if (__builtin_expect(!!(v30 == 0), 0)) {
    L_b54:
        sub_144ec6720();
        v31 = *(uint16_u *)&local_1108[28];
        v32 = (uint32_t)v31 << 6;
        v33 = (struct s_143b0a7e0_44 *)sub_144f97130(v32);
        if (__builtin_expect(!!(v31 != 0 && v33 != NULL), 1)) {
            v34 = ((char *)((void *)v33)) + v32;
            v35 = v33;
            do {
                *(v256_u *)(((char *)((void *)v35)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v35 = v256(0, 0, 0, 0);
                v35->f0x20_64 = 0xffffffff00000000;
                v35->f0x28_16 = 0xffff;
                v35 = ((struct s_1400dd220_37 *)(((char *)((void *)v35)) + 64));
            } while (v35 != v34);
        }
        *(ptr_u *)local_1108 = v33;
        sub_144ec6670();
        *(uint8_t *)&local_1108[36] = 1;
        v30 = *(uint64_u *)local_1108;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v30)), *(uint16_u *)&local_1108[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_1108;
    v36 = sub_140277970(a2->f0x9c_32);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0) == 0) {
        v37 = 0;
    } else {
        v38 = *(uint16_u *)&local_1108[28];
        if (v38 == 0) {
            v37 = 0;
        } else {
            v39 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v40 = (uint32_t)v38 << 6;
            if ((uint8_t)v36 == 0) {
                v41 = 0;
                for (;;) {
                    v42 = *(ptr_u *)local_1108;
                    v43 = *(uint32_u *)(((char *)(v42)) + v41 + 32);
                    v44 = v39->f0x28_64 + ((uint32_t)(uint16_t)v43 << 4);
                    if (*(uint16_u *)(v44 + 8) != (uint16_t)(v43 >> 16) || *(uint64_u *)v44 == 0) goto continue_b29;
                    if (sub_140aaaec0(v43) == (uint64_t)a2) break;
                    v39 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                continue_b29:
                    v41 = v41 + 64;
                    if (v40 == v41) {
                        v37 = 0;
                        goto L_b31;
                    }
                }
            } else {
                v41 = 0;
                for (;;) {
                    v42 = *(ptr_u *)local_1108;
                    v45 = (uint64_t)v42 + v41 + 32;
                    v46 = *(uint32_u *)v45;
                    v47 = v39->f0x28_64 + ((uint32_t)(uint16_t)v46 << 4);
                    if (*(uint16_u *)(v47 + 8) != (uint16_t)(v46 >> 16) || *(uint64_u *)v47 == 0) goto continue_b22;
                    v48 = sub_140aaaec0(v46);
                    v39 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    if (v48 == (uint64_t)a2) {
                        if ((uint32_t)sub_1451ee010(*(uint64_u *)v45) != 0) break;
                    }
                continue_b22:
                    v41 = v41 + 64;
                    if (v40 == v41) {
                        v37 = 0;
                        goto L_b31;
                    }
                }
            }
            v49 = ((char *)(v42)) + v41;
            v50 = local_16d0 + 32;
            *(uint8_t *)v50 = *(uint8_t *)v50 & 0xdf;
            sub_14031ebd0(((struct class_1462e6510 *)(v3)), 0);
            v51 = (struct s_1413b7360_0 *)sub_144dd11e0(*(uint32_u *)(((char *)(v3)) + 156));
            if (v51 != NULL) {
                sub_1413b7360(v51, ((struct s_1400016d0_33 *)(a5)), 2, 0);
            }
            v52 = (struct s_143b0a7e0_39 *)local_16d0;
            v53 = a8;
            v52->f0x210_64 = 0;
            v52->f0x20_8 = v52->f0x20_8 & 0xbf;
            v54 = (struct class_1465293b0 *)sub_144f97130(128);
            if (v54 != NULL) {
                v54->f0x18_64 = 0;
                v54->f0x20_64 = 0xffffffff00000000;
                v54->f0x6c_32 = 0;
                v54->f0x60_64 = 0;
                v54->f0x68_16 = 0;
                v54->vt = ((struct class_1465293b0_vtbl *)((void *)&g_1465293b0));
            }
            v55 = a2->f0x30_8;
            v56 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v55 << 3))));
            v57 = (uint32_t)(((uint64_t)a2 - v56->f0x0_64) / v56->f0x8_32) & 0x1ffff;
            v58 = (uint64_t)v57 << 2;
            v59 = (uint32_t)v55 & 0x1f;
            v60 = *(uint32_u *)(v56->f0x28_64 + v58) << 5;
            v54->f0x10_32 = (v59 << 17) | (v60 & 0xffc00000) | v57;
            v61 = *(ptr_u *)&local_16b8[24];
            v62 = (void *)local_16c8;
            *(uint128_t *)(((char *)((void *)v54)) + 48) = *(uint128_t *)v62;
            *(uint128_t *)(((char *)((void *)v54)) + 64) = *(uint128_t *)v62;
            *(uint128_t *)(((char *)((void *)v54)) + 80) = *(uint128_u *)v61 ^ u128(0x8000000080000000, 0x8000000080000000);
            if ((uint32_t)v53 == 0) {
                v53 = *(uint64_u *)(((char *)(v49)) + 32);
            }
            v54->f0x28_64 = v53;
            v63 = (struct s_143b0a7e0_41 *)local_16d0;
            v54->f0x60_64 = ((uint64_t)*(uint32_u *)(((char *)(v49)) + 12) << 32) | *(uint32_u *)(((char *)(v49)) + 28);
            v54->f0x68_8 = 1;
            v54->f0x70_8 = 1;
            sub_143b07dc0(((struct s_14036c0e0_0 *)(v63)), v54);
            v64 = (struct s_143b0a7e0_42 *)v63->f0x18_64;
            if (v57 == 0x1ffff) {
                v65 = NULL;
            } else {
                v66 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v59 << 3))));
                if (v66 == NULL) {
                    v65 = NULL;
                } else {
                    v67 = v66->f0x30_32;
                    v68 = *(uint32_u *)(v66->f0x28_64 + v58);
                    v65 = (struct s_1432ed990_1 *)((((v60 >> 22) ^ ((v68 >> 17) & 0x3ff)) | ((v68 & v67) ^ v67)) == 0 ? v57 * v66->f0x8_32 + v66->f0x0_64 : 0);
                }
            }
            if ((uint32_t)sub_1432ed990(((struct s_140a0c400_34 *)(v64->f0x10_64)), v65) == -1) {
                sub_1416a6780(v54, 1);
            } else {
                v69 = local_16d0;
                v70 = a6;
                v54->f0x68_8 = 0;
                *(uint64_u *)local_1660 = v69;
                *(ptr_u *)&local_1660[8] = v54;
                *(uint32_u *)&local_1660[16] = v70;
                *(ptr_u *)local_15f8 = local_1660;
                *(ptr_u *)&local_15f8[8] = (void *)sub_143b0b3a0;
                *(ptr_u *)&local_15f8[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_15f8[24] = (void *)sub_140004380;
                sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_15f8)));
            }
            v37 = (v53 & 0xffffffffffffff00) | 1;
        }
    }
L_b31:
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v71 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v71 && v71 != 0), 1)) {
        sub_144d9c130(v71);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_1108)));
    return v37;
}

void sub_143b0b3a0(struct s_143b0b3a0_0 *a1)
{
    uint64_t v1, v4;
    struct s_143b02e80_0 *v2;
    struct s_143b0b3a0_32 *v3, *v5;
    uint8_t local_78[112];

    v1 = a1->f0x10_32;
    v2 = (struct s_143b02e80_0 *)a1->f0x0_64;
    v3 = (struct s_143b0b3a0_32 *)a1->f0x8_64;
    *(ptr_u *)local_78 = (void *)&g_146661e20;
    *(uint32_u *)&local_78[16] = v3->f0x10_32;
    *(uint64_u *)&local_78[24] = v3->f0x18_64;
    *(uint128_t *)&local_78[32] = *(uint128_t *)(((char *)((void *)v3)) + 32);
    *(uint128_t *)&local_78[48] = *(uint128_t *)(((char *)((void *)v3)) + 48);
    *(uint128_t *)&local_78[64] = *(uint128_t *)(((char *)((void *)v3)) + 64);
    *(uint128_t *)&local_78[80] = *(uint128_t *)(((char *)((void *)v3)) + 80);
    v4 = v3->f0x60_64;
    *(uint64_u *)&local_78[96] = v4;
    *(uint8_t *)&local_78[104] = v3->f0x68_8;
    *(uint8_t *)&local_78[105] = v3->f0x69_8;
    *(uint32_u *)&local_78[108] = v3->f0x6c_32;
    sub_143b02e80(v2, ((struct class_146661e20 *)(local_78)), (v4 & 0xffffffffffffff00) | 1, v1);
    v5 = (struct s_143b0b3a0_32 *)a1->f0x8_64;
    if (v5 == NULL) {
        return;
    }
    VCALL(v5, 0)(v5, 1); return;
}

void sub_143b0b450(struct s_143b0b450_0 *a1, struct s_14246e100_0 *a2, void *a3)
{
    struct s_143b0b450_32 *v1;
    struct s_143b0b450_34 *v2;
    uint32_t v3, v7, v12, v13, v15, v17, v20, v26, v28, v30;
    struct s_140b7dae0_0 *v4;
    struct s_143b0b450_35 *v5;
    void *v6;
    struct s_143b0b450_33 *v8;
    uint64_t v9, v21, v22;
    struct s_143b0b450_37 *v10;
    struct s_140b7dae0_1 *v11;
    bool v14;
    uint8_t v16, v27, v31;
    struct s_143b0b450_38 *v18;
    struct s_140b7e170_0 *v19;
    struct s_143b0b450_39 *v23;
    struct s_143b0b450_40 *v24;
    uint128_t v25, v32, v33, v34;
    struct s_143b0b450_41 *v29;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[310];

    v1 = (struct s_143b0b450_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if ((*(uint8_t *)(v1->f0x10_64 + 362) & 0x20) != 0) {
            return;
        }
    }
    v2 = (struct s_143b0b450_34 *)sub_1452f7180(a1->f0x16c_32);
    v3 = a1->f0x2c_32;
    v4 = (struct s_140b7dae0_0 *)sub_1407b2900(v3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        sub_1420767f0(a1);
        return;
    }
    v5 = (struct s_143b0b450_35 *)sub_14041e240(v3);
    v6 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_14246e100(((struct s_1400016d0_33 *)(v6)), a2, 0);
    if ((v2 != NULL && (*(uint8_t *)(v2->f0x10_64 + 846) & 0x20) != 0) || (a1->f0x20_32 & 0xc0000000) != 0x80000000) {
        sub_1420767f0(a1);
        return;
    }
    local_1b8 = *(uint128_t *)(((char *)(v6)) + 112);
    sub_144dc3790(&local_1b8, &local_1d8);
    local_1c8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_1c8, &local_1e8);
    v7 = a1->f0x160_32;
    v8 = ((struct s_140a0c400_34 *)(*(ptr_u *)(a1->f0x18_64 + 16)));
    v9 = (uint64_t)v7 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v12 = v10->f0x30_32;
            v13 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            v11 = (struct s_140b7dae0_1 *)((((v7 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0);
        }
    } else {
        v11 = NULL;
    }
    local_1f0 = v8->f0x168_32;
    v14 = v5 == NULL;
    if (v14) {
        v15 = 0;
        v16 = 0;
    } else if (v11 != NULL) {
        v15 = 0;
        v16 = 0;
    } else {
        v17 = v5->f0x9c_32;
        v18 = (struct s_143b0b450_38 *)sub_144da6540(v17);
        if (v18 == NULL) {
            v11 = NULL;
            v15 = 0;
            v16 = 0;
        } else {
            v11 = (struct s_140b7dae0_1 *)sub_140acaf90(((struct s_14003d350_38 *)(v18->f0x3f0_64)));
            if (v11 == NULL) {
                v19 = (struct s_140b7e170_0 *)v18->f0x400_64;
                if (v19 == NULL) {
                    local_1f4 = 0;
                    v20 = v17;
                } else {
                    v21 = v18->f0x408_64;
                    if (v21 == -1) {
                        local_1f4 = 0;
                        v20 = v17;
                    } else {
                        v22 = sub_140b7e170(v19, v21);
                        v20 = v5->f0x9c_32;
                        local_1f4 = v22;
                    }
                }
            } else {
                local_1f4 = 0;
                v20 = v17;
            }
            v23 = (struct s_143b0b450_39 *)sub_144d9f7c0(v20);
            if (v23 == NULL) {
                v16 = 0;
                v15 = local_1f4;
            } else {
                v24 = (struct s_143b0b450_40 *)v23->f0x1e68_64;
                if (v24 == NULL) {
                    v16 = 0;
                } else {
                    v16 = v24->f0x14_8;
                }
                v15 = local_1f4;
            }
        }
    }
    if (*(int32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 360) >= 0) {
        local_1f4 = v15;
        sub_140019da0(a1->f0x16c_32, &local_1ec);
        v25 = local_1e8;
        v26 = local_1ec;
        v27 = (uint8_t)local_1f0 & 1;
        local_198 = *(uint128_t *)a3;
        local_1a8 = v25;
        ((struct class_1462a9160 *)((struct class_1462a9160 *)local_188))->ctor(v4, v11, &local_1a8, ((uint64_t)(&local_198)), 1, v26, v16, v27, 0);
        if (a2 == NULL) {
            v28 = 0x1ffff;
        } else {
            v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v30 = (uint32_t)(((uint64_t)a2 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
            v28 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
        }
        v31 = local_1f4;
        *(uint32_u *)&local_188[272] = v28;
        *(uint8_t *)&local_188[309] = v31;
        sub_140b7da00(v4, v11, local_188);
        sub_140557e50(((struct class_146209880 *)(local_188)));
    }
    if (!v14) {
        if ((uint8_t)sub_144e238f0(v5->f0x9c_32) != 0) {
            v32 = v_fsub32x4(local_1d8, local_1e8);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x4080000040800000, 0x4080000040800000), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                sub_144ec8b40();
            }
        }
    }
    sub_1420767f0(a1);
    return;
}

int8_t sub_143b0b7c0(struct s_143b0b7c0_0 *a1, struct s_143b050f0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((*(uint8_t *)(a1->f0x10_64 + 364) & 1) != 0) {
        v1 = sub_143b050f0(a1, a2);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
