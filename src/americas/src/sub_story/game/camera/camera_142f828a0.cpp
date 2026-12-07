#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad260.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae50.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/system/system_14034b9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/camera/camera_140445710.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/system/system_14047cb80.h"
#include "americas/src/sub_story/game/system/system_140488dc0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/audio/audio_14055e3f0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/animation/animation_140681290.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/camera/camera_1407e9040.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/scene/scene_1408a6810.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/task/ai_140999a40.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409e9e00.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/task/ai_140c4c800.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140de2fc0.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/streaming/streaming_140f458b0.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/animation/animation_141063c80.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/audio/audio_141077b70.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/system/system_1410bf0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf100.h"
#include "americas/src/sub_story/game/audio/audio_1410bf320.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf550.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf650.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf760.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0090.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c05c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/stats/stats_14123d500.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/camera/camera_1412ea550.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/task/ai_1412eb360.h"
#include "americas/src/sub_story/game/camera/camera_1412f13c0.h"
#include "americas/src/sub_story/game/camera/camera_1412f1570.h"
#include "americas/src/sub_story/game/camera/camera_1412f15d0.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/peds/peds_1412ffe10.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_14132fc50.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/camera/camera_14134c710.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/audio/audio_14134cc40.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1940.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_14142f3c0.h"
#include "americas/src/sub_story/game/network/network_141472770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/network/network_14149a140.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/network/network_1414d2110.h"
#include "americas/src/sub_story/game/network/network_1414d2170.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/task/ai_1416a3080.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/camera/camera_1417133d0.h"
#include "americas/src/sub_story/game/peds/peds_141713410.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/script/script_141792840.h"
#include "americas/src/sub_story/game/script/script_141792850.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/audio/audio_141824110.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/text/text_141895090.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/stats/stats_1418b2600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418b48c0.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418cf850.h"
#include "americas/src/sub_story/game/scene/scene_1418f6ab0.h"
#include "americas/src/sub_story/game/scene/scene_1418f6b50.h"
#include "americas/src/sub_story/game/network/network_1419270d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194ad10.h"
#include "americas/src/sub_story/game/camera/camera_1419a96f0.h"
#include "americas/src/sub_story/game/camera/camera_1419caf80.h"
#include "americas/src/sub_story/game/camera/camera_1419cdf40.h"
#include "americas/src/sub_story/game/peds/peds_1419fefb0.h"
#include "americas/src/sub_story/game/audio/audio_141a26870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a290c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2f870.h"
#include "americas/src/sub_story/game/task/ai_141a88f90.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec700.h"
#include "americas/src/sub_story/game/vfx/vfx_141aed920.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36570.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/camera/camera_141b75b10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b75b80.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141bae480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2860.h"
#include "americas/src/sub_story/game/network/network_141bffd90.h"
#include "americas/src/sub_story/game/network/network_141c00e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/renderer/renderer_141cdd500.h"
#include "americas/src/sub_story/game/system/system_141d131f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d458a0.h"
#include "americas/src/sub_story/game/peds/peds_141d45d40.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"
#include "americas/src/sub_story/game/system/system_141fd87b0.h"
#include "americas/src/sub_story/game/scene/scene_141fdbf10.h"
#include "americas/src/sub_story/game/frontend/frontend_141febf90.h"
#include "americas/src/sub_story/game/frontend/frontend_141fec1b0.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/camera/camera_141fec1f0.h"
#include "americas/src/sub_story/game/audio/audio_141fefb30.h"
#include "americas/src/sub_story/game/audio/audio_141ff0bb0.h"
#include "americas/src/sub_story/game/camera/camera_14203adc0.h"
#include "americas/src/sub_story/game/audio/audio_142040ce0.h"
#include "americas/src/sub_story/game/network/network_142093b70.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/network/network_142565d90.h"
#include "americas/src/sub_story/game/network/network_142655130.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/control/control_1426b9310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b94e0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9f80.h"
#include "americas/src/sub_story/game/camera/camera_1426f86e0.h"
#include "americas/src/sub_story/game/system/system_14270cbb0.h"
#include "americas/src/sub_story/game/system/system_14270ce20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285bae0.h"
#include "americas/src/sub_story/game/system/system_1428c7cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7300.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7320.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/animation/animation_142dc90c0.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/task/ai_142dec090.h"
#include "americas/src/sub_story/game/text/text_142f78ac0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f7c580.h"
#include "americas/src/sub_story/game/camera/camera_142f81280.h"
#include "americas/src/sub_story/game/camera/camera_142f8e380.h"
#include "americas/src/sub_story/game/peds/peds_14302b830.h"
#include "americas/src/sub_story/game/peds/peds_14302cab0.h"
#include "americas/src/sub_story/game/peds/peds_14302d520.h"
#include "americas/src/sub_story/game/peds/peds_14302d9a0.h"
#include "americas/src/sub_story/game/peds/peds_143030550.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076480.h"
#include "americas/src/sub_story/game/streaming/streaming_143089fb0.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/task/ai_1436255a0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/network/network_1436f43e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/system/system_143b0fcf0.h"
#include "americas/src/sub_story/game/audio/audio_143be2d60.h"
#include "americas/src/sub_story/game/renderer/renderer_143d673d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14404e660.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/peds/peds_1440b3320.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/network/network_1440d04e0.h"
#include "americas/src/sub_story/game/network/network_1440d0510.h"
#include "americas/src/sub_story/game/scene/scene_14411b550.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/physics/physics_14442e270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144e26e60.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145218a50.h"
#include "americas/src/sub_story/game/animation/animation_145218b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145218b70.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/network/network_145269790.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/physics/physics_1452fb970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_1453506d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/camera/camera_1453ecc10.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/audio/audio_145594040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_14572e080.h"
#include "americas/src/sub_story/game/renderer/renderer_1457bf370.h"
#include "americas/src/sub_story/game/physics/physics_1457c1680.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eecc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145808d10.h"
#include "americas/src/sub_story/game/camera/camera_1458555a0.h"
#include "americas/src/sub_story/game/network/network_14587aab0.h"
#include "americas/src/sub_story/game/text/text_1458ae6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d65d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6810.h"
#include "americas/src/sub_story/game/audio/audio_1458f84b0.h"
#include "americas/src/sub_story/game/peds/peds_145988060.h"
#include "americas/src/sub_story/game/camera/camera_1459bf7e0.h"
#include "americas/src/sub_story/game/scene/scene_145a0df20.h"
#include "americas/src/sub_story/game/streaming/streaming_145a129f0.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"
#include "americas/src/sub_story/game/network/network_145cc8a50.h"
#include "americas/src/sub_story/game/script/script_145cece90.h"
#include "americas/src/sub_story/game/task/ai_145d23fd0.h"
#include "americas/src/sub_story/game/task/ai_145d240d0.h"
#include "americas/src/sub_story/game/stats/stats_145d241b0.h"
#include "americas/src/sub_story/game/task/ai_145d24330.h"
#include "americas/src/sub_story/game/task/ai_145d243c0.h"
#include "americas/src/sub_story/game/audio/audio_145de4ab0.h"
#include "americas/src/sub_story/game/network/network_145ec5080.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0c70.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0de0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0fc0.h"
#include "americas/src/sub_story/game/scene/scene_145ed0ff0.h"
#include "americas/src/sub_story/game/network/network_145ef7bc0.h"

struct s_140f1af60_33 *class_1463b0070::vf31()
{
    uint64_t rbp;
    struct s_142f828a0_32 *v1, *v7;
    struct s_145ed0c40_0 *v2;
    uint64_t v3, v5, v6, v16, v18, v44, v47, v52, v56, v57, v62, v73, v78, v88;
    uint8_t v4, v48, v49, v66, v67, v70, v86;
    struct s_141fd87b0_0 *v8;
    struct s_142f828a0_33 *v9, *v51;
    struct s_142f828a0_34 *v10;
    void *v11, *v12, *v13, *v14, *v22, *v23, *v32, *v33, *v34, *v40, *v53, *v64;
    struct s_141b75b10_1 *v15;
    uint32_t v17, v20, v21, v26, v28, v29, v30, v31, v35, v37, v38, v39, v43, v50, v59, v72, v79, v82,
        v83;
    struct s_142f828a0_35 *v19;
    struct s_142f828a0_36 *v24;
    bool v25, v85;
    struct s_142f828a0_38 *v27;
    struct s_142f828a0_39 *v36;
    struct s_142f828a0_37 *v41;
    struct s_142f828a0_40 *v42;
    struct s_142f828a0_41 *v45;
    struct s_142f828a0_42 *v46;
    struct s_142f828a0_43 *v54;
    int32_t v55;
    struct s_142f828a0_44 *v58;
    struct s_141bffd90_0 *v60;
    int16_t v61, v63, v65, v77;
    struct s_142f828a0_45 *v68;
    struct s_142f828a0_46 *v69;
    struct s_142f828a0_47 *v71;
    struct s_142f828a0_48 *v74;
    struct s_142f84760_0 *v75;
    struct s_142f828a0_49 *v76;
    struct s_142f828a0_50 *v80;
    struct s_142f828a0_51 *v81;
    struct s_142f828a0_52 *v84;
    struct s_142655130_2 *v87;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_142f828a0_32 *)this->f0x10_64;
    sub_142f83e30(this);
    local_c0 = 0;
    *(uint64_u *)local_e0 = 0;
    sub_141778e60(((struct s_1404f4ef0_43 *)(this)), &local_c0, local_e0);
    v2 = (struct s_145ed0c40_0 *)this->f0xab0_64;
    if (v2 != NULL) {
        ((struct class_1463b6648 *)(v2))->sub_145ed0c40();
    }
    v3 = this->f0x150_64;
    v4 = !((v3 >> 38) & 1);
    if (((uint8_t)v3 & 0x40) == 0) {
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | v4;
    } else {
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | (v4 | ((this->f0x15a_8 & 0x20) == 0));
    }
    sub_1417807f0(this, v5, (uint8_t)((uint32_t)(v3 >> 38) & 1), 0);
    v6 = this->f0x150_64;
    if ((v6 >> 35) & 1 && (this->f0x165_8 & 2) == 0) {
        sub_1458d6810(this, __noarg);
        v6 = this->f0x150_64;
    }
    if ((v6 >> 39) & 1) {
        v7 = (struct s_142f828a0_32 *)this->f0x10_64;
        if (v7 != NULL) {
            v8 = (struct s_141fd87b0_0 *)sub_1450f21c0(v7->f0x9c_32);
            if (v8 != NULL) {
                ((void (*)(FD_ANYARGS))sub_141fd87b0)(v8, 1);
            }
        }
    }
    sub_145ed0c70(this);
    sub_145ed0de0(this, 1);
    sub_14177a330(this, (this->f0x150_32 & 0xc0000) != 0);
    sub_141c0a790(((struct s_141c0a790_0 *)(((char *)((void *)this)) + 2560)));
    v9 = (struct s_142f828a0_33 *)sub_1416a4a50(this);
    sub_141b75b10(((struct s_1404f4ef0_43 *)(this)), ((struct s_1400016d0_33 *)(v9)));
    if (sub_1412f15d0(this->f0x158_64, this->f0x3a4_32) != 0) {
        sub_141b75b10(((struct s_1404f4ef0_43 *)(this)), ((struct s_1400016d0_33 *)(sub_1412f15d0(this->f0x158_64, this->f0x3a4_32))));
    }
    v10 = (struct s_142f828a0_34 *)sub_1412f15d0(this->f0x158_64, this->f0x3a4_32);
    if (v9 != NULL) {
        v11 = (void *)v9->f0x28_64;
        if (v11 != NULL) {
            v12 = (void *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(v11)) + 24)), 17);
            if (v12 != NULL) {
                sub_14374b3f0(v12, 1);
            }
        }
    }
    if (v10 != NULL) {
        v13 = (void *)v10->f0x28_64;
        if (v13 != NULL) {
            v14 = (void *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(v13)) + 24)), 17);
            if (v14 != NULL) {
                sub_14374b3f0(v14, 1);
            }
        }
    }
    local_e8 = (uint64_t)v9;
    v15 = (struct s_141b75b10_1 *)sub_1417133d0(this);
    if (v15 != NULL) {
        sub_141b75b10(((struct s_1404f4ef0_43 *)(this)), v15);
    }
    if (__builtin_expect(!!(this->f0x4a8_32 != 0), 0)) {
        v16 = 0;
        do {
            v17 = *(uint32_u *)(((char *)((void *)this)) + (v16 << 2) + 1196);
            v18 = (uint64_t)v17 & 0x1ffff;
            if (v18 == 0x1ffff) goto continue_b32;
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
            if (v19 == NULL) goto continue_b32;
            v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
            if (((v20 >> 17) & 0x3ff) != v17 >> 22) goto continue_b32;
            v21 = v19->f0x30_32;
            if ((v20 & v21) != v21) goto continue_b32;
            v22 = (void *)v19->f0x0_64;
            if (v22 == NULL) goto continue_b32;
            v23 = ((char *)(v22)) + (uint32_t)v18 * v19->f0x8_32;
            if (((uint64_t)(sub_140380320(*(uint32_u *)(((char *)(v23)) + 156)))) != (uint64_t)v1) {
                sub_141b75b10(((struct s_1404f4ef0_43 *)(this)), ((struct s_1400016d0_33 *)(v23)));
            }
        continue_b32:
            v16 = v16 + 1;
        } while (v16 < this->f0x4a8_32);
        rbp = 1297;
        v9 = (struct s_142f828a0_33 *)2577;
    }
    v24 = (struct s_142f828a0_36 *)local_e8;
    v25 = v24 == NULL;
    if (!v25) {
        if ((uint8_t)sub_144fa4c80(v24, 23) != 0 && (this->f0x154_8 & 1) == 0) {
            if ((uint8_t)sub_144dd11b0(v24->f0x9c_32) == 0) {
                *(ptr_u *)&local_a8[8] = (void *)sub_142f83ee0;
                *(ptr_u *)local_a8 = local_d0;
                *(ptr_u *)local_d0 = v24;
                *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
            }
        }
    }
    v26 = this->f0xb18_32;
    if (v26 != 0x1ffff) {
        v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v28 = v26 & 0x1ffff;
        v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
        if ((v26 ^ v29) <= 0x1ffff) {
            v30 = v27->f0x30_32;
            v31 = v29 & v30;
            if (v31 == v30) {
                v32 = (void *)v27->f0x0_64;
                if (v32 != NULL) {
                    v33 = ((char *)(v32)) + v28 * v27->f0x8_32;
                    if (v1 != NULL && *(uint32_u *)(((char *)(v33)) + 36) == 0xa0a304fe && v1->f0x30_8 == 3) {
                        v34 = ((uint8_t (*)(FD_ANYARGS))VCALL(v33, 1))(v33, 0xd5cbb7e8, v31)   != 0 ? v33 : NULL;
                        VCALL(v34, 165)(v34, v1);
                        sub_1436f5a10(((struct class_1464b6aa0 *)(v33)), v1);
                    }
                    sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(v33)), 0);
                }
            }
        }
    }
    v35 = this->f0xb1c_32;
    if (v35 != 0x1ffff) {
        v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149aa4180));
        v37 = v35 & 0x1ffff;
        v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2));
        if ((v35 ^ v38) <= 0x1ffff) {
            v39 = v36->f0x30_32;
            if ((v38 & v39) == v39) {
                v40 = (void *)v36->f0x0_64;
                if (v40 != NULL) {
                    sub_141895090(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct s_1401aded0_32 *)(((char *)(v40)) + v37 * v36->f0x8_32)));
                }
            }
        }
    }
    v41 = (struct s_142f828a0_37 *)sub_141778ed0(this->f0x158_64, this->f0x3a4_32);
    if ((this->f0x138_8 & 8) != 0) {
        if (!v25 && (this->f0x153_8 & 0x40) != 0) {
            v42 = (struct s_142f828a0_40 *)sub_1450da490(v24->f0x9c_32);
            if (v42 != NULL) {
                v43 = v42->f0x10_32;
                if (((uint8_t)v43 & 0x10) != 0) {
                    v42->f0x10_32 = v43 & 0xffffffef;
                    if ((v42->f0x28_64 | v42->f0x18_64) != 0) {
                        ((fn_t)v42->f0x30_64)(((char *)((void *)v42)) + 24, 4);
                    }
                }
            }
            v44 = this->f0x150_64;
            if ((v44 >> 30) & 1) {
                this->f0x150_64 = v44 & 0xffffffffbfffffff;
            }
        }
        sub_142f83ef0(((struct s_1404f4ef0_43 *)(this)), 1);
        v45 = (struct s_142f828a0_41 *)this->f0x150_64;
        if (((uint64_t)v45 >> 9) & 1) {
            local_f0 = 0;
        } else {
            if (!(((uint64_t)v45 >> 13) & 1)) {
                v45 = (struct s_142f828a0_41 *)sub_1457bfb50(this->f0x158_64, this->f0x3a4_32);
                if ((uint8_t)(uint64_t)v45 == 0) {
                    local_f0 = 0;
                    goto L_b87;
                }
                v45 = (struct s_142f828a0_41 *)this->f0x150_64;
            }
            if (!(((uint64_t)v45 >> 13) & 1)) {
                v46 = ((struct s_1408a6810_49 *)(*(ptr_u *)local_e0));
                if (((v46 != NULL) & (this->f0x6b8_64 == 0)) == 1) {
                    this->f0x6b8_64 = v46->f0x208_64;
                }
                sub_14572e080(this);
            }
            sub_14587aab0(this);
            sub_145d23fd0(this);
            sub_145d240d0(this);
            sub_145988060(this);
            v45 = (struct s_142f828a0_41 *)sub_1459bf7e0(this);
            if (v1->f0x30_8 == 3) {
                v45 = (struct s_142f828a0_41 *)sub_144e59150(v1->f0x9c_32);
                if (v45 != NULL && (v45->f0x10_8 & 2) == 0) {
                    sub_1458555a0(this, 0);
                    ((void (*)(FD_ANYARGS))sub_145a129f0)(this,   &v45);
                }
            }
            if (v41 != NULL) {
                v45 = (struct s_142f828a0_41 *)sub_14134cb70(v41);
                if ((uint8_t)(uint64_t)v45 != 0) {
                    v47 = this->f0x158_64;
                    goto L_b86;
                }
            }
            v47 = this->f0x158_64;
            if (!((v47 >> 28) & 1)) {
                local_f0 = 0;
                goto L_b87;
            }
        L_b86:
            v45 = (struct s_142f828a0_41 *)sub_1457bfb50(v47, this->f0x3a4_32);
            local_f0 = (uint64_t)v45;
        }
    L_b87:
        if (v41 != NULL) {
            v45 = (struct s_142f828a0_41 *)VCALL(v41, 6)(v41);
        }
        if (!v25) {
            v48 = v24->f0x30_8;
            if (__builtin_expect(!!(v48 != 2), 0)) {
                v49 = v48;
            } else {
                v50 = v24->f0x9c_32;
                if ((uint8_t)sub_1451a3820(v50) == 0) {
                    v51 = (struct s_142f828a0_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v24, 34, 0, 1, 5);
                    if (v51 != NULL) {
                        v52 = v51->f0x70_64;
                        v53 = (void *)(((uint64_t)v51 + 31) & 0xfffffffffffffff0);
                        if (v52 != 0) {
                            ((fn_t)v52)(v53);
                            v9 = v51;
                        }
                        if (__builtin_expect(!!(v53 != NULL), 0)) {
                            *(ptr_u *)(((char *)(v53)) + 8) = v24;
                        }
                        v51->f0x60_64 = (uint64_t)sub_142f842c0;
                        v51->f0x70_64 = (uint64_t)sub_140004380;
                        v51->f0x68_64 = (uint64_t)sub_1408d04c0;
                    }
                } else {
                    v51 = (struct s_142f828a0_33 *)sub_140a0aa60(v50);
                    v51->f0x440_8 = v51->f0x440_8 & 0xf0;
                }
                v49 = v24->f0x30_8;
                rbp = v50;
            }
            if (v49 == 3) {
                v54 = (struct s_142f828a0_43 *)sub_144da10f0(v24->f0x9c_32);
                if (v54 != NULL && (v54->f0x3c3_8 & 0x40) != 0) {
                    v55 = v54->f0x3b8_32;
                    if (v55 >= 1) {
                        v56 = 0;
                        for (;;) {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v54)) + (v56 << 2) + 850) << 16 == 0x15e0000) break;
                            v56 = v56 + 1;
                            if ((uint64_t)v55 == v56) goto L_b110;
                        }
                        v57 = sub_144eb7510(((struct class_146628a10 *)(v54->f0x650_64)), 350);
                        if (v57 != 0) {
                            v58 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                            v59 = (uint32_t)((v57 - v58->f0x0_64) / v58->f0x8_32) & 0x1ffff;
                            *(uint32_u *)local_d0 = (*(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2)) & 0xfffe0000) | v59;
                            *(ptr_u *)local_a8 = local_d0;
                            *(ptr_u *)&local_a8[8] = (void *)sub_142f842f0;
                            *(ptr_u *)&local_a8[16] = (void *)sub_1413b41f0;
                            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
                        }
                    }
                }
            }
        L_b110:
            v60 = (struct s_141bffd90_0 *)sub_140a0aa60(v24->f0x9c_32);
            if (v60 != NULL) {
                sub_145de4ab0(v60);
            }
        }
    } else {
        local_f0 = 0;
        sub_141677b70(v1, 0, v24);
        v9 = ((struct s_142f828a0_33 *)(*(ptr_u *)local_e0));
        if (((v9 != NULL) & (this->f0x166_8 >> 3)) == 1) {
            v61 = v9->f0x280_16;
            if (v61 != 0) {
                v62 = 0;
                v63 = v61;
                do {
                    v64 = *(ptr_u *)(v9->f0x278_64 + (v62 << 3));
                    if (v64 != NULL) {
                        sub_142f84340(v1, v64);
                        v63 = v9->f0x280_16;
                    }
                    v62 = v62 + 1;
                } while (v62 < v63);
                v24 = (struct s_142f828a0_36 *)local_e8;
            }
            local_f0 = 0;
        }
    }
    if ((uint8_t)sub_141792840(this->f0xd0_32) != 0) {
        sub_14177cc60(this);
    }
    v65 = this->f0x150_64;
    if ((v65 >> 9) & 1) {
        v66 = 0;
    } else {
        if (!((v65 >> 13) & 1)) {
            if ((uint8_t)sub_1457bfb50(this->f0x158_64, this->f0x3a4_32) == 0) {
                v66 = 0;
                goto L_b127;
            }
        }
        sub_145d241b0(this);
        v67 = 1;
        sub_1410c0090(this, 1, 0, 0);
        sub_141778e60(((struct s_1404f4ef0_43 *)(this)), local_d0, local_a8);
        v68 = ((struct s_142f828a0_45 *)(*(ptr_u *)local_a8));
        v69 = ((struct s_1406e18e0_32 *)(*(ptr_u *)local_d0));
        v70 = (uint8_t)sub_1410bfc70(this->f0x150_64, ((struct s_1401329f0_0 *)(v69)), v68) ^ 1;
        sub_1410c05c0(this, ((struct s_1410c05c0_1 *)(v68)), v70);
        sub_1410bf650(this);
        if (v69 == NULL || (v69->f0x104_8 & 0x44) == 0) {
            if (__builtin_expect(!!(v68 == NULL), 0)) {
                v66 = 1;
                goto L_b127;
            }
            if ((v68->f0x147_8 & 8) == 0) {
                v67 = (v68->f0x14c_8 & 4) >> 2;
            }
        }
        if (v41 == NULL) {
            v66 = 1;
        } else if (v67 == 0) {
            v66 = 1;
        } else {
            sub_142f84430(v41, 0, 1);
            v66 = 1;
        }
    }
L_b127:
    if (v1 != NULL) {
        v71 = (struct s_142f828a0_47 *)sub_1450da490(v1->f0x9c_32);
        if (v71 != NULL) {
            v72 = v71->f0x10_32;
            if (((uint8_t)v72 & 8) != 0) {
                v71->f0x10_32 = v72 & 0xfffffff7;
                if ((v71->f0x28_64 | v71->f0x18_64) != 0) {
                    ((fn_t)v71->f0x30_64)(((char *)((void *)v71)) + 24, 3);
                }
            }
        }
        sub_1410bf760(this, 1, 0, 0);
        if (v1->f0x30_8 == 3) {
            sub_145808d10(this, v1);
            v73 = this->f0x150_64;
            if ((v73 >> 42) & 1) {
                this->f0x150_64 = v73 & 0xfffffbffffffffff;
                v74 = (struct s_142f828a0_48 *)sub_144e63d10(v1->f0x9c_32);
                if (v74 != NULL) {
                    v74->f0x904_32 = 0;
                }
            }
            sub_145ed0fc0(this, ((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32);
            if (v66 != 0) {
                sub_14177a480(this, 1);
            }
            sub_145d24330(this, v1);
            if ((this->f0x138_8 & 8) != 0) {
                if ((uint8_t)sub_141778590(this) != 0) {
                    sub_1436e39d0(v1->f0x9c_32);
                }
            }
        }
    }
    v75 = (struct s_142f84760_0 *)sub_1407e9040(this->f0x4a0_32);
    if (v75 != NULL) {
        sub_142f84760(v75, 0);
    }
    sub_142f84780(((char *)((void *)this)) + 2528);
    sub_142f84780(((char *)((void *)this)) + 2532);
    sub_1412f13c0(this, 0, 1);
    if (this->f0x700_64 != 0) {
        v76 = (struct s_142f828a0_49 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 1768)));
        if (v76 != NULL) {
            v77 = this->f0x6f8_16;
            if (v77 != 0) {
                v78 = 0;
                do {
                    sub_1453b5fd0(v76->f0x1790_32, ((void *)(v76->f0x1798_64)), *(uint32_u *)(this->f0x6f0_64 + (v78 << 2)), this->f0x700_64);
                    v78 = v78 + 1;
                } while (v77 != v78);
            }
        }
    }
    this->f0x6f8_16 = 0;
    this->f0x708_64 = 0;
    if (v24 != NULL) {
        v79 = v24->f0x9c_32;
        v80 = (struct s_142f828a0_50 *)sub_140f5f150(v79);
        if (v80 != NULL) {
            v81 = ((struct s_142f828a0_51 *)(*(ptr_u *)local_e0));
            if (v81 != NULL) {
                v82 = v81->f0x28c_32;
                v83 = v81->f0x280_16;
                *(uint64_u *)&local_e0[8] = v81->f0x278_64;
            } else {
                *(uint64_u *)&local_e0[8] = 0;
                v82 = 0;
                v83 = 0;
            }
            v84 = (struct s_142f828a0_52 *)sub_140d23460(v79);
            v85 = (v82 | v83) != 0;
            if (v84 != NULL) {
                sub_140019da0(v84->f0x280_32, local_a8);
                v86 = *(uint32_u *)local_a8 != 0;
            } else {
                v86 = 0;
            }
            v87 = (struct s_142655130_2 *)local_e8;
            if ((v85 | v86) == 1) {
                *(uint32_u *)&local_b8[8] = v83;
                *(uint64_u *)local_b8 = *(uint64_u *)&local_e0[8];
                *(uint32_u *)&local_b8[12] = 0;
                sub_142655130(((struct s_142655130_0 *)(local_a8)), v80->f0x10_64, v87, v82, ((uint64_t)(local_b8)));
                sub_14265a350(((struct s_142658e60_0 *)(local_a8)));
            }
        }
    }
    sub_1410bf100(this, (int16_t)this->f0x150_16 > -1);
    if ((uint8_t)sub_145ed0ff0(this) != 0) {
        this->f0xdc_8 = this->f0xdc_8 + 1;
        *(ptr_u *)local_d0 = this;
        *(ptr_u *)&local_d0[8] = v1;
        *(ptr_u *)local_a8 = local_d0;
        *(ptr_u *)&local_a8[8] = (void *)sub_142f847d0;
        *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
    }
    v88 = this->f0x150_64;
    if (!((v88 >> 9) & 1)) {
        this->f0x150_64 = v88 | 0x200;
    }
    if (v41 != NULL) {
        VCALL(v41, 52)(v41, local_f0);
    }
    sub_141c0a7e0(((struct s_1404f4ef0_43 *)(this)));
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}

int32_t class_1463b0070::vf33(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = this->f0x150_64;
    if (a3 != 0) {
        if ((v1 >> 19) & 1) {
            sub_142f81280(((struct s_1404f4ef0_43 *)(this)), 28, -1.0f);
            return sub_1458d65d0(this, 28);
        }
        v2 = 0x80000;
    } else {
        if (__builtin_expect(!!((v1 >> 18) & 1), 0)) {
            sub_142f81280(((struct s_1404f4ef0_43 *)(this)), 28, -1.0f);
            return sub_1458d65d0(this, 28);
        }
        v2 = 0x40000;
    }
    this->f0x150_64 = v1 | v2;
    sub_142f81280(((struct s_1404f4ef0_43 *)(this)), 28, -1.0f);
    return sub_1458d65d0(this, 28);
}

int8_t class_1463b0070::vf57()
{
    return (this->f0x138_8 & 8) == 0;
}

uint64_t sub_142f83510(struct s_142f83510_0 *a1)
{
    return a1->f0x6d0_64;
}

int8_t class_1463b0070::vf78(uint32_t a2)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v5;
    void *v4;

    if ((this->f0x138_8 & 8) == 0) {
        v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
        if (v1 <= 4) {
            if (((uint32_t)27 >> (v1 & 0x1f)) & 1) {
                return 1;
            }
        }
    }
    v2 = this->f0x68_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    do {
        if (v3 >= this->f0x68_32) goto continue_b8;
        v4 = *(ptr_u *)(((char *)((void *)this)) + (v3 << 3) + 32);
        if (v4 == NULL) goto continue_b8;
        v5 = VCALL(v4, 78)(v4, a2);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    continue_b8:
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    return 0;
}

uint64_t class_1463b0070::vf87()
{
    struct s_142f835a0_32 *v1;
    struct s_142f835a0_33 *v2;
    struct s_1450caf90_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint32_t v5, v6, v7, v8, v14, v21, v25, v27, v28, v30, v31, v37, v40, v41, v45, v47, v50, v52, v57;
    int32_t v9, v12, v32, v35, v51, v55;
    struct s_142f835a0_34 *v10;
    uint64_t v11, v22, v26, v29, v34, v42, v48, v54;
    struct s_1450cb0e0_0 *v13;
    void *v15, *v16, *v38, *v39, *v58, *v59;
    uint8_t v17, v18, v44, v46;
    struct s_142f835a0_35 *v19;
    bool v20;
    struct s_1450caf90_0 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_142f835a0_36 *v33;
    struct s_1452e2b10_0 *v36;
    struct s_142f835a0_37 *v43;
    uint16_t v49;
    struct s_142f835a0_38 *v53;
    struct s_1452e2b10_0 *v56;
    uint8_t local_60[12];
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_142f835a0_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    if (v1->f0x30_8 != 3) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142f835a0_33 *)sub_144da10f0(v1->f0x9c_32);
    v3 = (struct s_1450caf90_0 *)sub_1416a4a50(this);
    *(ptr_u *)local_60 = v3;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        sub_1450caf90(v3, local_60);
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
    }
    if ((this->f0xc1_8 & 0x40) != 0) {
        v5 = this->f0xd0_32;
        sub_1419270d0(((struct s_140438b20_0 *)(((char *)((void *)v2)) + 848)), (uint32_t)((int32_t)(v5 << 21) >> 21), (uint32_t)((int32_t)(v5 << 18) >> 29), (uint32_t)((int32_t)(v5 << 14) >> 28), 0x2b961543, ((uint64_t)(v4)));
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
    }
    if (v4 != NULL) {
        sub_1450cb0e0(v4, local_60);
    }
    if ((this->f0xc1_8 & 0x40) != 0) {
        v6 = this->f0xd0_32;
        v7 = this->f0x718_32;
        *(uint32_u *)local_60 = v7;
        v8 = ((uint32_t)((int32_t)(v6 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v6 << 18) >> 17) & 0xfffff000) | ((int32_t)(v6 << 21) >> 5));
        v9 = v2->f0x3d4_32;
        if (v9 >= 1) {
            v10 = ((struct s_14082eeb0_36 *)(((char *)((void *)v2)) + 984));
            v11 = (uint32_t)v9;
            do {
                if ((v10->f0x0_32 ^ v8) > 255) goto continue_b14;
                v12 = v10->f0x4_32;
                if (((uint32_t)v12 & 0x7fffffff) != 0x69504951) goto continue_b14;
                if (__builtin_expect(!!(v12 < 0), 0)) {
                    v13 = (struct s_1450cb0e0_0 *)v10->f0x8_64;
                    if (v13 == NULL) {
                        v14 = 0x69504951;
                    } else {
                        sub_1450cb0e0(v13, ((char *)((void *)v10)) + 8);
                        v14 = v10->f0x4_32 & 0x7fffffff;
                    }
                    v10->f0x8_64 = 0;
                    v10->f0x4_32 = v14;
                } else if (v10->f0x8_32 == v7) goto L_b19;
                v10->f0x8_32 = v7;
                goto L_b19;
            continue_b14:
                v10 = ((struct s_14082eeb0_36 *)(((char *)((void *)v10)) + 16));
                v11 = v11 - 1;
            } while (v11 != 0);
        }
        if ((uint32_t)v9 != v2->f0x3d0_32) {
            v2->f0x3d4_32 = v9 + 1;
            v15 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)v9 << 4);
            v16 = ((char *)(v15)) + 984;
            *(uint32_u *)v16 = v8 | 0xff;
            *(uint32_u *)(((char *)(v15)) + 988) = 0x69504951;
            sub_145ed0b80(((struct s_145ed0b80_0 *)(v16)), local_60);
        }
    }
L_b19:
    v17 = (this->f0x138_8 >> 3) & 1;
    v18 = v17;
    v19 = (struct s_142f835a0_35 *)sub_141778ed0(this->f0x158_64, this->f0x3a4_32);
    v20 = v19 == NULL;
    if (v20) {
        v21 = 0;
    } else {
        v22 = VCALL(v19, 6)(v19);
        v23 = (struct s_1450caf90_0 *)VCALL(v19, 10)(v19);
        *(ptr_u *)local_60 = v23;
        if (v23 == NULL) {
            v24 = NULL;
        } else {
            sub_1450caf90(v23, local_60);
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
        }
        if ((this->f0xc1_8 & 0x40) != 0) {
            v25 = this->f0xd0_32;
            sub_1419270d0(((struct s_140438b20_0 *)(((char *)((void *)v2)) + 848)), (uint32_t)((int32_t)(v25 << 21) >> 21), (uint32_t)((int32_t)(v25 << 18) >> 29), (uint32_t)((int32_t)(v25 << 14) >> 28), 0x447d0bd8, ((uint64_t)(v24)));
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
        }
        if (v24 != NULL) {
            sub_1450cb0e0(v24, local_60);
        }
        v21 = (uint32_t)v22 & 3;
        v18 = v17 | (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 98))(v19, 0)   << 1);
    }
    v26 = this->f0x150_64;
    v27 = this->f0xd0_32;
    v28 = this->f0xb10_32;
    v29 = sub_14134c740(((struct s_1404f4ef0_43 *)(this)), 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    if ((this->f0xc1_8 & 0x40) != 0) {
        v30 = this->f0xd0_32;
        *(uint32_u *)local_60 = v28;
        *(uint32_u *)&local_60[4] = v21;
        v31 = ((uint32_t)((int32_t)(v30 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v30 << 18) >> 17) & 0xfffff000) | ((int32_t)(v30 << 21) >> 5));
        *(uint8_t *)&local_60[8] = ((uint8_t)v29 << 4) | ((((v27 & 0x1fc0000) == 0x80000) << 3) | ((uint8_t)((v26 >> 38) & 1 ? 4 : (uint32_t)((uint8_t)(v26 >> 19) & 4)) | v18));
        v32 = v2->f0x4bc_32;
        if (v32 >= 1) {
            v33 = ((struct s_140e143b0_37 *)(((char *)((void *)v2)) + 1216));
            v34 = v32;
            do {
                if ((v33->f0x0_32 ^ v31) >= 256) goto continue_b33;
                v35 = v33->f0x4_32;
                if (((uint32_t)v35 & 0x7fffffff) != 0xe05311a) goto continue_b33;
                if (__builtin_expect(!!(v35 < 0), 0)) {
                    v36 = (struct s_1452e2b10_0 *)v33->f0x10_64;
                    if (v36 == NULL) {
                        v37 = 0xe05311a;
                    } else {
                        sub_1452e2b10(v36, v33->f0x8_16);
                        v37 = v33->f0x4_32 & 0x7fffffff;
                    }
                    v33->f0x10_64 = 0;
                    v33->f0x4_32 = v37;
                } else if (((v33->f0x10_32 ^ *(uint32_u *)&local_60[8]) | (v33->f0x8_64 ^ *(uint64_u *)local_60)) == 0) goto L_b39;
                v33->f0x8_64 = *(uint64_u *)local_60;
                v33->f0x10_32 = *(uint32_u *)&local_60[8];
                goto L_b39;
            continue_b33:
                v33 = ((struct s_140e143b0_37 *)(((char *)((void *)v33)) + 24));
                v34 = v34 - 1;
            } while (v34 != 0);
        }
        if (__builtin_expect(!!((uint32_t)v32 != v2->f0x4b8_32), 0)) {
            v2->f0x4bc_32 = v32 + 1;
            v38 = ((char *)((void *)v2)) + (uint64_t)(uint32_t)v32 * 24;
            v39 = ((char *)(v38)) + 1216;
            *(uint32_u *)v39 = v31 | 0xff;
            *(uint32_u *)(((char *)(v38)) + 1220) = 0xe05311a;
            sub_145ed0bd0(((struct s_145ed0bd0_0 *)(v39)), ((struct s_14001b020_1 *)(local_60)));
        }
    }
L_b39:
    local_48 = 0;
    local_50 = 0;
    sub_141778e60(((struct s_1404f4ef0_43 *)(this)), &local_48, &local_50);
    sub_14120a580(local_60, ((struct s_1403c5e10_32 *)(local_48)));
    v40 = *(uint32_u *)local_60;
    sub_14120a580(local_60, ((struct s_1403c5e10_32 *)(local_50)));
    v41 = *(uint32_u *)local_60;
    v42 = sub_1412eb2d0(this->f0x158_64, this->f0x3a4_32);
    v43 = (struct s_142f835a0_37 *)this->f0xab0_64;
    if (__builtin_expect(!!(v43 == NULL), 0)) {
        v44 = 0;
    } else {
        v44 = v43->f0x64_8 & 0x1f;
    }
    v45 = this->f0x150_32;
    if (v20) {
        v1 = NULL;
        v46 = 0;
    } else {
        v47 = ((uint32_t (*)(FD_ANYARGS))VCALL(v19, 6))(v19);
        if (v47 == 2) {
            v48 = v19->f0x18_64;
            if ((v19->f0x2948_64 >> 24) & 1) goto L_b48;
        } else if (v47 != 3) {
            v48 = v19->f0x18_64;
        } else {
            v49 = v19->f0x2942_16;
            v48 = v19->f0x18_64;
            if (((uint8_t)v49 & 4) != 0) goto L_b48;
        }
        v46 = 0;
        goto L_b51;
    L_b48:
        v46 = 64;
    L_b51:
        v1 = (struct s_142f835a0_32 *)(((v48 >> 49) & 0xffffffffffffff00) | ((uint8_t)(v48 >> 49) & 0x80));
    }
    if ((this->f0xc1_8 & 0x40) == 0) {
        return (uint64_t)v1;
    }
    v50 = this->f0xd0_32;
    *(uint32_u *)local_60 = v40;
    *(uint32_u *)&local_60[4] = v41;
    *(uint8_t *)&local_60[8] = v42;
    *(uint8_t *)&local_60[9] = ((uint8_t)(v45 >> 18) & 0x20) | v44 | (uint8_t)(uint64_t)v1 | v46;
    v51 = v2->f0x4bc_32;
    v52 = ((uint32_t)((int32_t)(v50 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v50 << 18) >> 17) & 0xfffff000) | ((int32_t)(v50 << 21) >> 5));
    if (v51 >= 1) {
        v53 = ((struct s_140e143b0_37 *)(((char *)((void *)v2)) + 1216));
        v54 = v51;
        do {
            if ((v53->f0x0_32 ^ v52) > 255) goto continue_b57;
            v55 = v53->f0x4_32;
            if (((uint32_t)v55 & 0x7fffffff) != 0x4dfc6a63) goto continue_b57;
            if (__builtin_expect(!!(v55 < 0), 0)) {
                v56 = (struct s_1452e2b10_0 *)v53->f0x10_64;
                if (v56 == NULL) {
                    v57 = 0x4dfc6a63;
                } else {
                    sub_1452e2b10(v56, v53->f0x8_16);
                    v57 = v53->f0x4_32 & 0x7fffffff;
                }
                v53->f0x10_64 = 0;
                v53->f0x4_32 = v57;
            } else {
                v1 = (struct s_142f835a0_32 *)(v53->f0x8_64 ^ *(uint64_u *)local_60);
                if (((v53->f0x10_32 ^ *(uint32_u *)&local_60[8]) | (uint64_t)v1) == 0) {
                    return (uint64_t)v1;
                }
            }
            v53->f0x10_32 = *(uint32_u *)&local_60[8];
            v1 = ((struct s_140051d40_34 *)(*(ptr_u *)local_60));
            v53->f0x8_64 = (uint64_t)v1;
            return (uint64_t)v1;
        continue_b57:
            v53 = ((struct s_140e143b0_37 *)(((char *)((void *)v53)) + 24));
            v54 = v54 - 1;
        } while (v54 != 0);
    }
    if ((uint32_t)v51 == v2->f0x4b8_32) {
        v1 = (struct s_142f835a0_32 *)(uint64_t)v52;
    } else {
        v2->f0x4bc_32 = v51 + 1;
        v58 = ((char *)((void *)v2)) + (uint64_t)(uint32_t)v51 * 24;
        v59 = ((char *)(v58)) + 1216;
        *(uint32_u *)v59 = v52 | 0xff;
        *(uint32_u *)(((char *)(v58)) + 1220) = 0x4dfc6a63;
        v1 = (struct s_142f835a0_32 *)sub_145ed0bd0(((struct s_145ed0bd0_0 *)(v59)), ((struct s_14001b020_1 *)(local_60)));
    }
    return (uint64_t)v1;
}

uint64_t sub_142f83c10(struct s_142f83c10_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    struct s_142f83c10_32 *v4;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 == 10), 0)) {
        v2 = 168;
    } else if (v1 == 45) {
        v2 = 176;
    } else {
        if (v1 != 125) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v2 = 168;
    }
    v4 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)a1)) + v2)));
    if (v4 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = ((int32_t)(v4->f0xd0_32 << 21) >> 21) - 343;
    if (__builtin_expect(!!(v5 > 59), 0)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = (uint64_t)0x880000000000001 >> ((uint8_t)v5 & 0x3f);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t sub_142f83c70(struct class_1463b0070 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    void *v2;
    struct s_142f83c70_32 *v3;
    struct s_142f83c70_33 *v4;

    v1 = (uint8_t)sub_14134c710(((struct class_1463ca1c0 *)(a1->f0x28_64)), a1->f0x68_32) ^ 1;
    if ((uint8_t)sub_14134c740(((struct s_1404f4ef0_43 *)(a1)), 0, v1, (a4 & 0xffffffffffffff00) | 1, 0) == 0) {
        return 0;
    }
    if ((a1->f0x138_8 & 8) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_141fec1b0(a1->f0xd0_32) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_142f83dd0(((struct s_1404f4ef0_43 *)(a1))) == 0) {
        return 0;
    }
    v2 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v2 != NULL) {
        v3 = (struct s_142f83c70_32 *)VCALL(v2, 96)(v2);
        if (v3 != NULL) {
            v4 = (struct s_142f83c70_33 *)sub_144ef65c0(((struct class_1463e5de0 *)(v3->f0x20_64)), v3->f0x9c_32, 0, 0, 1);
            if (v4 == NULL) {
                return 0;
            }
            return (uint32_t)((*(uint8_t *)(v4->f0x10_64 + 847) & 0x20) == 0);
        }
    }
    return 0;
}

int32_t sub_142f83d30(struct s_142f83d30_0 *a1, struct class_1463b0070 *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_142f83d30_32 *v4;
    int32_t v6;

    v1 = a1->f0x10_32;
    if (v1 == 10) {
        v2 = 168;
        v3 = 0;
    } else if (v1 == 45) {
        v2 = 176;
        v3 = 0;
    } else {
        if (v1 != 125) {
            return 0;
        }
        v2 = 168;
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v4 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)a1)) + v2)));
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    v6 = (int32_t)(v4->f0xd0_32 << 21) >> 21;
    if (v6 > 136) {
        if (__builtin_expect(!!(v6 == 137), 0)) {
            return v5;
        }
        if (__builtin_expect(!!(v6 == 354), 1)) {
            if (a2 != NULL && (a2->f0x154_8 & 1) != 0) {
                return v5;
            }
        } else if (v6 == 142) {
            return v3;
        }
    } else if (v6 == 13 || v6 == 40 || v6 == 133) {
        return v5;
    }
    return 0;
}

int32_t sub_142f83dd0(struct s_142f83dd0_0 *a1)
{
    void *v1;
    struct s_1412eb360_0 *v2;

    v1 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 2) {
            return 0;
        }
    }
    v2 = (struct s_1412eb360_0 *)sub_1416a4a50(a1);
    if (v2 == NULL) {
        return 0;
    }
    return sub_1412eb360(v2, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
}

void sub_142f83e30(struct class_1463b0070 *a1)
{
    uint64_t v1;
    struct s_142f83e30_32 *v2;
    uint8_t v3;
    struct s_142f83e30_33 *v4;
    uint32_t v5;
    uint32_t local_24;
    uint8_t local_20[32];

    v1 = a1->f0x158_64;
    if (!((v1 >> 45) & 1)) {
        a1->f0x158_64 = v1 | 0x200000000000;
        v2 = (struct s_142f83e30_32 *)sub_1416a4a50(a1);
        if (v2 != NULL) {
            v3 = v2->f0x30_8;
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
            v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            local_24 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)local_20 = &local_24;
            *(ptr_u *)&local_20[8] = (void *)sub_142f88fa0;
            *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
        }
    }
    return;
}

uint64_t sub_142f83ee0(void *a1)
{
    return sub_142f88f60(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 0);
}

void sub_142f83ef0(struct s_142f83ef0_0 *a1, uint8_t a2)
{
    struct s_142f83ef0_32 *v1, *v3, *v4;
    bool v2;
    uint64_t v5;
    struct s_142f83ef0_33 *v6;
    struct s_142f83ef0_34 *v7;
    uint8_t v8, v14, v20, v26;
    struct s_142f83ef0_35 *v9;
    uint32_t v10, v11, v12, v13, v16, v17, v18, v19, v22, v23, v25, v28;
    struct s_142f83ef0_36 *v15;
    struct s_142f83ef0_37 *v21;
    struct s_142f83ef0_38 *v24;
    struct s_142f83ef0_39 *v27;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[32];

    if ((a1->f0x138_8 & 8) == 0) {
        return;
    }
    v1 = (struct s_142f83ef0_32 *)a1->f0x10_64;
    v2 = a2 != 0;
    v3 = v2 ? NULL : v1;
    v4 = v2 ? v1 : NULL;
    v5 = sub_1416a4a50(a1);
    v6 = (struct s_142f83ef0_33 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (((v5 == (uint64_t)v3) | (v5 == 0)) == 0) {
        if (a2 != 0 && (*(uint8_t *)(v5 + 237) & 1) != 0) {
            return;
        }
        if (v6 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6)   == 2 && (v6->f0x2949_8 & 0x10) != 0) {
                return;
            }
        }
        sub_141778e60(a1, &local_78, &local_80);
        v7 = (struct s_142f83ef0_34 *)local_78;
        if (v7 == NULL) {
            if (v3 != NULL) {
                if (VCALL(v3, 95)(v3, 0)   == v5) {
                    return;
                }
            }
        } else if ((v7->f0x106_8 & 8) != 0 && *(uint8_t *)(v5 + 48) == 3) {
            return;
        }
        if (__builtin_expect(!!(!v2), 0)) {
            if ((uint8_t)sub_141472770(((struct s_1401329f0_0 *)(v7)), ((void *)(local_80))) != 0 && (a1->f0x151_8 & 8) != 0) goto L_b24;
        }
        v8 = *(uint8_t *)(v5 + 48);
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = ((uint32_t)v8 & 0x1f) << 17;
        v11 = (uint32_t)((v5 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) << 5;
        if (v3 == NULL) {
            v13 = 0x1ffff;
        } else {
            v14 = v3->f0x30_8;
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
            v16 = (uint32_t)(((uint64_t)v3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        }
        v17 = v12 & 0xffc00000;
        v18 = v11 | v10;
        if (v4 == NULL) {
            v19 = 0x1ffff;
        } else {
            v20 = v4->f0x30_8;
            v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
            v22 = (uint32_t)(((uint64_t)v4 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
            v19 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
        }
        v23 = v18 | v17;
        v24 = (struct s_142f83ef0_38 *)sub_1412f15d0(a1->f0x158_64, a1->f0x3a4_32);
        if (v24 == NULL) {
            v25 = 0x1ffff;
        } else {
            v26 = v24->f0x30_8;
            v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3))));
            v28 = (uint32_t)(((uint64_t)v24 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
            v25 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)local_70 = v23;
        *(uint32_u *)&local_70[4] = v25;
        *(ptr_u *)local_60 = local_70;
        *(ptr_u *)&local_60[8] = (void *)sub_142f88a00;
        *(uint32_u *)&local_70[8] = v13;
        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
        *(uint32_u *)&local_70[12] = v19;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
    }
L_b24:
    if (v6 != NULL) {
        sub_142f88bf0(((struct s_142f88bf0_0 *)(v6)), v3, v4);
    }
    return;
}

void sub_142f841a0(struct class_1463b57f0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142f841a0_32 *v2;
    void *v6;
    uint64_t v7, v10;
    struct s_142f841a0_33 *v8;
    struct s_142f841a0_34 *v9;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = a1->f0x2988_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147f0aa30));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    sub_141a2f870(((struct s_14151d2b0_0 *)(((char *)(v6)) + v3 * v2->f0x8_32)));
                }
            }
        }
    }
    v7 = sub_14177cea0(a1);
    v8 = (struct s_142f841a0_33 *)sub_14134cfa0(((struct class_1463b5c60 *)(a1)), 0);
    if (((v7 == 0) | (v8 == NULL)) == 0) {
        if (((uint64_t)(sub_144de6230(v8->f0x9c_32))) == v7) {
            *(ptr_u *)local_38 = &local_40;
            local_40 = (uint64_t)v8;
            *(ptr_u *)&local_38[8] = (void *)sub_142f88160;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_38)));
        }
    }
    ((struct class_1463b4f30 *)(a1))->sub_14194aca0();
    v9 = (struct s_142f841a0_34 *)sub_1412eaae0(((struct s_14006a130_0 *)(a1->f0x80_64)));
    if (v9 != NULL) {
        sub_142f88170(((struct s_1404f4ef0_43 *)(v9)));
        v10 = v9->f0x150_64;
        if ((~(uint32_t)v10 & 0x400004) != 0) {
            v9->f0x150_64 = v10 | 0x400004;
        }
    }
    return;
}

struct s_142f842c0_16 *sub_142f842c0(struct s_142f842c0_0 *a1)
{
    struct s_142f842c0_16 *v1;

    v1 = (struct s_142f842c0_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x440_8 = v1->f0x440_8 & 0xf0;
    }
    return v1;
}

void sub_142f842f0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142f842f0_32 *v2;
    void *v6;
    uint64_t v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = (uint64_t)v6 + v3 * v2->f0x8_32 + 297;
            *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
        }
    }
    return;
}

void sub_142f84340(struct s_142f84340_0 *a1, void *a2)
{
    struct s_1400746e0_0 *v1;
    uint8_t v2;
    struct s_142f84340_32 *v3;
    uint32_t v4, v5;
    uint32_t local_4c;
    uint8_t local_48[20];
    uint8_t local_30[32];

    if (a1 == NULL) {
        return;
    }
    if (*(uint32_u *)a2 != 0) {
        sub_1406e2d90(a1, 0);
        v1 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
        if (v1 != NULL) {
            local_4c = 0;
            if ((uint8_t)sub_1400746e0(v1, *(uint32_u *)a2, &local_4c) != 0) {
                v2 = a1->f0x30_8;
                v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
                v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_48 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
                v5 = local_4c;
                *(ptr_u *)&local_48[8] = a2;
                *(ptr_u *)local_30 = local_48;
                *(ptr_u *)&local_30[8] = (void *)sub_142f87f50;
                *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                *(uint32_u *)&local_48[16] = v5;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            }
        }
    }
    return;
}

void sub_142f84430(struct s_142f84430_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1;
    uint32_t v2, v5, v7, v11, v20, v22, v25, v28, v31;
    struct s_142f84430_34 *v3;
    struct s_142f84430_35 *v4;
    struct s_142f84430_36 *v6;
    uint8_t v8, v9, v17, v23, v24, v27, v29;
    struct s_142f84430_37 *v10;
    struct s_142f84430_39 *v12;
    struct s_143046060_0 *v13;
    struct s_142f84430_33 *v14, *v15, *v18;
    struct s_142f84430_32 *v16;
    uint64_t v19, v26;
    struct s_142f84430_38 *v21;
    struct s_142f874a0_1 *v30;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_74;
    uint8_t local_70[32];
    uint8_t local_50[14];

    sub_1412ea550(a1, &local_88, &local_80);
    if (a2 != 0 && a2 != 0x2cbca648) {
        v1 = (void *)a1->f0x2538_64;
        v2 = a1->f0x2540_32;
        v3 = (struct s_142f84430_34 *)sub_1419cdf40(v1, v2, a2);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            sub_142f877c0(v1, v2, a2); return;
        }
        v4 = (struct s_142f84430_35 *)v3->f0x10_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = v4->f0x104_32;
            if (v5 != 0) {
                v6 = (struct s_142f84430_36 *)local_88;
                if (v6 != NULL) {
                    v7 = v6->f0x104_32;
                    if (((uint8_t)v7 & 8) != 0) {
                        v8 = 1;
                        v9 = (v7 & 0x10) >> 4;
                        goto L_b46;
                    }
                }
                v10 = (struct s_142f84430_37 *)local_80;
                if (v10 == NULL) {
                    v8 = 0;
                    v9 = 0;
                } else {
                    v11 = v10->f0x144_32;
                    if ((v11 >> 28) & 1) {
                        v8 = 1;
                    } else if ((v11 >> 29) & 1) {
                        v8 = a1->f0x18_64 >> 46;
                    } else {
                        v8 = 0;
                    }
                    v9 = (v11 >> 30) & 1;
                }
                if (a3 != 0) {
                    if ((v8 & 1) == 0) {
                        v8 = (v3->f0x60_8 & 4) != 0 ? (uint32_t)v8 : 1;
                    }
                }
            L_b46:
                sub_142f874a0(&local_74, ((struct s_1400016d0_33 *)(v3->f0x0_64)), v5, 0);
                sub_142f87620(((struct s_1400016d0_33 *)(v3->f0x0_64)), local_74, v8 & 1, v9);
                v3->f0x60_8 = v3->f0x60_8 | 4;
                return;
            }
        }
        v12 = (struct s_142f84430_39 *)v3->f0x0_64;
        if (v12 == NULL) {
            sub_142f877c0(v1, v2, a2); return;
        }
        if ((v12->f0xed_8 & 1) == 0) {
            sub_142f877c0(v1, v2, a2); return;
        }
        v13 = (struct s_143046060_0 *)sub_141564050(v12);
        if (v13 == NULL) {
            sub_142f877c0(v1, v2, a2); return;
        }
        if ((a1->f0x10_8 & 1) != 0) {
            v14 = (struct s_142f84430_33 *)a1->f0x28_64;
        } else {
            v14 = (struct s_142f84430_33 *)sub_14134d000(a1);
        }
        if (v14 == NULL) {
            v15 = NULL;
        } else {
            v15 = v14->f0x30_8 == 3 ? v14 : NULL;
        }
        sub_143046060(v13, 1, v15, 1); return;
    }
    v16 = (struct s_142f84430_32 *)local_80;
    if (v16 == NULL) {
        return;
    }
    v17 = a1->f0x10_32;
    if (__builtin_expect(!!((v17 & 1) == 0), 0)) {
        v18 = (struct s_142f84430_33 *)sub_14134d000(a1);
        v19 = 652;
    } else {
        v19 = 648;
        v18 = (struct s_142f84430_33 *)a1->f0x28_64;
    }
    v20 = *(uint32_u *)(((char *)((void *)v16)) + v19);
    v21 = (struct s_142f84430_38 *)local_88;
    if (v21 != NULL) {
        v22 = v21->f0x104_32;
        if (((uint8_t)v22 & 8) != 0) {
            v23 = (uint8_t)v22 >> 4;
            v24 = 1;
            goto L_b29;
        }
    }
    v25 = v16->f0x144_32;
    if ((v25 >> 28) & 1) {
        v24 = 1;
    } else if ((v25 >> 29) & 1) {
        v26 = a1->f0x18_64;
        v24 = (uint8_t)(v26 >> 46) & 1;
    } else {
        v24 = 0;
    }
    v23 = v25 >> 30;
L_b29:
    v27 = v23 & 1;
    v28 = v24;
    v29 = a3 == 0 ? v28 : (v24 != 0 ? v28 : ((a1->f0x1e_8 & 2) != 0 ? v28 : 1));
    if (((v20 == 0) & v17) != 1) {
        sub_142f874a0(local_70, v18, v20, 0);
        sub_142f87620(v18, *(uint32_u *)local_70, v29, v27);
    } else {
        v30 = (struct s_142f874a0_1 *)sub_14134d000(a1);
        sub_142f874a0(local_70, v30, v16->f0x28c_32, a3);
        v31 = *(uint32_u *)local_70;
        if (__builtin_expect(!!(((v31 != 0) & (v30 != NULL)) == 1), 1)) {
            *(ptr_u *)local_50 = v30;
            *(uint32_u *)&local_50[8] = v31;
            *(uint8_t *)&local_50[12] = v29;
            *(ptr_u *)local_70 = local_50;
            *(ptr_u *)&local_70[8] = (void *)sub_142f877f0;
            *(uint8_t *)&local_50[13] = v27;
            *(ptr_u *)&local_70[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_70[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_70)));
        }
    }
    a1->f0x18_64 = a1->f0x18_64 | 0x2000000000000;
    return;
}

void sub_142f84760(struct s_142f84760_0 *a1, uint8_t a2)
{
    a1->f0x18_64 = ((uint32_t)a2 << 6) | (a1->f0x18_64 & 0xffffffffffffffbf);
    sub_14194ad10(a1); return;
}

void sub_142f84780(void *a1)
{
    uint32_t v1;
    uint32_t local_2c;
    uint8_t local_28[32];

    v1 = *(uint32_u *)a1;
    *(ptr_u *)local_28 = &local_2c;
    *(ptr_u *)&local_28[8] = (void *)sub_142f853f0;
    *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    local_2c = v1;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    *(uint32_u *)a1 = 0xffffffff;
    return;
}

void sub_142f847d0(struct s_142f847d0_0 *a1)
{
    struct s_142f847d0_32 *v1;

    v1 = (struct s_142f847d0_32 *)a1->f0x0_64;
    sub_142f847f0(((struct s_142f847f0_0 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    return;
}

void sub_142f847f0(struct s_142f847f0_0 *a1, struct s_142f847f0_1 *a2)
{
    void *v1;
    uint32_t v2;
    struct s_1453d8250_0 *v3;
    uint8_t v4;
    uint64_t v5;

    if (a2 == NULL) {
        return;
    }
    if ((a1->f0xc0_8 & 0x20) != 0) {
        return;
    }
    v1 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 54))(v1, a2)   != 0) {
            return;
        }
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144e23920(v2) != 0) {
        sub_142f848f0(a2, 0); return;
    }
    v3 = (struct s_1453d8250_0 *)sub_144eda820(v2);
    if (v3 == NULL) {
        if ((uint8_t)sub_144e71090(v2) == 0) {
            return;
        }
        v4 = 0;
    } else {
        v5 = sub_1453d8250(v3, 0, 0, 1);
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e71090)(v2, 0, 0)   == 0) {
            if ((uint8_t)v5 == 0) {
                return;
            }
            ((void (*)(FD_ANYARGS))sub_142f85040)(a2, 0, 0); return;
        }
        v4 = v5;
    }
    sub_142f84c70(a2, (uint8_t)((a1->f0x138_32 & 4) >> 2), v4); return;
}

void sub_142f848f0(struct s_142f848f0_0 *a1, uint8_t a2)
{
    uint128_t v1, v2, v4;
    uint64_t v3, v7, v8, v9, v10, v13, v17, v23, v25, v27;
    int32_t v5, v12, v20, v21, v22, v24, v26;
    struct s_142f848f0_35 *v6;
    bool v11, v28;
    void *v14, *v15, *v16;
    struct class_146216120 *v18;
    struct s_142f848f0_36 *v19;
    uint8_t local_a8[60];
    uint8_t local_68[60];

    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        sub_142f85140(a1, 1, 0);
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v1 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_a8[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_a8[32] = v1;
    *(ptr_u *)local_a8 = local_a8;
    *(uint32_u *)&local_a8[8] = 0;
    *(uint32_u *)&local_a8[24] = 0;
    *(uint8_t *)&local_a8[28] = 0;
    *(uint64_u *)&local_a8[16] = 0xffffffff00000000;
    *(uint32_u *)&local_a8[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_a8)));
    if (a2 != 0) {
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v2 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_68[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_68[32] = v2;
        *(ptr_u *)local_68 = local_68;
        *(uint32_u *)&local_68[8] = 8;
        *(uint32_u *)&local_68[24] = 0;
        *(uint8_t *)&local_68[28] = 0;
        *(uint64_u *)&local_68[16] = 0xffffffff00000000;
        *(uint32_u *)&local_68[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
        v3 = *(uint64_u *)&local_68[48];
        *(v256_u *)local_a8 = *(v256_u *)local_68;
        v4 = *(uint128_u *)&local_68[32];
        *(uint64_u *)&local_a8[48] = v3;
        v5 = *(uint32_u *)&local_68[56];
        *(uint128_u *)&local_a8[32] = v4;
        *(ptr_u *)local_a8 = local_a8;
        *(uint32_u *)&local_a8[56] = v5 | 0x12;
        sub_140332520(((struct class_1462e6510 *)(a1)), ((struct s_1403315c0_1 *)(local_a8)));
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (__builtin_expect(!!(v7 == v10), 0)) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v15))->ctor(0x80102, 0);
            v16 = ((char *)(v15)) + 304;
            v17 = *(uint64_u *)v16;
            if (!((v17 >> 12) & 1)) {
                *(uint64_u *)v16 = v17 | 0x1000;
            }
            v18 = (struct class_146216120 *)sub_140871a00();
            if (v18 != NULL) {
                ((struct class_146216120 *)(v18))->ctor(2, ((struct s_1400016d0_33 *)(v15)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 466, ((uint64_t)(local_a8)), 0, 0, 0);
                sub_140871790(a1->f0x9c_32, v18);
                sub_142f85140(a1, 1, 0);
                return;
            }
            sub_141aed920(((struct s_141120aa0_48 *)(v15)));
            v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v20 = ((uint64_t)v15 - v19->f0x0_64) / v19->f0x8_32;
            v21 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
            v22 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
            v23 = v19->f0x20_64;
            v24 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
            v25 = v22 & 0x1ffff;
            v26 = v22 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v19->f0x28_64 + (v25 << 2)) = ((uint32_t)v23 & 0x1ffff) | v26;
                v27 = atomic_cas64((uint64_t)&v19->f0x20_64, v23, (v23 & 0xffffffff00000000) + v25 + 0x100000000);
                v28 = v23 == v27;
                if (v23 != v27) {
                    v23 = v28 ? v23 : v27;
                } else {
                    break;
                }
            }
            if (v19->f0x18_64 == 0) {
                sub_142f85140(a1, 1, 0);
                return;
            }
            sub_140189080(v19, v15);
            sub_142f85140(a1, 1, 0);
            return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_142f84c70(struct s_142f84c70_0 *a1, uint8_t a2, uint8_t a3)
{
    uint128_t v1, v28;
    struct s_142f84c70_34 *v2;
    uint64_t v3, v4, v5, v6, v9, v14, v15, v16, v22, v24, v26;
    bool v7, v27;
    int32_t v8, v19, v20, v21, v23, v25;
    void *v10, *v11, *v12, *v13;
    struct class_146216120 *v17;
    struct s_142f84c70_36 *v18;
    uint8_t local_b0[60];
    uint8_t local_70[60];

    if (__builtin_expect(!!((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0), 0)) {
        sub_142f85140(a1, 1, 0);
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v1 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_b0[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_b0[32] = v1;
    *(ptr_u *)local_b0 = local_b0;
    *(uint32_u *)&local_b0[8] = 0;
    *(uint32_u *)&local_b0[24] = 0;
    *(uint8_t *)&local_b0[28] = 0;
    *(uint64_u *)&local_b0[16] = 0xffffffff00000000;
    *(uint32_u *)&local_b0[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_b0)));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_b0[56] = *(uint32_u *)&local_b0[56] | 0x112;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v11))->ctor((uint64_t)((uint32_t)a2 << 8) | 0x80, 0);
            v12 = ((char *)(v11)) + 392;
            *(v256_u *)v12 = *(v256_u *)local_b0;
            *(uint128_u *)(((char *)(v11)) + 424) = *(uint128_u *)&local_b0[32];
            *(uint64_u *)(((char *)(v11)) + 440) = *(uint64_u *)&local_b0[48];
            *(uint32_u *)(((char *)(v11)) + 448) = *(uint32_u *)&local_b0[56];
            *(ptr_u *)v12 = v12;
            v13 = ((char *)(v11)) + 304;
            v14 = *(uint64_u *)v13;
            v15 = v14 | 0x1000;
            v16 = (v14 >> 28) & 1 ? v15 & 0xffffffffefffffff : v15;
            if (((uint32_t)v14 & 0x10001000) != 4096) {
                *(uint64_u *)v13 = v16;
            }
            if ((uint8_t)(((uint32_t)v16 & 0x20) >> 5) != a3) {
                *(uint64_u *)v13 = ((uint32_t)a3 << 5) | (v16 & 0xffffffffffffffdf);
            }
            v17 = (struct class_146216120 *)sub_140871a00();
            if (v17 == NULL) {
                sub_141aed920(((struct s_141120aa0_48 *)(v11)));
                v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v19 = ((uint64_t)v11 - v18->f0x0_64) / v18->f0x8_32;
                v20 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
                v21 = v20 < 0xfffe0000 ? v20 + 0x20000 : (v19 & 0x1ffff) | 0x20000;
                v22 = v18->f0x20_64;
                v23 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                v24 = v21 & 0x1ffff;
                v25 = v21 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v18->f0x28_64 + (v24 << 2)) = ((uint32_t)v22 & 0x1ffff) | v25;
                    v26 = atomic_cas64((uint64_t)&v18->f0x20_64, v22, (v22 & 0xffffffff00000000) + v24 + 0x100000000);
                    v27 = v22 == v26;
                    if (v22 != v26) {
                        v22 = v27 ? v22 : v26;
                    } else {
                        break;
                    }
                }
                if (v18->f0x18_64 == 0) {
                    sub_142f85140(a1, 1, 0);
                    return;
                }
                sub_140189080(v18, v11);
                sub_142f85140(a1, 1, 0);
                return;
            }
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v28 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_70[32] = v28;
            *(ptr_u *)local_70 = local_70;
            *(uint32_u *)&local_70[8] = 0;
            *(uint32_u *)&local_70[24] = 0;
            *(uint8_t *)&local_70[28] = 0;
            *(uint64_u *)&local_70[16] = 0xffffffff00000000;
            *(uint32_u *)&local_70[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
            ((struct class_146216120 *)(v17))->ctor(2, ((struct s_1400016d0_33 *)(v11)), 0, 463, ((uint64_t)(local_70)), 0, 0, 0);
            sub_140871790(a1->f0x9c_32, v17);
            sub_142f85140(a1, 1, 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_142f85040(struct s_140a34eb0_1 *a1, uint8_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v9, v13;
    struct s_142f85040_32 *v2;
    bool v7;
    uint32_t v8;
    void *v10, *v11, *v12;

    v1 = ((uint64_t)(sub_140a34eb0(((struct s_140a34d00_32 *)(*(uint64_u *)&g_14ab7f988)), a1, 2)));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v11))->ctor(((void *)(v1)));
            if (a2 != 0) {
                v12 = ((char *)(v11)) + 2472;
                v13 = *(uint64_u *)v12;
                if (((uint8_t)v13 & 8) == 0) {
                    *(uint64_u *)v12 = v13 | 8;
                }
            }
            sub_141a88f90(a1, ((struct s_1400016d0_33 *)(v11)));
            sub_142f85140(a1, 1, 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

uint64_t sub_142f85140(struct s_142f85140_0 *a1, uint8_t a2, uint8_t a3)
{
    int8_t v1;
    struct s_1458ae6e0_0 *v2;
    uint64_t v3;

    v1 = a1->f0x30_8;
    if (v1 == 2) {
        if (a2 == 0) {
            v2 = (struct s_1458ae6e0_0 *)(uint64_t)v1;
        } else {
            v2 = (struct s_1458ae6e0_0 *)sub_144fe39f0(a1->f0x9c_32);
            if (v2 != NULL) {
                v2 = (struct s_1458ae6e0_0 *)sub_143d673d0(v2, 1);
            }
        }
        if (a3 != 0) {
            v2 = (struct s_1458ae6e0_0 *)sub_14066f0d0(a1->f0x9c_32);
            if (v2 != NULL) {
                *(uint8_t *)(((char *)((void *)v2)) + 448) = *(uint8_t *)(((char *)((void *)v2)) + 448) | 1;
            }
        }
    } else if (v1 == 4) {
        if (__builtin_expect(!!(a2 == 0), 0)) {
            v2 = (struct s_1458ae6e0_0 *)(uint64_t)v1;
        } else {
            v2 = (struct s_1458ae6e0_0 *)sub_1452feab0(a1->f0x9c_32);
            if (v2 != NULL) {
                v2 = (struct s_1458ae6e0_0 *)sub_143b0fcf0(v2);
            }
        }
        if (a3 != 0) {
            v2 = (struct s_1458ae6e0_0 *)sub_1405e5f00(a1->f0x9c_32);
            if (v2 != NULL) {
                return sub_141063c80(((struct class_14651e490 *)(v2)), 1, 0);
            }
        }
    } else {
        if (v1 != 3) {
            return v1;
        }
        if (__builtin_expect(!!(a2 == 0), 1)) {
            v2 = (struct s_1458ae6e0_0 *)(uint64_t)v1;
        } else {
            v2 = (struct s_1458ae6e0_0 *)sub_144fa1860(a1->f0x9c_32);
            if (v2 != NULL) {
                v2 = (struct s_1458ae6e0_0 *)sub_1458ae6e0(v2);
            }
        }
        if (a3 != 0) {
            v2 = (struct s_1458ae6e0_0 *)sub_144f12500(a1->f0x9c_32);
            if (v2 != NULL) {
                v3 = sub_14123d500(((struct class_14651e490 *)(v2)));
                *(uint8_t *)(((char *)((void *)v2)) + 532) = *(uint8_t *)(((char *)((void *)v2)) + 532) & 0xbf;
                v2 = (struct s_1458ae6e0_0 *)v3;
            }
        }
    }
    return (uint64_t)v2;
}

void sub_142f85250(struct s_142d4f890_0 *a1, struct s_142f85250_1 *a2, struct s_14302d9a0_1 *a3, uint32_t a4, uint64_t a5)
{
    struct s_142d4fb80_2 *v1;
    uint8_t v2, v3;
    uint32_t v4;

    v1 = (struct s_142d4fb80_2 *)a5;
    if (((a2 == NULL) | (a3 == NULL)) != 0) {
        return;
    }
    v2 = a2->f0x30_8;
    if (v2 != 3) {
        v3 = v2;
    } else {
        v4 = *(uint32_u *)(a2->f0x20_64 + 612);
        if ((uint8_t)sub_144ead9e0(v4) == 0) {
            return;
        }
        sub_142d4f850(a1, a2, v1);
        v3 = a2->f0x30_8;
    }
    if (a4 == 1 && v3 == 4) {
        sub_14302d9a0(a1, a3); return;
    }
    return;
}

void sub_142f852e0(struct s_142f852e0_0 *a1, struct s_142f852e0_1 *a2)
{
    struct s_142f852e0_32 *v1;
    struct s_142f852e0_33 *v2;
    uint64_t v3;
    uint32_t v4, v5, v8, v9;
    uint8_t v6;
    void *v7;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142f852e0_32 *)sub_141fefb30(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142f852e0_33 *)a2->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    if ((uint8_t)sub_143affbf0(a1, ((struct s_140073c90_33 *)(v1)), v3) == 0) {
        return;
    }
    v4 = v1->f0x114_32;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = (void *)sub_14047cb80(v1, v5);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 9))(v7, 0, a1, 1, 0)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 11))(v7, 0, a1)   != 0) goto L_b13;
            }
            VCALL(v7, 10)(v7, 0, a1, 0);
            v8 = v5 + 1;
            if (v8 != v4) {
                v5 = v8;
                v6 = 1;
                continue;
            }
            break;
        }
    L_b13:
        v9 = v5 + 1;
        if (v4 == v9) {
            if ((v6 & 1) != 0) break;
            return;
        }
        v5 = v9;
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        sub_144138a90(((struct class_1462e68f0 *)(a1)), v1->f0x8_32, 0); return;
    }
    return;
}

uint64_t sub_142f853f0(void *a1)
{
    uint32_t local_4;

    local_4 = *(uint32_u *)a1;
    return sub_1412fff20(&local_4, 0);
}

void sub_142f85410(struct s_142f85410_0 *a1, uint32_t a2)
{
    if (a1->f0x5d0_32 != a2) {
        a1->f0x5d0_32 = a2;
    }
    return;
}

int8_t sub_142f85420(void *a1, struct s_142f85420_1 *a2, struct s_142f85420_2 *a3, struct s_142f856f0_0 *a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    struct s_142f85420_32 *v1;
    uint32_t v2, v4, v8, v9, v10, v11, v12;
    bool v3, v6;
    uint8_t v5, v17;
    struct s_142f85420_33 *v7;
    struct s_142f85420_34 *v13;
    struct s_14149f390_0 *v14;
    uint64_t v15, v18, v19;
    struct s_1424b7c50_0 *v16;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;

    local_68 = (uint64_t)a1;
    v1 = (struct s_142f85420_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a2, 0);
    sub_14059ed50(&local_5c, a2);
    v2 = local_5c;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 0;
    }
    local_74 = v2;
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = v1->f0x3c_32;
        v5 = (v1->f0xa0_8 & 8) >> 3;
    }
    local_70 = a6;
    v6 = a3 == NULL;
    if (!v6) {
        v7 = (struct s_142f85420_33 *)a3->f0x10_64;
        if (v7 != NULL) {
            v8 = v7->f0x110_32;
            if (v8 != 0) {
                if (a6 != 0) {
                    v9 = v8;
                    v4 = v9;
                    goto L_b21;
                }
                v10 = v8;
                goto L_b14;
            }
        }
    }
    if (sub_144fa4e80(a2->f0x9c_32) != 0) {
        sub_140100720(&local_60, a2);
        v4 = local_60;
    }
    if (((a3 != NULL) & (a6 == 0)) == 0) {
        if (__builtin_expect(!!(!v6), 0)) {
            v7 = (struct s_142f85420_33 *)a3->f0x10_64;
            goto L_b21;
        }
    } else {
        v7 = (struct s_142f85420_33 *)a3->f0x10_64;
        if (v7 != NULL) {
            v10 = v4;
            goto L_b14;
        }
        local_70 = 0;
    }
    v7 = NULL;
    goto L_b21;
L_b14:
    if ((uint8_t)sub_14182f020(((struct s_1403c84d0_34 *)(((char *)((void *)v7)) + 128))) == 0) {
        v4 = v10;
    } else {
        local_70 = v7->f0x80_32;
        v4 = v10;
    }
L_b21:
    v11 = a7;
    v12 = local_74;
    if (a4 == NULL) {
        v13 = (struct s_142f85420_34 *)local_68;
        v14 = (struct s_14149f390_0 *)sub_140d6b730(v13->f0x9c_32, 0, 0);
        if (v14 != NULL) {
            if ((uint8_t)sub_14149f390(v14, 0, 0) != 0) {
                if ((uint8_t)sub_14306b660(v14) != 0) {
                    sub_143076480(v14, 1);
                }
            }
        }
        v15 = ((uint64_t)(sub_1424b81b0(v13, a2, v1->f0xdc_32, v12, v4, v5, (uint32_t)local_70, v11, ((uint64_t)(v7)))));
        if (__builtin_expect(!!(v15 != 0), 0)) {
            return 1;
        }
    } else {
        v16 = (struct s_1424b7c50_0 *)sub_142f856f0(a4);
        if (v16 == NULL) {
            return 0;
        }
        v17 = a5;
        if (v3) {
            v18 = 0;
        } else {
            v18 = v1->f0xdc_32;
        }
        v19 = sub_1424b7c50(v16, ((struct s_1400016d0_33 *)(local_68)), a2, v18, v12, v4, v5, v17, (uint32_t)local_70, v11, ((uint64_t)(v7)), ((uint64_t)(a4)));
        if ((uint8_t)v19 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_142f85680(struct s_142f85680_0 *a1, uint8_t a2)
{
    struct s_142f85680_32 *v1;
    uint32_t v2;

    v1 = (struct s_142f85680_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if ((uint8_t)((v2 >> 9) & 1) != a2) {
            v1->f0x10_32 = (v2 & 0xfffffdff) | ((uint32_t)a2 << 9);
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 9); return;
            }
        }
    }
    return;
}

void *sub_142f856f0(struct s_142f856f0_0 *a1)
{
    struct class_1461f5dd0 *v1;

    v1 = (struct class_1461f5dd0 *)a1->f0xa50_64;
    if (v1 == NULL) {
        v1 = (struct class_1461f5dd0 *)sub_144f97130(368);
        if (v1 != NULL) {
            ((struct class_1461f5dd0 *)(v1))->ctor();
        }
        a1->f0xa50_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

__regs_t sub_142f85730(struct class_1463b0070 *a1, struct s_142f85730_1 *a2)
{
    uint128_t xmm0;
    struct s_142f85730_33 *v1;
    struct s_142f85730_32 *v2;
    struct s_142f85730_34 *v3;
    bool v4;
    uint64_t v5, v9, v10, v14;
    struct s_142f85730_35 *v6;
    int32_t v7;
    void *v8;
    uint8_t v11, v13;
    struct s_1410bf550_0 *v12;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = (struct s_142f85730_33 *)sub_1403e33e0(a2->f0x4_32);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (struct s_142f85730_32 *)a1->f0x10_64;
    v1 = (struct s_142f85730_33 *)((uint64_t (*)(FD_ANYARGS))sub_1416a4a50)(a1,   &xmm0);
    if (__builtin_expect(!!(v2 == NULL || v1 == NULL), 0)) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    if (__builtin_expect(!!(v2->f0x30_8 != 3), 0)) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v3 = (struct s_142f85730_34 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    v4 = v3 == NULL;
    if (!v4) {
        v5 = VCALL(v3, 100)(v3, v2, v1,   &xmm0);
        if ((uint8_t)v5 == 0) {
            return __regs(  v5,   xmm0);
        }
    }
    if (v1->f0x30_8 == 3) {
        if ((uint8_t)sub_145264770(v1->f0x9c_32, 3) != 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14142f3c0)(v1, 3)   == 0) goto L_b18;
            v6 = (struct s_142f85730_35 *)((void * (*)(FD_ANYARGS))sub_142f85980)(a1, 3);
            sub_142debc20(((struct s_14011cb40_33 *)(local_58)), v1);
            v7 = v6->f0x100_32;
            v6->f0x100_32 = v7 + 1;
            v8 = ((char *)((void *)v6)) + (int64_t)v7 * 24;
            *(uint64_u *)(((char *)(v8)) + 32) = *(uint64_u *)&local_58[16];
            *(uint128_u *)(((char *)(v8)) + 16) = *(uint128_u *)local_58;
            v6->f0x10c_8 = v6->f0x10c_8 | 8;
            sub_141077bf0(&local_5c, v1, 1);
            v6->f0x8_32 = local_5c;
            a1->f0x15d_8 = a1->f0x15d_8 | 2;
            v9 = a1->f0x150_64;
            if ((int16_t)v9 < 0) goto L_b18;
            a1->f0x150_64 = v9 | 0x8000;
            goto L_b18;
        }
    }
    if ((a2->f0xc_8 & 1) == 0) {
        v10 = ((uint64_t)(sub_142f85980(a1)));
        *(uint64_u *)local_58 = v10;
        v11 = (a1->f0x138_32 & 8) >> 3;
        v12 = (struct s_1410bf550_0 *)sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32);
        v13 = (uint8_t)sub_142f85b10(v12, v11);
        sub_142f85bb0(v2, v1, a2, local_58, v13, 0);
        if (!v4) {
            VCALL(v3, 101)(v3, v10, (uint32_t)(a1->f0x150_64 >> 47) & 1);
        }
        v14 = a1->f0x150_64;
        if ((int16_t)v14 >= 0) {
            a1->f0x150_64 = v14 | 0x8000;
        }
    }
    sub_14302d520(v2, v1, a2->f0x4_32);
L_b18:
    ((void (*)(FD_ANYARGS))sub_14572e370)(a1->f0x158_64, a1->f0x3a4_32, 0,   &xmm0);
    v1 = (struct s_142f85730_33 *)a1->f0x150_64;
    if (!(((uint64_t)v1 >> 16) & 1)) {
        v1 = (struct s_142f85730_33 *)((uint64_t)v1 | 0x10000);
        a1->f0x150_64 = (uint64_t)v1;
    }
    if (!v4) {
        return __tailcall(sub_14159f760(((struct class_1463b5c60 *)(v3)), 1));
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

void *sub_142f85980(struct class_1463b0070 *a1)
{
    struct class_1463b6688 *v1;

    v1 = (struct class_1463b6688 *)a1->f0x710_64;
    if (v1 == NULL) {
        v1 = (struct class_1463b6688 *)sub_144f97130(464);
        if (v1 != NULL) {
            v1->f0x10_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
            v1->f0x28_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
            v1->f0x40_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 72) = 0;
            v1->f0x58_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 96) = 0;
            v1->f0x70_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 120) = 0;
            v1->f0x88_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 144) = 0;
            v1->f0xa0_32 = 0;
            v1->f0xb8_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 168) = 0;
            v1->f0xd0_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 192) = 0;
            v1->f0xe8_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 216) = 0;
            v1->f0x8_32 = 0;
            v1->f0x108_32 = 0;
            v1->f0x10c_16 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 240) = 0;
            v1->f0x100_32 = 0;
            v1->f0x118_8 = 0;
            v1->f0x110_64 = 0;
            v1->vt = ((struct class_1463b6688_vtbl *)((void *)&g_1463b6688));
            sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)v1)) + 288)), 0);
            sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)v1)) + 304)), 0);
            sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)v1)) + 320)), 0);
            sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)v1)) + 336)), 0);
            sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)v1)) + 352)), 0);
            sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)v1)) + 368)), 0);
            sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)v1)) + 384)), 0);
            sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)v1)) + 400)), 0);
            sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)v1)) + 416)), 0);
            sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)v1)) + 432)), 0);
            v1->f0x1c0_32 = 0;
            v1->f0x1c8_32 = 0;
            v1->f0x118_8 = v1->f0x118_8 | 1;
        }
        a1->f0x710_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

int32_t sub_142f85b10(struct s_1410bf550_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    struct s_142f85b10_32 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_142f871a0_0 *v4;
    struct s_142f85b10_33 *v5;
    uint8_t local_158[40];
    uint8_t local_130[264];

    if (a1 == NULL) {
        rsi = 0;
        return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & 1);
    }
    v1 = (struct s_142f85b10_32 *)sub_1410bf550(a1, a2);
    if (v1 != NULL) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((v1->f0xc_8 & 8) != 0) {
            return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & 1);
        }
    }
    v2 = (uint32_t)sub_1415a26a0(((struct s_1405a6a00_1 *)(local_130)), ((struct s_140852bc0_43 *)(a1)));
    if (v2 < 1) {
        rsi = 0;
        return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & 1);
    }
    v3 = 1;
    rsi = (rsi & 0xffffffffffffff00) | 1;
    for (;;) {
        v4 = ((struct s_140003730_35 *)(*(ptr_u *)(local_158 + (v3 << 3) + 40)));
        if (v4 == NULL) goto continue_142f85b7c;
        v5 = (struct s_142f85b10_33 *)sub_142f871a0(v4, a2);
        if (v5 != NULL && (v5->f0xc_8 & 8) != 0) {
            return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & 1);
        }
    continue_142f85b7c:
        rsi = (rsi & 0xffffffffffffff00) | (uint8_t)(v3 < (uint32_t)v2);
        if (v3 != (uint32_t)v2) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & 1);
}

void sub_142f85bb0(struct s_14546b690_1 *a1, struct s_142f85bb0_1 *a2, struct s_142f85bb0_2 *a3, void *a4, uint8_t a5, uint8_t a6)
{
    struct s_142f85bb0_32 *v1, *v17;
    struct s_142f85bb0_33 *v2;
    uint8_t v3, v13;
    uint32_t v4, v9, v10, v16;
    uint64_t v5, v6, v8, v12;
    struct s_142f85bb0_34 *v7;
    uint128_t v11;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    int32_t v18;
    void *v19;
    uint32_t local_7c;
    uint8_t local_78[41];

    v1 = ((struct s_142f85bb0_32 *)(*(ptr_u *)a4));
    if (((v1 == NULL) | ((a2 == NULL) | (a1 == NULL))) != 0) {
        return;
    }
    v2 = (struct s_142f85bb0_33 *)sub_1450da490(a2->f0x9c_32);
    if (__builtin_expect(!!((a3->f0xc_8 & 4) != 0), 0)) {
        sub_14302cab0(((struct s_14023f840_35 *)(v1)), a1, a3->f0x8_32);
    } else {
        v3 = a6;
        *(uint128_u *)&local_78[12] = 0;
        *(uint128_t *)local_78 = 0;
        *(uint32_u *)&local_78[28] = 0x33a1a783;
        *(uint64_u *)&local_78[32] = 0;
        *(uint8_t *)&local_78[40] = 0;
        sub_14546b690(local_78, a1);
        sub_145302dc0(&local_78[8], a2);
        if (v2 != NULL) {
            v4 = v2->f0x548_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                v6 = 0;
                *(uint64_u *)&local_78[16] = v6;
            } else {
                v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v7 == NULL) {
                    v8 = 0;
                } else {
                    v9 = v7->f0x30_32;
                    v10 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                    v8 = (((v4 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0;
                }
                *(uint64_u *)&local_78[16] = v8;
            }
        }
        v11 = a3->f0x0_64;
        local_7c = 0;
        *(uint64_u *)&local_78[24] = v_shuffle32x4(v11, v11, 1, 0, 6, 7);
        v12 = sub_14302b830(&local_7c, a2);
        v13 = a5;
        *(uint32_u *)&local_78[32] = *(uint32_u *)((uint8_t)v12 != 0 ? (uint64_t)&local_7c : (uint64_t)&a3->f0x8_32);
        *(uint8_t *)&local_78[37] = v3;
        *(uint8_t *)&local_78[38] = 1;
        *(uint8_t *)&local_78[39] = (a3->f0xc_8 >> 1) & 1;
        *(uint8_t *)&local_78[40] = v13;
        sub_1458f84b0(((struct s_142f85bb0_32 *)(*(uint64_u *)a4)), ((struct s_1458f84b0_1 *)(local_78)));
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_78[8]));
        if (v14 != NULL) {
            sub_1450cb0e0(v14, &local_78[8]);
        }
        *(uint64_u *)&local_78[8] = 0;
        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_78));
        if (v15 != NULL) {
            sub_1450cb0e0(v15, local_78);
        }
    }
    sub_140312470(local_78, a2, a1, 1);
    v16 = *(uint32_u *)local_78;
    if (v16 != 0) {
        v17 = ((struct s_142f85bb0_32 *)(*(ptr_u *)a4));
        v18 = v17->f0x100_32;
        if (v18 != 10) {
            v17->f0x100_32 = v18 + 1;
            v19 = ((char *)((void *)v17)) + (int64_t)v18 * 24;
            *(uint32_u *)(((char *)(v19)) + 16) = v16;
            *(uint64_u *)(((char *)(v19)) + 24) = 0;
            *(uint64_u *)(((char *)(v19)) + 32) = 0x100000005;
        }
    }
    return;
}

int32_t sub_142f85df0(struct s_142f85e00_0 *a1, struct s_142f85e00_1 *a2)
{
    return sub_142f85e00(a1, a2);
}

int32_t sub_142f85e00(struct s_142f85e00_0 *a1, struct s_142f85e00_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v11, v12, v13, v15;
    bool v6;
    struct s_142f85e00_33 *v7;
    v256_t v8;
    uint128_t v9, v10;
    struct s_142f85e00_34 *v14;
    uint32_t local_148;
    uint32_t local_144;
    uint8_t local_140[8];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[146];

    local_148 = 0x3fffff;
    v1 = sub_142f85fe0(a1, &local_148);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = local_148;
    v3 = *(uint32_u *)(a1->f0x20_64 + 92) & 0x3fffff;
    v4 = v2 & 0x3fffff;
    v5 = v4 != 0x3fffff ? (uint32_t)((v3 == v4) & (v3 != 0x3fffff)) : (uint32_t)(v3 == 0x3fffff);
    if ((uint8_t)v5 != 0) {
        return (uint64_t)v5;
    }
    v6 = a2 == NULL;
    if (!v6) {
        a2->f0x1e_8 = a2->f0x1e_8 | 1;
    }
    sub_14068de80(((struct s_14068de80_0 *)(local_b8)), v2, 4);
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    *(uint8_t *)&local_b8[64] = (a1->f0xe0_64 == 0) + 1;
    v8 = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(v256_u *)&local_b8[16] = *(v256_u *)(((char *)((void *)a1)) + 80);
    *(v256_u *)local_b8 = v8;
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
    *(uint8_t *)&local_b8[145] = *(uint8_t *)&local_b8[145] | 1;
    v11 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v12 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    if (v6) {
        v13 = 0x1ffff;
    } else {
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
        v15 = (uint32_t)(((uint64_t)a2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    }
    *(uint32_u *)local_140 = v12;
    *(uint32_u *)&local_140[4] = v13;
    local_144 = v13;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(ptr_u *)local_d8 = &local_144;
    *(ptr_u *)&local_d8[8] = (void *)sub_142f86070;
    *(ptr_u *)&local_d8[16] = (void *)sub_1413b41f0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(ptr_u *)local_f8 = local_140;
    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
    *(ptr_u *)&local_f8[8] = (void *)sub_142f860d0;
    *(ptr_u *)&local_f8[16] = (void *)sub_14236c450;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    v1 = sub_141276fa0(((struct s_141277140_1 *)(local_b8)), local_f8, local_d8, local_138, ((uint64_t)(local_118)));
    return v1;
}

int8_t sub_142f85fe0(struct s_144fa4cb0_1 *a1, void *a2)
{
    struct s_142f85fe0_32 *v1;
    uint64_t v2;
    struct s_142f85fe0_33 *v3;
    uint32_t v4, v5;
    uint8_t v6;
    uint32_t local_14;

    v1 = (struct s_142f85fe0_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
    if (v1 != NULL) {
        v2 = v1->f0x20_64;
        if (v2 != 0) goto L_b4;
    }
    v3 = (struct s_142f85fe0_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 1);
    if (v3 == NULL) {
        return 0;
    }
    v2 = v3->f0x20_64;
    if (v2 == 0) {
        return 0;
    }
L_b4:
    local_14 = 0x3fffff;
    sub_1400bf810(v2, &local_14, 0);
    v4 = local_14;
    v5 = v4 & 0x3fffff;
    v6 = v5 != 0x3fffff;
    if (v5 == 0x3fffff) {
        return v6;
    }
    *(uint32_u *)a2 = v4;
    return v6;
}

void sub_142f86070(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142f86070_32 *v2;
    void *v6;
    uint64_t v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = (uint64_t)v6 + v3 * v2->f0x8_32 + 24;
            *(uint64_u *)v7 = *(uint64_u *)v7 & 0xfffeffffffffffff;
        }
    }
    return;
}

void sub_142f860d0(struct s_142f860d0_0 *a1, uint64_t a2, struct s_142f860d0_2 *a3)
{
    uint32_t v1, v3, v4, v7, v9, v11, v12, v13, v14;
    struct s_142f860d0_32 *v2;
    void *v5, *v8, *v15, *v16;
    uint64_t v6;
    struct s_142f860d0_33 *v10;

    if (a3 == NULL) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    a3->f0x94_8 = a3->f0x94_8 | 0x80;
    a3->f0x90_8 = 255;
    v7 = a3->f0x9c_32;
    v8 = ((char *)(v5)) + v6;
    sub_14128acf0(((struct class_1462064c0 *)(sub_144e29d40(v7))), 1);
    sub_142f861e0(((struct s_1400016d0_33 *)(v8)), a3);
    v9 = a1->f0x4_32;
    if (__builtin_expect(!!(v9 == 0x1ffff), 1)) {
        return;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((v9 ^ v12) <= 0x1ffff) {
        v13 = v10->f0x30_32;
        v14 = v12 & v13;
        if (v14 == v13) {
            v15 = (void *)v10->f0x0_64;
            if (v15 != NULL) {
                v16 = ((char *)(v15)) + v11 * v10->f0x8_32;
                VCALL(v16, 95)(v16, v8, a3, v14); return;
            }
        }
    }
    return;
}

void sub_142f861e0(struct s_142f861e0_0 *a1, struct s_142f861e0_1 *a2)
{
    struct s_1440b8490_1 *v1;
    struct s_1440b8490_0 *v2, *v3;
    struct s_1440cb610_1 *v4;
    struct s_1440cb610_0 *v5, *v6;
    struct s_142f861e0_35 *v7, *v24;
    struct s_142f861e0_33 *v8;
    uint32_t v9, v20, v21, v22, v23, v27;
    uint64_t v10, v12, v25;
    struct s_142f861e0_34 *v11;
    struct s_142f861e0_36 *v13;
    uint8_t v14;
    struct s_1452fbe00_1 *v15;
    struct s_142f861e0_38 *v16;
    void *v17;
    uint128_t v18, v19;
    struct s_142f861e0_39 *v26;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[88];

    if (a1 == NULL) {
        return;
    }
    sub_14509ce30(a2, 1, 1, 0);
    v1 = (struct s_1440b8490_1 *)sub_1450da490(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1440b8490_0 *)sub_1450da490(a2->f0x9c_32);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 33, 1, 1, 1, 1, 5);
            v3 = (struct s_1440b8490_0 *)sub_1450da490(a2->f0x9c_32);
            if (v3 != NULL) {
                sub_1440b8490(v3, v1);
            }
        } else {
            sub_1440b8490(v2, v1);
        }
    }
    v4 = (struct s_1440cb610_1 *)sub_144fa4e80(a1->f0x9c_32);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (struct s_1440cb610_0 *)sub_140a0aa60(a2->f0x9c_32);
        if (v5 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 34, 1, 1, 1, 1, 5);
            v6 = (struct s_1440cb610_0 *)sub_140a0aa60(a2->f0x9c_32);
            if (v6 != NULL) {
                sub_1440cb610(v6, v4);
            }
        } else {
            sub_1440cb610(v5, v4);
        }
    }
    a2->f0xec_32 = (a2->f0xec_32 & 0xfffeffff) | (a1->f0xec_32 & 0x10000);
    sub_142f865f0(a2, a1, 0);
    if ((a1->f0xed_8 & 1) == 0) {
        v7 = NULL;
    } else {
        v8 = (struct s_142f861e0_33 *)sub_141564050(a1);
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v7 = NULL;
        } else {
            sub_1413141a0(((struct s_140a34d00_32 *)(*(uint64_u *)&g_14ab7f988)), local_c8, a2);
            v9 = *(uint32_u *)local_c8;
            if (v9 == 0) {
                v10 = 0;
            } else {
                v11 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
                v10 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v11->f0x8_64)), v11->f0x10_16, v9)));
            }
            v12 = v8->f0x9a8_64;
            if ((v12 >> 25) & 1) {
                v8->f0x9a8_64 = v12 & 0xfffffffffdffffff;
            }
            v7 = (struct s_142f861e0_35 *)sub_143045f80(v8, v10);
        }
    }
    v13 = (struct s_142f861e0_36 *)sub_144de6230(a1->f0x9c_32);
    if (v13 == NULL) {
        v14 = 0;
    } else if (((uint32_t)28 >> (v13->f0x30_32 & 0x1f)) & 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = (struct s_1452fbe00_1 *)sub_144f3f020(v13->f0x9c_32);
        if (v15 == NULL) {
            sub_14031ebd0(((struct class_1462e6510 *)(a1)), 0);
            v14 = 0;
        } else {
            v16 = (struct s_142f861e0_38 *)sub_1452fb970(v15, a1);
            v17 = (void *)v16->f0x0_64;
            if (v17 == NULL) {
                sub_14031ebd0(((struct class_1462e6510 *)(a1)), 0);
                v14 = 0;
            } else {
                sub_140c39280(v17, local_c8);
                v18 = *(uint128_t *)(((char *)((void *)v16)) + 16);
                v19 = *(uint128_t *)(((char *)((void *)v16)) + 32);
                v20 = *(uint32_u *)local_c8;
                v21 = v16->f0x34_32;
                local_d0 = v16->f0x38_32;
                sub_14031ebd0(((struct class_1462e6510 *)(a1)), 0);
                if (__builtin_expect(!!(v20 == 0), 0)) {
                    v14 = 0;
                } else {
                    v22 = v21 & 0x7f;
                    sub_145a0df20(((struct s_145a0df20_0 *)(local_c8)));
                    v23 = local_d0;
                    *(uint32_u *)local_c8 = v20;
                    *(uint32_u *)&local_c8[4] = v22;
                    *(uint128_t *)&local_c8[16] = v18;
                    *(uint128_t *)&local_c8[32] = v19;
                    *(uint32_u *)&local_c8[80] = v23;
                    if (v7 == NULL) {
                        v24 = NULL;
                    } else {
                        sub_143044250(&local_cc, a1);
                        *(uint32_u *)&local_c8[84] = local_cc;
                        v24 = v7;
                    }
                    v14 = (uint8_t)sub_142f86630(a2, v13, ((struct s_142f86630_2 *)(local_c8)), v24);
                }
            }
        }
    } else {
        v14 = 0;
    }
    if (v7 != NULL) {
        if (v14 != 0) {
            v25 = v7->f0x9a8_64;
            if (((uint8_t)v25 & 2) == 0) {
                v7->f0x9a8_64 = v25 | 2;
            }
            sub_142f85140(a2, 1, 0);
        }
        if ((uint8_t)sub_141a88f90(a2, v7) != 0) {
            a2->f0xed_8 = a2->f0xed_8 | 1;
            v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v27 = (uint32_t)(((uint64_t)a1 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
            v7->f0x534_32 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
            sub_141fec1c0(a2, 0, 31, __noarg);
            return;
        }
    }
    sub_141fec1c0(a1, 0, 31, __noarg);
    sub_14099c860(a1, 0);
    sub_142f86e20(((struct class_1462e6510 *)(a1)), a2);
    return;
}

void sub_142f865f0(struct s_144fa4cb0_1 *a1, struct s_144fa4cb0_1 *a2, struct s_142f865f0_2 *a3)
{
    int32_t v1;
    struct s_144fa4cb0_0 *v2;

    if (a3 != NULL) {
        v1 = a3->f0x11c_32;
        if (v1 >= 0) {
            sub_145290d30(a1, (uint32_t)v1); return;
        }
    }
    v2 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a2 = a1;
    }
    sub_144fa4cb0(v2, a2, 0); return;
}

int32_t sub_142f86630(struct s_142f86630_0 *a1, struct s_142f86630_1 *a2, struct s_142f86630_2 *a3, struct s_142f86630_3 *a4)
{
    uint64_t rbp;
    uint32_t v1, v23, v25, v26, v27, v30, v31, v36, v38, v39, v41, v43, v46, v49;
    struct s_141899670_1 *v2;
    void *v3, *v17;
    struct s_14404e660_0 *v4;
    uint64_t v5, v15, v20, v22, v32, v44, v45, v47, v50;
    uint8_t v6, v12, v14, v18, v19, v37, v51;
    struct s_142f86630_34 *v7;
    struct s_142f86630_35 *v8;
    uint16_t v9;
    struct s_1453ecc10_0 *v10;
    bool v11;
    struct s_141314580_1 *v13;
    struct s_14120a4f0_1 *v16;
    struct s_140a0aa20_0 *v21;
    struct s_142f86630_43 *v24;
    v256_t v28, v29;
    uint128_t v33, v34, v35, v40;
    struct s_142f86630_39 *v42;
    struct s_142f86630_41 *v48;
    uint32_t local_15c;
    uint8_t local_158[89];
    uint8_t local_f8[96];
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[17];

    v1 = a3->f0x4_32;
    if (__builtin_expect(!!(((v1 - 1) & v1) == 0), 0)) {
        v2 = (struct s_141899670_1 *)a1->f0x80_64;
        if (v2 != NULL) {
            v3 = (void *)sub_144e3bfa0(v2);
            v4 = (struct s_14404e660_0 *)sub_144e8f430(v3, *(uint32_u *)&g_14999ee54);
            if (v4 != NULL) {
                sub_14404e660(v4, v2);
            }
        }
        v5 = ((uint64_t)(sub_144de6230(a1->f0x9c_32)));
        v6 = a3->f0x58_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        if (v5 == (uint64_t)a2) {
            v8 = (struct s_142f86630_35 *)sub_1450da490(a1->f0x9c_32);
            v9 = 4;
            if (v8 != NULL) {
                v8->f0x59_8 = v8->f0x59_8 | 0x10;
            }
        } else {
            v9 = 0;
        }
        sub_142f87020(a1, (uint16_t)(v5 != 0 ? (uint32_t)((uint64_t)v9 + 16) : (uint32_t)v9));
        VCALL(a1, 61)(a1, 0, 0, 0);
        VCALL(a1, 104)(a1);
        v10 = (struct s_1453ecc10_0 *)sub_144faf160(a1->f0x9c_32);
        if (v10 != NULL) {
            sub_1453ecc10(v10);
        }
        v11 = a4 != NULL;
        if (v11 || (a1->f0xec_32 & 0x100) != 0) {
            if ((a3->f0x58_8 & 1) == 0) {
                if ((a3->f0x4_8 & 0x20) == 0) {
                    if ((uint8_t)sub_144fa4d10(a1) == 0) {
                        v12 = v6 >> 1;
                        if (a4 == NULL) {
                            v13 = (struct s_141314580_1 *)sub_141314260(((struct class_1462e6510 *)(a1)));
                        } else {
                            v13 = (struct s_141314580_1 *)a4->f0x150_64;
                            if (v13 == NULL) {
                                v13 = (struct s_141314580_1 *)sub_141314260(((struct class_1462e6510 *)(a1)));
                            }
                        }
                        v14 = v12 & 1;
                        v15 = (rbp & 0xffffffffffffff00) | v14;
                        v16 = (struct s_14120a4f0_1 *)sub_1413144c0(((struct s_1413144c0_0 *)(*(uint64_u *)&g_14ab7f988)), a1, v13, a2);
                        v17 = (void *)sub_143039a60(v16, a3->f0x0_32);
                        *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_158[40] = 0;
                        *(uint32_u *)&local_158[64] = 0;
                        *(ptr_u *)local_158 = (void *)&g_1462f9ce8;
                        *(uint128_u *)&local_158[48] = 0;
                        *(uint128_u *)&local_158[72] = 0;
                        *(uint8_t *)&local_158[88] = 255;
                        sub_14120a4f0(((struct s_14038f2e0_39 *)(local_158)), v16, v17);
                        if (sub_1408fe800(*(uint32_u *)&local_158[64], *(uint8_t *)&local_158[88]) != 0) {
                            if (!v11) {
                                a4 = (struct s_142f86630_3 *)sub_141564050(a1);
                                if (a4 == NULL) goto L_142f86d29;
                            }
                            if (v5 == (uint64_t)a2) {
                                v15 = (a4->f0xd0_32 & 0x1fc0000) == 0x80000 ? (uint32_t)v14 : (uint32_t)(uint8_t)(v15 + 2);
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            local_15c = 32;
                            sub_141675010(((struct s_1408fe640_0 *)(a4)), a2, a3->f0x0_32, 0, 0, 0, 0, ((uint64_t)(&local_15c)), (uint8_t)v15, 0);
                            sub_1457eecc0(((struct s_1408fe640_0 *)(a4)), 1, (a3->f0x58_8 & 4) >> 2);
                            v18 = a3->f0x58_8;
                            v19 = v18;
                            if ((v18 & 0x10) != 0) {
                                v20 = a4->f0x9a8_64;
                                if ((int32_t)v20 >= 0) {
                                    a4->f0x9a8_64 = v20 | 0x80000000;
                                    v19 = a3->f0x58_8;
                                }
                            }
                            if ((v19 & 0x20) != 0) {
                                v21 = (struct s_140a0aa20_0 *)sub_144e258f0(a1);
                                if (v21 != NULL) {
                                    sub_140a0aa20(v21, 1);
                                    sub_14268c0f0(v21, 1);
                                }
                                v22 = a4->f0x7f0_64;
                                if (!((v22 >> 55) & 1)) {
                                    a4->f0x7f0_64 = v22 | 0x80000000000000;
                                }
                            }
                            sub_142f85140(a1, 1, 0);
                            v23 = a3->f0x54_32;
                            if (v23 == 0) {
                                return (v15 & 0xffffffffffffff00) | 1;
                            }
                            sub_1430461b0(a4, v23);
                            v24 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
                            sub_141220d30(((struct s_1412209b0_33 *)(a4)), sub_1400ff260(((struct s_1400262f0_0 *)(v24->f0x160_64)), v24->f0x168_16, a3->f0x54_32), 0);
                            return (v15 & 0xffffffffffffff00) | 1;
                        }
                    L_142f86d29:
                        v25 = a3->f0x50_32;
                        v26 = (uint32_t)sub_1418cf850(a1->f0x30_8, a2, 0) | v25;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v27 = a3->f0x0_32;
                        local_68 = *(uint128_t *)(((char *)((void *)a3)) + 32);
                        local_78 = *(uint128_t *)(((char *)((void *)a3)) + 16);
                        sub_143030550(a2, a1, a2, &local_78, ((uint64_t)(&local_68)), v27, v26, v14, 0xffffffff);
                        return (v15 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
        *(uint32_u *)local_158 = a3->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_158[4] = a3->f0x4_32;
        v28 = *(v256_u *)(((char *)((void *)a3)) + 8);
        v29 = *(v256_u *)(((char *)((void *)a3)) + 40);
        *(v256_u *)&local_158[57] = *(v256_u *)(((char *)((void *)a3)) + 57);
        *(v256_u *)&local_158[40] = v29;
        *(v256_u *)&local_158[8] = v28;
        if (a1->f0x30_8 == 4) {
            sub_145d243c0(((struct class_1462e68f0 *)(a1)), ((void *)(a2->f0x30_8 == 3 ? (uint64_t)a2 : 0)), ((struct s_140026270_2 *)(local_158)));
        }
        v30 = *(uint32_u *)&local_158[8];
        if (v30 == 0) {
            v31 = 0xffffffff;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
            v31 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_f8)), v30);
            if (*(uint8_t *)local_f8 == 0) {
                v31 = 0xffffffff;
            } else {
                v31 = *(uint32_u *)&local_f8[4];
            }
        }
        *(uint16_u *)&local_f8[85] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v32 = v7->f0x1448_64;
        if (v32 == 0) {
            *(uint32_u *)&local_f8[88] = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v32 = v7->f0x1448_64;
        }
        if (v32 == 0) {
            *(uint32_u *)&local_f8[92] = 0;
        }
        v33 = *(uint128_t *)&local_158[16];
        v34 = *(uint128_t *)&local_158[32];
        v35 = *(uint128_t *)&local_158[48];
        v36 = *(uint32_u *)&local_158[4];
        *(uint32_u *)local_f8 = *(uint32_u *)&local_158[80];
        *(uint32_u *)&local_f8[80] = v31;
        v37 = *(uint8_t *)&local_158[88];
        v38 = clz32(-v36 & v36);
        v39 = 31 - v38;
        *(uint128_t *)&local_f8[64] = v33;
        *(uint128_t *)&local_f8[48] = v34;
        v40 = *(uint128_t *)&local_158[64];
        *(uint128_t *)&local_f8[32] = v35;
        v41 = -(int32_t)(v36 == 0) | v39;
        *(uint128_t *)&local_f8[16] = v40;
        *(uint8_t *)&local_f8[84] = (v37 >> 1) & 1;
        v42 = (struct s_142f86630_39 *)((void * (*)(FD_ANYARGS))sub_140890620)(a2->f0x9c_32, (uint8_t)v38, (uint8_t)v39);
        v43 = *(uint32_u *)local_158;
        if (v42 != NULL) {
            v44 = ((uint64_t)(sub_140081ac0(((struct s_14156c390_33 *)(v42->f0x30_64)), ((void *)(v42->f0x40_64)), v43)));
            if (*(uint32_u *)(v44 + 60) != 0 && !((*(uint32_u *)(v44 + ((uint64_t)(v41 >> 5) << 2) + 60) >> (v41 & 0x1f)) & 1)) {
                *(uint64_u *)local_98 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint64_u *)&local_98[8] = 0x1ffff00000080;
                sub_14133e5b0(v42, v43, v41, ((uint64_t)(local_98)));
            }
        }
        v45 = sub_1419fefb0(((struct class_1462e68f0 *)(a1)), a2, v43, v41, ((uint64_t)(local_f8)));
        v46 = v45;
        if ((uint8_t)v45 == 0) {
            return v46;
        }
        if (!v11) {
            a4 = (struct s_142f86630_3 *)sub_141564050(a1);
            if (a4 == NULL) goto L_b48;
        }
        v47 = a4->f0x7f0_64;
        if (!((v47 >> 27) & 1)) {
            a4->f0x7f0_64 = v47 | 0x8000000;
        }
        v48 = (struct s_142f86630_41 *)sub_1450da490(a1->f0x9c_32);
        if (__builtin_expect(!!(v48 == NULL), 0)) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 33, 1, 1, 1, 1, 5);
            v48 = (struct s_142f86630_41 *)sub_1450da490(a1->f0x9c_32);
            if (v48 == NULL) goto L_b48;
        }
        v49 = v48->f0x10_32;
        if (!((v49 >> 10) & 1)) {
            v48->f0x10_32 = v49 | 0x400;
            if ((v48->f0x28_64 | v48->f0x18_64) != 0) {
                ((fn_t)v48->f0x30_64)(((char *)((void *)v48)) + 24, 10);
            }
        }
    L_b48:
        if (a2->f0x30_8 != 3) {
            return v46;
        }
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0 && a1->f0x30_8 != 3) {
            if ((uint8_t)sub_14003eee0(a1->f0x9c_32, a2) == 0) {
                v50 = sub_144fa4c80(a1, 55);
                v51 = ((uint8_t)v50 ^ 1) & ((a3->f0x58_8 & 8) == 0);
                *(ptr_u *)local_58 = a1;
                *(ptr_u *)&local_58[8] = a2;
                *(ptr_u *)local_98 = local_58;
                *(ptr_u *)&local_98[8] = (void *)sub_142f870b0;
                *(uint8_t *)&local_58[16] = v51;
                *(ptr_u *)&local_98[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
            }
            sub_1440b3320(a1, a2);
        }
    } else {
        v46 = 0;
    }
    return v46;
}

void sub_142f86e20(struct class_1462e6510 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_145594040_0 *v3;
    uint8_t local_38[16];
    uint8_t local_28[32];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = ((uint64_t)(class_1462e6510__vf36(a1)));
    if (v1 != 0) {
        v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v2 != 255) {
            v3 = ((struct s_1400856c0_33 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
            if (v3 != NULL) {
                *(uint64_u *)local_38 = v1;
                *(ptr_u *)&local_38[8] = a2;
                *(ptr_u *)local_28 = local_38;
                *(ptr_u *)&local_28[8] = (void *)sub_142f86eb0;
                *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_145594040(v3, ((struct s_140007b80_0 *)(local_28)));
            }
        }
    }
    return;
}

int32_t sub_142f86eb0(struct s_142f86eb0_0 *a1, struct s_1401ef860_0 *a2)
{
    void *v1;
    uint32_t v2, v3, v4, v9;
    uint64_t v5, v6, v7, v8, v11;
    bool v10;
    uint8_t local_108[24];
    uint8_t local_e8[96];

    *(ptr_u *)&local_108[16] = local_e8;
    *(uint64_u *)local_108 = 2;
    *(uint64_u *)local_e8 = 0x8080808080808080;
    *(uint64_u *)&local_e8[8] = 0x8080808080808080;
    *(uint64_u *)&local_e8[80] = 0x8080808080808080;
    *(uint64_u *)&local_e8[88] = 0x8080808080808080;
    sub_141824380(a2, ((struct s_1400056a0_0 *)(local_108)), a1->f0x0_64);
    v2 = *(uint32_u *)local_108 << 4;
    v1 = *(ptr_u *)&local_108[16];
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 5;
    v6 = (uint64_t)(v3 >> 4) * 80 + ((uint64_t)(v3 & 0xf) << 2);
    if (v6 != v5) {
        v7 = v5 + 16;
        v8 = v6 + 16;
        do {
            sub_141bae480(a2, ((void *)(a1->f0x8_64)), *(uint32_u *)(((char *)(v1)) + v8));
            if (v3 == v2) {
                v9 = v2;
                goto continue_b16;
            }
            v9 = v3 + 1;
            for (;;) {
                v10 = v9 == v2;
                if (v9 >= v2) {
                    if (v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v9 >> 4) * 80 + (v9 & 0xf)))) goto continue_b16;
                v9 = v9 + 1;
            }
            v9 = v2;
        continue_b16:
            v8 = (uint64_t)(v9 >> 4) * 80 + ((uint64_t)(v9 & 0xf) << 2) + 16;
            v3 = v9;
        } while (v8 != v7);
    }
    sub_140de2fc0(((struct s_1400056a0_0 *)(local_108)));
    v11 = *(uint64_u *)&local_108[16];
    if (((v11 == 0) | ((uint64_t)local_e8 == v11)) == 0) {
        sub_144d9c130(v11);
    }
    return 0;
}

void sub_142f87020(struct s_142f87020_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_142f87020_32 *v2;

    if (__builtin_expect(!!((a1->f0xed_8 & 1) != 0), 0)) {
        sub_141dfbe60(((struct class_1462e6510 *)(a1)), 48, a2, 0, 0);
    } else {
        v1 = a1->f0x9c_32;
        v2 = (struct s_142f87020_32 *)sub_144de6230(v1);
        if (v2 != NULL) {
            if (__builtin_expect(!!(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1), 1)) {
                sub_14176b3c0(((struct class_1462e6510 *)(a1)), v2, 0); return;
            }
        }
        if ((uint8_t)sub_144dd11b0(v1) != 0) {
            sub_14031ebd0(((struct class_1462e6510 *)(a1)), 0); return;
        }
    }
    return;
}

void sub_142f870b0(struct s_142f870b0_0 *a1)
{
    struct s_141d458a0_2 *v1;
    struct s_141d458a0_1 *v2;
    uint8_t v3, v4, v6, v8;
    uint64_t v5;
    uint16_t v7;
    uint8_t local_34[17];
    uint8_t local_20[17];

    sub_141d458a0(((struct s_14145ef90_0 *)(local_34)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if (a1->f0x10_8 == 1) {
        v1 = (struct s_141d458a0_2 *)a1->f0x0_64;
        v2 = (struct s_141d458a0_1 *)a1->f0x8_64;
        if (((v2 == NULL) | (v1 == NULL)) != 1) {
            sub_1440b0d00(local_20, v1, v2);
            v3 = *(uint8_t *)local_20;
            *(uint8_t *)&local_34[13] = v3;
            v4 = v3;
        } else {
            v4 = *(uint8_t *)&local_34[13];
        }
        *(uint8_t *)&local_34[15] = (v4 >> 1) & 1;
    }
    v5 = *(uint64_u *)local_34;
    *(uint32_u *)&local_20[8] = *(uint32_u *)&local_34[8];
    *(uint64_u *)local_20 = v5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)&local_20[12] = *(uint8_t *)&local_34[12];
        if (v6 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_20[12] = *(uint8_t *)&local_34[12];
    }
    *(uint8_t *)&local_20[13] = *(uint8_t *)&local_34[13];
    v7 = *(uint16_u *)&local_34[14];
    *(uint16_u *)&local_20[14] = v7;
    v8 = *(uint8_t *)&local_34[16];
    *(uint8_t *)&local_20[16] = v8;
    ((void (*)(FD_ANYARGS))sub_1418175e0)(local_20, v8);
    return;
}

void *sub_142f871a0(struct s_142f871a0_0 *a1, uint8_t a2)
{
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1403e33e0(a1->f0x18_32) != 0), 0)) {
            return ((char *)((void *)a1)) + 20;
        }
    }
    return NULL;
}

uint64_t sub_142f871d0(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 208);
    }
    return a1;
}

int32_t class_1463b6688::vf1()
{
    uint32_t v1;

    this->f0x8_32 = 0;
    this->f0x100_32 = 0;
    this->f0x108_32 = 0;
    this->f0x10c_16 = 0;
    this->f0x110_64 = 0;
    this->f0x1c0_32 = 0;
    v1 = *(uint32_u *)&g_14ab3cd80;
    this->f0x1c8_32 = v1;
    this->f0x1cc_8 = this->f0x1cc_8 & 0xfc;
    return v1;
}

int32_t sub_142f87240(struct s_142f87240_0 *a1, struct s_142f87240_1 *a2, struct s_142f87240_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v7;
    uint64_t v3;

    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a2->f0xc_32;
    a1->f0xc_32 = v1;
    v2 = a3->f0x4_32;
    v3 = sub_1403e33e0(v2);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = a3->f0x8_32;
    if (v4 != 0) {
        a1->f0x8_32 = v4;
    }
    if (v2 != -1) {
        a1->f0x4_32 = v2;
    }
    v5 = a3->f0x0_32;
    if (v5 != 0) {
        a1->f0x0_32 = v5;
    }
    v6 = a3->f0xc_32;
    v7 = ((v6 ^ v1) & 8) ^ ((v1 & 0xfffffffe) | (v6 & 1));
    a1->f0xc_32 = v7;
    return (uint64_t)v7;
}

void sub_142f872d0(void *a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_142f872d0_32 *v2;
    struct s_14442e270_2 *v3;
    uint32_t local_34;

    v1 = a5;
    if (a4 != 0) {
        sub_140e2a370(&local_34, a4);
        if ((~local_34 & 0x3fffff) != 0) {
            *(uint64_u *)a1 = a4;
            return;
        }
    }
    if (v1 != 0) {
        v2 = ((struct s_142f872d0_32 *)(*(ptr_u *)&g_14ab7f650));
        v3 = (struct s_14442e270_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x2e0_64)), v2->f0x2e8_16, v1);
        if (v3 != NULL) {
            sub_142f87370(a1, ((uint64_t)(a2)), ((uint64_t)(a3)), v3); return;
        }
    }
    *(uint64_u *)a1 = 0;
    return;
}

uint64_t sub_142f87370(void *a1, uint64_t a2, uint64_t a3, struct s_14442e270_2 *a4)
{
    uint8_t local_128[258];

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
    sub_144ed0120(local_128, 0, ((void *)(a2)));
    sub_144ed0120(local_128, 1, ((void *)(a3)));
    sub_144ed0120(local_128, 2, 0);
    return sub_14442e270(a1, ((struct s_1400704c0_1 *)(local_128)), a4);
}

int8_t sub_142f87430(struct s_142f87430_0 *a1)
{
    uint64_t v1, v4;
    struct s_142f87430_32 *v2;
    uint32_t v3;

    v1 = a1->f0x158_64;
    if ((v1 >> 58) & 1) {
        return 0;
    }
    v2 = (struct s_142f87430_32 *)sub_141778eb0(v1, a1->f0x3a4_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x2bc_32;
    if (v3 == 4 || v3 == 1) {
        v4 = sub_141792840(a1->f0xd0_32);
        if ((uint8_t)v4 != 0) {
            if (*(float_u *)&g_149e43ea0 > a1->f0xd4_f32) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_142f874a0(void *a1, struct s_142f874a0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v17;
    struct s_142f874a0_32 *v2;
    struct s_142f874a0_33 *v3;
    struct s_142f874a0_34 *v4;
    bool v5;
    uint64_t v6, v7, v8, v9, v11, v12, v13, v14;
    int8_t v10;
    void *v15, *v16;
    uint8_t local_41;

    if (a2 == NULL) {
        v1 = a3;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v2 = (struct s_142f874a0_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a2, 0);
    if (v2 == NULL) {
        v1 = a3;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v3 = (struct s_142f874a0_33 *)v2->f0x138_64;
    if (v3 != NULL) {
        if (v3->f0x48_16 != 0) {
            v4 = (struct s_142f874a0_34 *)sub_144e258f0(a2);
            if (v4 != NULL) {
                v5 = a4 == 0;
                if (v5) {
                    v6 = 0;
                    do {
                        v7 = v6 << 2;
                        v8 = sub_14010a630(v4, *(uint32_u *)(v3->f0x40_64 + v7));
                        if ((int32_t)v8 < 0) goto continue_b16;
                        v9 = sub_144e25cf0(v4, (uint32_t)v8);
                        if ((uint16_t)v9 == 0xffff) goto continue_b16;
                        if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v4->f0x170_64)), (uint16_t)v9) == 0) {
                            v1 = *(uint32_u *)(v3->f0x40_64 + v7);
                            *(uint32_u *)a1 = v1;
                            return v1;
                        }
                    continue_b16:
                        v6 = v6 + 1;
                    } while (v6 < v3->f0x48_16);
                    local_41 = a4;
                    v10 = 0;
                } else {
                    local_41 = a4;
                    v11 = 0;
                    v10 = 0;
                    do {
                        v12 = sub_14010a630(v4, *(uint32_u *)(v3->f0x40_64 + (v11 << 2)));
                        if ((int32_t)v12 < 0) goto continue_b10;
                        v13 = sub_144e25cf0(v4, (uint32_t)v12);
                        if ((uint16_t)v13 != 0xffff) {
                            v10 = v10 + ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v4->f0x170_64)), (uint16_t)v13) ^ 1);
                        }
                    continue_b10:
                        v11 = v11 + 1;
                    } while (v11 < v3->f0x48_16);
                }
                if (!v5) {
                    v14 = ((uint64_t)(sub_1450da490(a2->f0x9c_32)));
                    if (v14 != 0) {
                        v15 = (void *)(v14 + 1320);
                        if ((uint8_t)v10 != *(uint8_t *)v15) {
                            *(uint8_t *)v15 = v10;
                            v16 = (void *)(v14 + 1344);
                            if (*(int8_t *)v16 < v10) {
                                *(uint8_t *)v16 = v10;
                            }
                        }
                    }
                }
            }
        }
    }
    v17 = v2->f0x28_32;
    if (v17 != 0) {
        v1 = v17;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v1 = a3;
    *(uint32_u *)a1 = v1;
    return v1;
}

uint64_t sub_142f87620(struct s_142f87620_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t rax;
    uint8_t v1;
    struct s_142f87620_32 *v2;
    struct s_142f87620_33 *v3;
    uint64_t v4, v6, v7;
    struct s_142f87620_34 *v5;
    struct s_143be2d60_0 *v8;
    uint128_t v9;
    uint8_t local_80[12];
    uint8_t local_70[32];
    uint8_t local_50[32];

    v1 = a1 == NULL;
    if (((a2 == 0) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_142f87620_32 *)sub_144e258f0(a1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_142f87620_33 *)v2->f0x170_64;
    if (v3 == NULL) {
        v4 = VCALL(v2, 138)(v2, 0, 0, 0, 0, 0);
        v3 = (struct s_142f87620_33 *)v2->f0x170_64;
        if (v3 == NULL) {
            return v4;
        }
    }
    v5 = (struct s_142f87620_34 *)v2->f0x1a8_64;
    if ((int16_t)v5->f0x34_16 < 1) {
        return (uint64_t)v5;
    }
    v6 = sub_14010a630(v2, a2);
    if ((int32_t)v6 < 0) {
        return v6;
    }
    v7 = sub_144e25cf0(v2, (uint32_t)v6);
    if ((uint16_t)v7 == 0xffff) {
        return v7;
    }
    if (*(uint16_u *)(v3->f0x180_64 + ((uint64_t)(uint32_t)(int16_t)v7 << 1)) == 0xffff) {
        return v7;
    }
    v8 = (struct s_143be2d60_0 *)sub_1450bb780(a1->f0x9c_32);
    if (v8 == NULL) {
        *(ptr_u *)local_70 = local_80;
        *(ptr_u *)&local_70[8] = (void *)sub_142f87960;
        *(uint16_u *)&local_80[8] = v7;
        *(ptr_u *)local_80 = v2;
        *(ptr_u *)&local_70[16] = (void *)sub_1408d04c0;
        *(uint8_t *)&local_80[10] = a3;
        *(uint8_t *)&local_80[11] = a4;
        *(ptr_u *)&local_70[24] = (void *)sub_140004380;
        v2 = (struct s_142f87620_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_70)));
    } else {
        if (a3 == 0) {
            v9 = 0;
        } else {
            v9 = 0x3f800000;
        }
        *(ptr_u *)local_50 = local_70;
        *(ptr_u *)&local_50[8] = (void *)sub_142f87920;
        *(ptr_u *)&local_50[16] = (void *)sub_140004380;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        v2 = (struct s_142f87620_32 *)sub_143be2d60(v8, (uint32_t)v6, v9, 0.0, 0, 2, ((uint64_t)(local_50)));
    }
    return (uint64_t)v2;
}

void sub_142f877c0(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    if (a3 != 0) {
        v1 = (void *)sub_1419cdf40(a1, a2, a3);
        if (v1 != NULL) {
            sub_142f87810(v1); return;
        }
    }
    return;
}

uint64_t sub_142f877f0(struct s_142f877f0_0 *a1)
{
    return sub_142f87620(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x8_32, a1->f0xc_8, a1->f0xd_8);
}

uint64_t sub_142f87810(void *a1)
{
    uint64_t v1;
    struct s_1450caf90_0 *v2, *v5;
    struct s_1450caf90_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v6;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = sub_142f7c580(a1);
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v2 == NULL) {
        return v1;
    }
    local_38 = (uint64_t)v2;
    sub_1450caf90(v2, &local_38);
    v3 = (struct s_1450caf90_0 *)local_38;
    local_40 = (uint64_t)v3;
    if (v3 != NULL) {
        sub_1450caf90(v3, &local_40);
    }
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142f878f0;
    *(ptr_u *)&local_30[16] = (void *)sub_142ad7300;
    *(ptr_u *)&local_30[24] = (void *)sub_142ad7320;
    v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)))));
    v4 = (struct s_1450cb0e0_0 *)local_40;
    if (v4 != NULL) {
        v1 = sub_1450cb0e0(v4, &local_40);
    }
    if (__builtin_expect(!!(*(uint64_u *)a1 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
        if (v5 != NULL) {
            sub_1452dfd90(v5, a1);
        }
        *(uint64_u *)a1 = 0;
        v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)))));
    }
    v6 = (struct s_1450cb0e0_0 *)local_38;
    if (v6 != NULL) {
        v1 = sub_1450cb0e0(v6, &local_38);
    }
    return v1;
}

void sub_142f878f0(void *a1)
{
    struct s_142f87020_0 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    sub_142f87020(v1, 0);
    sub_14099c860(v1, 0); return;
}

void sub_142f87920(uint64_t a1, struct s_142f87920_1 *a2)
{
    struct s_142f87920_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_142f87920_32 *)a2->f0x48_64;
        if (((v1 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0 && v1->f0x30_8 == 4) {
            sub_1409a12c0(v1, 1, 0, 1); return;
        }
    }
    return;
}

uint64_t sub_142f87960(struct s_142f87960_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140f458b0_0 *v1;
    struct s_142f87960_32 *v2;
    struct s_142f87960_33 *v3;
    uint8_t v4;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_140f458b0_0 *)a1->f0x0_64;
    if (a1->f0xa_8 == 1) {
        return sub_14149a140(v1, a1->f0x8_16, (a3 & 0xffffffffffffff00) | a1->f0xb_8);
    }
    local_18 = 0;
    local_28 = 0;
    v2 = (struct s_142f87960_32 *)sub_140f458b0(v1, a1->f0x8_16, 0xffffffff00000000, 0, ((uint64_t)(&local_28)), 0, 0, ((uint64_t)(&local_18)), 0);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = (struct s_142f87960_33 *)v2->f0x48_64;
        v4 = (v3 == NULL) | ((v2->f0x154_8 & 1) == 0);
        v2 = (struct s_142f87960_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v4);
        if (v4 == 0 && v3->f0x30_8 == 4) {
            return sub_1409a12c0(v3, 1, 0, 1);
        }
    }
    return (uint64_t)v2;
}

void sub_142f87a10(void *a1)
{
    uint32_t v1, v4, v5, v9, v12, v17;
    uint64_t v2, v11, v14;
    struct s_142f87a10_32 *v3;
    void *v6, *v7, *v8, *v15;
    struct s_142f87a10_33 *v10;
    struct s_142f87a10_35 *v13;
    struct s_142f87a10_34 *v16;
    struct s_140999a40_0 *v18;
    struct class_1462b03e0 *v19;
    uint8_t local_d0[184];

    v1 = *(uint32_u *)a1;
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
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    v9 = *(uint32_u *)v8;
    v10 = (struct s_142f87a10_33 *)sub_140d23460(v9);
    if (__builtin_expect(!!(v10 == NULL || v10->f0x2b0_32 != 0), 0)) {
        v11 = __clobbered_rdx;
    } else if ((uint8_t)sub_1451a3890(v9) == 0) {
        v11 = __clobbered_rdx;
    } else {
        sub_140156530(v9);
        v12 = *(uint32_u *)v8;
        if ((uint8_t)sub_1451a3820(v12) == 0) {
            v13 = (struct s_142f87a10_35 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v7)), 34, 0, 1, 5);
            if (v13 == NULL) {
                v11 = __clobbered_rdx;
            } else {
                v14 = v13->f0x70_64;
                v15 = (void *)(((uint64_t)v13 + 31) & 0xfffffffffffffff0);
                if (v14 != 0) {
                    ((fn_t)v14)(v15);
                }
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    *(ptr_u *)(((char *)(v15)) + 8) = v7;
                }
                v13->f0x60_64 = (uint64_t)sub_142f87bf0;
                v13->f0x68_64 = (uint64_t)sub_1408d04c0;
                v13->f0x70_64 = (uint64_t)sub_140004380;
                v11 = (uint64_t)sub_1408d04c0;
            }
        } else {
            v16 = (struct s_142f87a10_34 *)sub_140a0aa60(v12);
            v17 = v16->f0x180_32;
            if (((uint8_t)v17 & 4) != 0) {
                v11 = __clobbered_rdx;
            } else {
                v16->f0x180_32 = v17 | 4;
                if ((v16->f0x198_64 | v16->f0x188_64) == 0) {
                    v11 = __clobbered_rdx;
                } else {
                    ((fn_t)v16->f0x1a0_64)(((char *)((void *)v16)) + 392, 2);
                    v11 = __clobbered_rdx;
                }
            }
        }
    }
    v18 = (struct s_140999a40_0 *)sub_14034b9a0(*(uint32_u *)v8);
    if (v18 != NULL) {
        sub_140999a40(v18, (v11 & 0xffffffffffffff00) | 1, 1);
    }
    v19 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14622efa0 *)((struct class_14622efa0 *)local_d0))->ctor(((struct s_14003d350_38 *)(v7)));
    v19->vt->vf1(v19, local_d0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}

struct s_142f87bf0_16 *sub_142f87bf0(struct s_142f87bf0_0 *a1)
{
    struct s_142f87bf0_16 *v1;
    uint32_t v2;

    v1 = (struct s_142f87bf0_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x180_32;
        if (((uint8_t)v2 & 4) == 0) {
            v1->f0x180_32 = v2 | 4;
            if ((v1->f0x198_64 | v1->f0x188_64) != 0) {
                return ((struct s_1409a12c0_33 *)(((fn_t)v1->f0x1a0_64)(((char *)((void *)v1)) + 392, 2)));
            }
        }
    }
    return v1;
}

void sub_142f87c50(uint32_t a1, struct s_140872830_2 *a2, struct s_140872830_3 *a3)
{
    struct s_1450cb0e0_0 *v1;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    if (((a3 == NULL) | (a1 != 0)) == 0) {
        ((struct class_146297e20 *)((struct class_146297e20 *)&local_148))->ctor_2(a2, a3);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
        local_148 = (uint64_t)&g_1467149b0;
        v1 = (struct s_1450cb0e0_0 *)local_48;
        if (v1 != NULL) {
            sub_1450cb0e0(v1, &local_48);
        }
        local_48 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
    }
    return;
}

void sub_142f87cd0(struct s_142f87cd0_0 *a1, void *a2, struct s_142f7a330_0 *a3)
{
    struct s_1400746e0_0 *v1;
    uint8_t v2;
    struct s_142f87cd0_32 *v3;
    uint32_t v4, v5;
    uint32_t local_54;
    uint8_t local_50[20];
    uint8_t local_38[32];

    if (a1 == NULL) {
        return;
    }
    if (*(uint32_u *)a2 == 0) {
        return;
    }
    sub_1406e2d90(a1, 0);
    v1 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if (v1 != NULL) {
        local_54 = 0;
        if ((uint8_t)sub_1400746e0(v1, *(uint32_u *)a2, &local_54) != 0) {
            v2 = a1->f0x30_8;
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
            v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_50 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
            v5 = local_54;
            *(ptr_u *)&local_50[8] = a2;
            *(ptr_u *)local_38 = local_50;
            *(ptr_u *)&local_38[8] = (void *)sub_142f87de0;
            *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            *(uint32_u *)&local_50[16] = v5;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            if (a3 != NULL) {
                sub_142f7a330(a3, *(uint32_u *)a2);
            }
        }
    }
    return;
}

uint32_t sub_142f87dd0(uint32_t a1)
{
    return a1 < 4 ? a1 : 0;
}

uint64_t sub_142f87de0(struct s_142f87de0_0 *a1)
{
    uint32_t v1, v4, v5, v9;
    struct s_142f87de0_33 *v2;
    struct s_142f87de0_32 *v3;
    void *v6, *v7;
    uint128_t v8;
    uint8_t v10;
    float v11, v12, v13;

    v1 = a1->f0x0_32;
    v2 = (struct s_142f87de0_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (__builtin_expect(!!(((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)), 0)) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = ((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
    VCALL(v7, 61)(v7, 0, 0, 0);
    v8 = sub_144e26e60(((struct s_1400016d0_33 *)(v7)), a1->f0x10_32, 0);
    sub_140b38ae0(((struct s_1400016d0_33 *)(v7)), a1->f0x10_32, v8, 1);
    v2 = (struct s_142f87de0_33 *)a1->f0x8_64;
    v9 = v2->f0x14_32;
    if (((uint8_t)v9 & 2) == 0) {
        v10 = v9;
    } else {
        sub_140488dc0(((struct s_1400016d0_33 *)(v7)), a1->f0x10_32);
        v2 = (struct s_142f87de0_33 *)a1->f0x8_64;
        v10 = v2->f0x14_32;
    }
    if (__builtin_expect(!!((v10 & 4) == 0), 0)) {
        if ((v2->f0x14_8 & 0x10) != 0) {
            return sub_1457c16e0(((struct s_1400016d0_33 *)(v7)), a1->f0x10_32);
        }
        return (uint64_t)v2;
    }
    v11 = v2->f0x8_f32;
    if (v11 != -1.0f) {
        sub_1405d3ec0(((struct s_1400016d0_33 *)(v7)), a1->f0x10_32, v11);
        v2 = (struct s_142f87de0_33 *)a1->f0x8_64;
    }
    v12 = v2->f0xc_f32;
    if (v12 != -1.0f) {
        sub_145218b70(((struct s_1400016d0_33 *)(v7)), a1->f0x10_32, v12);
        v2 = (struct s_142f87de0_33 *)a1->f0x8_64;
    }
    v13 = v2->f0x10_f32;
    if (v13 != -1.0f) {
        sub_145218a50(((struct s_1400016d0_33 *)(v7)), a1->f0x10_32, as_u32(v13) + 0x80000000);
        v2 = (struct s_142f87de0_33 *)a1->f0x8_64;
    }
    if (__builtin_expect(!!((v2->f0x14_8 & 0x10) != 0), 0)) {
        return sub_1457c16e0(((struct s_1400016d0_33 *)(v7)), a1->f0x10_32);
    }
    return (uint64_t)v2;
}

void sub_142f87f50(struct s_142f87f50_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142f87f50_32 *v3;
    void *v6, *v7;
    uint128_t v8;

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
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
        VCALL(v7, 61)(v7, 0, 3, 0);
        if ((*(uint8_t *)(a1->f0x8_64 + 20) & 3) != 0) {
            sub_140488dc0(((struct s_1400016d0_33 *)(v7)), a1->f0x10_32);
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144e25fc0)(v7, a1->f0x10_32,   &v8);
        sub_140b38ae0(((struct s_1400016d0_33 *)(v7)), a1->f0x10_32, v8, 1); return;
    }
    return;
}

void sub_142f88030(struct s_142f88030_0 *a1)
{
    uint32_t v1, v3, v4, v10, v13;
    struct s_142f88030_32 *v2;
    void *v5, *v6, *v7;
    struct s_142f88030_33 *v8;
    struct s_142f88030_34 *v9;
    uint8_t v11;
    struct s_142f88030_35 *v12;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = (struct s_142f88030_33 *)sub_1452feab0(*(uint32_u *)v7);
    if (v8 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v6)), *(uint16_u *)(((char *)(v6)) + 192), 0x10018, 1, 1, 1, 1, 5);
        v8 = (struct s_142f88030_33 *)sub_1452feab0(*(uint32_u *)v7);
        if (v8 == NULL) {
            return;
        }
    }
    v9 = (struct s_142f88030_34 *)a1->f0x8_64;
    if (v9 == NULL) {
        v10 = 0x1ffff;
    } else {
        v11 = v9->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)v9 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    }
    v8->f0x158_32 = v10;
    return;
}

void sub_142f88160(void *a1)
{
    sub_142f87020(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 0); return;
}

void sub_142f88170(struct s_142f88170_0 *a1)
{
    struct s_142f88170_32 *v1;

    sub_141b75b10(a1, ((struct s_1400016d0_33 *)(sub_1416a4a50(a1))));
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 368)));
    v1 = (struct s_142f88170_32 *)sub_1410bf0a0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x5f0_32);
    if (v1 != NULL) {
        v1->f0x14_8 = v1->f0x14_8 | 2;
    }
    return;
}

void *sub_142f881c0(struct s_142f881c0_0 *a1)
{
    uint8_t v1;
    void *v2;

    v1 = a1->f0x2940_8;
    if (__builtin_expect(!!((v1 & 2) != 0), 0)) {
        if ((a1->f0x10_8 & 1) != 0) {
            if ((v1 & 8) != 0) {
                return ((void *)(sub_14134d000(a1)));
            }
            v2 = (void *)a1->f0x28_64;
        } else {
            v2 = (void *)sub_14134d000(a1);
            if (__builtin_expect(!!((v1 & 8) != 0), 1)) {
                v2 = (void *)a1->f0x28_64;
            }
        }
    } else {
        v2 = NULL;
    }
    return v2;
}

void sub_142f88210(uint8_t a1, uint32_t a2, void *a3)
{
    void *v1;

    *(uint32_u *)a3 = 0x1279187b;
    v1 = (void *)sub_141778ed0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 66)(v1, a3); return;
}

void sub_142f88250(struct class_1463b0070 *a1, struct s_142f88250_1 *a2, uint32_t a3, struct s_142f7b2a0_2 *a4)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_142f88250_33 *v4;
    uint8_t local_58[18];
    uint8_t local_40[32];

    if ((a1->f0x15b_8 & 8) != 0) {
        return;
    }
    v1 = *(uint16_u *)(a2->f0x40_64 + 32);
    if (v1 == 10 || v1 == 6) {
        if ((uint8_t)sub_1410bfc30(((struct s_1404f4ef0_43 *)(a1))) != 0) {
            v2 = ((uint64_t)(sub_145310cd0(a2->f0x8_64)));
            if (v2 == 0) {
                v3 = 0x1ffff;
            } else {
                v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            }
            *(uint32_u *)local_58 = v3;
            *(ptr_u *)local_40 = local_58;
            *(ptr_u *)&local_40[8] = (void *)sub_142f88680;
            *(uint8_t *)&local_58[4] = a3;
            *(ptr_u *)&local_58[8] = a4;
            *(ptr_u *)&local_40[16] = (void *)sub_142f88730;
            *(uint16_u *)&local_58[16] = 0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            a1->f0x15b_8 = a1->f0x15b_8 | 8;
            return;
        }
    }
    sub_142f7b2a0(a2, a3, a4, 0, 0);
    a1->f0x15b_8 = a1->f0x15b_8 | 8;
    return;
}

void sub_142f88340(struct class_1463b0070 *a1)
{
    struct s_142f88340_32 *v1;
    struct s_142f88340_33 *v2;
    struct s_142f88340_34 *v3;
    struct s_142f88340_35 *v4;
    uint64_t v5;
    uint32_t v6, v7;
    bool v8;
    struct class_14622d090 *v9;
    struct s_142f88340_36 *v10;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[32];

    if ((uint8_t)sub_14177ebe0(((struct s_1404f4ef0_43 *)(a1)), 0) == 0) {
        return;
    }
    sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), local_50, &local_60);
    v1 = (struct s_142f88340_32 *)a1->f0x10_64;
    v2 = (struct s_142f88340_33 *)sub_14177eb60(a1);
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == NULL)) != 0), 0)) {
        return;
    }
    if (v2->f0x30_8 != 4) {
        return;
    }
    if ((a1->f0x159_8 & 0x20) != 0) {
        return;
    }
    v3 = (struct s_142f88340_34 *)local_60;
    if (v3 != NULL) {
        v4 = (struct s_142f88340_35 *)v3->f0x2d0_64;
        if (v4 != NULL && (v4->f0x15_8 & 8) != 0) {
            if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
                v5 = ((uint64_t)(sub_14106b3a0(v2->f0x9c_32)));
                if (v5 != 0) {
                    sub_1430ac5d0(((struct s_1400bf940_16 *)(v5 + 16)), 0x9f44b5b);
                }
            }
        }
    }
    v6 = a1->f0xaf8_32;
    v7 = v6 == 4 ? 0 : (uint32_t)((uint64_t)(v6 != 5) * 3 + 2);
    v8 = v6 != 4;
    if (v8) {
        if ((v6 & 0xfffffffe) == 4) {
            sub_14270cf40(((struct s_1400016d0_33 *)(v1->f0x30_8 == 3 ? (uint64_t)v1 : 0)), v2);
        }
    } else {
        sub_142f884f0(v1, v2);
        sub_14270cf40(((struct s_1400016d0_33 *)(v1->f0x30_8 == 3 ? (uint64_t)v1 : 0)), v2);
    }
    v9 = (struct class_14622d090 *)sub_140871a00();
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        ((struct class_14622d090 *)(v9))->ctor_2(v1, v2, v7);
    }
    *(ptr_u *)local_48 = &local_58;
    local_58 = (uint64_t)v9;
    *(ptr_u *)&local_48[8] = (void *)sub_142f885b0;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    v10 = (struct s_142f88340_36 *)sub_144fbbe70(v2->f0x9c_32);
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_145ec5080(((struct class_146303640 *)(v10->f0x40_64)), v7);
        if (!v8) {
            sub_145ef7bc0(v10, 7);
        }
    }
    a1->f0x159_8 = a1->f0x159_8 | 0x20;
    return;
}

void sub_142f884f0(struct s_140872830_2 *a1, struct s_142f884f0_1 *a2)
{
    struct s_142f884f0_32 *v1;
    struct s_142f884f0_33 *v2;
    struct s_1450cb0e0_0 *v3;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    v1 = (struct s_142f884f0_32 *)sub_1401b01d0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142f884f0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 5)   != 0 && (int8_t)v2->f0xce_8 <= -1) {
        ((struct class_146267480 *)((struct class_146267480 *)&local_148))->ctor_2(a1, a2);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
        local_148 = (uint64_t)&g_1467149b0;
        v3 = (struct s_1450cb0e0_0 *)local_48;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, &local_48);
        }
        local_48 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
    }
    return;
}

uint64_t sub_142f885b0(void *a1)
{
    struct class_1462b03e0 *v1;
    uint64_t v2, v6, v8, v10;
    struct class_146209880 *v3;
    struct s_142f885b0_32 *v4;
    uint32_t v5, v9;
    uint8_t v7;
    bool v11;

    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v2 = v1->vt->vf1(v1, *(uint64_u *)a1, 0);
    v3 = ((struct class_146209880 *)(*(ptr_u *)a1));
    if (v3 == NULL) {
        return v2;
    }
    ((struct class_146209880 *)(v3))->dtor();
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x28_64 + (v5 >> 3);
    v7 = atomic_and8(v6, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v5 & 7)));
    v8 = v4->f0x20_64;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v4->f0x0_64 + v4->f0x8_32 * v5) = v8;
        v10 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v5) + 0x100000000);
        v11 = v8 == v10;
        v2 = v11 ? v8 : v10;
        if (v8 != v10) {
            v8 = v2;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        return sub_140189080(v4, v3);
    }
    return v2;
}

void sub_142f88680(struct s_142f88680_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142f88680_32 *v2;
    void *v5;
    struct s_14081abe0_0 *v6;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_14081abe0_0 *)sub_144fbbe70(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_14081abe0(v6, 0);
                sub_142f7b2a0(v6, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x4_8, ((struct s_142f7a9b0_36 *)(a1->f0x8_64)), a1->f0x10_8, a1->f0x11_8);
            }
        }
    }
    return;
}

void sub_142f88730(struct s_142f88730_0 *a1, struct s_142f88730_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        v1 = a2->f0xa_64;
        a1->f0x4_64 = a2->f0x4_64;
        a1->f0xa_64 = v1;
    }
    return;
}

void *sub_142f88750(struct class_1463b0070 *a1)
{
    struct s_142f88750_32 *v1;
    struct s_142f88750_33 *v2;

    if ((uint8_t)sub_141b75b80(a1->f0xaf8_32) == 0) {
        return NULL;
    }
    v1 = (struct s_142f88750_32 *)sub_1416a4a50(a1);
    if (v1 != NULL && v1->f0x30_8 == 2) {
        return (void *)v1;
    }
    v2 = (struct s_142f88750_33 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v2 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 2) {
            v1 = (struct s_142f88750_32 *)v2->f0x2978_64;
            if (v1 != NULL && v1->f0x30_8 == 2) {
                return (void *)v1;
            }
        }
    }
    return NULL;
}

uint64_t sub_142f887c0(struct s_142f887c0_0 *a1)
{
    struct s_140872830_2 *v1, *v8;
    struct class_1462b03e0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_142f887c0_32 *v4, *v9;
    uint32_t v5;
    uint64_t v6, v7;
    uint8_t local_190[56];
    uint64_t local_158;
    uint64_t local_58;

    v1 = (struct s_140872830_2 *)a1->f0x0_64;
    if (v1 != NULL) {
        ((struct class_14629c4d0 *)((struct class_14629c4d0 *)&local_158))->ctor_2(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32, a1->f0x14_8, a1->f0x15_8);
        if (a1->f0x15_8 == 0) {
            sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
            sub_140dbe000(((struct class_14625c0a0 *)(&local_158)), ((struct s_140057960_0 *)(local_190)));
        }
        v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v2->vt->vf1(v2, &local_158, 0);
        local_158 = (uint64_t)&g_1467149b0;
        v3 = (struct s_1450cb0e0_0 *)local_58;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, &local_58);
        }
        local_58 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_158))->dtor();
    }
    v4 = (struct s_142f887c0_32 *)a1->f0x8_64;
    if (v4 != NULL) {
        v4 = (struct s_142f887c0_32 *)sub_1400f7490(v4->f0x9c_32);
        if (v4 != NULL) {
            v5 = a1->f0x10_32;
            if (v5 == 2) {
                v6 = 0;
                v4 = (struct s_142f887c0_32 *)sub_14411b550(v4, a1->f0x0_64, v6);
            } else if (v5 == 11) {
                v7 = 1;
                v4 = (struct s_142f887c0_32 *)sub_14411b550(v4, a1->f0x0_64, v7);
            }
        }
    }
    v8 = (struct s_140872830_2 *)a1->f0x0_64;
    if (v8 != NULL) {
        v9 = (struct s_142f887c0_32 *)a1->f0x8_64;
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v4 = (struct s_142f887c0_32 *)sub_145cece90(v9, v8, 0);
        }
    }
    return (uint64_t)v4;
}

void sub_142f888d0(struct s_142f888d0_0 *a1, void *a2)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    if (a2 != NULL) {
        if (a1->f0x8_8 == 1) {
            VCALL(a1, 4)(a1, a2); return;
        }
        *(ptr_u *)local_30 = a1;
        *(ptr_u *)&local_30[8] = a2;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_142f88980;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

int32_t sub_142f88940(void *a1, uint32_t a2, struct s_142f88940_2 *a3)
{
    uint32_t v1;
    uint64_t v2;

    if (a3 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = a3->f0x9c_32;
    v2 = (uint64_t)(v1 % a2) << 3;
    for (;;) {
        a1 = *(ptr_u *)(((char *)(a1)) + v2);
        if (a1 == NULL) break;
        if (v1 == *(uint32_u *)a1) {
            return *(uint8_t *)(((char *)(a1)) + 4) == 1;
        }
        v2 = 8;
    }
    return 0;
}

uint64_t sub_142f88980(struct s_142f88980_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    return VCALL(v1, 4)(v1, a1->f0x8_64);
}

void sub_142f889a0(struct s_142f889a0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_142f889a0_32 *v2;
    uint64_t v7;
    struct s_142f889a0_33 *v8;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_1499a9fe0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        v6 = v4 & v5;
        if (v6 == v5) {
            v7 = v2->f0x0_64;
            if (v7 != 0) {
                v8 = (struct s_142f889a0_33 *)a1->f0x0_64;
                ((fn_t)v8->f0x18_64)(v8, v7 + v3 * v2->f0x8_32, v8->f0x28_64, v6); return;
            }
        }
    }
    return;
}

uint64_t sub_142f88a00(struct s_142f88a00_0 *a1)
{
    uint32_t v1, v5, v6, v7, v11, v12, v13, v17, v18, v19, v22, v23;
    uint64_t v2, v8, v14, v25;
    struct s_141677b70_2 *v3;
    struct s_142f88a00_32 *v4;
    struct s_141677b70_1 *v9;
    struct s_142f88a00_33 *v10;
    struct s_141677b70_0 *v15;
    struct s_142f88a00_34 *v16;
    struct s_142f88a00_36 *v20;
    struct s_142f88a00_35 *v21;
    void *v24;

    v1 = a1->f0xc_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_141677b70_2 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x8_32;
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
            v9 = (struct s_141677b70_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v13 = a1->f0x0_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        v15 = NULL;
    } else {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            v15 = NULL;
        } else {
            v17 = v16->f0x30_32;
            v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
            v15 = (struct s_141677b70_0 *)((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0);
        }
    }
    sub_141677b70(v15, v9, v3);
    v19 = a1->f0x4_32;
    v20 = (struct s_142f88a00_36 *)((uint64_t)v19 & 0x1ffff);
    if ((uint64_t)v20 == 0x1ffff) {
        return (uint64_t)v20;
    }
    v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
    if (v21 == NULL) {
        return (uint64_t)v20;
    }
    v22 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2));
    if (((v22 >> 17) & 0x3ff) != v19 >> 22) {
        return (uint64_t)v20;
    }
    v23 = v21->f0x30_32;
    if ((v22 & v23) != v23) {
        return (uint64_t)v20;
    }
    v24 = (void *)v21->f0x0_64;
    if (v24 != NULL) {
        v20 = (struct s_142f88a00_36 *)sub_141564050(((struct s_1400016d0_33 *)(((char *)(v24)) + (uint32_t)(uint64_t)v20 * v21->f0x8_32)));
        if (v20 != NULL) {
            v25 = v20->f0x7f0_64;
            if (!((v25 >> 47) & 1)) {
                v20->f0x7f0_64 = v25 | 0x800000000000;
            }
        }
    }
    return (uint64_t)v20;
}

void sub_142f88bf0(struct s_142f88bf0_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v4, v7, v13, v14, v17, v21, v27, v28;
    uint32_t v3, v5, v6, v9, v10;
    struct s_142f88bf0_32 *v8;
    struct s_142f88bf0_33 *v11;
    struct s_142f88bf0_34 *v12;
    int32_t v15, v19, v22, v25, v29;
    void *v16, *v23, *v30;
    struct s_142f88bf0_35 *v18;
    struct s_142f88bf0_36 *v20, *v26;
    int64_t v24, v31;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = a1->f0x10_8 & 1;
    local_80 = (uint64_t)a3;
    local_88 = (uint64_t)a2;
    if (v1 == 0) {
        return;
    }
    v2 = sub_14134d000(a1);
    v3 = a1->f0x230c_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(uint32_u *)(((char *)((void *)a1)) + (v4 << 2) + 8976);
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_b16;
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) goto continue_b16;
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (__builtin_expect(!!((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0), 1)) {
                v11 = (struct s_142f88bf0_33 *)((uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64);
            } else {
                v11 = NULL;
            }
            if ((((uint64_t)v11 == v2) | (v11 == NULL)) != 0) goto continue_b16;
            if ((uint8_t)sub_144f662d0(v11) != 0 || (local_88 == 0 && (v11->f0xed_8 & 1) != 0)) goto continue_b16;
            v12 = (struct s_142f88bf0_34 *)a1->f0x2238_64;
            if (v12 == NULL || (v12->f0x106_8 & 8) == 0 || v11->f0x30_8 != 3) {
                v13 = local_88;
                v14 = local_80;
                *(ptr_u *)local_78 = v11;
                *(ptr_u *)local_60 = local_78;
                *(uint64_u *)&local_78[8] = v13;
                *(ptr_u *)&local_60[8] = (void *)sub_142f88f40;
                *(uint64_u *)&local_78[16] = v14;
                *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
                v5 = a1->f0x230c_32;
            }
        continue_b16:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v15 = a1->f0x2540_32;
    if (v15 < 1) {
        return;
    }
    v16 = (void *)a1->f0x2538_64;
    v17 = 0;
    for (;;) {
        v18 = ((struct s_142f88bf0_35 *)(*(ptr_u *)(((char *)(v16)) + (v17 << 3))));
        if (v18 != NULL) break;
        v17 = v17 + 1;
        if ((uint64_t)v15 == v17) {
            return;
        }
    }
    if (local_88 == 0) {
        v19 = v15;
        for (;;) {
            v20 = (struct s_142f88bf0_36 *)v18->f0x8_64;
            if ((((uint64_t)v20 == v2) | (v20 == NULL)) == 0) {
                if ((uint8_t)sub_144f662d0(v20) == 0 && (v20->f0xed_8 & 1) == 0) {
                    v21 = local_80;
                    *(ptr_u *)local_78 = v20;
                    *(uint64_u *)&local_78[8] = 0;
                    *(ptr_u *)local_60 = local_78;
                    *(ptr_u *)&local_60[8] = (void *)sub_142f88f40;
                    *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                    *(uint64_u *)&local_78[16] = v21;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
                    v19 = a1->f0x2540_32;
                }
            }
            v18 = (struct s_142f88bf0_35 *)v18->f0x70_64;
            if (v18 != NULL) goto continue_b46;
            v22 = v17 + 1;
            if (v22 >= v19) goto continue_b46;
            v23 = (void *)a1->f0x2538_64;
            v24 = (int64_t)v22 + 1;
            for (;;) {
                v18 = ((struct s_142f88bf0_35 *)(*(ptr_u *)(((char *)(v23)) + (v24 << 3) - 8)));
                if (v18 != NULL) break;
                if (v24 < v19) {
                    v24 = v24 + 1;
                } else {
                    break;
                }
            }
            v17 = v24 - 1;
        continue_b46:
            if (v18 == NULL) {
                return;
            }
        }
    }
    v25 = v15;
    do {
        v26 = (struct s_142f88bf0_36 *)v18->f0x8_64;
        if ((((uint64_t)v26 == v2) | (v26 == NULL)) == 0) {
            if ((uint8_t)sub_144f662d0(v26) == 0) {
                v27 = local_88;
                v28 = local_80;
                *(ptr_u *)local_78 = v26;
                *(ptr_u *)local_60 = local_78;
                *(uint64_u *)&local_78[8] = v27;
                *(uint64_u *)&local_78[16] = v28;
                *(ptr_u *)&local_60[8] = (void *)sub_142f88f40;
                *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
                v25 = a1->f0x2540_32;
            }
        }
        v18 = (struct s_142f88bf0_35 *)v18->f0x70_64;
        if (v18 != NULL) continue;
        v29 = v17 + 1;
        if (v29 >= v25) continue;
        v30 = (void *)a1->f0x2538_64;
        v31 = (int64_t)v29 + 1;
        for (;;) {
            v18 = ((struct s_142f88bf0_35 *)(*(ptr_u *)(((char *)(v30)) + (v31 << 3) - 8)));
            if (v18 != NULL) break;
            if (v31 < v25) {
                v31 = v31 + 1;
            } else {
                break;
            }
        }
        v17 = v31 - 1;
    } while (v18 != NULL);
    return;
}

void sub_142f88f40(struct s_142f88f40_0 *a1)
{
    struct s_141677b70_0 *v1;

    v1 = (struct s_141677b70_0 *)a1->f0x0_64;
    sub_141677b70(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
}

uint64_t sub_142f88f60(struct s_142f88f60_0 *a1, uint32_t a2)
{
    struct s_1440d04e0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1440d04e0_0 *)sub_140a0aa60(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_1440d0510(((struct s_1440d0510_0 *)(v1)), a2);
        if ((uint8_t)v2 != 0) {
            return sub_1440d04e0(v1);
        }
        v1 = (struct s_1440d04e0_0 *)v2;
    }
    return (uint64_t)v1;
}

void sub_142f88fa0(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142f88fa0_32 *v3;
    void *v6;
    struct s_142f88fa0_33 *v7;

    v1 = *(uint32_u *)a1;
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
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_142f88fa0_33 *)sub_140e34740(((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), 1);
            if (v7 != NULL) {
                sub_142f89030(v7->f0x158_64, v7->f0x3a4_32); return;
            }
        }
    }
    return;
}

void sub_142f89030(uint8_t a1, uint32_t a2)
{
    struct s_142f89050_0 *v1;

    v1 = (struct s_142f89050_0 *)sub_141778ed0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_142f89050(v1); return;
}

void sub_142f89050(struct s_142f89050_0 *a1)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_142f89050_32 *v4;
    int64_t v8;

    if ((a1->f0x10_8 & 1) != 0) {
        return;
    }
    v1 = a1->f0x2540_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x2538_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142f89050_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        sub_142f890e0(((struct s_142f890e0_0 *)(((char *)((void *)v4)) + 8)));
        v4 = (struct s_142f89050_32 *)v4->f0x70_64;
        if (v4 != NULL) continue;
        v5 = a1->f0x2540_32;
        v6 = v3 + 1;
        if (v6 >= v5) continue;
        v7 = (void *)a1->f0x2538_64;
        v8 = (int64_t)v6 + 1;
        for (;;) {
            v4 = ((struct s_142f89050_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
            if (v4 != NULL) break;
            if (v8 < v5) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v3 = v8 - 1;
    } while (v4 != NULL);
    return;
}

uint64_t sub_142f890e0(struct s_142f890e0_0 *a1)
{
    struct s_142f890e0_32 *v1;
    struct s_142f890e0_33 *v2;
    struct s_142f890e0_34 *v3;
    struct s_142f890e0_35 *v4;
    struct s_142f890e0_36 *v5;
    uint32_t v6;
    uint64_t v7;
    int8_t v8;
    struct s_142f890e0_37 *v9;
    struct s_142f890e0_38 *v10;
    uint32_t local_3c;
    uint8_t local_38[32];

    v1 = (struct s_142f890e0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_142f7c580(a1);
    }
    v2 = (struct s_142f890e0_33 *)a1->f0x18_64;
    if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 1) {
        v3 = (struct s_142f890e0_34 *)sub_145228df0((struct class_1466cb1e0 *)v2);
        if (v3 != NULL) {
            v4 = (struct s_142f890e0_35 *)v3->f0x50_64;
            if (v4 != NULL) {
                if ((v4->f0x22c_8 & 2) != 0) {
                    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                    v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                    local_3c = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                    *(ptr_u *)local_38 = &local_3c;
                    *(ptr_u *)&local_38[8] = (void *)sub_142f89240;
                    *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
                }
            }
        }
        if (v1->f0x30_8 == 4) {
            v7 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
            if (v7 != 0) {
                v8 = *(uint8_t *)(v7 + *(uint8_t *)&g_14ab7f600 + 192);
                if (v8 != 255) {
                    v9 = ((struct s_14016e410_2 *)(*(ptr_u *)(v7 + ((uint64_t)v8 << 3) + 16)));
                    if (v9 != NULL) {
                        v9->f0x70_8 = 1;
                        sub_1401ad260(((struct s_1401ad260_0 *)(v9)), 1);
                    }
                }
            }
        }
    }
    if (v1->f0x30_8 == 4) {
        v10 = (struct s_142f890e0_38 *)sub_14523f870(v1->f0x9c_32);
        if (v10 != NULL && (v10->f0x11cb_8 & 1) != 0) {
            sub_1412f69b0(v10, 0.125f, 0, 0);
        }
    }
    return sub_142f7c580(a1);
}

void sub_142f89240(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142f89240_32 *v2;
    void *v6;
    uint64_t v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = (uint64_t)v6 + v3 * v2->f0x8_32 + 2857;
            *(uint8_t *)v7 = *(uint8_t *)v7 | 0x20;
        }
    }
    return;
}

uint128_t sub_142f89290(struct s_1409629a0_0 *a1)
{
    uint128_t v1, v4, v5, v6, v7, v8;
    struct s_142f89290_32 *v2;
    uint32_t v3;
    uint64_t local_38;
    uint64_t local_30;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_142f89290_32 *)sub_141083560(((struct class_1462e6510 *)(a1)));
        if (v2 == NULL) {
            v1 = 0;
        } else {
            sub_1409629a0(a1);
            sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_30, v2->f0x2b58_16, v2->f0x2b5a_8);
            v3 = *(uint32_u *)&g_14a9b3f50;
            v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), v3) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_38, v2->f0x2b54_16, v2->f0x2b56_8);
            v5 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), v3);
            v6 = v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 4, 1, 5), v5, 0, 1, -1, 4);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v1 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        }
    }
    return v1;
}

void sub_142f89390(struct s_142f89390_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_142f89390_32 *v1;
    struct s_142f89390_33 *v2;
    float v3;
    uint8_t local_34[9];

    if ((uint8_t)sub_141fdbf10(a1, 0, 1) == 0) {
        return;
    }
    v1 = (struct s_142f89390_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_142f89390_33 *)v1->f0x1eb0_64;
        if (v2 != NULL) {
            v2->f0x495_8 = 1;
            v3 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), (uint128_t)*(uint32_u *)&g_149e43f38, a3));
            if (v3 >= 0.0f) {
                *(uint32_u *)local_34 = a2;
                *(float_u *)&local_34[4] = v3;
                *(uint8_t *)&local_34[8] = 1;
                sub_1418b4b70(((struct s_140214c90_0 *)(v1)), ((struct s_1418b4b70_1 *)(local_34)), 3, 1);
                v2->f0x3d4_f32 = v3;
            }
        }
    }
    return;
}

__regs_t sub_142f89430(struct class_1463b0070 *a1)
{
    void *rax;
    uint128_t xmm0;
    uint64_t v1, v5, v7, v10, v11, v17, v19, v27, v31;
    struct s_142f89430_34 *v2;
    bool v3, v14;
    struct s_142f89430_35 *v4;
    void *v6, *v9, *v28;
    struct s_142f89430_36 *v8;
    struct s_142f89430_37 *v12;
    struct s_142f89430_38 *v13;
    struct s_142f89430_39 *v15;
    struct s_142f89430_41 *v16;
    uint32_t v18, v21, v22;
    struct s_142f89430_40 *v20;
    uint128_t v23, v24, v26, v30, v32;
    float v25, v29, v33, v35;
    struct s_142f89430_32 *v34;
    struct s_142f89430_33 *v36;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = a1->f0x158_64;
    if (__builtin_expect(!!((v1 >> 29) & 1), 0)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if (__builtin_expect(!!(a1->f0x5e8_32 != 0), 0)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if ((a1->f0x138_8 & 8) != 0) {
        v2 = (struct s_142f89430_34 *)a1->f0x10_64;
        v3 = v2 == NULL;
        if (!v3) {
            if (v2->f0x30_8 == 3) {
                v4 = (struct s_142f89430_35 *)sub_14177eb60(a1);
                if (v4 != NULL && v4->f0x30_8 == 4) {
                    if ((uint8_t)sub_142f8d530(a1, ((struct s_140001440_32 *)(v4))) != 0) {
                        sub_142f81280(((struct s_1404f4ef0_43 *)(a1)), 21, -1.0f);
                    }
                }
                if ((a1->f0x154_8 & 0x40) == 0) {
                    v5 = sub_144fa1860(v2->f0x9c_32);
                    if (v5 != 0 && ((*(uint8_t *)(v5 + 3648) & 8) != 0 || (*(uint8_t *)(v5 + 3675) & 0x40) != 0)) {
                        return __tailcall(sub_142f81280(((struct s_1404f4ef0_43 *)(a1)), 31, -1.0f));
                    }
                }
            }
        }
        v6 = ((char *)((void *)a1)) + 864;
        v7 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_145311e80)(v6,   &xmm0)));
        v1 = a1->f0x158_64;
        if ((uint8_t)v7 != 0) {
            v8 = (struct s_142f89430_36 *)((uint64_t (*)(FD_ANYARGS))sub_1416a4a50)(a1,   &xmm0);
            v9 = (void *)sub_141778ed0(v1, a1->f0x3a4_32);
            if (__builtin_expect(!!(((v9 == NULL) | v3) == 0), 1)) {
                v10 = VCALL(v9, 6)(v9,   &xmm0);
                if ((uint32_t)v10 != 2) {
                    v11 = VCALL(v9, 6)(v9,   &xmm0);
                    if ((uint32_t)v11 == 3) {
                        v12 = (struct s_142f89430_37 *)((uint64_t (*)(FD_ANYARGS))sub_1412f15d0)(a1->f0x158_64, a1->f0x3a4_32,   &xmm0);
                        if (v12 != NULL) {
                            rax = (void *)sub_144de6230(v12->f0x9c_32);
                            if (rax != v2) {
                                a1->f0x15b_8 = a1->f0x15b_8 | 0x20;
                                return __regs(  (uint64_t)rax,   xmm0);
                            }
                        }
                    }
                } else if (v8 != NULL) {
                    rax = (void *)sub_144de6230(v8->f0x9c_32);
                    if (rax == v2) {
                        a1->f0x15b_8 = a1->f0x15b_8 | 0x20;
                        return __regs(  (uint64_t)rax,   xmm0);
                    }
                }
            }
            v13 = (struct s_142f89430_38 *)sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32);
            if (v13 != NULL && (v13->f0x14d_8 & 0x20) == 0) {
                v14 = v8 == NULL;
                if ((v14 | v3) == 0) {
                    v15 = (struct s_142f89430_39 *)sub_144efd1d0(v8, 1);
                    if (__builtin_expect(!!(v15 == NULL), 1)) {
                        v16 = (struct s_142f89430_41 *)sub_144dc3fe0(v8->f0x9c_32);
                        if (v16 == NULL || v16->f0xa0_8 != 1) goto L_b47;
                        v15 = (struct s_142f89430_39 *)v16->f0x40_64;
                        if (v15 == NULL) goto L_b47;
                    }
                    v17 = ((uint64_t)(sub_144efd1d0(v2, 0)));
                    if (__builtin_expect(!!(v17 == 0), 1)) {
                        v18 = a1->f0x3a0_32;
                        v19 = (uint64_t)v18 & 0x1ffff;
                        if (v19 == 0x1ffff) {
                            v17 = 0;
                        } else {
                            v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                            if (v20 == NULL) {
                                v17 = 0;
                            } else {
                                v21 = v20->f0x30_32;
                                v22 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                                v17 = (((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0;
                            }
                        }
                    }
                    if ((uint64_t)v15 == v17) {
                        sub_145350840(&local_58, v15->f0x9c_32);
                        v23 = local_58;
                        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                        v25 = *(float_u *)&g_1499f72bc;
                        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        xmm0 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        if (as_f32((uint32_t)xmm0) > v25 * v25) goto L_b54;
                    }
                }
            L_b47:
                v27 = ((int32_t (*)(FD_ANYARGS))sub_1418f6ab0)(a1, local_68,   &xmm0);
                if ((uint8_t)v27 != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_14134cc40(((struct s_1404f4ef0_43 *)(a1))) == 0), 1)) {
                        if (v14 || v8->f0x30_8 != 2) goto L_b54;
                        v28 = (void *)&g_149e43e90;
                    } else {
                        v28 = (void *)&g_149e43e8c;
                    }
                    v29 = *(float_u *)v28;
                    if (__builtin_expect(!!(v29 >= 0.0f), 0)) {
                        ((int32_t (*)(FD_ANYARGS))sub_144fa06a0)(v6, &local_58,   &rax);
                        xmm0 = v_fsub32x4(local_58, *(uint128_u *)local_68);
                        v30 = v_fmul32x4(xmm0, xmm0);
                        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > v29 * v29), 0)) {
                            v31 = 26;
                            v32 = 0xbf800000;
                            sub_142f81280(((struct s_1404f4ef0_43 *)(a1)), v31, v32);
                            return __regs(  (uint64_t)rax,   xmm0);
                        }
                        v33 = *(float_u *)&g_149e43e94;
                        if (v33 > 0.0f) {
                            xmm0 = v_shuffle64x2(xmm0, xmm0, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            if (as_f32((uint32_t)xmm0) > v33) {
                                v31 = 26;
                                v32 = 0xbf800000;
                                sub_142f81280(((struct s_1404f4ef0_43 *)(a1)), v31, v32);
                                return __regs(  (uint64_t)rax,   xmm0);
                            }
                        }
                    } else {
                        xmm0 = 0;
                    }
                }
            }
        L_b54:
            v1 = a1->f0x158_64;
        }
    } else {
        v34 = (struct s_142f89430_32 *)sub_141778f20(v1, a1->f0x3a4_32);
        if (v34 != NULL && (v34->f0x100_8 & 2) == 0) {
            v35 = a1->f0xd8_f32;
            if (!(v35 > 1.0f)) {
                xmm0 = (uint128_t)as_u32(v35);
            } else {
                v36 = (struct s_142f89430_33 *)((uint64_t (*)(FD_ANYARGS))sub_1416a4a50)(a1,   &xmm0);
                if (v36 != NULL && v36->f0x30_8 == 3) {
                    *(uint64_u *)local_68 = 0;
                    rax = (void *)sub_142f8d740(v36, local_68);
                    if ((uint8_t)(uint64_t)rax == 0) {
                        v31 = 8;
                        v32 = 0xbf800000;
                        sub_142f81280(((struct s_1404f4ef0_43 *)(a1)), v31, v32);
                        return __regs(  (uint64_t)rax,   xmm0);
                    }
                    rax = *(ptr_u *)local_68;
                    if ((uint64_t)rax != a1->f0x10_64) {
                        v31 = 8;
                        v32 = 0xbf800000;
                        sub_142f81280(((struct s_1404f4ef0_43 *)(a1)), v31, v32);
                        return __regs(  (uint64_t)rax,   xmm0);
                    }
                }
            }
        }
    }
    rax = (void *)sub_141778ed0(v1, a1->f0x3a4_32);
    if (rax != NULL) {
        rax = (void *)VCALL(rax, 124)(rax, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25),   &xmm0);
        if ((uint32_t)(uint64_t)rax != 0) {
            v31 = (uint32_t)(uint64_t)rax;
            v32 = 0xbf800000;
            sub_142f81280(((struct s_1404f4ef0_43 *)(a1)), v31, v32);
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_142f898c0(struct s_142f898c0_0 *a1, struct s_142f898c0_1 *a2, struct s_142f898c0_2 *a3, struct s_142f8bbd0_1 *a4, uint8_t a5)
{
    uint64_t v1, v7, v8, v10, v12, v15, v26;
    uint8_t v2;
    struct s_14120a580_1 *v3;
    struct s_142f898c0_32 *v4;
    uint32_t v5, v11, v13, v14, v17, v18;
    struct s_141b75b10_1 *v6;
    struct s_141b75b10_1 *v9;
    struct s_142f898c0_33 *v16;
    void *v19;
    int32_t v20, v23, v24;
    struct s_142f898c0_34 *v21;
    struct s_142f898c0_35 *v22;
    struct s_142f898c0_36 *v25;
    uint8_t local_59;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    if (a2 == NULL) {
        return;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x180000) {
        return;
    }
    v1 = a2->f0x2238_64;
    v2 = a5;
    if (v1 != ((uint64_t)(sub_141778f20(a1->f0x158_64, a1->f0x3a4_32)))) {
        return;
    }
    v3 = (struct s_14120a580_1 *)a2->f0x2290_64;
    if (((v3 != NULL) & (v1 != 0)) == 1) {
        sub_14120a580(&local_44, v3);
        sub_142f8ba90(a1, local_44, a3, a4);
        sub_142f84760(a2, 0); return;
    }
    if ((uint8_t)sub_141713410(a3) == 0) {
        return;
    }
    sub_142f84760(a2, 1);
    a2->f0x10_32 = ((a1->f0x138_32 >> 12) & 0x20) | (a2->f0x10_32 & 0xffffffdf);
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
    v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    a1->f0x4a0_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v6 = (struct s_141b75b10_1 *)((uint64_t (*)(FD_ANYARGS))sub_1417133d0)(a1, __noarg);
    v7 = sub_144fa45e0(a3, 1);
    local_50 = v7;
    if (((v7 == (uint64_t)v6) | (v6 == NULL)) == 0) {
        sub_141b75b10(a1, v6);
    }
    v8 = a3->f0xd_64;
    local_59 = v2;
    a1->f0x46d_64 = v8;
    *(uint128_t *)(((char *)((void *)a1)) + 1120) = *(uint128_t *)a3;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1144)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
    a1->f0x490_64 = a3->f0x30_64;
    v9 = (struct s_141b75b10_1 *)sub_141fec1f0(a1->f0x4a0_32);
    v10 = VCALL(a2, 10)(a2);
    local_58 = v10;
    if ((((uint64_t)v9 == v10) | (v9 == NULL)) == 0) {
        sub_141b75b10(a1, v9);
    }
    v11 = a1->f0x4a8_32;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = *(uint32_u *)(((char *)((void *)a1)) + (v12 << 2) + 1196);
            v15 = (uint64_t)v14 & 0x1ffff;
            if (v15 == 0x1ffff) goto continue_b18;
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
            if (v16 == NULL) goto continue_b18;
            v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            if (((v17 >> 17) & 0x3ff) != v14 >> 22) goto continue_b18;
            v18 = v16->f0x30_32;
            if ((v17 & v18) != v18) goto continue_b18;
            v19 = (void *)v16->f0x0_64;
            if (v19 != NULL) {
                sub_141b75b10(a1, ((struct s_1400016d0_33 *)(((char *)(v19)) + (uint32_t)v15 * v16->f0x8_32)));
                v13 = a1->f0x4a8_32;
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    if (a4 != NULL) {
        sub_142f8bbd0(a1, a4, local_59);
    }
    sub_1419caf80(a1, ((struct s_1400016d0_33 *)(local_50)), ((struct s_1400016d0_33 *)(local_58)));
    if ((a1->f0x155_8 & 0x20) == 0) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)   != 2) {
        return;
    }
    v20 = a1->f0xa58_32 + 1;
    a1->f0xa58_32 = v20;
    v21 = (struct s_142f898c0_34 *)sub_1416a4a50(a1);
    if (v21 == NULL) {
        return;
    }
    v22 = (struct s_142f898c0_35 *)sub_1450da490(v21->f0x9c_32);
    if (v22 != NULL) {
        v23 = v22->f0x10f8_32;
        if (v23 > -1) {
            v24 = v23;
            goto L_b28;
        }
    }
    v25 = (struct s_142f898c0_36 *)sub_141778f20(a1->f0x158_64, a1->f0x3a4_32);
    if (v25 == NULL) {
        return;
    }
    v24 = v25->f0xec_32;
L_b28:
    if (((v20 < v24) | (v24 < 0)) == 0) {
        v26 = a1->f0x150_64;
        if (!((v26 >> 41) & 1)) {
            a1->f0x150_64 = v26 | 0x20000000000;
        }
    }
    return;
}

int32_t sub_142f89bf0(struct s_142f89bf0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v14, v17, v18;
    struct s_142f89bf0_32 *v2;
    void *v7, *v8, *v19, *v20;
    uint64_t v9, v11, v13, v15, v21, v22;
    struct s_141b75b10_1 *v10;
    struct s_141b75b10_1 *v12;
    struct s_142f89bf0_33 *v16;

    a1->f0x450_64 = 0;
    v1 = a1->f0x4a0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            v6 = v4 & v5;
            if (v6 == v5) {
                v7 = (void *)v2->f0x0_64;
                if (v7 != NULL) {
                    v8 = ((char *)(v7)) + v3 * v2->f0x8_32;
                    VCALL(v8, 3)(v8, 1, v6);
                }
            }
        }
    }
    a1->f0x4a0_32 = 0x1ffff;
    v9 = a1->f0x150_64;
    if ((v9 >> 45) & 1) {
        a1->f0x150_64 = v9 & 0xffffdfffffffffff;
    }
    v10 = (struct s_141b75b10_1 *)sub_1417133d0(a1);
    if (v10 == NULL) {
        v11 = 0x1ffff;
    } else {
        sub_141b75b10(a1, v10);
        v11 = a1->f0x4a0_32;
    }
    v12 = (struct s_141b75b10_1 *)sub_141fec1f0(v11);
    if (v12 != NULL) {
        sub_141b75b10(a1, v12);
    }
    if (a1->f0x4a8_32 != 0) {
        v13 = 0;
        do {
            v14 = *(uint32_u *)(((char *)((void *)a1)) + (v13 << 2) + 1196);
            v15 = (uint64_t)v14 & 0x1ffff;
            if (v15 == 0x1ffff) goto continue_b21;
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
            if (v16 == NULL) goto continue_b21;
            v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            if (((v17 >> 17) & 0x3ff) != v14 >> 22) goto continue_b21;
            v18 = v16->f0x30_32;
            if ((v17 & v18) != v18) goto continue_b21;
            v19 = (void *)v16->f0x0_64;
            if (v19 == NULL) goto continue_b21;
            v20 = ((char *)(v19)) + (uint32_t)v15 * v16->f0x8_32;
            v21 = ((uint64_t)(sub_140380320(*(uint32_u *)(((char *)(v20)) + 156))));
            if (v21 != a1->f0x10_64) {
                sub_141b75b10(a1, ((struct s_1400016d0_33 *)(v20)));
            }
        continue_b21:
            v13 = v13 + 1;
        } while (v13 < a1->f0x4a8_32);
    }
    v22 = sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1120)));
    a1->f0x4a8_32 = 0;
    return v22;
}

struct s_142f89d90_16 *sub_142f89d90(struct s_142f89d90_0 *a1)
{
    struct s_142f89d90_16 *v1;

    v1 = (struct s_142f89d90_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x5a_8 = v1->f0x5a_8 | 2;
    }
    return v1;
}

void sub_142f89dc0(struct class_1463b0070 *a1, struct s_142f89dc0_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62;
    float v12;
    uint16_t v43;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];
    uint8_t local_c8[32];

    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xa00_16 > 2047), 0)) {
        class_1462e6510__vf70((struct class_1462e6510 *)a2, local_c8);
        v1 = ((char *)((void *)a1)) + 368;
        v2 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_c8[16], *(uint128_u *)local_c8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0) {
            v3 = atan2f(a2->f0x44_32, a2->f0x54_32);
            local_1c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_1c8, local_178);
            v4 = *(uint128_t *)local_178;
            v5 = 0;
        } else {
            sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_108);
            v6 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            local_1d8 = v6;
            sub_144dc3790(&local_1d8, local_178);
            v7 = *(uint128_t *)local_178;
            v8 = local_108;
            local_1e8 = v6;
            v9 = v_fsub32x4(v7, v8);
            v10 = v_fmul32x4(v9, v9);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32(rsqrtss((uint32_t)v11));
            v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(v12 * v12 * as_f32((uint32_t)v11), -0.5f, 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32);
            v2 = v_shuffle32x4(v2, insert128(v13, as_u32(f32_fma(0.5f, as_f32((uint32_t)v13), 0.5f)), 0, 32), 0, 4, 2, 3);
            sub_144dc3790(&local_1e8, &local_118);
            v14 = v_fsub32x4(v8, local_118);
            v15 = (uint64_t)v14;
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v14), v14);
            v3 = atan2f(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v20, v20, 1, 1, 3, 3));
            local_1f8 = v6;
            sub_144dc3790(&local_1f8, &local_128);
            v21 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
            v4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21), v_fadd32x4(v8, local_128));
            sub_141b527c0(a1->f0x158_64, a1->f0x3a4_32, ((struct s_140a0ad50_0 *)(local_178)));
            sub_144fde390(((struct s_140380920_0 *)(local_178)), local_f8, 0);
            v22 = *(uint128_t *)local_f8;
            v23 = *(uint32_u *)&local_f8[12];
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = *(uint128_t *)&local_f8[32];
            v26 = *(uint128_t *)&local_f8[16];
            v27 = v_fadd32x4(v22, v22);
            v28 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
            v29 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
            v30 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
            v31 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
            v32 = v_fmuladd32x4(v29, v27, v_fmul32x4(v30, v24));
            v33 = v_fmuladd32x4(v_fneg32x4(v24), v31, v_fmul32x4(v28, v27));
            v34 = v_fmuladd32x4(v_fneg32x4(v31), v29, v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v35 = v_fmul32x4(v_shuffle32x4(v33, v_shuffle32x4(v34, v32, 0, 5, 2, 3), 4, 5, 2, 3), v25);
            v36 = v_fmul32x4(v_shuffle32x4(v32, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3), v25);
            v37 = v_fmul32x4(v_shuffle32x4(v34, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3), v25);
            v38 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
            v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v40 = v_fadd32x4(v4, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v39, v39, 1, 3)), 0x4200000042000000, v_fneg32x4(v26)));
            v41 = v_shuffle32x4(v35, v37, 0, 4, 1, 5);
            v42 = (uint32_t)v40;
            v5 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v35, v37, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v41, v38, 2, 6, 3, 7), v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v41, v38, 0, 4, 1, 5))));
        }
        local_188 = v2;
        local_198 = v4;
        ((void (*)(FD_ANYARGS))sub_140681290)(local_178, &local_198, &local_188, v3, 16, 0x1ffff);
        v43 = *(uint16_u *)local_178;
        a1->f0xa00_16 = v43;
        if (v43 <= 2047) {
            a1->f0xa04_32 = *(uint32_u *)&g_14abbef40;
            *(uint128_t *)(((char *)((void *)a1)) + 2576) = v2;
            a1->f0xa30_32 = v3;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
                *(uint128_t *)&a1->f0xa20_32 = v5;
            }
        }
    } else if (*(uint32_u *)&g_14abbef40 - a1->f0xa04_32 >= 100) {
        sub_141b527c0(a1->f0x158_64, a1->f0x3a4_32, ((struct s_140a0ad50_0 *)(local_178)));
        sub_144fde390(((struct s_140380920_0 *)(local_178)), local_f8, 0);
        v44 = *(uint128_t *)local_f8;
        v45 = *(uint32_u *)&local_f8[12];
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = *(uint128_t *)&local_f8[16];
        v48 = *(uint128_t *)&local_f8[32];
        v49 = v_fadd32x4(v44, v44);
        v50 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
        v51 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
        v52 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
        v53 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
        v54 = v_fmuladd32x4(v51, v49, v_fmul32x4(v52, v46));
        v55 = v_fmuladd32x4(v_fneg32x4(v46), v53, v_fmul32x4(v50, v49));
        v56 = v_fmuladd32x4(v_fneg32x4(v53), v51, v_fneg32x4(v_fmuladd32x4(v50, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v57 = a1->f0xa24_32;
        v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v59 = a1->f0xa20_32;
        v60 = a1->f0xa28_32;
        v61 = a1->f0xa30_32;
        v62 = *(uint128_t *)(((char *)((void *)a1)) + 2576);
        local_1b8 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v56, v_shuffle32x4(v54, v55, 0, 5, 2, 3), 4, 5, 2, 3), v48), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v54, v_shuffle32x4(v55, v56, 0, 5, 2, 3), 4, 5, 2, 3), v48), v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v55, v_shuffle32x4(v56, v54, 0, 5, 2, 3), 4, 5, 2, 3), v48), v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v47))));
        local_1a8 = v62;
        sub_1406800d0(a1->f0xa00_16, &local_1b8, &local_1a8, v61, 0, 0);
        a1->f0xa04_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_142f8a340(struct s_142f8a340_0 *a1)
{
    uint32_t v1, v3;
    struct s_142f8a340_32 *v2;
    struct s_142f8a340_33 *v4;

    if (a1->f0x30_8 != 3) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142f8a340_32 *)sub_1450f21c0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x14_8 = v2->f0x14_8 | 0xb;
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_142f8a340_33 *)sub_144f12500(v3);
    if (v4 != NULL) {
        v4->f0x217_8 = v4->f0x217_8 | 0x20;
    }
    return;
}

void sub_142f8a390(struct class_1463b0070 *a1, struct s_142f8a390_1 *a2)
{
    uint64_t r15;
    uint64_t r13;
    uint32_t v1, v10, v16, v19, v21, v23, v24, v26, v27, v33, v37, v39, v41, v43, v45, v47, v49, v51,
        v53, v59, v78, v79, v82, v83, v91, v92, v97, v106, v108;
    uint64_t v2, v4, v5, v7, v8, v9, v11, v12, v14, v22, v25, v30, v34, v36, v52, v63, v65, v66, v69,
        v76, v77, v88, v90, v93, v94, v95, v98, v99, v101, v102, v104, v109, v110;
    struct s_140264ac0_0 *v3;
    uint8_t v6, v15, v17, v28, v29, v31, v32, v40, v54, v55, v80, v81, v103;
    bool v13, v20, v38, v42, v44, v46, v48, v50, v86;
    struct s_142f8a390_33 *v18;
    void *v35, *v64, *v70, *v107, *v111;
    struct s_142f8a390_35 *v56;
    struct s_142f8a390_36 *v57;
    struct s_142f8a390_37 *v58;
    struct s_142f8a390_39 *v60;
    struct s_142f8b820_0 *v61;
    struct s_142f8a390_40 *v62;
    struct s_142f8a390_43 *v67;
    struct s_142f8a390_44 *v68;
    struct s_142f8a390_41 *v71;
    struct s_142f8a390_42 *v72;
    float v73, v74, v89, v96, v100;
    struct s_142f8a390_45 *v75;
    struct s_142f8a390_48 *v84;
    struct s_142dc9970_0 *v85;
    struct s_141792850_0 *v87;
    struct s_142f8a390_50 *v105;
    struct s_142f8a390_52 *v112;
    uint8_t local_b2;
    uint8_t local_b1;
    uint8_t local_b0[4];
    uint8_t local_ac[4];
    uint8_t local_a6;
    uint8_t local_a5[9];
    uint8_t local_99[9];
    uint8_t local_8c[20];
    uint8_t local_78[32];

    if (__builtin_expect(!!((uint8_t)sub_1412f1570(((struct s_1404f4ef0_43 *)(a1))) == 0), 1)) {
        return;
    }
    if (a1->f0x5b0_64 != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return;
    }
    v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = a1->f0x160_64;
    local_b2 = 1;
    *(uint32_u *)local_b0 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((v4 >> 55) & 1), 1)) {
        v5 = (r13 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1414d2110(a1, 0) != 3);
        v6 = (uint32_t)sub_1414d2110(a1, 1) != 3;
        v7 = (r15 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1414d2110(a1, 2) != 3);
        v8 = sub_1414d2110(a1, 3);
        *(uint32_u *)local_b0 = (v8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v8 != 3);
    } else {
        v5 = (r13 & 0xffffffffffffff00) | 1;
        v7 = (r15 & 0xffffffffffffff00) | 1;
        v6 = 1;
    }
    v9 = ((uint64_t)(sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32)));
    *(ptr_u *)&local_99[1] = a2;
    *(uint64_u *)&local_8c[12] = v9;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        *(uint64_u *)&local_78[24] = 0;
        v10 = v1;
    } else {
        v11 = VCALL(v9, 2)(v9, 0xaf3f3689);
        v4 = a1->f0x160_64;
        local_b2 = (uint8_t)v11 ^ 1;
        v10 = a2->f0x9c_32;
        *(uint64_u *)&local_78[24] = (uint8_t)v11 != 0 ? v9 : 0;
    }
    v12 = sub_1412c6ec0(v10, 1);
    v13 = (a1->f0x150_64 & 0x100000000) != 0;
    if ((uint8_t)v5 == 0) {
        v14 = ((uint64_t)((uint32_t)v4 >> 12) & 0xffffffffffffff00) | ((uint8_t)(v4 >> 12) & 1);
    } else {
        v14 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)!((v4 >> 11) & 1);
    }
    v15 = v13 | (uint8_t)v7;
    *(uint32_u *)&local_a5[5] = v14;
    if (v6 == 0) {
        v16 = ((uint64_t)((uint32_t)v4 >> 14) & 0xffffffffffffff00) | ((uint8_t)(v4 >> 14) & 1);
    } else {
        v16 = (v14 & 0xffffffffffffff00) | (uint8_t)!((v4 >> 13) & 1);
    }
    *(uint32_u *)&local_a5[1] = v16;
    local_a6 = v12;
    if (v15 == 0) {
        v17 = (uint8_t)(v4 >> 16) & 1;
    } else {
        v17 = (int16_t)v4 > -1;
    }
    v18 = (struct s_142f8a390_33 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (__builtin_expect(!!(*(uint8_t *)local_b0 == 0), 1)) {
        v19 = ((uint32_t)v4 >> 22) & 1;
        *(uint32_u *)local_ac = ((uint32_t)v4 >> 26) & 1;
        v20 = v18 == NULL;
        if (v20) {
            v21 = v19;
        } else {
            v22 = VCALL(v18, 73)(v18);
            v21 = (v22 & 0xffffffffffffff00) | ((uint8_t)v22 | (uint8_t)v19);
        }
        if ((v4 >> 26) & 1 || (uint8_t)v21 != 0) {
            v23 = (v5 & 0xffffffffffffff00) | 1;
        } else {
            v24 = *(uint32_u *)(*(uint64_u *)&local_99[1] + 156);
            if ((uint8_t)sub_145269790(v24) == 0) {
                v25 = sub_1451540e0(v24, 1);
                v26 = *(uint8_t *)local_b0;
                v27 = (uint8_t)v25 != 0 ? 1 : v26;
                if ((v20 | (uint8_t)v25) == 0) {
                    v28 = v18->f0x1c_8 & 0x10;
                    *(uint32_u *)local_ac = 0;
                    v23 = v28 != 0 ? 1 : v26;
                    v21 = 0;
                } else {
                    *(uint32_u *)local_ac = 0;
                    v23 = v27;
                    v21 = 0;
                }
            } else {
                *(uint32_u *)local_ac = 0;
                v23 = (v5 & 0xffffffffffffff00) | 1;
                v21 = 0;
            }
        }
    } else {
        v29 = !((v4 >> 21) & 1);
        *(uint32_u *)local_ac = ((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)!((v4 >> 25) & 1);
        if (!(v18 == NULL)) {
            v30 = VCALL(v18, 73)(v18);
            v21 = (v30 & 0xffffffffffffff00) | ((uint8_t)v30 | v29);
        } else {
            v21 = (v7 & 0xffffffffffffff00) | v29;
        }
        if ((v4 >> 25) & 1) {
            if ((uint8_t)v21 != 0) {
                v23 = *(uint32_u *)local_b0;
            } else {
                *(uint32_u *)local_ac = 0;
                v23 = 0;
                v21 = 0;
            }
        } else {
            v23 = *(uint32_u *)local_b0;
        }
    }
    *(uint8_t *)local_78 = (uint8_t)*(uint32_u *)&local_a5[5] ^ 1;
    sub_140264ac0(v3, 0x57c48b44, local_78, 1);
    *(uint8_t *)local_78 = (uint8_t)*(uint32_u *)&local_a5[1] ^ 1;
    sub_140264ac0(v3, 0xa6849343, local_78, 1);
    *(uint8_t *)local_78 = v17 ^ 1;
    sub_140264ac0(v3, 0x8cc1e583, local_78, 1);
    *(uint8_t *)local_78 = (uint8_t)v23 ^ 1;
    sub_140264ac0(v3, 0x2ac50890, local_78, 1);
    v31 = (uint8_t)v21 & (uint8_t)v23;
    local_b1 = v31;
    *(uint8_t *)local_a5 = v31 ^ 1;
    v32 = (uint8_t)*(uint32_u *)local_ac & (uint8_t)v23;
    *(uint8_t *)local_b0 = v32;
    *(uint8_t *)local_99 = v32 ^ 1;
    sub_140264ac0(v3, 0x6a9185e4, local_a5, 1);
    sub_140264ac0(v3, 0x97ac8bc7, local_99, 1);
    if ((uint8_t)sub_141792850(((struct s_14018f440_16 *)(*(uint64_u *)&local_8c[12])), (a1->f0x138_8 & 8) == 0) == 0) {
        sub_140264ac0(v3, 0xfb74ee89, local_a5, 1);
        sub_140264ac0(v3, 0x714ee61d, local_a5, 1);
    }
    v33 = a1->f0x160_64;
    *(uint32_u *)&local_8c[12] = v21;
    v34 = a1->f0x150_64;
    if (((v34 & 0x8000000000000) | ((uint64_t)(v33 & 0x1800000) ^ 0x800000)) == 0) {
        v34 = v34 | 0x8000000000000;
        a1->f0x150_64 = v34;
    }
    v35 = ((char *)((void *)a1)) + 1976;
    v36 = v34 & 0x4000000000;
    if (*(uint8_t *)&local_a5[5] == 0) {
        v37 = 3;
    } else {
        v38 = v36 != 0;
        v3 = (struct s_140264ac0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v38);
        v39 = (uint32_t)sub_1414d2170(0, v35, ((struct s_1414d2170_2 *)(sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32))), v38, 0);
        v37 = v39 != 3 ? v39 : 1;
    }
    v40 = *(uint8_t *)&local_a5[1];
    a1->f0x7d8_32 = v37;
    if (v40 == 0) {
        v41 = 3;
    } else {
        v42 = v36 != 0;
        v3 = (struct s_140264ac0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v42);
        v43 = (uint32_t)sub_1414d2170(1, v35, ((struct s_1414d2170_2 *)(sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32))), v42, 0);
        v41 = v43 != 3 ? v43 : 1;
    }
    a1->f0x7dc_32 = v41;
    v44 = v17 == 0;
    if (v44) {
        v45 = 3;
    } else {
        v46 = v36 != 0;
        v3 = (struct s_140264ac0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v46);
        v47 = (uint32_t)sub_1414d2170(2, v35, ((struct s_1414d2170_2 *)(sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32))), v46, 0);
        v45 = v47 != 3 ? v47 : 1;
    }
    a1->f0x7e0_32 = v45;
    v48 = (uint8_t)v23 == 0;
    if (v48) {
        v49 = 3;
    } else {
        v50 = v36 != 0;
        v3 = (struct s_140264ac0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v50);
        v51 = (uint32_t)sub_1414d2170(3, v35, ((struct s_1414d2170_2 *)(sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32))), v50, 0);
        v49 = v51 != 3 ? v51 : 1;
    }
    a1->f0x7e4_32 = v49;
    v52 = sub_1419a96f0(((struct s_1404f4ef0_43 *)(a1)));
    v53 = a1->f0x160_64;
    if (__builtin_expect(!!((uint8_t)v52 == 0), 0)) {
        v54 = local_b2;
        v55 = (v53 >> 18) & 1;
        v56 = ((struct s_140001440_32 *)(*(ptr_u *)&local_99[1]));
    } else {
        v56 = ((struct s_140001440_32 *)(*(ptr_u *)&local_99[1]));
        v54 = local_b2;
        if ((v53 >> 17) & 1) {
            if ((uint8_t)sub_14134c740(((struct s_1404f4ef0_43 *)(a1)), 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) == 0) {
                v55 = 0;
            } else {
                v57 = (struct s_142f8a390_36 *)sub_144f3e9a0(v56->f0x9c_32, 0, 0xffffffff);
                if (v57 == NULL) {
                    v55 = 0;
                } else if (v57->f0x770_32 != 9) {
                    v55 = 0;
                } else {
                    v58 = (struct s_142f8a390_37 *)v57->f0x3f0_64;
                    if (v58 == NULL || (v58->f0x3b_8 & 1) == 0) {
                        v55 = (uint8_t)sub_143089fb0(((struct s_14004a9e0_33 *)(v57)));
                    } else {
                        v55 = 0;
                    }
                }
            }
        } else {
            v55 = 1;
        }
    }
    if (v54 == 0) {
        v3 = (struct s_140264ac0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
        if ((*(uint8_t *)(*(uint64_u *)&local_78[24] + 809) & 2) != 0) goto L_b61;
    }
    v59 = a1->f0x160_64;
    if (v44) {
        v3 = (struct s_140264ac0_0 *)(uint64_t)((v59 >> 20) & 1);
    } else {
        v3 = (struct s_140264ac0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)!((v59 >> 19) & 1));
    }
L_b61:
    if (v55 == 0) {
        v60 = (struct s_142f8a390_39 *)sub_1450da490(v56->f0x9c_32);
        if (v60 != NULL) {
            v60->f0x58_8 = v60->f0x58_8 | 0x20;
        }
    }
    if ((uint8_t)(uint64_t)v3 == 0) {
        v61 = (struct s_142f8b820_0 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
        if (v61 != NULL) {
            v62 = (struct s_142f8a390_40 *)sub_1412eaca0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x5f0_32);
            *(uint128_t *)local_78 = 0;
            v63 = sub_142f8b820(v61, ((struct s_140003fc0_0 *)(local_78)));
            v64 = *(ptr_u *)&local_78[8];
            if ((int32_t)v63 < 1) {
                if (v64 != NULL) {
                    sub_144d9c130(((uint64_t)(v64)));
                    v56 = ((struct s_140001440_32 *)(*(ptr_u *)&local_99[1]));
                } else {
                    v56 = ((struct s_140001440_32 *)(*(ptr_u *)&local_99[1]));
                }
            } else {
                v65 = (uint32_t)v63;
                if (v62 == NULL) {
                    v66 = 0;
                    do {
                        v67 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v64)) + (v66 << 3))));
                        if (v67 == NULL) goto continue_142f8aafc;
                        v68 = (struct s_142f8a390_44 *)sub_1450da490(v67->f0x9c_32);
                        if (v68 != NULL) {
                            v68->f0x58_8 = v68->f0x58_8 | 0x10;
                        }
                    continue_142f8aafc:
                        v66 = v66 + 1;
                    } while (v65 != v66);
                    sub_144d9c130(((uint64_t)(v64)));
                    v56 = ((struct s_140001440_32 *)(*(ptr_u *)&local_99[1]));
                } else {
                    v69 = 0;
                    do {
                        v70 = ((char *)(v64)) + (v69 << 3);
                        v71 = ((struct s_1400016d0_33 *)(*(ptr_u *)v70));
                        if (v71 == NULL) goto continue_b75;
                        v72 = (struct s_142f8a390_42 *)sub_1450da490(v71->f0x9c_32);
                        if (v72 == NULL) goto continue_b75;
                        v72->f0x58_8 = v72->f0x58_8 | 0x10;
                        v73 = v62->f0x84_f32;
                        if (v73 >= 0.0f) {
                            sub_141ff0bb0(v71, v73, 0);
                        }
                        v74 = v62->f0x88_f32;
                        if (v74 >= 0.0f) {
                            sub_1430446d0(((struct s_1400016d0_33 *)(*(uint64_u *)v70)), v74);
                        }
                    continue_b75:
                        v69 = v69 + 1;
                    } while (v65 != v69);
                    sub_144d9c130(((uint64_t)(v64)));
                    v56 = ((struct s_140001440_32 *)(*(ptr_u *)&local_99[1]));
                }
            }
        }
    }
    v75 = (struct s_142f8a390_45 *)sub_144d9f7c0(v56->f0x9c_32);
    if (v75 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v76 = sub_141778960(a1);
    v77 = a1->f0x150_64;
    if ((!((v77 >> 35) & 1) & (uint8_t)v76) != 1 || ((~v77 & 0x4000000040) == 0 && (a1->f0x15a_8 & 0x20) != 0)) {
        v78 = *(uint8_t *)&local_a5[1] != 0 ? (uint32_t)0 : 14;
        v79 = local_b1 != 0 ? v78 : v78 + 16;
        v80 = 0;
        v81 = *(uint8_t *)local_b0 != 0 ? v79 : v79 + 32;
    } else {
        v82 = *(uint8_t *)&local_a5[1] == 0 ? (uint32_t)0 : 14;
        if (v48) {
            v80 = v82;
            v81 = 0;
        } else {
            v83 = *(uint8_t *)&local_8c[12] == 0 ? v82 : (uint32_t)((uint8_t)v82 | 0x10);
            v80 = *(uint8_t *)local_ac == 0 ? v83 : v83 + 32;
            v81 = 0;
        }
    }
    v84 = (struct s_142f8a390_48 *)sub_1412eaca0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x5f0_32);
    if (v84 != NULL) {
        v85 = (struct s_142dc9970_0 *)sub_1451cada0(*(uint32_u *)(*(uint64_u *)&local_99[1] + 156));
        v86 = (a1->f0x138_8 & 8) == 0;
        v87 = (struct s_141792850_0 *)sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32);
        v88 = sub_141792850(v87, v86);
        if (local_b1 == 0) {
            v89 = v84->f0x90_f32;
            if (!(v89 >= 0.0f)) {
                v90 = __clobbered_r9;
                goto L_b105;
            }
            v91 = (uint32_t)sub_1406151a0(a1);
            *(uint32_u *)local_78 = v91;
            *(uint8_t *)&local_78[8] = 1;
            *(float_u *)&local_78[4] = v89;
            sub_1418b4b70(((struct s_140214c90_0 *)(v75)), ((struct s_1418b4b70_1 *)(local_78)), 3, 0);
            if (((v85 == NULL) | (uint8_t)v88) != 0) {
                v90 = 0;
                goto L_b105;
            }
            v92 = v91;
            v93 = (uint64_t)local_8c;
            v94 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            v90 = 0;
        } else {
            v89 = v84->f0x8c_f32;
            if (!(v89 >= 0.0f)) {
                v90 = __clobbered_r9;
                goto L_b105;
            }
            v95 = ((uint64_t)(sub_1406151a0(a1)));
            v90 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            *(uint32_u *)local_78 = v95;
            *(uint8_t *)&local_78[8] = 1;
            *(float_u *)&local_78[4] = v89;
            sub_1418b4b70(((struct s_140214c90_0 *)(v75)), ((struct s_1418b4b70_1 *)(local_78)), 3, 1);
            if (((v85 == NULL) | (uint8_t)v88) != 0) goto L_b105;
            v92 = v95;
            v93 = (uint64_t)local_8c;
            v94 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        }
        *(uint32_u *)v93 = v92;
        *(uint8_t *)(v93 + 8) = 1;
        *(float_u *)(v93 + 4) = v89;
        sub_142dc9970(v85, ((struct s_1418b4b70_1 *)(v93)), v94, v90);
    L_b105:
        if (*(uint8_t *)local_b0 == 0) {
            v96 = v84->f0x98_f32;
            if (v96 >= 0.0f) {
                v97 = (uint32_t)sub_1406151a0(a1);
                *(uint32_u *)local_78 = v97;
                *(uint8_t *)&local_78[8] = 1;
                *(float_u *)&local_78[4] = v96;
                sub_1418b4b70(((struct s_140214c90_0 *)(v75)), ((struct s_1418b4b70_1 *)(local_78)), 4, 0);
                if (((v85 == NULL) | (uint8_t)v88) == 0) {
                    *(uint32_u *)local_8c = v97;
                    *(uint8_t *)&local_8c[8] = 1;
                    *(float_u *)&local_8c[4] = v96;
                    v98 = (uint64_t)local_8c;
                    v99 = 0;
                    sub_142dc9970(v85, ((struct s_1418b4b70_1 *)(v98)), 0, v99);
                }
            }
        } else {
            v100 = v84->f0x94_f32;
            if (v100 >= 0.0f) {
                v101 = ((uint64_t)(sub_1406151a0(a1)));
                v102 = (v90 & 0xffffffffffffff00) | 1;
                *(uint32_u *)local_78 = v101;
                *(uint8_t *)&local_78[8] = 1;
                *(float_u *)&local_78[4] = v100;
                sub_1418b4b70(((struct s_140214c90_0 *)(v75)), ((struct s_1418b4b70_1 *)(local_78)), 4, 1);
                if (((v85 == NULL) | (uint8_t)v88) == 0) {
                    v103 = *(uint8_t *)&local_8c[12];
                    *(uint32_u *)local_8c = v101;
                    *(uint8_t *)&local_8c[8] = 1;
                    *(float_u *)&local_8c[4] = v100;
                    if (v103 != 0) {
                        sub_142dc9970(v85, ((struct s_1418b4b70_1 *)(local_8c)), 1, 1);
                    }
                    v104 = (uint64_t)local_8c;
                    sub_142dc9970(v85, ((struct s_1418b4b70_1 *)(v104)), 0, v102);
                }
            }
        }
    }
    v105 = (struct s_142f8a390_50 *)v75->f0x6e68_64;
    if (v105 != NULL) {
        v106 = v105->f0x44_32;
        v107 = (void *)v105->f0x48_64;
        if ((uint8_t)sub_1409c4860(v106, v107, 0xa5cf3702) == 0) {
            v108 = v106;
        } else {
            v109 = ((uint64_t)(sub_1406151a0(a1)));
            sub_141a290c0(((struct s_140214c90_0 *)(v75)), 3, 1, (uint32_t)v109);
            v108 = v105->f0x44_32;
            v107 = (void *)v105->f0x48_64;
        }
        if ((uint8_t)sub_1409c4860(v108, v107, 0x939d929f) != 0) {
            v110 = ((uint64_t)(sub_1406151a0(a1)));
            sub_141a290c0(((struct s_140214c90_0 *)(v75)), 4, 1, (uint32_t)v110);
        }
    }
    v111 = ((char *)((void *)v75)) + 8144;
    if (local_a6 != 0) {
        if ((~(uint8_t)sub_144f872a0(((struct s_140030170_0 *)(v111)), 4) & ((v80 & 0x10) == 0)) != 0 || (v81 & 0x10) != 0) {
            v112 = (struct s_142f8a390_52 *)sub_144fa1860(*(uint32_u *)(*(uint64_u *)&local_99[1] + 156));
            if (v112 != NULL) {
                v112->f0xe6f_8 = v112->f0xe6f_8 | 8;
            }
        }
    }
    if ((v80 | v81) == 0) {
        sub_1409e9e00(((struct s_140030170_0 *)(v111)), 40);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        sub_1431fd830(((struct s_140030170_0 *)(v111)), 40, v80, v81);
    }
    return;
}

int8_t sub_142f8af80(uint8_t a1, uint32_t a2)
{
    struct s_1417785e0_1 *v1;
    bool v2;

    v1 = (struct s_1417785e0_1 *)sub_141778eb0(a1, a2);
    v2 = (uint32_t)sub_1417785e0(((struct s_1403c5e10_32 *)(sub_141778f20(a1, a2))), v1) - 1 < 4;
    return v2;
}

int32_t sub_142f8afc0(uint8_t a1, uint32_t a2)
{
    struct s_142f8afc0_32 *v1;

    v1 = (struct s_142f8afc0_32 *)sub_141778ed0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142f8b7f0(((struct s_140359a30_32 *)(v1->f0x2298_64)));
}

void sub_142f8aff0(struct s_1450caf90_0 *a1, struct s_142f8aff0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v2;
    uint32_t v3, v11, v18, v19, v20, v22, v24, v27, v30, v32, v33, v36, v44, v47, v48, v49, v51, v53,
        v63, v66, v67, v68, v70, v72;
    uint64_t v4, v6, v7, v8, v9, v12, v16, v21, v23, v25, v35, v37, v39, v40, v41, v42, v45, v50, v52,
        v54, v56, v58, v59, v60, v61, v64, v69, v71, v73;
    struct s_142f8aff0_38 *v5;
    bool v10, v26, v43, v55, v62, v74;
    void *v13, *v34, *v46, *v65;
    struct class_1463ba520 *v14;
    struct s_142f8aff0_36 *v15;
    struct s_142f8aff0_37 *v17;
    struct s_142f8aff0_32 *v28;
    struct s_142f8aff0_33 *v29;
    struct s_142f8aff0_34 *v31;
    struct s_142f8aff0_35 *v38;
    struct s_142f8aff0_39 *v57;
    uint8_t local_80[64];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = a5;
    v2 = a2->f0x30_8;
    if (v2 == 2) {
        a2 = (struct s_142f8aff0_1 *)sub_144eb3750(a2->f0x9c_32);
        if (a2 == NULL) {
            return;
        }
        v3 = a2->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v3) != 0) {
            if ((uint8_t)sub_144da28f0(v3) == 0) {
                return;
            }
        }
        v4 = sub_144da10f0(v3);
        if (v4 == 0) {
            return;
        }
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v4 + 288)), 350) != -1) {
            return;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14506d5a0)(v3, 94)   == 0) {
            return;
        }
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 != v9) {
                v6 = v10 ? v6 : v9;
            } else {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v14 = ((struct class_1463ba520 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v14);
                }
                ((struct class_1463ba520 *)(v14))->ctor(a1, 0, 0, v1);
                v15 = (struct s_142f8aff0_36 *)sub_140871a00();
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    sub_145ca3af0(((struct s_1403315c0_1 *)(local_80)));
                    ((struct class_146216120 *)((struct class_146216120 *)v15))->ctor(1, ((struct s_1400016d0_33 *)(v14)), 0, 412, ((uint64_t)(local_80)), 0, 0, 0);
                    v16 = a2->f0x9c_32;
                    sub_140871790(v16, v15);
                    return;
                }
                sub_143047a20(v14);
                v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v18 = ((uint64_t)v14 - v17->f0x0_64) / v17->f0x8_32;
                v19 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
                v20 = v19 < 0xfffe0000 ? v19 + 0x20000 : (v18 & 0x1ffff) | 0x20000;
                v21 = v17->f0x20_64;
                v22 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                v23 = v20 & 0x1ffff;
                v24 = v20 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v17->f0x28_64 + (v23 << 2)) = ((uint32_t)v21 & 0x1ffff) | v24;
                    v25 = atomic_cas64((uint64_t)&v17->f0x20_64, v21, ((v21 & 0xffffffff00000000) + 0x100000000) | v23);
                    v26 = v21 == v25;
                    v21 = v26 ? v21 : v25;
                    if (!v26) continue;
                    if (v17->f0x18_64 == 0) {
                        return;
                    }
                    sub_140189080(v17, v14); return;
                }
            }
        }
        __trap("bp");
    }
    if (v2 != 3) {
        return;
    }
    v27 = a2->f0x9c_32;
    v28 = (struct s_142f8aff0_32 *)sub_144e23bb0(v27);
    if (v28 != NULL && (v28->f0x18_8 & 0x10) != 0) {
        return;
    }
    v29 = (struct s_142f8aff0_33 *)sub_144f03110(v27);
    if (v29 != NULL) {
        v30 = v29->f0x50_32;
        if (v30 != 0x1ffff) {
            v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v32 = v30 & 0x1ffff;
            v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
            if ((~v33 & v31->f0x30_32) == 0) {
                if ((v33 & 0x7fe0000) == (v30 & 0xfffe0000)) {
                    v34 = (void *)v31->f0x0_64;
                    if (v34 != NULL) {
                        v35 = (uint64_t)v34 + v32 * v31->f0x8_32 + 156;
                        v36 = *(uint32_u *)v35;
                        if ((uint8_t)sub_144e238f0(v36) != 0) {
                            if ((uint8_t)sub_144da28f0(v36) == 0) {
                                return;
                            }
                        }
                        v37 = sub_144da10f0(v36);
                        if (v37 == 0) {
                            return;
                        }
                        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v37 + 288)), 350) != -1) {
                            return;
                        }
                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14506d5a0)(v36, 94)   == 0) {
                            return;
                        }
                        v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v39 = v38->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v39 == 0x1fffe) break;
                            v40 = (uint64_t)(uint32_t)v39 << 2;
                            v41 = (*(uint32_u *)(v38->f0x28_64 + v40) & 0x1ffff) | (v39 & 0xffffffff00000000);
                            v42 = atomic_cas64((uint64_t)&v38->f0x20_64, v39, v41);
                            v43 = v39 == v42;
                            if (v39 == v42) {
                                v44 = atomic_add32((uint64_t)&v38->f0x10_32, 1);
                                v45 = v38->f0x28_64 + v40;
                                *(uint32_u *)v45 = *(uint32_u *)v45 | v38->f0x30_32;
                                v46 = (void *)v38->f0x0_64;
                                if (v46 == NULL) break;
                                v14 = ((struct class_1463ba520 *)(((char *)(v46)) + v38->f0x8_32 * (uint32_t)v39));
                                if (v38->f0x18_64 != 0) {
                                    sub_14004c030(v38, v14);
                                }
                                ((struct class_1463ba520 *)(v14))->ctor(a1, 0, 0, v1);
                                v15 = (struct s_142f8aff0_36 *)sub_140871a00();
                                if (__builtin_expect(!!(v15 != NULL), 0)) {
                                    sub_145ca3af0(((struct s_1403315c0_1 *)(local_80)));
                                    ((struct class_146216120 *)((struct class_146216120 *)v15))->ctor(1, ((struct s_1400016d0_33 *)(v14)), 0, 405, ((uint64_t)(local_80)), 0, 0, 0);
                                    VCALL(v15, 33)(v15, 0);
                                    v16 = *(uint32_u *)v35;
                                    sub_140871790(v16, v15);
                                    return;
                                }
                                sub_143047a20(v14);
                                v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                v47 = ((uint64_t)v14 - v17->f0x0_64) / v17->f0x8_32;
                                v48 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v47 << 2)) & 0xfffe0000) | v47;
                                v49 = v48 < 0xfffe0000 ? v48 + 0x20000 : (v47 & 0x1ffff) | 0x20000;
                                v50 = v17->f0x20_64;
                                v51 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                                v53 = v49 & 0xfffe0000;
                                v52 = v49 & 0x1ffff;
                                for (;;) {
                                    *(uint32_u *)(v17->f0x28_64 + (v52 << 2)) = ((uint32_t)v50 & 0x1ffff) | v53;
                                    v54 = atomic_cas64((uint64_t)&v17->f0x20_64, v50, ((v50 & 0xffffffff00000000) + 0x100000000) | v52);
                                    v55 = v50 == v54;
                                    if (v50 != v54) {
                                        v50 = v55 ? v50 : v54;
                                    } else {
                                        break;
                                    }
                                }
                                if (v17->f0x18_64 == 0) {
                                    return;
                                }
                                sub_140189080(v17, v14); return;
                            }
                            v39 = v43 ? v39 : v42;
                        }
                        __trap("bp");
                    }
                }
            }
        }
    }
    v56 = sub_144da10f0(v27);
    if (v56 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v56 + 288)), 350) != -1), 0)) {
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14506d5a0)(v27, 94)   == 0) {
        return;
    }
    v57 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v58 = v57->f0x20_64;
    for (;;) {
        if ((uint32_t)v58 == 0x1fffe) break;
        v59 = (uint64_t)(uint32_t)v58 << 2;
        v60 = (*(uint32_u *)(v57->f0x28_64 + v59) & 0x1ffff) | (v58 & 0xffffffff00000000);
        v61 = atomic_cas64((uint64_t)&v57->f0x20_64, v58, v60);
        v62 = v58 == v61;
        if (v58 != v61) {
            v58 = v62 ? v58 : v61;
        } else {
            v63 = atomic_add32((uint64_t)&v57->f0x10_32, 1);
            v64 = v57->f0x28_64 + v59;
            *(uint32_u *)v64 = *(uint32_u *)v64 | v57->f0x30_32;
            v65 = (void *)v57->f0x0_64;
            if (v65 == NULL) break;
            v14 = ((struct class_1463ba520 *)(((char *)(v65)) + v57->f0x8_32 * (uint32_t)v58));
            if (v57->f0x18_64 != 0) {
                sub_14004c030(v57, v14);
            }
            ((struct class_1463ba520 *)(v14))->ctor(a1, a3, a4, v1);
            v15 = (struct s_142f8aff0_36 *)sub_140871a00();
            if (__builtin_expect(!!(v15 != NULL), 0)) {
                sub_145ca3af0(((struct s_1403315c0_1 *)(local_80)));
                ((struct class_146216120 *)((struct class_146216120 *)v15))->ctor(1, ((struct s_1400016d0_33 *)(v14)), 0, 405, ((uint64_t)(local_80)), 0, 0, 0);
                VCALL(v15, 33)(v15, 0);
                v16 = a2->f0x9c_32;
                sub_140871790(v16, v15);
                return;
            }
            sub_143047a20(v14);
            v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v66 = ((uint64_t)v14 - v17->f0x0_64) / v17->f0x8_32;
            v67 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v66 << 2)) & 0xfffe0000) | v66;
            v68 = v67 < 0xfffe0000 ? v67 + 0x20000 : (v66 & 0x1ffff) | 0x20000;
            v69 = v17->f0x20_64;
            v70 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
            v71 = v68 & 0x1ffff;
            v72 = v68 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v17->f0x28_64 + (v71 << 2)) = ((uint32_t)v69 & 0x1ffff) | v72;
                v73 = atomic_cas64((uint64_t)&v17->f0x20_64, v69, ((v69 & 0xffffffff00000000) + 0x100000000) | v71);
                v74 = v69 == v73;
                if (v69 != v73) {
                    v69 = v74 ? v69 : v73;
                    continue;
                }
                if (v17->f0x18_64 == 0) {
                    return;
                }
                sub_140189080(v17, v14); return;
            }
        }
    }
    __trap("bp");
}

int8_t sub_142f8b710(struct s_1412ea550_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_142f8b710_32 *v2;
    bool v3, v5;
    struct s_142f8b710_33 *v4;
    uint64_t local_20;
    uint64_t local_18;

    if (__builtin_expect(!!((uint8_t)sub_1412c6ec0(a2, 1) != 0), 0)) {
        return 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1412ea550)(a1, &local_18, &local_20,   &v1);
    v2 = (struct s_142f8b710_32 *)local_18;
    v3 = v2 == NULL;
    if (!v3) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if ((v2->f0x101_8 & 0x20) != 0) {
            return v1;
        }
    }
    v4 = (struct s_142f8b710_33 *)local_20;
    v5 = v4 == NULL;
    if (!v5) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if ((v4->f0x14b_8 & 8) != 0) {
            return v1;
        }
    }
    if (v3 || (v2->f0x101_8 & 0x10) == 0) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v5 || (v4->f0x14b_8 & 4) == 0), 0)) {
            return v1;
        }
    }
    return 0;
}

struct s_142f8b790_16 *sub_142f8b790(struct s_142f8b790_0 *a1)
{
    struct s_142f8b790_16 *v1, *v3;
    uint32_t v2;

    v1 = (struct s_142f8b790_16 *)a1->f0x0_64;
    v2 = v1->f0x48_32;
    v1->f0x48_32 = v2 & 0xffffffdf;
    sub_142562fe0(((struct s_140407090_0 *)(((char *)((void *)v1)) + 5136)), 1, 0xffffffff, a1->f0x9_8, a1->f0x8_8, 0);
    v3 = (struct s_142f8b790_16 *)a1->f0x0_64;
    v3->f0x48_32 = (v3->f0x48_32 & 0xffffffdf) | (v2 & 0x20);
    return v3;
}

int8_t sub_142f8b7f0(struct s_142f8b800_0 *a1)
{
    return sub_142f8b800(a1);
}

int8_t sub_142f8b800(struct s_142f8b800_0 *a1)
{
    if (a1 != NULL) {
        if (a1->f0x2bc_32 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_142f8b820(struct s_142f8b820_0 *a1, struct s_142f8b820_1 *a2)
{
    uint64_t v1, v6, v8, v11, v18, v22;
    struct s_142f8b820_32 *v2;
    struct s_142f8b820_33 *v3;
    struct s_142f8b820_34 *v4;
    uint16_t v5, v7;
    struct s_142f8b820_35 *v9;
    int32_t v10, v13, v14, v17, v20, v21;
    struct s_142f8b820_36 *v12;
    void *v15, *v16, *v19;
    uint64_t local_48;

    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    if ((a1->f0x10_8 & 1) == 0) {
        return 0;
    }
    v2 = (struct s_142f8b820_32 *)a1->f0x28_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142f8b820_33 *)sub_144f3f020(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142f8b820_34 *)a1->f0x2298_64;
    if (v4 == NULL) {
        return a2->f0x4_32;
    }
    v5 = v4->f0x1f8_16;
    if (v5 == 0) {
        return a2->f0x4_32;
    }
    local_48 = 0;
    v6 = 0;
    v7 = v5;
    v8 = 0;
    do {
        v9 = (struct s_142f8b820_35 *)sub_1406d44d0(((struct s_14156c390_33 *)(v3->f0x30_64)), ((void *)(v3->f0x40_64)), *(uint32_u *)(v4->f0x1f0_64 + (v6 << 2)));
        if (v9 == NULL || (v9->f0x34_8 & 0xa) == 0) goto continue_b11;
        v10 = v9->f0x8_32;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) goto continue_b11;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) goto continue_b11;
        v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
        if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_b11;
        v14 = v12->f0x30_32;
        if ((v13 & v14) != v14) goto continue_b11;
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) goto continue_b11;
        v16 = ((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32;
        if (!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v16)) + 48) & 0x1f)) & 1)) goto continue_b11;
        v17 = a2->f0x4_32;
        if (v17 != (uint32_t)v8) {
            v18 = v17;
            v19 = (void *)a2->f0x8_64;
        } else {
            v20 = ((uint32_t)v8 < 2 ? 1 : (uint32_t)v8 >> 1) + (uint32_t)v8;
            v19 = (void *)sub_144d9c140(8, (uint64_t)v20 << 3);
            v21 = a2->f0x4_32;
            if (v21 != 0) {
                memcpy(v19, ((void *)(a2->f0x8_64)), (uint64_t)v21 << 3);
            }
            v22 = a2->f0x8_64;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            a2->f0x8_64 = (uint64_t)v19;
            a2->f0x0_32 = v20;
            v18 = a2->f0x4_32;
            v8 = v20;
            v7 = v4->f0x1f8_16;
        }
        local_48 = v8;
        a2->f0x4_32 = v18 + 1;
        *(ptr_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 3)) = v16;
    continue_b11:
        v6 = v6 + 1;
    } while (v6 < v7);
    return a2->f0x4_32;
}

struct s_142f8ba10_16 *sub_142f8ba10(uint32_t a1)
{
    struct s_142f8ba10_16 *v1;

    v1 = (struct s_142f8ba10_16 *)sub_144fa1860(a1);
    if (v1 != NULL) {
        v1->f0xe6a_8 = v1->f0xe6a_8 | 4;
    }
    return v1;
}

uint64_t sub_142f8ba30(struct s_142f8ba30_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_141593ea0_1 *v2;

    if (a1->f0x30_8 != 3) {
        return 0;
    }
    if (__builtin_expect(!!(((a4 == -1) | (a2 != 2)) == 0), 1)) {
        v1 = ((uint64_t)(sub_1400f7490(a3)));
        if (v1 != 0) {
            v2 = (struct s_141593ea0_1 *)sub_14092e770(((struct class_1465a9410 *)(v1 + 280)), a4);
            if (v2 != NULL) {
                return sub_141593ea0(a1, v2);
            }
        }
    }
    return 0;
}

void sub_142f8ba90(struct s_142f8ba90_0 *a1, uint32_t a2, struct s_142f8ba90_2 *a3, struct s_142f8bbd0_1 *a4)
{
    struct s_141293e30_0 *v1;
    uint64_t v2;
    void *v3;
    struct s_141b75b10_1 *v4;
    struct s_1419caf80_1 *v5;

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x180000) {
        return;
    }
    v1 = ((struct s_141293e30_0 *)(*(ptr_u *)&g_14ab7f650));
    v2 = ((uint64_t)(sub_142f78ac0(v1, ((struct s_1403c5e10_32 *)(sub_141778f20(a1->f0x158_64, a1->f0x3a4_32))), a2)));
    if (v2 == 0) {
        return;
    }
    if ((uint8_t)sub_141713410(a3) == 0) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 1120;
    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v3)), a3, 1.1920929e-7f) == 0) {
        sub_141b75b10(a1, ((struct s_1400016d0_33 *)(sub_1417133d0(a1))));
    }
    v4 = (struct s_141b75b10_1 *)sub_141fec1f0(a1->f0x4a0_32);
    if (v4 != NULL) {
        sub_141b75b10(a1, v4);
    }
    a1->f0x450_64 = v2;
    a1->f0x46d_64 = a3->f0xd_64;
    *(uint128_t *)v3 = *(uint128_t *)a3;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1144)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
    a1->f0x490_64 = a3->f0x30_64;
    v5 = (struct s_1419caf80_1 *)sub_144fa45e0(a3, 1);
    sub_1419caf80(a1, v5, 0);
    if (a4 != NULL) {
        sub_142f8bbd0(a1, a4, 0); return;
    }
    return;
}

void sub_142f8bbd0(struct s_142f8bbd0_0 *a1, struct s_142f8bbd0_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v9, v10, v11;
    bool v2;
    uint64_t v3, v4, v7;
    struct s_142f8bbd0_32 *v8;
    uint8_t local_158[40];
    uint8_t local_130[256];

    v1 = a2->f0x4_32;
    v2 = v1 == 0;
    if (!v2) {
        memcpy(local_130, ((char *)((void *)a2)) + 8, (uint64_t)v1 << 2);
    }
    a1->f0x4a8_32 = 0;
    if (a3 != 0 && a2->f0x4_32 != 0) {
        v3 = a1->f0x150_64;
        if (!((v3 >> 52) & 1)) {
            a1->f0x150_64 = v3 | 0x10000000000000;
        }
    }
    if (v2) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(local_158 + (v4 << 2) + 40);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b14;
        v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_b14;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10) && v8->f0x0_64 != 0) {
            v11 = v5 + 1;
            a1->f0x4a8_32 = v11;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v5 << 2) + 1196) = v6;
            v5 = v11;
        }
    continue_b14:
        v4 = v4 + 1;
    } while (v1 != v4);
    return;
}

int32_t sub_142f8bce0(struct s_142f8bce0_0 *a1, struct s_142f8bce0_1 *a2, uint32_t a3)
{
    uint64_t rax;
    struct s_141b36570_1 *v1;
    void *v2;
    float v3, v8, v9;
    uint128_t v4, v14, v22, v23;
    uint8_t v5, v13, v17;
    uint64_t v6, v7, v11, v25, v29, v30;
    bool v10;
    int32_t v12, v21, v24, v27, v28;
    struct s_142f8bce0_34 *v15;
    uint32_t v16, v18;
    struct class_146600350 *v19;
    struct s_142f8bce0_36 *v20;
    struct s_142f8c3f0_0 *v26;
    uint8_t local_3e8[72];
    uint8_t local_39c[276];
    uint8_t local_288[16];
    uint8_t local_180[258];

    *(uint32_u *)&local_3e8[60] = a3;
    if (a2 == NULL) {
        return (rax & 0xffffffffffffff00) | 255;
    }
    rax = sub_1415a26a0(((struct s_1405a6a00_1 *)(local_288)), ((struct s_140852bc0_43 *)(a2)));
    if ((int32_t)rax < 1) {
        return (rax & 0xffffffffffffff00) | 255;
    }
    v1 = (struct s_141b36570_1 *)a1->f0x28_64;
    v2 = (void *)sub_14134d000(a1);
    *(uint16_u *)local_180 = 0;
    *(uint8_t *)&local_180[2] = 1;
    *(v256_u *)&local_180[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_180[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_180[72] = 0;
    *(v256_u *)&local_180[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_180[112] = 0;
    *(v256_u *)&local_180[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_180[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_180[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_180[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_180[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_180, 0, v1);
    sub_144ed0120(local_180, 1, v2);
    *(ptr_u *)&local_39c[268] = v1;
    *(ptr_u *)&local_39c[260] = v2;
    *(uint8_t *)local_39c = 255;
    *(uint32_u *)&local_39c[4] = 0x3f800000;
    *(uint8_t *)&local_39c[8] = 255;
    *(uint32_u *)&local_39c[12] = 0x3f800000;
    *(uint8_t *)&local_39c[16] = 255;
    *(uint32_u *)&local_39c[20] = 0x3f800000;
    *(uint8_t *)&local_39c[24] = 255;
    *(uint32_u *)&local_39c[28] = 0x3f800000;
    *(uint8_t *)&local_39c[32] = 255;
    *(uint32_u *)&local_39c[36] = 0x3f800000;
    *(uint8_t *)&local_39c[40] = 255;
    *(uint32_u *)&local_39c[44] = 0x3f800000;
    *(uint8_t *)&local_39c[48] = 255;
    *(uint32_u *)&local_39c[52] = 0x3f800000;
    *(uint8_t *)&local_39c[56] = 255;
    *(uint32_u *)&local_39c[60] = 0x3f800000;
    *(uint8_t *)&local_39c[64] = 255;
    *(uint32_u *)&local_39c[68] = 0x3f800000;
    *(uint8_t *)&local_39c[72] = 255;
    *(uint32_u *)&local_39c[76] = 0x3f800000;
    *(uint8_t *)&local_39c[80] = 255;
    *(uint32_u *)&local_39c[84] = 0x3f800000;
    *(uint8_t *)&local_39c[88] = 255;
    *(uint32_u *)&local_39c[92] = 0x3f800000;
    *(uint8_t *)&local_39c[96] = 255;
    *(uint32_u *)&local_39c[100] = 0x3f800000;
    *(uint8_t *)&local_39c[104] = 255;
    *(uint32_u *)&local_39c[108] = 0x3f800000;
    *(uint8_t *)&local_39c[112] = 255;
    *(uint32_u *)&local_39c[116] = 0x3f800000;
    *(uint8_t *)&local_39c[120] = 255;
    *(uint32_u *)&local_39c[124] = 0x3f800000;
    *(uint8_t *)&local_39c[128] = 255;
    *(uint32_u *)&local_39c[132] = 0x3f800000;
    *(uint8_t *)&local_39c[136] = 255;
    *(uint32_u *)&local_39c[140] = 0x3f800000;
    *(uint8_t *)&local_39c[144] = 255;
    *(uint32_u *)&local_39c[148] = 0x3f800000;
    *(uint8_t *)&local_39c[152] = 255;
    *(uint32_u *)&local_39c[156] = 0x3f800000;
    *(uint8_t *)&local_39c[160] = 255;
    *(uint32_u *)&local_39c[164] = 0x3f800000;
    *(uint8_t *)&local_39c[168] = 255;
    *(uint32_u *)&local_39c[172] = 0x3f800000;
    *(uint8_t *)&local_39c[176] = 255;
    *(uint32_u *)&local_39c[180] = 0x3f800000;
    *(uint8_t *)&local_39c[184] = 255;
    *(uint32_u *)&local_39c[188] = 0x3f800000;
    *(uint8_t *)&local_39c[192] = 255;
    *(uint32_u *)&local_39c[196] = 0x3f800000;
    *(uint8_t *)&local_39c[200] = 255;
    *(uint32_u *)&local_39c[204] = 0x3f800000;
    *(uint8_t *)&local_39c[208] = 255;
    *(uint32_u *)&local_39c[212] = 0x3f800000;
    *(uint8_t *)&local_39c[216] = 255;
    *(uint32_u *)&local_39c[220] = 0x3f800000;
    *(uint8_t *)&local_39c[224] = 255;
    *(uint32_u *)&local_39c[228] = 0x3f800000;
    *(uint8_t *)&local_39c[232] = 255;
    *(uint32_u *)&local_39c[236] = 0x3f800000;
    *(uint8_t *)&local_39c[240] = 255;
    *(uint32_u *)&local_39c[244] = 0x3f800000;
    *(uint8_t *)&local_39c[248] = 255;
    *(uint64_u *)&local_39c[252] = 0x3f800000;
    v3 = as_f32((uint32_t)sub_142f8c620(v1, v2, ((struct s_14020fcb0_36 *)(a2))));
    v4 = (uint128_t)as_u32(v3 - a2->f0x78_f32);
    if ((uint32_t)rax == 1) {
        v5 = 0;
    } else {
        v6 = (int32_t)rax > 2 ? (uint32_t)rax : 2;
        v7 = 2;
        v8 = *(float_u *)(*(uint64_u *)&local_288[8] + 36);
        for (;;) {
            v9 = *(float_u *)(*(uint64_u *)(local_3e8 + (v7 << 3) + 352) + 36);
            v5 = v8 != v9;
            v10 = f32_unordered(v9, v8);
            if (f32_lessgreater(v9, v8) || v10) break;
            if (v6 != v7) {
                v7 = v7 + 1;
                v8 = v9;
            } else {
                break;
            }
        }
    }
    *(ptr_u *)&local_3e8[40] = a1;
    *(uint64_u *)&local_3e8[48] = 0;
    *(ptr_u *)&local_3e8[64] = ((char *)((void *)a1)) + 9568;
    v11 = 0;
    v12 = 0xffffffff;
    v13 = 0;
    v14 = v_shuffle32x4(v4, v4, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    do {
        v15 = ((struct s_142f8bce0_34 *)(*(ptr_u *)(local_3e8 + (v11 << 3) + 360)));
        if (v15 == NULL) goto continue_b10;
        if ((int32_t)v15->f0xc_32 < v12) goto continue_b10;
        v16 = v15->f0x20_32;
        if (((uint8_t)v16 & 1) != 0) {
            if ((uint8_t)sub_142f8c6f0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_39c[268])), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_39c[260])), ((struct s_14050f200_1 *)(a2)), v15) == 0) goto continue_b10;
            v17 = v15->f0x20_32;
        } else {
            if ((v13 & 1) != 0) goto continue_b10;
            v17 = v16;
        }
        if ((v17 & 8) != 0) {
            if ((uint8_t)sub_141c00e70(((struct class_1463b44d8 *)(*(uint64_u *)&local_3e8[64]))) == 0) goto continue_b10;
            if (*(uint32_u *)(*(uint64_u *)&local_3e8[40] + 9836) == 0) goto continue_b10;
        } else if ((*(uint8_t *)&local_3e8[48] & 1) != 0) goto continue_b10;
        v18 = v15->f0x8_32;
        if (((v18 == *(uint32_u *)&local_3e8[60]) | (v18 == 0)) != 1) goto continue_b10;
        v19 = (struct class_146600350 *)v15->f0x0_64;
        if (v19 != NULL) {
            if ((uint8_t)sub_14519fae0(v19, ((struct s_1400704c0_1 *)(local_180))) == 0) goto continue_b10;
            v17 = v15->f0x20_32;
        }
        if ((v17 & 1) == 0 || (v13 & 1) != 0) {
            if ((v17 & 8) != 0 && (*(uint8_t *)&local_3e8[48] & 1) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_141c00e70(((struct class_1463b44d8 *)(*(uint64_u *)&local_3e8[64]))) != 0), 0)) {
                    v20 = ((struct s_142f8bce0_35 *)(*(ptr_u *)&local_3e8[40]));
                    if (v20->f0x266c_32 != 0) {
                        *(uint32_u *)&local_39c[256] = 0;
                        v12 = v15->f0xc_32;
                        *(uint64_u *)&local_3e8[48] = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
                        goto L_b36;
                    }
                }
            }
            v21 = v15->f0xc_32;
            if (v21 > v12) {
                *(uint32_u *)&local_39c[256] = 0;
                v12 = v21;
            }
        } else {
            *(uint32_u *)&local_39c[256] = 0;
            v12 = v15->f0xc_32;
            v13 = 1;
        }
    L_b36:
        if (v5 != 0) {
            v22 = (uint128_t)as_u32(v3 - v15->f0x24_f32);
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if ((v_fcmp_uge32x4(v23, v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint32_u *)&local_39c[256] = 0;
                v14 = v23;
            }
            if ((v_fcmp_une32x4(v14, v23) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b10;
        }
        if ((int32_t)a2->f0x148_32 < 0 || (a2->f0x14c_32 & 1) != 0) {
            if ((uint8_t)sub_142f8c2d0(((void *)(*(uint64_u *)&local_3e8[40])), a2, (uint8_t)v11) != 0) goto continue_b10;
        }
        v24 = *(uint32_u *)&local_39c[256];
        *(uint32_u *)&local_39c[256] = v24 + 1;
        v25 = (uint64_t)local_3e8 + ((int64_t)v24 << 3);
        *(uint8_t *)(v25 + 76) = v11;
        *(uint32_u *)(v25 + 80) = v15->f0x10_32;
    continue_b10:
        v11 = v11 + 1;
    } while ((uint32_t)rax != v11);
    v26 = ((struct s_142f8c3f0_0 *)(*(ptr_u *)&local_3e8[40]));
    if (__builtin_expect(!!((((v12 > 0) | v13) & 1) != 0), 1)) {
        v27 = a2->f0x148_32;
        if (!(((uint32_t)v27 >> 30) & 1)) goto L_b50;
        if (v27 < 0 || (a2->f0x14c_32 & 1) != 0) {
            if ((uint8_t)sub_142f8c2d0(v26, a2, 255) != 0) goto L_b50;
        }
    }
    v28 = *(uint32_u *)&local_39c[256];
    *(uint32_u *)&local_39c[256] = v28 + 1;
    v29 = (uint64_t)local_3e8 + ((int64_t)v28 << 3);
    *(uint32_u *)(v29 + 80) = a2->f0x1c8_32;
    *(uint8_t *)(v29 + 76) = 255;
L_b50:
    v30 = sub_142f8c330(((struct s_142f8c330_0 *)(local_39c)));
    if ((int32_t)a2->f0x148_32 < 0 || (a2->f0x14c_32 & 1) != 0) {
        sub_142f8c3f0(v26, ((struct s_1403c5e10_32 *)(a2)), (uint8_t)v30);
        sub_142f8c5c0(v26, a2, ((struct s_1401004e0_33 *)(local_39c)));
        v30 = (uint32_t)v30;
    }
    return v30;
}

int32_t sub_142f8c2d0(void *a1, struct s_142f8c2d0_1 *a2, uint8_t a3)
{
    struct s_142f8c2d0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_142f8c2d0_32 *)sub_142f8cd50(a1, ((struct s_1403c5e10_32 *)(a2)));
    v2 = v1->f0x20_32;
    if (v2 < 1) {
        return 0;
    }
    if ((int32_t)a2->f0x148_32 >= 0) {
        if ((a2->f0x14c_8 & 1) == 0) {
            return 0;
        }
        v3 = 0;
        while (*(uint8_t *)(((char *)((void *)v1)) + v3) != a3) {
            v3 = v3 + 1;
            if ((uint32_t)v2 == v3) {
                return 0;
            }
        }
        return (v3 & 0xffffffffffffff00) | 1;
    }
    if (*(uint8_t *)(((char *)((void *)v1)) + (uint32_t)(v2 - 1)) == a3) {
        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_142f8c330(struct s_142f8c330_0 *a1)
{
    int32_t v1, v4;
    uint8_t v2;
    uint64_t v3, v9, v10, v13;
    bool v5;
    float v6, v7, v8, v11, v12, v14;

    v1 = a1->f0x100_32;
    v2 = 255;
    if (v1 < 1) {
        return v2;
    }
    if (v1 == 1) {
        return a1->f0x0_8;
    }
    ((void (*)(FD_ANYARGS))sub_142f8cf10)(a1, ((char *)((void *)a1)) + ((int64_t)v1 << 3), (int64_t)v1,   &v3);
    v4 = a1->f0x100_32;
    v5 = v4 < 1;
    if (__builtin_expect(!!(v5), 0)) {
        v6 = 0.0f;
    } else {
        v7 = 0.0f;
        v3 = 0;
        for (;;) {
            v8 = v7 + *(float_u *)(((char *)((void *)a1)) + (v3 << 3) + 4);
            v3 = v3 + 1;
            if ((uint64_t)v4 != v3) {
                v7 = v8;
            } else {
                break;
            }
        }
        v6 = v8 * 3.051851e-5f;
    }
    v9 = *(uint64_u *)&g_146df5b88;
    v2 = 255;
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    if (v5) {
        return v2;
    }
    v11 = v6 * (float)(int32_t)((uint32_t)v10 & 0x7fff);
    v12 = 0.0f;
    v13 = v4;
    for (;;) {
        v14 = v12 + a1->f0x4_f32;
        v12 = v14;
        if (v14 >= v11) break;
        if (v13 == 1) {
            return v2;
        }
        a1 = ((struct s_142f8c330_0 *)(((char *)((void *)a1)) + 8));
        v13 = v13 - 1;
    }
    return a1->f0x0_8;
}

void sub_142f8c3f0(struct s_142f8c3f0_0 *a1, struct s_14120a580_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v7, v11, v13, v20, v21;
    bool v2;
    struct s_142f8c3f0_32 *v4;
    struct s_142f8c3f0_35 *v5;
    int32_t v6, v9;
    uint8_t v8;
    uint64_t v10, v14, v16, v23;
    void *v12, *v15, *v19, *v22;
    struct s_142f8c3f0_33 *v17, *v18;
    struct s_142f8c3f0_34 *v24;
    uint32_t local_3c;

    sub_14120a580(&local_3c, a2);
    v1 = a1->f0x22b0_32;
    v2 = v1 == 0;
    if (!v2) {
        v3 = local_3c;
        v4 = ((struct s_142f8c3f0_32 *)(*(ptr_u *)(a1->f0x22a8_64 + ((uint64_t)(v3 % v1) << 3))));
        if (v4 != NULL) {
            do {
                if (v3 == v4->f0x0_32) {
                    v5 = (struct s_142f8c3f0_35 *)sub_142f8cd80(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 8872)), &local_3c);
                    v6 = v5->f0x20_32;
                    v5->f0x20_32 = v6 + 1;
                    *(uint8_t *)(((char *)((void *)v5)) + v6) = a3;
                    return;
                }
                v4 = (struct s_142f8c3f0_32 *)v4->f0x28_64;
            } while (v4 != NULL);
            if (v2) goto L_b6;
        }
        v7 = v1;
        v8 = a1->f0x22bf_8 == 0;
        goto L_b10;
    }
L_b6:
    v9 = (uint32_t)sub_1400f6200(10);
    a1->f0x22b0_32 = v9;
    a1->f0x22a8_64 = sub_144f97130(v9 > -1 ? (uint64_t)(uint32_t)v9 << 3 : 0xffffffffffffffff);
    if (v9 != 0) {
        v10 = 0;
        do {
            *(uint64_u *)(a1->f0x22a8_64 + (v10 << 3)) = 0;
            v10 = v10 + 1;
        } while ((uint32_t)v9 != v10);
    }
    a1->f0x22bf_8 = 1;
    v7 = v9;
    v8 = 0;
L_b10:
    v11 = a1->f0x22b8_32 + 1;
    a1->f0x22b8_32 = v11;
    if (v11 != v7 || v8 != 0) {
        v12 = (void *)a1->f0x22a8_64;
    } else {
        v13 = (uint32_t)sub_1400f6200(v7);
        v14 = (uint64_t)v13 << 3;
        v12 = (void *)sub_144f97130((int32_t)v13 > -1 ? v14 : 0xffffffffffffffff);
        memset(v12, 0, v14);
        v15 = (void *)a1->f0x22a8_64;
        if (v7 != 0) {
            v16 = 0;
            do {
                v17 = ((struct s_142f8c3f0_33 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3))));
                while (v17 != NULL) {
                    v18 = (struct s_142f8c3f0_33 *)v17->f0x28_64;
                    v19 = ((char *)(v12)) + ((uint64_t)(v17->f0x0_32 % v13) << 3);
                    v17->f0x28_64 = *(uint64_u *)v19;
                    *(ptr_u *)v19 = v17;
                    v17 = v18;
                }
                v16 = v16 + 1;
            } while (v16 != v7);
        }
        a1->f0x22b0_32 = v13;
        if (v15 == NULL) {
            v20 = v13;
        } else {
            sub_144d9c130(((uint64_t)(v15)));
            v20 = a1->f0x22b0_32;
        }
        a1->f0x22a8_64 = (uint64_t)v12;
        v7 = v20;
    }
    v21 = local_3c;
    v22 = ((char *)(v12)) + ((uint64_t)(v21 % v7) << 3);
    v23 = *(uint64_u *)v22;
    v24 = (struct s_142f8c3f0_34 *)sub_144f97130(48);
    if (v24 != NULL) {
        v24->f0x0_32 = v21;
        v24->f0x24_32 = 1;
        v24->f0x4_8 = a3;
        v24->f0x28_64 = v23;
    }
    *(ptr_u *)v22 = v24;
    return;
}

void sub_142f8c5c0(void *a1, struct s_142f8c5c0_1 *a2, struct s_142f8c5c0_2 *a3)
{
    struct s_142f8c5c0_32 *v1;
    int32_t v2;
    uint8_t v3;

    v1 = (struct s_142f8c5c0_32 *)sub_142f8cd50(a1, ((struct s_1403c5e10_32 *)(a2)));
    v2 = v1->f0x20_32;
    if (v2 < 1) {
        return;
    }
    if ((int32_t)a2->f0x148_32 < 0) {
        if (v2 == 32) {
            v3 = v1->f0x1f_8;
            v1->f0x20_32 = 1;
            v1->f0x0_8 = v3;
        }
    } else if ((a2->f0x14c_8 & 1) != 0 && (int32_t)a3->f0x100_32 <= 1) {
        v1->f0x20_32 = 0;
    }
    return;
}

float sub_142f8c620(struct s_141b36570_1 *a1, void *a2, struct s_142f8c620_2 *a3)
{
    uint32_t v1;
    uint8_t v2;
    float v3;
    uint8_t local_69;
    uint8_t local_68[12];
    uint128_t local_58;
    uint8_t local_48[12];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        v1 = 0;
    } else {
        local_69 = 0;
        sub_141b36570(((struct s_140014c20_0 *)(local_48)), a1, ((struct s_1400cacd0_33 *)(a3)), &local_69);
        local_58 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_58, local_68);
        v2 = local_69;
        v3 = *(float_u *)&local_68[8] - *(float_u *)&local_48[8];
        *(float_u *)local_68 = v3;
        if (v2 != 1) {
            v1 = as_u32(v3);
        } else if ((uint8_t)sub_142f8c930(((struct s_141cdeb00_161 *)(a3))) == 0) {
            v1 = as_u32(v3);
        } else {
            sub_142f8c940(local_68, ((struct class_1462e6510 *)(a1)), (uint8_t)((a3->f0x150_32 >> 21) & 1));
            v1 = *(uint32_u *)local_68;
        }
    }
    return as_f32(v1);
}

int32_t sub_142f8c6f0(struct s_142f8c6f0_0 *a1, struct s_142f8c6f0_1 *a2, struct s_1410bf550_0 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t v1, v3;
    uint128_t v2;
    void *v4;
    struct s_142f87240_1 *v5;
    uint8_t v6;
    uint8_t local_180[13];
    uint64_t local_170;
    uint8_t local_168[281];

    if (__builtin_expect(!!(a1 != NULL && a1->f0x30_8 == 3), 0)) {
        rbp = 0;
        return rbp;
    }
    if (a2 != NULL && a2->f0x30_8 == 3) {
        if ((uint8_t)sub_142dec090(a1, a2) != 0) {
            v1 = sub_14142f3c0(a2);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v1 == 0) {
                return rbp;
            }
            v2 = sub_145255c10(a2->f0xf8_16, 0.1f, 1.0f);
            v3 = sub_144f3aef0(a2->f0x9c_32);
            if (v3 == 0) {
                v4 = (void *)&g_149e43ec4;
            } else if ((uint32_t)sub_14068e110(((void *)(v3 + 1232)), 1) == 0) {
                v4 = (void *)&g_149e43ec4;
            } else {
                v4 = (void *)&g_149e43ec8;
            }
            if (*(float_u *)v4 >= as_f32((uint32_t)v2)) {
                return rbp;
            }
        }
    }
    v5 = (struct s_142f87240_1 *)sub_1410bf550(a3, 1);
    if (v5 != NULL) {
        sub_142f87240(((struct s_140428410_1 *)(local_180)), v5, ((struct s_14007c4d0_32 *)(((char *)(a4)) + 20)));
        if (__builtin_expect(!!((uint8_t)sub_1403e33e0(*(uint32_u *)&local_180[4]) != 0 && (*(uint8_t *)&local_180[12] & 4) == 0), 1)) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            *(ptr_u *)local_168 = (void *)&g_146712648;
            *(uint32_u *)&local_168[16] = 0;
            *(uint128_u *)&local_168[24] = 0;
            *(uint32_u *)&local_168[40] = 0;
            *(uint128_u *)&local_168[48] = 0;
            *(uint32_u *)&local_168[64] = 0;
            *(uint128_u *)&local_168[72] = 0;
            *(uint32_u *)&local_168[88] = 0;
            *(uint128_u *)&local_168[96] = 0;
            *(uint32_u *)&local_168[112] = 0;
            *(uint128_u *)&local_168[120] = 0;
            *(uint32_u *)&local_168[136] = 0;
            *(uint128_u *)&local_168[144] = 0;
            *(uint32_u *)&local_168[160] = 0;
            *(uint32_u *)&local_168[184] = 0;
            *(uint128_u *)&local_168[168] = 0;
            *(uint32_u *)&local_168[208] = 0;
            *(uint128_u *)&local_168[192] = 0;
            *(uint32_u *)&local_168[232] = 0;
            *(uint128_u *)&local_168[216] = 0;
            *(uint32_u *)&local_168[8] = 0;
            *(uint128_u *)&local_168[240] = 0;
            *(uint32_u *)&local_168[256] = 0;
            *(uint32_u *)&local_168[264] = 0;
            *(uint16_u *)&local_168[268] = 0;
            *(uint64_u *)&local_168[272] = 0;
            *(uint8_t *)&local_168[280] = 0;
            local_170 = (uint64_t)local_168;
            v6 = (uint8_t)sub_142f85b10(a3, 1);
            sub_142f85bb0(a1, a2, ((struct s_142f85730_1 *)(local_180)), &local_170, v6, 1);
            if (__builtin_expect(!!(*(uint32_u *)&local_168[256] == 0), 0)) {
                return rbp;
            }
        }
    }
    rbp = 0;
    return rbp;
}

int8_t sub_142f8c930(struct s_142f8c930_0 *a1)
{
    return (a1->f0x152_8 & 0x30) != 0;
}

void sub_142f8c940(void *a1, struct s_142f8c940_1 *a2, uint8_t a3)
{
    uint128_t v1;

    if (a2->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        return;
    }
    if (!(0.0f >= *(float_u *)a1)) {
        v1 = sub_1436255a0(a2);
        if (a3 != 0) {
            v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        *(float_u *)a1 = as_f32((uint32_t)v1) + *(float_u *)a1;
    }
    return;
}

void sub_142f8c9a0(struct s_142f8c9a0_0 *a1)
{
    uint64_t v1;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_1450da490(a1->f0x9c_32)));
    if (v1 != 0) {
        local_3c = 0;
        local_38 = 0;
        sub_1405904e0(((struct s_1400016d0_33 *)(a1)), &local_3c, &local_38);
        sub_1418b2600(((struct s_140590600_0 *)(v1 + 4720)), a1, local_3c, &local_38);
    }
    return;
}

void sub_142f8ca10(struct s_142f8ca10_0 *a1, void *a2, void *a3)
{
    struct s_1405904e0_0 *v1;
    uint128_t v2;
    uint128_t local_28;

    *(uint32_u *)a2 = 0;
    *(uint128_t *)a3 = 0;
    if ((uint8_t)sub_145311e80(a1) == 0) {
        return;
    }
    v1 = (struct s_1405904e0_0 *)sub_144fa4640(a1->f0x28_32);
    if (v1 != NULL) {
        sub_1405904e0(v1, a2, a3);
    }
    if (*(uint32_u *)a2 == 0) {
        *(uint32_u *)a2 = a1->f0x30_32;
    }
    v2 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        local_28 = 0;
        if ((uint8_t)sub_144ffa230(a1, &local_28, 1) != 0) {
            *(uint128_t *)a3 = local_28;
        }
    }
    return;
}

void sub_142f8cad0(void *a1, struct s_142f8cad0_1 *a2, uint32_t a3, struct s_142f8cad0_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13;
    uint64_t v12;
    float v14;
    bool v15;
    uint8_t local_68[64];

    if (a3 != 0) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_68 = 0x3f800000;
        *(uint32_u *)&local_68[20] = 0x3f800000;
        *(uint32_u *)&local_68[40] = 0x3f800000;
        if ((uint8_t)sub_142f8cc70(a2, a3, ((uint64_t)(local_68)))   != 0) {
            v1 = a4->f0x0_32;
            v2 = a4->f0x4_32;
            v3 = a4->f0x8_32;
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_68[16], v_fmuladd32x4(*(uint128_t *)local_68, v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)&local_68[48])));
            return;
        }
    }
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v5 = a4->f0x0_32;
    v6 = a4->f0x8_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = a4->f0x4_32;
    v10 = v_fmuladd32x4(v7, *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4))));
    if (a2->f0x30_8 != 3) {
        VCALL(a2, 65)(a2, local_68, v7);
        v11 = v_shuffle32x4(v10, v_fadd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)local_68), 0, 1, 6, 3);
    } else {
        if (class_1462e6510__vf21((struct class_1462e6510 *)a2) != 0) {
            if ((uint8_t)sub_144f12450(a2->f0x9c_32) != 0) {
                *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_68 = v256(0, 0, 0, 0);
                ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->vf29(0, local_68);
                v10 = *(uint128_t *)&local_68[48];
            }
        }
        v12 = sub_144e63d10(a2->f0x9c_32);
        if (v12 == 0) {
            v13 = u128(0xc9742400c9742400, 0xc9742400c9742400);
        } else {
            sub_1406e5a30(((struct s_1406e5a30_0 *)(v12 + 1600)), local_68);
            v13 = *(uint128_t *)local_68;
        }
        v14 = as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2));
        v15 = f32_unordered(v14, -1000000.0f);
        if (__builtin_expect(!!(!f32_lessgreater(v14, -1000000.0f) && !v15), 0)) {
            v13 = v10;
        }
        v11 = v_fadd32x4(v13, u128(0x3eaaaaab, 0x0));
    }
    *(uint128_t *)a1 = v11;
    return;
}

int8_t sub_142f8cc70(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_142f8cc70_32 *v1;
    uint64_t v2;
    uint8_t local_30[8];

    if (__builtin_expect(!!(((a2 != 0) & (a1 != NULL)) != 1), 0)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        return 0;
    }
    v1 = (struct s_142f8cc70_32 *)VCALL(a1, 21)(a1);
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_30)), a2);
    if (__builtin_expect(!!(*(uint8_t *)local_30 == 0), 1)) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)&local_30[4];
    }
    if (__builtin_expect(!!((~(uint32_t)v2 | (a2 ^ 0x6686685c)) == 0), 1)) {
        v2 = (uint32_t)-(int32_t)((int32_t)v1->f0x1d4_32 < 1);
    }
    if ((uint32_t)v2 != -1) {
        VCALL(a1, 29)(a1, v2, a3);
        return 1;
    }
    return 0;
}

void sub_142f8cd20(void *a1, uint32_t a2)
{
    struct s_142f8cd20_32 *v1;
    uint128_t v2, v3;

    v1 = (struct s_142f8cd20_32 *)sub_14152e8d0(a2);
    if (v1 == NULL) {
        v2 = u128(0xc9742400c9742400, 0xc9742400c9742400);
    } else {
        v3 = v1->f0x24_32;
        v2 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    }
    *(uint128_t *)a1 = v2;
    return;
}

void *sub_142f8cd50(void *a1, struct s_14120a580_1 *a2)
{
    uint8_t local_14[4];

    sub_14120a580(local_14, a2);
    return (void *)sub_142f8cd80(((struct s_1400fb5b0_0 *)(((char *)(a1)) + 8872)), local_14);
}

void *sub_142f8cd80(struct s_142f8cd80_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v10, v12, v18, v19;
    int32_t v3;
    uint64_t v4, v6, v13, v14, v21;
    void *v7, *v11, *v17;
    struct s_142f8cd80_32 *v8, *v9;
    struct s_142f8cd80_33 *v15, *v16;
    struct s_142f8cd80_34 *v20;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        a1->f0x0_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x17_8 = 1;
        v2 = v3;
    }
    v5 = *(uint32_u *)a2;
    v6 = v5 % v2;
    v7 = (void *)a1->f0x0_64;
    v8 = ((struct s_142f8cd80_32 *)(*(ptr_u *)(((char *)(v7)) + (v6 << 3))));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return ((char *)((void *)v9)) + 4;
        }
        v9 = (struct s_142f8cd80_32 *)v9->f0x28_64;
    }
    v10 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v10;
    if (v10 != v2 || a1->f0x17_8 == 0) {
        v11 = v7;
    } else {
        local_48 = (uint64_t)a2;
        v12 = (uint32_t)sub_1400f6200(v2);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = 0;
        do {
            v15 = ((struct s_142f8cd80_33 *)(*(ptr_u *)(((char *)(v7)) + (v14 << 3))));
            while (v15 != NULL) {
                v16 = (struct s_142f8cd80_33 *)v15->f0x28_64;
                v17 = ((char *)(v11)) + ((uint64_t)(v15->f0x0_32 % v12) << 3);
                v15->f0x28_64 = *(uint64_u *)v17;
                *(ptr_u *)v17 = v15;
                v15 = v16;
            }
            v14 = v14 + 1;
        } while (v14 != v2);
        a1->f0x8_32 = v12;
        if (v7 == NULL) {
            v18 = v5;
            v19 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v7)));
            v19 = a1->f0x8_32;
            v18 = *(uint32_u *)a2;
        }
        a1->f0x0_64 = (uint64_t)v11;
        v6 = v18 % v19;
        v8 = ((struct s_142f8cd80_32 *)(*(ptr_u *)(((char *)(v11)) + (v6 << 3))));
    }
    v20 = (struct s_142f8cd80_34 *)sub_144f97130(48);
    if (v20 != NULL) {
        v20->f0x0_32 = *(uint32_u *)a2;
        v20->f0x24_32 = 0;
        v20->f0x28_64 = (uint64_t)v8;
    }
    v21 = v6 << 3;
    *(ptr_u *)(((char *)(v11)) + v21) = v20;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v21) + 4);
}

void sub_142f8cf10(struct s_142f8cf10_0 *a1, struct s_142f8cf10_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v13, v15, v21, v29, v31, v32, v33, v37, v38, v39, v40, v42, v44, v45, v48,
        v53, v54, v56, v60, v61, v67, v72, v73, v74, v76, v77, v78;
    struct s_142f8cf10_1 *v2, *v25, *v30, *v64, *v68, *v71, *v75;
    uint64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    void *v10, *v12, *v20, *v23, *v24, *v34, *v35, *v41, *v46, *v47, *v49, *v50, *v51, *v55, *v57, *v85;
    float v27, v28, v36, v43, v52, v58, v59, v65, v66, v69, v70, v81;
    struct s_142f8cf10_0 *v62, *v63, *v79, *v80, *v83, *v84;
    uint32_t v82;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)((void *)a1)) + (v9 << 4);
                            if (*(float_u *)(((char *)(v10)) + 20) > *(float_u *)(((char *)(v10)) + 12)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)((void *)a1)) + (v9 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = ((char *)((void *)a1)) + (v11 << 3);
                            if (!(*(float_u *)(((char *)(v12)) + 4) > as_f32((uint32_t)(v7 >> 32)))) break;
                            *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3)) = *(uint64_u *)v12;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3)) = v7;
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
                    a2 = ((struct s_1408f3960_2 *)(((char *)((void *)a2)) - 8));
                    a2->f0x0_64 = a1->f0x0_64;
                    v13 = a2->f0x0_64;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 3;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = ((char *)((void *)a1)) + (v19 << 4);
                            if (*(float_u *)(((char *)(v20)) + 20) > *(float_u *)(((char *)(v20)) + 12)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)((void *)a1)) + (v19 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 8) == 0 && v18 == v17) {
                        *(uint64_u *)(((char *)((void *)a1)) + (v17 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v15 << 3) - 8);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b110;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = ((char *)((void *)a1)) + (v22 << 3);
                        if (!(*(float_u *)(((char *)(v23)) + 4) > as_f32((uint32_t)(v13 >> 32)))) break;
                        *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3)) = *(uint64_u *)v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b110:
                    *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3)) = v13;
                    if (v14 <= 8) {
                        return;
                    }
                }
            }
            v24 = ((char *)((void *)a2)) - 8;
            v25 = ((struct s_1408f3960_2 *)(((char *)((void *)a1)) + (v3 << 3)));
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 3;
            if (!(v26 < 41)) {
                v32 = v26 + 1;
                v33 = v32 & 0xfffffffffffffff8;
                v34 = ((char *)((void *)a1)) + v33;
                v35 = ((char *)(v34)) + 4;
                v36 = *(float_u *)v35;
                v37 = v32 >> 3;
                if (v36 > a1->f0x4_f32) {
                    v38 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = a1->f0x0_64;
                    a1->f0x0_64 = v38;
                    v36 = *(float_u *)v35;
                }
                v39 = v37 << 1;
                v40 = v37 << 4;
                v41 = ((char *)((void *)a1)) + v40;
                if (*(float_u *)(((char *)(v41)) + 4) > v36) {
                    v42 = *(uint64_u *)v41;
                    *(uint64_u *)v41 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v42;
                    if (as_f32((uint32_t)(v42 >> 32)) > a1->f0x4_f32) {
                        *(uint64_u *)v34 = a1->f0x0_64;
                        a1->f0x0_64 = v42;
                    }
                }
                v43 = v25->f0x4_f32;
                v44 = -v37;
                if (v43 > *(float_u *)(((char *)((void *)v25)) - v33 + 4)) {
                    v45 = v25->f0x0_64;
                    v46 = ((char *)((void *)v25)) + (v44 << 3);
                    v25->f0x0_64 = *(uint64_u *)v46;
                    *(uint64_u *)v46 = v45;
                    v43 = v25->f0x4_f32;
                }
                v47 = ((char *)((void *)v25)) + v33;
                if (*(float_u *)(((char *)(v47)) + 4) > v43) {
                    v48 = *(uint64_u *)v47;
                    *(uint64_u *)v47 = v25->f0x0_64;
                    v25->f0x0_64 = v48;
                    v49 = ((char *)((void *)v25)) + (v44 << 3);
                    if (as_f32((uint32_t)(v48 >> 32)) > *(float_u *)(((char *)(v49)) + 4)) {
                        v25->f0x0_64 = *(uint64_u *)v49;
                        *(uint64_u *)v49 = v48;
                    }
                }
                v50 = ((char *)(v24)) + (v44 << 3);
                v51 = ((char *)(v50)) + 4;
                v52 = *(float_u *)v51;
                v53 = -v39;
                if (v52 > *(float_u *)(((char *)(v24)) - v40 + 4)) {
                    v54 = *(uint64_u *)v50;
                    v55 = ((char *)(v24)) + (v53 << 3);
                    *(uint64_u *)v50 = *(uint64_u *)v55;
                    *(uint64_u *)v55 = v54;
                    v52 = *(float_u *)v51;
                }
                if (*(float_u *)(((char *)((void *)a2)) - 4) > v52) {
                    v56 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = *(uint64_u *)v50;
                    *(uint64_u *)v50 = v56;
                    v57 = ((char *)(v24)) + (v53 << 3);
                    if (as_f32((uint32_t)(v56 >> 32)) > *(float_u *)(((char *)(v57)) + 4)) {
                        *(uint64_u *)v50 = *(uint64_u *)v57;
                        *(uint64_u *)v57 = v56;
                    }
                }
                v58 = v25->f0x4_f32;
                if (!(v58 > *(float_u *)v35)) {
                    v59 = v58;
                } else {
                    v60 = v25->f0x0_64;
                    v25->f0x0_64 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v60;
                    v59 = v25->f0x4_f32;
                }
                if (!(*(float_u *)v51 > v59)) {
                    v30 = v25;
                } else {
                    v61 = *(uint64_u *)v50;
                    *(uint64_u *)v50 = v25->f0x0_64;
                    v25->f0x0_64 = v61;
                    if (!(as_f32((uint32_t)(v61 >> 32)) > *(float_u *)v35)) {
                        v30 = v25;
                    } else {
                        v25->f0x0_64 = *(uint64_u *)v34;
                        *(uint64_u *)v34 = v61;
                        v30 = v25;
                    }
                }
            } else {
                v27 = v25->f0x4_f32;
                if (!(v27 > a1->f0x4_f32)) {
                    v28 = v27;
                } else {
                    v29 = v25->f0x0_64;
                    v25->f0x0_64 = a1->f0x0_64;
                    a1->f0x0_64 = v29;
                    v28 = v25->f0x4_f32;
                }
                if (!(*(float_u *)(((char *)((void *)a2)) - 4) > v28)) {
                    v30 = v25;
                } else {
                    v31 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = v25->f0x0_64;
                    v25->f0x0_64 = v31;
                    if (!(as_f32((uint32_t)(v31 >> 32)) > a1->f0x4_f32)) {
                        v30 = v25;
                    } else {
                        v25->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v31;
                        v30 = v25;
                    }
                }
            }
            while ((uint64_t)v30 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v30)) - 4), v30->f0x4_f32)) break;
                v30 = ((struct s_1408f3960_2 *)(((char *)((void *)v30)) - 8));
            }
            v62 = ((struct s_142f8c330_0 *)(((char *)((void *)v25)) + 8));
            while ((uint64_t)v62 < (uint64_t)a2) {
                if (f32_lessgreater(v62->f0x4_f32, v30->f0x4_f32)) break;
                v62 = ((struct s_142f8c330_0 *)(((char *)((void *)v62)) + 8));
            }
            v63 = v62;
            v64 = v30;
            for (;;) {
                if ((uint64_t)v62 < (uint64_t)a2) {
                    v65 = v30->f0x4_f32;
                    v66 = v62->f0x4_f32;
                    if (!(v65 > v66)) {
                        if (v66 > v65) goto L_b42;
                        if (v62 != v63) {
                            v67 = v63->f0x0_64;
                            v63->f0x0_64 = v62->f0x0_64;
                            v62->f0x0_64 = v67;
                        }
                        v63 = ((struct s_142f8c330_0 *)(((char *)((void *)v63)) + 8));
                    }
                    v62 = ((struct s_142f8c330_0 *)(((char *)((void *)v62)) + 8));
                    continue;
                }
            L_b42:
                if ((uint64_t)v64 <= (uint64_t)a1) {
                    v68 = v64;
                } else {
                    do {
                        v69 = v30->f0x4_f32;
                        v68 = ((struct s_1408f3960_2 *)(((char *)((void *)v64)) - 8));
                        v70 = *(float_u *)(((char *)((void *)v64)) - 4);
                        if (!(v70 > v69)) {
                            if (v69 > v70) {
                                v68 = v64;
                                goto L_b52;
                            }
                            v71 = ((struct s_1408f3960_2 *)(((char *)((void *)v30)) - 8));
                            if (v64 == v30) {
                                v30 = v71;
                            } else {
                                v72 = v71->f0x0_64;
                                v71->f0x0_64 = v68->f0x0_64;
                                v68->f0x0_64 = v72;
                                v30 = v71;
                            }
                        }
                        v64 = v68;
                    } while ((uint64_t)v64 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v62 == a2 && (void *)v68 == a1) break;
                if ((void *)v68 == a1) {
                    if (v63 != v62) {
                        v73 = v30->f0x0_64;
                        v30->f0x0_64 = v63->f0x0_64;
                        v63->f0x0_64 = v73;
                    }
                    v74 = v30->f0x0_64;
                    v30->f0x0_64 = v62->f0x0_64;
                    v62->f0x0_64 = v74;
                    v62 = ((struct s_142f8c330_0 *)(((char *)((void *)v62)) + 8));
                    v30 = ((struct s_1408f3960_2 *)(((char *)((void *)v30)) + 8));
                    v63 = ((struct s_142f8c330_0 *)(((char *)((void *)v63)) + 8));
                    v64 = v68;
                } else {
                    v64 = ((struct s_1408f3960_2 *)(((char *)((void *)v68)) - 8));
                    if ((void *)v62 == a2) {
                        v75 = ((struct s_1408f3960_2 *)(((char *)((void *)v30)) - 8));
                        v76 = v75->f0x0_64;
                        if (v68 != v30) {
                            v77 = v64->f0x0_64;
                            v64->f0x0_64 = v76;
                            v75->f0x0_64 = v77;
                            v76 = v77;
                        }
                        v63 = ((struct s_142f8c330_0 *)(((char *)((void *)v63)) - 8));
                        v75->f0x0_64 = v63->f0x0_64;
                        v63->f0x0_64 = v76;
                        v30 = v75;
                    } else {
                        v78 = v62->f0x0_64;
                        v62->f0x0_64 = v64->f0x0_64;
                        v64->f0x0_64 = v78;
                        v62 = ((struct s_142f8c330_0 *)(((char *)((void *)v62)) + 8));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v30 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v63)), 0)) {
                sub_142f8cf10(v63, a2, a3);
                v2 = v30;
                a2 = v30;
                v63 = a1;
            } else {
                sub_142f8cf10(a1, v30, a3);
                v2 = a2;
                a1 = v63;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v63;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v79 = a1;
    v80 = ((struct s_142f8c330_0 *)(((char *)((void *)a1)) + 8));
    for (;;) {
        v81 = v79->f0xc_f32;
        v82 = v79->f0x8_32;
        if (!(v81 > a1->f0x4_f32)) {
            if (!(v81 > *(float_u *)(((char *)((void *)v80)) - 4))) {
                v83 = v80;
            } else {
                v84 = v80;
                for (;;) {
                    v83 = ((struct s_142f8c330_0 *)(((char *)((void *)v84)) - 8));
                    v84->f0x0_64 = v83->f0x0_64;
                    if (v81 > *(float_u *)(((char *)((void *)v84)) - 12)) {
                        v84 = v83;
                    } else {
                        break;
                    }
                }
            }
            v83->f0x0_32 = v82;
            v85 = ((char *)((void *)v83)) + 4;
        } else {
            sub_140301860(a1, v80, ((char *)((void *)v79)) + 16);
            a1->f0x0_32 = v82;
            v85 = ((char *)((void *)a1)) + 4;
        }
        *(float_u *)v85 = v81;
        if ((void *)&v80->f0x8_32 != a2) {
            v79 = v80;
            v80 = ((struct s_142f8c330_0 *)(((char *)((void *)v80)) + 8));
        } else {
            break;
        }
    }
    return;
}

int32_t sub_142f8d530(struct class_1463b0070 *a1, struct s_142f8d530_1 *a2)
{
    uint64_t r15;
    struct s_142f8d530_32 *v1;
    uint32_t v2, v9;
    struct s_142f8d530_34 *v3;
    uint64_t v4, v5, v6, v8, v13, v14, v17;
    struct s_142f8d530_33 *v7;
    bool v10;
    struct s_142f8d530_36 *v11;
    struct s_140e7c090_0 *v12;
    struct s_142f8d530_39 *v15;
    struct s_142f8d530_40 *v16;
    struct s_142f8d530_41 *v18;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_142f8d530_32 *)sub_144fbbe70(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = (r15 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_142f8d530_34 *)sub_140c82270(*(uint64_u *)(v1->f0x40_64 + 24));
        if (v3 == NULL) {
            local_68 = 0;
        } else {
            local_68 = ((uint64_t)(sub_144fbbe70(v3->f0x9c_32)));
        }
        local_48 = 0;
        local_50 = 0;
        sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), &local_50, &local_48);
        v4 = sub_141472770(((struct s_1401329f0_0 *)(local_50)), ((void *)(local_48)));
        v5 = a1->f0x150_64;
        if (__builtin_expect(!!(((uint8_t)v4 & (uint8_t)(((uint32_t)v5 >> 11) & 1)) != 0), 0)) {
            return 0;
        }
        v6 = sub_1416a4a50(a1);
        v7 = (struct s_142f8d530_33 *)v1->f0x40_64;
        v8 = a1->f0x158_64;
        if ((uint8_t)sub_140e7c060(v7) == 0) {
            return 1;
        }
        local_60 = v8;
        v9 = v5 >> 48;
        v10 = v6 != (uint64_t)a2;
        if (__builtin_expect(!!(!v10 && (uint8_t)(v9 & (uint32_t)(local_60 >> 50) & 1) == 0), 1)) {
            if ((uint8_t)sub_140e7c070(v7, (uint8_t)*(uint16_u *)(v1->f0x50_64 + 6)) != 0) {
                return 1;
            }
        }
        v11 = (struct s_142f8d530_36 *)local_68;
        if (__builtin_expect(!!(v11 != NULL), 1)) {
            v12 = (struct s_140e7c090_0 *)v11->f0x40_64;
            local_58 = (uint64_t)v12;
            if (__builtin_expect(!!((uint8_t)sub_140e7c060(v12) == 0), 0)) {
                return 1;
            }
            if ((v10 | (uint8_t)(v9 & (uint32_t)(local_60 >> 53) & 1)) == 0) {
                v13 = sub_140e7c070(((struct class_146303640 *)(local_58)), (uint8_t)*(uint16_u *)(*(uint64_u *)(local_68 + 80) + 6));
                v2 = v13;
                if ((uint8_t)v13 == 0 && (v5 & 0x1000000000000) != 0) goto L_b17;
                return v2;
            }
        }
        if (__builtin_expect(!!(!((v5 >> 48) & 1)), 1)) {
            return 0;
        }
    L_b17:
        if (__builtin_expect(!!((a1->f0x166_8 & 0x10) != 0), 1)) {
            v2 = 0;
        } else {
            v14 = local_60;
            v15 = (struct s_142f8d530_39 *)sub_141778eb0(v14, a1->f0x3a4_32);
            if (v15 == NULL) {
                v2 = 0;
            } else {
                v16 = (struct s_142f8d530_40 *)v15->f0x2d0_64;
                if (v16 == NULL || (v16->f0x14_8 & 0x40) != 0) {
                    v17 = sub_142f8d840(v14, v7, v1->f0x80_8, 0);
                    v2 = v17;
                    if (local_68 != 0 && (uint8_t)v17 == 0) {
                        v18 = (struct s_142f8d530_41 *)local_68;
                        v2 = (uint32_t)sub_142f8d840(local_60, ((struct class_146303640 *)(v18->f0x40_64)), v18->f0x80_8, 1);
                    }
                } else {
                    v2 = 0;
                }
            }
        }
    }
    return v2;
}

int32_t sub_142f8d740(struct s_142f8d740_0 *a1, void *a2)
{
    struct s_142f8d740_32 *v1;
    struct s_142f8d740_33 *v2;
    uint32_t v3;
    int32_t v4, v7, v10;
    uint64_t v5, v6, v9;
    struct s_142f8d740_34 *v8;

    *(uint64_u *)a2 = 0;
    v1 = (struct s_142f8d740_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_140070be0_0 *)(((char *)((void *)v1)) + 288));
    v3 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v2)), 13);
    if (v3 == -1) {
        return 0;
    }
    v4 = v1->f0x1a4_32;
    if (v4 >= 1) {
        v2 = ((struct s_140070be0_0 *)(((char *)((void *)v1)) + 424));
        v5 = v4;
        do {
            if (__builtin_expect(!!((v2->f0x0_32 ^ v3) <= 255 && (v2->f0x4_32 & 0x7fffffff) == 0x2b961543), 1)) {
                v6 = v2->f0x8_64;
                *(uint64_u *)a2 = v6;
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
            v2 = ((struct s_140070be0_0 *)(((char *)((void *)v2)) + 16));
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v7 = v1->f0x28c_32;
    v2 = (struct s_142f8d740_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
    if (v7 < 1) {
        return (uint64_t)v2;
    }
    v8 = ((struct s_140c8f740_41 *)(((char *)((void *)v1)) + 656));
    v9 = v7;
    do {
        if ((v8->f0x0_32 ^ v3) > 255) goto continue_142f8d7fe;
        v10 = v8->f0x4_32;
        if (((uint32_t)v10 & 0x7fffffff) != 0x2b961543) goto continue_142f8d7fe;
        if (v10 < 0) {
            v6 = v8->f0x10_64;
            *(uint64_u *)a2 = v6;
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v6 = v8->f0x8_64;
        *(uint64_u *)a2 = v6;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    continue_142f8d7fe:
        v8 = ((struct s_140c8f740_41 *)(((char *)((void *)v8)) + 24));
        v9 = v9 - 1;
    } while (v9 != 0);
    return (uint64_t)v2;
}

uint64_t sub_142f8d840(uint64_t a1, struct s_142f8d840_1 *a2, uint8_t a3, uint8_t a4)
{
    uint128_t v1;
    uint32_t v2, v5;
    bool v3;
    uint64_t v4;

    __unknown("unlifted vcvtph2ps",   a2->f0xea_16,   &v1);
    if (0.0f > as_f32((uint32_t)v1)) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (0.005f > as_f32((uint32_t)v1)) {
        v2 = 1;
    } else {
        v2 = (uint8_t)sub_145218b30(insert128(v1, a2->f0xf0_16, 0, 16), a3);
    }
    v3 = a4 != 0;
    if (v2 != (((v3 ? (uint64_t)0x10000000000000 : 0x2000000000000) & a1) != 0)) {
        v4 = 0x10000000000001;
    } else {
        v5 = a2->f0x34_32;
        v4 = ((uint64_t)0x8000000000000 & 0xffffffffffffff00) | ((((v3 ? (uint64_t)0x8000000000000 : 0x1000000000000) & a1) != 0) ^ (((v5 & 0x280000) != 0x80000) & (uint8_t)v5));
    }
    return v4;
}

int32_t sub_142f8d910(struct s_142f8d910_0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2, v9;
    uint32_t v3, v4, v8, v10;
    struct s_142f8d910_32 *v5;
    struct s_142f8d910_33 *v6;
    bool v7;

    v1 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if ((a1->f0x138_8 & 8) == 0) {
        if (v1 == NULL) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 125))(v1)   == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14134ca50(a1, 0) == 0) {
        v2 = a1->f0x158_64;
        v3 = a1->f0x3a4_32;
    } else {
        if ((a1->f0x13b_8 & 1) != 0 || (a2 != 0 && (a1->f0x156_8 & 4) != 0)) {
            return 0;
        }
        v2 = a1->f0x158_64;
        v4 = a1->f0x3a4_32;
        if ((v2 >> 28) & 1 || a1->f0x5b0_64 != 0) {
            v5 = (struct s_142f8d910_32 *)sub_141778f20(v2, v4);
            if (v5 != NULL && (v5->f0x103_8 & 0x20) != 0) {
                return 0;
            }
            v3 = v4;
        } else {
            v3 = v4;
        }
    }
    v6 = (struct s_142f8d910_33 *)sub_141778eb0(v2, v3);
    v7 = v6 == NULL;
    if (!v7) {
        v8 = v6->f0x2bc_32 - 2;
        if (v8 <= 4 && ((uint32_t)27 >> (v8 & 0x1f)) & 1) {
            return 0;
        }
    }
    if ((uint8_t)sub_142f87430(a1) != 0) {
        return 0;
    }
    if (((uint8_t)sub_141778450(v2, v3) & a2) == 1 && (a1->f0x156_8 & 4) != 0) {
        return 0;
    }
    if (!v7 && (a1->f0x154_8 & 0x40) == 0) {
        v9 = sub_1416a3080(v6, (uint8_t)((a1->f0x138_32 & 8) >> 3));
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v9 == 0) {
            return v2;
        }
    }
    v2 = (v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_14134ca50(a1, 1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14134c740(a1, 0, a2, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) != 0), 0)) {
            return v2;
        }
    }
    v10 = a1->f0x150_64;
    if ((v10 >> 12) & 1) {
        return 0;
    }
    if ((uint8_t)sub_14134cc40(a1) == 0 || (!((v10 >> 27) & 1) & (a2 ^ 1)) == 0) {
        return 0;
    }
    return v2;
}

int32_t sub_142f8dab0(uint64_t a1, struct s_1409629a0_0 *a2)
{
    struct s_142f8dab0_32 *v1;
    float v2, v4, v7, v8, v16, v17, v19, v22, v23;
    struct s_142f8dab0_33 *v3;
    struct s_142f8dab0_34 *v5;
    uint128_t v6, v10, v11, v13, v14, v15, v18, v20, v21, v25, v26;
    uint64_t v9, v12;
    uint32_t v24;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    if ((uint8_t)sub_1418f6b50(((void *)(a1)), local_98) != 0) {
        if ((*(uint8_t *)(a1 + 352) & 1) == 0) {
            v1 = (struct s_142f8dab0_32 *)sub_1416a4a50(((void *)(a1)));
            if (__builtin_expect(!!(v1 != NULL), 1)) {
                if (((uint64_t)(sub_144de6230(v1->f0x9c_32))) == (uint64_t)a2) goto L_b20;
            }
            v2 = *(float_u *)&g_149e43e80;
            v3 = (struct s_142f8dab0_33 *)sub_141778eb0(*(uint64_u *)(a1 + 344), *(uint32_u *)(a1 + 932));
            if (v3 != NULL) {
                v4 = v3->f0x164_f32;
                if (v4 >= 0.0f) {
                    v2 = v4;
                }
            }
            if (0.0f > v2) {
                return 0;
            }
            if ((uint8_t)sub_14177ebe0(((struct s_1404f4ef0_43 *)(a1)), 1) != 0) {
                v5 = (struct s_142f8dab0_34 *)sub_1416a4a50(((void *)(a1)));
                if (v5 != NULL && v5->f0x30_8 == 4) {
                    sub_142f8dfa0(local_98, ((struct s_140051d40_34 *)(v5)), 0);
                }
            }
            ((uint128_t (*)(FD_ANYARGS))sub_142f89290)(a2,   &v6);
            v7 = *(float_u *)&g_149e43e7c;
            if (as_f32((uint32_t)v6) >= v7 * v7) {
                local_ac = 0xbf800000;
                local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_78, local_a8);
                if ((uint8_t)sub_142f8e0d0(local_a8, local_98, &local_ac, 0) != 0) {
                    v8 = as_f32(local_ac);
                    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) * 57.295776f >= v2) {
                        v9 = a1 + 2496;
                        v10 = *(uint128_t *)v9;
                        v11 = v_fmul32x4(v10, v10);
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1e-6f)) {
                            return (a1 & 0xffffffffffffff00) | 1;
                        }
                        if (!(*(float_u *)&g_149e43e84 >= 0.0f)) {
                            return (a1 & 0xffffffffffffff00) | 1;
                        }
                        sub_141083330(local_a8, a2, 1);
                        v12 = *(uint64_u *)atan2f;
                        v13 = ((fn_t)v12)(*(uint128_u *)local_a8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_a8[4]);
                        v14 = v_shuffle32x4(v13, ((fn_t)v12)((uint128_t)*(uint32_u *)v9 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)(a1 + 2500)), 0, 4, 2, 3);
                        v15 = v_select32x4(v_fcmp_ole32x4(v14, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v14, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v14, v_fadd32x4(v14, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v14, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
                        v16 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                        v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v18 = fmodf(v17 + v16, 6.2831855f);
                        v19 = as_f32((uint32_t)v18) - v17;
                        v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
                        if (f32_max_x86(as_f32((uint32_t)(v20 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v20)) * 57.295776f >= *(float_u *)&g_149e43e84) {
                            return (a1 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
            if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
                return 0;
            }
            v21 = sub_142f8e290(((struct class_1462e6510 *)(a2)));
            v22 = *(float_u *)&g_149e43e7c;
            if (!(as_f32((uint32_t)v21) >= v22 * v22)) {
                return 0;
            }
            local_ac = 0xbf800000;
            local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_88, local_a8);
            if ((uint8_t)sub_142f8e0d0(local_a8, local_98, &local_ac, 1) == 0) {
                return 0;
            }
            v23 = as_f32(local_ac);
            if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000))), v23) * 57.295776f >= v2)) {
                return 0;
            }
            a1 = (uint64_t)&local_ac;
            return (a1 & 0xffffffffffffff00) | 1;
        }
    }
L_b20:
    v24 = (a1 & 0xffffffffffffff00) | 1;
    sub_141083330(local_a8, a2, 1);
    v25 = *(uint128_t *)local_a8;
    v26 = v_fmul32x4(v25, v25);
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 1e-6f), 0)) {
        return v24;
    }
    return 0;
}

int8_t sub_142f8de40(struct s_142f8de40_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if ((a1->f0x18_8 & 0x20) != 0) {
        v1 = sub_142f8b710(a1, a2);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_142f8de60(uint32_t a1)
{
    struct s_142f8de60_32 *v1;
    struct s_14254cff0_0 *v2;

    v1 = (struct s_142f8de60_32 *)sub_142565d90(a1);
    if (v1 != NULL) {
        v2 = (struct s_14254cff0_0 *)sub_14523f870(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_14254cff0(v2);
        }
    }
    return 0;
}

int8_t sub_142f8dea0(uint8_t a1, uint32_t a2, struct s_142f8dea0_2 *a3)
{
    struct s_142f8dea0_32 *v1;
    uint32_t v2;
    struct s_142f8dea0_33 *v3;
    uint64_t v4;
    uint64_t local_18;

    if (__builtin_expect(!!((uint8_t)sub_142f8afc0(a1, a2) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
        v1 = (struct s_142f8dea0_32 *)sub_1450718b0(a3, 1);
        if (v1 != NULL) {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_18, v1->f0x2b18_16, v1->f0x2b1a_8);
            v2 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), 0, 0.5f, v2) != 0) {
                v3 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
                v4 = sub_140bc3240(v3->f0xbf4_32, ((void *)(v3->f0xbf8_64)), 0xf0a64772);
                if ((uint8_t)v4 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_142f8df60(struct s_144fa4cb0_1 *a1)
{
    struct s_142f8df60_32 *v1;
    uint32_t v2;

    v1 = (struct s_142f8df60_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0xa2_8 & 0x40) >> 6;
    }
    return v2;
}

void sub_142f8dfa0(void *a1, struct s_142f8dfa0_1 *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_142f8dfa0_32 *v2;
    struct s_142f8dfa0_33 *v3;
    uint128_t v4, v6, v7, v8;
    uint64_t v5;
    uint128_t local_98;
    uint8_t local_88[64];

    if (a2 == NULL) {
        *(uint64_u *)a1 = 0;
        *(uint64_u *)(((char *)(a1)) + 8) = 0x3f80000000000000;
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_142f8dfa0_32 *)sub_144fbbe70(v1);
    v3 = (struct s_142f8dfa0_33 *)sub_14106b3a0(v1);
    if (((v3 == NULL) | (v2 == NULL)) == 0) {
        sub_145310bd0(v2, local_88);
        v4 = VCALL(&v3->f0x10_64, 10)(((char *)((void *)v3)) + 16);
        v5 = *(uint64_u *)(v2->f0x40_64 + 24);
        v6 = (uint128_t)as_u32(as_f32((uint32_t)v4) * *(float_u *)(g_146162940 + ((uint64_t)((v2->f0x96_8 & 0x40) == 0) << 2)));
        v7 = v_fmuladd32x4(0, *(uint128_u *)&local_88[32], v_fmuladd32x4(0, *(uint128_u *)&local_88[16], v_fmuladd32x4(*(uint128_t *)local_88, v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_88[48])));
        if (((v5 == 0) | a3) == 0) {
            sub_142f8dfa0(&local_98, ((struct s_140051d40_34 *)(sub_140c82270(v5))), 1);
            v8 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
            v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v_fadd32x4(v7, local_98));
        }
        *(uint128_t *)a1 = v7;
        return;
    }
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x3f80000000000000;
    return;
}

int8_t sub_142f8e0d0(void *a1, void *a2, void *a3, uint8_t a4)
{
    struct s_141083330_1 *v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17;
    float v5, v15, v16, v18;
    uint8_t local_78[16];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (a4 == 0) {
        sub_141083330(local_78, v1, 1);
    } else {
        sub_142f8e380(local_78, ((struct class_1462e6510 *)(v1)));
        *(uint32_u *)&local_78[4] = 0;
    }
    v2 = *(uint128_t *)local_78;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (v5 > 0.0f) {
        v6 = atan2f(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v2, v2, 1, 1, 3, 3));
        v7 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        v13 = v_shuffle32x4(v6, sub_144f7b090(v12, v_shuffle32x4(v12, v12, 1, 1, 7, 7)), 0, 4, 2, 3);
        v14 = v_select32x4(v_fcmp_ole32x4(v13, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v13, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v13, v_fadd32x4(v13, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v13, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
        v15 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v17 = fmodf(v16 + v15, 6.2831855f);
        v18 = as_f32((uint32_t)v17) - v16;
        *(uint32_u *)a3 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
    }
    return v5 > 0.0f;
}

uint128_t sub_142f8e290(struct s_141083560_0 *a1)
{
    struct s_142f8e290_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8;
    uint32_t v3;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_142f8e290_32 *)sub_141083560(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_30, v1->f0x2a6c_16, v1->f0x2a6e_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), v3) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_38, v1->f0x2a68_16, v1->f0x2a6a_8);
        v5 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), v3);
        v6 = v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 4, 1, 5), v5, 0, 1, -1, 4);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    }
    return v2;
}
